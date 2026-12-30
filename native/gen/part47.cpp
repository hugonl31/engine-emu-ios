#include "game.hpp"
// X 10388
Value f127(Value a2_7934, Value x_7922, Box* ox_7932, double m3_7920, Value dir_7921) { 
return add(x_7922, Value(((num(add(a2_7934, ox_7932->v)) * m3_7920) * num(dir_7921))));
}
Value w127(const Call& c) { (void)c; const Value x_7922 = c.fn->held_()[0]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_7920 = num(c.fn->held_()[2]); const Value dir_7921 = c.fn->held_()[3]; return Value(f127(c[0], x_7922, ox_7932, m3_7920, dir_7921)); }
// shift 10396
Value w130(const Call& c) { (void)c;   Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7937 = c[0]; Value f3_7938 = c[1]; 
(void)(ox_7932->v = add(ox_7932->v, a2_7937));
(void)call(f3_7938, undefined, nullptr, uint32_t(0));
(void)(ox_7932->v = Value((num(ox_7932->v) - num(a2_7937))));
return undefined;
}
// function 12476
Value w215(const Call& c) { Globals& G = *now_; (void)c;   const Value world_8694 = c.fn->held_()[0]; const Value dom_8705 = c.fn->held_()[1]; const Value c2_8702 = c.fn->held_()[2];  Value a2_8718 = c[0]; Value b_8719 = c[1]; 
return Value(({ Value t2675 = f213(1.0, ({ const Value t2671 = G.NAMES2_497; ({ const Value t2672[] = {a2_8718}; invoke(t2671, NM(357), SITE(1734), t2672, uint32_t(1)); }); }), world_8694, dom_8705, c2_8702); (num(t2675) - num(f213(1.0, ({ const Value t2673 = G.NAMES2_497; ({ const Value t2674[] = {b_8719}; invoke(t2673, NM(357), SITE(1735), t2674, uint32_t(1)); }); }), world_8694, dom_8705, c2_8702))); }));
}
// function 17064
Value w288(const Call& c) { (void)c;   const double q2_9328 = num(c.fn->held_()[0]); const double v_9329 = num(c.fn->held_()[1]); const double b_9322 = num(c.fn->held_()[2]);  Value __9330 = c[0]; Value i_9331 = c[1]; 
return listed({listed({Value((q2_9328 + (((v_9329 - q2_9328) * num(add(i_9331, Value(0.5)))) / 5.0))), Value((b_9322 + 0.12))}), listed({Value((q2_9328 + (((v_9329 - q2_9328) * num(add(i_9331, Value(0.5)))) / 5.0))), Value((b_9322 + 0.78))})});
}
// function 17080
Value w290(const Call& c) { (void)c;     Value v_9342 = c[0]; 
return Value((num(v_9342) * 0.9));
}
// function 19245
Value w327(const Call& c) { (void)c;   const Value high4_9519 = c.fn->held_()[0]; Box* a2_9678 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_9517 = c.fn->held_()[2]; const double m3_9508 = num(c.fn->held_()[3]); const Value X_9506 = c.fn->held_()[4]; const Value E2_9514 = c.fn->held_()[5]; const Value H6_9512 = c.fn->held_()[6]; const Value G16_9513 = c.fn->held_()[7];  Value u_9680 = c[0]; 
return Value(std::fabs(num(element(f318(add(a2_9678->v, u_9680), humps_9517, m3_9508, X_9506, E2_9514, H6_9512, G16_9513), 1.0))));
}
// function 19398
Value w358(const Call& c) { (void)c;     Value a2_9771 = c[0]; Value b_9772 = c[1]; 
return Value(({ Value t4955 = get(a2_9771, NM(7), SITE(3095)); (num(t4955) - num(get(b_9772, NM(7), SITE(3096)))); }));
}
// function 19524
Value w422(const Call& c) { (void)c;   Box* day0_9428 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_9975 = c.fn->held_()[1];  Value R3_9977 = c[0]; 
return (equal(Value(kindOf(get(R3_9977, NM(350), SITE(3377)))), TX(111)) ? ({ const Value t5267 = R3_9977; ({ const Value t5268[] = {Value(Jmod(num(add(add(day0_9428->v, Value((num(t_9975) / 24.0))), Value(365.0))), 365.0))}; invoke(t5267, NM(350), SITE(3375), t5268, uint32_t(1)); }); }) : ({ const Value t5269 = get(R3_9977, NM(350), SITE(3376)); truthy(t5269) ? t5269 : Value(0.0); }));
}
// shine 20277
Value f478(Value c2_10312, Value x_10313, Value y_10314, double r_10315, Value rgb10_10316) { 
Value g_10317 = ({ const Value t5861 = c2_10312; ({ const Value t5862[] = {x_10313, y_10314, Value(0.0), x_10313, y_10314, Value(r_10315)}; invoke(t5861, NM(42), SITE(3767), t5862, uint32_t(6)); }); });
for (Walk t5863(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t5863.next();) { const Value t5864 = listOf(t5863.now()); Value q2_10318 = element(t5864, 0.0); Value a2_10319 = element(t5864, 1.0);
(void)({ const Value t5865 = g_10317; ({ const Value t5866[] = {q2_10318, glue({TX(85), rgb10_10316, TX(1), a2_10319, TX(21)})}; invoke(t5865, NM(43), SITE(3768), t5866, uint32_t(2)); }); });
}
(void)({ const Value t5867 = g_10317; set(c2_10312, NM(25), t5867, SITE(3769)); t5867; });
(void)({ const Value t5868 = c2_10312; ({ const Value t5869[] = {Value((num(x_10313) - r_10315)), Value((num(y_10314) - r_10315)), Value((2.0 * r_10315)), Value((2.0 * r_10315))}; invoke(t5868, NM(44), SITE(3770), t5869, uint32_t(4)); }); });
return undefined;
}
// function 25145
Value w535(const Call& c) { (void)c;   const Value c2_10808 = c.fn->held_()[0];  Value q2_10892 = c[0]; Value i_10893 = c[1]; 
return ({ const Value t7345 = c2_10808; const Value t7346 = element(t7345, (truthy(i_10893) ? TX(102) : TX(103))); ({ const Value t7347[] = {element(q2_10892, 0.0), element(q2_10892, 1.0)}; call(t7346, t7345, t7347, uint32_t(2)); }); });
}
// ball 25756
Value w602(const Call& c) { (void)c;   const Value disc_10980 = c.fn->held_()[0]; const Value x_10984 = c.fn->held_()[1]; const Value y_10985 = c.fn->held_()[2]; const Value tint4_10976 = c.fn->held_()[3]; const Value o_10982 = c.fn->held_()[4];   
return ({ const Value t7949[] = {add(x_10984, Value(0.06)), add(y_10985, Value(0.02)), Value(0.11), ({ const Value t7950[] = {({ const Value t7951 = get(o_10982, NM(149), SITE(5336)); truthy(t7951) ? t7951 : TX(384); })}; call(tint4_10976, undefined, t7950, uint32_t(1)); })}; call(disc_10980, undefined, t7949, uint32_t(4)); });
}
// hands2 28026
Value f716(double f3_11710, Box* c2_11635, Value paws_11663, Value K_11642, Value hand7_11654) { Globals& G = *now_; 
(void)({ const Value t10807 = c2_11635->v; invoke(t10807, NM(159), SITE(6928), nullptr, uint32_t(0)); });
(void)({ Value t10808 = c2_11635->v; Value t10809 = element(element(paws_11663, f3_11710), 0.0); f652(t10808, t10809, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t10810 = c2_11635->v; Value t10811 = element(element(paws_11663, f3_11710), 1.0); f652(t10810, t10811, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t10812 = K_11642; ({ const Value t10813[] = {(truthy(f3_11710) ? ({ const Value t10814[] = {hand7_11654, TX(456), Value(0.34)}; call(G.blend3_880, undefined, t10814, uint32_t(3)); }) : hand7_11654)}; invoke(t10812, NM(161), SITE(6929), t10813, uint32_t(1)); }); });
return undefined;
}
// face 28232
Value f722(Value c2_11725, Value K_11726, Value q2_11727, Value skin3_11728, Value base10_11729) { Globals& G = *now_; 
double e_11730 = (truthy(get(q2_11727, NM(778), SITE(6998))) ? 0.024 : 0.032);
(void)({ const Value t10912 = c2_11725; invoke(t10912, NM(159), SITE(6999), nullptr, uint32_t(0)); });
for (Walk t10913(listed({Value((-1.0)), Value(1.0)})); t10913.next();) { Value s2_11731 = t10913.now();
{
(void)({ const Value t10914 = c2_11725; ({ const Value t10915[] = {Value(((num(s2_11731) * (truthy(get(q2_11727, NM(778), SITE(7000))) ? 0.078 : 0.082)) + e_11730)), Value(0.085)}; invoke(t10914, NM(166), SITE(7001), t10915, uint32_t(2)); }); });
(void)({ const Value t10916 = c2_11725; ({ const Value t10917[] = {Value((num(s2_11731) * (truthy(get(q2_11727, NM(778), SITE(7002))) ? 0.078 : 0.082))), Value(0.085), Value((e_11730 * 0.8)), Value(e_11730), Value(0.0), Value(0.0), Value(G.TAU17_917)}; invoke(t10916, NM(160), SITE(7003), t10917, uint32_t(7)); }); });
}
}
(void)({ const Value t10918 = K_11726; invoke(t10918, NM(47), SITE(7004), nullptr, uint32_t(0)); });
(void)({ const Value t10919 = K_11726; ({ const Value t10920[] = {(truthy(get(q2_11727, NM(778), SITE(7005))) ? ({ const Value t10921[] = {base10_11729, TX(585), Value(0.25)}; call(G.blend3_880, undefined, t10921, uint32_t(3)); }) : ({ const Value t10922[] = {skin3_11728, base10_11729, Value(0.25)}; call(G.blend3_880, undefined, t10922, uint32_t(3)); }))}; invoke(t10919, NM(161), SITE(7006), t10920, uint32_t(1)); }); });
if (truthy(get(q2_11727, NM(778), SITE(7007)))) {
{
(void)({ const Value t10923 = c2_11725; invoke(t10923, NM(159), SITE(7008), nullptr, uint32_t(0)); });
double n3_11732 = 22.0;
{ double i_11733 = 0.0;
for (; (i_11733 <= n3_11732); (i_11733 = (i_11733 + 1.0))) {
{
double a2_11734 = ({ double t10925 = (i_11733 / n3_11732); (t10925 * G.TAU17_917); }); double k_11735 = (truthy(double(i32(i_11733) & i32(1.0))) ? 1.1 : 0.97); double low9_11736 = (less(({ const Value t10926[] = {Value(a2_11734)}; call(G.sin4_918, undefined, t10926, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t10927 = c2_11725; const Value t10928 = element(t10927, (truthy(i_11733) ? TX(102) : TX(103))); ({ const Value t10929[] = {Value(((num(({ const Value t10930[] = {Value(a2_11734)}; call(G.cos4_919, undefined, t10930, uint32_t(1)); })) * 0.096) * k_11735)), Value((0.072 + (((num(({ const Value t10931[] = {Value(a2_11734)}; call(G.sin4_918, undefined, t10931, uint32_t(1)); })) * 0.1) * k_11735) * low9_11736)))}; call(t10928, t10927, t10929, uint32_t(2)); }); });
}
} }
(void)({ const Value t10932 = c2_11725; invoke(t10932, NM(164), SITE(7009), nullptr, uint32_t(0)); });
(void)({ const Value t10933 = K_11726; invoke(t10933, NM(47), SITE(7010), nullptr, uint32_t(0)); });
(void)({ const Value t10934 = K_11726; ({ const Value t10935[] = {({ const Value t10936[] = {base10_11729, TX(584), Value(0.2)}; call(G.blend3_880, undefined, t10936, uint32_t(3)); })}; invoke(t10934, NM(161), SITE(7011), t10935, uint32_t(1)); }); });
}
}
(void)({ const Value t10937 = c2_11725; invoke(t10937, NM(159), SITE(7012), nullptr, uint32_t(0)); });
(void)({ const Value t10938 = c2_11725; ({ const Value t10939[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU17_917)}; invoke(t10938, NM(160), SITE(7013), t10939, uint32_t(7)); }); });
if (!truthy(get(q2_11727, NM(778), SITE(7014)))) {
(void)({ const Value t10940 = K_11726; invoke(t10940, NM(47), SITE(7015), nullptr, uint32_t(0)); });
}
(void)({ const Value t10941 = K_11726; ({ const Value t10942[] = {base10_11729}; invoke(t10941, NM(161), SITE(7016), t10942, uint32_t(1)); }); });
(void)({ const Value t10943 = c2_11725; invoke(t10943, NM(159), SITE(7017), nullptr, uint32_t(0)); });
(void)({ const Value t10944[] = {c2_11725, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace_927, undefined, t10944, uint32_t(2)); });
(void)({ const Value t10945 = K_11726; ({ const Value t10946[] = {skin3_11728}; invoke(t10945, NM(161), SITE(7018), t10946, uint32_t(1)); }); });
(void)({ const Value t10947 = c2_11725; invoke(t10947, NM(159), SITE(7019), nullptr, uint32_t(0)); });
(void)({ const Value t10948 = c2_11725; ({ const Value t10949[] = {Value((-0.05)), Value(0.12)}; invoke(t10948, NM(166), SITE(7020), t10949, uint32_t(2)); }); });
(void)({ const Value t10950 = c2_11725; ({ const Value t10951[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t10950, NM(212), SITE(7021), t10951, uint32_t(4)); }); });
(void)({ const Value t10952 = c2_11725; ({ const Value t10953[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t10952, NM(212), SITE(7022), t10953, uint32_t(4)); }); });
(void)({ const Value t10954 = K_11726; ({ const Value t10955[] = {({ const Value t10956[] = {base10_11729, TX(445), Value(0.5)}; call(G.blend3_880, undefined, t10956, uint32_t(3)); }), Value(0.011)}; invoke(t10954, NM(307), SITE(7023), t10955, uint32_t(2)); }); });
for (Walk t10957(listed({Value((-1.0)), Value(1.0)})); t10957.next();) { Value s2_11737 = t10957.now();
(void)({ const Value t10958 = K_11726; ({ const Value t10959[] = {Value((num(s2_11737) * 0.027)), Value(0.096), Value(0.0105), TX(574)}; invoke(t10958, NM(802), SITE(7024), t10959, uint32_t(4)); }); });
}
if (truthy(get(K_11726, NM(197), SITE(7025)))) {
{
(void)({ const Value t10960 = c2_11725; invoke(t10960, NM(159), SITE(7026), nullptr, uint32_t(0)); });
(void)({ const Value t10961 = c2_11725; ({ const Value t10962[] = {Value((-0.008)), Value(0.05)}; invoke(t10961, NM(166), SITE(7027), t10962, uint32_t(2)); }); });
(void)({ const Value t10963 = c2_11725; ({ const Value t10964[] = {Value((-0.004)), Value(0.044)}; invoke(t10963, NM(165), SITE(7028), t10964, uint32_t(2)); }); });
(void)({ const Value t10965 = c2_11725; ({ const Value t10966[] = {Value(0.008), Value(0.05)}; invoke(t10965, NM(166), SITE(7029), t10966, uint32_t(2)); }); });
(void)({ const Value t10967 = c2_11725; ({ const Value t10968[] = {Value(0.004), Value(0.044)}; invoke(t10967, NM(165), SITE(7030), t10968, uint32_t(2)); }); });
(void)({ const Value t10969 = K_11726; ({ const Value t10970[] = {TX(575), Value(0.006)}; invoke(t10969, NM(307), SITE(7031), t10970, uint32_t(2)); }); });
(void)({ const Value t10971 = c2_11725; invoke(t10971, NM(159), SITE(7032), nullptr, uint32_t(0)); });
(void)({ const Value t10972 = c2_11725; ({ const Value t10973[] = {Value((-0.024)), Value(0.024)}; invoke(t10972, NM(166), SITE(7033), t10973, uint32_t(2)); }); });
(void)({ const Value t10974 = c2_11725; ({ const Value t10975[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t10974, NM(212), SITE(7034), t10975, uint32_t(4)); }); });
(void)({ const Value t10976 = K_11726; ({ const Value t10977[] = {TX(576), Value(0.0055)}; invoke(t10976, NM(307), SITE(7035), t10977, uint32_t(2)); }); });
}
}
return undefined;
}
// r 29831
Value w769(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_12152 = c.fn->held_()[0];  Value l_12177 = restArgs(c, 0); 
return ({ Arr* t12548 = array(2); t12548->push(seed2_12152); spread(t12548, l_12177); const Value t12548r = call(G.hash2_1050, undefined, t12548->a, uint32_t(t12548->n)); keep(t12548); t12548r; });
}
// function 29834
Value w771(const Call& c) { (void)c;   const Value o2_12179 = c.fn->held_()[0]; const double k_12180 = num(c.fn->held_()[1]); const Value v_12178 = c.fn->held_()[2]; const Value n3_12162 = c.fn->held_()[3];  Value e_12181 = c[0]; 
return Value(({ double t12555 = ((num(element(o2_12179, e_12181)) * 0.62) * (1.0 - k_12180)); (t12555 + ({ double t12554 = (({ Value t12553 = element(v_12178, e_12181); (num(t12553) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_12181))); }) * k_12180); (t12554 * (0.86 + (0.1 * num(n3_12162)))); })); }));
}
// function 30166
Value w806(const Call& c) { (void)c;   const Value c2_12384 = c.fn->held_()[0]; const Value PX_12387 = c.fn->held_()[1]; const Value X_12396 = c.fn->held_()[2]; const Value z_12394 = c.fn->held_()[3]; const Value PY_12388 = c.fn->held_()[4]; const Value world_12385 = c.fn->held_()[5];  const Value t12771 = listOf(c[0]); Value a2_12400 = element(t12771, 0.0); Value b_12401 = element(t12771, 1.0); Value q2_12402 = c[1]; 
return ({ const Value t12772 = c2_12384; const Value t12773 = element(t12772, (truthy(q2_12402) ? TX(102) : TX(103))); ({ Arr* t12774 = array(1); spread(t12774, f805(a2_12400, b_12401, PX_12387, X_12396, z_12394, PY_12388, world_12385)); const Value t12774r = call(t12773, t12772, t12774->a, uint32_t(t12774->n)); keep(t12774); t12774r; }); });
}
// restBack 30857
Value f839(Value K_12563, Value i_12564) { Globals& G = *now_; 
const Value t13119 = K_12563; needObject(t13119); Value c2_12565 = get(t13119, NM(128), SITE(8428)); Value world_12566 = get(t13119, NM(119), SITE(8429)); Value css12_12567 = get(t13119, NM(233), SITE(8430)); Value mixc16_12568 = get(t13119, NM(234), SITE(8431)); Value L3_12569 = get(t13119, NM(171), SITE(8432)); Value PX_12570 = get(t13119, NM(296), SITE(8433)); Value PY_12571 = get(t13119, NM(297), SITE(8434)); Value X02_12572 = get(t13119, NM(117), SITE(8435)); Value X12_12573 = get(t13119, NM(118), SITE(8436)); Value white2_12574 = get(t13119, NM(332), SITE(8437)); double a2_12575 = Jmax((({ Value t13120 = get(i_12564, NM(77), SITE(8438)); (num(t13120) - num(get(G.STOP_672, NM(100), SITE(8439)))); }) - 30.0), num(X02_12572)); double b_12576 = Jmin(num(add(({ Value t13121 = get(i_12564, NM(77), SITE(8440)); add(t13121, get(G.STOP_672, NM(100), SITE(8441))); }), Value(30.0))), num(X12_12573));
if ((b_12576 <= a2_12575)) {
return undefined;
}
Value XS_12577 = ({ const Value t13122 = K_12563; ({ const Value t13123[] = {Value(a2_12575), Value(b_12576), Value(3.0)}; invoke(t13122, NM(366), SITE(8442), t13123, uint32_t(3)); }); }); double n3_12578 = (num(lengthOf(XS_12577, SITE(8443))) - 1.0);
Value near13_12579 = Value(function(w840, "near13", 1, {i_12564}, 2)); Value far7_12580 = Value(function(w841, "far7", 1, {i_12564}, 2));
(void)f752(K_12563, i_12564, XS_12577);
Value tar5_12583 = ({ const Value t13124[] = {({ const Value t13125 = L3_12569; ({ const Value t13126[] = {({ const Value t13130 = ({ Value t13128; t13128 = ({ const Value t13129 = get(get(world_12566, NM(78), SITE(8444)), NM(522), SITE(8445)); if (t13129.none()) goto L13127; get(t13129, NM(364), SITE(8446)); }); L13127: t13128; }); truthy(t13130) ? t13130 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t13125, NM(267), SITE(8447), t13126, uint32_t(1)); }); }), get(L3_12569, NM(48), SITE(8448)), Value(0.08)}; call(mixc16_12568, undefined, t13124, uint32_t(3)); });
(void)({ const Value t13131 = c2_12565; invoke(t13131, NM(159), SITE(8449), nullptr, uint32_t(0)); });
(void)f843(near13_12579, undefined, n3_12578, XS_12577, c2_12565, PX_12570, PY_12571, world_12566);
(void)f843(far7_12580, Value(true), n3_12578, XS_12577, c2_12565, PX_12570, PY_12571, world_12566);
(void)({ const Value t13132 = c2_12565; invoke(t13132, NM(164), SITE(8450), nullptr, uint32_t(0)); });
(void)({ const Value t13137 = ({ const Value t13133[] = {(less(white2_12574, Value(0.3), 1) ? ({ const Value t13134[] = {tar5_12583, ({ const Value t13135 = L3_12569; ({ const Value t13136[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t13135, NM(267), SITE(8451), t13136, uint32_t(1)); }); }), Value((0.25 * num(white2_12574)))}; call(mixc16_12568, undefined, t13134, uint32_t(3)); }) : tar5_12583)}; call(css12_12567, undefined, t13133, uint32_t(1)); }); set(c2_12565, NM(25), t13137, SITE(8452)); t13137; });
(void)({ const Value t13138[] = {Value(function(w844, "", 0, {c2_12565}, 2))}; call(G.plain_438, undefined, t13138, uint32_t(1)); });
if (less(get(get(K_12563, NM(120), SITE(8453)), NM(488), SITE(8454)), Value(0.05), 1)) {
{
(void)({ const Value t13141 = ({ const Value t13139[] = {({ const Value t13140[] = {get(L3_12569, NM(274), SITE(8455)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc16_12568, undefined, t13140, uint32_t(3)); }), Value((0.24 * num(get(get(K_12563, NM(120), SITE(8456)), NM(488), SITE(8457)))))}; call(css12_12567, undefined, t13139, uint32_t(2)); }); set(c2_12565, NM(25), t13141, SITE(8458)); t13141; });
(void)({ const Value t13142 = c2_12565; invoke(t13142, NM(161), SITE(8459), nullptr, uint32_t(0)); });
}
}
Value mark_12584 = ({ const Value t13143[] = {get(L3_12569, NM(48), SITE(8460)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc16_12568, undefined, t13143, uint32_t(3)); }); Value P14_12585 = ({ const Value t13144[] = {K_12563}; call(G.paintOf_1092, undefined, t13144, uint32_t(1)); }); Value slab2_12586 = Value(function(w845, "slab2", 5, {X02_12572, X12_12573, c2_12565, css12_12567, PX_12570, PY_12571, world_12566}, 2));

(void)f847(Value(function(w848, "", 1, {near13_12579, i_12564}, 2)), 0.7, 1.4, c2_12565, n3_12578, XS_12577, css12_12567, mark_12584, PX_12570, PY_12571, world_12566);
Value own8_12588 = ({ const Value t13145[] = {world_12566, i_12564}; call(G.lookOf3_1089, undefined, t13145, uint32_t(2)); }); Value lawn_12589 = (equal(get(own8_12588, NM(885), SITE(8469)), Value(false)) ? null : (truthy(get(own8_12588, NM(885), SITE(8468))) ? ({ const Value t13146[] = {get(own8_12588, NM(885), SITE(8461))}; call(P14_12585, undefined, t13146, uint32_t(1)); }) : (truthy(get(K_12563, NM(364), SITE(8467))) ? ({ const Value t13147[] = {get(K_12563, NM(364), SITE(8462)), ({ const Value t13148 = L3_12569; ({ const Value t13149[] = {({ const Value t13150 = get(get(get(K_12563, NM(78), SITE(8463)), NM(849), SITE(8464)), NM(886), SITE(8465)); truthy(t13150) ? t13150 : listed({Value(101.0), Value(116.0), Value(77.0)}); })}; invoke(t13148, NM(267), SITE(8466), t13149, uint32_t(1)); }); }), Value((0.22 * (1.0 - Jmin(1.0, (num(white2_12574) * 1.4)))))}; call(mixc16_12568, undefined, t13147, uint32_t(3)); }) : null)));
if (truthy(lawn_12589)) {
(void)({ double t13151 = (num(get(i_12564, NM(77), SITE(8470))) - 40.0); Value t13152 = add(get(i_12564, NM(77), SITE(8471)), Value(40.0)); f845(Value(t13151), t13152, Value((G.KERB2_1091 + 0.1)), Value(27.9), lawn_12589, Value(0.85), X02_12572, X12_12573, c2_12565, css12_12567, PX_12570, PY_12571, world_12566); });
}
(void)({ double t13155 = (num(get(i_12564, NM(77), SITE(8472))) - 22.0); Value t13156 = add(get(i_12564, NM(77), SITE(8473)), Value(16.0)); double t13157 = G.KERB2_1091; double t13158 = (G.KERB2_1091 + 0.95); f845(Value(t13155), t13156, Value(t13157), Value(t13158), ({ const Value t13153[] = {({ const Value t13154[] = {listed({Value(168.0), Value(166.0), Value(160.0)}), listed({Value(200.0), Value(204.0), Value(208.0)}), Value((num(white2_12574) * 0.6))}; call(G.mix32_1093, undefined, t13154, uint32_t(3)); })}; call(P14_12585, undefined, t13153, uint32_t(1)); }), undefined, X02_12572, X12_12573, c2_12565, css12_12567, PX_12570, PY_12571, world_12566); });
(void)({ double t13163 = (num(({ Value t13159 = get(i_12564, NM(77), SITE(8474)); add(t13159, get(G.WC_1083, NM(95), SITE(8475))); })) - 0.4); Value t13164 = add(({ Value t13160 = get(i_12564, NM(77), SITE(8476)); add(t13160, get(G.WC_1083, NM(96), SITE(8477))); }), Value(0.4)); double t13165 = G.KERB2_1091; Value t13166 = add(get(G.WC_1083, NM(108), SITE(8478)), Value(0.1)); f845(Value(t13163), t13164, Value(t13165), t13166, ({ const Value t13161[] = {({ const Value t13162[] = {listed({Value(176.0), Value(174.0), Value(168.0)}), listed({Value(204.0), Value(208.0), Value(212.0)}), Value((num(white2_12574) * 0.6))}; call(G.mix32_1093, undefined, t13162, uint32_t(3)); })}; call(P14_12585, undefined, t13161, uint32_t(1)); }), undefined, X02_12572, X12_12573, c2_12565, css12_12567, PX_12570, PY_12571, world_12566); });
for (Walk t13167(G.TABLES_1080); t13167.next();) { Value x_12611 = t13167.now();
(void)({ double t13170 = (num(add(get(i_12564, NM(77), SITE(8479)), x_12611)) - 1.9); Value t13171 = add(add(get(i_12564, NM(77), SITE(8480)), x_12611), Value(1.9)); double t13172 = (G.TZ_1082 - 0.75); double t13173 = (G.TZ_1082 + 0.75); f845(Value(t13170), t13171, Value(t13172), Value(t13173), ({ const Value t13168[] = {({ const Value t13169[] = {listed({Value(150.0), Value(138.0), Value(118.0)}), listed({Value(196.0), Value(200.0), Value(204.0)}), Value((num(white2_12574) * 0.7))}; call(G.mix32_1093, undefined, t13169, uint32_t(3)); })}; call(P14_12585, undefined, t13168, uint32_t(1)); }), Value(0.8), X02_12572, X12_12573, c2_12565, css12_12567, PX_12570, PY_12571, world_12566); });
}
(void)({ double t13175 = (num(get(i_12564, NM(77), SITE(8481))) - 40.0); Value t13176 = add(get(i_12564, NM(77), SITE(8482)), Value(40.0)); double t13177 = (G.KERB2_1091 - 0.14); double t13178 = G.KERB2_1091; f845(Value(t13175), t13176, Value(t13177), Value(t13178), ({ const Value t13174[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(P14_12585, undefined, t13174, uint32_t(1)); }), undefined, X02_12572, X12_12573, c2_12565, css12_12567, PX_12570, PY_12571, world_12566); });
{ double q2_12612 = (-3.0);
for (; (q2_12612 <= 3.0); (q2_12612 = (q2_12612 + 1.0))) {
{
Value X_12613 = ({ Value t13180 = get(i_12564, NM(77), SITE(8483)); add(t13180, Value((q2_12612 * 6.6))); });
(void)({ double t13181 = (num(X_12613) - 0.06); f845(Value(t13181), add(X_12613, Value(0.06)), Value(14.5), Value(17.2), mark_12584, Value(0.5), X02_12572, X12_12573, c2_12565, css12_12567, PX_12570, PY_12571, world_12566); });
(void)({ double t13182 = (num(X_12613) - 0.06); f845(Value(t13182), add(X_12613, Value(0.06)), Value(19.8), Value(22.1), mark_12584, Value(0.4), X02_12572, X12_12573, c2_12565, css12_12567, PX_12570, PY_12571, world_12566); });
}
} }
(void)({ Value t13183 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(17.2), Value(0.8)}), listed({Value(19.8), Value(0.8)})}); f804(K_12563, i_12564, slab2_12586, mark_12584, t13183, listed({Value(12.9), Value(18.45)}), 24.0); });
if (less(get(L3_12569, NM(203), SITE(8484)), Value(0.01), 1)) {
for (Walk t13184(G.LAMPS3_1084); t13184.next();) { Value x_12614 = t13184.now();
{
const Value t13185 = listOf(f842(add(get(i_12564, NM(77), SITE(8485)), x_12614), Value(24.2), PX_12570, PY_12571, world_12566)); Value X_12615 = element(t13185, 0.0); Value Y_12616 = element(t13185, 1.0); double m3_12617 = ({ Value t13186 = get(K_12563, NM(181), SITE(8486)); (num(t13186) / num(add(Value(24.2), get(K_12563, NM(285), SITE(8487))))); }); Value g_12618 = ({ const Value t13187 = c2_12565; ({ const Value t13188[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t13187, NM(42), SITE(8488), t13188, uint32_t(6)); }); });
(void)({ const Value t13189 = g_12618; ({ const Value t13190[] = {Value(0.0), ({ const Value t13191[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.3 * num(get(L3_12569, NM(203), SITE(8489)))))}; call(css12_12567, undefined, t13191, uint32_t(2)); })}; invoke(t13189, NM(43), SITE(8490), t13190, uint32_t(2)); }); });
(void)({ const Value t13192 = g_12618; ({ const Value t13193[] = {Value(1.0), ({ const Value t13194[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_12567, undefined, t13194, uint32_t(2)); })}; invoke(t13192, NM(43), SITE(8491), t13193, uint32_t(2)); }); });
(void)({ const Value t13195 = c2_12565; invoke(t13195, NM(31), SITE(8492), nullptr, uint32_t(0)); });
(void)({ const Value t13196 = c2_12565; ({ const Value t13197[] = {X_12615, Y_12616}; invoke(t13196, NM(180), SITE(8493), t13197, uint32_t(2)); }); });
(void)({ const Value t13198 = c2_12565; ({ const Value t13199[] = {Value((7.5 * m3_12617)), Value((1.9 * m3_12617))}; invoke(t13198, NM(155), SITE(8494), t13199, uint32_t(2)); }); });
(void)({ const Value t13200 = g_12618; set(c2_12565, NM(25), t13200, SITE(8495)); t13200; });
(void)({ const Value t13201 = c2_12565; ({ const Value t13202[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t13201, NM(44), SITE(8496), t13202, uint32_t(4)); }); });
(void)({ const Value t13203 = c2_12565; invoke(t13203, NM(38), SITE(8497), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
Value w839(const Call& c) { (void)c;  return Value(f839(c[0], c[1])); }
// function 30942
Value w855(const Call& c) { (void)c;   const Value draw4_12650 = c.fn->held_()[0];  Value K2_12655 = c[0]; Value B13_12656 = c[1]; 
return ({ const Value t13299[] = {K2_12655, B13_12656}; call(draw4_12650, undefined, t13299, uint32_t(2)); });
}
// function 31492
static Sleeper g906(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12874 = c[0]; 
Value a2_12875 = ({ const Value t14070 = S37_12874; ({ const Value t14071[] = {({ const Value t14072 = S37_12874; ({ const Value t14073[] = {TX(39), TX(886), TX(672)}; invoke(t14072, NM(917), SITE(8924), t14073, uint32_t(3)); }); }), ({ const Value t14074 = S37_12874; ({ const Value t14075[] = {TX(12), TX(9)}; invoke(t14074, NM(917), SITE(8925), t14075, uint32_t(2)); }); })}; invoke(t14070, NM(918), SITE(8926), t14071, uint32_t(2)); }); });
(void)({ const double t14076 = 1.0; set(a2_12875, NM(145), Value(t14076), SITE(8927)); t14076; });
(void)({ const Value t14077 = TX(928); set(a2_12875, NM(57), t14077, SITE(8928)); t14077; });
(void)({ const Value t14079 = ({ const Value t14078 = TX(929); set(a2_12875, NM(113), t14078, SITE(8929)); t14078; }); set(a2_12875, NM(458), t14079, SITE(8930)); t14079; });
(void)(co_await Each{({ const Value t14080 = a2_12875; ({ const Value t14081[] = {get(S37_12874, NM(7), SITE(8931)), get(S37_12874, NM(108), SITE(8932)), made(SHAPE(186), {Value(true), Value(0.9)})}; invoke(t14080, NM(916), SITE(8933), t14081, uint32_t(3)); }); })});
Value c2_12876 = ({ const Value t14082 = S37_12874; ({ const Value t14083[] = {TX(930), add(get(S37_12874, NM(7), SITE(8934)), Value(0.8)), get(S37_12874, NM(108), SITE(8935))}; invoke(t14082, NM(925), SITE(8936), t14083, uint32_t(3)); }); });
(void)({ const Value t14084 = ({ 0.0; undefined; }); set(a2_12875, NM(57), t14084, SITE(8937)); t14084; });
(void)({ const double t14085 = 0.0; set(a2_12875, NM(458), Value(t14085), SITE(8938)); t14085; });
{ double i_12877 = 0.0;
for (; (i_12877 < 5.0); (i_12877 = (i_12877 + 1.0))) {
{
(void)(co_await Each{({ const Value t14087 = a2_12875; ({ const Value t14088[] = {TX(180), Value(1.3), made(SHAPE(187), {Value(1.0), TX(814)})}; invoke(t14087, NM(920), SITE(8939), t14088, uint32_t(3)); }); })});
(void)({ const Value t14089 = S37_12874; ({ const Value t14090[] = {TX(931), Value((-20.0)), c2_12876}; invoke(t14089, NM(900), SITE(8940), t14090, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t14091 = a2_12875; ({ const Value t14092[] = {TX(686), Value(1.6)}; invoke(t14091, NM(920), SITE(8941), t14092, uint32_t(2)); }); })});
(void)({ const bool t14093 = true; set(c2_12876, NM(926), Value(t14093), SITE(8942)); t14093; });
(void)(co_await Each{({ const Value t14094 = a2_12875; ({ const Value t14095[] = {Value(6.0)}; invoke(t14094, NM(360), SITE(8943), t14095, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14096 = a2_12875; ({ const Value t14097[] = {TX(762), Value(2.0)}; invoke(t14096, NM(920), SITE(8944), t14097, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14098 = a2_12875; invoke(t14098, NM(922), SITE(8945), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w906(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g906(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31611
Value w922(const Call& c) { (void)c;     Value a2_12920 = c[0]; 
return ({ const Value t14338 = a2_12920; ({ const Value t14339[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t14338, NM(922), SITE(9106), t14339, uint32_t(2)); }); });
}
// function 31703
static Sleeper g946(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12958 = c[0]; 
Value L3_12959 = listed({listed({TX(753), TX(753)}), listed({TX(622), TX(622)}), listed({TX(968), TX(968)})}); Value l_12960 = ({ const Value t14542[] = {S37_12958, Value(function(w947, "", 1, {}, 2)), Value(3.0)}; call(G.group_1107, undefined, t14542, uint32_t(3)); });
(void)({ const Value t14543 = l_12960; ({ const Value t14544[] = {Value(function(w948, "", 2, {L3_12959}, 2))}; invoke(t14543, NM(21), SITE(9243), t14544, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14545 = S37_12958; ({ Arr* t14546 = array(1); spread(t14546, ({ const Value t14547 = l_12960; ({ const Value t14548[] = {Value(function(w949, "", 2, {S37_12958}, 2))}; invoke(t14547, NM(16), SITE(9244), t14548, uint32_t(1)); }); })); const Value t14546r = invoke(t14545, NM(270), SITE(9245), t14546->a, uint32_t(t14546->n)); keep(t14546); t14546r; }); })});
(void)({ const Value t14549 = l_12960; ({ const Value t14550[] = {Value(function(w950, "", 2, {L3_12959}, 2))}; invoke(t14549, NM(21), SITE(9246), t14550, uint32_t(1)); }); });
Value o_12961 = ({ const Value t14551 = S37_12958; ({ const Value t14552[] = {TX(969), element(l_12960, 1.0), Value((-12.0))}; invoke(t14551, NM(935), SITE(9247), t14552, uint32_t(3)); }); }); Value c2_12962 = Value(array());
{ Box* i_12970 = box(Value(0.0));
for (bool t14553 = false;; t14553 = true) { if (t14553) { i_12970 = box(i_12970->v); (i_12970->v = Value((num(i_12970->v) + 1.0)));
 } if (!less(i_12970->v, Value(4.0), 0)) break;
(void)({ const Value t14554 = c2_12962; ({ const Value t14555[] = {({ const Value t14556 = S37_12958; ({ const Value t14557[] = {({ const Value t14558 = Value(function(w951, "", 0, {S37_12958, Value(reinterpret_cast<uint64_t>(i_12970), 0)}, 0)); call(t14558, undefined, nullptr, uint32_t(0)); })}; invoke(t14556, NM(317), SITE(9248), t14557, uint32_t(1)); }); })}; invoke(t14554, NM(2), SITE(9249), t14555, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t14559 = S37_12958; ({ const Value t14560[] = {({ const Value t14561 = S37_12958; ({ const Value t14562[] = {Value(40.0), Value(55.0)}; invoke(t14561, NM(115), SITE(9250), t14562, uint32_t(2)); }); })}; invoke(t14559, NM(854), SITE(9251), t14560, uint32_t(1)); }); })});
(void)call(o_12961, undefined, nullptr, uint32_t(0));
(void)({ const Value t14563 = S37_12958; ({ const Value t14564[] = {TX(791), Value((-14.0)), element(l_12960, 0.0)}; invoke(t14563, NM(900), SITE(9252), t14564, uint32_t(3)); }); });
(void)({ const Value t14565 = l_12960; ({ const Value t14566[] = {Value(function(w952, "", 1, {}, 2))}; invoke(t14565, NM(21), SITE(9253), t14566, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14567 = S37_12958; ({ Arr* t14568 = array(1); spread(t14568, ({ const Value t14569 = l_12960; ({ const Value t14570[] = {Value(function(w953, "", 1, {}, 2))}; invoke(t14569, NM(16), SITE(9254), t14570, uint32_t(1)); }); })); const Value t14568r = invoke(t14567, NM(270), SITE(9255), t14568->a, uint32_t(t14568->n)); keep(t14568); t14568r; }); })});
(void)(co_await Each{({ const Value t14571 = S37_12958; ({ const Value t14572[] = {Value(function(w954, "", 0, {c2_12962}, 2)), Value(40.0)}; invoke(t14571, NM(933), SITE(9256), t14572, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14573 = S37_12958; ({ Arr* t14574 = array(1); spread(t14574, ({ const Value t14575 = l_12960; ({ const Value t14576[] = {Value(function(w956, "", 1, {}, 2))}; invoke(t14575, NM(16), SITE(9257), t14576, uint32_t(1)); }); })); const Value t14574r = invoke(t14573, NM(270), SITE(9258), t14574->a, uint32_t(t14574->n)); keep(t14574); t14574r; }); })});
co_return undefined;
}
Value w946(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g946(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31959
static Sleeper g986(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13041 = c[0]; 
Value c2_13042 = listed({({ const Value t15072 = S37_13041; ({ const Value t15073[] = {TX(1006), Value((num(get(S37_13041, NM(7), SITE(9604))) - 0.7)), add(get(S37_13041, NM(108), SITE(9605)), Value(0.05))}; invoke(t15072, NM(925), SITE(9606), t15073, uint32_t(3)); }); }), ({ const Value t15074 = S37_13041; ({ const Value t15075[] = {TX(1006), add(get(S37_13041, NM(7), SITE(9607)), Value(0.7)), add(get(S37_13041, NM(108), SITE(9608)), Value(0.05)), made(SHAPE(189), {TX(842)})}; invoke(t15074, NM(925), SITE(9609), t15075, uint32_t(4)); }); })}); Value l_13043 = ({ const Value t15076[] = {S37_13041, Value(function(w987, "", 1, {}, 2)), Value(2.0)}; call(G.group_1107, undefined, t15076, uint32_t(3)); });
(void)(co_await Each{({ const Value t15077 = S37_13041; ({ const Value t15078[] = {({ const Value t15079 = element(l_13043, 1.0); ({ const Value t15080[] = {Value((num(get(S37_13041, NM(7), SITE(9610))) - 0.7)), get(S37_13041, NM(108), SITE(9611))}; invoke(t15079, NM(916), SITE(9612), t15080, uint32_t(2)); }); }), ({ const Value t15081 = element(l_13043, 0.0); ({ const Value t15082[] = {add(get(S37_13041, NM(7), SITE(9613)), Value(0.7)), get(S37_13041, NM(108), SITE(9614))}; invoke(t15081, NM(916), SITE(9615), t15082, uint32_t(2)); }); })}; invoke(t15077, NM(270), SITE(9616), t15078, uint32_t(2)); }); })});
(void)({ const Value t15083 = l_13043; ({ const Value t15084[] = {Value(function(w988, "", 1, {}, 2))}; invoke(t15083, NM(21), SITE(9617), t15084, uint32_t(1)); }); });
{ double i_13046 = 0.0;
for (; (i_13046 < 6.0); (i_13046 = (i_13046 + 1.0))) {
{

(void)(co_await Each{({ const Value t15086 = S37_13041; ({ Arr* t15087 = array(1); spread(t15087, ({ const Value t15088 = l_13043; ({ const Value t15089[] = {Value(function(w990, "", 1, {S37_13041}, 2))}; invoke(t15088, NM(16), SITE(9618), t15089, uint32_t(1)); }); })); const Value t15087r = invoke(t15086, NM(270), SITE(9619), t15087->a, uint32_t(t15087->n)); keep(t15087); t15087r; }); })});
if (truthy(({ const Value t15090 = S37_13041; ({ const Value t15091[] = {Value(0.2)}; invoke(t15090, NM(221), SITE(9620), t15091, uint32_t(1)); }); }))) {
(void)({ const Value t15092 = S37_13041; ({ const Value t15093[] = {TX(1007), Value((-26.0)), element(l_13043, 0.0)}; invoke(t15092, NM(900), SITE(9621), t15093, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t15094 = l_13043; ({ const Value t15095[] = {Value(function(w991, "", 1, {}, 2))}; invoke(t15094, NM(21), SITE(9622), t15095, uint32_t(1)); }); });
(void)({ const Value t15096 = c2_13042; ({ const Value t15097[] = {Value(function(w992, "", 1, {}, 2))}; invoke(t15096, NM(21), SITE(9623), t15097, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15098 = S37_13041; ({ Arr* t15099 = array(1); spread(t15099, ({ const Value t15100 = l_13043; ({ const Value t15101[] = {Value(function(w993, "", 1, {}, 2))}; invoke(t15100, NM(16), SITE(9624), t15101, uint32_t(1)); }); })); const Value t15099r = invoke(t15098, NM(270), SITE(9625), t15099->a, uint32_t(t15099->n)); keep(t15099); t15099r; }); })});
co_return undefined;
}
Value w986(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g986(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32129
static Sleeper g1019(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13105 = c[0]; 
Value l_13106 = ({ const Value t15450[] = {S37_13105, listed({TX(39), TX(671)}), Value(3.0)}; call(G.group_1107, undefined, t15450, uint32_t(3)); });
(void)({ const Value t15451 = l_13106; ({ const Value t15452[] = {Value(function(w1020, "", 1, {}, 2))}; invoke(t15451, NM(21), SITE(9871), t15452, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15453 = S37_13105; ({ Arr* t15454 = array(1); spread(t15454, ({ const Value t15455 = l_13106; ({ const Value t15456[] = {Value(function(w1021, "", 2, {S37_13105}, 2))}; invoke(t15455, NM(16), SITE(9872), t15456, uint32_t(1)); }); })); const Value t15454r = invoke(t15453, NM(270), SITE(9873), t15454->a, uint32_t(t15454->n)); keep(t15454); t15454r; }); })});
for (Walk t15457(listed({TX(1025), TX(1035), TX(815), TX(1035), TX(256), TX(730), TX(908)})); t15457.next();) { Value p_13110 = t15457.now();
{
Value d_13111 = ({ const Value t15458 = S37_13105; ({ const Value t15459[] = {Value((-1.0)), Value(1.0)}; invoke(t15458, NM(917), SITE(9874), t15459, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15460 = S37_13105; ({ Arr* t15461 = array(1); spread(t15461, ({ const Value t15462 = l_13106; ({ const Value t15463[] = {Value(function(w1022, "", 1, {p_13110, d_13111}, 2))}; invoke(t15462, NM(16), SITE(9875), t15463, uint32_t(1)); }); })); const Value t15461r = invoke(t15460, NM(270), SITE(9876), t15461->a, uint32_t(t15461->n)); keep(t15461); t15461r; }); })});
}
}
(void)(co_await Each{({ const Value t15464 = S37_13105; ({ Arr* t15465 = array(1); spread(t15465, ({ const Value t15466 = l_13106; ({ const Value t15467[] = {Value(function(w1023, "", 1, {}, 2))}; invoke(t15466, NM(16), SITE(9877), t15467, uint32_t(1)); }); })); const Value t15465r = invoke(t15464, NM(270), SITE(9878), t15465->a, uint32_t(t15465->n)); keep(t15465); t15465r; }); })});
co_return undefined;
}
Value w1019(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1019(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32168
static Sleeper g1026(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13117 = c[0]; 
Value s2_13118 = ({ const Value t15525 = S37_13117; ({ const Value t15526[] = {Value((-1.0)), Value(1.0)}; invoke(t15525, NM(917), SITE(9926), t15526, uint32_t(2)); }); }); Value h4_13119 = ({ const Value t15527 = S37_13117; ({ const Value t15528[] = {TX(1028), null, made(SHAPE(197), {(less(s2_13118, Value(0.0), 1) ? Value((num(element(get(S37_13117, NM(322), SITE(9927)), 0.0)) - 1.0)) : add(element(get(S37_13117, NM(322), SITE(9928)), 1.0), Value(1.0))), get(S37_13117, NM(108), SITE(9929))})}; invoke(t15527, NM(919), SITE(9930), t15528, uint32_t(3)); }); }); Value l_13120 = listed({h4_13119});
(void)({ const Value t15529 = s2_13118; set(h4_13119, NM(114), t15529, SITE(9931)); t15529; });
{ double i_13121 = 0.0;
for (; (i_13121 < 5.0); (i_13121 = (i_13121 + 1.0))) {
(void)({ const Value t15531 = l_13120; ({ const Value t15532[] = {({ const Value t15533 = S37_13117; ({ const Value t15534[] = {TX(1028), null, made(SHAPE(207), {Value(({ Value t15535 = get(h4_13119, NM(7), SITE(9932)); (num(t15535) - (num(s2_13118) * (0.5 + (i_13121 * 0.28)))); })), Value((num(get(S37_13117, NM(108), SITE(9933))) - 0.03)), Value(0.24), TX(534)})}; invoke(t15533, NM(919), SITE(9934), t15534, uint32_t(3)); }); })}; invoke(t15531, NM(2), SITE(9935), t15532, uint32_t(1)); }); });
} }
if (truthy(({ const Value t15536 = S37_13117; ({ const Value t15537[] = {Value(0.5)}; invoke(t15536, NM(221), SITE(9936), t15537, uint32_t(1)); }); }))) {
(void)({ const Value t15538 = S37_13117; ({ const Value t15539[] = {TX(1038), Value((-22.0)), h4_13119}; invoke(t15538, NM(900), SITE(9937), t15539, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t15540 = S37_13117; ({ Arr* t15541 = array(1); spread(t15541, ({ const Value t15542 = l_13120; ({ const Value t15543[] = {Value(function(w1027, "", 2, {S37_13117, s2_13118}, 2))}; invoke(t15542, NM(16), SITE(9938), t15543, uint32_t(1)); }); })); const Value t15541r = invoke(t15540, NM(270), SITE(9939), t15541->a, uint32_t(t15541->n)); keep(t15541); t15541r; }); })});
{ double i_13124 = 0.0;
for (; (i_13124 < 4.0); (i_13124 = (i_13124 + 1.0))) {
{
(void)({ const Value t15545 = l_13120; ({ const Value t15546[] = {Value(function(w1028, "", 1, {S37_13117}, 2))}; invoke(t15545, NM(21), SITE(9940), t15546, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15547 = S37_13117; ({ const Value t15548[] = {({ const Value t15549 = S37_13117; ({ const Value t15550[] = {Value(1.5), Value(3.0)}; invoke(t15549, NM(115), SITE(9941), t15550, uint32_t(2)); }); })}; invoke(t15547, NM(854), SITE(9942), t15548, uint32_t(1)); }); })});
}
} }
(void)({ const Value t15551 = l_13120; ({ const Value t15552[] = {Value(function(w1029, "", 1, {}, 2))}; invoke(t15551, NM(21), SITE(9943), t15552, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15553 = S37_13117; ({ Arr* t15554 = array(1); spread(t15554, ({ const Value t15555 = l_13120; ({ const Value t15556[] = {Value(function(w1030, "", 1, {s2_13118, S37_13117}, 2))}; invoke(t15555, NM(16), SITE(9944), t15556, uint32_t(1)); }); })); const Value t15554r = invoke(t15553, NM(270), SITE(9945), t15554->a, uint32_t(t15554->n)); keep(t15554); t15554r; }); })});
co_return undefined;
}
Value w1026(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1026(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32747
static Sleeper g1123(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13318 = c.fn->held_()[0]; const Value o_13319 = c.fn->held_()[1]; const Value x_13322 = c.fn->held_()[2]; Box* i_13321 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t16919 = S37_13318; ({ const Value t16920[] = {Value(0.4)}; invoke(t16919, NM(854), SITE(10824), t16920, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16921 = o_13319; ({ const Value t16922[] = {add(x_13322, Value((truthy(double(i32(num(i_13321->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S37_13318, NM(108), SITE(10825)), made(SHAPE(191), {Value(true)})}; invoke(t16921, NM(916), SITE(10826), t16922, uint32_t(3)); }); })});
co_return undefined;
}
Value w1123(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1123(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33563
static Sleeper g1207(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13517 = c.fn->held_()[0]; const Value D9_13515 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18640 = a2_13517; ({ const Value t18641[] = {add(D9_13515, Value(0.4)), Value(25.6), made(SHAPE(239), {Value(true), Value(true)})}; invoke(t18640, NM(916), SITE(12042), t18641, uint32_t(3)); }); })});
(void)({ const double t18642 = (-1.0); set(a2_13517, NM(114), Value(t18642), SITE(12043)); t18642; });
(void)({ const Value t18644 = ({ const Value t18643 = TX(926); set(a2_13517, NM(458), t18643, SITE(12044)); t18643; }); set(a2_13517, NM(113), t18644, SITE(12045)); t18644; });
co_return undefined;
}
Value w1207(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1207(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33592
static Sleeper g1209(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13520 = c[0]; 
Value a2_13521 = ({ const Value t18649 = S37_13520; ({ const Value t18650[] = {({ Obj* t18651 = object(5); copyInto(t18651, ({ const Value t18652 = S37_13520; ({ const Value t18653[] = {TX(672)}; invoke(t18652, NM(907), SITE(12050), t18653, uint32_t(1)); }); })); t18651->put(NM(141), Value(1.0)); t18651->put(NM(276), Value(1.0)); t18651->put(NM(139), Value(1.0)); t18651->put(NM(664), Value(1.0)); Value{t18651}; }), TX(12)}; invoke(t18649, NM(918), SITE(12051), t18650, uint32_t(2)); }); }); Value g_13522 = ({ const Value t18654 = S37_13520; ({ const Value t18655[] = {TX(996), a2_13521, made(SHAPE(149), {Value(0.55)})}; invoke(t18654, NM(919), SITE(12052), t18655, uint32_t(3)); }); });
(void)({ const Value t18656 = TX(694); set(a2_13521, NM(57), t18656, SITE(12053)); t18656; });
(void)(co_await Each{({ const Value t18657 = a2_13521; ({ const Value t18658[] = {get(S37_13520, NM(7), SITE(12054)), get(S37_13520, NM(108), SITE(12055)), made(SHAPE(181), {Value(0.9)})}; invoke(t18657, NM(916), SITE(12056), t18658, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18659 = a2_13521; ({ const Value t18660[] = {TX(674), Value(4.0), made(SHAPE(104), {TX(694)})}; invoke(t18659, NM(920), SITE(12057), t18660, uint32_t(3)); }); })});
(void)({ const Value t18661 = S37_13520; ({ const Value t18662[] = {TX(936), Value((-10.0)), a2_13521}; invoke(t18661, NM(900), SITE(12058), t18662, uint32_t(3)); }); });
Value b_13523 = ({ const Value t18663 = S37_13520; ({ const Value t18664[] = {TX(684), TX(9)}; invoke(t18663, NM(918), SITE(12059), t18664, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18665 = b_13523; ({ const Value t18666[] = {add(get(S37_13520, NM(7), SITE(12060)), Value(2.4)), get(S37_13520, NM(108), SITE(12061))}; invoke(t18665, NM(916), SITE(12062), t18666, uint32_t(2)); }); })});
(void)({ const Value t18667 = S37_13520; ({ const Value t18668[] = {TX(986), Value((-12.0)), b_13523}; invoke(t18667, NM(900), SITE(12063), t18668, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18669 = S37_13520; ({ const Value t18670[] = {({ const Value t18671 = b_13523; ({ const Value t18672[] = {TX(926), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t18671, NM(920), SITE(12064), t18672, uint32_t(3)); }); }), ({ const Value t18673 = a2_13521; ({ const Value t18674[] = {TX(959), Value(2.0)}; invoke(t18673, NM(920), SITE(12065), t18674, uint32_t(2)); }); })}; invoke(t18669, NM(270), SITE(12066), t18670, uint32_t(2)); }); })});
(void)({ const bool t18675 = true; set(g_13522, NM(921), Value(t18675), SITE(12067)); t18675; });
(void)(co_await Each{({ const Value t18676 = g_13522; ({ const Value t18677[] = {add(get(S37_13520, NM(7), SITE(12068)), Value(1.5)), Value((num(get(S37_13520, NM(108), SITE(12069))) - 0.1)), made(SHAPE(181), {Value(1.6)})}; invoke(t18676, NM(916), SITE(12070), t18677, uint32_t(3)); }); })});
(void)({ const Value t18678 = S37_13520; ({ const Value t18679[] = {({ const Value t18680 = b_13523; ({ const Value t18681[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18680, NM(922), SITE(12071), t18681, uint32_t(2)); }); })}; invoke(t18678, NM(317), SITE(12072), t18679, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18682 = a2_13521; ({ const Value t18683[] = {TX(731), Value(2.4)}; invoke(t18682, NM(920), SITE(12073), t18683, uint32_t(2)); }); })});
(void)({ const Value t18684 = S37_13520; ({ const Value t18685[] = {TX(732), Value((-12.0)), a2_13521}; invoke(t18684, NM(900), SITE(12074), t18685, uint32_t(3)); }); });
(void)({ const bool t18686 = false; set(g_13522, NM(921), Value(t18686), SITE(12075)); t18686; });
if (({ Value t18687 = get(get(S37_13520, NM(927), SITE(12076)), NM(859), SITE(12077)); !equal(t18687, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t18688 = S37_13520; ({ const Value t18689[] = {({ const Value t18690 = Value(function(w1210, "", 0, {S37_13520}, 0)); call(t18690, undefined, nullptr, uint32_t(0)); })}; invoke(t18688, NM(317), SITE(12078), t18689, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18691 = a2_13521; ({ const Value t18692[] = {Value(14.0), made(SHAPE(240), {Value(false)})}; invoke(t18691, NM(360), SITE(12079), t18692, uint32_t(2)); }); })});
(void)({ const Value t18693 = TX(694); set(a2_13521, NM(57), t18693, SITE(12080)); t18693; });
}
}
(void)(co_await Each{({ const Value t18694 = a2_13521; ({ const Value t18695[] = {Value(1.0), made(SHAPE(181), {Value(1.0)})}; invoke(t18694, NM(922), SITE(12081), t18695, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18696 = S37_13520; ({ const Value t18697[] = {Value(12.0)}; invoke(t18696, NM(854), SITE(12082), t18697, uint32_t(1)); }); })});
co_return undefined;
}
Value w1209(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1209(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// poo 35021
static Sleeper g1374(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13986 = c[0]; Value d_13987 = c[1]; Value t21635 = c[2]; if (t21635.undef()) t21635 = Value(1.0); Value big3_13988 = t21635; 
(void)({ const bool t21636 = true; set(d_13987, NM(921), Value(t21636), SITE(13965)); t21636; });
(void)({ const double t21637 = 1.0; set(d_13987, NM(759), Value(t21637), SITE(13966)); t21637; });
(void)(co_await Each{({ const Value t21638 = S37_13986; ({ const Value t21639[] = {({ const Value t21640 = S37_13986; ({ const Value t21641[] = {Value(3.0), Value(5.5)}; invoke(t21640, NM(115), SITE(13967), t21641, uint32_t(2)); }); })}; invoke(t21638, NM(854), SITE(13968), t21639, uint32_t(1)); }); })});
Value p_13989 = ({ const Value t21642 = S37_13986; ({ const Value t21643[] = {TX(28), Value(({ Value t21644 = get(d_13987, NM(7), SITE(13969)); (num(t21644) - ((num(get(d_13987, NM(114), SITE(13970))) * 0.28) * num(big3_13988))); })), add(get(d_13987, NM(108), SITE(13971)), Value(0.05)), Value(150.0), made(SHAPE(196), {big3_13988})}; invoke(t21642, NM(931), SITE(13972), t21643, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t21645 = S37_13986; ({ const Value t21646[] = {Value(1.0)}; invoke(t21645, NM(854), SITE(13973), t21646, uint32_t(1)); }); })});
(void)({ const double t21647 = 0.0; set(d_13987, NM(759), Value(t21647), SITE(13974)); t21647; });
(void)(co_await Each{({ const Value t21648 = d_13987; ({ const Value t21649[] = {({ Value t21650 = get(d_13987, NM(7), SITE(13975)); add(t21650, Value((num(get(d_13987, NM(114), SITE(13976))) * 0.5))); })}; invoke(t21648, NM(916), SITE(13977), t21649, uint32_t(1)); }); })});
(void)({ const bool t21651 = false; set(d_13987, NM(921), Value(t21651), SITE(13978)); t21651; });
co_return p_13989;
}
Value w1374(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1374(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36652
Value w1443(const Call& c) { (void)c;   const Value S37_14201 = c.fn->held_()[0];  Value a2_14210 = c[0]; 
return ({ const Value t22971 = a2_14210; ({ const Value t22972[] = {({ const Value t22973 = S37_14201; ({ const Value t22974[] = {TX(620), TX(682), TX(470)}; invoke(t22973, NM(917), SITE(14848), t22974, uint32_t(3)); }); }), Value(3.0), made(SHAPE(104), {TX(624)})}; invoke(t22971, NM(920), SITE(14849), t22972, uint32_t(3)); }); });
}
// trunk3 39388
Value f1503(double T4_14550, Value q2_14494, Value o_14493, Value wag_14500, bool moving_14501, double ph_14505, Value c2_14488) { Globals& G = *now_; 
const Value t23849 = listOf(get(q2_14494, NM(209), SITE(15577))); Value tx_14551 = element(t23849, 0.0); Value ty_14552 = element(t23849, 1.0); Value W8_14553 = element(t23849, 2.0); Value len2_14554 = element(t23849, 3.0); Value e_14555 = ({ const Value t23850 = get(o_14493, NM(758), SITE(15578)); truthy(t23850) ? t23850 : Value(0.0); }); double sw_14556 = ({ double t23851 = (std::sin((num(wag_14500) * 0.7)) * 0.12); (t23851 + (moving_14501 ? (std::sin((ph_14505 * G.TAU21_1194)) * 0.08) : 0.0)); }); double n3_14557 = 8.0; Value L3_14558 = Value(array()); Value R3_14559 = Value(array());
{ double i_14560 = 0.0;
for (; (i_14560 <= n3_14557); (i_14560 = (i_14560 + 1.0))) {
{
double u_14561 = (i_14560 / n3_14557); double X_14562 = ({ double t23855 = ({ Value t23854 = ({ Value t23853 = add(tx_14551, Value((num(W8_14553) * (0.32 + (0.3 * std::sin((u_14561 * 2.4))))))); add(t23853, Value(((((sw_14556 * u_14561) * u_14561) * num(len2_14554)) * 0.5))); }); (num(t23854) - (((u_14561 * u_14561) * num(W8_14553)) * 0.5)); }); (t23855 - (((num(e_14555) * Jmax(0.0, (u_14561 - 0.55))) * num(len2_14554)) * 0.9)); }); double Y_14563 = ({ double t23857 = (num(ty_14552) - ({ double t23856 = (u_14561 * num(len2_14554)); (t23856 * (1.0 - (0.12 * num(e_14555)))); })); (t23857 + (((num(e_14555) * Jpow(Jmax(0.0, (u_14561 - 0.62)), 1.2)) * num(len2_14554)) * 0.9)); }); double t_14564 = ((num(W8_14553) * ((0.5 - (0.34 * u_14561)) + (0.24 * Jpow((1.0 - u_14561), 5.0)))) + T4_14550);
(void)({ const Value t23858 = L3_14558; ({ const Value t23859[] = {listed({Value((X_14562 - t_14564)), Value((Y_14563 + (t_14564 * 0.3)))})}; invoke(t23858, NM(2), SITE(15579), t23859, uint32_t(1)); }); });
(void)({ const Value t23860 = R3_14559; ({ const Value t23861[] = {listed({Value((X_14562 + t_14564)), Value((Y_14563 - (t_14564 * 0.1)))})}; invoke(t23860, NM(972), SITE(15580), t23861, uint32_t(1)); }); });
}
} }
(void)({ const Value t23862 = c2_14488; invoke(t23862, NM(159), SITE(15581), nullptr, uint32_t(0)); });
for (Walk t23863(({ Arr* t23864 = array(2); spread(t23864, L3_14558); spread(t23864, R3_14559); Value{t23864}; })); t23863.next();) { Value p_14565 = t23863.now();
(void)({ const Value t23865 = c2_14488; ({ Arr* t23866 = array(1); spread(t23866, p_14565); const Value t23866r = invoke(t23865, NM(165), SITE(15582), t23866->a, uint32_t(t23866->n)); keep(t23866); t23866r; }); });
}
(void)({ const Value t23867 = c2_14488; invoke(t23867, NM(164), SITE(15583), nullptr, uint32_t(0)); });
return undefined;
}
// function 45943
Value w1693(const Call& c) { (void)c;   const Value g_15936 = c.fn->held_()[0]; const Value L3_15935 = c.fn->held_()[1]; const Value tone3_15574 = c.fn->held_()[2];  Value c2_15937 = c[0]; Value n3_15938 = c[1]; 
return ({ const Value t27486 = g_15936; ({ const Value t27487[] = {Value((num(n3_15938) / (num(lengthOf(L3_15935, SITE(18230))) - 1.0))), ({ const Value t27488[] = {c2_15937}; call(tone3_15574, undefined, t27488, uint32_t(1)); })}; invoke(t27486, NM(43), SITE(18231), t27487, uint32_t(2)); }); });
}
// tuft3 52665
Value f1832(Value p_17477, Value x_17478, Value y_17479, Value k_17480, bool light4_17481, Value o_17355, Value c2_17356) { Globals& G = *now_; 
double N8_17482 = (2.0 + double(i32((num(get(p_17477, NM(356), SITE(19586))) * 4.0)) | i32(0.0)));
{ double g_17483 = 0.0;
for (; (g_17483 < N8_17482); (g_17483 = (g_17483 + 1.0))) {
{
if (!(less(({ const Value t30215[] = {get(p_17477, NM(110), SITE(19587)), Value((60.0 + g_17483))}; call(G.hash_224, undefined, t30215, uint32_t(2)); }), Value(0.45), 0) == light4_17481)) {
continue;
}
Value X_17484 = add(x_17478, Value((((num(({ const Value t30216[] = {get(p_17477, NM(110), SITE(19588)), Value((64.0 + g_17483))}; call(G.hash_224, undefined, t30216, uint32_t(2)); })) - 0.5) * 5.0) * num(k_17480)))); Value Y_17485 = add(y_17479, Value((((num(({ const Value t30217[] = {get(p_17477, NM(110), SITE(19589)), Value((68.0 + g_17483))}; call(G.hash_224, undefined, t30217, uint32_t(2)); })) - 0.5) * 0.9) * num(k_17480)))); double h4_17486 = (({ Value t30219 = get(o_17355, NM(999), SITE(19590)); (num(t30219) * (0.6 + (0.7 * num(({ const Value t30218[] = {get(p_17477, NM(110), SITE(19591)), Value((72.0 + g_17483))}; call(G.hash_224, undefined, t30218, uint32_t(2)); }))))); }) * num(k_17480));
if ((h4_17486 < 1.4)) {
continue;
}
{ double e_17487 = (-1.0);
for (; (e_17487 <= 1.0); (e_17487 = (e_17487 + 1.0))) {
{
double w_17488 = (h4_17486 * 0.17);
(void)({ const Value t30221 = c2_17356; ({ const Value t30222[] = {Value((num(add(X_17484, Value(((e_17487 * w_17488) * 1.2)))) - w_17488)), Y_17485}; invoke(t30221, NM(166), SITE(19592), t30222, uint32_t(2)); }); });
(void)({ const Value t30223 = c2_17356; ({ const Value t30224[] = {({ Value t30225 = add(X_17484, Value(((e_17487 * h4_17486) * 0.5))); add(t30225, Value((num(get(o_17355, NM(636), SITE(19593))) * h4_17486))); }), Value((num(Y_17485) - (h4_17486 * (1.0 - ({ double t30226 = (0.25 * e_17487); (t30226 * e_17487); })))))}; invoke(t30223, NM(165), SITE(19594), t30224, uint32_t(2)); }); });
(void)({ const Value t30227 = c2_17356; ({ const Value t30228[] = {add(add(X_17484, Value(((e_17487 * w_17488) * 1.2))), Value(w_17488)), Y_17485}; invoke(t30227, NM(165), SITE(19595), t30228, uint32_t(2)); }); });
(void)({ const Value t30229 = c2_17356; invoke(t30229, NM(164), SITE(19596), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 53224
Value w1902(const Call& c) { (void)c;   const Value K0_17833 = c.fn->held_()[0]; const Value S37_17733 = c.fn->held_()[1];  Value q2_17845 = c[0]; 
return Value((f1897(q2_17845, K0_17833, S37_17733) && f1895(q2_17845)));
}
// function 57518
Value w2114(const Call& c) { (void)c;   Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19979 = c[0]; Value i_19980 = c[1]; 
return ({ const Value t36638 = c2_18566->v; const Value t36639 = element(t36638, (truthy(i_19980) ? TX(102) : TX(103))); ({ const Value t36640[] = {element(p_19979, 0.0), Value(({ Value t36641 = element(p_19979, 1.0); (num(t36641) - num(element(p_19979, 2.0))); }))}; call(t36639, t36638, t36640, uint32_t(2)); }); });
}
// function 57979
Value w2150(const Call& c) { (void)c;   Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_20156 = c[0]; Value i_20157 = c[1]; 
return ({ const Value t37153 = c2_18566->v; const Value t37154 = element(t37153, (truthy(i_20157) ? TX(102) : TX(103))); ({ Arr* t37155 = array(1); spread(t37155, p_20156); const Value t37155r = call(t37154, t37153, t37155->a, uint32_t(t37155->n)); keep(t37155); t37155r; }); });
}
// draw 55542
Value w2277(const Call& c) { (void)c;   const Value b_20898 = c.fn->held_()[0]; const Value st4_18569 = c.fn->held_()[1]; Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18567 = c.fn->held_()[10]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18568 = c.fn->held_()[12]; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f180(f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), b_20898);
}
// function 59111
Value w2342(const Call& c) { (void)c;     Value p_21294 = c[0]; Value q2_21295 = c[1]; 
return Value(({ Value t39322 = get(p_21294, NM(77), SITE(25165)); (num(t39322) - num(get(q2_21295, NM(77), SITE(25166)))); }));
}
// dim12 60661
Value f2370(Value q2_21440, Value css12_21422, Value mixc16_21423, Value K_21416, Value o_21420, Value L3_21424) { 
return ({ const Value t39623[] = {({ const Value t39624[] = {({ const Value t39625 = K_21416; ({ const Value t39626[] = {get(o_21420, NM(108), SITE(25359)), ({ const Value t39627 = L3_21424; ({ const Value t39628[] = {q2_21440}; invoke(t39627, NM(267), SITE(25360), t39628, uint32_t(1)); }); })}; invoke(t39625, NM(284), SITE(25361), t39626, uint32_t(2)); }); }), get(L3_21424, NM(78), SITE(25362)), Value((0.2 + (0.5 * (1.0 - num(get(L3_21424, NM(263), SITE(25363)))))))}; call(mixc16_21423, undefined, t39624, uint32_t(3)); })}; call(css12_21422, undefined, t39623, uint32_t(1)); });
}
Value w2370(const Call& c) { (void)c; const Value css12_21422 = c.fn->held_()[0]; const Value mixc16_21423 = c.fn->held_()[1]; const Value K_21416 = c.fn->held_()[2]; const Value o_21420 = c.fn->held_()[3]; const Value L3_21424 = c.fn->held_()[4]; return Value(f2370(c[0], css12_21422, mixc16_21423, K_21416, o_21420, L3_21424)); }
// dim12 62029
Value f2394(Value v_21540, Value K_21528, Value L3_21535) { 
return ({ const Value t39813 = K_21528; ({ const Value t39814[] = {({ const Value t39815 = K_21528; ({ const Value t39816[] = {({ const Value t39817 = K_21528; ({ const Value t39818[] = {({ const Value t39819 = L3_21535; ({ const Value t39820[] = {v_21540}; invoke(t39819, NM(267), SITE(25508), t39820, uint32_t(1)); }); }), get(L3_21535, NM(78), SITE(25509)), Value(0.1)}; invoke(t39817, NM(234), SITE(25510), t39818, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L3_21535, NM(203), SITE(25511)))))}; invoke(t39815, NM(234), SITE(25512), t39816, uint32_t(3)); }); })}; invoke(t39813, NM(233), SITE(25513), t39814, uint32_t(1)); }); });
}
Value w2394(const Call& c) { (void)c; const Value K_21528 = c.fn->held_()[0]; const Value L3_21535 = c.fn->held_()[1]; return Value(f2394(c[0], K_21528, L3_21535)); }
// whitering 63999
Value f2458(Value K_22004) { Globals& G = *now_; 
const Value t40818 = K_22004; needObject(t40818); Value c2_22005 = get(t40818, NM(128), SITE(26099)); Value css12_22006 = get(t40818, NM(233), SITE(26100)); Value PX_22007 = get(t40818, NM(296), SITE(26101)); Value PY_22008 = get(t40818, NM(297), SITE(26102)); Value W8_22009 = get(K_22004, NM(119), SITE(26103)); Value top2_22010 = get(G.LEVEL4_1942, NM(1521), SITE(26104)); double st4_22011 = 6.0; Value up6_22012 = Value(array()); Value low9_22013 = Value(array()); Value mid5_22014 = Value(array());

{ Box* x_22024 = box(Value((num(get(get(K_22004, NM(82), SITE(26105)), NM(7), SITE(26106))) - 20.0)));
for (bool t40819 = false;; t40819 = true) { if (t40819) { x_22024 = box(x_22024->v); (void)(x_22024->v = add(x_22024->v, Value(st4_22011)));
 } if (!({ Value t40820 = x_22024->v; less(t40820, add(get(K_22004, NM(300), SITE(26107)), Value(20.0)), 2); })) break;
{
Value z_22025 = Value(300.0);

{ double e_22031 = 0.0;
for (; (e_22031 < 3.0); (e_22031 = (e_22031 + 1.0))) {
(void)(z_22025 = ({ const Value t40822[] = {W8_22009, f2462(z_22025, K_22004, x_22024, PX_22007)}; call(G.far2_475, undefined, t40822, uint32_t(2)); }));
} }
Value X_22027 = f2462(z_22025, K_22004, x_22024, PX_22007); Value on13_22028 = ({ const Value t40823 = W8_22009; ({ const Value t40824[] = {X_22027, Value(function(w2463, "", 1, {}, 2))}; invoke(t40823, NM(302), SITE(26108), t40824, uint32_t(2)); }); }); double h4_22029 = ({ double t40837 = ({ double t40833 = ({ double t40831 = ({ double t40829 = (num(({ const Value t40825 = get(K_22004, NM(78), SITE(26109)); ({ const Value t40826[] = {X_22027, add(z_22025, Value(90.0))}; invoke(t40825, NM(53), SITE(26110), t40826, uint32_t(2)); }); })) - num(top2_22010)); Jmin(Jmin(10.0, t40829), ((num(({ const Value t40827 = get(K_22004, NM(78), SITE(26111)); ({ const Value t40828[] = {X_22027, add(z_22025, Value(200.0))}; invoke(t40827, NM(53), SITE(26112), t40828, uint32_t(2)); }); })) - num(top2_22010)) + 3.0)); }); (t40831 * num(({ const Value t40830[] = {on13_22028, Value(0.3), Value(0.8)}; call(G.ease_223, undefined, t40830, uint32_t(3)); }))); }); (t40833 * num(({ const Value t40832[] = {z_22025, Value(90.0), Value(160.0)}; call(G.ease_223, undefined, t40832, uint32_t(3)); }))); }); (t40837 * ({ double t40836 = (0.8 + (0.25 * num(({ const Value t40834[] = {get(W8_22009, NM(106), SITE(26113)), Value(1782.0), Value((num(X_22027) / 60.0))}; call(G.noise_225, undefined, t40834, uint32_t(3)); })))); (t40836 + (0.14 * num(({ const Value t40835[] = {get(W8_22009, NM(106), SITE(26114)), Value(1783.0), Value((num(X_22027) / 17.0))}; call(G.noise_225, undefined, t40835, uint32_t(3)); })))); })); });
if ((h4_22029 < 0.4)) {
{
(void)f2459(up6_22012, c2_22005, low9_22013, css12_22006, K_22004, mid5_22014);
continue;
}
}
(void)({ const Value t40838 = up6_22012; ({ const Value t40839[] = {listed({x_22024->v, ({ const Value t40840[] = {add(top2_22010, Value(h4_22029)), z_22025}; call(PY_22008, undefined, t40840, uint32_t(2)); })})}; invoke(t40838, NM(2), SITE(26115), t40839, uint32_t(1)); }); });
(void)({ const Value t40841 = mid5_22014; ({ const Value t40842[] = {listed({x_22024->v, ({ const Value t40843[] = {add(top2_22010, Value((h4_22029 * 0.5))), z_22025}; call(PY_22008, undefined, t40843, uint32_t(2)); })})}; invoke(t40841, NM(2), SITE(26116), t40842, uint32_t(1)); }); });
(void)({ const Value t40844 = low9_22013; ({ const Value t40845[] = {listed({x_22024->v, ({ const Value t40846[] = {Value((num(top2_22010) - 2.0)), z_22025}; call(PY_22008, undefined, t40846, uint32_t(2)); })})}; invoke(t40844, NM(2), SITE(26117), t40845, uint32_t(1)); }); });
}
} }
(void)f2459(up6_22012, c2_22005, low9_22013, css12_22006, K_22004, mid5_22014);
return undefined;
}
// function 64641
Value w2529(const Call& c) { (void)c;   const double a2_22479 = num(c.fn->held_()[0]); const double e_22483 = num(c.fn->held_()[1]); const double b_22480 = num(c.fn->held_()[2]); const double h4_22482 = num(c.fn->held_()[3]); const double W8_22481 = num(c.fn->held_()[4]);  Value __22484 = c[0]; Value k_22485 = c[1]; 
return listed({listed({Value(((a2_22479 - 0.4) + ((e_22483 * num(add(k_22485, Value(1.0)))) / 5.0))), Value((b_22480 + ((h4_22482 * num(add(k_22485, Value(1.0)))) / 5.0)))}), listed({Value((((a2_22479 + W8_22481) + 0.4) - ((e_22483 * num(add(k_22485, Value(1.0)))) / 5.0))), Value((b_22480 + ((h4_22482 * num(add(k_22485, Value(1.0)))) / 5.0)))})});
}
// hid 69283
Value f2583(Value X_22872, Value K_22851) { 
return ({ const Value t42687 = get(K_22851, NM(197), SITE(27260)); ({ const Value t42688[] = {Value(function(w2584, "", 1, {X_22872}, 2))}; invoke(t42687, NM(55), SITE(27261), t42688, uint32_t(1)); }); });
}
Value w2583(const Call& c) { (void)c; const Value K_22851 = c.fn->held_()[0]; return Value(f2583(c[0], K_22851)); }
// hut5 71674
Value w2637(const Call& c) { Globals& G = *now_; (void)c;     Value K_23186 = c[0]; Value x_23187 = c[1]; Value y_23188 = c[2]; Value m3_23189 = c[3]; const Value t43387 = c[4]; needObject(t43387); Value i_23190 = get(t43387, NM(110), SITE(27651)); Value n3_23191 = get(t43387, NM(115), SITE(27652)); Value lit6_23192 = get(t43387, NM(204), SITE(27653)); Value z_23193 = get(t43387, NM(108), SITE(27654)); 
Value P14_23194 = ({ const Value t43388[] = {K_23186, x_23187, y_23188, m3_23189, ({ const Value t43389 = K_23186; ({ const Value t43390[] = {({ const Value t43391 = K_23186; ({ const Value t43392[] = {({ const Value t43393 = K_23186; ({ const Value t43394[] = {get(get(K_23186, NM(171), SITE(27655)), NM(78), SITE(27656)), G.BLACK9_2148, Value(0.5)}; invoke(t43393, NM(234), SITE(27657), t43394, uint32_t(3)); }); }), get(get(K_23186, NM(171), SITE(27658)), NM(274), SITE(27659)), ({ const Value t43395 = K_23186; ({ const Value t43396[] = {z_23193}; invoke(t43395, NM(292), SITE(27660), t43396, uint32_t(1)); }); })}; invoke(t43391, NM(234), SITE(27661), t43392, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t43397 = K_23186; ({ const Value t43398[] = {z_23193}; invoke(t43397, NM(292), SITE(27662), t43398, uint32_t(1)); }); })))))}; invoke(t43389, NM(233), SITE(27663), t43390, uint32_t(2)); }); })}; call(G.pen4_1889, undefined, t43388, uint32_t(5)); }); Value mat5_23195 = Value(function(w2638, "mat5", 1, {K_23186, z_23193}, 2)); Value h4_23196 = ({ const Value t43399[] = {get(get(K_23186, NM(119), SITE(27664)), NM(106), SITE(27665)), Value(765.0), i_23190}; call(G.hash_224, undefined, t43399, uint32_t(3)); });
(void)({ Value t43401 = get(K_23186, NM(128), SITE(27667)); ({ const Value t43400 = get(P14_23194, NM(239), SITE(27666)); set(t43401, NM(158), t43400, SITE(27668)); t43400; }); });
(void)({ const double t43402 = 0.7; set(get(K_23186, NM(128), SITE(27669)), NM(162), Value(t43402), SITE(27670)); t43402; });
{ double e_23198 = 0.0;
for (; ({ double t43404 = e_23198; (t43404 < (1.0 + double(i32((num(h4_23196) * 3.0)) | i32(0.0)))); }); (e_23198 = (e_23198 + 1.0))) {
if (less(({ const Value t43405[] = {i_23190, Value(e_23198), n3_23191}; call(G.hash_224, undefined, t43405, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t43406[] = {K_23186, P14_23194, mat5_23195, Value(({ double t43407 = (num(i_23190) * 5.0); (t43407 + e_23198); })), made(SHAPE(436), {Value((e_23198 * 6.4)), lit6_23192})}; call(G.rondavel_6235, undefined, t43406, uint32_t(5)); });
 } else { (void)({ const Value t43408[] = {K_23186, P14_23194, mat5_23195, Value(({ double t43409 = (num(i_23190) * 5.0); (t43409 + e_23198); })), made(SHAPE(437), {Value(((e_23198 * 6.4) - 2.0)), Value(5.6), lit6_23192, Value(false)})}; call(G.tinhouse_6236, undefined, t43408, uint32_t(5)); });
 }
} }
return undefined;
}
// bank7 71685
Value f2640(Value X_23224, Value sd_23212, Value world_23210) { Globals& G = *now_; 
double bend3_23225 = (34.0 * num(({ const Value t43495[] = {sd_23212, Value(615.0), Value((num(X_23224) / 1500.0))}; call(G.noise_225, undefined, t43495, uint32_t(3)); }))); Value on13_23226 = ({ const Value t43496[] = {({ const Value t43497 = world_23210; ({ const Value t43498[] = {X_23224, Value(function(w2641, "", 1, {}, 2))}; invoke(t43497, NM(302), SITE(27729), t43498, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_223, undefined, t43496, uint32_t(3)); }); double a2_23227 = (84.0 + (bend3_23225 * 0.4));
return listed({Value(a2_23227), ({ const Value t43499[] = {Value(a2_23227), Value((330.0 + (bend3_23225 * 2.4))), on13_23226}; call(G.mix3_221, undefined, t43499, uint32_t(3)); })});
}
// r 72768
Value f2697(Value e_23699, Value world_23686, Value n3_23685, Box* i_23694) { Globals& G = *now_; 
return ({ const Value t44378[] = {get(world_23686, NM(106), SITE(28305)), add(Value((2780.0 + (num(n3_23685) * 31.0))), e_23699), i_23694->v}; call(G.hash_224, undefined, t44378, uint32_t(3)); });
}
Value w2697(const Call& c) { (void)c; const Value world_23686 = c.fn->held_()[0]; const Value n3_23685 = c.fn->held_()[1]; Box* i_23694 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2697(c[0], world_23686, n3_23685, i_23694)); }
// stupas 75551
Value f2785(Value K_24466, Value z_24467, Value i0_24468, Value N8_24469, Value x02_24470, Value dx_24471, Value SP_24472, Value Y_24473) { Globals& G = *now_; 
const Value t46040 = listOf(element(G.FIELD2_2325, z_24467)); Value G16_24474 = element(t46040, 0.0); Value p_24475 = element(t46040, 1.0); Value lo_24476 = element(t46040, 2.0); Value hi_24477 = element(t46040, 3.0); Value pw_24478 = element(t46040, 4.0); Value sd_24479 = get(get(K_24466, NM(119), SITE(29274)), NM(106), SITE(29275)); double m3_24480 = ({ Value t46041 = get(K_24466, NM(181), SITE(29276)); (num(t46041) / num(add(z_24467, get(K_24466, NM(285), SITE(29277))))); }); const Value t46042 = K_24466; needObject(t46042); Value c2_24481 = get(t46042, NM(128), SITE(29278)); Value L3_24482 = get(t46042, NM(171), SITE(29279)); Value tone3_24483 = get(t46042, NM(284), SITE(29280)); Value mixc16_24484 = get(t46042, NM(234), SITE(29281)); Value css12_24485 = get(t46042, NM(233), SITE(29282)); Value air_24486 = ({ const Value t46043 = K_24466; ({ const Value t46044[] = {z_24467}; invoke(t46043, NM(292), SITE(29283), t46044, uint32_t(1)); }); }); Value mat5_24487 = Value(function(w2786, "mat5", 1, {css12_24485, mixc16_24484, tone3_24483, z_24467, L3_24482}, 2)); Value block7_24488 = ({ const Value t46045 = get(K_24466, NM(197), SITE(29284)); ({ const Value t46046[] = {Value(function(w2787, "", 1, {z_24467}, 2))}; invoke(t46045, NM(52), SITE(29285), t46046, uint32_t(1)); }); });
{ Box* i_24491 = box(Value((std::floor(((num(i0_24468) * num(dx_24471)) / num(G16_24474))) - 1.0)));
for (bool t46047 = false;; t46047 = true) { if (t46047) { i_24491 = box(i_24491->v); (i_24491->v = Value((num(i_24491->v) + 1.0)));
 } if (!({ Value t46048 = i_24491->v; less(t46048, Value((std::ceil(((num(add(i0_24468, N8_24469)) * num(dx_24471)) / num(G16_24474))) + 1.0)), 2); })) break;
{
Value r_24492 = Value(function(w2788, "r", 1, {sd_24479, z_24467, Value(reinterpret_cast<uint64_t>(i_24491), 0)}, 2)); double X_24493 = (num(({ Value t46049 = add(i_24491->v, Value(0.15)); add(t46049, Value((0.7 * num(f2788(Value(1.0), sd_24479, z_24467, i_24491))))); })) * num(G16_24474)); Value on13_24494 = ({ const Value t46050 = get(K_24466, NM(119), SITE(29286)); ({ const Value t46051[] = {Value(X_24493), Value(function(w2789, "", 1, {}, 2))}; invoke(t46050, NM(302), SITE(29287), t46051, uint32_t(2)); }); });
if (({ Value t46055 = f2788(Value(0.0), sd_24479, z_24467, i_24491); less(t46055, Value(({ double t46054 = (num(p_24475) * num(on13_24494)); (t46054 * (0.45 + (1.1 * num(({ const Value t46052[] = {({ const Value t46053[] = {sd_24479, Value(2311.0), Value((X_24493 / 1500.0))}; call(G.noise_225, undefined, t46053, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_223, undefined, t46052, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_24495 = ({ const Value t46056[] = {lo_24476, hi_24477, Value(Jpow(num(f2788(Value(2.0), sd_24479, z_24467, i_24491)), num(pw_24478)))}; call(G.mix3_221, undefined, t46056, uint32_t(3)); }); Value x_24496 = ({ const Value t46057 = K_24466; ({ const Value t46058[] = {Value(X_24493), z_24467}; invoke(t46057, NM(296), SITE(29288), t46058, uint32_t(2)); }); }); double big3_24497 = (num(h4_24495) * m3_24480);
if (truthy(({ const Value t46067 = ({ const Value t46064 = ({ const bool t46061 = (less(x_24496, Value((num(get(get(K_24466, NM(82), SITE(29289)), NM(7), SITE(29290))) - big3_24497)), 0) || less(x_24496, add(get(K_24466, NM(300), SITE(29291)), Value(big3_24497)), 1)); t46061 ? Value(t46061) : ({ const Value t46059 = block7_24488; ({ const Value t46060[] = {Value(function(w2790, "", 1, {Value(X_24493), z_24467}, 2))}; invoke(t46059, NM(55), SITE(29292), t46060, uint32_t(1)); }); }); }); truthy(t46064) ? t46064 : Value(!truthy(({ const Value t46062 = K_24466; ({ const Value t46063[] = {Value(X_24493), Value((less(z_24467, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t46062, NM(305), SITE(29293), t46063, uint32_t(2)); }); }))); }); truthy(t46067) ? t46067 : Value(less(({ const Value t46065 = get(K_24466, NM(78), SITE(29294)); ({ const Value t46066[] = {Value(X_24493), z_24467}; invoke(t46065, NM(306), SITE(29295), t46066, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_24498 = (less(h4_24495, Value((num(hi_24477) * 0.55)), 1) ? (less(f2788(Value(3.0), sd_24479, z_24467, i_24491), Value(0.4), 0) ? 3.0 : 1.0) : (less(f2788(Value(3.0), sd_24479, z_24467, i_24491), Value(0.34), 0) ? 0.0 : (less(f2788(Value(3.0), sd_24479, z_24467, i_24491), Value(0.62), 0) ? 1.0 : (less(f2788(Value(3.0), sd_24479, z_24467, i_24491), Value(0.88), 0) ? 2.0 : 4.0)))); Value P14_24499 = ({ const Value t46068[] = {K_24466, x_24496, add(element(Y_24473, ({ const Value t46069[] = {Value(Jround(((num(x_24496) - num(x02_24470)) / num(SP_24472)))), Value(0.0), Value((num(N8_24469) - 1.0))}; call(G.clamp4_220, undefined, t46069, uint32_t(3)); })), Value(1.0)), Value(m3_24480), ({ const Value t46070[] = {get(K_24466, NM(48), SITE(29296)), Value((0.62 * (1.0 - num(air_24486))))}; call(css12_24485, undefined, t46070, uint32_t(2)); }), Value((less(f2788(Value(4.0), sd_24479, z_24467, i_24491), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t46068, uint32_t(6)); });
(void)({ const double t46071 = 0.8; set(c2_24481, NM(162), Value(t46071), SITE(29297)); t46071; });
(void)f2782(K_24466, P14_24499, 0.0, h4_24495, Value(kind3_24498), mat5_24487, r_24492, 10.0, (big3_24497 > 17.0));
if ((less(get(L3_24482, NM(203), SITE(29298)), Value(0.05), 1) && ((kind3_24498 == 3.0) || less(f2788(Value(5.0), sd_24479, z_24467, i_24491), Value(0.12), 0)))) {
(void)({ const Value t46072[] = {K_24466, x_24496, ({ const Value t46073 = P14_24499; ({ const Value t46074[] = {Value((num(h4_24495) * 0.4))}; invoke(t46073, NM(241), SITE(29299), t46074, uint32_t(1)); }); }), Value(((big3_24497 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t46075 = (0.42 * num(get(L3_24482, NM(203), SITE(29300)))); (t46075 * (1.0 - num(air_24486))); }))}; call(G.glow2_2239, undefined, t46072, uint32_t(6)); });
}
}
} }
return undefined;
}
// over11 75715
Value f2803(Value K_24626, Value n3_24627, Value z_24628, Value i0_24629, Value N8_24630, Value x02_24631, Value dx_24632, Value SP_24633, Value Y_24634) { Globals& G = *now_; 
(void)({ const Value t46356 = G.view5_2299; ({ const Value t46357[] = {K_24626, n3_24627, z_24628, i0_24629, N8_24630, x02_24631, dx_24632, SP_24633, Y_24634}; invoke(t46356, NM(479), SITE(29481), t46357, uint32_t(9)); }); });
Value A3_24635 = ({ Value t46358 = get(K_24626, NM(372), SITE(29482)); element(t46358, get(K_24626, NM(373), SITE(29483))); }); Value B12_24636 = ({ Value t46359 = get(K_24626, NM(372), SITE(29484)); element(t46359, get(K_24626, NM(375), SITE(29485))); });
if (truthy(({ const bool t46360 = equal(z_24628, Value(15000.0)); !t46360 ? Value(t46360) : f2804(TX(1999), A3_24635, B12_24636); }))) {
(void)f2780(K_24626);
}
if (truthy(({ const Value t46361 = element(G.FIELD2_2325, z_24628); !truthy(t46361) ? t46361 : f2804(TX(2000), A3_24635, B12_24636); }))) {
(void)f2785(K_24626, z_24628, i0_24629, N8_24630, x02_24631, dx_24632, SP_24633, Y_24634);
}
if (truthy(({ const bool t46362 = ((equal(z_24628, Value(150.0)) || equal(z_24628, Value(95.0))) || equal(z_24628, Value(68.0))); !t46362 ? Value(t46362) : f2804(TX(2001), A3_24635, B12_24636); }))) {
(void)f2791(K_24626, z_24628, i0_24629, N8_24630, x02_24631, dx_24632, SP_24633, Y_24634);
}
if (truthy(({ const bool t46363 = (((equal(z_24628, Value(1800.0)) || equal(z_24628, Value(900.0))) || equal(z_24628, Value(480.0))) || equal(z_24628, Value(260.0))); !t46363 ? Value(t46363) : f2804(TX(1783), A3_24635, B12_24636); }))) {
(void)({ const Value t46364[] = {K_24626, z_24628, i0_24629, N8_24630, x02_24631, dx_24632, SP_24633, Y_24634}; call(G.skyline3_6287, undefined, t46364, uint32_t(8)); });
}
return undefined;
}
Value w2803(const Call& c) { (void)c;  return Value(f2803(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// hut6 77464
Value f2854(Value K_25120, Value x_25121, Value y_25122, Value m3_25123, Value o_25124) { Globals& G = *now_; 
Value R3_25125 = get(get(({ const Value t47350 = get(K_25120, NM(119), SITE(29982)); ({ const Value t47351[] = {get(o_25124, NM(83), SITE(29983))}; invoke(t47350, NM(87), SITE(29984), t47351, uint32_t(1)); }); }), NM(90), SITE(29985)), NM(1411), SITE(29986));
if (!truthy(R3_25125)) {
return ({ const Value t47352 = G.view4_2195; ({ const Value t47353[] = {K_25120, x_25121, y_25122, m3_25123, o_25124}; invoke(t47352, NM(1411), SITE(29987), t47353, uint32_t(5)); }); });
}
const Value t47354 = o_25124; needObject(t47354); Value i_25126 = get(t47354, NM(110), SITE(29988)); Value n3_25127 = get(t47354, NM(115), SITE(29989)); Value z_25128 = get(t47354, NM(108), SITE(29990)); Value lit6_25129 = get(t47354, NM(204), SITE(29991)); Value P14_25130 = ({ const Value t47355[] = {K_25120, x_25121, y_25122, m3_25123, ({ const Value t47356 = K_25120; ({ const Value t47357[] = {({ const Value t47358 = K_25120; ({ const Value t47359[] = {({ const Value t47360 = K_25120; ({ const Value t47361[] = {get(get(K_25120, NM(171), SITE(29992)), NM(78), SITE(29993)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t47360, NM(234), SITE(29994), t47361, uint32_t(3)); }); }), get(get(K_25120, NM(171), SITE(29995)), NM(274), SITE(29996)), ({ const Value t47362 = K_25120; ({ const Value t47363[] = {z_25128}; invoke(t47362, NM(292), SITE(29997), t47363, uint32_t(1)); }); })}; invoke(t47358, NM(234), SITE(29998), t47359, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t47364 = K_25120; ({ const Value t47365[] = {z_25128}; invoke(t47364, NM(292), SITE(29999), t47365, uint32_t(1)); }); })))))}; invoke(t47356, NM(233), SITE(30000), t47357, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t47355, uint32_t(5)); }); Value mat5_25131 = Value(function(w2855, "mat5", 1, {K_25120, z_25128}, 2)); Value r_25132 = Value(function(w2856, "r", 1, {i_25126, n3_25127}, 2));
(void)({ const double t47366 = 0.7; set(get(K_25120, NM(128), SITE(30001)), NM(162), Value(t47366), SITE(30002)); t47366; });
(void)({ lit6_25129; undefined; });
if (equal(R3_25125, TX(2025))) {
(void)({ double t47367 = (13.0 + (5.0 * num(f2856(Value(1.0), i_25126, n3_25127)))); f2852(K_25120, P14_25130, mat5_25131, r_25132, t47367, double(i32((num(f2856(Value(2.0), i_25126, n3_25127)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R3_25125, TX(1745))) {
{ Box* e_25135 = box(Value(0.0));
for (bool t47368 = false;; t47368 = true) { if (t47368) { e_25135 = box(e_25135->v); (e_25135->v = Value((num(e_25135->v) + 1.0)));
 } if (!({ Value t47369 = e_25135->v; less(t47369, Value((1.0 + double(i32((num(f2856(Value(3.0), i_25126, n3_25127)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q2_25136 = ({ const Value t47370[] = {K_25120, add(x_25121, Value(((num(e_25135->v) * 8.0) * num(m3_25123)))), y_25122, m3_25123, get(P14_25130, NM(239), SITE(30003))}; call(G.pen5_2238, undefined, t47370, uint32_t(5)); });
(void)({ Value t47372 = Value(function(w2857, "", 1, {r_25132, Value(reinterpret_cast<uint64_t>(e_25135), 0), i_25126, n3_25127}, 2)); double t47373 = (5.0 + (3.0 * num(f2856(add(Value(4.0), e_25135->v), i_25126, n3_25127)))); double t47374 = (3.0 + (2.6 * num(f2856(add(Value(9.0), e_25135->v), i_25126, n3_25127)))); Value t47375 = ({ Value t47371 = G.MUD_2364; element(t47371, double(i32((num(f2856(Value(20.0), i_25126, n3_25127)) * 4.0)) | i32(0.0))); }); f2853(K_25120, Q2_25136, mat5_25131, t47372, Value(t47373), Value(t47374), t47375, less(m3_25123, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t47376[] = {K_25120, P14_25130, mat5_25131, Value((num(i_25126) * 5.0)), made(SHAPE(449), {Value((-4.0)), Value((8.0 + (4.0 * num(f2856(Value(5.0), i_25126, n3_25127))))), ({ Value t47377 = G.LIME_2365; element(t47377, double(i32((num(f2856(Value(6.0), i_25126, n3_25127)) * 3.0)) | i32(0.0))); }), ({ Value t47378 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t47378, double(i32((num(f2856(Value(7.0), i_25126, n3_25127)) * 3.0)) | i32(0.0))); }), lit6_25129, Value(less(f2856(Value(8.0), i_25126, n3_25127), Value(0.5), 0))})}; call(G.tinhouse_6236, undefined, t47376, uint32_t(5)); });
}
}
return undefined;
}
Value w2854(const Call& c) { (void)c;  return Value(f2854(c[0], c[1], c[2], c[3], c[4])); }
// function 80232
Value w2886(const Call& c) { (void)c;   const double G16_25332 = num(c.fn->held_()[0]);  Value y_25358 = c[0]; 
return listed({listed({Value(0.25), y_25358}), listed({Value((G16_25332 - 0.25)), y_25358})});
}
// tree3 82691
Value f2910(Value K_25704, Value P14_25705, Value a2_25706, Value h4_25707, Value s2_25708, Value col_25709, Value kind3_25710) { Globals& G = *now_; if (missing(kind3_25710)) kind3_25710 = TX(2048); 
Value g_25711 = element(({ const Value t48564 = G.TREES_2511; const Value t48565 = kind3_25710; Value t48563 = element(t48564, t48565); if (!truthy(t48563)) { t48563 = ({ const Value t48566 = G.shapes6_2495; const Value t48567 = element(t48566, kind3_25710); call(t48567, t48566, nullptr, uint32_t(0)); }); put(t48564, t48565, t48563); } t48563; }), Jmod(std::fabs(num(s2_25708)), 4.0)); Value l_25712 = ({ const Value t48569 = ({ const bool t48568 = ((num(get(P14_25705, NM(235), SITE(30683))) * num(h4_25707)) < 62.0); !t48568 ? Value(t48568) : get(g_25711, NM(550), SITE(30684)); }); truthy(t48569) ? t48569 : g_25711; }); const Value t48570 = K_25704; needObject(t48570); Value c2_25713 = get(t48570, NM(128), SITE(30685));
(void)({ const Value t48571 = c2_25713; invoke(t48571, NM(159), SITE(30686), nullptr, uint32_t(0)); });
for (Walk t48572(get(l_25712, NM(208), SITE(30687))); t48572.next();) { Value q2_25714 = t48572.now();
(void)({ const Value t48573 = q2_25714; ({ const Value t48574[] = {Value(function(w2911, "", 2, {c2_25713, P14_25705, a2_25706, h4_25707}, 2))}; invoke(t48573, NM(21), SITE(30688), t48574, uint32_t(1)); }); });
}
(void)({ const Value t48575 = col_25709; set(c2_25713, NM(25), t48575, SITE(30689)); t48575; });
(void)({ const Value t48576 = c2_25713; invoke(t48576, NM(161), SITE(30690), nullptr, uint32_t(0)); });
if (truthy(get(g_25711, NM(209), SITE(30691)))) {
{
(void)({ const Value t48577 = c2_25713; invoke(t48577, NM(159), SITE(30692), nullptr, uint32_t(0)); });
(void)({ const Value t48578 = get(g_25711, NM(209), SITE(30693)); ({ const Value t48579[] = {Value(function(w2912, "", 2, {c2_25713, P14_25705, a2_25706, h4_25707}, 2))}; invoke(t48578, NM(21), SITE(30694), t48579, uint32_t(1)); }); });
(void)({ const Value t48586 = ({ const Value t48580 = K_25704; ({ const Value t48581[] = {({ const Value t48582 = K_25704; ({ const Value t48583[] = {({ const Value t48584 = get(K_25704, NM(171), SITE(30695)); ({ const Value t48585[] = {(equal(kind3_25710, TX(2049)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t48584, NM(267), SITE(30696), t48585, uint32_t(1)); }); }), get(get(K_25704, NM(171), SITE(30697)), NM(78), SITE(30698)), Value(0.14)}; invoke(t48582, NM(234), SITE(30699), t48583, uint32_t(3)); }); })}; invoke(t48580, NM(233), SITE(30700), t48581, uint32_t(1)); }); }); set(c2_25713, NM(25), t48586, SITE(30701)); t48586; });
(void)({ const Value t48587 = c2_25713; invoke(t48587, NM(161), SITE(30702), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P14_25705, NM(235), SITE(30703))) * num(h4_25707)) > 40.0) && !equal(kind3_25710, TX(2050)))) {
{
(void)({ const Value t48588 = c2_25713; invoke(t48588, NM(159), SITE(30704), nullptr, uint32_t(0)); });
for (Walk t48589(get(l_25712, NM(208), SITE(30705))); t48589.next();) { Value q2_25721 = t48589.now();
(void)({ const Value t48590 = q2_25721; ({ const Value t48591[] = {Value(function(w2913, "", 2, {c2_25713, P14_25705, a2_25706, h4_25707}, 2))}; invoke(t48590, NM(21), SITE(30706), t48591, uint32_t(1)); }); });
}
(void)({ const Value t48594 = ({ const Value t48592 = K_25704; ({ const Value t48593[] = {get(K_25704, NM(48), SITE(30707)), Value(0.28)}; invoke(t48592, NM(233), SITE(30708), t48593, uint32_t(2)); }); }); set(c2_25713, NM(158), t48594, SITE(30709)); t48594; });
(void)({ const double t48595 = 0.8; set(c2_25713, NM(162), Value(t48595), SITE(30710)); t48595; });
(void)({ const Value t48596 = c2_25713; invoke(t48596, NM(163), SITE(30711), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 83917
Value w2952(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25993 = c.fn->held_()[0]; const Value PX_25997 = c.fn->held_()[1]; const double z1_26005 = num(c.fn->held_()[2]); const Value PY_25998 = c.fn->held_()[3]; const Value K_25992 = c.fn->held_()[4];  Value X_26016 = c[0]; Value i_26017 = c[1]; 
return ({ const Value t49236 = c2_25993; const Value t49237 = element(t49236, (truthy(i_26017) ? TX(102) : TX(103))); ({ const Value t49238[] = {({ const Value t49239[] = {X_26016, Value(z1_26005)}; call(PX_25997, undefined, t49239, uint32_t(2)); }), ({ const Value t49240[] = {({ const Value t49241[] = {K_25992, X_26016}; call(G.levOf_2569, undefined, t49241, uint32_t(2)); }), Value(z1_26005)}; call(PY_25998, undefined, t49240, uint32_t(2)); })}; call(t49237, t49236, t49238, uint32_t(2)); }); });
}
// function 87323
Value w3014(const Call& c) { (void)c;   const Value q2_26494 = c.fn->held_()[0]; Box* k_26583 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_26584 = c[0]; 
return Value(({ double t50815 = ({ double t50812 = ({ double t50811 = ({ Value t50810 = ({ Value t50809 = get(q2_26494, NM(1582), SITE(31934)); element(t50809, k_26583->v); }); (num(t50810) - num(get(o_26584, NM(77), SITE(31935)))); }); (t50811 * num(get(o_26584, NM(114), SITE(31936)))); }); (t50812 - (num(get(o_26584, NM(58), SITE(31937))) / 2.0)); }); (t50815 < ({ double t50814 = (14.0 + (num(get(o_26584, NM(167), SITE(31938))) * 2.0)); (t50814 + (({ Value t50813 = get(o_26584, NM(167), SITE(31939)); (num(t50813) * num(get(o_26584, NM(167), SITE(31940)))); }) / 3.0)); })); }));
}
// t 89787
Value f3148(Value q2_27420, Value K_27402) { 
return ({ const Value t52718 = K_27402; ({ const Value t52719[] = {({ const Value t52720 = K_27402; ({ const Value t52721[] = {({ const Value t52722 = get(K_27402, NM(171), SITE(33107)); ({ const Value t52723[] = {q2_27420}; invoke(t52722, NM(267), SITE(33108), t52723, uint32_t(1)); }); }), get(get(K_27402, NM(171), SITE(33109)), NM(78), SITE(33110)), Value(0.1)}; invoke(t52720, NM(234), SITE(33111), t52721, uint32_t(3)); }); })}; invoke(t52718, NM(233), SITE(33112), t52719, uint32_t(1)); }); });
}
// rock3 89826
Value f3155(double z_27459, double u_27460, Value K_27422, Value Q2_27423, Value mixc16_27427, Value fog_27439, Value day17_27434) { 
return ({ Value t52808 = ({ const Value t52806[] = {f3150(u_27460, mixc16_27427, day17_27434), fog_27439, Value((u_27460 * 0.4))}; call(mixc16_27427, undefined, t52806, uint32_t(3)); }); f3055(K_27422, Q2_27423, Value(z_27459), t52808, ({ const Value t52807[] = {f3151(u_27460, mixc16_27427, day17_27434), fog_27439, Value((u_27460 * 0.3))}; call(mixc16_27427, undefined, t52807, uint32_t(3)); })); });
}
// G16 91247
Value f3264(Value X_28277, Value world_28269) { 
return ({ const Value t54587 = world_28269; ({ const Value t54588[] = {X_28277}; invoke(t54587, NM(40), SITE(34318), t54588, uint32_t(1)); }); });
}
// over15 92723
Value f3325(Value K_28730, Value n3_28731, Value z_28732, Value i0_28733, Value N8_28734, Value x02_28735, Value dx_28736, Value SP_28737, Value Y_28738) { Globals& G = *now_; 
const Value t55676 = K_28730; needObject(t55676); Value c2_28739 = get(t55676, NM(128), SITE(34941)); Value L3_28740 = get(t55676, NM(171), SITE(34942)); Value world_28741 = get(t55676, NM(119), SITE(34943)); Value f3_28742 = get(t55676, NM(181), SITE(34944)); Value dz_28743 = get(t55676, NM(285), SITE(34945)); Value PX_28744 = get(t55676, NM(296), SITE(34946)); Value PY_28745 = get(t55676, NM(297), SITE(34947)); Value css12_28746 = get(t55676, NM(233), SITE(34948)); Value mixc16_28747 = get(t55676, NM(234), SITE(34949)); Value right_28748 = get(t55676, NM(300), SITE(34950)); Value box10_28749 = get(t55676, NM(82), SITE(34951)); Value RG_28750 = get(t55676, NM(372), SITE(34952)); Value ra_28751 = get(t55676, NM(373), SITE(34953)); Value rb_28752 = get(t55676, NM(375), SITE(34954)); Value rt_28753 = get(t55676, NM(1468), SITE(34955)); double moon3_28754 = 1.0; Value cold3_28755 = (truthy(get(element(get(K_28730, NM(372), SITE(34960)), ra_28751), NM(281), SITE(34961))) ? Value((truthy(get(element(get(K_28730, NM(372), SITE(34956)), rb_28752), NM(281), SITE(34957))) ? 1.0 : (1.0 - num(rt_28753)))) : (truthy(get(element(get(K_28730, NM(372), SITE(34958)), rb_28752), NM(281), SITE(34959))) ? rt_28753 : Value(0.0))); Value sd_28758 = get(world_28741, NM(106), SITE(34962)); Value z2_28759 = ({ const Value t55678 = ({ Value t55677 = G.Zs_2909; element(t55677, add(n3_28731, Value(1.0))); }); truthy(t55678) ? t55678 : Value(40.0); }); Value ground5_28760 = ({ const Value t55679 = L3_28740; ({ const Value t55680[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t55679, NM(267), SITE(34963), t55680, uint32_t(1)); }); });
if ((less(z_28732, Value(100.0), 3) && less(get(L3_28740, NM(263), SITE(34964)), Value(0.02), 1))) {
{
Value side7_28767 = ({ const Value t55681[] = {Value((num(get(L3_28740, NM(84), SITE(34965))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t55681, uint32_t(3)); }); double S_2_28768 = ({ const double t55682 = Jsign(num(side7_28767)); truthy(t55682) ? t55682 : 1.0; }); double A3_28769 = std::fabs(num(side7_28767));
if ((A3_28769 > 0.05)) {
{
(void)({ const Value t55683 = c2_28739; invoke(t55683, NM(159), SITE(34966), nullptr, uint32_t(0)); });
Value D9_28770 = ({ const Value t55685 = G.over15_6457; Value t55684 = get(t55685, NM(217), SITE(34967)); if (!truthy(t55684)) { t55684 = ({ const Value t55686[] = {Value(600.0)}; construct(global(NM(510), SITE(34969)), t55686, uint32_t(1)); }); set(t55685, NM(217), t55684, SITE(34968)); } t55684; });
{ double i_28772 = 0.0;
for (; less(Value(i_28772), N8_28734, 0); (i_28772 = (i_28772 + 1.0))) {
{
double v_28773 = 0.0;
{ double e_28774 = (-3.0);
for (; (e_28774 <= 3.0); (e_28774 = (e_28774 + 1.0))) {
{
Value a2_28775 = ({ const Value t55689[] = {Value(({ double t55690 = i_28772; (t55690 + e_28774); })), Value(0.0), Value((num(N8_28734) - 2.0))}; call(G.clamp4_220, undefined, t55689, uint32_t(3)); });
(void)(v_28773 = ({ double t55692 = v_28773; (t55692 + (({ Value t55691 = element(Y_28738, add(a2_28775, Value(1.0))); (num(t55691) - num(element(Y_28738, a2_28775))); }) * (-S_2_28768))); }));
}
} }
(void)({ double t55695 = i_28772; ({ const Value t55694 = ({ const Value t55693[] = {Value(((v_28773 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp4_220, undefined, t55693, uint32_t(3)); }); put(D9_28770, Value(t55695), t55694); t55694; }); });
}
} }
double dark5_28771 = ({ double t55701 = ({ double t55698 = (({ double t55697 = (0.46 - (0.1 * num(cold3_28755))); (t55697 + (0.34 * num(({ const Value t55696 = get(L3_28740, NM(450), SITE(34970)); truthy(t55696) ? t55696 : Value(0.0); })))); }) * A3_28769); (t55698 * num(get(L3_28740, NM(263), SITE(34971)))); }); (t55701 * (1.0 - (0.85 * num(({ const Value t55699 = K_28730; ({ const Value t55700[] = {z_28732}; invoke(t55699, NM(292), SITE(34972), t55700, uint32_t(1)); }); }))))); });
if (less(z_28732, Value(1000.0), 1)) {
{
double G16_28776 = (num(z_28732) * 0.11); double m3_28777 = (num(f3_28742) / num(add(z_28732, dz_28743))); double a2_28778 = (std::floor((({ Value t55704 = get(K_28730, NM(77), SITE(34973)); (num(t55704) - (({ Value t55703 = ({ const Value t55702[] = {get(K_28730, NM(77), SITE(34974)), z_28732}; call(PX_28744, undefined, t55702, uint32_t(2)); }); (num(t55703) - num(get(box10_28749, NM(7), SITE(34975)))); }) / m3_28777)); }) / G16_28776)) - 1.0); double b_28779 = (std::ceil((num(({ Value t55706 = get(K_28730, NM(77), SITE(34976)); add(t55706, Value(((num(right_28748) - num(({ const Value t55705[] = {get(K_28730, NM(77), SITE(34977)), z_28732}; call(PX_28744, undefined, t55705, uint32_t(2)); }))) / m3_28777))); })) / G16_28776)) + 1.0);
{ Box* i_28780 = box(Value(a2_28778));
for (bool t55707 = false;; t55707 = true) { if (t55707) { i_28780 = box(i_28780->v); (i_28780->v = Value((num(i_28780->v) + 1.0)));
 } if (!less(i_28780->v, Value(b_28779), 2)) break;
{
double X_28782 = (num(({ Value t55708 = add(i_28780->v, Value(0.15)); add(t55708, Value((0.7 * num(f3328(1.0, sd_28758, n3_28731, i_28780))))); })) * G16_28776); Value x_28783 = ({ const Value t55709[] = {Value(X_28782), z_28732}; call(PX_28744, undefined, t55709, uint32_t(2)); }); Value y_28784 = add(f3327(X_28782, Y_28738, N8_28734, dx_28736, i0_28733), Value(0.5)); double d_28785 = (((0.1 + (0.1 * num(f3328(2.0, sd_28758, n3_28731, i_28780)))) * num(z_28732)) * m3_28777); double w_28786 = (((0.035 + (0.05 * num(f3328(3.0, sd_28758, n3_28731, i_28780)))) * num(z_28732)) * m3_28777); double o_28787 = (((0.35 + (0.6 * num(f3328(4.0, sd_28758, n3_28731, i_28780)))) * d_28785) * (-S_2_28768));
if (less(f3328(0.0, sd_28758, n3_28731, i_28780), Value(0.5), 1)) {
continue;
}
(void)({ const Value t55710 = c2_28739; ({ const Value t55711[] = {x_28783, f3329(0.0, X_28782, m3_28777, Y_28738, N8_28734, dx_28736, i0_28733)}; invoke(t55710, NM(166), SITE(34978), t55711, uint32_t(2)); }); });
(void)({ const Value t55712 = c2_28739; ({ const Value t55713[] = {Value((num(x_28783) - ((S_2_28768 * w_28786) * 0.5))), f3329((((-S_2_28768) * w_28786) * 0.5), X_28782, m3_28777, Y_28738, N8_28734, dx_28736, i0_28733), Value((num(x_28783) - (S_2_28768 * w_28786))), f3329(((-S_2_28768) * w_28786), X_28782, m3_28777, Y_28738, N8_28734, dx_28736, i0_28733)}; invoke(t55712, NM(212), SITE(34979), t55713, uint32_t(4)); }); });
(void)({ const Value t55714 = c2_28739; ({ const Value t55715[] = {Value(((num(x_28783) - (S_2_28768 * w_28786)) + (o_28787 * 0.2))), add(y_28784, Value((d_28785 * 0.5))), Value((num(add(x_28783, Value(o_28787))) - ((S_2_28768 * w_28786) * 0.5))), add(y_28784, Value(d_28785))}; invoke(t55714, NM(212), SITE(34980), t55715, uint32_t(4)); }); });
(void)({ const Value t55716 = c2_28739; ({ const Value t55717[] = {add(x_28783, Value((o_28787 * 0.1))), add(y_28784, Value((d_28785 * 0.55))), x_28783, y_28784}; invoke(t55716, NM(212), SITE(34981), t55717, uint32_t(4)); }); });
(void)({ const Value t55718 = c2_28739; invoke(t55718, NM(164), SITE(34982), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t55721 = ({ const Value t55719[] = {({ const Value t55720[] = {get(L3_28740, NM(78), SITE(34983)), G.BLACK19_2888, Value(0.55)}; call(mixc16_28747, undefined, t55720, uint32_t(3)); }), Value((0.22 * dark5_28771))}; call(css12_28746, undefined, t55719, uint32_t(2)); }); set(c2_28739, NM(25), t55721, SITE(34984)); t55721; });
(void)({ const Value t55722 = c2_28739; invoke(t55722, NM(161), SITE(34985), nullptr, uint32_t(0)); });
(void)({ const Value t55723 = c2_28739; invoke(t55723, NM(159), SITE(34986), nullptr, uint32_t(0)); });
}
}
{ double i_28791 = 0.0;
for (; less(Value(i_28791), N8_28734, 0); (i_28791 = (i_28791 + 1.0))) {
(void)({ const Value t55725 = c2_28739; const Value t55726 = element(t55725, (truthy(i_28791) ? TX(102) : TX(103))); ({ const Value t55727[] = {add(x02_28735, Value((i_28791 * num(SP_28737)))), add(element(Y_28738, i_28791), Value(0.4))}; call(t55726, t55725, t55727, uint32_t(2)); }); });
} }
{ double i_28792 = (num(N8_28734) - 1.0);
for (; (i_28792 >= 0.0); (i_28792 = (i_28792 - 1.0))) {
(void)({ const Value t55729 = c2_28739; ({ const Value t55730[] = {add(x02_28735, Value((i_28792 * num(SP_28737)))), ({ Value t55733 = add(element(Y_28738, i_28792), Value(0.4)); add(t55733, Value(({ Value t55732 = element(D9_28770, i_28792); (num(t55732) * (17.0 + (5.0 * num(({ const Value t55731[] = {sd_28758, add(Value(3010.0), n3_28731), Value((num(add(i0_28733, Value(i_28792))) / 7.0))}; call(G.noise_225, undefined, t55731, uint32_t(3)); }))))); }))); })}; invoke(t55729, NM(165), SITE(34987), t55730, uint32_t(2)); }); });
} }
(void)({ const Value t55734 = c2_28739; invoke(t55734, NM(164), SITE(34988), nullptr, uint32_t(0)); });
(void)({ const Value t55737 = ({ const Value t55735[] = {({ const Value t55736[] = {get(L3_28740, NM(78), SITE(34989)), G.BLACK19_2888, Value(0.55)}; call(mixc16_28747, undefined, t55736, uint32_t(3)); }), Value(dark5_28771)}; call(css12_28746, undefined, t55735, uint32_t(2)); }); set(c2_28739, NM(25), t55737, SITE(34990)); t55737; });
(void)({ const Value t55738 = c2_28739; invoke(t55738, NM(161), SITE(34991), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3207(K_28730, n3_28731, z_28732, z2_28759);
if (equal(n3_28731, Value(3.0))) {
(void)f3261(K_28730);
}
if ((less(z_28732, Value(1000.0), 1) || less(z_28732, Value(60.0), 0))) {
return undefined;
}
Value sun_28762 = listed({get(L3_28740, NM(84), SITE(34992)), Value((-std::cos(std::asin(num(({ const Value t55739[] = {get(L3_28740, NM(84), SITE(34993)), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t55739, uint32_t(3)); }))))))});
{
double G16_28794 = (num(z_28732) * 0.44); const Value t55740 = listOf(f3330(G16_28794, K_28730, PX_28744, z_28732, box10_28749, dz_28743, f3_28742, right_28748)); Value a2_28795 = element(t55740, 0.0); Value b_28796 = element(t55740, 1.0); Value l_28797 = Value(array());
{ Box* i_28798 = box(a2_28795);
for (bool t55741 = false;; t55741 = true) { if (t55741) { i_28798 = box(i_28798->v); (i_28798->v = Value((num(i_28798->v) + 1.0)));
 } if (!less(i_28798->v, b_28796, 2)) break;
{ Box* e_28799 = box(Value(0.0));
for (bool t55742 = false;; t55742 = true) { if (t55742) { e_28799 = box(e_28799->v); (e_28799->v = Value((num(e_28799->v) + 1.0)));
 } if (!less(e_28799->v, Value(3.0), 0)) break;
{
double X_28801 = (num(({ Value t55743 = i_28798->v; add(t55743, f3331(1.0, sd_28758, n3_28731, e_28799, i_28798)); })) * G16_28794);
if ((({ Value t55745 = f3331(0.0, sd_28758, n3_28731, e_28799, i_28798); less(t55745, ({ Value t55744 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t55744, e_28799->v); }), 1); }) || less(({ const Value t55746 = world_28741; ({ const Value t55747[] = {Value(X_28801), Value(function(w3332, "", 1, {}, 2))}; invoke(t55746, NM(302), SITE(34994), t55747, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half5_28802 = ((num(z_28732) - num(z2_28759)) / 2.0); double R3_28803 = (half5_28802 * (truthy(e_28799->v) ? (0.1 + (0.16 * num(f3331(2.0, sd_28758, n3_28731, e_28799, i_28798)))) : (0.3 + (0.55 * Jpow(num(f3331(2.0, sd_28758, n3_28731, e_28799, i_28798)), 1.5))))); Value zc_28804 = ({ const Value t55748[] = {add(z2_28759, Value((R3_28803 * 1.12))), Value((num(z_28732) - (R3_28803 * 1.12))), f3331(3.0, sd_28758, n3_28731, e_28799, i_28798)}; call(G.mix3_221, undefined, t55748, uint32_t(3)); });
if (((((less(({ const Value t55749 = get(K_28730, NM(78), SITE(34995)); ({ const Value t55750[] = {Value(X_28801), zc_28804}; invoke(t55749, NM(306), SITE(34996), t55750, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t55751 = get(K_28730, NM(78), SITE(34997)); ({ const Value t55752[] = {Value((X_28801 + (R3_28803 * 1.3))), zc_28804}; invoke(t55751, NM(306), SITE(34998), t55752, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t55753 = get(K_28730, NM(78), SITE(34999)); ({ const Value t55754[] = {Value((X_28801 - (R3_28803 * 1.3))), zc_28804}; invoke(t55753, NM(306), SITE(35000), t55754, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t55755[] = {world_28741, Value(X_28801), zc_28804}; call(G.levelled_2674, undefined, t55755, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t55758 = ({ const Value t55756[] = {world_28741, Value((X_28801 + R3_28803)), zc_28804}; call(G.levelled_2674, undefined, t55756, uint32_t(3)); }); add(t55758, ({ const Value t55757[] = {world_28741, Value((X_28801 - R3_28803)), zc_28804}; call(G.levelled_2674, undefined, t55757, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_28805 = ({ const Value t55759 = K_28730; ({ const Value t55760[] = {({ const Value t55761 = get(K_28730, NM(78), SITE(35001)); ({ const Value t55762[] = {Value(X_28801), z2_28759}; invoke(t55761, NM(53), SITE(35002), t55762, uint32_t(2)); }); }), z2_28759}; invoke(t55759, NM(297), SITE(35003), t55760, uint32_t(2)); }); }); Value H6_28806 = ({ const Value t55763 = get(K_28730, NM(78), SITE(35004)); ({ const Value t55764[] = {Value(X_28801), zc_28804}; invoke(t55763, NM(53), SITE(35005), t55764, uint32_t(2)); }); }); Value y12_28807 = ({ const Value t55765[] = {H6_28806, Value((num(zc_28804) - R3_28803))}; call(PY_28745, undefined, t55765, uint32_t(2)); }); Value y2_28808 = ({ const Value t55766[] = {H6_28806, add(zc_28804, Value(R3_28803))}; call(PY_28745, undefined, t55766, uint32_t(2)); }); Value x_28809 = ({ const Value t55767[] = {Value(X_28801), zc_28804}; call(PX_28744, undefined, t55767, uint32_t(2)); }); double rx_28810 = ({ double t55768 = (R3_28803 * num(f3_28742)); (t55768 / num(add(zc_28804, dz_28743))); });
(void)({ lo_28805; undefined; });
if (((((((num(y12_28807) - num(y2_28808)) < 0.7) || (rx_28810 < 1.6)) || less(x_28809, Value((num(get(box10_28749, NM(7), SITE(35006))) - (rx_28810 * 1.3))), 0)) || less(x_28809, add(right_28748, Value((rx_28810 * 1.3))), 1)) || less(y2_28808, Value((num(f3327(X_28801, Y_28738, N8_28734, dx_28736, i0_28733)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t55769 = l_28797; ({ const Value t55770[] = {listed({x_28809, Value((num(add(y12_28807, y2_28808)) / 2.0)), Value(rx_28810), Value(((num(y12_28807) - num(y2_28808)) / 2.0)), Value(((less(f3331(6.0, sd_28758, n3_28731, e_28799, i_28798), Value(0.62), 0) && (R3_28803 > (num(z_28732) * 0.03))) ? 1.0 : 0.0))})}; invoke(t55769, NM(2), SITE(35007), t55770, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_28797, SITE(35008)))) {
{
Value d_28814 = get(L3_28740, NM(263), SITE(35009));
(void)f3333(1.16, MISSING, MISSING, c2_28739, l_28797);
(void)({ const Value t55775 = ({ const Value t55771[] = {({ const Value t55772 = K_28730; ({ const Value t55773[] = {z_28732, ({ const Value t55774[] = {ground5_28760, G.WHITE22_2887, Value(0.16)}; call(mixc16_28747, undefined, t55774, uint32_t(3)); })}; invoke(t55772, NM(284), SITE(35010), t55773, uint32_t(2)); }); }), Value((0.55 * moon3_28754))}; call(css12_28746, undefined, t55771, uint32_t(2)); }); set(c2_28739, NM(25), t55775, SITE(35011)); t55775; });
(void)({ const Value t55776 = c2_28739; invoke(t55776, NM(161), SITE(35012), nullptr, uint32_t(0)); });
(void)f3333(1.0, MISSING, MISSING, c2_28739, l_28797);
(void)({ const Value t55782 = ({ const Value t55777[] = {({ const Value t55778[] = {({ const Value t55779 = K_28730; ({ const Value t55780[] = {z_28732, ground5_28760}; invoke(t55779, NM(284), SITE(35013), t55780, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t55781 = get(L3_28740, NM(450), SITE(35014)); truthy(t55781) ? t55781 : Value(0.0); })))) * num(d_28814))))}; call(mixc16_28747, undefined, t55778, uint32_t(3)); }), Value(moon3_28754)}; call(css12_28746, undefined, t55777, uint32_t(2)); }); set(c2_28739, NM(25), t55782, SITE(35015)); t55782; });
(void)({ const Value t55783 = c2_28739; invoke(t55783, NM(161), SITE(35016), nullptr, uint32_t(0)); });
(void)f3333(0.74, ((-num(element(sun_28762, 0.0))) * 0.22), 0.16, c2_28739, l_28797);
(void)({ const Value t55788 = ({ const Value t55784[] = {({ const Value t55785 = K_28730; ({ const Value t55786[] = {z_28732, ({ const Value t55787[] = {ground5_28760, G.BLACK19_2888, Value(0.16)}; call(mixc16_28747, undefined, t55787, uint32_t(3)); })}; invoke(t55785, NM(284), SITE(35017), t55786, uint32_t(2)); }); }), Value(moon3_28754)}; call(css12_28746, undefined, t55784, uint32_t(2)); }); set(c2_28739, NM(25), t55788, SITE(35018)); t55788; });
(void)({ const Value t55789 = c2_28739; invoke(t55789, NM(161), SITE(35019), nullptr, uint32_t(0)); });
if (less(cold3_28755, Value(0.02), 1)) {
{
(void)({ const Value t55790 = c2_28739; invoke(t55790, NM(159), SITE(35020), nullptr, uint32_t(0)); });
for (Walk t55791(l_28797); t55791.next();) { const Value t55792 = listOf(t55791.now()); Value x_28822 = element(t55792, 0.0); Value y_28823 = element(t55792, 1.0); Value rx_28824 = element(t55792, 2.0); Value ry_28825 = element(t55792, 3.0); Value ice_28826 = element(t55792, 4.0);
if (truthy(ice_28826)) {
{
(void)({ const Value t55793 = c2_28739; ({ const Value t55794[] = {Value(({ double t55795 = (num(x_28822) - ((num(element(sun_28762, 0.0)) * 0.3) * num(rx_28824))); (t55795 + (num(rx_28824) * 0.6)); })), add(y_28823, Value((0.24 * num(ry_28825))))}; invoke(t55793, NM(166), SITE(35021), t55794, uint32_t(2)); }); });
(void)({ const Value t55796 = c2_28739; ({ const Value t55797[] = {Value((num(x_28822) - ((num(element(sun_28762, 0.0)) * 0.3) * num(rx_28824)))), add(y_28823, Value((0.24 * num(ry_28825)))), Value((num(rx_28824) * 0.6)), Value((num(ry_28825) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t55796, NM(160), SITE(35022), t55797, uint32_t(7)); }); });
}
}
}
(void)({ const Value t55803 = ({ const Value t55798[] = {({ const Value t55799 = K_28730; ({ const Value t55800[] = {z_28732, ({ const Value t55801 = L3_28740; ({ const Value t55802[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t55801, NM(267), SITE(35023), t55802, uint32_t(1)); }); })}; invoke(t55799, NM(284), SITE(35024), t55800, uint32_t(2)); }); }), Value((0.62 * num(cold3_28755)))}; call(css12_28746, undefined, t55798, uint32_t(2)); }); set(c2_28739, NM(25), t55803, SITE(35025)); t55803; });
(void)({ const Value t55804 = c2_28739; invoke(t55804, NM(161), SITE(35026), nullptr, uint32_t(0)); });
}
}
(void)f3333(1.04, MISSING, MISSING, c2_28739, l_28797);
(void)({ const Value t55806 = ({ const Value t55805[] = {get(K_28730, NM(32), SITE(35027)), Value((0.34 * moon3_28754))}; call(css12_28746, undefined, t55805, uint32_t(2)); }); set(c2_28739, NM(158), t55806, SITE(35028)); t55806; });
(void)({ const double t55807 = 0.8; set(c2_28739, NM(162), Value(t55807), SITE(35029)); t55807; });
(void)({ const Value t55808 = c2_28739; invoke(t55808, NM(163), SITE(35030), nullptr, uint32_t(0)); });
}
}
if (less(get(L3_28740, NM(263), SITE(35031)), Value(0.05), 1)) {
{
double g_28827 = (num(z_28732) * 0.085); const Value t55809 = listOf(f3330(g_28827, K_28730, PX_28744, z_28732, box10_28749, dz_28743, f3_28742, right_28748)); Value p0_28828 = element(t55809, 0.0); Value p1_28829 = element(t55809, 1.0); double S37_28830 = (less(element(sun_28762, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark5_28831 = Value(array()); Value pale2_28832 = Value(array());
{ Box* i_28834 = box(p0_28828);
for (bool t55810 = false;; t55810 = true) { if (t55810) { i_28834 = box(i_28834->v); (i_28834->v = Value((num(i_28834->v) + 1.0)));
 } if (!less(i_28834->v, p1_28829, 2)) break;
{ Box* e_28835 = box(Value(0.0));
for (bool t55811 = false;; t55811 = true) { if (t55811) { e_28835 = box(e_28835->v); (e_28835->v = Value((num(e_28835->v) + 1.0)));
 } if (!less(e_28835->v, Value(2.0), 0)) break;
{

if (less(f3334(0.0, sd_28758, n3_28731, e_28835, i_28834), Value(0.5), 1)) {
continue;
}
double X_28837 = (num(({ Value t55812 = i_28834->v; add(t55812, f3334(1.0, sd_28758, n3_28731, e_28835, i_28834)); })) * g_28827); Value zc_28838 = ({ const Value t55813[] = {add(z2_28759, Value(1.0)), Value((num(z_28732) - 1.0)), f3334(2.0, sd_28758, n3_28731, e_28835, i_28834)}; call(G.mix3_221, undefined, t55813, uint32_t(3)); }); double R3_28839 = (num(z_28732) * (0.003 + (0.009 * Jpow(num(f3334(3.0, sd_28758, n3_28731, e_28835, i_28834)), 2.0))));
if ((less(({ const Value t55814 = get(K_28730, NM(78), SITE(35032)); ({ const Value t55815[] = {Value(X_28837), zc_28838}; invoke(t55814, NM(306), SITE(35033), t55815, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t55816[] = {world_28741, Value(X_28837), zc_28838}; call(G.levelled_2674, undefined, t55816, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_28840 = ({ const Value t55817[] = {Value(X_28837), zc_28838}; call(PX_28744, undefined, t55817, uint32_t(2)); }); Value y_28841 = ({ const Value t55818[] = {({ const Value t55819 = get(K_28730, NM(78), SITE(35034)); ({ const Value t55820[] = {Value(X_28837), zc_28838}; invoke(t55819, NM(53), SITE(35035), t55820, uint32_t(2)); }); }), zc_28838}; call(PY_28745, undefined, t55818, uint32_t(2)); }); double rx_28842 = ({ double t55821 = (R3_28839 * num(f3_28742)); (t55821 / num(add(zc_28838, dz_28743))); });
if ((less(y_28841, add(f3327(X_28837, Y_28738, N8_28734, dx_28736, i0_28733), Value(1.5)), 0) || (rx_28842 < 0.8))) {
continue;
}
(void)({ const Value t55822 = dark5_28831; ({ const Value t55823[] = {x_28840, y_28841, Value(rx_28842)}; invoke(t55822, NM(2), SITE(35036), t55823, uint32_t(3)); }); });
(void)({ const Value t55824 = pale2_28832; ({ const Value t55825[] = {Value((num(x_28840) - ((S37_28830 * rx_28842) * 0.5))), add(y_28841, Value((rx_28842 * 0.16))), Value((rx_28842 * 0.8))}; invoke(t55824, NM(2), SITE(35037), t55825, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t55830 = ({ const Value t55826[] = {({ const Value t55827 = K_28730; ({ const Value t55828[] = {z_28732, ({ const Value t55829[] = {ground5_28760, G.WHITE22_2887, Value(0.13)}; call(mixc16_28747, undefined, t55829, uint32_t(3)); })}; invoke(t55827, NM(284), SITE(35038), t55828, uint32_t(2)); }); }), Value((0.8 * num(get(L3_28740, NM(263), SITE(35039)))))}; call(css12_28746, undefined, t55826, uint32_t(2)); }); set(c2_28739, NM(25), t55830, SITE(35040)); t55830; });
(void)f3335(pale2_28832, 0.2, c2_28739);
(void)({ const Value t55836 = ({ const Value t55831[] = {({ const Value t55832[] = {({ const Value t55833 = K_28730; ({ const Value t55834[] = {z_28732, ground5_28760}; invoke(t55833, NM(284), SITE(35041), t55834, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t55835 = get(L3_28740, NM(450), SITE(35042)); truthy(t55835) ? t55835 : Value(0.0); })))))}; call(mixc16_28747, undefined, t55832, uint32_t(3)); }), Value((0.75 * num(get(L3_28740, NM(263), SITE(35043)))))}; call(css12_28746, undefined, t55831, uint32_t(2)); }); set(c2_28739, NM(25), t55836, SITE(35044)); t55836; });
(void)f3335(dark5_28831, 0.15, c2_28739);
}
}
}
return undefined;
}
Value w3325(const Call& c) { (void)c;  return Value(f3325(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 92930
Value w3346(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28911 = c.fn->held_()[0]; const Value o_28912 = c.fn->held_()[1];  Value c2_28921 = c[0]; Value dim12_28922 = c[1]; 
Value lw_28923 = get(c2_28921, NM(162), SITE(35169));
for (Walk t55982(listed({Value((-1.14)), Value(1.14)})); t55982.next();) { Value x_28924 = t55982.now();
{
(void)({ const Value t55983 = c2_28921; invoke(t55983, NM(159), SITE(35170), nullptr, uint32_t(0)); });
(void)({ const Value t55984 = c2_28921; ({ const Value t55985[] = {x_28924, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU52_2885)}; invoke(t55984, NM(175), SITE(35171), t55985, uint32_t(5)); }); });
(void)({ const Value t55988 = ({ const Value t55986 = K_28911; ({ const Value t55987[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t55986, NM(233), SITE(35172), t55987, uint32_t(2)); }); }); set(c2_28921, NM(25), t55988, SITE(35173)); t55988; });
(void)({ const Value t55989 = c2_28921; invoke(t55989, NM(161), SITE(35174), nullptr, uint32_t(0)); });
(void)({ const Value t55991 = ({ const Value t55990[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim12_28922, undefined, t55990, uint32_t(1)); }); set(c2_28921, NM(158), t55991, SITE(35175)); t55991; });
(void)({ const double t55992 = 0.09; set(c2_28921, NM(162), Value(t55992), SITE(35176)); t55992; });
(void)({ const Value t55993 = c2_28921; invoke(t55993, NM(163), SITE(35177), nullptr, uint32_t(0)); });
(void)({ const double t55994 = Jmax(0.025, num(lw_28923)); set(c2_28921, NM(162), Value(t55994), SITE(35178)); t55994; });
(void)({ const Value t55995 = c2_28921; invoke(t55995, NM(159), SITE(35179), nullptr, uint32_t(0)); });
{ double e_28925 = 0.0;
for (; (e_28925 < 8.0); (e_28925 = (e_28925 + 1.0))) {
{
double a2_28926 = ({ double t55999 = ({ double t55997 = (e_28925 / 8.0); (t55997 * G.TAU52_2885); }); (t55999 - (num(({ const Value t55998 = get(o_28912, NM(543), SITE(35180)); truthy(t55998) ? t55998 : Value(0.0); })) / 0.41)); });
(void)({ const Value t56000 = c2_28921; ({ const Value t56001[] = {add(x_28924, Value((0.1 * std::cos(a2_28926)))), Value((0.41 + (0.1 * std::sin(a2_28926))))}; invoke(t56000, NM(166), SITE(35181), t56001, uint32_t(2)); }); });
(void)({ const Value t56002 = c2_28921; ({ const Value t56003[] = {add(x_28924, Value((0.33 * std::cos(a2_28926)))), Value((0.41 + (0.33 * std::sin(a2_28926))))}; invoke(t56002, NM(165), SITE(35182), t56003, uint32_t(2)); }); });
}
} }
(void)({ const Value t56004 = c2_28921; invoke(t56004, NM(163), SITE(35183), nullptr, uint32_t(0)); });
(void)({ const Value t56005 = c2_28921; invoke(t56005, NM(159), SITE(35184), nullptr, uint32_t(0)); });
(void)({ const Value t56006 = c2_28921; ({ const Value t56007[] = {x_28924, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU52_2885)}; invoke(t56006, NM(175), SITE(35185), t56007, uint32_t(5)); }); });
(void)({ const Value t56009 = ({ const Value t56008[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim12_28922, undefined, t56008, uint32_t(1)); }); set(c2_28921, NM(25), t56009, SITE(35186)); t56009; });
(void)({ const Value t56010 = c2_28921; invoke(t56010, NM(161), SITE(35187), nullptr, uint32_t(0)); });
}
}
(void)({ const double t56011 = (num(lw_28923) * 0.9); set(c2_28921, NM(162), Value(t56011), SITE(35188)); t56011; });
(void)({ const Value t56014 = ({ const Value t56012 = K_28911; ({ const Value t56013[] = {get(K_28911, NM(48), SITE(35189)), Value(0.85)}; invoke(t56012, NM(233), SITE(35190), t56013, uint32_t(2)); }); }); set(c2_28921, NM(158), t56014, SITE(35191)); t56014; });
(void)({ const Value t56016 = ({ const Value t56015[] = {G.GOLD3_2895}; call(dim12_28922, undefined, t56015, uint32_t(1)); }); set(c2_28921, NM(25), t56016, SITE(35192)); t56016; });
(void)({ const Value t56017 = c2_28921; invoke(t56017, NM(159), SITE(35193), nullptr, uint32_t(0)); });
(void)({ const Value t56018 = c2_28921; ({ const Value t56019[] = {Value((-1.52)), Value(2.62)}; invoke(t56018, NM(166), SITE(35194), t56019, uint32_t(2)); }); });
(void)({ const Value t56020 = c2_28921; ({ const Value t56021[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t56020, NM(212), SITE(35195), t56021, uint32_t(4)); }); });
(void)({ const Value t56022 = c2_28921; invoke(t56022, NM(164), SITE(35196), nullptr, uint32_t(0)); });
(void)({ const Value t56023 = c2_28921; invoke(t56023, NM(161), SITE(35197), nullptr, uint32_t(0)); });
(void)({ const Value t56024 = c2_28921; invoke(t56024, NM(163), SITE(35198), nullptr, uint32_t(0)); });
(void)({ const Value t56025 = c2_28921; invoke(t56025, NM(159), SITE(35199), nullptr, uint32_t(0)); });
(void)({ const Value t56026 = c2_28921; ({ const Value t56027[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t56026, NM(214), SITE(35200), t56027, uint32_t(4)); }); });
(void)({ const Value t56029 = ({ const Value t56028[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim12_28922, undefined, t56028, uint32_t(1)); }); set(c2_28921, NM(25), t56029, SITE(35201)); t56029; });
(void)({ const Value t56030 = c2_28921; invoke(t56030, NM(161), SITE(35202), nullptr, uint32_t(0)); });
(void)({ const Value t56031 = c2_28921; invoke(t56031, NM(163), SITE(35203), nullptr, uint32_t(0)); });
return undefined;
}
// dishOn 93006
Value f3351(Value K_28955, Value P14_28956, double x_28957, Value y_28958, Value R3_28959, Value a2_28960, Value fill_28961, Value foot8_28962) { 
double u_28963 = std::cos(num(a2_28960)); double v_28964 = std::sin(num(a2_28960));
if (truthy(foot8_28962)) {
(void)({ const Value t56111 = P14_28956; ({ const Value t56112[] = {listed({listed({Value((x_28957 - (num(R3_28959) * 0.32))), Value(0.0)}), listed({Value((x_28957 - (num(R3_28959) * 0.1))), y_28958}), listed({Value((x_28957 + (num(R3_28959) * 0.1))), y_28958}), listed({Value((x_28957 + (num(R3_28959) * 0.32))), Value(0.0)})}), foot8_28962}; invoke(t56111, NM(245), SITE(35253), t56112, uint32_t(2)); }); });
}
Value l_28966 = Value(array());
{ double i_28969 = 0.0;
for (; (i_28969 <= 14.0); (i_28969 = (i_28969 + 1.0))) {
{
double e_28970 = ((i_28969 / 7.0) - 1.0);
(void)({ const Value t56114 = l_28966; ({ const Value t56115[] = {({ double t56116 = (((num(R3_28959) * 0.34) * e_28970) * e_28970); f3352(t56116, Value((e_28970 * num(R3_28959))), x_28957, u_28963, v_28964, y_28958); })}; invoke(t56114, NM(2), SITE(35254), t56115, uint32_t(1)); }); });
}
} }
(void)({ const Value t56117 = P14_28956; ({ const Value t56118[] = {l_28966, fill_28961}; invoke(t56117, NM(245), SITE(35255), t56118, uint32_t(2)); }); });
(void)({ const Value t56119 = P14_28956; ({ const Value t56120[] = {listed({listed({({ double t56121 = (num(R3_28959) * 0.34); f3352(t56121, Value((-num(R3_28959))), x_28957, u_28963, v_28964, y_28958); }), f3352((num(R3_28959) * 0.8), Value(0.0), x_28957, u_28963, v_28964, y_28958), f3352((num(R3_28959) * 0.34), R3_28959, x_28957, u_28963, v_28964, y_28958)}), listed({f3352(0.0, Value(0.0), x_28957, u_28963, v_28964, y_28958), f3352((num(R3_28959) * 0.8), Value(0.0), x_28957, u_28963, v_28964, y_28958)})}), null, Value(0.8)}; invoke(t56119, NM(246), SITE(35256), t56120, uint32_t(3)); }); });
(void)({ const Value t56122 = P14_28956; ({ Arr* t56123 = array(4); spread(t56123, f3352((num(R3_28959) * 0.8), Value(0.0), x_28957, u_28963, v_28964, y_28958)); t56123->push(Value((num(R3_28959) * 0.06))); t56123->push(fill_28961); t56123->push(Value(false)); const Value t56123r = invoke(t56122, NM(231), SITE(35257), t56123->a, uint32_t(t56123->n)); keep(t56123); t56123r; }); });
return undefined;
}
// fronts13 93542
Value f3360(Value K_29019) { Globals& G = *now_; 
Box* mat5_29036 = box();
if (!truthy(({ const Value t56208[] = {K_29019, TX(52)}; call(G.either2_2899, undefined, t56208, uint32_t(2)); }))) {
return undefined;
}
const Value t56209 = K_29019; needObject(t56209); Value world_29020 = get(t56209, NM(119), SITE(35303)); Value right_29021 = get(t56209, NM(300), SITE(35304)); Value box10_29022 = get(t56209, NM(82), SITE(35305)); Value PX_29023 = get(t56209, NM(296), SITE(35306)); Value PY_29024 = get(t56209, NM(297), SITE(35307)); Value f3_29025 = get(t56209, NM(181), SITE(35308)); Value dz_29026 = get(t56209, NM(285), SITE(35309)); Value s2_29027 = get(t56209, NM(77), SITE(35310)); Value around_29028 = get(t56209, NM(197), SITE(35311)); Value clearOf_29029 = get(t56209, NM(305), SITE(35312)); Value c2_29030 = get(t56209, NM(128), SITE(35313)); Value L3_29031 = get(t56209, NM(171), SITE(35314)); double z_29032 = 60.0; double m3_29033 = (num(f3_29025) / num(add(Value(z_29032), dz_29026))); double G16_29034 = 21.0; Value ink_29035 = ({ const Value t56210 = K_29019; ({ const Value t56211[] = {get(K_29019, NM(48), SITE(35315)), Value(0.7)}; invoke(t56210, NM(233), SITE(35316), t56211, uint32_t(2)); }); }); mat5_29036->v = Value(function(w3361, "mat5", 1, {K_29019, Value(reinterpret_cast<uint64_t>(mat5_29036), 0)}, 2));
(void)({ const Value t56212 = Value(function(w3362, "", 1, {K_29019, L3_29031}, 2)); set(mat5_29036->v, NM(1628), t56212, SITE(35317)); t56212; });
{ Box* i_29039 = box(Value((std::floor(((num(s2_29027) - ((({ Value t56215 = ({ const Value t56214[] = {s2_29027, Value(z_29032)}; call(PX_29023, undefined, t56214, uint32_t(2)); }); (num(t56215) - num(get(box10_29022, NM(7), SITE(35318)))); }) + 60.0) / m3_29033)) / G16_29034)) - 1.0)));
for (bool t56213 = false;; t56213 = true) { if (t56213) { i_29039 = box(i_29039->v); (i_29039->v = Value((num(i_29039->v) + 1.0)));
 } if (!({ Value t56217 = i_29039->v; less(t56217, Value(std::ceil((num(add(s2_29027, Value((((num(right_29021) - num(({ const Value t56216[] = {s2_29027, Value(z_29032)}; call(PX_29023, undefined, t56216, uint32_t(2)); }))) + 40.0) / m3_29033)))) / G16_29034))), 2); })) break;
{
double X_29040 = (num(i_29039->v) * G16_29034); Value r_29041 = Value(function(w3363, "r", 1, {world_29020, Value(reinterpret_cast<uint64_t>(i_29039), 0)}, 2)); Value t_29042 = ({ const Value t56218[] = {K_29019, Value(X_29040)}; call(G.homeAt_308, undefined, t56218, uint32_t(2)); });
if (truthy(({ const bool t56222 = ((!truthy(t_29042) || less(f3363(Value(0.0), world_29020, i_29039), Value(0.92), 1)) || !truthy(({ const Value t56219[] = {Value((X_29040 + (G16_29034 / 2.0))), Value(28.0)}; call(clearOf_29029, undefined, t56219, uint32_t(2)); }))); t56222 ? Value(t56222) : ({ const Value t56220 = around_29028; ({ const Value t56221[] = {Value(function(w3364, "", 1, {Value(X_29040), Value(G16_29034)}, 2))}; invoke(t56220, NM(55), SITE(35319), t56221, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t56223 = 0.9; set(c2_29030, NM(162), Value(t56223), SITE(35320)); t56223; });
(void)({ const Value t56224 = ink_29035; set(c2_29030, NM(158), t56224, SITE(35321)); t56224; });
Value P14_29043 = ({ const Value t56225[] = {K_29019, ({ const Value t56226[] = {Value(X_29040), Value(z_29032)}; call(PX_29023, undefined, t56226, uint32_t(2)); }), add(({ const Value t56227[] = {({ const Value t56228 = world_29020; ({ const Value t56229[] = {Value((X_29040 + (G16_29034 / 2.0)))}; invoke(t56228, NM(40), SITE(35322), t56229, uint32_t(1)); }); }), Value(z_29032)}; call(PY_29024, undefined, t56227, uint32_t(2)); }), Value(2.0)), Value(m3_29033), ink_29035}; call(G.pen5_2238, undefined, t56225, uint32_t(5)); });
(void)({ Value t56231 = i_29039->v; f3365(K_29019, P14_29043, r_29041, mat5_29036->v, num(t56231), G16_29034, ({ Value t56230 = G.SIGNS3_2920; element(t56230, Jmod((Jmod((num(i_29039->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3360(const Call& c) { (void)c;  return Value(f3360(c[0])); }
// function 94557
Value w3390(const Call& c) { (void)c;     Value q2_29261 = c[0]; 
return ({ const Value t56728 = get(q2_29261, NM(1552), SITE(35623)); truthy(t56728) ? t56728 : Value(0.0); });
}
// there2 94675
Value f3409(double i_29378, double q2_29379, double a2_29329, double b_29330, Value TH2_29338, Value all6_29337, Value sd_29327, Value n3_29309, Value top2_29335) { Globals& G = *now_; 
Value o_29380 = ({ const Value t57003[] = {Value((i_29378 - a2_29329)), Value(0.0), Value((b_29330 - a2_29329))}; call(G.clamp4_220, undefined, t57003, uint32_t(3)); }); double at14_29381 = ((((q2_29379 * ((b_29330 - a2_29329) + 3.0)) + i_29378) - a2_29329) + 1.0);
if (({ Value t57004 = element(TH2_29338, at14_29381); !equal(t57004, ({ 0.0; undefined; })); })) {
return element(TH2_29338, at14_29381);
}
Value D9_29382 = element(all6_29337, o_29380); Value way3_29383 = (((i_29378 < a2_29329) || (i_29378 > b_29330)) ? ({ const Value t57005[] = {sd_29327, add(Value(3587.0), n3_29309), Value(((i_29378 * 0.09) + (q2_29379 * 1.3)))}; call(G.noise_225, undefined, t57005, uint32_t(3)); }) : ({ const Value t57007 = get(D9_29382, NM(80), SITE(35774)); const Value t57008 = Value(q2_29379); Value t57006 = element(t57007, t57008); if (t57006.none()) { t57006 = ({ const Value t57009[] = {sd_29327, add(Value(3587.0), n3_29309), Value(((i_29378 * 0.09) + (q2_29379 * 1.3)))}; call(G.noise_225, undefined, t57009, uint32_t(3)); }); put(t57007, t57008, t57006); } t57006; }));
return Value(({ const double t57016 = ({ double t57015 = ({ Value t57011 = element(top2_29335, o_29380); Jmin(num(t57011), num(element(top2_29335, ({ const Value t57010[] = {add(o_29380, Value(Jround((11.0 * num(way3_29383))))), Value(0.0), Value((b_29330 - a2_29329))}; call(G.clamp4_220, undefined, t57010, uint32_t(3)); })))); }); (t57015 * (truthy(q2_29379) ? 1.0 : ({ double t57014 = (0.55 + (0.45 * num(({ const Value t57012 = element(top2_29335, Jmax(0.0, (num(o_29380) - 2.0))); truthy(t57012) ? t57012 : Value(0.0); })))); Jmin(Jmin(1.0, t57014), (0.55 + (0.45 * num(({ const Value t57013 = element(top2_29335, Jmin((b_29330 - a2_29329), num(add(o_29380, Value(2.0))))); truthy(t57013) ? t57013 : Value(0.0); }))))); }))); }); put(TH2_29338, Value(at14_29381), Value(t57016)); t57016; }));
}
// function 96632
Value w3586(const Call& c) { (void)c;   const double a2_30671 = num(c.fn->held_()[0]); const double w_30666 = num(c.fn->held_()[1]);  Value __30675 = c[0]; Value k_30676 = c[1]; 
return listed({listed({Value((a2_30671 + 0.2)), Value((0.4 + (num(k_30676) * 0.4)))}), listed({Value(((a2_30671 + w_30666) - 0.2)), Value((0.4 + (num(k_30676) * 0.4)))})});
}
// function 97022
Value w3620(const Call& c) { (void)c;   const double y_30955 = num(c.fn->held_()[0]); const double a2_30945 = num(c.fn->held_()[1]); const Value L__30953 = c.fn->held_()[2]; const Value w_30949 = c.fn->held_()[3]; const Value K_30943 = c.fn->held_()[4]; const Value e_30954 = c.fn->held_()[5]; const Value s2_30947 = c.fn->held_()[6]; const double d_30956 = num(c.fn->held_()[7]);  Value i_30966 = c[0]; 
return listed({listed({Value(f3619((0.2 + (num(i_30966) * 0.17)), a2_30945, L__30953, w_30949)), Value(((y_30955 + f3618((0.2 + (num(i_30966) * 0.17)), K_30943, e_30954, s2_30947, d_30956, L__30953)) + 0.28))}), listed({Value(f3619((0.24 + (num(i_30966) * 0.17)), a2_30945, L__30953, w_30949)), Value((y_30955 + f3618((0.2 + (num(i_30966) * 0.17)), K_30943, e_30954, s2_30947, d_30956, L__30953)))}), listed({Value(f3619((0.2 + (num(i_30966) * 0.17)), a2_30945, L__30953, w_30949)), Value(((y_30955 + f3618((0.2 + (num(i_30966) * 0.17)), K_30943, e_30954, s2_30947, d_30956, L__30953)) - 0.28))})});
}
// crowns 100944
Value f3660(Value sc_31309, Value X_31310, Value z_31311, Value side7_31312) { Globals& G = *now_; 
Value w_31313 = get(sc_31309, NM(4), SITE(38183));
if (!equal(get(get(w_31313, NM(78), SITE(38184)), NM(49), SITE(38185)), TX(653))) {
return f742(listed({Value(62.0), Value(76.0), Value(50.0)}), undefined);
}
Value n3_31314 = ({ const Value t61938[] = {z_31311}; call(G.rowOf2_3203, undefined, t61938, uint32_t(1)); }); Value sd_31315 = get(w_31313, NM(106), SITE(38186)); Value x_31316 = add(X_31310, Value((less(side7_31312, Value(0.0), 1) ? 700000.0 : 0.0))); Value dark5_31317 = ({ Value t61940 = listed({listed({Value(56.0), Value(71.0), Value(45.0)}), listed({Value(66.0), Value(82.0), Value(53.0)})}); element(t61940, (less(({ const Value t61939[] = {sd_31315, Value(80.0), Value(double(i32((num(x_31316) / 20.0)) | i32(0.0)))}; call(G.hash_224, undefined, t61939, uint32_t(3)); }), Value(0.5), 0) ? 0.0 : 1.0)); });
if (less(({ Value t61943 = ({ const Value t61941[] = {sd_31315, add(Value(3585.0), n3_31314), Value((num(x_31316) / 130.0))}; call(G.noise_225, undefined, t61941, uint32_t(3)); }); add(t61943, Value((0.3 * num(({ const Value t61942[] = {sd_31315, add(Value(3586.0), n3_31314), Value((num(x_31316) / 40.0))}; call(G.noise_225, undefined, t61942, uint32_t(3)); }))))); }), Value((-0.05)), 1)) {
return dark5_31317;
}
Value d_31318 = get(sc_31309, NM(333), SITE(38187)); Value r_31319 = ({ const Value t61944 = G.WHEN_2955; ({ const Value t61945[] = {d_31318}; invoke(t61944, NM(618), SITE(38188), t61945, uint32_t(1)); }); }); double b_31320 = ({ Value t61948 = ({ const Value t61946 = G.WHEN_2955; ({ const Value t61947[] = {d_31318}; invoke(t61946, NM(276), SITE(38189), t61947, uint32_t(1)); }); }); (num(t61948) * (1.0 - num(r_31319))); });
return ({ const Value t61949[] = {({ const Value t61950[] = {f742((less(({ const Value t61951[] = {sd_31315, Value(81.0), Value(double(i32((num(x_31316) / 20.0)) | i32(0.0)))}; call(G.hash_224, undefined, t61951, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(76.0), Value(104.0), Value(58.0)}) : listed({Value(92.0), Value(118.0), Value(66.0)})), undefined), (less(({ const Value t61952[] = {sd_31315, Value(82.0), Value(double(i32((num(x_31316) / 20.0)) | i32(0.0)))}; call(G.hash_224, undefined, t61952, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(170.0), Value(106.0), Value(56.0)}) : listed({Value(150.0), Value(76.0), Value(50.0)})), r_31319}; call(G.mixc5_3201, undefined, t61950, uint32_t(3)); }), listed({Value(114.0), Value(102.0), Value(86.0)}), Value((b_31320 * 0.85))}; call(G.mixc5_3201, undefined, t61949, uint32_t(3)); });
}
// function 101344
Value w3705(const Call& c) { (void)c;   const Value lo_31638 = c.fn->held_()[0];  Value p2_31666 = c[0]; 
return Value((f3697(p2_31666) - 1.3));
}
// marks2 101795
Value f3710(Value w_31705, Value a2_31706, Value b_31707) { Globals& G = *now_; 
Value l_31708 = Value(array());
for (Walk t62480((truthy(({ const Value t62483 = get(w_31705, NM(92), SITE(38460)); truthy(t62483) ? t62483 : get(get(w_31705, NM(78), SITE(38461)), NM(846), SITE(38462)); })) ? G.NONE3_3251 : ({ const Value t62481 = w_31705; ({ const Value t62482[] = {Value((num(a2_31706) - 90.0)), add(b_31707, Value(90.0)), TX(47)}; invoke(t62481, NM(74), SITE(38459), t62482, uint32_t(3)); }); }))); t62480.next();) { Value t_31709 = t62480.now();
for (Walk t62484(listed({listed({get(t_31709, NM(77), SITE(38463)), Value(1.0)}), listed({get(t_31709, NM(75), SITE(38464)), Value((-1.0))})})); t62484.next();) { const Value t62485 = listOf(t62484.now()); Value m3_31710 = element(t62485, 0.0); Value dir_31711 = element(t62485, 1.0);
for (Walk t62486(listed({Value((-26.0)), Value((-G.RUN2_3247)), Value((-13.0)), Value((-8.0)), Value((-4.0)), Value((-0.01)), Value(0.01), Value(5.0), Value(11.0), Value(18.0)})); t62486.next();) { Value e_31712 = t62486.now();
(void)({ const Value t62487 = l_31708; ({ const Value t62488[] = {add(m3_31710, Value((num(dir_31711) * num(e_31712))))}; invoke(t62487, NM(2), SITE(38465), t62488, uint32_t(1)); }); });
}
}
}
return l_31708;
}
// Q2 102312
Value f3772(Value a2_32268, Value b_32269, Value c2_32270, Value d_32271, Value col_32272, Value L3_32251) { Globals& G = *now_; 
return ({ const Value t63414 = L3_32251; ({ const Value t63415[] = {a2_32268, b_32269, c2_32270, d_32271, col_32272, Value(3.0), G.DECK2_3277, G.DECK2_3277, G.DECK2_3277, G.DECK2_3277}; invoke(t63414, NM(1623), SITE(38913), t63415, uint32_t(10)); }); });
}
// X 102493
double f3807(double y_32510, double lean5_32482, double hip_32479) { 
return ((lean5_32482 * (y_32510 - hip_32479)) / 0.8);
}
// function 107671
Value w3997(const Call& c) { (void)c;   Box* B12_33590 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B12_33590->v;
}
// spread2 107842
Value f4046(Value free4_33972, Value T4_33973) { 
{ bool go4_34009 = true;
for (; go4_34009; ) {
{
(void)(go4_34009 = false);
for (Walk t66362(free4_33972); t66362.next();) { Value p_34010 = t66362.now();
if (truthy(({ const bool t66367 = !truthy(get(p_34010, NM(1213), SITE(40974))); !t66367 ? Value(t66367) : ({ const Value t66365 = ({ const Value t66363 = T4_33973; ({ const Value t66364[] = {p_34010}; invoke(t66363, NM(176), SITE(40975), t66364, uint32_t(1)); }); }); ({ const Value t66366[] = {Value(function(w4047, "", 1, {p_34010}, 2))}; invoke(t66365, NM(55), SITE(40976), t66366, uint32_t(1)); }); }); }))) {
(void)({ const bool t66368 = (go4_34009 = true); set(p_34010, NM(1213), Value(t66368), SITE(40977)); t66368; });
}
}
}
} }
return undefined;
}
// function 107911
Value w4051(const Call& c) { (void)c;   const Value g_34050 = c.fn->held_()[0]; const Value card3_34041 = c.fn->held_()[1]; const double k_34047 = num(c.fn->held_()[2]);  const Value t66518 = listOf(c[0]); Value x_34066 = element(t66518, 0.0); Value y_34067 = element(t66518, 1.0); Value i_34068 = c[1]; 
return ({ const Value t66519 = g_34050; const Value t66520 = element(t66519, (truthy(i_34068) ? TX(102) : TX(103))); ({ const Value t66521[] = {Value(((num(x_34066) - num(get(card3_34041, NM(222), SITE(41076)))) * k_34047)), Value(((num(get(card3_34041, NM(225), SITE(41077))) - num(y_34067)) * k_34047))}; call(t66520, t66519, t66521, uint32_t(2)); }); });
}
// function 107957
Value w4058(const Call& c) { (void)c;     Value s2_34120 = c[0]; 
return get(s2_34120, NM(96), SITE(41084));
}
// aside 108598
Value f4123(Value x_34528, double X_34529, Value y_34530, double k_34531, Value H6_34532, Value tint4_34533) { Globals& G = *now_; 
Value P14_34534 = get(H6_34532, NM(630), SITE(41609));
if (!truthy(P14_34534)) {
return undefined;
}
Value f3_34535 = get(H6_34532, NM(181), SITE(41610)); Value w_34536 = get(H6_34532, NM(85), SITE(41611)); double reach7_34537 = (equal(w_34536, TX(1348)) ? (0.16 + (0.26 * (1.0 - (num(get(P14_34534, NM(217), SITE(41612))) / 0.35)))) : (equal(w_34536, TX(678)) ? 0.34 : (equal(w_34536, TX(2447)) ? 0.2 : (equal(w_34536, TX(662)) ? 0.44 : 0.06)))); Value up6_34538 = element(get(P14_34534, NM(182), SITE(41613)), 1.0);
(void)f523(x_34528, Value(X_34529), y_34530, Value(k_34531), made(SHAPE(607), {Value((equal(w_34536, TX(2448)) ? 1.0 : (-1.0))), TX(61), get(H6_34532, NM(122), SITE(41614)), ({ const Value t67169 = get(H6_34532, NM(111), SITE(41615)); truthy(t67169) ? t67169 : ({ 0.0; undefined; }); }), Value(!equal(w_34536, TX(2448))), (equal(w_34536, TX(2448)) ? null : made(SHAPE(608), {listed({Value(reach7_34537), (equal(w_34536, TX(678)) ? Value((0.02 - (0.02 * num(element(get(P14_34534, NM(182), SITE(41616)), 0.0))))) : up6_34538)}), listed({Value((reach7_34537 + (equal(w_34536, TX(678)) ? 0.02 : 0.04))), (equal(w_34536, TX(678)) ? Value(((-0.05) - (num(element(get(P14_34534, NM(182), SITE(41617)), 0.0)) * 0.55))) : add(up6_34538, Value(0.03)))}), Value((equal(w_34536, TX(662)) ? 0.08 : 0.0))})), G.SHIRT2_3453, G.LEGS7_3455, G.SKIN8_3456, TX(1405), G.CAP2_3458, tint4_34533}));
(void)({ f3_34535; undefined; });
(void)({ G.ease6_3443; undefined; });
return undefined;
}
// P14 108954
Value f4133(Value l_34604, Value c2_34605, double e_34606, Value K_34600, Value X_34601, Value d_34602) { if (missing(e_34606)) e_34606 = 0.0; 
{ double i_34607 = 1.0;
for (; ({ double t67309 = (i_34607 + 1.0); less(Value(t67309), lengthOf(l_34604, SITE(41703)), 0); }); (void)(i_34607 = (i_34607 + 2.0))) {
{
Value q2_34608 = ({ const Value t67310 = element(l_34604, (i_34607 + 2.0)); truthy(t67310) ? t67310 : element(l_34604, (i_34607 + 1.0)); });
(void)({ const Value t67311 = K_34600; ({ const Value t67312[] = {({ const Value t67313 = listed({element(l_34604, 0.0), element(l_34604, i_34607), element(l_34604, (i_34607 + 1.0)), q2_34608}); ({ const Value t67314[] = {Value(function(w4134, "", 1, {X_34601, d_34602, Value(e_34606)}, 2))}; invoke(t67313, NM(16), SITE(41704), t67314, uint32_t(1)); }); }), c2_34605}; invoke(t67311, NM(641), SITE(41705), t67312, uint32_t(2)); }); });
}
} }
return undefined;
}
// hh 110109
double f4256(Value X_35404, double H6_35383, Value a0_35395, Value b0_35396) { Globals& G = *now_; 
return (H6_35383 * num(({ const Value t68836[] = {Value(({ double t68837 = (num(X_35404) - num(a0_35395)); Jmin(t68837, (num(b0_35396) - num(X_35404))); })), Value(0.0), Value(190.0)}; call(G.ease_223, undefined, t68836, uint32_t(3)); })));
}
Value w4256(const Call& c) { (void)c; const double H6_35383 = num(c.fn->held_()[0]); const Value a0_35395 = c.fn->held_()[1]; const Value b0_35396 = c.fn->held_()[2]; return Value(f4256(c[0], H6_35383, a0_35395, b0_35396)); }
// function 110114
Value w4263(const Call& c) { (void)c;   const Value near13_35400 = c.fn->held_()[0]; const Value hh_35399 = c.fn->held_()[1]; const double H6_35383 = num(c.fn->held_()[2]); const Value a0_35395 = c.fn->held_()[3]; const Value b0_35396 = c.fn->held_()[4];  Value p_35420 = c[0]; 
return Value((f4257(p_35420, hh_35399, H6_35383, a0_35395, b0_35396) - 0.3));
}
// function 113200
Value w4408(const Call& c) { (void)c;   const Value wide0_36131 = c.fn->held_()[0];  Value __36210 = c[0]; Value i_36211 = c[1]; 
double r_36212 = Jmin(Jmin(9.0, num(i_36211)), ((num(lengthOf(wide0_36131, SITE(43662))) - 1.0) - num(i_36211)));
Value s2_36213 = Value(0.0);
{ double e_36214 = (-r_36212);
for (; (e_36214 <= r_36212); (e_36214 = (e_36214 + 1.0))) {
(void)(s2_36213 = ({ Value t70579 = s2_36213; add(t70579, element(wide0_36131, add(i_36211, Value(e_36214)))); }));
} }
return Value((num(s2_36213) / ((2.0 * r_36212) + 1.0)));
}
// function 113487
Value w4474(const Call& c) { (void)c;   const Value O2_36331 = c.fn->held_()[0]; Box* hem_36340 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value z_36551 = c[0]; 
return (less(z_36551, Value(1.0), 0) ? element(({ const Value t70921 = O2_36331; ({ const Value t70922[] = {Value(1.0)}; invoke(t70921, NM(53), SITE(43824), t70922, uint32_t(1)); }); }), 1.0) : (less(z_36551, add(element(hem_36340->v, 0.0), Value(26.0)), 0) ? element(({ const Value t70923 = O2_36331; ({ const Value t70924[] = {z_36551}; invoke(t70923, NM(53), SITE(43825), t70924, uint32_t(1)); }); }), 1.0) : null));
}
// function 113717
Value w4515(const Call& c) { (void)c;   const Value a2_36871 = c.fn->held_()[0];  Value v_36879 = c[0]; Value i_36880 = c[1]; 
return Value((num(v_36879) - num(element(a2_36871, i_36880))));
}
// function 113769
Value w4531(const Call& c) { (void)c;   const Value s2_36956 = c.fn->held_()[0]; const Value M_2_36940 = c.fn->held_()[1]; const double S37_36095 = num(c.fn->held_()[2]); const double TT_36097 = num(c.fn->held_()[3]);  Value p_36975 = c[0]; 
return listed({Value(((6.0 + (({ double t71085 = ({ double t71084 = (num(element(p_36975, 0.0)) * num(s2_36956)); (t71084 - num(get(M_2_36940, NM(7), SITE(43883)))); }); (t71085 / num(get(M_2_36940, NM(4), SITE(43884)))); }) * 6.0)) / S37_36095)), Value((((S37_36095 - 6.0) - (({ double t71087 = ({ Value t71086 = element(p_36975, 1.0); (num(t71086) - num(get(M_2_36940, NM(8), SITE(43885)))); }); (t71087 / num(get(M_2_36940, NM(182), SITE(43886)))); }) * 6.0)) / TT_36097))});
}
// function 114084
Value w4573(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37155 = c.fn->held_()[0]; const Value v_37156 = c.fn->held_()[1]; const Value q2_37139 = c.fn->held_()[2]; const double at14_37160 = num(c.fn->held_()[3]);   
(void)({ const Value t71436[] = {P14_37155, Value((num(element(v_37156, 1.0)) * 0.5)), add(element(v_37156, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_3636, undefined, t71436, uint32_t(5)); });
if (truthy(get(q2_37139, NM(1808), SITE(44053)))) { (void)({ const Value t71437 = q2_37139; ({ const Value t71438[] = {P14_37155}; invoke(t71437, NM(1808), SITE(44054), t71438, uint32_t(1)); }); });
 } else { (void)({ Value t71440 = ({ const Value t71439[] = {element(v_37156, 0.0), element(v_37156, 2.0), Value(0.62)}; call(G.I_3623, undefined, t71439, uint32_t(3)); }); Value t71441 = ({ 0.0; undefined; }); f4576(P14_37155, Value((at14_37160 * 1.06)), t71440, 1.0, TX(2503), t71441, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// bikehat 117850
Value f4610(Value P14_37351, double y_37352, double front6_37353) { Globals& G = *now_; 
Value d_37354 = glue({TX(2547), Value((y_37352 - 1.0)), TX(2548), Value((y_37352 + 11.0)), TX(2549), Value((y_37352 + 13.0)), TX(2550), Value((y_37352 + 13.0)), TX(2551), Value((y_37352 + 13.0)), TX(2552), Value((y_37352 + 11.0)), TX(2553), Value((y_37352 - 1.0)), TX(2521), Value((y_37352 - (truthy(front6_37353) ? (-2.0) : 4.0))), TX(2554), Value((y_37352 - 1.0)), TX(2496)});
if (!truthy(front6_37353)) {
(void)({ const Value t72115 = P14_37351; ({ const Value t72116[] = {({ const Value t72117[] = {Value(0.0), Value((y_37352 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov_3626, undefined, t72117, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t72115, NM(181), SITE(44330), t72116, uint32_t(2)); }); });
}
(void)({ const Value t72118 = P14_37351; ({ const Value t72119[] = {d_37354, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t72118, NM(181), SITE(44331), t72119, uint32_t(2)); }); });
(void)({ const Value t72120 = P14_37351; ({ const Value t72121[] = {d_37354, Value((y_37352 - 3.0)), Value((y_37352 + 13.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t72120, NM(236), SITE(44332), t72121, uint32_t(4)); }); });
for (Walk t72122(listed({Value(3.6)})); t72122.next();) { Value x_37355 = t72122.now();
(void)({ const Value t72123 = P14_37351; ({ const Value t72124[] = {glue({TX(1643), x_37355, TX(1), Value((y_37352 + 1.0)), TX(2495), Value((num(x_37355) * 0.7)), TX(1), Value((y_37352 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t72123, NM(1799), SITE(44333), t72124, uint32_t(4)); }); });
}
(void)({ const Value t72125 = P14_37351; ({ const Value t72126[] = {({ const Value t72127[] = {Value((-0.9)), Value((y_37352 + 1.0)), Value(0.9), Value((y_37352 + 11.0)), Value(0.8)}; call(G.bx_3625, undefined, t72127, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t72125, NM(181), SITE(44334), t72126, uint32_t(2)); }); });
(void)({ const Value t72128 = P14_37351; ({ const Value t72129[] = {d_37354, Value(0.4), TX(1424), Value(0.6)}; invoke(t72128, NM(183), SITE(44335), t72129, uint32_t(4)); }); });
return undefined;
}
// monowheel 118321
Value f4615(Value P14_37373, double front6_37374) { Globals& G = *now_; 
double r_37375 = 98.0; Value d_37376 = ({ const Value t72199[] = {Value((-8.5)), Value(0.0), Value(8.5), Value((2.0 * r_37375)), Value(7.5)}; call(G.bx_3625, undefined, t72199, uint32_t(5)); });
Value b_37377 = ({ const Value t72200[] = {listed({Value((-24.0)), Value(60.0), Value(8.0)}), listed({Value(24.0), Value(60.0), Value(8.0)}), listed({Value(30.0), Value(92.0), Value(12.0)}), listed({Value(26.0), Value(118.0), Value(8.0)}), listed({Value((-26.0)), Value(118.0), Value(8.0)}), listed({Value((-30.0)), Value(92.0), Value(12.0)})}; call(G.pp_3624, undefined, t72200, uint32_t(6)); });
if (!truthy(get(get(P14_37373, NM(112), SITE(44361)), NM(540), SITE(44362)))) {
{
Value c2_37378 = listed({Value(70.0), Value(84.0), Value(96.0)});
(void)({ const Value t72201 = P14_37373; ({ const Value t72202[] = {TX(2557), Value(11.0), listed({Value(44.0), Value(48.0), Value(54.0)}), Value(1.0)}; invoke(t72201, NM(1799), SITE(44363), t72202, uint32_t(4)); }); });
(void)({ const Value t72203 = P14_37373; ({ const Value t72204[] = {({ const Value t72205[] = {Value(19.0), Value(44.0), Value(32.0), Value(54.0), Value(3.0)}; call(G.bx_3625, undefined, t72205, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t72203, NM(96), SITE(44364), t72204, uint32_t(2)); }); });
(void)({ const Value t72206 = P14_37373; ({ const Value t72207[] = {({ const Value t72208[] = {listed({Value(10.0), Value(106.0), Value(3.0)}), listed({Value(26.0), Value(108.0), Value(5.0)}), listed({Value(25.0), Value(142.0), Value(9.0)}), listed({Value(10.0), Value(148.0), Value(3.0)})}; call(G.pp_3624, undefined, t72208, uint32_t(4)); }), c2_37378}; invoke(t72206, NM(96), SITE(44365), t72207, uint32_t(2)); }); });
(void)({ const Value t72209 = P14_37373; ({ const Value t72210[] = {TX(2558), Value(8.0), c2_37378, Value(1.0)}; invoke(t72209, NM(1799), SITE(44366), t72210, uint32_t(4)); }); });
(void)({ const Value t72211 = P14_37373; ({ const Value t72212[] = {({ const Value t72213[] = {Value(27.0), Value(103.0), Value(4.4)}; call(G.ov_3626, undefined, t72213, uint32_t(3)); }), TX(2503)}; invoke(t72211, NM(96), SITE(44367), t72212, uint32_t(2)); }); });
}
}
(void)({ const Value t72214 = P14_37373; ({ const Value t72215[] = {b_37377, TX(1446)}; invoke(t72214, NM(181), SITE(44368), t72215, uint32_t(2)); }); });
(void)({ const Value t72216 = P14_37373; ({ const Value t72217[] = {b_37377, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3633, Value(0.45)}), listed({Value(0.5), G.SH_3633, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t72216, NM(236), SITE(44369), t72217, uint32_t(4)); }); });
(void)({ const Value t72218 = P14_37373; ({ const Value t72219[] = {b_37377, Value(0.6), TX(2498), Value(0.7)}; invoke(t72218, NM(183), SITE(44370), t72219, uint32_t(4)); }); });
if (!truthy(get(get(P14_37373, NM(112), SITE(44371)), NM(540), SITE(44372)))) {
{
(void)({ const Value t72220 = P14_37373; ({ const Value t72221[] = {({ const Value t72222[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3626, undefined, t72222, uint32_t(4)); }), TX(2555)}; invoke(t72220, NM(181), SITE(44373), t72221, uint32_t(2)); }); });
if (truthy(front6_37374)) {
(void)({ const Value t72223 = P14_37373; ({ const Value t72224[] = {({ const Value t72225[] = {Value(0.0), Value(156.0), Value(11.0), Value(7.0)}; call(G.ov_3626, undefined, t72225, uint32_t(4)); }), listed({Value(20.0), Value(25.0), Value(29.0)})}; invoke(t72223, NM(181), SITE(44374), t72224, uint32_t(2)); }); });
}
(void)({ const Value t72226 = P14_37373; ({ const Value t72227[] = {({ const Value t72228[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3626, undefined, t72228, uint32_t(4)); }), Value(143.0), Value(173.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t72226, NM(236), SITE(44375), t72227, uint32_t(4)); }); });
(void)({ const Value t72229 = P14_37373; ({ const Value t72230[] = {({ const Value t72231[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3626, undefined, t72231, uint32_t(4)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t72229, NM(183), SITE(44376), t72230, uint32_t(4)); }); });
}
}
(void)({ const Value t72232 = P14_37373; ({ const Value t72233[] = {d_37376, listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t72232, NM(181), SITE(44377), t72233, uint32_t(2)); }); });
(void)({ const Value t72234 = P14_37373; ({ const Value t72235[] = {d_37376, Value((-8.5)), Value(8.5), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.3), TX(1575), Value(0.1)}), listed({Value(0.7), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t72234, NM(1798), SITE(44378), t72235, uint32_t(4)); }); });
{ double y_37379 = 8.0;
for (; (y_37379 < 192.0); (void)(y_37379 = (y_37379 + 9.0))) {
(void)({ const Value t72237 = P14_37373; ({ const Value t72238[] = {glue({TX(2559), Value(y_37379), TX(2523), Value((y_37379 + 4.0)), TX(2560), Value(y_37379)}), Value(1.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.7)}; invoke(t72237, NM(183), SITE(44379), t72238, uint32_t(4)); }); });
} }
(void)({ const Value t72239 = P14_37373; ({ const Value t72240[] = {d_37376, Value(0.0), Value(196.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t72239, NM(236), SITE(44380), t72240, uint32_t(4)); }); });
(void)({ const Value t72241 = P14_37373; ({ const Value t72242[] = {d_37376, Value(0.7), TX(1424), Value(0.8)}; invoke(t72241, NM(183), SITE(44381), t72242, uint32_t(4)); }); });
(void)({ const Value t72243 = P14_37373; ({ const Value t72244[] = {({ const Value t72245[] = {Value(13.0), Value(80.0), Value(25.0), Value(90.0), Value(3.0)}; call(G.bx_3625, undefined, t72245, uint32_t(5)); }), TX(1424)}; invoke(t72243, NM(96), SITE(44382), t72244, uint32_t(2)); }); });
if (truthy(front6_37374)) {
(void)({ const Value t72246 = P14_37373; ({ const Value t72247[] = {TX(180), ({ const Value t72248[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3625, undefined, t72248, uint32_t(5)); })}; invoke(t72246, NM(257), SITE(44383), t72247, uint32_t(2)); }); });
} else {
(void)({ const Value t72249 = P14_37373; ({ const Value t72250[] = {TX(46), ({ const Value t72251[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3625, undefined, t72251, uint32_t(5)); })}; invoke(t72249, NM(257), SITE(44384), t72250, uint32_t(2)); }); });
}
(void)({ const Value t72252 = P14_37373; ({ const Value t72253[] = {TX(1857), ({ const Value t72254[] = {Value(16.0), Value(94.0), Value(24.0), Value(98.0), Value(1.6)}; call(G.bx_3625, undefined, t72254, uint32_t(5)); })}; invoke(t72252, NM(257), SITE(44385), t72253, uint32_t(2)); }); });
return undefined;
}
// at14 131196
Value f4625(double u_37447, double v_37448, double S37_37444, double C5_37445) { 
return glue({({ const Value t72431 = Value(((30.0 + (S37_37444 * u_37447)) + (C5_37445 * v_37448))); ({ const Value t72432[] = {Value(1.0)}; invoke(t72431, NM(174), SITE(44474), t72432, uint32_t(1)); }); }), TX(1), ({ const Value t72433 = Value((((-13.0) + (C5_37445 * u_37447)) - (S37_37444 * v_37448))); ({ const Value t72434[] = {Value(1.0)}; invoke(t72433, NM(174), SITE(44475), t72434, uint32_t(1)); }); })});
}
// function 133617
Value w4669(const Call& c) { (void)c;     Value n4_37672 = c[0]; 
return Value((num(n4_37672) * 0.5));
}
// edge5 137195
Value f4700(double e_37895, Value L3_37885, Value P14_37834) { 
return ({ const Value t73263 = L3_37885; ({ const Value t73264[] = {Value(function(w4701, "", 1, {P14_37834, Value(e_37895)}, 2))}; invoke(t73263, NM(16), SITE(45090), t73264, uint32_t(1)); }); });
}
// amends 151225
Value f4819(Value s2_38681, Value k_38682, Value id_38683, Box* own8_38567, Box* makeCar2_38581, Box* between6_38570, Box* pick7_38571, Box* worth3_38593, Box* stamp3_38566, Box* note2_38559, Box* carName2_38576, Box* low9_38585) { Globals& G = *now_; 
Value D9_38684 = element(G.DOOMED_91, k_38682); Value lost2_38685 = ({ const Value t74681[] = {s2_38681, id_38683}; call(own8_38567->v, undefined, t74681, uint32_t(2)); }); Value was_38686 = ({ const Value t74685 = ({ Value t74683; t74683 = ({ const Value t74684 = lost2_38685; if (t74684.none()) goto L74682; get(t74684, NM(1120), SITE(46089)); }); L74682: t74683; }); !t74685.none() ? t74685 : Value(0.0); }); Value n3_38687 = ({ const Value t74686[] = {s2_38681, Value(19.0), Value(0.72)}; call(makeCar2_38581->v, undefined, t74686, uint32_t(3)); });
(void)({ const Value t74687 = global(NM(50), SITE(46090)); ({ const Value t74688[] = {n3_38687, made(SHAPE(694), {Value(Jmax(46.0, num(get(n3_38687, NM(1834), SITE(46091))))), Value(Jmax(40.0, num(get(n3_38687, NM(1841), SITE(46092))))), Value(Jmax(30.0, num(get(n3_38687, NM(1913), SITE(46093))))), Value(Jmax(45.0, num(get(n3_38687, NM(1915), SITE(46094))))), Value(Jmin(num(get(n3_38687, NM(6), SITE(46095))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t74689[] = {s2_38681, Value(0.0), Value(600.0)}; call(between6_38570->v, undefined, t74689, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(695), {TX(2741), Value(true), Value(true), Value(0.3)}), made(SHAPE(695), {TX(763), Value(true), Value(true), Value(0.5)}), made(SHAPE(692), {({ const Value t74690[] = {s2_38681, listed({TX(2748), TX(2749), TX(2750)})}; call(pick7_38571->v, undefined, t74690, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(2751)})}; invoke(t74687, NM(427), SITE(46096), t74688, uint32_t(2)); }); });
(void)({ const double t74691 = 290000.0; set(n3_38687, NM(1198), Value(t74691), SITE(46097)); t74691; });
(void)({ Value t74693 = get(n3_38687, NM(1693), SITE(46100)); ({ const double t74692 = Jmax(35.0, num(get(get(n3_38687, NM(1693), SITE(46098)), NM(12), SITE(46099)))); set(t74693, NM(12), Value(t74692), SITE(46101)); t74692; }); });
{ double g_38688 = 0.0;
for (; ((g_38688 < 12.0) && ({ Value t74696 = ({ const Value t74695[] = {n3_38687}; call(worth3_38593->v, undefined, t74695, uint32_t(1)); }); less(t74696, Value((0.85 * num(was_38686))), 1); })); (g_38688 = (g_38688 + 1.0))) {
{
(void)({ const double t74697 = Jmax(32.0, (num(get(n3_38687, NM(6), SITE(46102))) - 4.0)); set(n3_38687, NM(6), Value(t74697), SITE(46103)); t74697; });
(void)({ const Value t74698 = n3_38687; const Value t74700 = get(t74698, NM(1927), SITE(46104)); const Value t74701 = add(t74700, Value(20000.0)); set(t74698, NM(1927), t74701, SITE(46105)); t74701; });
}
} }
(void)({ const Value t74704 = ({ const Value t74702 = get(s2_38681, NM(1389), SITE(46106)); ({ const Value t74703[] = {Value(function(w4820, "", 1, {id_38683}, 2))}; invoke(t74702, NM(52), SITE(46107), t74703, uint32_t(1)); }); }); set(s2_38681, NM(1389), t74704, SITE(46108)); t74704; });
(void)({ const Value t74707 = ({ const Value t74705 = get(s2_38681, NM(1929), SITE(46109)); ({ const Value t74706[] = {Value(function(w4821, "", 1, {id_38683}, 2))}; invoke(t74705, NM(52), SITE(46110), t74706, uint32_t(1)); }); }); set(s2_38681, NM(1929), t74707, SITE(46111)); t74707; });
(void)({ const Value t74708 = get(s2_38681, NM(1389), SITE(46112)); ({ const Value t74709[] = {n3_38687}; invoke(t74708, NM(2), SITE(46113), t74709, uint32_t(1)); }); });
(void)f4854(s2_38681, TX(2752), made(SHAPE(696), {element(get(D9_38684, NM(934), SITE(46114)), 0.0), element(get(D9_38684, NM(934), SITE(46115)), 1.0)}));
(void)({ const Value t74712 = ({ const Value t74711 = get(s2_38681, NM(1920), SITE(46118)); Value t74710 = get(t74711, NM(1930), SITE(46116)); if (!truthy(t74710)) { t74710 = Value(array()); set(t74711, NM(1930), t74710, SITE(46117)); } t74710; }); ({ const Value t74713[] = {made(SHAPE(697), {k_38682, Value(0.0), add(({ const Value t74714[] = {s2_38681}; call(stamp3_38566->v, undefined, t74714, uint32_t(1)); }), Value(3.0))})}; invoke(t74712, NM(2), SITE(46119), t74713, uint32_t(1)); }); });
(void)({ const Value t74715[] = {s2_38681, get(D9_38684, NM(1931), SITE(46120))}; call(note2_38559->v, undefined, t74715, uint32_t(2)); });
(void)({ const Value t74716[] = {s2_38681, glue({TX(2753), ({ const Value t74717[] = {get(D9_38684, NM(6), SITE(46121))}; call(carName2_38576->v, undefined, t74717, uint32_t(1)); }), TX(2754), ({ const Value t74718[] = {element(get(D9_38684, NM(934), SITE(46122)), 0.0)}; call(low9_38585->v, undefined, t74718, uint32_t(1)); }), TX(2755), element(get(D9_38684, NM(934), SITE(46123)), 1.0)})}; call(note2_38559->v, undefined, t74716, uint32_t(2)); });
(void)f4818(s2_38681, k_38682);
return undefined;
}
// function 151234
Value w4820(const Call& c) { (void)c;   const Value id_38683 = c.fn->held_()[0];  Value c2_38689 = c[0]; 
return Value(!equal(get(c2_38689, NM(49), SITE(46124)), id_38683));
}
// open11 150959
bool f4860(Value s2_38810, Value k_38811) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_90, k_38811), NM(1642), SITE(46530))) || ({ Value t75081 = get(s2_38810, NM(64), SITE(46531)); less(t75081, Value((12.0 * num(get(element(G.KITS_90, k_38811), NM(1942), SITE(46532))))), 3); }));
}
// unswap 151165
Value w4896(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38592 = c.fn->held_()[0]; Box* own8_38567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38563 = c.fn->held_()[2]; Box* stamp3_38566 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38561 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38560 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_38553 = c.fn->held_()[6];  Value s2_38905 = c[0]; Value id_38906 = c[1]; 
(void)({ const Value t75363[] = {s2_38905}; call(free4_38592, undefined, t75363, uint32_t(1)); });
Value c2_38907 = ({ const Value t75364[] = {s2_38905, id_38906}; call(own8_38567->v, undefined, t75364, uint32_t(2)); });
(void)({ const Value t75365[] = {({ const Value t75377 = ({ const Value t75373 = ({ const Value t75370 = ({ const Value t75369 = ({ Value t75367; t75367 = ({ const Value t75368 = c2_38907; if (t75368.none()) goto L75366; get(t75368, NM(385), SITE(46780)); }); L75366: t75367; }); !truthy(t75369) ? t75369 : get(c2_38907, NM(449), SITE(46781)); }); !truthy(t75370) ? t75370 : Value(!truthy(get(c2_38907, NM(1923), SITE(46782)))); }); !truthy(t75373) ? t75373 : Value(({ Value t75372 = get(c2_38907, NM(922), SITE(46783)); less(t75372, ({ const Value t75371[] = {s2_38905}; call(stamp3_38566->v, undefined, t75371, uint32_t(1)); }), 2); })); }); !truthy(t75377) ? t75377 : Value(!truthy(({ Value t75375; t75375 = ({ const Value t75376 = get(c2_38907, NM(1909), SITE(46784)); if (t75376.none()) goto L75374; get(t75376, NM(12), SITE(46785)); }); L75374: t75375; }))); }), TX(2804)}; call(need3_38563, undefined, t75365, uint32_t(2)); });
(void)({ const Value t75378[] = {Value(!truthy(get(c2_38907, NM(1953), SITE(46786)))), TX(2817)}; call(need3_38563, undefined, t75378, uint32_t(2)); });
(void)({ const Value t75379[] = {Value(less(lengthOf(f4852(s2_38905), SITE(46787)), Value(2.0), 0)), TX(2907)}; call(need3_38563, undefined, t75379, uint32_t(2)); });
(void)({ const Value t75380[] = {Value(less(get(s2_38905, NM(1952), SITE(46788)), Value(0.0), 1)), TX(2918)}; call(need3_38563, undefined, t75380, uint32_t(2)); });
double p_38908 = (truthy(f4857(c2_38907)) ? 0.0 : G.GASKETS_4566);
(void)({ const Value t75381[] = {s2_38905, Value(p_38908)}; call(cash3_38561->v, undefined, t75381, uint32_t(2)); });
if (truthy(p_38908)) {
(void)({ const Value t75382[] = {s2_38905, Value((-p_38908)), TX(2912)}; call(pay2_38560->v, undefined, t75382, uint32_t(3)); });
}
(void)({ const Value t75385 = ({ const Value t75383 = get(s2_38905, NM(1929), SITE(46789)); ({ const Value t75384[] = {Value(function(w4897, "", 1, {c2_38907}, 2))}; invoke(t75383, NM(52), SITE(46790), t75384, uint32_t(1)); }); }); set(s2_38905, NM(1929), t75385, SITE(46791)); t75385; });
(void)({ const Value t75386 = made(SHAPE(723), {TX(2735), TX(662), Value((truthy(f4857(c2_38907)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_38907, NM(1909), t75386, SITE(46792)); t75386; });
(void)({ const Value t75387 = get(K_38553, NM(1971), SITE(46793)); ({ const Value t75388[] = {s2_38905, id_38906}; invoke(t75387, NM(1972), SITE(46794), t75388, uint32_t(2)); }); });
return undefined;
}
// function 152364
Value w4955(const Call& c) { Globals& G = *now_; (void)c;   const Value p_39080 = c.fn->held_()[0]; const Value x_39079 = c.fn->held_()[1];  Value k2_39082 = c[0]; 
Value c2_39083 = element(G.SCENES_4579, k2_39082);
return ({ const bool t75752 = ((truthy(p_39080) ? ({ Value t75744 = element(p_39080, k2_39082); less(t75744, get(x_39079, NM(115), SITE(47167)), 2); }) : (({ Value t75745 = get(c2_39083, NM(115), SITE(47168)); less(t75745, get(x_39079, NM(115), SITE(47169)), 2); }) && ({ Value t75747 = get(x_39079, NM(115), SITE(47170)); less(t75747, ({ const Value t75746 = get(c2_39083, NM(869), SITE(47171)); truthy(t75746) ? t75746 : get(c2_39083, NM(115), SITE(47172)); }), 2); }))) && ({ Value t75748 = element(get(x_39079, NM(217), SITE(47173)), k2_39082); equal(t75748, ({ 0.0; undefined; })); })); !t75752 ? Value(t75752) : ({ const bool t75751 = !truthy(get(c2_39083, NM(295), SITE(47174))); t75751 ? Value(t75751) : ({ const Value t75749 = c2_39083; ({ const Value t75750[] = {x_39079}; invoke(t75749, NM(295), SITE(47175), t75750, uint32_t(1)); }); }); }); });
}
// short 152546
Value w4963(const Call& c) { (void)c;     Value s2_39108 = c[0]; 
return Value(!truthy(({ Value t75793; t75793 = ({ const Value t75794 = get(s2_39108, NM(1978), SITE(47206)); if (t75794.none()) goto L75792; get(t75794, NM(48), SITE(47207)); }); L75792: t75793; })));
}
// function 153178
Value w5021(const Call& c) { (void)c;   const Value trip3_39293 = c.fn->held_()[0];  Value x_39324 = c[0]; 
return Value(({ Value t76597 = get(x_39324, NM(49), SITE(47873)); equal(t76597, Value(num(get(trip3_39293, NM(1909), SITE(47874))))); }));
}
// function 154763
Value w5113(const Call& c) { (void)c;   const Value car3_39628 = c.fn->held_()[0];  Value q2_39633 = c[0]; 
return Value(({ Value t77618 = get(q2_39633, NM(49), SITE(48837)); equal(t77618, get(car3_39628, NM(49), SITE(48838))); }));
}
// settleIn 154826
Value f5123(Value s2_39661, Value res_39662) { Globals& G = *now_; 
Value e_39663 = get(s2_39661, NM(2030), SITE(48964));
(void)({ const Value t77706[] = {({ const Value t77707 = e_39663; !truthy(t77707) ? t77707 : Value(equal(get(e_39663, NM(1753), SITE(48965)), TX(512))); }), TX(3330)}; call(G.need2_4786, undefined, t77706, uint32_t(2)); });
(void)({ const Value t77708 = Value(array()); set(s2_39661, NM(2042), t77708, SITE(48966)); t77708; });
(void)({ const Value t77709 = null; set(e_39663, NM(1976), t77709, SITE(48967)); t77709; });
Value car3_39664 = ({ const Value t77710[] = {s2_39661}; call(G.carOf_4810, undefined, t77710, uint32_t(1)); }); Value start3_39665 = f5112(s2_39661, car3_39664); Value notes_39666 = ({ const Value t77711 = Value(array()); set(e_39663, NM(1724), t77711, SITE(48968)); t77711; }); Value me_39667 = made(SHAPE(755), {Value(({ const double t77712 = num(get(res_39662, NM(1468), SITE(48969))); truthy(t77712) ? t77712 : 0.0; })), (looseEqual(get(res_39662, NM(2047), SITE(48971)), null) ? null : Value(num(get(res_39662, NM(2047), SITE(48970))))), get(e_39663, NM(2049), SITE(48972))});
(void)({ const double t77713 = 0.0; set(e_39663, NM(1269), Value(t77713), SITE(48973)); t77713; });
(void)({ const Value t77714 = get(e_39663, NM(1907), SITE(48974)); ({ const Value t77715[] = {({ Obj* t77716 = object(3); copyInto(t77716, me_39667); t77716->put(NM(1856), ({ const Value t77717 = get(res_39662, NM(1856), SITE(48975)); !t77717.none() ? t77717 : null; })); t77716->put(NM(1017), get(e_39663, NM(1017), SITE(48976))); Value{t77716}; })}; invoke(t77714, NM(2), SITE(48977), t77715, uint32_t(1)); }); });
({ const Value t77718 = get(s2_39661, NM(1907), SITE(48978)); const Value t77720 = get(t77718, NM(1447), SITE(48979)); const double t77721 = (num(t77720) + 1.0); set(t77718, NM(1447), Value(t77721), SITE(48980)); t77721; });
({ const Value t77722 = car3_39664; const Value t77724 = get(t77722, NM(1447), SITE(48981)); const double t77725 = (num(t77724) + 1.0); set(t77722, NM(1447), Value(t77725), SITE(48982)); t77725; });
(void)({ const Value t77726[] = {car3_39664, Value(0.005)}; call(G.learn_4732, undefined, t77726, uint32_t(2)); });
if (truthy(get(car3_39664, NM(1927), SITE(48983)))) {
({ const Value t77727 = car3_39664; const Value t77729 = get(t77727, NM(1927), SITE(48984)); const double t77730 = (num(t77729) + 1.0); set(t77727, NM(1927), Value(t77730), SITE(48985)); t77730; });
}
bool race_39668 = equal(get(e_39663, NM(1017), SITE(48986)), TX(3018));
if (race_39668) {
(void)({ const bool t77731 = (!equal(get(e_39663, NM(1913), SITE(48987)), Value(false)) && equal(get(res_39662, NM(82), SITE(48988)), Value(2.0))); set(e_39663, NM(1913), Value(t77731), SITE(48989)); t77731; });
}
Value hurt_39669 = f5124(s2_39661, e_39663, car3_39664, res_39662, start3_39665, notes_39666);
if (!looseEqual(get(me_39667, NM(2047), SITE(48990)), null)) {
{
(void)({ const Value t77732 = get(car3_39664, NM(1907), SITE(48991)); ({ const Value t77733[] = {({ Obj* t77734 = object(7); t77734->put(NM(217), get(e_39663, NM(1335), SITE(48992))); t77734->put(NM(2047), ({ const Value t77735[] = {get(me_39667, NM(2047), SITE(48993))}; call(G.r3_4597, undefined, t77735, uint32_t(1)); })); t77734->put(NM(1468), ({ const Value t77736[] = {get(me_39667, NM(1468), SITE(48994))}; call(G.r3_4597, undefined, t77736, uint32_t(1)); })); t77734->put(NM(4), ({ const Value t77737[] = {s2_39661}; call(G.stamp2_4713, undefined, t77737, uint32_t(1)); })); t77734->put(NM(115), Value((truthy(get(hurt_39669, NM(902), SITE(48995))) ? 1.0 : 0.0))); t77734->put(NM(77), get(start3_39665, NM(193), SITE(48996))); copyInto(t77734, (truthy(({ const Value t77739[] = {e_39663}; call(G.groundOf_4700, undefined, t77739, uint32_t(1)); })) ? made(SHAPE(803), {({ const Value t77738[] = {e_39663}; call(G.groundOf_4700, undefined, t77738, uint32_t(1)); })}) : Value(object()))); Value{t77734}; })}; invoke(t77732, NM(2), SITE(48997), t77733, uint32_t(1)); }); });
if (less(lengthOf(get(car3_39664, NM(1907), SITE(48998)), SITE(48999)), Value(14.0), 1)) {
(void)({ const Value t77740 = get(car3_39664, NM(1907), SITE(49000)); invoke(t77740, NM(242), SITE(49001), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t77743 = (((!truthy(get(e_39663, NM(2098), SITE(49002))) && equal(get(e_39663, NM(1335), SITE(49003)), Value(2.0))) && !truthy(get(e_39663, NM(908), SITE(49004)))) && !truthy(({ const Value t77741[] = {e_39663}; call(G.groundOf_4700, undefined, t77741, uint32_t(1)); }))); !t77743 ? Value(t77743) : ({ const Value t77742[] = {e_39663}; call(G.atHome_4703, undefined, t77742, uint32_t(1)); }); }))) {
(void)({ Value t77748 = get(s2_39661, NM(329), SITE(49008)); Value t77749 = get(car3_39664, NM(110), SITE(49009)); ({ const double t77747 = ({ Value t77746 = ({ const Value t77745 = ({ Value t77744 = get(s2_39661, NM(329), SITE(49005)); element(t77744, get(car3_39664, NM(110), SITE(49006))); }); !t77745.none() ? t77745 : Value(99.0); }); Jmin(num(t77746), num(get(me_39667, NM(2047), SITE(49007)))); }); put(t77748, t77749, Value(t77747)); t77747; }); });
}
if (equal(get(e_39663, NM(1335), SITE(49010)), Value(2.0))) {
{
Value at14_39673 = (truthy(({ const Value t77752[] = {e_39663}; call(G.atHome_4703, undefined, t77752, uint32_t(1)); })) ? get(get(s2_39661, NM(1907), SITE(49011)), NM(2001), SITE(49012)) : (!truthy(get(e_39663, NM(364), SITE(49016))) ? ({ const Value t77751 = get(s2_39661, NM(1907), SITE(49015)); Value t77750 = get(t77751, NM(337), SITE(49013)); if (!truthy(t77750)) { t77750 = Value(object()); set(t77751, NM(337), t77750, SITE(49014)); } t77750; }) : null)); Value b_39674 = ({ Value t77754; t77754 = ({ const Value t77755 = at14_39673; if (t77755.none()) goto L77753; element(t77755, get(car3_39664, NM(110), SITE(49017))); }); L77753: t77754; });
if (truthy(({ const Value t77756 = at14_39673; !truthy(t77756) ? t77756 : Value((!truthy(b_39674) || less(get(me_39667, NM(2047), SITE(49018)), b_39674, 0))); }))) {
(void)({ Value t77759 = get(car3_39664, NM(110), SITE(49020)); ({ const Value t77758 = ({ const Value t77757[] = {get(me_39667, NM(2047), SITE(49019))}; call(G.r3_4597, undefined, t77757, uint32_t(1)); }); put(at14_39673, t77759, t77758); t77758; }); });
}
(void)f5058(s2_39661, TX(3170), made(SHAPE(804), {get(car3_39664, NM(110), SITE(49021)), get(me_39667, NM(2047), SITE(49022))}));
}
}
}
}
if (truthy(({ const bool t77760 = less(get(e_39663, NM(1335), SITE(49023)), Value(0.0), 1); t77760 ? Value(t77760) : get(e_39663, NM(1322), SITE(49024)); }))) {
{
for (Walk t77761(get(car3_39664, NM(1906), SITE(49025))); t77761.next();) { Value x_39675 = t77761.now();
if (truthy(({ const Value t77771 = ({ const Value t77769 = ({ const bool t77767 = !truthy(get(x_39675, NM(1890), SITE(49026))); !t77767 ? Value(t77767) : ({ const bool t77766 = less(({ const Value t77762 = get(x_39675, NM(236), SITE(49027)); !t77762.none() ? t77762 : Value(1.0); }), Value(0.6), 3); t77766 ? Value(t77766) : ({ const bool t77765 = less(({ const Value t77763 = get(car3_39664, NM(1967), SITE(49028)); truthy(t77763) ? t77763 : Value(0.0); }), Value(20.0), 3); !t77765 ? Value(t77765) : ({ const Value t77764[] = {car3_39664, x_39675}; call(G.plain10_4741, undefined, t77764, uint32_t(2)); }); }); }); }); !truthy(t77769) ? t77769 : Value(equal(get(({ Value t77768 = G.FAULTS_4632; element(t77768, get(x_39675, NM(181), SITE(49029))); }), NM(1711), SITE(49030)), TX(2201))); }); !truthy(t77771) ? t77771 : ({ const Value t77770[] = {s2_39661, Value(0.5)}; call(G.hit_4606, undefined, t77770, uint32_t(2)); }); }))) {
{
(void)({ const bool t77772 = true; set(x_39675, NM(1890), Value(t77772), SITE(49031)); t77772; });
if (!truthy(get(hurt_39669, NM(2126), SITE(49032)))) {
(void)({ const Value t77773 = notes_39666; ({ const Value t77774[] = {get(({ const Value t77775[] = {get(x_39675, NM(181), SITE(49033)), get(car3_39664, NM(110), SITE(49034))}; call(G.faultOf_4642, undefined, t77775, uint32_t(2)); }), NM(128), SITE(49035))}; invoke(t77773, NM(2), SITE(49036), t77774, uint32_t(1)); }); });
}
}
}
}
}
}
if (!truthy(get(e_39663, NM(908), SITE(49037)))) {
(void)f5000(s2_39661, car3_39664, 1.0);
}
if (equal(get(e_39663, NM(56), SITE(49038)), TX(3221))) {
(void)({ Value t77778 = get(s2_39661, NM(1920), SITE(49039)); ({ const Value t77777 = ({ const Value t77776[] = {s2_39661}; call(G.stamp2_4713, undefined, t77776, uint32_t(1)); }); set(t77778, NM(1123), t77777, SITE(49040)); t77777; }); });
}
Value dead2_39670 = get(hurt_39669, NM(2127), SITE(49041));
if (equal(get(e_39663, NM(1017), SITE(49042)), TX(3331))) {
{
({ const Value t77779 = e_39663; const Value t77781 = get(t77779, NM(2086), SITE(49043)); const double t77782 = (num(t77781) - 1.0); set(t77779, NM(2086), Value(t77782), SITE(49044)); t77782; });
(void)({ const Value t77783 = TX(3309); set(e_39663, NM(1753), t77783, SITE(49045)); t77783; });
(void)({ const Value t77787 = (looseEqual(get(me_39667, NM(2047), SITE(49051)), null) ? TX(3332) : glue({({ const Value t77784[] = {get(me_39667, NM(2047), SITE(49046)), Value(3.0)}; call(G.sec5_4601, undefined, t77784, uint32_t(2)); }), (truthy(get(res_39662, NM(1856), SITE(49047))) ? TX(2) : TX(2)), TX(3333), (less(get(me_39667, NM(1468), SITE(49050)), Value(0.0), 0) ? add(TX(3334), ({ const Value t77785[] = {Value((-num(get(me_39667, NM(1468), SITE(49048))))), Value(3.0)}; call(G.sec5_4601, undefined, t77785, uint32_t(2)); })) : ({ const Value t77786[] = {get(me_39667, NM(1468), SITE(49049)), Value(3.0)}; call(G.sec5_4601, undefined, t77786, uint32_t(2)); })), TX(2794)})); set(e_39663, NM(2128), t77787, SITE(49052)); t77787; });
if (truthy(({ const Value t77788 = get(e_39663, NM(2048), SITE(49053)); !truthy(t77788) ? t77788 : Value(!looseEqual(get(me_39667, NM(2047), SITE(49054)), null)); }))) {
(void)({ const Value t77792 = ({ const Value t77789[] = {e_39663, ({ const Value t77790[] = {car3_39664, get(e_39663, NM(1335), SITE(49055)), ({ const Value t77791[] = {e_39663}; call(G.groundOf_4700, undefined, t77791, uint32_t(1)); })}; call(G.expected_4707, undefined, t77790, uint32_t(3)); })}; call(G.clampDial_4826, undefined, t77789, uint32_t(2)); }); set(e_39663, NM(2049), t77792, SITE(49056)); t77792; });
}
if (truthy(dead2_39670)) {
{
(void)({ const Value t77793 = get(e_39663, NM(2034), SITE(49057)); ({ const Value t77794[] = {dead2_39670}; invoke(t77793, NM(2), SITE(49058), t77794, uint32_t(1)); }); });
(void)({ const Value t77795 = TX(3335); set(e_39663, NM(1753), t77795, SITE(49059)); t77795; });
(void)({ const bool t77796 = false; set(e_39663, NM(2129), Value(t77796), SITE(49060)); t77796; });
(void)({ const bool t77797 = true; set(e_39663, NM(1925), Value(t77797), SITE(49061)); t77797; });
}
} else {
if ((equal(get(e_39663, NM(56), SITE(49062)), TX(3221)) && less(get(e_39663, NM(2086), SITE(49063)), Value(0.0), 2))) {
(void)f5134(s2_39661);
}
}
return undefined;
}
}
if (equal(get(e_39663, NM(56), SITE(49064)), TX(3219))) {
{
(void)f5133(s2_39661, e_39663, car3_39664, me_39667, dead2_39670);
return undefined;
}
}
Value o_39671 = ({ const Value t77798[] = {me_39667, get(e_39663, NM(1977), SITE(49065)), made(SHAPE(805), {get(e_39663, NM(2048), SITE(49066)), get(e_39663, NM(924), SITE(49067)), get(e_39663, NM(855), SITE(49068))})}; call(G.decide_6767, undefined, t77798, uint32_t(3)); });
if (truthy(({ const Value t77800 = ({ const Value t77799 = get(e_39663, NM(753), SITE(49069)); !truthy(t77799) ? t77799 : Value(equal(get(e_39663, NM(2095), SITE(49070)), TX(3315))); }); !truthy(t77800) ? t77800 : get(o_39671, NM(269), SITE(49071)); }))) {
{
(void)({ const bool t77801 = true; set(e_39663, NM(2130), Value(t77801), SITE(49072)); t77801; });
}
}
({ const Value t77802 = get(s2_39661, NM(1907), SITE(49073)); const Value t77804 = get(t77802, NM(960), SITE(49074)); const double t77805 = (num(t77804) + 1.0); set(t77802, NM(960), Value(t77805), SITE(49075)); t77805; });
if (less(get(me_39667, NM(1468), SITE(49076)), Value(0.0), 0)) {
({ const Value t77806 = get(s2_39661, NM(1907), SITE(49077)); const Value t77808 = get(t77806, NM(2035), SITE(49078)); const double t77809 = (num(t77808) + 1.0); set(t77806, NM(2035), Value(t77809), SITE(49079)); t77809; });
}
if ((!truthy(get(o_39671, NM(269), SITE(49080))) && (equal(get(o_39671, NM(2050), SITE(49081)), TX(3032)) || equal(get(o_39671, NM(2050), SITE(49082)), TX(3031))))) {
({ const Value t77810 = get(s2_39661, NM(1907), SITE(49083)); const Value t77812 = get(t77810, NM(2036), SITE(49084)); const double t77813 = (num(t77812) + 1.0); set(t77810, NM(2036), Value(t77813), SITE(49085)); t77813; });
}
(void)f5058(s2_39661, ((less(get(me_39667, NM(1468), SITE(49086)), Value(0.0), 0) || (!truthy(get(o_39671, NM(269), SITE(49087))) && equal(get(o_39671, NM(2050), SITE(49088)), TX(3032)))) ? TX(3171) : TX(3166)), undefined);
if (equal(get(e_39663, NM(56), SITE(49089)), TX(528))) {
{
(void)({ Value t77815 = get(s2_39661, NM(1920), SITE(49091)); ({ const Value t77814 = get(e_39663, NM(2053), SITE(49090)); set(t77815, NM(2116), t77814, SITE(49092)); t77814; }); });
(void)({ Value t77823 = get(s2_39661, NM(1920), SITE(49099)); ({ const double t77822 = ({ Value t77821 = ({ const Value t77816 = get(get(s2_39661, NM(1920), SITE(49093)), NM(2117), SITE(49094)); !t77816.none() ? t77816 : Value(0.0); }); Jmax(num(t77821), num(({ const Value t77819 = ({ const Value t77817 = global(NM(50), SITE(49095)); ({ const Value t77818[] = {G.CLASSES_4646}; invoke(t77817, NM(442), SITE(49096), t77818, uint32_t(1)); }); }); ({ const Value t77820[] = {get(e_39663, NM(2053), SITE(49097))}; invoke(t77819, NM(357), SITE(49098), t77820, uint32_t(1)); }); }))); }); set(t77823, NM(2117), Value(t77822), SITE(49100)); t77822; }); });
}
}
if (truthy(({ const Value t77824[] = {get(e_39663, NM(2095), SITE(49101))}; call(G.isRival_4717, undefined, t77824, uint32_t(1)); }))) {
(void)({ Value t77825 = get(e_39663, NM(2095), SITE(49102)); f5130(s2_39661, t77825, get(o_39671, NM(269), SITE(49103)), car3_39664, e_39663); });
}
(void)({ const Value t77826 = o_39671; set(e_39663, NM(1199), t77826, SITE(49104)); t77826; });
(void)({ const Value t77827 = get(e_39663, NM(15), SITE(49105)); set(e_39663, NM(2131), t77827, SITE(49106)); t77827; });
(void)({ const Value t77828 = f5131(s2_39661, e_39663, me_39667, o_39671); set(e_39663, NM(2128), t77828, SITE(49107)); t77828; });
(void)({ const Value t77834 = (truthy(({ const Value t77833 = ({ const Value t77832[] = {get(e_39663, NM(2095), SITE(49113))}; call(G.isRival_4717, undefined, t77832, uint32_t(1)); }); !truthy(t77833) ? t77833 : Value(!truthy(get(e_39663, NM(2103), SITE(49114)))); })) ? ({ const Value t77829 = G.TALE_4866; ({ const Value t77830[] = {s2_39661, get(e_39663, NM(2095), SITE(49108)), (truthy(get(o_39671, NM(269), SITE(49109))) ? TX(2100) : TX(3336)), ({ Value t77831 = get(s2_39661, NM(1945), SITE(49110)); element(t77831, get(e_39663, NM(2095), SITE(49111))); })}; invoke(t77829, NM(207), SITE(49112), t77830, uint32_t(4)); }); }) : TX(2)); set(e_39663, NM(2109), t77834, SITE(49115)); t77834; });
if (truthy(get(o_39671, NM(269), SITE(49116)))) {
{
({ const Value t77835 = get(s2_39661, NM(1907), SITE(49117)); const Value t77837 = get(t77835, NM(2002), SITE(49118)); const double t77838 = (num(t77837) + 1.0); set(t77835, NM(2002), Value(t77838), SITE(49119)); t77838; });
({ const Value t77839 = e_39663; const Value t77841 = get(t77839, NM(2002), SITE(49120)); const double t77842 = (num(t77841) + 1.0); set(t77839, NM(2002), Value(t77842), SITE(49121)); t77842; });
(void)({ const Value t77843 = get(e_39663, NM(818), SITE(49122)); ({ const Value t77844[] = {get(e_39663, NM(2095), SITE(49123))}; invoke(t77843, NM(2), SITE(49124), t77844, uint32_t(1)); }); });
(void)f5058(s2_39661, TX(3168), undefined);
if (truthy(({ const Value t77845[] = {get(e_39663, NM(2095), SITE(49125))}; call(G.isRival_4717, undefined, t77845, uint32_t(1)); }))) {
(void)f5058(s2_39661, TX(3169), made(SHAPE(806), {get(e_39663, NM(2095), SITE(49126))}));
}
(void)({ const Value t77846[] = {s2_39661, Value((less(get(s2_39661, NM(64), SITE(49127)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known2_4680, undefined, t77846, uint32_t(2)); });
if (equal(get(e_39663, NM(56), SITE(49128)), TX(528))) {
(void)({ const Value t77847[] = {s2_39661, e_39663, TX(2873), Value(10.0)}; call(G.gain_4823, undefined, t77847, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t77848 = get(o_39671, NM(2050), SITE(49129)); set(e_39663, NM(1711), t77848, SITE(49130)); t77848; });
if (equal(get(e_39663, NM(56), SITE(49131)), TX(528))) {
(void)({ const Value t77849[] = {s2_39661, e_39663, get(e_39663, NM(2095), SITE(49132)), Value(10.0)}; call(G.gain_4823, undefined, t77849, uint32_t(4)); });
}
}
}
if (truthy(dead2_39670)) {
{
(void)({ const Value t77850 = get(e_39663, NM(2034), SITE(49133)); ({ const Value t77851[] = {dead2_39670}; invoke(t77850, NM(2), SITE(49134), t77851, uint32_t(1)); }); });
(void)({ const bool t77852 = true; set(e_39663, NM(1925), Value(t77852), SITE(49135)); t77852; });
}
}
bool last4_39672 = ({ Value t77853 = get(e_39663, NM(15), SITE(49136)); less(t77853, get(e_39663, NM(960), SITE(49137)), 3); });
if (truthy(({ const Value t77855 = ({ const Value t77854 = get(o_39671, NM(269), SITE(49138)); !truthy(t77854) ? t77854 : Value(!last4_39672); }); !truthy(t77855) ? t77855 : Value(!truthy(dead2_39670)); }))) {
{
(void)({ const Value t77856 = TX(3326); set(e_39663, NM(1753), t77856, SITE(49139)); t77856; });
return undefined;
}
}
if (truthy(({ const Value t77857 = get(o_39671, NM(269), SITE(49140)); !truthy(t77857) ? t77857 : Value(last4_39672); }))) {
{
(void)({ const bool t77858 = true; set(e_39663, NM(2118), Value(t77858), SITE(49141)); t77858; });
(void)({ const Value t77859 = TX(3337); set(e_39663, NM(1753), t77859, SITE(49142)); t77859; });
}
} else {
if (truthy(get(o_39671, NM(269), SITE(49143)))) {
{
(void)({ const Value t77860 = TX(3337); set(e_39663, NM(1753), t77860, SITE(49144)); t77860; });
(void)({ const Value t77861 = get(e_39663, NM(2034), SITE(49145)); ({ const Value t77862[] = {TX(3338)}; invoke(t77861, NM(2), SITE(49146), t77862, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t77863 = TX(3335); set(e_39663, NM(1753), t77863, SITE(49147)); t77863; });
(void)({ const bool t77865 = ((((!!truthy(get(e_39663, NM(2087), SITE(49148))) && equal(get(e_39663, NM(15), SITE(49149)), Value(1.0))) && !truthy(get(e_39663, NM(2115), SITE(49150)))) && !truthy(dead2_39670)) && ({ Value t77864 = get(s2_39661, NM(883), SITE(49151)); less(t77864, get(e_39663, NM(2087), SITE(49152)), 3); })); set(e_39663, NM(2129), Value(t77865), SITE(49153)); t77865; });
if (last4_39672) {
(void)({ const bool t77866 = true; set(e_39663, NM(2132), Value(t77866), SITE(49154)); t77866; });
}
}
}
}
if ((equal(get(e_39663, NM(1753), SITE(49155)), TX(3337)) || !truthy(get(e_39663, NM(2129), SITE(49156))))) {
(void)({ const bool t77867 = false; set(e_39663, NM(2129), Value(t77867), SITE(49157)); t77867; });
}
return undefined;
}
// function 155183
Value w5136(const Call& c) { (void)c;     Value x_39762 = c[0]; 
return Value(!looseEqual(get(x_39762, NM(2047), SITE(49676)), null));
}
// function 155510
Value w5187(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39871 = c.fn->held_()[0]; const Value q2_39893 = c.fn->held_()[1];  Value r_39905 = c[0]; 
return ({ const Value t78977[] = {s2_39871, q2_39893, made(SHAPE(498), {r_39905})}; call(G.isThere_4818, undefined, t78977, uint32_t(3)); });
}
// function 156578
Value w5263(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40182 = c[0]; 
return ({ const Value t79605[] = {p2_40182}; call(G.extinguisher_1536, undefined, t79605, uint32_t(1)); });
}
// M7 157111
Value f5302(Value q2_40311, double left_40300) { 
return add(Value(left_40300), q2_40311);
}
// at 157484
Value w5330(const Call& c) { Globals& G = *now_; (void)c;   const Value X_40414 = c.fn->held_()[0]; const Value c2_40411 = c.fn->held_()[1]; const Value mx_40416 = c.fn->held_()[2]; const Value G16_40413 = c.fn->held_()[3]; const bool clu_40415 = truthy(c.fn->held_()[4]);  Value t_40417 = c[0]; 
if ((less(t_40417, Value(1.15), 0) || less(t_40417, Value(3.75), 1))) {
{
Value pull2_40419 = ({ const Value t80099[] = {t_40417, Value((less(t_40417, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_4918, undefined, t80099, uint32_t(2)); });
return made(SHAPE(849), {Value(array()), null, made(SHAPE(850), {pull2_40419}), listed({({ const Value t80100[] = {add(X_40414, Value(0.3)), t_40417, pull2_40419}; call(G.soles_4938, undefined, t80100, uint32_t(3)); })})});
}
}
Value m3_40418 = made(SHAPE(851), {get(c2_40411, NM(907), SITE(51020)), mx_40416, Value((-1.0)), t_40417, TX(3927)});
(void)({ double t80101 = (num(mx_40416) - 0.42); double t80102 = (0.72 + (0.02 * std::sin((num(t_40417) * 3.0)))); f5321(m3_40418, Value(t80101), Value(t80102), made(SHAPE(852), {Value(1.0)})); });
return made(SHAPE(853), {listed({m3_40418}), listed({Value(function(w5331, "", 1, {X_40414, G16_40413, mx_40416, Value(clu_40415), t_40417}, 2))})});
}
// put6 157596
Value f5358(Value id_40510, double x_40511, double y_40512, Value on13_40513, Value more7_40514, Value W8_40507) { Globals& G = *now_; 
const Value t80255 = listOf(({ const Value t80254 = ({ const Value t80253 = ({ Value t80246; t80246 = ({ const Value t80247 = more7_40514; if (t80247.none()) goto L80245; get(t80247, NM(177), SITE(51098)); }); L80245: t80246; }); truthy(t80253) ? t80253 : ({ Value t80252 = G.SIZE5_4945; element(t80252, ({ const Value t80251 = ({ Value t80249; t80249 = ({ const Value t80250 = more7_40514; if (t80250.none()) goto L80248; get(t80250, NM(2163), SITE(51099)); }); L80248: t80249; }); truthy(t80251) ? t80251 : id_40510; })); }); }); truthy(t80254) ? t80254 : listed({Value(0.3), Value(0.3)}); })); Value w_40515 = element(t80255, 0.0); Value h5_40516 = element(t80255, 1.0);
(void)({ const Value t80256 = W8_40507; ({ const Value t80257[] = {({ Obj* t80258 = object(7); t80258->put(NM(49), id_40510); t80258->put(NM(7), Value(x_40511)); t80258->put(NM(8), Value(y_40512)); t80258->put(NM(4), w_40515); t80258->put(NM(182), h5_40516); t80258->put(NM(101), on13_40513); copyInto(t80258, more7_40514); Value{t80258}; })}; invoke(t80256, NM(2), SITE(51100), t80257, uint32_t(1)); }); });
return undefined;
}
// function 158100
Value w5398(const Call& c) { (void)c;   const Value d_40633 = c.fn->held_()[0];  Value q2_40642 = c[0]; 
return Value((num(q2_40642) * (0.2 + (0.8 * num(d_40633)))));
}
// function 159584
Value w5505(const Call& c) { (void)c;     Value p2_41024 = c[0]; 
return ({ const Value t81842 = listed({listed({TX(4246), TX(1697)}), listed({TX(4247), TX(3831)}), listed({TX(4248), TX(1625)})}); ({ const Value t81843[] = {Value(function(w5506, "", 2, {p2_41024}, 2))}; invoke(t81842, NM(21), SITE(51924), t81843, uint32_t(1)); }); });
}
// round12 164284
Value f5890(Value c2_42361, Value d_42362) { Globals& G = *now_; 
const Value t84487 = c2_42361; needObject(t84487); Value P14_42363 = get(t84487, NM(630), SITE(53556)); Value G16_42364 = get(t84487, NM(425), SITE(53557)); Value q2_42365 = ({ Value t84488 = G.SELLERS_5235; element(t84488, get(d_42362, NM(100), SITE(53558))); }); Value a2_42366 = ({ const Value t84489[] = {P14_42363}; call(G.spot4_5237, undefined, t84489, uint32_t(1)); }); Value f3_42367 = get(G16_42364, NM(359), SITE(53559)); Value e_42368 = ({ const Value t84490[] = {G16_42364}; call(G.pipe5_5230, undefined, t84490, uint32_t(1)); }); Value y_42369 = ({ const Value t84491[] = {TX(2873), add(a2_42366, Value(0.1))}; construct(G.Way2_4924, t84491, uint32_t(2)); }); Value X_42370 = add(({ Value t84492 = get(f3_42367, NM(7), SITE(53560)); add(t84492, get(f3_42367, NM(126), SITE(53561))); }), Value(0.2));
(void)({ const Value t84499 = ({ const Value t84497 = ({ const Value t84495 = ({ const Value t84493 = y_42369; ({ const Value t84494[] = {Value((-1.0))}; invoke(t84493, NM(641), SITE(53562), t84494, uint32_t(1)); }); }); ({ const Value t84496[] = {TX(762), Value(0.7)}; invoke(t84495, NM(920), SITE(53563), t84496, uint32_t(2)); }); }); ({ const Value t84498[] = {X_42370, Value(1.1)}; invoke(t84497, NM(916), SITE(53564), t84498, uint32_t(2)); }); }); ({ const Value t84500[] = {Value((-1.0))}; invoke(t84499, NM(641), SITE(53565), t84500, uint32_t(1)); }); });
Value kick_42371 = add(get(y_42369, NM(122), SITE(53566)), Value(0.45));
(void)({ const Value t84517 = ({ const Value t84515 = ({ const Value t84513 = ({ const Value t84511 = ({ const Value t84509 = ({ const Value t84507 = ({ const Value t84505 = ({ const Value t84503 = ({ const Value t84501 = y_42369; ({ const Value t84502[] = {TX(765), Value(1.2)}; invoke(t84501, NM(920), SITE(53567), t84502, uint32_t(2)); }); }); ({ const Value t84504[] = {TX(61), Value(0.5)}; invoke(t84503, NM(920), SITE(53568), t84504, uint32_t(2)); }); }); ({ const Value t84506[] = {TX(789), Value(2.2)}; invoke(t84505, NM(920), SITE(53569), t84506, uint32_t(2)); }); }); ({ const Value t84508[] = {get(G16_42364, NM(128), SITE(53570)), Value(1.2)}; invoke(t84507, NM(916), SITE(53571), t84508, uint32_t(2)); }); }); ({ const Value t84510[] = {Value((-1.0))}; invoke(t84509, NM(641), SITE(53572), t84510, uint32_t(1)); }); }); ({ const Value t84512[] = {TX(788), Value(1.7)}; invoke(t84511, NM(920), SITE(53573), t84512, uint32_t(2)); }); }); ({ const Value t84514[] = {add(get(e_42368, NM(7), SITE(53574)), Value(0.35)), Value(1.3)}; invoke(t84513, NM(916), SITE(53575), t84514, uint32_t(2)); }); }); ({ const Value t84516[] = {Value((-1.0))}; invoke(t84515, NM(641), SITE(53576), t84516, uint32_t(1)); }); }); ({ const Value t84518[] = {TX(789), Value(2.3)}; invoke(t84517, NM(920), SITE(53577), t84518, uint32_t(2)); }); });
Value back5_42372 = get(y_42369, NM(122), SITE(53578));
(void)({ const Value t84527 = ({ const Value t84525 = ({ const Value t84523 = ({ const Value t84521 = ({ const Value t84519 = y_42369; ({ const Value t84520[] = {TX(61), Value(0.6)}; invoke(t84519, NM(920), SITE(53579), t84520, uint32_t(2)); }); }); ({ const Value t84522[] = {a2_42366, Value(1.6)}; invoke(t84521, NM(916), SITE(53580), t84522, uint32_t(2)); }); }); ({ const Value t84524[] = {Value(1.0)}; invoke(t84523, NM(641), SITE(53581), t84524, uint32_t(1)); }); }); ({ const Value t84526[] = {TX(941), Value(3.4)}; invoke(t84525, NM(920), SITE(53582), t84526, uint32_t(2)); }); }); invoke(t84527, NM(75), SITE(53583), nullptr, uint32_t(0)); });
Value A3_42373 = add(kick_42371, Value(1.6)); Value B12_42374 = add(A3_42373, Value(3.0)); Value C5_42375 = add(B12_42374, Value(2.7)); Value D9_42376 = add(C5_42375, Value(2.7)); Value len2_42377 = add(D9_42376, Value(3.2)); double sill3_42378 = Jmax(0.5, num(add(get(G16_42364, NM(528), SITE(53584)), Value(0.28))));
return made(SHAPE(881), {len2_42377, listed({A3_42373, B12_42374, C5_42375, D9_42376}), Value(function(w5891, "view", 1, {A3_42373, B12_42374, f3_42367, G16_42364, C5_42375, Value(sill3_42378), D9_42376, e_42368, P14_42363}, 2)), listed({listed({add(kick_42371, Value(0.5)), get(q2_42365, NM(907), SITE(53585)), get(q2_42365, NM(49), SITE(53586))})}), ({ Arr* t84528 = array(4); t84528->push(listed({Value(0.1), TX(4392), Value(0.0), Value(0.5), len2_42377})); t84528->push(listed({kick_42371, TX(4410), Value(0.0), Value(0.6)})); spread(t84528, (truthy(get(q2_42365, NM(2265), SITE(53587))) ? listed({listed({kick_42371, TX(1222), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t84528, (truthy(get(q2_42365, NM(524), SITE(53588))) ? listed({listed({kick_42371, TX(967), Value(0.0), Value(0.5), add(kick_42371, Value(1.2))})}) : Value(array()))); Value{t84528}; }), Value(function(w5892, "at", 1, {D9_42376, y_42369, back5_42372, a2_42366, q2_42365, kick_42371, c2_42361, G16_42364, d_42362, A3_42373, B12_42374, f3_42367}, 0))});
}
// function 167047
Value w5981(const Call& c) { (void)c;   const Value P14_42721 = c.fn->held_()[0]; Box* t_42723 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t85183 = listOf(c[0]); Value a2_42731 = element(t85183, 0.0); Value x_42732 = element(t85183, 1.0); Value i_42733 = c[1]; 
return ({ const Value t85184 = get(P14_42721, NM(2111), SITE(54110)); ({ const Value t85185[] = {listed({add(t_42723->v, a2_42731), TX(984), Value((1.0 - (Jmod(num(i_42733), 2.0) * 2.0))), Value((0.3 + (num(x_42732) * 0.05))), Value(0.9)})}; invoke(t85184, NM(2), SITE(54111), t85185, uint32_t(1)); }); });
}
// end 363
Value w6147(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value F6_43256 = get(G.CHIP_43, NM(283), SITE(56801));
if (equal(({ Value t87693; t87693 = ({ const Value t87694 = F6_43256; if (t87694.none()) goto L87692; get(t87694, NM(2187), SITE(56802)); }); L87692: t87693; }), self)) {
(void)({ const Value t87695 = F6_43256; invoke(t87695, NM(75), SITE(56803), nullptr, uint32_t(0)); });
}
return undefined;
}
// layer 383
Value w6149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_43261 = c[0]; 
if (truthy(({ const bool t87711 = !truthy(get(self, NM(533), SITE(56836))); t87711 ? Value(t87711) : get(self, NM(2358), SITE(56837)); }))) {
{
Value b_43262 = ({ const Value t87713 = self; Value t87712 = get(t87713, NM(533), SITE(56838)); if (!truthy(t87712)) { t87712 = ({ const Value t87714 = global(NM(5), SITE(56840)); ({ const Value t87715[] = {TX(18)}; invoke(t87714, NM(39), SITE(56841), t87715, uint32_t(1)); }); }); set(t87713, NM(533), t87712, SITE(56839)); } t87712; });
(void)({ const Value t87716 = get(get(self, NM(324), SITE(56842)), NM(27), SITE(56843)); set(b_43262, NM(27), t87716, SITE(56844)); t87716; });
(void)({ const Value t87717 = get(get(self, NM(324), SITE(56845)), NM(40), SITE(56846)); set(b_43262, NM(40), t87717, SITE(56847)); t87717; });
Value x_43263 = ({ const Value t87718 = b_43262; ({ const Value t87719[] = {TX(19), get(self, NM(787), SITE(56848))}; invoke(t87718, NM(41), SITE(56849), t87719, uint32_t(2)); }); });
(void)({ const Value t87720 = x_43263; invoke(t87720, NM(31), SITE(56850), nullptr, uint32_t(0)); });
(void)({ const Value t87721 = x_43263; ({ const Value t87722[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t87721, NM(1037), SITE(56851), t87722, uint32_t(6)); }); });
(void)({ const Value t87723 = x_43263; ({ const Value t87724[] = {Value(0.0), Value(0.0), get(b_43262, NM(27), SITE(56852)), get(b_43262, NM(40), SITE(56853))}; invoke(t87723, NM(1768), SITE(56854), t87724, uint32_t(4)); }); });
(void)({ const Value t87725 = x_43263; ({ const Value t87726[] = {get(self, NM(217), SITE(56855)), Value(0.0), Value(0.0), get(self, NM(217), SITE(56856)), Value(0.0), Value(0.0)}; invoke(t87725, NM(1037), SITE(56857), t87726, uint32_t(6)); }); });
(void)({ const Value t87727[] = {x_43263}; call(paint4_43261, undefined, t87727, uint32_t(1)); });
(void)({ const Value t87728 = x_43263; invoke(t87728, NM(38), SITE(56858), nullptr, uint32_t(0)); });
(void)({ const bool t87729 = false; set(self, NM(2358), Value(t87729), SITE(56859)); t87729; });
}
}
(void)({ const Value t87730 = get(self, NM(7), SITE(56860)); invoke(t87730, NM(31), SITE(56861), nullptr, uint32_t(0)); });
(void)({ const Value t87731 = get(self, NM(7), SITE(56862)); ({ const Value t87732[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t87731, NM(1037), SITE(56863), t87732, uint32_t(6)); }); });
(void)({ const Value t87733 = get(self, NM(7), SITE(56864)); ({ const Value t87734[] = {get(self, NM(533), SITE(56865)), Value(0.0), Value(0.0)}; invoke(t87733, NM(46), SITE(56866), t87734, uint32_t(3)); }); });
(void)({ const Value t87735 = get(self, NM(7), SITE(56867)); invoke(t87735, NM(38), SITE(56868), nullptr, uint32_t(0)); });
return undefined;
}
// function 519
Value w6169(const Call& c) { (void)c;     const Value t87881 = listOf(c[0]); Value n3_43327 = element(t87881, 0.0); Value l_43328 = element(t87881, 1.0); 
return ({ Arr* t87882 = array(2); t87882->push(made(SHAPE(955), {n3_43327})); spread(t87882, ({ const Value t87883 = l_43328; ({ const Value t87884[] = {Value(function(w6170, "", 1, {}, 2))}; invoke(t87883, NM(16), SITE(56989), t87884, uint32_t(1)); }); })); Value{t87882}; });
}
// back 1504
Value w6295(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_43696 = c.fn->held_()[0]; const Value U2_43693 = c.fn->held_()[1]; const Value clk2_43682 = c.fn->held_()[2]; const Value TOP13_43704 = c.fn->held_()[3]; const Value bodyOf3_43694 = c.fn->held_()[4]; const Value figured_43712 = c.fn->held_()[5]; const Value LEAN0_43702 = c.fn->held_()[6];  Value p_43949 = c[0]; Value S37_43950 = c[1]; Value D9_43951 = c[2]; 
Value W8_43952 = TX(5328); Value dim12_43953 = TX(5329);
(void)({ const Value t89225 = p_43949; ({ const Value t89226[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(5330), TX(5331), Value(1.4)}; invoke(t89225, NM(278), SITE(58002), t89226, uint32_t(5)); }); });
(void)({ const Value t89227 = p_43949; ({ const Value t89228[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(5332), TX(5333)}; invoke(t89227, NM(82), SITE(58003), t89228, uint32_t(7)); }); });
for (Walk t89229(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t89229.next();) { const Value t89230 = listOf(t89229.now()); Value x_43955 = element(t89230, 0.0); Value r_43956 = element(t89230, 1.0);
{
(void)({ const Value t89231 = p_43949; ({ const Value t89232[] = {x_43955, Value((-38.0)), r_43956, TX(5334)}; invoke(t89231, NM(231), SITE(58004), t89232, uint32_t(4)); }); });
(void)({ const Value t89233 = p_43949; ({ const Value t89234[] = {x_43955, Value((-38.0)), Value((num(r_43956) - 1.4)), TX(5335), TX(5336)}; invoke(t89233, NM(680), SITE(58005), t89234, uint32_t(5)); }); });
}
}
(void)({ const Value t89235 = p_43949; ({ const Value t89236[] = {S37_43950, Value(51.0), made(SHAPE(1107), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W8_43952, W8_43952, W8_43952}), TX(5337)})}; invoke(t89235, NM(2504), SITE(58006), t89236, uint32_t(3)); }); });
(void)({ const Value t89237 = p_43949; ({ const Value t89238[] = {S37_43950, get(S37_43950, NM(1095), SITE(58007)), get(S37_43950, NM(288), SITE(58008)), Value(49.0), Value(4.6), TX(5338)}; invoke(t89237, NM(899), SITE(58009), t89238, uint32_t(6)); }); });
(void)({ const Value t89239 = p_43949; ({ const Value t89240[] = {S37_43950, Value(35.0), Value(12.0), W8_43952, made(SHAPE(1121), {SANS3_43696})}; invoke(t89239, NM(2505), SITE(58010), t89240, uint32_t(5)); }); });
(void)({ const Value t89241 = p_43949; ({ const Value t89242[] = {add(TX(5168), get(S37_43950, NM(2506), SITE(58011))), Value(97.0), Value((-55.0)), Value(7.0), dim12_43953, made(SHAPE(1119), {Value(5.4), Value(26.0)})}; invoke(t89241, NM(593), SITE(58012), t89242, uint32_t(6)); }); });
(void)({ Value t89243 = f6255(D9_43951, TOP13_43704, bodyOf3_43694); f6266(p_43949, (-11.0), (-38.0), 54.0, t89243, made(SHAPE(1117), {Value(20.0), W8_43952, Value((-124.0)), Value(124.0)}), figured_43712, LEAN0_43702, U2_43693); });
(void)({ const Value t89244 = p_43949; ({ const Value t89245[] = {get(U2_43693, NM(115), SITE(58013)), Value((-11.0)), Value((-56.0)), Value(8.0), dim12_43953}; invoke(t89244, NM(593), SITE(58014), t89245, uint32_t(5)); }); });

(void)f6296((-90.0), TX(5127), 4.0, clk2_43682, p_43949, W8_43952, dim12_43953);
(void)f6296(0.0, TX(5124), 0.0, clk2_43682, p_43949, W8_43952, dim12_43953);
(void)f6296(90.0, TX(3830), 4.0, clk2_43682, p_43949, W8_43952, dim12_43953);
(void)({ const Value t89246 = p_43949; ({ const Value t89247[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(5230), TX(4101), Value(1.3)}; invoke(t89246, NM(82), SITE(58015), t89247, uint32_t(8)); }); });
for (Walk t89248(get(self, NM(986), SITE(58016))); t89248.next();) { const Value t89249 = listOf(t89248.now()); Value x_43965 = element(t89249, 0.0); Value n3_43966 = element(t89249, 1.0);
{
(void)({ const Value t89250 = p_43949; ({ const Value t89251[] = {x_43965, Value(65.0), Value(29.0), TX(5151)}; invoke(t89250, NM(231), SITE(58017), t89251, uint32_t(4)); }); });
(void)({ const Value t89252 = p_43949; ({ const Value t89253[] = {x_43965, Value(65.0), Value(28.0), Value(1.6), TX(5339)}; invoke(t89252, NM(47), SITE(58018), t89253, uint32_t(5)); }); });
(void)({ const Value t89254 = p_43949; ({ const Value t89255[] = {x_43965, Value(65.0), Value(26.0), Value((truthy(x_43965) ? (-120.0) : 0.0)), Value((truthy(x_43965) ? 120.0 : 360.0)), made(SHAPE(1109), {Value((truthy(x_43965) ? 6.0 : 12.0)), n3_43966, TX(5340), Value(1.2), W8_43952, Value(6.8), Value(0.5), (less(x_43965, Value(0.0), 0) ? TX(5337) : null)})}; invoke(t89254, NM(1131), SITE(58019), t89255, uint32_t(6)); }); });
}
}
for (Walk t89256(listed({Value((-132.0)), Value(132.0)})); t89256.next();) { Value x_43967 = t89256.now();
(void)({ const Value t89257 = p_43949; ({ const Value t89258[] = {Value((num(x_43967) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(5230), TX(5319), Value(1.0)}; invoke(t89257, NM(82), SITE(58020), t89258, uint32_t(8)); }); });
}
return undefined;
}
// part 1518
Value f6296(double m3_43957, Value n3_43958, double hot3_43959, Value clk2_43682, Value p_43949, Value W8_43952, Value dim12_43953) { 
{ double k_43961 = 0.0;
for (; (k_43961 <= 4.0); (k_43961 = (k_43961 + 1.0))) {
{
Value w2_43962 = ({ const Value t89260[] = {Value(((m3_43957 - 34.0) + (k_43961 * 17.0)))}; call(clk2_43682, undefined, t89260, uint32_t(1)); }); double c2_43963 = std::cos(num(w2_43962)); double s2_43964 = std::sin(num(w2_43962));
(void)({ const Value t89261 = p_43949; ({ const Value t89262[] = {((k_43961 == hot3_43959) ? TX(5337) : W8_43952), Value((truthy(Jmod(k_43961, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_43963 * 37.0))), Value(((-38.0) + (s2_43964 * 37.0))), Value(((-108.0) + (c2_43963 * 31.5))), Value(((-38.0) + (s2_43964 * 31.5)))}; invoke(t89261, NM(48), SITE(58021), t89262, uint32_t(6)); }); });
}
} }
Value w_43960 = ({ const Value t89263[] = {Value(m3_43957)}; call(clk2_43682, undefined, t89263, uint32_t(1)); });
(void)({ const Value t89264 = p_43949; ({ const Value t89265[] = {n3_43958, Value(((-108.0) + (std::cos(num(w_43960)) * 17.0))), Value(((-38.0) + (std::sin(num(w_43960)) * 17.0))), Value(6.6), dim12_43953, made(SHAPE(1119), {Value(5.2), Value(20.0)})}; invoke(t89264, NM(593), SITE(58022), t89265, uint32_t(6)); }); });
return undefined;
}
// paper2 1684
Value f6306(double x_44038, double y_44039, double r_44040, double k_44041, Value p_44032) { 
(void)({ const Value t89508 = p_44032; ({ const Value t89509[] = {Value(x_44038), Value(y_44039), Value((r_44040 + 1.6)), TX(5178)}; invoke(t89508, NM(231), SITE(58157), t89509, uint32_t(4)); }); });
(void)({ const Value t89510 = p_44032; ({ const Value t89511[] = {Value((x_44038 + k_44041)), Value((y_44039 - (k_44041 * 0.6))), Value(r_44040), ({ const Value t89512 = p_44032; ({ const Value t89513[] = {Value((x_44038 - r_44040)), Value((y_44039 - r_44040)), Value((x_44038 + r_44040)), Value((y_44039 + r_44040)), TX(5398), TX(5399)}; invoke(t89512, NM(1060), SITE(58158), t89513, uint32_t(6)); }); })}; invoke(t89510, NM(231), SITE(58159), t89511, uint32_t(4)); }); });
(void)({ const Value t89514 = p_44032; ({ const Value t89515[] = {Value((x_44038 + k_44041)), Value((y_44039 - (k_44041 * 0.6))), Value((r_44040 - 1.4)), Value(0.8), TX(5392)}; invoke(t89514, NM(47), SITE(58160), t89515, uint32_t(5)); }); });
return undefined;
}
// live 2423
Value w6364(const Call& c) { (void)c; Value self = c.self;  const Value water5_43687 = c.fn->held_()[0]; const Value fuel2_43688 = c.fn->held_()[1]; const Value oilP2_43685 = c.fn->held_()[2]; const Value volt2_43690 = c.fn->held_()[3]; const Value clk2_43682 = c.fn->held_()[4]; const Value clamp52_43684 = c.fn->held_()[5]; const Value press3_43689 = c.fn->held_()[6]; const Value SANS3_43696 = c.fn->held_()[7]; const Value SOFT8_43700 = c.fn->held_()[8]; const Value TOP13_43704 = c.fn->held_()[9]; const Value bodyOf3_43694 = c.fn->held_()[10]; const Value U2_43693 = c.fn->held_()[11];  Value p_44475 = c[0]; Value S37_44476 = c[1]; Value D9_44477 = c[2]; Value v_44478 = c[3]; 
Value t_44479 = get(v_44478, NM(122), SITE(58786)); Value N8_44480 = TX(5588); Value hub2_44481 = TX(5202);
(void)({ const Value t90569 = listed({listed({({ const Value t90565[] = {t_44479}; call(water5_43687, undefined, t90565, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t90566[] = {t_44479, D9_44477}; call(fuel2_43688, undefined, t90566, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t90567[] = {t_44479}; call(oilP2_43685, undefined, t90567, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t90568[] = {t_44479}; call(volt2_43690, undefined, t90568, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t90570[] = {Value(function(w6365, "", 1, {clk2_43682, clamp52_43684, p_44475, N8_44480, self}, 2))}; invoke(t90569, NM(21), SITE(58787), t90570, uint32_t(1)); }); });
for (Walk t90571(get(self, NM(1152), SITE(58788))); t90571.next();) { const Value t90572 = listOf(t90571.now()); Value X_44489 = element(t90572, 0.0); Value y_44490 = element(t90572, 1.0);
{
(void)({ const Value t90573 = p_44475; ({ const Value t90574[] = {X_44489, y_44490, Value(6.0), hub2_44481}; invoke(t90573, NM(231), SITE(58789), t90574, uint32_t(4)); }); });
(void)({ const Value t90575 = p_44475; ({ const Value t90576[] = {X_44489, y_44490, Value(6.0), Value(0.7), TX(5589)}; invoke(t90575, NM(47), SITE(58790), t90576, uint32_t(5)); }); });
}
}
Value b_44482 = ({ const Value t90577[] = {({ const Value t90578[] = {t_44479, D9_44477}; call(press3_43689, undefined, t90578, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp52_43684, undefined, t90577, uint32_t(3)); });
{ double k_44491 = 0.0;
for (; (k_44491 < 8.0); (k_44491 = (k_44491 + 1.0))) {
{
Value w_44492 = ({ const Value t90580[] = {Value((210.0 - (7.6 * k_44491)))}; call(clk2_43682, undefined, t90580, uint32_t(1)); }); double c2_44493 = std::cos(num(w_44492)); double s2_44494 = std::sin(num(w_44492));
(void)({ const Value t90581 = p_44475; ({ const Value t90582[] = {(({ double t90583 = (num(b_44482) * 8.0); (t90583 > (k_44491 + 0.5)); }) ? TX(5191) : TX(5334)), Value(3.0), Value((58.0 + (c2_44493 * 48.5))), Value((2.0 + (s2_44494 * 48.5))), Value((58.0 + (c2_44493 * 44.5))), Value((2.0 + (s2_44494 * 44.5)))}; invoke(t90581, NM(48), SITE(58791), t90582, uint32_t(6)); }); });
}
} }
(void)({ const Value t90589 = listed({listed({TX(5466), ({ const Value t90584 = get(v_44478, NM(101), SITE(58792)); !truthy(t90584) ? t90584 : Value(!truthy(get(t_44479, NM(2317), SITE(58793)))); })}), listed({TX(5466), ({ const Value t90587 = ({ const Value t90585 = get(v_44478, NM(101), SITE(58794)); !truthy(t90585) ? t90585 : get(t_44479, NM(2317), SITE(58795)); }); !truthy(t90587) ? t90587 : Value(less(({ const Value t90586 = get(t_44479, NM(2476), SITE(58796)); truthy(t90586) ? t90586 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5191), ({ const Value t90588 = get(v_44478, NM(101), SITE(58797)); !truthy(t90588) ? t90588 : Value(!!truthy(get(t_44479, NM(2517), SITE(58798)))); })}), listed({TX(5466), Value(!!truthy(get(t_44479, NM(549), SITE(58799))))})}); ({ const Value t90590[] = {Value(function(w6366, "", 2, {p_44475}, 2))}; invoke(t90589, NM(21), SITE(58800), t90590, uint32_t(1)); }); });
(void)f6254(p_44475, get(v_44478, NM(897), SITE(58801)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT8_43700);
(void)({ const Value t90591 = p_44475; ({ const Value t90592[] = {get(v_44478, NM(35), SITE(58802)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t90593 = v_44478; ({ const Value t90594[] = {TX(5581), TX(5590)}; invoke(t90593, NM(239), SITE(58803), t90594, uint32_t(2)); }); }), ({ Obj* t90595 = object(2); copyInto(t90595, SANS3_43696); t90595->put(NM(2458), Value(15.0)); Value{t90595}; })}; invoke(t90591, NM(2503), SITE(58804), t90592, uint32_t(6)); }); });
for (Walk t90596(listed({listed({Value((-58.0)), ({ const Value t90598[] = {Value(((-132.0) + (264.0 * num(f6259(v_44478, f6255(D9_44477, TOP13_43704, bodyOf3_43694), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t90598, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t90599 = p_44475; ({ const Value t90600[] = {S37_44476, get(v_44478, NM(0), SITE(58805))}; invoke(t90599, NM(1383), SITE(58806), t90600, uint32_t(2)); }); })})})); t90596.next();) { const Value t90597 = listOf(t90596.now()); Value X_44498 = element(t90597, 0.0); Value w_44499 = element(t90597, 1.0);
{
(void)({ const Value t90601 = p_44475; ({ const Value t90602[] = {X_44498, Value(2.0), w_44499, TX(5171), Value(51.0), Value(3.6), N8_44480, Value(0.0)}; invoke(t90601, NM(549), SITE(58807), t90602, uint32_t(8)); }); });
(void)({ const Value t90603 = p_44475; ({ const Value t90604[] = {X_44498, Value(2.0), Value(10.4), hub2_44481}; invoke(t90603, NM(231), SITE(58808), t90604, uint32_t(4)); }); });
(void)({ const Value t90605 = p_44475; ({ const Value t90606[] = {X_44498, Value(2.0), Value(10.4), Value(0.9), TX(5589)}; invoke(t90605, NM(47), SITE(58809), t90606, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2920
Value w6411(const Call& c) { (void)c;   const Value p_44790 = c.fn->held_()[0];  const Value t91370 = listOf(c[0]); Value c2_44801 = element(t91370, 0.0); Value on13_44802 = element(t91370, 1.0); Value i_44803 = c[1]; 
return ({ const Value t91371 = p_44790; ({ const Value t91372[] = {Value((-4.6)), Value((6.0 + (num(i_44803) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on13_44802) ? c2_44801 : TX(5701))}; invoke(t91371, NM(82), SITE(59241), t91372, uint32_t(6)); }); });
}
// back 6038
Value w6672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46207 = c[0]; Value S37_46208 = c[1]; 
(void)({ const Value t94988 = p_46207; ({ const Value t94989[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5389), TX(6033), Value(1.4)}; invoke(t94988, NM(278), SITE(61551), t94989, uint32_t(5)); }); });
(void)({ const Value t94990 = p_46207; ({ const Value t94991[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(6225), TX(6226)}; invoke(t94990, NM(82), SITE(61552), t94991, uint32_t(7)); }); });
(void)({ const Value t94992 = p_46207; ({ const Value t94993[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(6225), TX(6226)}; invoke(t94992, NM(82), SITE(61553), t94993, uint32_t(7)); }); });
{ double i_46212 = 0.0;
for (; (i_46212 < 5.0); (i_46212 = (i_46212 + 1.0))) {
(void)({ const Value t94995 = p_46207; ({ const Value t94996[] = {TX(6227), Value(1.0), Value((-134.0)), Value((34.0 - (i_46212 * 24.0))), Value(22.0), Value((34.0 - (i_46212 * 24.0)))}; invoke(t94995, NM(48), SITE(61554), t94996, uint32_t(6)); }); });
} }
(void)({ const Value t94997[] = {Value(36.0), Value(function(w6673, "", 2, {p_46207, S37_46208, self}, 2))}; call(G.rowOf_135, undefined, t94997, uint32_t(2)); });
double n3_46209 = ({ Value t94998 = get(S37_46208, NM(288), SITE(61555)); (num(t94998) / num(get(S37_46208, NM(2530), SITE(61556)))); }); Value e_46210 = ({ const Value t94999 = p_46207; ({ const Value t95000[] = {S37_46208, Value((152.0 / n3_46209)), Value(9.6)}; invoke(t94999, NM(304), SITE(61557), t95000, uint32_t(3)); }); });
{ Value i_46215 = Value(0.0);
for (; less(i_46215, Value(n3_46209), 2); (void)(i_46215 = add(i_46215, e_46210))) {
(void)({ const Value t95002 = p_46207; ({ const Value t95003[] = {Value(({ double t95005 = ({ Value t95004 = i_46215; (num(t95004) * num(get(S37_46208, NM(2530), SITE(61558)))); }); (t95005 / num(get(S37_46208, NM(2506), SITE(61559)))); })), ({ const Value t95006[] = {({ const Value t95007 = self; ({ const Value t95008[] = {Value((num(i_46215) / n3_46209))}; invoke(t95007, NM(83), SITE(61560), t95008, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp2_96, undefined, t95006, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t95010 = ({ Value t95009 = i_46215; (num(t95009) * num(get(S37_46208, NM(2530), SITE(61561)))); }); less(Value(t95010), get(S37_46208, NM(1095), SITE(61562)), 3); }) ? TX(6228) : TX(6229)), ({ Obj* t95011 = object(2); copyInto(t95011, G.SQUARE_129); t95011->put(NM(122), Value(0.13)); Value{t95011}; })}; invoke(t95002, NM(2503), SITE(61563), t95003, uint32_t(6)); }); });
} }
Value x_46211 = get(p_46207, NM(7), SITE(61564));
(void)({ const Value t95012 = TX(6229); set(x_46211, NM(158), t95012, SITE(61565)); t95012; });
(void)({ const double t95013 = 1.4; set(x_46211, NM(162), Value(t95013), SITE(61566)); t95013; });
(void)({ const Value t95014 = x_46211; invoke(t95014, NM(159), SITE(61567), nullptr, uint32_t(0)); });
{ double i_46216 = 0.0;
for (; (i_46216 <= 40.0); (i_46216 = (i_46216 + 1.0))) {
(void)({ const Value t95016 = x_46211; ({ const Value t95017[] = {({ const Value t95018 = self; ({ const Value t95019[] = {Value((i_46216 / 40.0))}; invoke(t95018, NM(83), SITE(61568), t95019, uint32_t(1)); }); }), Value((num(({ const Value t95020 = self; ({ const Value t95021[] = {Value((i_46216 / 40.0))}; invoke(t95020, NM(828), SITE(61569), t95021, uint32_t(1)); }); })) - 3.0))}; invoke(t95016, NM(165), SITE(61570), t95017, uint32_t(2)); }); });
} }
(void)({ const Value t95022 = x_46211; invoke(t95022, NM(163), SITE(61571), nullptr, uint32_t(0)); });
(void)({ const Value t95023 = p_46207; ({ const Value t95024[] = {add(TX(5414), get(S37_46208, NM(2506), SITE(61572))), Value((-56.0)), Value(64.0), Value(7.8), TX(4156)}; invoke(t95023, NM(593), SITE(61573), t95024, uint32_t(5)); }); });
(void)({ const Value t95025 = p_46207; ({ const Value t95026[] = {TX(5365), Value(90.0), Value(62.0), Value(7.8), TX(4156)}; invoke(t95025, NM(593), SITE(61574), t95026, uint32_t(5)); }); });
(void)({ const Value t95027 = p_46207; ({ const Value t95028[] = {TX(6226), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t95027, NM(48), SITE(61575), t95028, uint32_t(6)); }); });
return undefined;
}
// on 7287
Value w6802(const Call& c) { Globals& G = *now_; (void)c;     Value p_46830 = c[0]; Value v_46831 = c[1]; 
Value I2_46832 = TX(6375);
(void)({ const Value t96451 = p_46830; ({ const Value t96452[] = {TX(204), Value((-7.2)), Value(0.0), Value(1.9), I2_46832}; invoke(t96451, NM(1500), SITE(62844), t96452, uint32_t(5)); }); });
(void)({ const Value t96453[] = {p_46830, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_46831, NM(441), SITE(62845)), I2_46832, TX(6376)}; call(G.bar_174, undefined, t96453, uint32_t(8)); });
(void)({ const Value t96454 = p_46830; ({ const Value t96455[] = {TX(5608), Value(1.2), Value(0.0), Value(1.9), I2_46832}; invoke(t96454, NM(1500), SITE(62846), t96455, uint32_t(5)); }); });
(void)({ const Value t96456[] = {p_46830, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_46831, NM(1469), SITE(62847))) - 40.0) / 90.0)), (less(get(v_46831, NM(1469), SITE(62848)), Value(116.0), 1) ? TX(6377) : I2_46832), TX(6376)}; call(G.bar_174, undefined, t96456, uint32_t(8)); });
return undefined;
}
// function 7405
Value w6813(const Call& c) { (void)c;     Value c2_46857 = c[0]; 
return ({ Value t96526 = get(c2_46857, NM(7), SITE(62908)); add(t96526, f6811(c2_46857)); });
}
// face4 7561
Value w6847(const Call& c) { (void)c;   const Value x_46956 = c.fn->held_()[0]; const Value X_46976 = c.fn->held_()[1]; const Value Y_46977 = c.fn->held_()[2]; const Value r_46978 = c.fn->held_()[3]; const Value ink_46965 = c.fn->held_()[4]; const Value F6_46981 = c.fn->held_()[5]; const Value tone3_46957 = c.fn->held_()[6]; const Value glow3_46958 = c.fn->held_()[7];  Value a2_46983 = c[0]; Value b_46984 = c[1]; 
Value g_46985 = ({ const Value t96843 = x_46956; ({ const Value t96844[] = {X_46976, Value((num(Y_46977) - (num(r_46978) * 0.3))), Value((num(r_46978) * 0.1)), X_46976, Y_46977, r_46978}; invoke(t96843, NM(42), SITE(63258), t96844, uint32_t(6)); }); });
(void)({ const Value t96845 = g_46985; ({ const Value t96846[] = {Value(0.0), f6846(a2_46983, ({ Value t96848; t96848 = ({ const Value t96849 = F6_46981; if (t96849.none()) goto L96847; element(t96849, 0.0); }); L96847: t96848; }), undefined, tone3_46957, glow3_46958)}; invoke(t96845, NM(43), SITE(63259), t96846, uint32_t(2)); }); });
(void)({ const Value t96850 = g_46985; ({ const Value t96851[] = {Value(1.0), f6846(b_46984, ({ Value t96853; t96853 = ({ const Value t96854 = F6_46981; if (t96854.none()) goto L96852; element(t96854, 1.0); }); L96852: t96853; }), undefined, tone3_46957, glow3_46958)}; invoke(t96850, NM(43), SITE(63260), t96851, uint32_t(2)); }); });
return g_46985;
}
// digits 7944
Value w6879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47226 = c[0]; Value c2_47227 = c[1]; 
double h4_47228 = (truthy(get(c2_47227, NM(1288), SITE(63797))) ? 1.15 : (truthy(get(c2_47227, NM(121), SITE(63796))) ? (num(get(c2_47227, NM(182), SITE(63794))) * 0.66) : Jmin((num(get(c2_47227, NM(182), SITE(63795))) * 0.5), 1.25)));
(void)({ const Value t97418 = self; ({ const Value t97419[] = {p_47226, get(c2_47227, NM(85), SITE(63798)), get(c2_47227, NM(7), SITE(63799)), (truthy(get(c2_47227, NM(1288), SITE(63803))) ? Value(({ Value t97420 = get(c2_47227, NM(241), SITE(63800)); (num(t97420) - (num(get(c2_47227, NM(182), SITE(63801))) * 0.2)); })) : get(c2_47227, NM(241), SITE(63802))), Value(h4_47228), get(c2_47227, NM(173), SITE(63804))}; invoke(t97418, NM(1032), SITE(63805), t97419, uint32_t(6)); }); });
if (truthy(get(c2_47227, NM(1288), SITE(63806)))) {
(void)({ const Value t97421 = self; ({ const Value t97422[] = {p_47226, get(c2_47227, NM(1288), SITE(63807)), get(c2_47227, NM(7), SITE(63808)), ({ Value t97423 = get(c2_47227, NM(241), SITE(63809)); add(t97423, Value((num(get(c2_47227, NM(182), SITE(63810))) * 0.22))); }), Value(h4_47228), get(c2_47227, NM(173), SITE(63811))}; invoke(t97421, NM(1032), SITE(63812), t97422, uint32_t(6)); }); });
}
return undefined;
}
// shell 8014
Value w6890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t97495; t97495 = ({ const Value t97497 = ({ const Value t97496 = get(global(NM(1109), SITE(63880)), NM(2574), SITE(63881)); if (t97496.none()) goto L97494; get(t97496, NM(2575), SITE(63882)); }); if (t97497.none()) goto L97494; get(t97497, NM(1907), SITE(63883)); }); L97494: t97495; });
}
// mixc 8364
Value w6946(const Call& c) { (void)c;     Value a2_47390 = c[0]; Value b_47391 = c[1]; Value k_47392 = c[2]; 
return ({ const Value t97991 = a2_47390; ({ const Value t97992[] = {Value(function(w6947, "", 2, {b_47391, k_47392}, 2))}; invoke(t97991, NM(16), SITE(64351), t97992, uint32_t(1)); }); });
}
// calmer 8619
Value w6976(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t98174; t98174 = ({ const Value t98175 = G.quiet_266; if (t98175.none()) goto L98173; get(t98175, NM(2362), SITE(64461)); }); L98173: t98174; })));
}
// zero 8677
Value w6984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t98218 = false; set(self, NM(101), Value(t98218), SITE(64484)); t98218; });
(void)({ const double t98229 = ({ const double t98228 = ({ const double t98227 = ({ const double t98226 = ({ const double t98225 = ({ const double t98224 = ({ const double t98223 = ({ const double t98222 = ({ const double t98221 = ({ const double t98220 = ({ const double t98219 = 0.0; set(self, NM(2640), Value(t98219), SITE(64485)); t98219; }); set(self, NM(167), Value(t98220), SITE(64486)); t98220; }); set(self, NM(530), Value(t98221), SITE(64487)); t98221; }); set(self, NM(2), Value(t98222), SITE(64488)); t98222; }); set(self, NM(458), Value(t98223), SITE(64489)); t98223; }); set(self, NM(1125), Value(t98224), SITE(64490)); t98224; }); set(self, NM(187), Value(t98225), SITE(64491)); t98225; }); set(self, NM(238), Value(t98226), SITE(64492)); t98226; }); set(self, NM(237), Value(t98227), SITE(64493)); t98227; }); set(self, NM(533), Value(t98228), SITE(64494)); t98228; }); set(self, NM(221), Value(t98229), SITE(64495)); t98229; });
(void)({ const double t98230 = 1.0; set(self, NM(337), Value(t98230), SITE(64496)); t98230; });
(void)({ const Value t98232 = ({ const Value t98231 = get(self, NM(2641), SITE(64497)); truthy(t98231) ? t98231 : Value(0.0); }); set(self, NM(2641), t98232, SITE(64498)); t98232; });
(void)({ const double t98233 = 9.0; set(self, NM(1134), Value(t98233), SITE(64499)); t98233; });
(void)({ const Value t98234 = null; set(self, NM(2373), t98234, SITE(64500)); t98234; });
(void)({ const double t98235 = 0.0; set(get(self, NM(183), SITE(64501)), NM(54), Value(t98235), SITE(64502)); t98235; });
return undefined;
}
// glowOf2 9257
Value w7029(const Call& c) { Globals& G = *now_; (void)c;     Value w_47932 = c[0]; Value s2_47933 = c[1]; 
Value c2_47934 = ({ const Value t98981 = w_47932; ({ const Value t98982[] = {s2_47933}; invoke(t98981, NM(87), SITE(65154), t98982, uint32_t(1)); }); });
return Value((!truthy(({ Value t98988; t98988 = ({ const Value t98989 = get(c2_47934, NM(90), SITE(65158)); if (t98989.none()) goto L98987; get(t98989, NM(99), SITE(65159)); }); L98987: t98988; })) ? 0.0 : (truthy(({ const Value t98985 = G.LATE3_316; ({ const Value t98986[] = {get(c2_47934, NM(89), SITE(65156))}; invoke(t98985, NM(57), SITE(65157), t98986, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t98984 = ({ Value t98983 = G.MANY2_315; element(t98983, get(c2_47934, NM(89), SITE(65155))); }); !t98984.none() ? t98984 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// run2 11915
Value w7166(const Call& c) { (void)c;     Value K_48570 = c[0]; Value P14_48571 = c[1]; Value v_48572 = c[2]; Value ph_48573 = c[3]; Value dir_48574 = c[4]; 
return Value((num(dir_48574) * ({ double t100307 = Jmod(num(add(Value(Jmod(({ double t100306 = (num(get(K_48570, NM(123), SITE(66099))) * num(v_48572)); (t100306 + (num(ph_48573) * num(P14_48571))); }), num(P14_48571))), P14_48571)), num(P14_48571)); (t100307 - (num(P14_48571) / 2.0)); })));
}
// dykesheep 12223
Value w7196(const Call& c) { (void)c;     Value K_48746 = c[0]; Value q2_48747 = c[1]; Value T4_48748 = c[2]; 
(void)({ const Value t100621 = K_48746; ({ const Value t100622[] = {q2_48747, TX(1235), made(SHAPE(1229), {Value((9.0 + double(i32((num(({ const Value t100623 = T4_48748; ({ const Value t100624[] = {Value(1.0)}; invoke(t100623, NM(126), SITE(66338), t100624, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(6463), TX(6463)}), listed({TX(6464), TX(6464)}), listed({TX(6464), TX(6465)})})})}; invoke(t100621, NM(1444), SITE(66339), t100622, uint32_t(3)); }); });
return undefined;
}
// species 13165
Value w7280(const Call& c) { (void)c;     Value r_49246 = c[0]; 
return (less(r_49246, Value(0.8), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : listed({TX(88), Value(1.5), Value(3.0)}));
}
// function 16296
Value w7472(const Call& c) { Globals& G = *now_; (void)c;     Value K_50712 = c[0]; Value i_50713 = c[1]; Value T4_50714 = c[2]; 
Value P14_50715 = f126(K_50712, T4_50714, made(SHAPE(1266), {Value(1.0), Value((less(({ const Value t106434 = T4_50714; ({ const Value t106435[] = {Value(1.0)}; invoke(t106434, NM(126), SITE(70183), t106435, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_50716 = ({ Value t106438 = G.PALE_578; element(t106438, double(i32((num(({ const Value t106436 = T4_50714; ({ const Value t106437[] = {Value(2.0)}; invoke(t106436, NM(126), SITE(70184), t106437, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof4_50717 = (less(({ const Value t106439 = T4_50714; ({ const Value t106440[] = {Value(3.0)}; invoke(t106439, NM(126), SITE(70185), t106440, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_396 : G.SLATE_395); double w_50718 = (9.0 + (2.0 * num(({ const Value t106441 = T4_50714; ({ const Value t106442[] = {Value(4.0)}; invoke(t106441, NM(126), SITE(70186), t106442, uint32_t(1)); }); })))); bool cap4_50719 = less(({ const Value t106443 = T4_50714; ({ const Value t106444[] = {Value(5.0)}; invoke(t106443, NM(126), SITE(70187), t106444, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t106445 = P14_50715; ({ const Value t106446[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t106447 = T4_50714; ({ const Value t106448[] = {Value(6.0)}; invoke(t106447, NM(126), SITE(70188), t106448, uint32_t(1)); }); }))))), TX(82), Value(Jmod(num(get(i_50713, NM(106), SITE(70189))), 5.0))}; invoke(t106445, NM(261), SITE(70190), t106446, uint32_t(5)); }); });
(void)({ const Value t106449 = P14_50715; ({ const Value t106450[] = {Value(0.0), Value((-0.3)), Value(w_50718), Value(4.4), Value(4.0), wall4_50716, roof4_50717, Value(0.0)}; invoke(t106449, NM(151), SITE(70191), t106450, uint32_t(8)); }); });
(void)({ const Value t106451 = P14_50715; ({ const Value t106452[] = {listed({listed({Value((w_50718 - 0.2)), Value((-0.3))}), listed({Value((w_50718 - 0.2)), Value(3.8)}), listed({Value((w_50718 + 2.4)), Value(3.4)}), listed({Value((w_50718 + 3.0)), Value((-0.3))})}), wall4_50716}; invoke(t106451, NM(245), SITE(70192), t106452, uint32_t(2)); }); });
(void)({ const Value t106453 = P14_50715; ({ const Value t106454[] = {listed({listed({Value((w_50718 - 0.4)), Value(3.7)}), listed({Value((w_50718 - 0.2)), Value(6.6)}), listed({Value((w_50718 + 1.4)), Value(5.4)}), listed({Value((w_50718 + 3.3)), Value(3.2)})}), ({ const Value t106455 = P14_50715; ({ const Value t106456[] = {roof4_50717}; invoke(t106455, NM(249), SITE(70193), t106456, uint32_t(1)); }); })}; invoke(t106453, NM(245), SITE(70194), t106454, uint32_t(2)); }); });
(void)({ const Value t106457 = P14_50715; ({ const Value t106458[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall4_50716}; invoke(t106457, NM(82), SITE(70195), t106458, uint32_t(5)); }); });
(void)({ const Value t106459 = P14_50715; ({ const Value t106460[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t106459, NM(82), SITE(70196), t106460, uint32_t(6)); }); });
if (cap4_50719) {
(void)({ const Value t106461 = P14_50715; ({ const Value t106462[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t106463 = P14_50715; ({ const Value t106464[] = {G.COPPER2_575}; invoke(t106463, NM(249), SITE(70197), t106464, uint32_t(1)); }); })}; invoke(t106461, NM(245), SITE(70198), t106462, uint32_t(2)); }); });
} else {
(void)({ const Value t106465 = P14_50715; ({ const Value t106466[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t106467 = P14_50715; ({ const Value t106468[] = {G.SLATE_395}; invoke(t106467, NM(249), SITE(70199), t106468, uint32_t(1)); }); })}; invoke(t106465, NM(245), SITE(70200), t106466, uint32_t(2)); }); });
}
(void)({ const Value t106469 = P14_50715; ({ const Value t106470[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P14_50715, NM(239), SITE(70201)), Value(1.0)}; invoke(t106469, NM(246), SITE(70202), t106470, uint32_t(3)); }); });
(void)({ const Value t106471 = P14_50715; ({ const Value t106472[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t106471, NM(245), SITE(70203), t106472, uint32_t(2)); }); });
(void)({ const Value t106473 = P14_50715; ({ const Value t106474[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_50718 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_50713, NM(106), SITE(70204)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t106473, NM(254), SITE(70205), t106474, uint32_t(10)); }); });
(void)({ const Value t106475 = P14_50715; ({ const Value t106476[] = {Value((w_50718 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t106477 = T4_50714; ({ const Value t106478[] = {Value(7.0)}; invoke(t106477, NM(126), SITE(70206), t106478, uint32_t(1)); }); }))))), TX(82), Value((2.0 + Jmod(num(get(i_50713, NM(106), SITE(70207))), 3.0)))}; invoke(t106475, NM(261), SITE(70208), t106476, uint32_t(5)); }); });
(void)({ const Value t106479 = P14_50715; ({ const Value t106480[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t106479, NM(82), SITE(70209), t106480, uint32_t(6)); }); });
(void)({ const Value t106481 = P14_50715; ({ const Value t106482[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t106481, NM(82), SITE(70210), t106482, uint32_t(6)); }); });
(void)({ const Value t106483 = P14_50715; ({ const Value t106484[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t106483, NM(82), SITE(70211), t106484, uint32_t(6)); }); });
(void)({ const Value t106485 = P14_50715; ({ const Value t106486[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_50718), Value(4.0)}), listed({Value(w_50718), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t106485, NM(252), SITE(70212), t106486, uint32_t(3)); }); });
return undefined;
}
// court 16754
Value w7517(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51043 = c[0]; Value r_51044 = c[1]; Value s2_51045 = c[2]; 
{ double e_51046 = 0.0;
for (; (e_51046 < 3.0); (e_51046 = (e_51046 + 1.0))) {
{
double a2_51047 = ((-36.0) + (e_51046 * 24.0)); double f3_51048 = (5.0 + double(i32((num(({ const Value t107253[] = {s2_51045, Value(e_51046)}; call(G.hash_224, undefined, t107253, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t107254 = P14_51043; ({ const Value t107255[] = {Value(a2_51047), Value((-1.0)), Value(23.4), Value(((f3_51048 * 3.5) + 2.0)), ({ Value t107257 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t107257, double(i32((num(({ const Value t107256[] = {s2_51045, Value(e_51046), Value(1.0)}; call(G.hash_224, undefined, t107256, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t107254, NM(82), SITE(70627), t107255, uint32_t(5)); }); });
(void)({ const Value t107258 = P14_51043; ({ const Value t107259[] = {Value((a2_51047 + 1.6)), Value(2.0), Value(7.0), Value(f3_51048), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_51045, Value(e_51046))}; invoke(t107258, NM(254), SITE(70628), t107259, uint32_t(9)); }); });
(void)({ const Value t107260 = P14_51043; ({ const Value t107261[] = {listed({listed({Value((a2_51047 - 0.3)), Value(((f3_51048 * 3.5) + 1.0))}), listed({Value((a2_51047 + 2.0)), Value(((f3_51048 * 3.5) + 4.0))}), listed({Value((a2_51047 + 21.4)), Value(((f3_51048 * 3.5) + 4.0))}), listed({Value((a2_51047 + 23.7)), Value(((f3_51048 * 3.5) + 1.0))})}), ({ const Value t107262 = P14_51043; ({ const Value t107263[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t107262, NM(249), SITE(70629), t107263, uint32_t(1)); }); })}; invoke(t107260, NM(245), SITE(70630), t107261, uint32_t(2)); }); });
}
} }
return undefined;
}
// r 17216
Value w7550(const Call& c) { (void)c;   const Value h4_51192 = c.fn->held_()[0];   
return h4_51192;
}
// species 17387
Value w7575(const Call& c) { (void)c;     Value r_51262 = c[0]; 
return (less(r_51262, Value(0.5), 0) ? listed({TX(82), Value(6.0), Value(11.0)}) : (less(r_51262, Value(0.7), 0) ? listed({TX(1773), Value(12.0), Value(18.0)}) : listed({TX(88), Value(1.5), Value(3.0)})));
}
// hopharvest 18036
Value w7616(const Call& c) { Globals& G = *now_; (void)c;     Value K_51452 = c[0]; Value q2_51453 = c[1]; Value T4_51454 = c[2]; 
Value doy_51455 = ({ const Value t108091[] = {K_51452}; call(G.doyOf_400, undefined, t108091, uint32_t(1)); }); Value P14_51456 = f126(K_51452, T4_51454, undefined); bool on13_51457 = (less(doy_51455, Value(236.0), 1) && less(doy_51455, Value(264.0), 0));
if ((on13_51457 && less(get(get(K_51452, NM(171), SITE(71210)), NM(352), SITE(71211)), Value((-2.0)), 1))) {
{
(void)({ const Value t108092 = K_51452; ({ const Value t108093[] = {made(SHAPE(1258), {TX(1798), get(q2_51453, NM(77), SITE(71212)), Value(1.0), Value(0.0), Value(4.2), TX(6600), Value(0.0), Value(1.0)}), get(q2_51453, NM(108), SITE(71213)), get(T4_51454, NM(1432), SITE(71214))}; invoke(t108092, NM(1473), SITE(71215), t108093, uint32_t(3)); }); });
(void)({ const Value t108094 = P14_51456; ({ const Value t108095[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t108094, NM(82), SITE(71216), t108095, uint32_t(5)); }); });
for (Walk t108096(listed({Value((-7.6)), Value((-4.0))})); t108096.next();) { Value a2_51458 = t108096.now();
(void)({ const Value t108097 = P14_51456; ({ const Value t108098[] = {a2_51458, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t108097, NM(231), SITE(71217), t108098, uint32_t(4)); }); });
}
(void)({ const Value t108099 = P14_51456; ({ const Value t108100[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t108099, NM(245), SITE(71218), t108100, uint32_t(2)); }); });
(void)({ const Value t108101[] = {K_51452, q2_51453, Value((-9.6)), made(SHAPE(1287), {TX(625), Value(1.0), Value(2.0), TX(6585)})}; call(G.one2_642, undefined, t108101, uint32_t(4)); });
(void)({ const Value t108102[] = {K_51452, q2_51453, Value(3.4), made(SHAPE(4), {TX(959), Value((-1.0))}), Value(1.0)}; call(G.one2_642, undefined, t108102, uint32_t(5)); });
}
} else {
{
(void)({ const Value t108103 = P14_51456; ({ const Value t108104[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t108103, NM(82), SITE(71219), t108104, uint32_t(5)); }); });
{ double e_51459 = 0.0;
for (; (e_51459 < 3.0); (e_51459 = (e_51459 + 1.0))) {
(void)({ const Value t108106 = P14_51456; ({ const Value t108107[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_51459 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_51459 * 0.3)))})})}), get(P14_51456, NM(239), SITE(71220)), Value(0.7)}; invoke(t108106, NM(246), SITE(71221), t108107, uint32_t(3)); }); });
} }
(void)({ const Value t108108 = P14_51456; ({ const Value t108109[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t108108, NM(246), SITE(71222), t108109, uint32_t(3)); }); });
}
}
return undefined;
}
// function 18124
Value w7625(const Call& c) { (void)c;     Value e_51512 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_51512) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_51512)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_51512) * 0.45))), Value(9.5)})});
}
// disc 18157
Value w7628(const Call& c) { (void)c;   const Value P14_51524 = c.fn->held_()[0];  Value a2_51527 = c[0]; Value b_51528 = c[1]; Value r_51529 = c[2]; Value k_51530 = c[3]; Value s2_51531 = c[4]; 
return ({ const Value t108287 = P14_51524; ({ const Value t108288[] = {a2_51527, Value(((num(b_51528) * 0.25) + 0.5)), r_51529, k_51530, s2_51531}; invoke(t108287, NM(231), SITE(71310), t108288, uint32_t(5)); }); });
}
// constructor 21216
Value w7768(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52069 = c[0]; 
(void)({ const Value t109665 = T4_52069; set(self, NM(828), t109665, SITE(72318)); t109665; });
(void)({ const Value t109666 = Value(object()); set(self, NM(2706), t109666, SITE(72319)); t109666; });
(void)({ const Value t109667 = construct(global(NM(396), SITE(72320)), nullptr, uint32_t(0)); set(self, NM(2707), t109667, SITE(72321)); t109667; });
(void)({ const Value t109668 = Value(array()); set(self, NM(959), t109668, SITE(72322)); t109668; });
(void)({ const Value t109669 = construct(global(NM(396), SITE(72323)), nullptr, uint32_t(0)); set(self, NM(608), t109669, SITE(72324)); t109669; });
(void)({ const Value t109672 = ({ const Value t109670 = global(NM(154), SITE(72325)); ({ const Value t109671[] = {made(SHAPE(11), {Value(32.0)}), Value(function(w7769, "", 2, {}, 2))}; invoke(t109670, NM(100), SITE(72326), t109671, uint32_t(2)); }); }); set(self, NM(470), t109672, SITE(72327)); t109672; });
(void)({ const Value t109673 = Value(array()); set(self, NM(12), t109673, SITE(72328)); t109673; });
(void)({ const double t109674 = 0.0; set(self, NM(2098), Value(t109674), SITE(72329)); t109674; });
(void)({ const Value t109675 = made(SHAPE(1313), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2273), t109675, SITE(72330)); t109675; });
(void)({ const double t109676 = (-1.0); set(self, NM(1890), Value(t109676), SITE(72331)); t109676; });
(void)({ const Value t109677 = self; invoke(t109677, NM(1271), SITE(72332), nullptr, uint32_t(0)); });
return self;
}
// function 21289
Value w7779(const Call& c) { (void)c;   const Value art2_52098 = c.fn->held_()[0];  Value e_52100 = c[0]; 
return ({ const bool t109770 = less(element(e_52100, 1.0), Value(0.0), 1); !t109770 ? Value(t109770) : ({ const bool t109769 = (!equal(Value(kindOf(element(e_52100, 0.0))), TX(1754)) || !truthy(art2_52098)); t109769 ? Value(t109769) : element(art2_52098, element(e_52100, 0.0)); }); });
}
// function 21446
Value w7792(const Call& c) { (void)c;   const Value T4_52191 = c.fn->held_()[0];  Value o_52196 = c[0]; 
return ({ const Value t110092 = get(T4_52191, NM(183), SITE(72757)); ({ const Value t110093[] = {o_52196}; invoke(t110092, NM(277), SITE(72758), t110093, uint32_t(1)); }); });
}
// lane 21634
Value w7822(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52300 = c[0]; 
return (equal(o_52300, get(self, NM(828), SITE(72995))) ? Value(({ Value t110338 = get(o_52300, NM(922), SITE(72987)); Jmax(num(t110338), num((less(get(o_52300, NM(922), SITE(72989)), Value(0.0), 0) ? get(o_52300, NM(922), SITE(72988)) : Value(0.0)))); })) : (less(get(o_52300, NM(114), SITE(72994)), Value(0.0), 1) ? get(o_52300, NM(53), SITE(72990)) : ({ Value t110339 = get(o_52300, NM(53), SITE(72991)); add(t110339, get(get(o_52300, NM(551), SITE(72992)), NM(235), SITE(72993))); })));
}
// stage 21780
Value w7833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52379 = c[0]; Value v_52380 = c[1]; Value st4_52381 = c[2]; Value hit2_52382 = c[3]; Value tail3_52383 = c[4]; Value three_52384 = c[5]; 
if (truthy(({ const Value t110524 = self; ({ const Value t110525[] = {s2_52379}; invoke(t110524, NM(1591), SITE(73239), t110525, uint32_t(1)); }); }))) {
return Value(false);
}
Value T4_52385 = get(self, NM(828), SITE(73240)); Value l_52386 = get(T4_52385, NM(183), SITE(73241)); Value P14_52387 = ({ const Value t110526 = get(T4_52385, NM(80), SITE(73242)); ({ const Value t110527[] = {add(s2_52379, Value(200.0))}; invoke(t110526, NM(53), SITE(73243), t110527, uint32_t(1)); }); }); double top2_52388 = (truthy(get(P14_52387, NM(468), SITE(73247))) ? ({ double t110528 = (num(get(P14_52387, NM(468), SITE(73244))) / 3.6); (t110528 * num(element(get(get(T4_52385, NM(828), SITE(73245)), NM(479), SITE(73246)), 0.0))); }) : 99.0); double u_52389 = Jmin(top2_52388, ({ Value t110532 = ({ const Value t110529 = T4_52385; ({ const Value t110530[] = {P14_52387}; invoke(t110529, NM(1938), SITE(73248), t110530, uint32_t(1)); }); }); (num(t110532) * (0.9 + (0.15 * num(({ const Value t110531 = self; invoke(t110531, NM(1267), SITE(73249), nullptr, uint32_t(0)); }))))); })); double at14_52390 = ({ double t110533 = (num(tail3_52383) * (truthy(three_52384) ? 0.55 : 1.0)); (t110533 + (truthy(three_52384) ? 0.0 : 0.7)); }); double tm_52391 = Jmax(at14_52390, ({ double t110534 = (G.FAR_775 + 6.0); (t110534 / num(add(v_52380, Value(u_52389)))); }));
if (truthy(({ const bool t110537 = less(Value(tm_52391), add(tail3_52383, Value((truthy(three_52384) ? (-0.4) : 1.1))), 1); t110537 ? Value(t110537) : ({ const Value t110535 = l_52386; ({ const Value t110536[] = {Value(function(w7834, "", 1, {s2_52379, v_52380}, 2))}; invoke(t110535, NM(55), SITE(73250), t110536, uint32_t(1)); }); }); }))) {
return Value(false);
}
Value x_52392 = add(add(s2_52379, Value((tm_52391 * num(add(v_52380, Value(u_52389)))))), Value(5.0));
if (!truthy(({ const Value t110538 = self; ({ const Value t110539[] = {s2_52379, add(x_52392, Value(60.0)), get(P14_52387, NM(468), SITE(73251))}; invoke(t110538, NM(1542), SITE(73252), t110539, uint32_t(3)); }); }))) {
return Value(false);
}
if (truthy(({ const bool t110546 = !truthy(({ const Value t110540 = self; ({ const Value t110541[] = {s2_52379, add(x_52392, Value(60.0))}; invoke(t110540, NM(2736), SITE(73253), t110541, uint32_t(2)); }); })); t110546 ? Value(t110546) : ({ const Value t110544 = ({ const Value t110542 = get(T4_52385, NM(4), SITE(73254)); ({ const Value t110543[] = {Value((num(x_52392) - 60.0)), add(x_52392, Value(60.0))}; invoke(t110542, NM(74), SITE(73255), t110543, uint32_t(2)); }); }); ({ const Value t110545[] = {Value(function(w7835, "", 1, {}, 2))}; invoke(t110544, NM(55), SITE(73256), t110545, uint32_t(1)); }); }); }))) {
return Value(false);
}
{ double i_52396 = (num(lengthOf(l_52386, SITE(73257))) - 1.0);
for (; (i_52396 >= 0.0); (i_52396 = (i_52396 - 1.0))) {
if ((((less(get(element(l_52386, i_52396), NM(114), SITE(73258)), Value(0.0), 0) && !truthy(get(element(l_52386, i_52396), NM(523), SITE(73259)))) && less(get(element(l_52386, i_52396), NM(77), SITE(73260)), s2_52379, 1)) && ({ Value t110548 = get(element(l_52386, i_52396), NM(77), SITE(73261)); less(t110548, add(x_52392, Value(90.0)), 0); }))) {
(void)({ const Value t110549 = l_52386; ({ const Value t110550[] = {Value(i_52396), Value(1.0)}; invoke(t110549, NM(318), SITE(73262), t110550, uint32_t(2)); }); });
}
} }
Value o_52393 = ({ const Value t110551 = T4_52385; ({ const Value t110552[] = {x_52392, Value((-1.0)), ({ const Value t110553 = get(T4_52385, NM(4), SITE(73263)); ({ const Value t110554[] = {x_52392, Value(0.0)}; invoke(t110553, NM(53), SITE(73264), t110554, uint32_t(2)); }); }), Value(0.0), get(st4_52381, NM(1391), SITE(73265)), null, Value(function(w7836, "", 1, {Value(u_52389)}, 2))}; invoke(t110551, NM(232), SITE(73266), t110552, uint32_t(7)); }); });
if ((!truthy(o_52393) || (u_52389 < 11.0))) {
{
if (truthy(o_52393)) {
(void)({ const Value t110555 = l_52386; ({ const Value t110556[] = {({ const Value t110557 = l_52386; ({ const Value t110558[] = {o_52393}; invoke(t110557, NM(357), SITE(73267), t110558, uint32_t(1)); }); }), Value(1.0)}; invoke(t110555, NM(318), SITE(73268), t110556, uint32_t(2)); }); });
}
return Value(false);
}
}
if (truthy(({ const Value t110559 = regex(TX(6658), ""); ({ const Value t110560[] = {get(o_52393, NM(135), SITE(73269))}; invoke(t110559, NM(210), SITE(73270), t110560, uint32_t(1)); }); }))) {
{
(void)({ const Value t110561 = l_52386; ({ const Value t110562[] = {({ const Value t110563 = l_52386; ({ const Value t110564[] = {o_52393}; invoke(t110563, NM(357), SITE(73271), t110564, uint32_t(1)); }); }), Value(1.0)}; invoke(t110561, NM(318), SITE(73272), t110562, uint32_t(2)); }); });
return Value(false);
}
}
(void)({ const double t110565 = u_52389; set(o_52393, NM(167), Value(t110565), SITE(73273)); t110565; });
(void)({ const Value t110566 = made(SHAPE(1324), {o_52393, hit2_52382, add(get(T4_52385, NM(123), SITE(73274)), Value(tm_52391)), Value(u_52389), three_52384, Value(top2_52388)}); set(self, NM(1144), t110566, SITE(73275)); t110566; });
({ const Value t110567 = get(self, NM(2273), SITE(73276)); const Value t110569 = get(t110567, NM(831), SITE(73277)); const double t110570 = (num(t110569) + 1.0); set(t110567, NM(831), Value(t110570), SITE(73278)); t110570; });
(void)({ const Value t110573 = ({ const Value t110571 = self; ({ const Value t110572[] = {st4_52381}; invoke(t110571, NM(304), SITE(73279), t110572, uint32_t(1)); }); }); set(self, NM(494), t110573, SITE(73280)); t110573; });
return Value(true);
}
// function 22803
Value w7933(const Call& c) { (void)c;     Value __52919 = c[0]; Value i_52920 = c[1]; 
return Value((Jmod(num(i_52920), 3.0) < 2.0));
}
// S_ 23239
Value w7957(const Call& c) { Globals& G = *now_; (void)c;     Value z_53130 = c[0]; Value q2_53131 = c[1]; 
return Value((less(z_53130, Value(({ double t112488 = G.OURS_228; (t112488 - (G.LANE_227 * 0.3)); })), 0) || less(z_53130, ({ Value t112491 = ({ const Value t112489[] = {q2_53131}; call(G.base_234, undefined, t112489, uint32_t(1)); }); add(t112491, Value(({ double t112490 = G.LANE_227; (t112490 * ((num(get(q2_53131, NM(235), SITE(75259))) - 1.0) + 0.3)); }))); }), 1)));
}
// lim 24809
Value w8031(const Call& c) { (void)c;     Value x_53679 = c[0]; Value t114466 = c[1]; if (t114466.undef()) t114466 = Value(0.0); Value a2_53680 = t114466; Value t114467 = c[2]; if (t114467.undef()) t114467 = Value(1.0); Value b_53681 = t114467; 
return (less(x_53679, a2_53680, 0) ? a2_53680 : (less(x_53679, b_53681, 1) ? b_53681 : x_53679));
}
// fill 24966
Value w8111(const Call& c) { Globals& G = *now_; (void)c;     Value t_53791 = c[0]; 
return made(SHAPE(1387), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t114651[] = {Value((num(t_53791) * 0.5))}; call(G.sin2_844, undefined, t114651, uint32_t(1)); }))))});
}
// toss 24981
Value w8126(const Call& c) { Globals& G = *now_; (void)c;     Value t_53804 = c[0]; 
Value u_53805 = ({ const Value t114668[] = {t_53804, Value(2.4), Value(0.1), Value(0.4)}; call(G.tog_855, undefined, t114668, uint32_t(4)); });
return made(SHAPE(608), {({ const Value t114669[] = {listed({Value((-0.3)), Value((-0.1))}), listed({Value(0.4), Value(0.3)}), u_53805}; call(G.mid2_856, undefined, t114669, uint32_t(3)); }), listed({Value(0.1), Value((-0.4))}), Value(((-0.08) + (0.22 * num(u_53805))))});
}
// ready 27972
Value w8196(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54033 = c[0]; 
if (!truthy(get(q2_54033, NM(1213), SITE(77763)))) {
{
(void)({ const double t115026 = 1.0; set(q2_54033, NM(1213), Value(t115026), SITE(77764)); t115026; });
(void)({ const Value t115030 = ({ const Value t115027[] = {(truthy(get(q2_54033, NM(778), SITE(77767))) ? ({ const Value t115028[] = {get(q2_54033, NM(766), SITE(77765)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_929, undefined, t115028, uint32_t(5)); }) : ({ const Value t115029[] = {get(q2_54033, NM(766), SITE(77766)), Value(0.55)}; call(G.smooth_881, undefined, t115029, uint32_t(2)); }))}; call(G.P6_926, undefined, t115027, uint32_t(1)); }); set(q2_54033, NM(598), t115030, SITE(77768)); t115030; });
(void)({ const Value t115034 = ({ const Value t115031[] = {(truthy(get(q2_54033, NM(778), SITE(77771))) ? ({ const Value t115032[] = {get(q2_54033, NM(111), SITE(77769)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_929, undefined, t115032, uint32_t(5)); }) : ({ const Value t115033[] = {get(q2_54033, NM(111), SITE(77770)), Value(0.55)}; call(G.smooth_881, undefined, t115033, uint32_t(2)); }))}; call(G.P6_926, undefined, t115031, uint32_t(1)); }); set(q2_54033, NM(767), t115034, SITE(77772)); t115034; });
(void)({ const Value t115037 = ({ const Value t115035[] = {({ const Value t115036[] = {get(q2_54033, NM(2806), SITE(77773)), Value(0.55)}; call(G.smooth_881, undefined, t115036, uint32_t(2)); })}; call(G.P6_926, undefined, t115035, uint32_t(1)); }); set(q2_54033, NM(200), t115037, SITE(77774)); t115037; });
(void)({ const Value t115039 = ({ const Value t115038[] = {get(q2_54033, NM(641), SITE(77775))}; call(G.P6_926, undefined, t115038, uint32_t(1)); }); set(q2_54033, NM(283), t115039, SITE(77776)); t115039; });
(void)({ const Value t115042 = ({ const Value t115041 = get(q2_54033, NM(778), SITE(77777)); !truthy(t115041) ? t115041 : ({ const Value t115040[] = {G.RUFF_935}; call(G.P6_926, undefined, t115040, uint32_t(1)); }); }); set(q2_54033, NM(90), t115042, SITE(77778)); t115042; });
}
}
return q2_54033;
}
// hx2 29536
Value w8299(const Call& c) { (void)c;     Value v_54425 = c[0]; 
return (equal(Value(kindOf(v_54425)), TX(100)) ? ({ const Value t115799 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t115800[] = {Value(function(w8300, "", 1, {v_54425}, 2))}; invoke(t115799, NM(16), SITE(78308), t115800, uint32_t(1)); }); }) : v_54425);
}
// function 35566
static Sleeper g8497(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55079 = c[0]; 
Value o_55080 = ({ const Value t118569 = S37_55079; ({ const Value t118570[] = {TX(684)}; invoke(t118569, NM(918), SITE(80619), t118570, uint32_t(1)); }); }); Value d_55081 = ({ const Value t118571 = S37_55079; ({ const Value t118572[] = {({ const Value t118573 = S37_55079; ({ const Value t118574[] = {TX(956), TX(513), TX(1134), TX(1269)}; invoke(t118573, NM(917), SITE(80620), t118574, uint32_t(4)); }); }), o_55080, made(SHAPE(184), {Value(false)})}; invoke(t118571, NM(919), SITE(80621), t118572, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118575 = o_55080; ({ const Value t118576[] = {Value((num(get(S37_55079, NM(7), SITE(80622))) - 2.5)), get(S37_55079, NM(108), SITE(80623))}; invoke(t118575, NM(916), SITE(80624), t118576, uint32_t(2)); }); })});
(void)({ const double t118577 = 1.0; set(o_55080, NM(114), Value(t118577), SITE(80625)); t118577; });
Value b_55082 = ({ const Value t118578 = S37_55079; ({ const Value t118579[] = {TX(945), get(o_55080, NM(7), SITE(80626)), get(S37_55079, NM(108), SITE(80627))}; invoke(t118578, NM(925), SITE(80628), t118579, uint32_t(3)); }); });
{ double i_55083 = 0.0;
for (; ({ double t118583 = i_55083; less(Value(t118583), ({ const Value t118581 = S37_55079; ({ const Value t118582[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t118581, NM(917), SITE(80629), t118582, uint32_t(3)); }); }), 0); }); (i_55083 = (i_55083 + 1.0))) {
{
(void)({ const bool t118584 = true; set(b_55082, NM(950), Value(t118584), SITE(80630)); t118584; });
(void)({ const bool t118585 = true; set(d_55081, NM(921), Value(t118585), SITE(80631)); t118585; });
(void)(co_await Each{({ const Value t118586 = o_55080; ({ const Value t118587[] = {TX(935), Value(1.2), made(SHAPE(107), {TX(945), TX(6727)})}; invoke(t118586, NM(920), SITE(80632), t118587, uint32_t(3)); }); })});
(void)({ const bool t118588 = false; set(b_55082, NM(950), Value(t118588), SITE(80633)); t118588; });
Value X_55084 = ({ Value t118591 = get(S37_55079, NM(7), SITE(80634)); add(t118591, ({ const Value t118589 = S37_55079; ({ const Value t118590[] = {Value(1.0), Value(3.0)}; invoke(t118589, NM(115), SITE(80635), t118590, uint32_t(2)); }); })); }); Value x02_55085 = get(o_55080, NM(7), SITE(80636));
(void)({ const Value t118592 = S37_55079; ({ const Value t118593[] = {({ const Value t118594 = Value(function(w8498, "", 0, {x02_55085, X_55084, b_55082}, 0)); call(t118594, undefined, nullptr, uint32_t(0)); })}; invoke(t118592, NM(317), SITE(80637), t118593, uint32_t(1)); }); });
(void)({ const Value t118595 = TX(762); set(o_55080, NM(113), t118595, SITE(80638)); t118595; });
(void)(co_await Each{({ const Value t118596 = d_55081; ({ const Value t118597[] = {X_55084, Value((num(get(S37_55079, NM(108), SITE(80639))) - 0.05)), made(SHAPE(181), {Value(4.2)})}; invoke(t118596, NM(916), SITE(80640), t118597, uint32_t(3)); }); })});
if (truthy(({ const Value t118598 = S37_55079; ({ const Value t118599[] = {Value(0.2)}; invoke(t118598, NM(221), SITE(80641), t118599, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118600[] = {S37_55079, d_55081, Value(2.0)}; call(G.sniff_6067, undefined, t118600, uint32_t(3)); })});
}
}
(void)({ const bool t118601 = true; set(b_55082, NM(950), Value(t118601), SITE(80642)); t118601; });
(void)(co_await Each{({ const Value t118602 = d_55081; ({ const Value t118603[] = {add(get(o_55080, NM(7), SITE(80643)), Value(0.8)), Value((num(get(S37_55079, NM(108), SITE(80644))) - 0.05)), made(SHAPE(181), {Value(3.0)})}; invoke(t118602, NM(916), SITE(80645), t118603, uint32_t(3)); }); })});
if (truthy(({ const Value t118604 = S37_55079; ({ const Value t118605[] = {Value(0.4)}; invoke(t118604, NM(221), SITE(80646), t118605, uint32_t(1)); }); }))) {
(void)({ const Value t118606[] = {S37_55079, d_55081, Value((-20.0))}; call(G.bark_1129, undefined, t118606, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t118607 = S37_55079; ({ const Value t118608[] = {Value(0.8)}; invoke(t118607, NM(854), SITE(80647), t118608, uint32_t(1)); }); })});
}
} }
(void)({ const bool t118609 = true; set(b_55082, NM(926), Value(t118609), SITE(80648)); t118609; });
(void)({ const bool t118610 = false; set(d_55081, NM(921), Value(t118610), SITE(80649)); t118610; });
(void)(co_await Each{({ const Value t118611 = o_55080; invoke(t118611, NM(922), SITE(80650), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8497(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8497(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37977
Value w8719(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_55778 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_55777 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t121717 = listOf(c[0]); Value zb_55797 = element(t121717, 0.0); Value a3_55798 = element(t121717, 1.0); Value b_55799 = element(t121717, 2.0); 
return Value(((less(({ const Value t121718[] = {Value((num(zb_55797) - num(z0_55778->v)))}; call(G.abs7_1162, undefined, t121718, uint32_t(1)); }), Value(1.0), 0) && less(x02_55777->v, a3_55798, 1)) && less(x02_55777->v, b_55799, 0)));
}
// bars 39007
Value w8840(const Call& c) { (void)c;     Value l_56547 = c[0]; 
return ({ const Value t123251 = ({ const Value t123249 = l_56547; ({ const Value t123250[] = {Value(function(w8841, "", 1, {}, 2))}; invoke(t123249, NM(16), SITE(84142), t123250, uint32_t(1)); }); }); ({ const Value t123252[] = {TX(2)}; invoke(t123251, NM(17), SITE(84143), t123252, uint32_t(1)); }); });
}
// bezierCurveTo 40053
Value w8881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56728 = c[0]; Value b_56729 = c[1]; Value c2_56730 = c[2]; Value d_56731 = c[3]; Value x_56732 = c[4]; Value y_56733 = c[5]; 
const Value t123620 = listOf(get(self, NM(53), SITE(84538))); Value X_56734 = element(t123620, 0.0); Value Y_56735 = element(t123620, 1.0);
{ double e_56736 = 1.0;
for (; (e_56736 <= 16.0); (e_56736 = (e_56736 + 1.0))) {
{
double t_56737 = (e_56736 / 16.0); double u_56738 = (1.0 - t_56737);
(void)({ const Value t123622 = get(self, NM(551), SITE(84539)); ({ const Value t123623[] = {listed({Value(({ double t123626 = ({ double t123625 = ({ double t123624 = (((u_56738 * u_56738) * u_56738) * num(X_56734)); (t123624 + ((((3.0 * u_56738) * u_56738) * t_56737) * num(a2_56728))); }); (t123625 + ((((3.0 * u_56738) * t_56737) * t_56737) * num(c2_56730))); }); (t123626 + (((t_56737 * t_56737) * t_56737) * num(x_56732))); })), Value(({ double t123629 = ({ double t123628 = ({ double t123627 = (((u_56738 * u_56738) * u_56738) * num(Y_56735)); (t123627 + ((((3.0 * u_56738) * u_56738) * t_56737) * num(b_56729))); }); (t123628 + ((((3.0 * u_56738) * t_56737) * t_56737) * num(d_56731))); }); (t123629 + (((t_56737 * t_56737) * t_56737) * num(y_56733))); }))})}; invoke(t123622, NM(2), SITE(84540), t123623, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 41583
Value w8932(const Call& c) { (void)c;   const Value S37_56989 = c.fn->held_()[0];  Value q2_56990 = c[0]; Value n3_56991 = c[1]; 
return Value(!truthy(({ const Value t124084 = S37_56989; ({ const Value t124085[] = {n3_56991}; invoke(t124084, NM(57), SITE(84745), t124085, uint32_t(1)); }); })));
}
// INK 46124
Value w9029(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK3_1489;
}
// dirt2 46577
Value w9170(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_57608 = c[0]; 
return Value(equal(get(({ const Value t125296 = self; ({ const Value t125297[] = {X_57608}; invoke(t125296, NM(91), SITE(85345), t125297, uint32_t(1)); }); }), NM(56), SITE(85346)), TX(28)));
}
// S5 46662
Value w9189(const Call& c) { (void)c;     Value t_57681 = c[0]; 
return Value(({ double t125459 = (num(t_57681) * num(t_57681)); (t125459 * (3.0 - (2.0 * num(t_57681)))); }));
}
// perlin 46665
Value w9190(const Call& c) { Globals& G = *now_; (void)c;     Value P14_57682 = c[0]; Value seed2_57683 = c[1]; 
Value g_57684 = ({ const Value t125460[] = {Value(((num(P14_57682) * num(P14_57682)) * 2.0))}; construct(global(NM(510), SITE(85398)), t125460, uint32_t(1)); });
{ double i_57685 = 0.0;
for (; ({ double t125462 = i_57685; (t125462 < (num(P14_57682) * num(P14_57682))); }); (i_57685 = (i_57685 + 1.0))) {
{
double a2_57686 = ({ double t125464 = G.TAU23_1366; (t125464 * num(({ const Value t125463[] = {seed2_57683, P14_57682, Value(i_57685)}; call(G.hash_224, undefined, t125463, uint32_t(3)); }))); });
(void)({ const double t125465 = std::cos(a2_57686); put(g_57684, Value((i_57685 * 2.0)), Value(t125465)); t125465; });
(void)({ const double t125466 = std::sin(a2_57686); put(g_57684, Value(((i_57685 * 2.0) + 1.0)), Value(t125466)); t125466; });
}
} }
return Value(function(w9191, "", 2, {P14_57682, g_57684}, 2));
}
// nlc 47304
Value w9249(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58271 = c[0]; Value ph_58272 = c[1]; 
Value s0_58273 = ({ const Value t126189[] = {s2_58271, Value(7.0)}; call(G.hash_224, undefined, t126189, uint32_t(2)); }); Value s1_58274 = ({ const Value t126190[] = {s2_58271, Value(8.0)}; call(G.hash_224, undefined, t126190, uint32_t(2)); });
return Value(function(w9250, "", 3, {s0_58273, s1_58274, ph_58272}, 2));
}
// when 49146
Value w9329(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58680 = c[0]; 
return ({ const Value t127631[] = {get(q2_58680, NM(121), SITE(86835)), Value(0.45), Value(0.9)}; call(G.ease_223, undefined, t127631, uint32_t(3)); });
}
// when 49155
Value w9338(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58689 = c[0]; 
return Value(({ Value t127644 = ({ const Value t127642[] = {get(q2_58689, NM(121), SITE(86846)), Value(0.3), Value(0.6)}; call(G.ease_223, undefined, t127642, uint32_t(3)); }); (num(t127644) * (1.0 - num(({ const Value t127643[] = {get(q2_58689, NM(121), SITE(86847)), Value(0.85), Value(1.0)}; call(G.ease_223, undefined, t127643, uint32_t(3)); })))); }));
}
// state 49184
Value w9342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58697 = c[0]; 
const Value t127669 = o_58697; needObject(t127669); Value t127670 = get(t127669, NM(1179), SITE(86870)); if (t127670.undef()) t127670 = Value(0.0); Value storm_58698 = t127670; Value t127671 = get(t127669, NM(1343), SITE(86871)); if (t127671.undef()) t127671 = Value(0.0); Value twister_58699 = t127671; Value t127672 = get(t127669, NM(103), SITE(86872)); if (t127672.undef()) t127672 = Value(0.0); Value rain2_58700 = t127672; Value t127673 = get(t127669, NM(887), SITE(86873)); if (t127673.undef()) t127673 = Value(0.0); Value snowy7_58701 = t127673;
return made(SHAPE(1549), {({ const Value t127674[] = {Value(Jmax(num(storm_58698), (0.95 * num(({ const Value t127675[] = {twister_58699, Value(0.4), Value(1.0)}; call(G.ease_223, undefined, t127675, uint32_t(3)); })))))}; call(G.clamp4_220, undefined, t127674, uint32_t(1)); }), Value((num(rain2_58700) * (1.0 - num(snowy7_58701)))), Value((num(rain2_58700) * num(snowy7_58701))), Value(less(get(o_58697, NM(104), SITE(86874)), Value(3.0), 0))});
}
// function 49945
Value w9400(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_58993 = c.fn->held_()[0]; const double left_59012 = num(c.fn->held_()[1]); const Value X_59011 = c.fn->held_()[2]; const Value e_59009 = c.fn->held_()[3]; const Value time_58996 = c.fn->held_()[4]; const Value here3_58995 = c.fn->held_()[5];   
Value was_59013 = get(get(K_58993, NM(128), SITE(87774)), NM(45), SITE(87775));
(void)({ Value t128840 = get(K_58993, NM(128), SITE(87776)); ({ const double t128839 = (num(was_59013) * num(({ const Value t128838[] = {Value(left_59012), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t128838, uint32_t(3)); }))); set(t128840, NM(45), Value(t128839), SITE(87777)); t128839; }); });
(void)({ const Value t128841 = K_58993; ({ const Value t128842[] = {X_59011, get(e_59009, NM(108), SITE(87778)), ({ Obj* t128843 = object(5); copyInto(t128843, ({ const Value t128844 = K_58993; ({ const Value t128845[] = {get(e_59009, NM(49), SITE(87779))}; invoke(t128844, NM(353), SITE(87780), t128845, uint32_t(1)); }); })); t128843->put(NM(111), Value(((num(time_58996) - num(get(e_59009, NM(1136), SITE(87781)))) * 11.0))); t128843->put(NM(336), Value(true)); t128843->put(NM(114), Value((-num(get(e_59009, NM(84), SITE(87782)))))); t128843->put(NM(845), Value(true)); Value{t128843}; })}; invoke(t128841, NM(125), SITE(87783), t128842, uint32_t(3)); }); });
double m3_59014 = ({ Value t128847 = get(K_58993, NM(181), SITE(87784)); (num(t128847) / num(({ Value t128846 = get(e_59009, NM(108), SITE(87785)); add(t128846, get(K_58993, NM(285), SITE(87786))); }))); }); Value x_59015 = ({ const Value t128848 = K_58993; ({ const Value t128849[] = {X_59011, get(e_59009, NM(108), SITE(87787))}; invoke(t128848, NM(296), SITE(87788), t128849, uint32_t(2)); }); }); Value y_59016 = ({ const Value t128850 = K_58993; ({ const Value t128851[] = {({ const Value t128852 = get(self, NM(4), SITE(87789)); ({ const Value t128853[] = {X_59011}; invoke(t128852, NM(40), SITE(87790), t128853, uint32_t(1)); }); }), get(e_59009, NM(108), SITE(87791))}; invoke(t128850, NM(297), SITE(87792), t128851, uint32_t(2)); }); });
if (less(get(here3_58995, NM(488), SITE(87793)), Value(0.4), 1)) {
{
double s2_59017 = std::fabs(std::sin(((num(time_58996) - num(get(e_59009, NM(1136), SITE(87794)))) * 11.0)));
(void)({ Value t128859 = get(K_58993, NM(128), SITE(87800)); ({ const Value t128858 = ({ const Value t128854 = K_58993; ({ const Value t128855[] = {({ const Value t128856 = K_58993; ({ const Value t128857[] = {get(get(K_58993, NM(171), SITE(87795)), NM(274), SITE(87796)), get(K_58993, NM(1021), SITE(87797)), Value(0.5)}; invoke(t128856, NM(234), SITE(87798), t128857, uint32_t(3)); }); }), Value((0.7 * s2_59017))}; invoke(t128854, NM(233), SITE(87799), t128855, uint32_t(2)); }); }); set(t128859, NM(158), t128858, SITE(87801)); t128858; }); });
(void)({ const double t128860 = 0.9; set(get(K_58993, NM(128), SITE(87802)), NM(162), Value(t128860), SITE(87803)); t128860; });
(void)({ const Value t128861 = get(K_58993, NM(128), SITE(87804)); invoke(t128861, NM(159), SITE(87805), nullptr, uint32_t(0)); });
for (Walk t128862(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t128862.next();) { Value a2_59018 = t128862.now();
{
(void)({ const Value t128863 = get(K_58993, NM(128), SITE(87806)); ({ const Value t128864[] = {add(x_59015, Value(((num(a2_59018) * 0.25) * m3_59014))), Value((num(y_59016) - (0.05 * m3_59014)))}; invoke(t128863, NM(166), SITE(87807), t128864, uint32_t(2)); }); });
(void)({ const Value t128865 = get(K_58993, NM(128), SITE(87808)); ({ const Value t128866[] = {add(x_59015, Value(((num(a2_59018) * 0.5) * m3_59014))), Value((num(y_59016) - ((0.1 + (0.22 * s2_59017)) * m3_59014)))}; invoke(t128865, NM(165), SITE(87809), t128866, uint32_t(2)); }); });
}
}
(void)({ const Value t128867 = get(K_58993, NM(128), SITE(87810)); invoke(t128867, NM(163), SITE(87811), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t128868 = was_59013; set(get(K_58993, NM(128), SITE(87812)), NM(45), t128868, SITE(87813)); t128868; });
return undefined;
}
// litter 50984
Value w9479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59954 = c[0]; Value A3_59955 = c[1]; 
const Value t130554 = K_59954; needObject(t130554); Value c2_59956 = get(t130554, NM(128), SITE(89232)); Value css12_59957 = get(t130554, NM(233), SITE(89233)); Value L3_59958 = get(t130554, NM(171), SITE(89234)); Value here3_59959 = get(t130554, NM(120), SITE(89235)); Value f3_59960 = get(t130554, NM(181), SITE(89236)); Value dz_59961 = get(t130554, NM(285), SITE(89237)); Value PX_59962 = get(t130554, NM(296), SITE(89238)); Value PY_59963 = get(t130554, NM(297), SITE(89239)); Value world_59964 = get(t130554, NM(119), SITE(89240)); Value box10_59965 = get(t130554, NM(82), SITE(89241)); Value time_59966 = get(t130554, NM(123), SITE(89242)); Value st4_59967 = ({ const Value t130555[] = {Value(std::fabs(num(get(here3_59959, NM(273), SITE(89243))))), Value(7.0), Value(26.0)}; call(G.ease_223, undefined, t130555, uint32_t(3)); });
if ((less(st4_59967, Value(0.03), 0) || (less(get(here3_59959, NM(2902), SITE(89244)), Value(0.4), 1) && less(get(here3_59959, NM(887), SITE(89245)), Value(0.5), 1)))) {
return undefined;
}
Value R3_59968 = ({ Value t130556 = get(K_59954, NM(372), SITE(89246)); element(t130556, get(here3_59959, NM(376), SITE(89247))); }); double green4_59969 = (truthy(get(R3_59968, NM(478), SITE(89249))) ? 0.0 : (1.0 - num(get(K_59954, NM(276), SITE(89248))))); double n3_59970 = Jround(({ double t130557 = ((5.0 + (34.0 * num(st4_59967))) * (0.25 + (0.75 * green4_59969))); (t130557 * num(get(self, NM(893), SITE(89250)))); })); Value cols_59971 = (less(get(K_59954, NM(280), SITE(89251)), Value(0.2), 1) ? listed({listed({Value(158.0), Value(104.0), Value(44.0)}), listed({Value(178.0), Value(140.0), Value(56.0)}), listed({Value(130.0), Value(78.0), Value(40.0)})}) : listed({listed({Value(96.0), Value(118.0), Value(60.0)}), listed({Value(122.0), Value(130.0), Value(70.0)}), listed({Value(110.0), Value(96.0), Value(60.0)})}));
if ((n3_59970 < 1.0)) {
return undefined;
}
{ double k_59972 = 0.0;
for (; (k_59972 < 3.0); (k_59972 = (k_59972 + 1.0))) {
{
(void)({ const Value t130559 = c2_59956; invoke(t130559, NM(159), SITE(89252), nullptr, uint32_t(0)); });
{ double i_59973 = k_59972;
for (; (i_59973 < n3_59970); (void)(i_59973 = (i_59973 + 3.0))) {
{
double z_59974 = (18.0 + (60.0 * num(({ const Value t130561[] = {Value(51.0), Value(i_59973)}; call(G.hash_224, undefined, t130561, uint32_t(2)); })))); double m3_59975 = (num(f3_59960) / num(add(Value(z_59974), dz_59961))); double W8_59976 = (((num(get(box10_59965, NM(4), SITE(89253))) * (z_59974 + 26.0)) / num(f3_59960)) + 8.0); double X02_59977 = (num(({ Value t130564 = get(K_59954, NM(77), SITE(89254)); add(t130564, Value((({ Value t130563 = get(box10_59965, NM(7), SITE(89255)); (num(t130563) - num(({ const Value t130562[] = {get(K_59954, NM(77), SITE(89256)), Value(1.0)}; call(PX_59962, undefined, t130562, uint32_t(2)); }))); }) / m3_59975))); })) - 4.0); const Value t130569 = listOf(({ const Value t130565[] = {({ const Value t130566[] = {Value(52.0), Value(i_59973)}; call(G.hash_224, undefined, t130566, uint32_t(2)); }), Value(W8_59976), Value((({ Value t130568 = get(self, NM(1190), SITE(89257)); (num(t130568) * (0.75 + (0.3 * num(({ const Value t130567[] = {Value(53.0), Value(i_59973)}; call(G.hash_224, undefined, t130567, uint32_t(2)); }))))); }) + X02_59977))}; call(G.pass_1474, undefined, t130565, uint32_t(3)); })); Value d_59978 = element(t130569, 0.0); Value j_59979 = element(t130569, 1.0); Value x_59980 = ({ const Value t130570[] = {add(Value(X02_59977), d_59978), Value(z_59974)}; call(PX_59962, undefined, t130570, uint32_t(2)); }); double hop2_59981 = std::fabs(std::sin(({ double t130572 = (num(time_59966) * num(add(Value(1.1), ({ const Value t130571[] = {Value(54.0), Value(i_59973)}; call(G.hash_224, undefined, t130571, uint32_t(2)); })))); (t130572 + i_59973); }))); Value y_59982 = ({ const Value t130573[] = {({ Value t130579 = ({ const Value t130574 = world_59964; ({ const Value t130575[] = {({ Value t130576 = get(K_59954, NM(77), SITE(89258)); add(t130576, Value(((num(x_59980) - num(get(A3_59955, NM(1185), SITE(89259)))) / m3_59975))); })}; invoke(t130574, NM(40), SITE(89260), t130575, uint32_t(1)); }); }); add(t130579, Value((hop2_59981 * (0.4 + ({ double t130578 = (5.5 * num(st4_59967)); (t130578 * num(({ const Value t130577[] = {Value(55.0), Value(i_59973), j_59979}; call(G.hash_224, undefined, t130577, uint32_t(3)); }))); }))))); }), Value(z_59974)}; call(PY_59963, undefined, t130573, uint32_t(2)); }); double q2_59983 = ({ double t130581 = (num(time_59966) * (4.0 + (6.0 * num(({ const Value t130580[] = {Value(56.0), Value(i_59973)}; call(G.hash_224, undefined, t130580, uint32_t(2)); }))))); (t130581 + (i_59973 * 1.7)); }); double r_59984 = Jmax(1.0, (0.13 * m3_59975)); double a2_59985 = (std::cos(q2_59983) * r_59984); double b_59986 = (std::sin((q2_59983 * 1.3)) * r_59984);
if (((z_59974 > 27.4) && (z_59974 < 36.6))) {
continue;
}
(void)({ const Value t130582 = c2_59956; ({ const Value t130583[] = {Value((num(x_59980) - a2_59985)), Value((num(y_59982) - b_59986))}; invoke(t130582, NM(166), SITE(89261), t130583, uint32_t(2)); }); });
(void)({ const Value t130584 = c2_59956; ({ const Value t130585[] = {add(x_59980, Value((b_59986 * 0.4))), Value((num(y_59982) - (a2_59985 * 0.4)))}; invoke(t130584, NM(165), SITE(89262), t130585, uint32_t(2)); }); });
(void)({ const Value t130586 = c2_59956; ({ const Value t130587[] = {add(x_59980, Value(a2_59985)), add(y_59982, Value(b_59986))}; invoke(t130586, NM(165), SITE(89263), t130587, uint32_t(2)); }); });
(void)({ const Value t130588 = c2_59956; ({ const Value t130589[] = {Value((num(x_59980) - (b_59986 * 0.4))), add(y_59982, Value((a2_59985 * 0.4)))}; invoke(t130588, NM(165), SITE(89264), t130589, uint32_t(2)); }); });
(void)({ const Value t130590 = c2_59956; invoke(t130590, NM(164), SITE(89265), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t130594 = ({ const Value t130591[] = {({ const Value t130592 = L3_59958; ({ const Value t130593[] = {element(cols_59971, k_59972)}; invoke(t130592, NM(267), SITE(89266), t130593, uint32_t(1)); }); }), Value(0.9)}; call(css12_59957, undefined, t130591, uint32_t(2)); }); set(c2_59956, NM(25), t130594, SITE(89267)); t130594; });
(void)({ const Value t130595 = c2_59956; invoke(t130595, NM(161), SITE(89268), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// car 51203
Value w9505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_60099 = c[0]; Value a2_60100 = c[1]; Value b_60101 = c[2]; Value s2_60102 = c[3]; Value t130753 = c[4]; if (t130753.undef()) t130753 = Value(object()); Value o_60103 = t130753; 
Value x_60104 = get(self, NM(7), SITE(89381));
(void)({ const Value t130754 = x_60104; invoke(t130754, NM(31), SITE(89382), nullptr, uint32_t(0)); });
(void)({ const Value t130755 = x_60104; ({ const Value t130756[] = {a2_60100, b_60101}; invoke(t130755, NM(180), SITE(89383), t130756, uint32_t(2)); }); });
(void)({ const Value t130757 = x_60104; ({ const Value t130758[] = {Value((1.0 / num(get(self, NM(135), SITE(89384))))), Value(((-1.0) / num(get(self, NM(135), SITE(89385)))))}; invoke(t130757, NM(155), SITE(89386), t130758, uint32_t(2)); }); });
(void)({ double t130762 = (num(get(self, NM(135), SITE(89387))) * num(s2_60102)); f1633(x_60104, i_60099, Value(0.0), Value(0.0), Value(t130762), ({ Obj* t130759 = object(3); t130759->put(NM(1100), Value(false)); copyInto(t130759, o_60103); copyInto(t130759, (({ Value t130761 = get(o_60103, NM(1019), SITE(89389)); !equal(t130761, ({ 0.0; undefined; })); }) ? made(SHAPE(1561), {({ const Value t130760[] = {i_60099, get(o_60103, NM(1019), SITE(89388))}; call(G.paintOf2_1261, undefined, t130760, uint32_t(2)); })}) : Value(object()))); Value{t130759}; })); });
(void)({ const Value t130763 = x_60104; invoke(t130763, NM(38), SITE(89390), nullptr, uint32_t(0)); });
return undefined;
}
// function 51746
Value w9563(const Call& c) { (void)c;     Value p2_60315 = c[0]; 
(void)({ const Value t131482 = p2_60315; ({ const Value t131483[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(7022), Value(1.0)}; invoke(t131482, NM(126), SITE(89778), t131483, uint32_t(6)); }); });
(void)({ const Value t131484 = p2_60315; ({ const Value t131485[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(4667), TX(3993), Value(0.01), Value(0.012)}; invoke(t131484, NM(126), SITE(89779), t131485, uint32_t(8)); }); });
(void)({ const Value t131486 = p2_60315; ({ const Value t131487[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(7083), Value(0.0)}; invoke(t131486, NM(216), SITE(89780), t131487, uint32_t(6)); }); });
return undefined;
}
// mixc2 53484
Value w9685(const Call& c) { Globals& G = *now_; (void)c;     Value a2_60783 = c[0]; Value b_60784 = c[1]; Value t_60785 = c[2]; 
return listed({({ const Value t132421[] = {element(a2_60783, 0.0), element(b_60784, 0.0), t_60785}; call(G.mix3_221, undefined, t132421, uint32_t(3)); }), ({ const Value t132422[] = {element(a2_60783, 1.0), element(b_60784, 1.0), t_60785}; call(G.mix3_221, undefined, t132422, uint32_t(3)); }), ({ const Value t132423[] = {element(a2_60783, 2.0), element(b_60784, 2.0), t_60785}; call(G.mix3_221, undefined, t132423, uint32_t(3)); })});
}
// fir 54681
Value w9758(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61155 = c[0]; 
Value l_61156 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_61157 = (4.0 + double(i32((num(({ const Value t133223[] = {s2_61155, Value(1.0)}; call(G.hash_224, undefined, t133223, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_61158 = (0.15 + (0.07 * num(({ const Value t133224[] = {s2_61155, Value(2.0)}; call(G.hash_224, undefined, t133224, uint32_t(2)); }))));
{ double i_61159 = 0.0;
for (; (i_61159 < n3_61157); (i_61159 = (i_61159 + 1.0))) {
{
double y_61160 = (0.08 + ((0.92 * i_61159) / n3_61157)); double q2_61161 = ({ double t133227 = (w_61158 * (1.0 - (i_61159 / n3_61157))); (t133227 * (0.9 + (0.25 * num(({ const Value t133226[] = {s2_61155, Value(i_61159), Value(3.0)}; call(G.hash_224, undefined, t133226, uint32_t(3)); }))))); });
(void)({ const Value t133228 = l_61156; ({ const Value t133229[] = {listed({Value((-q2_61161)), Value(y_61160)}), listed({Value(((-q2_61161) * 0.52)), Value((y_61160 + (0.55 / n3_61157)))})}; invoke(t133228, NM(2), SITE(90937), t133229, uint32_t(2)); }); });
}
} }
(void)({ const Value t133230 = l_61156; ({ const Value t133231[] = {listed({Value(0.0), Value(1.0)})}; invoke(t133230, NM(2), SITE(90938), t133231, uint32_t(1)); }); });
{ double i_61162 = (n3_61157 - 1.0);
for (; (i_61162 >= 0.0); (i_61162 = (i_61162 - 1.0))) {
{
double y_61163 = (0.08 + ((0.92 * i_61162) / n3_61157)); double q2_61164 = ({ double t133234 = (w_61158 * (1.0 - (i_61162 / n3_61157))); (t133234 * (0.9 + (0.25 * num(({ const Value t133233[] = {s2_61155, Value(i_61162), Value(4.0)}; call(G.hash_224, undefined, t133233, uint32_t(3)); }))))); });
(void)({ const Value t133235 = l_61156; ({ const Value t133236[] = {listed({Value((q2_61164 * 0.52)), Value((y_61163 + (0.55 / n3_61157)))}), listed({Value(q2_61164), Value(y_61163)})}; invoke(t133235, NM(2), SITE(90939), t133236, uint32_t(2)); }); });
}
} }
(void)({ const Value t133237 = l_61156; ({ const Value t133238[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t133237, NM(2), SITE(90940), t133238, uint32_t(2)); }); });
(void)({ const Value t133239 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_61156, NM(209), t133239, SITE(90941)); t133239; });
return l_61156;
}
// casa 59314
Value w9809(const Call& c) { Globals& G = *now_; (void)c;     Value P14_61431 = c[0]; Value a2_61432 = c[1]; Value b_61433 = c[2]; Value w_61434 = c[3]; Value f3_61435 = c[4]; Value s2_61436 = c[5]; Value t133711 = c[6]; if (t133711.undef()) t133711 = Value(object()); Value o_61437 = t133711; 
double h4_61438 = ((num(f3_61435) * 3.0) + 0.8); Value q2_61439 = ({ Value t133713 = G.SKIN4_1761; element(t133713, double(i32((num(({ const Value t133712[] = {s2_61436, Value(1.0)}; call(G.hash_224, undefined, t133712, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t133714 = P14_61431; ({ const Value t133715[] = {a2_61432, b_61433, w_61434, Value(h4_61438), q2_61439}; invoke(t133714, NM(82), SITE(91180), t133715, uint32_t(5)); }); });
(void)({ const Value t133716 = P14_61431; ({ const Value t133717[] = {listed({listed({Value((num(a2_61432) - 0.6)), Value((num(add(b_61433, Value(h4_61438))) - 0.1))}), listed({add(a2_61432, Value(1.6)), add(add(b_61433, Value(h4_61438)), Value(1.7))}), listed({Value((num(add(a2_61432, w_61434)) - 1.6)), add(add(b_61433, Value(h4_61438)), Value(1.7))}), listed({add(add(a2_61432, w_61434), Value(0.6)), Value((num(add(b_61433, Value(h4_61438))) - 0.1))})}), ({ const Value t133718 = P14_61431; ({ const Value t133719[] = {G.TERRA_1762}; invoke(t133718, NM(249), SITE(91181), t133719, uint32_t(1)); }); })}; invoke(t133716, NM(245), SITE(91182), t133717, uint32_t(2)); }); });
double n3_61440 = Jmax(2.0, Jround((num(w_61434) / 3.0))); double d_61441 = (num(w_61434) / n3_61440);
if (less(get(P14_61431, NM(235), SITE(91183)), Value(1.6), 1)) {
{
Value sh3_61442 = ({ Value t133721 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t133721, double(i32((num(({ const Value t133720[] = {s2_61436, Value(2.0)}; call(G.hash_224, undefined, t133720, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_61443 = 0.0;
for (; (e_61443 < n3_61440); (e_61443 = (e_61443 + 1.0))) {
{ double g_61444 = 0.0;
for (; less(Value(g_61444), f3_61435, 0); (g_61444 = (g_61444 + 1.0))) {
(void)({ const Value t133724 = P14_61431; ({ const Value t133725[] = {Value((num(add(a2_61432, Value((d_61441 * (e_61443 + 0.5))))) - 1.0)), add(add(b_61433, Value((g_61444 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh3_61442, Value(false)}; invoke(t133724, NM(82), SITE(91184), t133725, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t133726 = P14_61431; ({ const Value t133727[] = {Value((num(add(a2_61432, Value((d_61441 * 0.5)))) - 0.5)), add(b_61433, Value(1.0)), Value(n3_61440), f3_61435, Value(d_61441), Value(3.0), Value(1.0), Value(1.6), s2_61436}; invoke(t133726, NM(254), SITE(91185), t133727, uint32_t(9)); }); });
if (truthy(get(o_61437, NM(175), SITE(91186)))) {
{ double e_61445 = 0.0;
for (; (e_61445 < n3_61440); (e_61445 = (e_61445 + 1.0))) {
{
Value x_61446 = add(a2_61432, Value((d_61441 * (e_61445 + 0.5))));
(void)({ const Value t133729 = P14_61431; ({ const Value t133730[] = {listed({listed({Value((num(x_61446) - 0.9)), b_61433}), listed({Value((num(x_61446) - 0.9)), add(b_61433, Value(1.8))}), listed({x_61446, add(b_61433, Value(2.6))}), listed({add(x_61446, Value(0.9)), add(b_61433, Value(1.8))}), listed({add(x_61446, Value(0.9)), b_61433})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t133729, NM(245), SITE(91187), t133730, uint32_t(3)); }); });
}
} }
}
return Value(h4_61438);
}
// paddle 60090
Value w9864(const Call& c) { Globals& G = *now_; (void)c;     Value K_61921 = c[0]; Value i_61922 = c[1]; Value T4_61923 = c[2]; 
for (Walk t135159(listed({Value(0.0), Value(1.0)})); t135159.next();) { Value e_61924 = t135159.now();
{
(void)({ const Value t135160 = get(K_61921, NM(128), SITE(92048)); invoke(t135160, NM(31), SITE(92049), nullptr, uint32_t(0)); });
(void)({ const Value t135161 = G.sights2_577; ({ const Value t135162[] = {K_61921, i_61922, ({ Obj* t135163 = object(2); copyInto(t135163, T4_61923); t135163->put(NM(126), Value(function(w9865, "r", 1, {T4_61923, e_61924}, 2))); Value{t135163}; })}; invoke(t135161, NM(2969), SITE(92050), t135162, uint32_t(3)); }); });
(void)({ const Value t135164 = get(K_61921, NM(128), SITE(92051)); invoke(t135164, NM(38), SITE(92052), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// engadin 60737
Value w9959(const Call& c) { Globals& G = *now_; (void)c;     Value K_62346 = c[0]; Value x_62347 = c[1]; Value y_62348 = c[2]; Value m3_62349 = c[3]; Value o_62350 = c[4]; 
Value r_62351 = Value(function(w9960, "r", 1, {o_62350}, 2)); Value P14_62352 = f126(K_62346, made(SHAPE(33), {x_62347, y_62348, m3_62349, ({ const Value t136109[] = {K_62346}; call(G.near_462, undefined, t136109, uint32_t(1)); }), get(K_62346, NM(239), SITE(92640)), r_62351}), undefined); Value w_62353 = get(o_62350, NM(4), SITE(92641)); double H6_62354 = (8.6 + (2.4 * num(f9960(Value(1.0), o_62350)))); Value wall4_62355 = ({ Value t136110 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t136110, double(i32((num(f9960(Value(2.0), o_62350)) * 4.0)) | i32(0.0))); }); Value dark5_62356 = ({ const Value t136111 = wall4_62355; ({ const Value t136112[] = {Value(function(w9961, "", 1, {}, 2))}; invoke(t136111, NM(16), SITE(92642), t136112, uint32_t(1)); }); }); double rise_62357 = (num(w_62353) * 0.2);
(void)({ const Value t136113 = P14_62352; ({ const Value t136114[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H6_62354)}), listed({Value((num(w_62353) / 2.0)), Value((H6_62354 + rise_62357))}), listed({w_62353, Value(H6_62354)}), listed({w_62353, Value((-0.3))})}), wall4_62355}; invoke(t136113, NM(245), SITE(92643), t136114, uint32_t(2)); }); });
if (less(m3_62349, Value(3.0), 1)) {
{
Value l_62363 = Value(array());
for (Walk t136115(listed({Value(0.35), Value((num(w_62353) - 1.25))})); t136115.next();) { Value a3_62364 = t136115.now();
{ double e_62365 = 0.0;
for (; (e_62365 < ((H6_62354 / 0.9) - 1.0)); (e_62365 = (e_62365 + 1.0))) {
{
(void)({ const Value t136117 = l_62363; ({ const Value t136118[] = {listed({listed({a3_62364, Value((0.3 + (e_62365 * 0.9)))}), listed({add(a3_62364, Value(0.9)), Value((0.3 + (e_62365 * 0.9)))}), listed({add(a3_62364, Value(0.9)), Value((1.2 + (e_62365 * 0.9)))}), listed({a3_62364, Value((1.2 + (e_62365 * 0.9)))}), listed({a3_62364, Value((0.3 + (e_62365 * 0.9)))})}), listed({listed({a3_62364, Value((0.3 + (e_62365 * 0.9)))}), listed({add(a3_62364, Value(0.9)), Value((1.2 + (e_62365 * 0.9)))})})}; invoke(t136117, NM(2), SITE(92644), t136118, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t136119 = P14_62352; ({ const Value t136120[] = {l_62363, dark5_62356, Value(0.8)}; invoke(t136119, NM(246), SITE(92645), t136120, uint32_t(3)); }); });
(void)({ const Value t136121 = P14_62352; ({ const Value t136122[] = {listed({({ const Value t136123 = global(NM(154), SITE(92646)); ({ const Value t136124[] = {made(SHAPE(11), {Value(41.0)}), Value(function(w9962, "", 2, {w_62353, Value(H6_62354)}, 2))}; invoke(t136123, NM(100), SITE(92647), t136124, uint32_t(2)); }); })}), dark5_62356, Value(0.9)}; invoke(t136121, NM(246), SITE(92648), t136122, uint32_t(3)); }); });
(void)({ const Value t136125 = P14_62352; ({ const Value t136126[] = {Value((num(w_62353) / 2.0)), Value((H6_62354 + (rise_62357 * 0.3))), Value(0.75), null}; invoke(t136125, NM(231), SITE(92649), t136126, uint32_t(4)); }); });
(void)({ const Value t136127 = P14_62352; ({ const Value t136128[] = {({ const Value t136129 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t136130[] = {Value(function(w9963, "", 1, {w_62353, Value(H6_62354), Value(rise_62357)}, 2))}; invoke(t136129, NM(16), SITE(92650), t136130, uint32_t(1)); }); }), dark5_62356, Value(0.8)}; invoke(t136127, NM(246), SITE(92651), t136128, uint32_t(3)); }); });
}
}
double nx_62358 = Jmax(3.0, Jround((num(w_62353) / 3.2))); double d_62359 = ((num(w_62353) - 3.0) / nx_62358);
{ double f3_62369 = 0.0;
for (; (f3_62369 < 3.0); (f3_62369 = (f3_62369 + 1.0))) {
{ double e_62370 = 0.0;
for (; (e_62370 < nx_62358); (e_62370 = (e_62370 + 1.0))) {
{
if (truthy(({ const bool t136135 = !truthy(f3_62369); !t136135 ? Value(t136135) : ({ const bool t136134 = (e_62370 == 1.0); t136134 ? Value(t136134) : ({ const bool t136133 = (e_62370 == (nx_62358 - 1.0)); !t136133 ? Value(t136133) : get(o_62350, NM(360), SITE(92652)); }); }); }))) {
continue;
}
double a3_62371 = (1.5 + (d_62359 * (e_62370 + 0.5))); double b_62372 = (1.1 + (f3_62369 * 2.75));
(void)({ const Value t136136 = P14_62352; ({ const Value t136137[] = {listed({listed({Value((a3_62371 - 0.85)), Value((b_62372 - 0.3))}), listed({Value((a3_62371 - 0.85)), Value((b_62372 + 1.35))}), listed({Value((a3_62371 + 0.85)), Value((b_62372 + 1.35))}), listed({Value((a3_62371 + 0.85)), Value((b_62372 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_62349, Value(3.0), 1))}; invoke(t136136, NM(245), SITE(92653), t136137, uint32_t(3)); }); });
(void)({ const Value t136138 = P14_62352; ({ const Value t136139[] = {listed({listed({Value((a3_62371 - 0.85)), Value((b_62372 - 0.3))}), listed({Value((a3_62371 - 0.48)), Value(b_62372)}), listed({Value((a3_62371 - 0.48)), Value((b_62372 + 1.05))}), listed({Value((a3_62371 - 0.85)), Value((b_62372 + 1.35))})}), dark5_62356, Value(false)}; invoke(t136138, NM(245), SITE(92654), t136139, uint32_t(3)); }); });
(void)({ const Value t136140 = P14_62352; ({ const Value t136141[] = {Value((a3_62371 - 0.48)), Value(b_62372), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t136143 = ({ Value t136142 = get(o_62350, NM(106), SITE(92655)); add(t136142, Value((f3_62369 * 9.0))); }); add(t136143, Value(e_62370)); })}; invoke(t136140, NM(254), SITE(92656), t136141, uint32_t(9)); }); });
if (truthy(({ const Value t136147 = ({ const Value t136145 = ({ const double t136144 = f3_62369; !truthy(t136144) ? Value(t136144) : Value(less(get(K_62346, NM(332), SITE(92657)), Value(0.3), 0)); }); !truthy(t136145) ? t136145 : Value(less(get(get(K_62346, NM(171), SITE(92658)), NM(263), SITE(92659)), Value(0.1), 1)); }); !truthy(t136147) ? t136147 : Value(less(f9960(Value(({ double t136146 = (20.0 + e_62370); (t136146 + (f3_62369 * 9.0)); })), o_62350), Value(0.5), 0)); }))) {
(void)({ const Value t136148 = P14_62352; ({ const Value t136149[] = {Value((a3_62371 - 0.6)), Value((b_62372 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t136148, NM(82), SITE(92660), t136149, uint32_t(6)); }); });
}
}
} }
} }
double a2_62360 = (1.5 + (d_62359 * 1.5));
(void)({ const Value t136150 = P14_62352; ({ const Value t136151[] = {listed({listed({Value((a2_62360 - 1.3)), Value(0.0)}), listed({Value((a2_62360 - 1.3)), Value(2.1)}), listed({Value((a2_62360 - 0.8)), Value(2.9)}), listed({Value(a2_62360), Value(3.2)}), listed({Value((a2_62360 + 0.8)), Value(2.9)}), listed({Value((a2_62360 + 1.3)), Value(2.1)}), listed({Value((a2_62360 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t136150, NM(245), SITE(92661), t136151, uint32_t(2)); }); });
(void)({ const Value t136152 = P14_62352; ({ const Value t136153[] = {listed({listed({listed({Value(a2_62360), Value(0.0)}), listed({Value(a2_62360), Value(3.2)})})}), get(P14_62352, NM(239), SITE(92662)), Value(0.9)}; invoke(t136152, NM(246), SITE(92663), t136153, uint32_t(3)); }); });
(void)({ const Value t136154 = P14_62352; ({ const Value t136155[] = {listed({listed({Value((-1.0)), Value((H6_62354 - (1.0 * 0.4)))}), listed({Value((num(w_62353) / 2.0)), Value(((H6_62354 + rise_62357) + 0.1))}), listed({add(w_62353, Value(1.0)), Value((H6_62354 - 0.4))}), listed({add(w_62353, Value(1.0)), Value(H6_62354)}), listed({Value((num(w_62353) / 2.0)), Value(((H6_62354 + rise_62357) + 0.6))}), listed({Value((-1.0)), Value(H6_62354)})}), ({ const Value t136156 = P14_62352; ({ const Value t136157[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t136156, NM(249), SITE(92664), t136157, uint32_t(1)); }); })}; invoke(t136154, NM(245), SITE(92665), t136155, uint32_t(2)); }); });
if (less(f9960(Value(5.0), o_62350), Value(0.7), 0)) {
(void)({ const Value t136158 = P14_62352; ({ const Value t136159[] = {Value((num(w_62353) * 0.68)), Value((H6_62354 + (rise_62357 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t136158, NM(82), SITE(92666), t136159, uint32_t(5)); }); });
}
if (truthy(get(o_62350, NM(360), SITE(92667)))) {
(void)({ const Value t136160[] = {K_62346, P14_62352, ({ Value t136161 = get(get(G.DIALECT_611, NM(1508), SITE(92668)), NM(2973), SITE(92669)); element(t136161, Jmod((Jmod(num(get(o_62350, NM(379), SITE(92670))), 7.0) + 7.0), 7.0)); }), w_62353, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_1829, undefined, t136160, uint32_t(6)); });
}
return undefined;
}
// skischool 61564
Value w10047(const Call& c) { Globals& G = *now_; (void)c;     Value K_62712 = c[0]; Value q2_62713 = c[1]; Value T4_62714 = c[2]; 
if ((!truthy(({ const Value t136817[] = {K_62712}; call(G.snowy3_1855, undefined, t136817, uint32_t(1)); })) || !truthy(({ const Value t136818[] = {K_62712}; call(G.out4_1853, undefined, t136818, uint32_t(1)); })))) {
return undefined;
}
Value g_62715 = ({ const Value t136819[] = {K_62712, Value(16.0), Value(0.7), Value((num(({ const Value t136820 = T4_62714; ({ const Value t136821[] = {Value(1.0)}; invoke(t136820, NM(126), SITE(93105), t136821, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t136819, uint32_t(4)); });
{ double e_62716 = 0.0;
for (; (e_62716 < 7.0); (e_62716 = (e_62716 + 1.0))) {
{
double X_62717 = ({ Value t136825 = ({ Value t136823 = get(q2_62713, NM(77), SITE(93106)); add(t136823, get(g_62715, NM(7), SITE(93107))); }); (num(t136825) - (({ Value t136824 = get(g_62715, NM(114), SITE(93108)); (num(t136824) * e_62716); }) * 1.5)); }); const Value t136828 = listOf(({ const Value t136826 = T4_62714; ({ const Value t136827[] = {Value(X_62717)}; invoke(t136826, NM(53), SITE(93109), t136827, uint32_t(1)); }); })); Value x_62718 = element(t136828, 0.0); Value y_62719 = element(t136828, 1.0); const Value t136829 = K_62712; needObject(t136829); Value c2_62720 = get(t136829, NM(128), SITE(93110));
(void)({ const Value t136830 = c2_62720; invoke(t136830, NM(159), SITE(93111), nullptr, uint32_t(0)); });
(void)({ const Value t136831 = c2_62720; ({ const Value t136832[] = {Value((num(x_62718) - (0.6 * num(get(T4_62714, NM(235), SITE(93112)))))), y_62719}; invoke(t136831, NM(166), SITE(93113), t136832, uint32_t(2)); }); });
(void)({ const Value t136833 = c2_62720; ({ const Value t136834[] = {add(x_62718, Value((0.65 * num(get(T4_62714, NM(235), SITE(93114)))))), y_62719}; invoke(t136833, NM(165), SITE(93115), t136834, uint32_t(2)); }); });
(void)({ const Value t136837 = ({ const Value t136835 = T4_62714; ({ const Value t136836[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t136835, NM(161), SITE(93116), t136836, uint32_t(1)); }); }); set(c2_62720, NM(158), t136837, SITE(93117)); t136837; });
(void)({ const double t136838 = 1.4; set(c2_62720, NM(162), Value(t136838), SITE(93118)); t136838; });
(void)({ const Value t136839 = c2_62720; invoke(t136839, NM(163), SITE(93119), nullptr, uint32_t(0)); });
(void)({ const Value t136840 = K_62712; ({ const Value t136841[] = {Value(X_62717), get(q2_62713, NM(108), SITE(93120)), (truthy(e_62716) ? ({ Obj* t136842 = object(7); copyInto(t136842, ({ const Value t136843 = K_62712; ({ const Value t136844[] = {({ Value t136845 = get(q2_62713, NM(110), SITE(93121)); add(t136845, Value(e_62716)); })}; invoke(t136843, NM(353), SITE(93122), t136844, uint32_t(1)); }); })); t136842->put(NM(135), Value(0.6)); t136842->put(NM(143), Value(1.0)); t136842->put(NM(144), ({ Value t136846 = listed({TX(7373), TX(7374), TX(7383)}); element(t136846, Jmod(e_62716, 3.0)); })); t136842->put(NM(130), TX(7384)); t136842->put(NM(114), get(g_62715, NM(114), SITE(93123))); t136842->put(NM(113), TX(959)); Value{t136842}; }) : ({ Obj* t136847 = object(5); copyInto(t136847, ({ const Value t136848 = K_62712; ({ const Value t136849[] = {get(q2_62713, NM(110), SITE(93124))}; invoke(t136848, NM(353), SITE(93125), t136849, uint32_t(1)); }); })); t136847->put(NM(130), TX(7385)); t136847->put(NM(114), get(g_62715, NM(114), SITE(93126))); t136847->put(NM(143), Value(3.0)); t136847->put(NM(144), TX(7385)); Value{t136847}; }))}; invoke(t136840, NM(125), SITE(93127), t136841, uint32_t(3)); }); });
}
} }
return undefined;
}
// near5 62049
Value w10087(const Call& c) { (void)c;     Value K_62840 = c[0]; 
return Value(function(w10088, "", 1, {K_62840}, 2));
}
// night_ 62658
Value w10135(const Call& c) { Globals& G = *now_; (void)c;     Value K_63049 = c[0]; Value r_63050 = c[1]; Value t137446 = c[2]; if (t137446.undef()) t137446 = Value(1.0); Value from3_63051 = t137446; Value t137447 = c[3]; if (t137447.undef()) t137447 = Value((-5.0)); Value to_63052 = t137447; 
return ({ const Value t137448[] = {get(get(K_63049, NM(171), SITE(93433)), NM(352), SITE(93434)), r_63050, from3_63051, to_63052, Value(1.2)}; call(G.lampAt_1661, undefined, t137448, uint32_t(5)); });
}
// function 62949
Value w10154(const Call& c) { (void)c;     Value a2_63230 = c[0]; 
return listed({listed({a2_63230, Value(0.0)}), listed({a2_63230, Value(2.6)})});
}
// set4 63884
Value w10265(const Call& c) { (void)c;     Value n3_63834 = c[0]; Value f3_63835 = c[1]; 
return ({ const Value t139845 = global(NM(154), SITE(94970)); ({ const Value t139846[] = {made(SHAPE(11), {n3_63834}), Value(function(w10266, "", 2, {f3_63835}, 2))}; invoke(t139845, NM(100), SITE(94971), t139846, uint32_t(2)); }); });
}
// species 65035
Value w10338(const Call& c) { (void)c;     Value r_64071 = c[0]; 
return (less(r_64071, Value(0.74), 0) ? listed({TX(7715), Value(17.0), Value(34.0)}) : (less(r_64071, Value(0.86), 0) ? listed({TX(105), Value(12.0), Value(24.0)}) : listed({TX(110), Value(0.8), Value(3.6)})));
}
// day6 65687
Value w10373(const Call& c) { (void)c;     Value K_64181 = c[0]; 
return Value((less(get(get(K_64181, NM(171), SITE(95237)), NM(352), SITE(95238)), Value((-3.0)), 1) && less(get(get(K_64181, NM(120), SITE(95239)), NM(103), SITE(95240)), Value(0.3), 0)));
}
// beds 65737
Value w10381(const Call& c) { Globals& G = *now_; (void)c;     Value K_64230 = c[0]; Value P14_64231 = c[1]; Value l_64232 = c[2]; Value q2_64233 = c[3]; Value t140422 = c[4]; if (t140422.undef()) t140422 = Value(6.0); Value n3_64234 = t140422; Value t140423 = c[5]; if (t140423.undef()) t140423 = Value(0.3); Value al_64235 = t140423; 
(void)({ const Value t140424 = P14_64231; ({ const Value t140425[] = {l_64232, ({ const Value t140426 = K_64230; ({ const Value t140427[] = {q2_64233, Value(0.3)}; invoke(t140426, NM(281), SITE(95306), t140427, uint32_t(2)); }); })}; invoke(t140424, NM(245), SITE(95307), t140425, uint32_t(2)); }); });
Value xs_64236 = ({ const Value t140428 = l_64232; ({ const Value t140429[] = {Value(function(w10382, "", 1, {}, 2))}; invoke(t140428, NM(16), SITE(95308), t140429, uint32_t(1)); }); }); Value ys_64237 = ({ const Value t140430 = l_64232; ({ const Value t140431[] = {Value(function(w10383, "", 1, {}, 2))}; invoke(t140430, NM(16), SITE(95309), t140431, uint32_t(1)); }); }); double a2_64238 = num(({ const Value t140432 = global(NM(14), SITE(95310)); ({ Arr* t140433 = array(1); spread(t140433, xs_64236); const Value t140433r = invoke(t140432, NM(287), SITE(95311), t140433->a, uint32_t(t140433->n)); keep(t140433); t140433r; }); })); double b_64239 = num(({ const Value t140434 = global(NM(14), SITE(95312)); ({ Arr* t140435 = array(1); spread(t140435, xs_64236); const Value t140435r = invoke(t140434, NM(288), SITE(95313), t140435->a, uint32_t(t140435->n)); keep(t140435); t140435r; }); })); double y02_64240 = num(({ const Value t140436 = global(NM(14), SITE(95314)); ({ Arr* t140437 = array(1); spread(t140437, ys_64237); const Value t140437r = invoke(t140436, NM(287), SITE(95315), t140437->a, uint32_t(t140437->n)); keep(t140437); t140437r; }); })); double y12_64241 = num(({ const Value t140438 = global(NM(14), SITE(95316)); ({ Arr* t140439 = array(1); spread(t140439, ys_64237); const Value t140439r = invoke(t140438, NM(288), SITE(95317), t140439->a, uint32_t(t140439->n)); keep(t140439); t140439r; }); })); Value c2_64242 = get(K_64230, NM(128), SITE(95318));
(void)({ const Value t140440 = c2_64242; invoke(t140440, NM(31), SITE(95319), nullptr, uint32_t(0)); });
(void)({ const Value t140441 = P14_64231; ({ const Value t140442[] = {l_64232}; invoke(t140441, NM(244), SITE(95320), t140442, uint32_t(1)); }); });
(void)({ const Value t140443 = c2_64242; invoke(t140443, NM(290), SITE(95321), nullptr, uint32_t(0)); });
{ double e_64245 = 0.0;
for (; less(Value(e_64245), n3_64234, 0); (e_64245 = (e_64245 + 1.0))) {
{
double u_64246 = (({ double t140446 = e_64245; (t140446 + (0.5 * num(({ const Value t140445[] = {n3_64234, Value(e_64245)}; call(G.hash_224, undefined, t140445, uint32_t(2)); })))); }) / num(n3_64234)); Value y_64247 = ({ const Value t140447[] = {Value(y02_64240), Value(y12_64241), Value(u_64246)}; call(G.mix3_221, undefined, t140447, uint32_t(3)); }); double h4_64248 = ({ double t140449 = ((y12_64241 - y02_64240) / num(n3_64234)); (t140449 * (0.24 + (0.3 * num(({ const Value t140448[] = {Value(e_64245), n3_64234}; call(G.hash_224, undefined, t140448, uint32_t(2)); }))))); }); Value p_64249 = Value(array());
{ double k_64250 = 0.0;
for (; (k_64250 <= 8.0); (k_64250 = (k_64250 + 1.0))) {
(void)({ const Value t140451 = p_64249; ({ const Value t140452[] = {listed({({ const Value t140453[] = {Value(a2_64238), Value(b_64239), Value((k_64250 / 8.0))}; call(G.mix3_221, undefined, t140453, uint32_t(3)); }), ({ Value t140455 = add(y_64247, Value(h4_64248)); add(t140455, Value((((y12_64241 - y02_64240) * 0.012) * (num(({ const Value t140454[] = {Value(e_64245), Value(k_64250)}; call(G.hash_224, undefined, t140454, uint32_t(2)); })) - 0.5)))); })})}; invoke(t140451, NM(2), SITE(95322), t140452, uint32_t(1)); }); });
} }
{ double k_64251 = 8.0;
for (; (k_64251 >= 0.0); (k_64251 = (k_64251 - 1.0))) {
(void)({ const Value t140457 = p_64249; ({ const Value t140458[] = {listed({({ const Value t140459[] = {Value(a2_64238), Value(b_64239), Value((k_64251 / 8.0))}; call(G.mix3_221, undefined, t140459, uint32_t(3)); }), add(y_64247, Value((((y12_64241 - y02_64240) * 0.012) * (num(({ const Value t140460[] = {Value(e_64245), Value(k_64251), Value(1.0)}; call(G.hash_224, undefined, t140460, uint32_t(3)); })) - 0.5))))})}; invoke(t140457, NM(2), SITE(95323), t140458, uint32_t(1)); }); });
} }
(void)({ const Value t140461 = P14_64231; ({ const Value t140462[] = {p_64249}; invoke(t140461, NM(244), SITE(95324), t140462, uint32_t(1)); }); });
(void)({ const Value t140467 = ({ const Value t140463 = K_64230; ({ const Value t140464[] = {({ const Value t140465 = get(K_64230, NM(171), SITE(95325)); ({ const Value t140466[] = {(truthy(double(i32(e_64245) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t140465, NM(267), SITE(95326), t140466, uint32_t(1)); }); }), Value((num(al_64235) * (0.3 + (0.7 * num(get(get(K_64230, NM(171), SITE(95327)), NM(263), SITE(95328)))))))}; invoke(t140463, NM(233), SITE(95329), t140464, uint32_t(2)); }); }); set(c2_64242, NM(25), t140467, SITE(95330)); t140467; });
(void)({ const Value t140468 = c2_64242; invoke(t140468, NM(161), SITE(95331), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t140469 = c2_64242; invoke(t140469, NM(38), SITE(95332), nullptr, uint32_t(0)); });
return undefined;
}
// function 65885
Value w10400(const Call& c) { (void)c;     Value q2_64350 = c[0]; 
return Value(({ double t140715 = std::fabs((num(element(q2_64350, 0.0)) - 1.0)); (t140715 < ((num(element(q2_64350, 2.0)) * 0.4) + 1.0)); }));
}
// gardeners 67690
Value w10587(const Call& c) { Globals& G = *now_; (void)c;     Value K_65481 = c[0]; Value q2_65482 = c[1]; Value T4_65483 = c[2]; 
Value P14_65484 = f126(K_65481, T4_65483, undefined);
(void)({ const Value t143782[] = {K_65481, q2_65482, Value((-5.0)), TX(1284), Value(5.4), TX(6533)}; call(G.lying2_2070, undefined, t143782, uint32_t(6)); });
for (Walk t143783(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t143783.next();) { const Value t143784 = listOf(t143783.now()); Value a2_65485 = element(t143784, 0.0); Value h4_65486 = element(t143784, 1.0);
{ double e_65487 = 0.0;
for (; (e_65487 < 5.0); (e_65487 = (e_65487 + 1.0))) {
(void)({ const Value t143786 = P14_65484; ({ const Value t143787[] = {listed({listed({listed({a2_65485, Value(0.0)}), listed({add(a2_65485, Value(((e_65487 - 2.0) * 0.34))), Value((num(h4_65486) * (1.0 - (std::fabs((e_65487 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t143786, NM(246), SITE(97381), t143787, uint32_t(3)); }); });
} }
}
(void)({ const Value t143788[] = {K_65481, q2_65482, Value(1.2), made(SHAPE(1675), {TX(625), TX(626), Value(1.0), Value(2.0), TX(6617)})}; call(G.one4_2065, undefined, t143788, uint32_t(4)); });
(void)({ const Value t143789[] = {K_65481, q2_65482, Value(6.6), made(SHAPE(1287), {TX(625), Value((-1.0)), Value(2.0), TX(6617)}), Value(1.0)}; call(G.one4_2065, undefined, t143789, uint32_t(5)); });
return undefined;
}
// baboons 70315
Value w10858(const Call& c) { Globals& G = *now_; (void)c;     Value K_66851 = c[0]; Value q2_66852 = c[1]; Value T4_66853 = c[2]; 
Value n3_66854 = ({ const Value t146753[] = {T4_66853, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2159, undefined, t146753, uint32_t(4)); }); Value P14_66855 = ({ const Value t146754[] = {K_66851, q2_66852, T4_66853}; call(G.straight2_2158, undefined, t146754, uint32_t(3)); });
if (less(({ const Value t146755 = T4_66853; ({ const Value t146756[] = {Value(6.0)}; invoke(t146755, NM(126), SITE(99050), t146756, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t146757 = P14_66855; ({ const Value t146758[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t146759 = T4_66853; ({ const Value t146760[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t146759, NM(161), SITE(99051), t146760, uint32_t(1)); }); })}; invoke(t146757, NM(245), SITE(99052), t146758, uint32_t(2)); }); });
}
{ Box* j_66856 = box(Value(0.0));
for (bool t146761 = false;; t146761 = true) { if (t146761) { j_66856 = box(j_66856->v); (j_66856->v = Value((num(j_66856->v) + 1.0)));
 } if (!less(j_66856->v, n3_66854, 0)) break;
{
bool sit2_66858 = less(f10859(1.0, T4_66853, j_66856), Value(0.6), 0); Value X_66859 = ({ Value t146764 = ({ Value t146763 = get(q2_66852, NM(77), SITE(99053)); add(t146763, Value((({ Value t146762 = j_66856->v; (num(t146762) - (num(n3_66854) / 2.0)); }) * 1.7))); }); add(t146764, f10859(2.0, T4_66853, j_66856)); }); Value z_66860 = ({ Value t146765 = get(q2_66852, NM(108), SITE(99054)); add(t146765, Value((1.6 * (num(f10859(3.0, T4_66853, j_66856)) - 0.4)))); });
if (sit2_66858) {
(void)({ const Value t146766 = K_66851; ({ const Value t146767[] = {TX(1150), X_66859, z_66860, made(SHAPE(1720), {Value((less(f10859(4.0, T4_66853, j_66856), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f10859(5.0, T4_66853, j_66856), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t146768 = (num(get(K_66851, NM(123), SITE(99055))) * 0.8); (t146768 + (num(j_66856->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t146766, NM(944), SITE(99056), t146767, uint32_t(4)); }); });
} else {
{
double u_66862 = Jmod(num(({ double t146769 = (num(get(K_66851, NM(123), SITE(99057))) / 24.0); add(Value(t146769), f10859(4.0, T4_66853, j_66856)); })), 2.0); double go4_66863 = (((u_66862 < 1.0) ? u_66862 : (2.0 - u_66862)) * 16.0);
(void)({ const Value t146770 = K_66851; ({ const Value t146771[] = {TX(1149), Value((num(add(X_66859, Value(go4_66863))) - 8.0)), z_66860, made(SHAPE(1721), {Value(((u_66862 < 1.0) ? 1.0 : (-1.0))), Value(go4_66863), Value((less(f10859(5.0, T4_66853, j_66856), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t146770, NM(944), SITE(99058), t146771, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 71480
Value w11005(const Call& c) { (void)c;   const double x_67661 = num(c.fn->held_()[0]); const double w_67663 = num(c.fn->held_()[1]); const double h4_67662 = num(c.fn->held_()[2]);  Value u_67664 = c[0]; 
return listed({listed({Value((x_67661 - (w_67663 * 0.84))), Value((h4_67662 * num(u_67664)))}), listed({Value((x_67661 + (w_67663 * 0.74))), Value((h4_67662 * (num(u_67664) - 0.02)))})});
}
// function 72317
Value w11074(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67941 = c.fn->held_()[0];   
{ double e_67944 = 0.0;
for (; (e_67944 < 5.0); (e_67944 = (e_67944 + 1.0))) {
(void)({ double t150012 = ((-1.5) + (e_67944 * 0.74)); double t150013 = (0.34 + (0.16 * num(({ const Value t150008 = S37_67941; ({ const Value t150009[] = {Value((20.0 + e_67944))}; invoke(t150008, NM(126), SITE(101193), t150009, uint32_t(1)); }); })))); Value t150014 = ({ Value t150011 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_2209, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t150011, Jmod(double(i32(num(({ double t150010 = e_67944; add(Value(t150010), get(S37_67941, NM(110), SITE(101194))); }))) & i32(7.0)), 5.0)); }); f2672(S37_67941, t150012, 0.08, 0.68, t150013, t150014, 4.0, (e_67944 * 7.0)); });
} }
(void)({ const Value t150015 = get(S37_67941, NM(986), SITE(101195)); ({ const Value t150016[] = {add(get(S37_67941, NM(83), SITE(101196)), Value(0.2)), add(get(S37_67941, NM(108), SITE(101197)), Value(0.3)), ({ Obj* t150017 = object(6); copyInto(t150017, ({ const Value t150018 = get(S37_67941, NM(986), SITE(101198)); ({ const Value t150019[] = {Value(double(i32(num(get(S37_67941, NM(110), SITE(101199)))) & i32(1023.0)))}; invoke(t150018, NM(353), SITE(101200), t150019, uint32_t(1)); }); })); t150017->put(NM(113), TX(866)); t150017->put(NM(538), TX(928)); t150017->put(NM(114), Value(1.0)); t150017->put(NM(143), Value(2.0)); t150017->put(NM(144), TX(750)); Value{t150017}; })}; invoke(t150015, NM(125), SITE(101201), t150016, uint32_t(3)); }); });
return undefined;
}
// mid3 73067
Value w11171(const Call& c) { (void)c;     Value f3_68360 = c[0]; 
return Value(function(w11172, "", 1, {f3_68360}, 2));
}
// function 74347
Value w11232(const Call& c) { (void)c;     Value a2_68853 = c[0]; 
return listed({listed({a2_68853, Value(14.9)}), listed({a2_68853, Value(15.6)})});
}
// glow 74790
Value w11269(const Call& c) { Globals& G = *now_; (void)c;     Value K_69183 = c[0]; Value q2_69184 = c[1]; Value T4_69185 = c[2]; 
const Value t153520 = K_69183; needObject(t153520); Value c2_69186 = get(t153520, NM(128), SITE(103403)); Value css12_69187 = get(t153520, NM(233), SITE(103404)); Value L3_69188 = get(t153520, NM(171), SITE(103405)); Value time_69189 = get(t153520, NM(123), SITE(103406));
if (less(get(get(K_69183, NM(120), SITE(103407)), NM(103), SITE(103408)), Value(0.3), 1)) {
return undefined;
}
{ double j_69190 = 0.0;
for (; (j_69190 < 26.0); (j_69190 = (j_69190 + 1.0))) {
{
double p_69191 = Jpow(Jmax(0.0, std::sin(({ double t153525 = ({ double t153522 = (num(time_69189) * 1.9); (t153522 + (truthy(Jmod(j_69190, 5.0)) ? 0.0 : 1.6)); }); (t153525 + (0.3 * num(({ const Value t153523 = T4_69185; ({ const Value t153524[] = {Value((60.0 + j_69190))}; invoke(t153523, NM(126), SITE(103409), t153524, uint32_t(1)); }); })))); }))), 3.0);
if ((p_69191 < 0.05)) {
continue;
}
const Value t153533 = listOf(({ const Value t153526 = T4_69185; ({ const Value t153527[] = {({ Value t153532 = ({ Value t153530 = get(q2_69184, NM(77), SITE(103410)); add(t153530, Value(((num(({ const Value t153528 = T4_69185; ({ const Value t153529[] = {Value((3.0 + j_69190))}; invoke(t153528, NM(126), SITE(103411), t153529, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t153532, Value((0.8 * std::sin(({ double t153531 = (num(time_69189) * 0.3); (t153531 + j_69190); }))))); })}; invoke(t153526, NM(53), SITE(103412), t153527, uint32_t(1)); }); })); Value x_69192 = element(t153533, 0.0); Value y_69193 = element(t153533, 1.0); double h4_69194 = ({ double t153538 = ({ double t153536 = (0.6 + (5.5 * num(({ const Value t153534 = T4_69185; ({ const Value t153535[] = {Value((30.0 + j_69190))}; invoke(t153534, NM(126), SITE(103413), t153535, uint32_t(1)); }); })))); (t153536 * num(get(T4_69185, NM(235), SITE(103414)))); }); (t153538 + (std::sin(({ double t153537 = (num(time_69189) * 0.5); (t153537 + (j_69190 * 2.0)); })) * 2.0)); });
(void)({ const Value t153540 = ({ const Value t153539[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_69191) * num(get(L3_69188, NM(203), SITE(103415)))))}; call(css12_69187, undefined, t153539, uint32_t(2)); }); set(c2_69186, NM(25), t153540, SITE(103416)); t153540; });
(void)({ const Value t153541 = c2_69186; invoke(t153541, NM(159), SITE(103417), nullptr, uint32_t(0)); });
(void)({ const Value t153542 = c2_69186; ({ const Value t153543[] = {x_69192, Value((num(y_69193) - h4_69194)), Value(2.8), Value(0.0), Value(G.TAU39_2227)}; invoke(t153542, NM(175), SITE(103418), t153543, uint32_t(5)); }); });
(void)({ const Value t153544 = c2_69186; invoke(t153544, NM(161), SITE(103419), nullptr, uint32_t(0)); });
(void)({ const Value t153546 = ({ const Value t153545[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_69191) * num(get(L3_69188, NM(203), SITE(103420)))))}; call(css12_69187, undefined, t153545, uint32_t(2)); }); set(c2_69186, NM(25), t153546, SITE(103421)); t153546; });
(void)({ const Value t153547 = c2_69186; ({ const Value t153548[] = {Value((num(x_69192) - 0.7)), Value(((num(y_69193) - h4_69194) - 0.7)), Value(1.4), Value(1.4)}; invoke(t153547, NM(44), SITE(103422), t153548, uint32_t(4)); }); });
}
} }
return undefined;
}
// r 75284
Value f11296(Value n3_69400, Value i_69390) { Globals& G = *now_; 
return ({ const Value t154133[] = {get(i_69390, NM(106), SITE(103866)), n3_69400}; call(G.hash_224, undefined, t154133, uint32_t(2)); });
}
Value w11296(const Call& c) { (void)c; const Value i_69390 = c.fn->held_()[0]; return Value(f11296(c[0], i_69390)); }
// longtails 76187
Value w11334(const Call& c) { Globals& G = *now_; (void)c;     Value K_69626 = c[0]; Value i_69627 = c[1]; Value T4_69628 = c[2]; 
const Value t154680 = T4_69628; needObject(t154680); Value r_69629 = get(t154680, NM(126), SITE(104186)); const Value t154681 = K_69626; needObject(t154681); Value c2_69630 = get(t154681, NM(128), SITE(104187)); double n3_69631 = (3.0 + double(i32((num(({ const Value t154682[] = {Value(1.0)}; call(r_69629, undefined, t154682, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_69632 = 0.0;
for (; (j_69632 < n3_69631); (j_69632 = (j_69632 + 1.0))) {
{
Value z_69633 = ({ Value t154684 = get(i_69627, NM(108), SITE(104188)); add(t154684, Value((Jmod(j_69632, 2.0) * 9.0))); }); double m3_69634 = ({ Value t154685 = get(K_69626, NM(181), SITE(104189)); (num(t154685) / num(add(z_69633, get(K_69626, NM(285), SITE(104190))))); }); Value P14_69635 = ({ const Value t154686[] = {K_69626, ({ const Value t154687 = K_69626; ({ const Value t154688[] = {({ Value t154689 = get(i_69627, NM(77), SITE(104191)); add(t154689, Value(((j_69632 - (n3_69631 / 2.0)) * 12.5))); }), z_69633}; invoke(t154687, NM(296), SITE(104192), t154688, uint32_t(2)); }); }), ({ Value t154693 = ({ const Value t154690 = K_69626; ({ const Value t154691[] = {Value(0.0), z_69633}; invoke(t154690, NM(297), SITE(104193), t154691, uint32_t(2)); }); }); add(t154693, Value((0.5 * std::sin(({ double t154692 = (num(get(K_69626, NM(123), SITE(104194))) * 0.9); (t154692 + (j_69632 * 2.0)); }))))); }), Value(m3_69634), get(T4_69628, NM(48), SITE(104195)), Value((less(({ const Value t154694[] = {Value(9.0)}; call(r_69629, undefined, t154694, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t154686, uint32_t(6)); }); Value q2_69636 = ({ const Value t154695 = T4_69628; ({ const Value t154696[] = {({ Value t154698 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t154698, double(i32((num(({ const Value t154697[] = {Value((10.0 + j_69632))}; call(r_69629, undefined, t154697, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t154695, NM(240), SITE(104196), t154696, uint32_t(1)); }); });
(void)({ const double t154699 = 0.9; set(c2_69630, NM(162), Value(t154699), SITE(104197)); t154699; });
(void)({ const Value t154700[] = {K_69626, ({ const Value t154701 = P14_69635; ({ const Value t154702[] = {Value(0.0)}; invoke(t154701, NM(83), SITE(104198), t154702, uint32_t(1)); }); }), ({ const Value t154703 = P14_69635; ({ const Value t154704[] = {Value(0.0)}; invoke(t154703, NM(241), SITE(104199), t154704, uint32_t(1)); }); }), Value((9.0 * m3_69634)), Value((0.7 * m3_69634))}; call(G.mirrorOf_2286, undefined, t154700, uint32_t(5)); });
(void)({ const Value t154705 = P14_69635; ({ const Value t154706[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_69636}; invoke(t154705, NM(481), SITE(104200), t154706, uint32_t(2)); }); });
(void)({ const Value t154707 = P14_69635; ({ const Value t154708[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t154709 = T4_69628; ({ const Value t154710[] = {({ Value t154711 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t154711, Jmod(j_69632, 3.0)); })}; invoke(t154709, NM(240), SITE(104201), t154710, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_69634)))}; invoke(t154707, NM(246), SITE(104202), t154708, uint32_t(3)); }); });
(void)({ const Value t154712 = P14_69635; ({ const Value t154713[] = {({ const Value t154714 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t154715[] = {Value(function(w11335, "", 1, {}, 2))}; invoke(t154714, NM(16), SITE(104203), t154715, uint32_t(1)); }); }), ({ const Value t154716 = T4_69628; ({ const Value t154717[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t154716, NM(240), SITE(104204), t154717, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_69634)))}; invoke(t154712, NM(246), SITE(104205), t154713, uint32_t(3)); }); });
(void)({ const Value t154718 = P14_69635; ({ const Value t154719[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t154720 = T4_69628; ({ const Value t154721[] = {({ Value t154723 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t154723, double(i32((num(({ const Value t154722[] = {Value((20.0 + j_69632))}; call(r_69629, undefined, t154722, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t154720, NM(240), SITE(104206), t154721, uint32_t(1)); }); })}; invoke(t154718, NM(481), SITE(104207), t154719, uint32_t(2)); }); });
(void)({ const Value t154724 = P14_69635; ({ const Value t154725[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T4_69628, NM(48), SITE(104208)), Value(1.1)}; invoke(t154724, NM(246), SITE(104209), t154725, uint32_t(3)); }); });
(void)({ const Value t154726 = P14_69635; ({ const Value t154727[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t154728 = T4_69628; ({ const Value t154729[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t154728, NM(240), SITE(104210), t154729, uint32_t(1)); }); })}; invoke(t154726, NM(82), SITE(104211), t154727, uint32_t(5)); }); });
{ double e_69638 = 0.0;
for (; (e_69638 < 3.0); (e_69638 = (e_69638 + 1.0))) {
(void)({ const Value t154731 = P14_69635; ({ const Value t154732[] = {listed({listed({Value((5.8 - (e_69638 * 0.16))), Value((2.9 - (e_69638 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_69638 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t154734 = ({ double t154733 = (num(get(K_69626, NM(123), SITE(104212))) * 2.2); (t154733 + e_69638); }); (t154734 + j_69632); }))))), Value((1.7 - (e_69638 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_69638 * 0.2)))}), listed({Value((6.1 - (e_69638 * 0.16))), Value((2.9 - (e_69638 * 0.34)))})}), ({ const Value t154735 = T4_69628; ({ const Value t154736[] = {({ Value t154737 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(120.0), Value(152.0), Value(102.0)})}); element(t154737, e_69638); })}; invoke(t154735, NM(240), SITE(104213), t154736, uint32_t(1)); }); }), Value(false)}; invoke(t154731, NM(481), SITE(104214), t154732, uint32_t(3)); }); });
} }
if ((less(get(get(K_69626, NM(171), SITE(104215)), NM(203), SITE(104216)), Value(0.01), 1) && (Jmod(j_69632, 2.0) == 0.0))) {
(void)({ const Value t154738[] = {K_69626, P14_69635, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM13_2306, Value(0.8), Value(1.8)}; call(G.lampRow_2289, undefined, t154738, uint32_t(6)); });
}
}
} }
return undefined;
}
// bowl 77832
Value w11455(const Call& c) { Globals& G = *now_; (void)c;     Value K_70563 = c[0]; Value i_70564 = c[1]; Value T4_70565 = c[2]; 
Value P14_70566 = ({ const Value t157337[] = {K_70563, T4_70565}; call(G.P02_2347, undefined, t157337, uint32_t(2)); }); const Value t157338 = K_70563; needObject(t157338); Value L3_70567 = get(t157338, NM(171), SITE(105748)); const Value t157339 = T4_70565; needObject(t157339); Value r_70568 = get(t157339, NM(126), SITE(105749));
(void)({ const Value t157340 = P14_70566; ({ const Value t157341[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t157342 = T4_70565; ({ const Value t157343[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t157342, NM(240), SITE(105750), t157343, uint32_t(1)); }); })}; invoke(t157340, NM(481), SITE(105751), t157341, uint32_t(2)); }); });
{ double y_70569 = 0.0;
for (; (y_70569 < 6.0); (y_70569 = (y_70569 + 1.0))) {
{ double e_70570 = 0.0;
for (; (e_70570 < 26.0); (e_70570 = (e_70570 + 1.0))) {
{
double x_70571 = ((-74.0) + (e_70570 * 5.8)); Value k_70572 = ({ const Value t157346[] = {get(i_70564, NM(106), SITE(105752)), Value(y_70569), Value(e_70570)}; call(G.hash_224, undefined, t157346, uint32_t(3)); });
if ((std::fabs((x_70571 + 2.8)) > (62.0 + (y_70569 * 3.0)))) {
continue;
}
(void)({ const Value t157347 = P14_70566; ({ const Value t157348[] = {Value(x_70571), Value((3.0 + (y_70569 * 5.0))), Value(5.2), Value(4.4), ({ const Value t157349 = T4_70565; ({ const Value t157350[] = {({ Value t157351 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t157351, double(i32((num(k_70572) * 5.0)) | i32(0.0))); })}; invoke(t157349, NM(240), SITE(105753), t157350, uint32_t(1)); }); }), Value(false)}; invoke(t157347, NM(82), SITE(105754), t157348, uint32_t(6)); }); });
if (less(k_70572, Value(0.86), 1)) {
(void)({ const Value t157352 = P14_70566; ({ const Value t157353[] = {Value((x_70571 + 0.6)), Value((4.0 + (y_70569 * 5.0))), Value(4.0), Value(2.4), ({ const Value t157354[] = {K_70563, Value(Jmod((num(k_70572) * 7.0), 1.0))}; call(G.pane3_2237, undefined, t157354, uint32_t(2)); }), Value(false)}; invoke(t157352, NM(82), SITE(105755), t157353, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t157355 = P14_70566; ({ const Value t157356[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t157357 = T4_70565; ({ const Value t157358[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t157357, NM(240), SITE(105756), t157358, uint32_t(1)); }); })}; invoke(t157355, NM(245), SITE(105757), t157356, uint32_t(2)); }); });
for (Walk t157359(listed({Value((-12.0)), Value(12.0)})); t157359.next();) { Value a2_70573 = t157359.now();
(void)({ const Value t157360 = P14_70566; ({ const Value t157361[] = {Value((num(a2_70573) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t157362[] = {K_70563, Value(0.5)}; call(G.shade6_2349, undefined, t157362, uint32_t(2)); })}; invoke(t157360, NM(82), SITE(105758), t157361, uint32_t(5)); }); });
}
if (less(get(L3_70567, NM(203), SITE(105759)), Value(0.01), 1)) {
(void)({ const Value t157363[] = {K_70563, ({ const Value t157364 = P14_70566; ({ const Value t157365[] = {Value(0.0)}; invoke(t157364, NM(83), SITE(105760), t157365, uint32_t(1)); }); }), ({ const Value t157366 = P14_70566; ({ const Value t157367[] = {Value(38.0)}; invoke(t157366, NM(241), SITE(105761), t157367, uint32_t(1)); }); }), Value((80.0 * num(get(T4_70565, NM(235), SITE(105762))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L3_70567, NM(203), SITE(105763)))))}; call(G.glow2_2239, undefined, t157363, uint32_t(6)); });
}
(void)({ r_70568; undefined; });
return undefined;
}
// viewstalls 77892
Value w11463(const Call& c) { Globals& G = *now_; (void)c;     Value K_70618 = c[0]; Value i_70619 = c[1]; Value T4_70620 = c[2]; 
const Value t157493 = T4_70620; needObject(t157493); Value r_70621 = get(t157493, NM(126), SITE(105835)); Value P14_70622 = ({ const Value t157494[] = {K_70618, T4_70620, ({ const Value t157495[] = {T4_70620}; call(G.flip_2350, undefined, t157495, uint32_t(1)); })}; call(G.P02_2347, undefined, t157494, uint32_t(3)); }); Value wood4_70623 = ({ const Value t157496 = T4_70620; ({ const Value t157497[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t157496, NM(240), SITE(105836), t157497, uint32_t(1)); }); });
{ double e_70624 = 0.0;
for (; (e_70624 < 4.0); (e_70624 = (e_70624 + 1.0))) {
{
double a2_70625 = ((-20.0) + (e_70624 * 7.0)); Value q2_70626 = ({ const Value t157499 = T4_70620; ({ const Value t157500[] = {({ Value t157502 = G.STRONG_2149; element(t157502, Jmod(num(({ double t157501 = (e_70624 * 2.0); add(Value(t157501), get(i_70619, NM(106), SITE(105837))); })), 9.0)); })}; invoke(t157499, NM(240), SITE(105838), t157500, uint32_t(1)); }); });
(void)({ const Value t157503 = P14_70622; ({ const Value t157504[] = {listed({listed({listed({Value(a2_70625), Value(0.0)}), listed({Value(a2_70625), Value(2.7)})}), listed({listed({Value((a2_70625 + 5.4)), Value(0.0)}), listed({Value((a2_70625 + 5.4)), Value(2.5)})})}), wood4_70623, Value(Jmax(1.1, (0.14 * num(get(T4_70620, NM(235), SITE(105839))))))}; invoke(t157503, NM(246), SITE(105840), t157504, uint32_t(3)); }); });
(void)({ const Value t157505 = P14_70622; ({ const Value t157506[] = {listed({listed({Value((a2_70625 - 0.5)), Value(2.6)}), listed({Value((a2_70625 - 0.1)), Value(3.1)}), listed({Value((a2_70625 + 5.6)), Value(2.9)}), listed({Value((a2_70625 + 6.0)), Value(2.4)})}), ({ const Value t157507 = T4_70620; ({ const Value t157508[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t157507, NM(240), SITE(105841), t157508, uint32_t(1)); }); })}; invoke(t157505, NM(245), SITE(105842), t157506, uint32_t(2)); }); });
{ double k_70627 = 0.0;
for (; (k_70627 < 5.0); (k_70627 = (k_70627 + 1.0))) {
(void)({ const Value t157510 = P14_70622; ({ const Value t157511[] = {Value(((a2_70625 + 0.3) + k_70627)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t157512 = T4_70620; ({ const Value t157513[] = {({ Value t157516 = G.STRONG_2149; element(t157516, Jmod(num(({ double t157515 = ({ double t157514 = e_70624; (t157514 + k_70627); }); add(Value(t157515), get(i_70619, NM(106), SITE(105843))); })), 9.0)); })}; invoke(t157512, NM(240), SITE(105844), t157513, uint32_t(1)); }); }), Value(less(get(T4_70620, NM(235), SITE(105845)), Value(4.0), 1))}; invoke(t157510, NM(82), SITE(105846), t157511, uint32_t(6)); }); });
} }
(void)({ const Value t157517 = P14_70622; ({ const Value t157518[] = {Value((a2_70625 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood4_70623}; invoke(t157517, NM(82), SITE(105847), t157518, uint32_t(5)); }); });
{ double k_70628 = 0.0;
for (; (k_70628 < 6.0); (k_70628 = (k_70628 + 1.0))) {
(void)({ const Value t157520 = P14_70622; ({ const Value t157521[] = {listed({listed({Value(((a2_70625 + 0.4) + (k_70628 * 0.8))), Value(0.9)}), listed({Value(((a2_70625 + 0.5) + (k_70628 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t157522[] = {Value(({ double t157523 = k_70628; (t157523 + (e_70624 * 7.0)); }))}; call(r_70621, undefined, t157522, uint32_t(1)); })))))}), listed({Value(((a2_70625 + 0.8) + (k_70628 * 0.8))), Value(0.9)})}), ({ const Value t157524 = T4_70620; ({ const Value t157525[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t157524, NM(240), SITE(105848), t157525, uint32_t(1)); }); }), Value(false)}; invoke(t157520, NM(245), SITE(105849), t157521, uint32_t(3)); }); });
} }
if (less(({ const Value t157526[] = {K_70618, ({ Value t157527 = get(i_70619, NM(106), SITE(105850)); add(t157527, Value(e_70624)); })}; call(G.day10_2141, undefined, t157526, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t157528 = K_70618; ({ const Value t157529[] = {({ Value t157530 = get(i_70619, NM(77), SITE(105851)); add(t157530, Value((num(get(P14_70622, NM(114), SITE(105852))) * (a2_70625 + 2.6)))); }), Value((num(get(i_70619, NM(108), SITE(105853))) - 0.8)), ({ Obj* t157531 = object(3); copyInto(t157531, ({ const Value t157532 = K_70618; ({ const Value t157533[] = {({ Value t157534 = get(i_70619, NM(106), SITE(105854)); add(t157534, Value(e_70624)); })}; invoke(t157532, NM(353), SITE(105855), t157533, uint32_t(1)); }); })); t157531->put(NM(113), (truthy(double(i32(e_70624) & i32(1.0))) ? TX(959) : TX(61))); t157531->put(NM(114), Value((truthy(double(i32(e_70624) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t157531}; })}; invoke(t157528, NM(125), SITE(105856), t157529, uint32_t(3)); }); });
}
(void)({ q2_70626; undefined; });
}
} }
(void)({ const Value t157535 = P14_70622; ({ const Value t157536[] = {({ Arr* t157537 = array(3); t157537->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t157537->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t157537, ({ const Value t157538 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t157539[] = {Value(function(w11464, "", 1, {}, 2))}; invoke(t157538, NM(16), SITE(105857), t157539, uint32_t(1)); }); })); Value{t157537}; }), ({ const Value t157540 = T4_70620; ({ const Value t157541[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t157540, NM(240), SITE(105858), t157541, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_70620, NM(235), SITE(105859))))))}; invoke(t157535, NM(246), SITE(105860), t157536, uint32_t(3)); }); });
(void)({ const Value t157542 = P14_70622; ({ const Value t157543[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t157544 = T4_70620; ({ const Value t157545[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t157544, NM(240), SITE(105861), t157545, uint32_t(1)); }); })}; invoke(t157542, NM(82), SITE(105862), t157543, uint32_t(5)); }); });
(void)({ const Value t157546 = P14_70622; ({ const Value t157547[] = {TX(8094), Value(21.5), Value(2.3), Value(0.9), ({ const Value t157548 = K_70618; ({ const Value t157549[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t157548, NM(233), SITE(105863), t157549, uint32_t(2)); }); })}; invoke(t157546, NM(37), SITE(105864), t157547, uint32_t(5)); }); });
(void)({ const Value t157550 = P14_70622; ({ const Value t157551[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood4_70623, Value(1.4)}; invoke(t157550, NM(246), SITE(105865), t157551, uint32_t(3)); }); });
if (less(({ const Value t157552[] = {K_70618, get(i_70619, NM(106), SITE(105866))}; call(G.day10_2141, undefined, t157552, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t157553 = K_70618; ({ const Value t157554[] = {({ Value t157555 = get(i_70619, NM(77), SITE(105867)); add(t157555, Value((num(get(P14_70622, NM(114), SITE(105868))) * 12.0))); }), Value((num(get(i_70619, NM(108), SITE(105869))) - 0.6)), ({ Obj* t157556 = object(3); copyInto(t157556, ({ const Value t157557 = K_70618; ({ const Value t157558[] = {add(get(i_70619, NM(106), SITE(105870)), Value(11.0))}; invoke(t157557, NM(353), SITE(105871), t157558, uint32_t(1)); }); })); t157556->put(NM(57), TX(624)); t157556->put(NM(114), get(P14_70622, NM(114), SITE(105872))); Value{t157556}; })}; invoke(t157553, NM(125), SITE(105873), t157554, uint32_t(3)); }); });
(void)({ const Value t157559 = K_70618; ({ const Value t157560[] = {({ Value t157561 = get(i_70619, NM(77), SITE(105874)); add(t157561, Value((num(get(P14_70622, NM(114), SITE(105875))) * 13.4))); }), Value((num(get(i_70619, NM(108), SITE(105876))) - 0.6)), ({ Obj* t157562 = object(2); copyInto(t157562, ({ const Value t157563 = K_70618; ({ const Value t157564[] = {add(get(i_70619, NM(106), SITE(105877)), Value(12.0))}; invoke(t157563, NM(353), SITE(105878), t157564, uint32_t(1)); }); })); t157562->put(NM(114), get(P14_70622, NM(114), SITE(105879))); Value{t157562}; })}; invoke(t157559, NM(125), SITE(105880), t157560, uint32_t(3)); }); });
}
}
return undefined;
}
// species 79741
Value w11601(const Call& c) { (void)c;     Value r_71321 = c[0]; 
return (less(r_71321, Value(0.66), 0) ? listed({TX(2048), Value(8.0), Value(16.0)}) : (less(r_71321, Value(0.8), 0) ? listed({TX(1979), Value(7.0), Value(12.0)}) : (less(r_71321, Value(0.92), 0) ? listed({TX(8120), Value(2.4), Value(4.2)}) : listed({TX(88), Value(1.0), Value(2.4)}))));
}
// function 80179
Value w11649(const Call& c) { Globals& G = *now_; (void)c;   const Value X_71448 = c.fn->held_()[0]; const Value w_71449 = c.fn->held_()[1];  Value q2_71450 = c[0]; 
return Value(((equal(get(q2_71450, NM(56), SITE(107168)), TX(172)) && less(get(q2_71450, NM(108), SITE(107169)), Value(90.0), 0)) && ({ double t159753 = std::fabs((num(X_71448) - num(get(q2_71450, NM(77), SITE(107170))))); less(Value(t159753), add(({ const Value t159752 = ({ Value t159751 = G.WIDE6_2424; element(t159751, get(q2_71450, NM(85), SITE(107171))); }); truthy(t159752) ? t159752 : Value(9.0); }), w_71449), 0); })));
}
// PT3 83706
Value w11923(const Call& c) { Globals& G = *now_; (void)c;     Value K_73033 = c[0]; Value i_73034 = c[1]; Value T4_73035 = c[2]; Value t164180 = c[3]; if (t164180.undef()) t164180 = Value(1.0); Value dir_73036 = t164180; 
(void)({ const double t164181 = 0.9; set(get(K_73033, NM(128), SITE(109863)), NM(162), Value(t164181), SITE(109864)); t164181; });
return ({ const Value t164182[] = {K_73033, get(T4_73035, NM(83), SITE(109865)), add(({ const Value t164183 = K_73033; ({ const Value t164184[] = {({ const Value t164185 = get(K_73033, NM(119), SITE(109866)); ({ const Value t164186[] = {get(i_73034, NM(77), SITE(109867))}; invoke(t164185, NM(40), SITE(109868), t164186, uint32_t(1)); }); }), get(i_73034, NM(108), SITE(109869))}; invoke(t164183, NM(297), SITE(109870), t164184, uint32_t(2)); }); }), Value(2.0)), get(T4_73035, NM(235), SITE(109871)), get(T4_73035, NM(48), SITE(109872)), dir_73036}; call(G.pen5_2238, undefined, t164182, uint32_t(6)); });
}
// s2 84418
Value f11959(double x_73247, double y_73248, double lean5_73243) { 
return listed({Value((x_73247 + (y_73248 * lean5_73243))), Value(y_73248)});
}
// function 84743
Value w11988(const Call& c) { (void)c;   const Value K_73443 = c.fn->held_()[0]; const Value i_73444 = c.fn->held_()[1];  Value X_73459 = c[0]; 
return ({ const Value t165336 = get(K_73443, NM(78), SITE(110458)); ({ const Value t165337[] = {X_73459, get(i_73444, NM(108), SITE(110459))}; invoke(t165336, NM(53), SITE(110460), t165337, uint32_t(2)); }); });
}
// function 85047
Value w12019(const Call& c) { (void)c;     Value x_73685 = c[0]; 
return listed({listed({x_73685, Value(0.0)}), listed({x_73685, Value(f12016(x_73685))})});
}
// box 87591
Value w12252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74673 = c[0]; Value y_74674 = c[1]; Value w_74675 = c[2]; Value h4_74676 = c[3]; Value v_74677 = c[4]; Value t168559 = c[5]; if (t168559.undef()) t168559 = Value(0.34); Value s2_74678 = t168559; 
const Value t168560 = self; needObject(t168560); Value c2_74679 = get(t168560, NM(128), SITE(112331));
if (truthy(v_74677)) {
{
(void)({ const Value t168565 = (!truthy(({ const Value t168563 = global(NM(154), SITE(112333)); ({ const Value t168564[] = {v_74677}; invoke(t168563, NM(1464), SITE(112334), t168564, uint32_t(1)); }); })) ? v_74677 : ({ const Value t168561 = self; ({ const Value t168562[] = {v_74677}; invoke(t168561, NM(551), SITE(112332), t168562, uint32_t(1)); }); })); set(c2_74679, NM(25), t168565, SITE(112335)); t168565; });
(void)({ const Value t168566 = c2_74679; ({ const Value t168567[] = {x_74673, y_74674, w_74675, h4_74676}; invoke(t168566, NM(44), SITE(112336), t168567, uint32_t(4)); }); });
}
}
if (truthy(s2_74678)) {
{
(void)({ const Value t168568 = self; ({ const Value t168569[] = {(equal(s2_74678, Value(true)) ? Value(0.34) : s2_74678)}; invoke(t168568, NM(239), SITE(112337), t168569, uint32_t(1)); }); });
(void)({ const Value t168570 = c2_74679; ({ const Value t168571[] = {x_74673, y_74674, w_74675, h4_74676}; invoke(t168570, NM(361), SITE(112338), t168571, uint32_t(4)); }); });
}
}
return undefined;
}
// r 88149
Value f12314(double i_75077, Value sd_75067) { Globals& G = *now_; 
return ({ const Value t169337[] = {sd_75067, Value(62.0), Value(i_75077)}; call(G.hash_224, undefined, t169337, uint32_t(3)); });
}
// ramp 88356
Value w12337(const Call& c) { (void)c;     Value B12_75179 = c[0]; 
(void)({ const Value t169590 = B12_75179; ({ const Value t169591[] = {({ const Value t169592 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t169593[] = {Value(function(w12338, "", 2, {}, 2))}; invoke(t169592, NM(16), SITE(112761), t169593, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t169590, NM(245), SITE(112762), t169591, uint32_t(2)); }); });
(void)({ const Value t169594 = B12_75179; ({ const Value t169595[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t169594, NM(48), SITE(112763), t169595, uint32_t(3)); }); });
(void)({ const Value t169596 = B12_75179; ({ const Value t169597[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t169596, NM(48), SITE(112764), t169597, uint32_t(3)); }); });
return undefined;
}
// orchard 88468
Value w12356(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75253 = c[0]; 
for (Walk t169763(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t169763.next();) { Value x_75254 = t169763.now();
(void)({ const Value t169764 = E2_75253; ({ const Value t169765[] = {x_75254, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_75253, NM(110), SITE(112853)))) & i32(1.0)) * 3.0)))}; invoke(t169764, NM(261), SITE(112854), t169765, uint32_t(5)); }); });
}
(void)({ const Value t169766 = get(E2_75253, NM(630), SITE(112855)); ({ const Value t169767[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t169768 = E2_75253; ({ const Value t169769[] = {G.POST_2720}; invoke(t169768, NM(173), SITE(112856), t169769, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_75253, NM(235), SITE(112857))))))}; invoke(t169766, NM(246), SITE(112858), t169767, uint32_t(3)); }); });
if (less(get(E2_75253, NM(921), SITE(112859)), Value(0.3), 1)) {
{
(void)({ const Value t169770 = E2_75253; ({ const Value t169771[] = {Value(1.0), Value(0.95), made(SHAPE(1836), {TX(790), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t169770, NM(907), SITE(112860), t169771, uint32_t(4)); }); });
(void)({ const Value t169772 = E2_75253; ({ const Value t169773[] = {Value(2.0), Value(2.2), made(SHAPE(1838), {TX(919), TX(51), Value((-1.0)), Value(0.0)})}; invoke(t169772, NM(907), SITE(112861), t169773, uint32_t(3)); }); });
}
}
return undefined;
}
// ramp 88637
Value w12376(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75339 = c[0]; 
(void)({ const Value t170006 = E2_75339; ({ const Value t170007[] = {TX(1358), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t170006, NM(448), SITE(113035), t170007, uint32_t(5)); }); });
if ((less(get(E2_75339, NM(921), SITE(113036)), Value(0.3), 0) || !truthy(get(E2_75339, NM(263), SITE(113037))))) {
return undefined;
}
double T4_75340 = 9.0; double u_75341 = Jmod(num(({ double t170010 = (num(get(E2_75339, NM(122), SITE(113038))) / T4_75340); add(Value(t170010), ({ const Value t170008 = E2_75339; ({ const Value t170009[] = {Value(5.0)}; invoke(t170008, NM(126), SITE(113039), t170009, uint32_t(1)); }); })); })), 1.0); double s2_75342 = ((u_75341 < 0.5) ? 1.0 : (-1.0)); double q2_75343 = Jmod((u_75341 * 2.0), 1.0);
Value x_75344 = undefined; Value y_75345 = undefined; double up6_75346 = 0.0; double rot_75347 = 0.0;
if ((q2_75343 < 0.45)) {
{
Value a2_75351 = ({ const Value t170011[] = {Value((-1.0)), Value(1.0), Value((q2_75343 / 0.45))}; call(G.mix3_221, undefined, t170011, uint32_t(3)); });
(void)(x_75344 = Value((num(a2_75351) * 3.4)));
(void)(y_75345 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_75351)), 3.4)))));
(void)(rot_75347 = ((num(a2_75351) * std::fabs(num(a2_75351))) * 1.1));
}
} else {
{
double f3_75352 = ((q2_75343 - 0.45) / 0.55);
(void)(x_75344 = Value(3.55));
(void)(y_75345 = Value(2.95));
(void)(up6_75346 = (((((G.G8_2699 / 2.0) * 2.7) * 2.7) * f3_75352) * (1.0 - f3_75352)));
(void)(rot_75347 = (1.2 - (2.4 * f3_75352)));
}
}
const Value t170012 = get(E2_75339, NM(986), SITE(113040)); needObject(t170012); Value c2_75348 = get(t170012, NM(128), SITE(113041)); Value X_75349 = ({ const Value t170013 = get(E2_75339, NM(630), SITE(113042)); ({ const Value t170014[] = {Value((s2_75342 * num(x_75344)))}; invoke(t170013, NM(83), SITE(113043), t170014, uint32_t(1)); }); }); Value Y_75350 = ({ const Value t170015 = get(E2_75339, NM(630), SITE(113044)); ({ const Value t170016[] = {({ Value t170017 = y_75345; add(t170017, Value(up6_75346)); })}; invoke(t170015, NM(241), SITE(113045), t170016, uint32_t(1)); }); });
(void)({ const Value t170018 = c2_75348; invoke(t170018, NM(31), SITE(113046), nullptr, uint32_t(0)); });
(void)({ const Value t170019 = c2_75348; ({ const Value t170020[] = {X_75349, Y_75350}; invoke(t170019, NM(180), SITE(113047), t170020, uint32_t(2)); }); });
(void)({ const Value t170021 = c2_75348; ({ const Value t170022[] = {Value((((-rot_75347) * s2_75342) * 0.8))}; invoke(t170021, NM(553), SITE(113048), t170022, uint32_t(1)); }); });
(void)({ const Value t170025 = ({ const Value t170023 = E2_75339; ({ const Value t170024[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t170023, NM(173), SITE(113049), t170024, uint32_t(1)); }); }); set(c2_75348, NM(25), t170025, SITE(113050)); t170025; });
(void)({ const Value t170026 = c2_75348; ({ const Value t170027[] = {Value(((-0.4) * num(get(E2_75339, NM(235), SITE(113051))))), Value(((-0.12) * num(get(E2_75339, NM(235), SITE(113052))))), Value((0.8 * num(get(E2_75339, NM(235), SITE(113053))))), Value(Jmax(1.4, (0.05 * num(get(E2_75339, NM(235), SITE(113054))))))}; invoke(t170026, NM(44), SITE(113055), t170027, uint32_t(4)); }); });
(void)({ const Value t170028 = E2_75339; ({ const Value t170029[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_75339, NM(235), SITE(113056))))), made(SHAPE(1854), {TX(1004), Value(s2_75342), Value(4.0), TX(2190), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t170028, NM(1593), SITE(113057), t170029, uint32_t(4)); }); });
(void)({ const Value t170030 = c2_75348; invoke(t170030, NM(38), SITE(113058), nullptr, uint32_t(0)); });
(void)({ const Value t170031 = E2_75339; ({ const Value t170032[] = {Value(2.0), Value((-4.05)), made(SHAPE(1855), {TX(60), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t170031, NM(907), SITE(113059), t170032, uint32_t(3)); }); });
return undefined;
}
// span3 88864
Value w12395(const Call& c) { (void)c;     Value K_75397 = c[0]; Value z_75398 = c[1]; Value t170155 = c[2]; if (t170155.undef()) t170155 = Value(0.0); Value pad3_75399 = t170155; 
if (truthy(get(K_75397, NM(168), SITE(113142)))) {
return ({ const Value t170156 = K_75397; ({ const Value t170157[] = {z_75398, pad3_75399}; invoke(t170156, NM(168), SITE(113143), t170157, uint32_t(2)); }); });
}
double q2_75400 = ({ Value t170158 = add(z_75398, get(K_75397, NM(285), SITE(113144))); (num(t170158) / num(get(K_75397, NM(181), SITE(113145)))); }); Value c2_75401 = ({ const Value t170159 = K_75397; ({ const Value t170160[] = {get(K_75397, NM(77), SITE(113146)), z_75398}; invoke(t170159, NM(296), SITE(113147), t170160, uint32_t(2)); }); });
return listed({Value((({ Value t170161 = get(K_75397, NM(77), SITE(113148)); (num(t170161) - ((num(c2_75401) - num(get(get(K_75397, NM(82), SITE(113149)), NM(7), SITE(113150)))) * q2_75400)); }) - num(pad3_75399))), add(({ Value t170162 = get(K_75397, NM(77), SITE(113151)); add(t170162, Value(((num(get(K_75397, NM(300), SITE(113152))) - num(c2_75401)) * q2_75400))); }), pad3_75399)});
}
// a 88904
Value w12412(const Call& c) { (void)c;   const Value d_75446 = c.fn->held_()[0];  Value z_75449 = c[0]; 
return Value((({ Value t170211 = get(d_75446, NM(1056), SITE(113190)); (num(t170211) - f12411(z_75449, d_75446)); }) + 14.0));
}
// setHall 95981
Value w12817(const Call& c) { Globals& G = *now_; (void)c;     Value f3_77415 = c[0]; 
(void)(G.hall2_3055 = f3_77415);
return undefined;
}
// dam 97233
Value w12864(const Call& c) { Globals& G = *now_; (void)c;     Value K_77768 = c[0]; Value i_77769 = c[1]; Value T4_77770 = c[2]; 
(void)({ const double t175431 = 0.9; set(get(K_77768, NM(128), SITE(116069)), NM(162), Value(t175431), SITE(116070)); t175431; });
Value P14_77771 = ({ const Value t175432[] = {K_77768, get(T4_77770, NM(83), SITE(116071)), add(get(T4_77770, NM(8), SITE(116072)), Value(1.0)), Value((num(get(T4_77770, NM(235), SITE(116073))) * 0.42)), get(T4_77770, NM(48), SITE(116074))}; call(G.pen6_2953, undefined, t175432, uint32_t(5)); }); Value q2_77772 = get(T4_77770, NM(240), SITE(116075));
(void)({ const Value t175433 = P14_77771; ({ const Value t175434[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t175435[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_77772, undefined, t175435, uint32_t(1)); })}; invoke(t175433, NM(245), SITE(116076), t175434, uint32_t(2)); }); });
(void)({ const Value t175436 = P14_77771; ({ const Value t175437[] = {({ const Value t175438 = global(NM(154), SITE(116077)); ({ const Value t175439[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12865, "", 2, {}, 2))}; invoke(t175438, NM(100), SITE(116078), t175439, uint32_t(2)); }); }), ({ const Value t175440[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_77772, undefined, t175440, uint32_t(1)); }), Value(0.8)}; invoke(t175436, NM(246), SITE(116079), t175437, uint32_t(3)); }); });
(void)({ const Value t175441 = P14_77771; ({ const Value t175442[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t175443[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_77772, undefined, t175443, uint32_t(1)); })}; invoke(t175441, NM(82), SITE(116080), t175442, uint32_t(5)); }); });
for (Walk t175444(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t175444.next();) { Value a2_77775 = t175444.now();
{
(void)({ const Value t175445 = P14_77771; ({ const Value t175446[] = {Value((num(a2_77775) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t175447[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_77772, undefined, t175447, uint32_t(1)); })}; invoke(t175445, NM(82), SITE(116081), t175446, uint32_t(5)); }); });
(void)({ const Value t175448 = P14_77771; ({ const Value t175449[] = {listed({listed({Value((num(a2_77775) - 5.0)), Value(60.0)}), listed({add(a2_77775, Value(5.0)), Value(60.0)}), listed({add(a2_77775, Value(7.0)), Value(0.0)}), listed({Value((num(a2_77775) - 7.0)), Value(0.0)})}), ({ const Value t175450 = K_77768; ({ const Value t175451[] = {({ const Value t175452 = K_77768; ({ const Value t175453[] = {get(i_77769, NM(108), SITE(116082)), ({ const Value t175454 = get(K_77768, NM(171), SITE(116083)); ({ const Value t175455[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t175454, NM(267), SITE(116084), t175455, uint32_t(1)); }); })}; invoke(t175452, NM(284), SITE(116085), t175453, uint32_t(2)); }); }), Value(0.8)}; invoke(t175450, NM(233), SITE(116086), t175451, uint32_t(2)); }); }), Value(false)}; invoke(t175448, NM(245), SITE(116087), t175449, uint32_t(3)); }); });
}
}
{ double e_77776 = 0.0;
for (; (e_77776 < 3.0); (e_77776 = (e_77776 + 1.0))) {
(void)({ const Value t175457 = P14_77771; ({ const Value t175458[] = {Value(((-23.0) + (e_77776 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t175459[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_77772, undefined, t175459, uint32_t(1)); })}; invoke(t175457, NM(82), SITE(116088), t175458, uint32_t(5)); }); });
} }
(void)({ const Value t175460[] = {K_77768, P14_77771, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_77769, NM(106), SITE(116089))}; call(G.steam_3011, undefined, t175460, uint32_t(8)); });
if (less(({ const Value t175461[] = {K_77768}; call(G.eve3_2962, undefined, t175461, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_77777 = 0.0;
for (; (e_77777 < 9.0); (e_77777 = (e_77777 + 1.0))) {
(void)({ const Value t175463 = T4_77770; ({ const Value t175464[] = {({ const Value t175465 = P14_77771; ({ const Value t175466[] = {Value(((-110.0) + (e_77777 * 27.0)))}; invoke(t175465, NM(83), SITE(116090), t175466, uint32_t(1)); }); }), ({ const Value t175467 = P14_77771; ({ const Value t175468[] = {Value(75.0)}; invoke(t175467, NM(241), SITE(116091), t175468, uint32_t(1)); }); }), Value(1.4)}; invoke(t175463, NM(204), SITE(116092), t175464, uint32_t(3)); }); });
} }
}
return undefined;
}
// spot 100437
Value w13148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79442 = c[0]; Value o_79443 = c[1]; Value t179973 = c[2]; if (t179973.undef()) t179973 = Value(0.0); Value u_79444 = t179973; Value H6_79445 = c[3]; 
Value p_79446 = ({ const Value t179974 = self; ({ const Value t179975[] = {s2_79442, G.P11_3189}; invoke(t179974, NM(53), SITE(118536), t179975, uint32_t(2)); }); });
return listed({({ Value t179976 = get(p_79446, NM(7), SITE(118537)); add(t179976, Value((std::cos(num(get(p_79446, NM(95), SITE(118538)))) * num(o_79443)))); }), add(({ const Value t179977 = H6_79445; !t179977.none() ? t179977 : get(p_79446, NM(8), SITE(118539)); }), u_79444), ({ Value t179978 = get(p_79446, NM(108), SITE(118540)); add(t179978, Value((std::sin(num(get(p_79446, NM(95), SITE(118541)))) * num(o_79443)))); })});
}
// tree 100697
Value w13186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_79617 = c[0]; Value pick7_79618 = c[1]; Value j_79619 = c[2]; Value dress8_79620 = c[3]; 
Value T4_79621 = get(self, NM(219), SITE(118769)); Value key7_79622 = add(add(add(name_79617, pick7_79618), j_79619), dress8_79620);
Value q2_79623 = ({ const Value t180243 = get(T4_79621, NM(16), SITE(118770)); ({ const Value t180244[] = {key7_79622}; invoke(t180243, NM(176), SITE(118771), t180244, uint32_t(1)); }); });
if (truthy(q2_79623)) {
{
(void)({ Value t180246 = q2_79623; ({ const Value t180245 = get(self, NM(2273), SITE(118772)); set(t180246, NM(2872), t180245, SITE(118773)); t180245; }); });
return q2_79623;
}
}
Value n3_79624 = undefined;
if (less(get(get(T4_79621, NM(16), SITE(118774)), NM(177), SITE(118775)), Value(64.0), 0)) {
(void)(n3_79624 = get(get(T4_79621, NM(16), SITE(118776)), NM(177), SITE(118777)));
} else {
{
Value old3_79625 = null;
for (Walk t180247(get(T4_79621, NM(16), SITE(118778))); t180247.next();) { const Value t180248 = listOf(t180247.now()); Value k_79626 = element(t180248, 0.0); Value e_79627 = element(t180248, 1.0);
if ((!truthy(old3_79625) || ({ Value t180249 = get(e_79627, NM(2872), SITE(118779)); less(t180249, get(element(old3_79625, 1.0), NM(2872), SITE(118780)), 0); }))) {
(void)(old3_79625 = listed({k_79626, e_79627}));
}
}
(void)(n3_79624 = get(element(old3_79625, 1.0), NM(115), SITE(118781)));
(void)({ const Value t180250 = get(T4_79621, NM(16), SITE(118782)); ({ const Value t180251[] = {element(old3_79625, 0.0)}; invoke(t180250, NM(496), SITE(118783), t180251, uint32_t(1)); }); });
(void)({ const bool t180252 = true; set(self, NM(1039), Value(t180252), SITE(118784)); t180252; });
}
}
(void)(q2_79623 = made(SHAPE(1930), {n3_79624, Value((Jmod(num(n3_79624), 8.0) / 8.0)), Value((double(i32(num(n3_79624)) >> (u32(3.0) & 31)) / 8.0)), ({ const Value t180253 = self; ({ const Value t180254[] = {name_79617}; invoke(t180253, NM(3084), SITE(118785), t180254, uint32_t(1)); }); }), get(self, NM(2273), SITE(118786)), name_79617, pick7_79618, j_79619}));
(void)({ const Value t180255 = get(T4_79621, NM(16), SITE(118787)); ({ const Value t180256[] = {key7_79622, q2_79623}; invoke(t180255, NM(179), SITE(118788), t180256, uint32_t(2)); }); });
(void)({ const Value t180257 = get(self, NM(3079), SITE(118789)); ({ const Value t180258[] = {q2_79623}; invoke(t180257, NM(2), SITE(118790), t180258, uint32_t(1)); }); });
return q2_79623;
}
// dim6 102737
Value w13279(const Call& c) { (void)c;     Value c2_80109 = c[0]; Value f3_80110 = c[1]; 
return listed({Value((num(element(c2_80109, 0.0)) * num(f3_80110))), Value((num(element(c2_80109, 1.0)) * num(f3_80110))), Value((num(element(c2_80109, 2.0)) * num(f3_80110)))});
}
// power 103318
Value w13345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80583 = c[0]; Value d_80584 = c[1]; 
(void)({ const Value t181806 = self; ({ const Value t181807[] = {X_80583, d_80584}; invoke(t181806, NM(53), SITE(119687), t181807, uint32_t(2)); }); });
(void)({ const Value t181808 = self; ({ const Value t181809[] = {X_80583, add(X_80583, Value(1.5)), d_80584, add(d_80584, Value(0.8)), Value(0.3), Value(1.05), listed({Value(84.0), Value(108.0), Value(82.0)})}; invoke(t181808, NM(82), SITE(119688), t181809, uint32_t(7)); }); });
(void)({ const Value t181810 = self; ({ const Value t181811[] = {add(X_80583, Value(0.15)), add(X_80583, Value(0.7)), add(d_80584, Value(0.1)), add(d_80584, Value(0.7)), Value(1.05), Value(1.3), listed({Value(70.0), Value(74.0), Value(74.0)})}; invoke(t181810, NM(82), SITE(119689), t181811, uint32_t(7)); }); });
(void)({ const Value t181812 = self; ({ const Value t181813[] = {add(X_80583, Value(0.82)), add(X_80583, Value(1.35)), Value(0.5), Value(0.9), Value((num(d_80584) - 0.015)), listed({Value(58.0), Value(62.0), Value(62.0)})}; invoke(t181812, NM(341), SITE(119690), t181813, uint32_t(6)); }); });
(void)({ const Value t181814 = self; ({ const Value t181815[] = {add(X_80583, Value(1.08)), Value(0.7), Value(0.17), Value((num(d_80584) - 0.02)), listed({Value(150.0), Value(146.0), Value(128.0)})}; invoke(t181814, NM(231), SITE(119691), t181815, uint32_t(5)); }); });
for (Walk t181816(listed({add(X_80583, Value(0.3)), add(X_80583, Value(1.2))})); t181816.next();) { Value q2_80585 = t181816.now();
(void)({ const Value t181817 = self; ({ const Value t181818[] = {q2_80585, Value(0.2), Value(0.2), add(d_80584, Value(0.05)), get(G.C2_3305, NM(747), SITE(119692))}; invoke(t181817, NM(231), SITE(119693), t181818, uint32_t(5)); }); });
}
(void)({ const Value t181819 = self; ({ const Value t181820[] = {add(X_80583, Value(0.35)), add(d_80584, Value(0.3)), Value(1.3), Value(1.95), Value(0.07), get(G.C2_3305, NM(2253), SITE(119694))}; invoke(t181819, NM(460), SITE(119695), t181820, uint32_t(6)); }); });
(void)({ const Value t181821 = self; ({ const Value t181822[] = {add(X_80583, Value(1.75)), add(X_80583, Value(2.1)), add(d_80584, Value(0.2)), add(d_80584, Value(0.5)), Value(0.0), Value(0.46), listed({Value(150.0), Value(60.0), Value(46.0)})}; invoke(t181821, NM(82), SITE(119696), t181822, uint32_t(7)); }); });
(void)({ const Value t181823 = get(self, NM(1760), SITE(119697)); ({ const Value t181824[] = {made(SHAPE(1940), {add(X_80583, Value(0.35)), add(d_80584, Value(0.3)), Value(1.95), listed({Value(86.0), Value(86.0), Value(88.0)}), Value(0.34), Value(0.16), Value(1.7)})}; invoke(t181823, NM(2), SITE(119698), t181824, uint32_t(1)); }); });
return undefined;
}
// function 103639
Value w13388(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80748 = c.fn->held_()[0];  Value X_80850 = c[0]; Value i_80851 = c[1]; Value h4_80852 = c[2]; 
double top2_80853 = ({ double t182308 = (0.35 + (0.5 * std::fabs(std::sin((num(X_80850) * 0.9))))); (t182308 + (0.1 * num(({ const Value t182307[] = {Value(1.0)}; call(h4_80852, undefined, t182307, uint32_t(1)); })))); }); Value c2_80854 = ({ const Value t182309[] = {listed({Value(152.0), Value(86.0), Value(62.0)}), Value((0.84 + (0.2 * num(call(h4_80852, undefined, nullptr, uint32_t(0))))))}; call(G.dim6_3304, undefined, t182309, uint32_t(2)); });
(void)f13372(X_80850, add(X_80850, Value(1.5)), 0.1, 0.5, 0.0, top2_80853, c2_80854, Value(1.0), K_80748);
{ double y_80855 = 0.15;
for (; (y_80855 < (top2_80853 - 0.04)); (void)(y_80855 = (y_80855 + 0.16))) {
(void)({ const Value t182311 = K_80748; ({ const Value t182312[] = {X_80850, add(X_80850, Value(1.5)), Value(y_80855), Value((y_80855 + 0.02)), Value(0.085), ({ const Value t182313[] = {c2_80854, Value(0.7)}; call(G.dim6_3304, undefined, t182313, uint32_t(2)); })}; invoke(t182311, NM(341), SITE(119900), t182312, uint32_t(6)); }); });
} }
{ double e_80856 = 0.0;
for (; (e_80856 < 3.0); (e_80856 = (e_80856 + 1.0))) {
(void)({ const Value t182315 = K_80748; ({ const Value t182316[] = {({ Value t182317 = add(X_80850, Value(0.15)); add(t182317, Value((e_80856 * 0.5))); }), ({ Value t182318 = add(X_80850, Value(0.17)); add(t182318, Value((e_80856 * 0.5))); }), Value(0.0), Value(top2_80853), Value(0.085), ({ const Value t182319[] = {c2_80854, Value(0.74)}; call(G.dim6_3304, undefined, t182319, uint32_t(2)); })}; invoke(t182315, NM(341), SITE(119901), t182316, uint32_t(6)); }); });
} }
if (less(({ const Value t182320[] = {Value(2.0)}; call(h4_80852, undefined, t182320, uint32_t(1)); }), Value(0.3), 0)) {
{ double e_80857 = 0.0;
for (; (e_80857 < 3.0); (e_80857 = (e_80857 + 1.0))) {
(void)({ const Value t182322 = K_80748; ({ const Value t182323[] = {({ Value t182324 = add(X_80850, Value(0.2)); add(t182324, Value((e_80857 * 0.3))); }), ({ Value t182325 = add(X_80850, Value(0.42)); add(t182325, Value((e_80857 * 0.3))); }), Value(0.0), Value(0.1), Value(0.0), Value((0.09 + (0.04 * e_80857))), ({ const Value t182326[] = {c2_80854, Value(1.1)}; call(G.dim6_3304, undefined, t182326, uint32_t(2)); })}; invoke(t182322, NM(82), SITE(119902), t182323, uint32_t(7)); }); });
} }
}
return undefined;
}
// up 104370
Value w13436(const Call& c) { (void)c;      
return TX(2965);
}
// now4 105654
Value f13499(Value q2_81420, Value sc_81402) { 
return ({ const Value t184176 = sc_81402; ({ const Value t184177[] = {q2_81420}; invoke(t184176, NM(937), SITE(120974), t184177, uint32_t(1)); }); });
}
// function 105804
Value w13525(const Call& c) { (void)c;   const Value s2_81540 = c.fn->held_()[0];  Value h4_81543 = c[0]; 
return Value((less(s2_81540, add(get(h4_81543, NM(95), SITE(121098)), Value(3.0)), 1) && less(s2_81540, Value((num(get(h4_81543, NM(96), SITE(121099))) - 1.0)), 0)));
}
// function 105993
Value w13564(const Call& c) { (void)c;   const Value fine_81725 = c.fn->held_()[0];  Value f3_81755 = c[0]; 
return f13561(f3_81755, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_81725);
}
// stopNear 106072
Value f13586(Value s2_81848, Value stops2_81843) { 
return ({ const Value t184910 = stops2_81843; ({ const Value t184911[] = {Value(function(w13587, "", 1, {s2_81848}, 2))}; invoke(t184910, NM(55), SITE(121435), t184911, uint32_t(1)); }); });
}
Value w13586(const Call& c) { (void)c; const Value stops2_81843 = c.fn->held_()[0]; return Value(f13586(c[0], stops2_81843)); }
// Y 106776
Value f13755(double y_82718, double h4_82698, double q2_82695, Value d_82692) { 
return add(Value(((h4_82698 - y_82718) / q2_82695)), get(d_82692, NM(1052), SITE(122234)));
}
// convex 107400
Value w13806(const Call& c) { (void)c;     Value p_82978 = c[0]; 
{ double i_82979 = 0.0;
for (; ({ double t186345 = i_82979; less(Value(t186345), lengthOf(p_82978, SITE(122554)), 0); }); (i_82979 = (i_82979 + 1.0))) {
{
Value a2_82980 = element(p_82978, i_82979); Value b_82981 = element(p_82978, ({ double t186346 = (i_82979 + 1.0); Jmod(t186346, num(lengthOf(p_82978, SITE(122555)))); })); Value c2_82982 = element(p_82978, ({ double t186347 = (i_82979 + 2.0); Jmod(t186347, num(lengthOf(p_82978, SITE(122556)))); }));
if ((({ double t186354 = ({ double t186350 = ({ Value t186348 = element(b_82981, 0.0); (num(t186348) - num(element(a2_82980, 0.0))); }); (t186350 * ({ Value t186349 = element(c2_82982, 1.0); (num(t186349) - num(element(b_82981, 1.0))); })); }); (t186354 - ({ double t186353 = ({ Value t186351 = element(b_82981, 1.0); (num(t186351) - num(element(a2_82980, 1.0))); }); (t186353 * ({ Value t186352 = element(c2_82982, 0.0); (num(t186352) - num(element(b_82981, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// put 110367
Value w13934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83363 = c[0]; Value col_83364 = c[1]; Value k_83365 = c[2]; Value t187234 = c[3]; if (t187234.undef()) t187234 = Value(0.0); Value w0_83366 = t187234; Value t187235 = c[4]; if (t187235.undef()) t187235 = Value(0.0); Value w1_83367 = t187235; 
if (({ double t187236 = (num(add(get(self, NM(115), SITE(123164)), Value(1.0))) * 24.0); less(Value(t187236), get(get(self, NM(96), SITE(123165)), NM(3123), SITE(123166)), 1); })) {
{
Value b_83370 = ({ const Value t187237[] = {Value((num(get(get(self, NM(96), SITE(123167)), NM(3123), SITE(123168))) * 2.0))}; construct(global(NM(1746), SITE(123169)), t187237, uint32_t(1)); });
(void)({ const Value t187239 = ({ const Value t187238[] = {b_83370}; construct(global(NM(1135), SITE(123170)), t187238, uint32_t(1)); }); ({ const Value t187240[] = {get(self, NM(851), SITE(123171))}; invoke(t187239, NM(179), SITE(123172), t187240, uint32_t(1)); }); });
(void)({ const Value t187241 = b_83370; set(self, NM(96), t187241, SITE(123173)); t187241; });
(void)({ const Value t187243 = ({ const Value t187242[] = {b_83370}; construct(global(NM(510), SITE(123174)), t187242, uint32_t(1)); }); set(self, NM(181), t187243, SITE(123175)); t187243; });
(void)({ const Value t187245 = ({ const Value t187244[] = {b_83370}; construct(global(NM(1135), SITE(123176)), t187244, uint32_t(1)); }); set(self, NM(851), t187245, SITE(123177)); t187245; });
}
}
double i_83368 = (num(get(self, NM(115), SITE(123178))) * 6.0); double j_83369 = ((num(get(self, NM(115), SITE(123179))) * 24.0) + 12.0);
(void)({ Value t187247 = get(self, NM(181), SITE(123180)); ({ const Value t187246 = element(p_83363, 0.0); put(t187247, Value(i_83368), t187246); t187246; }); });
(void)({ Value t187249 = get(self, NM(181), SITE(123181)); ({ const Value t187248 = element(p_83363, 1.0); put(t187249, Value((i_83368 + 1.0)), t187248); t187248; }); });
(void)({ Value t187251 = get(self, NM(181), SITE(123182)); ({ const Value t187250 = element(p_83363, 2.0); put(t187251, Value((i_83368 + 2.0)), t187250); t187250; }); });
(void)({ Value t187254 = get(self, NM(851), SITE(123183)); ({ const Value t187253 = ({ const Value t187252[] = {element(col_83364, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t187252, uint32_t(3)); }); put(t187254, Value(j_83369), t187253); t187253; }); });
(void)({ Value t187257 = get(self, NM(851), SITE(123184)); ({ const Value t187256 = ({ const Value t187255[] = {element(col_83364, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t187255, uint32_t(3)); }); put(t187257, Value((j_83369 + 1.0)), t187256); t187256; }); });
(void)({ Value t187260 = get(self, NM(851), SITE(123185)); ({ const Value t187259 = ({ const Value t187258[] = {element(col_83364, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t187258, uint32_t(3)); }); put(t187260, Value((j_83369 + 2.0)), t187259); t187259; }); });
(void)({ const Value t187261 = k_83365; put(get(self, NM(851), SITE(123186)), Value((j_83369 + 3.0)), t187261); t187261; });
(void)({ const Value t187262 = w0_83366; put(get(self, NM(181), SITE(123187)), Value((i_83368 + 4.0)), t187262); t187262; });
(void)({ const Value t187263 = w1_83367; put(get(self, NM(181), SITE(123188)), Value((i_83368 + 5.0)), t187263); t187263; });
({ const Value t187264 = self; const Value t187266 = get(t187264, NM(115), SITE(123189)); const double t187267 = (num(t187266) + 1.0); set(t187264, NM(115), Value(t187267), SITE(123190)); t187267; });
return undefined;
}
// beside 111788
Value w14176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84643 = c[0]; Value out10_84644 = c[1]; Value ground5_84645 = c[2]; 
Value c2_84646 = get(i_84643, NM(1726), SITE(125950)); Value q2_84647 = get(i_84643, NM(551), SITE(125951)); Value n3_84648 = ({ const Value t189997[] = {Value(std::ceil((({ Value t189998 = get(c2_84646, NM(223), SITE(125952)); (num(t189998) - num(get(c2_84646, NM(222), SITE(125953)))); }) / 3.0))), Value(2.0), Value(160.0)}; call(G.clamp4_220, undefined, t189997, uint32_t(3)); }); Value V3_84649 = Value(array()); Value at14_84650 = Value(function(w14177, "at14", 1, {n3_84648, c2_84646, i_84643, out10_84644, q2_84647, ground5_84645, self}, 2));
Value a2_84651 = ({ const Value t189999[] = {Value(0.0)}; call(at14_84650, undefined, t189999, uint32_t(1)); });
{ double e_84660 = 1.0;
for (; less(Value(e_84660), n3_84648, 2); (e_84660 = (e_84660 + 1.0))) {
{
Value b_84661 = ({ const Value t190001[] = {Value(e_84660)}; call(at14_84650, undefined, t190001, uint32_t(1)); });
(void)({ const Value t190002 = V3_84649; ({ const Value t190003[] = {element(a2_84651, 0.0), ({ Value t190004 = element(a2_84651, 1.0); add(t190004, get(c2_84646, NM(224), SITE(125954))); }), element(a2_84651, 2.0), element(a2_84651, 3.0), Value(1.0), element(b_84661, 0.0), ({ Value t190005 = element(b_84661, 1.0); add(t190005, get(c2_84646, NM(224), SITE(125955))); }), element(b_84661, 2.0), element(b_84661, 3.0), Value(1.0), element(b_84661, 0.0), ({ Value t190006 = element(b_84661, 1.0); add(t190006, get(c2_84646, NM(225), SITE(125956))); }), element(b_84661, 2.0), element(b_84661, 3.0), Value(0.0), element(a2_84651, 0.0), ({ Value t190007 = element(a2_84651, 1.0); add(t190007, get(c2_84646, NM(224), SITE(125957))); }), element(a2_84651, 2.0), element(a2_84651, 3.0), Value(1.0), element(b_84661, 0.0), ({ Value t190008 = element(b_84661, 1.0); add(t190008, get(c2_84646, NM(225), SITE(125958))); }), element(b_84661, 2.0), element(b_84661, 3.0), Value(0.0), element(a2_84651, 0.0), ({ Value t190009 = element(a2_84651, 1.0); add(t190009, get(c2_84646, NM(225), SITE(125959))); }), element(a2_84651, 2.0), element(a2_84651, 3.0), Value(0.0)}; invoke(t190002, NM(2), SITE(125960), t190003, uint32_t(30)); }); });
(void)(a2_84651 = b_84661);
}
} }
(void)({ const Value t190013 = ({ const Value t190010 = get(self, NM(312), SITE(125961)); ({ const Value t190011[] = {TX(2420), ({ const Value t190012[] = {V3_84649}; construct(global(NM(510), SITE(125962)), t190012, uint32_t(1)); })}; invoke(t190010, NM(1730), SITE(125963), t190011, uint32_t(2)); }); }); set(i_84643, NM(235), t190013, SITE(125964)); t190013; });
return undefined;
}
// wheel 112665
Value w14284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85325 = c[0]; Value r_85326 = c[1]; Value w_85327 = c[2]; 
double a2_85328 = (num(x_85325) - (num(w_85327) / 2.0)); Value b_85329 = add(x_85325, Value((num(w_85327) / 2.0))); double q2_85330 = Jmin(4.0, (num(w_85327) * 0.16)); Value d_85331 = glue({TX(1643), Value(a2_85328), TX(1), Value(q2_85330), TX(8810), Value(a2_85328), TX(2607), Value((a2_85328 + q2_85330)), TX(8811), Value((num(b_85329) - q2_85330)), TX(8812), b_85329, TX(2607), b_85329, TX(1), Value(q2_85330), TX(2495), b_85329, TX(1), Value(((2.0 * num(r_85326)) - q2_85330)), TX(8810), b_85329, TX(1), Value((2.0 * num(r_85326))), TX(197), Value((num(b_85329) - q2_85330)), TX(1), Value((2.0 * num(r_85326))), TX(2495), Value((a2_85328 + q2_85330)), TX(1), Value((2.0 * num(r_85326))), TX(8810), Value(a2_85328), TX(1), Value((2.0 * num(r_85326))), TX(197), Value(a2_85328), TX(1), Value(((2.0 * num(r_85326)) - q2_85330)), TX(2496)});
(void)({ const Value t191491 = self; ({ const Value t191492[] = {d_85331, TX(2544)}; invoke(t191491, NM(96), SITE(127410), t191492, uint32_t(2)); }); });
{ double i_85332 = 1.0;
for (; (i_85332 < 5.0); (i_85332 = (i_85332 + 1.0))) {
(void)({ const Value t191494 = self; ({ const Value t191495[] = {glue({TX(1643), ({ const Value t191496[] = {Value(a2_85328), b_85329, Value((i_85332 / 5.0))}; call(G.mix10_3605, undefined, t191496, uint32_t(3)); }), TX(8813), ({ const Value t191497[] = {Value(a2_85328), b_85329, Value((i_85332 / 5.0))}; call(G.mix10_3605, undefined, t191497, uint32_t(3)); }), TX(1), Value(((2.0 * num(r_85326)) - 2.0))}), Value(0.7), TX(1424), Value(0.9)}; invoke(t191494, NM(1799), SITE(127411), t191495, uint32_t(4)); }); });
} }
return undefined;
}
// function 112937
Value w14294(const Call& c) { (void)c;     Value v_85364 = c[0]; 
return Value(Jround(num(v_85364)));
}
// function 114441
Value w14353(const Call& c) { Globals& G = *now_; (void)c;   const Value k_85552 = c.fn->held_()[0]; const Value P14_85550 = c.fn->held_()[1];   
for (Walk t192026((equal(Value(kindOf(k_85552)), TX(100)) ? ({ const Value t192028 = element(G.LIV_3657, k_85552); truthy(t192028) ? t192028 : Value(array()); }) : k_85552)); t192026.next();) { const Value t192027 = listOf(t192026.now()); Value a2_85553 = element(t192027, 0.0); Value b_85554 = element(t192027, 1.0); Value col_85555 = element(t192027, 2.0);
(void)({ const Value t192029 = P14_85550; ({ const Value t192030[] = {({ const Value t192031[] = {Value((-110.0)), a2_85553, Value(110.0), b_85554}; call(G.bx_3625, undefined, t192031, uint32_t(4)); }), col_85555}; invoke(t192029, NM(181), SITE(127577), t192030, uint32_t(2)); }); });
}
return undefined;
}
// spare 114716
Value w14376(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85619 = c[0]; Value x_85620 = c[1]; Value y_85621 = c[2]; Value r_85622 = c[3]; Value t192266 = c[4]; if (t192266.undef()) t192266 = TX(2542); Value hub2_85623 = t192266; 
(void)({ const Value t192267 = P14_85619; ({ const Value t192268[] = {({ const Value t192269[] = {x_85620, y_85621, r_85622}; call(G.ov_3626, undefined, t192269, uint32_t(3)); }), TX(2544)}; invoke(t192267, NM(181), SITE(127652), t192268, uint32_t(2)); }); });
(void)({ const Value t192270 = P14_85619; ({ const Value t192271[] = {({ const Value t192272[] = {x_85620, y_85621, Value((num(r_85622) * 0.97))}; call(G.ov_3626, undefined, t192272, uint32_t(3)); }), Value(0.8), TX(1424), Value(0.8)}; invoke(t192270, NM(183), SITE(127653), t192271, uint32_t(4)); }); });
(void)({ const Value t192273 = P14_85619; ({ const Value t192274[] = {({ const Value t192275[] = {x_85620, y_85621, Value((num(r_85622) * 0.8))}; call(G.ov_3626, undefined, t192275, uint32_t(3)); }), Value(0.7), TX(1424), Value(0.7)}; invoke(t192273, NM(183), SITE(127654), t192274, uint32_t(4)); }); });
(void)({ const Value t192276 = P14_85619; ({ const Value t192277[] = {({ const Value t192278[] = {x_85620, y_85621, Value((num(r_85622) * 0.6))}; call(G.ov_3626, undefined, t192278, uint32_t(3)); }), hub2_85623}; invoke(t192276, NM(181), SITE(127655), t192277, uint32_t(2)); }); });
(void)({ const Value t192279 = P14_85619; ({ const Value t192280[] = {({ const Value t192281[] = {x_85620, y_85621, Value((num(r_85622) * 0.6))}; call(G.ov_3626, undefined, t192281, uint32_t(3)); }), Value((num(y_85621) - (num(r_85622) * 0.6))), add(y_85621, Value((num(r_85622) * 0.6))), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t192279, NM(236), SITE(127656), t192280, uint32_t(4)); }); });
(void)({ const Value t192282 = P14_85619; ({ const Value t192283[] = {({ const Value t192284[] = {x_85620, y_85621, Value((num(r_85622) * 0.2))}; call(G.ov_3626, undefined, t192284, uint32_t(3)); }), TX(2503)}; invoke(t192282, NM(181), SITE(127657), t192283, uint32_t(2)); }); });
{ double i_85624 = 0.0;
for (; (i_85624 < 5.0); (i_85624 = (i_85624 + 1.0))) {
{
double a2_85625 = ((i_85624 * 1.2566) + 0.3);
(void)({ const Value t192286 = P14_85619; ({ const Value t192287[] = {({ const Value t192288[] = {add(x_85620, Value(((std::cos(a2_85625) * num(r_85622)) * 0.34))), add(y_85621, Value(((std::sin(a2_85625) * num(r_85622)) * 0.34))), Value((num(r_85622) * 0.055))}; call(G.ov_3626, undefined, t192288, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t192286, NM(181), SITE(127658), t192287, uint32_t(3)); }); });
}
} }
return undefined;
}
// deck3 116159
Value w14485(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85859 = c[0]; Value y_85860 = c[1]; Value t193918 = c[2]; if (t193918.undef()) t193918 = Value(120.0); Value w_85861 = t193918; Value t193919 = c[3]; if (t193919.undef()) t193919 = TX(2503); Value col_85862 = t193919; 
Value d_85863 = ({ const Value t193920[] = {Value((-num(w_85861))), y_85860, w_85861, add(y_85860, Value(13.0)), Value(1.5)}; call(G.bx_3625, undefined, t193920, uint32_t(5)); });
(void)({ const Value t193921 = P14_85859; ({ const Value t193922[] = {d_85863, col_85862}; invoke(t193921, NM(181), SITE(128096), t193922, uint32_t(2)); }); });
(void)({ const Value t193923 = P14_85859; ({ const Value t193924[] = {d_85863, y_85860, add(y_85860, Value(13.0)), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.7), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193923, NM(236), SITE(128097), t193924, uint32_t(4)); }); });
return undefined;
}
// back 117002
Value w14542(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86011 = c[0]; 
(void)({ const Value t194663 = P14_86011; ({ const Value t194664[] = {({ const Value t194665[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx_3625, undefined, t194665, uint32_t(5)); }), Value(0.7), TX(2498), Value(0.5)}; invoke(t194663, NM(183), SITE(128335), t194664, uint32_t(4)); }); });
(void)({ const Value t194666[] = {P14_86011, ({ const Value t194667[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx_3625, undefined, t194667, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one6_3668, undefined, t194666, uint32_t(5)); });
for (Walk t194668(listed({Value(60.0)})); t194668.next();) { Value x_86012 = t194668.now();
(void)({ const Value t194669 = P14_86011; ({ const Value t194670[] = {glue({TX(1643), x_86012, TX(8969), x_86012, TX(9008)}), Value(0.8), TX(2498), Value(0.4)}; invoke(t194669, NM(1799), SITE(128336), t194670, uint32_t(4)); }); });
}
(void)({ const Value t194671[] = {P14_86011}; call(G.bare3_3717, undefined, t194671, uint32_t(1)); });
(void)({ const Value t194672[] = {P14_86011, Value(92.0), Value(390.0)}; call(G.tops_3704, undefined, t194672, uint32_t(3)); });
(void)({ const Value t194673 = P14_86011; ({ const Value t194674[] = {TX(8971), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t194673, NM(183), SITE(128337), t194674, uint32_t(4)); }); });
return undefined;
}
// back 117051
Value w14550(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86023 = c[0]; 
(void)({ const Value t194735[] = {P14_86023, ({ const Value t194736[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan2_3627, undefined, t194736, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one6_3668, undefined, t194735, uint32_t(5)); });
(void)({ const Value t194737 = P14_86023; ({ const Value t194738[] = {({ const Value t194739[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx_3625, undefined, t194739, uint32_t(5)); }), Value(0.7), TX(2498), Value(0.5)}; invoke(t194737, NM(183), SITE(128356), t194738, uint32_t(4)); }); });
(void)({ const Value t194740[] = {P14_86023}; call(G.bare3_3717, undefined, t194740, uint32_t(1)); });
return undefined;
}
// first 117065
Value w14553(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86026 = c[0]; 
(void)({ const Value t194744[] = {P14_86026, Value(118.0), Value(118.0), TX(2525)}; call(G.deck3_3709, undefined, t194744, uint32_t(4)); });
Value O2_86027 = TX(9010);
(void)({ const Value t194745 = P14_86026; ({ const Value t194746[] = {O2_86027, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t194745, NM(181), SITE(128358), t194746, uint32_t(2)); }); });
(void)({ const Value t194747[] = {P14_86026, O2_86027, Value(function(w14554, "", 0, {P14_86026, O2_86027}, 2))}; call(G.inside9_3632, undefined, t194747, uint32_t(3)); });
return undefined;
}
// dust 118376
Value w14644(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86282 = c[0]; Value x02_86283 = c[1]; Value y02_86284 = c[2]; Value x12_86285 = c[3]; Value y12_86286 = c[4]; 
return ({ const Value t196400 = P14_86282; ({ const Value t196401[] = {({ const Value t196402[] = {x02_86283, y02_86284, x12_86285, y12_86286}; call(G.bx_3625, undefined, t196402, uint32_t(4)); }), y02_86284, y12_86286, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t196400, NM(236), SITE(128906), t196401, uint32_t(4)); }); });
}
// nose 118739
Value w14679(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86356 = c[0]; 
(void)({ const Value t196811[] = {P14_86356, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_3747, undefined, t196811, uint32_t(5)); });
(void)({ const Value t196812[] = {P14_86356, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_3744, undefined, t196812, uint32_t(5)); });
return undefined;
}
// function 118922
Value w14704(const Call& c) { (void)c;     const Value t196970 = listOf(c[0]); Value x_86397 = element(t196970, 0.0); Value y_86398 = element(t196970, 1.0); 
return glue({x_86397, TX(1), y_86398});
}
// draw 121878
Value w14827(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87239 = c[0]; 
for (Walk t203056(listed({Value((-1.0)), Value(1.0)})); t203056.next();) { Value k_87241 = t203056.now();
(void)({ const Value t203057[] = {P14_87239, listed({listed({Value((num(k_87241) * 5.0)), Value(2.4)}), listed({Value((num(k_87241) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_3791, undefined, t203057, uint32_t(5)); });
}
(void)({ const Value t203058[] = {P14_87239, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_3791, undefined, t203058, uint32_t(5)); });
(void)({ const Value t203059[] = {P14_87239, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim2_3790, undefined, t203059, uint32_t(4)); });
Value h4_87240 = ({ const Value t203060[] = {TX(10325)}; call(G.half2_3779, undefined, t203060, uint32_t(1)); });
(void)({ const Value t203061 = P14_87239; ({ const Value t203062[] = {h4_87240, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t203061, NM(236), SITE(131167), t203062, uint32_t(4)); }); });
(void)({ const Value t203063 = P14_87239; ({ const Value t203064[] = {h4_87240, Value(0.4), TX(1424), Value(0.8)}; invoke(t203063, NM(183), SITE(131168), t203064, uint32_t(4)); }); });
(void)({ const Value t203065 = P14_87239; ({ const Value t203066[] = {({ const Value t203067[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov2_3783, undefined, t203067, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t203065, NM(183), SITE(131169), t203066, uint32_t(4)); }); });
return undefined;
}
// dash 122436
Value w14849(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87314 = c[0]; 
(void)({ const Value t204255 = P14_87314; ({ const Value t204256[] = {({ const Value t204257[] = {Value((-48.0)), Value(22.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_3784, undefined, t204257, uint32_t(5)); }), TX(1424)}; invoke(t204255, NM(181), SITE(131558), t204256, uint32_t(2)); }); });
(void)({ const Value t204258 = P14_87314; ({ const Value t204259[] = {({ const Value t204260[] = {Value((-46.6)), Value(23.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_3784, undefined, t204260, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t204258, NM(236), SITE(131559), t204259, uint32_t(4)); }); });
(void)({ const Value t204261 = P14_87314; ({ const Value t204262[] = {({ const Value t204263[] = {Value((-37.0)), Value(29.0), Value(3.0), Value(20.0)}; call(G.box6_3784, undefined, t204263, uint32_t(4)); }), TX(1424)}; invoke(t204261, NM(181), SITE(131560), t204262, uint32_t(2)); }); });
Value d_87315 = ({ const Value t204264[] = {TX(10596)}; call(G.shut_3781, undefined, t204264, uint32_t(1)); });
(void)({ const Value t204265 = P14_87314; ({ const Value t204266[] = {d_87315, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t204265, NM(181), SITE(131561), t204266, uint32_t(2)); }); });
(void)({ const Value t204267 = P14_87314; ({ const Value t204268[] = {d_87315, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(39.0), Value(42.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(70.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.85)})})}; invoke(t204267, NM(236), SITE(131562), t204268, uint32_t(4)); }); });
(void)({ const Value t204269 = P14_87314; ({ const Value t204270[] = {({ const Value t204271[] = {TX(10597)}; call(G.shut_3781, undefined, t204271, uint32_t(1)); }), Value((-50.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(44.0), Value(47.0), Value(50.0)})})})}; invoke(t204269, NM(236), SITE(131563), t204270, uint32_t(4)); }); });
(void)({ const Value t204272[] = {P14_87314, Value((-79.6)), Value((-30.6)), Value(9.0), Value(5.2), Value(3.0), Value(2.0)}; call(G.vent3_3792, undefined, t204272, uint32_t(7)); });
(void)({ const Value t204273 = P14_87314; ({ const Value t204274[] = {({ const Value t204275[] = {TX(10598)}; call(G.shut_3781, undefined, t204275, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t204273, NM(181), SITE(131564), t204274, uint32_t(2)); }); });
(void)({ const Value t204276 = P14_87314; ({ const Value t204277[] = {({ const Value t204278[] = {TX(10599)}; call(G.run4_3782, undefined, t204278, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t204276, NM(183), SITE(131565), t204277, uint32_t(4)); }); });
(void)({ const Value t204279 = P14_87314; ({ const Value t204280[] = {({ const Value t204281[] = {TX(10600)}; call(G.shut_3781, undefined, t204281, uint32_t(1)); }), Value((-56.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t204279, NM(236), SITE(131566), t204280, uint32_t(4)); }); });
(void)({ const Value t204282[] = {P14_87314, Value((-53.4)), Value((-33.0)), Value(19.6), Value(6.6), Value(3.0), Value(5.0)}; call(G.vent3_3792, undefined, t204282, uint32_t(7)); });
(void)({ const Value t204283 = P14_87314; ({ const Value t204284[] = {({ const Value t204285[] = {Value((-53.4)), Value((-40.0)), Value(19.6), Value(5.6), Value(0.7)}; call(G.box6_3784, undefined, t204285, uint32_t(5)); }), TX(1424)}; invoke(t204283, NM(181), SITE(131567), t204284, uint32_t(2)); }); });
for (Walk t204286(listed({Value((-51.8)), Value((-48.2)), Value((-44.6)), Value((-41.0)), Value((-37.4))})); t204286.next();) { Value x_87316 = t204286.now();
(void)({ const Value t204287 = P14_87314; ({ const Value t204288[] = {({ const Value t204289[] = {x_87316, Value((-36.8)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box6_3784, undefined, t204289, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t204287, NM(181), SITE(131568), t204288, uint32_t(2)); }); });
}
(void)({ const Value t204290 = P14_87314; ({ const Value t204291[] = {TX(10601), Value(0.4), TX(2525), Value(0.8)}; invoke(t204290, NM(183), SITE(131569), t204291, uint32_t(4)); }); });
(void)({ const Value t204292 = P14_87314; ({ const Value t204293[] = {({ const Value t204294[] = {Value((-44.0)), Value((-39.2)), Value(1.4), Value(1.4)}; call(G.box6_3784, undefined, t204294, uint32_t(4)); }), TX(2542), Value(0.8)}; invoke(t204292, NM(181), SITE(131570), t204293, uint32_t(3)); }); });
(void)({ const Value t204295 = P14_87314; ({ const Value t204296[] = {({ const Value t204297[] = {Value((-53.4)), Value((-47.6)), Value(19.6), Value(6.4), Value(0.5)}; call(G.box6_3784, undefined, t204297, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t204295, NM(181), SITE(131571), t204296, uint32_t(2)); }); });
(void)({ const Value t204298 = P14_87314; ({ const Value t204299[] = {({ const Value t204300[] = {Value((-48.4)), Value((-44.8)), Value(10.0), Value(2.2)}; call(G.box6_3784, undefined, t204300, uint32_t(4)); }), listed({Value(44.0), Value(64.0), Value(54.0)}), Value(0.8)}; invoke(t204298, NM(181), SITE(131572), t204299, uint32_t(3)); }); });
(void)({ const Value t204301 = P14_87314; ({ const Value t204302[] = {({ const Value t204303[] = {Value((-53.4)), Value((-54.0)), Value(19.6), Value(5.4), Value(0.5)}; call(G.box6_3784, undefined, t204303, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t204301, NM(181), SITE(131573), t204302, uint32_t(2)); }); });
(void)({ const Value t204304 = P14_87314; ({ const Value t204305[] = {({ const Value t204306[] = {Value((-31.8)), Value((-30.8)), Value(3.0), Value(2.4), Value(0.4)}; call(G.box6_3784, undefined, t204306, uint32_t(5)); }), TX(45), Value(0.9)}; invoke(t204304, NM(181), SITE(131574), t204305, uint32_t(3)); }); });
(void)({ const Value t204307 = P14_87314; ({ const Value t204308[] = {({ const Value t204309[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3784, undefined, t204309, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t204307, NM(181), SITE(131575), t204308, uint32_t(2)); }); });
(void)({ const Value t204310 = P14_87314; ({ const Value t204311[] = {({ const Value t204312[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3784, undefined, t204312, uint32_t(5)); }), Value(0.35), TX(2525), Value(0.5)}; invoke(t204310, NM(183), SITE(131576), t204311, uint32_t(4)); }); });
(void)({ const Value t204313 = P14_87314; ({ const Value t204314[] = {({ const Value t204315[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3784, undefined, t204315, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t204313, NM(181), SITE(131577), t204314, uint32_t(2)); }); });
(void)({ const Value t204316 = P14_87314; ({ const Value t204317[] = {({ const Value t204318[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3784, undefined, t204318, uint32_t(5)); }), Value(0.35), TX(2525), Value(0.5)}; invoke(t204316, NM(183), SITE(131578), t204317, uint32_t(4)); }); });
(void)({ const Value t204319[] = {P14_87314, Value(41.0), Value((-43.0)), Value(6.6), Value(12.4), Value(5.0), Value(1.0)}; call(G.vent3_3792, undefined, t204319, uint32_t(7)); });
return undefined;
}
// sec2 123491
Value w14886(const Call& c) { Globals& G = *now_; (void)c;     Value d_87505 = c[0]; Value n3_87506 = c[1]; 
Value s2_87507 = ({ const Value t206276[] = {d_87505}; call(G.cut2_3829, undefined, t206276, uint32_t(1)); }); Value out10_87508 = Value(array());
{ Value i_87509 = n3_87506;
for (; ({ Value t206278 = i_87509; less(t206278, lengthOf(s2_87507, SITE(132230)), 0); }); (i_87509 = Value((num(i_87509) + 1.0)))) {
{
Value p_87510 = ({ Arr* t206279 = array(2); spread(t206279, ({ const Value t206280 = element(element(s2_87507, (num(i_87509) - 1.0)), 1.0); ({ const Value t206281[] = {Value((-2.0))}; invoke(t206280, NM(211), SITE(132231), t206281, uint32_t(1)); }); })); spread(t206279, element(element(s2_87507, i_87509), 1.0)); Value{t206279}; }); Value c2_87511 = element(element(s2_87507, i_87509), 0.0); double N8_87512 = (equal(c2_87511, TX(1894)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out10_87508, SITE(132232)))) {
(void)({ const Value t206282 = out10_87508; ({ const Value t206283[] = {listed({element(p_87510, 0.0), element(p_87510, 1.0)})}; invoke(t206282, NM(2), SITE(132233), t206283, uint32_t(1)); }); });
}
{ double k_87513 = 1.0;
for (; (k_87513 <= N8_87512); (k_87513 = (k_87513 + 1.0))) {
{
double t_87514 = (k_87513 / N8_87512); double u_87515 = (1.0 - t_87514); Value w_87516 = (equal(c2_87511, TX(1894)) ? listed({Value(u_87515), Value(t_87514)}) : (equal(c2_87511, TX(1525)) ? listed({Value((u_87515 * u_87515)), Value(((2.0 * u_87515) * t_87514)), Value((t_87514 * t_87514))}) : listed({Value(((u_87515 * u_87515) * u_87515)), Value((((3.0 * u_87515) * u_87515) * t_87514)), Value((((3.0 * u_87515) * t_87514) * t_87514)), Value(((t_87514 * t_87514) * t_87514))})));
(void)({ const Value t206285 = out10_87508; ({ const Value t206286[] = {({ const Value t206287 = listed({Value(0.0), Value(1.0)}); ({ const Value t206288[] = {Value(function(w14887, "", 1, {w_87516, p_87510}, 2))}; invoke(t206287, NM(16), SITE(132234), t206288, uint32_t(1)); }); })}; invoke(t206285, NM(2), SITE(132235), t206286, uint32_t(1)); }); });
}
} }
}
} }
return out10_87508;
}
// rear 124687
Value w14939(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87794 = c[0]; 
Value D9_87795 = ({ const Value t208243[] = {G.B11_3854}; call(G.sym_3830, undefined, t208243, uint32_t(1)); });
(void)({ const Value t208244 = P14_87794; ({ const Value t208245[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t208244, NM(539), SITE(133014), t208245, uint32_t(3)); }); });
(void)({ const Value t208246[] = {P14_87794, Value(124.0), Value(13.0), Value(34.0)}; call(G.under7_3836, undefined, t208246, uint32_t(4)); });
(void)({ const Value t208247 = P14_87794; ({ const Value t208248[] = {Value(55.4), Value(30.0), Value(3.9)}; invoke(t208247, NM(740), SITE(133015), t208248, uint32_t(3)); }); });
(void)({ const Value t208249 = P14_87794; ({ const Value t208250[] = {D9_87795}; invoke(t208249, NM(181), SITE(133016), t208250, uint32_t(1)); }); });
(void)({ const Value t208251[] = {P14_87794, D9_87795, Value(84.5), Value(26.0), Value(126.8)}; call(G.round11_3834, undefined, t208251, uint32_t(5)); });
(void)({ const Value t208252[] = {P14_87794, D9_87795, Value(52.0), Value(57.0), Value(60.0), TX(1355), Value(0.5)}; call(G.band4_3835, undefined, t208252, uint32_t(7)); });
(void)({ const Value t208253[] = {P14_87794, D9_87795, Value(30.0), Value(38.0), Value(46.0), TX(1416), Value(0.3)}; call(G.band4_3835, undefined, t208253, uint32_t(7)); });
Value W8_87796 = TX(11374);
(void)({ const Value t208254[] = {P14_87794, W8_87796, TX(11375), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane6_3837, undefined, t208254, uint32_t(6)); });
(void)({ const Value t208255 = P14_87794; ({ const Value t208256[] = {W8_87796, Value(0.5), TX(2498), Value(0.7)}; invoke(t208255, NM(183), SITE(133017), t208256, uint32_t(4)); }); });
(void)({ const Value t208257 = P14_87794; ({ const Value t208258[] = {({ const Value t208259[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_3832, undefined, t208259, uint32_t(4)); }), TX(1424)}; invoke(t208257, NM(181), SITE(133018), t208258, uint32_t(2)); }); });
(void)({ const Value t208260 = P14_87794; ({ const Value t208261[] = {TX(11376), Value(1.2), TX(1424), Value(1.0)}; invoke(t208260, NM(183), SITE(133019), t208261, uint32_t(4)); }); });
(void)({ const Value t208262 = P14_87794; ({ const Value t208263[] = {TX(11377), Value(0.8), TX(1424), Value(1.0)}; invoke(t208262, NM(183), SITE(133020), t208263, uint32_t(4)); }); });
(void)({ const Value t208264 = P14_87794; ({ const Value t208265[] = {TX(11378), Value(0.5), TX(1416), Value(0.5)}; invoke(t208264, NM(1799), SITE(133021), t208265, uint32_t(4)); }); });
(void)({ const Value t208266 = P14_87794; ({ const Value t208267[] = {TX(11379), Value(0.5), TX(2498), Value(0.8)}; invoke(t208266, NM(1799), SITE(133022), t208267, uint32_t(4)); }); });
(void)({ const Value t208268 = P14_87794; ({ const Value t208269[] = {TX(11380), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1416), Value(0.0)}), listed({Value(0.8), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208268, NM(1800), SITE(133023), t208269, uint32_t(4)); }); });
(void)({ const Value t208270 = P14_87794; ({ const Value t208271[] = {({ const Value t208272[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box7_3833, undefined, t208272, uint32_t(5)); }), TX(1424)}; invoke(t208270, NM(181), SITE(133024), t208271, uint32_t(2)); }); });
(void)({ const Value t208273 = P14_87794; ({ const Value t208274[] = {TX(1421), ({ const Value t208275[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box7_3833, undefined, t208275, uint32_t(5)); })}; invoke(t208273, NM(257), SITE(133025), t208274, uint32_t(2)); }); });
(void)({ const Value t208276 = P14_87794; ({ const Value t208277[] = {({ const Value t208278[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_3832, undefined, t208278, uint32_t(3)); }), TX(1424)}; invoke(t208276, NM(181), SITE(133026), t208277, uint32_t(2)); }); });
(void)({ const Value t208279 = P14_87794; ({ const Value t208280[] = {({ const Value t208281[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_3832, undefined, t208281, uint32_t(3)); }), TX(2542), Value(0.7)}; invoke(t208279, NM(181), SITE(133027), t208280, uint32_t(3)); }); });
Value T4_87797 = ({ const Value t208282[] = {TX(11381)}; call(G.sym_3830, undefined, t208282, uint32_t(1)); });
(void)({ const Value t208283 = P14_87794; ({ const Value t208284[] = {T4_87797, TX(1424)}; invoke(t208283, NM(181), SITE(133028), t208284, uint32_t(2)); }); });
(void)({ const Value t208285 = P14_87794; ({ const Value t208286[] = {T4_87797, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(2525), Value(0.1)}), listed({Value(0.8), TX(2525), Value(0.12)}), listed({Value(1.0), TX(2525), Value(0.5)})})}; invoke(t208285, NM(236), SITE(133029), t208286, uint32_t(4)); }); });
(void)({ const Value t208287 = P14_87794; ({ const Value t208288[] = {T4_87797, Value(0.5), TX(2498), Value(0.8)}; invoke(t208287, NM(183), SITE(133030), t208288, uint32_t(4)); }); });
(void)({ const Value t208289 = P14_87794; ({ const Value t208290[] = {({ const Value t208291[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_3833, undefined, t208291, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t208289, NM(181), SITE(133031), t208290, uint32_t(2)); }); });
(void)({ const Value t208292 = P14_87794; ({ const Value t208293[] = {({ const Value t208294[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_3833, undefined, t208294, uint32_t(5)); }), Value(0.5), TX(2525), Value(0.5)}; invoke(t208292, NM(183), SITE(133032), t208293, uint32_t(4)); }); });
(void)({ const Value t208295 = P14_87794; ({ const Value t208296[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t208295, NM(570), SITE(133033), t208296, uint32_t(4)); }); });
(void)({ const Value t208297 = P14_87794; ({ const Value t208298[] = {TX(46), TX(11382), listed({Value(186.0), Value(26.0), Value(34.0)})}; invoke(t208297, NM(257), SITE(133034), t208298, uint32_t(3)); }); });
(void)({ const Value t208299 = P14_87794; ({ const Value t208300[] = {TX(46), TX(11383), listed({Value(174.0), Value(24.0), Value(32.0)})}; invoke(t208299, NM(257), SITE(133035), t208300, uint32_t(3)); }); });
(void)({ const Value t208301 = P14_87794; ({ const Value t208302[] = {TX(1857), TX(11384), listed({Value(206.0), Value(108.0), Value(26.0)})}; invoke(t208301, NM(257), SITE(133036), t208302, uint32_t(3)); }); });
(void)({ const Value t208303 = P14_87794; ({ const Value t208304[] = {TX(2517), TX(11385), listed({Value(150.0), Value(144.0), Value(136.0)})}; invoke(t208303, NM(257), SITE(133037), t208304, uint32_t(3)); }); });
(void)({ const Value t208305 = P14_87794; ({ const Value t208306[] = {TX(11386), Value(0.5), TX(2542), Value(0.7)}; invoke(t208305, NM(1799), SITE(133038), t208306, uint32_t(4)); }); });
for (Walk t208307(listed({Value(71.6), Value(73.5), Value(75.4)})); t208307.next();) { Value y_87799 = t208307.now();
(void)({ const Value t208308 = P14_87794; ({ const Value t208309[] = {glue({TX(11387), y_87799, TX(2495), Value((less(y_87799, Value(75.0), 1) ? 72.0 : 73.4)), TX(1), y_87799}), Value(0.22), TX(8806), Value(0.55)}; invoke(t208308, NM(1799), SITE(133039), t208309, uint32_t(4)); }); });
}
{ double x_87800 = 35.0;
for (; (x_87800 < 74.0); (void)(x_87800 = (x_87800 + 2.2))) {
(void)({ const Value t208311 = P14_87794; ({ const Value t208312[] = {glue({TX(1643), Value(x_87800), TX(11388)}), Value(0.2), TX(2498), Value(0.28)}; invoke(t208311, NM(1799), SITE(133040), t208312, uint32_t(4)); }); });
} }
(void)({ const Value t208313 = P14_87794; ({ const Value t208314[] = {TX(11389), Value(0.45), TX(2498), Value(0.55)}; invoke(t208313, NM(183), SITE(133041), t208314, uint32_t(4)); }); });
Value S37_87798 = TX(11390);
(void)({ const Value t208315 = P14_87794; ({ const Value t208316[] = {S37_87798, TX(2503)}; invoke(t208315, NM(181), SITE(133042), t208316, uint32_t(2)); }); });
(void)({ const Value t208317 = P14_87794; ({ const Value t208318[] = {S37_87798, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t208317, NM(236), SITE(133043), t208318, uint32_t(4)); }); });
(void)({ const Value t208319 = P14_87794; ({ const Value t208320[] = {TX(11391), Value(0.5), TX(1424), Value(0.8)}; invoke(t208319, NM(183), SITE(133044), t208320, uint32_t(4)); }); });
(void)({ const Value t208321 = P14_87794; ({ const Value t208322[] = {TX(11392), Value(0.5), TX(1424), Value(0.8)}; invoke(t208321, NM(183), SITE(133045), t208322, uint32_t(4)); }); });
(void)({ const Value t208323 = P14_87794; ({ const Value t208324[] = {S37_87798, Value(0.4), TX(2498), Value(0.7)}; invoke(t208323, NM(183), SITE(133046), t208324, uint32_t(4)); }); });
return undefined;
}
// rear 125289
Value w14982(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88036 = c[0]; 
(void)({ const Value t209286 = P14_88036; ({ const Value t209287[] = {Value(72.6), Value(31.6), Value(22.0)}; invoke(t209286, NM(539), SITE(133430), t209287, uint32_t(3)); }); });
(void)({ const Value t209288 = P14_88036; ({ const Value t209289[] = {TX(11570), TX(1424)}; invoke(t209288, NM(181), SITE(133431), t209289, uint32_t(2)); }); });
(void)({ const Value t209290[] = {P14_88036, ({ const Value t209291[] = {G.S26_3881}; call(G.hull5_3862, undefined, t209291, uint32_t(1)); }), Value(85.0), Value(141.5), made(SHAPE(2074), {Value(0.34)})}; call(G.shell3_3866, undefined, t209290, uint32_t(5)); });
(void)({ const Value t209292[] = {P14_88036, ({ const Value t209293[] = {listed({listed({Value(0.0), Value(96.6)}), listed({Value(68.4), Value(95.6), Value(1.0)}), listed({Value(69.6), Value(97.6), Value(1.0)}), listed({Value(63.0), Value(118.0)}), listed({Value(58.6), Value(131.4)}), listed({Value(55.4), Value(134.4)}), listed({Value(50.0), Value(135.6)}), listed({Value(0.0), Value(136.8)})})}; call(G.hull5_3862, undefined, t209293, uint32_t(1)); }), ({ const Value t209294[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(65.6), Value(97.6), Value(1.0)}), listed({Value(60.0), Value(117.0)}), listed({Value(55.8), Value(129.8)}), listed({Value(52.4), Value(132.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(0.0), Value(134.8)})})}; call(G.hull5_3862, undefined, t209294, uint32_t(1)); }), Value(97.0), Value(135.0), listed({listed({Value(20.0), Value(98.0), Value(22.0), Value(13.0)})})}; call(G.pane7_3867, undefined, t209292, uint32_t(6)); });
(void)({ const Value t209295 = P14_88036; ({ const Value t209296[] = {({ const Value t209297[] = {listed({listed({Value(0.0), Value(77.4)}), listed({Value(75.0), Value(77.4), Value(1.0)}), listed({Value(73.8), Value(86.0)}), listed({Value(72.0), Value(93.6), Value(1.0)}), listed({Value(0.0), Value(95.4)})})}; call(G.hull5_3862, undefined, t209297, uint32_t(1)); }), Value(77.0), Value(95.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.7), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t209295, NM(236), SITE(133432), t209296, uint32_t(4)); }); });
(void)({ const Value t209298 = P14_88036; ({ const Value t209299[] = {TX(11571), Value(0.5), TX(2498), Value(0.75)}; invoke(t209298, NM(1799), SITE(133433), t209299, uint32_t(4)); }); });
(void)({ const Value t209300 = P14_88036; ({ const Value t209301[] = {({ const Value t209302[] = {listed({listed({Value(0.0), Value(92.4)}), listed({Value(30.0), Value(92.0)}), listed({Value(70.0), Value(90.4), Value(1.0)}), listed({Value(72.4), Value(92.0)}), listed({Value(72.2), Value(97.2), Value(1.0)}), listed({Value(64.0), Value(98.6)}), listed({Value(0.0), Value(100.4)})})}; call(G.hull5_3862, undefined, t209302, uint32_t(1)); }), Value(90.0), Value(100.4), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)})}), listed({Value(0.55), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(0.8), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)})})})}; invoke(t209300, NM(236), SITE(133434), t209301, uint32_t(4)); }); });
(void)({ const Value t209303 = P14_88036; ({ const Value t209304[] = {TX(11572), Value(0.4), TX(2498), Value(0.6)}; invoke(t209303, NM(1799), SITE(133435), t209304, uint32_t(4)); }); });
(void)({ const Value t209305 = P14_88036; ({ const Value t209306[] = {({ const Value t209307[] = {Value((-4.6)), Value(72.6), Value(9.2), Value(3.6), Value(0.7)}; call(G.rr_3864, undefined, t209307, uint32_t(5)); }), TX(1424)}; invoke(t209305, NM(181), SITE(133436), t209306, uint32_t(2)); }); });
(void)({ const Value t209308 = P14_88036; ({ const Value t209309[] = {({ const Value t209310[] = {Value(0.0), Value(74.4), Value(0.9)}; call(G.el_3865, undefined, t209310, uint32_t(3)); }), TX(2542)}; invoke(t209308, NM(181), SITE(133437), t209309, uint32_t(2)); }); });
(void)({ const Value t209311 = P14_88036; ({ const Value t209312[] = {TX(11573), Value(57.0), Value(77.4), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t209311, NM(236), SITE(133438), t209312, uint32_t(4)); }); });
(void)({ const Value t209313 = P14_88036; ({ const Value t209314[] = {Value(0.0), Value(64.6), Value(52.0), Value(11.0)}; invoke(t209313, NM(570), SITE(133439), t209314, uint32_t(4)); }); });
(void)({ const Value t209315 = P14_88036; ({ const Value t209316[] = {TX(11574), TX(1424)}; invoke(t209315, NM(96), SITE(133440), t209316, uint32_t(2)); }); });
(void)({ const Value t209317 = P14_88036; ({ const Value t209318[] = {TX(11575), Value(0.7), TX(1423), Value(0.85)}; invoke(t209317, NM(1799), SITE(133441), t209318, uint32_t(4)); }); });
(void)({ const Value t209319 = P14_88036; ({ const Value t209320[] = {TX(11576), Value(0.7), TX(1423), Value(0.85)}; invoke(t209319, NM(1799), SITE(133442), t209320, uint32_t(4)); }); });
(void)({ const Value t209321 = P14_88036; ({ const Value t209322[] = {TX(1857), TX(11577)}; invoke(t209321, NM(257), SITE(133443), t209322, uint32_t(2)); }); });
(void)({ const Value t209323 = P14_88036; ({ const Value t209324[] = {TX(2517), TX(11578)}; invoke(t209323, NM(257), SITE(133444), t209324, uint32_t(2)); }); });
(void)({ const Value t209325 = P14_88036; ({ const Value t209326[] = {TX(11579), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t209325, NM(96), SITE(133445), t209326, uint32_t(2)); }); });
(void)({ const Value t209327 = P14_88036; ({ const Value t209328[] = {TX(11580), Value(0.4), TX(1423), Value(0.55)}; invoke(t209327, NM(1799), SITE(133446), t209328, uint32_t(4)); }); });
(void)({ const Value t209329 = P14_88036; ({ const Value t209330[] = {TX(4885), TX(11581)}; invoke(t209329, NM(257), SITE(133447), t209330, uint32_t(2)); }); });
(void)({ const Value t209331 = P14_88036; ({ const Value t209332[] = {TX(160), TX(11582)}; invoke(t209331, NM(257), SITE(133448), t209332, uint32_t(2)); }); });
(void)({ const Value t209333 = P14_88036; ({ const Value t209334[] = {TX(11583), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t209333, NM(96), SITE(133449), t209334, uint32_t(2)); }); });
for (Walk t209335(listed({Value(60.3), Value(62.0), Value(63.7), Value(71.2), Value(72.8), Value(74.4)})); t209335.next();) { Value y_88037 = t209335.now();
(void)({ const Value t209336 = P14_88036; ({ const Value t209337[] = {glue({TX(11584), y_88037, TX(11585), y_88037}), Value(0.22), TX(1424), Value(0.28)}; invoke(t209336, NM(1799), SITE(133450), t209337, uint32_t(4)); }); });
}
(void)({ const Value t209338 = P14_88036; ({ const Value t209339[] = {TX(11586), Value(72.0), Value(76.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t209338, NM(1800), SITE(133451), t209339, uint32_t(4)); }); });
(void)({ const Value t209340 = P14_88036; ({ const Value t209341[] = {TX(11587), Value(0.7), TX(2498), Value(0.8)}; invoke(t209340, NM(183), SITE(133452), t209341, uint32_t(4)); }); });
(void)({ const Value t209342 = P14_88036; ({ const Value t209343[] = {({ const Value t209344[] = {listed({listed({Value(0.0), Value(46.4)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(84.8), Value(48.0)}), listed({Value(84.6), Value(52.4), Value(1.0)}), listed({Value(0.0), Value(54.0)})})}; call(G.hull5_3862, undefined, t209344, uint32_t(1)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.78), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t209342, NM(236), SITE(133453), t209343, uint32_t(4)); }); });
(void)({ const Value t209345 = P14_88036; ({ const Value t209346[] = {({ const Value t209347[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(82.0), Value(41.0), Value(1.0)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(0.0), Value(46.4)})})}; call(G.hull5_3862, undefined, t209347, uint32_t(1)); }), Value(40.0), Value(46.4), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t209345, NM(236), SITE(133454), t209346, uint32_t(4)); }); });
(void)({ const Value t209348 = P14_88036; ({ const Value t209349[] = {TX(11588), Value(0.4), TX(2498), Value(0.5)}; invoke(t209348, NM(183), SITE(133455), t209349, uint32_t(4)); }); });
(void)({ const Value t209350 = P14_88036; ({ const Value t209351[] = {TX(11589), Value(0.35), TX(2498), Value(0.3)}; invoke(t209350, NM(183), SITE(133456), t209351, uint32_t(4)); }); });
(void)({ const Value t209352 = P14_88036; ({ const Value t209353[] = {TX(11590), TX(1424)}; invoke(t209352, NM(181), SITE(133457), t209353, uint32_t(2)); }); });
(void)({ const Value t209354 = P14_88036; ({ const Value t209355[] = {Value(5.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t209354, NM(740), SITE(133458), t209355, uint32_t(5)); }); });
(void)({ const Value t209356 = P14_88036; ({ const Value t209357[] = {Value(12.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t209356, NM(740), SITE(133459), t209357, uint32_t(5)); }); });
(void)({ const Value t209358 = P14_88036; ({ const Value t209359[] = {TX(11591), Value(54.0), Value(79.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t209358, NM(1800), SITE(133460), t209359, uint32_t(4)); }); });
return undefined;
}
// front 125474
Value w14987(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88057 = c[0]; 
(void)({ const Value t209637 = P14_88057; ({ const Value t209638[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t209637, NM(539), SITE(133566), t209638, uint32_t(3)); }); });
(void)({ const Value t209639 = P14_88057; ({ const Value t209640[] = {TX(11651), TX(1424)}; invoke(t209639, NM(181), SITE(133567), t209640, uint32_t(2)); }); });
(void)({ const Value t209641 = P14_88057; ({ const Value t209642[] = {TX(11652), TX(1766)}; invoke(t209641, NM(181), SITE(133568), t209642, uint32_t(2)); }); });
(void)({ const Value t209643 = P14_88057; ({ const Value t209644[] = {TX(11653), TX(1416)}; invoke(t209643, NM(96), SITE(133569), t209644, uint32_t(2)); }); });
Value O2_88058 = ({ const Value t209645[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull5_3862, undefined, t209645, uint32_t(1)); });
(void)({ const Value t209646[] = {P14_88057, O2_88058, Value(89.2), Value(136.0), made(SHAPE(2074), {Value(0.3)})}; call(G.shell3_3866, undefined, t209646, uint32_t(5)); });
(void)({ const Value t209647[] = {P14_88057, ({ const Value t209648[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_3862, undefined, t209648, uint32_t(1)); }), ({ const Value t209649[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull5_3862, undefined, t209649, uint32_t(1)); }), Value(96.0), Value(130.0), listed({listed({Value(17.0), Value(97.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3867, undefined, t209647, uint32_t(6)); });
(void)({ const Value t209650 = P14_88057; ({ const Value t209651[] = {TX(11654), Value(0.9), TX(1424)}; invoke(t209650, NM(183), SITE(133570), t209651, uint32_t(3)); }); });
(void)({ const Value t209652 = P14_88057; ({ const Value t209653[] = {TX(11655), Value(0.9), TX(1424)}; invoke(t209652, NM(183), SITE(133571), t209653, uint32_t(3)); }); });
(void)({ const Value t209654 = P14_88057; ({ const Value t209655[] = {({ const Value t209656[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_3862, undefined, t209656, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.45), TX(1355), Value(0.28)}), listed({Value(1.0), TX(1416), Value(0.25)})})}; invoke(t209654, NM(236), SITE(133572), t209655, uint32_t(4)); }); });
(void)({ const Value t209657 = P14_88057; ({ const Value t209658[] = {TX(11656), Value(0.5), TX(2498), Value(0.8)}; invoke(t209657, NM(1799), SITE(133573), t209658, uint32_t(4)); }); });
(void)({ const Value t209659 = P14_88057; ({ const Value t209660[] = {TX(11657), TX(1416), Value(0.5)}; invoke(t209659, NM(96), SITE(133574), t209660, uint32_t(3)); }); });
(void)({ const Value t209661 = P14_88057; ({ const Value t209662[] = {TX(11658), Value(0.8), TX(1355), Value(0.6)}; invoke(t209661, NM(1799), SITE(133575), t209662, uint32_t(4)); }); });
(void)({ const Value t209663 = P14_88057; ({ const Value t209664[] = {TX(11659), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t209663, NM(1800), SITE(133576), t209664, uint32_t(4)); }); });
(void)({ const Value t209665 = P14_88057; ({ const Value t209666[] = {({ const Value t209667[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3862, undefined, t209667, uint32_t(1)); }), TX(1446)}; invoke(t209665, NM(181), SITE(133577), t209666, uint32_t(2)); }); });
(void)({ const Value t209668 = P14_88057; ({ const Value t209669[] = {({ const Value t209670[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3862, undefined, t209670, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t209668, NM(236), SITE(133578), t209669, uint32_t(4)); }); });
(void)({ const Value t209671 = P14_88057; ({ const Value t209672[] = {({ const Value t209674 = ({ const Value t209673[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3862, undefined, t209673, uint32_t(1)); }); ({ const Value t209675[] = {TX(3689), TX(2)}; invoke(t209674, NM(1534), SITE(133579), t209675, uint32_t(2)); }); }), Value(0.5), TX(2498), Value(0.8)}; invoke(t209671, NM(183), SITE(133580), t209672, uint32_t(4)); }); });
Value g_88059 = ({ const Value t209676[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull5_3862, undefined, t209676, uint32_t(1)); });
(void)({ const Value t209677 = P14_88057; ({ const Value t209678[] = {g_88059, TX(1424)}; invoke(t209677, NM(181), SITE(133581), t209678, uint32_t(2)); }); });
{ double y_88063 = 55.6;
for (; (y_88063 < 64.6); (void)(y_88063 = (y_88063 + 1.8))) {
(void)({ const Value t209680 = P14_88057; ({ const Value t209681[] = {glue({TX(1643), Value(((-37.0) - ((y_88063 - 56.0) * 0.2))), TX(1), Value(y_88063), TX(2495), Value((37.0 + ((y_88063 - 56.0) * 0.2))), TX(1), Value(y_88063)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t209680, NM(183), SITE(133582), t209681, uint32_t(4)); }); });
} }
(void)({ const Value t209682 = P14_88057; ({ const Value t209683[] = {g_88059, Value(0.4), TX(2498), Value(0.8)}; invoke(t209682, NM(183), SITE(133583), t209683, uint32_t(4)); }); });
Value L3_88060 = TX(11660);
(void)({ const Value t209684 = P14_88057; ({ const Value t209685[] = {L3_88060, TX(1424)}; invoke(t209684, NM(96), SITE(133584), t209685, uint32_t(2)); }); });
(void)({ const Value t209686 = P14_88057; ({ const Value t209687[] = {TX(180), L3_88060, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t209686, NM(257), SITE(133585), t209687, uint32_t(3)); }); });
if (!truthy(({ const Value t209688[] = {P14_88057, TX(180)}; call(G.on2_3868, undefined, t209688, uint32_t(2)); }))) {
{
(void)({ const Value t209689 = P14_88057; ({ const Value t209690[] = {L3_88060, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t209689, NM(1800), SITE(133586), t209690, uint32_t(4)); }); });
(void)({ const Value t209691 = P14_88057; ({ const Value t209692[] = {({ const Value t209693[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3865, undefined, t209693, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t209691, NM(96), SITE(133587), t209692, uint32_t(2)); }); });
(void)({ const Value t209694 = P14_88057; ({ const Value t209695[] = {({ const Value t209696[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3865, undefined, t209696, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1575), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t209694, NM(1800), SITE(133588), t209695, uint32_t(4)); }); });
(void)({ const Value t209697 = P14_88057; ({ const Value t209698[] = {({ const Value t209699[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_3865, undefined, t209699, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t209697, NM(96), SITE(133589), t209698, uint32_t(2)); }); });
(void)({ const Value t209700 = P14_88057; ({ const Value t209701[] = {({ const Value t209702[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3865, undefined, t209702, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t209700, NM(96), SITE(133590), t209701, uint32_t(2)); }); });
(void)({ const Value t209703 = P14_88057; ({ const Value t209704[] = {({ const Value t209705[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3865, undefined, t209705, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(1575), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t209703, NM(1800), SITE(133591), t209704, uint32_t(4)); }); });
(void)({ const Value t209706 = P14_88057; ({ const Value t209707[] = {({ const Value t209708[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_3865, undefined, t209708, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t209706, NM(96), SITE(133592), t209707, uint32_t(2)); }); });
(void)({ const Value t209709 = P14_88057; ({ const Value t209710[] = {TX(11661), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t209709, NM(96), SITE(133593), t209710, uint32_t(3)); }); });
}
}
(void)({ const Value t209711 = P14_88057; ({ const Value t209712[] = {TX(11662), TX(1575), Value(0.3)}; invoke(t209711, NM(96), SITE(133594), t209712, uint32_t(3)); }); });
(void)({ const Value t209713 = P14_88057; ({ const Value t209714[] = {L3_88060, Value(0.5), TX(1424), Value(0.9)}; invoke(t209713, NM(1799), SITE(133595), t209714, uint32_t(4)); }); });
(void)({ const Value t209715 = P14_88057; ({ const Value t209716[] = {TX(11663), Value(0.5), TX(2498), Value(0.8)}; invoke(t209715, NM(1799), SITE(133596), t209716, uint32_t(4)); }); });
(void)({ const Value t209717 = P14_88057; ({ const Value t209718[] = {({ const Value t209719[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull5_3862, undefined, t209719, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t209717, NM(236), SITE(133597), t209718, uint32_t(4)); }); });
(void)({ const Value t209720 = P14_88057; ({ const Value t209721[] = {TX(11664), TX(1416)}; invoke(t209720, NM(96), SITE(133598), t209721, uint32_t(2)); }); });
(void)({ const Value t209722 = P14_88057; ({ const Value t209723[] = {TX(11665), TX(1424)}; invoke(t209722, NM(96), SITE(133599), t209723, uint32_t(2)); }); });
(void)({ const Value t209724 = P14_88057; ({ const Value t209725[] = {TX(1857), TX(11666), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t209724, NM(257), SITE(133600), t209725, uint32_t(3)); }); });
{ double x_88064 = 70.4;
for (; (x_88064 < 79.0); (void)(x_88064 = (x_88064 + 1.5))) {
(void)({ const Value t209727 = P14_88057; ({ const Value t209728[] = {glue({TX(1643), Value(x_88064), TX(11667), Value(x_88064), TX(11668)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t209727, NM(1799), SITE(133601), t209728, uint32_t(4)); }); });
} }
(void)({ const Value t209729 = P14_88057; ({ const Value t209730[] = {TX(11669), TX(1424)}; invoke(t209729, NM(96), SITE(133602), t209730, uint32_t(2)); }); });
(void)({ const Value t209731 = P14_88057; ({ const Value t209732[] = {TX(11670), Value(0.4), TX(2498), Value(0.45)}; invoke(t209731, NM(1799), SITE(133603), t209732, uint32_t(4)); }); });
(void)({ const Value t209733 = P14_88057; ({ const Value t209734[] = {TX(11671), TX(1355), Value(0.3)}; invoke(t209733, NM(96), SITE(133604), t209734, uint32_t(3)); }); });
Value m3_88061 = TX(11672);
(void)({ const Value t209735 = P14_88057; ({ const Value t209736[] = {m3_88061, TX(1424)}; invoke(t209735, NM(181), SITE(133605), t209736, uint32_t(2)); }); });
(void)({ const Value t209737 = P14_88057; ({ const Value t209738[] = {TX(11673), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t209737, NM(236), SITE(133606), t209738, uint32_t(4)); }); });
{ double y_88065 = 29.8;
for (; (y_88065 < 42.6); (void)(y_88065 = (y_88065 + 1.7))) {
(void)({ const Value t209740 = P14_88057; ({ const Value t209741[] = {glue({TX(11674), Value(y_88065), TX(11675), Value(y_88065)}), Value(0.7), TX(1424), Value(0.75)}; invoke(t209740, NM(183), SITE(133607), t209741, uint32_t(4)); }); });
} }
(void)({ const Value t209742 = P14_88057; ({ const Value t209743[] = {TX(11676), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t209742, NM(96), SITE(133608), t209743, uint32_t(2)); }); });
(void)({ const Value t209744 = P14_88057; ({ const Value t209745[] = {m3_88061, Value(0.5), TX(2498), Value(0.8)}; invoke(t209744, NM(183), SITE(133609), t209745, uint32_t(4)); }); });
(void)({ const Value t209746 = P14_88057; ({ const Value t209747[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t209746, NM(570), SITE(133610), t209747, uint32_t(4)); }); });
(void)({ const Value t209748 = P14_88057; ({ const Value t209749[] = {TX(11677), TX(1424)}; invoke(t209748, NM(96), SITE(133611), t209749, uint32_t(2)); }); });
(void)({ const Value t209750 = P14_88057; ({ const Value t209751[] = {TX(11678), Value(0.8), TX(1416)}; invoke(t209750, NM(1799), SITE(133612), t209751, uint32_t(3)); }); });
(void)({ const Value t209752 = P14_88057; ({ const Value t209753[] = {TX(11679), Value(0.4), TX(2498), Value(0.5)}; invoke(t209752, NM(183), SITE(133613), t209753, uint32_t(4)); }); });
Value li_88062 = TX(11680);
(void)({ const Value t209754 = P14_88057; ({ const Value t209755[] = {li_88062, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t209754, NM(181), SITE(133614), t209755, uint32_t(2)); }); });
(void)({ const Value t209756 = P14_88057; ({ const Value t209757[] = {li_88062, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t209756, NM(236), SITE(133615), t209757, uint32_t(4)); }); });
(void)({ const Value t209758 = P14_88057; ({ const Value t209759[] = {TX(11681), Value(0.5), TX(2498), Value(0.5)}; invoke(t209758, NM(1799), SITE(133616), t209759, uint32_t(4)); }); });
return undefined;
}
// dash 128968
Value w15118(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88933 = c[0]; 
(void)({ const Value t215754 = P14_88933; ({ const Value t215755[] = {({ const Value t215756[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box6_3784, undefined, t215756, uint32_t(5)); }), TX(1424)}; invoke(t215754, NM(181), SITE(135915), t215755, uint32_t(2)); }); });
(void)({ const Value t215757 = P14_88933; ({ const Value t215758[] = {({ const Value t215759[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box6_3784, undefined, t215759, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t215757, NM(236), SITE(135916), t215758, uint32_t(4)); }); });
(void)({ const Value t215760 = P14_88933; ({ const Value t215761[] = {({ const Value t215762[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box6_3784, undefined, t215762, uint32_t(4)); }), TX(1424)}; invoke(t215760, NM(181), SITE(135917), t215761, uint32_t(2)); }); });
Value d_88934 = ({ const Value t215763[] = {TX(12859)}; call(G.shut_3781, undefined, t215763, uint32_t(1)); });
(void)({ const Value t215764 = P14_88933; ({ const Value t215765[] = {d_88934, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t215764, NM(181), SITE(135918), t215765, uint32_t(2)); }); });
(void)({ const Value t215766 = P14_88933; ({ const Value t215767[] = {d_88934, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t215766, NM(236), SITE(135919), t215767, uint32_t(4)); }); });
(void)({ const Value t215768 = P14_88933; ({ const Value t215769[] = {({ const Value t215770[] = {TX(12860)}; call(G.shut_3781, undefined, t215770, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t215768, NM(236), SITE(135920), t215769, uint32_t(4)); }); });
(void)({ const Value t215771 = P14_88933; ({ const Value t215772[] = {({ const Value t215773[] = {TX(12861)}; call(G.run4_3782, undefined, t215773, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t215771, NM(183), SITE(135921), t215772, uint32_t(4)); }); });
(void)({ const Value t215774 = P14_88933; ({ const Value t215775[] = {({ const Value t215776[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box6_3784, undefined, t215776, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t215774, NM(181), SITE(135922), t215775, uint32_t(3)); }); });
(void)({ const Value t215777[] = {P14_88933, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent3_3792, undefined, t215777, uint32_t(7)); });
(void)({ const Value t215778[] = {P14_88933, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent3_3792, undefined, t215778, uint32_t(7)); });
(void)({ const Value t215779 = P14_88933; ({ const Value t215780[] = {({ const Value t215781[] = {TX(12862)}; call(G.shut_3781, undefined, t215781, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t215779, NM(181), SITE(135923), t215780, uint32_t(2)); }); });
(void)({ const Value t215782 = P14_88933; ({ const Value t215783[] = {({ const Value t215784[] = {TX(12863)}; call(G.shut_3781, undefined, t215784, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t215782, NM(181), SITE(135924), t215783, uint32_t(2)); }); });
(void)({ const Value t215785 = P14_88933; ({ const Value t215786[] = {({ const Value t215787[] = {TX(12864)}; call(G.run4_3782, undefined, t215787, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t215785, NM(183), SITE(135925), t215786, uint32_t(4)); }); });
for (Walk t215788(listed({Value((-33.4)), Value(33.4)})); t215788.next();) { Value x_88935 = t215788.now();
{
Value q2_88936 = ({ const Value t215789[] = {Value((num(x_88935) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box6_3784, undefined, t215789, uint32_t(5)); });
(void)({ const Value t215790 = P14_88933; ({ const Value t215791[] = {q2_88936, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t215790, NM(181), SITE(135926), t215791, uint32_t(2)); }); });
(void)({ const Value t215792 = P14_88933; ({ const Value t215793[] = {q2_88936, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t215792, NM(236), SITE(135927), t215793, uint32_t(4)); }); });
(void)({ const Value t215794 = P14_88933; ({ const Value t215795[] = {q2_88936, Value(0.5), TX(1424), Value(0.8)}; invoke(t215794, NM(183), SITE(135928), t215795, uint32_t(4)); }); });
(void)({ const Value t215796 = P14_88933; ({ const Value t215797[] = {({ const Value t215798[] = {x_88935, Value((-24.8)), Value(4.7)}; call(G.ov2_3783, undefined, t215798, uint32_t(3)); }), TX(1424)}; invoke(t215796, NM(181), SITE(135929), t215797, uint32_t(2)); }); });
(void)({ const Value t215799 = P14_88933; ({ const Value t215800[] = {({ const Value t215801[] = {x_88935, Value((-24.8)), Value(4.5)}; call(G.ov2_3783, undefined, t215801, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t215799, NM(183), SITE(135930), t215800, uint32_t(4)); }); });
for (Walk t215802(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t215802.next();) { Value k_88937 = t215802.now();
(void)({ const Value t215803 = P14_88933; ({ const Value t215804[] = {glue({TX(1643), Value((num(x_88935) - 3.4)), TX(1), Value(((-24.8) + (num(k_88937) * 0.9))), TX(2495), add(x_88935, Value(3.4)), TX(1), Value((((-24.8) + (num(k_88937) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t215803, NM(183), SITE(135931), t215804, uint32_t(4)); }); });
}
(void)({ const Value t215805 = P14_88933; ({ const Value t215806[] = {({ const Value t215807[] = {x_88935, Value((-36.2)), Value(5.0)}; call(G.ov2_3783, undefined, t215807, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t215805, NM(181), SITE(135932), t215806, uint32_t(2)); }); });
(void)({ const Value t215808 = P14_88933; ({ const Value t215809[] = {({ const Value t215810[] = {x_88935, Value((-36.2)), Value(4.9)}; call(G.ov2_3783, undefined, t215810, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t215808, NM(183), SITE(135933), t215809, uint32_t(4)); }); });
(void)({ const Value t215811 = P14_88933; ({ const Value t215812[] = {({ const Value t215813[] = {glue({Value((num(x_88935) - 1.3)), TX(12865), add(x_88935, Value(1.3)), TX(12865), add(x_88935, Value(1.3)), TX(12866), Value((num(x_88935) - 1.3)), TX(12867)})}; call(G.shut_3781, undefined, t215813, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t215811, NM(181), SITE(135934), t215812, uint32_t(2)); }); });
(void)({ const Value t215814 = P14_88933; ({ const Value t215815[] = {glue({TX(1643), x_88935, TX(12868)}), Value(0.6), TX(1575), Value(0.8)}; invoke(t215814, NM(183), SITE(135935), t215815, uint32_t(4)); }); });
}
}
(void)({ const Value t215816 = P14_88933; ({ const Value t215817[] = {({ const Value t215818[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box6_3784, undefined, t215818, uint32_t(5)); }), TX(1424)}; invoke(t215816, NM(181), SITE(135936), t215817, uint32_t(2)); }); });
(void)({ const Value t215819 = P14_88933; ({ const Value t215820[] = {({ const Value t215821[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box6_3784, undefined, t215821, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t215819, NM(181), SITE(135937), t215820, uint32_t(3)); }); });
(void)({ const Value t215822 = P14_88933; ({ const Value t215823[] = {({ const Value t215824[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box6_3784, undefined, t215824, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t215822, NM(236), SITE(135938), t215823, uint32_t(4)); }); });
(void)({ const Value t215825[] = {P14_88933, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent3_3792, undefined, t215825, uint32_t(7)); });
(void)({ const Value t215826 = P14_88933; ({ const Value t215827[] = {({ const Value t215828[] = {TX(12869)}; call(G.shut_3781, undefined, t215828, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t215826, NM(181), SITE(135939), t215827, uint32_t(2)); }); });
(void)({ const Value t215829 = P14_88933; ({ const Value t215830[] = {({ const Value t215831[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box6_3784, undefined, t215831, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t215829, NM(181), SITE(135940), t215830, uint32_t(2)); }); });
for (Walk t215832(listed({listed({Value((-38.6)), Value(49.0), TX(2542)}), listed({Value((-41.4)), Value(55.0), TX(2542)})})); t215832.next();) { const Value t215833 = listOf(t215832.now()); Value y_88938 = element(t215833, 0.0); Value x_88939 = element(t215833, 1.0); Value c2_88940 = element(t215833, 2.0);
{
(void)({ const Value t215834 = P14_88933; ({ const Value t215835[] = {glue({TX(12870), y_88938, TX(12871)}), Value(0.5), (less(y_88938, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t215834, NM(183), SITE(135941), t215835, uint32_t(4)); }); });
(void)({ const Value t215836 = P14_88933; ({ const Value t215837[] = {({ const Value t215838[] = {x_88939, Value((num(y_88938) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box6_3784, undefined, t215838, uint32_t(5)); }), c2_88940, Value(0.9)}; invoke(t215836, NM(181), SITE(135942), t215837, uint32_t(3)); }); });
}
}
(void)({ const Value t215839 = P14_88933; ({ const Value t215840[] = {({ const Value t215841[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov2_3783, undefined, t215841, uint32_t(3)); }), TX(1424)}; invoke(t215839, NM(181), SITE(135943), t215840, uint32_t(2)); }); });
(void)({ const Value t215842 = P14_88933; ({ const Value t215843[] = {({ const Value t215844[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov2_3783, undefined, t215844, uint32_t(3)); }), Value(0.4), TX(2525), Value(0.8)}; invoke(t215842, NM(183), SITE(135944), t215843, uint32_t(4)); }); });
(void)({ const Value t215845 = P14_88933; ({ const Value t215846[] = {({ const Value t215847[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box6_3784, undefined, t215847, uint32_t(5)); }), TX(1424)}; invoke(t215845, NM(181), SITE(135945), t215846, uint32_t(2)); }); });
(void)({ const Value t215848 = P14_88933; ({ const Value t215849[] = {({ const Value t215850[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box6_3784, undefined, t215850, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t215848, NM(181), SITE(135946), t215849, uint32_t(2)); }); });
(void)({ const Value t215851 = P14_88933; ({ const Value t215852[] = {({ const Value t215853[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_3784, undefined, t215853, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t215851, NM(181), SITE(135947), t215852, uint32_t(3)); }); });
for (Walk t215854(listed({Value(46.4), Value(60.4)})); t215854.next();) { Value x_88941 = t215854.now();
(void)({ const Value t215855 = P14_88933; ({ const Value t215856[] = {({ const Value t215857[] = {x_88941, Value((-56.0)), Value(1.2)}; call(G.ov2_3783, undefined, t215857, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t215855, NM(181), SITE(135948), t215856, uint32_t(2)); }); });
}
(void)({ const Value t215858 = P14_88933; ({ const Value t215859[] = {({ const Value t215860[] = {TX(12872)}; call(G.shut_3781, undefined, t215860, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t215858, NM(236), SITE(135949), t215859, uint32_t(4)); }); });
(void)({ const Value t215861 = P14_88933; ({ const Value t215862[] = {TX(12873), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t215861, NM(183), SITE(135950), t215862, uint32_t(4)); }); });
(void)({ const Value t215863 = P14_88933; ({ const Value t215864[] = {({ const Value t215865[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov2_3783, undefined, t215865, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t215863, NM(236), SITE(135951), t215864, uint32_t(4)); }); });
return undefined;
}
// function 130425
Value w15177(const Call& c) { (void)c;     Value q2_89344 = c[0]; 
return element(q2_89344, 1.0);
}
// draw 130676
Value w15211(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89533 = c[0]; Value L3_89534 = c[1]; Value X_89535 = c[2]; 
const Value t219014 = listOf(({ const Value t219013[] = {P14_89533, L3_89534, X_89535, made(SHAPE(2082), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3953, undefined, t219013, uint32_t(4)); })); Value x_89536 = element(t219014, 0.0); Value y_89537 = element(t219014, 1.0);
(void)({ const Value t219015[] = {P14_89533, ({ const Value t219016[] = {Value((num(x_89536) * 0.6)), Value(0.0), Value((num(x_89536) * 0.36)), y_89537}; call(G.between4_3964, undefined, t219016, uint32_t(4)); }), Value(0.0), y_89537, Value(0.07)}; call(G.raise_3956, undefined, t219015, uint32_t(5)); });
(void)({ const Value t219017[] = {P14_89533, ({ const Value t219018[] = {Value((num(x_89536) * 0.6)), Value(0.0), Value((num(x_89536) * 0.36)), y_89537}; call(G.two5_3962, undefined, t219018, uint32_t(4)); }), Value(0.36)}; call(G.fold_3955, undefined, t219017, uint32_t(3)); });
(void)({ const Value t219019[] = {P14_89533, Value((num(x_89536) * 0.3)), Value((num(L3_89534) * 0.36))}; call(G.jets_3961, undefined, t219019, uint32_t(3)); });
return undefined;
}
// draw 130682
Value w15212(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89538 = c[0]; Value L3_89539 = c[1]; Value X_89540 = c[2]; 
const Value t219021 = listOf(({ const Value t219020[] = {P14_89538, L3_89539, X_89540, made(SHAPE(2082), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap2_3953, undefined, t219020, uint32_t(4)); })); Value x_89541 = element(t219021, 0.0); Value y_89542 = element(t219021, 1.0);
(void)({ const Value t219022[] = {P14_89538, ({ const Value t219023[] = {Value((num(x_89541) * 0.5)), Value(0.0), Value((num(x_89541) * 0.38)), y_89542}; call(G.between4_3964, undefined, t219023, uint32_t(4)); }), Value(0.0), y_89542, Value(0.06)}; call(G.raise_3956, undefined, t219022, uint32_t(5)); });
(void)({ const Value t219024[] = {P14_89538, ({ const Value t219025[] = {Value((num(x_89541) * 0.5)), Value(0.0), Value((num(x_89541) * 0.38)), y_89542}; call(G.two5_3962, undefined, t219025, uint32_t(4)); }), Value(0.34)}; call(G.fold_3955, undefined, t219024, uint32_t(3)); });
(void)({ const Value t219026 = P14_89538; ({ const Value t219027[] = {({ const Value t219028[] = {Value(((-num(x_89541)) * 0.36)), Value((num(y_89542) - 1.5)), Value((num(x_89541) * 0.36)), add(y_89542, Value(2.0)), Value(0.8)}; call(G.box8_3959, undefined, t219028, uint32_t(5)); }), TX(1423), Value(0.85)}; invoke(t219026, NM(181), SITE(136983), t219027, uint32_t(3)); }); });
return undefined;
}
// at14 130776
Value f15224(Value l_89607, Value X_89603, Value L3_89602) { 
return add(add(TX(1643), ({ const Value t219211 = ({ const Value t219209 = l_89607; ({ const Value t219210[] = {Value(function(w15225, "", 1, {X_89603, L3_89602}, 2))}; invoke(t219209, NM(16), SITE(137000), t219210, uint32_t(1)); }); }); ({ const Value t219212[] = {TX(2495)}; invoke(t219211, NM(17), SITE(137001), t219212, uint32_t(1)); }); })), TX(2496));
}
// q2 130776
Value f15228(Value d_89613, Value c2_89614, Value a2_89615, Value P14_89601) { 
return ({ const Value t219221 = P14_89601; ({ const Value t219222[] = {d_89613, c2_89614, a2_89615}; invoke(t219221, NM(96), SITE(137003), t219222, uint32_t(3)); }); });
}
// dot2 131001
Value w15254(const Call& c) { (void)c;     Value a2_89738 = c[0]; Value b_89739 = c[1]; 
return Value(({ double t219457 = ({ double t219455 = ({ Value t219453 = element(a2_89738, 0.0); (num(t219453) * num(element(b_89739, 0.0))); }); (t219455 + ({ Value t219454 = element(a2_89738, 1.0); (num(t219454) * num(element(b_89739, 1.0))); })); }); (t219457 + ({ Value t219456 = element(a2_89738, 2.0); (num(t219456) * num(element(b_89739, 2.0))); })); }));
}
// function 131108
Value w15290(const Call& c) { (void)c;   const Value z0_89867 = c.fn->held_()[0]; const Value z1_89868 = c.fn->held_()[1]; const double n3_89869 = num(c.fn->held_()[2]);  Value __89871 = c[0]; Value i_89872 = c[1]; 
return add(z0_89867, Value((((num(z1_89868) - num(z0_89867)) * num(i_89872)) / n3_89869)));
}
// function 131175
Value w15304(const Call& c) { Globals& G = *now_; (void)c;   const double y_89926 = num(c.fn->held_()[0]);  const Value t219775 = listOf(c[0]); Value u_89957 = element(t219775, 0.0); 
return ({ const Value t219776[] = {Value(14.0), Value((y_89926 + 74.0)), Value((y_89926 + 95.0)), Value(f15300(u_89957)), Value(0.35)}; call(G.rounded_3980, undefined, t219776, uint32_t(5)); });
}
// specOf 131275
Value w15310(const Call& c) { (void)c;     Value o_89971 = c[0]; Value land_89972 = c[1]; 
return (truthy(get(o_89971, NM(1391), SITE(137223))) ? listed({glue({TX(1433), get(o_89971, NM(135), SITE(137204)), TX(115), Value(Jmod(num(({ const Value t219791 = get(o_89971, NM(49), SITE(137205)); truthy(t219791) ? t219791 : Value(0.0); })), 60.0)), (truthy(get(o_89971, NM(1781), SITE(137206))) ? TX(1390) : TX(2))}), made(SHAPE(2110), {get(o_89971, NM(135), SITE(137207)), Value(Jmod(num(({ const Value t219792 = get(o_89971, NM(49), SITE(137208)); truthy(t219792) ? t219792 : Value(0.0); })), 60.0)), Value(!!truthy(get(o_89971, NM(1781), SITE(137209))))})}) : listed({({ const Value t219797 = listed({get(o_89971, NM(135), SITE(137210)), ({ const Value t219793 = get(o_89971, NM(552), SITE(137211)); truthy(t219793) ? t219793 : TX(2); }), get(o_89971, NM(267), SITE(137212)), ({ const Value t219794 = get(o_89971, NM(932), SITE(137213)); truthy(t219794) ? t219794 : TX(2); }), ({ const Value t219795 = get(o_89971, NM(561), SITE(137214)); truthy(t219795) ? t219795 : TX(2); }), ({ const Value t219796 = get(o_89971, NM(565), SITE(137215)); truthy(t219796) ? t219796 : TX(2); })}); ({ const Value t219798[] = {TX(488)}; invoke(t219797, NM(17), SITE(137216), t219798, uint32_t(1)); }); }), made(SHAPE(2111), {get(o_89971, NM(135), SITE(137217)), get(o_89971, NM(552), SITE(137218)), get(o_89971, NM(267), SITE(137219)), get(o_89971, NM(932), SITE(137220)), get(o_89971, NM(561), SITE(137221)), get(o_89971, NM(565), SITE(137222)), land_89972})}));
}
// air 131354
Value w15322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90006 = c[0]; 
Value w_90007 = get(self, NM(4), SITE(137300));
if (!truthy(get(q2_90006, NM(321), SITE(137301)))) {
return undefined;
}
(void)({ const Value t219874 = ({ Obj* t219873 = object(3); copyInto(t219873, get(q2_90006, NM(321), SITE(137302))); t219873->put(NM(2894), Value(false)); t219873->put(NM(1269), null); Value{t219873}; }); set(w_90007, NM(410), t219874, SITE(137303)); t219874; });
if (truthy(get(self, NM(3247), SITE(137304)))) {
(void)({ Value t219876 = get(get(self, NM(3247), SITE(137306)), NM(4), SITE(137307)); ({ const Value t219875 = get(w_90007, NM(410), SITE(137305)); set(t219876, NM(410), t219875, SITE(137308)); t219875; }); });
}
Value F6_90008 = get(q2_90006, NM(120), SITE(137309));
if (truthy(F6_90008)) {
{
Value air_90009 = Value(function(w15323, "air", 1, {F6_90008}, 2));
(void)({ const Value t219877 = air_90009; set(w_90007, NM(490), t219877, SITE(137310)); t219877; });
if (truthy(get(self, NM(3247), SITE(137311)))) {
(void)({ const Value t219878 = air_90009; set(get(get(self, NM(3247), SITE(137312)), NM(4), SITE(137313)), NM(490), t219878, SITE(137314)); t219878; });
}
}
}
return undefined;
}
// at 131370
Value w15324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90012 = c[0]; 
if (truthy(({ const Value t219882 = get(q2_90012, NM(3076), SITE(137315)); !truthy(t219882) ? t219882 : Value(({ Value t219881 = element(get(q2_90012, NM(3076), SITE(137316)), 0.0); !equal(t219881, get(self, NM(2612), SITE(137317))); })); }))) {
{
(void)({ const Value t219883 = element(get(q2_90012, NM(3076), SITE(137318)), 0.0); set(self, NM(2612), t219883, SITE(137319)); t219883; });
(void)({ const Value t219884 = get(self, NM(1430), SITE(137320)); ({ const Value t219885[] = {element(get(q2_90012, NM(3076), SITE(137321)), 1.0)}; invoke(t219884, NM(3076), SITE(137322), t219885, uint32_t(1)); }); });
(void)({ Value t219887; t219887 = ({ const Value t219888 = get(self, NM(1983), SITE(137323)); if (t219888.none()) goto L219886; invoke(t219888, NM(911), SITE(137324), nullptr, uint32_t(0)); }); L219886: t219887; });
(void)({ const Value t219889 = null; set(self, NM(1983), t219889, SITE(137325)); t219889; });
(void)({ const Value t219890 = construct(global(NM(396), SITE(137326)), nullptr, uint32_t(0)); set(self, NM(2079), t219890, SITE(137327)); t219890; });
}
}
(void)({ const Value t219891 = q2_90012; set(self, NM(551), t219891, SITE(137328)); t219891; });
if (truthy(({ const Value t219892 = get(q2_90012, NM(120), SITE(137329)); !truthy(t219892) ? t219892 : Value(!truthy(get(self, NM(94), SITE(137330)))); }))) {
(void)({ const Value t219893 = self; ({ const Value t219894[] = {q2_90012}; invoke(t219893, NM(490), SITE(137331), t219894, uint32_t(1)); }); });
}
return undefined;
}
// function 133912
Value w15544(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4105;
}
// spot 134018
Value w15570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91386 = c[0]; Value r_91387 = c[1]; Value c2_91388 = c[2]; Value a2_91389 = c[3]; Value flat10_91390 = c[4]; 
Value l_91391 = get(self, NM(3311), SITE(140429)); Value i_91392 = get(self, NM(3314), SITE(140430));
if ((({ Value t223376 = add(i_91392, Value(54.0)); less(t223376, lengthOf(l_91391, SITE(140431)), 1); }) || less(a2_91389, Value(0.01), 0))) {
return undefined;
}
Value e_91393 = get(self, NM(802), SITE(140432)); double x_91394 = ({ Value t223377 = element(p_91386, 0.0); (num(t223377) - num(element(e_91393, 0.0))); }); double y_91395 = ({ Value t223378 = element(p_91386, 1.0); (num(t223378) - num(element(e_91393, 1.0))); }); double z_91396 = ({ Value t223379 = element(p_91386, 2.0); (num(t223379) - num(element(e_91393, 2.0))); });
if ((({ double t223380 = (x_91394 * num(element(get(self, NM(1667), SITE(140433)), 0.0))); (t223380 + (z_91396 * num(element(get(self, NM(1667), SITE(140434)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_91397 = (truthy(flat10_91390) ? listed({r_91387, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1468), SITE(140435)), 0.0)) * num(r_91387))), Value(0.0), Value((num(element(get(self, NM(1468), SITE(140436)), 2.0)) * num(r_91387)))})); Value Y_91398 = (truthy(flat10_91390) ? listed({Value(0.0), Value((num(element(flat10_91390, 1.0)) * num(r_91387))), r_91387}) : listed({Value(0.0), r_91387, Value(0.0)}));
if (truthy(flat10_91390)) {
(void)({ const double t223381 = (num(element(flat10_91390, 0.0)) * num(r_91387)); put(X_91397, Value(1.0), Value(t223381)); t223381; });
}
Value j_91399 = i_91392;
for (Walk t223382(G.CORN2_4118); t223382.next();) { const Value t223383 = listOf(t223382.now()); Value u_91400 = element(t223383, 0.0); Value v_91401 = element(t223383, 1.0);
{
(void)({ double t223387 = ({ const double t223385 = num(j_91399); j_91399 = Value((t223385 + 1.0)); t223385; }); ({ const double t223386 = ({ double t223384 = (x_91394 + (num(element(X_91397, 0.0)) * num(u_91400))); (t223384 + (num(element(Y_91398, 0.0)) * num(v_91401))); }); put(l_91391, Value(t223387), Value(t223386)); t223386; }); });
(void)({ double t223391 = ({ const double t223389 = num(j_91399); j_91399 = Value((t223389 + 1.0)); t223389; }); ({ const double t223390 = ({ double t223388 = (y_91395 + (num(element(X_91397, 1.0)) * num(u_91400))); (t223388 + (num(element(Y_91398, 1.0)) * num(v_91401))); }); put(l_91391, Value(t223391), Value(t223390)); t223390; }); });
(void)({ double t223395 = ({ const double t223393 = num(j_91399); j_91399 = Value((t223393 + 1.0)); t223393; }); ({ const double t223394 = ({ double t223392 = (z_91396 + (num(element(X_91397, 2.0)) * num(u_91400))); (t223392 + (num(element(Y_91398, 2.0)) * num(v_91401))); }); put(l_91391, Value(t223395), Value(t223394)); t223394; }); });
(void)({ const Value t223397 = u_91400; put(l_91391, Value(({ const double t223396 = num(j_91399); j_91399 = Value((t223396 + 1.0)); t223396; })), t223397); t223397; });
(void)({ const Value t223399 = v_91401; put(l_91391, Value(({ const double t223398 = num(j_91399); j_91399 = Value((t223398 + 1.0)); t223398; })), t223399); t223399; });
(void)({ double t223402 = ({ const double t223400 = num(j_91399); j_91399 = Value((t223400 + 1.0)); t223400; }); ({ const Value t223401 = element(c2_91388, 0.0); put(l_91391, Value(t223402), t223401); t223401; }); });
(void)({ double t223405 = ({ const double t223403 = num(j_91399); j_91399 = Value((t223403 + 1.0)); t223403; }); ({ const Value t223404 = element(c2_91388, 1.0); put(l_91391, Value(t223405), t223404); t223404; }); });
(void)({ double t223408 = ({ const double t223406 = num(j_91399); j_91399 = Value((t223406 + 1.0)); t223406; }); ({ const Value t223407 = element(c2_91388, 2.0); put(l_91391, Value(t223408), t223407); t223407; }); });
(void)({ const Value t223410 = a2_91389; put(l_91391, Value(({ const double t223409 = num(j_91399); j_91399 = Value((t223409 + 1.0)); t223409; })), t223410); t223410; });
}
}
(void)({ const Value t223411 = j_91399; set(self, NM(3314), t223411, SITE(140437)); t223411; });
return undefined;
}
// function 134334
Value w15595(const Call& c) { (void)c;   const Value s2_91457 = c.fn->held_()[0];  Value q3_91573 = c[0]; 
return ({ const Value t224246 = ({ const bool t224245 = less((truthy(get(q3_91573, NM(634), SITE(141221))) ? ({ Value t224244 = get(q3_91573, NM(83), SITE(141218)); add(t224244, get(q3_91573, NM(223), SITE(141219))); }) : get(q3_91573, NM(83), SITE(141220))), s2_91457, 1); !t224245 ? Value(t224245) : get(q3_91573, NM(122), SITE(141222)); }); !truthy(t224246) ? t224246 : get(q3_91573, NM(235), SITE(141223)); });
}
// stir 134558
Value w15620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91651 = c[0]; Value L3_91652 = c[1]; Value st4_91653 = c[2]; Value s2_91654 = c[3]; Value side7_91655 = c[4]; Value wind_91656 = c[5]; Value time_91657 = c[6]; 
Value C5_91658 = get(self, NM(2870), SITE(141399)); Value T4_91659 = get(self, NM(1430), SITE(141400)); Value W8_91660 = get(self, NM(4), SITE(141401)); Value here3_91661 = get(K_91651, NM(120), SITE(141402)); Value O2_91662 = get(self, NM(977), SITE(141403)); Value D9_91663 = ({ const Value t224449[] = {W8_91660}; call(G.dustOf_1600, undefined, t224449, uint32_t(1)); });
(void)({ const Value t224450 = C5_91658; ({ const Value t224451[] = {self}; invoke(t224450, NM(1186), SITE(141404), t224451, uint32_t(1)); }); });
(void)({ const Value t224452 = D9_91663; ({ const Value t224453[] = {K_91651, get(O2_91662, NM(828), SITE(141405)), made(SHAPE(376), {s2_91654, ({ const Value t224454 = get(st4_91653, NM(167), SITE(141406)); truthy(t224454) ? t224454 : Value(0.0); }), Value((30.0 - num(side7_91655))), ({ const Value t224455 = get(st4_91653, NM(58), SITE(141407)); truthy(t224455) ? t224455 : Value(4.5); }), Value(less(({ const Value t224456 = get(st4_91653, NM(852), SITE(141408)); truthy(t224456) ? t224456 : Value(0.0); }), Value(0.4), 1)), get(K_91651, NM(332), SITE(141409)), ({ const Value t224457 = get(st4_91653, NM(116), SITE(141410)); truthy(t224457) ? t224457 : Value(0.0); })})}; invoke(t224452, NM(397), SITE(141411), t224453, uint32_t(3)); }); });
for (Walk t224458(get(D9_91663, NM(183), SITE(141412))); t224458.next();) { Value p_91668 = t224458.now();
{
if (equal(get(p_91668, NM(56), SITE(141413)), TX(766))) {
continue;
}
Value q2_91669 = ({ const Value t224459 = T4_91659; ({ const Value t224460[] = {get(p_91668, NM(83), SITE(141414)), Value(object())}; invoke(t224459, NM(53), SITE(141415), t224460, uint32_t(2)); }); }); double l_91670 = (30.0 - num(get(p_91668, NM(108), SITE(141416)))); Value x_91671 = ({ Value t224461 = get(q2_91669, NM(7), SITE(141417)); add(t224461, Value((std::cos(num(get(q2_91669, NM(95), SITE(141418)))) * l_91670))); }); Value z_91672 = ({ Value t224462 = get(q2_91669, NM(108), SITE(141419)); add(t224462, Value((std::sin(num(get(q2_91669, NM(95), SITE(141420)))) * l_91670))); }); double u_91673 = ({ Value t224463 = get(p_91668, NM(122), SITE(141421)); (num(t224463) / num(get(p_91668, NM(75), SITE(141422)))); });
if (truthy(get(p_91668, NM(1305), SITE(141423)))) {
(void)({ const Value t224464 = C5_91658; ({ const Value t224465[] = {x_91671, ({ Value t224466 = get(q2_91669, NM(8), SITE(141424)); add(t224466, get(p_91668, NM(182), SITE(141425))); }), z_91672, Value(Jmax(0.03, (num(get(p_91668, NM(126), SITE(141426))) * 1.5))), ({ const Value t224467 = K_91651; ({ const Value t224468[] = {get(p_91668, NM(173), SITE(141427)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t224467, NM(234), SITE(141428), t224468, uint32_t(3)); }); }), Value(0.95)}; invoke(t224464, NM(706), SITE(141429), t224465, uint32_t(6)); }); });
} else {
if (equal(get(p_91668, NM(56), SITE(141430)), TX(7220))) {
{
double deep4_91674 = ({ double t224471 = ({ double t224469 = (num(x_91671) - num(element(get(self, NM(802), SITE(141431)), 0.0))); (t224469 * num(element(get(self, NM(1667), SITE(141432)), 0.0))); }); (t224471 + ({ double t224470 = (num(z_91672) - num(element(get(self, NM(802), SITE(141433)), 2.0))); (t224470 * num(element(get(self, NM(1667), SITE(141434)), 2.0))); })); });
(void)({ const Value t224472 = C5_91658; ({ const Value t224473[] = {x_91671, ({ Value t224475 = get(q2_91669, NM(8), SITE(141435)); add(t224475, Value(({ Value t224474 = get(p_91668, NM(182), SITE(141436)); Jmax(num(t224474), (num(get(p_91668, NM(126), SITE(141437))) * 0.55)); }))); }), z_91672, Value((num(get(p_91668, NM(126), SITE(141438))) * 1.25)), get(p_91668, NM(173), SITE(141439)), Value(({ double t224481 = (({ Value t224476 = get(p_91668, NM(135), SITE(141440)); (num(t224476) * Jmin(1.0, (num(get(p_91668, NM(122), SITE(141441))) * 30.0))); }) * Jpow((1.0 - u_91673), 1.2)); (t224481 * (less(get(p_91668, NM(126), SITE(141442)), Value(0.9), 1) ? (0.3 + (0.7 * num(({ const Value t224477[] = {Value(((deep4_91674 - 5.0) / 14.0))}; call(G.clamp4_220, undefined, t224477, uint32_t(1)); })))) : ({ Value t224480 = ({ const Value t224478[] = {Value(((deep4_91674 - 0.9) / 0.9))}; call(G.clamp4_220, undefined, t224478, uint32_t(1)); }); (num(t224480) / Jmax(0.05, num(({ const Value t224479[] = {Value(((deep4_91674 - 0.6) / 2.4))}; call(G.clamp4_220, undefined, t224479, uint32_t(1)); })))); }))); }))}; invoke(t224472, NM(706), SITE(141443), t224473, uint32_t(6)); }); });
}
} else {
(void)({ const Value t224482 = C5_91658; ({ const Value t224483[] = {x_91671, ({ Value t224485 = ({ Value t224484 = get(q2_91669, NM(8), SITE(141444)); add(t224484, get(p_91668, NM(182), SITE(141445))); }); add(t224485, Value((num(get(p_91668, NM(126), SITE(141446))) * 0.4))); }), z_91672, Value((num(get(p_91668, NM(126), SITE(141447))) * 1.1)), get(p_91668, NM(173), SITE(141448)), Value((({ Value t224486 = get(p_91668, NM(135), SITE(141449)); (num(t224486) * Jmin(1.0, (num(get(p_91668, NM(122), SITE(141450))) * 14.0))); }) * Jpow((1.0 - u_91673), 1.3)))}; invoke(t224482, NM(706), SITE(141451), t224483, uint32_t(6)); }); });
}
}
}
}
for (Walk t224487(({ const Value t224489 = get(st4_91653, NM(3339), SITE(141452)); truthy(t224489) ? t224489 : Value(array()); })); t224487.next();) { const Value t224488 = listOf(t224487.now()); Value w_91675 = element(t224488, 0.0); Value q2_91676 = element(t224488, 1.0);
{
(void)({ const Value t224490 = w_91675; ({ const Value t224491[] = {self, q2_91676, L3_91652}; invoke(t224490, NM(260), SITE(141453), t224491, uint32_t(3)); }); });
(void)({ const Value t224492 = w_91675; ({ const Value t224493[] = {self, q2_91676, L3_91652}; invoke(t224492, NM(909), SITE(141454), t224493, uint32_t(3)); }); });
}
}
double wet7_91664 = ({ Value t224498 = ({ const Value t224494[] = {({ const Value t224495 = get(here3_91661, NM(488), SITE(141455)); truthy(t224495) ? t224495 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_223, undefined, t224494, uint32_t(3)); }); (num(t224498) * (1.0 - num(({ const Value t224496[] = {({ const Value t224497 = get(here3_91661, NM(2902), SITE(141456)); truthy(t224497) ? t224497 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_223, undefined, t224496, uint32_t(3)); })))); }); Value snow2_91665 = ({ const Value t224499[] = {({ const Value t224500 = get(here3_91661, NM(2902), SITE(141457)); truthy(t224500) ? t224500 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_223, undefined, t224499, uint32_t(3)); }); Value sand3_91666 = ({ const Value t224501 = get(here3_91661, NM(662), SITE(141458)); truthy(t224501) ? t224501 : Value(0.0); }); double much2_91667 = (truthy(({ const Value t224502 = get(here3_91661, NM(453), SITE(141459)); truthy(t224502) ? t224502 : get(here3_91661, NM(249), SITE(141460)); })) ? (0.2 * wet7_91664) : Jmax(Jmax(wet7_91664, num(snow2_91665)), (0.7 * num(sand3_91666))));
if ((much2_91667 > 0.04)) {
{
Value col_91677 = ((less(snow2_91665, Value(wet7_91664), 3) && less(snow2_91665, sand3_91666, 3)) ? ({ const Value t224503 = K_91651; ({ const Value t224504[] = {get(L3_91652, NM(274), SITE(141461)), ({ const Value t224505 = L3_91652; ({ const Value t224506[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t224505, NM(267), SITE(141462), t224506, uint32_t(1)); }); }), Value(0.6)}; invoke(t224503, NM(234), SITE(141463), t224504, uint32_t(3)); }); }) : (less(sand3_91666, Value(wet7_91664), 1) ? ({ const Value t224507 = L3_91652; ({ const Value t224508[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t224507, NM(267), SITE(141464), t224508, uint32_t(1)); }); }) : ({ const Value t224509 = K_91651; ({ const Value t224510[] = {get(L3_91652, NM(274), SITE(141465)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L3_91652, NM(263), SITE(141466))))))}; invoke(t224509, NM(234), SITE(141467), t224510, uint32_t(3)); }); })));
for (Walk t224511((truthy(get(O2_91662, NM(844), SITE(141471))) ? ({ Arr* t224512 = array(2); spread(t224512, get(O2_91662, NM(183), SITE(141468))); t224512->push(get(O2_91662, NM(844), SITE(141469))); Value{t224512}; }) : get(O2_91662, NM(183), SITE(141470)))); t224511.next();) { Value q2_91678 = t224511.now();
{
Value o_91679 = get(q2_91678, NM(112), SITE(141472)); Value v_91680 = (truthy(o_91679) ? Value(({ Value t224513 = get(o_91679, NM(167), SITE(141473)); (num(t224513) * num(get(o_91679, NM(114), SITE(141474)))); })) : ({ const Value t224514 = get(st4_91653, NM(167), SITE(141475)); truthy(t224514) ? t224514 : Value(0.0); }));
if (truthy(({ const bool t224518 = (((std::fabs(num(v_91680)) < 6.0) || less(get(q2_91678, NM(217), SITE(141476)), Value(190.0), 1)) || less(get(q2_91678, NM(217), SITE(141477)), Value((-30.0)), 0)); t224518 ? Value(t224518) : ({ Value t224516; t224516 = ({ const Value t224517 = o_91679; if (t224517.none()) goto L224515; get(t224517, NM(523), SITE(141478)); }); L224515: t224516; }); }))) {
continue;
}
Value big3_91681 = ({ const Value t224519 = o_91679; !truthy(t224519) ? t224519 : Value(less(get(get(q2_91678, NM(221), SITE(141479)), NM(182), SITE(141480)), Value(2.3), 1)); });
(void)({ const Value t224520 = C5_91658; ({ const Value t224521[] = {Value(0.0), listed({get(q2_91678, NM(7), SITE(141481)), get(q2_91678, NM(8), SITE(141482)), get(q2_91678, NM(108), SITE(141483))}), listed({Value((std::sin(num(get(({ const Value t224522 = T4_91659; ({ const Value t224523[] = {add(s2_91654, get(q2_91678, NM(217), SITE(141484))), Value(object())}; invoke(t224522, NM(53), SITE(141485), t224523, uint32_t(2)); }); }), NM(95), SITE(141486)))) * num(v_91680))), Value(0.0), Value(((-std::cos(num(get(({ const Value t224524 = T4_91659; ({ const Value t224525[] = {add(s2_91654, get(q2_91678, NM(217), SITE(141487))), Value(object())}; invoke(t224524, NM(53), SITE(141488), t224525, uint32_t(2)); }); }), NM(95), SITE(141489))))) * num(v_91680)))}), made(SHAPE(2167), {get(get(q2_91678, NM(221), SITE(141490)), NM(58), SITE(141491)), get(get(q2_91678, NM(221), SITE(141492)), NM(4), SITE(141493)), Value(({ double t224527 = (much2_91667 * num(({ const Value t224526[] = {Value(std::fabs(num(v_91680))), Value(7.0), Value(26.0)}; call(G.ease_223, undefined, t224526, uint32_t(3)); }))); (t224527 * (truthy(o_91679) ? 1.0 : 0.55)); })), col_91677, time_91657, wind_91656, Value((truthy(big3_91681) ? 2.1 : (truthy(o_91679) ? 0.85 : 0.5))), Value((truthy(o_91679) ? ({ double t224528 = Jmod(double(i32(num(get(o_91679, NM(49), SITE(141494)))) | i32(0.0)), 97.0); (t224528 + (num(get(q2_91678, NM(115), SITE(141495))) * 7.0)); }) : 3.0))})}; invoke(t224520, NM(1455), SITE(141496), t224521, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t224529 = C5_91658; ({ const Value t224530[] = {get(self, NM(312), SITE(141497))}; invoke(t224529, NM(307), SITE(141498), t224530, uint32_t(1)); }); });
return undefined;
}
// bars 134624
Value w15624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91708 = c[0]; Value g_91709 = c[1]; Value s2_91710 = c[2]; Value me_91711 = c[3]; Value hd_91712 = c[4]; Value cock_91713 = c[5]; Value off3_91714 = c[6]; 
if ((!truthy(hd_91712) && !truthy(cock_91713))) {
return undefined;
}
double R3_91715 = (num(get(get(get(self, NM(4), SITE(141562)), NM(1743), SITE(141563)), NM(249), SITE(141564))) - 0.2); Value e_91716 = get(self, NM(802), SITE(141565)); double cx_91717 = std::cos(num(get(me_91711, NM(95), SITE(141566)))); double sx_91718 = std::sin(num(get(me_91711, NM(95), SITE(141567)))); Value m3_91719 = get(get(self, NM(4), SITE(141568)), NM(92), SITE(141569)); double X02_91720 = (num(s2_91710) - num(get(m3_91719, NM(77), SITE(141570)))); Value c2_91721 = listed({Value(0.9), Value(1.0), Value(0.94)});
(void)({ const double t224588 = 0.0; set(self, NM(3314), Value(t224588), SITE(141571)); t224588; });
Value put6_91722 = Value(function(w15625, "put6", 5, {e_91716, Value(sx_91718), Value(cx_91717), c2_91721, self}, 2));
{ double q2_91728 = ((std::ceil(((X02_91720 - 2.0) / 4.0)) * 4.0) + 2.0); double n3_91729 = 0.0;
for (; (n3_91729 < 6.0); (void)(q2_91728 = (q2_91728 + 4.0)), (n3_91729 = (n3_91729 + 1.0))) {
{
double D9_91730 = ({ double t224590 = (q2_91728 - X02_91720); (t224590 + (truthy(hd_91712) ? (-num(get(hd_91712, NM(108), SITE(141572)))) : 0.0)); });
if ((((D9_91730 <= 0.0) || ({ double t224591 = q2_91728; less(Value(t224591), add(get(m3_91719, NM(75), SITE(141573)), Value(12.0)), 1); })) || (q2_91728 < (-70.0)))) {
continue;
}
if (truthy(hd_91712)) {
{
double E2_91731 = 0.34; double u_91732 = (E2_91731 / ((E2_91731 + R3_91715) - (({ Value t224592 = element(e_91716, 1.0); (num(t224592) - num(get(me_91711, NM(8), SITE(141574)))); }) - E2_91731))); double z_91733 = (D9_91730 * u_91732); double a2_91734 = ({ Value t224595 = ({ const Value t224593[] = {Value(z_91733), Value(0.5), Value(0.56)}; call(G.ease_223, undefined, t224593, uint32_t(3)); }); (num(t224595) * (1.0 - num(({ const Value t224594[] = {Value(z_91733), Value(0.92), Value(1.05)}; call(G.ease_223, undefined, t224594, uint32_t(3)); })))); });
if ((a2_91734 > 0.01)) {
{ double i_91735 = (-4.0);
for (; (i_91735 <= 4.0); (i_91735 = (i_91735 + 1.0))) {
(void)({ const Value t224597[] = {Value(z_91733), Value(({ double t224598 = (((-num(off3_91714)) * u_91732) * 1.5); (t224598 + (i_91735 * 0.042)); })), Value(((num(element(e_91716, 1.0)) - E2_91731) + 0.02)), Value(0.09), Value((a2_91734 * 0.75))}; call(put6_91722, undefined, t224597, uint32_t(5)); });
} }
}
}
} else {
if ((D9_91730 < 7.0)) {
{
double p_91736 = (1.0 - (D9_91730 / 7.0)); double a2_91737 = ({ double t224601 = (0.12 * num(({ const Value t224599[] = {Value(p_91736), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t224599, uint32_t(3)); }))); (t224601 * (1.0 - num(({ const Value t224600[] = {Value(p_91736), Value(0.8), Value(1.0)}; call(G.ease_223, undefined, t224600, uint32_t(3)); })))); });
{ double i_91738 = (-5.0);
for (; (i_91738 <= 5.0); (i_91738 = (i_91738 + 1.0))) {
(void)({ const Value t224603 = self; ({ const Value t224604[] = {listed({({ Value t224605 = add(element(e_91716, 0.0), Value((sx_91718 * 0.8))); add(t224605, Value(((cx_91717 * i_91738) * 0.15))); }), Value(((num(element(e_91716, 1.0)) - 0.1) + (0.42 * p_91736))), Value(({ double t224606 = (num(element(e_91716, 2.0)) - (cx_91717 * 0.8)); (t224606 + ((sx_91718 * i_91738) * 0.15)); }))}), Value(0.24), c2_91721, Value((a2_91737 * 0.8))}; invoke(t224603, NM(824), SITE(141575), t224604, uint32_t(4)); }); });
} }
}
}
}
}
} }
if (!truthy(get(self, NM(3314), SITE(141576)))) {
return undefined;
}
(void)({ const Value t224607 = g_91709; ({ const Value t224608[] = {get(g_91709, NM(3219), SITE(141577))}; invoke(t224607, NM(3218), SITE(141578), t224608, uint32_t(1)); }); });
(void)({ const Value t224609 = g_91709; ({ const Value t224610[] = {Value(false)}; invoke(t224609, NM(1672), SITE(141579), t224610, uint32_t(1)); }); });
(void)({ const Value t224611 = g_91709; ({ const Value t224612[] = {get(g_91709, NM(3229), SITE(141580)), get(g_91709, NM(3274), SITE(141581))}; invoke(t224611, NM(3275), SITE(141582), t224612, uint32_t(2)); }); });
(void)({ const Value t224613 = gl_91708; ({ const Value t224614[] = {TX(13395)}; invoke(t224613, NM(596), SITE(141583), t224614, uint32_t(1)); }); });
(void)({ const Value t224615 = g_91709; ({ const Value t224616[] = {element(get(get(get(get(gl_91708, NM(221), SITE(141584)), NM(314), SITE(141585)), NM(851), SITE(141586)), NM(53), SITE(141587)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t224615, NM(1673), SITE(141588), t224616, uint32_t(4)); }); });
(void)({ const Value t224617 = gl_91708; ({ const Value t224618[] = {TX(13395), get(self, NM(3311), SITE(141589)), get(self, NM(3314), SITE(141590))}; invoke(t224617, NM(787), SITE(141591), t224618, uint32_t(3)); }); });
(void)({ const Value t224619 = g_91709; ({ const Value t224620[] = {Value(true)}; invoke(t224619, NM(1672), SITE(141592), t224620, uint32_t(1)); }); });
(void)({ const Value t224621 = g_91709; ({ const Value t224622[] = {get(g_91709, NM(3219), SITE(141593))}; invoke(t224621, NM(1671), SITE(141594), t224622, uint32_t(1)); }); });
(void)({ const Value t224623 = g_91709; ({ const Value t224624[] = {get(g_91709, NM(3229), SITE(141595)), get(g_91709, NM(3230), SITE(141596))}; invoke(t224623, NM(3275), SITE(141597), t224624, uint32_t(2)); }); });
return undefined;
}
// door 136449
Value w15779(const Call& c) { (void)c;     Value D9_92419 = c[0]; 
(void)({ const Value t227145 = D9_92419; ({ const Value t227146[] = {TX(13533), Value(0.4), TX(1424), Value(0.8)}; invoke(t227145, NM(183), SITE(142937), t227146, uint32_t(4)); }); });
{ double b_92420 = 4.0;
for (; (b_92420 < 60.0); (void)(b_92420 = (b_92420 + 6.0))) {
(void)({ const Value t227148 = D9_92419; ({ const Value t227149[] = {({ const Value t227150 = D9_92419; ({ const Value t227151[] = {Value(b_92420), Value(1.7), Value(0.5)}; invoke(t227150, NM(15), SITE(142938), t227151, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t227148, NM(181), SITE(142939), t227149, uint32_t(2)); }); });
} }
(void)({ const Value t227152 = D9_92419; ({ const Value t227153[] = {({ const Value t227154 = D9_92419; ({ const Value t227155[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t227154, NM(82), SITE(142940), t227155, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t227152, NM(181), SITE(142941), t227153, uint32_t(2)); }); });
(void)({ const Value t227156 = D9_92419; ({ const Value t227157[] = {({ const Value t227158 = D9_92419; ({ const Value t227159[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t227158, NM(82), SITE(142942), t227159, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t227156, NM(47), SITE(142943), t227157, uint32_t(4)); }); });
(void)({ const Value t227160 = D9_92419; ({ const Value t227161[] = {({ const Value t227162 = D9_92419; ({ const Value t227163[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t227162, NM(82), SITE(142944), t227163, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t227160, NM(181), SITE(142945), t227161, uint32_t(2)); }); });
(void)({ const Value t227164 = D9_92419; ({ const Value t227165[] = {TX(13693), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t227164, NM(183), SITE(142946), t227165, uint32_t(5)); }); });
(void)({ const Value t227166 = D9_92419; ({ const Value t227167[] = {TX(13692), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t227166, NM(47), SITE(142947), t227167, uint32_t(4)); }); });
return undefined;
}
// out10 136715
Value f15816(Value v_92546, Value L3_92525) { 
return ({ const Value t227475 = L3_92525; ({ const Value t227476[] = {v_92546}; invoke(t227475, NM(267), SITE(143169), t227476, uint32_t(1)); }); });
}
Value w15816(const Call& c) { (void)c; const Value L3_92525 = c.fn->held_()[0]; return Value(f15816(c[0], L3_92525)); }
// pat 137782
Value w15915(const Call& c) { Globals& G = *now_; (void)c;     Value o_92988 = c[0]; Value u_92989 = c[1]; 
(void)({ const Value t228511[] = {o_92988, Value(G.STAND2_4225), Value(3.0), Value(14.0), TX(2111), TX(2736)}; call(G.pose2_4241, undefined, t228511, uint32_t(6)); });
(void)({ const double t228512 = 0.36; put(o_92988, Value(11.0), Value(t228512)); t228512; });
(void)({ const double t228514 = ((-0.12) + ({ double t228513 = (0.06 * std::fabs(std::sin(((num(u_92989) * G.TAU62_4198) * 1.3)))); (t228513 * (less(u_92989, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_92988, Value(12.0), Value(t228514)); t228514; });
return undefined;
}
// rest 138899
Value w15991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93349 = c[0]; 
bool fun_93350 = less(get(self, NM(422), SITE(145049)), Value(1.0), 1);
if ((less(get(t_93349, NM(1834), SITE(145050)), Value(0.0), 2) || less(get(t_93349, NM(1204), SITE(145051)), Value(0.03), 1))) {
return ({ const Value t229888 = self; ({ const Value t229889[] = {TX(1110), t_93349}; invoke(t229888, NM(2927), SITE(145052), t229889, uint32_t(2)); }); });
}
if (less(get(t_93349, NM(1841), SITE(145053)), Value(0.0), 2)) {
return ({ const Value t229890 = self; ({ const Value t229891[] = {TX(51), t_93349}; invoke(t229890, NM(2927), SITE(145054), t229891, uint32_t(2)); }); });
}
if (less(get(t_93349, NM(2066), SITE(145055)), Value(0.0), 1)) {
return ({ const Value t229892 = self; ({ const Value t229893[] = {TX(6738), t_93349}; invoke(t229892, NM(2927), SITE(145056), t229893, uint32_t(2)); }); });
}
if (truthy(({ const Value t229894 = get(self, NM(350), SITE(145057)); truthy(t229894) ? t229894 : Value(less(get(t_93349, NM(2375), SITE(145058)), Value(0.0), 2)); }))) {
return ({ const Value t229895 = self; ({ const Value t229896[] = {TX(13729), t_93349}; invoke(t229895, NM(2927), SITE(145059), t229896, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2001), SITE(145060)))) {
(void)({ const Value t229897 = made(SHAPE(2192), {Value(0.0), TX(13717)}); set(self, NM(2853), t229897, SITE(145061)); t229897; });
} else {
if (((less(get(self, NM(3429), SITE(145062)), Value(2.5), 0) && fun_93350) && less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t229898 = self; ({ const Value t229899[] = {TX(4985), t_93349}; invoke(t229898, NM(2927), SITE(145063), t229899, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t229901 = fun_93350; !t229901 ? Value(t229901) : ({ const Value t229900 = get(self, NM(2002), SITE(145064)); truthy(t229900) ? t229900 : Value(less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t229902 = made(SHAPE(2192), {Value(0.0), TX(959)}); set(self, NM(2853), t229902, SITE(145065)); t229902; });
}
}
}
return undefined;
}
// face4 139263
double f16007(double i_93541, Value X02_93510, Value k_93501, double bend3_93528) { Globals& G = *now_; 
return ({ double t230620 = (num(X02_93510) - (0.02 * num(k_93501))); (t230620 - ((bend3_93528 * (1.0 - num(element(G.RAILS_4271, (i_93541 + 1.0))))) * 0.6)); });
}
// swipe 142092
Value w16244(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_94927 = box(null); Box* x02_94928 = box(Value(0.0)); Box* y02_94929 = box(Value(0.0)); Box* dx_94930 = box(Value(0.0)); Box* vx_94931 = box(Value(0.0)); Box* last4_94932 = box(Value(0.0)); Box* on13_94933 = box(Value(false)); Box* W8_94934 = box(Value(1.0)); Box* way3_94935 = box(Value(0.0)); Box* land_94936 = box(null);
Value at14_94937 = Value(function(w16245, "at14", 0, {self}, 2)); Value side7_94938 = Value(object());
Value beside5_94939 = Value(function(w16246, "beside5", 1, {self}, 2));
Value show4_94940 = Value(function(w16247, "show4", 1, {side7_94938, at14_94937, beside5_94939, self}, 2));

Value settle3_94943 = Value(function(w16250, "settle3", 0, {Value(reinterpret_cast<uint64_t>(land_94936), 0)}, 2));
Value end_94944 = Value(function(w16251, "end", 1, {Value(reinterpret_cast<uint64_t>(id_94927), 0), Value(reinterpret_cast<uint64_t>(on13_94933), 0), Value(reinterpret_cast<uint64_t>(way3_94935), 0), Value(reinterpret_cast<uint64_t>(dx_94930), 0), Value(reinterpret_cast<uint64_t>(W8_94934), 0), Value(reinterpret_cast<uint64_t>(vx_94931), 0), beside5_94939, settle3_94943, Value(reinterpret_cast<uint64_t>(land_94936), 0), at14_94937, side7_94938, self}, 2));
(void)({ const Value t234498 = get(self, NM(82), SITE(149411)); ({ const Value t234499[] = {TX(4803), Value(function(w16253, "", 1, {Value(reinterpret_cast<uint64_t>(id_94927), 0), settle3_94943, Value(reinterpret_cast<uint64_t>(x02_94928), 0), Value(reinterpret_cast<uint64_t>(y02_94929), 0), Value(reinterpret_cast<uint64_t>(way3_94935), 0), Value(reinterpret_cast<uint64_t>(vx_94931), 0), Value(reinterpret_cast<uint64_t>(dx_94930), 0), Value(reinterpret_cast<uint64_t>(on13_94933), 0), Value(reinterpret_cast<uint64_t>(last4_94932), 0), at14_94937, Value(reinterpret_cast<uint64_t>(W8_94934), 0), Value(reinterpret_cast<uint64_t>(land_94936), 0)}, 2))}; invoke(t234498, NM(2351), SITE(149412), t234499, uint32_t(2)); }); });
(void)({ const Value t234500[] = {TX(4804), Value(function(w16254, "", 1, {Value(reinterpret_cast<uint64_t>(id_94927), 0), Value(reinterpret_cast<uint64_t>(x02_94928), 0), Value(reinterpret_cast<uint64_t>(on13_94933), 0), Value(reinterpret_cast<uint64_t>(y02_94929), 0), at14_94937, Value(reinterpret_cast<uint64_t>(last4_94932), 0), Value(reinterpret_cast<uint64_t>(dx_94930), 0), Value(reinterpret_cast<uint64_t>(vx_94931), 0), Value(reinterpret_cast<uint64_t>(W8_94934), 0), Value(reinterpret_cast<uint64_t>(way3_94935), 0), show4_94940}, 2))}; call(global(NM(2351), SITE(149413)), undefined, t234500, uint32_t(2)); });
(void)({ const Value t234501[] = {TX(4805), Value(function(w16255, "", 1, {Value(reinterpret_cast<uint64_t>(id_94927), 0), Value(reinterpret_cast<uint64_t>(last4_94932), 0), Value(reinterpret_cast<uint64_t>(vx_94931), 0), end_94944}, 2))}; call(global(NM(2351), SITE(149414)), undefined, t234501, uint32_t(2)); });
(void)({ const Value t234502[] = {TX(4806), Value(function(w16256, "", 1, {Value(reinterpret_cast<uint64_t>(id_94927), 0), end_94944}, 2))}; call(global(NM(2351), SITE(149415)), undefined, t234502, uint32_t(2)); });
return undefined;
}
// open 142186
Value w16258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94968 = c[0]; 
(void)({ const Value t234574 = i_94968; set(self, NM(110), t234574, SITE(149474)); t234574; });
const Value t234575 = get(self, NM(3520), SITE(149475)); needObject(t234575); Value cars6_94969 = get(t234575, NM(1389), SITE(149476)); Value best2_94970 = get(t234575, NM(2001), SITE(149477));
Value by3_94971 = ({ const Value t234576 = get(get(self, NM(3520), SITE(149478)), NM(1516), SITE(149479)); ({ const Value t234577[] = {TX(13831), TX(2701)}; invoke(t234576, NM(176), SITE(149480), t234577, uint32_t(2)); }); });
(void)({ Value t234593 = get(self, NM(74), SITE(149487)); ({ const Value t234592 = ({ Value t234591 = glue({TX(13839), ({ const Value t234580 = ({ const Value t234578 = G.SORTS_4323; ({ const Value t234579[] = {Value(function(w16259, "", 1, {by3_94971}, 2))}; invoke(t234578, NM(16), SITE(149481), t234579, uint32_t(1)); }); }); ({ const Value t234581[] = {TX(2)}; invoke(t234580, NM(17), SITE(149482), t234581, uint32_t(1)); }); }), TX(2687)}); add(t234591, ({ const Value t234589 = ({ const Value t234587 = f4742(({ const Value t234586 = ({ Value t234583; t234583 = ({ const Value t234584 = get(self, NM(3520), SITE(149483)); const Value t234585 = get(t234584, NM(74), SITE(149484)); if (t234585.none()) goto L234582; call(t234585, t234584, nullptr, uint32_t(0)); }); L234582: t234583; }); truthy(t234586) ? t234586 : cars6_94969; }), by3_94971); ({ const Value t234588[] = {Value(function(w16260, "", 1, {best2_94970, i_94968, self}, 2))}; invoke(t234587, NM(16), SITE(149485), t234588, uint32_t(1)); }); }); ({ const Value t234590[] = {TX(2)}; invoke(t234589, NM(17), SITE(149486), t234590, uint32_t(1)); }); })); }); set(t234593, NM(2348), t234592, SITE(149488)); t234592; }); });
(void)({ const Value t234596 = ({ const Value t234594 = get(self, NM(74), SITE(149489)); ({ const Value t234595[] = {TX(13840)}; invoke(t234594, NM(2369), SITE(149490), t234595, uint32_t(1)); }); }); ({ const Value t234597[] = {Value(function(w16262, "", 1, {i_94968}, 2))}; invoke(t234596, NM(21), SITE(149491), t234597, uint32_t(1)); }); });
(void)({ const Value t234598 = G.U_21; ({ const Value t234599[] = {null, element(cars6_94969, i_94968)}; invoke(t234598, NM(179), SITE(149492), t234599, uint32_t(2)); }); });
(void)({ Value t234601; t234601 = ({ const Value t234604 = ({ const Value t234602 = get(self, NM(74), SITE(149493)); ({ const Value t234603[] = {TX(13841)}; invoke(t234602, NM(2366), SITE(149494), t234603, uint32_t(1)); }); }); if (t234604.none()) goto L234600; ({ const Value t234605[] = {made(SHAPE(2255), {TX(13842), TX(11)})}; invoke(t234604, NM(3551), SITE(149495), t234605, uint32_t(1)); }); }); L234600: t234601; });
Value c2_94972 = element(cars6_94969, i_94968); Value s2_94973 = get(c2_94972, NM(1167), SITE(149496)); Value t_94974 = ({ const Value t234608 = ({ const Value t234606 = get(self, NM(3520), SITE(149497)); ({ const Value t234607[] = {i_94968}; invoke(t234606, NM(3552), SITE(149498), t234607, uint32_t(1)); }); }); set(self, NM(122), t234608, SITE(149499)); t234608; }); Value b_94975 = ({ const Value t234609[] = {i_94968}; call(best2_94970, undefined, t234609, uint32_t(1)); }); bool na_94976 = equal(get(s2_94973, NM(2016), SITE(149500)), TX(3021));
Value open11_94977 = get(get(get(get(self, NM(3520), SITE(149501)), NM(3544), SITE(149502)), NM(2323), SITE(149503)), NM(2112), SITE(149504)); Value fuel2_94978 = get(get(get(get(self, NM(3520), SITE(149505)), NM(3544), SITE(149506)), NM(2323), SITE(149507)), NM(441), SITE(149508));
(void)({ Value t234676 = get(self, NM(82), SITE(149581)); ({ const Value t234675 = glue({TX(13843), ({ const Value t234612 = ({ const Value t234610 = element(G.PAINTS_1255, i_94968); ({ const Value t234611[] = {Value(function(w16264, "", 2, {i_94968}, 2))}; invoke(t234610, NM(16), SITE(149509), t234611, uint32_t(1)); }); }); ({ const Value t234613[] = {TX(2)}; invoke(t234612, NM(17), SITE(149510), t234613, uint32_t(1)); }); }), TX(13844), ({ const Value t234614[] = {get(({ const Value t234615[] = {i_94968}; call(G.worn_1266, undefined, t234615, uint32_t(1)); }), NM(115), SITE(149511))}; call(G.h_4344, undefined, t234614, uint32_t(1)); }), TX(13845), ({ const Value t234616[] = {({ const Value t234617[] = {c2_94972}; call(G.called_4343, undefined, t234617, uint32_t(1)); })}; call(G.h_4344, undefined, t234616, uint32_t(1)); }), TX(13846), ({ const Value t234618[] = {({ const Value t234619[] = {c2_94972}; call(G.called_4343, undefined, t234619, uint32_t(1)); })}; call(G.h_4344, undefined, t234618, uint32_t(1)); }), TX(13847), (truthy(({ const Value t234621[] = {i_94968}; call(G.own6_4342, undefined, t234621, uint32_t(1)); })) ? glue({TX(13848), ({ const Value t234620[] = {get(s2_94973, NM(64), SITE(149512))}; call(G.h_4344, undefined, t234620, uint32_t(1)); }), TX(13849)}) : TX(2)), ({ const Value t234622[] = {get(s2_94973, NM(1826), SITE(149513))}; call(G.h_4344, undefined, t234622, uint32_t(1)); }), TX(2642), (truthy(({ const Value t234623[] = {i_94968}; call(G.has6_4314, undefined, t234623, uint32_t(1)); })) ? TX(13850) : TX(2)), TX(13851), ({ const Value t234624 = G.U_21; ({ const Value t234625[] = {TX(2662), get(c2_94972, NM(1836), SITE(149514))}; invoke(t234624, NM(77), SITE(149515), t234625, uint32_t(2)); }); }), TX(13852), ({ const Value t234626 = G.U_21; ({ const Value t234627[] = {TX(2674), get(s2_94973, NM(2437), SITE(149516))}; invoke(t234626, NM(77), SITE(149517), t234627, uint32_t(2)); }); }), TX(13853), get(({ Value t234628 = G.DIST2_24; element(t234628, get(get(get(self, NM(3520), SITE(149518)), NM(3544), SITE(149519)), NM(1335), SITE(149520))); }), NM(64), SITE(149521)), TX(2694), ({ const Value t234630 = get(({ Value t234629 = get(c2_94972, NM(1335), SITE(149522)); element(t234629, get(get(get(self, NM(3520), SITE(149523)), NM(3544), SITE(149524)), NM(1335), SITE(149525))); }), NM(1855), SITE(149526)); ({ const Value t234631[] = {Value(2.0)}; invoke(t234630, NM(174), SITE(149527), t234631, uint32_t(1)); }); }), TX(13854), (truthy(b_94975) ? add(({ const Value t234632 = get(b_94975, NM(2047), SITE(149528)); ({ const Value t234633[] = {Value(2.0)}; invoke(t234632, NM(174), SITE(149529), t234633, uint32_t(1)); }); }), TX(2676)) : TX(13855)), TX(13856), (truthy(open11_94977) ? TX(2) : glue({TX(13857)})), TX(13858), (na_94976 ? TX(2) : f16263(TX(4895), (equal(get(s2_94973, NM(2016), SITE(149530)), TX(2719)) ? TX(13859) : TX(13860)), 0.6, Value(1.8), 0.01, TX(13861), open11_94977)), TX(13862), f16263(TX(4509), TX(13863), 0.0, Value(0.8), 0.05, TX(13864), open11_94977), TX(13862), f16263(TX(13865), TX(13866), 0.9, Value(1.2), 0.01, TX(13867), open11_94977), TX(13862), (!truthy(fuel2_94978) ? TX(2) : ({ Value t234639 = get(({ const Value t234634[] = {s2_94973}; call(G.tankOf_27, undefined, t234634, uint32_t(1)); }), NM(288), SITE(149531)); f16263(TX(40), TX(13868), 0.1, t234639, 0.1, glue({(!equal(({ const Value t234637 = G.U_21; ({ const Value t234638[] = {TX(4981)}; invoke(t234637, NM(64), SITE(149533), t234638, uint32_t(1)); }); }), TX(1894)) ? glue({TX(13869), (equal(({ const Value t234635 = G.U_21; ({ const Value t234636[] = {TX(2674)}; invoke(t234635, NM(64), SITE(149532), t234636, uint32_t(1)); }); }), TX(8814)) ? TX(13870) : TX(13871))}) : TX(13872)), TX(13873)}), open11_94977); })), TX(13862), f16263(TX(2162), TX(13874), 0.1, Value(0.8), 0.01, TX(13875), open11_94977), TX(13862), (truthy(get(s2_94973, NM(925), SITE(149539))) ? TX(2) : glue({TX(13876), get(f4635(({ const Value t234640 = G.TYRES_4345; ({ const Value t234641[] = {Value(function(w16265, "", 2, {}, 2))}; invoke(t234640, NM(16), SITE(149534), t234641, uint32_t(1)); }); }), undefined), NM(22), SITE(149535)), TX(4791), ({ const Value t234644 = ({ const Value t234642 = G.TYRES_4345; ({ const Value t234643[] = {Value(function(w16266, "", 2, {t_94974, open11_94977}, 2))}; invoke(t234642, NM(16), SITE(149536), t234643, uint32_t(1)); }); }); ({ const Value t234645[] = {TX(2)}; invoke(t234644, NM(17), SITE(149537), t234645, uint32_t(1)); }); }), TX(13877), element(({ Value t234647 = G.TYRES_4345; element(t234647, ({ const Value t234646 = get(t_94974, NM(747), SITE(149538)); truthy(t234646) ? t234646 : Value(0.0); })); }), 1.0), TX(13878), f16263(TX(4524), TX(13879), 0.7, Value(1.5), 0.05, TX(13880), open11_94977)})), TX(13881), (truthy(open11_94977) ? TX(13882) : TX(2)), (truthy(({ const Value t234648 = get(self, NM(3520), SITE(149540)); invoke(t234648, NM(3553), SITE(149541), nullptr, uint32_t(0)); })) ? TX(13883) : TX(2)), TX(13884), f16263(TX(4525), TX(13885), 0.6, Value(1.8), 0.01, TX(13886), open11_94977), ({ const Value t234651 = ({ const Value t234649 = get(s2_94973, NM(1859), SITE(149542)); ({ const Value t234650[] = {Value(function(w16267, "", 2, {open11_94977}, 2))}; invoke(t234649, NM(16), SITE(149543), t234650, uint32_t(1)); }); }); ({ const Value t234652[] = {TX(2)}; invoke(t234651, NM(17), SITE(149544), t234652, uint32_t(1)); }); }), TX(13887), ({ const Value t234653 = G.U_21; ({ const Value t234654[] = {TX(2674), get(s2_94973, NM(2437), SITE(149545))}; invoke(t234653, NM(77), SITE(149546), t234654, uint32_t(2)); }); }), TX(13853), get(({ Value t234655 = G.DIST2_24; element(t234655, get(get(get(self, NM(3520), SITE(149547)), NM(3544), SITE(149548)), NM(1335), SITE(149549))); }), NM(64), SITE(149550)), TX(2694), ({ const Value t234657 = get(({ Value t234656 = get(c2_94972, NM(1335), SITE(149551)); element(t234656, get(get(get(self, NM(3520), SITE(149552)), NM(3544), SITE(149553)), NM(1335), SITE(149554))); }), NM(1855), SITE(149555)); ({ const Value t234658[] = {Value(3.0)}; invoke(t234657, NM(174), SITE(149556), t234658, uint32_t(1)); }); }), TX(13888), ({ const Value t234659 = G.U_21; ({ const Value t234660[] = {get(({ Value t234661 = get(c2_94972, NM(1335), SITE(149557)); element(t234661, get(get(get(self, NM(3520), SITE(149558)), NM(3544), SITE(149559)), NM(1335), SITE(149560))); }), NM(1856), SITE(149561))}; invoke(t234659, NM(167), SITE(149562), t234660, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(149563)), TX(13889), ({ const Value t234662 = get(self, NM(3520), SITE(149564)); invoke(t234662, NM(3554), SITE(149565), nullptr, uint32_t(0)); }), TX(2694), (truthy(b_94975) ? ({ Value t234668 = add(({ Value t234667 = add(({ const Value t234663 = get(b_94975, NM(2047), SITE(149566)); ({ const Value t234664[] = {Value(3.0)}; invoke(t234663, NM(174), SITE(149567), t234664, uint32_t(1)); }); }), TX(13888)); add(t234667, ({ const Value t234665 = G.U_21; ({ const Value t234666[] = {get(b_94975, NM(1856), SITE(149568))}; invoke(t234665, NM(167), SITE(149569), t234666, uint32_t(1)); }); })); }), TX(197)); add(t234668, get(G.U_21, NM(115), SITE(149570))); }) : TX(13855)), TX(13890), ({ const Value t234669 = G.U_21; ({ const Value t234670[] = {TX(2440), get(({ Value t234671 = get(c2_94972, NM(1335), SITE(149571)); element(t234671, get(get(get(self, NM(3520), SITE(149572)), NM(3544), SITE(149573)), NM(1335), SITE(149574))); }), NM(1857), SITE(149575))}; invoke(t234669, NM(77), SITE(149576), t234670, uint32_t(2)); }); }), TX(13891), (truthy(get(c2_94972, NM(2387), SITE(149580))) ? ({ Value t234674 = add(add(TX(13892), ({ const Value t234672 = G.U_21; ({ const Value t234673[] = {get(c2_94972, NM(2387), SITE(149577))}; invoke(t234672, NM(167), SITE(149578), t234673, uint32_t(1)); }); })), TX(197)); add(t234674, get(G.U_21, NM(115), SITE(149579))); }) : TX(203)), TX(13893), f4737(i_94968)}); set(t234676, NM(2348), t234675, SITE(149582)); t234675; }); });
(void)({ const Value t234677 = self; invoke(t234677, NM(84), SITE(149583), nullptr, uint32_t(0)); });
{
Value t2_95000 = ({ const Value t234678 = get(self, NM(82), SITE(149584)); ({ const Value t234679[] = {TX(13834)}; invoke(t234678, NM(2366), SITE(149585), t234679, uint32_t(1)); }); });
Box* was_95001 = box(({ Value t234680 = add(get(t2_95000, NM(3509), SITE(149586)), TX(2489)); add(t234680, get(t2_95000, NM(3555), SITE(149587))); }));
(void)({ Value t234682; t234682 = ({ const Value t234683 = get(self, NM(802), SITE(149588)); if (t234683.none()) goto L234681; invoke(t234683, NM(3556), SITE(149589), nullptr, uint32_t(0)); }); L234681: t234682; });
(void)({ const Value t234685 = ({ const Value t234684[] = {Value(function(w16268, "", 0, {t2_95000, Value(reinterpret_cast<uint64_t>(was_95001), 0), self}, 2))}; construct(global(NM(2456), SITE(149590)), t234684, uint32_t(1)); }); set(self, NM(802), t234685, SITE(149591)); t234685; });
(void)({ const Value t234686 = get(self, NM(802), SITE(149592)); ({ const Value t234687[] = {t2_95000}; invoke(t234686, NM(2457), SITE(149593), t234687, uint32_t(1)); }); });
}
(void)({ const Value t234691 = ({ const Value t234688[] = {({ const Value t234689 = get(self, NM(82), SITE(149594)); ({ const Value t234690[] = {TX(13894)}; invoke(t234689, NM(2366), SITE(149595), t234690, uint32_t(1)); }); })}; construct(G.Curve_83, t234688, uint32_t(1)); }); set(self, NM(481), t234691, SITE(149596)); t234691; });
(void)({ const Value t234695 = ({ const Value t234692[] = {({ const Value t234693 = get(self, NM(82), SITE(149597)); ({ const Value t234694[] = {TX(13895)}; invoke(t234693, NM(2366), SITE(149598), t234694, uint32_t(1)); }); })}; construct(G.Gears_84, t234692, uint32_t(1)); }); set(self, NM(2308), t234695, SITE(149599)); t234695; });
(void)({ Value t234697 = get(get(self, NM(2308), SITE(149600)), NM(77), SITE(149601)); ({ const Value t234696 = Value(function(w16269, "", 0, {self}, 2)); set(t234697, NM(2455), t234696, SITE(149602)); t234696; }); });
(void)({ const Value t234700 = ({ const Value t234698 = get(self, NM(82), SITE(149603)); ({ const Value t234699[] = {TX(13896)}; invoke(t234698, NM(2369), SITE(149604), t234699, uint32_t(1)); }); }); ({ const Value t234701[] = {Value(function(w16270, "", 1, {t_94974, self}, 2))}; invoke(t234700, NM(21), SITE(149605), t234701, uint32_t(1)); }); });
(void)({ Value t234703 = get(self, NM(82), SITE(149606)); ({ const Value t234702 = Value(function(w16272, "", 1, {i_94968, t_94974, self}, 2)); set(t234703, NM(3540), t234702, SITE(149607)); t234702; }); });
(void)({ const Value t234704 = self; invoke(t234704, NM(3545), SITE(149608), nullptr, uint32_t(0)); });
(void)({ const Value t234705 = self; ({ const Value t234706[] = {i_94968, t_94974}; invoke(t234705, NM(1917), SITE(149609), t234706, uint32_t(2)); }); });
return undefined;
}
// n3 142309
Value f16281(Value m3_95041, bool ft_95034) { 
return (ft_95034 ? add(({ const Value t234885 = Value((num(m3_95041) * 3.2808)); ({ const Value t234886[] = {Value(1.0)}; invoke(t234885, NM(174), SITE(149800), t234886, uint32_t(1)); }); }), TX(1840)) : add(({ const Value t234887 = m3_95041; ({ const Value t234888[] = {Value(2.0)}; invoke(t234887, NM(174), SITE(149801), t234888, uint32_t(1)); }); }), TX(1759)));
}
// function 143682
Value w16439(const Call& c) { (void)c;     Value e_95467 = c[0]; 
return Value((({ double t236762 = ({ Value t236759 = ({ const Value t236755 = e_95467; ({ const Value t236756[] = {TX(205), TX(1799), TX(13993)}; invoke(t236755, NM(53), SITE(151515), t236756, uint32_t(3)); }); }); (num(t236759) * num(({ Value t236758 = ({ Value t236757 = get(e_95467, NM(3657), SITE(151516)); add(t236757, get(e_95467, NM(3658), SITE(151517))); }); add(t236758, Value((0.2 * num(get(e_95467, NM(263), SITE(151518)))))); }))); }); (t236762 * num(({ const Value t236760 = e_95467; ({ const Value t236761[] = {Value(60.0), Value(185.0)}; invoke(t236760, NM(395), SITE(151519), t236761, uint32_t(2)); }); }))); }) * 0.6));
}
// function 143716
Value w16470(const Call& c) { Globals& G = *now_; (void)c;     Value e_95498 = c[0]; 
return Value((({ double t237002 = ({ Value t236999 = ({ const Value t236996[] = {e_95498, TX(14011), TX(1762), TX(8419), TX(14013), TX(4177), TX(6706)}; call(G.at12_4388, undefined, t236996, uint32_t(7)); }); (num(t236999) * num(({ const Value t236997 = e_95498; ({ const Value t236998[] = {Value(2.0), Value(8.0)}; invoke(t236997, NM(377), SITE(151639), t236998, uint32_t(2)); }); }))); }); (t237002 * num(add(Value(0.2), ({ const Value t237000 = e_95498; ({ const Value t237001[] = {Value(275.0), Value(140.0)}; invoke(t237000, NM(395), SITE(151640), t237001, uint32_t(2)); }); })))); }) * 0.5));
}
// function 143739
Value w16492(const Call& c) { Globals& G = *now_; (void)c;     Value e_95520 = c[0]; 
return Value((({ double t237139 = ({ Value t237136 = ({ const Value t237133[] = {e_95520, TX(14015), TX(14016)}; call(G.at12_4388, undefined, t237133, uint32_t(3)); }); (num(t237136) * num(({ const Value t237134 = e_95520; ({ const Value t237135[] = {Value((-1.0)), Value(4.0)}; invoke(t237134, NM(377), SITE(151700), t237135, uint32_t(2)); }); }))); }); (t237139 * num((equal(get(e_95520, NM(376), SITE(151702)), TX(14016)) ? Value(0.7) : ({ const Value t237137 = e_95520; ({ const Value t237138[] = {Value(270.0), Value(110.0)}; invoke(t237137, NM(395), SITE(151701), t237138, uint32_t(2)); }); })))); }) * 0.9));
}
// function 143778
Value w16528(const Call& c) { Globals& G = *now_; (void)c;     Value e_95556 = c[0]; 
return Value((({ double t237362 = ({ Value t237359 = ({ const Value t237356[] = {e_95556, TX(14030), TX(175), TX(14031), TX(2022), TX(14032)}; call(G.at12_4388, undefined, t237356, uint32_t(6)); }); (num(t237359) * num(({ Value t237358 = ({ Value t237357 = get(e_95556, NM(3658), SITE(151812)); add(t237357, get(e_95556, NM(326), SITE(151813))); }); add(t237358, Value((0.2 * num(get(e_95556, NM(263), SITE(151814)))))); }))); }); (t237362 * num(({ const Value t237360 = e_95556; ({ const Value t237361[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t237360, NM(395), SITE(151815), t237361, uint32_t(3)); }); }))); }) * 1.1));
}
// function 143809
Value w16556(const Call& c) { (void)c;     Value e_95584 = c[0]; 
return Value((({ double t237617 = ({ double t237614 = ({ Value t237613 = ({ const Value t237609 = e_95584; ({ const Value t237610[] = {TX(1799)}; invoke(t237609, NM(53), SITE(151911), t237610, uint32_t(1)); }); }); (num(t237613) * num(({ Value t237612 = get(e_95584, NM(3657), SITE(151912)); add(t237612, Value(({ double t237611 = (0.6 * num(get(e_95584, NM(263), SITE(151913)))); (t237611 * num(get(e_95584, NM(3659), SITE(151914)))); }))); }))); }); (t237614 * (equal(get(e_95584, NM(1895), SITE(151915)), Value(0.0)) ? 0.0 : 1.0)); }); (t237617 * num(({ const Value t237615 = e_95584; ({ const Value t237616[] = {Value(155.0), Value(245.0)}; invoke(t237615, NM(395), SITE(151916), t237616, uint32_t(2)); }); }))); }) * 0.3));
}
// function 143851
Value w16596(const Call& c) { Globals& G = *now_; (void)c;     Value e_95624 = c[0]; 
return Value((({ double t237881 = ({ Value t237880 = ({ const Value t237878 = get(e_95624, NM(1617), SITE(152045)); truthy(t237878) ? t237878 : ({ const Value t237877[] = {e_95624, TX(2022), TX(6566)}; call(G.at12_4388, undefined, t237877, uint32_t(3)); }); }); (num(t237880) * num(({ const Value t237879[] = {get(e_95624, NM(273), SITE(152046)), Value(1.0), Value(4.0)}; call(G.up3_4386, undefined, t237879, uint32_t(3)); }))); }); (t237881 * double(less(get(e_95624, NM(104), SITE(152047)), Value((-2.0)), 1))); }) * 0.9));
}
// function 143972
Value w16659(const Call& c) { (void)c;     Value e_95695 = c[0]; 
return Value((({ double t238171 = ({ double t238168 = ({ bool t238165 = less(get(e_95695, NM(182), SITE(152175)), Value(1500.0), 1); (double(t238165) * num(({ const Value t238163 = e_95695; ({ const Value t238164[] = {TX(13999)}; invoke(t238163, NM(53), SITE(152176), t238164, uint32_t(1)); }); }))); }); (t238168 * num(({ const Value t238166 = e_95695; ({ const Value t238167[] = {Value(4.0), Value(12.0)}; invoke(t238166, NM(377), SITE(152177), t238167, uint32_t(2)); }); }))); }); (t238171 * num(({ const Value t238169 = e_95695; ({ const Value t238170[] = {Value(118.0), Value(272.0)}; invoke(t238169, NM(395), SITE(152178), t238170, uint32_t(2)); }); }))); }) * 1.5));
}
// function 143980
Value w16667(const Call& c) { (void)c;     Value e_95703 = c[0]; 
return Value(({ double t238243 = ({ double t238242 = ({ Value t238239 = ({ const Value t238235 = e_95703; ({ const Value t238236[] = {TX(13999), TX(1799)}; invoke(t238235, NM(53), SITE(152215), t238236, uint32_t(2)); }); }); (num(t238239) * num(({ const Value t238237 = e_95703; ({ const Value t238238[] = {Value(1.0), Value(8.0)}; invoke(t238237, NM(377), SITE(152216), t238238, uint32_t(2)); }); }))); }); (t238242 * num(({ const Value t238240 = e_95703; ({ const Value t238241[] = {Value(150.0), Value(270.0)}; invoke(t238240, NM(395), SITE(152217), t238241, uint32_t(2)); }); }))); }); (t238243 * (truthy(get(e_95703, NM(3088), SITE(152218))) ? 0.02 : 0.09)); }));
}
// function 144313
Value w16808(const Call& c) { (void)c;   const Value v_95905 = c.fn->held_()[0];  Value r_95910 = c[0]; 
return Value(equal(get(r_95910, NM(167), SITE(153025)), v_95905));
}
// function 144376
Value w16818(const Call& c) { (void)c;   const Value r_95936 = c.fn->held_()[0]; const Value m3_95939 = c.fn->held_()[1];  Value q2_95952 = c[0]; 
return Value((({ Value t239651 = get(q2_95952, NM(167), SITE(153242)); equal(t239651, get(r_95936, NM(167), SITE(153243))); }) && !truthy(get(m3_95939, NM(3682), SITE(153244)))));
}
// noise 144924
Value w16885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t240536 = c[0]; if (t240536.undef()) t240536 = Value(object()); const Value t240537 = t240536; needObject(t240537); Value what_96213 = get(t240537, NM(85), SITE(154078)); Value t240538 = get(t240537, NM(1335), SITE(154079)); if (t240538.undef()) t240538 = Value(40.0); Value dist_96214 = t240538; Value t240539 = get(t240537, NM(738), SITE(154080)); if (t240539.undef()) t240539 = Value(0.0); Value pan3_96215 = t240539; Value t240540 = get(t240537, NM(422), SITE(154081)); if (t240540.undef()) t240540 = Value(1.0); Value level2_96216 = t240540; 
if (truthy(({ const Value t240544 = ({ const bool t240543 = (!truthy(get(self, NM(1873), SITE(154082))) || !truthy(what_96213)); t240543 ? Value(t240543) : ({ const Value t240541 = G.NOT_MINE_4433; ({ const Value t240542[] = {what_96213}; invoke(t240541, NM(57), SITE(154083), t240542, uint32_t(1)); }); }); }); truthy(t240544) ? t240544 : get(self, NM(915), SITE(154084)); }))) {
return Value(false);
}
if (equal(what_96213, TX(6947))) {
{
(void)({ const Value t240547 = ({ const Value t240545[] = {Value(({ const double t240546 = num(level2_96216); truthy(t240546) ? t240546 : 0.0; }))}; call(G.lim5_4420, undefined, t240545, uint32_t(1)); }); set(self, NM(103), t240547, SITE(154085)); t240547; });
(void)({ const Value t240548 = get(self, NM(122), SITE(154086)); set(self, NM(2931), t240548, SITE(154087)); t240548; });
return Value(true);
}
}
if (truthy(({ const bool t240549 = equal(what_96213, TX(1760)); !t240549 ? Value(t240549) : get(self, NM(1733), SITE(154088)); }))) {
{
(void)({ const Value t240550 = get(self, NM(3705), SITE(154089)); ({ const Value t240551[] = {Value((Jmax(80.0, num(dist_96214)) / G.SOUND_4423))}; invoke(t240550, NM(1162), SITE(154090), t240551, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_96213, TX(1760))) {
{
double d_96222 = Jmax(80.0, num(dist_96214)); Value k2_96223 = ((d_96222 < 900.0) ? TX(14097) : ((d_96222 < 2600.0) ? ({ Value t240553 = listed({TX(14098), TX(14099)}); element(t240553, double(i32((num(({ const Value t240552 = self; invoke(t240552, NM(1267), SITE(154091), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t240555 = listed({TX(14099), TX(14100)}); element(t240555, double(i32((num(({ const Value t240554 = self; invoke(t240554, NM(1267), SITE(154092), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_96222 > 16000.0) || ({ Value t240557 = get(self, NM(122), SITE(154093)); less(t240557, ({ const Value t240556 = get(get(self, NM(458), SITE(154094)), NM(1162), SITE(154095)); !t240556.none() ? t240556 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t240559 = get(self, NM(458), SITE(154097)); ({ const Value t240558 = add(get(self, NM(122), SITE(154096)), Value(3.0)); set(t240559, NM(1162), t240558, SITE(154098)); t240558; }); });
(void)({ const Value t240560 = get(self, NM(3705), SITE(154099)); ({ const Value t240561[] = {Value((d_96222 / G.SOUND_4423))}; invoke(t240560, NM(1162), SITE(154100), t240561, uint32_t(1)); }); });
(void)({ const Value t240562 = self; ({ const Value t240563[] = {k2_96223, Value((d_96222 / G.SOUND_4423)), Value((1.0 - (13.0 * std::log10((d_96222 / 300.0))))), made(SHAPE(2320), {Value((num(pan3_96215) * 0.5)), ({ const Value t240564[] = {Value((d_96222 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_4420, undefined, t240564, uint32_t(3)); }), Value(2.0)})}; invoke(t240562, NM(3616), SITE(154101), t240563, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_96217 = element(G.SAYS_4430, what_96213);
if ((!truthy(q2_96217) || ({ Value t240566 = get(self, NM(122), SITE(154102)); less(t240566, ({ const Value t240565 = element(get(self, NM(458), SITE(154103)), what_96213); !t240565.none() ? t240565 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by3_96218 = ({ const Value t240567[] = {Value((1.15 - Jpow((num(get(self, NM(1824), SITE(154104))) / 95.0), 1.4)))}; call(G.lim5_4420, undefined, t240567, uint32_t(1)); });
if (less(by3_96218, Value(0.08), 0)) {
return Value(false);
}
Value all6_96219 = ({ const Value t240568 = element(q2_96217, 0.0); ({ const Value t240569[] = {Value(function(w16886, "", 1, {self}, 2))}; invoke(t240568, NM(472), SITE(154105), t240569, uint32_t(1)); }); }); Value L3_96220 = ({ const Value t240570 = all6_96219; ({ const Value t240571[] = {Value(function(w16887, "", 1, {all6_96219, what_96213, self}, 2))}; invoke(t240570, NM(52), SITE(154106), t240571, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_96220, SITE(154107)))) {
return Value(false);
}
Value k_96221 = element(L3_96220, double(i32(({ Value t240573 = ({ const Value t240572 = self; invoke(t240572, NM(1267), SITE(154108), nullptr, uint32_t(0)); }); (num(t240573) * num(lengthOf(L3_96220, SITE(154109)))); })) | i32(0.0)));
(void)({ const Value t240576 = k_96221; put(({ const Value t240575 = self; Value t240574 = get(t240575, NM(1890), SITE(154110)); if (!truthy(t240574)) { t240574 = Value(object()); set(t240575, NM(1890), t240574, SITE(154111)); } t240574; }), what_96213, t240576); t240576; });
(void)({ Value t240581 = get(self, NM(458), SITE(154114)); ({ const Value t240580 = ({ Value t240579 = get(self, NM(122), SITE(154112)); add(t240579, Value(({ Value t240578 = element(q2_96217, 2.0); (num(t240578) * (0.8 + (0.6 * num(({ const Value t240577 = self; invoke(t240577, NM(1267), SITE(154113), nullptr, uint32_t(0)); }))))); }))); }); put(t240581, what_96213, t240580); t240580; }); });
(void)({ const Value t240582 = self; ({ const Value t240583[] = {k_96221, Value((0.05 + (0.2 * num(({ const Value t240584 = self; invoke(t240584, NM(1267), SITE(154115), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_96217, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_96214)) / 10.0)))) + (20.0 * std::log10(num(by3_96218))))), made(SHAPE(2321), {pan3_96215, dist_96214, Value((equal(what_96213, TX(6952)) ? 1.0 : 0.0)), Value(({ Value t240587 = ({ const Value t240585 = element(q2_96217, 3.0); truthy(t240585) ? t240585 : Value(1.0); }); (num(t240587) * (0.96 + (0.08 * num(({ const Value t240586 = self; invoke(t240586, NM(1267), SITE(154116), nullptr, uint32_t(0)); }))))); }))})}; invoke(t240582, NM(3616), SITE(154117), t240583, uint32_t(4)); }); });
return Value(true);
}
// function 145326
Value w16928(const Call& c) { (void)c;     Value r_96371 = c[0]; 
return (truthy(get(r_96371, NM(1213), SITE(154656))) ? ({ const Value t241141 = r_96371; invoke(t241141, NM(3624), SITE(154655), nullptr, uint32_t(0)); }) : null);
}
// function 145949
Value w16986(const Call& c) { (void)c;   const Value m3_96645 = c.fn->held_()[0];  Value k_96651 = c[0]; 
return element(m3_96645, k_96651);
}
// function 147077
Value w17150(const Call& c) { (void)c;   const Value l_97213 = c.fn->held_()[0]; const Value r_97214 = c.fn->held_()[1];  Value c2_97218 = c[0]; 
return Value((less(c2_97218, l_97213, 1) && less(c2_97218, r_97214, 0)));
}
// step 147744
Value w17191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_97503 = c[0]; Value t244636 = c[1]; if (t244636.undef()) t244636 = Value(object()); const Value t244637 = t244636; needObject(t244637); Value t244638 = get(t244637, NM(1167), SITE(157669)); if (t244638.undef()) t244638 = Value(true); Value strip5_97504 = t244638; Value t244639 = get(t244637, NM(1781), SITE(157670)); if (t244639.undef()) t244639 = Value(false); Value race_97505 = t244639; Value t244640 = get(t244637, NM(2313), SITE(157671)); if (t244640.undef()) t244640 = null; Value send2_97506 = t244640; Value t244641 = get(t244637, NM(1752), SITE(157672)); if (t244641.undef()) t244641 = Value(0.0); Value pos_97507 = t244641; Value t244642 = get(t244637, NM(167), SITE(157673)); if (t244642.undef()) t244642 = Value(0.0); Value v_97508 = t244642; 
(void)({ const Value t244643 = strip5_97504; set(self, NM(1167), t244643, SITE(157674)); t244643; });
(void)({ const Value t244644 = pos_97507; set(self, NM(53), t244644, SITE(157675)); t244644; });
(void)({ const Value t244645 = v_97508; set(self, NM(897), t244645, SITE(157676)); t244645; });
Value T4_97509 = get(self, NM(3513), SITE(157677));
(void)({ const Value t244646 = T4_97509; invoke(t244646, NM(371), SITE(157678), nullptr, uint32_t(0)); });
Value w_97510 = get(T4_97509, NM(119), SITE(157679));
(void)({ const Value t244647 = self; const Value t244649 = get(t244647, NM(123), SITE(157680)); const Value t244650 = add(t244649, dt_97503); set(t244647, NM(123), t244650, SITE(157681)); t244650; });
(void)({ const Value t244651 = dt_97503; set(self, NM(2407), t244651, SITE(157682)); t244651; });
Value rate_97511 = ({ Value t244652 = get(get(T4_97509, NM(179), SITE(157683)), NM(480), SITE(157684)); f1758(w_97510, t244652, get(T4_97509, NM(102), SITE(157685))); });
(void)({ const Value t244654 = ({ const Value t244653[] = {get(T4_97509, NM(102), SITE(157686)), rate_97511, dt_97503}; call(G.clock2_671, undefined, t244653, uint32_t(3)); }); set(T4_97509, NM(102), t244654, SITE(157687)); t244654; });
if ((!equal(get(self, NM(119), SITE(157688)), w_97510) || (std::fabs(({ Value t244655 = get(self, NM(100), SITE(157689)); (num(t244655) - num(get(T4_97509, NM(1752), SITE(157690)))); })) > 500.0))) {
{
(void)({ const Value t244656 = w_97510; set(self, NM(119), t244656, SITE(157691)); t244656; });
(void)({ const Value t244657 = get(T4_97509, NM(1752), SITE(157692)); set(self, NM(100), t244657, SITE(157693)); t244657; });
(void)({ const Value t244660 = ({ const Value t244658 = self; ({ const Value t244659[] = {w_97510, get(T4_97509, NM(1752), SITE(157694))}; invoke(t244658, NM(2891), SITE(157695), t244659, uint32_t(2)); }); }); set(self, NM(77), t244660, SITE(157696)); t244660; });
(void)({ const Value t244663 = ({ const Value t244661 = self; ({ const Value t244662[] = {w_97510}; invoke(t244661, NM(371), SITE(157697), t244662, uint32_t(1)); }); }); set(self, NM(634), t244663, SITE(157698)); t244663; });
(void)({ const Value t244665 = ({ const Value t244664[] = {get(self, NM(634), SITE(157699))}; construct(G.View_1484, t244664, uint32_t(1)); }); set(self, NM(322), t244665, SITE(157700)); t244665; });
(void)({ const Value t244668 = ({ const Value t244666[] = {({ const Value t244667[] = {w_97510}; call(G.siteOf_3328, undefined, t244667, uint32_t(1)); }), Value(Jround(num(get(self, NM(77), SITE(157701)))))}; construct(G.Cast_3495, t244666, uint32_t(2)); }); set(self, NM(1033), t244668, SITE(157702)); t244668; });
}
}
Value o_97512 = ({ const Value t244669 = get(T4_97509, NM(2237), SITE(157703)); ({ const Value t244670[] = {dt_97503, made(SHAPE(2374), {get(self, NM(77), SITE(157704)), Value(0.0), get(T4_97509, NM(102), SITE(157705)), rate_97511})}; invoke(t244669, NM(397), SITE(157706), t244670, uint32_t(2)); }); });
(void)({ const Value t244675 = ({ const bool t244674 = !truthy(get(self, NM(2123), SITE(157707))); !t244674 ? Value(t244674) : ({ const bool t244673 = !!truthy(race_97505); t244673 ? Value(t244673) : ({ const Value t244671 = G.FAIR_4480; ({ const Value t244672[] = {get(get(T4_97509, NM(2237), SITE(157708)), NM(2879), SITE(157709))}; invoke(t244671, NM(277), SITE(157710), t244672, uint32_t(1)); }); }); }); }); set(self, NM(1159), t244675, SITE(157711)); t244675; });
Value h4_97513 = ({ const Value t244677 = ({ Obj* t244676 = object(4); copyInto(t244676, o_97512); t244676->put(NM(40), Value(0.0)); t244676->put(NM(391), Value(0.0)); t244676->put(NM(453), null); Value{t244676}; }); set(self, NM(120), t244677, SITE(157712)); t244677; });
if (truthy(get(self, NM(1159), SITE(157713)))) {
{
(void)({ const double t244692 = ({ const double t244691 = ({ const double t244690 = ({ const double t244689 = ({ const double t244688 = ({ const double t244687 = ({ const double t244686 = ({ const double t244685 = ({ const double t244684 = ({ const double t244683 = ({ const double t244682 = ({ const double t244681 = ({ const double t244680 = ({ const double t244679 = ({ const double t244678 = 0.0; set(h4_97513, NM(450), Value(t244678), SITE(157714)); t244678; }); set(h4_97513, NM(662), Value(t244679), SITE(157715)); t244679; }); set(h4_97513, NM(2875), Value(t244680), SITE(157716)); t244680; }); set(h4_97513, NM(2902), Value(t244681), SITE(157717)); t244681; }); set(h4_97513, NM(252), Value(t244682), SITE(157718)); t244682; }); set(h4_97513, NM(1674), Value(t244683), SITE(157719)); t244683; }); set(h4_97513, NM(509), Value(t244684), SITE(157720)); t244684; }); set(h4_97513, NM(488), Value(t244685), SITE(157721)); t244685; }); set(h4_97513, NM(1851), Value(t244686), SITE(157722)); t244686; }); set(h4_97513, NM(1179), Value(t244687), SITE(157723)); t244687; }); set(h4_97513, NM(1343), Value(t244688), SITE(157724)); t244688; }); set(h4_97513, NM(1162), Value(t244689), SITE(157725)); t244689; }); set(h4_97513, NM(189), Value(t244690), SITE(157726)); t244690; }); set(h4_97513, NM(1253), Value(t244691), SITE(157727)); t244691; }); set(h4_97513, NM(103), Value(t244692), SITE(157728)); t244692; });
(void)({ const double t244693 = Jmin(num(get(h4_97513, NM(1145), SITE(157729))), 0.25); set(h4_97513, NM(1145), Value(t244693), SITE(157730)); t244693; });
(void)({ const double t244695 = Jmin(num(({ const Value t244694 = get(h4_97513, NM(1178), SITE(157731)); truthy(t244694) ? t244694 : Value(0.0); })), 0.25); set(h4_97513, NM(1178), Value(t244695), SITE(157732)); t244695; });
(void)({ const Value t244697 = ({ const Value t244696[] = {get(h4_97513, NM(273), SITE(157733)), Value((-4.0)), Value(4.0)}; call(G.clamp4_220, undefined, t244696, uint32_t(3)); }); set(h4_97513, NM(273), t244697, SITE(157734)); t244697; });
(void)({ const double t244698 = 0.0; set(h4_97513, NM(84), Value(t244698), SITE(157735)); t244698; });
(void)({ const double t244699 = Jmin(num(get(h4_97513, NM(319), SITE(157736))), 4.0); set(h4_97513, NM(319), Value(t244699), SITE(157737)); t244699; });
(void)({ const double t244700 = 0.0; set(h4_97513, NM(1254), Value(t244700), SITE(157738)); t244700; });
(void)({ const double t244701 = Jmax(num(get(h4_97513, NM(184), SITE(157739))), 2500.0); set(h4_97513, NM(184), Value(t244701), SITE(157740)); t244701; });
}
}
if (truthy(get(self, NM(2123), SITE(157741)))) {
{
(void)({ const double t244702 = Jmin(Jmax(num(get(h4_97513, NM(103), SITE(157742))), 0.16), 0.3); set(h4_97513, NM(103), Value(t244702), SITE(157743)); t244702; });
(void)({ const double t244715 = ({ const double t244714 = ({ const double t244713 = ({ const double t244712 = ({ const double t244711 = ({ const double t244710 = ({ const double t244709 = ({ const double t244708 = ({ const double t244707 = ({ const double t244706 = ({ const double t244705 = ({ const double t244704 = ({ const double t244703 = 0.0; set(h4_97513, NM(1674), Value(t244703), SITE(157744)); t244703; }); set(h4_97513, NM(1254), Value(t244704), SITE(157745)); t244704; }); set(h4_97513, NM(84), Value(t244705), SITE(157746)); t244705; }); set(h4_97513, NM(450), Value(t244706), SITE(157747)); t244706; }); set(h4_97513, NM(2875), Value(t244707), SITE(157748)); t244707; }); set(h4_97513, NM(2902), Value(t244708), SITE(157749)); t244708; }); set(h4_97513, NM(252), Value(t244709), SITE(157750)); t244709; }); set(h4_97513, NM(1179), Value(t244710), SITE(157751)); t244710; }); set(h4_97513, NM(1343), Value(t244711), SITE(157752)); t244711; }); set(h4_97513, NM(1162), Value(t244712), SITE(157753)); t244712; }); set(h4_97513, NM(189), Value(t244713), SITE(157754)); t244713; }); set(h4_97513, NM(1253), Value(t244714), SITE(157755)); t244714; }); set(h4_97513, NM(887), Value(t244715), SITE(157756)); t244715; });
(void)({ const double t244717 = ({ const double t244716 = G.FILM_4350; set(h4_97513, NM(509), Value(t244716), SITE(157757)); t244716; }); set(h4_97513, NM(1851), Value(t244717), SITE(157758)); t244717; });
(void)({ const double t244718 = 0.85; set(h4_97513, NM(488), Value(t244718), SITE(157759)); t244718; });
(void)({ const Value t244720 = ({ const Value t244719[] = {get(h4_97513, NM(273), SITE(157760)), Value((-4.0)), Value(4.0)}; call(G.clamp4_220, undefined, t244719, uint32_t(3)); }); set(h4_97513, NM(273), t244720, SITE(157761)); t244720; });
(void)({ const double t244721 = Jmin(num(get(h4_97513, NM(319), SITE(157762))), 4.0); set(h4_97513, NM(319), Value(t244721), SITE(157763)); t244721; });
(void)({ const double t244722 = Jmax(num(get(h4_97513, NM(184), SITE(157764))), 2500.0); set(h4_97513, NM(184), Value(t244722), SITE(157765)); t244722; });
}
}
if (truthy(({ const Value t244723 = strip5_97504; !truthy(t244723) ? t244723 : get(self, NM(3768), SITE(157766)); }))) {
{
(void)({ const bool t244724 = true; set(self, NM(1159), Value(t244724), SITE(157767)); t244724; });
for (Walk t244725(listed({TX(6947), TX(14187), TX(6948), TX(1746), TX(1760), TX(14188), TX(14189), TX(14190), TX(14191), TX(4613), TX(14192), TX(2142), TX(14193), TX(1608), TX(1794), TX(180), TX(1593), TX(14194), TX(2964), TX(14195), TX(14196), TX(14197), TX(14198), TX(14199), TX(1216), TX(1744), TX(38)})); t244725.next();) { Value k_97515 = t244725.now();
if (truthy(element(h4_97513, k_97515))) {
(void)({ const double t244726 = 0.0; put(h4_97513, k_97515, Value(t244726)); t244726; });
}
}
(void)({ const double t244727 = 17.0; set(h4_97513, NM(104), Value(t244727), SITE(157768)); t244727; });
(void)({ const double t244728 = 900.0; set(h4_97513, NM(184), Value(t244728), SITE(157769)); t244728; });
(void)({ const double t244729 = 0.1; set(h4_97513, NM(365), Value(t244729), SITE(157770)); t244729; });
(void)({ const double t244730 = 1.0; set(h4_97513, NM(186), Value(t244730), SITE(157771)); t244730; });
(void)({ const double t244731 = 1.0; set(h4_97513, NM(249), Value(t244731), SITE(157772)); t244731; });
}
}
double aim2_97514 = ({ Value t244742 = ({ const Value t244732[] = {Value(({ double t244739 = ({ double t244737 = ({ double t244736 = ({ double t244735 = (1.0 - (0.75 * num(({ const Value t244733[] = {get(h4_97513, NM(103), SITE(157773)), Value(0.05), Value(0.8)}; call(G.ease_223, undefined, t244733, uint32_t(3)); })))); (t244735 - (0.5 * num(({ const Value t244734[] = {get(h4_97513, NM(1179), SITE(157774)), Value(0.1), Value(0.8)}; call(G.ease_223, undefined, t244734, uint32_t(3)); })))); }); (t244736 - (0.4 * num(get(h4_97513, NM(1253), SITE(157775))))); }); (t244737 - (0.5 * num(get(h4_97513, NM(189), SITE(157776))))); }); (t244739 - (0.35 * num(({ const Value t244738[] = {Value((-num(get(h4_97513, NM(104), SITE(157777))))), Value(0.0), Value(10.0)}; call(G.ease_223, undefined, t244738, uint32_t(3)); })))); }))}; call(G.clamp4_220, undefined, t244732, uint32_t(1)); }); (num(t244742) * num(({ const Value t244740[] = {Value(1.0), Value(0.8), ({ const Value t244741[] = {get(h4_97513, NM(1145), SITE(157778)), Value(0.3), Value(0.9)}; call(G.ease_223, undefined, t244741, uint32_t(3)); })}; call(G.mix3_221, undefined, t244740, uint32_t(3)); }))); });
(void)({ const Value t244743 = self; const Value t244745 = get(t244743, NM(2818), SITE(157779)); const Value t244746 = add(t244745, Value(({ double t244747 = (Jmax(0.05, aim2_97514) - num(get(self, NM(2818), SITE(157780)))); (t244747 * (1.0 - std::exp(((-num(dt_97503)) / 20.0)))); }))); set(t244743, NM(2818), t244746, SITE(157781)); t244746; });
if (truthy(({ const Value t244752 = send2_97506; !truthy(t244752) ? t244752 : Value((Jmod(({ const Value t244748 = self; const double t244750 = num(get(t244748, NM(115), SITE(157782))); const double t244751 = (t244750 + 1.0); set(t244748, NM(115), Value(t244751), SITE(157783)); t244750; }), 10.0) == 0.0)); }))) {
(void)({ const Value t244753 = self; ({ const Value t244754[] = {send2_97506, strip5_97504}; invoke(t244753, NM(2107), SITE(157784), t244754, uint32_t(2)); }); });
}
return h4_97513;
}
// id 147820
Value w17195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t244786 = ({ const Value t244785 = get(self, NM(3769), SITE(157806)); truthy(t244785) ? t244785 : ({ Value t244784 = G.LANDS2_3320; element(t244784, ({ const Value t244783 = get(get(self, NM(3513), SITE(157807)), NM(49), SITE(157808)); !t244783.none() ? t244783 : ({ Value t244780; t244780 = ({ const Value t244782 = ({ const Value t244781 = get(get(self, NM(3513), SITE(157809)), NM(119), SITE(157810)); if (t244781.none()) goto L244779; get(t244781, NM(78), SITE(157811)); }); if (t244782.none()) goto L244779; get(t244782, NM(49), SITE(157812)); }); L244779: t244780; }); })); }); }); truthy(t244786) ? t244786 : TX(3328); });
}
// clear 148857
Value w17332(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t246424 = ({ const bool t246423 = ({ const bool t246422 = ({ const bool t246421 = false; set(self, NM(2819), Value(t246421), SITE(159270)); t246421; }); set(self, NM(1441), Value(t246422), SITE(159271)); t246422; }); set(self, NM(1732), Value(t246423), SITE(159272)); t246423; }); set(self, NM(101), Value(t246424), SITE(159273)); t246424; });
(void)({ const double t246425 = 0.0; set(self, NM(96), Value(t246425), SITE(159274)); t246425; });
(void)({ const double t246426 = 0.0; set(self, NM(236), Value(t246426), SITE(159275)); t246426; });
(void)({ const Value t246427 = null; set(self, NM(1198), t246427, SITE(159276)); t246427; });
(void)({ const double t246428 = 0.0; set(self, NM(2434), Value(t246428), SITE(159277)); t246428; });
(void)({ const double t246429 = 0.05; set(self, NM(135), Value(t246429), SITE(159278)); t246429; });
(void)({ const double t246430 = 0.5; set(self, NM(3782), Value(t246430), SITE(159279)); t246430; });
(void)({ const double t246431 = 0.0; set(self, NM(854), Value(t246431), SITE(159280)); t246431; });
(void)({ const double t246432 = 0.0; set(self, NM(122), Value(t246432), SITE(159281)); t246432; });
(void)({ const Value t246433 = null; set(self, NM(3783), t246433, SITE(159282)); t246433; });
(void)({ const bool t246435 = ({ const bool t246434 = false; set(self, NM(3784), Value(t246434), SITE(159283)); t246434; }); set(self, NM(1377), Value(t246435), SITE(159284)); t246435; });
(void)({ const double t246436 = 0.0; set(self, NM(1639), Value(t246436), SITE(159285)); t246436; });
return undefined;
}
// clamp25 149131
Value w17346(const Call& c) { (void)c;     Value x_98359 = c[0]; Value t246799 = c[1]; if (t246799.undef()) t246799 = Value(0.0); Value a2_98360 = t246799; Value t246800 = c[2]; if (t246800.undef()) t246800 = Value(1.0); Value b_98361 = t246800; 
return (less(x_98359, a2_98360, 0) ? a2_98360 : (less(x_98359, b_98361, 1) ? b_98361 : x_98359));
}
// today 149223
Value w17355(const Call& c) { (void)c;      
Value d_98401 = construct(global(NM(511), SITE(159714)), nullptr, uint32_t(0));
return Value(Jround(((num(d_98401) - num(({ const Value t246892[] = {({ const Value t246893 = d_98401; invoke(t246893, NM(3790), SITE(159715), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(511), SITE(159716)), t246892, uint32_t(3)); }))) / 86400000.0)));
}
// step 149608
Value w17401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98493 = c[0]; Value dt_98494 = c[1]; 
(void)({ const Value t247347 = self; invoke(t247347, NM(567), SITE(160305), nullptr, uint32_t(0)); });
if (truthy(({ const Value t247351 = ({ const bool t247348 = !truthy(get(self, NM(1698), SITE(160306))); !t247348 ? Value(t247348) : get(self, NM(1472), SITE(160307)); }); !truthy(t247351) ? t247351 : Value(!truthy(({ const Value t247349 = get(self, NM(1472), SITE(160308)); ({ const Value t247350[] = {dt_98494}; invoke(t247349, NM(458), SITE(160309), t247350, uint32_t(1)); }); }))); }))) {
(void)({ const Value t247352 = self; invoke(t247352, NM(2371), SITE(160310), nullptr, uint32_t(0)); });
}
(void)({ const Value t247353 = self; invoke(t247353, NM(371), SITE(160311), nullptr, uint32_t(0)); });
if (truthy(({ const Value t247355 = get(self, NM(387), SITE(160312)); !truthy(t247355) ? t247355 : Value(({ Value t247354 = get(self, NM(2337), SITE(160313)); !equal(t247354, get(self, NM(49), SITE(160314))); })); }))) {
{
(void)({ const Value t247356 = get(self, NM(49), SITE(160315)); set(self, NM(2337), t247356, SITE(160316)); t247356; });
Value n3_98511 = get(self, NM(387), SITE(160317));
(void)({ const Value t247357[] = {({ const Value t247363 = ({ const Value t247362 = element(n3_98511, ({ Value t247359; t247359 = ({ const Value t247361 = get(({ Value t247360 = G.LANDS_3184; element(t247360, get(get(self, NM(179), SITE(160318)), NM(78), SITE(160319))); }), NM(583), SITE(160320)); if (t247361.none()) goto L247358; get(t247361, NM(584), SITE(160321)); }); L247358: t247359; })); truthy(t247362) ? t247362 : element(n3_98511, get(self, NM(49), SITE(160322))); }); truthy(t247363) ? t247363 : get(n3_98511, NM(536), SITE(160323)); })}; call(G.useHorns_740, undefined, t247357, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2373), SITE(160324)), null)) {
(void)f1745();
}
Value q2_98495 = ({ const Value t247367 = ({ const Value t247364[] = {Value(({ Value t247366 = get(t_98493, NM(122), SITE(160325)); (num(t247366) - num(({ const Value t247365 = get(self, NM(2373), SITE(160326)); !t247365.none() ? t247365 : get(t_98493, NM(122), SITE(160327)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp26_4530, undefined, t247364, uint32_t(3)); }); truthy(t247367) ? t247367 : Value(0.0); });
(void)({ const Value t247370 = (truthy(({ const Value t247368 = global(NM(1041), SITE(160330)); ({ const Value t247369[] = {get(t_98493, NM(122), SITE(160331))}; invoke(t247368, NM(1220), SITE(160332), t247369, uint32_t(1)); }); })) ? get(t_98493, NM(122), SITE(160328)) : get(self, NM(2373), SITE(160329))); set(self, NM(2373), t247370, SITE(160333)); t247370; });
(void)({ const Value t247371 = self; const Value t247373 = get(t247371, NM(123), SITE(160334)); const Value t247374 = add(t247373, ({ const Value t247377 = ({ const Value t247376 = self; Value t247375 = get(t247376, NM(818), SITE(160335)); if (!truthy(t247375)) { t247375 = construct(G.Beat2_4514, nullptr, uint32_t(0)); set(t247376, NM(818), t247375, SITE(160336)); } t247375; }); ({ const Value t247378[] = {dt_98494, q2_98495}; invoke(t247377, NM(397), SITE(160337), t247378, uint32_t(2)); }); })); set(t247371, NM(123), t247374, SITE(160338)); t247374; });
Value a2_98496 = get(self, NM(1752), SITE(160339)); Value v_98497 = ({ const Value t247380 = ({ const Value t247379 = get(t_98493, NM(1400), SITE(160340)); !t247379.none() ? t247379 : Value((num(get(t_98493, NM(1824), SITE(160341))) / 3.6)); }); truthy(t247380) ? t247380 : Value(0.0); }); Value i_98498 = ({ const Value t247381 = get(self, NM(3520), SITE(160342)); invoke(t247381, NM(928), SITE(160343), nullptr, uint32_t(0)); });
(void)({ const Value t247382 = self; ({ const Value t247383[] = {v_98497, dt_98494}; invoke(t247382, NM(3321), SITE(160344), t247383, uint32_t(2)); }); });
(void)({ const Value t247384 = self; const Value t247386 = get(t247384, NM(1752), SITE(160345)); const Value t247387 = add(t247386, Value((num(v_98497) * num(q2_98495)))); set(t247384, NM(1752), t247387, SITE(160346)); t247387; });
(void)({ const Value t247388 = self; const Value t247390 = get(t247388, NM(2569), SITE(160347)); const Value t247391 = add(t247390, Value((std::fabs(num(v_98497)) * num(q2_98495)))); set(t247388, NM(2569), t247391, SITE(160348)); t247391; });
if (!equal(get(self, NM(329), SITE(160349)), i_98498)) {
{
(void)({ const Value t247392 = i_98498; set(self, NM(329), t247392, SITE(160350)); t247392; });
(void)({ const Value t247393 = ({ 0.0; undefined; }); set(self, NM(1393), t247393, SITE(160351)); t247393; });
(void)({ const Value t247394 = get(self, NM(1983), SITE(160352)); ({ const Value t247395[] = {i_98498, ({ Obj* t247396 = object(2); copyInto(t247396, ({ const Value t247397 = get(self, NM(3520), SITE(160353)); invoke(t247397, NM(2206), SITE(160354), nullptr, uint32_t(0)); })); t247396->put(NM(1430), null); Value{t247396}; })}; invoke(t247394, NM(2310), SITE(160355), t247395, uint32_t(2)); }); });
}
}
(void)({ const Value t247398 = get(self, NM(1983), SITE(160356)); ({ const Value t247399[] = {t_98493, dt_98494, get(self, NM(1752), SITE(160357))}; invoke(t247398, NM(397), SITE(160358), t247399, uint32_t(3)); }); });
(void)({ const Value t247400 = self; ({ const Value t247401[] = {t_98493, dt_98494, i_98498}; invoke(t247400, NM(3798), SITE(160359), t247401, uint32_t(3)); }); });
(void)({ const Value t247402 = self; const Value t247404 = get(t247402, NM(539), SITE(160360)); const Value t247405 = add(t247404, Value(((num(({ const Value t247406 = get(t_98493, NM(2546), SITE(160361)); truthy(t247406) ? t247406 : get(t_98493, NM(1824), SITE(160362)); })) / 3.6) * num(q2_98495)))); set(t247402, NM(539), t247405, SITE(160363)); t247405; });
Value rate_98499 = ({ Value t247407 = get(self, NM(119), SITE(160364)); Value t247408 = get(get(self, NM(179), SITE(160365)), NM(480), SITE(160366)); f1758(t247407, t247408, get(self, NM(102), SITE(160367))); });
(void)({ const Value t247410 = ({ const Value t247409[] = {get(self, NM(102), SITE(160368)), rate_98499, dt_98494}; call(G.clock2_671, undefined, t247409, uint32_t(3)); }); set(self, NM(102), t247410, SITE(160369)); t247410; });
(void)({ const Value t247411 = get(self, NM(2237), SITE(160370)); ({ const Value t247412[] = {dt_98494, made(SHAPE(2374), {get(self, NM(1752), SITE(160371)), v_98497, get(self, NM(102), SITE(160372)), rate_98499})}; invoke(t247411, NM(397), SITE(160373), t247412, uint32_t(2)); }); });
Value tank3_98500 = ({ const Value t247413 = get(self, NM(3520), SITE(160374)); invoke(t247413, NM(518), SITE(160375), nullptr, uint32_t(0)); }); double left_98501 = (num(tank3_98500) - num(get(t_98493, NM(2375), SITE(160376)))); double space2_98502 = Jmax(0.0, Jmin(left_98501, ({ Value t247416 = ({ const Value t247414 = (less(get(self, NM(2097), SITE(160378)), Value(0.0), 1) ? get(self, NM(1347), SITE(160377)) : Value(left_98501)); set(self, NM(1347), t247414, SITE(160379)); t247414; }); (num(t247416) - num(({ const Value t247415 = get(self, NM(2097), SITE(160380)); truthy(t247415) ? t247415 : Value(0.0); }))); })));
if ((left_98501 > 0.6)) {
(void)({ const bool t247417 = false; set(self, NM(3799), Value(t247417), SITE(160381)); t247417; });
} else {
if (((space2_98502 < 0.05) || !less(get(self, NM(1168), SITE(160382)), Value(0.0), 1))) {
(void)({ const bool t247418 = true; set(self, NM(3799), Value(t247418), SITE(160383)); t247418; });
}
}
Value D9_98503 = get(self, NM(881), SITE(160384)); Value booked_98504 = get(D9_98503, NM(363), SITE(160385)); Value next3_98505 = get(D9_98503, NM(494), SITE(160386)); Value inside12_98506 = get(D9_98503, NM(431), SITE(160387)); Value pressed2_98507 = ({ const Value t247420 = ({ const Value t247419 = get(self, NM(517), SITE(160388)); truthy(t247419) ? t247419 : get(self, NM(2376), SITE(160389)); }); !truthy(t247420) ? t247420 : Value(!truthy(get(D9_98503, NM(1198), SITE(160390)))); }); Value f3_98508 = ({ const Value t247436 = ({ const Value t247421 = D9_98503; ({ const Value t247422[] = {made(SHAPE(2414), {Value((0.95 * ({ double t247427 = (1.0 - (0.32 * num(({ const Value t247423[] = {({ const Value t247424 = get(self, NM(3800), SITE(160391)); truthy(t247424) ? t247424 : Value(0.0); })}; call(G.clamp26_4530, undefined, t247423, uint32_t(1)); })))); (t247427 - (0.5 * num(({ const Value t247425[] = {({ const Value t247426 = get(self, NM(3801), SITE(160392)); truthy(t247426) ? t247426 : Value(0.0); })}; call(G.clamp26_4530, undefined, t247425, uint32_t(1)); })))); }))), get(self, NM(1752), SITE(160393)), v_98497, q2_98495, ({ const Value t247428 = get(self, NM(517), SITE(160394)); truthy(t247428) ? t247428 : get(self, NM(2376), SITE(160395)); }), ({ const Value t247429 = get(t_98493, NM(549), SITE(160396)); !t247429.none() ? t247429 : Value(1.0); }), Value((truthy(get(self, NM(3799), SITE(160397))) ? 0.0 : space2_98502)), tank3_98500, Value((truthy(({ Value t247431; t247431 = ({ const Value t247433 = get(({ const Value t247432 = get(self, NM(3520), SITE(160398)); invoke(t247432, NM(3802), SITE(160399), nullptr, uint32_t(0)); }), NM(2323), SITE(160400)); if (t247433.none()) goto L247430; get(t247433, NM(881), SITE(160401)); }); L247430: t247431; })) ? 1.0 : 0.0)), Value(less(get(t_98493, NM(2385), SITE(160402)), Value(30.0), 0)), lengthOf(element(G.ART_1313, i_98498), SITE(160403)), ({ const Value t247435 = get(({ const Value t247434[] = {get(self, NM(119), SITE(160404))}; call(G.liveOf_1737, undefined, t247434, uint32_t(1)); }), NM(1397), SITE(160405)); invoke(t247435, NM(977), SITE(160406), nullptr, uint32_t(0)); })})}; invoke(t247421, NM(397), SITE(160407), t247422, uint32_t(1)); }); }); set(self, NM(441), t247436, SITE(160408)); t247436; });
(void)({ a2_98496; undefined; });
(void)({ const Value t247437 = tank3_98500; set(self, NM(518), t247437, SITE(160409)); t247437; });
(void)({ const double t247439 = (less(get(f3_98508, NM(521), SITE(160411)), Value(0.0), 1) ? 1.8 : Jmax(0.0, (num(({ const Value t247438 = get(self, NM(1168), SITE(160410)); truthy(t247438) ? t247438 : Value(0.0); })) - num(dt_98494)))); set(self, NM(1168), Value(t247439), SITE(160412)); t247439; });
(void)({ const bool t247440 = false; set(self, NM(2376), Value(t247440), SITE(160413)); t247440; });
{
Value lit6_98512 = ({ const Value t247443 = ({ const Value t247442 = ({ const Value t247441 = get(self, NM(3803), SITE(160414)); !truthy(t247441) ? t247441 : Value((std::fabs(num(v_98497)) > 0.3)); }); !truthy(t247442) ? t247442 : Value(!less(get(t_98493, NM(1392), SITE(160415)), Value(0.0), 2)); }); !truthy(t247443) ? t247443 : Value((Jmod(num(get(self, NM(123), SITE(160416))), 0.76) < 0.38)); });
if (!equal(lit6_98512, Value(!!truthy(get(self, NM(3804), SITE(160417)))))) {
{
(void)({ const Value t247444 = lit6_98512; set(self, NM(3804), t247444, SITE(160418)); t247444; });
(void)({ const Value t247445 = get(self, NM(3520), SITE(160419)); ({ const Value t247446[] = {TX(2725), made(SHAPE(1048), {Value(122.0), Value((truthy(lit6_98512) ? 1.0 : 0.0))})}; invoke(t247445, NM(2313), SITE(160420), t247446, uint32_t(2)); }); });
}
}
}
{
Value g_98513 = ({ const Value t247447 = get(self, NM(3520), SITE(160421)); invoke(t247447, NM(3802), SITE(160422), nullptr, uint32_t(0)); }); Value lead_98514 = ({ const Value t247448[] = {D9_98503, get(({ const Value t247449[] = {get(self, NM(119), SITE(160423))}; call(G.liveOf_1737, undefined, t247449, uint32_t(1)); }), NM(583), SITE(160424)), v_98497}; call(G.keepRight_4493, undefined, t247448, uint32_t(3)); }); Value a__98515 = ({ const Value t247452 = ({ const Value t247451 = self; Value t247450 = get(t247451, NM(3805), SITE(160425)); if (!truthy(t247450)) { t247450 = construct(G.Aid_4509, nullptr, uint32_t(0)); set(t247451, NM(3805), t247450, SITE(160426)); } t247450; }); ({ const Value t247453[] = {(!truthy(get(self, NM(922), SITE(160443))) ? made(SHAPE(2415), {v_98497, q2_98495, D9_98503, lead_98514, Value(less(({ Value t247455; t247455 = ({ const Value t247456 = get(g_98513, NM(2323), SITE(160427)); if (t247456.none()) goto L247454; get(t247456, NM(79), SITE(160428)); }); L247454: t247455; }), Value(0.0), 1)), get(g_98513, NM(1860), SITE(160429)), get(g_98513, NM(535), SITE(160430)), get(get(g_98513, NM(2323), SITE(160431)), NM(82), SITE(160432)), Value(less(get(get(g_98513, NM(2323), SITE(160433)), NM(1688), SITE(160434)), Value(0.0), 1)), get(t_98493, NM(35), SITE(160435)), get(t_98493, NM(0), SITE(160436)), get(({ const Value t247457 = get(self, NM(3520), SITE(160437)); invoke(t247457, NM(2206), SITE(160438), nullptr, uint32_t(0)); }), NM(1858), SITE(160439)), get(t_98493, NM(1839), SITE(160440)), get(t_98493, NM(2384), SITE(160441)), get(t_98493, NM(2378), SITE(160442))}) : made(SHAPE(2416), {made(SHAPE(2417), {null})}))}; invoke(t247452, NM(397), SITE(160444), t247453, uint32_t(1)); }); });
Value a3_98516 = a__98515;
Value T4_98517 = get(({ const Value t247458[] = {get(self, NM(119), SITE(160445))}; call(G.liveOf_1737, undefined, t247458, uint32_t(1)); }), NM(583), SITE(160446));
(void)({ const bool t247459 = false; set(T4_98517, NM(2740), Value(t247459), SITE(160447)); t247459; });
if (((((!truthy(a3_98516) && equal(({ Value t247461; t247461 = ({ const Value t247462 = get(g_98513, NM(2323), SITE(160448)); if (t247462.none()) goto L247460; get(t247462, NM(79), SITE(160449)); }); L247460: t247461; }), Value(0.0))) && !truthy(get(self, NM(922), SITE(160450)))) && !truthy(get(D9_98503, NM(363), SITE(160451)))) && !truthy(get(D9_98503, NM(431), SITE(160452))))) {
{
Value e_98518 = ({ const Value t247465 = ({ const Value t247464 = self; Value t247463 = get(t247464, NM(3806), SITE(160453)); if (!truthy(t247463)) { t247463 = construct(G.Ease_4510, nullptr, uint32_t(0)); set(t247464, NM(3806), t247463, SITE(160454)); } t247463; }); ({ const Value t247466[] = {made(SHAPE(2418), {v_98497, q2_98495, (truthy(({ const bool t247469 = less(v_98497, Value(0.5), 1); t247469 ? Value(t247469) : get(get(self, NM(3806), SITE(160457)), NM(101), SITE(160458)); })) ? ({ const Value t247467 = T4_98517; ({ const Value t247468[] = {get(self, NM(1752), SITE(160455))}; invoke(t247467, NM(3807), SITE(160456), t247468, uint32_t(1)); }); }) : null), get(g_98513, NM(1860), SITE(160459)), get(g_98513, NM(535), SITE(160460)), get(t_98493, NM(2378), SITE(160461)), get(get(g_98513, NM(2323), SITE(160462)), NM(82), SITE(160463)), get(t_98493, NM(35), SITE(160464)), get(t_98493, NM(0), SITE(160465)), get(({ const Value t247470 = get(self, NM(3520), SITE(160466)); invoke(t247470, NM(2206), SITE(160467), nullptr, uint32_t(0)); }), NM(1858), SITE(160468)), get(t_98493, NM(1839), SITE(160469)), get(t_98493, NM(2384), SITE(160470))})}; invoke(t247465, NM(397), SITE(160471), t247466, uint32_t(1)); }); });
(void)({ const bool t247471 = !!truthy(e_98518); set(T4_98517, NM(2740), Value(t247471), SITE(160472)); t247471; });
(void)(a3_98516 = e_98518);
Value F6_98519 = ({ const Value t247473 = self; Value t247472 = get(t247473, NM(2413), SITE(160473)); if (!truthy(t247472)) { t247472 = construct(G.Follow_4513, nullptr, uint32_t(0)); set(t247473, NM(2413), t247472, SITE(160474)); } t247472; });
if (!truthy(a3_98516)) {
(void)(a3_98516 = ({ const Value t247474 = F6_98519; ({ const Value t247475[] = {made(SHAPE(2419), {v_98497, q2_98495, (truthy(({ const bool t247480 = less(v_98497, Value(0.5), 1); t247480 ? Value(t247480) : ({ const Value t247479 = get(F6_98519, NM(101), SITE(160479)); !truthy(t247479) ? t247479 : Value(less(get(F6_98519, NM(1377), SITE(160480)), Value(0.0), 1)); }); })) ? ({ const Value t247476[] = {(less(v_98497, Value(23.0), 0) ? ({ const Value t247477 = T4_98517; invoke(t247477, NM(924), SITE(160475), nullptr, uint32_t(0)); }) : null), ((less(get(t_98493, NM(2378), SITE(160477)), Value(0.0), 1) || less(get(F6_98519, NM(1377), SITE(160478)), Value(0.0), 1)) ? ({ const Value t247478 = T4_98517; invoke(t247478, NM(1014), SITE(160476), nullptr, uint32_t(0)); }) : null)}; call(G.ahead2_4511, undefined, t247476, uint32_t(2)); }) : null), get(g_98513, NM(1860), SITE(160481)), get(g_98513, NM(535), SITE(160482)), get(t_98493, NM(2378), SITE(160483)), get(t_98493, NM(544), SITE(160484)), get(t_98493, NM(535), SITE(160485)), ({ Value t247482; t247482 = ({ const Value t247483 = get(self, NM(3520), SITE(160486)); const Value t247484 = get(t247483, NM(1642), SITE(160487)); if (t247484.none()) goto L247481; call(t247484, t247483, nullptr, uint32_t(0)); }); L247481: t247482; })})}; invoke(t247474, NM(397), SITE(160488), t247475, uint32_t(1)); }); }));
} else {
(void)({ const Value t247485 = F6_98519; invoke(t247485, NM(458), SITE(160489), nullptr, uint32_t(0)); });
}
(void)({ const Value t247486 = get(F6_98519, NM(1394), SITE(160490)); set(self, NM(3808), t247486, SITE(160491)); t247486; });
(void)({ const Value t247487 = get(F6_98519, NM(101), SITE(160492)); set(T4_98517, NM(1984), t247487, SITE(160493)); t247487; });
(void)({ const Value t247490 = ({ const Value t247489 = ({ const Value t247488 = get(t_98493, NM(2378), SITE(160494)); truthy(t247488) ? t247488 : get(F6_98519, NM(1377), SITE(160495)); }); truthy(t247489) ? t247489 : Value(0.0); }); set(T4_98517, NM(2765), t247490, SITE(160496)); t247490; });
}
} else {
{
(void)({ Value t247492; t247492 = ({ const Value t247493 = get(self, NM(2413), SITE(160497)); if (t247493.none()) goto L247491; invoke(t247493, NM(178), SITE(160498), nullptr, uint32_t(0)); }); L247491: t247492; });
(void)({ const double t247494 = 0.0; set(self, NM(3808), Value(t247494), SITE(160499)); t247494; });
(void)({ const bool t247495 = false; set(T4_98517, NM(1984), Value(t247495), SITE(160500)); t247495; });
(void)({ const Value t247497 = ({ const Value t247496 = get(t_98493, NM(2378), SITE(160501)); truthy(t247496) ? t247496 : Value(0.0); }); set(T4_98517, NM(2765), t247497, SITE(160502)); t247497; });
}
}
(void)({ const Value t247498 = a3_98516; set(self, NM(3809), t247498, SITE(160503)); t247498; });
(void)({ Value t247500; t247500 = ({ const Value t247501 = get(self, NM(3520), SITE(160504)); const Value t247502 = get(t247501, NM(3809), SITE(160505)); if (t247502.none()) goto L247499; ({ const Value t247503[] = {a3_98516}; call(t247502, t247501, t247503, uint32_t(1)); }); }); L247499: t247500; });
}
(void)({ const Value t247504 = self; ({ const Value t247505[] = {t_98493, v_98497, made(SHAPE(2420), {booked_98504, next3_98505, inside12_98506, pressed2_98507})}; invoke(t247504, NM(80), SITE(160506), t247505, uint32_t(3)); }); });
if (less(get(f3_98508, NM(521), SITE(160507)), Value(0.0), 1)) {
{
if (!less(get(self, NM(2097), SITE(160508)), Value(0.0), 1)) {
(void)({ const Value t247506 = get(t_98493, NM(2375), SITE(160509)); set(self, NM(2744), t247506, SITE(160510)); t247506; });
}
(void)({ const Value t247507 = self; const Value t247509 = get(t247507, NM(2097), SITE(160511)); const Value t247510 = add(t247509, get(f3_98508, NM(521), SITE(160512))); set(t247507, NM(2097), t247510, SITE(160513)); t247510; });
(void)({ const Value t247513 = ({ Value t247512 = ({ const Value t247511 = get(self, NM(3812), SITE(160514)); truthy(t247511) ? t247511 : Value(0.0); }); add(t247512, get(f3_98508, NM(521), SITE(160515))); }); set(self, NM(3812), t247513, SITE(160516)); t247513; });
if (less(get(self, NM(3812), SITE(160517)), Value(0.15), 1)) {
{
(void)({ const Value t247514 = get(self, NM(3520), SITE(160518)); ({ const Value t247515[] = {TX(40), made(SHAPE(1064), {get(self, NM(3812), SITE(160519))})}; invoke(t247514, NM(2313), SITE(160520), t247515, uint32_t(2)); }); });
(void)({ const double t247516 = 0.0; set(self, NM(3812), Value(t247516), SITE(160521)); t247516; });
}
}
}
} else {
{
if (less(get(self, NM(3812), SITE(160522)), Value(0.0), 1)) {
{
(void)({ const Value t247517 = get(self, NM(3520), SITE(160523)); ({ const Value t247518[] = {TX(40), made(SHAPE(1064), {get(self, NM(3812), SITE(160524))})}; invoke(t247517, NM(2313), SITE(160525), t247518, uint32_t(2)); }); });
(void)({ const double t247519 = 0.0; set(self, NM(3812), Value(t247519), SITE(160526)); t247519; });
}
}
if (((std::fabs(num(v_98497)) > 1.0) || !truthy(({ const Value t247520 = regex(TX(14219), ""); ({ const Value t247521[] = {get(f3_98508, NM(520), SITE(160527))}; invoke(t247520, NM(210), SITE(160528), t247521, uint32_t(1)); }); })))) {
(void)({ const double t247522 = 0.0; set(self, NM(2097), Value(t247522), SITE(160529)); t247522; });
}
}
}
double see3_98509 = (less(v_98497, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_98508, NM(520), SITE(160530)), TX(41)) || equal(get(f3_98508, NM(520), SITE(160531)), TX(657))) || equal(get(f3_98508, NM(520), SITE(160532)), TX(658))) || equal(get(f3_98508, NM(520), SITE(160533)), TX(656))) ? 0.44 : 0.34));
(void)({ const Value t247523 = self; const Value t247525 = get(t247523, NM(53), SITE(160534)); const Value t247526 = add(t247525, Value(({ double t247527 = (see3_98509 - num(get(self, NM(53), SITE(160535)))); (t247527 * (1.0 - std::exp(((-num(dt_98494)) * 1.1)))); }))); set(t247523, NM(53), t247526, SITE(160536)); t247526; });
{
Value A3_98520 = element(G.ART_1313, i_98498); Value w_98521 = ({ const Value t247528 = get(get(self, NM(77), SITE(160537)), NM(4), SITE(160538)); truthy(t247528) ? t247528 : Value(440.0); });
(void)({ const Value t247529 = dt_98494; set(self, NM(3813), t247529, SITE(160539)); t247529; });
(void)({ const Value t247530 = get(self, NM(1337), SITE(160540)); ({ const Value t247531[] = {t_98493, dt_98494, made(SHAPE(2421), {get(self, NM(53), SITE(160541)), Value(Jmin(0.25, ((num(lengthOf(A3_98520, SITE(160542))) * 7.0) / num(w_98521)))), Value((Jmin(0.3, ((num(lengthOf(A3_98520, SITE(160543))) * 7.0) / num(w_98521))) + 0.04)), get(element(get(A3_98520, NM(580), SITE(160544)), 0.0), NM(126), SITE(160545)), get(self, NM(65), SITE(160546)), get(self, NM(293), SITE(160547)), ({ Value t247533; t247533 = ({ const Value t247534 = get(self, NM(1967), SITE(160548)); if (t247534.none()) goto L247532; get(t247534, NM(2212), SITE(160549)); }); L247532: t247533; })})}; invoke(t247530, NM(397), SITE(160550), t247531, uint32_t(3)); }); });
(void)({ Value t247540 = get(self, NM(1983), SITE(160553)); ({ const Value t247539 = ({ const Value t247538 = ({ Value t247536; t247536 = ({ const Value t247537 = get(self, NM(1967), SITE(160551)); if (t247537.none()) goto L247535; get(t247537, NM(636), SITE(160552)); }); L247535: t247536; }); truthy(t247538) ? t247538 : Value(0.0); }); set(t247540, NM(3474), t247539, SITE(160554)); t247539; }); });
}
Value live3_98510 = ({ const Value t247541[] = {get(self, NM(119), SITE(160555))}; call(G.liveOf_1737, undefined, t247541, uint32_t(1)); });
if (({ Value t247542 = get(get(live3_98510, NM(871), SITE(160556)), NM(2849), SITE(160557)); !equal(t247542, get(self, NM(3814), SITE(160558))); })) {
{
(void)({ Value t247546 = get(live3_98510, NM(871), SITE(160562)); ({ const Value t247545 = ({ const Value t247543 = get(get(self, NM(3520), SITE(160559)), NM(1516), SITE(160560)); ({ const Value t247544[] = {TX(14101), Value(object())}; invoke(t247543, NM(176), SITE(160561), t247544, uint32_t(2)); }); }); set(t247546, NM(1890), t247545, SITE(160563)); t247545; }); });
(void)({ Value t247550 = get(live3_98510, NM(871), SITE(160566)); ({ const Value t247549 = ({ const Value t247548 = self; Value t247547 = get(t247548, NM(3814), SITE(160564)); if (!truthy(t247547)) { t247547 = Value(function(w17402, "", 1, {self}, 2)); set(t247548, NM(3814), t247547, SITE(160565)); } t247547; }); set(t247550, NM(2849), t247549, SITE(160567)); t247549; }); });
}
}
(void)({ const Value t247551 = get(live3_98510, NM(871), SITE(160568)); set(self, NM(871), t247551, SITE(160569)); t247551; });
{
Value k_98523 = get(get(get(live3_98510, NM(583), SITE(160570)), NM(976), SITE(160571)), NM(1700), SITE(160572));
if (truthy(({ const Value t247552 = k_98523; !truthy(t247552) ? t247552 : Value(!equal(k_98523, get(self, NM(3815), SITE(160573)))); }))) {
{
(void)({ const Value t247553 = k_98523; set(self, NM(3815), t247553, SITE(160574)); t247553; });
(void)({ const Value t247554 = get(self, NM(3520), SITE(160575)); ({ const Value t247555[] = {TX(2725), made(SHAPE(1048), {Value(117.0), Value(({ Value t247556 = get(k_98523, NM(84), SITE(160576)); (num(t247556) * (3.0 + (8.0 * num(get(k_98523, NM(1305), SITE(160577)))))); }))})}; invoke(t247554, NM(2313), SITE(160578), t247555, uint32_t(2)); }); });
(void)({ const Value t247557 = get(self, NM(1337), SITE(160579)); ({ const Value t247558[] = {Value((1.0 + (2.2 * num(get(k_98523, NM(1305), SITE(160580))))))}; invoke(t247557, NM(856), SITE(160581), t247558, uint32_t(1)); }); });
if (truthy(get(self, NM(1967), SITE(160582)))) {
(void)({ Value t247560 = get(self, NM(1967), SITE(160584)); ({ const Value t247559 = get(k_98523, NM(1305), SITE(160583)); set(t247560, NM(1700), t247559, SITE(160585)); t247559; }); });
}
}
}
}
for (Walk t247561(listed({get(get(live3_98510, NM(583), SITE(160586)), NM(1334), SITE(160587)), get(get(live3_98510, NM(490), SITE(160588)), NM(1334), SITE(160589)), get(live3_98510, NM(1334), SITE(160590))})); t247561.next();) { Value l_98524 = t247561.now();
while (truthy(lengthOf(l_98524, SITE(160591)))) {
(void)({ const Value t247562 = get(self, NM(1334), SITE(160592)); ({ const Value t247563[] = {({ const Value t247564 = l_98524; invoke(t247564, NM(242), SITE(160593), nullptr, uint32_t(0)); })}; invoke(t247562, NM(2), SITE(160594), t247563, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1334), SITE(160595)), SITE(160596)), Value(40.0), 1)) {
(void)({ const Value t247565 = get(self, NM(1334), SITE(160597)); invoke(t247565, NM(242), SITE(160598), nullptr, uint32_t(0)); });
}
(void)({ const Value t247566 = get(get(live3_98510, NM(583), SITE(160599)), NM(197), SITE(160600)); set(self, NM(197), t247566, SITE(160601)); t247566; });
if ((Jmod(({ const Value t247567 = self; const double t247569 = num(get(t247567, NM(115), SITE(160602))); const double t247570 = (t247569 + 1.0); set(t247567, NM(115), Value(t247570), SITE(160603)); t247569; }), 3.0) == 0.0)) {
{
Value c2_98525 = ({ const Value t247573 = ({ const Value t247571 = get(self, NM(119), SITE(160604)); ({ const Value t247572[] = {get(self, NM(1752), SITE(160605)), get(self, NM(102), SITE(160606))}; invoke(t247571, NM(397), SITE(160607), t247572, uint32_t(2)); }); }); set(self, NM(120), t247573, SITE(160608)); t247573; });
(void)({ const Value t247574 = get(self, NM(3520), SITE(160609)); ({ const Value t247575[] = {TX(2780), made(SHAPE(2422), {element(c2_98525, 0.0), element(c2_98525, 1.0), element(c2_98525, 2.0), element(c2_98525, 3.0), element(c2_98525, 4.0)})}; invoke(t247574, NM(2313), SITE(160610), t247575, uint32_t(2)); }); });
{
Value e_98526 = ({ Value t247576 = get(self, NM(119), SITE(160611)); f4797(t247576, get(self, NM(1752), SITE(160612))); }); Value o_98527 = ({ const Value t247578 = self; Value t247577 = get(t247578, NM(199), SITE(160613)); if (!truthy(t247577)) { t247577 = Value(array()); set(t247578, NM(199), t247577, SITE(160614)); } t247577; });
if (truthy(({ const bool t247581 = (Jmod(num(get(self, NM(115), SITE(160615))), 60.0) == 1.0); t247581 ? Value(t247581) : ({ const Value t247579 = e_98526; ({ const Value t247580[] = {Value(function(w17403, "", 2, {o_98527}, 2))}; invoke(t247579, NM(55), SITE(160616), t247580, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t247582 = e_98526; set(self, NM(199), t247582, SITE(160617)); t247582; });
(void)({ const Value t247583 = get(self, NM(3520), SITE(160618)); ({ const Value t247584[] = {TX(5007), made(SHAPE(1066), {element(e_98526, 0.0), element(e_98526, 1.0), element(e_98526, 2.0), element(e_98526, 3.0)})}; invoke(t247583, NM(2313), SITE(160619), t247584, uint32_t(2)); }); });
}
}
if (truthy(element(e_98526, 4.0))) {
(void)({ const Value t247585 = get(self, NM(3520), SITE(160620)); ({ const Value t247586[] = {TX(2725), made(SHAPE(1048), {Value(126.0), Value(({ Value t247590 = element(e_98526, 4.0); (num(t247590) - ({ Value t247589 = ({ double t247588 = ({ Value t247587 = get(self, NM(1752), SITE(160621)); Jmod(num(t247587), num(element(e_98526, 4.0))); }); add(Value(t247588), element(e_98526, 4.0)); }); Jmod(num(t247589), num(element(e_98526, 4.0))); })); }))})}; invoke(t247585, NM(2313), SITE(160622), t247586, uint32_t(2)); }); });
}
}
if ((Jmod(num(get(self, NM(115), SITE(160623))), 600.0) == 1.0)) {
(void)({ const Value t247591 = self; invoke(t247591, NM(1216), SITE(160624), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(115), SITE(160625))), 6.0) == 1.0)) {
(void)({ const Value t247592 = get(self, NM(2237), SITE(160626)); ({ const Value t247593[] = {Value(function(w17404, "", 2, {self}, 2)), made(SHAPE(2423), {Value((truthy(({ const Value t247594 = regex(TX(14220), ""); ({ const Value t247595[] = {get(f3_98508, NM(520), SITE(160627))}; invoke(t247594, NM(210), SITE(160628), t247595, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t247596 = get(self, NM(3520), SITE(160629)); invoke(t247596, NM(3802), SITE(160630), nullptr, uint32_t(0)); }), NM(422), SITE(160631)), Value(0.0)))})}; invoke(t247592, NM(2107), SITE(160632), t247593, uint32_t(2)); }); });
}
(void)({ const Value t247597 = self; invoke(t247597, NM(31), SITE(160633), nullptr, uint32_t(0)); });
return undefined;
}
// function 150623
Value w17510(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_98924 = c.fn->held_()[0];  Value c2_98950 = c[0]; 
return ({ const Value t248922 = self; ({ const Value t248923[] = {p_98924, c2_98950}; invoke(t248922, NM(1628), SITE(162058), t248923, uint32_t(2)); }); });
}
// sec4 151435
Value w17538(const Call& c) { (void)c;     Value v_99030 = c[0]; 
return ({ const Value t249156 = v_99030; ({ const Value t249157[] = {Value(2.0)}; invoke(t249156, NM(174), SITE(162254), t249157, uint32_t(1)); }); });
}
// none 152220
Value w17769(const Call& c) { (void)c;      
return TX(15274);
}
// tease 152246
Value w17780(const Call& c) { (void)c;      
return TX(15297);
}
// function 152334
Value w17816(const Call& c) { (void)c;     Value x_99293 = c[0]; 
return Value((less(get(x_99293, NM(115), SITE(162627)), Value(2.0), 1) && less(get(x_99293, NM(115), SITE(162628)), Value(19.0), 0)));
}
// sec5 152565
Value w17831(const Call& c) { (void)c;     Value v_99315 = c[0]; Value t249372 = c[1]; if (t249372.undef()) t249372 = Value(2.0); Value d_99316 = t249372; 
return ({ const Value t249373 = v_99315; ({ const Value t249374[] = {d_99316}; invoke(t249373, NM(174), SITE(162645), t249374, uint32_t(1)); }); });
}
// wet5 153325
Value w17968(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99581 = c[0]; 
return ({ const bool t249856 = equal(get(q2_99581, NM(135), SITE(162946)), TX(1226)); t249856 ? Value(t249856) : ({ const Value t249854 = G.OPEN4_4761; ({ const Value t249855[] = {get(q2_99581, NM(110), SITE(162947))}; invoke(t249854, NM(277), SITE(162948), t249855, uint32_t(1)); }); }); });
}
// ok 153500
Value w18012(const Call& c) { (void)c;     Value s2_99642 = c[0]; 
return Value((Jmod(num(get(s2_99642, NM(1895), SITE(163035))), 2.0) == 0.0));
}
// need2 153630
Value w18085(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_99691 = c[0]; Value why_99692 = c[1]; 
return ({ const Value t250031 = ok2_99691; truthy(t250031) ? t250031 : ({ const Value t250030[] = {why_99692}; call(G.stop_4785, undefined, t250030, uint32_t(1)); }); });
}
// price 154432
Value w18183(const Call& c) { (void)c;      
return Value(400.0);
}
// function 154453
Value w18200(const Call& c) { (void)c;   const Value s2_100004 = c.fn->held_()[0];  Value v_100005 = c[0]; 
return Value(less(v_100005, Value((1500.0 + (num(get(s2_100004, NM(64), SITE(164051))) * 90.0))), 2));
}
// function 155675
Value w18315(const Call& c) { Globals& G = *now_; (void)c;     const Value t252186 = listOf(c[0]); Value k_100256 = element(t252186, 0.0); Value v_100257 = element(t252186, 1.0); 
return listed({({ const Value t252187[] = {k_100256}; call(G.cap3_4673, undefined, t252187, uint32_t(1)); }), ({ const Value t252188[] = {v_100257}; call(G.plus_4678, undefined, t252188, uint32_t(1)); })});
}
// dying 156695
Value w18492(const Call& c) { (void)c;     Value t_100616 = c[0]; 
double q2_100617 = Jmod(num(t_100616), 11.0);
return Value(((q2_100617 < 1.6) ? (((std::sin((q2_100617 * 41.0)) * std::sin((q2_100617 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_100617 < 7.5) ? 1.0 : ((q2_100617 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_100617 * 60.0))))) : 1.0))));
}
// function 157293
Value w18590(const Call& c) { (void)c;     Value p3_100885 = c[0]; 
(void)({ const Value t254171 = p3_100885; ({ const Value t254172[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(16235)}; invoke(t254171, NM(126), SITE(167177), t254172, uint32_t(5)); }); });
(void)({ const Value t254173 = p3_100885; ({ const Value t254174[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2568), {TX(3968), TX(1443), Value(0.0)})}; invoke(t254173, NM(928), SITE(167178), t254174, uint32_t(5)); }); });
(void)({ const Value t254175 = p3_100885; ({ const Value t254176[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(3902), Value(0.006)}; invoke(t254175, NM(183), SITE(167179), t254176, uint32_t(3)); }); });
(void)({ const Value t254177 = p3_100885; ({ const Value t254178[] = {TX(16236), Value(0.33), Value(0.23), Value(0.05), TX(3902)}; invoke(t254177, NM(122), SITE(167180), t254178, uint32_t(5)); }); });
(void)({ const Value t254179 = p3_100885; ({ const Value t254180[] = {Value(0.02), Value(0.28), Value(0.008), TX(3902), Value(0.0)}; invoke(t254179, NM(112), SITE(167181), t254180, uint32_t(5)); }); });
(void)({ const Value t254181 = p3_100885; ({ const Value t254182[] = {Value(0.4), Value(0.28), Value(0.008), TX(3902), Value(0.0)}; invoke(t254181, NM(112), SITE(167182), t254182, uint32_t(5)); }); });
return undefined;
}
// lathe 157415
Value w18630(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_4965;
}
// function 157681
Value w18665(const Call& c) { Globals& G = *now_; (void)c;     Value p2_100996 = c[0]; 
(void)({ const Value t254414 = p2_100996; ({ const Value t254415[] = {TX(16266), TX(4166)}; invoke(t254414, NM(217), SITE(167331), t254415, uint32_t(2)); }); });
(void)({ const Value t254416 = p2_100996; ({ const Value t254417[] = {TX(16267), TX(4166)}; invoke(t254416, NM(217), SITE(167332), t254417, uint32_t(2)); }); });
(void)({ const Value t254418 = p2_100996; ({ const Value t254419[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(16268)}; invoke(t254418, NM(126), SITE(167333), t254419, uint32_t(5)); }); });
(void)({ const Value t254420 = p2_100996; ({ const Value t254421[] = {Value(0.12), Value(0.175), Value(0.012), G.INK10_4944}; invoke(t254420, NM(112), SITE(167334), t254421, uint32_t(4)); }); });
(void)({ const Value t254422 = p2_100996; ({ const Value t254423[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(210), Value(0.014)}; invoke(t254422, NM(175), SITE(167335), t254423, uint32_t(7)); }); });
(void)({ const Value t254424 = p2_100996; ({ const Value t254425[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(1707), Value(0.008)}; invoke(t254424, NM(183), SITE(167336), t254425, uint32_t(3)); }); });
return undefined;
}
// under8 157735
Value w18672(const Call& c) { Globals& G = *now_; (void)c;     Value p_101016 = c[0]; Value t254492 = c[1]; if (t254492.undef()) t254492 = Value(object()); Value s2_101017 = t254492; 
(void)({ const Value t254493 = p_101016; ({ const Value t254494[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t254493, NM(315), SITE(167364), t254494, uint32_t(3)); }); });
(void)({ const Value t254495 = p_101016; ({ const Value t254496[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(7010)}; invoke(t254495, NM(126), SITE(167365), t254496, uint32_t(5)); }); });
for (Walk t254497(listed({Value(0.12), Value(0.62)})); t254497.next();) { Value a2_101019 = t254497.now();
(void)({ const Value t254498 = p_101016; ({ const Value t254499[] = {a2_101019, Value(0.05), Value(0.05), G.IRON_4960}; invoke(t254498, NM(112), SITE(167366), t254499, uint32_t(4)); }); });
}
Value c2_101018 = ({ const Value t254500 = get(s2_101017, NM(128), SITE(167367)); truthy(t254500) ? t254500 : TX(16280); });
(void)({ const Value t254501 = p_101016; ({ const Value t254502[] = {TX(16281), ({ const Value t254503 = p_101016; ({ const Value t254504[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(16282)}), listed({Value(1.0), c2_101018})}; invoke(t254503, NM(236), SITE(167368), t254504, uint32_t(6)); }); })}; invoke(t254501, NM(217), SITE(167369), t254502, uint32_t(2)); }); });
(void)({ const Value t254505[] = {p_101016, listed({TX(16283), TX(16284), TX(16285)})}; call(G.folds_4969, undefined, t254505, uint32_t(2)); });
if (truthy(get(s2_101017, NM(1807), SITE(167370)))) {
(void)({ const Value t254506 = p_101016; ({ const Value t254507[] = {Value(0.4), Value(0.4), Value(function(w18673, "", 1, {s2_101017}, 2)), Value((-0.05))}; invoke(t254506, NM(431), SITE(167371), t254507, uint32_t(4)); }); });
}
return undefined;
}
// face3 157762
Value w18677(const Call& c) { Globals& G = *now_; (void)c;     Value p_101032 = c[0]; Value t_101033 = c[1]; Value f3_101034 = c[2]; Value d_101035 = c[3]; Value up6_101036 = c[4]; Value ear_101037 = c[5]; 
(void)({ const Value t254535 = p_101032; ({ const Value t254536[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_101037)}), listed({Value((-0.015)), Value(0.06)})}), f3_101034}; invoke(t254535, NM(221), SITE(167388), t254536, uint32_t(2)); }); });
(void)({ const Value t254537 = p_101032; ({ const Value t254538[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_101034}; invoke(t254537, NM(221), SITE(167389), t254538, uint32_t(2)); }); });
(void)({ const Value t254539 = p_101032; ({ const Value t254540[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_101034}; invoke(t254539, NM(216), SITE(167390), t254540, uint32_t(5)); }); });
(void)({ const Value t254541 = p_101032; ({ const Value t254542[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(16290), Value(0.0)}; invoke(t254541, NM(216), SITE(167391), t254542, uint32_t(6)); }); });
(void)({ const Value t254543 = p_101032; ({ const Value t254544[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(16296), Value(0.0)}; invoke(t254543, NM(221), SITE(167392), t254544, uint32_t(3)); }); });
for (Walk t254545(listed({Value((-0.03)), Value(0.03)})); t254545.next();) { Value a2_101038 = t254545.now();
if (truthy(({ const Value t254546 = up6_101036; !truthy(t254546) ? t254546 : Value((Jmod(num(t_101033), 4.7) > 0.14)); }))) { (void)({ const Value t254547 = p_101032; ({ const Value t254548[] = {a2_101038, Value(0.018), Value(0.011), Value(0.012), TX(16297), G.INK10_4944, Value(0.004)}; invoke(t254547, NM(216), SITE(167393), t254548, uint32_t(7)); }); });
 } else { (void)({ const Value t254549 = p_101032; ({ const Value t254550[] = {listed({listed({Value((num(a2_101038) - 0.012)), Value(0.017)}), listed({a2_101038, Value(0.013)}), listed({add(a2_101038, Value(0.012)), Value(0.017)})}), d_101035, Value(0.006)}; invoke(t254549, NM(183), SITE(167394), t254550, uint32_t(3)); }); });
 }
}
(void)({ const Value t254551 = p_101032; ({ const Value t254552[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_101035, Value(0.008)}; invoke(t254551, NM(183), SITE(167395), t254552, uint32_t(3)); }); });
return undefined;
}
// function 158219
Value w18721(const Call& c) { (void)c;   const double a2_101147 = num(c.fn->held_()[0]);  Value q2_101159 = c[0]; Value r_101160 = c[1]; 
return Value(({ double t254856 = std::sin(num(add(Value(a2_101147), r_101160))); (t254856 - std::sin(num(add(Value(a2_101147), q2_101159)))); }));
}
// function 158306
Value w18740(const Call& c) { Globals& G = *now_; (void)c;   const Value l_101232 = c.fn->held_()[0]; const Value V3_101229 = c.fn->held_()[1];  Value m3_101233 = c[0]; Value n3_101234 = c[1]; 
return ({ const Value t255007 = l_101232; ({ const Value t255008[] = {made(SHAPE(2573), {add(TX(1334), n3_101234), ({ const Value t255009 = V3_101229; ({ const Value t255010[] = {Value((num(m3_101233) - 0.25))}; invoke(t255009, NM(83), SITE(167768), t255010, uint32_t(1)); }); }), Value(({ Value t255012 = get(V3_101229, NM(88), SITE(167769)); (num(t255012) - ({ double t255011 = (G.HIGH6_4949 - 0.7); (t255011 * num(get(V3_101229, NM(135), SITE(167770)))); })); })), Value((0.5 * num(get(V3_101229, NM(135), SITE(167771))))), Value((0.3 * num(get(V3_101229, NM(135), SITE(167772)))))})}; invoke(t255007, NM(2), SITE(167773), t255008, uint32_t(1)); }); });
}
// function 158405
Value w18749(const Call& c) { Globals& G = *now_; (void)c;   const Value i_101250 = c.fn->held_()[0]; const Value h4_101259 = c.fn->held_()[1]; const Value t_101254 = c.fn->held_()[2]; const Value pull2_101255 = c.fn->held_()[3]; const Value d_101257 = c.fn->held_()[4];  Value p2_101261 = c[0]; 
return ({ const Value t255052[] = {p2_101261, (equal(i_101250, ({ 0.0; undefined; })) ? Value(({ double t255053 = (G.BEAM2_4954 - 0.7); Jmin(t255053, num(add(h4_101259, Value(0.3)))); })) : h4_101259), Value(0.0), t_101254, pull2_101255, d_101257}; call(G.blockAt_4988, undefined, t255052, uint32_t(6)); });
}
// at 158498
Value w18767(const Call& c) { (void)c;   const Value w_101296 = c.fn->held_()[0];  Value t_101297 = c[0]; 
return made(SHAPE(2579), {({ const Value t255147 = w_101296; ({ const Value t255148[] = {t_101297}; invoke(t255147, NM(53), SITE(167856), t255148, uint32_t(1)); }); })});
}
// chest2 159324
Value w18913(const Call& c) { (void)c;     Value p_101546 = c[0]; 
(void)({ const Value t255871 = p_101546; ({ const Value t255872[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t255871, NM(315), SITE(168416), t255872, uint32_t(3)); }); });
for (Walk t255873(listed({Value(0.08), Value(0.6)})); t255873.next();) { Value a2_101547 = t255873.now();
(void)({ const Value t255874 = p_101546; ({ const Value t255875[] = {a2_101547, Value(0.05), Value(0.05), TX(210)}; invoke(t255874, NM(112), SITE(168417), t255875, uint32_t(4)); }); });
}
(void)({ const Value t255876 = p_101546; ({ const Value t255877[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t255878 = p_101546; ({ const Value t255879[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(16448)}), listed({Value(1.0), TX(16449)})}; invoke(t255878, NM(236), SITE(168418), t255879, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t255876, NM(126), SITE(168419), t255877, uint32_t(7)); }); });
(void)({ const Value t255880 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t255881[] = {Value(function(w18914, "", 3, {p_101546}, 2)), Value(0.12)}; invoke(t255880, NM(498), SITE(168420), t255881, uint32_t(2)); }); });
(void)({ const Value t255882 = p_101546; ({ const Value t255883[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(4114)}; invoke(t255882, NM(126), SITE(168421), t255883, uint32_t(5)); }); });
return undefined;
}
// function 159832
Value w18956(const Call& c) { (void)c;     Value c2_101653 = c[0]; 
return ({ const Value t256205 = c2_101653; ({ const Value t256206[] = {TX(3775), Value(function(w18957, "", 1, {c2_101653}, 2))}; invoke(t256205, NM(2207), SITE(168632), t256206, uint32_t(2)); }); });
}
// answer2 159890
Value w18971(const Call& c) { (void)c;     Value shop2_101693 = c[0]; Value id_101694 = c[1]; Value n3_101695 = c[2]; Value S37_101696 = c[3]; 
if (equal(id_101694, TX(4178))) {
{
(void)({ const Value t256325[] = {TX(984), Value((-6.0))}; call(S37_101696, undefined, t256325, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_101694, TX(639))) {
{
(void)({ const Value t256326[] = {TX(931)}; call(S37_101696, undefined, t256326, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_101694, TX(1334))) {
{
(void)({ const Value t256327[] = {TX(296)}; call(S37_101696, undefined, t256327, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_101694, TX(3775))) {
{
(void)({ const Value t256328[] = {TX(1067)}; call(S37_101696, undefined, t256328, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_101694, TX(930))) {
{
(void)({ const Value t256329[] = {TX(3930), Value((-8.0))}; call(S37_101696, undefined, t256329, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_101694, TX(4180))) {
{
(void)({ const Value t256330[] = {TX(1132), Value((-6.0))}; call(S37_101696, undefined, t256330, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// function 160042
Value w18988(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101737 = c[0]; 
const Value t256437 = c2_101737; needObject(t256437); Value P14_101738 = get(t256437, NM(630), SITE(168824)); Value w_101739 = ({ const Value t256438[] = {TX(2873), get(P14_101738, NM(447), SITE(168825)), made(SHAPE(887), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t256438, uint32_t(3)); }); double x_101740 = (num(get(P14_101738, NM(1589), SITE(168826))) - 0.62);
(void)({ const Value t256443 = ({ const Value t256441 = ({ const Value t256439 = w_101739; ({ const Value t256440[] = {TX(61), Value(3.0)}; invoke(t256439, NM(920), SITE(168827), t256440, uint32_t(2)); }); }); ({ const Value t256442[] = {Value(x_101740), Value(1.3)}; invoke(t256441, NM(916), SITE(168828), t256442, uint32_t(2)); }); }); ({ const Value t256444[] = {Value(1.0)}; invoke(t256443, NM(641), SITE(168829), t256444, uint32_t(1)); }); });
Value t0_101741 = get(w_101739, NM(122), SITE(168830));
(void)({ const Value t256453 = ({ const Value t256451 = ({ const Value t256449 = ({ const Value t256447 = ({ const Value t256445 = w_101739; ({ const Value t256446[] = {TX(1147), Value(2.4)}; invoke(t256445, NM(920), SITE(168831), t256446, uint32_t(2)); }); }); ({ const Value t256448[] = {TX(762), Value(1.8)}; invoke(t256447, NM(920), SITE(168832), t256448, uint32_t(2)); }); }); ({ const Value t256450[] = {TX(470), Value(1.2)}; invoke(t256449, NM(920), SITE(168833), t256450, uint32_t(2)); }); }); ({ const Value t256452[] = {get(P14_101738, NM(447), SITE(168834)), Value(1.1)}; invoke(t256451, NM(916), SITE(168835), t256452, uint32_t(2)); }); }); invoke(t256453, NM(75), SITE(168836), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_101739, NM(122), SITE(168837)), Value(array()), listed({listed({Value(0.0), TX(4178), Value(0.0), Value(0.85), add(t0_101741, Value(0.4))}), listed({add(t0_101741, Value(0.4)), TX(984), Value((-3.0)), Value(0.85)})}), Value(function(w18989, "at", 1, {w_101739, t0_101741}, 2))});
}
// what 160629
Value w19091(const Call& c) { (void)c;     Value p2_102019 = c[0]; 
return f5558(p2_102019, Value(object()));
}
// about 163070
Value w19384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_102771 = c[0]; 
Value q2_102772 = ({ Value t259012; t259012 = ({ const Value t259013 = get(self, NM(3958), SITE(170672)); if (t259013.none()) goto L259011; element(t259013, n3_102771); }); L259011: t259012; }); Value s2_102773 = ({ Value t259015; t259015 = ({ const Value t259016 = get(get(self, NM(121), SITE(170673)), NM(3571), SITE(170674)); if (t259016.none()) goto L259014; element(t259016, n3_102771); }); L259014: t259015; });
Value o_102774 = ({ const Value t259026 = q2_102772; truthy(t259026) ? t259026 : ({ const Value t259025 = s2_102773; !truthy(t259025) ? t259025 : made(SHAPE(2647), {get(s2_102773, NM(77), SITE(170675)), ({ const Value t259020 = ({ Value t259018; t259018 = ({ const Value t259019 = element(G.KNOWN3_5202, n3_102771); if (t259019.none()) goto L259017; element(t259019, 0.0); }); L259017: t259018; }); !t259020.none() ? t259020 : Value((-20.0)); }), ({ const Value t259024 = ({ Value t259022; t259022 = ({ const Value t259023 = element(G.KNOWN3_5202, n3_102771); if (t259023.none()) goto L259021; element(t259023, 1.0); }); L259021: t259022; }); !t259024.none() ? t259024 : Value(0.0); })}); }); });
return (truthy(({ const Value t259033 = o_102774; !truthy(t259033) ? t259033 : get(self, NM(924), SITE(170680)); })) ? ({ Obj* t259027 = object(3); copyInto(t259027, o_102774); t259027->put(NM(182), ({ Value t259028 = get(o_102774, NM(182), SITE(170676)); add(t259028, get(self, NM(924), SITE(170677))); })); t259027->put(NM(935), ({ Value t259030; t259030 = ({ const Value t259031 = get(o_102774, NM(935), SITE(170678)); if (t259031.none()) goto L259029; ({ const Value t259032[] = {Value(function(w19385, "", 1, {self}, 2))}; invoke(t259031, NM(16), SITE(170679), t259032, uint32_t(1)); }); }); L259029: t259030; })); Value{t259027}; }) : o_102774);
}
// view 163510
Value w19435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_102918 = get(self, NM(336), SITE(171391));
return (equal(Value(kindOf(get(r_102918, NM(322), SITE(171395)))), TX(111)) ? ({ const Value t259710 = r_102918; ({ const Value t259711[] = {get(r_102918, NM(851), SITE(171392))}; invoke(t259710, NM(322), SITE(171393), t259711, uint32_t(1)); }); }) : get(r_102918, NM(322), SITE(171394)));
}
// function 163950
Value w19522(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_103188 = c[0]; 
(void)({ const Value t260604 = e_103188; invoke(t260604, NM(3566), SITE(172266), nullptr, uint32_t(0)); });
if (truthy(get(e_103188, NM(1083), SITE(172267)))) {
{
Value r_103189 = ({ const Value t260605 = get(self, NM(128), SITE(172268)); invoke(t260605, NM(11), SITE(172269), nullptr, uint32_t(0)); });
(void)({ const Value t260606 = get(self, NM(360), SITE(172270)); ({ const Value t260607[] = {Value(({ Value t260608 = get(e_103188, NM(2349), SITE(172271)); (num(t260608) - num(get(r_103189, NM(12), SITE(172272)))); })), Value(({ Value t260609 = get(e_103188, NM(2350), SITE(172273)); (num(t260609) - num(get(r_103189, NM(13), SITE(172274)))); }))}; invoke(t260606, NM(3987), SITE(172275), t260607, uint32_t(2)); }); });
}
} else {
(void)({ const Value t260610 = get(self, NM(360), SITE(172276)); invoke(t260610, NM(494), SITE(172277), nullptr, uint32_t(0)); });
}
(void)({ const bool t260611 = true; set(self, NM(1271), Value(t260611), SITE(172278)); t260611; });
(void)({ const Value t260612 = self; invoke(t260612, NM(1948), SITE(172279), nullptr, uint32_t(0)); });
return undefined;
}
// function 164032
Value w19547(const Call& c) { (void)c;   const Value id_103239 = c.fn->held_()[0];  Value c3_103255 = c[0]; 
return Value(({ Value t260828 = get(c3_103255, NM(49), SITE(172486)); equal(t260828, Value(num(id_103239))); }));
}
// has9 164120
Value f19557(Value f3_103275, Value car3_103272) { 
return ({ const Value t260898 = get(car3_103272, NM(1906), SITE(172570)); ({ const Value t260899[] = {Value(function(w19558, "", 1, {f3_103275}, 2))}; invoke(t260898, NM(55), SITE(172571), t260899, uint32_t(1)); }); });
}
// engine 164779
Value w19663(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_103527 = c.fn->held_()[0];  Value on13_103528 = c[0]; 
(void)({ const Value t261482 = ({ const Value t261481 = get(self, NM(2131), SITE(173036)); truthy(t261481) ? t261481 : on13_103528; }); set(self, NM(2131), t261482, SITE(173037)); t261482; });
(void)({ Value t261484; t261484 = ({ const Value t261485 = get(self, NM(3520), SITE(173038)); const Value t261486 = get(t261485, NM(1963), SITE(173039)); if (t261486.none()) goto L261483; ({ const Value t261487[] = {(truthy(on13_103528) ? ({ const Value t261493 = ({ const Value t261492 = ({ Value t261489; t261489 = ({ const Value t261490 = q2_103527; const Value t261491 = get(t261490, NM(2277), SITE(173040)); if (t261491.none()) goto L261488; call(t261491, t261490, nullptr, uint32_t(0)); }); L261488: t261489; }); truthy(t261492) ? t261492 : get(get(self, NM(181), SITE(173041)), NM(2277), SITE(173042)); }); truthy(t261493) ? t261493 : null; }) : null)}; call(t261486, t261485, t261487, uint32_t(1)); }); }); L261483: t261484; });
return undefined;
}
// function 165514
Value w19762(const Call& c) { Globals& G = *now_; (void)c;   const Value r_103978 = c.fn->held_()[0]; const double a2_103976 = num(c.fn->held_()[1]); const Value c2_103973 = c.fn->held_()[2]; const Value w_103974 = c.fn->held_()[3];  Value x_103982 = c[0]; Value k_103983 = c[1]; 
(void)({ const Value t262566 = x_103982; ({ const Value t262567[] = {Value(0.0), Value(((-num(r_103978)) * num(k_103983)))}; invoke(t262566, NM(180), SITE(173632), t262567, uint32_t(2)); }); });
(void)({ const Value t262568 = x_103982; ({ const Value t262569[] = {Value((-a2_103976))}; invoke(t262568, NM(553), SITE(173633), t262569, uint32_t(1)); }); });
(void)({ const Value t262570 = x_103982; ({ const Value t262571[] = {Value(0.0), Value((num(r_103978) * num(k_103983)))}; invoke(t262570, NM(180), SITE(173634), t262571, uint32_t(2)); }); });
Value q2_103984 = ({ const Value t262572[] = {x_103982, k_103983}; construct(G.Pen2_1493, t262572, uint32_t(2)); });
(void)({ const Value t262573 = x_103982; ({ const Value t262574[] = {k_103983, Value((-num(k_103983)))}; invoke(t262573, NM(155), SITE(173635), t262574, uint32_t(2)); }); });
(void)({ const Value t262575 = q2_103984; ({ const Value t262576[] = {get(get(get(c2_103973, NM(217), SITE(173636)), NM(1954), SITE(173637)), NM(110), SITE(173638)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1563), {get(get(get(c2_103973, NM(217), SITE(173639)), NM(1954), SITE(173640)), NM(1019), SITE(173641)), Value(2.0), Value(((-({ Value t262577 = (truthy(get(w_103974, NM(470), SITE(173644))) ? get(w_103974, NM(118), SITE(173642)) : get(w_103974, NM(83), SITE(173643))); (num(t262577) - num(get(w_103974, NM(117), SITE(173645)))); })) / num(r_103978)))})}; invoke(t262575, NM(928), SITE(173646), t262576, uint32_t(5)); }); });
return undefined;
}
// over 165529
Value w19764(const Call& c) { Globals& G = *now_; (void)c;     Value p_103989 = c[0]; Value c2_103990 = c[1]; 
(void)({ const Value t262589 = ({ Arr* t262588 = array(1); spread(t262588, TX(17022)); Value{t262588}; }); ({ const Value t262590[] = {Value(function(w19765, "", 2, {c2_103990, p_103989}, 2))}; invoke(t262589, NM(21), SITE(173655), t262590, uint32_t(1)); }); });
Value G16_103991 = ({ const Value t262591 = G.bank6_5329; ({ const Value t262592[] = {c2_103990}; invoke(t262591, NM(270), SITE(173656), t262592, uint32_t(1)); }); });
if (less(G16_103991, Value(0.01), 1)) {
(void)({ const Value t262593 = p_103989; ({ const Value t262594[] = {Value((0.5 * num(G16_103991))), Value(function(w19767, "", 1, {}, 2))}; invoke(t262593, NM(982), SITE(173657), t262594, uint32_t(2)); }); });
}
for (Walk t262595(listed({Value((-5.25)), Value(4.98)})); t262595.next();) { Value a2_104000 = t262595.now();
{
(void)({ const Value t262596 = p_103989; ({ const Value t262597[] = {listed({listed({Value((num(a2_104000) - 0.2)), Value(3.95)}), listed({Value((num(a2_104000) - 0.14)), Value(4.36)}), listed({add(a2_104000, Value(0.14)), Value(4.36)}), listed({add(a2_104000, Value(0.2)), Value(3.95)})}), TX(17023), Value(0.0)}; invoke(t262596, NM(221), SITE(173658), t262597, uint32_t(3)); }); });
(void)({ const Value t262598 = p_103989; ({ const Value t262599[] = {a2_104000, Value(4.15), Value(1.3), G.WARM24_5288, Value(0.5)}; invoke(t262598, NM(314), SITE(173659), t262599, uint32_t(5)); }); });
}
}
Value w_103992 = (({ Value t262602 = get(c2_103990, NM(122), SITE(173661)); less(t262602, Value(G.COME_5322), 1); }) ? ({ const Value t262600 = G.bank6_5329; ({ const Value t262601[] = {c2_103990}; invoke(t262600, NM(80), SITE(173660), t262601, uint32_t(1)); }); }) : null);
if (truthy(({ Value t262604; t262604 = ({ const Value t262605 = w_103992; if (t262605.none()) goto L262603; get(t262605, NM(1123), SITE(173662)); }); L262603: t262604; }))) {
(void)({ const Value t262606 = p_103989; ({ const Value t262607[] = {get(w_103992, NM(83), SITE(173663)), Value((-0.42)), Value(function(w19768, "", 1, {}, 2))}; invoke(t262606, NM(431), SITE(173664), t262607, uint32_t(3)); }); });
}
return undefined;
}
// at14 166487
Value f19886(double v_104542, Value x02_104518, Value x12_104520, Value y02_104519, Value y12_104521) { Globals& G = *now_; 
return listed({({ const Value t264046[] = {x02_104518, x12_104520, Value(v_104542)}; call(G.mix35_5337, undefined, t264046, uint32_t(3)); }), ({ const Value t264047[] = {y02_104519, y12_104521, Value(v_104542)}; call(G.mix35_5337, undefined, t264047, uint32_t(3)); })});
}
// starter 167656
Value w20036(const Call& c) { (void)c;     Value q2_105178 = c[0]; 
return made(SHAPE(2721), {Value(10.5), Value(8.4), listed({TX(3309), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(627), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(627), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(627), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4370), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1220), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4586), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w20037, "back", 1, {}, 2)), Value(function(w20038, "live", 2, {}, 2))});
}
// function 167911
Value w20083(const Call& c) { (void)c;   const double w_105279 = num(c.fn->held_()[0]);  const Value t265885 = listOf(c[0]); Value x_105282 = element(t265885, 0.0); Value l_105283 = tail(t265885, 1); 
return ({ Arr* t265886 = array(2); t265886->push(Value(((num(x_105282) * w_105279) / 10.6))); spread(t265886, l_105283); Value{t265886}; });
}
// function 168290
Value w20146(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105442 = c[0]; 
(void)({ const Value t266359 = p2_105442; ({ const Value t266360[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t266359, NM(315), SITE(176180), t266360, uint32_t(3)); }); });
(void)({ const Value t266361 = p2_105442; ({ const Value t266362[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(1679), Value(0.035)}; invoke(t266361, NM(183), SITE(176181), t266362, uint32_t(3)); }); });
(void)({ const Value t266363 = p2_105442; ({ const Value t266364[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(1679)}; invoke(t266363, NM(126), SITE(176182), t266364, uint32_t(5)); }); });
(void)({ const Value t266365 = p2_105442; ({ const Value t266366[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(16534), G.INK20_5408, Value(0.02)}; invoke(t266365, NM(126), SITE(176183), t266366, uint32_t(7)); }); });
return undefined;
}
// moth 169030
Value w20234(const Call& c) { Globals& G = *now_; (void)c;     Value p_105690 = c[0]; Value t_105691 = c[1]; Value a2_105692 = c[2]; Value b_105693 = c[3]; Value t267036 = c[4]; if (t267036.undef()) t267036 = Value(0.16); Value r_105694 = t267036; Value t267037 = c[5]; if (t267037.undef()) t267037 = Value(1.0); Value k_105695 = t267037; 
double q2_105696 = (num(t_105691) * 2.1); Value x_105697 = add(a2_105692, Value((num(r_105694) * num(({ Value t267040 = ({ const Value t267038[] = {Value(q2_105696)}; call(G.sin10_5448, undefined, t267038, uint32_t(1)); }); add(t267040, Value((0.35 * num(({ const Value t267039[] = {Value(((q2_105696 * 2.7) + 1.0))}; call(G.sin10_5448, undefined, t267039, uint32_t(1)); }))))); }))))); Value y_105698 = add(b_105693, Value(({ double t267044 = (num(r_105694) * 0.7); (t267044 * num(({ Value t267043 = ({ const Value t267041[] = {Value((q2_105696 * 1.3))}; call(G.cos9_5449, undefined, t267041, uint32_t(1)); }); add(t267043, Value((0.3 * num(({ const Value t267042[] = {Value((q2_105696 * 3.1))}; call(G.sin10_5448, undefined, t267042, uint32_t(1)); }))))); }))); }))); double f3_105699 = (0.35 + (0.65 * num(({ const Value t267045[] = {({ const Value t267046[] = {Value((num(t_105691) * 31.0))}; call(G.sin10_5448, undefined, t267046, uint32_t(1)); })}; call(G.abs12_5450, undefined, t267045, uint32_t(1)); }))));
(void)({ const Value t267047 = p_105690; ({ const Value t267048[] = {x_105697, y_105698, Value(function(w20235, "", 1, {Value(f3_105699)}, 2)), Value((0.4 * num(({ const Value t267049[] = {Value((q2_105696 * 1.7))}; call(G.sin10_5448, undefined, t267049, uint32_t(1)); })))), k_105695}; invoke(t267047, NM(431), SITE(176535), t267048, uint32_t(5)); }); });
return undefined;
}
// function 170852
Value w20569(const Call& c) { Globals& G = *now_; (void)c;     Value p_106697 = c[0]; Value w_106698 = c[1]; Value h4_106699 = c[2]; 
(void)({ const Value t269704 = p_106697; ({ const Value t269705[] = {Value((-0.1)), Value((-0.1)), add(w_106698, Value(0.2)), add(h4_106699, Value(0.2)), TX(4611), Value(0.0)}; invoke(t269704, NM(126), SITE(177744), t269705, uint32_t(6)); }); });
{ double i_106700 = 0.0;
for (; (i_106700 < 7.0); (i_106700 = (i_106700 + 1.0))) {
(void)({ const Value t269707 = p_106697; ({ const Value t269708[] = {listed({listed({Value((0.12 * i_106700)), add(h4_106699, Value(0.1))}), listed({Value(({ double t269710 = ((0.12 * i_106700) - 0.1); (t269710 + (0.06 * num(({ const Value t269709[] = {Value(i_106700), Value(1.0)}; call(G.hash_224, undefined, t269709, uint32_t(2)); })))); })), Value((-0.1))})}), TX(17975), Value(0.006)}; invoke(t269707, NM(183), SITE(177745), t269708, uint32_t(3)); }); });
} }
return undefined;
}
// teonear 170870
Value w20572(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106708 = c[0]; 
return ({ const Value t269728[] = {Value(1.7), Value(0.0), Value(function(w20573, "", 3, {}, 2)), made(SHAPE(2830), {listed({Value(86.0), Value(90.0), Value(108.0)}), listed({listed({Value(0.6), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.85)})}), listed({listed({Value(0.8), TX(4397), Value((-18.0)), Value(0.5)}), listed({Value(2.4), TX(17776), Value((-18.0)), Value(0.9), Value(0.9)})}), Value(function(w20574, "live", 3, {}, 2)), Value(function(w20576, "over", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269728, uint32_t(4)); });
}
// is 171263
Value w20652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_106936 = c[0]; Value id_106937 = c[1]; 
return Value((equal(get(self, NM(64), SITE(178068)), name_106936) && equal(({ Value t270301; t270301 = ({ const Value t270302 = get(self, NM(217), SITE(178069)); if (t270302.none()) goto L270300; get(t270302, NM(49), SITE(178070)); }); L270300: t270301; }), id_106937)));
}
// function 171657
Value w20711(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_107072 = c[0]; 
(void)({ const Value t270864 = ({ const Value t270862 = self; ({ const Value t270863[] = {id_107072}; invoke(t270862, NM(3611), SITE(178658), t270863, uint32_t(1)); }); }); set(self, NM(77), t270864, SITE(178659)); t270864; });
(void)({ const Value t270865 = self; invoke(t270865, NM(31), SITE(178660), nullptr, uint32_t(0)); });
(void)({ const Value t270866 = self; ({ const Value t270867[] = {TX(2885)}; invoke(t270866, NM(4021), SITE(178661), t270867, uint32_t(1)); }); });
return undefined;
}
// do 171761
Value w20730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_107092 = c[0]; 
Value next3_107093 = undefined;
{ try {
(void)(next3_107093 = ({ Arr* t270972 = array(2); t270972->push(get(self, NM(77), SITE(178774))); spread(t270972, a2_107092); const Value t270972r = call(G.act2_6789, undefined, t270972->a, uint32_t(t270972->n)); keep(t270972); t270972r; }));
}
 catch (Thrown& t270971) { (void)t270971; Value e_107098 = t270971.v;
(void)({ const Value t270973 = get(e_107098, NM(2593), SITE(178775)); set(self, NM(1513), t270973, SITE(178776)); t270973; });
return ({ const Value t270974 = self; ({ const Value t270975[] = {Value(true)}; invoke(t270974, NM(307), SITE(178777), t270975, uint32_t(1)); }); });
} }
Value was_107094 = get(self, NM(77), SITE(178778));
(void)({ const Value t270976 = next3_107093; set(self, NM(77), t270976, SITE(178779)); t270976; });
(void)({ const Value t270977 = self; invoke(t270977, NM(31), SITE(178780), nullptr, uint32_t(0)); });
(void)({ const Value t270978 = self; ({ const Value t270979[] = {was_107094}; invoke(t270978, NM(2107), SITE(178781), t270979, uint32_t(1)); }); });
Value show4_107095 = ({ const Value t270980 = get(self, NM(360), SITE(178782)); ({ const Value t270981[] = {a2_107092, was_107094, next3_107093}; invoke(t270980, NM(1909), SITE(178783), t270981, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t270982 = self; ({ const Value t270983[] = {element(a2_107092, 0.0), was_107094, next3_107093, show4_107095}; invoke(t270982, NM(1123), SITE(178784), t270983, uint32_t(4)); }); }), SITE(178785)))) {
(void)(show4_107095 = null);
}
(void)({ const Value t270984 = null; set(self, NM(1513), t270984, SITE(178786)); t270984; });
(void)({ const Value t270985 = null; set(self, NM(301), t270985, SITE(178787)); t270985; });
(void)({ const Value t270986 = null; set(self, NM(4025), t270986, SITE(178788)); t270986; });
Value n3_107096 = element(a2_107092, 0.0); double id_107097 = num(element(a2_107092, 1.0));
if (truthy(({ const Value t270987 = listed({TX(4579), TX(4580)}); ({ const Value t270988[] = {n3_107096}; invoke(t270987, NM(277), SITE(178789), t270988, uint32_t(1)); }); }))) {
return ({ const Value t270989 = self; ({ const Value t270990[] = {TX(2885)}; invoke(t270989, NM(4021), SITE(178790), t270990, uint32_t(1)); }); });
}
if (truthy(({ const bool t270992 = equal(n3_107096, TX(3331)); !t270992 ? Value(t270992) : ({ const Value t270991 = self; invoke(t270991, NM(1871), SITE(178791), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t270993 = self; invoke(t270993, NM(1781), SITE(178792), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t270997 = (equal(n3_107096, TX(2885)) && !truthy(get(next3_107093, NM(479), SITE(178793)))); !t270997 ? Value(t270997) : ({ Value t270995; t270995 = ({ const Value t270996 = get(next3_107093, NM(2042), SITE(178794)); if (t270996.none()) goto L270994; lengthOf(t270996, SITE(178795)); }); L270994: t270995; }); }))) {
(void)({ const Value t270998 = made(SHAPE(2862), {glue({TX(3647), get(next3_107093, NM(395), SITE(178796)), TX(197), get(next3_107093, NM(1895), SITE(178797)), TX(197), get(next3_107093, NM(106), SITE(178798))}), get(next3_107093, NM(2042), SITE(178799)), get(next3_107093, NM(1895), SITE(178800))}); set(self, NM(4025), t270998, SITE(178801)); t270998; });
}
if (truthy(({ const Value t270999 = listed({TX(4581), TX(2885), TX(15739), TX(3328), TX(2415), TX(4055), TX(3283), TX(2776), TX(2952), TX(16037)}); ({ const Value t271000[] = {n3_107096}; invoke(t270999, NM(277), SITE(178802), t271000, uint32_t(1)); }); }))) {
return ({ const Value t271001 = self; ({ const Value t271002[] = {TX(2885)}; invoke(t271001, NM(4021), SITE(178803), t271002, uint32_t(1)); }); });
}
if ((equal(n3_107096, TX(4577)) && !truthy(({ const Value t271003 = get(next3_107093, NM(1727), SITE(178804)); ({ const Value t271004[] = {Value(function(w20731, "", 1, {Value(id_107097)}, 2))}; invoke(t271003, NM(55), SITE(178805), t271004, uint32_t(1)); }); })))) {
{
(void)({ const Value t271005 = self; ({ const Value t271006[] = {TX(3627)}; invoke(t271005, NM(4021), SITE(178806), t271006, uint32_t(1)); }); });
(void)({ const Value t271009 = get(({ const Value t271007 = get(next3_107093, NM(2031), SITE(178807)); ({ const Value t271008[] = {Value((-1.0))}; invoke(t271007, NM(53), SITE(178808), t271008, uint32_t(1)); }); }), NM(122), SITE(178809)); set(self, NM(1513), t271009, SITE(178810)); t271009; });
return ({ const Value t271010 = self; ({ const Value t271011[] = {Value(true)}; invoke(t271010, NM(307), SITE(178811), t271011, uint32_t(1)); }); });
}
}
if (equal(n3_107096, TX(4577))) {
{
double x_107100 = ({ Value t271016 = get(({ const Value t271012 = get(was_107094, NM(1727), SITE(178812)); ({ const Value t271013[] = {Value(function(w20732, "", 1, {Value(id_107097)}, 2))}; invoke(t271012, NM(355), SITE(178813), t271013, uint32_t(1)); }); }), NM(517), SITE(178814)); (num(t271016) - num(get(({ const Value t271014 = get(next3_107093, NM(1727), SITE(178815)); ({ const Value t271015[] = {Value(function(w20733, "", 1, {Value(id_107097)}, 2))}; invoke(t271014, NM(355), SITE(178816), t271015, uint32_t(1)); }); }), NM(517), SITE(178817)))); });
(void)({ const Value t271018 = ((x_107100 > 0.0) ? glue({({ const Value t271017[] = {Value(x_107100)}; call(G.___5540, undefined, t271017, uint32_t(1)); }), TX(18114)}) : TX(18115)); set(self, NM(1513), t271018, SITE(178818)); t271018; });
}
}
if ((equal(n3_107096, TX(14524)) && ({ Value t271019 = lengthOf(get(next3_107093, NM(1929), SITE(178819)), SITE(178820)); less(t271019, lengthOf(get(was_107094, NM(1929), SITE(178821)), SITE(178822)), 0); }))) {
{
(void)({ const Value t271020 = self; ({ const Value t271021[] = {TX(2885)}; invoke(t271020, NM(4021), SITE(178823), t271021, uint32_t(1)); }); });
(void)({ const Value t271024 = get(({ const Value t271022 = get(next3_107093, NM(2031), SITE(178824)); ({ const Value t271023[] = {Value((-1.0))}; invoke(t271022, NM(53), SITE(178825), t271023, uint32_t(1)); }); }), NM(122), SITE(178826)); set(self, NM(1513), t271024, SITE(178827)); t271024; });
return ({ const Value t271025 = self; ({ const Value t271026[] = {Value(true)}; invoke(t271025, NM(307), SITE(178828), t271026, uint32_t(1)); }); });
}
}
if ((((equal(n3_107096, TX(2848)) || equal(n3_107096, TX(2815))) || equal(n3_107096, TX(159))) || equal(n3_107096, TX(41)))) {
(void)({ const Value t271027 = listed({TX(1110), Value(toStr(Value(id_107097)))}); set(self, NM(53), t271027, SITE(178829)); t271027; });
}
if (equal(n3_107096, TX(1110))) {
(void)({ const Value t271028 = listed({TX(1110), glue({Value(id_107097), TX(115), element(a2_107092, 2.0)})}); set(self, NM(53), t271028, SITE(178830)); t271028; });
}
if (truthy(({ const bool t271029 = equal(n3_107096, TX(866)); !t271029 ? Value(t271029) : get(next3_107093, NM(766), SITE(178831)); }))) {
{
(void)({ const Value t271030 = listed({TX(2885)}); set(self, NM(53), t271030, SITE(178832)); t271030; });
}
}
if (truthy(({ const Value t271041 = ({ const Value t271039 = ({ const Value t271031 = listed({TX(178), TX(2385), TX(2726), TX(625), TX(2858), TX(766), TX(2830), TX(1110), TX(2848), TX(159), TX(41), TX(2815), TX(2947), TX(55), TX(2897)}); ({ const Value t271032[] = {n3_107096}; invoke(t271031, NM(277), SITE(178833), t271032, uint32_t(1)); }); }); truthy(t271039) ? t271039 : ({ const bool t271038 = (equal(n3_107096, TX(866)) && !truthy(get(next3_107093, NM(766), SITE(178834)))); !t271038 ? Value(t271038) : ({ const Value t271033 = regex(TX(18116), ""); ({ const Value t271034[] = {({ Value t271036; t271036 = ({ const Value t271037 = get(was_107094, NM(766), SITE(178835)); if (t271037.none()) goto L271035; get(t271037, NM(135), SITE(178836)); }); L271035: t271036; })}; invoke(t271033, NM(210), SITE(178837), t271034, uint32_t(1)); }); }); }); }); !truthy(t271041) ? t271041 : Value(({ Value t271040 = lengthOf(get(next3_107093, NM(2031), SITE(178838)), SITE(178839)); less(t271040, lengthOf(get(was_107094, NM(2031), SITE(178840)), SITE(178841)), 1); })); }))) {
(void)({ const Value t271044 = get(({ const Value t271042 = get(next3_107093, NM(2031), SITE(178842)); ({ const Value t271043[] = {Value((-1.0))}; invoke(t271042, NM(53), SITE(178843), t271043, uint32_t(1)); }); }), NM(122), SITE(178844)); set(self, NM(1513), t271044, SITE(178845)); t271044; });
} else {
if (equal(n3_107096, TX(178))) {
(void)({ const Value t271045 = TX(18117); set(self, NM(1513), t271045, SITE(178846)); t271045; });
}
}
if ((equal(n3_107096, TX(866)) && equal(({ Value t271047; t271047 = ({ const Value t271048 = get(was_107094, NM(766), SITE(178847)); if (t271048.none()) goto L271046; get(t271048, NM(135), SITE(178848)); }); L271046: t271047; }), TX(2775)))) {
(void)({ const Value t271055 = ({ const Value t271053 = ({ const Value t271051 = ({ const Value t271049 = get(next3_107093, NM(2031), SITE(178849)); ({ const Value t271050[] = {lengthOf(get(was_107094, NM(2031), SITE(178850)), SITE(178851))}; invoke(t271049, NM(211), SITE(178852), t271050, uint32_t(1)); }); }); ({ const Value t271052[] = {Value(function(w20734, "", 1, {}, 2))}; invoke(t271051, NM(16), SITE(178853), t271052, uint32_t(1)); }); }); ({ const Value t271054[] = {TX(197)}; invoke(t271053, NM(17), SITE(178854), t271054, uint32_t(1)); }); }); set(self, NM(1513), t271055, SITE(178855)); t271055; });
}
if (equal(n3_107096, TX(16070))) {
(void)({ const Value t271056 = TX(18118); set(self, NM(1513), t271056, SITE(178856)); t271056; });
}
if (equal(n3_107096, TX(766))) {
(void)({ const Value t271057 = listed({TX(192), Value(toStr(Value(id_107097)))}); set(self, NM(53), t271057, SITE(178857)); t271057; });
}
(void)({ const Value t271058 = self; ({ const Value t271059[] = {Value(!equal(n3_107096, TX(766)))}; invoke(t271058, NM(307), SITE(178858), t271059, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(360), SITE(178859)), NM(82), SITE(178860)), NM(1850), SITE(178861)))) {
(void)({ Value t271061; t271061 = ({ const Value t271062 = show4_107095; if (t271062.none()) goto L271060; call(t271062, undefined, nullptr, uint32_t(0)); }); L271060: t271061; });
}
return undefined;
}
// function 172106
Value w20794(const Call& c) { (void)c;   const Value i_107234 = c.fn->held_()[0];  Value c2_107235 = c[0]; 
return Value(equal(get(c2_107235, NM(110), SITE(179479)), i_107234));
}
// track2 172481
Value w20923(const Call& c) { Globals& G = *now_; (void)c;     Value i_107504 = c[0]; 
Value c2_107505 = element(G.cars5_5557, i_107504); Value d_107506 = ({ Value t272507 = get(c2_107505, NM(1335), SITE(180372)); element(t272507, get(G.S36_5579, NM(1335), SITE(180373))); });
Value finish2_107507 = ({ const Value t272513 = ({ Value t272509; t272509 = ({ const Value t272511 = ({ const Value t272510 = get(G.S36_5579, NM(1781), SITE(180374)); if (t272510.none()) goto L272508; get(t272510, NM(336), SITE(180375)); }); if (t272511.none()) goto L272508; get(t272511, NM(1701), SITE(180376)); }); L272508: t272509; }); !t272513.none() ? t272513 : get(({ Value t272512 = G.DIST2_24; element(t272512, get(G.S36_5579, NM(1335), SITE(180377))); }), NM(235), SITE(180378)); });
return made(SHAPE(2887), {finish2_107507, Value((num(({ double t272533 = ({ double t272531 = ({ Value t272528 = ({ const Value t272514 = global(NM(14), SITE(180379)); ({ Arr* t272515 = array(2); t272515->push(get(d_107506, NM(1857), SITE(180380))); spread(t272515, (truthy(({ const Value t272522 = ({ Value t272519; t272519 = ({ const Value t272521 = ({ const Value t272520 = get(G.S36_5579, NM(1781), SITE(180389)); if (t272520.none()) goto L272518; get(t272520, NM(336), SITE(180390)); }); if (t272521.none()) goto L272518; get(t272521, NM(1977), SITE(180391)); }); L272518: t272519; }); !truthy(t272522) ? t272522 : get(get(G.S36_5579, NM(1781), SITE(180392)), NM(928), SITE(180393)); })) ? ({ const Value t272516 = listed({get(get(get(G.S36_5579, NM(1781), SITE(180381)), NM(928), SITE(180382)), NM(110), SITE(180383)), get(get(get(get(G.S36_5579, NM(1781), SITE(180384)), NM(336), SITE(180385)), NM(1977), SITE(180386)), NM(110), SITE(180387))}); ({ const Value t272517[] = {Value(function(w20924, "", 1, {}, 2))}; invoke(t272516, NM(16), SITE(180388), t272517, uint32_t(1)); }); }) : Value(array()))); const Value t272515r = invoke(t272514, NM(288), SITE(180394), t272515->a, uint32_t(t272515->n)); keep(t272515); t272515r; }); }); (num(t272528) * num(({ const Value t272527 = ({ const bool t272526 = equal(get(G.S36_5579, NM(1017), SITE(180395)), TX(38)); !t272526 ? Value(t272526) : ({ Value t272524; t272524 = get(({ const Value t272525 = G.place8_5582; if (t272525.none()) goto L272523; get(t272525, NM(364), SITE(180396)); }), NM(419), SITE(180397)); L272523: t272524; }); }); truthy(t272527) ? t272527 : Value(1.0); }))); }); (t272531 * num(({ const Value t272530 = ({ const bool t272529 = equal(get(G.S36_5579, NM(1017), SITE(180398)), TX(38)); !t272529 ? Value(t272529) : get(G.S36_5579, NM(419), SITE(180399)); }); truthy(t272530) ? t272530 : Value(1.0); }))); }); add(Value(t272533), get(({ Value t272532 = G.DIST2_24; element(t272532, get(G.S36_5579, NM(1335), SITE(180400))); }), NM(235), SITE(180401))); })) - num(finish2_107507))), get(d_107506, NM(1855), SITE(180402)), get(d_107506, NM(1856), SITE(180403)), get(d_107506, NM(1316), SITE(180404)), get(c2_107505, NM(2387), SITE(180405)), get(c2_107505, NM(4040), SITE(180406)), get(c2_107505, NM(2397), SITE(180407))});
}
// handUp 173466
Value w21010(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.pulled_5672 = false);
if (((!truthy(G.handOff_5669) && !G.handSelf_5670) && (({ Value t273206 = ({ const Value t273205 = global(NM(1026), SITE(181076)); invoke(t273205, NM(937), SITE(181077), nullptr, uint32_t(0)); }); (num(t273206) - num(G.handAt_5668)); }) > 350.0))) {
(void)({ const Value t273207[] = {Value(false)}; call(G.hand6_5671, undefined, t273207, uint32_t(1)); });
}
return undefined;
}
// togLights 173571
Value w21028(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_5699, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t273298 = G.lamps2_5698; ({ const bool t273297 = !truthy(get(G.lamps2_5698, NM(450), SITE(181142))); set(t273298, NM(2309), Value(t273297), SITE(181143)); t273297; }); });
(void)({ Value t273300 = G.lamps2_5698; ({ const double t273299 = num(get(G.lamps2_5698, NM(2309), SITE(181144))); set(t273300, NM(450), Value(t273299), SITE(181145)); t273299; }); });
(void)({ Value t273303 = G.lamps2_5698; ({ const bool t273302 = ({ Value t273301 = get(G.lamps2_5698, NM(2309), SITE(181146)); equal(t273301, get(G.lamps2_5698, NM(203), SITE(181147))); }); set(t273303, NM(1370), Value(t273302), SITE(181148)); t273302; }); });
(void)({ const Value t273304[] = {Value(15.0)}; call(G.buzz_5616, undefined, t273304, uint32_t(1)); });
(void)({ const Value t273305[] = {(truthy(get(G.lamps2_5698, NM(2309), SITE(181149))) ? TX(18470) : TX(18471)), TX(2), Value(1200.0)}; call(G.say3_6970, undefined, t273305, uint32_t(3)); });
return undefined;
}
// easy 173723
Value w21054(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(get(G.S36_5579, NM(2323), SITE(181257)), NM(508), SITE(181258)), Value(2.0), 0));
}
// function 174116
Value w21137(const Call& c) { (void)c;     Value n3_107747 = c[0]; Value v_107748 = c[1]; 
return listed({v_107748, n3_107747});
}
// function 174124
Value w21141(const Call& c) { (void)c;     Value q2_107754 = c[0]; 
return Value(equal(element(q2_107754, 0.0), TX(14860)));
}
// function 174173
Value w21175(const Call& c) { (void)c;     const Value t274027 = listOf(c[0]); Value a2_107807 = element(t274027, 0.0); Value b_107808 = element(t274027, 1.0); 
return glue({TX(2693), b_107808, TX(2694), a2_107807, TX(2695)});
}
// feet2 174176
Value w21176(const Call& c) { Globals& G = *now_; (void)c;     Value t274028 = c[0]; if (t274028.undef()) t274028 = ({ const Value t274029 = G.store4_4336; ({ const Value t274030[] = {TX(93), Value(object())}; invoke(t274029, NM(176), SITE(181877), t274030, uint32_t(2)); }); }); Value c2_107809 = t274028; 
return ({ const Value t274031 = get(c2_107809, NM(2380), SITE(181878)); truthy(t274031) ? t274031 : Value((equal(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(2.0)) ? 2.0 : 1.0)); });
}
// gauges 174617
Value w21243(const Call& c) { Globals& G = *now_; (void)c;      
return G.S36_5579;
}
// first2 174818
Value w21291(const Call& c) { Globals& G = *now_; (void)c;      
Value l_107908 = call(G.things19_5837, undefined, nullptr, uint32_t(0));
return ({ const Value t274608 = ({ const Value t274606 = l_107908; ({ const Value t274607[] = {Value(function(w21292, "", 1, {}, 2))}; invoke(t274606, NM(355), SITE(182366), t274607, uint32_t(1)); }); }); truthy(t274608) ? t274608 : element(l_107908, 0.0); });
}
// pedal 174840
Value w21300(const Call& c) { Globals& G = *now_; (void)c;     Value n3_107918 = c[0]; Value v_107919 = c[1]; 
return ({ const Value t274638 = (equal(n3_107918, TX(4810)) ? G.setGas_5636 : (equal(n3_107918, TX(4885)) ? G.setBrake_5637 : (equal(n3_107918, TX(2721)) ? Value(function(w21301, "", 1, {}, 2)) : G.pull_5690))); ({ const Value t274639[] = {v_107919}; call(t274638, undefined, t274639, uint32_t(1)); }); });
}
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)f127, "germanykit.js:7 X"}, {(const void*)w127, "germanykit.js:7 X"},
{(const void*)w130, "germanykit.js:8 shift"},
{(const void*)w215, "germanchurches.js:49 function"},
{(const void*)w288, "germanyland.js:128 function"},
{(const void*)w290, "germanyland.js:130 function"},
{(const void*)w327, "road.js:125 function"},
{(const void*)w358, "road.js:158 function"},
{(const void*)w422, "road.js:190 function"},
{(const void*)f478, "roadcars.js:89 shine"},
{(const void*)w535, "figure.js:157 function"},
{(const void*)w602, "figure.js:211 ball"},
{(const void*)f716, "wildkin.js:48 hands2"},
{(const void*)f722, "wildkin.js:79 face"},
{(const void*)w769, "stationroom.js:71 r"},
{(const void*)w771, "stationroom.js:73 function"},
{(const void*)w806, "roadstop.js:29 function"},
{(const void*)f839, "restplace.js:18 restBack"}, {(const void*)w839, "restplace.js:18 restBack"},
{(const void*)w855, "restplace.js:38 function"},
{(const void*)g906, "stationlocal.js:55 function"}, {(const void*)w906, "stationlocal.js:55 function"},
{(const void*)w922, "stationlocal.js:61 function"},
{(const void*)g946, "stationlocal.js:80 function"}, {(const void*)w946, "stationlocal.js:80 function"},
{(const void*)g986, "stationlocal.js:109 function"}, {(const void*)w986, "stationlocal.js:109 function"},
{(const void*)g1019, "stationlocal.js:123 function"}, {(const void*)w1019, "stationlocal.js:123 function"},
{(const void*)g1026, "stationlocal.js:125 function"}, {(const void*)w1026, "stationlocal.js:125 function"},
{(const void*)g1123, "stationwild.js:21 function"}, {(const void*)w1123, "stationwild.js:21 function"},
{(const void*)g1207, "stationwild.js:57 function"}, {(const void*)w1207, "stationwild.js:57 function"},
{(const void*)g1209, "stationwild.js:58 function"}, {(const void*)w1209, "stationwild.js:58 function"},
{(const void*)g1374, "stationplays.js:19 poo"}, {(const void*)w1374, "stationplays.js:19 poo"},
{(const void*)w1443, "stationmoon.js:31 function"},
{(const void*)f1503, "africabeasts.js:98 trunk3"},
{(const void*)w1693, "carart.js:1478 function"},
{(const void*)f1832, "groundwork.js:24 tuft3"},
{(const void*)w1902, "roadpaint.js:75 function"},
{(const void*)w2114, "roadview.js:535 function"},
{(const void*)w2150, "roadview.js:612 function"},
{(const void*)w2277, "roadview.js:272 draw"},
{(const void*)w2342, "roadview.js:793 function"},
{(const void*)f2370, "alpsland.js:45 dim12"}, {(const void*)w2370, "alpsland.js:45 dim12"},
{(const void*)f2394, "tow.js:14 dim12"}, {(const void*)w2394, "tow.js:14 dim12"},
{(const void*)f2458, "nevadaland.js:45 whitering"},
{(const void*)w2529, "nevadaland.js:169 function"},
{(const void*)f2583, "nevadacity.js:160 hid"}, {(const void*)w2583, "nevadacity.js:160 hid"},
{(const void*)w2637, "africaview.js:100 hut5"},
{(const void*)f2640, "africaview.js:107 bank7"},
{(const void*)f2697, "africamarket.js:91 r"}, {(const void*)w2697, "africamarket.js:91 r"},
{(const void*)f2785, "asiaplaces.js:50 stupas"},
{(const void*)f2803, "asiaplaces.js:77 over11"}, {(const void*)w2803, "asiaplaces.js:77 over11"},
{(const void*)f2854, "africaplaces.js:75 hut6"}, {(const void*)w2854, "africaplaces.js:75 hut6"},
{(const void*)w2886, "asiabazaar.js:47 function"},
{(const void*)f2910, "floridaview.js:217 tree3"},
{(const void*)w2952, "floridaplaces.js:63 function"},
{(const void*)w3014, "moonlock.js:62 function"},
{(const void*)f3148, "mooncity.js:143 t"},
{(const void*)f3155, "mooncity.js:151 rock3"},
{(const void*)f3264, "moonlockview.js:38 G16"},
{(const void*)f3325, "dreamview.js:29 over15"}, {(const void*)w3325, "dreamview.js:29 over15"},
{(const void*)w3346, "dreamview.js:78 function"},
{(const void*)f3351, "dreamview.js:97 dishOn"},
{(const void*)f3360, "dreamview.js:169 fronts13"}, {(const void*)w3360, "dreamview.js:169 fronts13"},
{(const void*)w3390, "japankit.js:154 function"},
{(const void*)f3409, "japankit.js:176 there2"},
{(const void*)w3586, "japansights.js:56 function"},
{(const void*)w3620, "japanplaces.js:11 function"},
{(const void*)f3660, "coarse.js:33 crowns"},
{(const void*)w3705, "gallery.js:17 function"},
{(const void*)f3710, "portal.js:20 marks2"},
{(const void*)f3772, "bridges.js:12 Q2"},
{(const void*)f3807, "fans.js:32 X"},
{(const void*)w3997, "form3.js:120 function"},
{(const void*)f4046, "form3.js:172 spread2"},
{(const void*)w4051, "form3.js:190 function"},
{(const void*)w4058, "form3.js:195 function"},
{(const void*)f4123, "lineup.js:51 aside"},
{(const void*)f4133, "storypeople.js:16 P14"},
{(const void*)f4256, "tokyo.js:34 hh"}, {(const void*)w4256, "tokyo.js:34 hh"},
{(const void*)w4263, "tokyo.js:35 function"},
{(const void*)w4408, "solid.js:46 function"},
{(const void*)w4474, "solid.js:78 function"},
{(const void*)w4515, "solid.js:129 function"},
{(const void*)w4531, "solid.js:136 function"},
{(const void*)w4573, "traffic.js:57 function"},
{(const void*)f4610, "traffic.js:563 bikehat"},
{(const void*)f4615, "traffic.js:623 monowheel"},
{(const void*)f4625, "out.js:76 at14"},
{(const void*)w4669, "rear.js:27 function"},
{(const void*)f4700, "fork.js:24 edge5"},
{(const void*)f4819, "builder.js:64 amends"},
{(const void*)w4820, "builder.js:66 function"},
{(const void*)f4860, "builder.js:14 open11"},
{(const void*)w4896, "builder.js:53 unswap"},
{(const void*)w4955, "story.js:537 function"},
{(const void*)w4963, "story.js:588 short"},
{(const void*)w5021, "career.js:368 function"},
{(const void*)w5113, "career.js:747 function"},
{(const void*)f5123, "career.js:768 settleIn"},
{(const void*)w5136, "career.js:837 function"},
{(const void*)w5187, "career.js:923 function"},
{(const void*)w5263, "shoprudy.js:35 function"},
{(const void*)f5302, "shopmarta.js:10 M7"},
{(const void*)w5330, "shopunder.js:26 at"},
{(const void*)f5358, "shopollie.js:16 put6"},
{(const void*)w5398, "shopollie.js:89 function"},
{(const void*)w5505, "shophome.js:57 function"},
{(const void*)f5890, "shopdeal.js:63 round12"},
{(const void*)w5981, "lastweek.js:19 function"},
{(const void*)w6147, "draw.js:59 end"},
{(const void*)w6149, "draw.js:61 layer"},
{(const void*)w6169, "draw.js:115 function"},
{(const void*)w6295, "dials2.js:94 back"},
{(const void*)f6296, "dials2.js:98 part"},
{(const void*)f6306, "dials2.js:129 paper2"},
{(const void*)w6364, "dials2.js:287 live"},
{(const void*)w6411, "dials2.js:389 function"},
{(const void*)w6672, "dials.js:424 back"},
{(const void*)w6802, "clocks.js:159 on"},
{(const void*)w6813, "clocks.js:206 function"},
{(const void*)w6847, "clocks.js:244 face4"},
{(const void*)w6879, "clocks.js:331 digits"},
{(const void*)w6890, "report.js:12 shell"},
{(const void*)w6946, "ready.js:25 mixc"},
{(const void*)w6976, "motion.js:18 calmer"},
{(const void*)w6984, "motion.js:38 zero"},
{(const void*)w7029, "townfolk.js:14 glowOf2"},
{(const void*)w7166, "germanyview.js:81 run2"},
{(const void*)w7196, "germanyview.js:131 dykesheep"},
{(const void*)w7280, "germanydom.js:105 species"},
{(const void*)w7472, "germanysights.js:155 function"},
{(const void*)w7517, "germanyland.js:52 court"},
{(const void*)w7550, "germanyland.js:158 r"},
{(const void*)w7575, "germanyregions.js:18 species"},
{(const void*)w7616, "germanylittles.js:52 hopharvest"},
{(const void*)w7625, "germanylittles.js:67 function"},
{(const void*)w7628, "germanylittles.js:71 disc"},
{(const void*)w7768, "roadfast.js:9 constructor"},
{(const void*)w7779, "roadfast.js:24 function"},
{(const void*)w7792, "roadfast.js:55 function"},
{(const void*)w7822, "roadclose.js:13 lane"},
{(const void*)w7833, "roadclose.js:48 stage"},
{(const void*)w7933, "roadhand.js:52 function"},
{(const void*)w7957, "roadhand.js:147 S_"},
{(const void*)w8031, "figure.js:5 lim"},
{(const void*)w8111, "figure.js:87 fill"},
{(const void*)w8126, "figure.js:102 toss"},
{(const void*)w8196, "wildkin.js:30 ready"},
{(const void*)w8299, "moonsuit.js:18 hx2"},
{(const void*)g8497, "stationplays.js:83 function"}, {(const void*)w8497, "stationplays.js:83 function"},
{(const void*)w8719, "stationlife.js:209 function"},
{(const void*)w8840, "africabeasts.js:10 bars"},
{(const void*)w8881, "carlines.js:70 bezierCurveTo"},
{(const void*)w8932, "carvents.js:42 function"},
{(const void*)w9029, "shopthings.js:1 INK"},
{(const void*)w9170, "roadage.js:140 dirt2"},
{(const void*)w9189, "cloudpaint.js:6 S5"},
{(const void*)w9190, "cloudpaint.js:10 perlin"},
{(const void*)w9249, "cloudpaint.js:182 nlc"},
{(const void*)w9329, "wild.js:11 when"},
{(const void*)w9338, "wild.js:20 when"},
{(const void*)w9342, "wild.js:29 state"},
{(const void*)w9400, "wild.js:136 function"},
{(const void*)w9479, "weatherview.js:186 litter"},
{(const void*)w9505, "shopthings.js:37 car"},
{(const void*)w9563, "shopthings.js:121 function"},
{(const void*)w9685, "light.js:10 mixc2"},
{(const void*)w9758, "roadview.js:102 fir"},
{(const void*)w9809, "alpssights.js:21 casa"},
{(const void*)w9864, "alpssights.js:105 paddle"},
{(const void*)w9959, "alpsland.js:65 engadin"},
{(const void*)w10047, "alpslittles.js:79 skischool"},
{(const void*)w10087, "nevadaview.js:8 near5"},
{(const void*)w10135, "nevadaview.js:150 night_"},
{(const void*)w10154, "nevadaview.js:203 function"},
{(const void*)w10265, "nevadaland.js:26 set4"},
{(const void*)w10338, "nevadaregions.js:45 species"},
{(const void*)w10373, "nevadasights.js:6 day6"},
{(const void*)w10381, "nevadasights.js:17 beds"},
{(const void*)w10400, "nevadasights.js:36 function"},
{(const void*)w10587, "nevadalittles.js:94 gardeners"},
{(const void*)w10858, "africalittles.js:39 baboons"},
{(const void*)w11005, "africaview.js:68 function"},
{(const void*)w11074, "africamarket.js:13 function"},
{(const void*)w11171, "asiaview.js:52 mid3"},
{(const void*)w11232, "asiaview.js:287 function"},
{(const void*)w11269, "asiaview.js:340 glow"},
{(const void*)f11296, "asiaview.js:420 r"}, {(const void*)w11296, "asiaview.js:420 r"},
{(const void*)w11334, "asiaplaces.js:164 longtails"},
{(const void*)w11455, "africaplaces.js:136 bowl"},
{(const void*)w11463, "africaplaces.js:144 viewstalls"},
{(const void*)w11601, "africa.js:161 species"},
{(const void*)w11649, "asiabazaar.js:40 function"},
{(const void*)w11923, "floridaplaces.js:7 PT3"},
{(const void*)f11959, "floridaplaces.js:149 s2"},
{(const void*)w11988, "floridaplaces.js:179 function"},
{(const void*)w12019, "floridaplaces.js:209 function"},
{(const void*)w12252, "moonstamp.js:16 box"},
{(const void*)f12314, "moontown.js:36 r"},
{(const void*)w12337, "moontown.js:60 ramp"},
{(const void*)w12356, "moontown.js:81 orchard"},
{(const void*)w12376, "moontown.js:106 ramp"},
{(const void*)w12395, "mooncity.js:6 span3"},
{(const void*)w12412, "mooncity.js:16 a"},
{(const void*)w12817, "japantokyo.js:233 setHall"},
{(const void*)w12864, "japanplaces.js:36 dam"},
{(const void*)w13148, "track.js:30 spot"},
{(const void*)w13186, "stamps.js:43 tree"},
{(const void*)w13279, "sites.js:7 dim6"},
{(const void*)w13345, "sites.js:102 power"},
{(const void*)w13388, "sites.js:146 function"},
{(const void*)w13436, "sites.js:251 up"},
{(const void*)f13499, "close.js:23 now4"},
{(const void*)w13525, "moon.js:26 function"},
{(const void*)w13564, "moon.js:74 function"},
{(const void*)f13586, "moon.js:89 stopNear"}, {(const void*)w13586, "moon.js:89 stopNear"},
{(const void*)f13755, "moon.js:207 Y"},
{(const void*)w13806, "form3.js:88 convex"},
{(const void*)w13934, "scene.js:23 put"},
{(const void*)w14176, "scene.js:274 beside"},
{(const void*)w14284, "pen.js:44 wheel"},
{(const void*)w14294, "solid.js:4 function"},
{(const void*)w14353, "traffic.js:113 function"},
{(const void*)w14376, "traffic.js:161 spare"},
{(const void*)w14485, "traffic.js:351 deck3"},
{(const void*)w14542, "traffic.js:464 back"},
{(const void*)w14550, "traffic.js:469 back"},
{(const void*)w14553, "traffic.js:470 first"},
{(const void*)w14644, "traffic.js:631 dust"},
{(const void*)w14679, "traffic.js:667 nose"},
{(const void*)w14704, "eight.js:15 function"},
{(const void*)w14827, "young.js:268 draw"},
{(const void*)w14849, "young.js:476 dash"},
{(const void*)w14886, "street.js:5 sec2"},
{(const void*)w14939, "street.js:431 rear"},
{(const void*)w14982, "icons.js:120 rear"},
{(const void*)w14987, "icons.js:200 front"},
{(const void*)w15118, "cars2.js:191 dash"},
{(const void*)w15177, "hoods.js:16 function"},
{(const void*)w15211, "hoods.js:71 draw"},
{(const void*)w15212, "hoods.js:72 draw"},
{(const void*)f15224, "hoods.js:87 at14"},
{(const void*)f15228, "hoods.js:87 q2"},
{(const void*)w15254, "out.js:6 dot2"},
{(const void*)w15290, "out.js:43 function"},
{(const void*)w15304, "out.js:65 function"},
{(const void*)w15310, "fleet.js:14 specOf"},
{(const void*)w15322, "maker.js:18 air"},
{(const void*)w15324, "maker.js:20 at"},
{(const void*)w15544, "hall.js:9 function"},
{(const void*)w15570, "view.js:23 spot"},
{(const void*)w15595, "view.js:70 function"},
{(const void*)w15620, "view.js:100 stir"},
{(const void*)w15624, "view.js:112 bars"},
{(const void*)w15779, "cars2.js:52 door"},
{(const void*)f15816, "cab.js:46 out10"}, {(const void*)w15816, "cab.js:46 out10"},
{(const void*)w15915, "scene.js:150 pat"},
{(const void*)w15991, "scene.js:426 rest"},
{(const void*)f16007, "scene.js:534 face4"},
{(const void*)w16244, "garage.js:30 swipe"},
{(const void*)w16258, "garage.js:44 open"},
{(const void*)f16281, "garage.js:75 n3"},
{(const void*)w16439, "surroundlife.js:35 function"},
{(const void*)w16470, "surroundlife.js:68 function"},
{(const void*)w16492, "surroundlife.js:91 function"},
{(const void*)w16528, "surroundlife.js:129 function"},
{(const void*)w16556, "surroundlife.js:159 function"},
{(const void*)w16596, "surroundlife.js:199 function"},
{(const void*)w16659, "surround.js:56 function"},
{(const void*)w16667, "surround.js:64 function"},
{(const void*)w16808, "surround.js:218 function"},
{(const void*)w16818, "surround.js:229 function"},
{(const void*)w16885, "station.js:72 noise"},
{(const void*)w16928, "station.js:153 function"},
{(const void*)w16986, "radio.js:34 function"},
{(const void*)w17150, "stage.js:107 function"},
{(const void*)w17191, "venue.js:16 step"},
{(const void*)w17195, "venue.js:34 id"},
{(const void*)w17332, "roadaid.js:11 clear"},
{(const void*)w17346, "roadfeel.js:4 clamp25"},
{(const void*)w17355, "tour.js:19 today"},
{(const void*)w17401, "tour.js:95 step"},
{(const void*)w17510, "pad.js:53 function"},
{(const void*)w17538, "story.js:22 sec4"},
{(const void*)w17769, "story.js:427 none"},
{(const void*)w17780, "story.js:440 tease"},
{(const void*)w17816, "story.js:512 function"},
{(const void*)w17831, "career.js:17 sec5"},
{(const void*)w17968, "career.js:404 wet5"},
{(const void*)w18012, "career.js:487 ok"},
{(const void*)w18085, "career.js:544 need2"},
{(const void*)w18183, "career.js:638 price"},
{(const void*)w18200, "career.js:649 function"},
{(const void*)w18315, "career.js:1006 function"},
{(const void*)w18492, "shoprudy.js:58 dying"},
{(const void*)w18590, "shopmarta.js:50 function"},
{(const void*)w18630, "shopollie.js:1 lathe"},
{(const void*)w18665, "shopollie.js:31 function"},
{(const void*)w18672, "shopollie.js:39 under8"},
{(const void*)w18677, "shopollie.js:45 face3"},
{(const void*)w18721, "shopollie.js:108 function"},
{(const void*)w18740, "shopollie.js:125 function"},
{(const void*)w18749, "shopollie.js:148 function"},
{(const void*)w18767, "shopollie.js:179 at"},
{(const void*)w18913, "shophome.js:31 chest2"},
{(const void*)w18956, "shophome.js:95 function"},
{(const void*)w18971, "shophome.js:105 answer2"},
{(const void*)w18988, "shophome.js:132 function"},
{(const void*)w19091, "shopshed.js:94 what"},
{(const void*)w19384, "shopsound.js:37 about"},
{(const void*)w19435, "shop.js:54 view"},
{(const void*)w19522, "shopview.js:19 function"},
{(const void*)w19547, "shopview.js:44 function"},
{(const void*)f19557, "shopdeal.js:16 has9"},
{(const void*)w19663, "shopfilm.js:44 engine"},
{(const void*)w19762, "firstplaces.js:158 function"},
{(const void*)w19764, "firstplaces.js:161 over"},
{(const void*)f19886, "firstevening.js:190 at14"},
{(const void*)w20036, "weekcard.js:76 starter"},
{(const void*)w20083, "weekcard.js:113 function"},
{(const void*)w20146, "weekcard.js:151 function"},
{(const void*)w20234, "storynear.js:102 moth"},
{(const void*)w20569, "storyart.js:208 function"},
{(const void*)w20572, "storyart.js:209 teonear"},
{(const void*)w20652, "storyart.js:254 is"},
{(const void*)w20711, "careerview.js:71 function"},
{(const void*)w20730, "careerview.js:84 do"},
{(const void*)w20794, "careerview.js:171 function"},
{(const void*)w20923, "main.js:39 track2"},
{(const void*)w21010, "main.js:261 handUp"},
{(const void*)w21028, "main.js:272 togLights"},
{(const void*)w21054, "main.js:290 easy"},
{(const void*)w21137, "main.js:365 function"},
{(const void*)w21141, "main.js:366 function"},
{(const void*)w21175, "main.js:395 function"},
{(const void*)w21176, "main.js:397 feet2"},
{(const void*)w21243, "main.js:464 gauges"},
{(const void*)w21291, "main.js:493 first2"},
{(const void*)w21300, "main.js:499 pedal"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
