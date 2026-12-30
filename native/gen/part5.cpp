#include "game.hpp"
// ruffle 11431
Value f178(Value K_8366, double a2_8367) { Globals& G = *now_; if (missing(a2_8367)) a2_8367 = 1.0; 
const Value t1998 = K_8366; needObject(t1998); Value c2_8368 = get(t1998, NM(128), SITE(1303)); Value css12_8369 = get(t1998, NM(233), SITE(1304)); Value mixc16_8370 = get(t1998, NM(234), SITE(1305)); Value L3_8371 = get(t1998, NM(171), SITE(1306)); Value here3_8372 = get(t1998, NM(120), SITE(1307)); Value r_8373 = ({ const Value t1999[] = {K_8366}; call(G.roughOf_453, undefined, t1999, uint32_t(1)); });
if (less(r_8373, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t2003 = ({ const Value t2000[] = {({ const Value t2001[] = {({ const Value t2002[] = {get(L3_8371, NM(13), SITE(1308)), get(L3_8371, NM(274), SITE(1309)), Value((0.55 * num(get(here3_8372, NM(186), SITE(1310)))))}; call(mixc16_8370, undefined, t2002, uint32_t(3)); }), get(L3_8371, NM(78), SITE(1311)), Value(0.22)}; call(mixc16_8370, undefined, t2001, uint32_t(3)); }), Value(((0.42 * num(r_8373)) * a2_8367))}; call(css12_8369, undefined, t2000, uint32_t(2)); }); set(c2_8368, NM(25), t2003, SITE(1312)); t2003; });
(void)({ const Value t2004 = c2_8368; invoke(t2004, NM(161), SITE(1313), nullptr, uint32_t(0)); });
return undefined;
}
// hold 11437
Value f179(Value K_8374, Value H6_8375, Value far7_8376, Value y02_8377, double keep4_8378, Value own8_8379, Value id_8380) { Globals& G = *now_; 
if ((keep4_8378 <= 0.04)) {
return undefined;
}
const Value t2005 = K_8374; needObject(t2005); Value c2_8381 = get(t2005, NM(128), SITE(1314)); Value css12_8382 = get(t2005, NM(233), SITE(1315)); Value mixc16_8383 = get(t2005, NM(234), SITE(1316)); Value L3_8384 = get(t2005, NM(171), SITE(1317)); Value PY_8385 = get(t2005, NM(297), SITE(1318)); Value box10_8386 = get(t2005, NM(82), SITE(1319)); Value right_8387 = get(t2005, NM(300), SITE(1320)); Value f3_8388 = get(t2005, NM(181), SITE(1321)); Value dz_8389 = get(t2005, NM(285), SITE(1322)); Value time_8390 = get(t2005, NM(123), SITE(1323)); Value land_8391 = get(t2005, NM(78), SITE(1324)); Value rough_8392 = ({ const Value t2006[] = {K_8374}; call(G.roughOf_453, undefined, t2006, uint32_t(1)); });
for (Walk t2007(get(land_8391, NM(329), SITE(1325))); t2007.next();) { Value R3_8393 = t2007.now();
{
if (((!truthy(R3_8393) || ({ Value t2008 = get(R3_8393, NM(108), SITE(1326)); less(t2008, Value((num(far7_8376) * 1.02)), 2); })) || less(get(R3_8393, NM(108), SITE(1327)), Value(16000.0), 1))) {
continue;
}
double base10_8394 = (2.0 * num(({ const Value t2009[] = {H6_8375, get(R3_8393, NM(108), SITE(1328))}; call(PY_8385, undefined, t2009, uint32_t(2)); }))); double grow3_8395 = (1.0 + (0.5 * num(rough_8392))); double shake_8396 = (num(rough_8392) * 1.6);
(void)({ const Value t2010 = c2_8381; invoke(t2010, NM(159), SITE(1329), nullptr, uint32_t(0)); });
(void)({ const Value t2011 = c2_8381; ({ const Value t2012[] = {Value((num(get(box10_8386, NM(7), SITE(1330))) - 4.0)), Value((num(y02_8377) - 2.0))}; invoke(t2011, NM(166), SITE(1331), t2012, uint32_t(2)); }); });
{ double i_8397 = 0.0;
for (; ({ double t2014 = i_8397; less(Value(t2014), get(R3_8393, NM(172), SITE(1332)), 0); }); (i_8397 = (i_8397 + 1.0))) {
{
Value x_8398 = ({ Value t2016 = get(R3_8393, NM(222), SITE(1333)); add(t2016, Value(({ double t2015 = i_8397; (t2015 * num(get(R3_8393, NM(330), SITE(1334)))); }))); }); double y_8399 = ({ double t2019 = (base10_8394 - num(({ Value t2017 = get(R3_8393, NM(241), SITE(1335)); element(t2017, i_8397); }))); (t2019 + (truthy(get(R3_8393, NM(261), SITE(1338))) ? ({ double t2018 = (num(get(R3_8393, NM(261), SITE(1336))) * num(f3_8388)); (t2018 / num(add(get(R3_8393, NM(108), SITE(1337)), dz_8389))); }) : 0.0)); });
(void)({ const Value t2020 = c2_8381; ({ const Value t2021[] = {x_8398, Value(({ double t2026 = (num(y02_8377) - 2.0); Jmax(t2026, num(({ Value t2025 = add(y02_8377, Value(((y_8399 - num(y02_8377)) * grow3_8395))); add(t2025, Value((truthy(shake_8396) ? (shake_8396 * num(({ const Value t2022[] = {id_8380, Value(3111.0), Value(({ double t2024 = (num(({ Value t2023 = get(R3_8393, NM(331), SITE(1339)); add(t2023, Value(i_8397)); })) * 1.7); (t2024 + (num(time_8390) * 0.8)); }))}; call(G.noise_225, undefined, t2022, uint32_t(3)); }))) : 0.0))); }))); }))}; invoke(t2020, NM(165), SITE(1340), t2021, uint32_t(2)); }); });
}
} }
(void)({ const Value t2027 = c2_8381; ({ const Value t2028[] = {add(right_8387, Value(4.0)), Value((num(y02_8377) - 2.0))}; invoke(t2027, NM(165), SITE(1341), t2028, uint32_t(2)); }); });
(void)({ const Value t2029 = c2_8381; invoke(t2029, NM(164), SITE(1342), nullptr, uint32_t(0)); });
(void)({ const Value t2033 = ({ const Value t2030[] = {({ const Value t2031[] = {get(R3_8393, NM(173), SITE(1343)), ({ const Value t2032[] = {get(L3_8384, NM(78), SITE(1344)), own8_8379, get(L3_8384, NM(263), SITE(1345))}; call(mixc16_8383, undefined, t2032, uint32_t(3)); }), Value(0.3)}; call(mixc16_8383, undefined, t2031, uint32_t(3)); }), Value(keep4_8378)}; call(css12_8382, undefined, t2030, uint32_t(2)); }); set(c2_8381, NM(25), t2033, SITE(1346)); t2033; });
(void)({ const Value t2034 = c2_8381; invoke(t2034, NM(161), SITE(1347), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// churchAt 12470
Value f211(Value world_8694, Value type_8695, Value rows3_8696, Value every_8697, Value z_8698, Value g_8699, Value G16_8700) { Globals& G = *now_; 
double X_8701 = (num(add(g_8699, Value(0.5))) * num(G16_8700)); Value c2_8702 = ({ const Value t2635 = world_8694; ({ const Value t2636[] = {Value(X_8701)}; invoke(t2635, NM(87), SITE(1710), t2636, uint32_t(1)); }); });
if (!equal(get(c2_8702, NM(89), SITE(1711)), type_8695)) {
return null;
}
Value id_8703 = glue({get(world_8694, NM(106), SITE(1712)), TX(115), Value(double(i32(num(get(c2_8702, NM(98), SITE(1713)))) | i32(0.0))), TX(115), type_8695});
Value l_8704 = ({ const Value t2637 = G.made_499; ({ const Value t2638[] = {id_8703}; invoke(t2637, NM(176), SITE(1714), t2638, uint32_t(1)); }); });
if (!truthy(l_8704)) {
{
Value dom_8705 = ({ const Value t2639 = type_8695; ({ const Value t2640[] = {TX(116)}; invoke(t2639, NM(354), SITE(1715), t2640, uint32_t(1)); }); }); Value all6_8706 = ({ const Value t2641 = G.NAMES2_497; ({ const Value t2642[] = {Value(function(w212, "", 1, {type_8695}, 2))}; invoke(t2641, NM(52), SITE(1716), t2642, uint32_t(1)); }); }); double L3_8707 = ({ Value t2643 = get(c2_8702, NM(75), SITE(1717)); (num(t2643) - num(get(c2_8702, NM(98), SITE(1718)))); }); Value n3_8708 = ({ const Value t2644[] = {Value(Jround((L3_8707 / num(every_8697)))), Value(1.0), (truthy(dom_8705) ? Value(5.0) : lengthOf(all6_8706, SITE(1719)))}; call(G.clamp4_220, undefined, t2644, uint32_t(3)); }); Value R3_8711 = f214(({ Arr* t2645 = array(1); spread(t2645, G.RHINE_498); Value{t2645}; }), world_8694, dom_8705, c2_8702); Value o_8712 = f214(({ const Value t2646 = all6_8706; ({ const Value t2647[] = {Value(function(w216, "", 1, {}, 2))}; invoke(t2646, NM(52), SITE(1720), t2647, uint32_t(1)); }); }), world_8694, dom_8705, c2_8702); Value order3_8713 = (!truthy(dom_8705) ? f214(all6_8706, world_8694, dom_8705, c2_8702) : (equal(type_8695, TX(117)) ? listed({element(R3_8711, 0.0), element(o_8712, 0.0), element(R3_8711, 1.0), element(o_8712, 1.0), element(o_8712, 2.0)}) : listed({element(R3_8711, 2.0), element(o_8712, 3.0), element(o_8712, 4.0), element(o_8712, 5.0), element(o_8712, 6.0)})));
(void)(l_8704 = Value(array()));
{ double k_8721 = 0.0;
for (; less(Value(k_8721), n3_8708, 0); (k_8721 = (k_8721 + 1.0))) {
(void)({ const Value t2649 = l_8704; ({ const Value t2650[] = {made(SHAPE(29), {({ Value t2653 = get(c2_8702, NM(98), SITE(1721)); add(t2653, Value(((({ double t2652 = (k_8721 + 0.5); (t2652 + (0.56 * (num(({ double t2651 = (2.0 + (equal(type_8695, TX(118)) ? 4.0 : 0.0)); f213(t2651, Value(k_8721), world_8694, dom_8705, c2_8702); })) - 0.5))); }) * L3_8707) / num(n3_8708)))); }), element(rows3_8696, double(i32(({ Value t2654 = f213(3.0, Value(k_8721), world_8694, dom_8705, c2_8702); (num(t2654) * num(lengthOf(rows3_8696, SITE(1722)))); })) | i32(0.0))), element(order3_8713, k_8721)})}; invoke(t2649, NM(2), SITE(1723), t2650, uint32_t(1)); }); });
} }
if (less(get(G.made_499, NM(177), SITE(1724)), Value(40.0), 1)) {
(void)({ const Value t2655 = G.made_499; invoke(t2655, NM(178), SITE(1725), nullptr, uint32_t(0)); });
}
(void)({ const Value t2656 = G.made_499; ({ const Value t2657[] = {id_8703, l_8704}; invoke(t2656, NM(179), SITE(1726), t2657, uint32_t(2)); }); });
}
}
return ({ const Value t2663 = ({ Value t2659; t2659 = ({ const Value t2662 = ({ const Value t2660 = l_8704; ({ const Value t2661[] = {Value(function(w217, "", 1, {z_8698, G16_8700, g_8699}, 2))}; invoke(t2660, NM(355), SITE(1727), t2661, uint32_t(1)); }); }); if (t2662.none()) goto L2658; get(t2662, NM(56), SITE(1728)); }); L2658: t2659; }); truthy(t2663) ? t2663 : null; });
}
// function 15133
Value w265(const Call& c) { Globals& G = *now_; (void)c;     Value v_9176 = c[0]; Value i_9177 = c[1]; 
return ({ const Value t3767[] = {v_9176, element(G.GLASS_559, i_9177), Value(0.56)}; call(G.mix3_221, undefined, t3767, uint32_t(3)); });
}
// function 19293
Value w338(const Call& c) { (void)c;   const Value what_9709 = c.fn->held_()[0]; const Value x2_9710 = c.fn->held_()[1];  Value q2_9711 = c[0]; 
return Value((equal(element(q2_9711, 0.0), what_9709) && (std::fabs((num(element(q2_9711, 1.0)) - num(x2_9710))) < 8000.0)));
}
// function 19306
Value w343(const Call& c) { (void)c;   Box* x2_9712 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9724 = c[0]; 
return ({ const Value t4933 = ({ const Value t4930 = get(q2_9724, NM(371), SITE(3076)); !truthy(t4930) ? t4930 : Value(({ Value t4929 = x2_9712->v; less(t4929, Value((num(get(q2_9724, NM(7), SITE(3077))) - 90.0)), 1); })); }); !truthy(t4933) ? t4933 : Value(({ Value t4932 = x2_9712->v; less(t4932, add(({ Value t4931 = get(q2_9724, NM(7), SITE(3078)); add(t4931, get(q2_9724, NM(58), SITE(3079))); }), Value(90.0)), 0); })); });
}
// code 19042
Value f390(Value t_9873) { 
return ({ const Value t5109 = ({ Arr* t5108 = array(1); spread(t5108, t_9873); Value{t5108}; }); ({ const Value t5110[] = {Value(function(w391, "", 2, {}, 2)), Value(7.0)}; invoke(t5109, NM(498), SITE(3230), t5110, uint32_t(2)); }); });
}
// function 19043
Value w395(const Call& c) { (void)c;   const Value key7_9878 = c.fn->held_()[0];  Value q2_9880 = c[0]; 
return Value(equal(f392(element(q2_9880, 0.0)), key7_9878));
}
// wrench 25792
Value w611(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value line8_10977 = c.fn->held_()[3]; const Value c2_10973 = c.fn->held_()[4]; const Value w_10974 = c.fn->held_()[5];   
return ({ Value t7985 = listed({listed({Value((num(x_10984) - 0.02)), Value((num(y_10985) - 0.03))}), listed({add(x_10984, Value(0.2)), add(y_10985, Value(0.1))})}); f556(t7985, 0.045, ({ const Value t7984[] = {TX(394)}; call(tint4_10976, undefined, t7984, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
}
// drive2 29353
Value f756(Value q2_12055, Value U2_12056, Value ds_12057, Value v_12058, Value len2_12059, Value soft9_12060, Value tightest_12061) { Globals& G = *now_; if (missing(soft9_12060)) soft9_12060 = Value(2.5); if (missing(tightest_12061)) tightest_12061 = ({ const Value t11922[] = {len2_12059}; call(G.tight_1014, undefined, t11922, uint32_t(1)); }); 
double e_12062 = (G.BACK_1013 * num(len2_12059)); double ru_12063 = ({ Value t11924 = get(q2_12055, NM(851), SITE(7653)); (num(t11924) - (e_12062 * num(({ const Value t11923[] = {get(q2_12055, NM(599), SITE(7654))}; call(G.sin5_993, undefined, t11923, uint32_t(1)); })))); }); double rs_12064 = ({ Value t11926 = get(q2_12055, NM(77), SITE(7655)); (num(t11926) - (e_12062 * num(({ const Value t11925[] = {get(q2_12055, NM(599), SITE(7656))}; call(G.cos5_994, undefined, t11925, uint32_t(1)); })))); }); Value R3_12065 = (less(v_12058, Value(3.3), 0) ? tightest_12061 : ({ const Value t11927[] = {tightest_12061, Value(((num(v_12058) * num(v_12058)) / num(soft9_12060)))}; call(G.max5_996, undefined, t11927, uint32_t(2)); })); double E2_12066 = (num(U2_12056) - ru_12063);
Value turn5_12067 = undefined;
if (less(ds_12057, Value(0.0), 1)) {
{
Value ahead3_12069 = ({ const Value t11928[] = {Value(({ double t11931 = (0.8 * num(len2_12059)); (t11931 * num(({ const Value t11929[] = {Value(1.0), Value((num(tightest_12061) / num(({ const Value t11930[] = {len2_12059}; call(G.tight_1014, undefined, t11930, uint32_t(1)); }))))}; call(G.min5_995, undefined, t11929, uint32_t(2)); }))); })), Value((less(v_12058, Value(4.0), 1) ? (num(v_12058) * 1.1) : 0.0))}; call(G.max5_996, undefined, t11928, uint32_t(2)); }); double a2_12070 = ({ double t11937 = std::atan2(E2_12066, num(({ const Value t11932[] = {({ const Value t11933[] = {Value(0.2), Value(({ double t11936 = (num(ahead3_12069) * num(ahead3_12069)); (t11936 - Jpow(num(({ const Value t11934[] = {({ const Value t11935[] = {Value(E2_12066)}; call(G.abs4_992, undefined, t11935, uint32_t(1)); }), Value((0.9 * num(ahead3_12069)))}; call(G.min5_995, undefined, t11934, uint32_t(2)); })), 2.0)); }))}; call(G.max5_996, undefined, t11933, uint32_t(2)); })}; call(G.sqrt4_998, undefined, t11932, uint32_t(1)); }))); (t11937 - num(get(q2_12055, NM(599), SITE(7657)))); });
(void)(turn5_12067 = ({ const Value t11938[] = {Value(((-num(ds_12057)) / num(R3_12065))), ({ const Value t11939[] = {Value((num(ds_12057) / num(R3_12065))), Value((({ double t11943 = (2.0 * num(({ const Value t11940[] = {Value(a2_12070)}; call(G.sin5_993, undefined, t11940, uint32_t(1)); }))); (t11943 / num(({ const Value t11941[] = {ahead3_12069, ({ const Value t11942[] = {Value(E2_12066)}; call(G.abs4_992, undefined, t11942, uint32_t(1)); })}; call(G.max5_996, undefined, t11941, uint32_t(2)); }))); }) * num(ds_12057)))}; call(G.min5_995, undefined, t11939, uint32_t(2)); })}; call(G.max5_996, undefined, t11938, uint32_t(2)); }));
}
} else {
{
Value most_12071 = (less(({ const Value t11949[] = {Value(E2_12066)}; call(G.abs4_992, undefined, t11949, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t11944[] = {Value(0.6), ({ const Value t11945[] = {({ const Value t11946[] = {Value(0.5), Value((1.0 - ({ Value t11948 = ({ const Value t11947[] = {Value(E2_12066)}; call(G.abs4_992, undefined, t11947, uint32_t(1)); }); (num(t11948) / (num(R3_12065) * 1.3)); })))}; call(G.max5_996, undefined, t11946, uint32_t(2)); })}; call(G.acos_997, undefined, t11945, uint32_t(1)); })}; call(G.min5_995, undefined, t11944, uint32_t(2)); })); double want_12072 = ((-num(({ const Value t11950[] = {Value(E2_12066)}; call(G.sign_999, undefined, t11950, uint32_t(1)); }))) * num(most_12071));
(void)(turn5_12067 = ({ const Value t11951[] = {Value((num(ds_12057) / num(R3_12065))), ({ const Value t11952[] = {Value(((-num(ds_12057)) / num(R3_12065))), Value((want_12072 - num(get(q2_12055, NM(599), SITE(7658)))))}; call(G.min5_995, undefined, t11952, uint32_t(2)); })}; call(G.max5_996, undefined, t11951, uint32_t(2)); }));
}
}
(void)({ const Value t11953 = q2_12055; const Value t11955 = get(t11953, NM(599), SITE(7659)); const Value t11956 = add(t11955, turn5_12067); set(t11953, NM(599), t11956, SITE(7660)); t11956; });
bool done2_12068 = (less(({ const Value t11957[] = {Value(E2_12066)}; call(G.abs4_992, undefined, t11957, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t11958[] = {get(q2_12055, NM(599), SITE(7661))}; call(G.abs4_992, undefined, t11958, uint32_t(1)); }), Value(0.02), 0));
if (done2_12068) {
(void)({ const double t11959 = 0.0; set(q2_12055, NM(599), Value(t11959), SITE(7662)); t11959; });
}
(void)({ const double t11962 = (rs_12064 + ({ Value t11961 = add(ds_12057, Value(e_12062)); (num(t11961) * num(({ const Value t11960[] = {get(q2_12055, NM(599), SITE(7663))}; call(G.cos5_994, undefined, t11960, uint32_t(1)); }))); })); set(q2_12055, NM(77), Value(t11962), SITE(7664)); t11962; });
(void)({ const Value t11965 = (done2_12068 ? U2_12056 : Value((ru_12063 + ({ Value t11964 = add(ds_12057, Value(e_12062)); (num(t11964) * num(({ const Value t11963[] = {get(q2_12055, NM(599), SITE(7665))}; call(G.sin5_993, undefined, t11963, uint32_t(1)); }))); })))); set(q2_12055, NM(851), t11965, SITE(7666)); t11965; });
return q2_12055;
}
// function 29873
Value w778(const Call& c) { (void)c;   const Value a2_12195 = c.fn->held_()[0]; const Value H6_12194 = c.fn->held_()[1];  Value __12221 = c[0]; Value e_12222 = c[1]; 
return listed({listed({add(a2_12195, Value((num(add(e_12222, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_12195, Value((num(add(e_12222, Value(1.0))) * 1.4))), H6_12194})});
}
// r 30930
Value f850(Value n4_12639, Value i_12620) { Globals& G = *now_; 
return ({ const Value t13276[] = {({ const Value t13277 = get(i_12620, NM(106), SITE(8545)); truthy(t13277) ? t13277 : Value(1.0); }), n4_12639}; call(G.hash_224, undefined, t13276, uint32_t(2)); });
}
Value w850(const Call& c) { (void)c; const Value i_12620 = c.fn->held_()[0]; return Value(f850(c[0], i_12620)); }
// function 31969
Value w990(const Call& c) { (void)c;   const Value S37_13041 = c.fn->held_()[0];  Value a2_13048 = c[0]; 
const Value t15112 = listOf(f989(S37_13041)); Value p_13049 = element(t15112, 0.0); Value q2_13050 = element(t15112, 1.0);
return ({ const Value t15113 = a2_13048; ({ const Value t15114[] = {p_13049, ({ const Value t15115 = S37_13041; ({ const Value t15116[] = {Value(5.0), Value(10.0)}; invoke(t15115, NM(115), SITE(9632), t15116, uint32_t(2)); }); }), made(SHAPE(104), {q2_13050})}; invoke(t15113, NM(920), SITE(9633), t15114, uint32_t(3)); }); });
}
// function 32317
static Sleeper g1051(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13171 = c[0]; 
Value c2_13172 = listed({({ const Value t15865 = S37_13171; ({ const Value t15866[] = {TX(928), Value((num(get(S37_13171, NM(7), SITE(10164))) - 0.4)), get(S37_13171, NM(108), SITE(10165))}; invoke(t15865, NM(925), SITE(10166), t15866, uint32_t(3)); }); }), ({ const Value t15867 = S37_13171; ({ const Value t15868[] = {TX(928), add(get(S37_13171, NM(7), SITE(10167)), Value(0.5)), get(S37_13171, NM(108), SITE(10168)), made(SHAPE(189), {TX(406)})}; invoke(t15867, NM(925), SITE(10169), t15868, uint32_t(4)); }); }), ({ const Value t15869 = S37_13171; ({ const Value t15870[] = {TX(1046), get(S37_13171, NM(7), SITE(10170)), add(get(S37_13171, NM(108), SITE(10171)), Value(0.1)), made(SHAPE(189), {({ const Value t15871 = S37_13171; ({ const Value t15872[] = {TX(838), TX(835), TX(837)}; invoke(t15871, NM(917), SITE(10172), t15872, uint32_t(3)); }); })})}; invoke(t15869, NM(925), SITE(10173), t15870, uint32_t(4)); }); })}); Value a2_13173 = ({ const Value t15873 = S37_13171; ({ const Value t15874[] = {TX(886), TX(12)}; invoke(t15873, NM(918), SITE(10174), t15874, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15875 = a2_13173; ({ const Value t15876[] = {Value((num(get(S37_13171, NM(7), SITE(10175))) - 1.0)), get(S37_13171, NM(108), SITE(10176))}; invoke(t15875, NM(916), SITE(10177), t15876, uint32_t(2)); }); })});
(void)({ const double t15877 = 1.0; set(a2_13173, NM(114), Value(t15877), SITE(10178)); t15877; });
(void)({ const Value t15878 = TX(866); set(a2_13173, NM(458), t15878, SITE(10179)); t15878; });
Value st4_13174 = ({ const Value t15879 = S37_13171; ({ const Value t15880[] = {TX(1044), Value((num(get(S37_13171, NM(7), SITE(10180))) - 1.0)), add(get(S37_13171, NM(108), SITE(10181)), Value(0.02)), made(SHAPE(189), {TX(382)})}; invoke(t15879, NM(925), SITE(10182), t15880, uint32_t(4)); }); });
{ double i_13175 = 0.0;
for (; (i_13175 < 3.0); (i_13175 = (i_13175 + 1.0))) {
{
Value b_13176 = ({ const Value t15882 = S37_13171; ({ const Value t15883[] = {TX(684), TX(9)}; invoke(t15882, NM(918), SITE(10183), t15883, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15884 = S37_13171; ({ const Value t15885[] = {({ const Value t15886 = b_13176; ({ const Value t15887[] = {add(get(S37_13171, NM(7), SITE(10184)), Value(1.2)), get(S37_13171, NM(108), SITE(10185))}; invoke(t15886, NM(916), SITE(10186), t15887, uint32_t(2)); }); }), ({ const Value t15888 = a2_13173; ({ const Value t15889[] = {({ const Value t15890 = S37_13171; ({ const Value t15891[] = {TX(866), TX(1010), TX(1011)}; invoke(t15890, NM(917), SITE(10187), t15891, uint32_t(3)); }); }), Value(7.0)}; invoke(t15888, NM(920), SITE(10188), t15889, uint32_t(2)); }); })}; invoke(t15884, NM(270), SITE(10189), t15885, uint32_t(2)); }); })});
(void)({ const double t15892 = (-1.0); set(b_13176, NM(114), Value(t15892), SITE(10190)); t15892; });
(void)(co_await Each{({ const Value t15893 = b_13176; ({ const Value t15894[] = {TX(470), Value(1.5)}; invoke(t15893, NM(920), SITE(10191), t15894, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15895 = b_13176; ({ const Value t15896[] = {TX(180), Value(1.5)}; invoke(t15895, NM(920), SITE(10192), t15896, uint32_t(2)); }); })});
(void)({ const Value t15897 = S37_13171; ({ const Value t15898[] = {TX(951), Value((-24.0)), b_13176}; invoke(t15897, NM(900), SITE(10193), t15898, uint32_t(3)); }); });
(void)({ const Value t15899 = TX(840); set(b_13176, NM(57), t15899, SITE(10194)); t15899; });
(void)({ const Value t15900 = TX(1047); set(b_13176, NM(149), t15900, SITE(10195)); t15900; });
(void)(co_await Each{({ const Value t15901 = b_13176; ({ const Value t15902[] = {TX(675), ({ const Value t15903 = S37_13171; ({ const Value t15904[] = {Value(4.0), Value(8.0)}; invoke(t15903, NM(115), SITE(10196), t15904, uint32_t(2)); }); })}; invoke(t15901, NM(920), SITE(10197), t15902, uint32_t(2)); }); })});
(void)({ const Value t15905 = S37_13171; ({ const Value t15906[] = {({ const Value t15907 = b_13176; ({ const Value t15908[] = {Value(1.0)}; invoke(t15907, NM(922), SITE(10198), t15908, uint32_t(1)); }); })}; invoke(t15905, NM(317), SITE(10199), t15906, uint32_t(1)); }); });
}
} }
(void)({ const double t15909 = 0.0; set(a2_13173, NM(458), Value(t15909), SITE(10200)); t15909; });
(void)(co_await Each{({ const Value t15910 = a2_13173; ({ const Value t15911[] = {TX(730), Value(3.0)}; invoke(t15910, NM(920), SITE(10201), t15911, uint32_t(2)); }); })});
(void)({ const Value t15912 = c2_13172; ({ const Value t15913[] = {Value(function(w1052, "", 1, {}, 2))}; invoke(t15912, NM(21), SITE(10202), t15913, uint32_t(1)); }); });
(void)({ const bool t15914 = true; set(st4_13174, NM(926), Value(t15914), SITE(10203)); t15914; });
(void)(co_await Each{({ const Value t15915 = a2_13173; ({ const Value t15916[] = {Value((-1.0))}; invoke(t15915, NM(922), SITE(10204), t15916, uint32_t(1)); }); })});
co_return undefined;
}
Value w1051(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1051(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wild 32634
Value f1101(Value P14_13278) { Globals& G = *now_; 
(void)({ const Value t16531[] = {TX(1068), Value(2.0), made(SHAPE(217), {G.NM_1108, TX(678), Value(1.0), TX(40)}), Value(function(w1102, "", 1, {}, 0))}; call(P14_13278, undefined, t16531, uint32_t(4)); });
(void)({ const Value t16532[] = {TX(1069), Value(2.0), made(SHAPE(218), {G.NM_1108, listed({TX(62), TX(669), TX(678)}), Value(5.0)}), Value(function(w1103, "", 1, {}, 0))}; call(P14_13278, undefined, t16532, uint32_t(4)); });
(void)({ const Value t16533[] = {TX(1070), Value(2.0), made(SHAPE(218), {G.NM_1108, listed({TX(62), TX(669), TX(678)}), Value(4.0)}), Value(function(w1110, "", 1, {}, 0))}; call(P14_13278, undefined, t16533, uint32_t(4)); });
(void)({ const Value t16534[] = {TX(1071), Value(2.0), made(SHAPE(218), {G.NM_1108, listed({TX(62), TX(678), TX(669)}), Value(4.0)}), Value(function(w1112, "", 1, {}, 0))}; call(P14_13278, undefined, t16534, uint32_t(4)); });
(void)({ const Value t16535[] = {TX(1072), Value(2.0), made(SHAPE(219), {G.NM_1108, listed({TX(62), TX(669), TX(678)}), Value(5.0), Value(function(w1120, "when", 1, {}, 2))}), Value(function(w1121, "", 1, {}, 0))}; call(P14_13278, undefined, t16535, uint32_t(4)); });
(void)({ const Value t16536[] = {TX(1073), Value(2.0), made(SHAPE(218), {G.NM_1108, listed({TX(678), TX(62), TX(669)}), Value(6.0)}), Value(function(w1122, "", 1, {}, 0))}; call(P14_13278, undefined, t16536, uint32_t(4)); });
(void)({ const Value t16537[] = {TX(1074), Value(2.0), made(SHAPE(218), {G.NM_1108, listed({TX(62), TX(669)}), Value(4.0)}), Value(function(w1124, "", 1, {}, 0))}; call(P14_13278, undefined, t16537, uint32_t(4)); });
(void)({ const Value t16538[] = {TX(1075), Value(2.0), made(SHAPE(218), {G.NM_1108, listed({TX(62), TX(678)}), Value(3.0)}), Value(function(w1125, "", 1, {}, 0))}; call(P14_13278, undefined, t16538, uint32_t(4)); });
(void)({ const Value t16539[] = {TX(1076), Value(2.0), made(SHAPE(218), {G.NM_1108, listed({TX(62), TX(678), TX(669)}), Value(7.0)}), Value(function(w1126, "", 1, {}, 0))}; call(P14_13278, undefined, t16539, uint32_t(4)); });
(void)({ const Value t16540[] = {TX(1077), Value(2.0), made(SHAPE(220), {G.NM_1108, TX(1078), Value(4.0), TX(40)}), Value(function(w1130, "", 1, {}, 0))}; call(P14_13278, undefined, t16540, uint32_t(4)); });
(void)({ const Value t16541[] = {TX(1079), Value(2.0), made(SHAPE(221), {G.NM_1108, listed({TX(678), TX(669), TX(62)}), Value(6.0), Value(false)}), Value(function(w1131, "", 1, {}, 0))}; call(P14_13278, undefined, t16541, uint32_t(4)); });
(void)({ const Value t16542[] = {TX(1080), Value(2.0), made(SHAPE(217), {G.NM_1108, TX(678), Value(1.0), TX(40)}), Value(function(w1132, "", 1, {}, 0))}; call(P14_13278, undefined, t16542, uint32_t(4)); });
(void)({ const Value t16543[] = {TX(1081), Value(2.0), made(SHAPE(222), {G.NM_1108, TX(678), Value(1.0), TX(40), Value(true)}), Value(function(w1133, "", 1, {}, 0))}; call(P14_13278, undefined, t16543, uint32_t(4)); });
(void)({ const Value t16544[] = {TX(1082), Value(2.0), made(SHAPE(217), {G.NM_1108, TX(678), Value(1.0), TX(40)}), Value(function(w1135, "", 1, {}, 0))}; call(P14_13278, undefined, t16544, uint32_t(4)); });
(void)({ const Value t16545[] = {TX(1083), Value(2.0), made(SHAPE(174), {listed({TX(34), TX(33)}), listed({TX(669), TX(678), TX(62)}), Value(5.0), Value(true)}), Value(function(w1136, "", 1, {}, 0))}; call(P14_13278, undefined, t16545, uint32_t(4)); });
(void)({ const Value t16546[] = {TX(1084), Value(2.0), made(SHAPE(223), {G.NM_1108, listed({TX(662), TX(62), TX(669)}), Value(4.0), Value(true)}), Value(function(w1142, "", 1, {}, 0))}; call(P14_13278, undefined, t16546, uint32_t(4)); });
(void)({ const Value t16547[] = {TX(1085), Value(2.0), made(SHAPE(218), {G.NM_1108, listed({TX(678), TX(62)}), Value(4.0)}), Value(function(w1145, "", 1, {}, 0))}; call(P14_13278, undefined, t16547, uint32_t(4)); });
(void)({ const Value t16548[] = {TX(1086), Value(2.0), made(SHAPE(224), {listed({TX(33), TX(35)}), listed({TX(62), TX(662), TX(669)}), Value(4.0), Value(true), Value(true)}), Value(function(w1146, "", 1, {}, 0))}; call(P14_13278, undefined, t16548, uint32_t(4)); });
(void)({ const Value t16549[] = {TX(1087), Value(3.0), made(SHAPE(225), {G.NM_1108, TX(62), Value(1.0), TX(40), TX(1088), Value(true)}), Value(function(w1154, "", 1, {}, 0))}; call(P14_13278, undefined, t16549, uint32_t(4)); });
(void)({ const Value t16550[] = {TX(1089), Value(3.0), made(SHAPE(225), {G.NM_1108, TX(678), Value(1.0), TX(40), TX(1088), Value(true)}), Value(function(w1174, "", 1, {}, 0))}; call(P14_13278, undefined, t16550, uint32_t(4)); });
(void)({ const Value t16551[] = {TX(1090), Value(3.0), made(SHAPE(226), {G.NM_1108, listed({TX(669), TX(678), TX(62)}), Value(6.0), TX(1091)}), Value(function(w1177, "", 1, {}, 0))}; call(P14_13278, undefined, t16551, uint32_t(4)); });
(void)({ const Value t16552[] = {TX(1092), Value(3.0), made(SHAPE(227), {G.NM_1108, TX(678), Value(1.0), TX(40), TX(1088)}), Value(function(w1178, "", 1, {}, 0))}; call(P14_13278, undefined, t16552, uint32_t(4)); });
(void)({ const Value t16553[] = {TX(1093), Value(3.0), made(SHAPE(227), {G.NM_1108, TX(62), Value(1.0), TX(40), TX(1088)}), Value(function(w1179, "", 1, {}, 0))}; call(P14_13278, undefined, t16553, uint32_t(4)); });
(void)({ const Value t16554[] = {TX(1094), Value(3.0), made(SHAPE(226), {G.NM_1108, listed({TX(678), TX(62), TX(669)}), Value(5.0), TX(1088)}), Value(function(w1181, "", 1, {}, 0))}; call(P14_13278, undefined, t16554, uint32_t(4)); });
(void)({ const Value t16555[] = {TX(1095), Value(3.0), made(SHAPE(226), {G.NM_1108, listed({TX(62), TX(678)}), Value(5.0), TX(1088)}), Value(function(w1182, "", 1, {}, 0))}; call(P14_13278, undefined, t16555, uint32_t(4)); });
(void)({ const Value t16556[] = {TX(1096), Value(3.0), made(SHAPE(227), {G.NM_1108, TX(699), Value(1.0), TX(40), TX(1088)}), Value(function(w1183, "", 1, {}, 0))}; call(P14_13278, undefined, t16556, uint32_t(4)); });
(void)({ const Value t16557[] = {TX(1097), Value(3.0), made(SHAPE(102), {listed({TX(53)}), listed({TX(62), TX(678)}), Value(6.0)}), Value(function(w1185, "", 1, {}, 0))}; call(P14_13278, undefined, t16557, uint32_t(4)); });
(void)({ const Value t16558[] = {TX(1098), Value(3.0), made(SHAPE(174), {listed({TX(53)}), listed({TX(678), TX(62)}), Value(7.0), Value(false)}), Value(function(w1190, "", 1, {}, 0))}; call(P14_13278, undefined, t16558, uint32_t(4)); });
(void)({ const Value t16559[] = {TX(1099), Value(3.0), made(SHAPE(122), {listed({TX(53)}), TX(699), Value(1.0)}), Value(function(w1198, "", 1, {}, 0))}; call(P14_13278, undefined, t16559, uint32_t(4)); });
(void)({ const Value t16560[] = {TX(1100), Value(3.0), made(SHAPE(228), {listed({TX(33)}), TX(62), Value(1.0), TX(40), Value(12.0)}), Value(function(w1205, "", 1, {}, 0))}; call(P14_13278, undefined, t16560, uint32_t(4)); });
(void)({ const Value t16561[] = {TX(1101), Value(3.0), made(SHAPE(102), {listed({TX(33)}), listed({TX(678), TX(62)}), Value(6.0)}), Value(function(w1209, "", 1, {}, 0))}; call(P14_13278, undefined, t16561, uint32_t(4)); });
(void)({ const Value t16562[] = {TX(1102), Value(3.0), made(SHAPE(102), {listed({TX(42), TX(34)}), listed({TX(662), TX(62), TX(669)}), Value(6.0)}), Value(function(w1211, "", 1, {}, 0))}; call(P14_13278, undefined, t16562, uint32_t(4)); });
(void)({ const Value t16563[] = {TX(1103), Value(3.0), made(SHAPE(102), {listed({TX(34), TX(35), TX(42), TX(53)}), listed({TX(678), TX(62)}), Value(7.0)}), Value(function(w1214, "", 1, {}, 0))}; call(P14_13278, undefined, t16563, uint32_t(4)); });
(void)({ const Value t16564[] = {TX(1104), Value(3.0), made(SHAPE(174), {listed({TX(70), TX(653)}), listed({TX(62), TX(678)}), Value(7.0), Value(false)}), Value(function(w1217, "", 1, {}, 0))}; call(P14_13278, undefined, t16564, uint32_t(4)); });
(void)({ const Value t16565[] = {TX(1105), Value(3.0), made(SHAPE(148), {listed({TX(70)}), TX(678), Value(1.0), TX(40)}), Value(function(w1223, "", 1, {}, 0))}; call(P14_13278, undefined, t16565, uint32_t(4)); });
(void)({ const Value t16566[] = {TX(1106), Value(3.0), made(SHAPE(122), {listed({TX(70)}), listed({TX(678), TX(662), TX(669)}), Value(1.0)}), Value(function(w1228, "", 1, {}, 0))}; call(P14_13278, undefined, t16566, uint32_t(4)); });
(void)({ const Value t16567[] = {TX(311), Value(3.0), made(SHAPE(229), {G.NM_1108, TX(678), Value(1.0), TX(1088), Value(true)}), Value(function(w1231, "", 1, {}, 0))}; call(P14_13278, undefined, t16567, uint32_t(4)); });
(void)({ const Value t16568[] = {TX(1107), Value(3.0), made(SHAPE(179), {listed({TX(55)}), listed({TX(678), TX(62)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1237, "", 1, {}, 0))}; call(P14_13278, undefined, t16568, uint32_t(4)); });
return undefined;
}
// function 32969
Value w1140(const Call& c) { (void)c;     Value a2_13377 = c[0]; 
return Value(({ const double t17368 = 0.0; set(a2_13377, NM(458), Value(t17368), SITE(11132)); t17368; }));
}
// function 34105
Value w1268(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13669 = c[0]; Value i_13670 = c[1]; 
return ({ const Value t19608 = a2_13669; ({ const Value t19609[] = {Value(({ double t19610 = G.BOARD_1086; (t19610 + (truthy(i_13670) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t19608, NM(916), SITE(12665), t19609, uint32_t(2)); }); });
}
// function 36726
Value w1460(const Call& c) { (void)c;   const Value S37_14239 = c.fn->held_()[0];  Value a2_14247 = c[0]; 
return ({ const Value t23157 = a2_14247; ({ const Value t23158[] = {({ const Value t23159 = S37_14239; ({ const Value t23160[] = {TX(792), TX(59), TX(58)}; invoke(t23159, NM(917), SITE(14967), t23160, uint32_t(3)); }); }), Value(5.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t23157, NM(920), SITE(14968), t23158, uint32_t(3)); }); });
}
// function 39525
Value w1511(const Call& c) { (void)c;   const Value C5_14497 = c.fn->held_()[0]; const Value c2_14488 = c.fn->held_()[1]; const Value q2_14494 = c.fn->held_()[2]; const Value o_14493 = c.fn->held_()[3];   
(void)({ const Value t23956 = get(C5_14497, NM(276), SITE(15685)); set(c2_14488, NM(158), t23956, SITE(15686)); t23956; });
(void)f1502((truthy(get(q2_14494, NM(344), SITE(15687))) ? 0.05 : 0.12), q2_14494, o_14493, c2_14488);
return undefined;
}
// pose 39932
Value f1516(Value g_14607, Value q2_14608, Value K_14609) { Globals& G = *now_; 
Value T4_14610 = get(g_14607, NM(986), SITE(15865)); Value B12_14611 = ({ const Value t24098 = ({ Value t24095; t24095 = ({ const Value t24096 = get(get(get(K_14609, NM(119), SITE(15866)), NM(78), SITE(15867)), NM(1014), SITE(15868)); if (t24096.none()) goto L24094; element(t24096, get(q2_14608, NM(135), SITE(15869))); }); L24094: t24095; }); truthy(t24098) ? t24098 : ({ Value t24097 = G.BEASTS_950; element(t24097, get(q2_14608, NM(135), SITE(15870))); }); }); Value wild3_14612 = ({ Value t24099 = G.WILD2_1202; element(t24099, get(q2_14608, NM(135), SITE(15871))); }); bool still12_14613 = (!truthy(get(q2_14608, NM(101), SITE(15872))) && !truthy(get(q2_14608, NM(1015), SITE(15873)))); Value sit2_14614 = ({ const Value t24102 = ({ const Value t24101 = ({ const Value t24100 = get(T4_14610, NM(1016), SITE(15874)); !truthy(t24100) ? t24100 : Value(equal(get(q2_14608, NM(1017), SITE(15875)), TX(61))); }); !truthy(t24101) ? t24101 : Value(less(get(q2_14608, NM(758), SITE(15876)), Value(0.6), 0)); }); !truthy(t24102) ? t24102 : Value(still12_14613); }); double r_14615 = std::sin(({ double t24104 = ({ Value t24103 = get(K_14609, NM(123), SITE(15877)); (num(t24103) * (0.13 + (0.1 * num(get(q2_14608, NM(758), SITE(15878)))))); }); (t24104 + (num(get(q2_14608, NM(356), SITE(15879))) * 2.1)); })); Value hide_14616 = ({ Value t24106; t24106 = ({ const Value t24108 = ({ Value t24107 = G.HIDES_1217; element(t24107, get(q2_14608, NM(135), SITE(15880))); }); if (t24108.none()) goto L24105; element(t24108, std::floor(({ Value t24110 = get(q2_14608, NM(758), SITE(15881)); (num(t24110) * num(lengthOf(({ Value t24109 = G.HIDES_1217; element(t24109, get(q2_14608, NM(135), SITE(15882))); }), SITE(15883)))); }))); }); L24105: t24106; }); double hop2_14617 = (truthy(({ const Value t24112 = get(q2_14608, NM(632), SITE(15886)); !truthy(t24112) ? t24112 : get(T4_14610, NM(1018), SITE(15887)); })) ? ({ Value t24111 = get(T4_14610, NM(1018), SITE(15884)); (num(t24111) * std::fabs(std::sin((num(get(q2_14608, NM(235), SITE(15885))) * 0.9)))); }) : 0.0);
if (!truthy(B12_14611)) {
return null;
}
return made(SHAPE(284), {B12_14611, (truthy(sit2_14614) ? get(T4_14610, NM(1016), SITE(15888)) : get(q2_14608, NM(135), SITE(15889))), made(SHAPE(285), {get(q2_14608, NM(114), SITE(15890)), (still12_14613 ? ({ 0.0; undefined; }) : (truthy(wild3_14612) ? get(q2_14608, NM(235), SITE(15891)) : Value(({ double t24115 = ((num(get(q2_14608, NM(235), SITE(15892))) * 2.0) * M_PI); (t24115 / num(({ const Value t24114 = ({ const Value t24113[] = {get(q2_14608, NM(135), SITE(15893)), Value((!!truthy(get(q2_14608, NM(336), SITE(15894))) && !!truthy(get(q2_14608, NM(101), SITE(15895))))), get(q2_14608, NM(177), SITE(15896))}; call(G.STRIDE_903, undefined, t24113, uint32_t(3)); }); truthy(t24114) ? t24114 : Value((0.8 * num(get(B12_14611, NM(428), SITE(15897))))); }))); })))), ({ double t24116 = (num(get(g_14607, NM(115), SITE(15898))) * 31.0); add(Value(t24116), get(q2_14608, NM(356), SITE(15899))); }), Value((!!truthy(get(q2_14608, NM(336), SITE(15900))) && !!truthy(get(q2_14608, NM(101), SITE(15901))))), (truthy(({ const Value t24117 = wild3_14612; !truthy(t24117) ? t24117 : Value(hop2_14617); })) ? Value(hop2_14617) : ({ 0.0; undefined; })), Value((((still12_14613 && !equal(get(q2_14608, NM(1017), SITE(15902)), TX(1348))) && !truthy(get(g_14607, NM(1020), SITE(15903)))) ? (num(({ const Value t24118[] = {Value(r_14615), Value(0.25), Value(0.6)}; call(G.ease_223, undefined, t24118, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t24119 = (num(get(K_14609, NM(123), SITE(15904))) * 1.4); (t24119 + (num(get(q2_14608, NM(356), SITE(15905))) * 2.0)); })), get(q2_14608, NM(177), SITE(15906)), (equal(get(q2_14608, NM(135), SITE(15909)), TX(1156)) ? ({ Value t24121 = G.COATS2_1216; element(t24121, std::floor(({ Value t24120 = get(q2_14608, NM(758), SITE(15907)); (num(t24120) * num(lengthOf(G.COATS2_1216, SITE(15908)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_14608, NM(135), SITE(15911)), TX(1156)) ? Value(Jmod(num(get(q2_14608, NM(356), SITE(15910))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_14608, NM(135), SITE(15913)), TX(1349)) ? Value((Jmod(num(get(q2_14608, NM(356), SITE(15912))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t24123; t24123 = ({ const Value t24124 = hide_14616; if (t24124.none()) goto L24122; element(t24124, 0.0); }); L24122: t24123; }), ({ Value t24126; t24126 = ({ const Value t24127 = hide_14616; if (t24127.none()) goto L24125; element(t24127, 1.0); }); L24125: t24126; }), get(T4_14610, NM(782), SITE(15914)), (equal(get(q2_14608, NM(135), SITE(15917)), TX(1041)) ? Value((truthy(({ const Value t24128 = get(q2_14608, NM(1015), SITE(15915)); truthy(t24128) ? t24128 : get(g_14607, NM(1020), SITE(15916)); })) ? 0.9 : (0.3 + (0.3 * r_14615)))) : ({ 0.0; undefined; }))})});
}
// m3 44627
Value f1614(Value s2_15507, Value ax2_15499) { Globals& G = *now_; 
return ({ const Value t25820[] = {s2_15507, ax2_15499}; call(G.make3_1296, undefined, t25820, uint32_t(2)); });
}
// grad 45508
Value f1675(Value S37_15849, Value R3_15850, Value ctx_15556, Value tone3_15574) { 
Value g_15851 = ({ const Value t27088 = ctx_15556; ({ const Value t27089[] = {Value(0.0), R3_15850, Value(0.0), Value((-num(R3_15850)))}; invoke(t27088, NM(265), SITE(17949), t27089, uint32_t(4)); }); });
(void)({ const Value t27090 = S37_15849; ({ const Value t27091[] = {Value(function(w1676, "", 2, {g_15851, S37_15849, tone3_15574}, 2))}; invoke(t27090, NM(21), SITE(17950), t27091, uint32_t(1)); }); });
return g_15851;
}
// function 45912
Value w1690(const Call& c) { (void)c;   const Value ctx_15556 = c.fn->held_()[0]; const Value rgb10_15594 = c.fn->held_()[1]; const Value base10_15584 = c.fn->held_()[2]; const double fin2_15571 = num(c.fn->held_()[3]); const double u_15582 = num(c.fn->held_()[4]);  Value q2_15931 = c[0]; 
return f1655(q2_15931, 1.0, ctx_15556, rgb10_15594, base10_15584, fin2_15571, u_15582);
}
// function 46699
Value w1700(const Call& c) { Globals& G = *now_; (void)c;     Value p_15993 = c[0]; 
return ({ const Value t27548[] = {p_15993, Value(72.0)}; call(G.cells_1371, undefined, t27548, uint32_t(2)); });
}
// h4 48254
Value f1731(double q2_16678, Value H6_16622, Value near13_16640, Box* i_16672, Value N8_16666) { Globals& G = *now_; 
return ({ const Value t28774[] = {get(H6_16622, NM(106), SITE(18773)), Value(((3200.0 + (num(get(near13_16640, NM(1184), SITE(18774))) * 16.0)) + q2_16678)), ({ Value t28775 = i_16672->v; add(t28775, Value((num(get(N8_16666, NM(115), SITE(18775))) * 7919.0))); })}; call(G.hash_224, undefined, t28774, uint32_t(3)); });
}
// function 53048
Value w1856(const Call& c) { (void)c;   const Value z_17621 = c.fn->held_()[0]; const Value e_17620 = c.fn->held_()[1];  Value X_17622 = c[0]; 
return Value((num(add(({ const Value t30457[] = {X_17622}; call(z_17621, undefined, t30457, uint32_t(1)); }), e_17620)) - 0.3));
}
// crossings 53341
Value f1925(Value K_17925, Value R3_17926, Value col_17927) { Globals& G = *now_; 
const Value t30876 = K_17925; needObject(t30876); Value c2_17928 = get(t30876, NM(128), SITE(20090)); Value PX_17929 = get(t30876, NM(296), SITE(20091)); Value PY_17930 = get(t30876, NM(297), SITE(20092)); Value world_17931 = get(t30876, NM(119), SITE(20093)); Value css12_17932 = get(t30876, NM(233), SITE(20094)); Value near13_17933 = get(t30876, NM(197), SITE(20095)); Value smear_17934 = get(t30876, NM(370), SITE(20096)); Value H6_17935 = get(world_17931, NM(40), SITE(20097));
for (Walk t30877(near13_17933); t30877.next();) { Value i_17941 = t30877.now();
{
if (((!equal(get(i_17941, NM(56), SITE(20098)), TX(196)) || ({ Value t30878 = get(i_17941, NM(77), SITE(20099)); less(t30878, Value((num(get(R3_17926, NM(117), SITE(20100))) - 14.0)), 0); })) || ({ Value t30879 = get(i_17941, NM(77), SITE(20101)); less(t30879, add(get(R3_17926, NM(118), SITE(20102)), Value(14.0)), 1); }))) {
continue;
}
Value q2_17942 = ({ const Value t30880 = world_17931; ({ const Value t30881[] = {get(i_17941, NM(77), SITE(20103))}; invoke(t30880, NM(116), SITE(20104), t30881, uint32_t(1)); }); }); Value a2_17943 = ({ const Value t30882[] = {q2_17942}; call(G.nearOf_237, undefined, t30882, uint32_t(1)); }); Value b_17944 = ({ const Value t30883[] = {q2_17942}; call(G.farOf_238, undefined, t30883, uint32_t(1)); }); double m3_17945 = ({ double t30886 = ({ double t30885 = G.OURS_228; (t30885 + ({ double t30884 = G.LANE_227; (t30884 * (num(get(q2_17942, NM(115), SITE(20105))) - 0.5)); })); }); (t30886 + (num(get(q2_17942, NM(1306), SITE(20106))) / 2.0)); });
(void)({ const Value t30887 = c2_17928; invoke(t30887, NM(159), SITE(20107), nullptr, uint32_t(0)); });
(void)({ double t30888 = (num(get(i_17941, NM(77), SITE(20108))) - 3.4); Value t30889 = add(get(i_17941, NM(77), SITE(20109)), Value(3.4)); double t30890 = (num(b_17944) - 0.1); f1926(Value(t30888), t30889, Value(t30890), add(b_17944, Value(5.0)), c2_17928, PX_17929, PY_17930, H6_17935); });
(void)({ const Value t30892 = ({ const Value t30891[] = {get(R3_17926, NM(1303), SITE(20110))}; call(css12_17932, undefined, t30891, uint32_t(1)); }); set(c2_17928, NM(25), t30892, SITE(20111)); t30892; });
(void)({ const Value t30893 = c2_17928; invoke(t30893, NM(161), SITE(20112), nullptr, uint32_t(0)); });
(void)({ const Value t30894 = c2_17928; invoke(t30894, NM(159), SITE(20113), nullptr, uint32_t(0)); });
{ Value z_17946 = add(a2_17943, Value(0.5));
for (; ({ Value t30896 = z_17946; less(t30896, Value((num(b_17944) - 0.4)), 0); }); (void)(z_17946 = add(z_17946, Value(1.0)))) {
{
(void)({ double t30899 = ({ double t30897 = (num(get(i_17941, NM(77), SITE(20114))) - 7.0); (t30897 - (num(smear_17934) * 0.2)); }); double t30900 = ({ double t30898 = (num(get(i_17941, NM(77), SITE(20115))) - 4.2); (t30898 + (num(smear_17934) * 0.2)); }); Value t30901 = z_17946; f1926(Value(t30899), Value(t30900), t30901, add(z_17946, Value(0.5)), c2_17928, PX_17929, PY_17930, H6_17935); });
(void)({ double t30904 = ({ Value t30902 = add(get(i_17941, NM(77), SITE(20116)), Value(4.2)); (num(t30902) - (num(smear_17934) * 0.2)); }); Value t30905 = ({ Value t30903 = add(get(i_17941, NM(77), SITE(20117)), Value(7.0)); add(t30903, Value((num(smear_17934) * 0.2))); }); Value t30906 = z_17946; f1926(Value(t30904), t30905, t30906, add(z_17946, Value(0.5)), c2_17928, PX_17929, PY_17930, H6_17935); });
}
} }
(void)({ double t30907 = (num(get(i_17941, NM(77), SITE(20118))) - 8.6); double t30908 = (num(get(i_17941, NM(77), SITE(20119))) - 8.1); f1926(Value(t30907), Value(t30908), add(a2_17943, Value(0.3)), Value((m3_17945 - 0.2)), c2_17928, PX_17929, PY_17930, H6_17935); });
(void)({ Value t30909 = add(get(i_17941, NM(77), SITE(20120)), Value(8.1)); Value t30910 = add(get(i_17941, NM(77), SITE(20121)), Value(8.6)); f1926(t30909, t30910, Value((m3_17945 + 0.2)), Value((num(b_17944) - 0.3)), c2_17928, PX_17929, PY_17930, H6_17935); });
(void)({ const Value t30912 = ({ const Value t30911[] = {col_17927, Value((0.8 / (1.0 + (num(smear_17934) * 0.3))))}; call(css12_17932, undefined, t30911, uint32_t(2)); }); set(c2_17928, NM(25), t30912, SITE(20122)); t30912; });
(void)({ const Value t30913 = c2_17928; invoke(t30913, NM(161), SITE(20123), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dim12 57381
Value f2098(Value q2_19860, Box* tone3_18665, Value z_19854, Box* L3_18623, Box* ground5_18658, Box* airy2_18663, Value st4_18569, Box* here3_18594) { Globals& G = *now_; 
return ({ const Value t36304 = q2_19860; !truthy(t36304) ? t36304 : ({ const Value t36299[] = {({ const Value t36300[] = {f2236(z_19854, ({ const Value t36301 = L3_18623->v; ({ const Value t36302[] = {({ const Value t36303[] = {q2_19860}; call(G.hex3_1624, undefined, t36303, uint32_t(1)); })}; invoke(t36301, NM(267), SITE(23275), t36302, uint32_t(1)); }); }), ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594), get(L3_18623->v, NM(78), SITE(23276)), Value((0.3 * num(get(L3_18623->v, NM(203), SITE(23277)))))}; call(G.mixc2_1626, undefined, t36300, uint32_t(3)); })}; call(G.css2_1625, undefined, t36299, uint32_t(1)); }); });
}
// along3 57460
Value f2108(Value a2_19937, Value b_19938, Value d_19939) { 
Value l_19940 = listed({a2_19937});
{ double i_19941 = (std::floor((num(a2_19937) / num(d_19939))) + 1.0);
for (; ({ double t36457 = (i_19941 * num(d_19939)); (t36457 < (num(b_19938) - 0.01)); }); (i_19941 = (i_19941 + 1.0))) {
if (({ double t36458 = (i_19941 * num(d_19939)); less(Value(t36458), add(a2_19937, Value(0.01)), 1); })) {
(void)({ const Value t36459 = l_19940; ({ const Value t36460[] = {Value((i_19941 * num(d_19939)))}; invoke(t36459, NM(2), SITE(23359), t36460, uint32_t(1)); }); });
}
} }
(void)({ const Value t36461 = l_19940; ({ const Value t36462[] = {b_19938}; invoke(t36461, NM(2), SITE(23360), t36462, uint32_t(1)); }); });
return l_19940;
}
Value w2108(const Call& c) { (void)c;  return Value(f2108(c[0], c[1], c[2])); }
// low9 58877
Value f2209(Value X_20662, Value A4_20647, Value B13_20648, Value world_18568) { Globals& G = *now_; 
return ({ const Value t38476[] = {Value(({ double t38479 = ({ double t38477 = (num(X_20662) - num(A4_20647)); Jmin(t38477, (num(B13_20648) - num(X_20662))); }); (t38479 + (1.6 * num(({ const Value t38478[] = {get(world_18568, NM(106), SITE(24555)), Value(745.0), Value((num(X_20662) * 0.9))}; call(G.noise_225, undefined, t38478, uint32_t(3)); })))); })), Value(0.4), Value(9.0)}; call(G.ease_223, undefined, t38476, uint32_t(3)); });
}
// dry6 55008
Value f2233(Value q2_20735, Value world_18568, Box* bare6_18614) { Globals& G = *now_; 
return (truthy(get(get(world_18568, NM(78), SITE(24576)), NM(846), SITE(24577))) ? q2_20735 : ({ const Value t38536[] = {q2_20735, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_18614->v) * 0.3))}; call(G.mixc2_1626, undefined, t38536, uint32_t(3)); }));
}
Value w2233(const Call& c) { (void)c; const Value world_18568 = c.fn->held_()[0]; Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2233(c[0], world_18568, bare6_18614)); }
// at14 59066
Value f2334(double i_21271, Value H6_21235, double i0_21232, double R3_21231) { 
return element(H6_21235, ((i_21271 - i0_21232) + R3_21231));
}
// h4 63601
Value f2437(double n3_21855, Value sd_21849, double b_21850) { Globals& G = *now_; 
return ({ const Value t40443[] = {sd_21849, Value(1902.0), Value(((b_21850 * 40.0) + n3_21855))}; call(G.hash_224, undefined, t40443, uint32_t(3)); });
}
// function 64401
Value w2496(const Call& c) { (void)c;   const Value W8_22278 = c.fn->held_()[0]; const Value H6_22279 = c.fn->held_()[1];  const Value t41367 = listOf(c[0]); Value u_22326 = element(t41367, 0.0); Value h4_22327 = element(t41367, 1.0); 
return listed({Value((num(W8_22278) * num(u_22326))), Value((num(H6_22279) * num(h4_22327)))});
}
// l 70025
Value f2602(double y_22960, double k_22961, double x_22955, double r_22956, Value s2_22957, Value P14_22953, Value wood4_22958) { Globals& G = *now_; 
Value t_22962 = Value(array());
{ double i_22963 = 0.0;
for (; (i_22963 <= 18.0); (i_22963 = (i_22963 + 1.0))) {
{
double u_22964 = (((i_22963 / 18.0) * 2.0) - 1.0); double a2_22965 = (x_22955 + (u_22964 * r_22956));
(void)({ const Value t42866 = t_22962; ({ const Value t42867[] = {listed({listed({Value((a2_22965 + (0.2 * (num(({ const Value t42868[] = {s2_22957, Value(i_22963), Value(k_22961)}; call(G.hash_224, undefined, t42868, uint32_t(3)); })) - 0.5)))), Value((y_22960 * (1.0 - (u_22964 * u_22964))))}), listed({Value((a2_22965 + (0.35 * (num(({ const Value t42869[] = {s2_22957, Value(i_22963), Value((k_22961 + 1.0))}; call(G.hash_224, undefined, t42869, uint32_t(3)); })) - 0.5)))), Value((((y_22960 * (1.0 - (u_22964 * u_22964))) + 1.0) + (0.4 * num(({ const Value t42870[] = {s2_22957, Value(i_22963), Value((k_22961 + 2.0))}; call(G.hash_224, undefined, t42870, uint32_t(3)); })))))})})}; invoke(t42866, NM(2), SITE(27340), t42867, uint32_t(1)); }); });
}
} }
(void)({ const Value t42871 = P14_22953; ({ const Value t42872[] = {t_22962, wood4_22958, Value(Jmax(1.0, (0.1 * num(get(P14_22953, NM(235), SITE(27341))))))}; invoke(t42871, NM(246), SITE(27342), t42872, uint32_t(3)); }); });
(void)({ const Value t42873 = P14_22953; ({ const Value t42874[] = {listed({listed({listed({Value((x_22955 - r_22956)), Value(0.7)}), listed({Value((x_22955 - (r_22956 * 0.5))), Value((0.7 + (y_22960 * 0.75)))}), listed({Value(x_22955), Value((0.7 + y_22960))}), listed({Value((x_22955 + (r_22956 * 0.5))), Value((0.7 + (y_22960 * 0.75)))}), listed({Value((x_22955 + r_22956)), Value(0.7)})})}), wood4_22958, Value(Jmax(1.0, (0.09 * num(get(P14_22953, NM(235), SITE(27343))))))}; invoke(t42873, NM(246), SITE(27344), t42874, uint32_t(3)); }); });
return undefined;
}
// trail 71957
Value f2661(Value K_23435, Value o_23436, Value x_23437, Value y_23438, Value m3_23439, Value z_23440) { Globals& G = *now_; 
double v_23441 = std::fabs(num(({ const Value t43894 = get(o_23436, NM(167), SITE(27983)); truthy(t43894) ? t43894 : Value(0.0); })));
if ((((v_23441 < 4.0) || less(get(get(K_23435, NM(120), SITE(27984)), NM(488), SITE(27985)), Value(0.3), 1)) || equal(get(o_23436, NM(135), SITE(27986)), TX(1969)))) {
return undefined;
}
if (!equal(get(({ const Value t43895 = get(K_23435, NM(119), SITE(27987)); ({ const Value t43896[] = {get(o_23436, NM(77), SITE(27988)), get(get(K_23435, NM(121), SITE(27989)), NM(122), SITE(27990))}; invoke(t43895, NM(53), SITE(27991), t43896, uint32_t(2)); }); }), NM(483), SITE(27992)), TX(194))) {
return undefined;
}
const Value t43897 = K_23435; needObject(t43897); Value c2_23442 = get(t43897, NM(128), SITE(27993)); Value css12_23443 = get(t43897, NM(233), SITE(27994)); Value mixc16_23444 = get(t43897, NM(234), SITE(27995)); Value L3_23445 = get(t43897, NM(171), SITE(27996)); Value dir_23446 = ({ const Value t43898 = get(o_23436, NM(114), SITE(27997)); truthy(t43898) ? t43898 : Value(1.0); }); Value k_23447 = ({ const Value t43899[] = {Value(((v_23441 - 4.0) / 18.0))}; call(G.clamp4_220, undefined, t43899, uint32_t(1)); }); double rear2_23448 = ({ Value t43901 = get(o_23436, NM(77), SITE(27998)); (num(t43901) - ((num(dir_23446) * num(({ const Value t43900 = get(o_23436, NM(58), SITE(27999)); truthy(t43900) ? t43900 : Value(4.0); }))) * 0.4)); }); double step4_23449 = (0.85 + (0.35 * num(k_23447))); double life_23450 = (1.1 + (1.6 * num(k_23447))); Value H6_23451 = get(get(K_23435, NM(119), SITE(28000)), NM(40), SITE(28001));
Value col_23452 = ({ const Value t43902[] = {({ const Value t43903[] = {get(K_23435, NM(364), SITE(28002)), get(L3_23445, NM(78), SITE(28003)), Value((0.2 * num(get(L3_23445, NM(203), SITE(28004)))))}; call(mixc16_23444, undefined, t43903, uint32_t(3)); }), ({ const Value t43904[] = {get(L3_23445, NM(274), SITE(28005)), listed({Value(255.0), Value(226.0), Value(190.0)}), Value((0.25 * num(get(L3_23445, NM(263), SITE(28006)))))}; call(mixc16_23444, undefined, t43904, uint32_t(3)); }), Value(0.5)}; call(mixc16_23444, undefined, t43902, uint32_t(3)); }); double n3_23453 = Jmin((truthy(get(o_23436, NM(94), SITE(28007))) ? 20.0 : 12.0), std::ceil(((v_23441 * life_23450) / step4_23449))); double base10_23454 = std::floor(((rear2_23448 * num(dir_23446)) / step4_23449)); double wind_23455 = (num(({ const Value t43905 = get(get(K_23435, NM(120), SITE(28008)), NM(273), SITE(28009)); truthy(t43905) ? t43905 : Value(0.0); })) * 0.35);
{ double j_23456 = n3_23453;
for (; (j_23456 >= 0.0); (j_23456 = (j_23456 - 1.0))) {
{
double id_23457 = (base10_23454 - j_23456); double X_23458 = ((id_23457 * step4_23449) * num(dir_23446)); double age2_23459 = (((rear2_23448 - X_23458) * num(dir_23446)) / v_23441); double a2_23460 = (age2_23459 / (((n3_23453 * step4_23449) / v_23441) + 0.01));
if (((age2_23459 < 0.0) || (a2_23460 >= 1.0))) {
continue;
}
Value h4_23461 = ({ const Value t43907[] = {Value(double(i32(num(get(o_23436, NM(49), SITE(28010)))) | i32(0.0))), Value(1840.0), Value(id_23457)}; call(G.hash_224, undefined, t43907, uint32_t(3)); }); double r_23462 = ((0.5 + ({ double t43908 = ((1.0 + (1.5 * num(k_23447))) * std::sqrt(age2_23459)); (t43908 * (0.75 + (0.5 * num(h4_23461)))); })) * num(m3_23439)); Value px3_23463 = ({ const Value t43909 = K_23435; ({ const Value t43910[] = {Value((X_23458 + (wind_23455 * age2_23459))), z_23440}; invoke(t43909, NM(296), SITE(28011), t43910, uint32_t(2)); }); }); double py2_23464 = ({ Value t43914 = ({ const Value t43911 = K_23435; ({ const Value t43912[] = {({ const Value t43913[] = {Value(X_23458)}; call(H6_23451, undefined, t43913, uint32_t(1)); }), z_23440}; invoke(t43911, NM(297), SITE(28012), t43912, uint32_t(2)); }); }); (num(t43914) - (r_23462 * (0.45 + (0.3 * num(h4_23461))))); }); double al_23465 = ({ double t43917 = ({ double t43916 = ((0.1 + (0.26 * num(k_23447))) * (1.0 - a2_23460)); (t43916 * num(({ const Value t43915[] = {Value(a2_23460), Value(0.0), Value(0.06)}; call(G.ease_223, undefined, t43915, uint32_t(3)); }))); }); (t43917 * (1.0 - (2.5 * num(get(get(K_23435, NM(120), SITE(28013)), NM(488), SITE(28014)))))); });
if ((less(px3_23463, Value((num(get(get(K_23435, NM(82), SITE(28015)), NM(7), SITE(28016))) - r_23462)), 0) || less(px3_23463, add(get(K_23435, NM(300), SITE(28017)), Value(r_23462)), 1))) {
continue;
}
Value g_23466 = ({ const Value t43918 = c2_23442; ({ const Value t43919[] = {px3_23463, Value(py2_23464), Value(0.0), px3_23463, Value(py2_23464), Value(r_23462)}; invoke(t43918, NM(42), SITE(28018), t43919, uint32_t(6)); }); });
(void)({ const Value t43920 = g_23466; ({ const Value t43921[] = {Value(0.0), ({ const Value t43922[] = {col_23452, Value(al_23465)}; call(css12_23443, undefined, t43922, uint32_t(2)); })}; invoke(t43920, NM(43), SITE(28019), t43921, uint32_t(2)); }); });
(void)({ const Value t43923 = g_23466; ({ const Value t43924[] = {Value(0.55), ({ const Value t43925[] = {col_23452, Value((al_23465 * 0.6))}; call(css12_23443, undefined, t43925, uint32_t(2)); })}; invoke(t43923, NM(43), SITE(28020), t43924, uint32_t(2)); }); });
(void)({ const Value t43926 = g_23466; ({ const Value t43927[] = {Value(1.0), ({ const Value t43928[] = {col_23452, Value(0.0)}; call(css12_23443, undefined, t43928, uint32_t(2)); })}; invoke(t43926, NM(43), SITE(28021), t43927, uint32_t(2)); }); });
(void)({ const Value t43929 = g_23466; set(c2_23442, NM(25), t43929, SITE(28022)); t43929; });
(void)({ const Value t43930 = c2_23442; ({ const Value t43931[] = {Value((num(px3_23463) - r_23462)), Value((py2_23464 - r_23462)), Value((r_23462 * 2.0)), Value((r_23462 * 2.0))}; invoke(t43930, NM(44), SITE(28023), t43931, uint32_t(4)); }); });
}
} }
(void)({ listed({x_23437, y_23438}); undefined; });
return undefined;
}
Value w2661(const Call& c) { (void)c;  return Value(f2661(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 72770
Value w2698(const Call& c) { (void)c;   const double X_23696 = num(c.fn->held_()[0]);  Value q2_23700 = c[0]; 
return Value(((equal(get(q2_23700, NM(56), SITE(28306)), TX(52)) && less(Value(X_23696), add(get(q2_23700, NM(77), SITE(28307)), Value(30.0)), 1)) && (X_23696 < (num(get(q2_23700, NM(75), SITE(28308))) - 40.0))));
}
// sloughs 83827
Value f2944(Value K_25912, Value water5_25913, Value weed_25914) { Globals& G = *now_; 
const Value t49034 = K_25912; needObject(t49034); Value c2_25915 = get(t49034, NM(128), SITE(30941)); Value css12_25916 = get(t49034, NM(233), SITE(30942)); Value mixc16_25917 = get(t49034, NM(234), SITE(30943)); Value L3_25918 = get(t49034, NM(171), SITE(30944)); Value world_25919 = get(t49034, NM(119), SITE(30945)); Value PX_25920 = get(t49034, NM(296), SITE(30946)); Value PY_25921 = get(t49034, NM(297), SITE(30947)); Value box10_25922 = get(t49034, NM(82), SITE(30948)); Value right_25923 = get(t49034, NM(300), SITE(30949)); Value f3_25924 = get(t49034, NM(181), SITE(30950)); Value dz_25925 = get(t49034, NM(285), SITE(30951)); double m3_25926 = (num(f3_25924) / num(add(Value(68.0), dz_25925))); double a2_25927 = (std::floor(({ double t49038 = ({ Value t49037 = get(K_25912, NM(77), SITE(30952)); (num(t49037) - (({ Value t49036 = ({ const Value t49035[] = {get(K_25912, NM(77), SITE(30953)), Value(68.0)}; call(PX_25920, undefined, t49035, uint32_t(2)); }); (num(t49036) - num(get(box10_25922, NM(7), SITE(30954)))); }) / m3_25926)); }); (t49038 / G.POOL2_2563); })) - 1.0); double b_25928 = (std::ceil(({ Value t49041 = ({ Value t49040 = get(K_25912, NM(77), SITE(30955)); add(t49040, Value(((num(right_25923) - num(({ const Value t49039[] = {get(K_25912, NM(77), SITE(30956)), Value(68.0)}; call(PX_25920, undefined, t49039, uint32_t(2)); }))) / m3_25926))); }); (num(t49041) / G.POOL2_2563); })) + 1.0);
{ Box* i_25929 = box(Value(a2_25927));
for (bool t49042 = false;; t49042 = true) { if (t49042) { i_25929 = box(i_25929->v); (i_25929->v = Value((num(i_25929->v) + 1.0)));
 } if (!less(i_25929->v, Value(b_25928), 2)) break;
{
Value q2_25930 = ({ const Value t49043[] = {get(world_25919, NM(106), SITE(30957)), i_25929->v}; call(G.pool3_2564, undefined, t49043, uint32_t(2)); });
if ((!truthy(q2_25930) || less(({ const Value t49044[] = {K_25912, element(q2_25930, 0.0), TX(2060)}; call(G.share4_2570, undefined, t49044, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H6_25931 = ({ const Value t49045[] = {K_25912, element(q2_25930, 0.0)}; call(G.levOf_2569, undefined, t49045, uint32_t(2)); });
(void)({ const Value t49047 = ({ const Value t49046[] = {weed_25914}; call(css12_25916, undefined, t49046, uint32_t(1)); }); set(c2_25915, NM(25), t49047, SITE(30958)); t49047; });
(void)f2945(1.06, c2_25915, i_25929, PX_25920, q2_25930, PY_25921, H6_25931);
(void)({ const Value t49048 = c2_25915; invoke(t49048, NM(161), SITE(30959), nullptr, uint32_t(0)); });
(void)({ const Value t49050 = ({ const Value t49049[] = {water5_25913}; call(css12_25916, undefined, t49049, uint32_t(1)); }); set(c2_25915, NM(25), t49050, SITE(30960)); t49050; });
(void)f2945(1.0, c2_25915, i_25929, PX_25920, q2_25930, PY_25921, H6_25931);
(void)({ const Value t49051 = c2_25915; invoke(t49051, NM(161), SITE(30961), nullptr, uint32_t(0)); });
if (less(get(L3_25918, NM(263), SITE(30962)), Value(0.05), 1)) {
{
(void)({ const Value t49054 = ({ const Value t49052[] = {({ const Value t49053[] = {get(L3_25918, NM(274), SITE(30963)), G.WHITE16_2532, Value(0.3)}; call(mixc16_25917, undefined, t49053, uint32_t(3)); }), Value((0.26 * num(get(L3_25918, NM(263), SITE(30964)))))}; call(css12_25916, undefined, t49052, uint32_t(2)); }); set(c2_25915, NM(25), t49054, SITE(30965)); t49054; });
(void)({ const Value t49055 = c2_25915; invoke(t49055, NM(159), SITE(30966), nullptr, uint32_t(0)); });
{ double e_25938 = 0.0;
for (; (e_25938 < 5.0); (e_25938 = (e_25938 + 1.0))) {
{
double z_25939 = (60.0 + (6.0 * num(({ const Value t49057[] = {i_25929->v, Value(e_25938), Value(7.0)}; call(G.hash_224, undefined, t49057, uint32_t(3)); }))));
(void)({ const Value t49058 = c2_25915; ({ const Value t49059[] = {({ const Value t49060[] = {({ Value t49063 = element(q2_25930, 0.0); add(t49063, Value(({ double t49062 = (num(element(q2_25930, 1.0)) * 1.3); (t49062 * (num(({ const Value t49061[] = {i_25929->v, Value(e_25938), Value(8.0)}; call(G.hash_224, undefined, t49061, uint32_t(3)); })) - 0.5)); }))); }), Value(z_25939)}; call(PX_25920, undefined, t49060, uint32_t(2)); }), ({ const Value t49064[] = {H6_25931, Value(z_25939)}; call(PY_25921, undefined, t49064, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t49065[] = {i_25929->v, Value(e_25938), Value(9.0)}; call(G.hash_224, undefined, t49065, uint32_t(3)); })))) * m3_25926)), Value(0.9)}; invoke(t49058, NM(214), SITE(30967), t49059, uint32_t(4)); }); });
}
} }
(void)({ const Value t49066 = c2_25915; invoke(t49066, NM(161), SITE(30968), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t49071 = ({ const Value t49067[] = {({ const Value t49068[] = {weed_25914, ({ const Value t49069 = L3_25918; ({ const Value t49070[] = {listed({Value(152.0), Value(168.0), Value(105.0)})}; invoke(t49069, NM(267), SITE(30969), t49070, uint32_t(1)); }); }), Value(0.4)}; call(mixc16_25917, undefined, t49068, uint32_t(3)); })}; call(css12_25916, undefined, t49067, uint32_t(1)); }); set(c2_25915, NM(25), t49071, SITE(30970)); t49071; });
(void)({ const Value t49072 = c2_25915; invoke(t49072, NM(159), SITE(30971), nullptr, uint32_t(0)); });
{ double e_25940 = 0.0;
for (; (e_25940 < 9.0); (e_25940 = (e_25940 + 1.0))) {
{
double z_25941 = (59.5 + (7.0 * num(({ const Value t49074[] = {i_25929->v, Value(e_25940), Value(10.0)}; call(G.hash_224, undefined, t49074, uint32_t(3)); })))); Value x_25942 = ({ const Value t49075[] = {({ Value t49078 = element(q2_25930, 0.0); add(t49078, Value(({ double t49077 = (num(element(q2_25930, 1.0)) * 1.5); (t49077 * (num(({ const Value t49076[] = {i_25929->v, Value(e_25940), Value(11.0)}; call(G.hash_224, undefined, t49076, uint32_t(3)); })) - 0.5)); }))); }), Value(z_25941)}; call(PX_25920, undefined, t49075, uint32_t(2)); }); double w_25943 = ((0.3 + (0.4 * num(({ const Value t49079[] = {i_25929->v, Value(e_25940), Value(12.0)}; call(G.hash_224, undefined, t49079, uint32_t(3)); })))) * m3_25926);
(void)({ const Value t49080 = c2_25915; ({ const Value t49081[] = {add(x_25942, Value(w_25943)), ({ const Value t49082[] = {H6_25931, Value(z_25941)}; call(PY_25921, undefined, t49082, uint32_t(2)); })}; invoke(t49080, NM(166), SITE(30972), t49081, uint32_t(2)); }); });
(void)({ const Value t49083 = c2_25915; ({ const Value t49084[] = {x_25942, ({ const Value t49085[] = {H6_25931, Value(z_25941)}; call(PY_25921, undefined, t49085, uint32_t(2)); }), Value(w_25943), Value(Jmax(0.6, (w_25943 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU43_2531)}; invoke(t49083, NM(160), SITE(30973), t49084, uint32_t(7)); }); });
}
} }
(void)({ const Value t49086 = c2_25915; invoke(t49086, NM(161), SITE(30974), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// y 88982
Value f3053(double X_26866, Value K_26853, Value Q2_26854, double drop3_26857, Value z_26855) { 
return ({ const Value t51287 = K_26853; ({ const Value t51288[] = {Value((num(({ const Value t51289 = Q2_26854; ({ const Value t51290[] = {Value(X_26866)}; invoke(t51289, NM(364), SITE(32272), t51290, uint32_t(1)); }); })) - drop3_26857)), z_26855}; invoke(t51287, NM(297), SITE(32273), t51288, uint32_t(2)); }); });
}
// function 89383
Value w3089(const Call& c) { Globals& G = *now_; (void)c;   const Value Q2_27104 = c.fn->held_()[0]; const Value own8_27146 = c.fn->held_()[1]; const double sd_27145 = num(c.fn->held_()[2]); const Value i_27141 = c.fn->held_()[3];  Value B12_27148 = c[0]; 
return ({ const Value t52037 = G.FRONT_2717; const Value t52038 = element(t52037, get(Q2_27104, NM(1151), SITE(32759))); ({ const Value t52039[] = {B12_27148, Value(14.4), get(own8_27146, NM(182), SITE(32760)), Value(sd_27145), i_27141}; call(t52038, t52037, t52039, uint32_t(5)); }); });
}
// add10 90511
Value f3221(Value Q2_27928, Value X02_27923, Value X12_27924, Value world_27925, Value out10_27922, Value K_27921) { Globals& G = *now_; 
{ Box* X_27929 = box(Value((std::ceil(((Jmax(num(X02_27923), num(({ const Value t53916 = Q2_27928; ({ const Value t53917[] = {Value(37.0)}; invoke(t53916, NM(95), SITE(33897), t53917, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t53915 = false;; t53915 = true) { if (t53915) { X_27929 = box(X_27929->v); (void)(X_27929->v = add(X_27929->v, Value(32.0)));
 } if (!({ Value t53920 = X_27929->v; less(t53920, Value((Jmin(num(X12_27924), num(({ const Value t53918 = Q2_27928; ({ const Value t53919[] = {Value(37.0)}; invoke(t53918, NM(96), SITE(33898), t53919, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t53923 = X_27929->v; less(t53923, add(({ const Value t53921 = Q2_27928; ({ const Value t53922[] = {Value(37.0)}; invoke(t53921, NM(95), SITE(33899), t53922, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t53926 = X_27929->v; less(t53926, Value((num(({ const Value t53924 = Q2_27928; ({ const Value t53925[] = {Value(37.0)}; invoke(t53924, NM(96), SITE(33900), t53925, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t53927[] = {world_27925, X_27929->v}; call(G.lockAt_2645, undefined, t53927, uint32_t(2)); })))) {
(void)({ const Value t53928 = out10_27922; ({ const Value t53929[] = {listed({Value(37.3), Value(function(w3222, "", 0, {K_27921, Value(reinterpret_cast<uint64_t>(X_27929), 0), Q2_27928}, 2))})}; invoke(t53928, NM(2), SITE(33901), t53929, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 94966
Value w3426(const Call& c) { (void)c;     Value q2_29544 = c[0]; 
return Value((truthy(get(q2_29544, NM(459), SITE(35919))) ? 1.0 : 0.0));
}
// function 95371
Value w3470(const Call& c) { (void)c;     Value v_29878 = c[0]; 
return Value((num(v_29878) * 0.68));
}
// function 95377
Value w3471(const Call& c) { (void)c;     Value v_29879 = c[0]; 
return Value((num(v_29879) * 0.9));
}
// commuter 96775
Value f3596(Value K_30786, Value P14_30787, double x_30788, double dir_30789, bool head6_30790, bool tail3_30791, Value k_30792) { Globals& G = *now_; 
Value f3_30793 = ({ const Value t60603[] = {K_30786}; call(G.near6_2235, undefined, t60603, uint32_t(1)); }); Value q2_30794 = ({ Value t60604 = G.LINE2_3081; element(t60604, double(i32(num(k_30792)) & i32(3.0))); }); const Value t60605 = K_30786; needObject(t60605); Value L3_30795 = get(t60605, NM(171), SITE(37492)); double a2_30796 = (x_30788 - 9.9);
if ((({ Value t60608 = ({ const Value t60606 = P14_30787; ({ const Value t60607[] = {Value((a2_30796 + 20.0))}; invoke(t60606, NM(83), SITE(37493), t60607, uint32_t(1)); }); }); less(t60608, Value((num(get(get(K_30786, NM(82), SITE(37494)), NM(7), SITE(37495))) - 5.0)), 0); }) || ({ Value t60611 = ({ const Value t60609 = P14_30787; ({ const Value t60610[] = {Value(a2_30796)}; invoke(t60609, NM(83), SITE(37496), t60610, uint32_t(1)); }); }); less(t60611, add(get(K_30786, NM(300), SITE(37497)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t60612 = P14_30787; ({ const Value t60613[] = {Value(a2_30796), Value(1.0), Value(19.8), Value(2.75), ({ const Value t60614[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_30793, undefined, t60614, uint32_t(1)); })}; invoke(t60612, NM(82), SITE(37498), t60613, uint32_t(5)); }); });
(void)({ const Value t60615 = P14_30787; ({ const Value t60616[] = {Value(a2_30796), Value(3.3), Value(19.8), Value(0.3), ({ const Value t60617[] = {q2_30794}; call(f3_30793, undefined, t60617, uint32_t(1)); }), Value(false)}; invoke(t60615, NM(82), SITE(37499), t60616, uint32_t(6)); }); });
(void)({ const Value t60618 = P14_30787; ({ const Value t60619[] = {Value(a2_30796), Value(1.5), Value(19.8), Value(0.22), ({ const Value t60620[] = {q2_30794}; call(f3_30793, undefined, t60620, uint32_t(1)); }), Value(false)}; invoke(t60618, NM(82), SITE(37500), t60619, uint32_t(6)); }); });
Value l_30797 = ({ const Value t60621 = K_30786; ({ const Value t60622[] = {({ const Value t60623 = K_30786; ({ const Value t60624[] = {({ const Value t60625 = K_30786; ({ const Value t60626[] = {({ const Value t60627 = L3_30795; ({ const Value t60628[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t60627, NM(267), SITE(37501), t60628, uint32_t(1)); }); }), get(L3_30795, NM(274), SITE(37502)), Value(0.25)}; invoke(t60625, NM(234), SITE(37503), t60626, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t60629[] = {K_30786}; call(G.eve3_2962, undefined, t60629, uint32_t(1)); }))))}; invoke(t60623, NM(234), SITE(37504), t60624, uint32_t(3)); }); })}; invoke(t60621, NM(233), SITE(37505), t60622, uint32_t(1)); }); });
{ double e_30798 = 0.0;
for (; (e_30798 < 4.0); (e_30798 = (e_30798 + 1.0))) {
{
(void)({ const Value t60631 = P14_30787; ({ const Value t60632[] = {Value(((a2_30796 + 1.0) + (e_30798 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t60633[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_30793, undefined, t60633, uint32_t(1)); })}; invoke(t60631, NM(82), SITE(37506), t60632, uint32_t(5)); }); });
(void)({ const Value t60634 = P14_30787; ({ const Value t60635[] = {Value(((a2_30796 + 1.15) + (e_30798 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_30797, Value(false)}; invoke(t60634, NM(82), SITE(37507), t60635, uint32_t(6)); }); });
(void)({ const Value t60636 = P14_30787; ({ const Value t60637[] = {Value(((a2_30796 + 2.7) + (e_30798 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_30797, Value(false)}; invoke(t60636, NM(82), SITE(37508), t60637, uint32_t(6)); }); });
}
} }
if ((head6_30790 || tail3_30791)) {
{
double e_30799 = ((((head6_30790 ? 1.0 : (-1.0)) * dir_30789) > 0.0) ? (a2_30796 + 18.9) : (a2_30796 - 0.05));
(void)({ const Value t60638 = P14_30787; ({ const Value t60639[] = {Value(e_30799), Value(2.2), Value(0.95), Value(1.2), ({ const Value t60640[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_30793, undefined, t60640, uint32_t(1)); })}; invoke(t60638, NM(82), SITE(37509), t60639, uint32_t(5)); }); });
if ((less(({ const Value t60641[] = {K_30786}; call(G.eve3_2962, undefined, t60641, uint32_t(1)); }), Value(0.05), 1) || head6_30790)) {
(void)({ const Value t60642[] = {K_30786, ({ const Value t60643 = P14_30787; ({ const Value t60644[] = {Value(((((head6_30790 ? 1.0 : (-1.0)) * dir_30789) > 0.0) ? (a2_30796 + 19.9) : a2_30796))}; invoke(t60643, NM(83), SITE(37510), t60644, uint32_t(1)); }); }), ({ const Value t60645 = P14_30787; ({ const Value t60646[] = {Value(1.6)}; invoke(t60645, NM(241), SITE(37511), t60646, uint32_t(1)); }); }), Value((2.4 * num(get(P14_30787, NM(235), SITE(37512))))), (head6_30790 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED15_2946), Value((0.3 + (0.5 * num(({ const Value t60647[] = {K_30786}; call(G.eve3_2962, undefined, t60647, uint32_t(1)); })))))}; call(G.glow2_2239, undefined, t60642, uint32_t(6)); });
}
}
}
(void)({ const Value t60648 = P14_30787; ({ const Value t60649[] = {Value((a2_30796 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t60650[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_30793, undefined, t60650, uint32_t(1)); })}; invoke(t60648, NM(82), SITE(37513), t60649, uint32_t(5)); }); });
(void)({ const Value t60651 = P14_30787; ({ const Value t60652[] = {Value((a2_30796 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t60653[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_30793, undefined, t60653, uint32_t(1)); })}; invoke(t60651, NM(82), SITE(37514), t60652, uint32_t(5)); }); });
(void)({ const Value t60654 = P14_30787; ({ const Value t60655[] = {listed({listed({listed({Value((a2_30796 + 9.0)), Value(3.75)}), listed({Value((a2_30796 + 9.8)), Value(4.7)}), listed({Value((a2_30796 + 10.6)), Value(3.75)})})}), ({ const Value t60656[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_30793, undefined, t60656, uint32_t(1)); }), Value(1.0)}; invoke(t60654, NM(246), SITE(37515), t60655, uint32_t(3)); }); });
return undefined;
}
// trails 98065
Value f3629(Value K_31046) { Globals& G = *now_; 
const Value t61440 = K_31046; needObject(t61440); Value c2_31047 = get(t61440, NM(128), SITE(37930)); Value L3_31048 = get(t61440, NM(171), SITE(37931)); Value css12_31049 = get(t61440, NM(233), SITE(37932)); Value PX_31050 = get(t61440, NM(296), SITE(37933)); Value PY_31051 = get(t61440, NM(297), SITE(37934)); Value world_31052 = get(t61440, NM(119), SITE(37935)); Value f3_31053 = get(t61440, NM(181), SITE(37936)); Value dz_31054 = get(t61440, NM(285), SITE(37937)); double n3_31055 = ({ Value t61443 = ({ const Value t61441[] = {K_31046}; call(G.eve3_2962, undefined, t61441, uint32_t(1)); }); (num(t61443) * num(({ const Value t61442[] = {get(K_31046, NM(370), SITE(37938)), Value(0.55), Value(1.7)}; call(G.ease_223, undefined, t61442, uint32_t(3)); }))); });
if (truthy(({ const bool t61444 = (n3_31055 < 0.02); t61444 ? Value(t61444) : get(get(K_31046, NM(120), SITE(37939)), NM(453), SITE(37940)); }))) {
return undefined;
}
Value t_31056 = ({ const Value t61445 = world_31052; ({ const Value t61446[] = {get(K_31046, NM(77), SITE(37941)), Value(function(w3630, "", 1, {}, 2))}; invoke(t61445, NM(302), SITE(37942), t61446, uint32_t(2)); }); });
if (less(t_31056, Value(0.1), 0)) {
return undefined;
}
double len2_31058 = (5.0 + (16.0 * num(({ const Value t61447[] = {Value((num(get(K_31046, NM(370), SITE(37943))) / 2.0))}; call(G.clamp4_220, undefined, t61447, uint32_t(1)); }))));
(void)({ const Value t61448 = c2_31047; invoke(t61448, NM(31), SITE(37944), nullptr, uint32_t(0)); });
(void)({ const Value t61449 = TX(296); set(c2_31047, NM(220), t61449, SITE(37945)); t61449; });
(void)({ const Value t61453 = ({ const Value t61451 = ({ const Value t61450 = get(K_31046, NM(1643), SITE(37946)); truthy(t61450) ? t61450 : Value(array()); }); ({ const Value t61452[] = {Value(0.0), Value(24.0)}; invoke(t61451, NM(211), SITE(37947), t61452, uint32_t(2)); }); }); ({ const Value t61454[] = {Value(function(w3633, "", 2, {Value(n3_31055), t_31056, PX_31050, Value(len2_31058), K_31046, PY_31051, c2_31047, css12_31049, f3_31053, dz_31054, world_31052}, 2))}; invoke(t61453, NM(21), SITE(37948), t61454, uint32_t(1)); }); });
{ double i_31077 = std::floor(((num(get(K_31046, NM(117), SITE(37949))) - 40.0) / 27.0));
for (; ({ double t61456 = i_31077; (t61456 <= (num(add(get(K_31046, NM(118), SITE(37950)), Value(40.0))) / 27.0)); }); (i_31077 = (i_31077 + 1.0))) {
{
Value u_31078 = ({ const Value t61457[] = {get(world_31052, NM(106), SITE(37951)), Value(4821.0), Value(i_31077)}; call(G.hash_224, undefined, t61457, uint32_t(3)); });
if (less(u_31078, Value(0.62), 1)) {
continue;
}
double X_31079 = (num(({ double t61459 = i_31077; add(Value(t61459), ({ const Value t61458[] = {get(world_31052, NM(106), SITE(37952)), Value(4822.0), Value(i_31077)}; call(G.hash_224, undefined, t61458, uint32_t(3)); })); })) * 27.0);
(void)({ Value t61460 = (less(u_31078, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f3632(Value(X_31079), 34.4, 0.68, 0.1, t61460, ((0.5 * n3_31055) * num(t_31056)), PX_31050, len2_31058, K_31046, PY_31051, c2_31047, css12_31049, f3_31053, dz_31054, world_31052); });
if (less(u_31078, Value(0.3), 0)) {
(void)({ Value t61461 = G.RED15_2946; f3632(Value((X_31079 + 9.0)), 33.9, 0.8, 0.09, t61461, ((0.5 * n3_31055) * num(t_31056)), PX_31050, len2_31058, K_31046, PY_31051, c2_31047, css12_31049, f3_31053, dz_31054, world_31052); });
}
}
} }
(void)({ const Value t61462 = c2_31047; invoke(t61462, NM(38), SITE(37953), nullptr, uint32_t(0)); });
return undefined;
}
// r 100963
Value f3664(double e_31349, Value sd_31328, Value n3_31341, double j_31343) { Globals& G = *now_; 
return ({ const Value t61988[] = {sd_31328, Value(((1920.0 + (num(n3_31341) * 20.0)) + e_31349)), Value(j_31343)}; call(G.hash_224, undefined, t61988, uint32_t(3)); });
}
// ro 101336
Value f3698(Value p_31650) { 
return add(get(p_31650, NM(1675), SITE(38443)), Value(1.15));
}
Value w3698(const Call& c) { (void)c;  return Value(f3698(c[0])); }
// mouths 101822
Value f3712(Value sc_31722, Value L3_31723, Value out10_31724) { Globals& G = *now_; 
Value w_31725 = get(sc_31722, NM(4), SITE(38470));
for (Walk t62494(({ const Value t62495[] = {w_31725, ({ Value t62496 = get(out10_31724, NM(77), SITE(38471)); add(t62496, Value((num(get(out10_31724, NM(58), SITE(38472))) / 2.0))); })}; call(G.near9_3255, undefined, t62495, uint32_t(2)); })); t62494.next();) { Value t_31726 = t62494.now();
for (Walk t62497(listed({listed({get(t_31726, NM(77), SITE(38473)), Value(1.0)}), listed({get(t_31726, NM(75), SITE(38474)), Value((-1.0))})})); t62497.next();) { const Value t62498 = listOf(t62497.now()); Value m3_31727 = element(t62498, 0.0); Value dir_31728 = element(t62498, 1.0);
if ((less(m3_31727, get(out10_31724, NM(77), SITE(38475)), 3) && less(m3_31727, ({ Value t62499 = get(out10_31724, NM(77), SITE(38476)); add(t62499, get(out10_31724, NM(58), SITE(38477))); }), 0))) {
(void)f3713(sc_31722, L3_31723, out10_31724, t_31726, m3_31727, dir_31728);
}
}
}
return undefined;
}
// p0 101914
Value f3725(Value e_31846, Value side7_31841, Value w_31735, Value C5_31737, Value sc_31729, Value m3_31733, Value dir_31734, Value out10_31731) { Globals& G = *now_; 
Value p_31847 = f3714(e_31846, C5_31737, sc_31729, m3_31733, dir_31734, out10_31731); Value g_31848 = (less(side7_31841, Value(0.0), 0) ? get(p_31847, NM(1662), SITE(38565)) : get(p_31847, NM(1663), SITE(38566))); Value d_31849 = ({ const Value t62762[] = {e_31846}; call(G.wing_3256, undefined, t62762, uint32_t(1)); }); double h4_31850 = ({ double t62766 = Jmax((-0.1), ({ Value t62764 = ({ Value t62763 = get(p_31847, NM(77), SITE(38567)); f3709(w_31735, t62763, d_31849, get(p_31847, NM(200), SITE(38568)), side7_31841); }); (num(t62764) - num(get(p_31847, NM(200), SITE(38569)))); })); (t62766 + (0.3 * num(({ const Value t62765[] = {e_31846, Value((-G.RUN2_3247)), Value((-13.0))}; call(G.ease_223, undefined, t62765, uint32_t(3)); })))); });
return made(SHAPE(574), {p_31847, Value((num(side7_31841) * num(add(g_31848, d_31849)))), Value(Jmin(h4_31850, (G.TOP5_3248 + 0.75)))});
}
// build4 101952
Value f3730(Value sc_31877, Value L3_31878, Value out10_31879, Value t_31880) { Globals& G = *now_; 
Value w_31881 = get(sc_31877, NM(4), SITE(38584)); double a2_31882 = ({ Value t62778 = get(t_31880, NM(77), SITE(38585)); Jmax(num(t62778), num(get(out10_31879, NM(77), SITE(38586)))); }); double b_31883 = ({ Value t62780 = get(t_31880, NM(75), SITE(38587)); Jmin(num(t62780), num(({ Value t62779 = get(out10_31879, NM(77), SITE(38588)); add(t62779, get(out10_31879, NM(58), SITE(38589))); }))); });
if (((b_31883 - a2_31882) < 0.05)) {
return undefined;
}
Value K_31884 = ({ const Value t62781[] = {w_31881, t_31880}; call(G.kitOf2_296, undefined, t62781, uint32_t(2)); }); Value C5_31885 = construct(global(NM(396), SITE(38590)), nullptr, uint32_t(0));
Value tint4_31889 = (({ Value t62782 = element(get(K_31884, NM(271), SITE(38591)), 0.0); less(t62782, add(element(get(K_31884, NM(271), SITE(38592)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
Value list5_31894 = f26(w_31881, t_31880, (a2_31882 - 4.0), (b_31883 + 4.0), K_31884); Value holes2_31895 = ({ const Value t62783 = list5_31894; ({ const Value t62784[] = {Value(function(w3738, "", 1, {}, 2))}; invoke(t62783, NM(52), SITE(38593), t62784, uint32_t(1)); }); });
Value cut3_31896 = ({ const Value t62785[] = {listed({Value(a2_31882), Value(b_31883)})}; construct(global(NM(454), SITE(38594)), t62785, uint32_t(1)); });
{ Value s2_31931 = ({ Value t62790 = get(t_31880, NM(77), SITE(38595)); add(t62790, Value((({ double t62789 = std::ceil(({ double t62788 = (a2_31882 - num(get(t_31880, NM(77), SITE(38596)))); (t62788 / (G.LAMPS2_297 / 2.0)); })); (t62789 * G.LAMPS2_297); }) / 2.0))); });
for (; less(s2_31931, Value(b_31883), 0); (void)(s2_31931 = ({ Value t62786 = s2_31931; add(t62786, Value((G.LAMPS2_297 / 2.0))); }))) {
if (less(s2_31931, Value(a2_31882), 1)) {
(void)({ const Value t62791 = cut3_31896; ({ const Value t62792[] = {s2_31931}; invoke(t62791, NM(232), SITE(38597), t62792, uint32_t(1)); }); });
}
} }
for (Walk t62793(holes2_31895); t62793.next();) { Value q2_31932 = t62793.now();
for (Walk t62794(listed({Value((-1.0)), Value(1.0)})); t62794.next();) { Value e_31933 = t62794.now();
{
Value s2_31934 = ({ Value t62796 = get(q2_31932, NM(83), SITE(38598)); add(t62796, Value((num(e_31933) * num(get(({ const Value t62795[] = {q2_31932}; call(G.niche_298, undefined, t62795, uint32_t(1)); }), NM(345), SITE(38599)))))); });
if ((less(s2_31934, Value(a2_31882), 1) && less(s2_31934, Value(b_31883), 0))) {
(void)({ const Value t62797 = cut3_31896; ({ const Value t62798[] = {s2_31934}; invoke(t62797, NM(232), SITE(38600), t62798, uint32_t(1)); }); });
}
}
}
}
Value S37_31897 = ({ const Value t62800 = ({ Arr* t62799 = array(1); spread(t62799, cut3_31896); Value{t62799}; }); ({ const Value t62801[] = {Value(function(w3739, "", 2, {}, 2))}; invoke(t62800, NM(67), SITE(38601), t62801, uint32_t(1)); }); });

Value coat3_31900 = (truthy(get(K_31884, NM(1019), SITE(38603))) ? f3734(({ const Value t62802[] = {get(K_31884, NM(1019), SITE(38602)), Value(0.5)}; call(G.dim4_3262, undefined, t62802, uint32_t(2)); }), tint4_31889) : f3734(listed({Value(74.0), Value(73.0), Value(69.0)}), tint4_31889)); Value foot8_31901 = (truthy(get(K_31884, NM(1019), SITE(38605))) ? f3734(({ const Value t62803[] = {({ const Value t62804[] = {get(K_31884, NM(1019), SITE(38604)), Value(0.5)}; call(G.dim4_3262, undefined, t62804, uint32_t(2)); }), listed({Value(40.0), Value(38.0), Value(34.0)}), Value(0.62)}; call(G.mixc7_3263, undefined, t62803, uint32_t(3)); }), tint4_31889) : f3734(listed({Value(58.0), Value(57.0), Value(53.0)}), tint4_31889)); Value roof4_31902 = f3734(listed({Value(58.0), Value(57.0), Value(54.0)}), tint4_31889);
{ double i_31959 = 0.0;
for (; ({ double t62806 = (i_31959 + 1.0); less(Value(t62806), lengthOf(S37_31897, SITE(38606)), 0); }); (i_31959 = (i_31959 + 1.0))) {
{
Value s0_31960 = element(S37_31897, i_31959); Value s1_31961 = element(S37_31897, (i_31959 + 1.0)); double m3_31962 = (num(add(s0_31960, s1_31961)) / 2.0); double l0_31963 = ({ double t62807 = f3735(s0_31960, t_31880); (t62807 * f3737(m3_31962, t_31880, K_31884)); }); double l1_31964 = ({ double t62808 = f3735(s1_31961, t_31880); (t62808 * f3737(m3_31962, t_31880, K_31884)); }); Value p_31965 = f3731(s0_31960, C5_31885, sc_31877, out10_31879); Value q2_31966 = f3731(s1_31961, C5_31885, sc_31877, out10_31879);
(void)({ p_31965; undefined; });
(void)({ q2_31966; undefined; });
for (Walk t62809(listed({Value((-1.0)), Value(1.0)})); t62809.next();) { Value e_31967 = t62809.now();
{
Value hole5_31968 = ({ const Value t62810 = holes2_31895; ({ const Value t62811[] = {Value(function(w3742, "", 1, {e_31967, Value(m3_31962)}, 2))}; invoke(t62810, NM(355), SITE(38607), t62811, uint32_t(1)); }); }); Value H6_31969 = (truthy(hole5_31968) ? get(({ const Value t62812[] = {hole5_31968}; call(G.niche_298, undefined, t62812, uint32_t(1)); }), NM(428), SITE(38608)) : Value(0.0));
if (!truthy(hole5_31968)) {
{
(void)({ double t62815 = G.FOOT_3268; Value t62816 = ({ const Value t62813[] = {foot8_31901, Value((l0_31963 * 0.72))}; call(G.dim4_3262, undefined, t62813, uint32_t(2)); }); f3741(e_31967, s0_31960, s1_31961, Value(0.0), Value(t62815), 0.0, 0.0, t62816, ({ const Value t62814[] = {foot8_31901, Value((l1_31964 * 0.72))}; call(G.dim4_3262, undefined, t62814, uint32_t(2)); }), 18.0, 1.0, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
(void)({ double t62819 = G.FOOT_3268; double t62820 = G.PANEL3_3267; Value t62821 = ({ const Value t62817[] = {coat3_31900, Value(l0_31963)}; call(G.dim4_3262, undefined, t62817, uint32_t(2)); }); f3741(e_31967, s0_31960, s1_31961, Value(t62819), Value(t62820), 0.0, 0.0, t62821, ({ const Value t62818[] = {coat3_31900, Value(l1_31964)}; call(G.dim4_3262, undefined, t62818, uint32_t(2)); }), 18.0, 1.0, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
}
} else {
if (less(H6_31969, Value(G.PANEL3_3267), 0)) {
(void)({ double t62824 = G.PANEL3_3267; Value t62825 = ({ const Value t62822[] = {coat3_31900, Value(l0_31963)}; call(G.dim4_3262, undefined, t62822, uint32_t(2)); }); f3741(e_31967, s0_31960, s1_31961, H6_31969, Value(t62824), 0.0, 0.0, t62825, ({ const Value t62823[] = {coat3_31900, Value(l1_31964)}; call(G.dim4_3262, undefined, t62823, uint32_t(2)); }), 18.0, 1.0, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
}
}
(void)({ double t62828 = G.PANEL3_3267; Value t62829 = ({ const Value t62826[] = {roof4_31902, Value((0.7 * l0_31963))}; call(G.dim4_3262, undefined, t62826, uint32_t(2)); }); f3741(e_31967, s0_31960, s1_31961, Value(t62828), Value(2.75), 0.0, 0.0, t62829, ({ const Value t62827[] = {roof4_31902, Value((0.7 * l1_31964))}; call(G.dim4_3262, undefined, t62827, uint32_t(2)); }), MISSING, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
(void)({ double t62832 = (G.PANEL3_3267 - 0.04); double t62833 = (G.PANEL3_3267 + 0.08); Value t62834 = f3734(({ const Value t62830[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l0_31963)}; call(G.dim4_3262, undefined, t62830, uint32_t(2)); }), tint4_31889); f3741(e_31967, s0_31960, s1_31961, Value(t62832), Value(t62833), 0.05, 0.05, t62834, f3734(({ const Value t62831[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l1_31964)}; call(G.dim4_3262, undefined, t62831, uint32_t(2)); }), tint4_31889), MISSING, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
if (truthy(({ const Value t62835 = get(K_31884, NM(48), SITE(38609)); !truthy(t62835) ? t62835 : Value(!truthy(hole5_31968)); }))) {
(void)({ double t62838 = G.FOOT_3268; double t62839 = (G.FOOT_3268 + 0.16); Value t62840 = f3734(({ const Value t62836[] = {get(K_31884, NM(48), SITE(38610)), Value((0.55 * l0_31963))}; call(G.dim4_3262, undefined, t62836, uint32_t(2)); }), tint4_31889); f3741(e_31967, s0_31960, s1_31961, Value(t62838), Value(t62839), 0.03, 0.03, t62840, f3734(({ const Value t62837[] = {get(K_31884, NM(48), SITE(38611)), Value((0.55 * l1_31964))}; call(G.dim4_3262, undefined, t62837, uint32_t(2)); }), tint4_31889), MISSING, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
}
(void)({ double t62843 = G.KERB3_3269; Value t62844 = f3734(({ const Value t62841[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l0_31963)}; call(G.dim4_3262, undefined, t62841, uint32_t(2)); }), tint4_31889); f3741(e_31967, s0_31960, s1_31961, Value(0.17), Value(0.17), 0.0, t62843, t62844, f3734(({ const Value t62842[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l1_31964)}; call(G.dim4_3262, undefined, t62842, uint32_t(2)); }), tint4_31889), MISSING, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
if (!truthy(get(K_31884, NM(1461), SITE(38612)))) {
(void)({ double t62847 = G.KERB3_3269; double t62848 = G.KERB3_3269; Value t62849 = f3734(({ const Value t62845[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l0_31963)}; call(G.dim4_3262, undefined, t62845, uint32_t(2)); }), tint4_31889); f3741(e_31967, s0_31960, s1_31961, Value((-0.12)), Value(0.17), t62847, t62848, t62849, f3734(({ const Value t62846[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l1_31964)}; call(G.dim4_3262, undefined, t62846, uint32_t(2)); }), tint4_31889), MISSING, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
}
}
}
}
} }
if (truthy(get(K_31884, NM(1461), SITE(38613)))) {
{ double n3_31971 = std::floor(((a2_31882 - num(get(t_31880, NM(77), SITE(38614)))) / 2.5));
for (; less(({ Value t62851 = get(t_31880, NM(77), SITE(38615)); add(t62851, Value((n3_31971 * 2.5))); }), Value((b_31883 - 0.01)), 0); (n3_31971 = (n3_31971 + 1.0))) {
{
double s2_31972 = Jmax(a2_31882, num(({ Value t62852 = get(t_31880, NM(77), SITE(38616)); add(t62852, Value((n3_31971 * 2.5))); }))); double s1_31973 = Jmin(b_31883, num(add(({ Value t62853 = get(t_31880, NM(77), SITE(38617)); add(t62853, Value((n3_31971 * 2.5))); }), Value(2.5)))); double l_31974 = f3735(Value((s2_31972 + 1.2)), t_31880);
for (Walk t62854(listed({Value((-1.0)), Value(1.0)})); t62854.next();) { Value e_31975 = t62854.now();
(void)({ double t62859 = G.KERB3_3269; double t62860 = G.KERB3_3269; Value t62861 = f3734(({ const Value t62855[] = {({ Value t62856 = get(K_31884, NM(1461), SITE(38618)); element(t62856, double(i32(n3_31971) & i32(1.0))); }), Value((0.62 * l_31974))}; call(G.dim4_3262, undefined, t62855, uint32_t(2)); }), tint4_31889); f3741(e_31975, Value(s2_31972), Value(s1_31973), Value((-0.12)), Value(0.17), t62859, t62860, t62861, f3734(({ const Value t62857[] = {({ Value t62858 = get(K_31884, NM(1461), SITE(38619)); element(t62858, double(i32(n3_31971) & i32(1.0))); }), Value((0.62 * l_31974))}; call(G.dim4_3262, undefined, t62857, uint32_t(2)); }), tint4_31889), MISSING, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
}
}
} }
}
for (Walk t62862(listed({listed({get(t_31880, NM(77), SITE(38620)), Value(equal(Value(a2_31882), get(t_31880, NM(77), SITE(38621))))}), listed({get(t_31880, NM(75), SITE(38622)), Value(equal(Value(b_31883), get(t_31880, NM(75), SITE(38623))))})})); t62862.next();) { const Value t62863 = listOf(t62862.now()); Value s2_31976 = element(t62863, 0.0); Value on13_31977 = element(t62863, 1.0);
if (truthy(on13_31977)) {
{
Value p_31978 = f3731(s2_31976, C5_31885, sc_31877, out10_31879);
for (Walk t62864(listed({Value((-1.0)), Value(1.0)})); t62864.next();) { Value e_31979 = t62864.now();
{
Value o0_31980 = f3733(p_31978, e_31979); double o1_31981 = (num(o0_31980) - (num(e_31979) * G.KERB3_3269));
(void)({ const Value t62865 = L3_31878; ({ const Value t62866[] = {f3732(p_31978, o0_31980, Value((-0.5)), out10_31879), f3732(p_31978, Value(o1_31981), Value((-0.5)), out10_31879), f3732(p_31978, Value(o1_31981), Value(0.17), out10_31879), f3732(p_31978, o0_31980, Value(0.17), out10_31879), listed({Value(142.0), Value(141.0), Value(134.0)}), Value(3.0)}; invoke(t62865, NM(1623), SITE(38624), t62866, uint32_t(6)); }); });
}
}
}
}
}
double N8_31903 = 26.0; Value SN_31906 = Value(array()); Value CS_31907 = Value(array());
{ double j_31984 = 0.0;
for (; (j_31984 <= N8_31903); (j_31984 = (j_31984 + 1.0))) {
{
(void)({ double t62869 = j_31984; ({ const double t62868 = Jpow(Jmax(0.0, std::sin(((M_PI * j_31984) / N8_31903))), 0.92); put(SN_31906, Value(t62869), Value(t62868)); t62868; }); });
(void)({ double t62871 = j_31984; ({ const double t62870 = (-std::cos(((M_PI * j_31984) / N8_31903))); put(CS_31907, Value(t62871), Value(t62870)); t62870; }); });
}
} }


Value rowsOf2_31911 = (truthy(get(K_31884, NM(30), SITE(38625))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{
Value cuts2_32010 = listed({Value(a2_31882)});
{ Value s2_32012 = ({ Value t62876 = get(t_31880, NM(77), SITE(38626)); add(t62876, Value((({ double t62875 = (std::floor(({ double t62874 = (a2_31882 - num(get(t_31880, NM(77), SITE(38627)))); (t62874 / (G.LAMPS2_297 / 4.0)); })) + 1.0); (t62875 * G.LAMPS2_297); }) / 4.0))); });
for (; less(s2_32012, Value((b_31883 - 0.05)), 0); (void)(s2_32012 = ({ Value t62872 = s2_32012; add(t62872, Value((G.LAMPS2_297 / 4.0))); }))) {
if (less(s2_32012, Value((a2_31882 + 0.05)), 1)) {
(void)({ const Value t62877 = cuts2_32010; ({ const Value t62878[] = {s2_32012}; invoke(t62877, NM(2), SITE(38628), t62878, uint32_t(1)); }); });
}
} }
(void)({ const Value t62879 = cuts2_32010; ({ const Value t62880[] = {Value(b_31883)}; invoke(t62879, NM(2), SITE(38629), t62880, uint32_t(1)); }); });
Value was_32011 = null;
for (Walk t62881(cuts2_32010); t62881.next();) { Value s2_32013 = t62881.now();
{
Value p_32014 = f3731(s2_32013, C5_31885, sc_31877, out10_31879); double r_32015 = f3744(p_32014); double g2_32016 = f3746(p_32014); Value P14_32017 = Value(array()); Value c2_32018 = Value(array()); Value w2_32019 = Value(array()); double x_32020 = f3740(s2_32013, t_31880, K_31884);
{ double j_32021 = 0.0;
for (; (j_32021 <= N8_31903); (j_32021 = (j_32021 + 1.0))) {
{
double o_32022 = (num(element(CS_31907, j_32021)) * r_32015); double h4_32023 = (2.75 + (2.95 * num(element(SN_31906, j_32021)))); Value up6_32024 = ({ const Value t62883[] = {Value(((h4_32023 - 2.75) / 2.95))}; call(G.clamp4_220, undefined, t62883, uint32_t(1)); }); double soot_32025 = (1.0 - ({ double t62886 = (0.16 * num(({ const Value t62884[] = {Value(double(i32(num(get(t_31880, NM(77), SITE(38630)))) | i32(0.0))), Value((1245.0 + Jmod(j_32021, 5.0))), Value(std::floor(((num(s2_32013) - num(get(t_31880, NM(77), SITE(38631)))) / 9.0)))}; call(G.hash_224, undefined, t62884, uint32_t(3)); }))); (t62886 * num(({ const Value t62885[] = {up6_32024, Value(0.5), Value(1.0)}; call(G.ease_223, undefined, t62885, uint32_t(3)); }))); }));
(void)({ const Value t62887 = P14_32017; ({ const Value t62888[] = {f3732(p_32014, Value((f3743(p_32014) + o_32022)), Value(h4_32023), out10_31879)}; invoke(t62887, NM(2), SITE(38632), t62888, uint32_t(1)); }); });
(void)({ const Value t62889 = c2_32018; ({ const Value t62890[] = {({ const Value t62891[] = {roof4_31902, Value((({ double t62893 = ({ double t62892 = (0.5 + (0.34 * Jpow((1.0 - num(up6_32024)), 1.5))); (t62892 + (0.16 * f3735(s2_32013, t_31880))); }); (t62893 + (1.15 * f3748(o_32022, h4_32023, s2_32013, t_31880, rowsOf2_31911))); }) * soot_32025))}; call(G.dim4_3262, undefined, t62891, uint32_t(2)); })}; invoke(t62889, NM(2), SITE(38633), t62890, uint32_t(1)); }); });
double f3_32026 = (j_32021 / N8_31903);
(void)({ const Value t62894 = w2_32019; ({ const Value t62895[] = {listed({Value(x_32020), ((f3_32026 < 0.5) ? ({ const Value t62896[] = {Value(2.75), Value(g2_32016), Value((f3_32026 * 2.0))}; call(G.mix3_221, undefined, t62896, uint32_t(3)); }) : add(({ const Value t62897[] = {Value(g2_32016), Value(2.75), Value(((f3_32026 * 2.0) - 1.0))}; call(G.mix3_221, undefined, t62897, uint32_t(3)); }), Value((40.0 * 0.0))))})}; invoke(t62894, NM(2), SITE(38634), t62895, uint32_t(1)); }); });
}
} }
if (truthy(was_32011)) {
{ double j_32027 = 0.0;
for (; (j_32027 < N8_31903); (j_32027 = (j_32027 + 1.0))) {
{
Value A3_32028 = was_32011;
(void)({ const Value t62899 = L3_31878; ({ Arr* t62900 = array(4); t62900->push(({ Value t62901 = get(A3_32028, NM(630), SITE(38635)); element(t62901, j_32027); })); t62900->push(({ Value t62902 = get(A3_32028, NM(128), SITE(38636)); element(t62902, j_32027); })); t62900->push(Value(18.0)); spread(t62900, ({ Value t62903 = get(A3_32028, NM(4), SITE(38637)); element(t62903, j_32027); })); const Value t62900r = invoke(t62899, NM(448), SITE(38638), t62900->a, uint32_t(t62900->n)); keep(t62900); t62900r; }); });
(void)({ const Value t62904 = L3_31878; ({ Arr* t62905 = array(4); t62905->push(element(P14_32017, j_32027)); t62905->push(element(c2_32018, j_32027)); t62905->push(Value(18.0)); spread(t62905, element(w2_32019, j_32027)); const Value t62905r = invoke(t62904, NM(448), SITE(38639), t62905->a, uint32_t(t62905->n)); keep(t62905); t62905r; }); });
(void)({ const Value t62906 = L3_31878; ({ Arr* t62907 = array(4); t62907->push(element(P14_32017, (j_32027 + 1.0))); t62907->push(element(c2_32018, (j_32027 + 1.0))); t62907->push(Value(18.0)); spread(t62907, element(w2_32019, (j_32027 + 1.0))); const Value t62907r = invoke(t62906, NM(448), SITE(38640), t62907->a, uint32_t(t62907->n)); keep(t62907); t62907r; }); });
(void)({ const Value t62908 = L3_31878; ({ Arr* t62909 = array(4); t62909->push(({ Value t62910 = get(A3_32028, NM(630), SITE(38641)); element(t62910, j_32027); })); t62909->push(({ Value t62911 = get(A3_32028, NM(128), SITE(38642)); element(t62911, j_32027); })); t62909->push(Value(18.0)); spread(t62909, ({ Value t62912 = get(A3_32028, NM(4), SITE(38643)); element(t62912, j_32027); })); const Value t62909r = invoke(t62908, NM(448), SITE(38644), t62909->a, uint32_t(t62909->n)); keep(t62909); t62909r; }); });
(void)({ const Value t62913 = L3_31878; ({ Arr* t62914 = array(4); t62914->push(element(P14_32017, (j_32027 + 1.0))); t62914->push(element(c2_32018, (j_32027 + 1.0))); t62914->push(Value(18.0)); spread(t62914, element(w2_32019, (j_32027 + 1.0))); const Value t62914r = invoke(t62913, NM(448), SITE(38645), t62914->a, uint32_t(t62914->n)); keep(t62914); t62914r; }); });
(void)({ const Value t62915 = L3_31878; ({ Arr* t62916 = array(4); t62916->push(({ Value t62917 = get(A3_32028, NM(630), SITE(38646)); element(t62917, (j_32027 + 1.0)); })); t62916->push(({ Value t62918 = get(A3_32028, NM(128), SITE(38647)); element(t62918, (j_32027 + 1.0)); })); t62916->push(Value(18.0)); spread(t62916, ({ Value t62919 = get(A3_32028, NM(4), SITE(38648)); element(t62919, (j_32027 + 1.0)); })); const Value t62916r = invoke(t62915, NM(448), SITE(38649), t62916->a, uint32_t(t62916->n)); keep(t62916); t62916r; }); });
}
} }
}
(void)(was_32011 = made(SHAPE(575), {P14_32017, c2_32018, w2_32019}));
}
}
}
if (truthy(get(K_31884, NM(65), SITE(38650)))) {
{ double n3_32029 = std::ceil(((a2_31882 - num(get(t_31880, NM(77), SITE(38651)))) / 4.0));
for (; less(({ Value t62921 = get(t_31880, NM(77), SITE(38652)); add(t62921, Value((n3_32029 * 4.0))); }), Value((b_31883 - 0.3)), 0); (n3_32029 = (n3_32029 + 1.0))) {
{
Value s2_32030 = ({ Value t62922 = get(t_31880, NM(77), SITE(38653)); add(t62922, Value((n3_32029 * 4.0))); }); double l_32031 = f3735(s2_32030, t_31880);
if (((n3_32029 < 1.0) || less(s2_32030, Value(a2_31882), 0))) {
continue;
}
(void)({ Value t62924 = add(s2_32030, Value(0.16)); f3747(s2_32030, t62924, 0.13, f3734(({ const Value t62923[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_32031)}; call(G.dim4_3262, undefined, t62923, uint32_t(2)); }), tint4_31889), Value(0.0), MISSING, MISSING, MISSING, N8_31903, L3_31878, C5_31885, sc_31877, out10_31879); });
Value p_32032 = f3731(s2_32030, C5_31885, sc_31877, out10_31879);
{ double j_32033 = 0.0;
for (; (j_32033 < N8_31903); (j_32033 = (j_32033 + 1.0))) {
(void)({ const Value t62926 = L3_31878; ({ const Value t62927[] = {f3745(p_32032, Value((j_32033 / N8_31903)), Value(0.0), out10_31879), f3745(p_32032, Value(((j_32033 + 1.0) / N8_31903)), Value(0.0), out10_31879), f3745(p_32032, Value(((j_32033 + 1.0) / N8_31903)), Value(0.13), out10_31879), f3745(p_32032, Value((j_32033 / N8_31903)), Value(0.13), out10_31879), f3734(({ const Value t62928[] = {listed({Value(46.0), Value(41.0), Value(36.0)}), Value(l_32031)}; call(G.dim4_3262, undefined, t62928, uint32_t(2)); }), tint4_31889), Value(18.0)}; invoke(t62926, NM(1623), SITE(38654), t62927, uint32_t(6)); }); });
} }
for (Walk t62929(listed({Value((-1.0)), Value(1.0)})); t62929.next();) { Value e_32034 = t62929.now();
(void)({ Value t62932 = add(s2_32030, Value(0.16)); Value t62933 = f3734(({ const Value t62930[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_32031)}; call(G.dim4_3262, undefined, t62930, uint32_t(2)); }), tint4_31889); f3741(e_32034, s2_32030, t62932, Value(0.17), Value(2.75), 0.13, 0.13, t62933, f3734(({ const Value t62931[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_32031)}; call(G.dim4_3262, undefined, t62931, uint32_t(2)); }), tint4_31889), MISSING, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
}
}
} }
}
double U0_31913 = 0.165; double U1_31914 = (U0_31913 + (0.4 / ((M_PI * (f3744(f3731(Value(a2_31882), C5_31885, sc_31877, out10_31879)) + 2.95)) / 2.0)));
{ double n3_32035 = std::floor(((a2_31882 - num(get(t_31880, NM(77), SITE(38655)))) / 6.0));
for (; less(({ Value t62935 = get(t_31880, NM(77), SITE(38656)); add(t62935, Value((n3_32035 * 6.0))); }), Value((b_31883 - 0.01)), 0); (n3_32035 = (n3_32035 + 1.0))) {
{
double s0_32036 = Jmax(a2_31882, num(({ Value t62936 = get(t_31880, NM(77), SITE(38657)); add(t62936, Value((n3_32035 * 6.0))); }))); double s1_32037 = Jmin(b_31883, num(add(({ Value t62937 = get(t_31880, NM(77), SITE(38658)); add(t62937, Value((n3_32035 * 6.0))); }), Value(6.0))));
if (((s1_32037 - s0_32036) < 0.05)) {
continue;
}
Value p_32038 = f3731(Value(s0_32036), C5_31885, sc_31877, out10_31879); Value q2_32039 = f3731(Value(s1_32037), C5_31885, sc_31877, out10_31879); double l0_32040 = f3735(Value(s0_32036), t_31880); double l1_32041 = f3735(Value(s1_32037), t_31880);
for (Walk t62938(listed({Value(function(w3749, "", 1, {}, 2)), Value(function(w3750, "", 1, {}, 2))})); t62938.next();) { Value f3_32044 = t62938.now();
{
for (Walk t62939(listed({listed({Value(U0_31913), Value(0.24), Value(U1_31914), Value(0.24), Value(0.5)}), listed({Value(U0_31913), Value(0.24), Value(U0_31913), Value(0.17), Value(0.74)}), listed({Value(U1_31914), Value(0.24), Value(U1_31914), Value(0.17), Value(0.4)})})); t62939.next();) { const Value t62940 = listOf(t62939.now()); Value u0_32045 = element(t62940, 0.0); Value d0_32046 = element(t62940, 1.0); Value u1_32047 = element(t62940, 2.0); Value d1_32048 = element(t62940, 3.0); Value k_32049 = element(t62940, 4.0);
{
Value c0_32050 = f3734(({ const Value t62941[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_32049) * l0_32040))}; call(G.dim4_3262, undefined, t62941, uint32_t(2)); }), tint4_31889); Value c1_32051 = f3734(({ const Value t62942[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_32049) * l1_32041))}; call(G.dim4_3262, undefined, t62942, uint32_t(2)); }), tint4_31889); Value A3_32052 = f3745(p_32038, ({ const Value t62943[] = {u0_32045}; call(f3_32044, undefined, t62943, uint32_t(1)); }), d0_32046, out10_31879); Value B12_32053 = f3745(q2_32039, ({ const Value t62944[] = {u0_32045}; call(f3_32044, undefined, t62944, uint32_t(1)); }), d0_32046, out10_31879); Value D9_32054 = f3745(q2_32039, ({ const Value t62945[] = {u1_32047}; call(f3_32044, undefined, t62945, uint32_t(1)); }), d1_32048, out10_31879); Value E2_32055 = f3745(p_32038, ({ const Value t62946[] = {u1_32047}; call(f3_32044, undefined, t62946, uint32_t(1)); }), d1_32048, out10_31879);
(void)({ const Value t62947 = L3_31878; ({ const Value t62948[] = {A3_32052, c0_32050, Value(18.0)}; invoke(t62947, NM(448), SITE(38659), t62948, uint32_t(3)); }); });
(void)({ const Value t62949 = L3_31878; ({ const Value t62950[] = {B12_32053, c1_32051, Value(18.0)}; invoke(t62949, NM(448), SITE(38660), t62950, uint32_t(3)); }); });
(void)({ const Value t62951 = L3_31878; ({ const Value t62952[] = {D9_32054, c1_32051, Value(18.0)}; invoke(t62951, NM(448), SITE(38661), t62952, uint32_t(3)); }); });
(void)({ const Value t62953 = L3_31878; ({ const Value t62954[] = {A3_32052, c0_32050, Value(18.0)}; invoke(t62953, NM(448), SITE(38662), t62954, uint32_t(3)); }); });
(void)({ const Value t62955 = L3_31878; ({ const Value t62956[] = {D9_32054, c1_32051, Value(18.0)}; invoke(t62955, NM(448), SITE(38663), t62956, uint32_t(3)); }); });
(void)({ const Value t62957 = L3_31878; ({ const Value t62958[] = {E2_32055, c0_32050, Value(18.0)}; invoke(t62957, NM(448), SITE(38664), t62958, uint32_t(3)); }); });
}
}
}
}
}
} }
{ double n3_32056 = std::ceil(((a2_31882 - num(get(t_31880, NM(77), SITE(38665)))) / 3.0));
for (; less(({ Value t62960 = get(t_31880, NM(77), SITE(38666)); add(t62960, Value((n3_32056 * 3.0))); }), Value((b_31883 - 0.2)), 0); (n3_32056 = (n3_32056 + 1.0))) {
{
Value s2_32057 = ({ Value t62961 = get(t_31880, NM(77), SITE(38667)); add(t62961, Value((n3_32056 * 3.0))); });
if (((n3_32056 < 1.0) || less(s2_32057, Value(a2_31882), 0))) {
continue;
}
Value p_32058 = f3731(s2_32057, C5_31885, sc_31877, out10_31879); Value q2_32059 = f3731(add(s2_32057, Value(0.07)), C5_31885, sc_31877, out10_31879); Value c2_32060 = f3734(({ const Value t62962[] = {listed({Value(70.0), Value(71.0), Value(70.0)}), Value(f3735(s2_32057, t_31880))}; call(G.dim4_3262, undefined, t62962, uint32_t(2)); }), tint4_31889);
for (Walk t62963(listed({Value(function(w3751, "", 1, {}, 2)), Value(function(w3752, "", 1, {}, 2))})); t62963.next();) { Value f3_32063 = t62963.now();
{
for (Walk t62964(listed({Value((U0_31913 - 0.004)), Value((U1_31914 + 0.004))})); t62964.next();) { Value u_32064 = t62964.now();
(void)({ const Value t62965 = L3_31878; ({ const Value t62966[] = {f3745(p_32058, ({ const Value t62967[] = {u_32064}; call(f3_32063, undefined, t62967, uint32_t(1)); }), Value(0.0), out10_31879), f3745(p_32058, ({ const Value t62968[] = {add(u_32064, Value(0.004))}; call(f3_32063, undefined, t62968, uint32_t(1)); }), Value(0.0), out10_31879), f3745(p_32058, ({ const Value t62969[] = {add(u_32064, Value(0.004))}; call(f3_32063, undefined, t62969, uint32_t(1)); }), Value(0.26), out10_31879), f3745(p_32058, ({ const Value t62970[] = {u_32064}; call(f3_32063, undefined, t62970, uint32_t(1)); }), Value(0.26), out10_31879), c2_32060, Value(18.0)}; invoke(t62965, NM(1623), SITE(38668), t62966, uint32_t(6)); }); });
}
(void)({ const Value t62971 = L3_31878; ({ const Value t62972[] = {f3745(p_32058, ({ const Value t62973[] = {Value((U0_31913 - 0.004))}; call(f3_32063, undefined, t62973, uint32_t(1)); }), Value(0.26), out10_31879), f3745(p_32058, ({ const Value t62974[] = {Value((U1_31914 + 0.008))}; call(f3_32063, undefined, t62974, uint32_t(1)); }), Value(0.26), out10_31879), f3745(q2_32059, ({ const Value t62975[] = {Value((U1_31914 + 0.008))}; call(f3_32063, undefined, t62975, uint32_t(1)); }), Value(0.26), out10_31879), f3745(q2_32059, ({ const Value t62976[] = {Value((U0_31913 - 0.004))}; call(f3_32063, undefined, t62976, uint32_t(1)); }), Value(0.26), out10_31879), c2_32060, Value(18.0)}; invoke(t62971, NM(1623), SITE(38669), t62972, uint32_t(6)); }); });
}
}
if ((Jmod(n3_32056, 4.0) == 0.0)) {
{
Value g_32065 = f3734(({ const Value t62977[] = {listed({Value(88.0), Value(88.0), Value(84.0)}), Value(f3735(s2_32057, t_31880))}; call(G.dim4_3262, undefined, t62977, uint32_t(2)); }), tint4_31889);
for (Walk t62978(rowsOf2_31911); t62978.next();) { Value r_32066 = t62978.now();
{
double e_32067 = (less(r_32066, Value(0.0), 0) ? 0.0 : 1.0); double u1_32068 = (std::acos(num(({ const Value t62979[] = {Value(({ double t62980 = (-num(r_32066)); (t62980 / f3744(p_32058)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t62979, uint32_t(3)); }))) / M_PI);
(void)({ Value t62981 = add(s2_32057, Value(0.8)); f3747(t62981, add(s2_32057, Value(0.87)), 0.06, g_32065, Value(0.0), (truthy(e_32067) ? u1_32068 : U1_31914), (truthy(e_32067) ? (1.0 - U1_31914) : u1_32068), 9.0, N8_31903, L3_31878, C5_31885, sc_31877, out10_31879); });
}
}
}
}
if ((Jmod(n3_32056, 16.0) == 7.0)) {
for (Walk t62982(listed({Value(function(w3753, "", 1, {}, 2)), Value(function(w3754, "", 1, {}, 2))})); t62982.next();) { Value f3_32071 = t62982.now();
{
Value z_32072 = f3731(add(s2_32057, Value(0.5)), C5_31885, sc_31877, out10_31879); Value c1_32073 = f3734(({ const Value t62983[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value(f3735(s2_32057, t_31880))}; call(G.dim4_3262, undefined, t62983, uint32_t(2)); }), tint4_31889); double u0_32074 = 0.225; double u1_32075 = 0.25;
(void)({ const Value t62984 = L3_31878; ({ const Value t62985[] = {f3745(p_32058, ({ const Value t62986[] = {Value(u0_32074)}; call(f3_32071, undefined, t62986, uint32_t(1)); }), Value(0.05), out10_31879), f3745(p_32058, ({ const Value t62987[] = {Value(u1_32075)}; call(f3_32071, undefined, t62987, uint32_t(1)); }), Value(0.05), out10_31879), f3745(p_32058, ({ const Value t62988[] = {Value(u1_32075)}; call(f3_32071, undefined, t62988, uint32_t(1)); }), Value(0.42), out10_31879), f3745(p_32058, ({ const Value t62989[] = {Value(u0_32074)}; call(f3_32071, undefined, t62989, uint32_t(1)); }), Value(0.42), out10_31879), ({ const Value t62990[] = {c1_32073, Value(0.8)}; call(G.dim4_3262, undefined, t62990, uint32_t(2)); }), Value(18.0)}; invoke(t62984, NM(1623), SITE(38670), t62985, uint32_t(6)); }); });
(void)({ const Value t62991 = L3_31878; ({ const Value t62992[] = {f3745(p_32058, ({ const Value t62993[] = {Value(u0_32074)}; call(f3_32071, undefined, t62993, uint32_t(1)); }), Value(0.42), out10_31879), f3745(p_32058, ({ const Value t62994[] = {Value(u1_32075)}; call(f3_32071, undefined, t62994, uint32_t(1)); }), Value(0.42), out10_31879), f3745(z_32072, ({ const Value t62995[] = {Value(u1_32075)}; call(f3_32071, undefined, t62995, uint32_t(1)); }), Value(0.42), out10_31879), f3745(z_32072, ({ const Value t62996[] = {Value(u0_32074)}; call(f3_32071, undefined, t62996, uint32_t(1)); }), Value(0.42), out10_31879), ({ const Value t62997[] = {c1_32073, Value(0.45)}; call(G.dim4_3262, undefined, t62997, uint32_t(2)); }), Value(18.0)}; invoke(t62991, NM(1623), SITE(38671), t62992, uint32_t(6)); }); });
}
}
}
}
} }
{ double n3_32076 = std::floor(((a2_31882 - num(get(t_31880, NM(77), SITE(38672)))) / 7.0));
for (; less(({ Value t62999 = get(t_31880, NM(77), SITE(38673)); add(t62999, Value((n3_32076 * 7.0))); }), Value((b_31883 - 4.0)), 0); (n3_32076 = (n3_32076 + 1.0))) {
{
Value s2_32077 = ({ Value t63000 = get(t_31880, NM(77), SITE(38674)); add(t63000, Value((n3_32076 * 7.0))); }); Value h1_32078 = ({ const Value t63001[] = {Value(double(i32(num(get(t_31880, NM(77), SITE(38675)))) | i32(0.0))), Value(1247.0), Value(n3_32076)}; call(G.hash_224, undefined, t63001, uint32_t(3)); }); Value h22_32079 = ({ const Value t63002[] = {Value(double(i32(num(get(t_31880, NM(77), SITE(38676)))) | i32(0.0))), Value(1248.0), Value(n3_32076)}; call(G.hash_224, undefined, t63002, uint32_t(3)); }); Value h32_32080 = ({ const Value t63003[] = {Value(double(i32(num(get(t_31880, NM(77), SITE(38677)))) | i32(0.0))), Value(1249.0), Value(n3_32076)}; call(G.hash_224, undefined, t63003, uint32_t(3)); });
if ((((n3_32076 < 1.0) || less(s2_32077, Value(a2_31882), 0)) || less(h1_32078, Value(0.5), 1))) {
continue;
}
double u0_32081 = (0.06 + (0.8 * num(h22_32079))); bool lime_32082 = less(h32_32080, Value(0.35), 0); double l_32083 = (0.95 * f3735(s2_32077, t_31880)); Value c2_32084 = ({ const Value t63004[] = {roof4_31902, Value(((lime_32082 ? 1.26 : 0.78) * l_32083))}; call(G.dim4_3262, undefined, t63004, uint32_t(2)); });
if (less(h1_32078, Value(0.13), 0)) {
(void)({ Value t63007 = ({ Value t63005 = add(s2_32077, Value(1.2)); add(t63005, Value((2.0 * num(h32_32080)))); }); f3747(s2_32077, t63007, 0.015, ({ const Value t63006[] = {roof4_31902, Value((0.84 * l_32083))}; call(G.dim4_3262, undefined, t63006, uint32_t(2)); }), Value(0.0), u0_32081, Jmin(0.95, (u0_32081 + 0.12)), MISSING, N8_31903, L3_31878, C5_31885, sc_31877, out10_31879); });
} else {
{
double w0_32085 = (0.25 + (1.1 * num(h32_32080))); bool up6_32086 = (u0_32081 < 0.5);
{ double k_32087 = 0.0;
for (; (k_32087 < 5.0); (k_32087 = (k_32087 + 1.0))) {
{
double y02_32088 = (up6_32086 ? (u0_32081 - (0.034 * k_32087)) : (u0_32081 + (0.034 * k_32087))); double y12_32089 = (up6_32086 ? (y02_32088 - 0.034) : (y02_32088 + 0.034));
if (((y12_32089 < 0.003) || (y12_32089 > 0.997))) {
break;
}
Value q0_32091 = f3731(Value(({ Value t63009 = add(s2_32077, Value(0.8)); (num(t63009) - f3755(k_32087, 1.0, w0_32085)); })), C5_31885, sc_31877, out10_31879); Value q1_32092 = f3731(({ Value t63010 = add(s2_32077, Value(0.8)); add(t63010, Value(f3755(k_32087, 1.0, w0_32085))); }), C5_31885, sc_31877, out10_31879); Value z0_32093 = f3731(Value(({ Value t63011 = add(s2_32077, Value(0.8)); (num(t63011) - f3755((k_32087 + 1.0), 1.0, w0_32085)); })), C5_31885, sc_31877, out10_31879); Value z1_32094 = f3731(({ Value t63012 = add(s2_32077, Value(0.8)); add(t63012, Value(f3755((k_32087 + 1.0), 1.0, w0_32085))); }), C5_31885, sc_31877, out10_31879); Value ca_32095 = ({ const Value t63013[] = {c2_32084, ({ const Value t63014[] = {roof4_31902, Value(l_32083)}; call(G.dim4_3262, undefined, t63014, uint32_t(2)); }), Value((k_32087 / 5.0))}; call(G.mixc7_3263, undefined, t63013, uint32_t(3)); }); Value cb_32096 = ({ const Value t63015[] = {c2_32084, ({ const Value t63016[] = {roof4_31902, Value(l_32083)}; call(G.dim4_3262, undefined, t63016, uint32_t(2)); }), Value(((k_32087 + 1.0) / 5.0))}; call(G.mixc7_3263, undefined, t63015, uint32_t(3)); }); Value A3_32097 = f3745(q0_32091, Value(y02_32088), Value(0.015), out10_31879); Value B12_32098 = f3745(q1_32092, Value(y02_32088), Value(0.015), out10_31879); Value D9_32099 = f3745(z1_32094, Value(y12_32089), Value(0.015), out10_31879); Value E2_32100 = f3745(z0_32093, Value(y12_32089), Value(0.015), out10_31879);
(void)({ const Value t63017 = L3_31878; ({ const Value t63018[] = {A3_32097, ca_32095, Value(18.0)}; invoke(t63017, NM(448), SITE(38678), t63018, uint32_t(3)); }); });
(void)({ const Value t63019 = L3_31878; ({ const Value t63020[] = {B12_32098, ca_32095, Value(18.0)}; invoke(t63019, NM(448), SITE(38679), t63020, uint32_t(3)); }); });
(void)({ const Value t63021 = L3_31878; ({ const Value t63022[] = {D9_32099, cb_32096, Value(18.0)}; invoke(t63021, NM(448), SITE(38680), t63022, uint32_t(3)); }); });
(void)({ const Value t63023 = L3_31878; ({ const Value t63024[] = {A3_32097, ca_32095, Value(18.0)}; invoke(t63023, NM(448), SITE(38681), t63024, uint32_t(3)); }); });
(void)({ const Value t63025 = L3_31878; ({ const Value t63026[] = {D9_32099, cb_32096, Value(18.0)}; invoke(t63025, NM(448), SITE(38682), t63026, uint32_t(3)); }); });
(void)({ const Value t63027 = L3_31878; ({ const Value t63028[] = {E2_32100, cb_32096, Value(18.0)}; invoke(t63027, NM(448), SITE(38683), t63028, uint32_t(3)); }); });
}
} }
}
}
}
} }
{ double n3_32103 = std::ceil(({ double t63030 = (a2_31882 - num(get(t_31880, NM(77), SITE(38684)))); (t63030 / num(get(K_31884, NM(293), SITE(38685)))); }));
for (; less(({ Value t63032 = get(t_31880, NM(77), SITE(38686)); add(t63032, Value(({ double t63031 = n3_32103; (t63031 * num(get(K_31884, NM(293), SITE(38687)))); }))); }), Value((b_31883 - 0.2)), 0); (n3_32103 = (n3_32103 + 1.0))) {
{
Value s2_32104 = ({ Value t63034 = get(t_31880, NM(77), SITE(38688)); add(t63034, Value(({ double t63033 = n3_32103; (t63033 * num(get(K_31884, NM(293), SITE(38689)))); }))); });
if (((n3_32103 < 1.0) || less(s2_32104, Value(a2_31882), 0))) {
continue;
}
Value c2_32105 = f3734(listed({Value(24.0), Value(24.0), Value(23.0)}), tint4_31889);
(void)f3747(s2_32104, add(s2_32104, Value(0.11)), 0.03, c2_32105, c2_32105, MISSING, MISSING, MISSING, N8_31903, L3_31878, C5_31885, sc_31877, out10_31879);
(void)({ Value t63037 = add(s2_32104, Value(0.11)); Value t63038 = add(s2_32104, Value(0.17)); Value t63039 = ({ const Value t63035[] = {roof4_31902, Value((1.25 * f3735(s2_32104, t_31880)))}; call(G.dim4_3262, undefined, t63035, uint32_t(2)); }); f3747(t63037, t63038, 0.03, t63039, ({ const Value t63036[] = {roof4_31902, Value((1.25 * f3735(s2_32104, t_31880)))}; call(G.dim4_3262, undefined, t63036, uint32_t(2)); }), MISSING, MISSING, MISSING, N8_31903, L3_31878, C5_31885, sc_31877, out10_31879); });
for (Walk t63040(listed({Value((-1.0)), Value(1.0)})); t63040.next();) { Value e_32106 = t63040.now();
{
if (truthy(({ const Value t63041 = holes2_31895; ({ const Value t63042[] = {Value(function(w3756, "", 1, {e_32106, s2_32104}, 2))}; invoke(t63041, NM(55), SITE(38690), t63042, uint32_t(1)); }); }))) {
continue;
}
(void)f3741(e_32106, s2_32104, add(s2_32104, Value(0.11)), Value(0.17), Value(2.75), 0.03, 0.03, c2_32105, c2_32105, MISSING, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884);
Value r_32107 = ({ const Value t63043[] = {Value(double(i32(num(get(t_31880, NM(77), SITE(38691)))) | i32(0.0))), add(Value(1243.0), e_32106), Value(n3_32103)}; call(G.hash_224, undefined, t63043, uint32_t(3)); });
if ((less(r_32107, Value(0.34), 0) && less(add(s2_32104, Value(1.3)), Value(b_31883), 0))) {
{
Value f3_32109 = ({ const Value t63044[] = {coat3_31900, Value(0.56)}; call(G.dim4_3262, undefined, t63044, uint32_t(2)); }); double wd_32110 = (0.3 + (1.7 * num(r_32107)));
(void)({ Value t63046 = add(s2_32104, Value(0.11)); Value t63047 = add(add(s2_32104, Value(0.11)), Value((wd_32110 * 0.5))); double t63048 = (1.1 + (2.0 * num(r_32107))); double t63049 = (G.PANEL3_3267 - 0.05); f3741(e_32106, t63046, t63047, Value(t63048), Value(t63049), 0.02, 0.02, f3_32109, ({ const Value t63045[] = {coat3_31900, Value(0.8)}; call(G.dim4_3262, undefined, t63045, uint32_t(2)); }), MISSING, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
}
} else {
if (((less(r_32107, Value(0.86), 1) && !truthy(get(K_31884, NM(65), SITE(38692)))) && less(add(s2_32104, Value(4.0)), Value(b_31883), 0))) {
{
Value c1_32111 = ({ const Value t63050[] = {coat3_31900, Value((1.07 * f3735(add(s2_32104, Value(2.0)), t_31880)))}; call(G.dim4_3262, undefined, t63050, uint32_t(2)); });
(void)({ Value t63051 = add(s2_32104, Value(1.0)); f3741(e_32106, t63051, add(s2_32104, Value(3.4)), Value(1.15), Value(2.2), 0.02, 0.02, c1_32111, c1_32111, 18.0, 1.0, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
}
}
}
}
}
}
} }
if (truthy(get(K_31884, NM(1649), SITE(38693)))) {
{ double n3_32112 = std::ceil(({ double t63053 = (a2_31882 - num(get(t_31880, NM(77), SITE(38694)))); (t63053 / num(get(K_31884, NM(1649), SITE(38695)))); }));
for (; less(({ Value t63055 = get(t_31880, NM(77), SITE(38696)); add(t63055, Value(({ double t63054 = n3_32112; (t63054 * num(get(K_31884, NM(1649), SITE(38697)))); }))); }), Value((b_31883 - 0.1)), 0); (n3_32112 = (n3_32112 + 1.0))) {
{
Value s2_32113 = ({ Value t63057 = get(t_31880, NM(77), SITE(38698)); add(t63057, Value(({ double t63056 = n3_32112; (t63056 * num(get(K_31884, NM(1649), SITE(38699)))); }))); });
for (Walk t63058(listed({Value((-1.0)), Value(1.0)})); t63058.next();) { Value e_32114 = t63058.now();
if (!truthy(({ const Value t63059 = holes2_31895; ({ const Value t63060[] = {Value(function(w3757, "", 1, {e_32114, s2_32113}, 2))}; invoke(t63059, NM(55), SITE(38700), t63060, uint32_t(1)); }); }))) {
{
Value c2_32116 = ({ const Value t63061[] = {coat3_31900, Value((0.74 * f3735(s2_32113, t_31880)))}; call(G.dim4_3262, undefined, t63061, uint32_t(2)); });
(void)({ Value t63062 = add(s2_32113, Value(0.06)); double t63063 = (G.FOOT_3268 + 0.16); f3741(e_32114, s2_32113, t63062, Value(t63063), Value((G.PANEL3_3267 - 0.04)), 0.02, 0.02, c2_32116, c2_32116, MISSING, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
}
}
}
}
} }
}
if (truthy(({ const Value t63066 = get(K_31884, NM(30), SITE(38701)); !truthy(t63066) ? t63066 : Value(less(get(({ const Value t63064 = w_31881; ({ const Value t63065[] = {Value(a2_31882)}; invoke(t63064, NM(116), SITE(38702), t63065, uint32_t(1)); }); }), NM(505), SITE(38703)), Value(0.5), 1)); }))) {
{ double n3_32117 = std::ceil(((a2_31882 - num(get(t_31880, NM(77), SITE(38704)))) / 6.0));
for (; ; (n3_32117 = (n3_32117 + 1.0))) {
{
Value s2_32118 = ({ Value t63068 = get(t_31880, NM(77), SITE(38705)); add(t63068, Value((n3_32117 * 6.0))); });
if (less(s2_32118, Value((b_31883 - 0.1)), 3)) {
break;
}
double s1_32119 = Jmin(b_31883, num(add(s2_32118, Value(5.94)))); Value p_32120 = f3731(s2_32118, C5_31885, sc_31877, out10_31879); Value q2_32121 = f3731(Value(s1_32119), C5_31885, sc_31877, out10_31879); double k0_32123 = f3735(s2_32118, t_31880); double k1_32124 = f3735(Value(s1_32119), t_31880);
for (Walk t63069(listed({Value((-1.0)), Value(1.0)})); t63069.next();) { Value e_32127 = t63069.now();
for (Walk t63070(listed({listed({Value(0.31), Value(0.0), Value(0.29), Value(0.1), Value(0.6)}), listed({Value(0.29), Value(0.1), Value(0.16), Value(0.32), Value(0.86)}), listed({Value(0.16), Value(0.32), Value(0.1), Value(0.84), Value(0.66)})})); t63070.next();) { const Value t63071 = listOf(t63070.now()); Value o0_32128 = element(t63071, 0.0); Value h0_32129 = element(t63071, 1.0); Value o1_32130 = element(t63071, 2.0); Value h1_32131 = element(t63071, 3.0); Value c2_32132 = element(t63071, 4.0);
{
Value A3_32133 = f3732(p_32120, Value(({ double t63072 = f3758(p_32120, w_31881); (t63072 + (num(e_32127) * num(o0_32128))); })), h0_32129, out10_31879); Value B12_32134 = f3732(q2_32121, Value(({ double t63073 = f3758(q2_32121, w_31881); (t63073 + (num(e_32127) * num(o0_32128))); })), h0_32129, out10_31879); Value D9_32135 = f3732(q2_32121, Value(({ double t63074 = f3758(q2_32121, w_31881); (t63074 + (num(e_32127) * num(o1_32130))); })), h1_32131, out10_31879); Value E2_32136 = f3732(p_32120, Value(({ double t63075 = f3758(p_32120, w_31881); (t63075 + (num(e_32127) * num(o1_32130))); })), h1_32131, out10_31879); Value c0_32137 = f3734(({ const Value t63076[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_32132) * k0_32123) * 0.62))}; call(G.dim4_3262, undefined, t63076, uint32_t(2)); }), tint4_31889); Value c1_32138 = f3734(({ const Value t63077[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_32132) * k1_32124) * 0.62))}; call(G.dim4_3262, undefined, t63077, uint32_t(2)); }), tint4_31889);
(void)({ const Value t63078 = L3_31878; ({ const Value t63079[] = {A3_32133, c0_32137, Value(18.0)}; invoke(t63078, NM(448), SITE(38706), t63079, uint32_t(3)); }); });
(void)({ const Value t63080 = L3_31878; ({ const Value t63081[] = {B12_32134, c1_32138, Value(18.0)}; invoke(t63080, NM(448), SITE(38707), t63081, uint32_t(3)); }); });
(void)({ const Value t63082 = L3_31878; ({ const Value t63083[] = {D9_32135, c1_32138, Value(18.0)}; invoke(t63082, NM(448), SITE(38708), t63083, uint32_t(3)); }); });
(void)({ const Value t63084 = L3_31878; ({ const Value t63085[] = {A3_32133, c0_32137, Value(18.0)}; invoke(t63084, NM(448), SITE(38709), t63085, uint32_t(3)); }); });
(void)({ const Value t63086 = L3_31878; ({ const Value t63087[] = {D9_32135, c1_32138, Value(18.0)}; invoke(t63086, NM(448), SITE(38710), t63087, uint32_t(3)); }); });
(void)({ const Value t63088 = L3_31878; ({ const Value t63089[] = {E2_32136, c0_32137, Value(18.0)}; invoke(t63088, NM(448), SITE(38711), t63089, uint32_t(3)); }); });
}
}
}
(void)({ const Value t63090 = L3_31878; ({ const Value t63091[] = {f3732(p_32120, Value((f3758(p_32120, w_31881) - 0.1)), Value(0.84), out10_31879), f3732(p_32120, Value((f3758(p_32120, w_31881) + 0.1)), Value(0.84), out10_31879), f3732(q2_32121, Value((f3758(q2_32121, w_31881) + 0.1)), Value(0.84), out10_31879), f3732(q2_32121, Value((f3758(q2_32121, w_31881) - 0.1)), Value(0.84), out10_31879), f3734(listed({Value(104.0), Value(103.0), Value(98.0)}), tint4_31889), Value(18.0)}; invoke(t63090, NM(1623), SITE(38712), t63091, uint32_t(6)); }); });
for (Walk t63092(listed({listed({Value(0.0), Value(0.32), Value(0.3)}), listed({Value(0.32), Value(0.84), Value(0.1)})})); t63092.next();) { const Value t63093 = listOf(t63092.now()); Value h0_32139 = element(t63093, 0.0); Value h1_32140 = element(t63093, 1.0); Value k_32141 = element(t63093, 2.0);
(void)({ const Value t63094 = L3_31878; ({ const Value t63095[] = {f3732(p_32120, Value((f3758(p_32120, w_31881) - num(k_32141))), h0_32139, out10_31879), f3732(p_32120, add(Value(f3758(p_32120, w_31881)), k_32141), h0_32139, out10_31879), f3732(p_32120, ({ double t63096 = f3758(p_32120, w_31881); add(Value(t63096), (truthy(h0_32139) ? k_32141 : Value(0.16))); }), h1_32140, out10_31879), f3732(p_32120, Value(({ double t63097 = f3758(p_32120, w_31881); (t63097 - num((truthy(h0_32139) ? k_32141 : Value(0.16)))); })), h1_32140, out10_31879), f3734(listed({Value(70.0), Value(69.0), Value(66.0)}), tint4_31889), Value(18.0)}; invoke(t63094, NM(1623), SITE(38713), t63095, uint32_t(6)); }); });
}
if ((Jmod(n3_32117, 4.0) == 0.0)) {
(void)({ const Value t63098 = L3_31878; ({ const Value t63099[] = {f3732(p_32120, Value((f3758(p_32120, w_31881) - 0.07)), Value(0.86), out10_31879), f3732(p_32120, Value((f3758(p_32120, w_31881) + 0.07)), Value(0.86), out10_31879), f3732(p_32120, Value((f3758(p_32120, w_31881) + 0.07)), Value(0.98), out10_31879), f3732(p_32120, Value((f3758(p_32120, w_31881) - 0.07)), Value(0.98), out10_31879), listed({Value(255.0), Value(214.0), Value(120.0)}), Value(2.0)}; invoke(t63098, NM(1623), SITE(38714), t63099, uint32_t(6)); }); });
}
}
} }
}
Value rows3_31916 = (truthy(get(K_31884, NM(30), SITE(38715))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{ double n3_32143 = std::ceil(({ double t63101 = (a2_31882 - num(get(t_31880, NM(77), SITE(38716)))); (t63101 / G.LAMPS2_297); }));
for (; less(({ Value t63103 = get(t_31880, NM(77), SITE(38717)); add(t63103, Value(({ double t63102 = n3_32143; (t63102 * G.LAMPS2_297); }))); }), Value((b_31883 - 1.7)), 0); (n3_32143 = (n3_32143 + 1.0))) {
{
Value s2_32144 = ({ Value t63105 = get(t_31880, NM(77), SITE(38718)); add(t63105, Value(({ double t63104 = n3_32143; (t63104 * G.LAMPS2_297); }))); });
if (less(s2_32144, add(get(t_31880, NM(77), SITE(38719)), Value(2.0)), 0)) {
continue;
}
Value p_32145 = f3731(s2_32144, C5_31885, sc_31877, out10_31879); Value q2_32146 = f3731(add(s2_32144, Value(1.7)), C5_31885, sc_31877, out10_31879); Value g_32147 = ({ const Value t63106[] = {get(K_31884, NM(271), SITE(38720)), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.55)}; call(G.mixc7_3263, undefined, t63106, uint32_t(3)); });
for (Walk t63107(rows3_31916); t63107.next();) { Value r_32148 = t63107.now();
{
Value o_32149 = add(Value(f3759(p_32145)), r_32148); Value o1_32150 = add(Value(f3759(q2_32146)), r_32148);
(void)({ const Value t63108 = L3_31878; ({ const Value t63109[] = {({ double t63110 = (num(o_32149) - 0.24); f3732(p_32145, Value(t63110), Value((G.ROOF5_3266 - 0.1)), out10_31879); }), ({ Value t63111 = add(o_32149, Value(0.24)); f3732(p_32145, t63111, Value((G.ROOF5_3266 - 0.1)), out10_31879); }), ({ Value t63112 = add(o1_32150, Value(0.24)); f3732(q2_32146, t63112, Value((G.ROOF5_3266 - 0.1)), out10_31879); }), ({ double t63113 = (num(o1_32150) - 0.24); f3732(q2_32146, Value(t63113), Value((G.ROOF5_3266 - 0.1)), out10_31879); }), g_32147, Value(2.0)}; invoke(t63108, NM(1623), SITE(38721), t63109, uint32_t(6)); }); });
(void)({ const Value t63114 = L3_31878; ({ const Value t63115[] = {({ double t63116 = (num(o_32149) - 0.24); f3732(p_32145, Value(t63116), Value((G.ROOF5_3266 - 0.1)), out10_31879); }), ({ Value t63117 = add(o_32149, Value(0.24)); f3732(p_32145, t63117, Value((G.ROOF5_3266 - 0.1)), out10_31879); }), ({ Value t63118 = add(o_32149, Value(0.24)); f3732(p_32145, t63118, Value((G.ROOF5_3266 + 0.1)), out10_31879); }), ({ double t63119 = (num(o_32149) - 0.24); f3732(p_32145, Value(t63119), Value((G.ROOF5_3266 + 0.1)), out10_31879); }), ({ const Value t63120[] = {g_32147, Value(0.6)}; call(G.dim4_3262, undefined, t63120, uint32_t(2)); }), Value(2.0)}; invoke(t63114, NM(1623), SITE(38722), t63115, uint32_t(6)); }); });
(void)({ const Value t63121 = get(out10_31879, NM(258), SITE(38723)); ({ const Value t63122[] = {made(SHAPE(576), {f3732(p_32145, o_32149, Value((G.ROOF5_3266 - 0.1)), out10_31879), Value(2.6), ({ const Value t63123 = get(K_31884, NM(271), SITE(38724)); ({ const Value t63124[] = {Value(function(w3760, "", 1, {}, 2))}; invoke(t63123, NM(16), SITE(38725), t63124, uint32_t(1)); }); }), Value((truthy(get(K_31884, NM(30), SITE(38726))) ? 0.34 : 0.46)), Value(1.0)})}; invoke(t63121, NM(2), SITE(38727), t63122, uint32_t(1)); }); });
}
}
}
} }
if (truthy(get(K_31884, NM(1450), SITE(38728)))) {
{ double n3_32152 = std::ceil(({ double t63126 = (a2_31882 - num(get(t_31880, NM(77), SITE(38729)))); (t63126 / num(get(K_31884, NM(1450), SITE(38730)))); }));
for (; less(({ Value t63128 = get(t_31880, NM(77), SITE(38731)); add(t63128, Value(({ double t63127 = n3_32152; (t63127 * num(get(K_31884, NM(1450), SITE(38732)))); }))); }), Value((b_31883 - 0.3)), 0); (n3_32152 = (n3_32152 + 1.0))) {
{
Value s2_32153 = ({ Value t63130 = get(t_31880, NM(77), SITE(38733)); add(t63130, Value(({ double t63129 = n3_32152; (t63129 * num(get(K_31884, NM(1450), SITE(38734)))); }))); });
if ((n3_32152 < 1.0)) {
continue;
}
for (Walk t63131(listed({Value((-1.0)), Value(1.0)})); t63131.next();) { Value e_32154 = t63131.now();
{
Value p_32155 = f3731(s2_32153, C5_31885, sc_31877, out10_31879);
(void)({ Value t63132 = add(s2_32153, Value(0.22)); double t63133 = (G.KERB3_3269 - 0.02); double t63134 = (G.KERB3_3269 - 0.02); Value t63135 = listed({Value(255.0), Value(236.0), Value(190.0)}); f3741(e_32154, s2_32153, t63132, Value(0.2), Value(0.32), t63133, t63134, t63135, listed({Value(255.0), Value(236.0), Value(190.0)}), 2.0, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
double o_32156 = ({ Value t63136 = f3733(p_32155, e_32154); (num(t63136) - (num(e_32154) * (G.KERB3_3269 - 0.01))); });
(void)({ const Value t63137 = L3_31878; ({ const Value t63138[] = {f3732(p_32155, Value((o_32156 - 0.07)), Value(0.19), out10_31879), f3732(p_32155, Value((o_32156 + 0.07)), Value(0.19), out10_31879), f3732(p_32155, Value((o_32156 + 0.07)), Value(0.33), out10_31879), f3732(p_32155, Value((o_32156 - 0.07)), Value(0.33), out10_31879), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(2.0)}; invoke(t63137, NM(1623), SITE(38735), t63138, uint32_t(6)); }); });
(void)({ const Value t63139 = get(out10_31879, NM(258), SITE(38736)); ({ const Value t63140[] = {made(SHAPE(576), {f3732(p_32155, Value(o_32156), Value(0.27), out10_31879), Value(0.42), listed({Value(1.0), Value(0.88), Value(0.62)}), Value(0.5), Value(1.0)})}; invoke(t63139, NM(2), SITE(38737), t63140, uint32_t(1)); }); });
}
}
}
} }
}

if (truthy(get(K_31884, NM(570), SITE(38738)))) {
{ double n3_32160 = std::ceil((({ double t63142 = (a2_31882 - num(get(t_31880, NM(77), SITE(38739)))); (t63142 / num(get(K_31884, NM(570), SITE(38740)))); }) - 0.5));
for (; less(({ Value t63144 = get(t_31880, NM(77), SITE(38741)); add(t63144, Value(({ double t63143 = (n3_32160 + 0.5); (t63143 * num(get(K_31884, NM(570), SITE(38742)))); }))); }), Value((b_31883 - 0.8)), 0); (n3_32160 = (n3_32160 + 1.0))) {
{
Value s2_32161 = ({ Value t63146 = get(t_31880, NM(77), SITE(38743)); add(t63146, Value(({ double t63145 = (n3_32160 + 0.5); (t63145 * num(get(K_31884, NM(570), SITE(38744)))); }))); });
if (less(s2_32161, Value(a2_31882), 0)) {
continue;
}
for (Walk t63147(listed({Value((-1.0)), Value(1.0)})); t63147.next();) { Value e_32162 = t63147.now();
if (f3761(e_32162, s2_32161, list5_31894)) {
{
(void)({ double t63150 = (num(s2_32161) - 0.34); Value t63151 = add(s2_32161, Value(0.34)); Value t63152 = ({ const Value t63148[] = {G.GREEN4_3264, Value(0.8)}; call(G.dim4_3262, undefined, t63148, uint32_t(2)); }); f3741(e_32162, Value(t63150), t63151, Value(1.02), Value(1.36), 0.04, 0.04, t63152, ({ const Value t63149[] = {G.GREEN4_3264, Value(0.8)}; call(G.dim4_3262, undefined, t63149, uint32_t(2)); }), 2.0, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
(void)({ double t63155 = (num(s2_32161) - 0.24); Value t63156 = add(s2_32161, Value(0.02)); Value t63157 = ({ const Value t63153[] = {G.WHITE25_3265, Value(0.7)}; call(G.dim4_3262, undefined, t63153, uint32_t(2)); }); f3741(e_32162, Value(t63155), t63156, Value(1.1), Value(1.28), 0.05, 0.05, t63157, ({ const Value t63154[] = {G.WHITE25_3265, Value(0.7)}; call(G.dim4_3262, undefined, t63154, uint32_t(2)); }), 2.0, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
(void)({ Value t63160 = add(s2_32161, Value(0.1)); Value t63161 = add(s2_32161, Value(0.26)); Value t63162 = ({ const Value t63158[] = {G.WHITE25_3265, Value(0.7)}; call(G.dim4_3262, undefined, t63158, uint32_t(2)); }); f3741(e_32162, t63160, t63161, Value(1.16), Value(1.22), 0.05, 0.05, t63162, ({ const Value t63159[] = {G.WHITE25_3265, Value(0.7)}; call(G.dim4_3262, undefined, t63159, uint32_t(2)); }), 2.0, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
}
}
}
}
} }
}

for (Walk t63163(list5_31894); t63163.next();) { Value q2_32195 = t63163.now();
{
if ((((less(get(q2_32195, NM(83), SITE(38745)), Value(a2_31882), 0) || less(get(q2_32195, NM(83), SITE(38746)), Value(b_31883), 3)) || ({ double t63164 = (num(get(q2_32195, NM(83), SITE(38747))) - 2.0); less(Value(t63164), get(t_31880, NM(77), SITE(38748)), 0); })) || ({ Value t63165 = add(get(q2_32195, NM(83), SITE(38749)), Value(2.0)); less(t63165, get(t_31880, NM(75), SITE(38750)), 1); }))) {
continue;
}
Value e_32196 = get(q2_32195, NM(84), SITE(38751)); Value N9_32197 = ({ const Value t63166[] = {q2_32195}; call(G.niche_298, undefined, t63166, uint32_t(1)); }); Value p_32198 = f3731(get(q2_32195, NM(83), SITE(38752)), C5_31885, sc_31877, out10_31879);
if (truthy(N9_32197)) {
{
double x02_32199 = ({ Value t63167 = get(q2_32195, NM(83), SITE(38753)); (num(t63167) - num(get(N9_32197, NM(345), SITE(38754)))); }); Value x12_32200 = ({ Value t63168 = get(q2_32195, NM(83), SITE(38755)); add(t63168, get(N9_32197, NM(345), SITE(38756))); }); double D9_32201 = (-num(get(N9_32197, NM(127), SITE(38757)))); bool green4_32202 = equal(get(q2_32195, NM(85), SITE(38758)), TX(49)); Value back5_32203 = (green4_32202 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(214.0), Value(208.0), Value(188.0)})); Value side__32204 = ({ const Value t63169[] = {back5_32203, Value(0.7)}; call(G.dim4_3262, undefined, t63169, uint32_t(2)); }); Value p0_32205 = f3731(Value(x02_32199), C5_31885, sc_31877, out10_31879); Value p1_32206 = f3731(x12_32200, C5_31885, sc_31877, out10_31879);
(void)f3741(e_32196, Value(x02_32199), x12_32200, Value(0.0), get(N9_32197, NM(428), SITE(38759)), D9_32201, D9_32201, back5_32203, back5_32203, 2.0, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884);
(void)({ Value t63172 = get(N9_32197, NM(428), SITE(38760)); Value t63173 = get(N9_32197, NM(428), SITE(38761)); Value t63174 = ({ const Value t63170[] = {back5_32203, Value(1.12)}; call(G.dim4_3262, undefined, t63170, uint32_t(2)); }); f3741(e_32196, Value(x02_32199), x12_32200, t63172, t63173, D9_32201, 0.0, t63174, ({ const Value t63171[] = {back5_32203, Value(1.12)}; call(G.dim4_3262, undefined, t63171, uint32_t(2)); }), 2.0, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
(void)({ Value t63177 = ({ const Value t63175[] = {back5_32203, Value(0.45)}; call(G.dim4_3262, undefined, t63175, uint32_t(2)); }); f3741(e_32196, Value(x02_32199), x12_32200, Value(0.17), Value(0.17), 0.0, D9_32201, t63177, ({ const Value t63176[] = {back5_32203, Value(0.45)}; call(G.dim4_3262, undefined, t63176, uint32_t(2)); }), 2.0, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
for (Walk t63178(listed({listed({p0_32205, Value(0.62)}), listed({p1_32206, Value(0.84)})})); t63178.next();) { const Value t63179 = listOf(t63178.now()); Value f3_32208 = element(t63179, 0.0); Value k_32209 = element(t63179, 1.0);
(void)({ const Value t63180 = L3_31878; ({ const Value t63181[] = {f3732(f3_32208, f3733(f3_32208, e_32196), Value(0.0), out10_31879), f3732(f3_32208, ({ Value t63182 = f3733(f3_32208, e_32196); add(t63182, Value((num(e_32196) * num(get(N9_32197, NM(127), SITE(38762)))))); }), Value(0.0), out10_31879), ({ Value t63184 = ({ Value t63183 = f3733(f3_32208, e_32196); add(t63183, Value((num(e_32196) * num(get(N9_32197, NM(127), SITE(38763)))))); }); f3732(f3_32208, t63184, get(N9_32197, NM(428), SITE(38764)), out10_31879); }), ({ Value t63185 = f3733(f3_32208, e_32196); f3732(f3_32208, t63185, get(N9_32197, NM(428), SITE(38765)), out10_31879); }), ({ const Value t63186[] = {side__32204, Value((num(k_32209) / 0.7))}; call(G.dim4_3262, undefined, t63186, uint32_t(2)); }), Value(2.0)}; invoke(t63180, NM(1623), SITE(38766), t63181, uint32_t(6)); }); });
}
Value rim4_32207 = (green4_32202 ? listed({Value(70.0), Value(214.0), Value(134.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)}));
(void)f3741(e_32196, Value((x02_32199 - 0.1)), Value(x02_32199), Value(0.17), add(get(N9_32197, NM(428), SITE(38767)), Value(0.1)), 0.04, 0.04, rim4_32207, rim4_32207, 2.0, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884);
(void)({ Value t63187 = add(x12_32200, Value(0.1)); f3741(e_32196, x12_32200, t63187, Value(0.17), add(get(N9_32197, NM(428), SITE(38768)), Value(0.1)), 0.04, 0.04, rim4_32207, rim4_32207, 2.0, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
(void)({ Value t63188 = add(x12_32200, Value(0.1)); Value t63189 = get(N9_32197, NM(428), SITE(38769)); f3741(e_32196, Value((x02_32199 - 0.1)), t63188, t63189, add(get(N9_32197, NM(428), SITE(38770)), Value(0.1)), 0.04, 0.04, rim4_32207, rim4_32207, 2.0, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
if (green4_32202) {
{
(void)({ double t63190 = (num(get(q2_32195, NM(83), SITE(38771))) - 0.62); Value t63191 = add(get(q2_32195, NM(83), SITE(38772)), Value(0.62)); Value t63192 = listed({Value(206.0), Value(214.0), Value(206.0)}); f3741(e_32196, Value(t63190), t63191, Value(0.17), Value(2.2), (D9_32201 + 0.04), (D9_32201 + 0.04), t63192, listed({Value(206.0), Value(214.0), Value(206.0)}), 2.0, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
(void)({ double t63193 = (num(get(q2_32195, NM(83), SITE(38773))) - 0.52); Value t63194 = add(get(q2_32195, NM(83), SITE(38774)), Value(0.52)); Value t63195 = listed({Value(34.0), Value(118.0), Value(72.0)}); f3741(e_32196, Value(t63193), t63194, Value(0.2), Value(2.1), (D9_32201 + 0.06), (D9_32201 + 0.06), t63195, listed({Value(34.0), Value(118.0), Value(72.0)}), 2.0, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
(void)({ double t63196 = (num(get(q2_32195, NM(83), SITE(38775))) - 0.4); Value t63197 = add(get(q2_32195, NM(83), SITE(38776)), Value(0.4)); Value t63198 = listed({Value(214.0), Value(216.0), Value(210.0)}); f3741(e_32196, Value(t63196), t63197, Value(1.02), Value(1.1), (D9_32201 + 0.1), (D9_32201 + 0.1), t63198, listed({Value(214.0), Value(216.0), Value(210.0)}), 2.0, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
}
} else {
{
(void)({ double t63199 = (num(get(q2_32195, NM(83), SITE(38777))) - 0.95); double t63200 = (num(get(q2_32195, NM(83), SITE(38778))) - 0.05); Value t63201 = get(K_31884, NM(1448), SITE(38779)); f3741(e_32196, Value(t63199), Value(t63200), Value(0.9), Value(1.95), (D9_32201 + 0.16), (D9_32201 + 0.16), t63201, get(K_31884, NM(1448), SITE(38780)), 2.0, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
(void)({ double t63202 = (num(get(q2_32195, NM(83), SITE(38781))) - 0.72); double t63203 = (num(get(q2_32195, NM(83), SITE(38782))) - 0.28); Value t63204 = listed({Value(36.0), Value(38.0), Value(40.0)}); f3741(e_32196, Value(t63202), Value(t63203), Value(1.25), Value(1.72), (D9_32201 + 0.18), (D9_32201 + 0.18), t63204, listed({Value(36.0), Value(38.0), Value(40.0)}), 2.0, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
for (Walk t63205(listed({Value(0.35), Value(0.75)})); t63205.next();) { Value o_32210 = t63205.now();
(void)({ double t63206 = (num(add(get(q2_32195, NM(83), SITE(38783)), o_32210)) - 0.1); Value t63207 = add(add(get(q2_32195, NM(83), SITE(38784)), o_32210), Value(0.1)); Value t63208 = listed({Value(204.0), Value(42.0), Value(32.0)}); f3741(e_32196, Value(t63206), t63207, Value(0.55), Value(1.2), (D9_32201 + 0.16), (D9_32201 + 0.16), t63208, listed({Value(204.0), Value(42.0), Value(32.0)}), 2.0, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
}
}
}
(void)({ Value t63209 = (green4_32202 ? get(K_31884, NM(379), SITE(38785)) : get(K_31884, NM(1449), SITE(38786))); Value t63210 = (green4_32202 ? G.GREEN4_3264 : listed({Value(232.0), Value(120.0), Value(34.0)})); f3763(q2_32195, 2.66, (green4_32202 ? 0.62 : 0.5), t63209, t63210, G.WHITE25_3265, L3_31878, C5_31885, sc_31877, out10_31879); });
(void)({ const Value t63211 = get(out10_31879, NM(258), SITE(38787)); ({ const Value t63212[] = {made(SHAPE(576), {f3732(p_32198, Value(({ Value t63213 = f3733(p_32198, e_32196); (num(t63213) - (num(e_32196) * 0.35)); })), Value(2.5), out10_31879), Value((green4_32202 ? 2.4 : 1.9)), (green4_32202 ? listed({Value(0.3), Value(0.95), Value(0.58)}) : listed({Value(1.0), Value(0.82), Value(0.52)})), Value(0.42), Value(1.0)})}; invoke(t63211, NM(2), SITE(38788), t63212, uint32_t(1)); }); });
}
} else {
{
(void)({ double t63214 = (num(get(q2_32195, NM(83), SITE(38789))) - 0.5); Value t63215 = add(get(q2_32195, NM(83), SITE(38790)), Value(0.5)); Value t63216 = f3734(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_31889); f3741(e_32196, Value(t63214), t63215, Value(0.75), Value(1.75), 0.14, 0.14, t63216, f3734(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_31889), MISSING, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
(void)({ double t63217 = (num(get(q2_32195, NM(83), SITE(38791))) - 0.4); Value t63218 = add(get(q2_32195, NM(83), SITE(38792)), Value(0.4)); Value t63219 = listed({Value(226.0), Value(224.0), Value(214.0)}); f3741(e_32196, Value(t63217), t63218, Value(1.22), Value(1.32), 0.16, 0.16, t63219, listed({Value(226.0), Value(224.0), Value(214.0)}), MISSING, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
for (Walk t63220(listed({f3731(Value((num(get(q2_32195, NM(83), SITE(38793))) - 0.5)), C5_31885, sc_31877, out10_31879), f3731(add(get(q2_32195, NM(83), SITE(38794)), Value(0.5)), C5_31885, sc_31877, out10_31879)})); t63220.next();) { Value f3_32211 = t63220.now();
(void)({ const Value t63221 = L3_31878; ({ const Value t63222[] = {f3732(f3_32211, f3733(f3_32211, e_32196), Value(0.75), out10_31879), f3732(f3_32211, Value(({ Value t63223 = f3733(f3_32211, e_32196); (num(t63223) - (num(e_32196) * 0.14)); })), Value(0.75), out10_31879), f3732(f3_32211, Value(({ Value t63224 = f3733(f3_32211, e_32196); (num(t63224) - (num(e_32196) * 0.14)); })), Value(1.75), out10_31879), f3732(f3_32211, f3733(f3_32211, e_32196), Value(1.75), out10_31879), f3734(listed({Value(116.0), Value(26.0), Value(20.0)}), tint4_31889), Value(18.0)}; invoke(t63221, NM(1623), SITE(38795), t63222, uint32_t(6)); }); });
}
if (truthy(get(K_31884, NM(257), SITE(38796)))) {
{
(void)({ double t63225 = (num(get(q2_32195, NM(83), SITE(38797))) - 0.09); Value t63226 = add(get(q2_32195, NM(83), SITE(38798)), Value(0.09)); Value t63227 = listed({Value(255.0), Value(74.0), Value(56.0)}); f3741(e_32196, Value(t63225), t63226, Value(1.86), Value(2.04), 0.2, 0.2, t63227, listed({Value(255.0), Value(74.0), Value(56.0)}), 2.0, MISSING, L3_31878, C5_31885, sc_31877, out10_31879, t_31880, K_31884); });
Value f3_32212 = f3731(Value((num(get(q2_32195, NM(83), SITE(38799))) - 0.1)), C5_31885, sc_31877, out10_31879); double o_32213 = ({ Value t63228 = f3733(f3_32212, e_32196); (num(t63228) - (num(e_32196) * 0.12)); });
(void)({ const Value t63229 = L3_31878; ({ const Value t63230[] = {f3732(f3_32212, Value((o_32213 - 0.09)), Value(1.86), out10_31879), f3732(f3_32212, Value((o_32213 + 0.09)), Value(1.86), out10_31879), f3732(f3_32212, Value((o_32213 + 0.09)), Value(2.04), out10_31879), f3732(f3_32212, Value((o_32213 - 0.09)), Value(2.04), out10_31879), listed({Value(255.0), Value(74.0), Value(56.0)}), Value(2.0)}; invoke(t63229, NM(1623), SITE(38800), t63230, uint32_t(6)); }); });
(void)({ const Value t63231 = get(out10_31879, NM(258), SITE(38801)); ({ const Value t63232[] = {made(SHAPE(576), {f3732(p_32198, Value(({ Value t63233 = f3733(p_32198, e_32196); (num(t63233) - (num(e_32196) * 0.22)); })), Value(1.95), out10_31879), Value(0.55), listed({Value(1.0), Value(0.24), Value(0.16)}), Value(0.6), Value(1.0)})}; invoke(t63231, NM(2), SITE(38802), t63232, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(get(K_31884, NM(1451), SITE(38803)))) {
{ double n3_32214 = std::ceil((({ double t63235 = (a2_31882 - num(get(t_31880, NM(77), SITE(38804)))); (t63235 / num(get(K_31884, NM(1451), SITE(38805)))); }) - 0.5));
for (; less(add(({ Value t63237 = get(t_31880, NM(77), SITE(38806)); add(t63237, Value(({ double t63236 = (n3_32214 + 0.5); (t63236 * num(get(K_31884, NM(1451), SITE(38807)))); }))); }), Value(4.0)), Value(b_31883), 0); (n3_32214 = (n3_32214 + 1.0))) {
{
Value s2_32215 = ({ Value t63239 = get(t_31880, NM(77), SITE(38808)); add(t63239, Value(({ double t63238 = (n3_32214 + 0.5); (t63238 * num(get(K_31884, NM(1451), SITE(38809)))); }))); });
if ((less(s2_32215, Value(a2_31882), 0) || ({ Value t63240 = add(s2_32215, Value(40.0)); less(t63240, get(t_31880, NM(75), SITE(38810)), 1); }))) {
continue;
}
Value p_32216 = f3731(s2_32215, C5_31885, sc_31877, out10_31879); Value q2_32217 = f3731(add(s2_32215, Value(3.8)), C5_31885, sc_31877, out10_31879); double y_32218 = 4.88; double R3_32219 = 0.44; double E2_32220 = 14.0;
for (Walk t63241((truthy(get(K_31884, NM(30), SITE(38811))) ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-1.35)), Value(1.35)}))); t63241.next();) { Value r_32226 = t63241.now();
{
Value o_32227 = add(Value(f3759(p_32216)), r_32226); Value o1_32228 = add(Value(f3759(q2_32217)), r_32226);
{ double i_32229 = 0.0;
for (; (i_32229 < E2_32220); (i_32229 = (i_32229 + 1.0))) {
{
double up6_32230 = (0.5 + (0.5 * (-std::sin(((((i_32229 + 0.5) / E2_32220) * 2.0) * M_PI))))); Value c2_32231 = f3734(({ const Value t63243[] = {listed({Value(128.0), Value(132.0), Value(132.0)}), Value((0.3 + (0.24 * up6_32230)))}; call(G.dim4_3262, undefined, t63243, uint32_t(2)); }), tint4_31889);
(void)({ const Value t63244 = L3_31878; ({ const Value t63245[] = {f3766(p_32216, o_32227, i_32229, R3_32219, E2_32220, y_32218, out10_31879), f3766(q2_32217, o1_32228, i_32229, R3_32219, E2_32220, y_32218, out10_31879), f3766(q2_32217, o1_32228, (i_32229 + 1.0), R3_32219, E2_32220, y_32218, out10_31879), f3766(p_32216, o_32227, (i_32229 + 1.0), R3_32219, E2_32220, y_32218, out10_31879), c2_32231, Value(18.0)}; invoke(t63244, NM(1623), SITE(38812), t63245, uint32_t(6)); }); });
for (Walk t63246(listed({listed({p_32216, o_32227}), listed({q2_32217, o1_32228})})); t63246.next();) { const Value t63247 = listOf(t63246.now()); Value f3_32232 = element(t63247, 0.0); Value x_32233 = element(t63247, 1.0);
{
(void)({ const Value t63248 = L3_31878; ({ const Value t63249[] = {f3766(f3_32232, x_32233, i_32229, R3_32219, E2_32220, y_32218, out10_31879), f3766(f3_32232, x_32233, (i_32229 + 1.0), R3_32219, E2_32220, y_32218, out10_31879), f3766(f3_32232, x_32233, (i_32229 + 1.0), (R3_32219 * 0.8), E2_32220, y_32218, out10_31879), f3766(f3_32232, x_32233, i_32229, (R3_32219 * 0.8), E2_32220, y_32218, out10_31879), f3734(listed({Value(98.0), Value(100.0), Value(100.0)}), tint4_31889), Value(18.0)}; invoke(t63248, NM(1623), SITE(38813), t63249, uint32_t(6)); }); });
(void)({ const Value t63250 = L3_31878; ({ const Value t63251[] = {f3766(f3_32232, x_32233, i_32229, (R3_32219 * 0.8), E2_32220, y_32218, out10_31879), f3766(f3_32232, x_32233, (i_32229 + 1.0), (R3_32219 * 0.8), E2_32220, y_32218, out10_31879), f3732(f3_32232, x_32233, Value(y_32218), out10_31879), f3732(f3_32232, x_32233, Value(y_32218), out10_31879), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(2.0)}; invoke(t63250, NM(1623), SITE(38814), t63251, uint32_t(6)); }); });
}
}
}
} }
}
}
}
} }
}
return undefined;
}
// wall4 101960
Value f3733(Value p_31924, Value e_31925) { 
return (less(e_31925, Value(0.0), 0) ? Value(((-num(get(p_31924, NM(1662), SITE(38824)))) - 1.0)) : add(get(p_31924, NM(1663), SITE(38825)), Value(1.0)));
}
// pt 102417
Value f3795(Value X_32426, Value o_32427, Value y_32428, Value C5_32423, Value sc_32414, Value out10_32416) { Globals& G = *now_; 
Value p_32429 = ({ const Value t63587 = C5_32423; ({ const Value t63588[] = {X_32426}; invoke(t63587, NM(176), SITE(39031), t63588, uint32_t(1)); }); });
if (!truthy(p_32429)) {
(void)({ const Value t63589 = C5_32423; ({ const Value t63590[] = {X_32426, (p_32429 = ({ const Value t63591 = sc_32414; ({ const Value t63592[] = {X_32426, out10_32416}; invoke(t63591, NM(173), SITE(39032), t63592, uint32_t(2)); }); }))}; invoke(t63589, NM(179), SITE(39033), t63590, uint32_t(2)); }); });
}
Value v_32430 = ({ const Value t63593[] = {p_32429, o_32427}; call(G.bow2_3190, undefined, t63593, uint32_t(2)); });
return listed({({ Value t63594 = get(p_32429, NM(7), SITE(39034)); add(t63594, Value((num(get(p_32429, NM(128), SITE(39035))) * num(v_32430)))); }), Value((num(y_32428) - num(get(out10_32416, NM(8), SITE(39036))))), ({ Value t63595 = get(p_32429, NM(108), SITE(39037)); add(t63595, Value((num(get(p_32429, NM(115), SITE(39038))) * num(v_32430)))); })});
}
// P14 102511
Value f3810(double u_32533, double k_32534, double x02_32525, double r_32527, double y02_32526) { 
return listed({Value((x02_32525 - (r_32527 * std::cos((u_32533 * M_PI))))), Value((y02_32526 + ((0.27 * std::sin((u_32533 * M_PI))) * k_32534)))});
}
// side7 104982
Value f3878(Value lo_32974, Value hi_32975, Value p_32967) { 
Value out10_32976 = Value(array());
{ double i_32977 = 0.0;
for (; ({ double t64416 = i_32977; less(Value(t64416), lengthOf(p_32967, SITE(39363)), 0); }); (i_32977 = (i_32977 + 1.0))) {
{
Value q2_32978 = element(p_32967, i_32977); Value r_32979 = element(p_32967, ({ double t64417 = (i_32977 + 1.0); Jmod(t64417, num(lengthOf(p_32967, SITE(39364)))); })); bool a2_32980 = (less(element(q2_32978, 1.0), lo_32974, 3) && less(element(q2_32978, 1.0), hi_32975, 2)); Value cross5_32981 = ({ const Value t64420 = ({ const Value t64418 = listed({lo_32974, hi_32975}); ({ const Value t64419[] = {Value(function(w3879, "", 1, {q2_32978, r_32979}, 2))}; invoke(t64418, NM(52), SITE(39365), t64419, uint32_t(1)); }); }); ({ const Value t64421[] = {Value(function(w3880, "", 2, {r_32979, q2_32978}, 2))}; invoke(t64420, NM(67), SITE(39366), t64421, uint32_t(1)); }); });
if (a2_32980) {
(void)({ const Value t64422 = out10_32976; ({ const Value t64423[] = {q2_32978}; invoke(t64422, NM(2), SITE(39367), t64423, uint32_t(1)); }); });
}
for (Walk t64424(cross5_32981); t64424.next();) { Value v_32985 = t64424.now();
(void)({ const Value t64425 = out10_32976; ({ const Value t64426[] = {listed({({ Value t64431 = element(q2_32978, 0.0); add(t64431, Value(({ double t64430 = ({ double t64428 = ({ Value t64427 = element(r_32979, 0.0); (num(t64427) - num(element(q2_32978, 0.0))); }); (t64428 * (num(v_32985) - num(element(q2_32978, 1.0)))); }); (t64430 / ({ Value t64429 = element(r_32979, 1.0); (num(t64429) - num(element(q2_32978, 1.0))); })); }))); }), v_32985})}; invoke(t64425, NM(2), SITE(39368), t64426, uint32_t(1)); }); });
}
}
} }
return out10_32976;
}
// function 104990
Value w3881(const Call& c) { (void)c;   const Value f3_32968 = c.fn->held_()[0];  Value v_32986 = c[0]; Value i_32987 = c[1]; 
return Value(std::sqrt((num(v_32986) * num(element(f3_32968, i_32987)))));
}
// kiosk 108976
Value w4135(const Call& c) { Globals& G = *now_; (void)c;     Value K_34611 = c[0]; const Value t67316 = c[1]; needObject(t67316); Value X_34612 = get(t67316, NM(83), SITE(41706)); Value d_34613 = get(t67316, NM(217), SITE(41707)); 
(void)({ const Value t67317 = K_34611; ({ const Value t67318[] = {add(X_34612, Value(1.7)), d_34613}; invoke(t67317, NM(53), SITE(41708), t67318, uint32_t(2)); }); });
double W8_34614 = 3.4; Value D9_34615 = add(d_34613, Value(2.0)); double y_34616 = 2.35;
(void)({ const Value t67319 = K_34611; ({ const Value t67320[] = {X_34612, add(X_34612, Value(W8_34614)), Value(0.0), Value(y_34616), D9_34615, ({ const Value t67321[] = {get(G.C3_3485, NM(618), SITE(41709)), Value(0.55)}; call(G.dim8_3484, undefined, t67321, uint32_t(2)); })}; invoke(t67319, NM(341), SITE(41710), t67320, uint32_t(6)); }); });
(void)({ const Value t67322 = K_34611; ({ const Value t67323[] = {X_34612, add(d_34613, Value(0.1)), D9_34615, Value(0.0), Value(y_34616), ({ const Value t67324[] = {get(G.C3_3485, NM(71), SITE(41711)), Value(0.8)}; call(G.dim8_3484, undefined, t67324, uint32_t(2)); })}; invoke(t67322, NM(84), SITE(41712), t67323, uint32_t(6)); }); });
(void)({ const Value t67325 = K_34611; ({ const Value t67326[] = {add(X_34612, Value(W8_34614)), add(d_34613, Value(0.1)), D9_34615, Value(0.0), Value(y_34616), ({ const Value t67327[] = {get(G.C3_3485, NM(71), SITE(41713)), Value(0.72)}; call(G.dim8_3484, undefined, t67327, uint32_t(2)); })}; invoke(t67325, NM(84), SITE(41714), t67326, uint32_t(6)); }); });
(void)({ const Value t67328 = K_34611; ({ const Value t67329[] = {X_34612, add(X_34612, Value(W8_34614)), d_34613, add(d_34613, Value(0.6)), Value(0.0), Value(1.0), get(G.C3_3485, NM(71), SITE(41715))}; invoke(t67328, NM(82), SITE(41716), t67329, uint32_t(7)); }); });
{ double i_34617 = 1.0;
for (; (i_34617 < 9.0); (i_34617 = (i_34617 + 1.0))) {
(void)({ const Value t67331 = K_34611; ({ const Value t67332[] = {Value((num(add(X_34612, Value(((i_34617 * W8_34614) / 9.0)))) - 0.012)), add(add(X_34612, Value(((i_34617 * W8_34614) / 9.0))), Value(0.012)), Value(0.0), Value(0.96), Value((num(d_34613) - 0.012)), ({ const Value t67333[] = {get(G.C3_3485, NM(71), SITE(41717)), Value(0.72)}; call(G.dim8_3484, undefined, t67333, uint32_t(2)); })}; invoke(t67331, NM(341), SITE(41718), t67332, uint32_t(6)); }); });
} }
(void)({ const Value t67334 = K_34611; ({ const Value t67335[] = {Value((num(X_34612) - 0.08)), add(add(X_34612, Value(W8_34614)), Value(0.08)), Value((num(d_34613) - 0.1)), add(d_34613, Value(0.66)), Value(1.0), Value(1.06), get(G.C3_3485, NM(618), SITE(41719))}; invoke(t67334, NM(82), SITE(41720), t67335, uint32_t(7)); }); });
for (Walk t67336(listed({Value(1.38), Value(1.78)})); t67336.next();) { Value h4_34618 = t67336.now();
{
(void)({ const Value t67337 = K_34611; ({ const Value t67338[] = {add(X_34612, Value(0.1)), Value((num(add(X_34612, Value(W8_34614))) - 0.1)), Value((num(h4_34618) - 0.04)), h4_34618, Value((num(D9_34615) - 0.3)), ({ const Value t67339[] = {get(G.C3_3485, NM(618), SITE(41721)), Value(0.8)}; call(G.dim8_3484, undefined, t67339, uint32_t(2)); })}; invoke(t67337, NM(341), SITE(41722), t67338, uint32_t(6)); }); });
{ double i_34619 = 0.0;
for (; (i_34619 < 15.0); (i_34619 = (i_34619 + 1.0))) {
if ((std::fabs((i_34619 - 9.0)) > 1.5)) {
{
(void)({ const Value t67341 = K_34611; ({ const Value t67342[] = {({ Value t67343 = add(X_34612, Value(0.2)); add(t67343, Value((i_34619 * 0.21))); }), ({ Value t67344 = add(X_34612, Value(0.33)); add(t67344, Value((i_34619 * 0.21))); }), h4_34618, add(h4_34618, Value(0.17)), Value((num(D9_34615) - 0.31)), get(G.C3_3485, NM(1739), SITE(41723))}; invoke(t67341, NM(341), SITE(41724), t67342, uint32_t(6)); }); });
(void)({ const Value t67345 = K_34611; ({ const Value t67346[] = {({ Value t67347 = add(X_34612, Value(0.2)); add(t67347, Value((i_34619 * 0.21))); }), ({ Value t67348 = add(X_34612, Value(0.33)); add(t67348, Value((i_34619 * 0.21))); }), add(h4_34618, Value(0.15)), add(h4_34618, Value(0.18)), Value((num(D9_34615) - 0.32)), get(G.C3_3485, NM(667), SITE(41725))}; invoke(t67345, NM(341), SITE(41726), t67346, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t67349(listed({Value(0.0), Value(1.0), Value(2.0)})); t67349.next();) { Value i_34620 = t67349.now();
(void)({ const Value t67350 = K_34611; ({ const Value t67351[] = {({ Value t67352 = add(X_34612, Value(0.3)); add(t67352, Value((num(i_34620) * 0.2))); }), ({ Value t67353 = add(X_34612, Value(0.43)); add(t67353, Value((num(i_34620) * 0.2))); }), Value(1.06), Value(1.23), add(d_34613, Value(0.1)), get(G.C3_3485, NM(1739), SITE(41727))}; invoke(t67350, NM(341), SITE(41728), t67351, uint32_t(6)); }); });
}
{
Value x_34621 = add(X_34612, Value(2.24)); Value e_34622 = add(d_34613, Value(1.05));
(void)f4136((-0.2), 0.2, 0.95, 1.5, get(G.C3_3485, NM(1740), SITE(41729)), MISSING, K_34611, x_34621, e_34622);
(void)f4136((-0.05), 0.05, 1.48, 1.6, ({ const Value t67354[] = {get(G.C3_3485, NM(133), SITE(41730)), Value(1.2)}; call(G.dim8_3484, undefined, t67354, uint32_t(2)); }), MISSING, K_34611, x_34621, e_34622);
(void)({ const Value t67355 = K_34611; ({ const Value t67356[] = {x_34621, Value(1.68), Value(0.12), Value((num(e_34622) - 0.01)), listed({Value(196.0), Value(150.0), Value(120.0)})}; invoke(t67355, NM(231), SITE(41731), t67356, uint32_t(5)); }); });
(void)f4136((-0.13), 0.13, 1.72, 1.82, get(G.C3_3485, NM(593), SITE(41732)), 0.02, K_34611, x_34621, e_34622);
(void)f4136((-0.24), (-0.02), 1.71, 1.745, ({ const Value t67357[] = {get(G.C3_3485, NM(593), SITE(41733)), Value(0.8)}; call(G.dim8_3484, undefined, t67357, uint32_t(2)); }), 0.03, K_34611, x_34621, e_34622);
(void)f4136((-0.2), (-0.13), 1.1, 1.42, ({ const Value t67358[] = {get(G.C3_3485, NM(1740), SITE(41734)), Value(0.8)}; call(G.dim8_3484, undefined, t67358, uint32_t(2)); }), 0.02, K_34611, x_34621, e_34622);
}
{ double i_34630 = 0.0;
for (; (i_34630 < 10.0); (i_34630 = (i_34630 + 1.0))) {
{
double a2_34631 = ({ double t67360 = (num(X_34612) - 0.15); (t67360 + ((i_34630 * (W8_34614 + 0.3)) / 10.0)); }); double b_34632 = (a2_34631 + ((W8_34614 + 0.3) / 10.0)); Value c2_34633 = (truthy(double(i32(i_34630) & i32(1.0))) ? get(G.C3_3485, NM(1682), SITE(41735)) : get(G.C3_3485, NM(1095), SITE(41736)));
(void)({ const Value t67361 = K_34611; ({ const Value t67362[] = {Value(a2_34631), Value(b_34632), Value((num(d_34613) - 0.75)), add(d_34613, Value(0.5)), Value(2.2), Value(2.62), c2_34633}; invoke(t67361, NM(418), SITE(41737), t67362, uint32_t(7)); }); });
(void)({ const Value t67363 = K_34611; ({ const Value t67364[] = {Value(a2_34631), Value(b_34632), Value(2.04), Value(2.2), Value((num(d_34613) - 0.75)), ({ const Value t67365[] = {c2_34633, Value(0.92)}; call(G.dim8_3484, undefined, t67365, uint32_t(2)); })}; invoke(t67363, NM(341), SITE(41738), t67364, uint32_t(6)); }); });
}
} }
(void)({ const Value t67366 = K_34611; ({ const Value t67367[] = {add(X_34612, Value(0.55)), Value((num(add(X_34612, Value(W8_34614))) - 0.55)), Value(2.62), Value(3.1), add(d_34613, Value(0.1)), get(G.C3_3485, NM(1682), SITE(41739))}; invoke(t67366, NM(341), SITE(41740), t67367, uint32_t(6)); }); });
(void)({ const Value t67368 = K_34611; ({ const Value t67369[] = {TX(2455), add(X_34612, Value((W8_34614 / 2.0))), Value(2.72), add(d_34613, Value(0.08)), Value(0.28), get(G.C3_3485, NM(1095), SITE(41741))}; invoke(t67368, NM(1741), SITE(41742), t67369, uint32_t(6)); }); });
(void)({ const Value t67370 = K_34611; ({ const Value t67371[] = {add(X_34612, Value(0.55)), add(d_34613, Value(0.1)), add(d_34613, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t67372[] = {get(G.C3_3485, NM(1682), SITE(41743)), Value(0.8)}; call(G.dim8_3484, undefined, t67372, uint32_t(2)); })}; invoke(t67370, NM(84), SITE(41744), t67371, uint32_t(6)); }); });
(void)({ const Value t67373 = K_34611; ({ const Value t67374[] = {Value((num(add(X_34612, Value(W8_34614))) - 0.55)), add(d_34613, Value(0.1)), add(d_34613, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t67375[] = {get(G.C3_3485, NM(1682), SITE(41745)), Value(0.8)}; call(G.dim8_3484, undefined, t67375, uint32_t(2)); })}; invoke(t67373, NM(84), SITE(41746), t67374, uint32_t(6)); }); });
(void)({ const Value t67376 = K_34611; ({ const Value t67377[] = {add(X_34612, Value(0.22)), add(X_34612, Value(1.6)), Value(0.42), Value(0.86), Value((num(d_34613) - 0.02)), get(G.C3_3485, NM(697), SITE(41747))}; invoke(t67376, NM(341), SITE(41748), t67377, uint32_t(6)); }); });
(void)({ const Value t67378 = K_34611; ({ const Value t67379[] = {TX(2456), add(X_34612, Value(0.91)), Value(0.57), Value((num(d_34613) - 0.03)), Value(0.15), listed({Value(60.0), Value(84.0), Value(104.0)})}; invoke(t67378, NM(1741), SITE(41749), t67379, uint32_t(6)); }); });
(void)({ const Value t67380 = K_34611; ({ const Value t67381[] = {add(X_34612, Value(2.0)), add(X_34612, Value(3.0)), Value(0.42), Value(0.86), Value((num(d_34613) - 0.02)), get(G.C3_3485, NM(697), SITE(41750))}; invoke(t67380, NM(341), SITE(41751), t67381, uint32_t(6)); }); });
(void)({ const Value t67382 = K_34611; ({ const Value t67383[] = {TX(2457), add(X_34612, Value(2.5)), Value(0.57), Value((num(d_34613) - 0.03)), Value(0.15), get(G.C3_3485, NM(1095), SITE(41752))}; invoke(t67382, NM(1741), SITE(41753), t67383, uint32_t(6)); }); });
(void)({ const Value t67384 = get(K_34611, NM(258), SITE(41754)); ({ const Value t67385[] = {made(SHAPE(611), {add(X_34612, Value((W8_34614 / 2.0))), add(d_34613, Value(0.4)), Value(2.2), Value(2.6), listed({Value(1.0), Value(0.87), Value(0.64)}), Value(0.4), Value(1.0)})}; invoke(t67384, NM(2), SITE(41755), t67385, uint32_t(1)); }); });
return undefined;
}
// Y 109055
double f4144(Value y_34671, Value d_34672, Value V3_34651) { 
return ({ double t67463 = ({ Value t67461 = get(V3_34651, NM(8), SITE(41821)); (num(t67461) - ({ Value t67460 = get(V3_34651, NM(642), SITE(41822)); (num(t67460) * (1.0 - f4143(d_34672))); })); }); (t67463 - ({ double t67462 = (num(y_34671) * num(get(V3_34651, NM(235), SITE(41823)))); (t67462 * f4143(d_34672)); })); });
}
// relit 109910
Value f4231(Value sc_35221) { Globals& G = *now_; 
Value st4_35222 = get(sc_35221, NM(121), SITE(42475)); Value c2_35223 = ({ const Value t68573 = st4_35222; Value t68572 = get(t68573, NM(1771), SITE(42476)); if (!truthy(t68572)) { t68572 = ({ const Value t68574 = global(NM(5), SITE(42478)); ({ const Value t68575[] = {TX(18)}; invoke(t68574, NM(39), SITE(42479), t68575, uint32_t(1)); }); }); set(t68573, NM(1771), t68572, SITE(42477)); } t68572; }); double x02_35224 = (G.W5_3531 * 0.575); double u_35225 = (G.H4_3532 / 46.0);
if (!truthy(get(st4_35222, NM(1772), SITE(42480)))) {
return undefined;
}
(void)({ const double t68576 = G.W5_3531; set(c2_35223, NM(27), Value(t68576), SITE(42481)); t68576; });
(void)({ const double t68577 = G.H4_3532; set(c2_35223, NM(40), Value(t68577), SITE(42482)); t68577; });
Value g_35228 = ({ const Value t68578 = c2_35223; ({ const Value t68579[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t68578, NM(41), SITE(42483), t68579, uint32_t(2)); }); });
Box* wood4_35229 = box(TX(2)); Box* steel_35230 = box(TX(2));
(void)({ const Value t68580 = st4_35222; ({ const Value t68581[] = {({ const Value t68583 = ({ const Value t68582 = get(st4_35222, NM(53), SITE(42484)); !t68582.none() ? t68582 : get(sc_35221, NM(98), SITE(42485)); }); !t68583.none() ? t68583 : Value(0.0); }), Value(function(w4234, "", 1, {Value(reinterpret_cast<uint64_t>(wood4_35229), 0), Value(reinterpret_cast<uint64_t>(steel_35230), 0)}, 2))}; invoke(t68580, NM(1773), SITE(42486), t68581, uint32_t(2)); }); });
(void)({ const Value t68584 = wood4_35229->v; set(g_35228, NM(25), t68584, SITE(42487)); t68584; });
(void)({ const Value t68585 = g_35228; ({ const Value t68586[] = {Value(0.0), Value(((G.H4_3532 / 2.0) - 24.0)), Value((G.W5_3531 * 0.12)), Value(48.0)}; invoke(t68585, NM(44), SITE(42488), t68586, uint32_t(4)); }); });
(void)({ const Value t68587 = steel_35230->v; set(g_35228, NM(158), t68587, SITE(42489)); t68587; });
(void)({ const double t68588 = 2.0; set(g_35228, NM(162), Value(t68588), SITE(42490)); t68588; });
(void)({ const Value t68589 = g_35228; invoke(t68589, NM(159), SITE(42491), nullptr, uint32_t(0)); });
Value line8_35231 = Value(function(w4236, "line8", 0, {g_35228, Value(x02_35224), Value(u_35225)}, 2));
(void)({ const Value t68590[] = {listed({Value((-3.4)), Value(0.0)}), listed({Value((-0.7)), Value(30.0)}), listed({Value(0.0), Value(44.0)}), listed({Value(0.7), Value(30.0)}), listed({Value(3.4), Value(0.0)})}; call(line8_35231, undefined, t68590, uint32_t(5)); });
for (Walk t68591(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t68591.next();) { const Value t68592 = listOf(t68591.now()); Value y_35242 = element(t68592, 0.0); Value q2_35243 = element(t68592, 1.0);
{
(void)({ const Value t68593[] = {listed({Value((-num(q2_35243))), y_35242}), listed({q2_35243, y_35242})}; call(line8_35231, undefined, t68593, uint32_t(2)); });
(void)({ const Value t68594[] = {listed({Value((-num(q2_35243))), y_35242}), listed({Value(0.0), add(y_35242, Value(2.2))}), listed({q2_35243, y_35242})}; call(line8_35231, undefined, t68594, uint32_t(3)); });
}
}
{ double e_35244 = 0.0;
for (; (e_35244 < 4.0); (e_35244 = (e_35244 + 1.0))) {
{
double a2_35245 = (e_35244 * 7.4); double b_35246 = (a2_35245 + 7.4);
(void)({ const Value t68596[] = {listed({Value((-f4238(a2_35245))), Value(a2_35245)}), listed({Value(f4238(b_35246)), Value(b_35246)})}; call(line8_35231, undefined, t68596, uint32_t(2)); });
(void)({ const Value t68597[] = {listed({Value(f4238(a2_35245)), Value(a2_35245)}), listed({Value((-f4238(b_35246))), Value(b_35246)})}; call(line8_35231, undefined, t68597, uint32_t(2)); });
}
} }
(void)({ const Value t68598 = g_35228; invoke(t68598, NM(163), SITE(42492), nullptr, uint32_t(0)); });
(void)({ const Value t68599 = get(sc_35221, NM(312), SITE(42493)); ({ const Value t68600[] = {get(st4_35222, NM(1772), SITE(42494)), c2_35223}; invoke(t68599, NM(161), SITE(42495), t68600, uint32_t(2)); }); });
return undefined;
}
// rear 113030
Value w4387(const Call& c) { (void)c;   const Value box10_36074 = c.fn->held_()[0]; const Value glass3_36078 = c.fn->held_()[1]; const double h4_36072 = num(c.fn->held_()[2]); const double W8_36075 = num(c.fn->held_()[3]); const double low9_36079 = num(c.fn->held_()[4]); const Value sec7_36076 = c.fn->held_()[5];  Value P14_36085 = c[0]; 
(void)({ const Value t69638 = P14_36085; ({ const Value t69639[] = {f4382(undefined, sec7_36076)}; invoke(t69638, NM(181), SITE(43132), t69639, uint32_t(1)); }); });
if (!truthy(box10_36074)) {
{
(void)({ const Value t69640 = P14_36085; ({ const Value t69641[] = {glass3_36078, TX(1424)}; invoke(t69640, NM(181), SITE(43133), t69641, uint32_t(2)); }); });
}
} else {
(void)({ const Value t69642 = P14_36085; ({ const Value t69643[] = {glue({TX(2497), Value((h4_36072 - 6.0))}), Value(0.8), TX(2498), Value(0.7)}; invoke(t69642, NM(183), SITE(43134), t69643, uint32_t(4)); }); });
}
(void)({ const Value t69644 = P14_36085; ({ const Value t69645[] = {TX(46), glue({TX(1643), Value((W8_36075 * 0.72)), TX(1), Value((low9_36079 * 0.62)), TX(2499), Value((W8_36075 * 0.2)), TX(2500), Value((low9_36079 * 0.16)), TX(2499), Value(((-W8_36075) * 0.2)), TX(2496)})}; invoke(t69644, NM(257), SITE(43135), t69645, uint32_t(2)); }); });
(void)({ const Value t69646 = P14_36085; ({ const Value t69647[] = {glue({TX(1643), Value(((-W8_36075) * 0.9)), TX(1), Value((low9_36079 * 0.34)), TX(2499), Value((W8_36075 * 1.8)), TX(2500), Value((low9_36079 * 0.12)), TX(2499), Value(((-W8_36075) * 1.8)), TX(2496)}), TX(1416)}; invoke(t69646, NM(181), SITE(43136), t69647, uint32_t(2)); }); });
(void)({ const Value t69648 = P14_36085; ({ const Value t69649[] = {Value(0.0), Value((low9_36079 * 0.52)), Value(50.0), Value(11.0)}; invoke(t69648, NM(570), SITE(43137), t69649, uint32_t(4)); }); });
(void)({ const Value t69650 = P14_36085; ({ const Value t69651[] = {glue({TX(1643), Value(((-W8_36075) * 0.8)), TX(2501), Value((W8_36075 * 1.6)), TX(2502), Value(((-W8_36075) * 1.6)), TX(2496)}), TX(2503)}; invoke(t69650, NM(181), SITE(43138), t69651, uint32_t(2)); }); });
return undefined;
}
// function 113306
Value w4424(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36089 = c.fn->held_()[0]; const Value len2_36101 = c.fn->held_()[1];  Value a2_36371 = c[0]; 
return Value(less(({ const Value t70638[] = {get(E2_36089, NM(445), SITE(43695)), Value((num(get(a2_36371, NM(7), SITE(43696))) / num(len2_36101)))}; call(G.line4_3618, undefined, t70638, uint32_t(2)); }), Value(0.8), 0));
}
// sides2 136534
Value f4683(Value i_37791, Value C5_37792, Value P14_37793, Value O2_37794) { Globals& G = *now_; 
Value q2_37795 = element(G.SIDES2_4146, i_37791);
if (!truthy(q2_37795)) {
return null;
}
double s2_37796 = (equal(get(C5_37792, NM(84), SITE(44944)), TX(9)) ? 1.0 : (-1.0)); Value near13_37797 = ({ const Value t73028[] = {P14_37793, O2_37794, Value(s2_37796), get(q2_37795, NM(197), SITE(44945))}; construct(G.Wall_4125, t73028, uint32_t(4)); }); Value far7_37798 = ({ const Value t73030 = get(q2_37795, NM(337), SITE(44946)); !truthy(t73030) ? t73030 : ({ const Value t73029[] = {P14_37793, O2_37794, Value((-s2_37796)), (equal(get(q2_37795, NM(337), SITE(44949)), TX(2596)) ? get(q2_37795, NM(197), SITE(44947)) : get(q2_37795, NM(337), SITE(44948)))}; construct(G.Wall_4125, t73029, uint32_t(4)); }); });
return made(SHAPE(672), {near13_37797, far7_37798, Value(function(w4688, "clip", 2, {q2_37795, near13_37797, Value(s2_37796), far7_37798}, 0)), Value(function(w4689, "draw", 1, {near13_37797, far7_37798, q2_37795, P14_37793}, 0))});
}
// answer3 151253
Value f4822(Value s2_38691, Value q2_38692, Value yes_38693, Box* stamp3_38566, Box* note2_38559, Box* a2_38580, Box* own8_38567, Box* cash3_38561, Box* pay2_38560, Box* worth3_38593, Box* bodily_38614, Box* show4_38595, Box* money2_38586, Box* between6_38570, Box* known4_38564, Box* OWNED2_38613, Box* makeCar2_38581, Box* pick7_38571, Box* carName2_38576, Box* low9_38585, Box* FAULTS2_38556) { Globals& G = *now_; 
if (equal(get(q2_38692, NM(135), SITE(46126)), TX(2756))) {
{
if (truthy(yes_38693)) {
(void)f4855(s2_38691, get(q2_38692, NM(1093), SITE(46127)), MISSING);
} else {
(void)({ Value t74723 = ({ const Value t74721 = get(s2_38691, NM(1920), SITE(46130)); Value t74720 = get(t74721, NM(1932), SITE(46128)); if (!truthy(t74720)) { t74720 = Value(object()); set(t74721, NM(1932), t74720, SITE(46129)); } t74720; }); Value t74724 = get(q2_38692, NM(1093), SITE(46131)); ({ const Value t74722 = add(({ const Value t74719[] = {s2_38691}; call(stamp3_38566->v, undefined, t74719, uint32_t(1)); }), Value(7.0)); put(t74723, t74724, t74722); t74722; }); });
}
if (truthy(yes_38693)) {
(void)({ const Value t74725[] = {s2_38691, glue({TX(2757), ({ const Value t74726[] = {get(({ Value t74727 = G.KITS_90; element(t74727, get(q2_38692, NM(1093), SITE(46132))); }), NM(6), SITE(46133))}; call(a2_38580->v, undefined, t74726, uint32_t(1)); }), TX(2758), get(({ Value t74728 = G.KITS_90; element(t74728, get(q2_38692, NM(1093), SITE(46134))); }), NM(140), SITE(46135)), TX(2759)})}; call(note2_38559->v, undefined, t74725, uint32_t(2)); });
}
return undefined;
}
}
Value d_38694 = get(get(s2_38691, NM(1920), SITE(46136)), NM(1923), SITE(46137));
if (!truthy(d_38694)) {
return undefined;
}
Value D9_38695 = ({ Value t74729 = G.DOOMED_91; element(t74729, get(d_38694, NM(135), SITE(46138))); });
if (truthy(({ const bool t74730 = equal(get(q2_38692, NM(135), SITE(46139)), TX(2760)); !t74730 ? Value(t74730) : yes_38693; }))) {
{
(void)({ const Value t74731 = TX(2761); set(d_38694, NM(1490), t74731, SITE(46140)); t74731; });
(void)({ const Value t74732 = made(SHAPE(698), {TX(2762), get(d_38694, NM(135), SITE(46141)), TX(2763), get(D9_38695, NM(1934), SITE(46142)), listed({TX(2764), TX(2765)}), listed({TX(2766), TX(2767)})}); set(s2_38691, NM(766), t74732, SITE(46143)); t74732; });
return undefined;
}
}
if (truthy(({ const bool t74733 = equal(get(q2_38692, NM(135), SITE(46144)), TX(2762)); !t74733 ? Value(t74733) : yes_38693; }))) {
{
Value c2_38696 = ({ const Value t74734[] = {s2_38691, get(d_38694, NM(49), SITE(46145))}; call(own8_38567->v, undefined, t74734, uint32_t(2)); });
(void)({ const Value t74735[] = {s2_38691, get(D9_38695, NM(477), SITE(46146))}; call(cash3_38561->v, undefined, t74735, uint32_t(2)); });
(void)({ const Value t74736[] = {s2_38691, Value((-num(get(D9_38695, NM(477), SITE(46147))))), TX(2768)}; call(pay2_38560->v, undefined, t74736, uint32_t(3)); });
(void)f4874(c2_38696, bodily_38614, OWNED2_38613, FAULTS2_38556);
(void)({ const Value t74738 = ({ const Value t74737[] = {c2_38696}; call(worth3_38593->v, undefined, t74737, uint32_t(1)); }); set(c2_38696, NM(1120), t74738, SITE(46148)); t74738; });
(void)({ const Value t74739 = global(NM(50), SITE(46149)); ({ const Value t74740[] = {c2_38696, made(SHAPE(699), {get(D9_38695, NM(927), SITE(46150)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_38696, NM(1841), SITE(46151))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_38694, NM(135), SITE(46152)), add(({ const Value t74741[] = {s2_38691}; call(stamp3_38566->v, undefined, t74741, uint32_t(1)); }), Value(1.0)), get(D9_38695, NM(533), SITE(46153))})}; invoke(t74739, NM(427), SITE(46154), t74740, uint32_t(2)); }); });
(void)({ const Value t74744 = ({ const Value t74742 = get(c2_38696, NM(1906), SITE(46155)); ({ const Value t74743[] = {bodily_38614->v}; invoke(t74742, NM(52), SITE(46156), t74743, uint32_t(1)); }); }); set(c2_38696, NM(1906), t74744, SITE(46157)); t74744; });
(void)eraseName(c2_38696, NM(179));
(void)eraseName(get(c2_38696, NM(531), SITE(46158)), NM(1908));
(void)({ const Value t74747 = ({ const Value t74745 = get(s2_38691, NM(1929), SITE(46159)); ({ const Value t74746[] = {Value(function(w4823, "", 1, {c2_38696}, 2))}; invoke(t74745, NM(52), SITE(46160), t74746, uint32_t(1)); }); }); set(s2_38691, NM(1929), t74747, SITE(46161)); t74747; });
(void)({ const Value t74748 = TX(662); set(d_38694, NM(1490), t74748, SITE(46162)); t74748; });
(void)({ const Value t74749[] = {s2_38691, TX(2769), get(D9_38695, NM(6), SITE(46163)), get(D9_38695, NM(64), SITE(46164)), listed({TX(1110), TX(2770), TX(2771)}), Value(6.0), Value(true)}; call(show4_38595->v, undefined, t74749, uint32_t(7)); });
(void)({ const Value t74750[] = {s2_38691, glue({TX(2772), ({ const Value t74751[] = {get(D9_38695, NM(477), SITE(46165))}; call(money2_38586->v, undefined, t74751, uint32_t(1)); }), TX(2773), get(D9_38695, NM(140), SITE(46166)), TX(2774)})}; call(note2_38559->v, undefined, t74750, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_38692, NM(135), SITE(46167)), TX(2775))) {
{
(void)({ Value t74752 = get(d_38694, NM(135), SITE(46168)); f4819(s2_38691, t74752, get(d_38694, NM(49), SITE(46169)), own8_38567, makeCar2_38581, between6_38570, pick7_38571, worth3_38593, stamp3_38566, note2_38559, carName2_38576, low9_38585); });
return undefined;
}
}
(void)({ const Value t74753 = TX(2776); set(d_38694, NM(1490), t74753, SITE(46170)); t74753; });
(void)({ const Value t74757 = ({ Value t74756 = add(({ const Value t74754[] = {s2_38691}; call(stamp3_38566->v, undefined, t74754, uint32_t(1)); }), Value(3.0)); add(t74756, Value(std::floor(num(({ const Value t74755[] = {s2_38691, Value(0.0), Value(3.0)}; call(between6_38570->v, undefined, t74755, uint32_t(3)); }))))); }); set(d_38694, NM(53), t74757, SITE(46171)); t74757; });
(void)({ const Value t74758[] = {s2_38691, Value(0.5)}; call(known4_38564->v, undefined, t74758, uint32_t(2)); });
(void)({ const Value t74759[] = {s2_38691, glue({TX(2777), get(D9_38695, NM(140), SITE(46172)), TX(2778)}), TX(2779)}; call(note2_38559->v, undefined, t74759, uint32_t(3)); });
return undefined;
}
Value w4822(const Call& c) { (void)c; Box* stamp3_38566 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_38559 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_38580 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_38567 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38561 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38560 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_38593 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_38614 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show4_38595 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_38586 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_38570 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known4_38564 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_38613 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_38581 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick7_38571 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_38576 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_38585 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_38556 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f4822(c[0], c[1], c[2], stamp3_38566, note2_38559, a2_38580, own8_38567, cash3_38561, pay2_38560, worth3_38593, bodily_38614, show4_38595, money2_38586, between6_38570, known4_38564, OWNED2_38613, makeCar2_38581, pick7_38571, carName2_38576, low9_38585, FAULTS2_38556)); }
// step 151107
Value w4892(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38592 = c.fn->held_()[0]; Box* own8_38567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38563 = c.fn->held_()[2]; Box* stamp3_38566 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38561 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38560 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_38553 = c.fn->held_()[6]; Box* note2_38559 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_38579 = c.fn->held_()[8]; const Value hit2_38569 = c.fn->held_()[9]; const Value did_38617 = c.fn->held_()[10]; Box* HANDS2_38555 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show4_38595 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp52_38588 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_38587 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_38556 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap4_38584 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_38578 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_38594 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_38614 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known4_38564 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_38596 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_38613 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_38883 = c[0]; Value id_38884 = c[1]; Value step4_38885 = c[2]; Value who4_38886 = c[3]; 
(void)({ const Value t75271[] = {s2_38883}; call(free4_38592, undefined, t75271, uint32_t(1)); });
Value c2_38887 = ({ const Value t75272[] = {s2_38883, id_38884}; call(own8_38567->v, undefined, t75272, uint32_t(2)); }); Value x_38888 = ({ const Value t75276 = ({ Value t75274; t75274 = ({ const Value t75275 = c2_38887; if (t75275.none()) goto L75273; get(t75275, NM(449), SITE(46696)); }); L75273: t75274; }); !truthy(t75276) ? t75276 : f4857(c2_38887); });
(void)({ const Value t75277[] = {({ const Value t75284 = ({ const Value t75280 = x_38888; !truthy(t75280) ? t75280 : Value(({ Value t75279 = get(c2_38887, NM(922), SITE(46697)); less(t75279, ({ const Value t75278[] = {s2_38883}; call(stamp3_38566->v, undefined, t75278, uint32_t(1)); }), 2); })); }); !truthy(t75284) ? t75284 : Value(equal(({ Value t75282; t75282 = ({ const Value t75283 = get(c2_38887, NM(1909), SITE(46698)); if (t75283.none()) goto L75281; get(t75283, NM(85), SITE(46699)); }); L75281: t75282; }), TX(2735))); }), TX(2804)}; call(need3_38563, undefined, t75277, uint32_t(2)); });
(void)({ const Value t75285[] = {Value(!truthy(get(get(c2_38887, NM(1909), SITE(46700)), NM(12), SITE(46701)))), TX(2919)}; call(need3_38563, undefined, t75285, uint32_t(2)); });
(void)({ const Value t75286[] = {Value(equal(get(x_38888, NM(49), SITE(46702)), step4_38885)), TX(2920)}; call(need3_38563, undefined, t75286, uint32_t(2)); });
if (equal(who4_38886, TX(2861))) {
{
(void)({ const Value t75287[] = {get(x_38888, NM(635), SITE(46703)), TX(2921)}; call(need3_38563, undefined, t75287, uint32_t(2)); });
Value p2_38893 = ({ const Value t75288 = get(get(x_38888, NM(635), SITE(46704)), NM(477), SITE(46705)); truthy(t75288) ? t75288 : Value(0.0); }); Value n3_38894 = ({ const Value t75289 = get(get(x_38888, NM(635), SITE(46706)), NM(1952), SITE(46707)); truthy(t75289) ? t75289 : Value(0.0); });
if (truthy(n3_38894)) {
{
(void)({ const Value t75290[] = {Value(less(get(s2_38883, NM(1952), SITE(46708)), Value(0.0), 1)), TX(2918)}; call(need3_38563, undefined, t75290, uint32_t(2)); });
(void)({ const Value t75291[] = {s2_38883, p2_38893}; call(cash3_38561->v, undefined, t75291, uint32_t(2)); });
if (truthy(p2_38893)) {
(void)({ const Value t75292[] = {s2_38883, Value((-num(p2_38893))), TX(2912)}; call(pay2_38560->v, undefined, t75292, uint32_t(3)); });
}
(void)({ const bool t75293 = true; set(get(c2_38887, NM(449), SITE(46709)), NM(635), Value(t75293), SITE(46710)); t75293; });
(void)({ const Value t75294 = global(NM(50), SITE(46711)); ({ const Value t75295[] = {get(c2_38887, NM(1909), SITE(46712)), made(SHAPE(724), {step4_38885, n3_38894, f4869(s2_38883, c2_38887, ({ Obj* t75296 = object(2); copyInto(t75296, x_38888); t75296->put(NM(1952), n3_38894); Value{t75296}; }), TX(2873), clamp52_38588, HANDS2_38555)})}; invoke(t75294, NM(427), SITE(46713), t75295, uint32_t(2)); }); });
(void)({ const Value t75297 = get(K_38553, NM(1971), SITE(46714)); ({ const Value t75298[] = {s2_38883, id_38884}; invoke(t75297, NM(1972), SITE(46715), t75298, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t75299 = true; set(get(c2_38887, NM(449), SITE(46716)), NM(635), Value(t75299), SITE(46717)); t75299; });
(void)({ const Value t75300 = get(get(c2_38887, NM(449), SITE(46718)), NM(858), SITE(46719)); ({ const Value t75301[] = {get(x_38888, NM(49), SITE(46720))}; invoke(t75300, NM(2), SITE(46721), t75301, uint32_t(1)); }); });
(void)({ const Value t75302[] = {s2_38883, glue({({ const Value t75303[] = {get(c2_38887, NM(110), SITE(46722))}; call(The2_38579, undefined, t75303, uint32_t(1)); }), TX(2922)})}; call(note2_38559->v, undefined, t75302, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t75304[] = {({ const Value t75305 = f4872(x_38888); ({ const Value t75306[] = {who4_38886}; invoke(t75305, NM(277), SITE(46723), t75306, uint32_t(1)); }); }), TX(2923)}; call(need3_38563, undefined, t75304, uint32_t(2)); });
Value p_38889 = f4870(x_38888, who4_38886, round53_38587, HANDS2_38555); Value q2_38890 = f4869(s2_38883, c2_38887, x_38888, who4_38886, clamp52_38588, HANDS2_38555);
(void)({ const Value t75307[] = {s2_38883, p_38889}; call(cash3_38561->v, undefined, t75307, uint32_t(2)); });
if (equal(get(x_38888, NM(49), SITE(46724)), TX(51))) {
(void)({ const bool t75308 = false; set(get(c2_38887, NM(449), SITE(46725)), NM(635), Value(t75308), SITE(46726)); t75308; });
}
if (equal(who4_38886, TX(2873))) {
{
(void)({ const Value t75309[] = {Value(less(get(s2_38883, NM(1952), SITE(46727)), Value(0.0), 1)), TX(2918)}; call(need3_38563, undefined, t75309, uint32_t(2)); });
if (truthy(p_38889)) {
(void)({ const Value t75310[] = {s2_38883, Value((-num(p_38889))), TX(2912)}; call(pay2_38560->v, undefined, t75310, uint32_t(3)); });
}
(void)({ const Value t75311 = global(NM(50), SITE(46728)); ({ const Value t75312[] = {get(c2_38887, NM(1909), SITE(46729)), made(SHAPE(724), {step4_38885, get(x_38888, NM(1952), SITE(46730)), q2_38890})}; invoke(t75311, NM(427), SITE(46731), t75312, uint32_t(2)); }); });
(void)({ const Value t75313 = get(K_38553, NM(1971), SITE(46732)); ({ const Value t75314[] = {s2_38883, id_38884}; invoke(t75313, NM(1972), SITE(46733), t75314, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t75315[] = {s2_38883, Value((-num(p_38889))), TX(2924)}; call(pay2_38560->v, undefined, t75315, uint32_t(3)); });
Value bad_38891 = ({ const Value t75316[] = {s2_38883, q2_38890}; call(hit2_38569, undefined, t75316, uint32_t(2)); }); Value t_38892 = f4808(s2_38883, c2_38887, step4_38885, bad_38891, who4_38886, FAULTS2_38556, cap4_38584, the2_38578, canHave2_38594, bodily_38614, known4_38564, stamp3_38566, sponsorOffers2_38596, OWNED2_38613);
(void)({ const Value t75318 = add(({ const Value t75317[] = {s2_38883}; call(stamp3_38566->v, undefined, t75317, uint32_t(1)); }), Value(1.0)); set(c2_38887, NM(922), t75318, SITE(46734)); t75318; });
(void)({ const Value t75319 = listed({who4_38886, get(c2_38887, NM(922), SITE(46735))}); set(c2_38887, NM(53), t75319, SITE(46736)); t75319; });
(void)({ const Value t75320 = glue({get(element(HANDS2_38555->v, who4_38886), NM(64), SITE(46737)), TX(2925), t_38892}); set(c2_38887, NM(1873), t75320, SITE(46738)); t75320; });
(void)({ const Value t75321[] = {s2_38883, who4_38886, (truthy(get(c2_38887, NM(449), SITE(46743))) ? get(({ Value t75322 = G.KITS_90; element(t75322, get(get(c2_38887, NM(449), SITE(46739)), NM(135), SITE(46740))); }), NM(6), SITE(46741)) : get(c2_38887, NM(110), SITE(46742))), get(x_38888, NM(64), SITE(46744)), get(x_38888, NM(531), SITE(46745)), Value(({ Value t75323 = get(x_38888, NM(1952), SITE(46746)); (num(t75323) * G.HOURS3_4567); })), bad_38891}; call(show4_38595->v, undefined, t75321, uint32_t(7)); });
return undefined;
}
// function 153569
Value w5067(const Call& c) { (void)c;   const Value what_39480 = c.fn->held_()[0];  Value x_39490 = c[0]; 
return Value(equal(get(x_39490, NM(181), SITE(48257)), what_39480));
}
// u 154469
Value f5075(double n3_39513, Value s2_39502, Value q2_39503) { Globals& G = *now_; 
return ({ const Value t77072[] = {({ const Value t77073 = get(s2_39502, NM(106), SITE(48282)); truthy(t77073) ? t77073 : Value(1.0); }), ({ const Value t77074[] = {s2_39502}; call(G.stamp2_4713, undefined, t77074, uint32_t(1)); }), lengthOf(get(q2_39503, NM(193), SITE(48283)), SITE(48284)), Value(n3_39513)}; call(G.hash_224, undefined, t77072, uint32_t(4)); });
}
// story 155262
Value f5146(Value s2_39786, Value e_39787, Value car3_39788, Value got_39789) { Globals& G = *now_; 
Value beat3_39790 = ({ const Value t78392 = ({ const Value t78390 = get(e_39787, NM(818), SITE(49704)); ({ const Value t78391[] = {Value(function(w5147, "", 1, {}, 2))}; invoke(t78390, NM(52), SITE(49705), t78391, uint32_t(1)); }); }); ({ const Value t78393[] = {Value(function(w5148, "", 1, {s2_39786}, 2))}; invoke(t78392, NM(16), SITE(49706), t78393, uint32_t(1)); }); }); Value who4_39791 = (truthy(lengthOf(beat3_39790, SITE(49712))) ? glue({TX(3497), (less(lengthOf(beat3_39790, SITE(49711)), Value(2.0), 1) ? ({ Value t78400 = add(({ const Value t78396 = ({ const Value t78394 = beat3_39790; ({ const Value t78395[] = {Value(0.0), Value((-1.0))}; invoke(t78394, NM(211), SITE(49707), t78395, uint32_t(2)); }); }); ({ const Value t78397[] = {TX(2673)}; invoke(t78396, NM(17), SITE(49708), t78397, uint32_t(1)); }); }), TX(3498)); add(t78400, ({ const Value t78398 = beat3_39790; ({ const Value t78399[] = {Value((-1.0))}; invoke(t78398, NM(53), SITE(49709), t78399, uint32_t(1)); }); })); }) : ({ const Value t78401 = beat3_39790; ({ const Value t78402[] = {TX(3498)}; invoke(t78401, NM(17), SITE(49710), t78402, uint32_t(1)); }); }))}) : TX(2)); Value o_39792 = get(e_39787, NM(1199), SITE(49713)); Value opp_39793 = ({ const Value t78404 = get(e_39787, NM(2095), SITE(49714)); !truthy(t78404) ? t78404 : ({ const Value t78403[] = {s2_39786, get(e_39787, NM(2095), SITE(49715))}; call(G.nameOf_4719, undefined, t78403, uint32_t(2)); }); }); Value t_39794 = ({ const Value t78407 = ({ const Value t78405 = get(e_39787, NM(1907), SITE(49716)); ({ const Value t78406[] = {Value((-1.0))}; invoke(t78405, NM(53), SITE(49717), t78406, uint32_t(1)); }); }); truthy(t78407) ? t78407 : Value(object()); }); Value whose2_39795 = (truthy(get(e_39787, NM(60), SITE(49727))) ? glue({TX(3467), get(({ Value t78408 = G.RIVALS_4663; element(t78408, get(e_39787, NM(955), SITE(49718))); }), NM(115), SITE(49719)), TX(3074), ({ const Value t78409[] = {get(car3_39788, NM(110), SITE(49720))}; call(G.carName_4616, undefined, t78409, uint32_t(1)); })}) : (truthy(get(car3_39788, NM(1946), SITE(49726))) ? glue({TX(3499), ({ const Value t78410[] = {get(car3_39788, NM(110), SITE(49721))}; call(G.carName_4616, undefined, t78410, uint32_t(1)); })}) : (({ Value t78413 = get(get(s2_39786, NM(1920), SITE(49723)), NM(2146), SITE(49724)); !equal(t78413, get(car3_39788, NM(49), SITE(49725))); }) ? glue({TX(3467), ({ const Value t78411[] = {get(car3_39788, NM(110), SITE(49722)), ({ const Value t78412[] = {e_39787, car3_39788}; call(G.foreign_4622, undefined, t78412, uint32_t(2)); })}; call(G.the_4620, undefined, t78411, uint32_t(2)); })}) : TX(2)))); Value title_39796 = add((equal(get(e_39787, NM(56), SITE(49738)), TX(528)) ? glue({get(({ Value t78414 = G.CLASSES_4646; element(t78414, get(e_39787, NM(2053), SITE(49728))); }), NM(64), SITE(49729)), TX(3500), Value((num(get(s2_39786, NM(1895), SITE(49730))) / 2.0))}) : (equal(get(e_39787, NM(56), SITE(49737)), TX(3249)) ? get(e_39787, NM(64), SITE(49731)) : (equal(get(e_39787, NM(56), SITE(49736)), TX(3019)) ? get(e_39787, NM(64), SITE(49732)) : glue({TX(3236), ({ const Value t78416 = get(({ Value t78415 = G.GROUPS2_4648; element(t78415, get(e_39787, NM(2088), SITE(49733))); }), NM(64), SITE(49734)); invoke(t78416, NM(1974), SITE(49735), nullptr, uint32_t(0)); })})))), whose2_39795);
if (!truthy(get(car3_39788, NM(1946), SITE(49739)))) {
(void)({ Value t78418 = get(s2_39786, NM(1920), SITE(49741)); ({ const Value t78417 = get(car3_39788, NM(49), SITE(49740)); set(t78418, NM(2146), t78417, SITE(49742)); t78417; }); });
}
Value first3_39797 = (truthy(get(e_39787, NM(2115), SITE(49744))) ? glue({TX(3501), get(e_39787, NM(2115), SITE(49743)), TX(3502), ({ const Value t78419[] = {who4_39791}; call(G.low6_4674, undefined, t78419, uint32_t(1)); })}) : who4_39791);
Value m3_39798 = (truthy(({ const Value t78421[] = {get(e_39787, NM(2095), SITE(49747))}; call(G.isRival_4717, undefined, t78421, uint32_t(1)); })) ? ({ Value t78420 = get(s2_39786, NM(1945), SITE(49745)); element(t78420, get(e_39787, NM(2095), SITE(49746))); }) : null); Value bent2_39799 = (truthy(({ Value t78427; t78427 = ({ const Value t78428 = get(e_39787, NM(1976), SITE(49751)); if (t78428.none()) goto L78426; get(t78428, NM(1305), SITE(49752)); }); L78426: t78427; })) ? (truthy(get(e_39787, NM(926), SITE(49750))) ? glue({TX(3503), ({ const Value t78422[] = {get(car3_39788, NM(110), SITE(49748)), ({ const Value t78423[] = {e_39787, car3_39788}; call(G.foreign_4622, undefined, t78423, uint32_t(2)); })}; call(G.The_4621, undefined, t78422, uint32_t(2)); }), TX(3504)}) : glue({TX(3505), ({ const Value t78424[] = {get(car3_39788, NM(110), SITE(49749)), ({ const Value t78425[] = {e_39787, car3_39788}; call(G.foreign_4622, undefined, t78425, uint32_t(2)); })}; call(G.The_4621, undefined, t78424, uint32_t(2)); }), TX(3506)})) : TX(2)); Value again3_39800 = (truthy(({ const Value t78434 = ({ const Value t78433 = m3_39798; !truthy(t78433) ? t78433 : Value(!truthy(get(e_39787, NM(2118), SITE(49755)))); }); !truthy(t78434) ? t78434 : Value(less(get(m3_39798, NM(336), SITE(49756)), Value((-3.0)), 2)); })) ? glue({TX(3507), ({ const Value t78430 = ({ Value t78429 = G.WORD2_4828; element(t78429, (-num(get(m3_39798, NM(336), SITE(49753))))); }); truthy(t78430) ? t78430 : TX(3508); }), TX(3509), ({ const Value t78431[] = {({ Value t78432 = G.RIVALS_4663; element(t78432, get(e_39787, NM(2095), SITE(49754))); })}; call(G.him_4670, undefined, t78431, uint32_t(1)); }), TX(2794)}) : TX(2));
if (truthy(get(e_39787, NM(2118), SITE(49757)))) {
{
Value end2_39807 = ({ const Value t78435[] = {s2_39786, TX(1403), listed({TX(3510), TX(3511), TX(3512), TX(3513)})}; call(G.say2_4608, undefined, t78435, uint32_t(3)); }); Value last4_39808 = ({ const Value t78436[] = {s2_39786, TX(3514), listed({({ const Value t78437[] = {get(car3_39788, NM(110), SITE(49758)), TX(3515), TX(3516)}; call(G.by2_4627, undefined, t78437, uint32_t(3)); }), TX(3517), TX(3518), TX(3519), TX(3520)})}; call(G.say2_4608, undefined, t78436, uint32_t(3)); });
return glue({title_39796, TX(2755), first3_39797, TX(2755), (truthy(bent2_39799) ? TX(3510) : end2_39807), TX(197), ({ const Value t78438[] = {got_39789}; call(G.money_4599, undefined, t78438, uint32_t(1)); }), (truthy(get(e_39787, NM(60), SITE(49759))) ? TX(3521) : TX(2)), TX(2755), ({ const Value t78439 = bent2_39799; truthy(t78439) ? t78439 : last4_39808; })});
}
}
Value end_39801 = (!truthy(o_39792) ? (truthy(get(e_39787, NM(2142), SITE(49766))) ? TX(3522) : (truthy(get(e_39787, NM(1925), SITE(49765))) ? (truthy(get(e_39787, NM(1437), SITE(49764))) ? glue({TX(3523), ({ const Value t78440[] = {get(car3_39788, NM(110), SITE(49760))}; call(G.ride4_4625, undefined, t78440, uint32_t(1)); }), TX(3524)}) : (truthy(({ const Value t78443 = get(e_39787, NM(2034), SITE(49762)); ({ const Value t78444[] = {Value(function(w5149, "", 1, {}, 2))}; invoke(t78443, NM(55), SITE(49763), t78444, uint32_t(1)); }); })) ? TX(3525) : glue({({ const Value t78441[] = {get(car3_39788, NM(110), SITE(49761)), ({ const Value t78442[] = {e_39787, car3_39788}; call(G.foreign_4622, undefined, t78442, uint32_t(2)); })}; call(G.The_4621, undefined, t78441, uint32_t(2)); }), TX(3526)}))) : TX(2))) : (truthy(get(o_39792, NM(269), SITE(49782))) ? (truthy(get(e_39787, NM(1976), SITE(49769))) ? TX(3527) : (truthy(({ const Value t78445 = get(e_39787, NM(1925), SITE(49767)); truthy(t78445) ? t78445 : Value(equal(get(e_39787, NM(1753), SITE(49768)), TX(3337))); })) ? TX(3528) : TX(3529))) : ({ Value t78457 = made(SHAPE(810), {glue({TX(3530), opp_39793, TX(3531), ({ const Value t78446[] = {get(o_39792, NM(2051), SITE(49770)), Value(3.0)}; call(G.sec5_4601, undefined, t78446, uint32_t(2)); })}), glue({opp_39793, TX(3532)}), glue({({ const Value t78447[] = {get(car3_39788, NM(110), SITE(49771)), ({ const Value t78448[] = {e_39787, car3_39788}; call(G.foreign_4622, undefined, t78448, uint32_t(2)); })}; call(G.the_4620, undefined, t78447, uint32_t(2)); }), TX(3533), opp_39793}), glue({TX(3534), ({ const Value t78449[] = {({ const Value t78450 = get(t_39794, NM(2047), SITE(49772)); !t78450.none() ? t78450 : Value(0.0); })}; call(G.sec5_4601, undefined, t78449, uint32_t(1)); }), TX(3405), ({ const Value t78451[] = {get(t_39794, NM(2049), SITE(49773))}; call(G.an_4602, undefined, t78451, uint32_t(1)); }), TX(3535), opp_39793, TX(3536), ({ const Value t78452[] = {get(o_39792, NM(2051), SITE(49774)), Value(3.0)}; call(G.sec5_4601, undefined, t78452, uint32_t(2)); })}), glue({TX(3537), opp_39793}), (less(get(o_39792, NM(2051), SITE(49780)), Value(0.02), 0) ? glue({TX(3538), opp_39793, TX(3539), ({ const Value t78453[] = {get(o_39792, NM(2051), SITE(49775)), Value(3.0)}; call(G.sec5_4601, undefined, t78453, uint32_t(2)); }), TX(2673), ({ const Value t78454[] = {get(o_39792, NM(2051), SITE(49776)), t_39794, e_39787}; call(G.gapText_4829, undefined, t78454, uint32_t(3)); })}) : (less(get(o_39792, NM(2051), SITE(49779)), Value(0.1), 0) ? glue({TX(3538), opp_39793, TX(3539), ({ const Value t78455[] = {get(o_39792, NM(2051), SITE(49777))}; call(G.sec5_4601, undefined, t78455, uint32_t(1)); })}) : glue({opp_39793, TX(3540), ({ const Value t78456[] = {get(o_39792, NM(2051), SITE(49778))}; call(G.sec5_4601, undefined, t78456, uint32_t(1)); }), TX(3541)})))}); element(t78457, get(o_39792, NM(2050), SITE(49781))); })));
Value wall4_39802 = (truthy(({ const Value t78459 = ({ const Value t78458 = get(e_39787, NM(1976), SITE(49784)); !truthy(t78458) ? t78458 : o_39792; }); !truthy(t78459) ? t78459 : Value(!truthy(get(o_39792, NM(269), SITE(49785)))); })) ? glue({TX(3542), (truthy(get(e_39787, NM(926), SITE(49783))) ? TX(3543) : TX(2))}) : TX(2)); Value tail3_39803 = (truthy(got_39789) ? glue({TX(197), ({ const Value t78460[] = {got_39789}; call(G.money_4599, undefined, t78460, uint32_t(1)); }), (truthy(get(e_39787, NM(60), SITE(49786))) ? TX(3521) : TX(2)), TX(2794)}) : TX(2));
if (truthy(({ const bool t78461 = !truthy(o_39792); t78461 ? Value(t78461) : get(o_39792, NM(269), SITE(49787)); }))) {
return glue({title_39796, TX(2755), (truthy(first3_39797) ? add(first3_39797, TX(2755)) : TX(2)), end_39801, tail3_39803});
}
Value after_39804 = ((!truthy(who4_39791) && !truthy(get(e_39787, NM(2115), SITE(49794)))) ? ({ const Value t78462[] = {s2_39786, TX(2736), (equal(get(e_39787, NM(1743), SITE(49793)), TX(192)) ? listed({TX(2), TX(3544), TX(3545)}) : listed({TX(2), (truthy(({ Value t78464; t78464 = ({ const Value t78465 = get(e_39787, NM(321), SITE(49788)); if (t78465.none()) goto L78463; get(t78465, NM(103), SITE(49789)); }); L78463: t78464; })) ? TX(2) : TX(3546)), TX(3547), (equal(get(e_39787, NM(960), SITE(49792)), Value(4.0)) ? (less(({ const Value t78469 = ({ Value t78467; t78467 = ({ const Value t78468 = get(e_39787, NM(321), SITE(49790)); if (t78468.none()) goto L78466; get(t78468, NM(182), SITE(49791)); }); L78466: t78467; }); !t78469.none() ? t78469 : Value(9.0); }), Value(13.0), 0) ? TX(3548) : TX(3549)) : TX(3550)), TX(2)}))}; call(G.say2_4608, undefined, t78462, uint32_t(3)); }) : TX(2));
return glue({title_39796, TX(2755), (truthy(get(e_39787, NM(2115), SITE(49798))) ? ({ Value t78472 = ({ const Value t78470[] = {s2_39786, TX(3551), listed({glue({TX(3552), get(e_39787, NM(2115), SITE(49795)), TX(3553)}), glue({get(e_39787, NM(2115), SITE(49796)), TX(3554)}), glue({TX(3501), get(e_39787, NM(2115), SITE(49797)), TX(3555)})})}; call(G.say2_4608, undefined, t78470, uint32_t(3)); }); add(t78472, (truthy(who4_39791) ? glue({TX(2673), ({ const Value t78471[] = {who4_39791}; call(G.low6_4674, undefined, t78471, uint32_t(1)); }), TX(3556), end_39801}) : glue({TX(3557), end_39801}))); }) : (truthy(who4_39791) ? glue({who4_39791, TX(3556), end_39801}) : ({ const Value t78473[] = {end_39801}; call(G.cap3_4673, undefined, t78473, uint32_t(1)); }))), TX(2794), tail3_39803, again3_39800, ({ const Value t78474 = wall4_39802; truthy(t78474) ? t78474 : after_39804; })});
}
// function 155271
Value w5149(const Call& c) { (void)c;     Value x_39809 = c[0]; 
return ({ const Value t78476 = regex(TX(3495), ""); ({ const Value t78477[] = {x_39809}; invoke(t78476, NM(210), SITE(49799), t78477, uint32_t(1)); }); });
}
// swap3 155445
Value f5167(Value c2_39859) { Globals& G = *now_; 
if ((!truthy(c2_39859) || !truthy(({ const Value t78739 = G.GONE_4317; ({ const Value t78740[] = {get(c2_39859, NM(110), SITE(50044))}; invoke(t78739, NM(57), SITE(50045), t78740, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t78741 = 14.0; set(c2_39859, NM(110), Value(t78741), SITE(50046)); t78741; });
for (Walk t78742(listed({TX(2725), TX(2726), TX(2727), TX(2375), TX(2394)})); t78742.next();) { Value k_39860 = t78742.now();
(void)eraseAt(c2_39859, k_39860);
}
(void)({ const Value t78743 = Value(array()); set(c2_39859, NM(1907), t78743, SITE(50047)); t78743; });
(void)({ const double t78744 = 1.0; set(c2_39859, NM(1916), Value(t78744), SITE(50048)); t78744; });
return undefined;
}
Value w5167(const Call& c) { (void)c;  return Value(f5167(c[0])); }
// frame3 156618
Value f5283(Value p_40202) { 
(void)({ const Value t79661 = p_40202; ({ const Value t79662[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(3850)}; invoke(t79661, NM(126), SITE(50707), t79662, uint32_t(5)); }); });
(void)({ const Value t79663 = p_40202; ({ const Value t79664[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(3762)}; invoke(t79663, NM(126), SITE(50708), t79664, uint32_t(5)); }); });
return undefined;
}
// planks 156689
Value f5295(Value p_40245, Value P14_40246, Value open11_40247) { 
const Value t79770 = listOf(get(P14_40246, NM(374), SITE(50760))); Value a2_40248 = element(t79770, 0.0); Value b_40249 = element(t79770, 1.0); double L3_40250 = (num(b_40249) - num(a2_40248)); double n3_40251 = 11.0; double w_40252 = (L3_40250 / n3_40251);
{ double i_40253 = 0.0;
for (; (i_40253 < n3_40251); (i_40253 = (i_40253 + 1.0))) {
if (!truthy(open11_40247)) {
(void)({ const Value t79772 = p_40245; ({ const Value t79773[] = {Value(((i_40253 * w_40252) + 0.006)), Value((-0.055)), Value((w_40252 - 0.012)), Value(0.052), ({ Value t79774 = listed({TX(3879), TX(3828), TX(3880)}); element(t79774, Jmod(i_40253, 3.0)); })}; invoke(t79772, NM(126), SITE(50761), t79773, uint32_t(5)); }); });
}
} }
(void)({ const Value t79775 = p_40245; ({ const Value t79776[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(1636)}; invoke(t79775, NM(126), SITE(50762), t79776, uint32_t(5)); }); });
(void)({ const Value t79777 = p_40245; ({ const Value t79778[] = {Value(L3_40250), Value((-0.06)), Value(0.05), Value(0.06), TX(1636)}; invoke(t79777, NM(126), SITE(50763), t79778, uint32_t(5)); }); });
return undefined;
}
Value w5295(const Call& c) { (void)c;  return Value(f5295(c[0], c[1], c[2])); }
// function 157470
Value w5327(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_40391 = c.fn->held_()[0]; const double v_40401 = num(c.fn->held_()[1]);  Value p2_40409 = c[0]; 
return ({ const Value t80088[] = {p2_40409, made(SHAPE(846), {get(G16_40391, NM(116), SITE(51013)), Value((v_40401 > 0.5))})}; call(G.gearbox_1514, undefined, t80088, uint32_t(2)); });
}
// function 157828
Value w5365(const Call& c) { (void)c;   const Value w_40525 = c.fn->held_()[0]; const Value k_40522 = c.fn->held_()[1]; const Value X_40523 = c.fn->held_()[2]; const Value P14_40520 = c.fn->held_()[3];  Value p2_40552 = c[0]; 
double L3_40553 = (num(w_40525) / num(k_40522));
(void)({ const Value t80396 = p2_40552; ({ const Value t80397[] = {Value(0.0), Value(0.02), Value(L3_40553), Value(0.11), TX(3972)}; invoke(t80396, NM(126), SITE(51177), t80397, uint32_t(5)); }); });
(void)({ const Value t80398 = p2_40552; ({ const Value t80399[] = {Value(0.0), Value(0.0), Value(L3_40553), Value(0.025), TX(3973)}; invoke(t80398, NM(126), SITE(51178), t80399, uint32_t(5)); }); });
(void)({ const Value t80400 = p2_40552; ({ const Value t80401[] = {Value(0.0), Value(0.125), Value(L3_40553), Value(0.02), TX(3974)}; invoke(t80400, NM(126), SITE(51179), t80401, uint32_t(5)); }); });
(void)({ const Value t80402 = p2_40552; ({ const Value t80403[] = {TX(3975), Value((num(({ const Value t80404[] = {Value((num(get(P14_40520, NM(128), SITE(51180))) - 0.2))}; call(X_40523, undefined, t80404, uint32_t(1)); })) / num(k_40522))), Value(0.05), Value(0.055), TX(3976)}; invoke(t80402, NM(122), SITE(51181), t80403, uint32_t(5)); }); });
return undefined;
}
// function 158361
Value w5414(const Call& c) { (void)c;     Value p2_40695 = c[0]; 
return ({ const Value t80759 = p2_40695; ({ const Value t80760[] = {Value(0.19), Value(0.79), Value(function(w5415, "", 1, {}, 2))}; invoke(t80759, NM(431), SITE(51367), t80760, uint32_t(3)); }); });
}
// at 160764
Value w5591(const Call& c) { Globals& G = *now_; (void)c;   const Value r_41232 = c.fn->held_()[0]; const Value y_41233 = c.fn->held_()[1]; const Value X_41231 = c.fn->held_()[2];  Value t_41235 = c[0]; 
Value u_41236 = ({ const Value t82529[] = {t_41235, Value(3.0), Value(4.2)}; call(G.S19_5083, undefined, t82529, uint32_t(3)); }); Value M7_41237 = listed({({ const Value t82530 = r_41232; ({ const Value t82531[] = {t_41235}; invoke(t82530, NM(53), SITE(52260), t82531, uint32_t(1)); }); }), ({ const Value t82532 = y_41233; ({ const Value t82533[] = {t_41235}; invoke(t82532, NM(53), SITE(52261), t82533, uint32_t(1)); }); })});
if (truthy(({ const Value t82534[] = {t_41235, Value(3.0), Value(4.2)}; call(G.on6_5084, undefined, t82534, uint32_t(3)); }))) {
(void)({ Value t82537 = element(M7_41237, 0.0); Value t82538 = ({ const Value t82535[] = {add(X_41231, Value(0.55)), add(X_41231, Value(0.82)), u_41236}; call(G.mix25_5078, undefined, t82535, uint32_t(3)); }); Value t82539 = ({ const Value t82536[] = {Value(0.95), Value(0.92), u_41236}; call(G.mix25_5078, undefined, t82536, uint32_t(3)); }); f5321(t82537, t82538, t82539, made(SHAPE(852), {Value(1.0)})); });
}
if (truthy(({ const Value t82540[] = {t_41235, Value(4.2), Value(12.2)}; call(G.on6_5084, undefined, t82540, uint32_t(3)); }))) {
(void)({ Value t82541 = element(M7_41237, 0.0); Value t82542 = add(X_41231, Value(0.84)); f5321(t82541, t82542, Value(0.95), made(SHAPE(852), {Value(1.0)})); });
}
if (less(t_41235, Value(12.3), 1)) {
(void)({ const Value t82543 = TX(988); set(element(M7_41237, 1.0), NM(113), t82543, SITE(52262)); t82543; });
}
return made(SHAPE(882), {Value(1.0), M7_41237, listed({Value(function(w5592, "", 1, {X_41231}, 2))}), listed({Value(function(w5594, "", 1, {t_41235, X_41231, u_41236}, 2))})});
}
// function 161028
Value w5655(const Call& c) { Globals& G = *now_; (void)c;   const Value u_41441 = c.fn->held_()[0]; const Value G16_41431 = c.fn->held_()[1]; const double x02_41436 = num(c.fn->held_()[2]); const double f3_41442 = num(c.fn->held_()[3]); const bool run9_41440 = truthy(c.fn->held_()[4]); const Value t_41439 = c.fn->held_()[5]; const double j_41445 = num(c.fn->held_()[6]);  Value p_41448 = c[0]; 
if (less(u_41441, Value(1.0), 0)) {
(void)({ const Value t82843 = p_41448; ({ const Value t82844[] = {({ const Value t82845[] = {Value((num(get(G16_41431, NM(534), SITE(52492))) - 0.2)), Value(x02_41436), Value(f3_41442)}; call(G.mix25_5078, undefined, t82845, uint32_t(3)); }), Value((num(({ const Value t82846[] = {Value(0.39), Value(0.0), Value(f3_41442)}; call(G.mix25_5078, undefined, t82846, uint32_t(3)); })) - 0.03)), Value(function(w5656, "", 1, {Value(run9_41440), t_41439}, 2)), Value(0.035)}; invoke(t82843, NM(431), SITE(52493), t82844, uint32_t(4)); }); });
} else {
(void)({ const Value t82847[] = {p_41448, Value(x02_41436), made(SHAPE(911), {Value(run9_41440), t_41439}), Value((j_41445 * 0.6))}; call(G.dropped_5110, undefined, t82847, uint32_t(4)); });
}
return undefined;
}
// at 161071
Value w5671(const Call& c) { Globals& G = *now_; (void)c;   const double hit2_41488 = num(c.fn->held_()[0]); const Value d_41492 = c.fn->held_()[1]; const Value P14_41486 = c.fn->held_()[2]; const Value G16_41487 = c.fn->held_()[3];  Value t_41496 = c[0]; 
Value dx_41497 = f5669(t_41496, hit2_41488); double push_41498 = ({ Value t82936 = ({ const Value t82934[] = {t_41496, Value(hit2_41488), Value((hit2_41488 + 0.3))}; call(G.S19_5083, undefined, t82934, uint32_t(3)); }); (num(t82936) * (1.0 - (0.25 * num(({ const Value t82935[] = {t_41496, Value((hit2_41488 + 0.3)), Value((hit2_41488 + 0.8))}; call(G.S19_5083, undefined, t82935, uint32_t(3)); }))))); }); Value M7_41499 = ({ const Value t82939 = listed({({ const Value t82937 = d_41492; ({ const Value t82938[] = {t_41496}; invoke(t82937, NM(53), SITE(52561), t82938, uint32_t(1)); }); })}); ({ const Value t82940[] = {global(NM(501), SITE(52562))}; invoke(t82939, NM(52), SITE(52563), t82940, uint32_t(1)); }); });
if (truthy(element(M7_41499, 0.0))) {
{
if ((({ Value t82941 = get(element(M7_41499, 0.0), NM(111), SITE(52564)); equal(t82941, ({ 0.0; undefined; })); }) && less(t_41496, Value(8.0), 0))) {
(void)({ const Value t82942 = TX(945); set(element(M7_41499, 0.0), NM(57), t82942, SITE(52565)); t82942; });
(void)({ const Value t82943 = TX(4411); set(element(M7_41499, 0.0), NM(149), t82943, SITE(52566)); t82943; });
}
}
}
Value a2_41500 = ({ Value t82944 = listed({listed({Value(0.0), add(get(P14_41486, NM(300), SITE(52567)), Value(0.5)), TX(61)}), listed({Value(4.4), add(get(P14_41486, NM(300), SITE(52568)), Value(0.5)), TX(61)}), listed({Value(6.6), add(get(P14_41486, NM(128), SITE(52569)), Value(0.9)), TX(788)}), listed({Value(9.0), add(get(P14_41486, NM(128), SITE(52570)), Value(0.9)), TX(789)}), listed({Value(10.4), add(get(P14_41486, NM(128), SITE(52571)), Value(0.4)), TX(788)})}); f5320(t_41496, TX(2614), t82944, made(SHAPE(183), {Value((-1.0))})); }); Value b_41501 = ({ Value t82945 = listed({listed({Value(0.0), add(get(P14_41486, NM(300), SITE(52572)), Value(1.2)), TX(61)}), listed({Value(5.0), add(get(P14_41486, NM(300), SITE(52573)), Value(1.2)), TX(61)}), listed({Value(7.4), add(get(P14_41486, NM(128), SITE(52574)), Value(2.0)), TX(1115)}), listed({Value(10.0), add(get(P14_41486, NM(128), SITE(52575)), Value(2.0)), TX(789)})}); f5320(t_41496, TX(4412), t82945, made(SHAPE(183), {Value((-1.0))})); }); Value r_41502 = ({ Value t82946 = listed({listed({Value(0.0), Value((num(get(P14_41486, NM(12), SITE(52576))) - 0.6)), TX(61)}), listed({Value(6.2), Value((num(get(P14_41486, NM(12), SITE(52577))) - 0.6)), TX(61)}), listed({Value(7.4), add(get(P14_41486, NM(183), SITE(52578)), Value(0.35)), TX(762)}), listed({Value(8.9), add(get(P14_41486, NM(183), SITE(52579)), Value(0.35)), TX(788)}), listed({Value(9.8), add(get(P14_41486, NM(183), SITE(52580)), Value(0.35)), TX(988)}), listed({Value(10.6), add(get(P14_41486, NM(183), SITE(52581)), Value(0.35)), TX(762)})}); f5320(t_41496, TX(2769), t82946, made(SHAPE(183), {Value(1.0)})); });
if (less(t_41496, Value(10.2), 1)) {
(void)({ const double t82947 = 1.0; set(r_41502, NM(664), Value(t82947), SITE(52582)); t82947; });
}
if ((({ Value t82948 = get(r_41502, NM(111), SITE(52583)); equal(t82948, ({ 0.0; undefined; })); }) || less(t_41496, Value(6.3), 1))) {
(void)({ const Value t82949 = TX(2769); set(r_41502, NM(91), t82949, SITE(52584)); t82949; });
}
return made(SHAPE(919), {made(SHAPE(920), {dx_41497, Value((num(dx_41497) / 0.33)), Value((num(dx_41497) / 0.33)), Value(0.0), Value(false)}), ({ const Value t82951 = ({ Arr* t82950 = array(4); spread(t82950, M7_41499); t82950->push(a2_41500); t82950->push(b_41501); t82950->push(r_41502); Value{t82950}; }); ({ const Value t82952[] = {Value(function(w5672, "", 1, {P14_41486}, 2))}; invoke(t82951, NM(52), SITE(52585), t82952, uint32_t(1)); }); }), listed({Value(function(w5673, "", 1, {P14_41486, Value(push_41498)}, 2))}), listed({Value(function(w5674, "", 1, {P14_41486, Value(push_41498), t_41496}, 2))}), Value(function(w5677, "fx", 2, {Value(hit2_41488), t_41496, G16_41487, P14_41486}, 2))});
}
// function 161244
Value w5728(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41649 = c[0]; 
return ({ const Value t83236 = p2_41649; ({ const Value t83237[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4448), G.INK13_5082, Value(0.005)}; invoke(t83236, NM(221), SITE(52774), t83237, uint32_t(4)); }); });
}
// fx 161247
Value w5729(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_41641 = c.fn->held_()[0]; const Value G16_41629 = c.fn->held_()[1]; const Value t_41640 = c.fn->held_()[2];  Value x_41650 = c[0]; Value V3_41651 = c[1]; 
if (truthy(run9_41641)) {
(void)({ const Value t83238[] = {x_41650, V3_41651, G16_41629, Value(19.0), t_41640, Value(9.0), (less(t_41640, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_5099, undefined, t83238, uint32_t(8)); });
}
return undefined;
}
// function 162578
Value w5866(const Call& c) { Globals& G = *now_; (void)c;   const Value room8_42208 = c.fn->held_()[0];  Value k_42221 = c[0]; 
return Value(equal(element(element(G.RARE4_5174, k_42221), 0.0), room8_42208));
}
// talk2 162853
Value f5874(Value ctx_42284, Value st4_42285, Value id_42286) { Globals& G = *now_; 
Value q2_42287 = get(st4_42285, NM(2034), SITE(53413));
(void)({ const Value t84339[] = {G.soon_5191}; call(global(NM(1212), SITE(53414)), undefined, t84339, uint32_t(1)); });
if ((!truthy(q2_42287) || !truthy(ctx_42284))) {
return undefined;
}
(void)({ const Value t84340 = G.voice2_5189; ({ const Value t84341[] = {ctx_42284, get(st4_42285, NM(419), SITE(53415))}; invoke(t84340, NM(567), SITE(53416), t84341, uint32_t(2)); }); });
Value now4_42288 = call(G.clock3_5192, undefined, nullptr, uint32_t(0)); double rest5_42289 = (num(G.until_5190) - num(now4_42288)); double first3_42290 = Jmax(0.0, (-num(get(q2_42287, NM(122), SITE(53417)))));
if ((((rest5_42289 <= 0.0) || (rest5_42289 > 1.6)) || !truthy(get(get(G.voice2_5189, NM(101), SITE(53418)), NM(177), SITE(53419))))) {
(void)({ const Value t84342 = G.voice2_5189; invoke(t84342, NM(942), SITE(53420), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t84343 = ((rest5_42289 > first3_42290) && (rest5_42289 <= 1.6)); !t84343 ? Value(t84343) : get(get(G.voice2_5189, NM(101), SITE(53421)), NM(177), SITE(53422)); }))) {
{
(void)({ const double t84344 = Jmin(num(get(q2_42287, NM(122), SITE(53423))), ((-rest5_42289) - 0.12)); set(q2_42287, NM(122), Value(t84344), SITE(53424)); t84344; });
(void)(G.soon_5191 = ({ const Value t84345[] = {Value(function(w5876, "", 0, {st4_42285, q2_42287, id_42286}, 2)), Value(((rest5_42289 + 0.12) * 1000.0))}; call(global(NM(1028), SITE(53425)), undefined, t84345, uint32_t(2)); }));
}
} else {
(void)f5875(first3_42290, id_42286, st4_42285, q2_42287);
}
return undefined;
}
// function 164816
Value w5971(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42669 = c.fn->held_()[0]; const Value s2_42670 = c.fn->held_()[1]; const Value n3_42671 = c.fn->held_()[2];   
return f5914(a2_42669, s2_42670, n3_42671, G.coatOf_4689);
}
// rebuild 172594
Value f6022() { Globals& G = *now_; 
(void)eraseAt(get(G.S36_5579, NM(2012), SITE(54546)), get(G.S36_5579, NM(110), SITE(54547)));
(void)({ const Value t85677 = G.store4_4336; ({ const Value t85678[] = {TX(4740), get(G.S36_5579, NM(2012), SITE(54548))}; invoke(t85677, NM(179), SITE(54549), t85678, uint32_t(2)); }); });
(void)({ Value t85681 = G.S36_5579; ({ const Value t85680 = ({ const Value t85679 = global(NM(1026), SITE(54550)); invoke(t85679, NM(937), SITE(54551), nullptr, uint32_t(0)); }); set(t85681, NM(2321), t85680, SITE(54552)); t85680; }); });
(void)({ const Value t85682 = G.host3_5560; ({ const Value t85683[] = {TX(3186)}; invoke(t85682, NM(2313), SITE(54553), t85683, uint32_t(1)); }); });
return undefined;
}
// function 319
Value w6144(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t87636 = self; invoke(t87636, NM(2458), SITE(56732), nullptr, uint32_t(0)); });
}
// k 951
Value f6233(Value d_43601) { 
return ({ const Value t88448 = get(d_43601, NM(1), SITE(57495)); ({ const Value t88449[] = {Value(function(w6234, "", 2, {d_43601}, 2))}; invoke(t88448, NM(16), SITE(57496), t88449, uint32_t(1)); }); });
}
Value w6233(const Call& c) { (void)c;  return Value(f6233(c[0])); }
// max 1738
Value w6308(const Call& c) { (void)c;      
return Value(8000.0);
}
// function 1782
Value w6311(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_44076 = c.fn->held_()[0]; const Value N8_44081 = c.fn->held_()[1];  Value f3_44085 = c[0]; Value i_44086 = c[1]; 
return ({ const Value t89641 = p_44076; ({ const Value t89642[] = {element(element(get(self, NM(1152), SITE(58243)), i_44086), 0.0), element(element(get(self, NM(1152), SITE(58244)), i_44086), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_44085, N8_44081}; invoke(t89641, NM(2509), SITE(58245), t89642, uint32_t(7)); }); });
}
// back 2185
Value w6347(const Call& c) { (void)c;   const Value clk2_43682 = c.fn->held_()[0]; const Value SANS3_43696 = c.fn->held_()[1]; const Value U2_43693 = c.fn->held_()[2];  Value p_44328 = c[0]; Value S37_44329 = c[1]; Value D9_44330 = c[2]; 
Value W8_44331 = TX(5518);
(void)({ const Value t90192 = p_44328; ({ const Value t90193[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t90194 = p_44328; ({ const Value t90195[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5519), TX(5358), TX(5208)}; invoke(t90194, NM(1060), SITE(58573), t90195, uint32_t(7)); }); }), TX(5520), Value(1.4)}; invoke(t90192, NM(82), SITE(58574), t90193, uint32_t(8)); }); });
for (Walk t90196(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t90196.next();) { const Value t90197 = listOf(t90196.now()); Value a2_44332 = element(t90197, 0.0); Value b_44333 = element(t90197, 1.0);
{
(void)({ const Value t90198 = p_44328; ({ const Value t90199[] = {a2_44332, b_44333, Value(4.4), TX(5521)}; invoke(t90198, NM(231), SITE(58575), t90199, uint32_t(4)); }); });
(void)({ const Value t90200 = p_44328; ({ const Value t90201[] = {Value((num(a2_44332) - 0.6)), Value((num(b_44333) - 0.8)), Value(2.6), TX(5367)}; invoke(t90200, NM(231), SITE(58576), t90201, uint32_t(4)); }); });
}
}
(void)({ const Value t90202 = p_44328; ({ const Value t90203[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t90204 = p_44328; ({ const Value t90205[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(4064), TX(5522)}; invoke(t90204, NM(1060), SITE(58577), t90205, uint32_t(6)); }); })}; invoke(t90202, NM(231), SITE(58578), t90203, uint32_t(4)); }); });
(void)({ const Value t90206 = p_44328; ({ const Value t90207[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(5151)}; invoke(t90206, NM(231), SITE(58579), t90207, uint32_t(4)); }); });
(void)({ const Value t90208 = p_44328; ({ const Value t90209[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(245), TX(5523)}; invoke(t90208, NM(680), SITE(58580), t90209, uint32_t(5)); }); });
(void)({ const Value t90210 = p_44328; ({ const Value t90211[] = {S37_44329, Value(85.0), made(SHAPE(1134), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W8_44331, W8_44331, TX(5524)}), Value(5.0), TX(5428)})}; invoke(t90210, NM(2504), SITE(58581), t90211, uint32_t(3)); }); });
(void)({ const Value t90212 = p_44328; ({ const Value t90213[] = {S37_44329, Value(60.0), Value(16.0), W8_44331, made(SHAPE(1108), {made(SHAPE(1081), {Value(0.54), Value(0.13), Value(1.0)}), TX(5525)})}; invoke(t90212, NM(2505), SITE(58582), t90213, uint32_t(5)); }); });
(void)({ const Value t90214 = p_44328; ({ const Value t90215[] = {add(TX(5414), get(S37_44329, NM(2506), SITE(58583))), Value((-48.0)), Value(34.0), Value(7.4), TX(5526), made(SHAPE(1111), {Value(56.0)})}; invoke(t90214, NM(593), SITE(58584), t90215, uint32_t(6)); }); });
for (Walk t90216(listed({listed({Value((-49.0)), TX(3830), listed({TX(10), TX(5527), TX(4271)})}), listed({Value(47.0), TX(5128), listed({TX(4027), TX(5528), TX(5529)})})})); t90216.next();) { const Value t90217 = listOf(t90216.now()); Value y_44334 = element(t90217, 0.0); Value s2_44335 = element(t90217, 1.0); Value l_44336 = element(t90217, 2.0);
{
(void)({ const Value t90218 = p_44328; ({ const Value t90219[] = {Value(106.0), y_44334, Value(44.0), ({ const Value t90220 = p_44328; ({ const Value t90221[] = {Value(0.0), Value((num(y_44334) - 44.0)), Value(0.0), add(y_44334, Value(44.0)), TX(4064), TX(5522)}; invoke(t90220, NM(1060), SITE(58585), t90221, uint32_t(6)); }); })}; invoke(t90218, NM(231), SITE(58586), t90219, uint32_t(4)); }); });
(void)({ const Value t90222 = p_44328; ({ const Value t90223[] = {Value(106.0), y_44334, Value(41.4), TX(5151)}; invoke(t90222, NM(231), SITE(58587), t90223, uint32_t(4)); }); });
(void)({ const Value t90224 = p_44328; ({ const Value t90225[] = {Value(106.0), y_44334, Value(40.0), TX(245), TX(5523)}; invoke(t90224, NM(680), SITE(58588), t90225, uint32_t(5)); }); });
{ double k_44337 = 0.0;
for (; (k_44337 <= 8.0); (k_44337 = (k_44337 + 1.0))) {
{
Value w_44338 = ({ const Value t90227[] = {Value(((-120.0) + (30.0 * k_44337)))}; call(clk2_43682, undefined, t90227, uint32_t(1)); }); double c2_44339 = std::cos(num(w_44338)); double q2_44340 = std::sin(num(w_44338)); bool b_44341 = (Jmod(k_44337, 4.0) == 0.0);
(void)({ const Value t90228 = p_44328; ({ const Value t90229[] = {W8_44331, Value((b_44341 ? 2.2 : 1.1)), Value((106.0 + (c2_44339 * 37.0))), add(y_44334, Value((q2_44340 * 37.0))), Value((106.0 + (c2_44339 * (b_44341 ? 30.0 : 33.0)))), add(y_44334, Value((q2_44340 * (b_44341 ? 30.0 : 33.0))))}; invoke(t90228, NM(48), SITE(58589), t90229, uint32_t(6)); }); });
if (b_44341) {
(void)({ const Value t90230 = p_44328; ({ const Value t90231[] = {Value(toStr(Value(Jround(num(element(l_44336, (k_44337 / 4.0))))))), Value((106.0 + (c2_44339 * 20.0))), ({ Value t90232 = add(y_44334, Value((q2_44340 * 20.0))); add(t90232, Value(((k_44337 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W8_44331, ({ Obj* t90233 = object(2); copyInto(t90233, SANS3_43696); t90233->put(NM(2458), Value(17.0)); Value{t90233}; })}; invoke(t90230, NM(2503), SITE(58590), t90231, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t90234 = p_44328; ({ const Value t90235[] = {s2_44335, Value(106.0), add(y_44334, Value(25.0)), Value(6.4), TX(5526), made(SHAPE(1119), {Value(5.0), Value(30.0)})}; invoke(t90234, NM(593), SITE(58591), t90235, uint32_t(6)); }); });
}
}
(void)({ const Value t90236 = p_44328; ({ const Value t90237[] = {Value((-77.0)), Value(51.0), Value(62.0), Value(18.0), Value(1.5), TX(5530), TX(5531), Value(0.7)}; invoke(t90236, NM(269), SITE(58592), t90237, uint32_t(8)); }); });
if (!truthy(get(p_44328, NM(2098), SITE(58593)))) {
(void)({ const Value t90238 = p_44328; ({ const Value t90239[] = {TX(5531), Value(1.0), Value((-63.5)), Value(52.0), Value((-63.5)), Value(68.0)}; invoke(t90238, NM(48), SITE(58594), t90239, uint32_t(6)); }); });
}
if (!truthy(get(p_44328, NM(2098), SITE(58595)))) {
(void)({ const Value t90240 = p_44328; ({ const Value t90241[] = {get(U2_43693, NM(115), SITE(58596)), Value((-23.0)), Value(61.0), Value(5.4), TX(5532), made(SHAPE(1119), {Value(5.0), Value(13.0)})}; invoke(t90240, NM(593), SITE(58597), t90241, uint32_t(6)); }); });
}
return undefined;
}
// back 2400
Value w6363(const Call& c) { (void)c; Value self = c.self;  const Value figured_43712 = c.fn->held_()[0]; const Value U2_43693 = c.fn->held_()[1]; const Value clk2_43682 = c.fn->held_()[2]; const Value TOP13_43704 = c.fn->held_()[3]; const Value bodyOf3_43694 = c.fn->held_()[4];  Value p_44458 = c[0]; Value S37_44459 = c[1]; Value D9_44460 = c[2]; 
Value W8_44461 = TX(5581); Value st4_44462 = made(SHAPE(1081), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t90533 = p_44458; ({ const Value t90534[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t90535 = p_44458; ({ const Value t90536[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5582), TX(4131), TX(1710)}; invoke(t90535, NM(1060), SITE(58769), t90536, uint32_t(7)); }); }), TX(5523), Value(1.4)}; invoke(t90533, NM(278), SITE(58770), t90534, uint32_t(5)); }); });
(void)({ const Value t90537 = p_44458; ({ const Value t90538[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(5256), TX(5278), Value(1.0)}; invoke(t90537, NM(278), SITE(58771), t90538, uint32_t(5)); }); });
(void)({ const Value t90539[] = {p_44458, Value((-58.0)), Value(2.0), Value(55.0), f6255(D9_44460, TOP13_43704, bodyOf3_43694), made(SHAPE(1133), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st4_44462, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_43712, undefined, t90539, uint32_t(6)); });
(void)({ const Value t90540 = p_44458; ({ const Value t90541[] = {get(U2_43693, NM(115), SITE(58772)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5583)}; invoke(t90540, NM(593), SITE(58773), t90541, uint32_t(5)); }); });
(void)({ const Value t90542 = p_44458; ({ const Value t90543[] = {S37_44459, get(S37_44459, NM(1095), SITE(58774)), get(S37_44459, NM(288), SITE(58775)), Value(52.6), Value(3.8), TX(5584)}; invoke(t90542, NM(899), SITE(58776), t90543, uint32_t(6)); }); });
(void)({ const Value t90544 = p_44458; ({ const Value t90545[] = {S37_44459, Value(55.0), made(SHAPE(1134), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W8_44461, W8_44461, TX(5585)}), Value(5.0), TX(5428)})}; invoke(t90544, NM(2504), SITE(58777), t90545, uint32_t(3)); }); });
(void)({ const Value t90546 = p_44458; ({ const Value t90547[] = {S37_44459, Value(40.0), Value(11.2), W8_44461, made(SHAPE(1108), {st4_44462, TX(5428)})}; invoke(t90546, NM(2505), SITE(58778), t90547, uint32_t(5)); }); });
(void)({ const Value t90548 = p_44458; ({ const Value t90549[] = {add(add(TX(5168), get(S37_44459, NM(2506), SITE(58779))), TX(5586)), Value(58.0), Value((-20.0)), Value(6.0), TX(5583), made(SHAPE(1111), {Value(44.0)})}; invoke(t90548, NM(593), SITE(58780), t90549, uint32_t(6)); }); });
{ double k_44463 = 0.0;
for (; (k_44463 <= 4.0); (k_44463 = (k_44463 + 1.0))) {
{
Value w_44464 = ({ const Value t90551[] = {Value((212.0 - (16.0 * k_44463)))}; call(clk2_43682, undefined, t90551, uint32_t(1)); }); double c2_44465 = std::cos(num(w_44464)); double s2_44466 = std::sin(num(w_44464));
(void)({ const Value t90552 = p_44458; ({ const Value t90553[] = {((k_44463 > 3.0) ? TX(5587) : W8_44461), Value((truthy(Jmod(k_44463, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_44465 * 55.0))), Value((2.0 + (s2_44466 * 55.0))), Value((58.0 + (c2_44465 * 50.5))), Value((2.0 + (s2_44466 * 50.5)))}; invoke(t90552, NM(48), SITE(58781), t90553, uint32_t(6)); }); });
}
} }
(void)({ const Value t90554 = p_44458; ({ const Value t90555[] = {TX(3028), Value(58.0), Value(64.0), Value(5.4), TX(5583), made(SHAPE(108), {Value(5.0)})}; invoke(t90554, NM(593), SITE(58782), t90555, uint32_t(6)); }); });
for (Walk t90556(get(self, NM(1152), SITE(58783))); t90556.next();) { const Value t90557 = listOf(t90556.now()); Value X_44467 = element(t90557, 0.0); Value y_44468 = element(t90557, 1.0);
for (Walk t90558(listed({Value((-1.0)), Value(1.0)})); t90558.next();) { Value d_44469 = t90558.now();
{
{ double k_44470 = 0.0;
for (; (k_44470 <= 4.0); (k_44470 = (k_44470 + 1.0))) {
{
Value w_44471 = ({ const Value t90560[] = {Value((num(d_44469) * (130.0 - (20.0 * k_44470))))}; call(clk2_43682, undefined, t90560, uint32_t(1)); }); double c2_44472 = std::cos(num(w_44471)); double s2_44473 = std::sin(num(w_44471)); bool hot3_44474 = (less(X_44467, Value(0.0), 0) ? (less(d_44469, Value(0.0), 0) ? (k_44470 == 4.0) : (k_44470 == 0.0)) : (k_44470 == 0.0));
(void)({ const Value t90561 = p_44458; ({ const Value t90562[] = {(hot3_44474 ? TX(5587) : W8_44461), Value((truthy(Jmod(k_44470, 2.0)) ? 1.0 : 2.0)), add(X_44467, Value((c2_44472 * 27.0))), add(y_44468, Value((s2_44473 * 27.0))), add(X_44467, Value((c2_44472 * (truthy(Jmod(k_44470, 2.0)) ? 23.4 : 21.0)))), add(y_44468, Value((s2_44473 * (truthy(Jmod(k_44470, 2.0)) ? 23.4 : 21.0))))}; invoke(t90561, NM(48), SITE(58784), t90562, uint32_t(6)); }); });
}
} }
(void)({ const Value t90563 = p_44458; ({ const Value t90564[] = {(less(X_44467, Value(0.0), 0) ? (less(d_44469, Value(0.0), 0) ? TX(5127) : TX(5124)) : (less(d_44469, Value(0.0), 0) ? TX(3830) : TX(1622))), add(X_44467, Value((num(d_44469) * 11.0))), Value((num(y_44468) - 28.0)), Value(5.2), TX(5583), made(SHAPE(1124), {Value(20.0), Value(5.0)})}; invoke(t90563, NM(593), SITE(58785), t90564, uint32_t(6)); }); });
}
}
}
return undefined;
}
// bodyOf 3206
Value w6437(const Call& c) { Globals& G = *now_; (void)c;     Value i_44988 = c[0]; 
return (truthy(({ const bool t91787 = less(i_44988, Value((-10.0)), 0); !t91787 ? Value(t91787) : element(G.ROWS_86, i_44988); })) ? element(element(G.ROWS_86, i_44988), 0.0) : i_44988);
}
// zone 4313
Value w6496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45350 = c[0]; Value f3_45351 = c[1]; Value t_45352 = c[2]; Value r_45353 = c[3]; Value w_45354 = c[4]; Value c2_45355 = c[5]; 
(void)({ const Value t92392 = self; ({ const Value t92393[] = {get(S37_45350, NM(7), SITE(59886)), get(S37_45350, NM(8), SITE(59887)), r_45353, w_45354, c2_45355, ({ const Value t92394 = self; ({ const Value t92395[] = {S37_45350, f3_45351}; invoke(t92394, NM(1383), SITE(59888), t92395, uint32_t(2)); }); }), ({ const Value t92396 = self; ({ const Value t92397[] = {S37_45350, t_45352}; invoke(t92396, NM(1383), SITE(59889), t92397, uint32_t(2)); }); })}; invoke(t92392, NM(47), SITE(59890), t92393, uint32_t(7)); }); });
return undefined;
}
// live 4514
Value w6539(const Call& c) { Globals& G = *now_; (void)c;     Value p_45540 = c[0]; Value S37_45541 = c[1]; Value D9_45542 = c[2]; Value v_45543 = c[3]; 
(void)({ const Value t92707 = p_45540; ({ const Value t92708[] = {Value(0.0), Value(0.0), ({ const Value t92709 = p_45540; ({ const Value t92710[] = {S37_45541, get(v_45543, NM(0), SITE(60114))}; invoke(t92709, NM(1383), SITE(60115), t92710, uint32_t(2)); }); }), TX(5171), Value(88.0), Value(6.0), TX(5782), Value(16.0)}; invoke(t92707, NM(549), SITE(60116), t92708, uint32_t(8)); }); });
(void)({ const Value t92711 = p_45540; ({ const Value t92712[] = {Value(0.0), Value(0.0), Value(9.0), TX(5783)}; invoke(t92711, NM(231), SITE(60117), t92712, uint32_t(4)); }); });
(void)({ const Value t92713 = p_45540; ({ const Value t92714[] = {get(v_45543, NM(35), SITE(60118)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t92715 = v_45543; ({ const Value t92716[] = {TX(1568), TX(5780)}; invoke(t92715, NM(239), SITE(60119), t92716, uint32_t(2)); }); }), G.DIN_127}; invoke(t92713, NM(2503), SITE(60120), t92714, uint32_t(6)); }); });
(void)({ const Value t92717[] = {p_45540, get(v_45543, NM(897), SITE(60121)), Value(0.0), Value(72.0), Value(24.0), TX(1568), Value(54.0)}; call(G.num2_133, undefined, t92717, uint32_t(7)); });
(void)({ const Value t92718 = p_45540; ({ const Value t92719[] = {get(v_45543, NM(2512), SITE(60122)), Value(0.0), Value(90.0), Value(8.0), TX(5781)}; invoke(t92718, NM(37), SITE(60123), t92719, uint32_t(5)); }); });
return undefined;
}
// function 6529
Value w6724(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value b_46473 = c.fn->held_()[0]; const Value quiet4_46446 = c.fn->held_()[1]; const Value D9_46438 = c.fn->held_()[2]; const Value S37_46439 = c.fn->held_()[3];  Value k_46474 = c[0]; 
Value p_46475 = ({ const Value t95832[] = {b_46473, k_46474}; construct(G.Pen_107, t95832, uint32_t(2)); });
(void)({ const Value t95833 = get(self, NM(937), SITE(62255)); set(p_46475, NM(295), t95833, SITE(62256)); t95833; });
(void)({ const Value t95834 = quiet4_46446; set(p_46475, NM(2098), t95834, SITE(62257)); t95834; });
(void)({ const Value t95835 = get(D9_46438, NM(533), SITE(62258)); ({ const Value t95836[] = {D9_46438, p_46475, S37_46439, self}; invoke(t95835, NM(226), SITE(62259), t95836, uint32_t(4)); }); });
return undefined;
}
// icon 6957
Value w6775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_46694 = c[0]; Value x_46695 = c[1]; Value y_46696 = c[2]; Value h4_46697 = c[3]; Value c2_46698 = c[4]; 
if (((num(h4_46697) * num(get(self, NM(2547), SITE(62648)))) < 6.5)) {
return undefined;
}
(void)({ Value t96226 = get(self, NM(7), SITE(62651)); ({ const Value t96225 = ({ const Value t96224 = TX(82); set(get(self, NM(7), SITE(62649)), NM(156), t96224, SITE(62650)); t96224; }); set(t96226, NM(157), t96225, SITE(62652)); t96225; }); });
(void)({ const Value t96227 = c2_46698; set(get(self, NM(7), SITE(62653)), NM(158), t96227, SITE(62654)); t96227; });
(void)({ Value t96230 = get(self, NM(7), SITE(62656)); ({ const double t96229 = ({ double t96228 = (num(h4_46697) * 0.1); Jmax(t96228, (0.7 / num(get(self, NM(2547), SITE(62655))))); }); set(t96230, NM(162), Value(t96229), SITE(62657)); t96229; }); });
(void)({ const Value t96231 = G.icons_105; const Value t96232 = element(t96231, k_46694); ({ const Value t96233[] = {self, x_46695, y_46696, h4_46697, c2_46698, Value(({ double t96234 = (num(h4_46697) * 0.1); Jmax(t96234, (0.7 / num(get(self, NM(2547), SITE(62658))))); }))}; call(t96232, t96231, t96233, uint32_t(6)); }); });
(void)({ const Value t96235 = TX(666); set(get(self, NM(7), SITE(62659)), NM(157), t96235, SITE(62660)); t96235; });
(void)({ const Value t96236 = TX(1342); set(get(self, NM(7), SITE(62661)), NM(156), t96236, SITE(62662)); t96236; });
return undefined;
}
// constructor 9516
Value w7035(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t99006 = construct(global(NM(396), SITE(65171)), nullptr, uint32_t(0)); set(self, NM(235), t99006, SITE(65172)); t99006; });
(void)({ const double t99007 = 0.0; set(self, NM(2410), Value(t99007), SITE(65173)); t99007; });
(void)({ const double t99008 = 0.0; set(self, NM(115), Value(t99008), SITE(65174)); t99008; });
return self;
}
// colourOf 10182
Value w7070(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48089 = c[0]; 
if (!equal(Value(kindOf(f3_48089)), TX(100))) {
return ({ const Value t99201[] = {f3_48089}; call(G.parse_384, undefined, t99201, uint32_t(1)); });
}
Value q2_48090 = ({ const Value t99202 = G.KNOWN_382; ({ const Value t99203[] = {f3_48089}; invoke(t99202, NM(176), SITE(65282), t99203, uint32_t(1)); }); });
if (!truthy(q2_48090)) {
{
if (less(get(G.KNOWN_382, NM(177), SITE(65283)), Value(4000.0), 1)) {
(void)({ const Value t99204 = G.KNOWN_382; invoke(t99204, NM(178), SITE(65284), nullptr, uint32_t(0)); });
}
(void)({ const Value t99205 = G.KNOWN_382; ({ const Value t99206[] = {f3_48089, (q2_48090 = ({ const Value t99207[] = {f3_48089}; call(G.parse_384, undefined, t99207, uint32_t(1)); }))}; invoke(t99205, NM(179), SITE(65285), t99206, uint32_t(2)); }); });
}
}
return q2_48090;
}
// promenade 12766
Value w7244(const Call& c) { Globals& G = *now_; (void)c;     Value K_48983 = c[0]; Value l_48984 = c[1]; Value T4_48985 = c[2]; 
Value P14_48986 = f126(K_48983, made(SHAPE(33), {get(element(l_48984, 0.0), NM(7), SITE(66667)), get(element(l_48984, 0.0), NM(8), SITE(66668)), get(T4_48985, NM(235), SITE(66669)), ({ const Value t101260[] = {K_48983, get(T4_48985, NM(108), SITE(66670))}; call(G.matAt_511, undefined, t101260, uint32_t(2)); }), get(T4_48985, NM(239), SITE(66671)), get(T4_48985, NM(126), SITE(66672))}), undefined); double w_48987 = ({ double t101264 = ({ Value t101263 = get(({ const Value t101261 = l_48984; ({ const Value t101262[] = {Value((-1.0))}; invoke(t101261, NM(53), SITE(66673), t101262, uint32_t(1)); }); }), NM(7), SITE(66674)); (num(t101263) - num(get(element(l_48984, 0.0), NM(7), SITE(66675)))); }); (t101264 / num(get(T4_48985, NM(235), SITE(66676)))); });
(void)({ const Value t101265 = P14_48986; ({ const Value t101266[] = {({ Arr* t101267 = array(3); t101267->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_48987), Value(1.05)})})); t101267->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_48987), Value(0.6)})})); spread(t101267, ({ const Value t101268 = l_48984; ({ const Value t101269[] = {Value(function(w7246, "", 1, {l_48984, T4_48985}, 2))}; invoke(t101268, NM(16), SITE(66677), t101269, uint32_t(1)); }); })); Value{t101267}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t101265, NM(246), SITE(66678), t101266, uint32_t(3)); }); });
for (Walk t101270(l_48984); t101270.next();) { Value p_48991 = t101270.now();
{
if ((Jmod(num(get(p_48991, NM(110), SITE(66679))), 7.0) == 3.0)) {
{
double u_48992 = f7245(p_48991, l_48984, T4_48985);
(void)({ const Value t101271 = P14_48986; ({ const Value t101272[] = {listed({listed({listed({Value(u_48992), Value(0.0)}), listed({Value(u_48992), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t101271, NM(246), SITE(66680), t101272, uint32_t(3)); }); });
(void)({ const Value t101273 = P14_48986; ({ const Value t101274[] = {Value((u_48992 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t101273, NM(82), SITE(66681), t101274, uint32_t(5)); }); });
(void)({ const Value t101275 = P14_48986; ({ const Value t101276[] = {Value(u_48992), Value(4.8), Value(3.0), G.WARM4_392, Value(1.0), Value(0.4)}; invoke(t101275, NM(257), SITE(66682), t101276, uint32_t(6)); }); });
(void)({ const Value t101277 = P14_48986; ({ const Value t101278[] = {Value(u_48992), Value(4.7), Value(3.6), G.WARM4_392, Value(0.2), Value(0.4)}; invoke(t101277, NM(259), SITE(66683), t101278, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t101279 = (Jmod(num(get(p_48991, NM(110), SITE(66684))), 7.0) == 6.0); !t101279 ? Value(t101279) : Value(double(i32(num(get(T4_48985, NM(236), SITE(66685)))) & i32(1.0))); }))) {
(void)({ const Value t101280 = P14_48986; ({ const Value t101281[] = {Value(f7245(p_48991, l_48984, T4_48985)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_48991, NM(182), SITE(66686)))))), TX(82), Value(double(i32(num(({ Value t101282 = get(p_48991, NM(110), SITE(66687)); add(t101282, get(T4_48985, NM(236), SITE(66688))); }))) & i32(7.0)))}; invoke(t101280, NM(261), SITE(66689), t101281, uint32_t(5)); }); });
}
}
}
return undefined;
}
// soil 13661
double f7312(Value a3_49444, Value K_49424, Value i_49425, Value P14_49427) { 
return ({ Value t102477 = ({ const Value t102472 = get(K_49424, NM(78), SITE(67495)); ({ const Value t102473[] = {({ Value t102474 = get(i_49425, NM(77), SITE(67496)); add(t102474, Value((num(a3_49444) * num(get(P14_49427, NM(114), SITE(67497)))))); }), get(i_49425, NM(108), SITE(67498))}; invoke(t102472, NM(53), SITE(67499), t102473, uint32_t(2)); }); }); (num(t102477) - num(({ const Value t102475 = get(K_49424, NM(78), SITE(67500)); ({ const Value t102476[] = {get(i_49425, NM(77), SITE(67501)), get(i_49425, NM(108), SITE(67502))}; invoke(t102475, NM(53), SITE(67503), t102476, uint32_t(2)); }); }))); });
}
// crest2 13661
double f7313(double a3_49445, double peak3_49430, double W8_49429, double h4_49428, Value i_49425, Value K_49424, Value P14_49427) { Globals& G = *now_; 
double u2_49446 = ((a3_49445 - peak3_49430) / W8_49429);
return ((std::fabs(u2_49446) >= 1.0) ? f7312(Value(a3_49445), K_49424, i_49425, P14_49427) : ({ double t102479 = f7312(Value(a3_49445), K_49424, i_49425, P14_49427); Jmax(t102479, (((h4_49428 * Jpow((1.0 - std::fabs(u2_49446)), 1.25)) + (((34.0 * num(({ const Value t102478[] = {get(i_49425, NM(106), SITE(67504)), Value(4.0), Value((a3_49445 / 38.0))}; call(G.noise_225, undefined, t102478, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_49446))))) * Jmin(1.0, (std::fabs(u2_49446) * 6.0)))) - 4.0)); }));
}
// function 13676
Value w7315(const Call& c) { (void)c;   const Value K_49424 = c.fn->held_()[0]; const Value i_49425 = c.fn->held_()[1]; const Value P14_49427 = c.fn->held_()[2];  Value q2_49453 = c[0]; 
return Value(({ Value t102480 = element(q2_49453, 1.0); less(t102480, Value((f7312(element(q2_49453, 0.0), K_49424, i_49425, P14_49427) + 24.0)), 1); }));
}
// bees 14303
Value w7360(const Call& c) { (void)c;     Value K_49730 = c[0]; Value q2_49731 = c[1]; Value T4_49732 = c[2]; 
const Value t103236 = K_49730; needObject(t103236); Value c2_49733 = get(t103236, NM(128), SITE(68070)); const Value t103237 = T4_49732; needObject(t103237); Value x_49734 = get(t103237, NM(7), SITE(68071)); Value y_49735 = get(t103237, NM(8), SITE(68072)); Value m3_49736 = get(t103237, NM(235), SITE(68073));
(void)({ const Value t103238 = T4_49732; ({ const Value t103239[] = {x_49734, y_49735, Value(2.0)}; invoke(t103238, NM(315), SITE(68074), t103239, uint32_t(3)); }); });
(void)({ const Value t103242 = ({ const Value t103240 = T4_49732; ({ const Value t103241[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t103240, NM(161), SITE(68075), t103241, uint32_t(1)); }); }); set(c2_49733, NM(25), t103242, SITE(68076)); t103242; });
(void)({ const Value t103243 = c2_49733; ({ const Value t103244[] = {Value((num(x_49734) - (2.0 * num(m3_49736)))), Value((num(y_49735) - (1.62 * num(m3_49736)))), Value((3.9 * num(m3_49736))), Value((1.3 * num(m3_49736)))}; invoke(t103243, NM(44), SITE(68077), t103244, uint32_t(4)); }); });
for (Walk t103245(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t103245.next();) { Value a2_49737 = t103245.now();
(void)({ const Value t103246 = c2_49733; ({ const Value t103247[] = {add(x_49734, Value((num(a2_49737) * num(m3_49736)))), Value((num(y_49735) - (0.4 * num(m3_49736)))), Value((0.13 * num(m3_49736))), Value((0.4 * num(m3_49736)))}; invoke(t103246, NM(44), SITE(68078), t103247, uint32_t(4)); }); });
}
{ double b_49738 = 0.0;
for (; (b_49738 < 2.0); (b_49738 = (b_49738 + 1.0))) {
{ double e_49739 = 0.0;
for (; (e_49739 < 6.0); (e_49739 = (e_49739 + 1.0))) {
{
(void)({ const Value t103258 = ({ const Value t103250 = T4_49732; ({ const Value t103251[] = {({ Value t103257 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(114.0), Value(133.0), Value(90.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t103257, ({ double t103256 = Jmod(num(({ double t103253 = ({ double t103252 = (e_49739 * 3.0); (t103252 + (b_49738 * 2.0)); }); add(Value(t103253), get(q2_49731, NM(110), SITE(68079))); })), 5.0); (t103256 + ((Jmod(num(({ double t103255 = ({ double t103254 = (e_49739 * 3.0); (t103254 + (b_49738 * 2.0)); }); add(Value(t103255), get(q2_49731, NM(110), SITE(68080))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t103250, NM(161), SITE(68081), t103251, uint32_t(1)); }); }); set(c2_49733, NM(25), t103258, SITE(68082)); t103258; });
(void)({ const Value t103259 = get(T4_49732, NM(239), SITE(68083)); set(c2_49733, NM(158), t103259, SITE(68084)); t103259; });
(void)({ const double t103260 = 0.7; set(c2_49733, NM(162), Value(t103260), SITE(68085)); t103260; });
(void)({ const Value t103261 = c2_49733; invoke(t103261, NM(159), SITE(68086), nullptr, uint32_t(0)); });
(void)({ const Value t103262 = c2_49733; ({ const Value t103263[] = {add(x_49734, Value((((e_49739 - 3.0) * 0.62) * num(m3_49736)))), Value((num(y_49735) - ((0.95 + (b_49738 * 0.62)) * num(m3_49736)))), Value((0.58 * num(m3_49736))), Value((0.56 * num(m3_49736)))}; invoke(t103262, NM(214), SITE(68087), t103263, uint32_t(4)); }); });
(void)({ const Value t103264 = c2_49733; invoke(t103264, NM(161), SITE(68088), nullptr, uint32_t(0)); });
(void)({ const Value t103265 = c2_49733; invoke(t103265, NM(163), SITE(68089), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t103268 = ({ const Value t103266 = T4_49732; ({ const Value t103267[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t103266, NM(161), SITE(68090), t103267, uint32_t(1)); }); }); set(c2_49733, NM(25), t103268, SITE(68091)); t103268; });
(void)({ const Value t103269 = c2_49733; invoke(t103269, NM(159), SITE(68092), nullptr, uint32_t(0)); });
(void)({ const Value t103270 = c2_49733; ({ const Value t103271[] = {Value((num(x_49734) - (2.25 * num(m3_49736)))), Value((num(y_49735) - (1.56 * num(m3_49736))))}; invoke(t103270, NM(166), SITE(68093), t103271, uint32_t(2)); }); });
(void)({ const Value t103272 = c2_49733; ({ const Value t103273[] = {add(x_49734, Value((2.15 * num(m3_49736)))), Value((num(y_49735) - (1.56 * num(m3_49736))))}; invoke(t103272, NM(165), SITE(68094), t103273, uint32_t(2)); }); });
(void)({ const Value t103274 = c2_49733; ({ const Value t103275[] = {add(x_49734, Value((1.95 * num(m3_49736)))), Value((num(y_49735) - (1.86 * num(m3_49736))))}; invoke(t103274, NM(165), SITE(68095), t103275, uint32_t(2)); }); });
(void)({ const Value t103276 = c2_49733; ({ const Value t103277[] = {Value((num(x_49734) - (2.05 * num(m3_49736)))), Value((num(y_49735) - (1.86 * num(m3_49736))))}; invoke(t103276, NM(165), SITE(68096), t103277, uint32_t(2)); }); });
(void)({ const Value t103278 = c2_49733; invoke(t103278, NM(164), SITE(68097), nullptr, uint32_t(0)); });
(void)({ const Value t103279 = c2_49733; invoke(t103279, NM(161), SITE(68098), nullptr, uint32_t(0)); });
(void)({ const Value t103280 = c2_49733; invoke(t103280, NM(163), SITE(68099), nullptr, uint32_t(0)); });
(void)({ const Value t103281 = K_49730; ({ const Value t103282[] = {add(get(q2_49731, NM(77), SITE(68100)), Value(2.9)), get(q2_49731, NM(108), SITE(68101)), made(SHAPE(1251), {TX(6531), TX(6531), Value(2.0), TX(6531), TX(625), Value((-1.0))})}; invoke(t103281, NM(125), SITE(68102), t103282, uint32_t(3)); }); });
return undefined;
}
// alphorn 14458
Value w7366(const Call& c) { (void)c;     Value K_49804 = c[0]; Value q2_49805 = c[1]; Value T4_49806 = c[2]; 
const Value t103526 = K_49804; needObject(t103526); Value c2_49807 = get(t103526, NM(128), SITE(68284)); const Value t103527 = T4_49806; needObject(t103527); Value m3_49808 = get(t103527, NM(235), SITE(68285));
{ double j_49809 = 0.0;
for (; (j_49809 < 3.0); (j_49809 = (j_49809 + 1.0))) {
{
double X_49810 = (num(({ Value t103529 = get(q2_49805, NM(77), SITE(68286)); add(t103529, Value((j_49809 * 4.6))); })) - 4.0); const Value t103532 = listOf(({ const Value t103530 = T4_49806; ({ const Value t103531[] = {Value(X_49810)}; invoke(t103530, NM(53), SITE(68287), t103531, uint32_t(1)); }); })); Value x_49811 = element(t103532, 0.0); Value y_49812 = element(t103532, 1.0);
(void)({ const Value t103533 = K_49804; ({ const Value t103534[] = {Value(X_49810), get(q2_49805, NM(108), SITE(68288)), made(SHAPE(1254), {TX(6535), TX(971), Value(2.0), TX(971), TX(623), Value(1.0)})}; invoke(t103533, NM(125), SITE(68289), t103534, uint32_t(3)); }); });
(void)({ const Value t103537 = ({ const Value t103535 = T4_49806; ({ const Value t103536[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t103535, NM(161), SITE(68290), t103536, uint32_t(1)); }); }); set(c2_49807, NM(158), t103537, SITE(68291)); t103537; });
(void)({ const Value t103538 = TX(82); set(c2_49807, NM(157), t103538, SITE(68292)); t103538; });
(void)({ const double t103539 = Jmax(1.2, (0.09 * num(m3_49808))); set(c2_49807, NM(162), Value(t103539), SITE(68293)); t103539; });
(void)({ const Value t103540 = c2_49807; invoke(t103540, NM(159), SITE(68294), nullptr, uint32_t(0)); });
(void)({ const Value t103541 = c2_49807; ({ const Value t103542[] = {add(x_49811, Value((0.2 * num(m3_49808)))), Value((num(y_49812) - (1.48 * num(m3_49808))))}; invoke(t103541, NM(166), SITE(68295), t103542, uint32_t(2)); }); });
(void)({ const Value t103543 = c2_49807; ({ const Value t103544[] = {add(x_49811, Value((2.9 * num(m3_49808)))), Value((num(y_49812) - (0.2 * num(m3_49808))))}; invoke(t103543, NM(165), SITE(68296), t103544, uint32_t(2)); }); });
(void)({ const Value t103545 = c2_49807; invoke(t103545, NM(163), SITE(68297), nullptr, uint32_t(0)); });
(void)({ const double t103546 = Jmax(1.8, (0.2 * num(m3_49808))); set(c2_49807, NM(162), Value(t103546), SITE(68298)); t103546; });
(void)({ const Value t103547 = c2_49807; invoke(t103547, NM(159), SITE(68299), nullptr, uint32_t(0)); });
(void)({ const Value t103548 = c2_49807; ({ const Value t103549[] = {add(x_49811, Value((2.5 * num(m3_49808)))), Value((num(y_49812) - (0.32 * num(m3_49808))))}; invoke(t103548, NM(166), SITE(68300), t103549, uint32_t(2)); }); });
(void)({ const Value t103550 = c2_49807; ({ const Value t103551[] = {add(x_49811, Value((3.1 * num(m3_49808)))), y_49812, add(x_49811, Value((3.4 * num(m3_49808)))), Value((num(y_49812) - (0.42 * num(m3_49808))))}; invoke(t103550, NM(212), SITE(68301), t103551, uint32_t(4)); }); });
(void)({ const Value t103552 = c2_49807; invoke(t103552, NM(163), SITE(68302), nullptr, uint32_t(0)); });
(void)({ const Value t103553 = TX(666); set(c2_49807, NM(157), t103553, SITE(68303)); t103553; });
}
} }
(void)({ double t103555 = ({ Value t103554 = get(T4_49806, NM(7), SITE(68304)); (num(t103554) - (7.0 * num(m3_49808))); }); Value t103556 = get(T4_49806, NM(8), SITE(68305)); f230(K_49804, Value(t103555), t103556, m3_49808, 5.0, get(q2_49805, NM(110), SITE(68306))); });
return undefined;
}
// function 17128
Value w7547(const Call& c) { Globals& G = *now_; (void)c;   const Value world_51176 = c.fn->held_()[0];  Value X_51185 = c[0]; 
Value t2_51186 = ({ const Value t107465 = world_51176; ({ const Value t107466[] = {X_51185}; invoke(t107465, NM(87), SITE(70779), t107466, uint32_t(1)); }); });
return (truthy(({ const Value t107473 = ({ Value t107469; t107469 = ({ const Value t107470 = get(t2_51186, NM(90), SITE(70780)); if (t107470.none()) goto L107468; get(t107470, NM(99), SITE(70781)); }); L107468: t107469; }); truthy(t107473) ? t107473 : ({ const Value t107471 = regex(TX(52), ""); ({ const Value t107472[] = {get(t2_51186, NM(89), SITE(70782))}; invoke(t107471, NM(210), SITE(70783), t107472, uint32_t(1)); }); }); })) ? ({ const Value t107467[] = {world_51176, X_51185, Value(0.0)}; call(G.lookOf2_607, undefined, t107467, uint32_t(3)); }) : null);
}
// gate 17233
Value w7551(const Call& c) { Globals& G = *now_; (void)c;     Value K_51196 = c[0]; Value X_51197 = c[1]; Value z_51198 = c[2]; Value m3_51199 = c[3]; Value h4_51200 = c[4]; 
Value P14_51201 = f126(K_51196, made(SHAPE(33), {({ const Value t107525 = K_51196; ({ const Value t107526[] = {X_51197, z_51198}; invoke(t107525, NM(296), SITE(70826), t107526, uint32_t(2)); }); }), add(({ const Value t107527 = K_51196; ({ const Value t107528[] = {({ const Value t107529 = get(K_51196, NM(119), SITE(70827)); ({ const Value t107530[] = {add(X_51197, Value(20.0))}; invoke(t107529, NM(40), SITE(70828), t107530, uint32_t(1)); }); }), z_51198}; invoke(t107527, NM(297), SITE(70829), t107528, uint32_t(2)); }); }), Value(2.0)), m3_51199, ({ const Value t107531[] = {K_51196}; call(G.near_462, undefined, t107531, uint32_t(1)); }), get(K_51196, NM(239), SITE(70830)), Value(function(w7552, "r", 1, {h4_51200}, 2))}), undefined); Value s2_51202 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t107532 = P14_51201; ({ const Value t107533[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_51202}; invoke(t107532, NM(82), SITE(70831), t107533, uint32_t(5)); }); });
(void)({ const Value t107534 = P14_51201; ({ const Value t107535[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t107536 = P14_51201; ({ const Value t107537[] = {G.TILE_396}; invoke(t107536, NM(249), SITE(70832), t107537, uint32_t(1)); }); })}; invoke(t107534, NM(245), SITE(70833), t107535, uint32_t(2)); }); });
(void)({ const Value t107538 = P14_51201; ({ const Value t107539[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1274), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t107538, NM(254), SITE(70834), t107539, uint32_t(10)); }); });
for (Walk t107540(listed({Value((-7.0)), Value(45.6)})); t107540.next();) { Value a2_51204 = t107540.now();
{
(void)({ const Value t107541 = P14_51201; ({ const Value t107542[] = {a2_51204, Value((-0.3)), Value(5.0), Value(9.4), s2_51202}; invoke(t107541, NM(255), SITE(70835), t107542, uint32_t(5)); }); });
(void)({ const Value t107543 = P14_51201; ({ const Value t107544[] = {listed({listed({Value((num(a2_51204) - 0.5)), Value(9.0)}), listed({add(a2_51204, Value(2.5)), Value(14.0)}), listed({add(a2_51204, Value(5.5)), Value(9.0)})}), ({ const Value t107545 = P14_51201; ({ const Value t107546[] = {G.TILE_396}; invoke(t107545, NM(249), SITE(70836), t107546, uint32_t(1)); }); })}; invoke(t107543, NM(245), SITE(70837), t107544, uint32_t(2)); }); });
(void)({ const Value t107547 = P14_51201; ({ const Value t107548[] = {add(a2_51204, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1274), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t107547, NM(254), SITE(70838), t107548, uint32_t(10)); }); });
}
}
(void)({ const Value t107549 = P14_51201; ({ const Value t107550[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_51202}; invoke(t107549, NM(82), SITE(70839), t107550, uint32_t(5)); }); });
(void)({ const Value t107551 = P14_51201; ({ const Value t107552[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t107551, NM(252), SITE(70840), t107552, uint32_t(3)); }); });
(void)({ const Value t107553 = P14_51201; ({ const Value t107554[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t107553, NM(246), SITE(70841), t107554, uint32_t(3)); }); });
(void)({ const Value t107555 = P14_51201; ({ const Value t107556[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t107555, NM(254), SITE(70842), t107556, uint32_t(9)); }); });
(void)({ const Value t107557 = P14_51201; ({ const Value t107558[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t107559 = P14_51201; ({ const Value t107560[] = {G.TILE_396}; invoke(t107559, NM(249), SITE(70843), t107560, uint32_t(1)); }); })}; invoke(t107557, NM(245), SITE(70844), t107558, uint32_t(2)); }); });
(void)({ const Value t107561 = P14_51201; ({ const Value t107562[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t107561, NM(82), SITE(70845), t107562, uint32_t(5)); }); });
(void)({ const Value t107563 = P14_51201; ({ const Value t107564[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t107563, NM(245), SITE(70846), t107564, uint32_t(2)); }); });
(void)({ const Value t107565 = P14_51201; ({ const Value t107566[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t107565, NM(231), SITE(70847), t107566, uint32_t(4)); }); });
(void)({ const Value t107567 = P14_51201; ({ const Value t107568[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_51199))))}; invoke(t107567, NM(246), SITE(70848), t107568, uint32_t(3)); }); });
return undefined;
}
// pt 18301
Value f7639(double a2_51612, Value o_51613, Value T4_51600, Value X_51602, Value d_51603, Value K_51598, Value P14_51606) { 
const Value t108521 = listOf(({ const Value t108518 = T4_51600; ({ const Value t108519[] = {Value(({ double t108520 = (num(X_51602) - (num(d_51603) * 3.8)); (t108520 + (a2_51612 * num(d_51603))); }))}; invoke(t108518, NM(53), SITE(71478), t108519, uint32_t(1)); }); })); Value x12_51614 = element(t108521, 0.0); Value y12_51615 = element(t108521, 1.0);
(void)({ const Value t108522 = K_51598; ({ const Value t108523[] = {get(P14_51606, NM(128), SITE(71479)), x12_51614, Value((num(y12_51615) - (0.62 * num(get(T4_51600, NM(235), SITE(71480)))))), get(T4_51600, NM(235), SITE(71481)), ({ Obj* t108524 = object(9); copyInto(t108524, o_51613); t108524->put(NM(130), ({ const Value t108525 = T4_51600; ({ const Value t108526[] = {get(o_51613, NM(128), SITE(71482))}; invoke(t108525, NM(161), SITE(71483), t108526, uint32_t(1)); }); })); t108524->put(NM(131), ({ const Value t108527 = T4_51600; ({ const Value t108528[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t108527, NM(161), SITE(71484), t108528, uint32_t(1)); }); })); t108524->put(NM(133), ({ const Value t108529 = T4_51600; ({ const Value t108530[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t108529, NM(161), SITE(71485), t108530, uint32_t(1)); }); })); t108524->put(NM(144), ({ const Value t108531 = T4_51600; ({ const Value t108532[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t108531, NM(161), SITE(71486), t108532, uint32_t(1)); }); })); t108524->put(NM(113), TX(866)); t108524->put(NM(114), d_51603); t108524->put(NM(48), get(T4_51600, NM(239), SITE(71487))); t108524->put(NM(123), get(K_51598, NM(123), SITE(71488))); Value{t108524}; })}; invoke(t108522, NM(1483), SITE(71489), t108523, uint32_t(5)); }); });
return undefined;
}
// bordertower 18540
Value w7659(const Call& c) { Globals& G = *now_; (void)c;     Value K_51744 = c[0]; Value q2_51745 = c[1]; Value T4_51746 = c[2]; 
Value P14_51747 = f126(K_51744, T4_51746, undefined);
(void)({ const Value t108980 = P14_51747; ({ const Value t108981[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t108980, NM(82), SITE(71777), t108981, uint32_t(5)); }); });
(void)({ const Value t108982 = P14_51747; ({ const Value t108983[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t108982, NM(82), SITE(71778), t108983, uint32_t(5)); }); });
(void)({ const Value t108984 = P14_51747; ({ const Value t108985[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_51745, NM(110), SITE(71779))}; invoke(t108984, NM(254), SITE(71780), t108985, uint32_t(9)); }); });
(void)({ const Value t108986 = P14_51747; ({ const Value t108987[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t108986, NM(82), SITE(71781), t108987, uint32_t(5)); }); });
(void)({ const Value t108988 = P14_51747; ({ const Value t108989[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_51745, NM(110), SITE(71782)), Value(1.0))}; invoke(t108988, NM(254), SITE(71783), t108989, uint32_t(9)); }); });
Value l_51748 = Value(array());
{ double e_51749 = 0.0;
for (; (e_51749 < 9.0); (e_51749 = (e_51749 + 1.0))) {
(void)({ const Value t108991 = l_51748; ({ const Value t108992[] = {listed({listed({Value((3.0 + (e_51749 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_51749 * 1.6))), Value(2.7)})})}; invoke(t108991, NM(2), SITE(71784), t108992, uint32_t(1)); }); });
} }
for (Walk t108993(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t108993.next();) { Value b_51750 = t108993.now();
(void)({ const Value t108994 = l_51748; ({ const Value t108995[] = {listed({listed({Value(3.0), b_51750}), listed({Value(15.8), b_51750})})}; invoke(t108994, NM(2), SITE(71785), t108995, uint32_t(1)); }); });
}
(void)({ const Value t108996 = P14_51747; ({ const Value t108997[] = {l_51748, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t108996, NM(246), SITE(71786), t108997, uint32_t(3)); }); });
if (truthy(({ const Value t108998[] = {K_51744}; call(G.out_640, undefined, t108998, uint32_t(1)); }))) {
{
(void)({ const Value t108999[] = {K_51744, q2_51745, Value((-3.0)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one2_642, undefined, t108999, uint32_t(4)); });
(void)({ const Value t109000[] = {K_51744, q2_51745, Value((-4.0)), made(SHAPE(183), {Value(1.0)}), Value(1.0)}; call(G.one2_642, undefined, t109000, uint32_t(5)); });
}
}
return undefined;
}
// scots 18609
Value w7669(const Call& c) { (void)c;     Value set7_51791 = c[0]; Value h4_51792 = c[1]; 
return ({ const Value t109062[] = {Value(6.0), Value(function(w7670, "", 1, {h4_51792}, 2))}; call(set7_51791, undefined, t109062, uint32_t(2)); });
}
// glazed 19828
Value w7699(const Call& c) { (void)c;     Value q2_51856 = c[0]; 
return ({ const Value t109119 = ({ const Value t109117 = get(q2_51856, NM(96), SITE(71823)); !truthy(t109117) ? t109117 : Value(!truthy(get(q2_51856, NM(276), SITE(71824)))); }); !truthy(t109119) ? t109119 : ({ const Value t109118 = get(q2_51856, NM(236), SITE(71825)); truthy(t109118) ? t109118 : get(q2_51856, NM(541), SITE(71826)); }); });
}
// function 20942
Value w7750(const Call& c) { (void)c;   const Value s2_52022 = c.fn->held_()[0]; const Value T4_52021 = c.fn->held_()[1]; const Value me_52023 = c.fn->held_()[2];  Value o2_52026 = c[0]; 
return Value(((((((less(get(o2_52026, NM(114), SITE(72195)), Value(0.0), 1) && !truthy(get(o2_52026, NM(523), SITE(72196)))) && !truthy(get(o2_52026, NM(575), SITE(72197)))) && !truthy(get(o2_52026, NM(2695), SITE(72198)))) && ({ Value t109579 = get(o2_52026, NM(77), SITE(72199)); less(t109579, add(s2_52022, Value(3.0)), 1); })) && ({ double t109580 = (num(get(o2_52026, NM(77), SITE(72200))) - num(s2_52022)); (t109580 < (70.0 + (Jmax(0.0, num(get(T4_52021, NM(167), SITE(72201)))) * 1.6))); })) && (std::fabs((num(get(o2_52026, NM(53), SITE(72202))) - num(me_52023))) < 0.6)));
}
// function 20990
Value w7759(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_52053 = c[0]; 
return ({ const Value t109631 = self; ({ const Value t109632[] = {q2_52053, Value(G.TAP_747), TX(6650)}; invoke(t109631, NM(2679), SITE(72266), t109632, uint32_t(3)); }); });
}
// near13 23325
bool f7968(Value s2_53184, Value v_53185, Value len2_53186, Value o_53178, double t_53182) { 
double d_53187 = ({ double t112607 = ({ double t112606 = (num(s2_53184) - num(get(o_53178, NM(77), SITE(75401)))); (t112606 * num(get(o_53178, NM(114), SITE(75402)))); }); (t112607 - (num(add(len2_53186, get(o_53178, NM(58), SITE(75403)))) / 2.0)); });
return ((d_53187 > 0.0) && (d_53187 < (num(add(get(o_53178, NM(167), SITE(75404)), v_53185)) * t_53182)));
}
// open 29228
Value w8255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54280 = c[0]; Value side7_54281 = c[1]; 
for (Walk t115494(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t115494.next();) { Value d_54282 = t115494.now();
if (truthy(({ const Value t115495 = self; ({ const Value t115496[] = {Value(std::floor(({ Value t115497 = add(X_54280, d_54282); (num(t115497) / G.STEP3_973); }))), side7_54281}; invoke(t115495, NM(101), SITE(78097), t115496, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t115498 = self; ({ const Value t115499[] = {X_54280, side7_54281, Value(10.0)}; invoke(t115498, NM(382), SITE(78098), t115499, uint32_t(3)); }); })) || equal(({ const Value t115500 = self; ({ const Value t115501[] = {X_54280, side7_54281, Value(10.0)}; invoke(t115500, NM(382), SITE(78099), t115501, uint32_t(3)); }); }), TX(52))));
}
// function 29621
Value w8321(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_54471 = c[0]; 
return Value(!truthy(({ const Value t115900 = ({ const Value t115899 = get(self, NM(871), SITE(78416)); invoke(t115899, NM(270), SITE(78417), nullptr, uint32_t(0)); }); ({ const Value t115901[] = {Value(function(w8322, "", 1, {q2_54471}, 2))}; invoke(t115900, NM(55), SITE(78418), t115901, uint32_t(1)); }); })));
}
// function 30548
Value w8383(const Call& c) { (void)c;   const Value i_54675 = c.fn->held_()[0];  Value g2_54686 = c[0]; 
return Value((equal(get(g2_54686, NM(519), SITE(79135)), TX(1108)) && (std::fabs(({ Value t116817 = get(g2_54686, NM(77), SITE(79136)); (num(t116817) - num(get(i_54675, NM(77), SITE(79137)))); })) < 60.0)));
}
// function 30664
Value w8389(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_54695 = c.fn->held_()[0]; const Value i_54696 = c.fn->held_()[1]; Box* r_54746 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_54748 = c[0]; 
return ({ const Value t117182 = ({ const Value t117178 = ({ const Value t117177 = ({ const bool t117176 = ((!equal(q3_54748, g_54695) && !truthy(get(q3_54748, NM(2819), SITE(79555)))) && !truthy(get(q3_54748, NM(363), SITE(79556)))); !t117176 ? Value(t117176) : ({ const bool t117175 = less(get(q3_54748, NM(122), SITE(79557)), Value(0.0), 0); t117175 ? Value(t117175) : get(q3_54748, NM(926), SITE(79558)); }); }); !truthy(t117177) ? t117177 : Value((std::fabs(num(get(q3_54748, NM(167), SITE(79559)))) < 0.1)); }); !truthy(t117178) ? t117178 : Value(!less(get(q3_54748, NM(533), SITE(79560)), Value(0.0), 1)); }); !truthy(t117182) ? t117182 : Value(({ Value t117181 = get(q3_54748, NM(82), SITE(79561)); f755(t117181, ({ const Value t117179 = self; ({ const Value t117180[] = {g_54695, i_54696, add(r_54746->v, Value(0.5))}; invoke(t117179, NM(552), SITE(79562), t117180, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// rear 30772
Value w8396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54777 = c[0]; Value i_54778 = c[1]; Value m3_54779 = c[2]; 
double x_54780 = ({ Value t117218 = get(g_54777, NM(77), SITE(79602)); (num(t117218) - (({ double t117217 = std::cos(num(get(g_54777, NM(599), SITE(79603)))); (t117217 * num(add(get(g_54777, NM(58), SITE(79604)), m3_54779))); }) / 2.0)); }); Value y_54781 = ({ const Value t117219[] = {Value((x_54780 - num(get(i_54778, NM(77), SITE(79605))))), Value(({ Value t117221 = get(g_54777, NM(852), SITE(79606)); (num(t117221) - (({ double t117220 = std::sin(num(get(g_54777, NM(599), SITE(79607)))); (t117220 * num(add(get(g_54777, NM(58), SITE(79608)), m3_54779))); }) / 2.0)); }))}; call(G.lat_1005, undefined, t117219, uint32_t(2)); });
return ({ const Value t117222[] = {Value(x_54780), y_54781, m3_54779, ({ const Value t117223[] = {g_54777}; call(G.width_1011, undefined, t117223, uint32_t(1)); }), get(g_54777, NM(599), SITE(79609))}; call(G.box3_1012, undefined, t117222, uint32_t(5)); });
}
// function 35402
static Sleeper g8487(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_55034 = c.fn->held_()[0]; const Value c2_55035 = c.fn->held_()[1];  
while ((!truthy(get(a2_55034, NM(926), SITE(80383))) && !truthy(get(a2_55034, NM(950), SITE(80384))))) {
{
(void)({ const Value t118256 = ({ Value t118255 = get(a2_55034, NM(7), SITE(80385)); add(t118255, Value((num(get(a2_55034, NM(114), SITE(80386))) * 0.5))); }); set(c2_55035, NM(7), t118256, SITE(80387)); t118256; });
(void)({ const Value t118257 = get(a2_55034, NM(114), SITE(80388)); set(c2_55035, NM(114), t118257, SITE(80389)); t118257; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w8487(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8487(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35472
static Sleeper g8491(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55052 = c[0]; 
Value o_55053 = ({ const Value t118378 = S37_55052; ({ const Value t118379[] = {TX(684), ({ const Value t118380 = S37_55052; ({ const Value t118381[] = {TX(12), TX(9)}; invoke(t118380, NM(917), SITE(80477), t118381, uint32_t(2)); }); })}; invoke(t118378, NM(918), SITE(80478), t118379, uint32_t(2)); }); }); Value k_55054 = ({ const Value t118382[] = {S37_55052}; call(G.breed_1128, undefined, t118382, uint32_t(1)); }); Value d_55055 = ({ const Value t118383 = S37_55052; ({ const Value t118384[] = {k_55054, o_55053}; invoke(t118383, NM(919), SITE(80479), t118384, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118385 = o_55053; ({ const Value t118386[] = {Value(({ Value t118387 = get(S37_55052, NM(7), SITE(80480)); (num(t118387) - num(get(o_55053, NM(114), SITE(80481)))); })), get(S37_55052, NM(108), SITE(80482))}; invoke(t118385, NM(916), SITE(80483), t118386, uint32_t(2)); }); })});
(void)({ const Value t118388 = TX(60); set(o_55053, NM(113), t118388, SITE(80484)); t118388; });
(void)(co_await Each{({ const Value t118389[] = {S37_55052, d_55055, ({ const Value t118390 = S37_55052; ({ const Value t118391[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t118390, NM(917), SITE(80485), t118391, uint32_t(3)); }); })}; call(G.sniff_6067, undefined, t118389, uint32_t(3)); })});
(void)({ const double t118392 = (-num(get(d_55055, NM(114), SITE(80486)))); set(d_55055, NM(114), Value(t118392), SITE(80487)); t118392; });
Value p_55056 = (co_await Each{({ const Value t118393[] = {S37_55052, d_55055, Value((truthy(({ const Value t118394 = G.SMALL2_1127; ({ const Value t118395[] = {k_55054}; invoke(t118394, NM(57), SITE(80488), t118395, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_6069, undefined, t118393, uint32_t(3)); })});
(void)({ const Value t118396 = TX(61); set(o_55053, NM(113), t118396, SITE(80489)); t118396; });
if (!truthy((co_await Each{({ const Value t118397[] = {S37_55052, o_55053, p_55056, ({ const Value t118398 = S37_55052; ({ const Value t118399[] = {Value(0.72)}; invoke(t118398, NM(221), SITE(80490), t118399, uint32_t(1)); }); })}; call(G.pickup_6070, undefined, t118397, uint32_t(4)); })}))) {
{
Value w_55057 = ({ const Value t118400 = S37_55052; ({ const Value t118401[] = {({ const Value t118402 = S37_55052; ({ const Value t118403[] = {TX(671), TX(39), TX(907)}; invoke(t118402, NM(917), SITE(80491), t118403, uint32_t(3)); }); }), ({ const Value t118404 = S37_55052; ({ const Value t118405[] = {TX(12), TX(9)}; invoke(t118404, NM(917), SITE(80492), t118405, uint32_t(2)); }); })}; invoke(t118400, NM(918), SITE(80493), t118401, uint32_t(2)); }); });
(void)({ const Value t118406 = S37_55052; ({ const Value t118407[] = {({ const Value t118408 = o_55053; invoke(t118408, NM(922), SITE(80494), nullptr, uint32_t(0)); })}; invoke(t118406, NM(317), SITE(80495), t118407, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118409 = w_55057; ({ const Value t118410[] = {add(get(S37_55052, NM(7), SITE(80496)), Value(1.4)), get(S37_55052, NM(108), SITE(80497))}; invoke(t118409, NM(916), SITE(80498), t118410, uint32_t(2)); }); })});
(void)({ const Value t118411 = w_55057; ({ const Value t118412[] = {o_55053}; invoke(t118411, NM(91), SITE(80499), t118412, uint32_t(1)); }); });
(void)({ const Value t118413 = S37_55052; ({ const Value t118414[] = {TX(1053), Value((-18.0)), w_55057}; invoke(t118413, NM(900), SITE(80500), t118414, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118415 = w_55057; ({ const Value t118416[] = {TX(923), Value(4.0)}; invoke(t118415, NM(920), SITE(80501), t118416, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118417 = w_55057; ({ const Value t118418[] = {TX(762), Value(3.0)}; invoke(t118417, NM(920), SITE(80502), t118418, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118419 = w_55057; invoke(t118419, NM(922), SITE(80503), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t118420 = o_55053; ({ const Value t118421[] = {Value((equal(get(o_55053, NM(100), SITE(80504)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t118420, NM(922), SITE(80505), t118421, uint32_t(1)); }); })});
co_return undefined;
}
Value w8491(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8491(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// x 37452
Value w8630(const Call& c) { (void)c;   const Value g_55497 = c.fn->held_()[0]; const Value L3_55498 = c.fn->held_()[1];   
return Value(({ Value t120765 = get(g_55497, NM(77), SITE(82253)); (num(t120765) - num(get(get(L3_55498, NM(927), SITE(82254)), NM(77), SITE(82255)))); }));
}
// dark 38084
Value w8743(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55857 = c[0]; 
return add(TX(1341), ({ const Value t121848 = ({ const Value t121846 = ({ const Value t121845[] = {q2_55857}; call(G.hx4_1167, undefined, t121845, uint32_t(1)); }); ({ const Value t121847[] = {Value(function(w8744, "", 1, {}, 2))}; invoke(t121846, NM(16), SITE(83273), t121847, uint32_t(1)); }); }); ({ const Value t121849[] = {TX(2)}; invoke(t121848, NM(17), SITE(83274), t121849, uint32_t(1)); }); }));
}
// pizza 46166
Value w9071(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_1531;
}
// calm 46983
Value w9211(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57851 = c[0]; Value y_57852 = c[1]; 
return ({ const Value t125687[] = {y_57852, Value(0.52), Value(0.74)}; call(G.ease_223, undefined, t125687, uint32_t(3)); });
}
// fog 47191
Value w9231(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58097 = c[0]; Value seed2_58098 = c[1]; Value ph_58099 = c[2]; 
Value s2_58100 = ({ const Value t126004[] = {seed2_58098, Value(5.0)}; call(G.hash_224, undefined, t126004, uint32_t(2)); }); Value s22_58101 = ({ const Value t126005[] = {seed2_58098, Value(6.0)}; call(G.hash_224, undefined, t126005, uint32_t(2)); });
return Value(function(w9232, "", 2, {s2_58100, ph_58099, s22_58101, W8_58097}, 2));
}
// size 47402
Value w9252(const Call& c) { (void)c;     Value q2_58288 = c[0]; 
return Value(({ Value t126214 = get(get(q2_58288, NM(672), SITE(85428)), NM(27), SITE(85429)); (num(t126214) * num(get(get(q2_58288, NM(672), SITE(85430)), NM(40), SITE(85431)))); }));
}
// function 47795
Value w9261(const Call& c) { (void)c;     const Value t126252 = listOf(c[0]); Value z_58309 = element(t126252, 0.0); Value gap3_58310 = element(t126252, 1.0); Value w_58311 = element(t126252, 2.0); 
return made(SHAPE(1529), {TX(6921), z_58309, gap3_58310, w_58311, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
}
// awning 49159
Value w9340(const Call& c) { (void)c;     Value c2_58691 = c[0]; Value r_58692 = c[1]; Value h4_58693 = c[2]; 
(void)({ const Value t127647 = c2_58691; invoke(t127647, NM(159), SITE(86849), nullptr, uint32_t(0)); });
(void)({ const Value t127648 = c2_58691; ({ const Value t127649[] = {Value((-num(r_58692))), Value(0.0)}; invoke(t127648, NM(166), SITE(86850), t127649, uint32_t(2)); }); });
(void)({ const Value t127650 = c2_58691; ({ const Value t127651[] = {Value(((-num(r_58692)) * 0.8)), h4_58693, Value(0.0), h4_58693}; invoke(t127650, NM(212), SITE(86851), t127651, uint32_t(4)); }); });
(void)({ const Value t127652 = c2_58691; ({ const Value t127653[] = {Value((num(r_58692) * 0.8)), h4_58693, r_58692, Value(0.0)}; invoke(t127652, NM(212), SITE(86852), t127653, uint32_t(4)); }); });
{ double i_58694 = 3.0;
for (; (i_58694 >= 0.0); (i_58694 = (i_58694 - 1.0))) {
{
double x_58695 = ({ double t127655 = (-num(r_58692)); (t127655 + ((i_58694 * num(r_58692)) / 2.0)); });
(void)({ const Value t127656 = c2_58691; ({ const Value t127657[] = {Value((x_58695 + (num(r_58692) / 4.0))), Value((num(h4_58693) * 0.22)), Value(x_58695), Value(0.0)}; invoke(t127656, NM(212), SITE(86853), t127657, uint32_t(4)); }); });
}
} }
(void)({ const Value t127658 = c2_58691; invoke(t127658, NM(164), SITE(86854), nullptr, uint32_t(0)); });
return undefined;
}
// function 52202
Value w9634(const Call& c) { (void)c;   const double L3_60510 = num(c.fn->held_()[0]); const Value R3_60508 = c.fn->held_()[1];  Value p2_60512 = c[0]; 
{ double a2_60513 = (-0.2);
for (; (a2_60513 < L3_60510); (void)(a2_60513 = (a2_60513 + 0.5))) {
(void)({ const Value t131926 = p2_60512; ({ const Value t131927[] = {Value(a2_60513), Value((0.3 + (num(call(R3_60508, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(7210), Value(0.0)}; invoke(t131926, NM(112), SITE(90039), t131927, uint32_t(5)); }); });
} }
(void)({ const Value t131928 = p2_60512; ({ const Value t131929[] = {Value(0.0), Value(0.0), Value(L3_60510), Value(0.42), TX(7211), Value(0.0)}; invoke(t131928, NM(126), SITE(90040), t131929, uint32_t(6)); }); });
(void)({ const Value t131930 = p2_60512; ({ const Value t131931[] = {Value(0.0), Value(0.1), Value(L3_60510), Value(0.24), TX(1697), Value(0.0)}; invoke(t131930, NM(126), SITE(90041), t131931, uint32_t(6)); }); });
(void)({ const Value t131932 = p2_60512; ({ const Value t131933[] = {Value(0.0), Value(0.16), Value(L3_60510), Value(0.03), TX(1636), Value(0.0)}; invoke(t131932, NM(126), SITE(90042), t131933, uint32_t(6)); }); });
(void)({ const Value t131934 = p2_60512; ({ const Value t131935[] = {Value((L3_60510 * 0.3)), Value(0.3), Value(function(w9635, "", 1, {}, 2))}; invoke(t131934, NM(431), SITE(90043), t131935, uint32_t(3)); }); });
(void)({ const Value t131936 = p2_60512; ({ const Value t131937[] = {Value((L3_60510 - 1.0)), Value(0.3), Value(function(w9636, "", 1, {}, 2))}; invoke(t131936, NM(431), SITE(90044), t131937, uint32_t(3)); }); });
for (Walk t131938(listed({Value(0.4), Value((L3_60510 * 0.55)), Value((L3_60510 - 0.3))})); t131938.next();) { Value a2_60517 = t131938.now();
(void)({ const Value t131939 = p2_60512; ({ const Value t131940[] = {a2_60517, Value(0.3), Value(function(w9637, "", 1, {}, 2))}; invoke(t131939, NM(431), SITE(90045), t131940, uint32_t(3)); }); });
}
return undefined;
}
// function 52848
Value w9663(const Call& c) { (void)c;     Value v_60654 = c[0]; Value i_60655 = c[1]; 
return Value(Jmin(255.0, (num(v_60654) * num(element(listed({Value(1.42), Value(1.62), Value(1.74)}), i_60655)))));
}
// function 53598
Value w9700(const Call& c) { (void)c;     Value v_60861 = c[0]; 
return Value(std::exp((-Jpow((num(v_60861) / 62.0), 1.9))));
}
// tan 54585
Value w9750(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_61086 = c.fn->held_()[0]; const Value H6_61092 = c.fn->held_()[1];  Value q2_61095 = c[0]; 
return Value(((num(({ const Value t133133 = self; ({ const Value t133134[] = {get(i_61086, NM(77), SITE(90875)), q2_61095}; invoke(t133133, NM(53), SITE(90876), t133134, uint32_t(2)); }); })) - num(H6_61092)) / num(q2_61095)));
}
// spiky 54764
Value w9768(const Call& c) { Globals& G = *now_; (void)c;     Value x_61218 = c[0]; Value y_61219 = c[1]; Value r_61220 = c[2]; Value s2_61221 = c[3]; Value t133309 = c[4]; if (t133309.undef()) t133309 = Value(9.0); Value n3_61222 = t133309; 
Value l_61223 = Value(array());
{ double i_61224 = 0.0;
for (; ({ double t133311 = i_61224; (t133311 < (num(n3_61222) * 2.0)); }); (i_61224 = (i_61224 + 1.0))) {
{
double a2_61225 = ((i_61224 / num(n3_61222)) * M_PI); double q2_61226 = (truthy(double(i32(i_61224) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t133312[] = {s2_61221, Value(i_61224)}; call(G.hash_224, undefined, t133312, uint32_t(2)); })))));
(void)({ const Value t133313 = l_61223; ({ const Value t133314[] = {listed({add(x_61218, Value(((std::cos(a2_61225) * num(r_61220)) * q2_61226))), add(y_61219, Value(((std::sin(a2_61225) * num(r_61220)) * q2_61226)))})}; invoke(t133313, NM(2), SITE(90967), t133314, uint32_t(1)); }); });
}
} }
return l_61223;
}
// lago 60502
Value w9920(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62156 = c[0]; Value X_62157 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t135799[] = {sd_62156, Value(1421.0), Value((num(X_62157) / 3400.0))}; call(G.noise_225, undefined, t135799, uint32_t(3)); })))));
}
// has 60657
Value w9956(const Call& c) { (void)c;     Value R3_62332 = c[0]; 
return get(R3_62332, NM(2972), SITE(92608));
}
// skirack 61602
Value w10050(const Call& c) { Globals& G = *now_; (void)c;     Value K_62734 = c[0]; Value q2_62735 = c[1]; Value T4_62736 = c[2]; 
if (!truthy(({ const Value t136898[] = {K_62734}; call(G.snowy3_1855, undefined, t136898, uint32_t(1)); }))) {
return undefined;
}
Value P14_62737 = f126(K_62734, T4_62736, undefined);
(void)({ const Value t136899 = P14_62737; ({ const Value t136900[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t136899, NM(246), SITE(93161), t136900, uint32_t(3)); }); });
{ double e_62738 = 0.0;
for (; (e_62738 < 11.0); (e_62738 = (e_62738 + 1.0))) {
(void)({ const Value t136902 = P14_62737; ({ const Value t136903[] = {listed({listed({listed({Value(((-2.7) + (e_62738 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_62738 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_62738 * 0.5))), Value(1.85)})})}), ({ Value t136904 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t136904, double(i32(e_62738) & i32(3.0))); }), Value(1.6)}; invoke(t136902, NM(246), SITE(93162), t136903, uint32_t(3)); }); });
} }
if (truthy(({ const Value t136905[] = {K_62734}; call(G.out4_1853, undefined, t136905, uint32_t(1)); }))) {
(void)({ const Value t136906[] = {K_62734, q2_62735, Value(4.0), made(SHAPE(1300), {Value((-1.0)), TX(628), Value(3.0), TX(6579)})}; call(G.one3_1856, undefined, t136906, uint32_t(4)); });
}
return undefined;
}
// paloverde 62250
Value w10122(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137405[] = {Value(5.0), G.paloverde_1901}; call(G.set3_1894, undefined, t137405, uint32_t(2)); });
}
// roadrunner 63338
Value w10200(const Call& c) { Globals& G = *now_; (void)c;     Value K_63484 = c[0]; Value q2_63485 = c[1]; Value T4_63486 = c[2]; 
double span7_63487 = 60.0; double u_63488 = Jmod(num(({ double t139019 = (num(get(K_63484, NM(123), SITE(94447))) * 0.08); add(Value(t139019), ({ const Value t139017 = T4_63486; ({ const Value t139018[] = {Value(1.0)}; invoke(t139017, NM(126), SITE(94448), t139018, uint32_t(1)); }); })); })), 2.0); double a2_63489 = ((u_63488 < 1.0) ? u_63488 : (2.0 - u_63488)); double s2_63490 = ({ double t139022 = (num(({ const Value t139020[] = {Value(a2_63489), Value(0.1), Value(0.38)}; call(G.ease_223, undefined, t139020, uint32_t(3)); })) * 0.5); (t139022 + (num(({ const Value t139021[] = {Value(a2_63489), Value(0.6), Value(0.9)}; call(G.ease_223, undefined, t139021, uint32_t(3)); })) * 0.5)); }); bool run9_63491 = (((a2_63489 > 0.1) && (a2_63489 < 0.38)) || ((a2_63489 > 0.6) && (a2_63489 < 0.9))); double dir_63492 = ((u_63488 < 1.0) ? 1.0 : (-1.0)); Value X_63493 = add(get(q2_63485, NM(77), SITE(94449)), Value(((s2_63490 - 0.5) * span7_63487)));
(void)({ const Value t139023 = K_63484; ({ const Value t139024[] = {TX(777), X_63493, get(q2_63485, NM(108), SITE(94450)), made(SHAPE(399), {Value(dir_63492), (run9_63491 ? Value((((s2_63490 * span7_63487) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(7470), Value(0.0)})}; invoke(t139023, NM(944), SITE(94451), t139024, uint32_t(4)); }); });
if ((run9_63491 && less(get(get(K_63484, NM(120), SITE(94452)), NM(488), SITE(94453)), Value(0.2), 0))) {
(void)({ const Value t139025 = K_63484; ({ const Value t139026[] = {Value((num(X_63493) - (dir_63492 * 0.4))), get(get(K_63484, NM(119), SITE(94454)), NM(40), SITE(94455)), get(q2_63485, NM(108), SITE(94456)), Value(dir_63492), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t139025, NM(662), SITE(94457), t139026, uint32_t(9)); }); });
}
return undefined;
}
// function 63533
Value w10225(const Call& c) { (void)c;     const Value t139518 = listOf(c[0]); Value a2_63648 = element(t139518, 0.0); Value b_63649 = element(t139518, 1.0); 
return listed({add(a2_63648, Value((num(b_63649) * 0.2))), b_63649});
}
// plot 63618
Value w10231(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63689 = c[0]; Value i_63690 = c[1]; 
double b_63691 = std::floor((num(i_63690) / 16.0)); Value l_63692 = f2436(sd_63689, b_63691); Value k_63693 = element(l_63692, (num(i_63690) - (b_63691 * 16.0))); double N8_63694 = (equal(k_63693, Value(0.0)) ? 9.0 : 4.0); Value all6_63695 = lengthOf(({ const Value t139614 = l_63692; ({ const Value t139615[] = {Value(function(w10232, "", 1, {k_63693}, 2))}; invoke(t139614, NM(52), SITE(94860), t139615, uint32_t(1)); }); }), SITE(94861)); Value o_63696 = lengthOf(({ const Value t139618 = ({ const Value t139616 = l_63692; ({ const Value t139617[] = {Value(0.0), Value((num(i_63690) - (b_63691 * 16.0)))}; invoke(t139616, NM(211), SITE(94862), t139617, uint32_t(2)); }); }); ({ const Value t139619[] = {Value(function(w10233, "", 1, {k_63693}, 2))}; invoke(t139618, NM(52), SITE(94863), t139619, uint32_t(1)); }); }), SITE(94864)); double at14_63697 = ((N8_63694 == 9.0) ? Jmod((Jmod(num(add(o_63696, Value((b_63691 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_63695, Value(1.0)) ? (1.0 + double(i32(b_63691) & i32(1.0))) : (equal(o_63696, Value((num(all6_63695) - 1.0))) ? 3.0 : Jmod(num(o_63696), 3.0))));
return made(SHAPE(1625), {element(element(G.KIND11_1936, k_63693), 0.0), element(element(G.KIND11_1936, k_63693), 1.0), Value((less(k_63693, Value(2.0), 0) ? 6.0 : ((equal(k_63693, Value(3.0)) || equal(k_63693, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at14_63697 + 0.5) / N8_63694))});
}
// room 63771
Value w10237(const Call& c) { (void)c;      
return made(SHAPE(1610), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(90)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})});
}
// function 63842
Value w10255(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_63777 = c.fn->held_()[0]; const Value r_63776 = c.fn->held_()[1];  Value X_63778 = c[0]; Value z_63779 = c[1]; Value base10_63780 = c[2]; Value k_63781 = c[3]; Value sd_63782 = c[4]; 
if (less(z_63779, Value(60.0), 0)) {
return base10_63780;
}
Value q2_63783 = ({ const Value t139796[] = {sd_63782, k_63781, Value((num(X_63778) / ((num(z_63779) * 0.3) + 200.0)))}; call(G.noise_225, undefined, t139796, uint32_t(3)); });
return (less(z_63779, Value(3000.0), 0) ? add(base10_63780, Value(({ double t139798 = (num(rough_63777) * num(q2_63783)); (t139798 * num(({ const Value t139797[] = {z_63779, Value(60.0), Value(400.0)}; call(G.ease_223, undefined, t139797, uint32_t(3)); }))); }))) : (less(z_63779, Value(5000.0), 0) ? ({ Value t139801 = add(base10_63780, Value((num(rough_63777) * num(q2_63783)))); add(t139801, Value((14.0 * num(({ const Value t139799[] = {({ const Value t139800[] = {sd_63782, add(k_63781, Value(185.0)), Value((num(X_63778) / 3400.0))}; call(G.noise_225, undefined, t139800, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_223, undefined, t139799, uint32_t(3)); }))))); }) : ({ const Value t139802[] = {X_63778, z_63779, base10_63780, k_63781, sd_63782}; call(r_63776, undefined, t139802, uint32_t(5)); })));
}
// function 66008
Value w10414(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_64432 = c.fn->held_()[0];  Value __64435 = c[0]; Value e_64436 = c[1]; 
return listed({Value(({ double t140970 = ((-26.0) + (num(e_64436) * 5.2)); (t140970 + (2.4 * num(({ const Value t140969[] = {s2_64432, e_64436}; call(G.hash_224, undefined, t140969, uint32_t(2)); })))); })), Value((9.0 + ({ double t140972 = (13.0 * num(({ const Value t140971[] = {s2_64432, e_64436, Value(1.0)}; call(G.hash_224, undefined, t140971, uint32_t(3)); }))); (t140972 * (1.0 - (std::fabs((num(e_64436) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t140973[] = {s2_64432, e_64436, Value(2.0)}; call(G.hash_224, undefined, t140973, uint32_t(3)); }))))), e_64436});
}
// function 67470
Value w10564(const Call& c) { (void)c;   const Value K_65345 = c.fn->held_()[0]; const Value q2_65346 = c.fn->held_()[1];  Value X12_65351 = c[0]; 
return ({ const Value t143482 = get(K_65345, NM(78), SITE(97184)); ({ const Value t143483[] = {X12_65351, get(q2_65346, NM(108), SITE(97185))}; invoke(t143482, NM(53), SITE(97186), t143483, uint32_t(2)); }); });
}
// boattrailer 67806
Value w10598(const Call& c) { Globals& G = *now_; (void)c;     Value K_65546 = c[0]; Value q2_65547 = c[1]; Value T4_65548 = c[2]; 
Value P14_65549 = f126(K_65546, T4_65548, undefined);
(void)({ const Value t143967[] = {K_65546, q2_65547, Value(3.6), TX(2056), Value(4.9), ({ Value t143968 = G.PAINT2_2069; element(t143968, Jmod((std::fabs(num(get(q2_65547, NM(110), SITE(97478)))) + 2.0), 7.0)); })}; call(G.lying2_2070, undefined, t143967, uint32_t(6)); });
(void)({ const Value t143969 = P14_65549; ({ const Value t143970[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P14_65549, NM(239), SITE(97479)), Value(1.6)}; invoke(t143969, NM(246), SITE(97480), t143970, uint32_t(3)); }); });
(void)({ const Value t143971 = P14_65549; ({ const Value t143972[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143971, NM(231), SITE(97481), t143972, uint32_t(4)); }); });
(void)({ const Value t143973 = P14_65549; ({ const Value t143974[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t143973, NM(245), SITE(97482), t143974, uint32_t(2)); }); });
(void)({ const Value t143975 = P14_65549; ({ const Value t143976[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T4_65548, NM(235), SITE(97483))))))}; invoke(t143975, NM(246), SITE(97484), t143976, uint32_t(3)); }); });
(void)({ const Value t143977 = P14_65549; ({ const Value t143978[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t143977, NM(245), SITE(97485), t143978, uint32_t(2)); }); });
if (truthy(({ const Value t143979[] = {K_65546}; call(G.out5_2062, undefined, t143979, uint32_t(1)); }))) {
(void)({ const Value t143980[] = {K_65546, q2_65547, Value(6.8), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.one4_2065, undefined, t143980, uint32_t(4)); });
}
return undefined;
}
// blowntire 68393
Value w10668(const Call& c) { Globals& G = *now_; (void)c;     Value K_65923 = c[0]; Value q2_65924 = c[1]; Value T4_65925 = c[2]; 
Value P14_65926 = f126(K_65923, T4_65925, undefined);
(void)({ const Value t144933[] = {K_65923, q2_65924, Value(0.0), TX(1959), Value(4.6), ({ Value t144934 = G.PAINT2_2069; element(t144934, Jmod(std::fabs(num(get(q2_65924, NM(110), SITE(98077)))), 7.0)); })}; call(G.lying2_2070, undefined, t144933, uint32_t(6)); });
(void)({ const Value t144935 = P14_65926; ({ const Value t144936[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t144935, NM(231), SITE(98078), t144936, uint32_t(4)); }); });
(void)({ const Value t144937 = P14_65926; ({ const Value t144938[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t144937, NM(246), SITE(98079), t144938, uint32_t(3)); }); });
(void)({ const Value t144939[] = {K_65923, q2_65924, Value((-2.6)), made(SHAPE(4), {TX(625), Value(1.0)})}; call(G.one4_2065, undefined, t144939, uint32_t(4)); });
(void)({ const Value t144940[] = {K_65923, q2_65924, Value(5.2), made(SHAPE(4), {TX(59), Value((-1.0))}), Value(1.0)}; call(G.one4_2065, undefined, t144940, uint32_t(5)); });
return undefined;
}
// function 68418
Value w10673(const Call& c) { Globals& G = *now_; (void)c;   const Value K_65934 = c.fn->held_()[0]; const Value i_65935 = c.fn->held_()[1]; const Value z_65936 = c.fn->held_()[2];  const Value t144952 = listOf(c[0]); Value d_65938 = element(t144952, 0.0); Value o_65939 = element(t144952, 1.0); Value e_65940 = c[1]; 
if (equal(get(o_65939, NM(113), SITE(98102)), TX(866))) {
(void)({ const Value t144953[] = {K_65934, add(get(i_65935, NM(77), SITE(98103)), d_65938), z_65936, ({ const Value t144954 = get(o_65939, NM(114), SITE(98104)); truthy(t144954) ? t144954 : Value(1.0); }), add(get(i_65935, NM(106), SITE(98105)), e_65940)}; call(G.chair_2059, undefined, t144953, uint32_t(5)); });
}
(void)({ const Value t144955 = K_65934; ({ const Value t144956[] = {add(get(i_65935, NM(77), SITE(98106)), d_65938), z_65936, ({ Obj* t144957 = object(2); copyInto(t144957, ({ const Value t144958 = K_65934; ({ const Value t144959[] = {({ Value t144960 = get(i_65935, NM(106), SITE(98107)); add(t144960, Value((num(e_65940) * 7.0))); })}; invoke(t144958, NM(353), SITE(98108), t144959, uint32_t(1)); }); })); copyInto(t144957, o_65939); Value{t144957}; })}; invoke(t144955, NM(125), SITE(98109), t144956, uint32_t(3)); }); });
return undefined;
}
// function 68682
Value w10691(const Call& c) { (void)c;     Value u_66104 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_66104)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_66104))))))});
}
// oldtower 68860
Value w10710(const Call& c) { Globals& G = *now_; (void)c;     Value K_66223 = c[0]; Value i_66224 = c[1]; Value T4_66225 = c[2]; 
Value P14_66226 = ({ const Value t145766[] = {K_66223, T4_66225}; call(G.kit4_2081, undefined, t145766, uint32_t(2)); }); double H6_66227 = 92.0; Value d_66228 = get(get(K_66223, NM(171), SITE(98574)), NM(203), SITE(98575)); Value C5_66229 = ({ Value t145768 = G.NEON2_1886; element(t145768, ({ Value t145767 = G.COLS2_1919; element(t145767, Jmod(num(get(i_66224, NM(106), SITE(98576))), 6.0)); })); });
(void)({ const Value t145769 = P14_66226; ({ const Value t145770[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H6_66227 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t145769, NM(82), SITE(98577), t145770, uint32_t(5)); }); });
(void)({ const Value t145771 = P14_66226; ({ const Value t145772[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_66224, NM(106), SITE(98578))}; invoke(t145771, NM(254), SITE(98579), t145772, uint32_t(9)); }); });
(void)({ const Value t145773 = P14_66226; ({ const Value t145774[] = {Value((-16.0)), Value((H6_66227 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t145773, NM(82), SITE(98580), t145774, uint32_t(5)); }); });
(void)({ const Value t145775[] = {K_66223, P14_66226, ({ Value t145776 = listed({TX(7887), TX(7888), TX(7889)}); element(t145776, Jmod(num(get(i_66224, NM(106), SITE(98581))), 3.0)); }), Value(0.0), Value((H6_66227 + 1.4)), Value(5.2), C5_66229}; call(G.word_2088, undefined, t145775, uint32_t(7)); });
(void)({ const Value t145777[] = {K_66223, P14_66226, listed({listed({listed({Value((-16.0)), Value((H6_66227 + 8.0))}), listed({Value(16.0), Value((H6_66227 + 8.0))})}), listed({listed({Value((-16.0)), Value((H6_66227 - 1.0))}), listed({Value(16.0), Value((H6_66227 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H6_66227 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H6_66227 - 1.0))})})}), C5_66229, Value(1.8)}; call(G.tube3_1891, undefined, t145777, uint32_t(5)); });
(void)({ const Value t145778[] = {K_66223, P14_66226, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H6_66227)}), listed({Value(15.0), Value(H6_66227)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_2086, undefined, t145778, uint32_t(5)); });
(void)({ const Value t145779 = P14_66226; ({ const Value t145780[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t145779, NM(82), SITE(98582), t145780, uint32_t(5)); }); });
{ double e_66230 = 0.0;
for (; (e_66230 < 4.0); (e_66230 = (e_66230 + 1.0))) {
(void)({ const Value t145782[] = {K_66223, P14_66226, Value((-39.0)), Value((1.6 + (e_66230 * 1.7))), Value(39.0), Value((1.6 + (e_66230 * 1.7))), Value(34.0), (truthy(double(i32(e_66230) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_2087, undefined, t145782, uint32_t(9)); });
} }
(void)({ const Value t145783 = P14_66226; ({ const Value t145784[] = {Value(0.0), Value((H6_66227 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t145783, NM(257), SITE(98583), t145784, uint32_t(5)); }); });
if (less(d_66228, Value(0.02), 1)) {
(void)({ const Value t145785 = P14_66226; ({ const Value t145786[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM4_392, Value(0.3)}; invoke(t145785, NM(259), SITE(98584), t145786, uint32_t(5)); }); });
}
return undefined;
}
// LIGHTS 69200
Value w10732(const Call& c) { (void)c;      
return Value(function(w10733, "", 1, {}, 2));
}
// far3 69744
Value w10759(const Call& c) { (void)c;     Value g_66454 = c[0]; Value l_66455 = c[1]; 
(void)({ const Value t146229 = l_66455; set(g_66454, NM(337), t146229, SITE(98860)); t146229; });
return g_66454;
}
// h4 69860
Value f10778(double n3_66589, Value s2_66585) { Globals& G = *now_; 
return ({ const Value t146405[] = {s2_66585, Value(n3_66589)}; call(G.hash_224, undefined, t146405, uint32_t(2)); });
}
// crocs 70415
Value w10881(const Call& c) { Globals& G = *now_; (void)c;     Value K_66948 = c[0]; Value q2_66949 = c[1]; Value T4_66950 = c[2]; 
Value lv_66951 = ({ const Value t146937 = ({ Value t146930; t146930 = ({ const Value t146932 = get(({ Value t146931 = get(K_66948, NM(372), SITE(99159)); element(t146931, get(K_66948, NM(373), SITE(99160))); }), NM(421), SITE(99161)); if (t146932.none()) goto L146929; get(t146932, NM(422), SITE(99162)); }); L146929: t146930; }); !t146937.none() ? t146937 : ({ Value t146934; t146934 = ({ const Value t146936 = get(({ Value t146935 = get(K_66948, NM(372), SITE(99163)); element(t146935, get(K_66948, NM(375), SITE(99164))); }), NM(421), SITE(99165)); if (t146936.none()) goto L146933; get(t146936, NM(422), SITE(99166)); }); L146933: t146934; }); });
if (equal(lv_66951, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_66952 = ({ const Value t146938[] = {T4_66950, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2159, undefined, t146938, uint32_t(4)); }); Value y_66953 = ({ const Value t146939 = K_66948; ({ const Value t146940[] = {lv_66951, get(q2_66949, NM(108), SITE(99167))}; invoke(t146939, NM(297), SITE(99168), t146940, uint32_t(2)); }); }); double m3_66954 = ({ Value t146942 = get(K_66948, NM(181), SITE(99169)); (num(t146942) / num(({ Value t146941 = get(q2_66949, NM(108), SITE(99170)); add(t146941, get(K_66948, NM(285), SITE(99171))); }))); }); Value P14_66955 = ({ const Value t146943[] = {K_66948, ({ const Value t146944 = K_66948; ({ const Value t146945[] = {get(q2_66949, NM(77), SITE(99172)), get(q2_66949, NM(108), SITE(99173))}; invoke(t146944, NM(296), SITE(99174), t146945, uint32_t(2)); }); }), y_66953, Value(m3_66954), get(T4_66950, NM(239), SITE(99175))}; call(G.pen4_1889, undefined, t146943, uint32_t(5)); }); double L3_66956 = (5.0 + (5.5 * num(n3_66952)));
(void)({ const Value t146946 = P14_66955; ({ const Value t146947[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L3_66956 * 0.4)), Value(0.34)}), listed({Value((L3_66956 * 0.8)), Value(0.16)}), listed({Value(L3_66956), Value((-0.1))})}), ({ const Value t146948 = T4_66950; ({ const Value t146949[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t146948, NM(161), SITE(99176), t146949, uint32_t(1)); }); })}; invoke(t146946, NM(245), SITE(99177), t146947, uint32_t(2)); }); });
{ double j_66957 = 0.0;
for (; less(Value(j_66957), n3_66952, 0); (j_66957 = (j_66957 + 1.0))) {
(void)({ const Value t146951 = K_66948; ({ const Value t146952[] = {TX(7949), ({ Value t146953 = add(get(q2_66949, NM(77), SITE(99178)), Value(0.4)); add(t146953, Value((j_66957 * 5.5))); }), get(q2_66949, NM(108), SITE(99179)), made(SHAPE(1732), {Value((less(({ const Value t146954 = T4_66950; ({ const Value t146955[] = {Value((8.0 + j_66957))}; invoke(t146954, NM(126), SITE(99180), t146955, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_66953) - (0.28 * m3_66954)))})}; invoke(t146951, NM(944), SITE(99181), t146952, uint32_t(4)); }); });
} }
return undefined;
}
// each 70536
Value w10901(const Call& c) { Globals& G = *now_; (void)c;     Value j_67055 = c[0]; Value r_67056 = c[1]; 
return made(SHAPE(1737), {Value((less(({ const Value t147257[] = {Value(12.0)}; call(r_67056, undefined, t147257, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t147256[] = {Value(13.0)}; call(r_67056, undefined, t147256, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t147260 = G.COATS3_2174; element(t147260, double(i32(({ Value t147259 = ({ const Value t147258[] = {Value(14.0)}; call(r_67056, undefined, t147258, uint32_t(1)); }); (num(t147259) * num(lengthOf(G.COATS3_2174, SITE(99364)))); })) | i32(0.0))); })});
}
// tyreman 70548
Value w10904(const Call& c) { Globals& G = *now_; (void)c;     Value K_67062 = c[0]; Value q2_67063 = c[1]; Value T4_67064 = c[2]; 
Value P14_67065 = ({ const Value t147274[] = {K_67062, q2_67063, T4_67064}; call(G.straight2_2158, undefined, t147274, uint32_t(3)); }); Value tyre2_67066 = ({ const Value t147275 = T4_67064; ({ const Value t147276[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t147275, NM(161), SITE(99375), t147276, uint32_t(1)); }); });
(void)({ const Value t147277[] = {K_67062, P14_67065, Value(0.0), Value(3.0), Value(2.2), ({ const Value t147278 = T4_67064; ({ const Value t147279[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t147278, NM(161), SITE(99376), t147279, uint32_t(1)); }); })}; call(G.shade4_2168, undefined, t147277, uint32_t(6)); });
{ double e_67067 = 0.0;
for (; (e_67067 < 4.0); (e_67067 = (e_67067 + 1.0))) {
{
(void)({ const Value t147281 = P14_67065; ({ const Value t147282[] = {Value(((-2.6) + (e_67067 * 0.1))), Value(({ double t147283 = (0.34 + (e_67067 * 0.0)); (t147283 + (truthy(e_67067) ? (0.3 * e_67067) : 0.0)); })), Value(0.34), tyre2_67066, Value(true)}; invoke(t147281, NM(231), SITE(99377), t147282, uint32_t(5)); }); });
}
} }
(void)({ const Value t147284 = P14_67065; ({ const Value t147285[] = {Value(2.4), Value(0.62), Value(0.62), tyre2_67066, Value(true)}; invoke(t147284, NM(231), SITE(99378), t147285, uint32_t(5)); }); });
(void)({ const Value t147286 = P14_67065; ({ const Value t147287[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t147288 = T4_67064; ({ const Value t147289[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t147288, NM(161), SITE(99379), t147289, uint32_t(1)); }); })}; invoke(t147286, NM(231), SITE(99380), t147287, uint32_t(4)); }); });
(void)({ const Value t147290 = P14_67065; ({ const Value t147291[] = {Value(2.4), Value(0.62), Value(0.2), tyre2_67066}; invoke(t147290, NM(231), SITE(99381), t147291, uint32_t(4)); }); });
{ double e_67068 = 0.0;
for (; (e_67068 < 3.0); (e_67068 = (e_67068 + 1.0))) {
(void)({ const Value t147293 = P14_67065; ({ const Value t147294[] = {Value((-1.1)), Value((e_67068 * 0.24)), Value(0.8), Value(0.22), tyre2_67066}; invoke(t147293, NM(82), SITE(99382), t147294, uint32_t(5)); }); });
} }
(void)({ const Value t147295 = P14_67065; ({ const Value t147296[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t147297 = T4_67064; ({ const Value t147298[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t147297, NM(161), SITE(99383), t147298, uint32_t(1)); }); })}; invoke(t147295, NM(82), SITE(99384), t147296, uint32_t(5)); }); });
(void)({ const Value t147299 = P14_67065; ({ const Value t147300[] = {TX(7964), Value(0.2), Value(1.06), Value(0.34), ({ const Value t147301 = K_67062; ({ const Value t147302[] = {G.BLACK9_2148, Value(0.9)}; invoke(t147301, NM(233), SITE(99385), t147302, uint32_t(2)); }); })}; invoke(t147299, NM(37), SITE(99386), t147300, uint32_t(5)); }); });
(void)({ const Value t147303 = K_67062; ({ const Value t147304[] = {add(get(q2_67063, NM(77), SITE(99387)), Value(1.45)), Value((num(get(q2_67063, NM(108), SITE(99388))) - 0.3)), ({ Obj* t147305 = object(3); copyInto(t147305, ({ const Value t147306 = K_67062; ({ const Value t147307[] = {get(q2_67063, NM(110), SITE(99389))}; invoke(t147306, NM(353), SITE(99390), t147307, uint32_t(1)); }); })); t147305->put(NM(113), TX(625)); t147305->put(NM(130), TX(6589)); Value{t147305}; })}; invoke(t147303, NM(125), SITE(99391), t147304, uint32_t(3)); }); });
if (less(({ const Value t147308 = T4_67064; ({ const Value t147309[] = {Value(4.0)}; invoke(t147308, NM(126), SITE(99392), t147309, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147310[] = {K_67062, q2_67063, made(SHAPE(1734), {({ Value t147313 = listed({TX(1287), TX(1959), TX(1051)}); element(t147313, double(i32((num(({ const Value t147311 = T4_67064; ({ const Value t147312[] = {Value(5.0)}; invoke(t147311, NM(126), SITE(99393), t147312, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_67063, NM(77), SITE(99394)), Value(6.6)), Value(5.0), TX(6561)})}; call(G.van_2172, undefined, t147310, uint32_t(3)); });
}
return undefined;
}
// function 71282
Value w10991(const Call& c) { (void)c;   const Value P14_67545 = c.fn->held_()[0]; const Value wood4_67540 = c.fn->held_()[1]; const Value T4_67539 = c.fn->held_()[2]; Box* e_67544 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t148858 = P14_67545; ({ const Value t148859[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood4_67540}; invoke(t148858, NM(82), SITE(100457), t148859, uint32_t(5)); }); });
{ double q2_67550 = 0.0;
for (; (q2_67550 < 6.0); (q2_67550 = (q2_67550 + 1.0))) {
{
Value c2_67551 = ({ const Value t148861 = T4_67539; ({ const Value t148862[] = {({ Value t148864 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(129.0), Value(154.0), Value(92.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t148864, Jmod(num(({ double t148863 = q2_67550; add(Value(t148863), e_67544->v); })), 6.0)); })}; invoke(t148861, NM(240), SITE(100458), t148862, uint32_t(1)); }); });
(void)({ const Value t148865 = P14_67545; ({ const Value t148866[] = {listed({listed({Value(((-1.8) + (q2_67550 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_67550 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_67550 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_67550 * 0.62))), Value(0.72)})}), c2_67551, Value(less(get(P14_67545, NM(235), SITE(100459)), Value(7.0), 1))}; invoke(t148865, NM(245), SITE(100460), t148866, uint32_t(3)); }); });
}
} }
return undefined;
}
// neonText2 72875
Value w11148(const Call& c) { Globals& G = *now_; (void)c;     Value K_68198 = c[0]; Value P14_68199 = c[1]; Value t_68200 = c[2]; Value a2_68201 = c[3]; Value b_68202 = c[4]; Value h4_68203 = c[5]; Value col_68204 = c[6]; Value t150768 = c[7]; if (t150768.undef()) t150768 = Value(1.0); Value on13_68205 = t150768; Value t150769 = c[8]; if (t150769.undef()) t150769 = TX(11); Value al_68206 = t150769; 
double n3_68207 = (num(get(get(K_68198, NM(171), SITE(101660)), NM(203), SITE(101661))) * num(on13_68205)); const Value t150770 = K_68198; needObject(t150770); Value c2_68208 = get(t150770, NM(128), SITE(101662));
if (((num(h4_68203) * num(get(P14_68199, NM(235), SITE(101663)))) < 3.4)) {
return undefined;
}
(void)({ const Value t150773 = ({ const Value t150771 = K_68198; ({ const Value t150772[] = {Value((num(h4_68203) * num(get(P14_68199, NM(235), SITE(101664))))), Value(700.0)}; invoke(t150771, NM(283), SITE(101665), t150772, uint32_t(2)); }); }); set(c2_68208, NM(24), t150773, SITE(101666)); t150773; });
(void)({ const Value t150774 = al_68206; set(c2_68208, NM(28), t150774, SITE(101667)); t150774; });
Value q2_68209 = ({ const Value t150775[] = {Value(n3_68207), Value(0.02), Value(0.4)}; call(G.ease_223, undefined, t150775, uint32_t(3)); });
if ((n3_68207 > 0.02)) {
{
(void)({ const Value t150778 = ({ const Value t150776 = K_68198; ({ const Value t150777[] = {col_68204, Value((0.3 * n3_68207))}; invoke(t150776, NM(233), SITE(101668), t150777, uint32_t(2)); }); }); set(c2_68208, NM(158), t150778, SITE(101669)); t150778; });
(void)({ const double t150779 = 3.0; set(c2_68208, NM(162), Value(t150779), SITE(101670)); t150779; });
(void)({ const Value t150780 = c2_68208; ({ const Value t150781[] = {t_68200, ({ const Value t150782 = P14_68199; ({ const Value t150783[] = {a2_68201}; invoke(t150782, NM(83), SITE(101671), t150783, uint32_t(1)); }); }), ({ const Value t150784 = P14_68199; ({ const Value t150785[] = {b_68202}; invoke(t150784, NM(241), SITE(101672), t150785, uint32_t(1)); }); })}; invoke(t150780, NM(1737), SITE(101673), t150781, uint32_t(3)); }); });
}
}
(void)({ const Value t150798 = ({ const Value t150786 = K_68198; ({ const Value t150787[] = {({ const Value t150788 = K_68198; ({ const Value t150789[] = {({ const Value t150790 = K_68198; ({ const Value t150791[] = {({ const Value t150792 = get(K_68198, NM(171), SITE(101674)); ({ const Value t150793[] = {({ const Value t150794 = K_68198; ({ const Value t150795[] = {col_68204, G.WHITE12_2228, Value(0.3)}; invoke(t150794, NM(234), SITE(101675), t150795, uint32_t(3)); }); })}; invoke(t150792, NM(267), SITE(101676), t150793, uint32_t(1)); }); }), get(get(K_68198, NM(171), SITE(101677)), NM(78), SITE(101678)), Value(0.15)}; invoke(t150790, NM(234), SITE(101679), t150791, uint32_t(3)); }); }), ({ const Value t150796 = K_68198; ({ const Value t150797[] = {col_68204, G.WHITE12_2228, Value(0.45)}; invoke(t150796, NM(234), SITE(101680), t150797, uint32_t(3)); }); }), q2_68209}; invoke(t150788, NM(234), SITE(101681), t150789, uint32_t(3)); }); }), Value((1.0 - ((num(q2_68209) * 0.7) * (1.0 - n3_68207))))}; invoke(t150786, NM(233), SITE(101682), t150787, uint32_t(2)); }); }); set(c2_68208, NM(25), t150798, SITE(101683)); t150798; });
(void)({ const Value t150799 = c2_68208; ({ const Value t150800[] = {t_68200, ({ const Value t150801 = P14_68199; ({ const Value t150802[] = {a2_68201}; invoke(t150801, NM(83), SITE(101684), t150802, uint32_t(1)); }); }), ({ const Value t150803 = P14_68199; ({ const Value t150804[] = {b_68202}; invoke(t150803, NM(241), SITE(101685), t150804, uint32_t(1)); }); })}; invoke(t150799, NM(29), SITE(101686), t150800, uint32_t(3)); }); });
(void)({ const Value t150805 = TX(12); set(c2_68208, NM(28), t150805, SITE(101687)); t150805; });
(void)({ const double t150806 = 1.0; set(c2_68208, NM(162), Value(t150806), SITE(101688)); t150806; });
return undefined;
}
// reed2 73058
Value w11170(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68353 = c[0]; 
Value m3_68354 = Value(array());
{ double i_68355 = 0.0;
for (; (i_68355 < 11.0); (i_68355 = (i_68355 + 1.0))) {
{
double a2_68356 = ({ double t151016 = ((-0.62) + ((1.24 * i_68355) / 10.0)); (t151016 + (0.12 * (num(({ const Value t151015[] = {s2_68353, Value(i_68355)}; call(G.hash_224, undefined, t151015, uint32_t(2)); })) - 0.5))); }); double L3_68357 = (0.62 + (0.3 * num(({ const Value t151017[] = {s2_68353, Value(i_68355), Value(2.0)}; call(G.hash_224, undefined, t151017, uint32_t(3)); })))); double x_68358 = (std::sin(a2_68356) * L3_68357); double y_68359 = (std::cos(a2_68356) * L3_68357);
(void)({ const Value t151018 = m3_68354; ({ const Value t151019[] = {listed({listed({Value(((a2_68356 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_68358 * 0.55) - 0.008)), Value((y_68359 * 0.62))}), listed({Value((x_68358 * 1.12)), Value(y_68359)}), listed({Value(((x_68358 * 0.55) + 0.014)), Value((y_68359 * 0.6))}), listed({Value(((a2_68356 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t151018, NM(2), SITE(101745), t151019, uint32_t(1)); }); });
if ((Jmod(i_68355, 3.0) == 1.0)) {
(void)({ const Value t151020 = m3_68354; ({ const Value t151021[] = {({ const Value t151022[] = {add(s2_68353, Value(i_68355)), Value((x_68358 * 0.8)), Value(Jmin(0.97, (y_68359 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_2252, undefined, t151022, uint32_t(7)); }), ({ const Value t151023[] = {Value((a2_68356 * 0.08)), Value(0.0), Value((x_68358 * 0.8)), Value((y_68359 + 0.06)), Value(0.005)}; call(G.stick3_2249, undefined, t151023, uint32_t(5)); })}; invoke(t151020, NM(2), SITE(101746), t151021, uint32_t(2)); }); });
}
}
} }
return ({ const Value t151024[] = {m3_68354}; call(G.many3_2248, undefined, t151024, uint32_t(1)); });
}
// top2 74958
double f11283(double a2_69320) { 
double u_69321 = ((a2_69320 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_69321) * (1.0 - u_69321)));
}
// function 75227
Value w11291(const Call& c) { (void)c;     Value y_69382 = c[0]; 
return listed({listed({Value(2.1), y_69382}), listed({Value(6.0), y_69382})});
}
// B3 75325
Value w11302(const Call& c) { (void)c;     Value w_69424 = c[0]; Value d_69425 = c[1]; Value h4_69426 = c[2]; Value m3_69427 = restArgs(c, 3); 
return made(SHAPE(1781), {listed({w_69424, d_69425, h4_69426}), m3_69427});
}
// silk 75729
Value w11323(const Call& c) { Globals& G = *now_; (void)c;     Value K_69524 = c[0]; Value P14_69525 = c[1]; Value a2_69526 = c[2]; Value b_69527 = c[3]; Value q2_69528 = c[4]; Value t154337 = c[5]; if (t154337.undef()) t154337 = Value(0.3); Value s2_69529 = t154337; 
const Value t154338 = K_69524; needObject(t154338); Value c2_69530 = get(t154338, NM(128), SITE(103967)); Value x_69531 = ({ const Value t154339 = P14_69525; ({ const Value t154340[] = {a2_69526}; invoke(t154339, NM(83), SITE(103968), t154340, uint32_t(1)); }); }); Value y_69532 = ({ Value t154344 = ({ const Value t154341 = P14_69525; ({ const Value t154342[] = {b_69527}; invoke(t154341, NM(241), SITE(103969), t154342, uint32_t(1)); }); }); add(t154344, Value((0.5 * std::sin(({ double t154343 = (num(get(K_69524, NM(123), SITE(103970))) * 1.3); (t154343 + (num(a2_69526) * 2.0)); }))))); }); Value n3_69533 = get(get(K_69524, NM(171), SITE(103971)), NM(203), SITE(103972));
if (less(n3_69533, Value(0.02), 1)) {
(void)({ const Value t154345[] = {K_69524, x_69531, y_69532, Value((1.3 * num(get(P14_69525, NM(235), SITE(103973))))), q2_69528, Value((0.4 * num(n3_69533)))}; call(G.glow2_2239, undefined, t154345, uint32_t(6)); });
}
(void)({ const Value t154346 = c2_69530; invoke(t154346, NM(159), SITE(103974), nullptr, uint32_t(0)); });
(void)({ const Value t154347 = c2_69530; ({ const Value t154348[] = {x_69531, y_69532, Value(({ double t154349 = (num(s2_69529) * 0.82); (t154349 * num(get(P14_69525, NM(235), SITE(103975)))); })), Value((num(s2_69529) * num(get(P14_69525, NM(235), SITE(103976))))), Value(0.0), Value(0.0), Value(G.TAU40_2304)}; invoke(t154347, NM(160), SITE(103977), t154348, uint32_t(7)); }); });
(void)({ const Value t154358 = ({ const Value t154350 = K_69524; ({ const Value t154351[] = {({ const Value t154352 = K_69524; ({ const Value t154353[] = {({ const Value t154354 = get(K_69524, NM(171), SITE(103978)); ({ const Value t154355[] = {q2_69528}; invoke(t154354, NM(267), SITE(103979), t154355, uint32_t(1)); }); }), ({ const Value t154356 = K_69524; ({ const Value t154357[] = {q2_69528, G.WHITE13_2305, Value(0.25)}; invoke(t154356, NM(234), SITE(103980), t154357, uint32_t(3)); }); }), n3_69533}; invoke(t154352, NM(234), SITE(103981), t154353, uint32_t(3)); }); }), Value(0.96)}; invoke(t154350, NM(233), SITE(103982), t154351, uint32_t(2)); }); }); set(c2_69530, NM(25), t154358, SITE(103983)); t154358; });
(void)({ const Value t154359 = c2_69530; invoke(t154359, NM(161), SITE(103984), nullptr, uint32_t(0)); });
if (less(get(P14_69525, NM(235), SITE(103985)), Value(5.0), 1)) {
{
(void)({ const Value t154360 = get(P14_69525, NM(239), SITE(103986)); set(c2_69530, NM(158), t154360, SITE(103987)); t154360; });
(void)({ const Value t154361 = c2_69530; invoke(t154361, NM(163), SITE(103988), nullptr, uint32_t(0)); });
(void)({ const Value t154362 = P14_69525; ({ const Value t154363[] = {listed({listed({listed({a2_69526, Value((num(b_69527) - num(s2_69529)))}), listed({a2_69526, Value(((num(b_69527) - num(s2_69529)) - 0.28))})})}), ({ const Value t154364 = K_69524; ({ const Value t154365[] = {({ const Value t154366 = get(K_69524, NM(171), SITE(103989)); ({ const Value t154367[] = {q2_69528}; invoke(t154366, NM(267), SITE(103990), t154367, uint32_t(1)); }); })}; invoke(t154364, NM(233), SITE(103991), t154365, uint32_t(1)); }); }), Value(0.8)}; invoke(t154362, NM(246), SITE(103992), t154363, uint32_t(3)); }); });
}
}
return undefined;
}
// kasbah 77972
Value w11472(const Call& c) { Globals& G = *now_; (void)c;     Value K_70680 = c[0]; Value i_70681 = c[1]; Value T4_70682 = c[2]; 
const Value t157688 = T4_70682; needObject(t157688); Value r_70683 = get(t157688, NM(126), SITE(105945)); Value P14_70684 = ({ const Value t157689[] = {K_70680, T4_70682, ({ const Value t157690[] = {T4_70682}; call(G.flip_2350, undefined, t157690, uint32_t(1)); }), Value(2.0)}; call(G.P02_2347, undefined, t157689, uint32_t(4)); }); Value q2_70685 = ({ Value t157692 = G.MUD_2364; element(t157692, double(i32((num(({ const Value t157691[] = {Value(2.0)}; call(r_70683, undefined, t157691, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_70686 = ({ const Value t157693 = T4_70682; ({ const Value t157694[] = {q2_70685}; invoke(t157693, NM(240), SITE(105946), t157694, uint32_t(1)); }); }); Value dk_70687 = ({ const Value t157695 = T4_70682; ({ const Value t157696[] = {({ const Value t157697 = K_70680; ({ const Value t157698[] = {q2_70685, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t157697, NM(234), SITE(105947), t157698, uint32_t(3)); }); })}; invoke(t157695, NM(240), SITE(105948), t157696, uint32_t(1)); }); });
(void)({ const Value t157699 = P14_70684; ({ const Value t157700[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_70687}; invoke(t157699, NM(82), SITE(105949), t157700, uint32_t(5)); }); });
{ double y_70688 = 0.0;
for (; (y_70688 < 2.0); (y_70688 = (y_70688 + 1.0))) {
{ double e_70689 = 0.0;
for (; (e_70689 < 5.0); (e_70689 = (e_70689 + 1.0))) {
(void)({ const Value t157703 = P14_70684; ({ const Value t157704[] = {listed({listed({Value((((-6.6) + (e_70689 * 3.0)) - 0.4)), Value((2.0 + (y_70688 * 3.0)))}), listed({Value((((-6.6) + (e_70689 * 3.0)) - 0.4)), Value((3.0 + (y_70688 * 3.0)))}), listed({Value((((-6.6) + (e_70689 * 3.0)) - 0.4)), Value((3.6 + (y_70688 * 3.0))), Value(((-6.6) + (e_70689 * 3.0))), Value((3.7 + (y_70688 * 3.0)))}), listed({Value((((-6.6) + (e_70689 * 3.0)) + 0.4)), Value((3.6 + (y_70688 * 3.0))), Value((((-6.6) + (e_70689 * 3.0)) + 0.4)), Value((3.0 + (y_70688 * 3.0)))}), listed({Value((((-6.6) + (e_70689 * 3.0)) + 0.4)), Value((2.0 + (y_70688 * 3.0)))})}), ({ const Value t157705[] = {K_70680, ({ const Value t157706[] = {Value(({ double t157707 = (10.0 + e_70689); (t157707 + (y_70688 * 5.0)); }))}; call(r_70683, undefined, t157706, uint32_t(1)); }), G.OIL_2346}; call(G.pane3_2237, undefined, t157705, uint32_t(3)); })}; invoke(t157703, NM(481), SITE(105950), t157704, uint32_t(2)); }); });
} }
} }
for (Walk t157708(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t157708.next();) { const Value t157709 = listOf(t157708.now()); Value a2_70690 = element(t157709, 0.0); Value h4_70691 = element(t157709, 1.0);
{
(void)({ const Value t157710 = P14_70684; ({ const Value t157711[] = {listed({listed({Value((num(a2_70690) - 2.6)), Value(0.0)}), listed({Value((num(a2_70690) - 1.9)), h4_70691}), listed({add(a2_70690, Value(1.9)), h4_70691}), listed({add(a2_70690, Value(2.6)), Value(0.0)})}), col_70686}; invoke(t157710, NM(245), SITE(105951), t157711, uint32_t(2)); }); });
for (Walk t157712(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t157712.next();) { Value d_70692 = t157712.now();
(void)({ const Value t157713 = P14_70684; ({ const Value t157714[] = {listed({listed({add(a2_70690, d_70692), h4_70691}), listed({add(add(a2_70690, d_70692), Value(0.1)), add(h4_70691, Value(0.9))}), listed({add(add(a2_70690, d_70692), Value(0.55)), add(h4_70691, Value(1.3))}), listed({add(add(a2_70690, d_70692), Value(1.0)), add(h4_70691, Value(0.9))}), listed({add(add(a2_70690, d_70692), Value(1.1)), h4_70691})}), col_70686}; invoke(t157713, NM(245), SITE(105952), t157714, uint32_t(2)); }); });
}
if (less(get(T4_70682, NM(235), SITE(105953)), Value(2.4), 1)) {
{
(void)({ const Value t157715 = P14_70684; ({ const Value t157716[] = {listed({listed({listed({Value((num(a2_70690) - 1.8)), Value((num(h4_70691) - 0.7))}), listed({add(a2_70690, Value(1.8)), Value((num(h4_70691) - 0.7))})}), listed({listed({Value((num(a2_70690) - 1.9)), Value((num(h4_70691) - 3.0))}), listed({add(a2_70690, Value(1.9)), Value((num(h4_70691) - 3.0))})})}), ({ const Value t157717[] = {K_70680, Value(0.26)}; call(G.shade6_2349, undefined, t157717, uint32_t(2)); }), Value(0.9)}; invoke(t157715, NM(246), SITE(105954), t157716, uint32_t(3)); }); });
{ double e_70693 = 0.0;
for (; (e_70693 < 3.0); (e_70693 = (e_70693 + 1.0))) {
(void)({ const Value t157719 = P14_70684; ({ const Value t157720[] = {listed({listed({Value(({ double t157721 = (num(a2_70690) - 1.4); (t157721 + (e_70693 * 1.1)); })), Value((num(h4_70691) - 2.6))}), listed({Value(({ double t157722 = (num(a2_70690) - 0.9); (t157722 + (e_70693 * 1.1)); })), Value((num(h4_70691) - 1.1))}), listed({Value(({ double t157723 = (num(a2_70690) - 0.4); (t157723 + (e_70693 * 1.1)); })), Value((num(h4_70691) - 2.6))})}), ({ const Value t157724[] = {K_70680, Value(0.24)}; call(G.shade6_2349, undefined, t157724, uint32_t(2)); }), Value(false)}; invoke(t157719, NM(245), SITE(105955), t157720, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t157725 = P14_70684; ({ const Value t157726[] = {Value((num(a2_70690) - 0.3)), Value((num(h4_70691) * 0.55)), Value(0.6), Value(0.9), ({ const Value t157727[] = {K_70680, ({ const Value t157728[] = {add(a2_70690, Value(40.0))}; call(r_70683, undefined, t157728, uint32_t(1)); }), G.OIL_2346}; call(G.pane3_2237, undefined, t157727, uint32_t(3)); })}; invoke(t157725, NM(82), SITE(105956), t157726, uint32_t(5)); }); });
}
}
(void)({ const Value t157729 = P14_70684; ({ const Value t157730[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t157731 = T4_70682; ({ const Value t157732[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t157731, NM(240), SITE(105957), t157732, uint32_t(1)); }); })}; invoke(t157729, NM(481), SITE(105958), t157730, uint32_t(2)); }); });
for (Walk t157733(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t157733.next();) { Value a2_70694 = t157733.now();
(void)({ Value t157736 = ({ Value t157734 = get(i_70681, NM(77), SITE(105959)); add(t157734, Value((num(get(P14_70684, NM(114), SITE(105960))) * num(a2_70694)))); }); Value t157737 = add(get(i_70681, NM(108), SITE(105961)), Value(1.0)); double t157738 = (8.0 + (4.0 * num(({ const Value t157735[] = {add(a2_70694, Value(50.0))}; call(r_70683, undefined, t157735, uint32_t(1)); })))); double t157739 = double(i32(num(a2_70694)) & i32(7.0)); f2606(K_70680, TX(8095), t157736, t157737, Value(t157738), Value(t157739), get(T4_70682, NM(240), SITE(105962)), undefined, undefined); });
}
return undefined;
}
// function 78249
Value w11498(const Call& c) { (void)c;     Value __70889 = c[0]; Value e_70890 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_70890) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_70890) * 3.44))), Value(14.6)})});
}
// function 78472
Value w11525(const Call& c) { (void)c;   const Value c2_71041 = c.fn->held_()[0]; const Value T4_71036 = c.fn->held_()[1]; const Value K_71034 = c.fn->held_()[2]; const Value q2_71035 = c.fn->held_()[3];  const Value t158865 = listOf(c[0]); Value a2_71047 = element(t158865, 0.0); Value b_71048 = element(t158865, 1.0); Value k_71049 = element(t158865, 2.0); Value j_71050 = c[1]; 
(void)({ const Value t158866 = c2_71041; invoke(t158866, NM(31), SITE(106657), nullptr, uint32_t(0)); });
(void)({ const Value t158867 = c2_71041; ({ const Value t158868[] = {Value(0.0), Value(({ double t158869 = (-num(b_71048)); (t158869 * num(get(T4_71036, NM(235), SITE(106658)))); }))}; invoke(t158867, NM(180), SITE(106659), t158868, uint32_t(2)); }); });
(void)f11524(a2_71047, b_71048, k_71049, j_71050, K_71034, q2_71035);
(void)({ const Value t158870 = c2_71041; invoke(t158870, NM(38), SITE(106660), nullptr, uint32_t(0)); });
return undefined;
}
// function 78635
Value w11544(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_71171 = c.fn->held_()[0]; const Value wet7_71172 = c.fn->held_()[1]; const Value most_71173 = c.fn->held_()[2];  Value d_71174 = c[0]; 
return ({ const Value t159195[] = {dry6_71171, wet7_71172, Value((num(({ const Value t159196[] = {d_71174}; call(G.green2_2381, undefined, t159196, uint32_t(1)); })) * num(most_71173)))}; call(G.rgb6_2382, undefined, t159195, uint32_t(3)); });
}
// dry 79824
Value w11604(const Call& c) { Globals& G = *now_; (void)c;     Value d_71324 = c[0]; 
return Value(((0.3 * num(({ const Value t159330[] = {d_71324}; call(G.green2_2381, undefined, t159330, uint32_t(1)); }))) - 0.08));
}
// back 80244
Value w11651(const Call& c) { Globals& G = *now_; (void)c;     Value K_71460 = c[0]; Value z_71461 = c[1]; 
if (!equal(z_71461, Value(95.0))) {
return undefined;
}
(void)({ const Value t159762[] = {K_71460, Value(84.0), Value(6.4), Value(function(w11652, "", 3, {K_71460}, 2))}; call(G.each2_2426, undefined, t159762, uint32_t(4)); });
return undefined;
}
// day12 80435
Value w11681(const Call& c) { (void)c;     Value e_71594 = c[0]; 
return Value(less(get(e_71594, NM(203), SITE(107368)), Value(0.6), 0));
}
// function 81326
Value w11734(const Call& c) { (void)c;   const Value z_71734 = c.fn->held_()[0]; const Value K_71732 = c.fn->held_()[1];  Value X_71740 = c[0]; 
return (less(z_71734, Value(52.0), 0) ? ({ const Value t160293 = get(K_71732, NM(119), SITE(107470)); ({ const Value t160294[] = {X_71740}; invoke(t160293, NM(40), SITE(107471), t160294, uint32_t(1)); }); }) : ({ const Value t160295 = get(K_71732, NM(78), SITE(107472)); ({ const Value t160296[] = {X_71740, z_71734}; invoke(t160295, NM(53), SITE(107473), t160296, uint32_t(2)); }); }));
}
// royal 81480
Value w11751(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160477[] = {Value(4.0), ({ const Value t160478[] = {G.royal_2484}; call(G.mid3_2263, undefined, t160478, uint32_t(1)); })}; call(G.set6_2246, undefined, t160477, uint32_t(2)); });
}
// bonfire 82934
Value w11858(const Call& c) { Globals& G = *now_; (void)c;     Value K_72655 = c[0]; Value q2_72656 = c[1]; Value T4_72657 = c[2]; 
Value P14_72658 = ({ const Value t163017[] = {K_72655, T4_72657}; call(G.small6_2477, undefined, t163017, uint32_t(2)); }); Value t_72659 = get(K_72655, NM(123), SITE(109051)); double f3_72660 = (0.8 + ({ double t163018 = (0.2 * std::sin((num(t_72659) * 9.0))); (t163018 * std::sin((num(t_72659) * 5.3))); }));
(void)({ const Value t163019[] = {K_72655, ({ const Value t163020 = P14_72658; ({ const Value t163021[] = {Value(0.0)}; invoke(t163020, NM(83), SITE(109052), t163021, uint32_t(1)); }); }), ({ const Value t163022 = P14_72658; ({ const Value t163023[] = {Value(0.6)}; invoke(t163022, NM(241), SITE(109053), t163023, uint32_t(1)); }); }), Value((4.4 * num(get(T4_72657, NM(235), SITE(109054))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_72660) * num(get(get(K_72655, NM(171), SITE(109055)), NM(203), SITE(109056)))))}; call(G.glow2_2239, undefined, t163019, uint32_t(6)); });
for (Walk t163024(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t163024.next();) { const Value t163025 = listOf(t163024.now()); Value a2_72661 = element(t163025, 0.0); Value h4_72662 = element(t163025, 1.0); Value col_72663 = element(t163025, 2.0);
(void)({ const Value t163026 = P14_72658; ({ const Value t163027[] = {listed({listed({Value((num(a2_72661) - 0.4)), Value(0.05)}), listed({Value((num(a2_72661) - 0.35)), Value((0.5 * num(h4_72662))), add(a2_72661, Value((0.1 * std::sin(({ double t163028 = (num(t_72659) * 7.0); (t163028 + (num(a2_72661) * 9.0)); }))))), Value(((1.3 * num(h4_72662)) * f3_72660))}), listed({add(a2_72661, Value(0.4)), Value((0.5 * num(h4_72662))), add(a2_72661, Value(0.4)), Value(0.05)})}), ({ const Value t163029 = K_72655; ({ const Value t163030[] = {col_72663, Value(0.92)}; invoke(t163029, NM(233), SITE(109057), t163030, uint32_t(2)); }); }), Value(false)}; invoke(t163026, NM(481), SITE(109058), t163027, uint32_t(3)); }); });
}
(void)({ const Value t163031 = P14_72658; ({ const Value t163032[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t163033 = T4_72657; ({ const Value t163034[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t163033, NM(161), SITE(109059), t163034, uint32_t(1)); }); }), Value(2.0)}; invoke(t163031, NM(246), SITE(109060), t163032, uint32_t(3)); }); });
for (Walk t163035(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t163035.next();) { const Value t163036 = listOf(t163035.now()); Value a2_72664 = element(t163036, 0.0); Value d_72665 = element(t163036, 1.0);
(void)({ const Value t163037 = K_72655; ({ const Value t163038[] = {add(get(q2_72656, NM(77), SITE(109061)), a2_72664), get(q2_72656, NM(108), SITE(109062)), ({ Obj* t163039 = object(4); copyInto(t163039, ({ const Value t163040 = K_72655; ({ const Value t163041[] = {Value(({ double t163042 = (double(i32((num(a2_72664) * 7.0)) | i32(0.0)) + 50.0); (t163042 + double(i32(num(get(q2_72656, NM(110), SITE(109063)))) & i32(7.0))); }))}; invoke(t163040, NM(353), SITE(109064), t163041, uint32_t(1)); }); })); t163039->put(NM(113), TX(866)); t163039->put(NM(538), TX(1976)); t163039->put(NM(114), d_72665); Value{t163039}; })}; invoke(t163037, NM(125), SITE(109065), t163038, uint32_t(3)); }); });
}
return undefined;
}
// pickers 83221
Value w11896(const Call& c) { Globals& G = *now_; (void)c;     Value K_72895 = c[0]; Value q2_72896 = c[1]; Value T4_72897 = c[2]; 
Value P14_72898 = ({ const Value t163721[] = {K_72895, T4_72897}; call(G.small6_2477, undefined, t163721, uint32_t(2)); }); Value f3_72899 = get(T4_72897, NM(161), SITE(109539));
(void)({ const Value t163722 = P14_72898; ({ const Value t163723[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t163724[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_72899, undefined, t163724, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P14_72898, NM(235), SITE(109540))))))}; invoke(t163722, NM(246), SITE(109541), t163723, uint32_t(3)); }); });
(void)({ const Value t163725 = P14_72898; ({ const Value t163726[] = {({ const Value t163727[] = {get(q2_72896, NM(110), SITE(109542)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_2252, undefined, t163727, uint32_t(7)); }), ({ const Value t163728[] = {listed({Value(81.0), Value(97.0), Value(62.0)})}; call(f3_72899, undefined, t163728, uint32_t(1)); })}; invoke(t163725, NM(245), SITE(109543), t163726, uint32_t(2)); }); });
{ double e_72900 = 0.0;
for (; (e_72900 < 11.0); (e_72900 = (e_72900 + 1.0))) {
(void)({ const Value t163730 = P14_72898; ({ const Value t163731[] = {Value((1.4 + ({ double t163732 = (1.5 * std::cos((e_72900 * 2.4))); (t163732 * std::sqrt(((e_72900 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t163733 = (1.35 * std::sin((e_72900 * 2.4))); (t163733 * std::sqrt(((e_72900 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t163734[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_72899, undefined, t163734, uint32_t(1)); }), Value(false)}; invoke(t163730, NM(231), SITE(109544), t163731, uint32_t(5)); }); });
} }
(void)({ const Value t163735 = P14_72898; ({ const Value t163736[] = {({ Arr* t163737 = array(3); t163737->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t163737->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t163737, ({ const Value t163738 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t163739[] = {Value(function(w11897, "", 1, {}, 2))}; invoke(t163738, NM(16), SITE(109545), t163739, uint32_t(1)); }); })); Value{t163737}; }), ({ const Value t163740[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_72899, undefined, t163740, uint32_t(1)); }), Value(1.3)}; invoke(t163735, NM(246), SITE(109546), t163736, uint32_t(3)); }); });
(void)({ const Value t163741 = K_72895; ({ const Value t163742[] = {Value((num(get(q2_72896, NM(77), SITE(109547))) - 2.0)), get(q2_72896, NM(108), SITE(109548)), ({ Obj* t163743 = object(7); copyInto(t163743, ({ const Value t163744 = K_72895; ({ const Value t163745[] = {get(q2_72896, NM(110), SITE(109549))}; invoke(t163744, NM(353), SITE(109550), t163745, uint32_t(1)); }); })); t163743->put(NM(143), Value(2.0)); t163743->put(NM(144), TX(8000)); t163743->put(NM(113), TX(625)); t163743->put(NM(123), get(K_72895, NM(123), SITE(109551))); t163743->put(NM(57), TX(72)); t163743->put(NM(147), TX(8000)); Value{t163743}; })}; invoke(t163741, NM(125), SITE(109552), t163742, uint32_t(3)); }); });
(void)({ const Value t163746 = K_72895; ({ const Value t163747[] = {add(get(q2_72896, NM(77), SITE(109553)), Value(3.4)), get(q2_72896, NM(108), SITE(109554)), ({ Obj* t163748 = object(3); copyInto(t163748, ({ const Value t163749 = K_72895; ({ const Value t163750[] = {add(get(q2_72896, NM(110), SITE(109555)), Value(2.0))}; invoke(t163749, NM(353), SITE(109556), t163750, uint32_t(1)); }); })); t163748->put(NM(143), Value(2.0)); t163748->put(NM(144), TX(8000)); Value{t163748}; })}; invoke(t163746, NM(125), SITE(109557), t163747, uint32_t(3)); }); });
{ double j_72902 = 0.0;
for (; (j_72902 < 3.0); (j_72902 = (j_72902 + 1.0))) {
{
(void)({ const Value t163752 = P14_72898; ({ const Value t163753[] = {Value((4.4 + (j_72902 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t163754[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_72899, undefined, t163754, uint32_t(1)); })}; invoke(t163752, NM(82), SITE(109558), t163753, uint32_t(5)); }); });
{ double e_72903 = 0.0;
for (; (e_72903 < 5.0); (e_72903 = (e_72903 + 1.0))) {
(void)({ const Value t163756 = P14_72898; ({ const Value t163757[] = {Value(({ double t163758 = (4.55 + (j_72902 * 1.3)); (t163758 + (e_72903 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t163759[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_72899, undefined, t163759, uint32_t(1)); }), Value(false)}; invoke(t163756, NM(231), SITE(109559), t163757, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 86695
Value w12175(const Call& c) { Globals& G = *now_; (void)c;     Value e_74453 = c[0]; 
return ({ const Value t168235 = ({ const Value t168234 = ({ const Value t168233[] = {e_74453}; call(G.night6_2616, undefined, t168233, uint32_t(1)); }); !truthy(t168234) ? t168234 : Value(less(get(e_74453, NM(333), SITE(112051)), Value(70.0), 1)); }); !truthy(t168235) ? t168235 : Value(less(get(e_74453, NM(333), SITE(112052)), Value(170.0), 0)); });
}
// species 86817
Value w12182(const Call& c) { (void)c;     Value r_74460 = c[0]; 
return (less(r_74460, Value(0.7), 0) ? listed({TX(2050), Value(11.0), Value(18.0)}) : (less(r_74460, Value(0.86), 0) ? listed({TX(8393), Value(14.0), Value(22.0)}) : listed({TX(2059), Value(6.0), Value(10.0)})));
}
// spot2 87159
Value w12206(const Call& c) { (void)c;     Value w_74512 = c[0]; Value s2_74513 = c[1]; 
Value c2_74514 = ({ const Value t168295 = w_74512; ({ const Value t168296[] = {s2_74513}; invoke(t168295, NM(87), SITE(112121), t168296, uint32_t(1)); }); });
return ({ const Value t168304 = ({ const Value t168303 = ({ Value t168298; t168298 = ({ const Value t168299 = get(c2_74514, NM(1288), SITE(112122)); if (t168299.none()) goto L168297; get(t168299, NM(3035), SITE(112123)); }); L168297: t168298; }); truthy(t168303) ? t168303 : ({ Value t168301; t168301 = ({ const Value t168302 = get(c2_74514, NM(842), SITE(112124)); if (t168302.none()) goto L168300; get(t168302, NM(3035), SITE(112125)); }); L168300: t168301; }); }); truthy(t168304) ? t168304 : null; });
}
// yoga 88664
Value w12377(const Call& c) { (void)c;     Value E2_75353 = c[0]; 
if (less(get(E2_75353, NM(921), SITE(113060)), Value(0.3), 0)) {
return undefined;
}
Value p_75354 = ({ Value t170034 = listed({TX(1035), TX(256), TX(7790), TX(8482)}); element(t170034, std::floor(double(i32(num(({ double t170033 = (num(get(E2_75353, NM(122), SITE(113061))) / 9.0); add(Value(t170033), get(E2_75353, NM(110), SITE(113062))); }))) & i32(3.0)))); });
{ double k_75355 = 0.0;
for (; (k_75355 < 5.0); (k_75355 = (k_75355 + 1.0))) {
{
(void)({ const Value t170036 = get(E2_75353, NM(630), SITE(113063)); ({ const Value t170037[] = {Value(((-3.6) + (k_75355 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t170038 = E2_75353; ({ const Value t170039[] = {({ Value t170040 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t170040, Jmod(k_75355, 3.0)); })}; invoke(t170038, NM(173), SITE(113064), t170039, uint32_t(1)); }); }), Value(false)}; invoke(t170036, NM(82), SITE(113065), t170037, uint32_t(6)); }); });
(void)({ const Value t170041 = E2_75353; ({ const Value t170042[] = {Value((1.0 + k_75355)), Value(((-3.0) + (k_75355 * 1.8))), made(SHAPE(1856), {p_75354, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t170041, NM(907), SITE(113066), t170042, uint32_t(3)); }); });
}
} }
return undefined;
}
// lookOf5 89357
Value w12430(const Call& c) { Globals& G = *now_; (void)c;     Value K_75505 = c[0]; Value Q2_75506 = c[1]; 
return ({ const Value t170349 = Q2_75506; Value t170348 = get(t170349, NM(91), SITE(113288)); if (!truthy(t170348)) { t170348 = ({ ({ const Value t170354 = (truthy(get(Q2_75506, NM(217), SITE(113299))) ? ({ const Value t170350[] = {get(K_75505, NM(119), SITE(113290)), get(Q2_75506, NM(217), SITE(113291))}; call(G.charOf_2703, undefined, t170350, uint32_t(2)); }) : ({ const Value t170351[] = {get(K_75505, NM(119), SITE(113292)), ({ const Value t170352[] = {get(K_75505, NM(119), SITE(113293)), Value((num(({ Value t170353 = get(get(Q2_75506, NM(182), SITE(113294)), NM(95), SITE(113295)); add(t170353, get(get(Q2_75506, NM(182), SITE(113296)), NM(96), SITE(113297))); })) / 2.0))}; call(G.underAt_2662, undefined, t170352, uint32_t(2)); }), get(Q2_75506, NM(182), SITE(113298))}; call(G.charHall_2704, undefined, t170351, uint32_t(3)); })); set(Q2_75506, NM(1151), t170354, SITE(113300)); t170354; }); (({ Obj* t170355 = object(2); copyInto(t170355, ({ Value t170356 = G.LOOKS2_2768; element(t170356, get(Q2_75506, NM(56), SITE(113301))); })); copyInto(t170355, ({ Value t170357 = G.SQUARE2_2728; element(t170357, get(Q2_75506, NM(1151), SITE(113302))); })); Value{t170355}; })); }); set(t170349, NM(91), t170348, SITE(113289)); } t170348; });
}
// a 89612
Value w12444(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// vine 92227
Value w12557(const Call& c) { Globals& G = *now_; (void)c;     Value K_76044 = c[0]; Value P14_76045 = c[1]; Value x_76046 = c[2]; Value y_76047 = c[3]; Value l_76048 = c[4]; Value sd_76049 = c[5]; Value mat5_76050 = c[6]; 
const Value t171673 = K_76044; needObject(t171673); Value c2_76051 = get(t171673, NM(128), SITE(114068));
(void)({ const Value t171676 = ({ const Value t171674[] = {({ Value t171675 = G.LEAF4_2860; element(t171675, Jmod(num(sd_76049), 3.0)); })}; call(mat5_76050, undefined, t171674, uint32_t(1)); }); set(c2_76051, NM(25), t171676, SITE(114069)); t171676; });
(void)({ const Value t171677 = c2_76051; invoke(t171677, NM(159), SITE(114070), nullptr, uint32_t(0)); });
{ double e_76052 = 0.0;
for (; ({ double t171679 = e_76052; (t171679 < (num(l_76048) / 0.24)); }); (e_76052 = (e_76052 + 1.0))) {
{
Value u_76053 = add(x_76046, Value((0.12 * std::sin(num(add(Value((e_76052 * 1.3)), sd_76049)))))); double v_76054 = (num(y_76047) - (e_76052 * 0.24)); double r_76055 = (0.15 - (0.02 * double(i32(e_76052) & i32(1.0))));
(void)({ const Value t171680 = c2_76051; ({ const Value t171681[] = {({ Value t171684 = ({ const Value t171682 = P14_76045; ({ const Value t171683[] = {u_76053}; invoke(t171682, NM(83), SITE(114071), t171683, uint32_t(1)); }); }); add(t171684, Value((r_76055 * num(get(P14_76045, NM(235), SITE(114072)))))); }), ({ const Value t171685 = P14_76045; ({ const Value t171686[] = {Value(v_76054)}; invoke(t171685, NM(241), SITE(114073), t171686, uint32_t(1)); }); })}; invoke(t171680, NM(166), SITE(114074), t171681, uint32_t(2)); }); });
(void)({ const Value t171687 = c2_76051; ({ const Value t171688[] = {({ const Value t171689 = P14_76045; ({ const Value t171690[] = {u_76053}; invoke(t171689, NM(83), SITE(114075), t171690, uint32_t(1)); }); }), ({ const Value t171691 = P14_76045; ({ const Value t171692[] = {Value(v_76054)}; invoke(t171691, NM(241), SITE(114076), t171692, uint32_t(1)); }); }), Value((r_76055 * num(get(P14_76045, NM(235), SITE(114077))))), Value(0.0), Value(G.TAU51_2852)}; invoke(t171687, NM(175), SITE(114078), t171688, uint32_t(5)); }); });
}
} }
(void)({ const Value t171693 = c2_76051; invoke(t171693, NM(161), SITE(114079), nullptr, uint32_t(0)); });
return undefined;
}
// mat5 92482
Value f12577(Value q2_76203, Value K_76196, Value T4_76199) { 
return ({ const Value t172252 = K_76196; ({ const Value t172253[] = {({ const Value t172254 = T4_76199; ({ const Value t172255[] = {q2_76203}; invoke(t172254, NM(630), SITE(114367), t172255, uint32_t(1)); }); })}; invoke(t172252, NM(233), SITE(114368), t172253, uint32_t(1)); }); });
}
Value w12577(const Call& c) { (void)c; const Value K_76196 = c.fn->held_()[0]; const Value T4_76199 = c.fn->held_()[1]; return Value(f12577(c[0], K_76196, T4_76199)); }
// turn2 92684
Value w12592(const Call& c) { (void)c;     Value t_76262 = c[0]; Value v_76263 = c[1]; Value half5_76264 = c[2]; 
double T4_76265 = ((2.0 * num(half5_76264)) / num(v_76263)); double q2_76266 = Jmod((Jmod((num(t_76262) / T4_76265), 2.0) + 2.0), 2.0);
return ((q2_76266 < 1.0) ? listed({Value((((q2_76266 * 2.0) - 1.0) * num(half5_76264))), Value(1.0)}) : listed({Value(((3.0 - (q2_76266 * 2.0)) * num(half5_76264))), Value((-1.0))}));
}
// upTo 93668
Value w12665(const Call& c) { Globals& G = *now_; (void)c;     Value z_76687 = c[0]; 
{ double i_76688 = 1.0;
for (; ({ double t173428 = i_76688; less(Value(t173428), lengthOf(G.RISE2_2929, SITE(115127)), 0); }); (i_76688 = (i_76688 + 1.0))) {
if (less(z_76687, element(({ Value t173429 = G.RISE2_2929; element(t173429, i_76688); }), 0.0), 2)) {
{
const Value t173431 = listOf(({ Value t173430 = G.RISE2_2929; element(t173430, (i_76688 - 1.0)); })); Value a2_76689 = element(t173431, 0.0); Value p_76690 = element(t173431, 1.0); const Value t173433 = listOf(({ Value t173432 = G.RISE2_2929; element(t173432, i_76688); })); Value b_76691 = element(t173433, 0.0); Value q2_76692 = element(t173433, 1.0);
return ({ const Value t173434[] = {p_76690, q2_76692, Value(Jmax(0.0, ({ double t173435 = (num(z_76687) - num(a2_76689)); (t173435 / (num(b_76691) - num(a2_76689))); })))}; call(G.mix3_221, undefined, t173434, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// nanohana 93945
Value w12685(const Call& c) { Globals& G = *now_; (void)c;     Value d_76759 = c[0]; 
return ({ const Value t173527[] = {d_76759, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_2954, undefined, t173527, uint32_t(5)); });
}
// eve3 94000
Value w12705(const Call& c) { Globals& G = *now_; (void)c;     Value K_76797 = c[0]; 
return ({ const Value t173579 = K_76797; Value t173578 = get(t173579, NM(3052), SITE(115170)); if (t173578.none()) { t173578 = Value(({ Value t173581 = get(get(K_76797, NM(171), SITE(115172)), NM(203), SITE(115173)); Jmax(num(t173581), (0.9 * num(({ const Value t173580[] = {Value((-num(get(get(get(K_76797, NM(321), SITE(115174)), NM(262), SITE(115175)), NM(324), SITE(115176))))), Value((-0.13)), Value(0.03)}; call(G.ease_223, undefined, t173580, uint32_t(3)); })))); })); set(t173579, NM(3052), t173578, SITE(115171)); } t173578; });
}
// roof2 94074
Value w12717(const Call& c) { Globals& G = *now_; (void)c;     Value K_76878 = c[0]; Value P14_76879 = c[1]; Value x_76880 = c[2]; Value w_76881 = c[3]; Value y_76882 = c[4]; Value h4_76883 = c[5]; Value col_76884 = c[6]; Value t173739 = c[7]; if (t173739.undef()) t173739 = Value(object()); Value o_76885 = t173739; 
const Value t173740 = K_76878; needObject(t173740); Value c2_76886 = get(t173740, NM(128), SITE(115264)); Value kind3_76887 = ({ const Value t173741 = get(o_76885, NM(56), SITE(115265)); truthy(t173741) ? t173741 : TX(2291); }); Value e_76888 = ({ const Value t173742 = get(o_76885, NM(922), SITE(115266)); !t173742.none() ? t173742 : Value(1.4); }); Value W8_76889 = add(Value((num(w_76881) / 2.0)), e_76888); Value up6_76890 = ({ const Value t173743 = get(o_76885, NM(632), SITE(115267)); !t173743.none() ? t173743 : Value((0.05 * num(W8_76889))); }); Value R3_76891 = (equal(kind3_76887, TX(158)) ? ({ double t173745 = (num(w_76881) / 2.0); add(Value(t173745), ({ const Value t173744 = get(o_76885, NM(1289), SITE(115268)); !t173744.none() ? t173744 : Value(0.5); })); }) : Value((equal(kind3_76887, TX(163)) ? Jmax(0.6, ({ double t173746 = (num(w_76881) / 2.0); (t173746 - (num(h4_76883) * 1.05)); })) : Jmax(1.0, (num(w_76881) * 0.36))))); double k_76892 = (equal(kind3_76887, TX(158)) ? 1.0 : 0.46); Value t_76893 = ({ const Value t173747 = get(o_76885, NM(998), SITE(115269)); !t173747.none() ? t173747 : Value(Jmax(0.16, (num(h4_76883) * 0.07))); }); Value l_76894 = Value(array()); double n3_76895 = 7.0;
if (equal(kind3_76887, TX(158))) {
{
(void)({ const Value t173748 = l_76894; ({ const Value t173749[] = {listed({Value((num(x_76880) - num(R3_76891))), y_76882}), listed({Value(((num(x_76880) - num(R3_76891)) + 0.12)), add(y_76882, h4_76883)})}; invoke(t173748, NM(2), SITE(115270), t173749, uint32_t(2)); }); });
(void)({ const Value t173750 = l_76894; ({ const Value t173751[] = {listed({Value((num(add(x_76880, R3_76891)) - 0.12)), add(y_76882, h4_76883)}), listed({add(x_76880, R3_76891), y_76882})}; invoke(t173750, NM(2), SITE(115271), t173751, uint32_t(2)); }); });
(void)({ const Value t173752 = P14_76879; ({ const Value t173753[] = {l_76894, col_76884}; invoke(t173752, NM(245), SITE(115272), t173753, uint32_t(2)); }); });
}
} else {
{
{ double i_76899 = 0.0;
for (; (i_76899 <= n3_76895); (i_76899 = (i_76899 + 1.0))) {
{
double u_76900 = (i_76899 / n3_76895); double v_76901 = (((u_76900 * u_76900) * 0.4) + (u_76900 * 0.6));
(void)({ const Value t173755 = l_76894; ({ const Value t173756[] = {listed({Value((num(x_76880) - num(({ const Value t173757[] = {W8_76889, Value((num(R3_76891) * 1.04)), Value(u_76900)}; call(G.mix3_221, undefined, t173757, uint32_t(3)); })))), ({ Value t173758 = add(y_76882, Value((num(up6_76890) * Jpow((1.0 - u_76900), 3.0)))); add(t173758, Value(((num(h4_76883) * k_76892) * v_76901))); })})}; invoke(t173755, NM(2), SITE(115273), t173756, uint32_t(1)); }); });
}
} }
if (equal(kind3_76887, TX(2291))) {
(void)({ const Value t173759 = l_76894; ({ const Value t173760[] = {listed({Value((num(x_76880) - num(R3_76891))), add(add(y_76882, Value((num(h4_76883) * k_76892))), Value(0.02))}), listed({Value((num(x_76880) - (num(R3_76891) * 0.985))), add(y_76882, h4_76883)})}; invoke(t173759, NM(2), SITE(115274), t173760, uint32_t(2)); }); });
} else {
(void)({ const Value t173761 = l_76894; ({ const Value t173762[] = {listed({Value((num(x_76880) - (num(R3_76891) * 0.96))), add(y_76882, h4_76883)})}; invoke(t173761, NM(2), SITE(115275), t173762, uint32_t(1)); }); });
}
Value m3_76898 = lengthOf(l_76894, SITE(115276));
{ double i_76902 = (num(m3_76898) - 1.0);
for (; (i_76902 >= 0.0); (i_76902 = (i_76902 - 1.0))) {
(void)({ const Value t173764 = l_76894; ({ const Value t173765[] = {listed({Value(({ double t173766 = (2.0 * num(x_76880)); (t173766 - num(element(element(l_76894, i_76902), 0.0))); })), element(element(l_76894, i_76902), 1.0)})}; invoke(t173764, NM(2), SITE(115277), t173765, uint32_t(1)); }); });
} }
{ double i_76903 = n3_76895;
for (; (i_76903 >= (-n3_76895)); (i_76903 = (i_76903 - 1.0))) {
{
double u_76904 = (i_76903 / n3_76895);
(void)({ const Value t173768 = l_76894; ({ const Value t173769[] = {listed({add(x_76880, Value((u_76904 * num(W8_76889)))), add(y_76882, Value((num(up6_76890) * Jpow(std::fabs(u_76904), 4.0))))})}; invoke(t173768, NM(2), SITE(115278), t173769, uint32_t(1)); }); });
}
} }
(void)({ const Value t173770 = P14_76879; ({ const Value t173771[] = {l_76894, col_76884}; invoke(t173770, NM(245), SITE(115279), t173771, uint32_t(2)); }); });
}
}
if ((less(get(P14_76879, NM(235), SITE(115280)), Value(2.4), 1) && !truthy(get(o_76885, NM(107), SITE(115281))))) {
{
Value g_76905 = Value(array()); double s2_76906 = ({ Value t173773 = ({ const Value t173772 = get(o_76885, NM(169), SITE(115282)); truthy(t173772) ? t173772 : Value(0.46); }); Jmax(num(t173773), (3.0 / num(get(P14_76879, NM(235), SITE(115283))))); }); Value a2_76907 = (equal(kind3_76887, TX(158)) ? R3_76891 : W8_76889);
{ double q3_76908 = ((-num(a2_76907)) + s2_76906);
for (; less(Value(q3_76908), a2_76907, 0); (void)(q3_76908 = (q3_76908 + s2_76906))) {
{
double u_76909 = (q3_76908 / num(a2_76907)); Value top2_76910 = (less(Value(std::fabs(q3_76908)), R3_76891, 0) ? h4_76883 : Value(({ double t173777 = (num(h4_76883) * k_76892); (t173777 * Jpow(num(({ const Value t173775[] = {Value(({ double t173776 = (num(a2_76907) - std::fabs(q3_76908)); (t173776 / (num(a2_76907) - num(R3_76891))); }))}; call(G.clamp4_220, undefined, t173775, uint32_t(1)); })), 1.25)); })));
if (less(top2_76910, Value((num(h4_76883) * 0.12)), 1)) {
(void)({ const Value t173778 = g_76905; ({ const Value t173779[] = {listed({listed({add(x_76880, Value(q3_76908)), add(add(y_76882, Value((num(up6_76890) * Jpow(std::fabs(u_76909), 4.0)))), t_76893)}), listed({add(x_76880, Value(({ double t173781 = q3_76908; (t173781 * num((equal(kind3_76887, TX(158)) ? Value(1.0) : ({ const Value t173780[] = {Value(1.0), Value((num(R3_76891) / num(a2_76907))), Value((num(top2_76910) / num(h4_76883)))}; call(G.mix3_221, undefined, t173780, uint32_t(3)); })))); }))), Value(({ Value t173782 = add(y_76882, top2_76910); (num(t173782) - (0.05 * num(h4_76883))); }))})})}; invoke(t173778, NM(2), SITE(115284), t173779, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t173783 = P14_76879; ({ const Value t173784[] = {g_76905, ({ const Value t173785[] = {K_76878, Value(0.13)}; call(G.shade7_2970, undefined, t173785, uint32_t(2)); }), Value(0.7)}; invoke(t173783, NM(246), SITE(115285), t173784, uint32_t(3)); }); });
}
}
if (truthy(get(o_76885, NM(1539), SITE(115286)))) {
{
(void)({ const Value t173786 = P14_76879; ({ const Value t173787[] = {({ const Value t173788 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t173789[] = {Value(function(w12718, "", 1, {x_76880, W8_76889, R3_76891, y_76882, h4_76883}, 2))}; invoke(t173788, NM(16), SITE(115287), t173789, uint32_t(1)); }); }), ({ const Value t173790[] = {K_76878, Value(0.08)}; call(G.shade7_2970, undefined, t173790, uint32_t(2)); }), Value(0.8)}; invoke(t173786, NM(246), SITE(115288), t173787, uint32_t(3)); }); });
}
}
(void)({ const Value t173791 = P14_76879; ({ const Value t173792[] = {listed({listed({Value((num(x_76880) - num((equal(kind3_76887, TX(158)) ? R3_76891 : W8_76889)))), add(y_76882, (equal(kind3_76887, TX(158)) ? Value(0.0) : up6_76890))}), listed({Value((num(x_76880) - (num(W8_76889) * 0.5))), y_76882, x_76880, y_76882}), listed({add(x_76880, Value((num(W8_76889) * 0.5))), y_76882, add(x_76880, (equal(kind3_76887, TX(158)) ? R3_76891 : W8_76889)), add(y_76882, (equal(kind3_76887, TX(158)) ? Value(0.0) : up6_76890))}), listed({add(x_76880, Value((num((equal(kind3_76887, TX(158)) ? R3_76891 : W8_76889)) * 0.98))), Value(({ double t173793 = (num(y_76882) - num(t_76893)); (t173793 + (equal(kind3_76887, TX(158)) ? 0.0 : (num(up6_76890) * 0.8))); }))}), listed({add(x_76880, Value((num(W8_76889) * 0.5))), Value((num(y_76882) - num(t_76893))), x_76880, Value((num(y_76882) - num(t_76893)))}), listed({Value((num(x_76880) - (num(W8_76889) * 0.5))), Value((num(y_76882) - num(t_76893))), Value((num(x_76880) - (num((equal(kind3_76887, TX(158)) ? R3_76891 : W8_76889)) * 0.98))), Value(({ double t173794 = (num(y_76882) - num(t_76893)); (t173794 + (equal(kind3_76887, TX(158)) ? 0.0 : (num(up6_76890) * 0.8))); }))})}), ({ const Value t173795 = K_76878; ({ const Value t173796[] = {({ const Value t173797 = K_76878; ({ const Value t173798[] = {({ const Value t173799 = get(K_76878, NM(171), SITE(115289)); ({ const Value t173800[] = {({ const Value t173801 = get(o_76885, NM(1288), SITE(115290)); truthy(t173801) ? t173801 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t173799, NM(267), SITE(115291), t173800, uint32_t(1)); }); }), G.BLACK20_2945, Value(0.25)}; invoke(t173797, NM(234), SITE(115292), t173798, uint32_t(3)); }); })}; invoke(t173795, NM(233), SITE(115293), t173796, uint32_t(1)); }); }), Value(false)}; invoke(t173791, NM(481), SITE(115294), t173792, uint32_t(3)); }); });
Value rr2_76896 = (equal(kind3_76887, TX(158)) ? Value((num(R3_76891) - 0.1)) : R3_76891); Value q2_76897 = ({ const Value t173802 = get(o_76885, NM(1064), SITE(115295)); truthy(t173802) ? t173802 : col_76884; });
(void)({ const Value t173803 = P14_76879; ({ const Value t173804[] = {Value((num(x_76880) - num(rr2_76896))), Value((num(add(y_76882, h4_76883)) - 0.02)), Value((num(rr2_76896) * 2.0)), Value(Jmax(0.16, (num(h4_76883) * 0.085))), q2_76897}; invoke(t173803, NM(82), SITE(115296), t173804, uint32_t(5)); }); });
if ((!equal(get(o_76885, NM(503), SITE(115297)), Value(false)) && less(get(P14_76879, NM(235), SITE(115298)), Value(2.0), 1))) {
for (Walk t173805(listed({Value((-1.0)), Value(1.0)})); t173805.next();) { Value d_76912 = t173805.now();
(void)({ const Value t173806 = P14_76879; ({ const Value t173807[] = {listed({listed({add(x_76880, Value((num(d_76912) * num(rr2_76896)))), Value((num(add(y_76882, h4_76883)) - 0.05))}), listed({add(x_76880, Value((num(d_76912) * num(add(rr2_76896, Value(0.1)))))), ({ Value t173808 = add(y_76882, h4_76883); add(t173808, Value((num(h4_76883) * 0.2))); })}), listed({add(x_76880, Value((num(d_76912) * (num(rr2_76896) - 0.16)))), ({ Value t173809 = add(y_76882, h4_76883); add(t173809, Value((num(h4_76883) * 0.085))); })})}), q2_76897}; invoke(t173806, NM(245), SITE(115299), t173807, uint32_t(2)); }); });
}
}
return undefined;
}
// function 95505
Value w12805(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77378 = c.fn->held_()[0]; const Value P14_77379 = c.fn->held_()[1]; const Value G16_77382 = c.fn->held_()[2]; const double n3_77385 = num(c.fn->held_()[3]); const Value X_77383 = c.fn->held_()[4];   
return ({ const Value t174571[] = {K_77378, P14_77379, Value(0.0), Value((num(G16_77382) * 0.5)), Value(n3_77385), X_77383}; call(G.townhouse2_3047, undefined, t174571, uint32_t(6)); });
}
// factoryhall 97247
Value w12866(const Call& c) { Globals& G = *now_; (void)c;     Value K_77778 = c[0]; Value i_77779 = c[1]; Value T4_77780 = c[2]; 
Value P14_77781 = ({ const Value t175469[] = {K_77778, T4_77780}; call(G.at6_3069, undefined, t175469, uint32_t(2)); }); Value q2_77782 = get(T4_77780, NM(240), SITE(116093)); Value s2_77783 = get(i_77779, NM(106), SITE(116094));
(void)({ const Value t175470 = P14_77781; ({ const Value t175471[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t175472[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_77782, undefined, t175472, uint32_t(1)); })}; invoke(t175470, NM(82), SITE(116095), t175471, uint32_t(5)); }); });
(void)({ const Value t175473 = P14_77781; ({ const Value t175474[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t175475[] = {({ Value t175477 = G.BAND_2949; element(t175477, ({ const Value t175476[] = {s2_77783, Value(7.0)}; call(G.mod2_3016, undefined, t175476, uint32_t(2)); })); })}; call(q2_77782, undefined, t175475, uint32_t(1)); }), Value(false)}; invoke(t175473, NM(82), SITE(116096), t175474, uint32_t(6)); }); });
(void)({ const Value t175478 = P14_77781; ({ const Value t175479[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t175480[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_77782, undefined, t175480, uint32_t(1)); })}; invoke(t175478, NM(82), SITE(116097), t175479, uint32_t(5)); }); });
(void)({ const Value t175481 = P14_77781; ({ const Value t175482[] = {({ Value t175484 = listed({TX(8573), TX(8574), TX(8575)}); element(t175484, ({ const Value t175483[] = {s2_77783, Value(3.0)}; call(G.mod2_3016, undefined, t175483, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t175485[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_77782, undefined, t175485, uint32_t(1)); })}; invoke(t175481, NM(37), SITE(116098), t175482, uint32_t(5)); }); });
(void)({ const Value t175486[] = {K_77778, P14_77781, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_77783, made(SHAPE(1905), {Value(0.9)})}; call(G.panes4_2969, undefined, t175486, uint32_t(10)); });
(void)({ const Value t175487 = P14_77781; ({ const Value t175488[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t175489[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_77782, undefined, t175489, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P14_77781, NM(235), SITE(116099))))))}; invoke(t175487, NM(246), SITE(116100), t175488, uint32_t(3)); }); });
(void)({ const Value t175490[] = {K_77778, P14_77781, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_77783}; call(G.steam_3011, undefined, t175490, uint32_t(8)); });
(void)({ const Value t175491[] = {K_77778, P14_77781, ({ const Value t175492 = global(NM(154), SITE(116101)); ({ const Value t175493[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12867, "", 2, {}, 2))}; invoke(t175492, NM(100), SITE(116102), t175493, uint32_t(2)); }); }), s2_77783}; call(G.trees_3074, undefined, t175491, uint32_t(4)); });
return undefined;
}
// boat3 97881
Value w12921(const Call& c) { Globals& G = *now_; (void)c;     Value K_78227 = c[0]; Value P14_78228 = c[1]; Value s2_78229 = c[2]; Value q2_78230 = c[3]; 
Value b_78231 = ({ Value t176876 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t176876, ({ const Value t176875[] = {s2_78229, Value(3.0)}; call(G.mod2_3016, undefined, t176875, uint32_t(2)); })); });
(void)({ const Value t176877 = P14_78228; ({ const Value t176878[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t176879[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_78230, undefined, t176879, uint32_t(1)); })}; invoke(t176877, NM(481), SITE(116803), t176878, uint32_t(2)); }); });
(void)({ const Value t176880 = P14_78228; ({ const Value t176881[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t176882[] = {b_78231}; call(q2_78230, undefined, t176882, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P14_78228, NM(235), SITE(116804))))))}; invoke(t176880, NM(246), SITE(116805), t176881, uint32_t(3)); }); });
(void)({ const Value t176883 = P14_78228; ({ const Value t176884[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t176885[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_78230, undefined, t176885, uint32_t(1)); })}; invoke(t176883, NM(82), SITE(116806), t176884, uint32_t(5)); }); });
(void)({ const Value t176886 = P14_78228; ({ const Value t176887[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t176888[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_78230, undefined, t176888, uint32_t(1)); }), Value(false)}; invoke(t176886, NM(82), SITE(116807), t176887, uint32_t(6)); }); });
(void)({ const Value t176889 = P14_78228; ({ const Value t176890[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t176891[] = {b_78231}; call(q2_78230, undefined, t176891, uint32_t(1)); }), Value(false)}; invoke(t176889, NM(82), SITE(116808), t176890, uint32_t(6)); }); });
(void)({ const Value t176892 = P14_78228; ({ const Value t176893[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t176894[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_78230, undefined, t176894, uint32_t(1)); }), Value(1.0)}; invoke(t176892, NM(246), SITE(116809), t176893, uint32_t(3)); }); });
{ double e_78232 = 0.0;
for (; (e_78232 < 4.0); (e_78232 = (e_78232 + 1.0))) {
(void)({ const Value t176896 = P14_78228; ({ const Value t176897[] = {Value(((-3.6) + (e_78232 * 1.1))), Value((3.4 + (0.33 * e_78232))), Value(0.22), ({ const Value t176898 = K_78227; ({ const Value t176899[] = {({ const Value t176900 = K_78227; ({ const Value t176901[] = {({ const Value t176902 = get(K_78227, NM(171), SITE(116810)); ({ const Value t176903[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t176902, NM(267), SITE(116811), t176903, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t176904[] = {K_78227}; call(G.eve3_2962, undefined, t176904, uint32_t(1)); })}; invoke(t176900, NM(234), SITE(116812), t176901, uint32_t(3)); }); })}; invoke(t176898, NM(233), SITE(116813), t176899, uint32_t(1)); }); }), Value(false)}; invoke(t176896, NM(231), SITE(116814), t176897, uint32_t(5)); }); });
} }
if (less(({ const Value t176905[] = {K_78227}; call(G.eve3_2962, undefined, t176905, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t176906[] = {K_78227, ({ const Value t176907 = P14_78228; ({ const Value t176908[] = {Value((-1.6))}; invoke(t176907, NM(83), SITE(116815), t176908, uint32_t(1)); }); }), ({ const Value t176909 = P14_78228; ({ const Value t176910[] = {Value(3.0)}; invoke(t176909, NM(241), SITE(116816), t176910, uint32_t(1)); }); }), Value((4.0 * num(get(P14_78228, NM(235), SITE(116817))))), G.WARM22_2943, Value((0.3 * num(({ const Value t176911[] = {K_78227}; call(G.eve3_2962, undefined, t176911, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t176906, uint32_t(6)); });
}
return undefined;
}
// mirror 98278
Value w12963(const Call& c) { Globals& G = *now_; (void)c;     Value K_78447 = c[0]; Value q2_78448 = c[1]; Value T4_78449 = c[2]; 
Value P14_78450 = ({ const Value t177356[] = {K_78447, T4_78449}; call(G.at7_3108, undefined, t177356, uint32_t(2)); }); Value f3_78451 = ({ const Value t177357[] = {K_78447}; call(G.near6_2235, undefined, t177357, uint32_t(1)); }); Value o_78452 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two7_78453 = (less(({ const Value t177358 = T4_78449; ({ const Value t177359[] = {Value(1.0)}; invoke(t177358, NM(126), SITE(117055), t177359, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t177360 = P14_78450; ({ const Value t177361[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t177362[] = {o_78452}; call(f3_78451, undefined, t177362, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P14_78450, NM(235), SITE(117056))))))}; invoke(t177360, NM(246), SITE(117057), t177361, uint32_t(3)); }); });
{ double e_78454 = 0.0;
for (; (e_78454 < two7_78453); (e_78454 = (e_78454 + 1.0))) {
{
double a2_78455 = ((two7_78453 == 1.0) ? 0.0 : (truthy(e_78454) ? 0.42 : (-0.42)));
(void)({ const Value t177364 = P14_78450; ({ const Value t177365[] = {Value(a2_78455), Value(2.9), Value(0.42), ({ const Value t177366[] = {o_78452}; call(f3_78451, undefined, t177366, uint32_t(1)); })}; invoke(t177364, NM(231), SITE(117058), t177365, uint32_t(4)); }); });
(void)({ const Value t177367 = P14_78450; ({ const Value t177368[] = {Value(a2_78455), Value(2.9), Value(0.35), ({ const Value t177369 = K_78447; ({ const Value t177370[] = {({ const Value t177371 = K_78447; ({ const Value t177372[] = {get(get(K_78447, NM(171), SITE(117059)), NM(274), SITE(117060)), ({ const Value t177373 = get(K_78447, NM(171), SITE(117061)); ({ const Value t177374[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t177373, NM(267), SITE(117062), t177374, uint32_t(1)); }); }), Value(0.4)}; invoke(t177371, NM(234), SITE(117063), t177372, uint32_t(3)); }); })}; invoke(t177369, NM(233), SITE(117064), t177370, uint32_t(1)); }); }), Value(false)}; invoke(t177367, NM(231), SITE(117065), t177368, uint32_t(5)); }); });
(void)({ const Value t177375 = P14_78450; ({ const Value t177376[] = {listed({listed({Value((a2_78455 - 0.33)), Value(2.8)}), listed({Value((a2_78455 + 0.33)), Value(2.86)}), listed({Value((a2_78455 + 0.2)), Value(2.62)}), listed({Value((a2_78455 - 0.2)), Value(2.6)})}), ({ const Value t177377 = K_78447; ({ const Value t177378[] = {({ const Value t177379 = K_78447; ({ const Value t177380[] = {get(get(K_78447, NM(171), SITE(117066)), NM(78), SITE(117067)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t177379, NM(234), SITE(117068), t177380, uint32_t(3)); }); })}; invoke(t177377, NM(233), SITE(117069), t177378, uint32_t(1)); }); }), Value(false)}; invoke(t177375, NM(245), SITE(117070), t177376, uint32_t(3)); }); });
}
} }
(void)({ const Value t177381 = P14_78450; ({ const Value t177382[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t177383[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_78451, undefined, t177383, uint32_t(1)); })}; invoke(t177381, NM(82), SITE(117071), t177382, uint32_t(5)); }); });
return undefined;
}
// streetsign 98705
Value w13009(const Call& c) { Globals& G = *now_; (void)c;     Value K_78773 = c[0]; Value q2_78774 = c[1]; Value T4_78775 = c[2]; 
Value P14_78776 = ({ const Value t178382[] = {K_78773, T4_78775}; call(G.at7_3108, undefined, t178382, uint32_t(2)); }); Value f3_78777 = ({ const Value t178383[] = {K_78773}; call(G.near6_2235, undefined, t178383, uint32_t(1)); });
(void)({ const Value t178384[] = {K_78773, P14_78776, Value(0.0), Value(3.1)}; call(G.mast3_3117, undefined, t178384, uint32_t(4)); });
(void)({ const Value t178385[] = {K_78773, P14_78776, Value(0.0), Value(2.8), ({ const Value t178386[] = {K_78773, get(q2_78774, NM(77), SITE(117659))}; call(G.limitOf_3120, undefined, t178386, uint32_t(2)); })}; call(G.ring2_3116, undefined, t178385, uint32_t(5)); });
Value u_78778 = ({ const Value t178387 = T4_78775; ({ const Value t178388[] = {Value(1.0)}; invoke(t178387, NM(126), SITE(117660), t178388, uint32_t(1)); }); });
if (less(u_78778, Value(0.5), 0)) {
{
(void)({ const Value t178389 = P14_78776; ({ const Value t178390[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t178391[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_78777, undefined, t178391, uint32_t(1)); })}; invoke(t178389, NM(231), SITE(117661), t178390, uint32_t(4)); }); });
(void)({ const Value t178392 = P14_78776; ({ const Value t178393[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t178394[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_78777, undefined, t178394, uint32_t(1)); }), Value(false)}; invoke(t178392, NM(231), SITE(117662), t178393, uint32_t(5)); }); });
(void)({ const Value t178395 = P14_78776; ({ const Value t178396[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t178397[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_78777, undefined, t178397, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P14_78776, NM(235), SITE(117663))))))}; invoke(t178395, NM(246), SITE(117664), t178396, uint32_t(3)); }); });
}
} else {
if (less(u_78778, Value(0.75), 0)) {
{
(void)({ const Value t178398 = P14_78776; ({ const Value t178399[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t178400[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_78777, undefined, t178400, uint32_t(1)); })}; invoke(t178398, NM(82), SITE(117665), t178399, uint32_t(5)); }); });
(void)({ const Value t178401 = P14_78776; ({ const Value t178402[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t178403[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_78777, undefined, t178403, uint32_t(1)); }), Value(false)}; invoke(t178401, NM(245), SITE(117666), t178402, uint32_t(3)); }); });
}
}
}
return undefined;
}
// greensign 98973
Value w13038(const Call& c) { Globals& G = *now_; (void)c;     Value K_78969 = c[0]; Value q2_78970 = c[1]; Value T4_78971 = c[2]; 
Value P14_78972 = ({ const Value t178957[] = {K_78969, T4_78971}; call(G.at7_3108, undefined, t178957, uint32_t(2)); }); Value f3_78973 = ({ const Value t178958[] = {K_78969}; call(G.near6_2235, undefined, t178958, uint32_t(1)); }); Value W8_78974 = ({ const Value t178959[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_78973, undefined, t178959, uint32_t(1)); }); Value k_78975 = ({ const Value t178960[] = {get(q2_78970, NM(110), SITE(118011)), Value(3.0)}; call(G.mod2_3016, undefined, t178960, uint32_t(2)); }); const Value t178963 = listOf(({ Value t178962 = G.ROUTES_3122; element(t178962, ({ const Value t178961[] = {get(q2_78970, NM(110), SITE(118012)), Value(8.0)}; call(G.mod2_3016, undefined, t178961, uint32_t(2)); })); })); Value near1_78976 = element(t178963, 0.0); Value far1_78977 = element(t178963, 1.0); Value gap3_78978 = element(t178963, 2.0); double w_78979 = 4.6;
(void)({ const Value t178964 = P14_78972; ({ const Value t178965[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t178966[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_78973, undefined, t178966, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P14_78972, NM(235), SITE(118013))))))}; invoke(t178964, NM(246), SITE(118014), t178965, uint32_t(3)); }); });
(void)({ const Value t178967 = P14_78972; ({ const Value t178968[] = {Value(((-w_78979) / 2.0)), Value(2.7), Value(w_78979), Value(2.7), W8_78974}; invoke(t178967, NM(82), SITE(118015), t178968, uint32_t(5)); }); });
(void)({ const Value t178969 = P14_78972; ({ const Value t178970[] = {Value((((-w_78979) / 2.0) + 0.07)), Value(2.77), Value((w_78979 - 0.14)), Value(2.56), ({ const Value t178971 = K_78969; ({ const Value t178972[] = {({ const Value t178973 = K_78969; ({ const Value t178974[] = {({ const Value t178975 = get(K_78969, NM(171), SITE(118016)); ({ const Value t178976[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t178975, NM(267), SITE(118017), t178976, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t178977[] = {K_78969}; call(G.eve3_2962, undefined, t178977, uint32_t(1)); }))))}; invoke(t178973, NM(234), SITE(118018), t178974, uint32_t(3)); }); })}; invoke(t178971, NM(233), SITE(118019), t178972, uint32_t(1)); }); }), Value(false)}; invoke(t178969, NM(82), SITE(118020), t178970, uint32_t(6)); }); });
if (equal(k_78975, Value(2.0))) {
{
(void)({ const Value t178978 = P14_78972; ({ const Value t178979[] = {TX(8674), Value(0.0), Value(4.6), Value(0.46), W8_78974}; invoke(t178978, NM(37), SITE(118021), t178979, uint32_t(5)); }); });
(void)({ const Value t178980 = P14_78972; ({ const Value t178981[] = {TX(8675), Value(0.0), Value(3.9), Value(0.5), W8_78974}; invoke(t178980, NM(37), SITE(118022), t178981, uint32_t(5)); }); });
(void)({ const Value t178982 = listed({listed({TX(1440), Value(0.0)}), listed({TX(8676), Value(1.0)}), listed({TX(8677), Value(2.0)})}); ({ const Value t178983[] = {Value(function(w13039, "", 1, {P14_78972, W8_78974, f3_78973}, 2))}; invoke(t178982, NM(21), SITE(118023), t178983, uint32_t(1)); }); });
}
} else {
{ double e_78982 = 0.0;
for (; (e_78982 < 2.0); (e_78982 = (e_78982 + 1.0))) {
{
const Value t178986 = listOf(({ Value t178985 = G.PLACES4_3121; element(t178985, (truthy(e_78982) ? far1_78977 : near1_78976)); })); Value jp_78983 = element(t178986, 0.0); Value en_78984 = element(t178986, 1.0); double y_78985 = (4.36 - (e_78982 * 1.24));
(void)({ const Value t178987 = P14_78972; ({ const Value t178988[] = {jp_78983, Value((-2.0)), Value(y_78985), Value(0.66), W8_78974, TX(12)}; invoke(t178987, NM(37), SITE(118024), t178988, uint32_t(6)); }); });
(void)({ const Value t178989 = P14_78972; ({ const Value t178990[] = {en_78984, Value((-2.0)), Value((y_78985 - 0.34)), Value(0.26), W8_78974, TX(12)}; invoke(t178989, NM(37), SITE(118025), t178990, uint32_t(6)); }); });
(void)({ const Value t178991 = P14_78972; ({ const Value t178992[] = {add(Value(({ double t178994 = (8.0 + double(i32((num(({ const Value t178993[] = {get(q2_78970, NM(110), SITE(118026)), Value(8.0)}; call(G.hash_224, undefined, t178993, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t178994 + (e_78982 * num(gap3_78978))); })), TX(2722)), Value(2.05), Value(y_78985), Value(0.54), W8_78974, TX(9)}; invoke(t178991, NM(37), SITE(118027), t178992, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// sospost 99007
Value w13041(const Call& c) { Globals& G = *now_; (void)c;     Value K_78992 = c[0]; Value q2_78993 = c[1]; Value T4_78994 = c[2]; 
Value P14_78995 = ({ const Value t179031[] = {K_78992, T4_78994}; call(G.at7_3108, undefined, t179031, uint32_t(2)); }); Value f3_78996 = ({ const Value t179032[] = {K_78992}; call(G.near6_2235, undefined, t179032, uint32_t(1)); });
(void)({ const Value t179033 = P14_78995; ({ const Value t179034[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t179035[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_78996, undefined, t179035, uint32_t(1)); })}; invoke(t179033, NM(82), SITE(118042), t179034, uint32_t(5)); }); });
(void)({ const Value t179036 = P14_78995; ({ const Value t179037[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t179038[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_78996, undefined, t179038, uint32_t(1)); })}; invoke(t179036, NM(82), SITE(118043), t179037, uint32_t(5)); }); });
(void)({ const Value t179039 = P14_78995; ({ const Value t179040[] = {TX(8679), Value(0.0), Value(1.68), Value(0.36), ({ const Value t179041[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_78996, undefined, t179041, uint32_t(1)); })}; invoke(t179039, NM(37), SITE(118044), t179040, uint32_t(5)); }); });
(void)({ const Value t179042 = P14_78995; ({ const Value t179043[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t179044[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_78996, undefined, t179044, uint32_t(1)); })}; invoke(t179042, NM(82), SITE(118045), t179043, uint32_t(5)); }); });
(void)({ const Value t179045 = P14_78995; ({ const Value t179046[] = {TX(8679), Value(0.0), Value(1.72), Value(0.34), ({ const Value t179047[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_78996, undefined, t179047, uint32_t(1)); })}; invoke(t179045, NM(37), SITE(118046), t179046, uint32_t(5)); }); });
(void)({ const Value t179048 = P14_78995; ({ const Value t179049[] = {TX(8680), Value(0.0), Value(0.98), Value(0.15), ({ const Value t179050[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_78996, undefined, t179050, uint32_t(1)); })}; invoke(t179048, NM(37), SITE(118047), t179049, uint32_t(5)); }); });
return undefined;
}
// mat5 99333
Value f13075(Value q2_79190, Value K_79179, Value T4_79182) { 
return ({ const Value t179566 = K_79179; ({ const Value t179567[] = {({ const Value t179568 = T4_79182; ({ const Value t179569[] = {q2_79190}; invoke(t179568, NM(630), SITE(118325), t179569, uint32_t(1)); }); })}; invoke(t179566, NM(233), SITE(118326), t179567, uint32_t(1)); }); });
}
// species 100078
Value w13129(const Call& c) { (void)c;     Value r_79380 = c[0]; 
return (less(r_79380, Value(0.5), 0) ? listed({TX(2330), Value(12.0), Value(22.0)}) : (less(r_79380, Value(0.7), 0) ? listed({TX(2293), Value(5.0), Value(8.0)}) : (less(r_79380, Value(0.86), 0) ? listed({TX(2313), Value(5.0), Value(8.0)}) : listed({TX(2356), Value(3.0), Value(5.0)}))));
}
// pick 100650
Value w13179(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out10_79520 = c.fn->held_()[0]; const double TW_79515 = num(c.fn->held_()[1]); const double TH2_79516 = num(c.fn->held_()[2]); const double X02_79531 = num(c.fn->held_()[3]); const double sx_79533 = num(c.fn->held_()[4]); const double Y12_79532 = num(c.fn->held_()[5]); const double sy_79534 = num(c.fn->held_()[6]); Box* tone3_79501 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_79592 = c[0]; Value y_79593 = c[1]; 
Value d_79594 = get(({ const Value t180192 = self; Value t180191 = get(t180192, NM(821), SITE(118734)); if (!truthy(t180191)) { t180191 = ({ const Value t180193 = out10_79520; ({ const Value t180194[] = {Value(0.0), Value(0.0), Value(TW_79515), Value(TH2_79516)}; invoke(t180193, NM(1038), SITE(118736), t180194, uint32_t(4)); }); }); set(t180192, NM(821), t180191, SITE(118735)); } t180191; }), NM(626), SITE(118737)); Value x02_79595 = ({ const Value t180195[] = {Value((Jround(((num(x_79592) - X02_79531) * sx_79533)) - 1.0)), Value(0.0), Value((TW_79515 - 3.0))}; call(G.clamp4_220, undefined, t180195, uint32_t(3)); }); Value y02_79596 = ({ const Value t180196[] = {Value((Jround(((Y12_79532 - num(y_79593)) * sy_79534)) - 1.0)), Value(0.0), Value((TH2_79516 - 3.0))}; call(G.clamp4_220, undefined, t180196, uint32_t(3)); });
Value a2_79597 = Value(0.0); double r_79598 = 0.0; double g_79599 = 0.0; double b_79600 = 0.0;
{ double e_79601 = 0.0;
for (; (e_79601 < 9.0); (e_79601 = (e_79601 + 1.0))) {
{
double i_79602 = (num(({ Value t180198 = add(Value((num(add(y02_79596, Value(double(i32((e_79601 / 3.0)) | i32(0.0))))) * TW_79515)), x02_79595); add(t180198, Value(Jmod(e_79601, 3.0))); })) * 4.0); Value k2_79603 = element(d_79594, (i_79602 + 3.0));
(void)(a2_79597 = add(a2_79597, k2_79603));
(void)(r_79598 = ({ double t180199 = r_79598; (t180199 + (num(element(d_79594, i_79602)) * num(k2_79603))); }));
(void)(g_79599 = ({ double t180200 = g_79599; (t180200 + (num(element(d_79594, (i_79602 + 1.0))) * num(k2_79603))); }));
(void)(b_79600 = ({ double t180201 = b_79600; (t180201 + (num(element(d_79594, (i_79602 + 2.0))) * num(k2_79603))); }));
}
} }
return (truthy(a2_79597) ? listed({Value(({ double t180202 = r_79598; (t180202 / num(a2_79597)); })), Value(({ double t180203 = g_79599; (t180203 / num(a2_79597)); })), Value(({ double t180204 = b_79600; (t180204 / num(a2_79597)); }))}) : get(tone3_79501->v, NM(889), SITE(118738)));
}
// function 100876
Value w13197(const Call& c) { (void)c;   const Value a2_79668 = c.fn->held_()[0]; const Value b_79669 = c.fn->held_()[1]; const Value out10_79670 = c.fn->held_()[2];  Value K_79671 = c[0]; 
for (Walk t180344(get(K_79671, NM(1131), SITE(118871))); t180344.next();) { Value q2_79672 = t180344.now();
if ((less(get(q2_79672, NM(77), SITE(118872)), a2_79668, 3) && less(get(q2_79672, NM(77), SITE(118873)), b_79669, 0))) {
(void)({ const Value t180345 = out10_79670; ({ const Value t180346[] = {q2_79672}; invoke(t180345, NM(2), SITE(118874), t180346, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// function 101438
Value w13224(const Call& c) { (void)c;   const Value c2_79759 = c.fn->held_()[0];  Value i_79767 = c[0]; 
return ({ const Value t180503 = get(c2_79759, NM(3091), SITE(118978)); ({ const Value t180504[] = {i_79767, Value(4.6)}; invoke(t180503, NM(1490), SITE(118979), t180504, uint32_t(2)); }); });
}
// pickup 102884
Value w13305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80244 = c[0]; Value d_80245 = c[1]; Value c2_80246 = c[2]; Value t181073 = c[3]; if (t181073.undef()) t181073 = Value(0.0); Value people9_80247 = t181073; 
(void)({ const Value t181074 = self; ({ const Value t181075[] = {X_80244, d_80245}; invoke(t181074, NM(53), SITE(119356), t181075, uint32_t(2)); }); });
Value D9_80248 = add(d_80245, Value(1.9));
(void)({ const Value t181076 = self; ({ const Value t181077[] = {X_80244, add(X_80244, Value(5.3)), d_80245, D9_80248, Value(0.45), Value(1.02), c2_80246}; invoke(t181076, NM(82), SITE(119357), t181077, uint32_t(7)); }); });
(void)({ const Value t181078 = self; ({ const Value t181079[] = {add(X_80244, Value(2.2)), add(X_80244, Value(3.9)), add(d_80245, Value(0.05)), Value((num(D9_80248) - 0.05)), Value(1.02), Value(1.1), c2_80246}; invoke(t181078, NM(82), SITE(119358), t181079, uint32_t(7)); }); });
(void)({ const Value t181080 = self; ({ const Value t181081[] = {listed({listed({add(X_80244, Value(2.2)), Value(1.1), add(d_80245, Value(0.06))}), listed({add(X_80244, Value(4.3)), Value(1.1), add(d_80245, Value(0.06))}), listed({add(X_80244, Value(3.7)), Value(1.8), add(d_80245, Value(0.16))}), listed({add(X_80244, Value(2.35)), Value(1.8), add(d_80245, Value(0.16))})}), get(G.C2_3305, NM(266), SITE(119359))}; invoke(t181080, NM(641), SITE(119360), t181081, uint32_t(2)); }); });
(void)({ const Value t181082 = self; ({ const Value t181083[] = {add(X_80244, Value(2.35)), add(X_80244, Value(3.7)), add(d_80245, Value(0.16)), Value((num(D9_80248) - 0.16)), Value(1.8), Value(1.8), c2_80246}; invoke(t181082, NM(418), SITE(119361), t181083, uint32_t(7)); }); });
(void)({ const Value t181084 = self; ({ const Value t181085[] = {add(X_80244, Value(2.2)), add(d_80245, Value(0.06)), Value((num(D9_80248) - 0.06)), Value(1.1), Value(1.8), get(G.C2_3305, NM(266), SITE(119362))}; invoke(t181084, NM(84), SITE(119363), t181085, uint32_t(6)); }); });
(void)({ const Value t181086 = self; ({ const Value t181087[] = {listed({add(X_80244, Value(1.0)), add(X_80244, Value(4.35))}), Value((num(d_80245) - 0.03)), Value(0.4)}; invoke(t181086, NM(1429), SITE(119364), t181087, uint32_t(3)); }); });
{ double i_80249 = 0.0;
for (; less(Value(i_80249), people9_80247, 0); (i_80249 = (i_80249 + 1.0))) {
(void)({ const Value t181089 = self; ({ const Value t181090[] = {({ Value t181091 = add(X_80244, Value(0.35)); add(t181091, Value((i_80249 * 0.62))); }), add(d_80245, Value(0.5)), Value(1.12), Value(1.0)}; invoke(t181089, NM(1656), SITE(119365), t181090, uint32_t(4)); }); });
} }
return undefined;
}
// function 103063
Value w13324(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* i_80383 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_80384 = restArgs(c, 0); 
return ({ Arr* t181393 = array(3); t181393->push(i_80383->v); t181393->push(Value((670.0 + (less(get(self, NM(77), SITE(119518)), Value(0.0), 1) ? 1.0 : 0.0)))); spread(t181393, q2_80384); const Value t181393r = call(G.hash_224, undefined, t181393->a, uint32_t(t181393->n)); keep(t181393); t181393r; });
}
// crop 103243
Value w13341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80534 = c[0]; Value d_80535 = c[1]; Value w_80536 = c[2]; Value deep4_80537 = c[3]; Value high4_80538 = c[4]; Value c2_80539 = c[5]; 
(void)({ const Value t181678 = self; ({ const Value t181679[] = {add(X_80534, Value((num(w_80536) / 2.0))), add(d_80535, Value((num(deep4_80537) / 2.0)))}; invoke(t181678, NM(53), SITE(119636), t181679, uint32_t(2)); }); });
(void)({ const Value t181680 = self; ({ const Value t181681[] = {X_80534, add(X_80534, w_80536), d_80535, add(d_80535, deep4_80537), Value((-0.6)), high4_80538, ({ const Value t181682[] = {c2_80539, Value(0.9)}; call(G.dim6_3304, undefined, t181682, uint32_t(2)); })}; invoke(t181680, NM(82), SITE(119637), t181681, uint32_t(7)); }); });
(void)({ const Value t181683 = self; ({ const Value t181684[] = {X_80534, add(X_80534, w_80536), d_80535, add(d_80535, deep4_80537), add(high4_80538, Value(0.01)), add(high4_80538, Value(0.01)), c2_80539}; invoke(t181683, NM(418), SITE(119638), t181684, uint32_t(7)); }); });
if (less(high4_80538, Value(1.5), 1)) {
{ double i_80540 = 0.0;
for (; ({ double t181686 = i_80540; (t181686 < (num(w_80536) / 1.3)); }); (i_80540 = (i_80540 + 1.0))) {
(void)({ const Value t181687 = self; ({ const Value t181688[] = {listed({listed({add(X_80534, Value((i_80540 * 1.3))), Value((num(high4_80538) - 0.3)), Value((num(d_80535) - 0.05))}), listed({add(add(X_80534, Value((i_80540 * 1.3))), Value(0.5)), Value((num(high4_80538) - 0.3)), Value((num(d_80535) - 0.05))}), listed({add(add(X_80534, Value((i_80540 * 1.3))), Value(0.7)), add(high4_80538, Value(0.5)), Value((num(d_80535) - 0.05))}), listed({add(add(X_80534, Value((i_80540 * 1.3))), Value(0.2)), add(high4_80538, Value(0.3)), Value((num(d_80535) - 0.05))})}), ({ const Value t181689[] = {c2_80539, Value((truthy(double(i32(i_80540) & i32(1.0))) ? 1.12 : 0.98))}; call(G.dim6_3304, undefined, t181689, uint32_t(2)); })}; invoke(t181687, NM(641), SITE(119639), t181688, uint32_t(2)); }); });
} }
}
return undefined;
}
// function 104218
Value w13424(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81039 = c.fn->held_()[0]; const Value SHEET3_81047 = c.fn->held_()[1]; const Value PAINTS2_81049 = c.fn->held_()[2];  Value q2_81087 = c[0]; 
(void)({ const Value t183303 = K_81039; ({ const Value t183304[] = {q2_81087, Value(3.2), Value(2.8), element(SHEET3_81047, 1.0), made(SHAPE(1941), {listed({listed({Value(166.0), Value(176.0), Value(96.0)}), listed({Value(182.0), Value(190.0), Value(112.0)}), listed({Value(142.0), Value(158.0), Value(78.0)})}), ({ const Value t183305[] = {element(PAINTS2_81049, 3.0), Value(0.95)}; call(G.dim6_3304, undefined, t183305, uint32_t(2)); })})}; invoke(t183303, NM(1688), SITE(120408), t183304, uint32_t(5)); }); });
(void)({ const Value t183306 = K_81039; ({ const Value t183307[] = {add(q2_81087, Value(1.2)), Value(1.35), Value(0.34), Value(3.1), get(G.C2_3305, NM(1696), SITE(120409))}; invoke(t183306, NM(231), SITE(120410), t183307, uint32_t(5)); }); });
(void)({ const Value t183308 = K_81039; ({ const Value t183309[] = {add(q2_81087, Value(1.2)), Value(1.35), Value(0.1), Value(3.08), get(G.C2_3305, NM(203), SITE(120411))}; invoke(t183308, NM(231), SITE(120412), t183309, uint32_t(5)); }); });
{ double i_81088 = 0.0;
for (; (i_81088 < 7.0); (i_81088 = (i_81088 + 1.0))) {
(void)({ const Value t183311 = K_81039; ({ const Value t183312[] = {({ Value t183313 = add(q2_81087, Value(3.0)); add(t183313, Value((i_81088 * 0.09))); }), Value(0.0), Value(3.9), ({ Value t183314 = add(q2_81087, Value(3.3)); add(t183314, Value((i_81088 * 0.12))); }), Value(2.2), Value(4.1), Value(0.05), listed({Value(150.0), Value(162.0), Value(84.0)})}; invoke(t183311, NM(573), SITE(120413), t183312, uint32_t(8)); }); });
} }
return undefined;
}
// function 104241
Value w13426(const Call& c) { (void)c;   const Value K_81039 = c.fn->held_()[0]; const Value PAINTS2_81049 = c.fn->held_()[1];  Value a2_81092 = c[0]; 
return ({ const Value t183327 = K_81039; ({ const Value t183328[] = {a2_81092, add(Value(3.6), ({ const Value t183329 = K_81039; invoke(t183329, NM(126), SITE(120419), nullptr, uint32_t(0)); })), ({ const Value t183330 = K_81039; ({ const Value t183331[] = {PAINTS2_81049}; invoke(t183330, NM(917), SITE(120420), t183331, uint32_t(1)); }); }), Value(7.0)}; invoke(t183327, NM(3114), SITE(120421), t183328, uint32_t(4)); }); });
}
// up6 105162
double f13464(Value s2_81271, Value o_81272, Value sc_81260, Value out10_81263) { 
Value p_81273 = ({ const Value t183778 = sc_81260; ({ const Value t183779[] = {s2_81271, out10_81263}; invoke(t183778, NM(173), SITE(120704), t183779, uint32_t(2)); }); });
return (less(o_81272, add(get(p_81273, NM(1663), SITE(120707)), Value(0.05)), 1) ? ({ Value t183782 = ({ const Value t183780 = sc_81260; ({ const Value t183781[] = {p_81273, Value(1.0), o_81272, s2_81271}; invoke(t183780, NM(1164), SITE(120705), t183781, uint32_t(4)); }); }); (num(t183782) - num(get(p_81273, NM(200), SITE(120706)))); }) : 0.0);
}
Value w13464(const Call& c) { (void)c; const Value sc_81260 = c.fn->held_()[0]; const Value out10_81263 = c.fn->held_()[1]; return Value(f13464(c[0], c[1], sc_81260, out10_81263)); }
// shade 105510
Value w13482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_81323 = c[0]; Value t183870 = c[1]; if (t183870.undef()) t183870 = Value(1.0); Value h4_81324 = t183870; 
Value g_81325 = ({ const Value t183871 = c2_81323; ({ const Value t183872[] = {Value(0.0), Value(0.0), Value(0.0), h4_81324}; invoke(t183871, NM(265), SITE(120775), t183872, uint32_t(4)); }); });
(void)({ const Value t183873 = g_81325; ({ const Value t183874[] = {Value(0.0), TX(8751)}; invoke(t183873, NM(43), SITE(120776), t183874, uint32_t(2)); }); });
(void)({ const Value t183875 = g_81325; ({ const Value t183876[] = {Value(0.45), TX(8752)}; invoke(t183875, NM(43), SITE(120777), t183876, uint32_t(2)); }); });
(void)({ const Value t183877 = g_81325; ({ const Value t183878[] = {Value(1.0), TX(1357)}; invoke(t183877, NM(43), SITE(120778), t183878, uint32_t(2)); }); });
return g_81325;
}
// linesOf 105749
Value w13514(const Call& c) { Globals& G = *now_; (void)c;     Value w_81507 = c[0]; Value q2_81508 = c[1]; Value side7_81509 = c[2]; 
Value m3_81510 = ({ const Value t184216 = G.LINES2_3394; ({ const Value t184217[] = {w_81507}; invoke(t184216, NM(176), SITE(121019), t184217, uint32_t(1)); }); });
if (!truthy(m3_81510)) {
(void)({ const Value t184218 = G.LINES2_3394; ({ const Value t184219[] = {w_81507, (m3_81510 = construct(global(NM(396), SITE(121020)), nullptr, uint32_t(0)))}; invoke(t184218, NM(179), SITE(121021), t184219, uint32_t(2)); }); });
}
Value id_81511 = add(({ Value t184222 = (({ Value t184220 = get(q2_81508, NM(95), SITE(121022)); !equal(t184220, ({ 0.0; undefined; })); }) ? TX(1891) : TX(1524)); add(t184222, Value(Jround(num(({ const Value t184221 = get(q2_81508, NM(95), SITE(121023)); !t184221.none() ? t184221 : get(q2_81508, NM(77), SITE(121024)); }))))); }), side7_81509);
Box* l_81512 = box(({ const Value t184223 = m3_81510; ({ const Value t184224[] = {id_81511}; invoke(t184223, NM(176), SITE(121025), t184224, uint32_t(1)); }); }));
if (!truthy(l_81512->v)) {
{
Value Q2_81513 = ({ const Value t184225[] = {w_81507, q2_81508, side7_81509}; call(G.place32_2779, undefined, t184225, uint32_t(3)); }); Value mid5_81514 = (({ Value t184227 = get(q2_81508, NM(95), SITE(121029)); !equal(t184227, ({ 0.0; undefined; })); }) ? Value((num(({ Value t184226 = get(q2_81508, NM(95), SITE(121026)); add(t184226, get(q2_81508, NM(96), SITE(121027))); })) / 2.0)) : get(q2_81508, NM(1056), SITE(121028)));
(void)(l_81512->v = made(SHAPE(1965), {Q2_81513, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t184228 = add(mid5_81514, Value(1.0)); f3223(w_81507, Q2_81513, mid5_81514, t184228, Value(function(w13515, "", 2, {Value(reinterpret_cast<uint64_t>(l_81512), 0)}, 2)), undefined); });
if (less(get(m3_81510, NM(177), SITE(121030)), Value(60.0), 1)) {
(void)({ const Value t184229 = m3_81510; invoke(t184229, NM(178), SITE(121031), nullptr, uint32_t(0)); });
}
(void)({ const Value t184230 = m3_81510; ({ const Value t184231[] = {id_81511, l_81512->v}; invoke(t184230, NM(179), SITE(121032), t184231, uint32_t(2)); }); });
}
}
return l_81512->v;
}
// field 105965
Value w13558(const Call& c) { (void)c; Value self = c.self;    Value P14_81712 = c[0]; Value top2_81713 = c[1]; Value put6_81714 = c[2]; 
return Value(function(w13559, "RING", 3, {}, 2));
}
// wr 106083
Value f13592(Value e_81883, double o3_81884, Value r_81885, Value W8_81836) { 
Value v_81886 = ({ const Value t184937[] = {e_81883, Value(o3_81884)}; call(W8_81836, undefined, t184937, uint32_t(2)); });
return listed({({ Value t184938 = element(v_81886, 0.0); add(t184938, Value((num(r_81885) * 0.55))); }), ({ Value t184939 = element(v_81886, 1.0); add(t184939, Value((num(r_81885) * 0.5))); })});
}
// at14 106166
Value f13606(Value p_82002, Value o_82003, Value y_82004, Value pt_81985) { 
return ({ const Value t185044[] = {p_82002, o_82003, Value((num(y_82004) - num(get(p_82002, NM(200), SITE(121497)))))}; call(pt_81985, undefined, t185044, uint32_t(3)); });
}
Value w13606(const Call& c) { (void)c; const Value pt_81985 = c.fn->held_()[0]; return Value(f13606(c[0], c[1], c[2], pt_81985)); }
// function 106174
Value w13612(const Call& c) { (void)c;     Value f3_82010 = c[0]; 
return add(get(f3_82010, NM(1675), SITE(121503)), Value(0.5));
}
// add10 106286
Value f13636(Value p_82159, Value q2_82160, double k2_82161) { 
return listed({({ Value t185251 = element(p_82159, 0.0); add(t185251, Value((num(element(q2_82160, 0.0)) * k2_82161))); }), ({ Value t185252 = element(p_82159, 1.0); add(t185252, Value((num(element(q2_82160, 1.0)) * k2_82161))); }), ({ Value t185253 = element(p_82159, 2.0); add(t185253, Value((num(element(q2_82160, 2.0)) * k2_82161))); })});
}
// function 106456
Value w13696(const Call& c) { (void)c;   const Value o_82415 = c.fn->held_()[0]; const Value e_82423 = c.fn->held_()[1];  Value f3_82424 = c[0]; 
return add(({ const Value t185561[] = {f3_82424}; call(o_82415, undefined, t185561, uint32_t(1)); }), e_82423);
}
// function 106709
Value w13748(const Call& c) { (void)c;     Value d_82671 = c[0]; 
return get(d_82671, NM(82), SITE(122171));
}
// TREE 108340
Value w13839(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_3508);
}
// travel 108662
Value w13878(const Call& c) { Globals& G = *now_; (void)c;     Value c2_83137 = c[0]; Value u_83138 = c[1]; 
if (less(u_83138, get(c2_83137, NM(828), SITE(122742)), 0)) {
{
double s2_83139 = std::sin((((num(u_83138) / num(get(c2_83137, NM(828), SITE(122743)))) * M_PI) / 2.0));
(void)({ const double t186610 = (num(get(c2_83137, NM(270), SITE(122744))) * s2_83139); set(c2_83137, NM(237), Value(t186610), SITE(122745)); t186610; });
(void)({ const double t186611 = (num(get(c2_83137, NM(1823), SITE(122746))) * s2_83139); set(c2_83137, NM(181), Value(t186611), SITE(122747)); t186611; });
(void)({ const double t186612 = (num(get(c2_83137, NM(2696), SITE(122748))) * s2_83139); set(c2_83137, NM(236), Value(t186612), SITE(122749)); t186612; });
}
} else {
{
double w_83140 = (num(u_83138) - num(get(c2_83137, NM(828), SITE(122750)))); double tb_83141 = std::sqrt(({ double t186613 = (2.0 * num(get(c2_83137, NM(533), SITE(122751)))); (t186613 / (0.55 * G.G11_3460)); })); double q2_83142 = Jmin(w_83140, tb_83141);
(void)({ const double t186614 = (num(get(c2_83137, NM(1823), SITE(122752))) * 0.93); set(c2_83137, NM(181), Value(t186614), SITE(122753)); t186614; });
(void)({ const Value t186616 = ({ const Value t186615[] = {get(c2_83137, NM(2696), SITE(122754)), get(c2_83137, NM(912), SITE(122755)), Value((1.0 - std::exp(((-w_83140) * 5.0))))}; call(G.mix9_3462, undefined, t186615, uint32_t(3)); }); set(c2_83137, NM(236), t186616, SITE(122756)); t186616; });
(void)({ const double t186618 = ({ Value t186617 = get(c2_83137, NM(270), SITE(122757)); (num(t186617) - ((0.55 * G.G11_3460) * ((tb_83141 * q2_83142) - ((q2_83142 * q2_83142) / 2.0)))); }); set(c2_83137, NM(237), Value(t186618), SITE(122758)); t186618; });
}
}
return c2_83137;
}
// japan 110157
Value w13915(const Call& c) { (void)c;     Value R3_83326 = c[0]; 
return (truthy(get(R3_83326, NM(1636), SITE(123108))) ? listed({listed({Value(900.0), Value(600.0), Value(330.0), Value(1.0)}), listed({Value(1800.0), Value(900.0), Value(330.0), Value(0.6)}), listed({Value(3600.0), Value(1800.0), Value(330.0), Value(0.34)})}) : null);
}
// function 110167
Value w13924(const Call& c) { (void)c;   const double mid5_83340 = num(c.fn->held_()[0]);  Value K_83343 = c[0]; 
return f3439(K_83343, mid5_83340, 1700.0);
}
// levelAt 110340
Value w13930(const Call& c) { Globals& G = *now_; (void)c;     Value d_83355 = c[0]; 
return Value((less(d_83355, element(element(G.LEVELS2_3567, 1.0), 0.0), 1) ? 0.0 : (less(d_83355, element(element(G.LEVELS2_3567, 2.0), 0.0), 1) ? 1.0 : (less(d_83355, element(element(G.LEVELS2_3567, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// quad 110387
Value w13935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83371 = c[0]; Value b_83372 = c[1]; Value c2_83373 = c[2]; Value d_83374 = c[3]; Value col_83375 = c[4]; Value t187268 = c[5]; if (t187268.undef()) t187268 = Value(3.0); Value k_83376 = t187268; Value t187269 = c[6]; if (t187269.undef()) t187269 = G.Z22_3586; Value wa_83377 = t187269; Value t187270 = c[7]; if (t187270.undef()) t187270 = G.Z22_3586; Value wb_83378 = t187270; Value t187271 = c[8]; if (t187271.undef()) t187271 = G.Z22_3586; Value wc2_83379 = t187271; Value t187272 = c[9]; if (t187272.undef()) t187272 = G.Z22_3586; Value wd_83380 = t187272; Value t187273 = c[10]; if (t187273.undef()) t187273 = col_83375; Value c22_83381 = t187273; 
(void)({ const Value t187274 = self; ({ Arr* t187275 = array(4); t187275->push(a2_83371); t187275->push(col_83375); t187275->push(k_83376); spread(t187275, wa_83377); const Value t187275r = invoke(t187274, NM(448), SITE(123191), t187275->a, uint32_t(t187275->n)); keep(t187275); t187275r; }); });
(void)({ const Value t187276 = self; ({ Arr* t187277 = array(4); t187277->push(b_83372); t187277->push(col_83375); t187277->push(k_83376); spread(t187277, wb_83378); const Value t187277r = invoke(t187276, NM(448), SITE(123192), t187277->a, uint32_t(t187277->n)); keep(t187277); t187277r; }); });
(void)({ const Value t187278 = self; ({ Arr* t187279 = array(4); t187279->push(c2_83373); t187279->push(c22_83381); t187279->push(k_83376); spread(t187279, wc2_83379); const Value t187279r = invoke(t187278, NM(448), SITE(123193), t187279->a, uint32_t(t187279->n)); keep(t187279); t187279r; }); });
(void)({ const Value t187280 = self; ({ Arr* t187281 = array(4); t187281->push(a2_83371); t187281->push(col_83375); t187281->push(k_83376); spread(t187281, wa_83377); const Value t187281r = invoke(t187280, NM(448), SITE(123194), t187281->a, uint32_t(t187281->n)); keep(t187281); t187281r; }); });
(void)({ const Value t187282 = self; ({ Arr* t187283 = array(4); t187283->push(c2_83373); t187283->push(c22_83381); t187283->push(k_83376); spread(t187283, wc2_83379); const Value t187283r = invoke(t187282, NM(448), SITE(123195), t187283->a, uint32_t(t187283->n)); keep(t187283); t187283r; }); });
(void)({ const Value t187284 = self; ({ Arr* t187285 = array(4); t187285->push(d_83374); t187285->push(c22_83381); t187285->push(k_83376); spread(t187285, wd_83380); const Value t187285r = invoke(t187284, NM(448), SITE(123196), t187285->a, uint32_t(t187285->n)); keep(t187285); t187285r; }); });
return undefined;
}
// function 111020
Value w14058(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value S37_83917 = c.fn->held_()[0]; const Value p_83916 = c.fn->held_()[1]; const Value at14_83908 = c.fn->held_()[2]; const Value b_83913 = c.fn->held_()[3]; const Value S03_83910 = c.fn->held_()[4];  Value u_83919 = c[0]; 
Value z_83920 = ({ const Value t188433[] = {element(S37_83917, 0.0), element(S37_83917, 1.0), u_83919}; call(G.mix3_221, undefined, t188433, uint32_t(3)); }); Value g_83921 = ({ const Value t188434 = self; ({ const Value t188435[] = {p_83916, Value((-1.0)), Value((num(z_83920) - 30.0)), get(p_83916, NM(77), SITE(124339))}; invoke(t188434, NM(1164), SITE(124340), t188435, uint32_t(4)); }); });
return made(SHAPE(2005), {({ const Value t188436[] = {p_83916, Value((30.0 - num(z_83920))), Value(({ Value t188437 = get(b_83913, NM(171), SITE(124341)); Jmax(num(t188437), num(add(g_83921, Value(0.14)))); }))}; call(at14_83908, undefined, t188436, uint32_t(3)); }), g_83921, z_83920, Value(({ double t188438 = (num(get(p_83916, NM(77), SITE(124342))) - num(S03_83910)); (t188438 + Jmod(num(S03_83910), 4000.0)); }))});
}
// fence 111193
Value w14088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_84099 = c[0]; Value at14_84100 = c[1]; Value out10_84101 = c[2]; 
Value a2_84102 = get(out10_84101, NM(77), SITE(124595)); Value b_84103 = add(a2_84102, get(out10_84101, NM(58), SITE(124596))); Value E2_84104 = get(self, NM(84), SITE(124597)); Value WALL6_84105 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols_84107 = construct(global(NM(396), SITE(124598)), nullptr, uint32_t(0)); Value C5_84108 = Value(function(w14091, "C5", 1, {cols_84107, out10_84101, self}, 2));
for (Walk t188813(listed({Value((-1.0)), Value(1.0)})); t188813.next();) { Value side7_84120 = t188813.now();
{
Value runs5_84121 = ({ Arr* t188814 = array(1); spread(t188814, ({ const Value t188815 = E2_84104; ({ const Value t188816[] = {Value((num(a2_84102) - 32.0)), add(b_84103, Value(32.0)), side7_84120}; invoke(t188815, NM(1447), SITE(124599), t188816, uint32_t(3)); }); })); Value{t188814}; }); Value bri_84122 = ({ const Value t188817 = get(out10_84101, NM(74), SITE(124600)); ({ const Value t188818[] = {Value(function(w14093, "", 1, {}, 2))}; invoke(t188817, NM(52), SITE(124601), t188818, uint32_t(1)); }); }); Value steel_84123 = ({ const Value t188819 = runs5_84121; ({ const Value t188820[] = {Value(function(w14094, "", 1, {}, 2))}; invoke(t188819, NM(52), SITE(124602), t188820, uint32_t(1)); }); });
for (Walk t188821(bri_84122); t188821.next();) { Value i_84126 = t188821.now();
for (Walk t188822(listed({listed({get(i_84126, NM(77), SITE(124603)), Value((-1.0))}), listed({get(i_84126, NM(75), SITE(124604)), Value(1.0)})})); t188822.next();) { const Value t188823 = listOf(t188822.now()); Value s2_84127 = element(t188823, 0.0); Value d_84128 = element(t188823, 1.0);
{
Value f3_84129 = add(s2_84127, Value((num(d_84128) * 16.0)));
if (((!truthy(({ const Value t188824 = steel_84123; ({ const Value t188825[] = {Value(function(w14095, "", 1, {d_84128, s2_84127}, 2))}; invoke(t188824, NM(55), SITE(124605), t188825, uint32_t(1)); }); })) && !truthy(({ const Value t188826 = bri_84122; ({ const Value t188827[] = {Value(function(w14096, "", 1, {i_84126, s2_84127, f3_84129}, 2))}; invoke(t188826, NM(55), SITE(124606), t188827, uint32_t(1)); }); }))) && !truthy(({ const Value t188828 = get(out10_84101, NM(74), SITE(124607)); ({ const Value t188829[] = {Value(function(w14097, "", 1, {s2_84127, f3_84129}, 2))}; invoke(t188828, NM(55), SITE(124608), t188829, uint32_t(1)); }); })))) {
(void)({ const Value t188830 = runs5_84121; ({ const Value t188831[] = {made(SHAPE(2010), {Value(Jmin(num(s2_84127), num(f3_84129))), Value(Jmax(num(s2_84127), num(f3_84129))), Value(0.0), Value(1.0), Value(function(w14098, "up", 1, {s2_84127}, 2))})}; invoke(t188830, NM(2), SITE(124609), t188831, uint32_t(1)); }); });
}
}
}
}
for (Walk t188832(runs5_84121); t188832.next();) { Value g_84134 = t188832.now();
{
Box* ga_84135 = box(get(g_84134, NM(95), SITE(124610))); Box* gb_84136 = box(get(g_84134, NM(96), SITE(124611)));
Value to_84137 = (equal(get(g_84134, NM(56), SITE(124614)), Value(2.0)) ? Value(array()) : ({ const Value t188833 = get(out10_84101, NM(74), SITE(124612)); ({ const Value t188834[] = {Value(function(w14099, "", 1, {}, 2))}; invoke(t188833, NM(52), SITE(124613), t188834, uint32_t(1)); }); }));
for (Walk t188835(to_84137); t188835.next();) { Value i_84146 = t188835.now();
{
if ((({ Value t188836 = get(i_84146, NM(77), SITE(124615)); less(t188836, Value((num(gb_84136->v) - 1.0)), 3); }) && ({ Value t188837 = get(i_84146, NM(77), SITE(124616)); less(t188837, add(gb_84136->v, Value(32.0)), 0); }))) {
(void)(gb_84136->v = get(i_84146, NM(77), SITE(124617)));
}
if ((({ Value t188838 = get(i_84146, NM(75), SITE(124618)); less(t188838, add(ga_84135->v, Value(1.0)), 2); }) && ({ Value t188839 = get(i_84146, NM(75), SITE(124619)); less(t188839, Value((num(ga_84135->v) - 32.0)), 1); }))) {
(void)(ga_84135->v = get(i_84146, NM(75), SITE(124620)));
}
}
}
double x02_84138 = Jmax(num(ga_84135->v), num(a2_84102)); double x12_84139 = Jmin(num(gb_84136->v), num(b_84103));
if (((x12_84139 - x02_84138) < 0.5)) {
continue;
}
Value o_84141 = Value(function(w14101, "o", 1, {to_84137, side7_84120, self}, 2)); Value l_84144 = f14092(x02_84138, x12_84139, 10.0);
if (equal(get(g_84134, NM(56), SITE(124621)), Value(2.0))) {
{
{ Box* X_84159 = box(Value((std::ceil(((x02_84138 + 0.9) / 5.0)) * 5.0)));
for (bool t188840 = false;; t188840 = true) { if (t188840) { X_84159 = box(X_84159->v); (void)(X_84159->v = add(X_84159->v, Value(5.0)));
 } if (!less(X_84159->v, Value(x12_84139), 0)) break;
if (((({ Value t188841 = add(X_84159->v, Value(1.7)); less(t188841, get(g_84134, NM(96), SITE(124622)), 0); }) && !truthy(({ const Value t188842 = bri_84122; ({ const Value t188843[] = {Value(function(w14104, "", 1, {Value(reinterpret_cast<uint64_t>(X_84159), 0)}, 2))}; invoke(t188842, NM(55), SITE(124623), t188843, uint32_t(1)); }); }))) && !truthy(({ const Value t188844 = runs5_84121; ({ const Value t188845[] = {Value(function(w14105, "", 1, {Value(reinterpret_cast<uint64_t>(X_84159), 0)}, 2))}; invoke(t188844, NM(55), SITE(124624), t188845, uint32_t(1)); }); })))) {
{
Value p_84162 = ({ const Value t188846[] = {X_84159->v}; call(C5_84108, undefined, t188846, uint32_t(1)); });
(void)({ const Value t188847 = self; ({ const Value t188848[] = {L3_84099, p_84162, at14_84100, ({ const Value t188849[] = {p_84162}; call(o_84141, undefined, t188849, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t188850 = self; ({ const Value t188851[] = {WALL6_84105, Value(0.6)}; invoke(t188850, NM(281), SITE(124625), t188851, uint32_t(2)); }); })}; invoke(t188847, NM(880), SITE(124626), t188848, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_84163 = 0.0;
for (; ({ double t188853 = (i_84163 + 1.0); less(Value(t188853), lengthOf(l_84144, SITE(124627)), 0); }); (i_84163 = (i_84163 + 1.0))) {
{
Value A3_84164 = element(l_84144, i_84163); Value B12_84165 = element(l_84144, (i_84163 + 1.0));
if (equal(get(g_84134, NM(56), SITE(124628)), Value(1.0))) {
{
Value f3_84172 = Value(function(w14107, "f3", 1, {C5_84108, o_84141, self}, 2)); Value fa_84173 = ({ const Value t188854[] = {A3_84164}; call(f3_84172, undefined, t188854, uint32_t(1)); }); Value fb2_84174 = ({ const Value t188855[] = {B12_84165}; call(f3_84172, undefined, t188855, uint32_t(1)); });
if ((Jmin(num(fa_84173), num(fb2_84174)) < (-0.2))) {
(void)({ const Value t188856 = L3_84099; ({ const Value t188857[] = {f14103(A3_84164, 0.0, fa_84173, C5_84108, at14_84100, o_84141, side7_84120, gb_84136, g_84134, ga_84135, to_84137), f14103(B12_84165, 0.0, fb2_84174, C5_84108, at14_84100, o_84141, side7_84120, gb_84136, g_84134, ga_84135, to_84137), f14103(B12_84165, 0.0, Value((-0.1)), C5_84108, at14_84100, o_84141, side7_84120, gb_84136, g_84134, ga_84135, to_84137), f14103(A3_84164, 0.0, Value((-0.1)), C5_84108, at14_84100, o_84141, side7_84120, gb_84136, g_84134, ga_84135, to_84137), f14089(WALL6_84105, 0.86), Value(3.0)}; invoke(t188856, NM(1623), SITE(124629), t188857, uint32_t(6)); }); });
}
(void)f14106((-0.1), 0.78, f14089(WALL6_84105, 0.92), MISSING, MISSING, L3_84099, A3_84164, B12_84165, C5_84108, at14_84100, o_84141, side7_84120, gb_84136, g_84134, ga_84135, to_84137);
(void)f14106(0.78, 0.78, ({ const Value t188858 = self; ({ const Value t188859[] = {f14089(WALL6_84105, 1.06), Value(0.9)}; invoke(t188858, NM(281), SITE(124630), t188859, uint32_t(2)); }); }), 0.0, 0.42, L3_84099, A3_84164, B12_84165, C5_84108, at14_84100, o_84141, side7_84120, gb_84136, g_84134, ga_84135, to_84137);
(void)f14106(0.78, (-0.6), f14089(WALL6_84105, 0.7), 0.42, MISSING, L3_84099, A3_84164, B12_84165, C5_84108, at14_84100, o_84141, side7_84120, gb_84136, g_84134, ga_84135, to_84137);
}
} else {
{
(void)f14106(0.44, 0.74, G.STEEL8_3573, MISSING, MISSING, L3_84099, A3_84164, B12_84165, C5_84108, at14_84100, o_84141, side7_84120, gb_84136, g_84134, ga_84135, to_84137);
(void)f14106(0.74, 0.77, G.WHITE28_3575, MISSING, MISSING, L3_84099, A3_84164, B12_84165, C5_84108, at14_84100, o_84141, side7_84120, gb_84136, g_84134, ga_84135, to_84137);
}
}
}
} }
if (!truthy(get(g_84134, NM(56), SITE(124631)))) {
{ double X_84177 = (std::ceil((x02_84138 / 5.0)) * 5.0);
for (; (X_84177 < x12_84139); (void)(X_84177 = (X_84177 + 5.0))) {
{
Value p_84178 = ({ const Value t188861[] = {Value(X_84177)}; call(C5_84108, undefined, t188861, uint32_t(1)); }); Value u_84179 = f14100(Value(X_84177), gb_84136, g_84134, ga_84135);
if (less(u_84179, Value(0.15), 1)) {
{
double b2_84180 = Jmin((-0.5), (num(({ const Value t188862 = self; ({ const Value t188863[] = {p_84178, ({ Value t188865 = ({ const Value t188864[] = {p_84178}; call(o_84141, undefined, t188864, uint32_t(1)); }); add(t188865, Value((num(side7_84120) * 0.06))); })}; invoke(t188862, NM(2164), SITE(124632), t188863, uint32_t(2)); }); })) - 0.15));
(void)({ const Value t188866 = self; ({ const Value t188867[] = {L3_84099, p_84178, at14_84100, ({ Value t188869 = ({ const Value t188868[] = {p_84178}; call(o_84141, undefined, t188868, uint32_t(1)); }); add(t188869, Value((num(side7_84120) * 0.06))); }), Value(0.1), Value((((0.5 + f14102(Value(X_84177), g_84134, to_84137)) * num(u_84179)) - b2_84180)), Value(0.1), G.POLE4_3574, Value(b2_84180)}; invoke(t188866, NM(880), SITE(124633), t188867, uint32_t(9)); }); });
}
}
}
} }
}
}
}
if (truthy(({ const Value t188870 = E2_84104; ({ const Value t188871[] = {add(a2_84102, Value(1.0))}; invoke(t188870, NM(1492), SITE(124634), t188871, uint32_t(1)); }); }))) {
{
Value ch2_84181 = ({ const Value t188872 = get(self, NM(4), SITE(124635)); ({ const Value t188873[] = {add(a2_84102, Value(1.0))}; invoke(t188872, NM(87), SITE(124636), t188873, uint32_t(1)); }); }); Value m3_84182 = (less(side7_84120, Value(0.0), 1) ? ({ Value t188874 = get(ch2_84181, NM(98), SITE(124637)); add(t188874, get(ch2_84181, NM(75), SITE(124638))); }) : Value(0.0)); Value l_84183 = (less(side7_84120, Value(0.0), 0) ? ({ const Value t188875 = get(self, NM(121), SITE(124639)); ({ const Value t188876[] = {a2_84102, b_84103}; invoke(t188875, NM(3185), SITE(124640), t188876, uint32_t(2)); }); }) : ({ const Value t188877 = get(self, NM(121), SITE(124641)); ({ const Value t188878[] = {Value((num(m3_84182) - num(b_84103))), Value((num(m3_84182) - num(a2_84102)))}; invoke(t188877, NM(3185), SITE(124642), t188878, uint32_t(2)); }); }));
for (Walk t188879(l_84183); t188879.next();) { Value q2_84184 = t188879.now();
{
Value X_84185 = (less(side7_84120, Value(0.0), 0) ? get(q2_84184, NM(77), SITE(124643)) : Value((num(m3_84182) - num(get(q2_84184, NM(77), SITE(124644))))));
if (truthy(({ const Value t188888 = ({ const Value t188885 = ({ const Value t188884 = ({ const Value t188883 = ({ const Value t188880 = get(q2_84184, NM(1382), SITE(124645)); truthy(t188880) ? t188880 : Value(less(get(q2_84184, NM(108), SITE(124646)), Value(46.0), 0)); }); truthy(t188883) ? t188883 : Value(!truthy(({ const Value t188881 = E2_84104; ({ const Value t188882[] = {get(q2_84184, NM(64), SITE(124647))}; invoke(t188881, NM(1387), SITE(124648), t188882, uint32_t(1)); }); }))); }); truthy(t188884) ? t188884 : Value(less(X_84185, a2_84102, 0)); }); truthy(t188885) ? t188885 : Value(less(X_84185, b_84103, 3)); }); truthy(t188888) ? t188888 : Value(!truthy(({ const Value t188886 = E2_84104; ({ const Value t188887[] = {X_84185, get(q2_84184, NM(108), SITE(124649)), side7_84120}; invoke(t188886, NM(1430), SITE(124650), t188887, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_84186 = ({ const Value t188889 = self; ({ const Value t188890[] = {X_84185, out10_84101}; invoke(t188889, NM(173), SITE(124651), t188890, uint32_t(2)); }); }); Value e_84187 = (less(side7_84120, Value(0.0), 0) ? get(p_84186, NM(1662), SITE(124652)) : get(p_84186, NM(1675), SITE(124653))); double o1_84188 = (less(side7_84120, Value(0.0), 0) ? ((num(get(q2_84184, NM(108), SITE(124654))) - 30.0) + 2.0) : ((num(({ Value t188891 = get(p_84186, NM(1663), SITE(124655)); add(t188891, get(q2_84184, NM(108), SITE(124656))); })) - 35.6) + 2.0)); Value col_84189 = ({ const Value t188892 = self; ({ const Value t188893[] = {({ const Value t188894[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t188895 = self; ({ const Value t188896[] = {X_84185, Value(56.0), Value(0.0), side7_84120}; invoke(t188895, NM(1703), SITE(124657), t188896, uint32_t(4)); }); }), NM(128), SITE(124658)), Value(0.4)}; call(G.mixc10_3572, undefined, t188894, uint32_t(3)); }), Value(0.6)}; invoke(t188892, NM(281), SITE(124659), t188893, uint32_t(2)); }); }); Value P14_84190 = Value(function(w14108, "P14", 2, {e_84187, X_84185, out10_84101, at14_84100, side7_84120, self}, 2));
{ double o_84195 = (num(e_84187) - 0.05);
for (; (o_84195 < o1_84188); (void)(o_84195 = (o_84195 + 2.5))) {
{
double u_84196 = Jmin(o1_84188, (o_84195 + 2.5));
for (Walk t188898(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t188898.next();) { const Value t188899 = listOf(t188898.now()); Value d0_84197 = element(t188899, 0.0); Value d1_84198 = element(t188899, 1.0);
{
Value s0_84199 = (less(side7_84120, Value(0.0), 0) ? d1_84198 : d0_84197); Value s1_84200 = (less(side7_84120, Value(0.0), 0) ? d0_84197 : d1_84198);
(void)({ const Value t188900 = L3_84099; ({ const Value t188901[] = {({ const Value t188902[] = {Value(o_84195), s0_84199}; call(P14_84190, undefined, t188902, uint32_t(2)); }), ({ const Value t188903[] = {Value(o_84195), s1_84200}; call(P14_84190, undefined, t188903, uint32_t(2)); }), ({ const Value t188904[] = {Value(u_84196), s1_84200}; call(P14_84190, undefined, t188904, uint32_t(2)); }), ({ const Value t188905[] = {Value(u_84196), s0_84199}; call(P14_84190, undefined, t188905, uint32_t(2)); }), col_84189, Value(0.0), listed({add(X_84185, d0_84197), Value(o_84195)}), listed({add(X_84185, d1_84198), Value(o_84195)}), listed({add(X_84185, d1_84198), Value(u_84196)}), listed({add(X_84185, d0_84197), Value(u_84196)})}; invoke(t188900, NM(1623), SITE(124660), t188901, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t188906(({ const Value t188907 = E2_84104; ({ const Value t188908[] = {a2_84102, b_84103, side7_84120}; invoke(t188907, NM(1427), SITE(124661), t188908, uint32_t(3)); }); })); t188906.next();) { Value q2_84201 = t188906.now();
if (!truthy(get(q2_84201, NM(99), SITE(124662)))) {
{
Value l_84202 = ({ double t188909 = Jmax(num(a2_84102), num(get(q2_84201, NM(95), SITE(124663)))); f14092(t188909, Jmin(num(b_84103), num(get(q2_84201, NM(96), SITE(124664)))), 2.5); }); Value tar5_84205 = ({ const Value t188913 = get(({ const Value t188911 = ({ const Value t188910[] = {get(self, NM(4), SITE(124665))}; call(G.ageOf_1363, undefined, t188910, uint32_t(1)); }); ({ const Value t188912[] = {get(q2_84201, NM(77), SITE(124666))}; invoke(t188911, NM(91), SITE(124667), t188912, uint32_t(1)); }); }), NM(291), SITE(124668)); ({ const Value t188914[] = {Value(function(w14111, "", 1, {}, 2))}; invoke(t188913, NM(16), SITE(124669), t188914, uint32_t(1)); }); }); Value col_84206 = ({ const Value t188915 = self; ({ const Value t188916[] = {(truthy(get(q2_84201, NM(1385), SITE(124673))) ? tar5_84205 : ({ const Value t188917[] = {listed({Value(156.0), Value(146.0), Value(126.0)}), get(({ const Value t188918 = self; ({ const Value t188919[] = {get(q2_84201, NM(77), SITE(124670)), Value(46.0), Value(0.0), side7_84120}; invoke(t188918, NM(1703), SITE(124671), t188919, uint32_t(4)); }); }), NM(128), SITE(124672)), Value(0.3)}; call(G.mixc10_3572, undefined, t188917, uint32_t(3)); })), Value(0.95)}; invoke(t188915, NM(281), SITE(124674), t188916, uint32_t(2)); }); });
{ double i_84210 = 0.0;
for (; ({ double t188921 = (i_84210 + 1.0); less(Value(t188921), lengthOf(l_84202, SITE(124675)), 0); }); (i_84210 = (i_84210 + 1.0))) {
{
Value A3_84211 = element(l_84202, i_84210); Value B12_84212 = element(l_84202, (i_84210 + 1.0)); bool j_84215 = less(side7_84120, Value(0.0), 0); double k0_84216 = double(j_84215); double k1_84217 = (1.0 - k0_84216);
(void)({ const Value t188922 = L3_84099; ({ const Value t188923[] = {(j_84215 ? f14112(A3_84211, 1.0, C5_84108, at14_84100, side7_84120, q2_84201) : f14112(A3_84211, 0.0, C5_84108, at14_84100, side7_84120, q2_84201)), (j_84215 ? f14112(A3_84211, 0.0, C5_84108, at14_84100, side7_84120, q2_84201) : f14112(A3_84211, 1.0, C5_84108, at14_84100, side7_84120, q2_84201)), (j_84215 ? f14112(B12_84212, 0.0, C5_84108, at14_84100, side7_84120, q2_84201) : f14112(B12_84212, 1.0, C5_84108, at14_84100, side7_84120, q2_84201)), (j_84215 ? f14112(B12_84212, 1.0, C5_84108, at14_84100, side7_84120, q2_84201) : f14112(B12_84212, 0.0, C5_84108, at14_84100, side7_84120, q2_84201)), col_84206, Value(0.0), f14113(A3_84211, k0_84216, side7_84120), f14113(A3_84211, k1_84217, side7_84120), f14113(B12_84212, k1_84217, side7_84120), f14113(B12_84212, k0_84216, side7_84120)}; invoke(t188922, NM(1623), SITE(124676), t188923, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// constructor 112142
Value w14227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_85054 = c[0]; Value world_85055 = c[1]; 
(void)({ const Value t190698 = gl_85054; set(self, NM(312), t190698, SITE(126629)); t190698; });
(void)({ const Value t190699 = world_85055; set(self, NM(4), t190699, SITE(126630)); t190699; });
(void)({ const Value t190704 = ({ const Value t190702 = ({ const Value t190700 = global(NM(5), SITE(126631)); ({ const Value t190701[] = {TX(18)}; invoke(t190700, NM(39), SITE(126632), t190701, uint32_t(1)); }); }); ({ const Value t190703[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t190702, NM(41), SITE(126633), t190703, uint32_t(2)); }); }); set(self, NM(128), t190704, SITE(126634)); t190704; });
(void)({ const Value t190705 = Value(array()); set(self, NM(135), t190705, SITE(126635)); t190705; });
(void)({ const double t190706 = 0.0; set(self, NM(1993), Value(t190706), SITE(126636)); t190706; });
return self;
}
// show 112332
Value w14238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_85120 = c[0]; 
(void)({ const Value t190919 = self; ({ const Value t190920[] = {q2_85120}; invoke(t190919, NM(1444), SITE(126909), t190920, uint32_t(1)); }); });
(void)({ const Value t190923 = ({ const Value t190921 = get(self, NM(1319), SITE(126910)); ({ const Value t190922[] = {get(q2_85120, NM(2297), SITE(126911))}; invoke(t190921, NM(176), SITE(126912), t190922, uint32_t(1)); }); }); set(q2_85120, NM(182), t190923, SITE(126913)); t190923; });
(void)({ const double t190924 = 0.0; set(self, NM(2706), Value(t190924), SITE(126914)); t190924; });
if (truthy(get(self, NM(3223), SITE(126915)))) {
{
(void)({ const bool t190925 = false; set(self, NM(3223), Value(t190925), SITE(126916)); t190925; });
(void)({ const bool t190926 = true; set(self, NM(3212), Value(t190926), SITE(126917)); t190926; });
}
}
if (!truthy(element(get(self, NM(135), SITE(126918)), 0.0))) {
{
(void)({ const Value t190927 = q2_85120; put(get(self, NM(135), SITE(126919)), Value(0.0), t190927); t190927; });
(void)({ const double t190928 = 1.0; set(self, NM(122), Value(t190928), SITE(126920)); t190928; });
}
} else {
{
(void)({ const Value t190929 = q2_85120; put(get(self, NM(135), SITE(126921)), Value(1.0), t190929); t190929; });
(void)({ const double t190930 = 0.0; set(self, NM(122), Value(t190930), SITE(126922)); t190930; });
}
}
(void)({ const double t190931 = 0.0; set(self, NM(1134), Value(t190931), SITE(126923)); t190931; });
return undefined;
}
// back 114285
Value w14341(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85534 = c[0]; 
(void)({ const Value t191873[] = {P14_85534, TX(8835)}; call(G.line5_3648, undefined, t191873, uint32_t(2)); });
(void)({ const Value t191874 = P14_85534; ({ const Value t191875[] = {({ const Value t191876[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan2_3627, undefined, t191876, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t191874, NM(181), SITE(127533), t191875, uint32_t(3)); }); });
(void)({ const Value t191877 = P14_85534; ({ const Value t191878[] = {({ const Value t191879[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx_3625, undefined, t191879, uint32_t(5)); }), TX(2503)}; invoke(t191877, NM(181), SITE(127534), t191878, uint32_t(2)); }); });
(void)({ const Value t191880[] = {P14_85534, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(8836), Value(true), Value(2.4)}; call(G.lam_6667, undefined, t191880, uint32_t(5)); });
(void)({ const Value t191881 = P14_85534; ({ const Value t191882[] = {({ const Value t191883[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan2_3627, undefined, t191883, uint32_t(5)); }), TX(2524), Value(0.75)}; invoke(t191881, NM(181), SITE(127535), t191882, uint32_t(3)); }); });
(void)({ const Value t191884 = P14_85534; ({ const Value t191885[] = {({ const Value t191886[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx_3625, undefined, t191886, uint32_t(5)); }), TX(8806)}; invoke(t191884, NM(96), SITE(127536), t191885, uint32_t(2)); }); });
(void)({ const Value t191887 = P14_85534; ({ const Value t191888[] = {TX(1421), ({ const Value t191889[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx_3625, undefined, t191889, uint32_t(5)); })}; invoke(t191887, NM(257), SITE(127537), t191888, uint32_t(2)); }); });
return undefined;
}
// face 114615
Value w14367(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85585 = c[0]; 
if (equal(({ const Value t192190 = get(get(P14_85585, NM(112), SITE(127626)), NM(561), SITE(127627)); truthy(t192190) ? t192190 : TX(285); }), TX(285))) {
(void)({ const Value t192191[] = {P14_85585, G.PATOKA_3665, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_3658, undefined, t192191, uint32_t(3)); });
}
return undefined;
}
// back 115337
Value w14417(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85721 = c[0]; 
(void)({ const Value t193028[] = {P14_85721, ({ const Value t193029[] = {Value(130.0), Value(68.0), Value(186.0), Value(60.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan2_3627, undefined, t193029, uint32_t(7)); }), Value(function(w14418, "", 0, {P14_85721}, 2))}; call(G.inside9_3632, undefined, t193028, uint32_t(3)); });
(void)({ const Value t193030[] = {P14_85721, TX(8913)}; call(G.line5_3648, undefined, t193030, uint32_t(2)); });
(void)({ const Value t193031[] = {P14_85721, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(8914), Value(true), Value(1.6)}; call(G.lam_6667, undefined, t193031, uint32_t(5)); });
(void)({ const Value t193032 = P14_85721; ({ const Value t193033[] = {({ const Value t193034[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx_3625, undefined, t193034, uint32_t(5)); }), TX(2503)}; invoke(t193032, NM(181), SITE(127855), t193033, uint32_t(2)); }); });
(void)({ const Value t193035 = P14_85721; ({ const Value t193036[] = {TX(1421), ({ const Value t193037[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx_3625, undefined, t193037, uint32_t(5)); })}; invoke(t193035, NM(257), SITE(127856), t193036, uint32_t(2)); }); });
return undefined;
}
// first 115507
Value w14431(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85746 = c[0]; Value back5_85747 = c[1]; 
Value t_85748 = TX(8931);
if (truthy(back5_85747)) {
(void)({ const Value t193196[] = {P14_85746, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2503), Value(true)}; call(G.ears2_3641, undefined, t193196, uint32_t(7)); });
}
(void)({ const Value t193197 = P14_85746; ({ const Value t193198[] = {TX(8932), Value(2.6), TX(2503), Value(1.0)}; invoke(t193197, NM(1799), SITE(127900), t193198, uint32_t(4)); }); });
Value men_85749 = (truthy(back5_85747) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_85750 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t193199 = men_85749; ({ const Value t193200[] = {Value(function(w14432, "", 2, {P14_85746, back5_85747, hats_85750}, 2))}; invoke(t193199, NM(21), SITE(127901), t193200, uint32_t(1)); }); });
if (truthy(back5_85747)) {
for (Walk t193201(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t193201.next();) { Value x_85756 = t193201.now();
{
(void)({ const Value t193202 = P14_85746; ({ const Value t193203[] = {({ const Value t193204[] = {Value((num(x_85756) - 22.0)), Value(136.0), add(x_85756, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3625, undefined, t193204, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t193202, NM(181), SITE(127902), t193203, uint32_t(2)); }); });
(void)({ const Value t193205 = P14_85746; ({ const Value t193206[] = {({ const Value t193207[] = {Value((num(x_85756) - 22.0)), Value(136.0), add(x_85756, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3625, undefined, t193207, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t193205, NM(236), SITE(127903), t193206, uint32_t(4)); }); });
}
}
}
(void)({ const Value t193208 = P14_85746; ({ const Value t193209[] = {t_85748, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t193208, NM(181), SITE(127904), t193209, uint32_t(2)); }); });
(void)({ const Value t193210 = P14_85746; ({ const Value t193211[] = {t_85748, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193210, NM(236), SITE(127905), t193211, uint32_t(4)); }); });
(void)({ const Value t193212 = P14_85746; ({ const Value t193213[] = {t_85748, Value(0.5), TX(1424), Value(0.5)}; invoke(t193212, NM(183), SITE(127906), t193213, uint32_t(4)); }); });
return undefined;
}
// first 116558
Value w14513(const Call& c) { (void)c;     Value P14_85915 = c[0]; Value back5_85916 = c[1]; 
Value d_85917 = TX(8978);
if (truthy(back5_85916)) {
{
(void)({ const Value t194219 = P14_85915; ({ const Value t194220[] = {d_85917, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t194219, NM(181), SITE(128187), t194220, uint32_t(2)); }); });
(void)({ const Value t194221 = P14_85915; ({ const Value t194222[] = {d_85917, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t194221, NM(236), SITE(128188), t194222, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 119632
Value w14730(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86560 = c[0]; 
Value R3_86561 = ({ const Value t198459[] = {TX(9500)}; call(G.m_3755, undefined, t198459, uint32_t(1)); });
(void)({ const Value t198460 = P14_86560; ({ const Value t198461[] = {R3_86561, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t198460, NM(183), SITE(129587), t198461, uint32_t(4)); }); });
(void)({ const Value t198462 = P14_86560; ({ const Value t198463[] = {R3_86561, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t198462, NM(183), SITE(129588), t198463, uint32_t(4)); }); });
(void)({ const Value t198464 = P14_86560; ({ const Value t198465[] = {({ const Value t198466[] = {TX(9501)}; call(G.s_3754, undefined, t198466, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t198464, NM(1799), SITE(129589), t198465, uint32_t(4)); }); });
(void)({ const Value t198467 = P14_86560; ({ const Value t198468[] = {({ const Value t198469[] = {TX(9502)}; call(G.s_3754, undefined, t198469, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t198467, NM(96), SITE(129590), t198468, uint32_t(2)); }); });
(void)({ const Value t198470 = P14_86560; ({ const Value t198471[] = {({ const Value t198472[] = {TX(9503)}; call(G.s_3754, undefined, t198472, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t198470, NM(96), SITE(129591), t198471, uint32_t(2)); }); });
(void)({ const Value t198473 = P14_86560; ({ const Value t198474[] = {({ const Value t198475[] = {TX(9503)}; call(G.s_3754, undefined, t198475, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t198473, NM(1799), SITE(129592), t198474, uint32_t(4)); }); });
(void)({ const Value t198476 = P14_86560; ({ const Value t198477[] = {TX(9504), Value(0.3), TX(1424), Value(0.8)}; invoke(t198476, NM(1799), SITE(129593), t198477, uint32_t(4)); }); });
(void)({ const Value t198478 = P14_86560; ({ const Value t198479[] = {({ const Value t198480[] = {TX(9505)}; call(G.s_3754, undefined, t198480, uint32_t(1)); }), TX(1424)}; invoke(t198478, NM(96), SITE(129594), t198479, uint32_t(2)); }); });
(void)({ const Value t198481 = P14_86560; ({ const Value t198482[] = {({ const Value t198483[] = {TX(9506)}; call(G.s_3754, undefined, t198483, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t198481, NM(181), SITE(129595), t198482, uint32_t(2)); }); });
(void)({ const Value t198484 = P14_86560; ({ const Value t198485[] = {({ const Value t198486[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box5_3758, undefined, t198486, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t198484, NM(181), SITE(129596), t198485, uint32_t(2)); }); });
(void)({ const Value t198487 = P14_86560; ({ const Value t198488[] = {({ const Value t198489[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box5_3758, undefined, t198489, uint32_t(5)); }), TX(45)}; invoke(t198487, NM(181), SITE(129597), t198488, uint32_t(2)); }); });
Value H6_86562 = ({ const Value t198490[] = {TX(9507)}; call(G.m_3755, undefined, t198490, uint32_t(1)); });
(void)({ const Value t198491 = P14_86560; ({ const Value t198492[] = {H6_86562, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t198491, NM(181), SITE(129598), t198492, uint32_t(2)); }); });
(void)({ const Value t198493 = P14_86560; ({ const Value t198494[] = {H6_86562, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t198493, NM(236), SITE(129599), t198494, uint32_t(4)); }); });
(void)({ const Value t198495 = P14_86560; ({ const Value t198496[] = {H6_86562, Value(0.35), TX(1424), Value(0.8)}; invoke(t198495, NM(183), SITE(129600), t198496, uint32_t(4)); }); });
Value I2_86563 = ({ const Value t198497[] = {TX(9508)}; call(G.m_3755, undefined, t198497, uint32_t(1)); });
(void)({ const Value t198498 = P14_86560; ({ const Value t198499[] = {I2_86563, Value(0.35), TX(1424), Value(0.75)}; invoke(t198498, NM(183), SITE(129601), t198499, uint32_t(4)); }); });
return undefined;
}
// front 119988
Value w14741(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86662 = c[0]; 
(void)({ const Value t199222 = P14_86662; ({ const Value t199223[] = {({ const Value t199224[] = {TX(9661)}; call(G.s_3754, undefined, t199224, uint32_t(1)); }), TX(1416)}; invoke(t199222, NM(96), SITE(129845), t199223, uint32_t(2)); }); });
(void)({ const Value t199225 = P14_86662; ({ const Value t199226[] = {({ const Value t199227[] = {TX(9662)}; call(G.m_3755, undefined, t199227, uint32_t(1)); }), TX(1416)}; invoke(t199225, NM(181), SITE(129846), t199226, uint32_t(2)); }); });
Value B12_86663 = ({ const Value t199228[] = {G.S72_3765, TX(9663)}; call(G.hull4_3756, undefined, t199228, uint32_t(2)); });
(void)({ const Value t199229 = P14_86662; ({ const Value t199230[] = {Value(75.6), Value(32.0), Value(23.5)}; invoke(t199229, NM(539), SITE(129847), t199230, uint32_t(3)); }); });
(void)({ const Value t199231 = P14_86662; ({ const Value t199232[] = {({ const Value t199233[] = {TX(9664)}; call(G.m_3755, undefined, t199233, uint32_t(1)); }), TX(1424)}; invoke(t199231, NM(181), SITE(129848), t199232, uint32_t(2)); }); });
(void)({ const Value t199234 = P14_86662; ({ const Value t199235[] = {B12_86663}; invoke(t199234, NM(181), SITE(129849), t199235, uint32_t(1)); }); });
(void)({ const Value t199236[] = {P14_86662, B12_86663, Value(181.0), Value(127.8), Value(22.0), Value(58.0)}; call(G.round10_3759, undefined, t199236, uint32_t(6)); });
(void)({ const Value t199237 = P14_86662; ({ const Value t199238[] = {({ const Value t199239[] = {TX(9665)}; call(G.m_3755, undefined, t199239, uint32_t(1)); }), TX(1424)}; invoke(t199237, NM(181), SITE(129850), t199238, uint32_t(2)); }); });
(void)({ const Value t199240 = P14_86662; ({ const Value t199241[] = {({ const Value t199242[] = {TX(9666)}; call(G.m_3755, undefined, t199242, uint32_t(1)); }), Value(89.0), Value(123.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t199240, NM(236), SITE(129851), t199241, uint32_t(4)); }); });
(void)({ const Value t199243 = P14_86662; ({ const Value t199244[] = {({ const Value t199245[] = {TX(9667)}; call(G.s_3754, undefined, t199245, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.4)}; invoke(t199243, NM(1799), SITE(129852), t199244, uint32_t(4)); }); });
(void)({ const Value t199246 = P14_86662; ({ const Value t199247[] = {({ const Value t199248[] = {Value(0.0), Value(116.6), Value(15.0), Value(4.6), Value(1.6)}; call(G.box5_3758, undefined, t199248, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t199246, NM(181), SITE(129853), t199247, uint32_t(3)); }); });
(void)({ const Value t199249 = P14_86662; ({ const Value t199250[] = {({ const Value t199251[] = {TX(9668)}; call(G.s_3754, undefined, t199251, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.85)}; invoke(t199249, NM(183), SITE(129854), t199250, uint32_t(4)); }); });
(void)({ const Value t199252 = P14_86662; ({ const Value t199253[] = {({ const Value t199254[] = {TX(9669)}; call(G.s_3754, undefined, t199254, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.85)}; invoke(t199252, NM(183), SITE(129855), t199253, uint32_t(4)); }); });
Value K_86664 = ({ const Value t199255[] = {TX(9670)}; call(G.m_3755, undefined, t199255, uint32_t(1)); });
(void)({ const Value t199256 = P14_86662; ({ const Value t199257[] = {K_86664, Value(62.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.14)}), listed({Value(0.35), TX(1355), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t199256, NM(236), SITE(129856), t199257, uint32_t(4)); }); });
(void)({ const Value t199258 = P14_86662; ({ const Value t199259[] = {({ const Value t199260[] = {TX(9671)}; call(G.s_3754, undefined, t199260, uint32_t(1)); }), Value(67.0), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.5), TX(1416), Value(0.07)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t199258, NM(1800), SITE(129857), t199259, uint32_t(4)); }); });
(void)({ const Value t199261 = P14_86662; ({ const Value t199262[] = {({ const Value t199263[] = {TX(9672)}; call(G.s_3754, undefined, t199263, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.8)}; invoke(t199261, NM(1799), SITE(129858), t199262, uint32_t(4)); }); });
(void)({ const Value t199264 = P14_86662; ({ const Value t199265[] = {TX(9673), Value(0.5), TX(2498), Value(0.85)}; invoke(t199264, NM(183), SITE(129859), t199265, uint32_t(4)); }); });
(void)({ const Value t199266 = P14_86662; ({ const Value t199267[] = {({ const Value t199268[] = {TX(9674)}; call(G.s_3754, undefined, t199268, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.52)})})}; invoke(t199266, NM(1800), SITE(129860), t199267, uint32_t(4)); }); });
Value L3_86665 = ({ const Value t199269[] = {TX(9675)}; call(G.s_3754, undefined, t199269, uint32_t(1)); });
(void)({ const Value t199270 = P14_86662; ({ const Value t199271[] = {L3_86665, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t199270, NM(96), SITE(129861), t199271, uint32_t(2)); }); });
(void)({ const Value t199272 = P14_86662; ({ const Value t199273[] = {L3_86665, Value(52.0), Value(68.0), listed({listed({Value(0.0), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(157.0)}), Value(0.5)})})}; invoke(t199272, NM(1800), SITE(129862), t199273, uint32_t(4)); }); });
(void)({ const Value t199274 = P14_86662; ({ const Value t199275[] = {L3_86665, Value(0.8), TX(1424), Value(0.95)}; invoke(t199274, NM(1799), SITE(129863), t199275, uint32_t(4)); }); });
{ double x_86669 = 38.0;
for (; (x_86669 < 64.0); (void)(x_86669 = (x_86669 + 2.2))) {
(void)({ const Value t199277 = P14_86662; ({ const Value t199278[] = {glue({TX(1643), Value(x_86669), TX(9676), Value((x_86669 + 0.3)), TX(9677)}), Value(0.3), listed({Value(160.0), Value(168.0), Value(173.0)}), Value(0.5)}; invoke(t199277, NM(1799), SITE(129864), t199278, uint32_t(4)); }); });
} }
(void)({ const Value t199279 = P14_86662; ({ const Value t199280[] = {({ const Value t199281[] = {Value(43.0), Value(58.8), Value(7.0)}; call(G.ring3_3757, undefined, t199281, uint32_t(3)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t199279, NM(96), SITE(129865), t199280, uint32_t(2)); }); });
(void)({ const Value t199282 = P14_86662; ({ const Value t199283[] = {({ const Value t199284[] = {Value(43.0), Value(58.8), Value(6.9)}; call(G.ring3_3757, undefined, t199284, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.6)}; invoke(t199282, NM(1799), SITE(129866), t199283, uint32_t(4)); }); });
(void)({ const Value t199285 = P14_86662; ({ const Value t199286[] = {TX(8808), ({ const Value t199287[] = {Value(43.0), Value(58.8), Value(3.0)}; call(G.ring3_3757, undefined, t199287, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t199285, NM(257), SITE(129867), t199286, uint32_t(3)); }); });
{ double x_86670 = 38.0;
for (; (x_86670 < 49.0); (void)(x_86670 = (x_86670 + 1.6))) {
{
double h4_86671 = std::sqrt((46.0 - Jpow((x_86670 - 43.0), 2.0)));
(void)({ const Value t199289 = P14_86662; ({ const Value t199290[] = {glue({TX(1643), Value(x_86670), TX(1), Value((58.8 - h4_86671)), TX(9574), Value((58.8 + h4_86671))}), Value(0.2), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.5)}; invoke(t199289, NM(1799), SITE(129868), t199290, uint32_t(4)); }); });
}
} }
(void)({ const Value t199291 = P14_86662; ({ const Value t199292[] = {({ const Value t199293[] = {Value(56.6), Value(59.0), Value(5.0)}; call(G.ring3_3757, undefined, t199293, uint32_t(3)); }), TX(1424)}; invoke(t199291, NM(96), SITE(129869), t199292, uint32_t(2)); }); });
(void)({ const Value t199294 = P14_86662; ({ const Value t199295[] = {TX(180), ({ const Value t199296[] = {Value(56.6), Value(59.0), Value(3.9)}; call(G.ring3_3757, undefined, t199296, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(139.0)})}; invoke(t199294, NM(257), SITE(129870), t199295, uint32_t(3)); }); });
(void)({ const Value t199297 = P14_86662; ({ const Value t199298[] = {({ const Value t199299[] = {Value(56.6), Value(59.0), Value(4.7)}; call(G.ring3_3757, undefined, t199299, uint32_t(3)); }), Value(0.5), TX(1423), Value(0.7)}; invoke(t199297, NM(1799), SITE(129871), t199298, uint32_t(4)); }); });
(void)({ const Value t199300 = P14_86662; ({ const Value t199301[] = {({ const Value t199302[] = {Value(65.4), Value(58.6), Value(3.4)}; call(G.ring3_3757, undefined, t199302, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t199300, NM(96), SITE(129872), t199301, uint32_t(2)); }); });
(void)({ const Value t199303 = P14_86662; ({ const Value t199304[] = {({ const Value t199305[] = {Value(65.4), Value(58.6), Value(3.3)}; call(G.ring3_3757, undefined, t199305, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.6)}; invoke(t199303, NM(1799), SITE(129873), t199304, uint32_t(4)); }); });
(void)({ const Value t199306 = P14_86662; ({ const Value t199307[] = {TX(180), ({ const Value t199308[] = {Value(65.4), Value(58.6), Value(1.8)}; call(G.ring3_3757, undefined, t199308, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t199306, NM(257), SITE(129874), t199307, uint32_t(3)); }); });
(void)({ const Value t199309 = P14_86662; ({ const Value t199310[] = {({ const Value t199311[] = {TX(9678)}; call(G.s_3754, undefined, t199311, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.65)}; invoke(t199309, NM(1799), SITE(129875), t199310, uint32_t(4)); }); });
(void)({ const Value t199312[] = {P14_86662, B12_86663, Value(40.0), Value(51.0), TX(1355), Value(0.42)}; call(G.band3_3760, undefined, t199312, uint32_t(6)); });
Value U2_86666 = ({ const Value t199313[] = {TX(9679)}; call(G.s_3754, undefined, t199313, uint32_t(1)); });
(void)({ const Value t199314 = P14_86662; ({ const Value t199315[] = {U2_86666, TX(1424)}; invoke(t199314, NM(96), SITE(129876), t199315, uint32_t(2)); }); });
(void)({ const Value t199316 = P14_86662; ({ const Value t199317[] = {U2_86666, Value(25.0), Value(45.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.7)}), listed({Value(0.5), TX(1424), Value(0.0)})})}; invoke(t199316, NM(1800), SITE(129877), t199317, uint32_t(4)); }); });
(void)({ const Value t199318 = P14_86662; ({ const Value t199319[] = {U2_86666, Value(0.4), TX(2498), Value(0.7)}; invoke(t199318, NM(1799), SITE(129878), t199319, uint32_t(4)); }); });
(void)({ const Value t199320 = P14_86662; ({ const Value t199321[] = {({ const Value t199322[] = {TX(9680)}; call(G.s_3754, undefined, t199322, uint32_t(1)); }), listed({Value(186.0), Value(192.0), Value(196.0)})}; invoke(t199320, NM(96), SITE(129879), t199321, uint32_t(2)); }); });
(void)({ const Value t199323 = P14_86662; ({ const Value t199324[] = {TX(1857), ({ const Value t199325[] = {TX(9681)}; call(G.s_3754, undefined, t199325, uint32_t(1)); })}; invoke(t199323, NM(257), SITE(129880), t199324, uint32_t(2)); }); });
{ double i_86672 = 0.0;
for (; (i_86672 < 5.0); (i_86672 = (i_86672 + 1.0))) {
(void)({ const Value t199327 = P14_86662; ({ const Value t199328[] = {glue({TX(1643), Value((62.4 + (i_86672 * 1.5))), TX(9682)}), Value(0.2), TX(1424), Value(0.3)}; invoke(t199327, NM(1799), SITE(129881), t199328, uint32_t(4)); }); });
} }
(void)({ const Value t199329 = P14_86662; ({ const Value t199330[] = {({ const Value t199331[] = {TX(9680)}; call(G.s_3754, undefined, t199331, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t199329, NM(1799), SITE(129882), t199330, uint32_t(4)); }); });
Value M7_86667 = ({ const Value t199332[] = {TX(9683)}; call(G.m_3755, undefined, t199332, uint32_t(1)); });
(void)({ const Value t199333 = P14_86662; ({ const Value t199334[] = {M7_86667, TX(1424)}; invoke(t199333, NM(181), SITE(129883), t199334, uint32_t(2)); }); });
(void)({ const Value t199335 = P14_86662; ({ const Value t199336[] = {({ const Value t199337[] = {TX(9684)}; call(G.s_3754, undefined, t199337, uint32_t(1)); })}; invoke(t199335, NM(96), SITE(129884), t199336, uint32_t(1)); }); });
(void)({ const Value t199338 = P14_86662; ({ const Value t199339[] = {({ const Value t199340[] = {TX(9684)}; call(G.s_3754, undefined, t199340, uint32_t(1)); }), Value(26.0), Value(38.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t199338, NM(1800), SITE(129885), t199339, uint32_t(4)); }); });
(void)({ const Value t199341 = P14_86662; ({ const Value t199342[] = {({ const Value t199343[] = {TX(9685)}; call(G.m_3755, undefined, t199343, uint32_t(1)); }), Value(27.0), Value(37.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)})}), listed({Value(1.0), listed({Value(24.0), Value(27.0), Value(30.0)})})})}; invoke(t199341, NM(236), SITE(129886), t199342, uint32_t(4)); }); });
{ double y_86673 = 28.2;
for (; (y_86673 < 36.4); (void)(y_86673 = (y_86673 + 1.3))) {
(void)({ const Value t199345 = P14_86662; ({ const Value t199346[] = {glue({TX(9686), Value(y_86673), TX(9687)}), Value(0.25), TX(1424), Value(0.7)}; invoke(t199345, NM(183), SITE(129887), t199346, uint32_t(4)); }); });
} }
(void)({ const Value t199347 = P14_86662; ({ const Value t199348[] = {M7_86667, Value(0.4), TX(2498), Value(0.8)}; invoke(t199347, NM(183), SITE(129888), t199348, uint32_t(4)); }); });
(void)({ const Value t199349[] = {P14_86662, B12_86663, Value(19.0), Value(25.0), TX(1355), Value(0.34)}; call(G.band3_3760, undefined, t199349, uint32_t(6)); });
(void)({ const Value t199350 = P14_86662; ({ const Value t199351[] = {Value(0.0), Value(40.4), Value(33.0), Value(16.5)}; invoke(t199350, NM(570), SITE(129889), t199351, uint32_t(4)); }); });
Value E2_86668 = ({ const Value t199352[] = {TX(9688)}; call(G.m_3755, undefined, t199352, uint32_t(1)); });
(void)({ const Value t199353 = P14_86662; ({ const Value t199354[] = {E2_86668, listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t199353, NM(181), SITE(129890), t199354, uint32_t(2)); }); });
(void)({ const Value t199355 = P14_86662; ({ const Value t199356[] = {E2_86668, Value(14.0), Value(26.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t199355, NM(236), SITE(129891), t199356, uint32_t(4)); }); });
(void)({ const Value t199357 = P14_86662; ({ const Value t199358[] = {({ const Value t199359[] = {TX(9689)}; call(G.s_3754, undefined, t199359, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.7)}; invoke(t199357, NM(183), SITE(129892), t199358, uint32_t(4)); }); });
return undefined;
}
// knob2 120516
Value f14756(double x_86789, double y_86790, Value c2_86791, double r_86792, Value P14_86782) { Globals& G = *now_; if (missing(r_86792)) r_86792 = 1.7; 
(void)({ const Value t200312 = P14_86782; ({ const Value t200313[] = {({ const Value t200314[] = {Value(x_86789), Value(y_86790), Value(r_86792)}; call(G.ring3_3757, undefined, t200314, uint32_t(3)); }), c2_86791}; invoke(t200312, NM(181), SITE(130235), t200313, uint32_t(2)); }); });
(void)({ const Value t200315 = P14_86782; ({ const Value t200316[] = {({ const Value t200317[] = {Value(x_86789), Value(y_86790), Value((r_86792 * 0.55))}; call(G.ring3_3757, undefined, t200317, uint32_t(3)); }), TX(1424)}; invoke(t200315, NM(181), SITE(130236), t200316, uint32_t(2)); }); });
(void)({ const Value t200318 = P14_86782; ({ const Value t200319[] = {glue({TX(1643), Value(x_86789), TX(1), Value(y_86790), TX(2495), Value((x_86789 - (r_86792 * 0.5))), TX(1), Value((y_86790 + (r_86792 * 0.75)))}), Value(0.35), TX(1575), Value(0.9)}; invoke(t200318, NM(183), SITE(130237), t200319, uint32_t(4)); }); });
return undefined;
}
// tube7 120718
Value f14762(Value d_86848, double w_86849, Value P14_86842) { 
(void)({ const Value t200795 = P14_86842; ({ const Value t200796[] = {d_86848, Value((w_86849 + 0.6)), TX(1424), Value(0.35)}; invoke(t200795, NM(183), SITE(130406), t200796, uint32_t(4)); }); });
(void)({ const Value t200797 = P14_86842; ({ const Value t200798[] = {d_86848, Value(w_86849), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t200797, NM(183), SITE(130407), t200798, uint32_t(4)); }); });
(void)({ const Value t200799 = P14_86842; ({ const Value t200800[] = {d_86848, Value((w_86849 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t200799, NM(183), SITE(130408), t200800, uint32_t(4)); }); });
(void)({ const Value t200801 = P14_86842; ({ const Value t200802[] = {d_86848, Value((w_86849 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t200801, NM(183), SITE(130409), t200802, uint32_t(4)); }); });
return undefined;
}
// list2 121081
Value w14773(const Call& c) { (void)c;     Value s2_86938 = c[0]; 
return ({ const Value t201400 = ({ const Value t201398 = ({ const Value t201397 = s2_86938; invoke(t201397, NM(1054), SITE(130613), nullptr, uint32_t(0)); }); ({ const Value t201399[] = {regex(TX(1388), "")}; invoke(t201398, NM(20), SITE(130614), t201399, uint32_t(1)); }); }); ({ const Value t201401[] = {Value(function(w14774, "", 1, {}, 2))}; invoke(t201400, NM(16), SITE(130615), t201401, uint32_t(1)); }); });
}
// function 121177
Value w14802(const Call& c) { (void)c;   const Value a2_87065 = c.fn->held_()[0]; const Value n3_87072 = c.fn->held_()[1];  Value p_87078 = c[0]; Value i_87079 = c[1]; 
Value q2_87080 = element(a2_87065, Jmax(0.0, (num(i_87079) - 1.0))); Value v_87081 = element(a2_87065, ({ double t201610 = (num(n3_87072) - 1.0); Jmin(t201610, num(add(i_87079, Value(1.0)))); })); double l_87082 = ({ const double t201614 = ({ double t201613 = ({ Value t201611 = element(v_87081, 0.0); (num(t201611) - num(element(q2_87080, 0.0))); }); Jhypot(t201613, ({ Value t201612 = element(v_87081, 1.0); (num(t201612) - num(element(q2_87080, 1.0))); })); }); truthy(t201614) ? t201614 : 1.0; });
return listed({Value((({ Value t201615 = element(v_87081, 0.0); (num(t201615) - num(element(q2_87080, 0.0))); }) / l_87082)), Value((({ Value t201616 = element(v_87081, 1.0); (num(t201616) - num(element(q2_87080, 1.0))); }) / l_87082))});
}
// draw 122158
Value w14837(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87274 = c[0]; 
Value c2_87275 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_87276 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t203670[] = {P14_87274, Value(4.0)}; call(G.stalks_3793, undefined, t203670, uint32_t(2)); });
for (Walk t203671(listed({Value((-1.0)), Value(1.0)})); t203671.next();) { Value k_87279 = t203671.now();
{
(void)({ const Value t203672[] = {P14_87274, listed({listed({Value((num(k_87279) * 5.0)), Value((-1.2))}), listed({Value((num(k_87279) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_87275}; call(G.spoke2_3791, undefined, t203672, uint32_t(5)); });
(void)({ const Value t203673[] = {P14_87274, listed({listed({Value((num(k_87279) * 9.4)), Value((-3.6))}), listed({Value((num(k_87279) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_87276}; call(G.spoke2_3791, undefined, t203673, uint32_t(5)); });
}
}
(void)({ const Value t203674[] = {P14_87274, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_87275}; call(G.spoke2_3791, undefined, t203674, uint32_t(5)); });
(void)({ const Value t203675[] = {P14_87274, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_87276}; call(G.spoke2_3791, undefined, t203675, uint32_t(5)); });
(void)({ const Value t203676[] = {P14_87274, Value(18.6), Value(3.2), c2_87275}; call(G.rim2_3790, undefined, t203676, uint32_t(4)); });
Value h4_87277 = ({ const Value t203677[] = {TX(10466)}; call(G.shut_3781, undefined, t203677, uint32_t(1)); });
(void)({ const Value t203678 = P14_87274; ({ const Value t203679[] = {h4_87277, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t203678, NM(236), SITE(131366), t203679, uint32_t(4)); }); });
(void)({ const Value t203680 = P14_87274; ({ const Value t203681[] = {h4_87277, Value(0.4), TX(1424), Value(0.7)}; invoke(t203680, NM(183), SITE(131367), t203681, uint32_t(4)); }); });
Value q2_87278 = ({ const Value t203682[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box6_3784, undefined, t203682, uint32_t(5)); });
(void)({ const Value t203683 = P14_87274; ({ const Value t203684[] = {q2_87278, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t203683, NM(181), SITE(131368), t203684, uint32_t(2)); }); });
(void)({ const Value t203685 = P14_87274; ({ const Value t203686[] = {q2_87278, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t203685, NM(183), SITE(131369), t203686, uint32_t(4)); }); });
return undefined;
}
// function 122383
Value w14846(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87306 = c.fn->held_()[0];   
(void)({ const Value t204172[] = {P14_87306, ({ const Value t204173[] = {G.U60f_3824}; call(G.half2_3779, undefined, t204173, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint2_3786, undefined, t204172, uint32_t(6)); });
(void)({ const Value t204174[] = {P14_87306, ({ const Value t204175[] = {TX(10572)}; call(G.half2_3779, undefined, t204175, uint32_t(1)); }), ({ const Value t204176[] = {TX(10573)}; call(G.half2_3779, undefined, t204176, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane5_3788, undefined, t204174, uint32_t(5)); });
(void)({ const Value t204177 = P14_87306; ({ const Value t204178[] = {({ const Value t204179[] = {TX(10574)}; call(G.shut_3781, undefined, t204179, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t204177, NM(96), SITE(131531), t204178, uint32_t(3)); }); });
(void)({ const Value t204180 = P14_87306; ({ const Value t204181[] = {({ const Value t204182[] = {Value((-11.4)), Value(110.0), Value(22.8), Value(6.0), Value(2.0)}; call(G.box6_3784, undefined, t204182, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t204180, NM(181), SITE(131532), t204181, uint32_t(3)); }); });
(void)({ const Value t204183 = P14_87306; ({ const Value t204184[] = {({ const Value t204185[] = {TX(10575)}; call(G.run4_3782, undefined, t204185, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t204183, NM(183), SITE(131533), t204184, uint32_t(4)); }); });
(void)({ const Value t204186 = P14_87306; ({ const Value t204187[] = {({ const Value t204188[] = {TX(10576)}; call(G.run4_3782, undefined, t204188, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t204186, NM(183), SITE(131534), t204187, uint32_t(4)); }); });
(void)({ const Value t204189 = P14_87306; ({ const Value t204190[] = {({ const Value t204191[] = {TX(10577)}; call(G.half2_3779, undefined, t204191, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.46)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.08)})})}; invoke(t204189, NM(236), SITE(131535), t204190, uint32_t(4)); }); });
(void)({ const Value t204192 = P14_87306; ({ const Value t204193[] = {({ const Value t204194[] = {TX(10578)}; call(G.run4_3782, undefined, t204194, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.75)}; invoke(t204192, NM(1799), SITE(131536), t204193, uint32_t(4)); }); });
(void)({ const Value t204195 = P14_87306; ({ const Value t204196[] = {({ const Value t204197[] = {TX(10579)}; call(G.run4_3782, undefined, t204197, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.42)}; invoke(t204195, NM(1799), SITE(131537), t204196, uint32_t(4)); }); });
(void)({ const Value t204198 = P14_87306; ({ const Value t204199[] = {({ const Value t204200[] = {TX(10580)}; call(G.shut_3781, undefined, t204200, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t204198, NM(1800), SITE(131538), t204199, uint32_t(4)); }); });
(void)({ const Value t204201 = P14_87306; ({ const Value t204202[] = {({ const Value t204203[] = {TX(10581)}; call(G.shut_3781, undefined, t204203, uint32_t(1)); }), TX(1424)}; invoke(t204201, NM(96), SITE(131539), t204202, uint32_t(2)); }); });
(void)({ const Value t204204 = P14_87306; ({ const Value t204205[] = {({ const Value t204206[] = {TX(10582)}; call(G.half2_3779, undefined, t204206, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t204204, NM(181), SITE(131540), t204205, uint32_t(2)); }); });
for (Walk t204207(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t204207.next();) { Value y_87307 = t204207.now();
(void)({ const Value t204208 = P14_87306; ({ const Value t204209[] = {glue({TX(10583), y_87307, TX(10584)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t204208, NM(183), SITE(131541), t204209, uint32_t(4)); }); });
}
(void)({ const Value t204210 = P14_87306; ({ const Value t204211[] = {TX(180), ({ const Value t204212[] = {TX(10585)}; call(G.shut_3781, undefined, t204212, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t204210, NM(257), SITE(131542), t204211, uint32_t(3)); }); });
(void)({ const Value t204213 = P14_87306; ({ const Value t204214[] = {TX(1857), ({ const Value t204215[] = {TX(10586)}; call(G.shut_3781, undefined, t204215, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t204213, NM(257), SITE(131543), t204214, uint32_t(3)); }); });
for (Walk t204216(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t204216.next();) { const Value t204217 = listOf(t204216.now()); Value x_87308 = element(t204217, 0.0); Value r_87309 = element(t204217, 1.0);
{
(void)({ const Value t204218 = P14_87306; ({ const Value t204219[] = {({ const Value t204220[] = {x_87308, Value(61.0), r_87309}; call(G.ov2_3783, undefined, t204220, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t204218, NM(96), SITE(131544), t204219, uint32_t(2)); }); });
(void)({ const Value t204221 = P14_87306; ({ const Value t204222[] = {({ const Value t204223[] = {x_87308, Value(61.0), Value((num(r_87309) * 0.6))}; call(G.ov2_3783, undefined, t204223, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t204221, NM(96), SITE(131545), t204222, uint32_t(3)); }); });
(void)({ const Value t204224 = P14_87306; ({ const Value t204225[] = {({ const Value t204226[] = {x_87308, Value(61.0), r_87309}; call(G.ov2_3783, undefined, t204226, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t204224, NM(1799), SITE(131546), t204225, uint32_t(4)); }); });
}
}
(void)({ const Value t204227 = P14_87306; ({ const Value t204228[] = {({ const Value t204229[] = {TX(10587)}; call(G.shut_3781, undefined, t204229, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t204227, NM(1800), SITE(131547), t204228, uint32_t(4)); }); });
(void)({ const Value t204230 = P14_87306; ({ const Value t204231[] = {({ const Value t204232[] = {TX(10588)}; call(G.half2_3779, undefined, t204232, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t204230, NM(236), SITE(131548), t204231, uint32_t(4)); }); });
(void)({ const Value t204233 = P14_87306; ({ const Value t204234[] = {({ const Value t204235[] = {TX(10589)}; call(G.arch2_3780, undefined, t204235, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.8)}; invoke(t204233, NM(183), SITE(131549), t204234, uint32_t(4)); }); });
(void)({ const Value t204236 = P14_87306; ({ const Value t204237[] = {({ const Value t204238[] = {TX(10590)}; call(G.arch2_3780, undefined, t204238, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.45)}; invoke(t204236, NM(183), SITE(131550), t204237, uint32_t(4)); }); });
return undefined;
}
// bonnet 122426
Value w14847(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87312 = c[0]; 
(void)({ const Value t204239[] = {P14_87312, get(get(P14_87312, NM(112), SITE(131551)), NM(1054), SITE(131552)), Value(function(w14848, "", 0, {P14_87312}, 2))}; call(G.dress6_3789, undefined, t204239, uint32_t(3)); });
return undefined;
}
// pump 126813
Value w15035(const Call& c) { (void)c;     Value t_88353 = c[0]; 
return Value(!!truthy(get(t_88353, NM(2517), SITE(134468))));
}
// draw 127534
Value w15068(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88586 = c[0]; 
(void)({ const Value t213147 = P14_88586; ({ const Value t213148[] = {({ const Value t213149[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3832, undefined, t213149, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t213147, NM(183), SITE(134934), t213148, uint32_t(4)); }); });
(void)({ const Value t213150 = P14_88586; ({ const Value t213151[] = {({ const Value t213152[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_3832, undefined, t213152, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t213150, NM(183), SITE(134935), t213151, uint32_t(4)); }); });
(void)({ const Value t213153 = P14_88586; ({ const Value t213154[] = {({ const Value t213155[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_3832, undefined, t213155, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t213153, NM(183), SITE(134936), t213154, uint32_t(4)); }); });
(void)({ const Value t213156 = P14_88586; ({ const Value t213157[] = {({ const Value t213158[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3832, undefined, t213158, uint32_t(3)); }), Value(0.2), TX(2498), Value(0.6)}; invoke(t213156, NM(183), SITE(134937), t213157, uint32_t(4)); }); });
{ double i_88587 = 0.0;
for (; (i_88587 < 48.0); (i_88587 = (i_88587 + 1.0))) {
{
double a2_88588 = (i_88587 * 0.131); double r_88589 = (18.9 + (Jmod(i_88587, 3.0) * 0.4));
(void)({ const Value t213160 = P14_88586; ({ const Value t213161[] = {glue({TX(1643), ({ const Value t213162 = Value((r_88589 * std::cos(a2_88588))); ({ const Value t213163[] = {Value(2.0)}; invoke(t213162, NM(174), SITE(134938), t213163, uint32_t(1)); }); }), TX(1), ({ const Value t213164 = Value((r_88589 * std::sin(a2_88588))); ({ const Value t213165[] = {Value(2.0)}; invoke(t213164, NM(174), SITE(134939), t213165, uint32_t(1)); }); }), TX(2495), ({ const Value t213166 = Value((r_88589 * std::cos((a2_88588 + 0.1)))); ({ const Value t213167[] = {Value(2.0)}; invoke(t213166, NM(174), SITE(134940), t213167, uint32_t(1)); }); }), TX(1), ({ const Value t213168 = Value((r_88589 * std::sin((a2_88588 + 0.1)))); ({ const Value t213169[] = {Value(2.0)}; invoke(t213168, NM(174), SITE(134941), t213169, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t213160, NM(183), SITE(134942), t213161, uint32_t(4)); }); });
}
} }
for (Walk t213170(listed({Value(3.0), Value(177.0), Value(270.0)})); t213170.next();) { Value a2_88590 = t213170.now();
{
double c2_88591 = std::cos(((num(a2_88590) * M_PI) / 180.0)); double s2_88592 = std::sin(((num(a2_88590) * M_PI) / 180.0)); Value S37_88594 = glue({TX(1643), f15069(Value(4.0), 3.4, c2_88591, s2_88592), TX(2495), f15069(Value(12.0), 2.0, c2_88591, s2_88592), TX(2495), f15069(Value(16.4), 1.7, c2_88591, s2_88592), TX(2495), f15069(Value(18.3), 3.0, c2_88591, s2_88592), TX(2495), f15069(Value(18.3), (-3.0), c2_88591, s2_88592), TX(2495), f15069(Value(16.4), (-1.7), c2_88591, s2_88592), TX(2495), f15069(Value(12.0), (-2.0), c2_88591, s2_88592), TX(2495), f15069(Value(4.0), (-3.4), c2_88591, s2_88592), TX(2496)});
(void)({ const Value t213171 = P14_88586; ({ const Value t213172[] = {S37_88594, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t213171, NM(181), SITE(134943), t213172, uint32_t(2)); }); });
(void)({ const Value t213173 = P14_88586; ({ const Value t213174[] = {S37_88594, Value(0.3), TX(2498), Value(0.6)}; invoke(t213173, NM(183), SITE(134944), t213174, uint32_t(4)); }); });
(void)({ const Value t213175 = P14_88586; ({ const Value t213176[] = {glue({TX(1643), f15069(Value(6.0), 2.7, c2_88591, s2_88592), TX(2495), f15069(Value(12.0), 1.65, c2_88591, s2_88592), TX(2495), f15069(Value(16.4), 1.35, c2_88591, s2_88592)}), Value(0.3), TX(1575), Value(0.8)}; invoke(t213175, NM(183), SITE(134945), t213176, uint32_t(4)); }); });
for (Walk t213177(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t213177.next();) { const Value t213178 = listOf(t213177.now()); Value r_88597 = element(t213178, 0.0); Value q2_88598 = element(t213178, 1.0);
{
const Value t213183 = listOf(({ const Value t213181 = ({ const Value t213179 = f15069(r_88597, 0.0, c2_88591, s2_88592); ({ const Value t213180[] = {TX(1)}; invoke(t213179, NM(20), SITE(134946), t213180, uint32_t(1)); }); }); ({ const Value t213182[] = {global(NM(1041), SITE(134947))}; invoke(t213181, NM(16), SITE(134948), t213182, uint32_t(1)); }); })); Value x_88599 = element(t213183, 0.0); Value y_88600 = element(t213183, 1.0);
(void)({ const Value t213184 = P14_88586; ({ const Value t213185[] = {({ const Value t213186[] = {x_88599, y_88600, q2_88598}; call(G.ell_3832, undefined, t213186, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t213184, NM(181), SITE(134949), t213185, uint32_t(2)); }); });
(void)({ const Value t213187 = P14_88586; ({ const Value t213188[] = {({ const Value t213189[] = {x_88599, y_88600, q2_88598}; call(G.ell_3832, undefined, t213189, uint32_t(3)); }), Value(0.2), TX(2498), Value(0.8)}; invoke(t213187, NM(183), SITE(134950), t213188, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t213190 = P14_88586; ({ const Value t213191[] = {({ const Value t213192[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3832, undefined, t213192, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t213190, NM(181), SITE(134951), t213191, uint32_t(2)); }); });
(void)({ const Value t213193 = P14_88586; ({ const Value t213194[] = {({ const Value t213195[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3832, undefined, t213195, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t213193, NM(236), SITE(134952), t213194, uint32_t(4)); }); });
(void)({ const Value t213196 = P14_88586; ({ const Value t213197[] = {({ const Value t213198[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3832, undefined, t213198, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.9)}; invoke(t213196, NM(183), SITE(134953), t213197, uint32_t(4)); }); });
(void)({ const Value t213199 = P14_88586; ({ const Value t213200[] = {({ const Value t213201[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_3832, undefined, t213201, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t213199, NM(181), SITE(134954), t213200, uint32_t(2)); }); });
(void)({ const Value t213202 = P14_88586; ({ const Value t213203[] = {({ const Value t213204[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_3832, undefined, t213204, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t213202, NM(181), SITE(134955), t213203, uint32_t(2)); }); });
{ double i_88601 = (-2.0);
for (; (i_88601 < 2.0); (i_88601 = (i_88601 + 1.0))) {
{ double k_88602 = (-2.0);
for (; (k_88602 < 2.0); (k_88602 = (k_88602 + 1.0))) {
if (truthy(Jmod(({ double t213207 = i_88601; (t213207 + k_88602); }), 2.0))) {
(void)({ const Value t213208 = P14_88586; ({ const Value t213209[] = {glue({TX(1643), Value(i_88601), TX(1), Value(k_88602), TX(12352)}), TX(1575), Value(0.9)}; invoke(t213208, NM(181), SITE(134956), t213209, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t213210 = P14_88586; ({ const Value t213211[] = {({ const Value t213212[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_3832, undefined, t213212, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t213210, NM(183), SITE(134957), t213211, uint32_t(4)); }); });
return undefined;
}
// N5 130398
Value w15167(const Call& c) { (void)c;     Value v_89285 = c[0]; 
return Value(num(({ const Value t218491 = v_89285; ({ const Value t218492[] = {Value(2.0)}; invoke(t218491, NM(174), SITE(136864), t218492, uint32_t(1)); }); })));
}
// wagon 132082
Value w15406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_90329 = c[0]; Value f3_90330 = c[1]; Value r_90331 = c[2]; Value e_90332 = c[3]; Value j_90333 = c[4]; Value m3_90334 = c[5]; 
Value L3_90335 = get(self, NM(171), SITE(138229)); Value d_90336 = listed({Value(({ Value t220787 = element(f3_90330, 0.0); (num(t220787) - num(element(r_90331, 0.0))); })), Value(({ Value t220788 = element(f3_90330, 1.0); (num(t220788) - num(element(r_90331, 1.0))); })), Value(({ Value t220789 = element(f3_90330, 2.0); (num(t220789) - num(element(r_90331, 2.0))); }))}); double len2_90337 = ({ const double t220791 = ({ Value t220790 = element(d_90336, 0.0); Jhypot(num(t220790), num(element(d_90336, 2.0))); }); truthy(t220791) ? t220791 : 1.0; }); Value U2_90338 = ({ const Value t220792 = d_90336; ({ const Value t220793[] = {Value(function(w15407, "", 1, {Value(len2_90337)}, 2))}; invoke(t220792, NM(16), SITE(138230), t220793, uint32_t(1)); }); }); Value V3_90339 = listed({Value((-num(element(U2_90338, 2.0)))), Value(0.0), element(U2_90338, 0.0)}); Value C5_90340 = ({ const Value t220794 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t220795[] = {Value(function(w15408, "", 1, {f3_90330, r_90331}, 2))}; invoke(t220794, NM(16), SITE(138231), t220795, uint32_t(1)); }); }); double h4_90341 = (len2_90337 / 2.0); double near13_90343 = ((({ double t220798 = ({ Value t220796 = element(C5_90340, 0.0); (num(t220796) * num(element(V3_90339, 0.0))); }); (t220798 + ({ Value t220797 = element(C5_90340, 2.0); (num(t220797) * num(element(V3_90339, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE4_90344 = get(self, NM(2675), SITE(138232)); double back5_90345 = ((({ double t220801 = ({ Value t220799 = element(C5_90340, 0.0); (num(t220799) * num(element(U2_90338, 0.0))); }); (t220801 + ({ Value t220800 = element(C5_90340, 2.0); (num(t220800) * num(element(U2_90338, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W8_90346 = get(S37_90329, NM(4), SITE(138233)); bool tram2_90347 = equal(S37_90329, G.TRAM_4023); Value body3_90348 = (tram2_90347 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band5_90349 = (tram2_90347 ? (truthy(j_90333) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_90350 = add(Value(3.0), m3_90334); bool far7_90351 = (({ Value t220802 = element(C5_90340, 0.0); Jhypot(num(t220802), num(element(C5_90340, 2.0))); }) > 420.0);
double end_90353 = (equal(e_90332, Value(0.0)) ? 1.0 : (equal(e_90332, Value((num(get(S37_90329, NM(115), SITE(138234))) - 1.0))) ? (-1.0) : 0.0)); double y2_90354 = (num(get(S37_90329, NM(225), SITE(138235))) - 0.55);
(void)f15410((-h4_90341), h4_90341, get(S37_90329, NM(224), SITE(138236)), Value(y2_90354), body3_90348, undefined, MISSING, k_90350, L3_90335, near13_90343, W8_90346, C5_90340, U2_90338, V3_90339);
(void)({ const Value t220803 = L3_90335; ({ const Value t220804[] = {f15409((-h4_90341), Value(y2_90354), Value((near13_90343 * num(W8_90346))), C5_90340, U2_90338, V3_90339), f15409(h4_90341, Value(y2_90354), Value((near13_90343 * num(W8_90346))), C5_90340, U2_90338, V3_90339), ({ Value t220805 = get(S37_90329, NM(225), SITE(138237)); f15409(h4_90341, t220805, Value(((near13_90343 * num(W8_90346)) * 0.72)), C5_90340, U2_90338, V3_90339); }), ({ Value t220806 = get(S37_90329, NM(225), SITE(138238)); f15409((-h4_90341), t220806, Value(((near13_90343 * num(W8_90346)) * 0.72)), C5_90340, U2_90338, V3_90339); }), ({ const Value t220807[] = {body3_90348, Value(1.05)}; call(G.sh2_4021, undefined, t220807, uint32_t(2)); }), k_90350}; invoke(t220803, NM(1623), SITE(138239), t220804, uint32_t(6)); }); });
(void)({ const Value t220808 = L3_90335; ({ const Value t220809[] = {({ Value t220810 = get(S37_90329, NM(225), SITE(138240)); f15409((-h4_90341), t220810, Value(((-num(W8_90346)) * 0.72)), C5_90340, U2_90338, V3_90339); }), ({ Value t220811 = get(S37_90329, NM(225), SITE(138241)); f15409(h4_90341, t220811, Value(((-num(W8_90346)) * 0.72)), C5_90340, U2_90338, V3_90339); }), ({ Value t220812 = get(S37_90329, NM(225), SITE(138242)); f15409(h4_90341, t220812, Value((num(W8_90346) * 0.72)), C5_90340, U2_90338, V3_90339); }), ({ Value t220813 = get(S37_90329, NM(225), SITE(138243)); f15409((-h4_90341), t220813, Value((num(W8_90346) * 0.72)), C5_90340, U2_90338, V3_90339); }), ({ const Value t220814[] = {body3_90348, Value(0.92)}; call(G.sh2_4021, undefined, t220814, uint32_t(2)); }), k_90350}; invoke(t220808, NM(1623), SITE(138244), t220809, uint32_t(6)); }); });
(void)({ Value t220815 = add(get(S37_90329, NM(224), SITE(138245)), Value(0.1)); f15410((-h4_90341), h4_90341, t220815, add(get(S37_90329, NM(224), SITE(138246)), Value(0.62)), band5_90349, k_90350, 0.015, k_90350, L3_90335, near13_90343, W8_90346, C5_90340, U2_90338, V3_90339); });
Value y02_90355 = add(get(S37_90329, NM(224), SITE(138247)), Value(1.0)); double y12_90356 = (y2_90354 - 0.08);
if (far7_90351) {
(void)f15410(((-h4_90341) + 0.5), (h4_90341 - 0.5), y02_90355, Value(y12_90356), PANE4_90344, Value(2.0), 0.015, k_90350, L3_90335, near13_90343, W8_90346, C5_90340, U2_90338, V3_90339);
} else {
{ double u_90371 = ((-h4_90341) + 0.5);
for (; ((u_90371 + 1.5) < h4_90341); (void)(u_90371 = (u_90371 + 1.75))) {
(void)({ double t220817 = u_90371; f15410(t220817, Jmin((h4_90341 - 0.4), (u_90371 + 1.55)), y02_90355, Value(y12_90356), PANE4_90344, Value(2.0), 0.015, k_90350, L3_90335, near13_90343, W8_90346, C5_90340, U2_90338, V3_90339); });
} }
}
double g_90357 = (back5_90345 * h4_90341);
(void)({ Value t220819 = get(S37_90329, NM(224), SITE(138248)); f15411(t220819, Value(y2_90354), W8_90346, W8_90346, ({ const Value t220818[] = {body3_90348, Value(0.86)}; call(G.sh2_4021, undefined, t220818, uint32_t(2)); }), k_90350, MISSING, L3_90335, g_90357, back5_90345, C5_90340, U2_90338, V3_90339); });
(void)({ Value t220821 = get(S37_90329, NM(225), SITE(138249)); double t220822 = (num(W8_90346) * 0.72); f15411(Value(y2_90354), t220821, W8_90346, Value(t220822), ({ const Value t220820[] = {body3_90348, Value(0.86)}; call(G.sh2_4021, undefined, t220820, uint32_t(2)); }), k_90350, MISSING, L3_90335, g_90357, back5_90345, C5_90340, U2_90338, V3_90339); });
if ((end_90353 == back5_90345)) {
{
(void)({ Value t220824 = add(get(S37_90329, NM(224), SITE(138250)), Value(0.1)); Value t220825 = add(get(S37_90329, NM(224), SITE(138251)), Value(0.62)); f15411(t220824, t220825, W8_90346, W8_90346, ({ const Value t220823[] = {band5_90349, Value(0.86)}; call(G.sh2_4021, undefined, t220823, uint32_t(2)); }), k_90350, 0.015, L3_90335, g_90357, back5_90345, C5_90340, U2_90338, V3_90339); });
(void)({ Value t220826 = add(y02_90355, Value(0.1)); double t220827 = (num(W8_90346) * 0.82); double t220828 = (num(W8_90346) * 0.82); f15411(t220826, Value(y12_90356), Value(t220827), Value(t220828), listed({Value(70.0), Value(82.0), Value(92.0)}), k_90350, 0.015, L3_90335, g_90357, back5_90345, C5_90340, U2_90338, V3_90339); });
Value lit6_90379 = ((back5_90345 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t220829(listed({Value((-1.0)), Value(1.0)})); t220829.next();) { Value v_90380 = t220829.now();
{
(void)({ const Value t220830 = L3_90335; ({ const Value t220831[] = {({ Value t220832 = add(get(S37_90329, NM(224), SITE(138252)), Value(0.68)); f15409((g_90357 + (back5_90345 * 0.03)), t220832, Value(((num(v_90380) * num(W8_90346)) * 0.5)), C5_90340, U2_90338, V3_90339); }), ({ Value t220833 = add(get(S37_90329, NM(224), SITE(138253)), Value(0.68)); f15409((g_90357 + (back5_90345 * 0.03)), t220833, Value(((num(v_90380) * num(W8_90346)) * 0.82)), C5_90340, U2_90338, V3_90339); }), ({ Value t220834 = add(get(S37_90329, NM(224), SITE(138254)), Value(0.9)); f15409((g_90357 + (back5_90345 * 0.03)), t220834, Value(((num(v_90380) * num(W8_90346)) * 0.82)), C5_90340, U2_90338, V3_90339); }), ({ Value t220835 = add(get(S37_90329, NM(224), SITE(138255)), Value(0.9)); f15409((g_90357 + (back5_90345 * 0.03)), t220835, Value(((num(v_90380) * num(W8_90346)) * 0.5)), C5_90340, U2_90338, V3_90339); }), lit6_90379, Value(2.0)}; invoke(t220830, NM(1623), SITE(138256), t220831, uint32_t(6)); }); });
(void)({ const Value t220836 = get(self, NM(258), SITE(138257)); ({ const Value t220837[] = {listed({({ Value t220838 = add(get(S37_90329, NM(224), SITE(138258)), Value(0.79)); f15409((g_90357 + (back5_90345 * 0.06)), t220838, Value(((num(v_90380) * num(W8_90346)) * 0.66)), C5_90340, U2_90338, V3_90339); }), ({ const Value t220839 = lit6_90379; ({ const Value t220840[] = {Value(function(w15412, "", 1, {}, 2))}; invoke(t220839, NM(16), SITE(138259), t220840, uint32_t(1)); }); }), Value(((back5_90345 > 0.0) ? 0.8 : 0.45))})}; invoke(t220836, NM(2), SITE(138260), t220837, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// constructor 132141
Value w15413(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90382 = c[0]; 
(void)({ const Value t220851 = A3_90382; set(self, NM(1383), t220851, SITE(138263)); t220851; });
(void)({ const Value t220852 = get(A3_90382, NM(312), SITE(138264)); set(self, NM(312), t220852, SITE(138265)); t220852; });
(void)({ const Value t220853 = get(A3_90382, NM(4), SITE(138266)); set(self, NM(4), t220853, SITE(138267)); t220853; });
(void)({ const Value t220854 = TX(2); set(self, NM(193), t220854, SITE(138268)); t220854; });
(void)({ const Value t220855 = null; set(self, NM(1300), t220855, SITE(138269)); t220855; });
(void)({ const Value t220857 = ({ const Value t220856[] = {Value(24000.0)}; construct(global(NM(510), SITE(138270)), t220856, uint32_t(1)); }); set(self, NM(981), t220857, SITE(138271)); t220857; });
(void)({ const Value t220858 = construct(global(NM(396), SITE(138272)), nullptr, uint32_t(0)); set(self, NM(230), t220858, SITE(138273)); t220858; });
(void)({ const Value t220859 = Value(array()); set(self, NM(74), t220859, SITE(138274)); t220859; });
return self;
}
// function 133037
Value w15477(const Call& c) { (void)c;   const Value e_90867 = c.fn->held_()[0];  Value v_90879 = c[0]; Value i_90880 = c[1]; 
return Value((num(v_90879) - num(element(e_90867, i_90880))));
}
// wall4 133648
Value f15539(Value h4_91274, double lo_91275, Value hi_91276, double u0_91277, double u1_91278, double near13_91267, Value X_91261, Value Y_91262, Value x_91259, Value F6_91263, Value R3_91260) { Globals& G = *now_; if (missing(u0_91277)) u0_91277 = 0.0; if (missing(u1_91278)) u1_91278 = 1.0; 
double d1_91279 = f15537(element(h4_91274, 0.0), R3_91260); double d0_91280 = Jmax(near13_91267, f15537(element(h4_91274, 1.0), R3_91260));
if ((d1_91279 <= (d0_91280 + 0.2))) {
return undefined;
}
Value p_91281 = ({ const Value t223162[] = {Value(d0_91280), Value(d1_91279), Value(u0_91277)}; call(G.mix3_221, undefined, t223162, uint32_t(3)); }); Value q2_91282 = ({ const Value t223163[] = {Value(d0_91280), Value(d1_91279), Value(u1_91278)}; call(G.mix3_221, undefined, t223163, uint32_t(3)); }); Value Z6_91283 = ({ Value t223164 = f15538(element(h4_91274, 2.0), R3_91260); add(t223164, Value((num(element(h4_91274, 2.0)) * 6.4))); }); Value x02_91284 = ({ const Value t223165[] = {Z6_91283, p_91281}; call(X_91261, undefined, t223165, uint32_t(2)); }); Value x12_91285 = ({ const Value t223166[] = {Z6_91283, q2_91282}; call(X_91261, undefined, t223166, uint32_t(2)); }); Value y02_91286 = ({ const Value t223167[] = {p_91281}; call(Y_91262, undefined, t223167, uint32_t(1)); }); Value y12_91287 = ({ const Value t223168[] = {q2_91282}; call(Y_91262, undefined, t223168, uint32_t(1)); });
(void)({ const Value t223169 = x_91259; ({ const Value t223170[] = {x02_91284, add(y02_91286, Value(((lo_91275 * num(F6_91263)) / num(p_91281))))}; invoke(t223169, NM(166), SITE(140247), t223170, uint32_t(2)); }); });
(void)({ const Value t223171 = x_91259; ({ const Value t223172[] = {x12_91285, add(y12_91287, Value(((lo_91275 * num(F6_91263)) / num(q2_91282))))}; invoke(t223171, NM(165), SITE(140248), t223172, uint32_t(2)); }); });
(void)({ const Value t223173 = x_91259; ({ const Value t223174[] = {x12_91285, add(y12_91287, Value(((num(hi_91276) * num(F6_91263)) / num(q2_91282))))}; invoke(t223173, NM(165), SITE(140249), t223174, uint32_t(2)); }); });
(void)({ const Value t223175 = x_91259; ({ const Value t223176[] = {x02_91284, add(y02_91286, Value(((num(hi_91276) * num(F6_91263)) / num(p_91281))))}; invoke(t223175, NM(165), SITE(140250), t223176, uint32_t(2)); }); });
(void)({ const Value t223177 = x_91259; invoke(t223177, NM(164), SITE(140251), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 133947
Value w15554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_91325 = c[0]; Value opt_91326 = c[1]; 
(void)({ const Value t223237 = ({ const Value t223236[] = {world_91325}; call(G.leftHand_3196, undefined, t223236, uint32_t(1)); }); set(self, NM(12), t223237, SITE(140310)); t223237; });
(void)({ const Value t223244 = ({ const Value t223238 = G.GL2_4052; ({ const Value t223239[] = {Value(!truthy(({ const bool t223243 = equal(get(get(world_91325, NM(78), SITE(140311)), NM(49), SITE(140312)), TX(55)); t223243 ? Value(t223243) : ({ Value t223241; t223241 = ({ const Value t223242 = opt_91326; if (t223242.none()) goto L223240; get(t223242, NM(1305), SITE(140313)); }); L223240: t223241; }); })))}; invoke(t223238, NM(1040), SITE(140314), t223239, uint32_t(1)); }); }); set(self, NM(312), t223244, SITE(140315)); t223244; });
(void)({ const Value t223245 = get(get(self, NM(312), SITE(140316)), NM(628), SITE(140317)); set(self, NM(628), t223245, SITE(140318)); t223245; });
(void)({ const Value t223246 = world_91325; set(self, NM(4), t223246, SITE(140319)); t223246; });
(void)({ const Value t223248 = ({ const Value t223247[] = {world_91325}; construct(G.Track_3188, t223247, uint32_t(1)); }); set(self, NM(1430), t223248, SITE(140320)); t223248; });
(void)({ const Value t223250 = ({ const Value t223249[] = {get(self, NM(312), SITE(140321)), world_91325, opt_91326}; construct(G.Mirror_3997, t223249, uint32_t(3)); }); set(self, NM(1665), t223250, SITE(140322)); t223250; });
(void)({ const Value t223254 = ({ Value t223253 = get(self, NM(1665), SITE(140323)); ({ const Value t223252 = ({ const Value t223251[] = {Value(function(w15555, "", 1, {self}, 2))}; construct(G.Sky_3598, t223251, uint32_t(1)); }); set(t223253, NM(321), t223252, SITE(140324)); t223252; }); }); set(self, NM(321), t223254, SITE(140325)); t223254; });
(void)({ Value t223256 = get(self, NM(321), SITE(140328)); ({ const bool t223255 = !!truthy(get(get(self, NM(1665), SITE(140326)), NM(135), SITE(140327))); set(t223256, NM(1322), Value(t223255), SITE(140329)); t223255; }); });
(void)({ const double t223257 = 0.0; set(self, NM(115), Value(t223257), SITE(140330)); t223257; });
(void)({ const double t223258 = 0.0; set(self, NM(1269), Value(t223258), SITE(140331)); t223258; });
(void)({ const Value t223259 = construct(G.Others_4072, nullptr, uint32_t(0)); set(self, NM(977), t223259, SITE(140332)); t223259; });
(void)({ const Value t223261 = ({ const Value t223260[] = {get(self, NM(312), SITE(140333))}; construct(G.Fall_4078, t223260, uint32_t(1)); }); set(self, NM(1924), t223261, SITE(140334)); t223261; });
(void)({ const Value t223262 = construct(G.Clouds_4079, nullptr, uint32_t(0)); set(self, NM(2870), t223262, SITE(140335)); t223262; });
(void)({ const Value t223264 = ({ const Value t223263[] = {get(self, NM(312), SITE(140336))}; construct(G.Herd_4018, t223263, uint32_t(1)); }); set(self, NM(1444), t223264, SITE(140337)); t223264; });
(void)({ const Value t223266 = ({ const Value t223265[] = {get(self, NM(312), SITE(140338))}; construct(G.Folk_4034, t223265, uint32_t(1)); }); set(self, NM(125), t223266, SITE(140339)); t223266; });
(void)({ const Value t223268 = ((equal(get(get(world_91325, NM(78), SITE(140340)), NM(49), SITE(140341)), TX(55)) && !truthy(get(world_91325, NM(92), SITE(140342)))) ? ({ const Value t223267[] = {self}; construct(G.MoonView_4025, t223267, uint32_t(1)); }) : null); set(self, NM(325), t223268, SITE(140343)); t223268; });
(void)({ const Value t223269 = construct(G.Yard_4041, nullptr, uint32_t(0)); set(self, NM(1412), t223269, SITE(140344)); t223269; });
(void)({ const Value t223270 = construct(G.Alive_3347, nullptr, uint32_t(0)); set(self, NM(2096), t223270, SITE(140345)); t223270; });
(void)({ const Value t223272 = ({ const Value t223271[] = {G.Heap_3585}; construct(G.Trains_3245, t223271, uint32_t(1)); }); set(self, NM(3299), t223272, SITE(140346)); t223272; });
(void)({ const Value t223274 = ({ const Value t223273[] = {get(self, NM(312), SITE(140347))}; construct(G.SunMap_4057, t223273, uint32_t(1)); }); set(self, NM(262), t223274, SITE(140348)); t223274; });
(void)({ const Value t223276 = ({ const Value t223275[] = {Value(48000.0)}; construct(global(NM(510), SITE(140349)), t223275, uint32_t(1)); }); set(self, NM(3311), t223276, SITE(140350)); t223276; });
(void)({ const Value t223278 = ({ const Value t223277[] = {Value(16384.0)}; construct(global(NM(510), SITE(140351)), t223277, uint32_t(1)); }); set(self, NM(3312), t223278, SITE(140352)); t223278; });
(void)({ const Value t223279 = null; set(self, NM(599), t223279, SITE(140353)); t223279; });
(void)({ const Value t223284 = ({ const Value t223282 = ({ const Value t223280 = global(NM(5), SITE(140354)); ({ const Value t223281[] = {TX(18)}; invoke(t223280, NM(39), SITE(140355), t223281, uint32_t(1)); }); }); ({ const Value t223283[] = {TX(19)}; invoke(t223282, NM(41), SITE(140356), t223283, uint32_t(1)); }); }); set(self, NM(3264), t223284, SITE(140357)); t223284; });
(void)({ const double t223285 = 64.0; set(get(get(self, NM(3264), SITE(140358)), NM(1495), SITE(140359)), NM(27), Value(t223285), SITE(140360)); t223285; });
(void)({ const double t223286 = 64.0; set(get(get(self, NM(3264), SITE(140361)), NM(1495), SITE(140362)), NM(40), Value(t223286), SITE(140363)); t223286; });
return self;
}
// shine 134014
Value w15569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91377 = c[0]; Value r_91378 = c[1]; Value c2_91379 = c[2]; Value a2_91380 = c[3]; 
Value e_91381 = get(self, NM(802), SITE(140427)); double x_91382 = ({ Value t223370 = element(p_91377, 0.0); (num(t223370) - num(element(e_91381, 0.0))); }); double y_91383 = ({ Value t223371 = element(p_91377, 1.0); (num(t223371) - num(element(e_91381, 1.0))); }); double z_91384 = ({ Value t223372 = element(p_91377, 2.0); (num(t223372) - num(element(e_91381, 2.0))); }); double k_91385 = (1.0 - Jmin(0.12, (0.9 / ({ const double t223373 = Jhypot({x_91382, y_91383, z_91384}); truthy(t223373) ? t223373 : 1.0; }))));
(void)({ const Value t223374 = self; ({ const Value t223375[] = {listed({add(element(e_91381, 0.0), Value((x_91382 * k_91385))), add(element(e_91381, 1.0), Value((y_91383 * k_91385))), add(element(e_91381, 2.0), Value((z_91384 * k_91385)))}), Value((num(r_91378) * k_91385)), c2_91379, a2_91380}; invoke(t223374, NM(824), SITE(140428), t223375, uint32_t(4)); }); });
return undefined;
}
// all6 134484
Value f15617(Value edge5_91616, Value gl_91610, Value O2_91607, Value lit6_91606) { 
for (Walk t224351(edge5_91616); t224351.next();) { Value q2_91628 = t224351.now();
{
(void)({ const Value t224352 = gl_91610; ({ const Value t224353[] = {TX(2491), ({ const Value t224354[] = {q2_91628}; call(O2_91607, undefined, t224354, uint32_t(1)); })}; invoke(t224352, NM(179), SITE(141307), t224353, uint32_t(2)); }); });
for (Walk t224355(get(q2_91628, NM(440), SITE(141308))); t224355.next();) { Value i_91629 = t224355.now();
if (truthy(({ Value t224357; t224357 = ({ const Value t224358 = i_91629; if (t224358.none()) goto L224356; get(t224358, NM(444), SITE(141309)); }); L224356: t224357; }))) {
(void)f15613(i_91629, gl_91610, lit6_91606);
}
}
}
}
return undefined;
}
// f 134900
Value w15662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91961 = c[0]; Value col_91962 = c[1]; Value t225085 = c[2]; if (t225085.undef()) t225085 = Value(1.0); Value a2_91963 = t225085; Value t225086 = c[3]; if (t225086.undef()) t225086 = Value(0.0); Value o_91964 = t225086; 
(void)({ const Value t225087 = get(self, NM(630), SITE(141919)); ({ const Value t225088[] = {({ const Value t225089 = self; ({ const Value t225090[] = {t_91961, Value(true), o_91964}; invoke(t225089, NM(217), SITE(141920), t225090, uint32_t(3)); }); }), col_91962, a2_91963}; invoke(t225087, NM(181), SITE(141921), t225088, uint32_t(3)); }); });
return undefined;
}
// door 135135
Value w15702(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92179 = c[0]; 
(void)({ const Value t225526 = D9_92179; ({ const Value t225527[] = {TX(13454), Value(0.4), TX(1424), Value(0.7)}; invoke(t225526, NM(183), SITE(142171), t225527, uint32_t(4)); }); });
(void)({ const Value t225528 = D9_92179; ({ const Value t225529[] = {({ const Value t225530 = D9_92179; ({ const Value t225531[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t225530, NM(82), SITE(142172), t225531, uint32_t(5)); }); }), TX(1424)}; invoke(t225528, NM(181), SITE(142173), t225529, uint32_t(2)); }); });
(void)({ const Value t225532 = D9_92179; ({ const Value t225533[] = {({ const Value t225534 = D9_92179; ({ const Value t225535[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t225534, NM(82), SITE(142174), t225535, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t225532, NM(47), SITE(142175), t225533, uint32_t(4)); }); });
(void)({ const Value t225536 = D9_92179; ({ const Value t225537[] = {({ const Value t225538 = D9_92179; ({ const Value t225539[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t225538, NM(82), SITE(142176), t225539, uint32_t(5)); }); }), TX(1423), Value(0.85), Value(1.2)}; invoke(t225536, NM(181), SITE(142177), t225537, uint32_t(4)); }); });
(void)({ const Value t225540 = D9_92179; ({ const Value t225541[] = {({ const Value t225542 = D9_92179; ({ const Value t225543[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t225542, NM(82), SITE(142178), t225543, uint32_t(5)); }); }), TX(45), Value(0.8), Value(1.2)}; invoke(t225540, NM(181), SITE(142179), t225541, uint32_t(4)); }); });
(void)({ const Value t225544 = D9_92179; ({ const Value t225545[] = {TX(13455), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t225544, NM(183), SITE(142180), t225545, uint32_t(5)); }); });
(void)({ const Value t225546 = D9_92179; ({ const Value t225547[] = {TX(13456), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t225546, NM(183), SITE(142181), t225547, uint32_t(5)); }); });
(void)({ const Value t225548 = D9_92179; ({ const Value t225549[] = {TX(13457), Value(0.4), TX(1424), Value(0.7)}; invoke(t225548, NM(47), SITE(142182), t225549, uint32_t(4)); }); });
(void)({ const Value t225550[] = {D9_92179, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_4127, undefined, t225550, uint32_t(4)); });
return undefined;
}
// door 135266
Value w15708(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92194 = c[0]; 
(void)({ const Value t225675 = D9_92194; ({ const Value t225676[] = {TX(13478), TX(1446)}; invoke(t225675, NM(181), SITE(142242), t225676, uint32_t(2)); }); });
(void)({ const Value t225677 = D9_92194; ({ const Value t225678[] = {({ const Value t225679 = D9_92194; ({ const Value t225680[] = {Value(0.0), Value(7.0)}; invoke(t225679, NM(1167), SITE(142243), t225680, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t225677, NM(236), SITE(142244), t225678, uint32_t(2)); }); });
(void)({ const Value t225681 = D9_92194; ({ const Value t225682[] = {TX(13479), Value(0.55), TX(1424), Value(0.9)}; invoke(t225681, NM(183), SITE(142245), t225682, uint32_t(4)); }); });
(void)({ const Value t225683 = D9_92194; ({ const Value t225684[] = {TX(13480), Value(0.4), TX(1424), Value(0.7)}; invoke(t225683, NM(47), SITE(142246), t225684, uint32_t(4)); }); });
(void)({ const Value t225685 = D9_92194; ({ const Value t225686[] = {({ const Value t225687 = D9_92194; ({ const Value t225688[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t225687, NM(15), SITE(142247), t225688, uint32_t(3)); }); }), TX(1423), Value(1.0), Value(1.0)}; invoke(t225685, NM(181), SITE(142248), t225686, uint32_t(4)); }); });
(void)({ const Value t225689 = D9_92194; ({ const Value t225690[] = {TX(13481), Value(1.6), TX(1423), Value(1.0), Value(3.0)}; invoke(t225689, NM(183), SITE(142249), t225690, uint32_t(5)); }); });
(void)({ const Value t225691[] = {D9_92194, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(1423)}; call(G.crank_4128, undefined, t225691, uint32_t(6)); });
(void)({ const Value t225692 = D9_92194; ({ const Value t225693[] = {TX(13482), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t225692, NM(181), SITE(142250), t225693, uint32_t(4)); }); });
(void)({ const Value t225694 = D9_92194; ({ const Value t225695[] = {TX(13483), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t225694, NM(183), SITE(142251), t225695, uint32_t(5)); }); });
return undefined;
}
// door 135890
Value w15750(const Call& c) { (void)c;     Value D9_92327 = c[0]; 
(void)({ const Value t226481 = D9_92327; ({ const Value t226482[] = {TX(13590), Value(0.45), TX(1424), Value(0.75)}; invoke(t226481, NM(183), SITE(142622), t226482, uint32_t(4)); }); });
for (Walk t226483(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t226483.next();) { Value h4_92328 = t226483.now();
{
(void)({ const Value t226484 = D9_92327; ({ const Value t226485[] = {listed({listed({Value(8.0), h4_92328}), listed({Value(60.0), h4_92328})}), Value(0.4), TX(1424), Value(0.6)}; invoke(t226484, NM(183), SITE(142623), t226485, uint32_t(4)); }); });
(void)({ const Value t226486 = D9_92327; ({ const Value t226487[] = {listed({listed({Value(8.0), add(h4_92328, Value(0.5))}), listed({Value(60.0), add(h4_92328, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t226486, NM(183), SITE(142624), t226487, uint32_t(4)); }); });
}
}
(void)({ const Value t226488 = D9_92327; ({ const Value t226489[] = {({ const Value t226490 = D9_92327; ({ const Value t226491[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t226490, NM(82), SITE(142625), t226491, uint32_t(5)); }); }), TX(1424)}; invoke(t226488, NM(181), SITE(142626), t226489, uint32_t(2)); }); });
(void)({ const Value t226492 = D9_92327; ({ const Value t226493[] = {({ const Value t226494 = D9_92327; ({ const Value t226495[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t226494, NM(82), SITE(142627), t226495, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t226492, NM(181), SITE(142628), t226493, uint32_t(4)); }); });
(void)({ const Value t226496 = D9_92327; ({ const Value t226497[] = {TX(13591), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t226496, NM(181), SITE(142629), t226497, uint32_t(4)); }); });
(void)({ const Value t226498 = D9_92327; ({ const Value t226499[] = {TX(13592), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t226498, NM(183), SITE(142630), t226499, uint32_t(5)); }); });
(void)({ const Value t226500 = D9_92327; ({ const Value t226501[] = {TX(13593), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t226500, NM(181), SITE(142631), t226501, uint32_t(4)); }); });
(void)({ const Value t226502 = D9_92327; ({ const Value t226503[] = {TX(13594), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t226502, NM(183), SITE(142632), t226503, uint32_t(5)); }); });
return undefined;
}
// function 137553
Value w15879(const Call& c) { (void)c;     Value p_92890 = c[0]; 
return element(p_92890, 0.0);
}
// function 137558
Value w15885(const Call& c) { (void)c;     Value v_92901 = c[0]; 
return Value((num(v_92901) / 100.0));
}
// fx 138034
Value w15930(const Call& c) { Globals& G = *now_; (void)c;     Value f3_93069 = c[0]; Value r_93070 = c[1]; 
return ({ Value t228786 = G.Fx_4249; add(t228786, Value(({ double t228785 = ({ double t228784 = (num(f3_93069) * G.Fc_4252); (t228784 - (num(r_93070) * G.Fs_4253)); }); (t228785 * num(G.Fk_4251)); }))); });
}
// X 139780
Value f16037(Value m3_93837, Value ox_93808, Value k_93810) { 
return add(ox_93808, Value((num(m3_93837) * num(k_93810))));
}
// sh3 140588
Value f16091(Value v_94280, Value k_94281) { 
return ({ const Value t232523 = v_94280; ({ const Value t232524[] = {Value(function(w16092, "", 1, {k_94281}, 2))}; invoke(t232523, NM(16), SITE(147445), t232524, uint32_t(1)); }); });
}
// function 140637
Value w16094(const Call& c) { (void)c;   const double r_94326 = num(c.fn->held_()[0]);  Value k_94328 = c[0]; 
return Value((num(k_94328) * r_94326));
}
// function 141018
Value w16130(const Call& c) { Globals& G = *now_; (void)c;   const Value l_94484 = c.fn->held_()[0]; const Value r_94486 = c.fn->held_()[1]; const Value t_94485 = c.fn->held_()[2]; const Value b_94487 = c.fn->held_()[3];  const Value t232954 = listOf(c[0]); Value x_94488 = element(t232954, 0.0); Value y_94489 = element(t232954, 1.0); Value q2_94490 = element(t232954, 2.0); 
return Value(({ double t232958 = ({ double t232957 = (num(({ const Value t232955[] = {x_94488, l_94484, r_94486}; call(G.clamp20_4294, undefined, t232955, uint32_t(3)); })) - num(x_94488)); Jhypot(t232957, (num(({ const Value t232956[] = {y_94489, t_94485, b_94487}; call(G.clamp20_4294, undefined, t232956, uint32_t(3)); })) - num(y_94489))); }); (t232958 < (num(q2_94490) * 0.94)); }));
}
// gate3 141411
Value f16174(Value m3_94720, Value c2_94721, Value name_94722, Value dash_94723, Value X_94679, Value w_94647, Value x_94646, Value sky2_94667, Value ve_94683, double foot8_94708, Value wide4_94653, Value h4_94648, Value lane3_94681, Value f3_94652, Value t_94643, double eye4_94678, double k_94677) { Globals& G = *now_; 
double p_94724 = f16171(m3_94720, eye4_94678, k_94677);
if (((p_94724 < (-60.0)) || less(Value(p_94724), add(w_94647, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t234015 = c2_94721; set(x_94646, NM(158), t234015, SITE(148948)); t234015; });
(void)({ const double t234016 = 1.5; set(x_94646, NM(162), Value(t234016), SITE(148949)); t234016; });
(void)({ const Value t234017 = x_94646; ({ const Value t234018[] = {({ const Value t234019 = dash_94723; truthy(t234019) ? t234019 : Value(array()); })}; invoke(t234017, NM(1122), SITE(148950), t234018, uint32_t(1)); }); });
(void)({ const Value t234020 = x_94646; invoke(t234020, NM(159), SITE(148951), nullptr, uint32_t(0)); });
(void)({ const Value t234021 = x_94646; ({ const Value t234022[] = {Value(p_94724), sky2_94667}; invoke(t234021, NM(166), SITE(148952), t234022, uint32_t(2)); }); });
(void)({ const Value t234023 = x_94646; ({ const Value t234024[] = {Value(p_94724), (truthy(ve_94683) ? Value(foot8_94708) : (truthy(wide4_94653) ? Value(Jmin(num(h4_94648), num(add(element(lane3_94681, 1.0), Value(24.0))))) : h4_94648))}; invoke(t234023, NM(165), SITE(148953), t234024, uint32_t(2)); }); });
(void)({ const Value t234025 = x_94646; invoke(t234025, NM(163), SITE(148954), nullptr, uint32_t(0)); });
(void)({ const Value t234026 = x_94646; ({ const Value t234027[] = {Value(array())}; invoke(t234026, NM(1122), SITE(148955), t234027, uint32_t(1)); }); });
if (truthy(({ const Value t234030 = ({ const Value t234028 = wide4_94653; !truthy(t234028) ? t234028 : Value((((p_94724 + 5.0) < (num(get(f3_94652, NM(3523), SITE(148956))) - 8.0)) || ((p_94724 + 40.0) > ((num(w_94647) - num(get(f3_94652, NM(3524), SITE(148957)))) + 8.0)))); }); truthy(t234030) ? t234030 : Value(((!truthy(m3_94720) && equal(get(t_94643, NM(1753), SITE(148958)), Value(0.0))) && ({ Value t234029 = get(t_94643, NM(2392), SITE(148959)); !equal(t234029, ({ 0.0; undefined; })); }))); }))) {
return undefined;
}
(void)({ const Value t234032 = ({ const Value t234031[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t234031, uint32_t(2)); }); set(x_94646, NM(24), t234032, SITE(148960)); t234032; });
if (truthy(ve_94683)) {
(void)({ const Value t234033 = ve_94683; ({ const Value t234034[] = {x_94646, name_94722, Value((p_94724 + 5.0)), add(sky2_94667, Value(10.0)), get(G.C_30, NM(37), SITE(148961))}; invoke(t234033, NM(37), SITE(148962), t234034, uint32_t(5)); }); });
} else {
{
(void)({ const Value t234035 = get(G.C_30, NM(855), SITE(148963)); set(x_94646, NM(25), t234035, SITE(148964)); t234035; });
(void)({ const Value t234036 = x_94646; ({ const Value t234037[] = {name_94722, Value((p_94724 + 5.0)), add(sky2_94667, Value(10.0))}; invoke(t234036, NM(29), SITE(148965), t234037, uint32_t(3)); }); });
}
}
return undefined;
}
// function 143728
Value w16482(const Call& c) { Globals& G = *now_; (void)c;     Value e_95510 = c[0]; 
return Value(({ double t237079 = ({ Value t237076 = ({ const Value t237074[] = {e_95510, TX(7705), TX(14008), TX(14011)}; call(G.at12_4388, undefined, t237074, uint32_t(4)); }); (num(t237076) * ({ double t237075 = (num(get(e_95510, NM(3657), SITE(151671))) * 1.3); (t237075 + (0.4 * num(get(e_95510, NM(263), SITE(151672))))); })); }); (t237079 * num(({ const Value t237077 = e_95510; ({ const Value t237078[] = {Value(58.0), Value(215.0)}; invoke(t237077, NM(395), SITE(151673), t237078, uint32_t(2)); }); }))); }));
}
// function 143735
Value w16488(const Call& c) { Globals& G = *now_; (void)c;     Value e_95516 = c[0]; 
return Value(({ Value t237112 = ({ const Value t237110[] = {e_95516, TX(175), TX(1903), TX(14018), TX(7981)}; call(G.at12_4388, undefined, t237110, uint32_t(5)); }); (num(t237112) * num(({ Value t237111 = get(e_95516, NM(326), SITE(151686)); add(t237111, Value((0.3 * num(get(e_95516, NM(3658), SITE(151687)))))); }))); }));
}
// function 143742
Value w16495(const Call& c) { Globals& G = *now_; (void)c;     Value e_95523 = c[0]; 
return Value((({ Value t237158 = ({ const Value t237155[] = {e_95523, TX(14019)}; call(G.at12_4388, undefined, t237155, uint32_t(2)); }); (num(t237158) * num(({ const Value t237156 = e_95523; ({ const Value t237157[] = {Value(0.0), Value(5.0)}; invoke(t237156, NM(377), SITE(151706), t237157, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143743
Value w16496(const Call& c) { Globals& G = *now_; (void)c;     Value e_95524 = c[0]; 
return Value((({ Value t237164 = ({ Value t237161 = ({ const Value t237159[] = {e_95524, TX(1903)}; call(G.at12_4388, undefined, t237159, uint32_t(2)); }); add(t237161, Value((0.6 * num(({ const Value t237160[] = {e_95524, TX(7985), TX(14018), TX(14015), TX(7981)}; call(G.at12_4388, undefined, t237160, uint32_t(5)); }))))); }); (num(t237164) * num(({ Value t237163 = ({ Value t237162 = get(e_95524, NM(263), SITE(151707)); add(t237162, get(e_95524, NM(3658), SITE(151708))); }); add(t237163, Value((0.35 * num(get(e_95524, NM(326), SITE(151709)))))); }))); }) * 0.7));
}
// big2 143847
Value w16591(const Call& c) { Globals& G = *now_; (void)c;     Value e_95619 = c[0]; 
return ({ const Value t237845[] = {e_95619, TX(156), TX(117), TX(118), TX(6572), TX(166), TX(38), TX(14006), TX(1906), TX(1922), TX(14020), TX(14028), TX(14012), TX(14014), TX(2055), TX(54), TX(1911), TX(314), TX(14040), TX(14033), TX(2085), TX(1906)}; call(G.at12_4388, undefined, t237845, uint32_t(22)); });
}
// function 144027
Value w16711(const Call& c) { (void)c;     Value e_95747 = c[0]; 
return Value(({ double t238536 = ({ Value t238533 = add(({ const Value t238530 = e_95747; ({ const Value t238531[] = {Value(2000.0)}; invoke(t238530, NM(197), SITE(152379), t238531, uint32_t(1)); }); }), Value(0.06)); (num(t238533) * ({ double t238532 = (0.5 + (0.6 * num(get(e_95747, NM(3658), SITE(152380))))); (t238532 + (0.7 * num(get(e_95747, NM(326), SITE(152381))))); })); }); (t238536 * (truthy(({ const Value t238534 = e_95747; ({ const Value t238535[] = {TX(1743)}; invoke(t238534, NM(53), SITE(152382), t238535, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// sense 144135
Value w16786(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_95825 = c[0]; 
const Value t239068 = o_95825; needObject(t239068); Value land_95826 = get(t239068, NM(78), SITE(152705)); Value t239069 = get(t239068, NM(490), SITE(152706)); if (t239069.undef()) t239069 = Value(object()); Value a2_95827 = t239069; Value t239070 = get(t239068, NM(102), SITE(152707)); if (t239070.undef()) t239070 = Value(12.0); Value hour_95828 = t239070; Value t239071 = get(t239068, NM(263), SITE(152708)); if (t239071.undef()) t239071 = Value(160.0); Value day17_95829 = t239071; Value t239072 = get(t239068, NM(395), SITE(152709)); if (t239072.undef()) t239072 = Value(2026.0); Value year_95830 = t239072; Value region2_95831 = (truthy(({ const Value t239077 = get(a2_95827, NM(376), SITE(152711)); !truthy(t239077) ? t239077 : Value(({ Value t239076 = ({ Value t239074; t239074 = ({ const Value t239075 = element(G.TAG_4410, land_95826); if (t239075.none()) goto L239073; element(t239075, get(a2_95827, NM(376), SITE(152712))); }); L239073: t239074; }); !equal(t239076, ({ 0.0; undefined; })); })); })) ? get(a2_95827, NM(376), SITE(152710)) : element(G.HOME5_4411, land_95826)); Value h4_95832 = ({ const Value t239078 = get(a2_95827, NM(40), SITE(152713)); !t239078.none() ? t239078 : Value(300.0); }); Value tags_95833 = ({ const Value t239079[] = {({ const Value t239084 = ({ const Value t239083 = ({ Value t239081; t239081 = ({ const Value t239082 = element(G.TAG_4410, land_95826); if (t239082.none()) goto L239080; element(t239082, region2_95831); }); L239080: t239081; }); truthy(t239083) ? t239083 : TX(2); }); ({ const Value t239085[] = {TX(197)}; invoke(t239084, NM(20), SITE(152714), t239085, uint32_t(1)); }); })}; construct(global(NM(454), SITE(152715)), t239079, uint32_t(1)); });
if ((equal(land_95826, TX(42)) || (equal(region2_95831, TX(175)) && equal(land_95826, TX(35))))) {
{
if (less(h4_95832, Value(1950.0), 1)) {
(void)({ const Value t239086 = tags_95833; ({ const Value t239087[] = {TX(1854)}; invoke(t239086, NM(496), SITE(152716), t239087, uint32_t(1)); }); });
}
if (less(h4_95832, Value(1300.0), 0)) {
(void)({ const Value t239088 = tags_95833; ({ const Value t239089[] = {TX(13999)}; invoke(t239088, NM(496), SITE(152717), t239089, uint32_t(1)); }); });
}
if (less(h4_95832, Value(2300.0), 1)) {
(void)({ const Value t239090 = tags_95833; ({ const Value t239091[] = {TX(1799)}; invoke(t239090, NM(496), SITE(152718), t239091, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t239094 = get(a2_95827, NM(99), SITE(152719)); !truthy(t239094) ? t239094 : Value(!truthy(({ const Value t239092 = tags_95833; ({ const Value t239093[] = {TX(52)}; invoke(t239092, NM(57), SITE(152720), t239093, uint32_t(1)); }); }))); }))) {
(void)({ const Value t239095 = tags_95833; ({ const Value t239096[] = {TX(52)}; invoke(t239095, NM(232), SITE(152721), t239096, uint32_t(1)); }); });
}
double doy_95834 = (Jmod((Jmod((num(add(day17_95829, Value(std::floor((num(hour_95828) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_95835 = Jmod((Jmod(num(hour_95828), 24.0) + 24.0), 24.0); Value sun_95836 = ({ const Value t239103 = get(o_95825, NM(262), SITE(152722)); !t239103.none() ? t239103 : Value((truthy(({ Value t239101; t239101 = ({ const Value t239102 = get(o_95825, NM(119), SITE(152728)); if (t239102.none()) goto L239100; get(t239102, NM(321), SITE(152729)); }); L239100: t239101; })) ? ({ Value t239099 = get(get(({ const Value t239097 = get(o_95825, NM(119), SITE(152723)); ({ const Value t239098[] = {hour_95828}; invoke(t239097, NM(321), SITE(152724), t239098, uint32_t(1)); }); }), NM(262), SITE(152725)), NM(324), SITE(152726)); (num(t239099) * G.DEG2_4409); }) : (less(get(o_95825, NM(203), SITE(152727)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_95837 = (truthy(get(o_95825, NM(282), SITE(152730))) ? (hr_95835 < 12.5) : (hr_95835 < 12.8)); Value rain2_95838 = ({ const Value t239104[] = {((({ Value t239108 = get(a2_95827, NM(491), SITE(152734)); !equal(t239108, ({ 0.0; undefined; })); }) && !truthy(get(a2_95827, NM(453), SITE(152735)))) ? ({ const Value t239105 = get(a2_95827, NM(103), SITE(152731)); !t239105.none() ? t239105 : Value(0.0); }) : ({ const Value t239107 = ({ const Value t239106 = get(a2_95827, NM(103), SITE(152732)); !t239106.none() ? t239106 : get(o_95825, NM(103), SITE(152733)); }); !t239107.none() ? t239107 : Value(0.0); }))}; call(G.lim4_4407, undefined, t239104, uint32_t(1)); });
if (less(rain2_95838, Value(0.08), 1)) {
{
(void)({ const Value t239109 = get(self, NM(122), SITE(152736)); set(self, NM(3663), t239109, SITE(152737)); t239109; });
(void)({ const bool t239110 = true; set(self, NM(3664), Value(t239110), SITE(152738)); t239110; });
}
}
Value S37_95839 = self; Value dayly_95840 = ({ const Value t239111[] = {sun_95836, Value((-3.0)), Value(6.0)}; call(G.up4_4408, undefined, t239111, uint32_t(3)); }); Value E2_95841 = made(SHAPE(2282), {land_95826, region2_95831, tags_95833, Value(doy_95834), Value(hr_95835), sun_95836, Value((am_95837 ? 1.0 : 0.0)), Value((less(sun_95836, Value(38.0), 1) || (((hr_95835 > 11.0) && (hr_95835 < 15.5)) && less(sun_95836, Value(12.0), 1)))), h4_95832, ({ const Value t239113 = ({ const Value t239112 = get(a2_95827, NM(104), SITE(152739)); !t239112.none() ? t239112 : get(o_95825, NM(104), SITE(152740)); }); !t239113.none() ? t239113 : Value(15.0); }), (less(get(a2_95827, NM(887), SITE(152741)), Value(0.5), 1) ? Value(0.0) : rain2_95838), (less(get(a2_95827, NM(887), SITE(152742)), Value(0.5), 1) ? rain2_95838 : Value(0.0)), ({ const Value t239118 = ({ const Value t239116 = ({ const Value t239114 = get(self, NM(3664), SITE(152743)); !truthy(t239114) ? t239114 : Value(less(rain2_95838, Value(0.06), 0)); }); !truthy(t239116) ? t239116 : Value((({ Value t239115 = get(self, NM(122), SITE(152744)); (num(t239115) - num(get(self, NM(3663), SITE(152745)))); }) < 600.0)); }); !truthy(t239118) ? t239118 : Value((({ Value t239117 = get(self, NM(122), SITE(152746)); (num(t239117) - num(get(self, NM(3663), SITE(152747)))); }) > 4.0)); }), ({ const Value t239119[] = {({ const Value t239120 = get(a2_95827, NM(845), SITE(152748)); !t239120.none() ? t239120 : Value(0.0); })}; call(G.lim4_4407, undefined, t239119, uint32_t(1)); }), ({ const Value t239121 = get(a2_95827, NM(319), SITE(152749)); !t239121.none() ? t239121 : Value(3.0); }), ({ const Value t239122[] = {({ const Value t239123 = get(a2_95827, NM(1179), SITE(152750)); !t239123.none() ? t239123 : Value(0.0); })}; call(G.lim4_4407, undefined, t239122, uint32_t(1)); }), ({ const Value t239124[] = {({ const Value t239125 = get(a2_95827, NM(189), SITE(152751)); !t239125.none() ? t239125 : Value(0.0); })}; call(G.lim4_4407, undefined, t239124, uint32_t(1)); }), ({ const Value t239126 = get(a2_95827, NM(1145), SITE(152752)); !t239126.none() ? t239126 : Value(0.0); }), Value((!!truthy(get(a2_95827, NM(453), SITE(152753))) && !(equal(land_95826, TX(1577)) && !equal(({ Value t239128; t239128 = ({ const Value t239130 = ({ const Value t239129 = get(o_95825, NM(119), SITE(152754)); if (t239129.none()) goto L239127; get(t239129, NM(78), SITE(152755)); }); if (t239130.none()) goto L239127; const Value t239131 = get(t239130, NM(1861), SITE(152756)); if (t239131.none()) goto L239127; ({ const Value t239132[] = {get(o_95825, NM(119), SITE(152757)), get(self, NM(1752), SITE(152758))}; call(t239131, t239130, t239132, uint32_t(2)); }); }); L239127: t239128; }), TX(655))))), (equal(land_95826, TX(1577)) ? ({ const Value t239139 = ({ Value t239134; t239134 = ({ const Value t239136 = ({ const Value t239135 = get(o_95825, NM(119), SITE(152759)); if (t239135.none()) goto L239133; get(t239135, NM(78), SITE(152760)); }); if (t239136.none()) goto L239133; const Value t239137 = get(t239136, NM(1861), SITE(152761)); if (t239137.none()) goto L239133; ({ const Value t239138[] = {get(o_95825, NM(119), SITE(152762)), get(self, NM(1752), SITE(152763))}; call(t239137, t239136, t239138, uint32_t(2)); }); }); L239133: t239134; }); truthy(t239139) ? t239139 : TX(2); }) : TX(2)), dayly_95840, ({ const Value t239140[] = {Value((-num(sun_95836))), Value(5.0), Value(11.0)}; call(G.up4_4408, undefined, t239140, uint32_t(3)); }), Value((am_95837 ? 0.0 : ({ Value t239143 = ({ const Value t239141[] = {sun_95836, Value((-10.0)), Value((-3.0))}; call(G.up4_4408, undefined, t239141, uint32_t(3)); }); (num(t239143) * (1.0 - num(({ const Value t239142[] = {sun_95836, Value(5.0), Value(12.0)}; call(G.up4_4408, undefined, t239142, uint32_t(3)); })))); }))), Value((am_95837 ? ({ Value t239146 = ({ const Value t239144[] = {sun_95836, Value((-11.0)), Value((-4.0))}; call(G.up4_4408, undefined, t239144, uint32_t(3)); }); (num(t239146) * (1.0 - num(({ const Value t239145[] = {sun_95836, Value(8.0), Value(18.0)}; call(G.up4_4408, undefined, t239145, uint32_t(3)); })))); }) : 0.0)), ({ const Value t239150 = ({ const Value t239147[] = {({ const Value t239148 = global(NM(511), SITE(152764)); ({ const Value t239149[] = {year_95830, Value(0.0), Value(doy_95834)}; invoke(t239148, NM(512), SITE(152765), t239149, uint32_t(3)); }); })}; construct(global(NM(511), SITE(152766)), t239147, uint32_t(1)); }); invoke(t239150, NM(3669), SITE(152767), nullptr, uint32_t(0)); }), Value(function(w16787, "sees", 2, {S37_95839}, 2)), Value(equal(({ const Value t239154 = ({ const Value t239151[] = {({ const Value t239152 = global(NM(511), SITE(152768)); ({ const Value t239153[] = {year_95830, Value(0.0), Value(doy_95834)}; invoke(t239152, NM(512), SITE(152769), t239153, uint32_t(3)); }); })}; construct(global(NM(511), SITE(152770)), t239151, uint32_t(1)); }); invoke(t239154, NM(3669), SITE(152771), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t239155 = S37_95839; ({ const Value t239156[] = {TX(181), Value(900.0)}; invoke(t239155, NM(3670), SITE(152772), t239156, uint32_t(2)); }); }), Value(function(w16788, "at", 0, {tags_95833}, 2)), Value(function(w16790, "sun_", 2, {sun_95836}, 2)), Value(function(w16791, "year", 2, {Value(doy_95834)}, 2)), Value(function(w16792, "near", 1, {S37_95839}, 2)), Value(function(w16793, "wave", 1, {S37_95839}, 2))});
(void)({ const double t239164 = (truthy(({ const Value t239162 = E2_95841; ({ const Value t239163[] = {TX(2410), TX(1743)}; invoke(t239162, NM(53), SITE(152775), t239163, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t239161 = ({ const Value t239157 = E2_95841; ({ const Value t239158[] = {TX(191), TX(1746)}; invoke(t239157, NM(53), SITE(152773), t239158, uint32_t(2)); }); }); !truthy(t239161) ? t239161 : Value(!truthy(({ const Value t239159 = E2_95841; ({ const Value t239160[] = {TX(52)}; invoke(t239159, NM(53), SITE(152774), t239160, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_95841, NM(540), Value(t239164), SITE(152776)); t239164; });
(void)({ const bool t239165 = less(get(E2_95841, NM(845), SITE(152777)), Value(0.5), 1); set(E2_95841, NM(3671), Value(t239165), SITE(152778)); t239165; });
(void)({ const Value t239188 = (truthy(({ const Value t239186 = tags_95833; ({ const Value t239187[] = {TX(2965)}; invoke(t239186, NM(57), SITE(152787), t239187, uint32_t(1)); }); })) ? TX(2965) : (truthy(({ const Value t239184 = tags_95833; ({ const Value t239185[] = {TX(316)}; invoke(t239184, NM(57), SITE(152786), t239185, uint32_t(1)); }); })) ? TX(316) : (truthy(({ const Value t239182 = tags_95833; ({ const Value t239183[] = {TX(52)}; invoke(t239182, NM(57), SITE(152785), t239183, uint32_t(1)); }); })) ? TX(52) : (truthy(({ const bool t239181 = (equal(land_95826, TX(42)) || (equal(region2_95831, TX(175)) && equal(land_95826, TX(35)))); t239181 ? Value(t239181) : ({ const Value t239179 = tags_95833; ({ const Value t239180[] = {TX(13993)}; invoke(t239179, NM(57), SITE(152784), t239180, uint32_t(1)); }); }); })) ? TX(14006) : (truthy(({ const Value t239177 = tags_95833; ({ const Value t239178[] = {TX(1761)}; invoke(t239177, NM(57), SITE(152783), t239178, uint32_t(1)); }); })) ? TX(1761) : (truthy(({ const Value t239176 = ({ const Value t239173 = ({ const Value t239170 = ({ const Value t239166 = tags_95833; ({ const Value t239167[] = {TX(1854)}; invoke(t239166, NM(57), SITE(152779), t239167, uint32_t(1)); }); }); !truthy(t239170) ? t239170 : Value(!truthy(({ const Value t239168 = tags_95833; ({ const Value t239169[] = {TX(205)}; invoke(t239168, NM(57), SITE(152780), t239169, uint32_t(1)); }); }))); }); truthy(t239173) ? t239173 : ({ const Value t239171 = tags_95833; ({ const Value t239172[] = {TX(8146)}; invoke(t239171, NM(57), SITE(152781), t239172, uint32_t(1)); }); }); }); truthy(t239176) ? t239176 : ({ const Value t239174 = tags_95833; ({ const Value t239175[] = {TX(2047)}; invoke(t239174, NM(57), SITE(152782), t239175, uint32_t(1)); }); }); })) ? TX(1854) : TX(205))))))); set(E2_95841, NM(3672), t239188, SITE(152788)); t239188; });
return E2_95841;
}
// at 144177
Value w16788(const Call& c) { (void)c;   const Value tags_95833 = c.fn->held_()[0];  Value t_95844 = restArgs(c, 0); 
return Value((truthy(({ const Value t239191 = t_95844; ({ const Value t239192[] = {Value(function(w16789, "", 1, {tags_95833}, 2))}; invoke(t239191, NM(55), SITE(152790), t239192, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// sound 145473
static Sleeper g16946(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_96425 = c[0]; 
if (!truthy(({ const Value t241348 = self; invoke(t241348, NM(787), SITE(154906), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t241349 = self; invoke(t241349, NM(3443), SITE(154907), nullptr, uint32_t(0)); });
Value c2_96426 = get(self, NM(1986), SITE(154908)); Value p_96427 = get(v_96425, NM(221), SITE(154909)); Value t0_96428 = get(self, NM(122), SITE(154910)); Value buf2_96429 = (co_await Wait{({ const Value t241350 = self; ({ const Value t241351[] = {get(v_96425, NM(135), SITE(154911))}; invoke(t241350, NM(3641), SITE(154912), t241351, uint32_t(1)); }); })});
if (truthy(({ const Value t241355 = ({ const Value t241353 = ({ const bool t241352 = (!truthy(buf2_96429) || !equal(c2_96426, get(self, NM(1986), SITE(154913)))); t241352 ? Value(t241352) : get(v_96425, NM(2127), SITE(154914)); }); truthy(t241353) ? t241353 : Value(((num(get(self, NM(122), SITE(154915))) - num(t0_96428)) > 0.8)); }); truthy(t241355) ? t241355 : Value(!truthy(({ const Value t241354 = self; invoke(t241354, NM(787), SITE(154916), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_96430 = ({ const Value t241356 = c2_96426; invoke(t241356, NM(3642), SITE(154917), nullptr, uint32_t(0)); }); Value f3_96431 = ({ const Value t241357 = c2_96426; invoke(t241357, NM(3638), SITE(154918), nullptr, uint32_t(0)); }); Value g_96432 = ({ const Value t241358 = c2_96426; invoke(t241358, NM(3637), SITE(154919), nullptr, uint32_t(0)); }); Value a2_96433 = add(get(c2_96426, NM(3619), SITE(154920)), Value(0.005));
(void)({ const Value t241359 = buf2_96429; set(s2_96430, NM(1659), t241359, SITE(154921)); t241359; });
(void)({ const Value t241360 = TX(13989); set(f3_96431, NM(89), t241360, SITE(154922)); t241360; });
(void)({ const Value t241361 = s2_96430; ({ const Value t241362[] = {f3_96431}; invoke(t241361, NM(3629), SITE(154923), t241362, uint32_t(1)); }); });
(void)({ const Value t241363 = s2_96430; set(v_96425, NM(843), t241363, SITE(154924)); t241363; });
(void)({ const Value t241364 = g_96432; set(v_96425, NM(624), t241364, SITE(154925)); t241364; });
Value last4_96434 = f3_96431; Box* extra2_96435 = box(Value(array()));
if (truthy(get(p_96427, NM(53), SITE(154926)))) {
{
Value w_96436 = ({ const Value t241365 = self; ({ const Value t241366[] = {v_96425}; invoke(t241365, NM(3735), SITE(154927), t241366, uint32_t(1)); }); }); Value f22_96437 = ({ const Value t241367 = c2_96426; invoke(t241367, NM(3638), SITE(154928), nullptr, uint32_t(0)); }); Value n3_96438 = ({ Value t241369; t241369 = ({ const Value t241370 = c2_96426; const Value t241371 = get(t241370, NM(3647), SITE(154929)); if (t241371.none()) goto L241368; call(t241371, t241370, nullptr, uint32_t(0)); }); L241368: t241369; }); Value e_96439 = ({ const Value t241372 = c2_96426; invoke(t241372, NM(3637), SITE(154930), nullptr, uint32_t(0)); }); Value i_96440 = ({ const Value t241373 = get(p_96427, NM(467), SITE(154931)); truthy(t241373) ? t241373 : Value(0.004); }); Value gr_96441 = ({ const Value t241374 = c2_96426; invoke(t241374, NM(3638), SITE(154932), nullptr, uint32_t(0)); });
(void)({ const Value t241375 = TX(13989); set(f22_96437, NM(89), t241375, SITE(154933)); t241375; });
(void)({ const Value t241376 = TX(14109); set(gr_96441, NM(89), t241376, SITE(154934)); t241376; });
(void)({ Value t241381 = get(gr_96441, NM(3639), SITE(154938)); ({ const double t241380 = (truthy(({ Value t241378; t241378 = ({ const Value t241379 = get(get(self, NM(3705), SITE(154935)), NM(216), SITE(154936)); if (t241379.none()) goto L241377; get(t241379, NM(3671), SITE(154937)); }); L241377: t241378; })) ? 260.0 : 420.0); set(t241381, NM(495), Value(t241380), SITE(154939)); t241380; }); });
(void)({ const double t241382 = 0.8; set(get(gr_96441, NM(1152), SITE(154940)), NM(495), Value(t241382), SITE(154941)); t241382; });
(void)({ Value t241384 = get(gr_96441, NM(624), SITE(154943)); ({ const Value t241383 = get(w_96436, NM(3732), SITE(154942)); set(t241384, NM(495), t241383, SITE(154944)); t241383; }); });
(void)({ Value t241387 = get(f3_96431, NM(1152), SITE(154947)); ({ const double t241386 = ({ const double t241385 = (-6.02); set(get(f22_96437, NM(1152), SITE(154945)), NM(495), Value(t241385), SITE(154946)); t241385; }); set(t241387, NM(495), Value(t241386), SITE(154948)); t241386; }); });
(void)({ Value t241391 = get(f3_96431, NM(3639), SITE(154952)); ({ const Value t241390 = ({ Value t241389 = get(f22_96437, NM(3639), SITE(154950)); ({ const Value t241388 = get(w_96436, NM(181), SITE(154949)); set(t241389, NM(495), t241388, SITE(154951)); t241388; }); }); set(t241391, NM(495), t241390, SITE(154953)); t241390; }); });
(void)({ const Value t241392 = f3_96431; ({ const Value t241393[] = {f22_96437}; invoke(t241392, NM(3629), SITE(154954), t241393, uint32_t(1)); }); });
(void)({ const Value t241394 = f22_96437; ({ const Value t241395[] = {gr_96441}; invoke(t241394, NM(3629), SITE(154955), t241395, uint32_t(1)); }); });
(void)({ const Value t241396 = gr_96441; ({ const Value t241397[] = {g_96432}; invoke(t241396, NM(3629), SITE(154956), t241397, uint32_t(1)); }); });
(void)({ Value t241399 = get(s2_96430, NM(3643), SITE(154958)); ({ const Value t241398 = get(w_96436, NM(1587), SITE(154957)); set(t241399, NM(495), t241398, SITE(154959)); t241398; }); });
(void)({ const Value t241400 = get(g_96432, NM(624), SITE(154960)); ({ const Value t241401[] = {Value(0.0), a2_96433}; invoke(t241400, NM(3644), SITE(154961), t241401, uint32_t(2)); }); });
(void)({ const Value t241402 = get(g_96432, NM(624), SITE(154962)); ({ const Value t241403[] = {({ const Value t241404[] = {get(w_96436, NM(901), SITE(154963))}; call(G.db2_4421, undefined, t241404, uint32_t(1)); }), add(a2_96433, i_96440)}; invoke(t241402, NM(3645), SITE(154964), t241403, uint32_t(2)); }); });
if (truthy(get(p_96427, NM(467), SITE(154965)))) {
{
Value end_96442 = add(a2_96433, Value(({ Value t241405 = get(buf2_96429, NM(3646), SITE(154966)); (num(t241405) / num(get(w_96436, NM(1587), SITE(154967)))); })));
(void)({ const Value t241406 = get(g_96432, NM(624), SITE(154968)); ({ const Value t241407[] = {Value(0.0), Value((num(end_96442) - num(i_96440))), Value((num(i_96440) / 3.0))}; invoke(t241406, NM(3621), SITE(154969), t241407, uint32_t(3)); }); });
(void)({ const double t241408 = (num(end_96442) - num(i_96440)); set(v_96425, NM(3736), Value(t241408), SITE(154970)); t241408; });
}
}
if (truthy(n3_96438)) {
(void)({ Value t241410 = get(n3_96438, NM(738), SITE(154972)); ({ const Value t241409 = get(w_96436, NM(738), SITE(154971)); set(t241410, NM(495), t241409, SITE(154973)); t241409; }); });
}
(void)({ Value t241413 = get(e_96439, NM(624), SITE(154975)); ({ const Value t241412 = ({ const Value t241411[] = {get(w_96436, NM(488), SITE(154974))}; call(G.db2_4421, undefined, t241411, uint32_t(1)); }); set(t241413, NM(495), t241412, SITE(154976)); t241412; }); });
if (truthy(n3_96438)) {
(void)({ const Value t241414 = g_96432; ({ const Value t241415[] = {n3_96438}; invoke(t241414, NM(3629), SITE(154977), t241415, uint32_t(1)); }); });
}
(void)({ const Value t241417 = ({ const Value t241416 = n3_96438; truthy(t241416) ? t241416 : g_96432; }); ({ const Value t241418[] = {get(self, NM(2147), SITE(154978))}; invoke(t241417, NM(3629), SITE(154979), t241418, uint32_t(1)); }); });
(void)({ const Value t241419 = g_96432; ({ const Value t241420[] = {e_96439}; invoke(t241419, NM(3629), SITE(154980), t241420, uint32_t(1)); }); });
(void)({ const Value t241421 = e_96439; ({ const Value t241422[] = {({ const Value t241423 = self; invoke(t241423, NM(1581), SITE(154981), nullptr, uint32_t(0)); })}; invoke(t241421, NM(3629), SITE(154982), t241422, uint32_t(1)); }); });
(void)({ const Value t241424 = made(SHAPE(2337), {f3_96431, f22_96437, n3_96438, e_96439}); set(v_96425, NM(3738), t241424, SITE(154983)); t241424; });
(void)({ const Value t241425 = add(add(get(self, NM(122), SITE(154984)), i_96440), Value(0.05)); set(v_96425, NM(1873), t241425, SITE(154985)); t241425; });
(void)(extra2_96435->v = listed({f22_96437, gr_96441, n3_96438, e_96439}));
}
} else {
{
(void)({ Value t241427 = get(s2_96430, NM(3643), SITE(154987)); ({ const Value t241426 = get(p_96427, NM(1587), SITE(154986)); set(t241427, NM(495), t241426, SITE(154988)); t241426; }); });
if (truthy(get(p_96427, NM(438), SITE(154989)))) {
{
(void)({ const Value t241428 = get(s2_96430, NM(3643), SITE(154990)); ({ const Value t241429[] = {Value((num(get(p_96427, NM(1587), SITE(154991))) * 1.12)), a2_96433}; invoke(t241428, NM(3644), SITE(154992), t241429, uint32_t(2)); }); });
(void)({ const Value t241430 = get(s2_96430, NM(3643), SITE(154993)); ({ const Value t241431[] = {Value((num(get(p_96427, NM(1587), SITE(154994))) * 0.84)), add(a2_96433, Value((num(get(buf2_96429, NM(3646), SITE(154995))) * 0.8)))}; invoke(t241430, NM(3645), SITE(154996), t241431, uint32_t(2)); }); });
}
}
(void)({ Value t241434 = get(f3_96431, NM(3639), SITE(155003)); ({ const double t241433 = (truthy(get(self, NM(915), SITE(155002))) ? (truthy(({ const Value t241432 = get(p_96427, NM(2328), SITE(154997)); truthy(t241432) ? t241432 : Value(equal(get(p_96427, NM(135), SITE(154998)), TX(1130))); })) ? 2700.0 : 420.0) : (truthy(get(p_96427, NM(217), SITE(155001))) ? f4781(get(p_96427, NM(217), SITE(154999)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_96427, NM(337), SITE(155000)))), 1.7)) + 900.0))); set(t241434, NM(495), Value(t241433), SITE(155004)); t241433; }); });
(void)({ const Value t241435 = get(g_96432, NM(624), SITE(155005)); ({ const Value t241436[] = {Value(0.0), a2_96433}; invoke(t241435, NM(3644), SITE(155006), t241436, uint32_t(2)); }); });
(void)({ const Value t241437 = get(g_96432, NM(624), SITE(155007)); ({ const Value t241438[] = {({ const Value t241439[] = {get(p_96427, NM(901), SITE(155008))}; call(G.db2_4421, undefined, t241439, uint32_t(1)); }), add(a2_96433, Value(0.004))}; invoke(t241437, NM(3645), SITE(155009), t241438, uint32_t(2)); }); });
(void)({ const Value t241440 = f3_96431; ({ const Value t241441[] = {g_96432}; invoke(t241440, NM(3629), SITE(155010), t241441, uint32_t(1)); }); });
Value end_96443 = g_96432;
if (truthy(({ const Value t241442 = get(c2_96426, NM(3647), SITE(155011)); !truthy(t241442) ? t241442 : Value((std::fabs(num(get(p_96427, NM(738), SITE(155012)))) > 0.04)); }))) {
{
(void)(end_96443 = ({ const Value t241443 = c2_96426; invoke(t241443, NM(3647), SITE(155013), nullptr, uint32_t(0)); }));
(void)({ Value t241445 = get(end_96443, NM(738), SITE(155015)); ({ const Value t241444 = get(p_96427, NM(738), SITE(155014)); set(t241445, NM(495), t241444, SITE(155016)); t241444; }); });
(void)({ const Value t241446 = g_96432; ({ const Value t241447[] = {end_96443}; invoke(t241446, NM(3629), SITE(155017), t241447, uint32_t(1)); }); });
(void)(extra2_96435->v = listed({end_96443}));
}
}
(void)({ const Value t241448 = end_96443; ({ const Value t241449[] = {get(self, NM(2147), SITE(155018))}; invoke(t241448, NM(3629), SITE(155019), t241449, uint32_t(1)); }); });
Value hall5_96444 = ({ const Value t241450 = regex(TX(14111), ""); ({ const Value t241451[] = {({ Value t241453; t241453 = ({ const Value t241454 = get(get(self, NM(3705), SITE(155020)), NM(216), SITE(155021)); if (t241454.none()) goto L241452; get(t241454, NM(3672), SITE(155022)); }); L241452: t241453; })}; invoke(t241450, NM(210), SITE(155023), t241451, uint32_t(1)); }); });
if (truthy(({ const Value t241456 = ({ const bool t241455 = less(get(p_96427, NM(217), SITE(155024)), Value(40.0), 1); t241455 ? Value(t241455) : hall5_96444; }); !truthy(t241456) ? t241456 : Value(!truthy(get(self, NM(915), SITE(155025)))); }))) {
{
Value e_96445 = ({ const Value t241457 = c2_96426; invoke(t241457, NM(3637), SITE(155026), nullptr, uint32_t(0)); });
(void)({ Value t241467 = get(e_96445, NM(624), SITE(155032)); ({ const Value t241466 = ({ const Value t241458[] = {({ Value t241465 = get(({ Value t241463 = G.ECHO_4412; element(t241463, ({ const Value t241462 = ({ Value t241460; t241460 = ({ const Value t241461 = get(get(self, NM(3705), SITE(155027)), NM(216), SITE(155028)); if (t241461.none()) goto L241459; get(t241461, NM(3672), SITE(155029)); }); L241459: t241460; }); truthy(t241462) ? t241462 : TX(205); })); }), NM(488), SITE(155030)); add(t241465, Value((7.0 * std::log10((({ double t241464 = (truthy(hall5_96444) ? 14.0 : 1.0); Jmax(t241464, num(get(p_96427, NM(217), SITE(155031)))); }) / 300.0))))); })}; call(G.db2_4421, undefined, t241458, uint32_t(1)); }); set(t241467, NM(495), t241466, SITE(155033)); t241466; }); });
(void)({ const Value t241468 = g_96432; ({ const Value t241469[] = {e_96445}; invoke(t241468, NM(3629), SITE(155034), t241469, uint32_t(1)); }); });
(void)({ const Value t241470 = e_96445; ({ const Value t241471[] = {({ const Value t241472 = self; invoke(t241472, NM(1581), SITE(155035), nullptr, uint32_t(0)); })}; invoke(t241470, NM(3629), SITE(155036), t241471, uint32_t(1)); }); });
(void)({ const Value t241473 = extra2_96435->v; ({ const Value t241474[] = {e_96445}; invoke(t241473, NM(2), SITE(155037), t241474, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t241475 = Value(function(w16947, "", 0, {s2_96430, f3_96431, g_96432, Value(reinterpret_cast<uint64_t>(extra2_96435), 0)}, 2)); set(s2_96430, NM(3649), t241475, SITE(155038)); t241475; });
(void)({ const Value t241476 = s2_96430; ({ const Value t241477[] = {a2_96433}; invoke(t241476, NM(930), SITE(155039), t241477, uint32_t(1)); }); });
co_return undefined;
}
Value w16946(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16946(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146446
Value w17098(const Call& c) { (void)c;     Value x_96961 = c[0]; Value y_96962 = c[1]; 
return Value((({ Value t242967 = get(element(x_96961, 1.0), NM(64), SITE(156268)); less(t242967, get(element(y_96962, 1.0), NM(64), SITE(156269)), 0); }) ? (-1.0) : 1.0));
}
// screen 147130
Value w17152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97232 = c[0]; Value t_97233 = c[1]; Value X02_97234 = c[2]; Value Y02_97235 = c[3]; Value w_97236 = c[4]; Value h4_97237 = c[5]; 
(void)({ const Value t243818 = TX(14149); set(x_97232, NM(25), t243818, SITE(157009)); t243818; });
(void)({ const Value t243819 = G.INK7_4466; set(x_97232, NM(158), t243819, SITE(157010)); t243819; });
(void)({ const double t243820 = 2.0; set(x_97232, NM(162), Value(t243820), SITE(157011)); t243820; });
(void)({ const Value t243821 = x_97232; invoke(t243821, NM(159), SITE(157012), nullptr, uint32_t(0)); });
(void)({ const Value t243822 = x_97232; ({ const Value t243823[] = {X02_97234, Y02_97235, w_97236, h4_97237}; invoke(t243822, NM(214), SITE(157013), t243823, uint32_t(4)); }); });
(void)({ const Value t243824 = x_97232; invoke(t243824, NM(161), SITE(157014), nullptr, uint32_t(0)); });
(void)({ const Value t243825 = x_97232; invoke(t243825, NM(163), SITE(157015), nullptr, uint32_t(0)); });
(void)({ const Value t243826 = TX(14154); set(x_97232, NM(158), t243826, SITE(157016)); t243826; });
(void)({ const double t243827 = 0.8; set(x_97232, NM(162), Value(t243827), SITE(157017)); t243827; });
(void)({ const Value t243828 = x_97232; ({ const Value t243829[] = {add(X02_97234, Value(1.5)), add(Y02_97235, Value(1.5)), Value((num(w_97236) - 3.0)), Value((num(h4_97237) - 3.0))}; invoke(t243828, NM(361), SITE(157018), t243829, uint32_t(4)); }); });
if (!truthy(get(self, NM(2093), SITE(157019)))) {
return undefined;
}
Value a2_97238 = ({ const Value t243830 = G.U_21; ({ const Value t243831[] = {TX(2662), element(get(self, NM(13), SITE(157020)), 0.0)}; invoke(t243830, NM(302), SITE(157021), t243831, uint32_t(2)); }); }); Value b_97239 = ({ const Value t243832 = G.U_21; ({ const Value t243833[] = {TX(2665), element(get(self, NM(13), SITE(157022)), 1.0)}; invoke(t243832, NM(302), SITE(157023), t243833, uint32_t(2)); }); }); double one8_97240 = Jmax(num(a2_97238), num(b_97239)); Value tops2_97241 = (((one8_97240 / Jmin(num(a2_97238), num(b_97239))) < 2.2) ? listed({Value(one8_97240), Value(one8_97240)}) : listed({a2_97238, b_97239})); double max12_97242 = ({ Value t243837 = ({ const Value t243834 = get(get(self, NM(2093), SITE(157024)), NM(0), SITE(157025)); ({ const Value t243835[] = {Value((-1.0))}; invoke(t243834, NM(53), SITE(157026), t243835, uint32_t(1)); }); }); Jmax(num(t243837), num(({ const Value t243836 = get(get(self, NM(928), SITE(157027)), NM(1839), SITE(157028)); truthy(t243836) ? t243836 : Value(0.0); }))); }); double axis_97243 = (less(h4_97237, Value(56.0), 1) ? 13.0 : 3.0); Value x02_97244 = add(X02_97234, Value(6.0)); double y12_97245 = (num(add(Y02_97235, h4_97237)) - axis_97243); double H6_97246 = ((num(h4_97237) - (less(h4_97237, Value(56.0), 1) ? 29.0 : 23.0)) - axis_97243); Value P14_97247 = Value(function(w17153, "P14", 3, {x02_97244, w_97236, Value(max12_97242), Value(y12_97245), Value(H6_97246), tops2_97241}, 2));
double step4_97249 = ((max12_97242 > 9000.0) ? 3000.0 : ((max12_97242 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t243838 = TX(11); set(x_97232, NM(28), t243838, SITE(157029)); t243838; });
(void)({ const Value t243840 = ({ const Value t243839[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t243839, uint32_t(2)); }); set(x_97232, NM(24), t243840, SITE(157030)); t243840; });
{ double r_97262 = step4_97249;
for (; (r_97262 < (max12_97242 * 0.97)); (void)(r_97262 = (r_97262 + step4_97249))) {
{
Value q2_97263 = element(({ const Value t243842[] = {Value(r_97262), Value(0.0), Value(0.0)}; call(P14_97247, undefined, t243842, uint32_t(3)); }), 0.0);
(void)({ const Value t243843 = TX(14155); set(x_97232, NM(25), t243843, SITE(157031)); t243843; });
(void)({ const Value t243844 = x_97232; ({ const Value t243845[] = {q2_97263, Value((y12_97245 - H6_97246)), Value(1.0), Value(H6_97246)}; invoke(t243844, NM(44), SITE(157032), t243845, uint32_t(4)); }); });
if ((axis_97243 > 5.0)) {
{
(void)({ const Value t243846 = get(G.C_30, NM(250), SITE(157033)); set(x_97232, NM(25), t243846, SITE(157034)); t243846; });
(void)({ const Value t243847 = x_97232; ({ const Value t243848[] = {add(Value((r_97262 / 1000.0)), TX(2383)), q2_97263, Value((y12_97245 + 9.0))}; invoke(t243847, NM(29), SITE(157035), t243848, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t243849 = TX(14156); set(x_97232, NM(25), t243849, SITE(157036)); t243849; });
(void)({ const Value t243850 = x_97232; ({ const Value t243851[] = {x02_97244, Value(y12_97245), Value((num(w_97236) - 12.0)), Value(1.0)}; invoke(t243850, NM(44), SITE(157037), t243851, uint32_t(4)); }); });
Value now4_97252 = f17156(get(self, NM(2189), SITE(157038))); Value was_97253 = (truthy(lengthOf(get(self, NM(1269), SITE(157040)), SITE(157041))) ? f17156(get(self, NM(1269), SITE(157039))) : Value(array()));
for (Walk t243852(listed({Value(1.0), Value(0.0)})); t243852.next();) { Value n3_97276 = t243852.now();
{
(void)f17155(({ const Value t243855 = ({ const Value t243853 = get(get(self, NM(2093), SITE(157042)), NM(0), SITE(157043)); ({ const Value t243854[] = {Value(function(w17159, "", 2, {self}, 2))}; invoke(t243853, NM(16), SITE(157044), t243854, uint32_t(1)); }); }); ({ const Value t243856[] = {Value(function(w17160, "", 1, {}, 2))}; invoke(t243855, NM(52), SITE(157045), t243856, uint32_t(1)); }); }), n3_97276, TX(14157), 1.0, x_97232, P14_97247);
if (truthy(lengthOf(was_97253, SITE(157046)))) {
(void)f17155(was_97253, n3_97276, (truthy(n3_97276) ? TX(14158) : TX(14159)), 1.0, x_97232, P14_97247);
}
(void)f17155(now4_97252, n3_97276, (truthy(n3_97276) ? get(G.C_30, NM(897), SITE(157047)) : get(G.C_30, NM(1506), SITE(157048))), 1.8, x_97232, P14_97247);
}
}
Value live3_97254 = ({ const Value t243857 = get(self, NM(524), SITE(157049)); truthy(t243857) ? t243857 : Value(less(lengthOf(now4_97252, SITE(157050)), Value(4.0), 0)); }); Value best2_97255 = ({ const Value t243861 = ({ const bool t243858 = !truthy(live3_97254); !t243858 ? Value(t243858) : get(self, NM(2001), SITE(157051)); }); truthy(t243861) ? t243861 : ({ const Value t243859 = listed({Value(0.0), Value(1.0)}); ({ const Value t243860[] = {Value(function(w17161, "", 1, {now4_97252}, 2))}; invoke(t243859, NM(16), SITE(157052), t243860, uint32_t(1)); }); }); }); Value say5_97256 = Value(function(w17163, "say5", 2, {live3_97254, t_97233, tops2_97241, best2_97255, x_97232, Y02_97235, self}, 2));
(void)({ const Value t243862[] = {Value(1.0), add(({ const Value t243863[] = {Value(0.0), add(X02_97234, Value(7.0))}; call(say5_97256, undefined, t243863, uint32_t(2)); }), Value(7.0))}; call(say5_97256, undefined, t243862, uint32_t(2)); });
(void)({ const Value t243864 = TX(9); set(x_97232, NM(28), t243864, SITE(157053)); t243864; });
(void)({ const Value t243865 = get(G.C_30, NM(250), SITE(157054)); set(x_97232, NM(25), t243865, SITE(157055)); t243865; });
(void)({ const Value t243867 = ({ const Value t243866[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t243866, uint32_t(2)); }); set(x_97232, NM(24), t243867, SITE(157056)); t243867; });
(void)({ const Value t243868 = x_97232; ({ const Value t243869[] = {(!truthy(live3_97254) ? TX(14160) : (equal(get(get(self, NM(1983), SITE(157059)), NM(56), SITE(157060)), TX(8788)) ? TX(2) : (less(get(t_97233, NM(35), SITE(157058)), Value(0.0), 1) ? glue({TX(14161), get(t_97233, NM(35), SITE(157057))}) : TX(13983)))), Value((num(add(X02_97234, w_97236)) - 7.0)), add(Y02_97235, Value(15.0))}; invoke(t243868, NM(29), SITE(157061), t243869, uint32_t(3)); }); });
if (!truthy(live3_97254)) {
for (Walk t243870(listed({Value(1.0), Value(0.0)})); t243870.next();) { Value n3_97290 = t243870.now();
{
Value p_97291 = ({ Arr* t243871 = array(2); spread(t243871, element(best2_97255, n3_97290)); t243871->push(n3_97290); const Value t243871r = call(P14_97247, undefined, t243871->a, uint32_t(t243871->n)); keep(t243871); t243871r; });
(void)({ const Value t243872 = get(G.C_30, NM(37), SITE(157062)); set(x_97232, NM(25), t243872, SITE(157063)); t243872; });
(void)({ const Value t243873 = x_97232; invoke(t243873, NM(159), SITE(157064), nullptr, uint32_t(0)); });
(void)({ const Value t243874 = x_97232; ({ Arr* t243875 = array(4); spread(t243875, p_97291); t243875->push(Value(2.1)); t243875->push(Value(0.0)); t243875->push(Value(G.TAU65_4464)); const Value t243875r = invoke(t243874, NM(175), SITE(157065), t243875->a, uint32_t(t243875->n)); keep(t243875); t243875r; }); });
(void)({ const Value t243876 = x_97232; invoke(t243876, NM(161), SITE(157066), nullptr, uint32_t(0)); });
if ((H6_97246 > 26.0)) {
{
(void)({ const Value t243878 = ({ const Value t243877[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t243877, uint32_t(2)); }); set(x_97232, NM(24), t243878, SITE(157067)); t243878; });
(void)({ const Value t243879 = TX(11); set(x_97232, NM(28), t243879, SITE(157068)); t243879; });
(void)({ const Value t243880 = x_97232; ({ const Value t243881[] = {Value(toStr(element(element(best2_97255, n3_97290), 0.0))), Value(({ Value t243882 = element(p_97291, 0.0); Jmin(num(t243882), (num(add(X02_97234, w_97236)) - 16.0)); })), ({ Value t243887 = element(p_97291, 1.0); add(t243887, Value(((({ Value t243884 = element(p_97291, 1.0); less(t243884, element(({ Arr* t243883 = array(2); spread(t243883, element(best2_97255, (1.0 - num(n3_97290)))); t243883->push(Value((1.0 - num(n3_97290)))); const Value t243883r = call(P14_97247, undefined, t243883->a, uint32_t(t243883->n)); keep(t243883); t243883r; }), 1.0), 1); }) || (!truthy(n3_97290) && ({ Value t243886 = element(p_97291, 1.0); equal(t243886, element(({ Arr* t243885 = array(2); spread(t243885, element(best2_97255, 1.0)); t243885->push(Value(1.0)); const Value t243885r = call(P14_97247, undefined, t243885->a, uint32_t(t243885->n)); keep(t243885); t243885r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t243880, NM(29), SITE(157069), t243881, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_97233, NM(0), SITE(157070)), Value(200.0), 1) && less(get(t_97233, NM(1836), SITE(157071)), Value(0.0), 1))) {
{
(void)({ const Value t243888 = get(G.C_30, NM(37), SITE(157072)); set(x_97232, NM(25), t243888, SITE(157073)); t243888; });
for (Walk t243889(listed({Value(1.0), Value(0.0)})); t243889.next();) { Value n3_97292 = t243889.now();
{
(void)({ const Value t243890 = x_97232; invoke(t243890, NM(159), SITE(157074), nullptr, uint32_t(0)); });
(void)({ const Value t243891 = x_97232; ({ Arr* t243892 = array(4); spread(t243892, ({ const Value t243893[] = {get(t_97233, NM(0), SITE(157075)), (truthy(n3_97292) ? get(t_97233, NM(1), SITE(157076)) : get(t_97233, NM(1836), SITE(157077))), n3_97292}; call(P14_97247, undefined, t243893, uint32_t(3)); })); t243892->push(Value(2.0)); t243892->push(Value(0.0)); t243892->push(Value(G.TAU65_4464)); const Value t243892r = invoke(t243891, NM(175), SITE(157078), t243892->a, uint32_t(t243892->n)); keep(t243892); t243892r; }); });
(void)({ const Value t243894 = x_97232; invoke(t243894, NM(161), SITE(157079), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t243895 = TX(12); set(x_97232, NM(28), t243895, SITE(157080)); t243895; });
return undefined;
}
// mouth2 147351
Value f17169(Value a3_97362, double y2_97363, double d_97364, Value x_97342, Value k_97344, double r_97353) { Globals& G = *now_; 
(void)({ const Value t244163 = x_97342; invoke(t244163, NM(31), SITE(157305), nullptr, uint32_t(0)); });
(void)({ const Value t244164 = x_97342; ({ const Value t244165[] = {a3_97362, Value(y2_97363)}; invoke(t244164, NM(180), SITE(157306), t244165, uint32_t(2)); }); });
(void)({ const Value t244166 = x_97342; ({ const Value t244167[] = {Value(d_97364)}; invoke(t244166, NM(553), SITE(157307), t244167, uint32_t(1)); }); });
(void)({ const Value t244168 = TX(3882); set(x_97342, NM(25), t244168, SITE(157308)); t244168; });
(void)({ const Value t244169 = G.INK7_4466; set(x_97342, NM(158), t244169, SITE(157309)); t244169; });
(void)({ const double t244170 = 1.0; set(x_97342, NM(162), Value(t244170), SITE(157310)); t244170; });
(void)({ const Value t244171 = x_97342; invoke(t244171, NM(159), SITE(157311), nullptr, uint32_t(0)); });
(void)({ const Value t244172 = x_97342; ({ const Value t244173[] = {Value(0.0), Value(((-0.15) * num(k_97344)))}; invoke(t244172, NM(166), SITE(157312), t244173, uint32_t(2)); }); });
(void)({ const Value t244174 = x_97342; ({ const Value t244175[] = {Value(((-0.2) * num(k_97344))), Value(((-r_97353) / 2.0))}; invoke(t244174, NM(165), SITE(157313), t244175, uint32_t(2)); }); });
(void)({ const Value t244176 = x_97342; ({ const Value t244177[] = {Value(((-0.2) * num(k_97344))), Value((r_97353 / 2.0))}; invoke(t244176, NM(165), SITE(157314), t244177, uint32_t(2)); }); });
(void)({ const Value t244178 = x_97342; ({ const Value t244179[] = {Value(0.0), Value((0.15 * num(k_97344)))}; invoke(t244178, NM(165), SITE(157315), t244179, uint32_t(2)); }); });
(void)({ const Value t244180 = x_97342; invoke(t244180, NM(164), SITE(157316), nullptr, uint32_t(0)); });
(void)({ const Value t244181 = x_97342; invoke(t244181, NM(161), SITE(157317), nullptr, uint32_t(0)); });
(void)({ const Value t244182 = x_97342; invoke(t244182, NM(163), SITE(157318), nullptr, uint32_t(0)); });
(void)({ const Value t244183 = TX(14175); set(x_97342, NM(25), t244183, SITE(157319)); t244183; });
(void)({ const Value t244184 = x_97342; invoke(t244184, NM(159), SITE(157320), nullptr, uint32_t(0)); });
(void)({ const Value t244185 = x_97342; ({ const Value t244186[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_97344))), Value((0.15 * num(k_97344))), Value(0.0), Value(0.0), Value(G.TAU65_4464)}; invoke(t244185, NM(160), SITE(157321), t244186, uint32_t(7)); }); });
(void)({ const Value t244187 = x_97342; invoke(t244187, NM(161), SITE(157322), nullptr, uint32_t(0)); });
(void)({ const Value t244188 = x_97342; invoke(t244188, NM(38), SITE(157323), nullptr, uint32_t(0)); });
return undefined;
}
// function 148341
Value w17274(const Call& c) { (void)c;   const double k_97956 = num(c.fn->held_()[0]);  Value v_97967 = c[0]; 
return Value((num(v_97967) * (0.62 + (0.38 * k_97956))));
}
// pass 148655
Value w17316(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t246186 = false; set(self, NM(363), Value(t246186), SITE(159026)); t246186; });
(void)({ const bool t246187 = true; set(self, NM(2866), Value(t246187), SITE(159027)); t246187; });
(void)({ const Value t246192 = ({ const Value t246191 = ({ Value t246189; t246189 = ({ const Value t246190 = get(self, NM(1269), SITE(159028)); if (t246190.none()) goto L246188; get(t246190, NM(56), SITE(159029)); }); L246188: t246189; }); truthy(t246191) ? t246191 : null; }); set(self, NM(494), t246192, SITE(159030)); t246192; });
return undefined;
}
// clear 149035
Value w17339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t246666 = false; set(self, NM(101), Value(t246666), SITE(159505)); t246666; });
(void)({ const double t246667 = 0.0; set(self, NM(96), Value(t246667), SITE(159506)); t246667; });
(void)({ const double t246668 = 0.0; set(self, NM(236), Value(t246668), SITE(159507)); t246668; });
(void)({ const double t246669 = 0.0; set(self, NM(110), Value(t246669), SITE(159508)); t246669; });
(void)({ const double t246670 = 0.0; set(self, NM(1377), Value(t246670), SITE(159509)); t246670; });
(void)({ const double t246671 = 0.0; set(self, NM(1394), Value(t246671), SITE(159510)); t246671; });
(void)({ const Value t246672 = ({ 0.0; undefined; }); set(self, NM(1198), t246672, SITE(159511)); t246672; });
return undefined;
}
// function 149796
Value w17412(const Call& c) { Globals& G = *now_; (void)c;     Value m3_98567 = c[0]; 
return (less(get(G.U_21, NM(135), SITE(160760)), Value(1.0), 0) ? (less(m3_98567, Value(800.0), 1) ? add(({ const Value t247718 = Value((num(m3_98567) / 1609.34)); ({ const Value t247719[] = {Value(1.0)}; invoke(t247718, NM(174), SITE(160758), t247719, uint32_t(1)); }); }), TX(1833)) : add(Value((Jround(((num(m3_98567) * 1.0936) / 10.0)) * 10.0)), TX(14246))) : (less(m3_98567, Value(1000.0), 3) ? add(({ const Value t247720 = Value((num(m3_98567) / 1000.0)); ({ const Value t247721[] = {Value(1.0)}; invoke(t247720, NM(174), SITE(160759), t247721, uint32_t(1)); }); }), TX(1834)) : add(Value((Jround((num(m3_98567) / 10.0)) * 10.0)), TX(1759))));
}
// log 151872
Value w17675(const Call& c) { (void)c;     Value x_99152 = c[0]; Value k_99153 = c[1]; 
return (equal(k_99153, TX(2950)) ? TX(14852) : TX(14853));
}
// then 151909
Value w17689(const Call& c) { Globals& G = *now_; (void)c;     Value x_99162 = c[0]; Value k_99163 = c[1]; 
return (equal(k_99163, TX(3673)) ? listed({listed({TX(2480), TX(14899), TX(3170)}), listed({TX(2), TX(14900)}), listed({TX(2), TX(14901)}), listed({TX(2480), TX(14902), TX(14903)})}) : (equal(k_99163, TX(14894)) ? listed({listed({TX(2), TX(14904)}), listed({TX(2480), TX(14905), TX(14903)}), listed({TX(1392), TX(2963)}), listed({TX(2), TX(14906)}), listed({TX(2), glue({TX(14907), G.FOOT2_4571, TX(14908)})})}) : listed({listed({TX(2480), TX(14909), TX(14463)}), listed({TX(1392), TX(182)}), listed({TX(2), TX(14910), TX(14911)})})));
}
// with 152016
Value w17717(const Call& c) { (void)c;      
return made(SHAPE(2444), {TX(15023)});
}
// function 152331
Value w17812(const Call& c) { Globals& G = *now_; (void)c;     Value x_99289 = c[0]; 
return ({ const Value t249344 = ({ const Value t249342[] = {x_99289}; call(G.told2_4574, undefined, t249342, uint32_t(1)); }); truthy(t249344) ? t249344 : ({ const Value t249343[] = {x_99289}; call(G.open8_4588, undefined, t249343, uint32_t(1)); }); });
}
// roadable 152876
Value w17885(const Call& c) { Globals& G = *now_; (void)c;     Value i_99421 = c[0]; 
return Value((!!truthy(element(G.CARS4_4610, i_99421)) && !truthy(({ const Value t249522 = listed({TX(3018), TX(1159)}); ({ const Value t249523[] = {get(element(G.CARS4_4610, i_99421), NM(56), SITE(162728))}; invoke(t249522, NM(277), SITE(162729), t249523, uint32_t(1)); }); }))));
}
// spell2 153080
Value w17954(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99555 = c[0]; Value car3_99556 = c[1]; Value x_99557 = c[2]; Value t249776 = c[3]; if (t249776.undef()) t249776 = Value(true); Value sum5_99558 = t249776; 
Value w_99559 = ({ const Value t249777[] = {get(x_99557, NM(181), SITE(162901)), get(car3_99556, NM(110), SITE(162902))}; call(G.faultOf_4642, undefined, t249777, uint32_t(2)); });
if (!truthy(get(x_99557, NM(1871), SITE(162903)))) {
return (truthy(get(x_99557, NM(1890), SITE(162906))) ? get(w_99559, NM(128), SITE(162904)) : get(w_99559, NM(2069), SITE(162905)));
}
Value p_99560 = ({ const Value t249786 = sum5_99558; !truthy(t249786) ? t249786 : ({ const Value t249778 = global(NM(14), SITE(162907)); ({ Arr* t249779 = array(1); spread(t249779, ({ const Value t249784 = ({ const Value t249782 = ({ const Value t249780 = listed({TX(2878), TX(2879)}); ({ const Value t249781[] = {Value(function(w17955, "", 1, {s2_99555, car3_99556, x_99557}, 2))}; invoke(t249780, NM(16), SITE(162908), t249781, uint32_t(1)); }); }); ({ const Value t249783[] = {Value(function(w17956, "", 1, {}, 2))}; invoke(t249782, NM(52), SITE(162909), t249783, uint32_t(1)); }); }); ({ const Value t249785[] = {Value(function(w17957, "", 1, {}, 2))}; invoke(t249784, NM(16), SITE(162910), t249785, uint32_t(1)); }); })); const Value t249779r = invoke(t249778, NM(287), SITE(162911), t249779->a, uint32_t(t249779->n)); keep(t249779); t249779r; }); }); });
return add(({ Value t249788 = get(w_99559, NM(64), SITE(162912)); add(t249788, (truthy(p_99560) ? glue({TX(15351), ({ const Value t249787[] = {p_99560}; call(G.money_4599, undefined, t249787, uint32_t(1)); })}) : TX(2))); }), TX(2794));
}
// fuelPrice 153109
Value w17959(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99566 = c[0]; Value land_99567 = c[1]; 
Value d_99568 = ({ Value t249811 = ({ const Value t249805[] = {s2_99566}; call(G.stamp2_4713, undefined, t249805, uint32_t(1)); }); add(t249811, Value((num(({ const Value t249808 = ({ const Value t249806 = global(NM(50), SITE(162924)); ({ const Value t249807[] = {G.LAND_4744}; invoke(t249806, NM(442), SITE(162925), t249807, uint32_t(1)); }); }); ({ const Value t249809[] = {({ const Value t249810[] = {land_99567}; call(G.landOf3_4746, undefined, t249810, uint32_t(1)); })}; invoke(t249808, NM(357), SITE(162926), t249809, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t249812[] = {Value(({ Value t249816 = get(({ Value t249814 = G.LAND_4744; element(t249814, ({ const Value t249813[] = {land_99567}; call(G.landOf3_4746, undefined, t249813, uint32_t(1)); })); }), NM(441), SITE(162927)); (num(t249816) * ({ double t249815 = (1.0 + (0.05 * std::sin((num(d_99568) * 0.9)))); (t249815 + (0.03 * std::sin((num(d_99568) * 2.7)))); })); }))}; call(G.r2_4596, undefined, t249812, uint32_t(1)); });
}
// text 153516
Value w18061(const Call& c) { (void)c;      
return TX(15410);
}
// free2 153631
Value w18086(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99693 = c[0]; 
(void)({ const Value t250032[] = {Value(((!truthy(get(s2_99693, NM(2030), SITE(163112))) && !truthy(get(s2_99693, NM(1988), SITE(163113)))) && !truthy(get(s2_99693, NM(479), SITE(163114))))), TX(15419)}; call(G.need2_4786, undefined, t250032, uint32_t(2)); });
return undefined;
}
// broke 154052
Value w18142(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99873 = c[0]; 
(void)({ const Value t250726[] = {s2_99873}; call(G.free2_4787, undefined, t250726, uint32_t(1)); });
(void)({ const Value t250727[] = {({ const Value t250728[] = {s2_99873}; call(G.hopeless_4797, undefined, t250728, uint32_t(1)); }), TX(15521)}; call(G.need2_4786, undefined, t250727, uint32_t(2)); });
Value keep4_99874 = element(({ const Value t250731 = ({ const Value t250729 = get(s2_99873, NM(1389), SITE(163584)); ({ const Value t250730[] = {Value(function(w18143, "", 1, {}, 2))}; invoke(t250729, NM(52), SITE(163585), t250730, uint32_t(1)); }); }); ({ const Value t250732[] = {Value(function(w18144, "", 2, {}, 2))}; invoke(t250731, NM(67), SITE(163586), t250732, uint32_t(1)); }); }), 0.0);
(void)({ const Value t250735 = ({ const Value t250733 = get(s2_99873, NM(1389), SITE(163587)); ({ const Value t250734[] = {Value(function(w18145, "", 1, {keep4_99874}, 2))}; invoke(t250733, NM(52), SITE(163588), t250734, uint32_t(1)); }); }); set(s2_99873, NM(1389), t250735, SITE(163589)); t250735; });
(void)({ const Value t250736 = null; set(s2_99873, NM(1954), t250736, SITE(163590)); t250736; });
if (truthy(get(s2_99873, NM(1081), SITE(163591)))) {
(void)({ Value t250738 = get(s2_99873, NM(1081), SITE(163592)); ({ const Value t250737 = Value(array()); set(t250738, NM(1964), t250737, SITE(163593)); t250737; }); });
}
if (less(get(s2_99873, NM(883), SITE(163594)), Value(0.0), 0)) {
(void)f4979(s2_99873, Value((-num(get(s2_99873, NM(883), SITE(163595))))), TX(3016));
}
(void)({ const Value t250739[] = {s2_99873, Value((-20.0))}; call(G.known2_4680, undefined, t250739, uint32_t(2)); });
(void)({ Value t250742 = get(s2_99873, NM(1920), SITE(163596)); ({ const Value t250741 = add(({ const Value t250740[] = {s2_99873}; call(G.stamp2_4713, undefined, t250740, uint32_t(1)); }), Value(40.0)); set(t250742, NM(3886), t250741, SITE(163597)); t250741; }); });
(void)({ Value t250745 = get(s2_99873, NM(1920), SITE(163600)); ({ const Value t250744 = add(({ const Value t250743 = get(get(s2_99873, NM(1920), SITE(163598)), NM(1925), SITE(163599)); truthy(t250743) ? t250743 : Value(0.0); }), Value(1.0)); set(t250745, NM(1925), t250744, SITE(163601)); t250744; }); });
(void)({ const Value t250746[] = {s2_99873, TX(15522), TX(2747)}; call(G.note_4676, undefined, t250746, uint32_t(3)); });
return undefined;
}
// base9 155577
Value w18262(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100137 = c[0]; 
return ({ Arr* t251531 = array(3); t251531->push(listed({TX(3646), ({ const Value t251532[] = {get(s2_100137, NM(883), SITE(164312))}; call(G.money_4599, undefined, t251532, uint32_t(1)); })})); t251531->push(listed({TX(2843), Value(toStr(get(s2_100137, NM(1952), SITE(164313))))})); spread(t251531, (truthy(get(s2_100137, NM(1954), SITE(164316))) ? listed({listed({TX(15704), ({ const Value t251533[] = {get(get(s2_100137, NM(1954), SITE(164314)), NM(12), SITE(164315))}; call(G.money_4599, undefined, t251533, uint32_t(1)); })})}) : Value(array()))); Value{t251531}; });
}
// function 155698
Value w18339(const Call& c) { (void)c;     Value x_100301 = c[0]; 
return Value(!truthy(({ const Value t252530 = regex(TX(16009), ""); ({ const Value t252531[] = {get(get(x_100301, NM(551), SITE(165296)), NM(852), SITE(165297))}; invoke(t252530, NM(210), SITE(165298), t252531, uint32_t(1)); }); })));
}
// function 156435
Value w18491(const Call& c) { (void)c;   Box* s2_100615 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_100615->v = Value(Jmod((num(s2_100615->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 157274
Value w18585(const Call& c) { (void)c;     Value c2_100875 = c[0]; 
return ({ const Value t254156 = get(c2_100875, NM(221), SITE(167162)); ({ const Value t254157[] = {({ const Value t254158 = c2_100875; ({ const Value t254159[] = {add(get(get(get(get(c2_100875, NM(630), SITE(167163)), NM(53), SITE(167164)), NM(3125), SITE(167165)), NM(7), SITE(167166)), Value(0.52))}; invoke(t254158, NM(83), SITE(167167), t254159, uint32_t(1)); }); }), get(get(c2_100875, NM(2201), SITE(167168)), NM(88), SITE(167169)), Value(function(w18586, "", 1, {c2_100875}, 2))}; invoke(t254156, NM(53), SITE(167170), t254157, uint32_t(3)); }); });
}
// wood3 157445
Value w18649(const Call& c) { (void)c;     Value p_100947 = c[0]; Value y_100948 = c[1]; 
return ({ const Value t254263 = p_100947; ({ const Value t254264[] = {Value((-0.1)), y_100948, Value(0.14), Value(0.035), TX(4045)}; invoke(t254263, NM(126), SITE(167252), t254264, uint32_t(5)); }); });
}
// soles 157475
Value w18651(const Call& c) { (void)c;     Value x_100954 = c[0]; Value t_100955 = c[1]; Value t254267 = c[2]; if (t254267.undef()) t254267 = Value(0.0); Value pull2_100956 = t254267; 
return Value(function(w18652, "", 1, {x_100954, pull2_100956}, 2));
}
// function 158022
Value w18684(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_101058 = c.fn->held_()[0];  Value p2_101059 = c[0]; 
(void)({ const Value t254600[] = {p2_101059, get(P14_101058, NM(336), SITE(167427)), Value(G.PARK2_4955), Value(0.0)}; call(G.posts2_4981, undefined, t254600, uint32_t(4)); });
(void)({ const Value t254601 = p2_101059; ({ const Value t254602[] = {Value((-num(get(P14_101058, NM(336), SITE(167428))))), Value(({ double t254603 = G.PARK2_4955; (t254603 - G.DECK3_4953); })), Value((2.0 * num(get(P14_101058, NM(336), SITE(167429))))), Value(G.DECK3_4953), TX(16307)}; invoke(t254601, NM(126), SITE(167430), t254602, uint32_t(5)); }); });
(void)({ const Value t254604 = p2_101059; ({ const Value t254605[] = {Value(0.0), Value(G.PARK2_4955), Value(function(w18685, "", 1, {}, 2))}; invoke(t254604, NM(431), SITE(167431), t254605, uint32_t(3)); }); });
return undefined;
}
// function 158168
Value w18702(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101116 = c.fn->held_()[0];  Value p_101117 = c[0]; 
Value d_101118 = ({ const Value t254757[] = {Value(({ double t254759 = num(({ const Value t254758 = get(get(c2_101116, NM(77), SITE(167528)), NM(2220), SITE(167529)); truthy(t254758) ? t254758 : construct(global(NM(511), SITE(167530)), nullptr, uint32_t(0)); })); (t254759 + (truthy(get(get(c2_101116, NM(77), SITE(167531)), NM(300), SITE(167532))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(511), SITE(167533)), t254757, uint32_t(1)); }); double a2_101119 = (std::sin((num(get(c2_101116, NM(122), SITE(167534))) * M_PI)) * 0.16); Value m3_101120 = ({ Value t254762 = ({ const Value t254760 = d_101118; invoke(t254760, NM(1266), SITE(167535), nullptr, uint32_t(0)); }); add(t254762, Value((num(({ const Value t254761 = d_101118; invoke(t254761, NM(3763), SITE(167536), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t254763 = p_101117; ({ const Value t254764[] = {Value(0.21), Value(0.36), Value(function(w18704, "", 1, {}, 2)), Value(a2_101119)}; invoke(t254763, NM(431), SITE(167537), t254764, uint32_t(4)); }); });
{ double n3_101126 = 0.0;
for (; (n3_101126 < 12.0); (n3_101126 = (n3_101126 + 1.0))) {
(void)({ const Value t254766 = p_101117; ({ const Value t254767[] = {listed({listed({Value((0.21 + (std::sin((({ double t254768 = n3_101126; (t254768 * num(G.TAU71_4940)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t254769 = n3_101126; (t254769 * num(G.TAU71_4940)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t254770 = n3_101126; (t254770 * num(G.TAU71_4940)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t254771 = n3_101126; (t254771 * num(G.TAU71_4940)); }) / 12.0)) * 0.146)))})}), G.INK10_4944, Value((truthy(Jmod(n3_101126, 3.0)) ? 0.006 : 0.012))}; invoke(t254766, NM(183), SITE(167538), t254767, uint32_t(3)); }); });
} }
(void)f18703((({ double t254773 = Jmod(num(({ const Value t254772 = d_101118; invoke(t254772, NM(1265), SITE(167539), nullptr, uint32_t(0)); })), 12.0); (t254773 + (num(m3_101120) / 60.0)); }) / 12.0), 0.085, 0.014, p_101117);
(void)f18703((num(m3_101120) / 60.0), 0.13, 0.009, p_101117);
(void)({ const Value t254774 = p_101117; ({ const Value t254775[] = {Value(0.21), Value(0.51), Value(0.01), G.INK10_4944, Value(0.0)}; invoke(t254774, NM(112), SITE(167540), t254775, uint32_t(5)); }); });
(void)({ const Value t254776 = p_101117; ({ const Value t254777[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(3991), TX(3992), Value(0.004)}; invoke(t254776, NM(126), SITE(167541), t254777, uint32_t(7)); }); });
(void)({ const Value t254778 = p_101117; ({ const Value t254779[] = {(truthy(get(get(c2_101116, NM(77), SITE(167542)), NM(300), SITE(167543))) ? TX(16333) : TX(16334)), Value(0.21), Value((-0.057)), Value(0.028), TX(3993)}; invoke(t254778, NM(122), SITE(167544), t254779, uint32_t(5)); }); });
return undefined;
}
// homeOf 158630
Value w18824(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_5044;
}
// function 159811
Value w18945(const Call& c) { (void)c;   const Value t_101635 = c.fn->held_()[0];  Value p_101639 = c[0]; 
double f3_101640 = (0.5 + (0.5 * std::sin((num(t_101635) * 40.0))));
(void)({ const Value t256171 = p_101639; ({ const Value t256172[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_101640) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(16500), Value(0.0)}; invoke(t256171, NM(221), SITE(168592), t256172, uint32_t(3)); }); });
(void)({ const Value t256173 = p_101639; ({ const Value t256174[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_101640) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(16500), Value(0.0)}; invoke(t256173, NM(221), SITE(168593), t256174, uint32_t(3)); }); });
return undefined;
}
// function 160064
Value w18996(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101755 = c[0]; 
const Value t256501 = c2_101755; needObject(t256501); Value P14_101756 = get(t256501, NM(630), SITE(168870)); Value G16_101757 = get(t256501, NM(425), SITE(168871)); Value x_101758 = add(get(P14_101756, NM(183), SITE(168872)), Value(0.16)); Value w_101759 = ({ const Value t256502[] = {TX(2873), get(P14_101756, NM(447), SITE(168873))}; construct(G.Way2_4924, t256502, uint32_t(2)); });
(void)({ const Value t256505 = ({ const Value t256503 = w_101759; ({ const Value t256504[] = {Value((num(x_101758) - 0.4)), Value(1.0)}; invoke(t256503, NM(916), SITE(168874), t256504, uint32_t(2)); }); }); ({ const Value t256506[] = {Value(1.0)}; invoke(t256505, NM(641), SITE(168875), t256506, uint32_t(1)); }); });
Value t0_101760 = get(w_101759, NM(122), SITE(168876));
(void)({ const Value t256513 = ({ const Value t256511 = ({ const Value t256509 = ({ const Value t256507 = w_101759; ({ const Value t256508[] = {TX(866), Value(9.6), made(SHAPE(879), {made(SHAPE(903), {Value(0.04)})})}; invoke(t256507, NM(920), SITE(168877), t256508, uint32_t(3)); }); }); ({ const Value t256510[] = {TX(730), Value(2.0)}; invoke(t256509, NM(920), SITE(168878), t256510, uint32_t(2)); }); }); ({ const Value t256512[] = {get(P14_101756, NM(447), SITE(168879)), Value(1.0)}; invoke(t256511, NM(916), SITE(168880), t256512, uint32_t(2)); }); }); invoke(t256513, NM(75), SITE(168881), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_101759, NM(122), SITE(168882)), Value(array()), Value(array()), Value(function(w18997, "at", 1, {w_101759, t0_101760, x_101758}, 2))});
}
// function 160121
Value w19015(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101806 = c[0]; 
const Value t256683 = c2_101806; needObject(t256683); Value P14_101807 = get(t256683, NM(630), SITE(168990)); Value w_101808 = ({ const Value t256684[] = {TX(2873), get(P14_101807, NM(447), SITE(168991))}; construct(G.Way2_4924, t256684, uint32_t(2)); });
(void)({ const Value t256695 = ({ const Value t256693 = ({ const Value t256691 = ({ const Value t256689 = ({ const Value t256687 = ({ const Value t256685 = w_101808; ({ const Value t256686[] = {Value(1.0)}; invoke(t256685, NM(641), SITE(168992), t256686, uint32_t(1)); }); }); ({ const Value t256688[] = {TX(730), Value(3.0)}; invoke(t256687, NM(920), SITE(168993), t256688, uint32_t(2)); }); }); ({ const Value t256690[] = {TX(1217), Value(3.0)}; invoke(t256689, NM(920), SITE(168994), t256690, uint32_t(2)); }); }); ({ const Value t256692[] = {TX(950), Value(1.6)}; invoke(t256691, NM(920), SITE(168995), t256692, uint32_t(2)); }); }); ({ const Value t256694[] = {TX(1054), Value(2.6)}; invoke(t256693, NM(920), SITE(168996), t256694, uint32_t(2)); }); }); invoke(t256695, NM(75), SITE(168997), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_101808, NM(122), SITE(168998)), Value(array()), Value(array()), Value(function(w19016, "at", 1, {w_101808}, 2))});
}
// function 160142
Value w19028(const Call& c) { (void)c;      
return Value(1.0);
}
// function 160591
Value w19086(const Call& c) { (void)c;     Value c2_101993 = c[0]; 
{ double n3_101994 = 0.0;
for (; (n3_101994 < 4.0); (n3_101994 = (n3_101994 + 1.0))) {
{
double a2_101995 = (num(({ Value t257230 = get(get(c2_101993, NM(630), SITE(169314)), NM(12), SITE(169315)); add(t257230, Value(({ double t257229 = ({ double t257227 = (num(get(c2_101993, NM(122), SITE(169316))) * 0.12); (t257227 + (n3_101994 * 2.3)); }); Jmod(t257229, (({ Value t257228 = get(get(c2_101993, NM(630), SITE(169317)), NM(300), SITE(169318)); (num(t257228) - num(get(get(c2_101993, NM(630), SITE(169319)), NM(12), SITE(169320)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t257231 = get(c2_101993, NM(221), SITE(169321)); ({ const Value t257232[] = {({ const Value t257233 = c2_101993; ({ const Value t257234[] = {Value(a2_101995)}; invoke(t257233, NM(83), SITE(169322), t257234, uint32_t(1)); }); }), Value(({ Value t257235 = get(get(c2_101993, NM(2201), SITE(169323)), NM(8), SITE(169324)); (num(t257235) - (0.25 * num(get(get(c2_101993, NM(2201), SITE(169325)), NM(135), SITE(169326))))); })), Value(function(w19087, "", 1, {}, 2))}; invoke(t257231, NM(53), SITE(169327), t257232, uint32_t(3)); }); });
}
} }
return undefined;
}
// half4 161848
Value w19177(const Call& c) { Globals& G = *now_; (void)c;     Value a2_102261 = c[0]; 
return ((!equal(get(a2_102261, NM(49), SITE(169615)), TX(2735)) || less(get(a2_102261, NM(58), SITE(169616)), Value(12.0), 0)) ? a2_102261 : ({ Obj* t257718 = object(9); copyInto(t257718, a2_102261); t257718->put(NM(58), Value(({ Value t257719 = get(a2_102261, NM(58), SITE(169602)); (num(t257719) - G.HALF8_5156); }))); t257718->put(NM(97), ({ const Value t257720 = get(a2_102261, NM(97), SITE(169603)); ({ const Value t257721[] = {Value(function(w19178, "", 1, {}, 2))}; invoke(t257720, NM(16), SITE(169604), t257721, uint32_t(1)); }); })); t257718->put(NM(930), ({ const Value t257722 = get(a2_102261, NM(930), SITE(169605)); ({ const Value t257723[] = {Value(function(w19179, "", 1, {}, 2))}; invoke(t257722, NM(16), SITE(169606), t257723, uint32_t(1)); }); })); t257718->put(NM(2186), ({ const Value t257726 = ({ const Value t257724 = get(a2_102261, NM(2186), SITE(169607)); ({ const Value t257725[] = {Value(function(w19180, "", 1, {}, 2))}; invoke(t257724, NM(52), SITE(169608), t257725, uint32_t(1)); }); }); ({ const Value t257727[] = {Value(function(w19181, "", 1, {}, 2))}; invoke(t257726, NM(16), SITE(169609), t257727, uint32_t(1)); }); })); t257718->put(NM(322), Value(function(w19182, "view", 1, {a2_102261}, 2))); t257718->put(NM(246), ({ const Value t257728 = get(a2_102261, NM(246), SITE(169610)); ({ const Value t257729[] = {Value(function(w19183, "", 1, {}, 2))}; invoke(t257728, NM(16), SITE(169611), t257729, uint32_t(1)); }); })); t257718->put(NM(2184), ({ const Value t257732 = ({ const Value t257730 = get(a2_102261, NM(2184), SITE(169612)); ({ const Value t257731[] = {Value(function(w19184, "", 1, {}, 2))}; invoke(t257730, NM(52), SITE(169613), t257731, uint32_t(1)); }); }); ({ const Value t257733[] = {Value(function(w19185, "", 1, {}, 2))}; invoke(t257732, NM(16), SITE(169614), t257733, uint32_t(1)); }); })); t257718->put(NM(53), Value(function(w19186, "at", 1, {a2_102261}, 2))); Value{t257718}; }));
}
// function 162459
Value w19285(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102535 = c[0]; 
const Value t258383 = c2_102535; needObject(t258383); Value P14_102536 = get(t258383, NM(630), SITE(170129)); Value G16_102537 = get(t258383, NM(425), SITE(170130)); double a2_102538 = (num(get(G16_102537, NM(534), SITE(170131))) - 0.12); Value b_102539 = add(get(G16_102537, NM(532), SITE(170132)), Value(0.1)); Value k_102540 = ({ const Value t258384[] = {TX(944), Value((num(get(P14_102536, NM(12), SITE(170133))) - 0.5))}; construct(G.Way2_4924, t258384, uint32_t(2)); });
(void)({ const Value t258389 = ({ const Value t258387 = ({ const Value t258385 = k_102540; ({ const Value t258386[] = {Value(a2_102538), Value(1.4)}; invoke(t258385, NM(916), SITE(170134), t258386, uint32_t(2)); }); }); ({ const Value t258388[] = {Value(1.0)}; invoke(t258387, NM(641), SITE(170135), t258388, uint32_t(1)); }); }); ({ const Value t258390[] = {TX(789), Value(1.0)}; invoke(t258389, NM(920), SITE(170136), t258390, uint32_t(2)); }); });
Value t0_102541 = get(k_102540, NM(122), SITE(170137));
(void)({ const Value t258393 = ({ const Value t258391 = k_102540; ({ const Value t258392[] = {b_102539, Value(0.95)}; invoke(t258391, NM(916), SITE(170138), t258392, uint32_t(2)); }); }); ({ const Value t258394[] = {Value((-1.0))}; invoke(t258393, NM(641), SITE(170139), t258394, uint32_t(1)); }); });
Value t1_102542 = get(k_102540, NM(122), SITE(170140));
(void)({ const Value t258399 = ({ const Value t258397 = ({ const Value t258395 = k_102540; ({ const Value t258396[] = {TX(789), Value(2.8)}; invoke(t258395, NM(920), SITE(170141), t258396, uint32_t(2)); }); }); ({ const Value t258398[] = {Value((num(get(P14_102536, NM(12), SITE(170142))) - 0.5)), Value(1.6)}; invoke(t258397, NM(916), SITE(170143), t258398, uint32_t(2)); }); }); ({ const Value t258400[] = {Value(1.0)}; invoke(t258399, NM(75), SITE(170144), t258400, uint32_t(1)); }); });
return made(SHAPE(2574), {get(k_102540, NM(122), SITE(170145)), listed({listed({add(t1_102542, Value(0.5)), TX(944), TX(16699)})}), Value(array()), Value(function(w19286, "at", 1, {k_102540, t0_102541, t1_102542, Value(a2_102538)}, 2))});
}
// up6 162518
double f19299(Value t_102586, double b_102579, double UP3_102580, Value t3_102583, double DOWN4_102584) { Globals& G = *now_; 
return ({ double t258493 = (0.62 * num(({ const Value t258491[] = {Value(((num(t_102586) - b_102579) / UP3_102580))}; call(G.clamp41_5164, undefined, t258491, uint32_t(1)); }))); (t258493 * (1.0 - num(({ const Value t258492[] = {t_102586, add(t3_102583, Value(0.05)), add(t3_102583, Value(DOWN4_102584))}; call(G.S23_5168, undefined, t258492, uint32_t(3)); })))); });
}
// function 162966
Value w19359(const Call& c) { (void)c;   const Value I2_102708 = c.fn->held_()[0];  Value q2_102710 = c[0]; 
return element(I2_102708, q2_102710);
}
// function 163046
Value w19378(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_102724 = c.fn->held_()[0];  Value k_102751 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t258985[] = {I2_102724, k_102751}; call(G.takes_5204, undefined, t258985, uint32_t(2)); }), SITE(170656))));
}
// make6 163799
Value w19488(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_103088 = c.fn->held_()[0]; const Value d_103090 = c.fn->held_()[1]; const Value h4_103089 = c.fn->held_()[2]; const Value s2_103094 = c.fn->held_()[3];  Value z2_103099 = c[0]; Value ox2_103100 = c[1]; Value oy2_103101 = c[2]; 
Value c2_103102 = ((!equal(Value(kindOf(globalOr(NM(2423)))), TX(0)) && !truthy(get(self, NM(2658), SITE(172048)))) ? ({ const Value t260366[] = {Value(Jround((num(w_103088) * num(d_103090)))), Value(Jround((num(h4_103089) * num(d_103090))))}; construct(global(NM(2423), SITE(172043)), t260366, uint32_t(2)); }) : ({ const Value t260367 = global(NM(50), SITE(172044)); ({ const Value t260368[] = {({ const Value t260369 = global(NM(5), SITE(172045)); ({ const Value t260370[] = {TX(18)}; invoke(t260369, NM(39), SITE(172046), t260370, uint32_t(1)); }); }), made(SHAPE(620), {Value(Jround((num(w_103088) * num(d_103090)))), Value(Jround((num(h4_103089) * num(d_103090))))})}; invoke(t260367, NM(427), SITE(172047), t260368, uint32_t(2)); }); })); Value b_103103 = ({ const Value t260371 = c2_103102; ({ const Value t260372[] = {TX(19)}; invoke(t260371, NM(41), SITE(172049), t260372, uint32_t(1)); }); });
(void)({ const Value t260373 = b_103103; ({ const Value t260374[] = {Value((num(d_103090) * num(z2_103099))), Value(0.0), Value(0.0), Value((num(d_103090) * num(z2_103099))), Value((num(d_103090) * num(ox2_103100))), Value((num(d_103090) * num(oy2_103101)))}; invoke(t260373, NM(1037), SITE(172050), t260374, uint32_t(6)); }); });
if (truthy(get(s2_103094, NM(2168), SITE(172051)))) {
(void)({ const Value t260375[] = {b_103103}; call(G.readable_5217, undefined, t260375, uint32_t(1)); });
}
Value was_103104 = get(G.Pen2_1493, NM(108), SITE(172052));
(void)({ const Value t260376 = z2_103099; set(G.Pen2_1493, NM(108), t260376, SITE(172053)); t260376; });
if (truthy(({ Value t260377 = G.PLACE5_5124; element(t260377, get(self, NM(419), SITE(172054))); }))) {
(void)({ const Value t260379 = ({ Value t260378 = G.PLACE5_5124; element(t260378, get(self, NM(419), SITE(172055))); }); ({ const Value t260380[] = {b_103103, get(self, NM(2201), SITE(172056)), get(self, NM(445), SITE(172057)), s2_103094, self}; invoke(t260379, NM(523), SITE(172058), t260380, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(419), SITE(172059)), TX(2877))) {
(void)({ Value t260381 = get(self, NM(2201), SITE(172060)); f5242(b_103103, t260381, get(self, NM(445), SITE(172061)), s2_103094); });
} else {
(void)({ Value t260382 = get(self, NM(2201), SITE(172062)); Value t260383 = get(self, NM(445), SITE(172063)); f5306(b_103103, t260382, t260383, s2_103094, get(self, NM(1581), SITE(172064))); });
}
}
(void)({ const Value t260384 = was_103104; set(G.Pen2_1493, NM(108), t260384, SITE(172065)); t260384; });
return c2_103102;
}
// function 164206
Value w19570(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_103316 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_103317 = c[0]; 
(void)({ const Value t260964 = p2_103317; ({ const Value t260965[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t260966 = listed({TX(4133), TX(1630), TX(4134), TX(3845)}); element(t260966, n3_103316->v); }), G.INK14_5226, Value(0.01)}; invoke(t260964, NM(126), SITE(172630), t260965, uint32_t(7)); }); });
(void)({ const Value t260967 = p2_103317; ({ const Value t260968[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(4110), Value(0.0)}; invoke(t260967, NM(126), SITE(172631), t260968, uint32_t(6)); }); });
return undefined;
}
// round 164396
Value w19601(const Call& c) { Globals& G = *now_; (void)c;     Value d_103391 = c[0]; 
return made(SHAPE(2606), {TX(16799), listed({({ const Value t261085[] = {d_103391, Value(function(w19602, "", 1, {d_103391}, 2))}; call(G.scene2_5240, undefined, t261085, uint32_t(2)); })})});
}
// won 164617
Value w19637(const Call& c) { Globals& G = *now_; (void)c;     Value d_103481 = c[0]; 
return made(SHAPE(2606), {({ Value t261236 = made(SHAPE(2687), {(truthy(get(d_103481, NM(1642), SITE(172829))) ? TX(16827) : TX(16828)), glue({({ const Value t261235 = get(d_103481, NM(2053), SITE(172830)); truthy(t261235) ? t261235 : TX(16829); }), TX(16830)}), TX(16831)}); element(t261236, get(d_103481, NM(56), SITE(172831))); }), (equal(get(d_103481, NM(56), SITE(172832)), TX(3219)) ? listed({({ const Value t261237[] = {d_103481, made(SHAPE(2686), {TX(3309), ({ const Value t261238[] = {d_103481, Value(0.1), Value(15.0)}; call(G.late_5266, undefined, t261238, uint32_t(3)); }), Value(0.0), ({ const Value t261239[] = {d_103481, G.clock4_6940}; call(G.raced_5264, undefined, t261239, uint32_t(2)); })})}; call(G.at13_5267, undefined, t261237, uint32_t(2)); }), ({ const Value t261240[] = {d_103481, made(SHAPE(2686), {TX(3309), ({ const Value t261241[] = {d_103481, Value(0.5), Value(15.6)}; call(G.late_5266, undefined, t261241, uint32_t(3)); }), Value(0.0), ({ const Value t261242[] = {d_103481, G.book_6941}; call(G.raced_5264, undefined, t261242, uint32_t(2)); })})}; call(G.at13_5267, undefined, t261240, uint32_t(2)); })}) : listed({({ const Value t261243[] = {d_103481, made(SHAPE(2686), {TX(3309), ({ const Value t261244[] = {d_103481, Value(0.1), Value(18.4)}; call(G.late_5266, undefined, t261244, uint32_t(3)); }), Value(0.0), ({ const Value t261245[] = {d_103481, G.home_6938}; call(G.raced_5264, undefined, t261245, uint32_t(2)); })})}; call(G.at13_5267, undefined, t261243, uint32_t(2)); }), ({ const Value t261246[] = {d_103481, made(SHAPE(2686), {TX(3309), ({ const Value t261247[] = {d_103481, Value(0.4), Value(18.6)}; call(G.late_5266, undefined, t261247, uint32_t(3)); }), Value(0.0), ({ const Value t261248[] = {d_103481, G.cup2_6939}; call(G.raced_5264, undefined, t261248, uint32_t(2)); })})}; call(G.at13_5267, undefined, t261246, uint32_t(2)); })}))});
}
// rng7 164847
Value w19672(const Call& c) { (void)c;     Box* s2_103546 = box(c[0]); 
return Value(function(w19673, "", 0, {Value(reinterpret_cast<uint64_t>(s2_103546), 0)}, 2));
}
// function 166425
Value w19866(const Call& c) { (void)c;   const double w_104441 = num(c.fn->held_()[0]); const double h4_104442 = num(c.fn->held_()[1]); const Value col_104466 = c.fn->held_()[2]; const Value line8_104467 = c.fn->held_()[3];  Value p2_104469 = c[0]; 
(void)({ const Value t263945 = p2_104469; ({ const Value t263946[] = {listed({listed({Value(((-w_104441) / 2.0)), Value((((-h4_104442) / 2.0) + 0.003))}), listed({Value((((-w_104441) / 2.0) + 0.004)), Value(((-h4_104442) / 2.0))}), listed({Value(((w_104441 / 2.0) - 0.003)), Value(((-h4_104442) / 2.0))}), listed({Value((w_104441 / 2.0)), Value((((-h4_104442) / 2.0) + 0.004))}), listed({Value((w_104441 / 2.0)), Value((h4_104442 / 2.0))}), listed({Value(((-w_104441) / 2.0)), Value((h4_104442 / 2.0))})}), col_104466, line8_104467, Value(0.001)}; invoke(t263945, NM(221), SITE(174850), t263946, uint32_t(4)); }); });
return undefined;
}
// live 167598
Value w20032(const Call& c) { Globals& G = *now_; (void)c;   const double T4_105148 = num(c.fn->held_()[0]); const double C5_105150 = num(c.fn->held_()[1]); const Value q2_105146 = c.fn->held_()[2]; const bool big3_105147 = truthy(c.fn->held_()[3]); const double V3_105149 = num(c.fn->held_()[4]);  Value p_105157 = c[0]; Value t_105158 = c[1]; 
for (Walk t265549(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t265549.next();) { const Value t265550 = listOf(t265549.now()); Value a2_105160 = element(t265550, 0.0); Value b_105161 = element(t265550, 1.0); Value i_105162 = element(t265550, 2.0); Value y_105163 = element(t265550, 3.0);
{
double u_105164 = ((num(t_105158) - num(a2_105160)) / 1.5);
if (((u_105164 > 0.0) && (u_105164 < 1.0))) {
(void)({ const Value t265551 = p_105157; ({ const Value t265552[] = {i_105162, (less(b_105161, Value(0.0), 1) ? ({ const Value t265553[] = {Value((-3.0)), Value(14.0), Value(u_105164)}; call(G.mix38_5410, undefined, t265553, uint32_t(3)); }) : ({ const Value t265554[] = {Value(14.0), Value((-3.0)), Value(u_105164)}; call(G.mix38_5410, undefined, t265554, uint32_t(3)); })), y_105163, Value(0.9), made(SHAPE(2718), {Value(1.0), b_105161, Value(1.0), Value((num(t_105158) * 40.0)), Value(1.0)})}; invoke(t265551, NM(928), SITE(175856), t265552, uint32_t(5)); }); });
}
}
}
(void)({ const Value t265555 = p_105157; ({ const Value t265556[] = {Value(T4_105148), Value(2.4), Value(0.5), Value(0.07)}; invoke(t265555, NM(315), SITE(175857), t265556, uint32_t(4)); }); });
double lean5_105159 = 0.03;
(void)({ const Value t265557 = p_105157; ({ const Value t265558[] = {Value((T4_105148 + 0.3)), Value(0.3), Value(function(w20033, "", 1, {Value(C5_105150), q2_105146}, 2)), Value((-lean5_105159))}; invoke(t265557, NM(431), SITE(175858), t265558, uint32_t(4)); }); });
(void)({ const Value t265559 = p_105157; ({ const Value t265560[] = {Value((T4_105148 + 0.1)), Value(0.0), Value(function(w20034, "", 1, {}, 2))}; invoke(t265559, NM(431), SITE(175859), t265560, uint32_t(3)); }); });
if (big3_105147) {
(void)({ const Value t265561[] = {p_105157, get(q2_105146, NM(3248), SITE(175860)), Value((V3_105149 + (num(({ const Value t265562[] = {get(q2_105146, NM(3248), SITE(175861))}; call(G.long3_5420, undefined, t265562, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_5422, undefined, t265561, uint32_t(4)); });
} else {
{
(void)({ const Value t265563 = p_105157; ({ const Value t265564[] = {Value((V3_105149 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t265563, NM(315), SITE(175862), t265564, uint32_t(4)); }); });
(void)({ const Value t265565 = p_105157; ({ const Value t265566[] = {glue({TX(1643), Value(V3_105149), TX(17316), Value((V3_105149 + 5.0)), TX(17317), Value((V3_105149 + 0.12)), TX(1525), Value(V3_105149), TX(17318), Value(V3_105149), TX(17319)}), ({ const Value t265567 = p_105157; ({ const Value t265568[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(17320)}), listed({Value(0.6), TX(16571)}), listed({Value(1.0), TX(17280)})}; invoke(t265567, NM(236), SITE(175863), t265568, uint32_t(7)); }); })}; invoke(t265565, NM(217), SITE(175864), t265566, uint32_t(2)); }); });
(void)({ const Value t265569 = p_105157; ({ const Value t265570[] = {Value(V3_105149), Value(0.34), Value(5.0), Value(0.14), TX(5565)}; invoke(t265569, NM(126), SITE(175865), t265570, uint32_t(5)); }); });
(void)({ const Value t265571 = p_105157; ({ const Value t265572[] = {Value((V3_105149 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(17321), G.INK20_5408, Value(0.04)}; invoke(t265571, NM(126), SITE(175866), t265572, uint32_t(7)); }); });
(void)({ const Value t265573 = p_105157; ({ const Value t265574[] = {listed({listed({Value((V3_105149 + 1.7)), Value(0.5)}), listed({Value((V3_105149 + 1.7)), Value(2.1)})}), TX(4104), Value(0.015)}; invoke(t265573, NM(183), SITE(175867), t265574, uint32_t(3)); }); });
(void)({ const Value t265575 = p_105157; ({ const Value t265576[] = {Value((V3_105149 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(3816)}; invoke(t265575, NM(126), SITE(175868), t265576, uint32_t(5)); }); });
(void)({ const Value t265577 = p_105157; ({ const Value t265578[] = {Value((V3_105149 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(17322)}; invoke(t265577, NM(126), SITE(175869), t265578, uint32_t(5)); }); });
(void)({ const Value t265579 = p_105157; ({ const Value t265580[] = {Value((V3_105149 + 1.25)), Value(0.33), Value(0.33), TX(5153)}; invoke(t265579, NM(112), SITE(175870), t265580, uint32_t(4)); }); });
(void)({ const Value t265581 = p_105157; ({ const Value t265582[] = {Value((V3_105149 + 1.25)), Value(0.33), Value(0.18), TX(1697)}; invoke(t265581, NM(112), SITE(175871), t265582, uint32_t(4)); }); });
}
}
(void)({ const Value t265583[] = {p_105157, Value((big3_105147 ? 2.75 : 6.35)), get(q2_105146, NM(49), SITE(175872)), ({ Obj* t265584 = object(5); t265584->put(NM(122), t_105158); t265584->put(NM(113), ((less(t_105158, Value(4.1), 1) && less(t_105158, Value(6.2), 0)) ? TX(709) : TX(735))); t265584->put(NM(57), TX(59)); t265584->put(NM(114), Value((-1.0))); copyInto(t265584, ((less(t_105158, Value(4.1), 1) && less(t_105158, Value(6.2), 0)) ? made(SHAPE(2719), {TX(735), made(SHAPE(2720), {Value(({ double t265587 = (0.3 * num(({ const Value t265585[] = {t_105158, Value(4.1), Value(4.6)}; call(G.st3_5365, undefined, t265585, uint32_t(3)); }))); (t265587 * (1.0 - num(({ const Value t265586[] = {t_105158, Value(5.7), Value(6.2)}; call(G.st3_5365, undefined, t265586, uint32_t(3)); })))); })), Value(({ double t265590 = (0.12 * num(({ const Value t265588[] = {t_105158, Value(4.1), Value(4.6)}; call(G.st3_5365, undefined, t265588, uint32_t(3)); }))); (t265590 * (1.0 - num(({ const Value t265589[] = {t_105158, Value(5.7), Value(6.2)}; call(G.st3_5365, undefined, t265589, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t265584}; })}; call(G.man2_5418, undefined, t265583, uint32_t(4)); });
(void)({ const Value t265591[] = {p_105157, t_105158, Value(11.0), Value(26.0)}; call(G.splash_5424, undefined, t265591, uint32_t(4)); });
(void)({ const Value t265592[] = {p_105157, t_105158, Value(11.0), Value(2.8), Value(90.0), get(q2_105146, NM(106), SITE(175873))}; call(G.rain_5423, undefined, t265592, uint32_t(6)); });
return undefined;
}
// heardrival 167794
Value w20060(const Call& c) { (void)c;     Value q2_105227 = c[0]; 
return made(SHAPE(2729), {TX(661), Value(9.4), Value(8.0), listed({TX(3309), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4396), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4586), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(732), Value((-15.0)), Value(0.3)})}), Value(function(w20061, "live", 2, {q2_105227}, 2))});
}
// cash 167875
Value w20075(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105259 = c[0]; 
return made(SHAPE(2735), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER4_5435, listed({listed({Value(0.6), TX(4409), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4409), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(693), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(693), Value((-2.0)), Value(0.4)})}), Value(function(w20076, "back", 3, {}, 2)), Value(function(w20077, "live", 2, {q2_105259}, 2))});
}
// live 168389
Value w20161(const Call& c) { Globals& G = *now_; (void)c;     Value p_105478 = c[0]; Value t_105479 = c[1]; 
Value C5_105480 = listed({TX(16534), TX(4066), TX(17440), TX(17439), TX(1738), TX(17273), TX(17441), TX(17442)}); Value H6_105481 = listed({TX(17443), TX(6158), TX(4312), TX(4464), TX(17444), TX(17348)}); Value K_105482 = listed({TX(4465), TX(17445), TX(3827), TX(17446), TX(17447)}); Value A3_105483 = listed({TX(959), TX(950), TX(470), TX(2201), TX(60), TX(791), TX(974), TX(58), TX(988), TX(2201), TX(60), TX(731)});
{ double r_105484 = 1.0;
for (; (r_105484 >= 0.0); (r_105484 = (r_105484 - 1.0))) {
{ double i_105485 = 0.0;
for (; (i_105485 < 12.0); (i_105485 = (i_105485 + 1.0))) {
{
double n3_105486 = ({ double t266498 = (r_105484 * 12.0); (t266498 + i_105485); }); double a2_105487 = ({ double t266501 = ({ double t266499 = (2.35 + (i_105485 * 0.57)); (t266499 + (truthy(r_105484) ? 0.28 : 0.0)); }); (t266501 + (0.1 * (num(({ const Value t266500[] = {Value(n3_105486), Value(1.0)}; call(G.hash_224, undefined, t266500, uint32_t(2)); })) - 0.5))); }); double z_105488 = std::floor(({ Value t266504 = add(t_105479, Value((9.0 * num(({ const Value t266502[] = {Value(n3_105486), Value(2.0)}; call(G.hash_224, undefined, t266502, uint32_t(2)); }))))); (num(t266504) / (1.6 + (1.5 * num(({ const Value t266503[] = {Value(n3_105486), Value(3.0)}; call(G.hash_224, undefined, t266503, uint32_t(2)); }))))); })); Value act5_105489 = element(A3_105483, double(i32(({ Value t266506 = ({ const Value t266505[] = {Value(n3_105486), Value(z_105488), Value(4.0)}; call(G.hash_224, undefined, t266505, uint32_t(3)); }); (num(t266506) * num(lengthOf(A3_105483, SITE(176228)))); })) | i32(0.0))); Value g_105490 = add(t_105479, Value((7.0 * num(({ const Value t266507[] = {Value(n3_105486), Value(5.0)}; call(G.hash_224, undefined, t266507, uint32_t(2)); }))))); bool girl_105491 = less(({ const Value t266508[] = {Value(n3_105486), Value(6.0)}; call(G.hash_224, undefined, t266508, uint32_t(2)); }), Value(0.5), 0);
Value o_105492 = (equal(act5_105489, TX(2201)) ? made(SHAPE(879), {made(SHAPE(608), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t266509[] = {Value((num(g_105490) * 4.0))}; call(G.sin9_5413, undefined, t266509, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t266510[] = {Value((num(g_105490) * 4.0))}; call(G.sin9_5413, undefined, t266510, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(551), {act5_105489}));
(void)({ const Value t266511[] = {p_105478, Value(a2_105487), TX(944), ({ Obj* t266512 = object(11); t266512->put(NM(122), g_105490); t266512->put(NM(135), Value((0.6 + (0.1 * num(({ const Value t266513[] = {Value(n3_105486), Value(7.0)}; call(G.hash_224, undefined, t266513, uint32_t(2)); })))))); t266512->put(NM(114), Value((less(({ const Value t266514[] = {Value(n3_105486), Value(z_105488), Value(8.0)}; call(G.hash_224, undefined, t266514, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t266512->put(NM(130), element(C5_105480, double(i32((num(({ const Value t266515[] = {Value(n3_105486), Value(9.0)}; call(G.hash_224, undefined, t266515, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t266512->put(NM(131), (less(({ const Value t266516[] = {Value(n3_105486), Value(10.0)}; call(G.hash_224, undefined, t266516, uint32_t(2)); }), Value(0.5), 0) ? TX(17448) : TX(17334))); t266512->put(NM(132), element(H6_105481, double(i32((num(({ const Value t266517[] = {Value(n3_105486), Value(11.0)}; call(G.hash_224, undefined, t266517, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t266512->put(NM(133), element(K_105482, double(i32((num(({ const Value t266518[] = {Value(n3_105486), Value(12.0)}; call(G.hash_224, undefined, t266518, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t266512->put(NM(534), Value(((girl_105491 && less(({ const Value t266519[] = {Value(n3_105486), Value(13.0)}; call(G.hash_224, undefined, t266519, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t266512->put(NM(152), Value((girl_105491 ? 1.0 : 0.0))); copyInto(t266512, o_105492); t266512->put(NM(315), Value(0.0)); Value{t266512}; }), Value((truthy(r_105484) ? 0.17 : 0.0))}; call(G.man2_5418, undefined, t266511, uint32_t(5)); });
(void)({ const Value t266520 = p_105478; ({ const Value t266521[] = {Value(a2_105487), Value(0.2), Value(0.3), Value(0.03)}; invoke(t266520, NM(315), SITE(176229), t266521, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t266522[] = {p_105478, Value(1.72), TX(17449), ({ Obj* t266523 = object(4); t266523->put(NM(122), t_105479); t266523->put(NM(114), Value(((less(t_105479, Value(3.0), 1) && less(t_105479, Value(5.4), 0)) ? 1.0 : (-1.0)))); t266523->put(NM(113), TX(941)); copyInto(t266523, (less(t_105479, Value(5.4), 1) ? made(SHAPE(879), {made(SHAPE(1388), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t266523}; })}; call(G.man2_5418, undefined, t266522, uint32_t(4)); });
return undefined;
}
// function 168461
Value w20174(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105522 = c[0]; 
(void)({ const Value t266622 = p2_105522; ({ const Value t266623[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(17462), G.INK20_5408, Value(0.01)}; invoke(t266622, NM(126), SITE(176263), t266623, uint32_t(7)); }); });
(void)({ const Value t266624 = p2_105522; ({ const Value t266625[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4156), G.INK20_5408, Value(0.008)}; invoke(t266624, NM(126), SITE(176264), t266625, uint32_t(7)); }); });
return undefined;
}
// live 168502
Value w20182(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105528 = c.fn->held_()[0];  Value p_105535 = c[0]; Value t_105536 = c[1]; 
Value u_105537 = ({ const Value t266665[] = {t_105536, Value(0.3), Value(1.2)}; call(G.st3_5365, undefined, t266665, uint32_t(3)); });
(void)({ const Value t266666[] = {p_105535, get(q2_105528, NM(844), SITE(176281)), Value((6.6 + (num(({ const Value t266667[] = {get(q2_105528, NM(844), SITE(176282))}; call(G.long3_5420, undefined, t266667, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_5422, undefined, t266666, uint32_t(4)); });
if (equal(get(q2_105528, NM(1503), SITE(176283)), TX(2769))) {
(void)({ const Value t266668[] = {p_105535, t_105536, TX(2769), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t266669 = object(2); t266669->put(NM(113), TX(941)); copyInto(t266669, (less(t_105536, Value(4.6), 1) ? made(SHAPE(879), {made(SHAPE(1363), {listed({({ const Value t266670[] = {Value(0.2), Value(0.4), ({ const Value t266671[] = {t_105536, Value(4.6), Value(5.1)}; call(G.st3_5365, undefined, t266671, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266670, uint32_t(3)); }), ({ const Value t266672[] = {Value((-0.22)), Value((-0.14)), ({ const Value t266673[] = {t_105536, Value(4.6), Value(5.1)}; call(G.st3_5365, undefined, t266673, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266672, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t266674[] = {Value((num(t_105536) * 3.0))}; call(G.sin9_5413, undefined, t266674, uint32_t(1)); }))))})}) : Value(0.0))); Value{t266669}; })}; call(G.walk3_5419, undefined, t266668, uint32_t(5)); });
} else {
(void)({ const Value t266675[] = {p_105535, t_105536, TX(2788), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(551), {TX(58)})}; call(G.walk3_5419, undefined, t266675, uint32_t(5)); });
}
(void)({ const Value t266676[] = {p_105535, Value(4.45), TX(2873), made(SHAPE(2724), {add(t_105536, Value(2.0)), Value((-1.0)), (less(t_105536, Value(4.0), 0) ? TX(61) : TX(941)), (less(t_105536, Value(4.0), 0) ? TX(781) : Value(0.0))})}; call(G.man2_5418, undefined, t266676, uint32_t(4)); });
return undefined;
}
// drops 169168
Value w20259(const Call& c) { Globals& G = *now_; (void)c;     Value p_105823 = c[0]; Value t_105824 = c[1]; Value w_105825 = c[2]; Value h4_105826 = c[3]; Value n3_105827 = c[4]; 
(void)({ const Value t267262[] = {p_105823, t_105824, w_105825, h4_105826, n3_105827, Value(3.0)}; call(G.rain_5423, undefined, t267262, uint32_t(6)); });
(void)({ const Value t267263[] = {p_105823, t_105824, w_105825, Value(Jround((num(n3_105827) / 4.0)))}; call(G.splash_5424, undefined, t267263, uint32_t(4)); });
return undefined;
}
// rail 169720
Value w20358(const Call& c) { (void)c;      
return made(SHAPE(2786), {listed({Value(0.8), Value(0.55), Value(0.26)}), Value(5.2), Value(0.55), listed({Value(206.0), Value(208.0), Value(212.0)}), listed({listed({Value(0.7), TX(17706), Value((-14.0)), Value(0.2), Value(0.8)}), listed({Value(2.4), TX(3930), Value((-10.0)), Value(0.6)})}), Value(function(w20359, "back", 3, {}, 2)), Value(function(w20360, "live", 3, {}, 2))});
}
// live 170544
Value w20500(const Call& c) { Globals& G = *now_; (void)c;     Value p_106479 = c[0]; Value t_106480 = c[1]; Value q3_106481 = c[2]; 
double y_106482 = (num(get(q3_106481, NM(200), SITE(177494))) * 0.52); Value u_106483 = ({ const Value t269179[] = {q3_106481, t_106480, Value(0.5), Value(0.9)}; call(G.since_5511, undefined, t269179, uint32_t(4)); }); double x_106484 = (0.3 - (0.11 * (1.0 - num(u_106483))));
(void)({ const Value t269180 = p_106479; ({ const Value t269181[] = {Value((-0.1)), Value(0.0), Value(0.59), get(q3_106481, NM(200), SITE(177495)), Value(function(w20501, "", 1, {Value(x_106484), Value(y_106482)}, 2))}; invoke(t269180, NM(290), SITE(177496), t269181, uint32_t(5)); }); });
{ double i_106486 = 0.0;
for (; (i_106486 < 9.0); (i_106486 = (i_106486 + 1.0))) {
{
double v_106487 = Jmod(num(({ double t269184 = (num(t_106480) * 0.55); add(Value(t269184), ({ const Value t269183[] = {Value(i_106486), Value(3.0)}; call(G.hash_224, undefined, t269183, uint32_t(2)); })); })), 1.0);
(void)({ const Value t269185 = p_106479; ({ const Value t269186[] = {Value((0.45 + (0.05 * num(({ const Value t269187[] = {Value(i_106486), Value(1.0)}; call(G.hash_224, undefined, t269187, uint32_t(2)); }))))), Value(((y_106482 - 0.02) - ((y_106482 * v_106487) * v_106487))), Value(0.007), Value(0.006), glue({TX(17900), Value((1.0 - v_106487)), TX(21)}), Value(0.0)}; invoke(t269185, NM(126), SITE(177497), t269186, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 170546
Value w20501(const Call& c) { Globals& G = *now_; (void)c;   const double x_106484 = num(c.fn->held_()[0]); const double y_106482 = num(c.fn->held_()[1]);  Value p2_106485 = c[0]; 
return f5991(p2_106485, TX(470), Value(x_106484), Value((y_106482 - 0.03)), Value(0.02), 1.05, get(G.CUFF_5515, NM(1998), SITE(177498)));
}
// over 170603
Value w20512(const Call& c) { (void)c;     Value p_106520 = c[0]; 
return ({ const Value t269292 = p_106520; ({ const Value t269293[] = {Value(0.05), Value(0.05), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.35)}; invoke(t269292, NM(314), SITE(177545), t269293, uint32_t(5)); }); });
}
// function 170676
Value w20526(const Call& c) { Globals& G = *now_; (void)c;     Value p_106563 = c[0]; Value w_106564 = c[1]; Value h4_106565 = c[2]; 
(void)({ const Value t269428[] = {p_106563, w_106564, h4_106565, ({ Obj* t269429 = object(3); copyInto(t269429, G.NIGHTFIELD_5505); t269429->put(NM(8), Value(0.34)); t269429->put(NM(412), TX(16645)); Value{t269429}; })}; call(G.FAR13_5514, undefined, t269428, uint32_t(4)); });
for (Walk t269430(listed({listed({Value(1.36), Value(0.62), Value(0.09)}), listed({Value(1.52), Value(0.46), Value(0.05)}), listed({Value(0.16), Value(0.5), Value(0.06)})})); t269430.next();) { const Value t269431 = listOf(t269430.now()); Value a2_106566 = element(t269431, 0.0); Value b_106567 = element(t269431, 1.0); Value r_106568 = element(t269431, 2.0);
(void)({ const Value t269432 = p_106563; ({ const Value t269433[] = {a2_106566, Value((num(h4_106565) * num(b_106567))), r_106568, TX(17939), Value(0.0)}; invoke(t269432, NM(112), SITE(177609), t269433, uint32_t(5)); }); });
}
return undefined;
}
// live 170840
Value w20566(const Call& c) { Globals& G = *now_; (void)c;     Value p_106688 = c[0]; Value t_106689 = c[1]; Value q3_106690 = c[2]; 
(void)({ const Value t269686[] = {p_106688, Value((-0.1)), Value((num(get(q3_106690, NM(200), SITE(177732))) - 0.05)), Value(1.9), Value((num(get(q3_106690, NM(200), SITE(177733))) - 0.1)), Value(0.05), t_106689}; call(G.bunting_5484, undefined, t269686, uint32_t(7)); });
bool chain2_106691 = equal(get(q3_106690, NM(917), SITE(177734)), TX(14894)); bool no_106692 = equal(get(q3_106690, NM(917), SITE(177735)), TX(8773));
(void)({ double t269690 = (num(({ const Value t269687[] = {q3_106690, Value(1.15)}; call(G.pit2_5510, undefined, t269687, uint32_t(2)); })) - 0.1); f5983(p_106688, TX(2480), 0.62, Value(t269690), 1.15, made(SHAPE(2842), {t_106689, TX(919), listed({Value(0.26), Value((chain2_106691 ? (-0.2) : (-0.36)))}), TX(4673), Value(function(w20567, "what", 2, {Value(chain2_106691)}, 2)), ({ const Value t269688 = q3_106690; ({ const Value t269689[] = {TX(2480), t_106689}; invoke(t269688, NM(2281), SITE(177736), t269689, uint32_t(2)); }); }), (equal(get(q3_106690, NM(917), SITE(177737)), TX(3673)) ? TX(4524) : TX(2)), Value((equal(get(q3_106690, NM(917), SITE(177738)), TX(3673)) ? (-0.6) : (no_106692 ? 1.3 : 0.4))), (((no_106692 || chain2_106691) || !truthy(get(q3_106690, NM(917), SITE(177739)))) ? TX(4646) : TX(2))})); });
return undefined;
}
// live 170999
Value w20595(const Call& c) { Globals& G = *now_; (void)c;     Value p_106781 = c[0]; Value t_106782 = c[1]; Value q3_106783 = c[2]; 
double y_106784 = ((num(get(q3_106783, NM(200), SITE(177846))) / 2.0) - 0.15); Value u_106785 = ({ const Value t269925[] = {q3_106783, t_106782, Value(0.6), Value(0.5)}; call(G.since_5511, undefined, t269925, uint32_t(4)); }); Value v_106786 = ({ const Value t269926[] = {q3_106783, t_106782, Value(1.4), Value(1.2)}; call(G.since_5511, undefined, t269926, uint32_t(4)); });
(void)({ const Value t269927 = p_106781; ({ const Value t269928[] = {Value(0.13), Value(y_106784), Value(function(w20596, "", 1, {u_106785, v_106786}, 2)), Value(0.03)}; invoke(t269927, NM(431), SITE(177847), t269928, uint32_t(4)); }); });
(void)f5991(p_106781, TX(4705), Value(0.02), Value((y_106784 + 0.08)), Value(0.15), 0.8, get(G.CUFF_5515, NM(58), SITE(177848)));
(void)({ double t269931 = ((y_106784 + 0.16) + (0.004 * num(({ const Value t269929[] = {t_106782}; call(G.sin11_5466, undefined, t269929, uint32_t(1)); })))); f5991(p_106781, TX(4705), Value(0.53), Value(t269931), Value(0.1), 0.75, ({ Obj* t269930 = object(2); copyInto(t269930, get(G.CUFF_5515, NM(4014), SITE(177849))); t269930->put(NM(114), Value((-1.0))); Value{t269930}; })); });
return undefined;
}
// back 171553
Value w20688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(178545)))) {
return Value(false);
}
if (truthy(({ const Value t270739 = get(self, NM(2337), SITE(178546)); !truthy(t270739) ? t270739 : lengthOf(get(self, NM(246), SITE(178547)), SITE(178548)); }))) {
(void)({ const Value t270740 = self; invoke(t270740, NM(270), SITE(178549), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t270741 = self; invoke(t270741, NM(831), SITE(178550), nullptr, uint32_t(0)); });
}
return Value(true);
}
// function 172082
Value w20783(const Call& c) { (void)c;   const Value id_107202 = c.fn->held_()[0];  Value x_107209 = c[0]; 
return Value(equal(get(get(x_107209, NM(2359), SITE(179443)), NM(1823), SITE(179444)), id_107202));
}
// function 172147
Value w20819(const Call& c) { (void)c;     Value c2_107290 = c[0]; 
return get(c2_107290, NM(1956), SITE(179780));
}
// function 173407
Value w21000(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t273184 = G.byUp_5657; !truthy(t273184) ? Value(t273184) : Value(equal(get(get(G.host3_5560, NM(937), SITE(181049)), NM(35), SITE(181050)), Value(0.0))); }))) {
{
(void)(G.footOnly_5654 = Value(true));
(void)({ const Value t273185 = G.host3_5560; ({ const Value t273186[] = {TX(4882), made(SHAPE(61), {Value(1.0)})}; invoke(t273185, NM(2313), SITE(181051), t273186, uint32_t(2)); }); });
}
}
return undefined;
}
// walks 173696
Value w21048(const Call& c) { Globals& G = *now_; (void)c;     Value v_107658 = c[0]; 
if (truthy(({ const Value t273385 = ({ const Value t273384 = v_107658; !truthy(t273384) ? t273384 : Value(G.handSelf_5670); }); !truthy(t273385) ? t273385 : G.handOn_5667; }))) {
{
(void)(G.handSelf_5670 = false);
(void)({ const Value t273386[] = {Value(false)}; call(G.hand6_5671, undefined, t273386, uint32_t(1)); });
}
}
if (!equal(G.back4_5722, v_107658)) {
(void)({ const Value t273387 = G.host3_5560; ({ const Value t273388[] = {TX(2725), made(SHAPE(1048), {Value(130.0), Value(num((G.back4_5722 = v_107658)))})}; invoke(t273387, NM(2313), SITE(181229), t273388, uint32_t(2)); }); });
}
return undefined;
}
// dn 173959
Value f21101(Value e_107700) { Globals& G = *now_; 
if (!equal(get(G.S36_5579, NM(322), SITE(181459)), TX(2780))) {
return ({ const Value t273600 = G.host3_5560; ({ const Value t273601[] = {TX(18495)}; invoke(t273600, NM(2313), SITE(181460), t273601, uint32_t(1)); }); });
}
(void)({ Value t273603; t273603 = ({ const Value t273604 = e_107700; if (t273604.none()) goto L273602; const Value t273605 = get(t273604, NM(2354), SITE(181461)); if (t273605.none()) goto L273602; call(t273605, t273604, nullptr, uint32_t(0)); }); L273602: t273603; });
(void)f6070();
return undefined;
}
// away2 174527
Value w21236(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5579, NM(322), SITE(182223)), TX(192)) || equal(get(G.S36_5579, NM(322), SITE(182224)), TX(4795))));
}
// function 174620
Value w21246(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2902), {get(G.S36_5579, NM(723), SITE(182239))});
}
// hear 174717
Value w21266(const Call& c) { Globals& G = *now_; (void)c;     Value car3_107890 = c[0]; Value broke_107891 = c[1]; 
return ({ const Value t274492 = G.runs4_5831; ({ const Value t274493[] = {car3_107890, broke_107891}; invoke(t274492, NM(1963), SITE(182289), t274493, uint32_t(2)); }); });
}
// anim 174717
Value w21268(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5579, NM(1032), SITE(182291)), NM(2364), SITE(182292));
}
// function 174889
Value w21332(const Call& c) { (void)c;      
return f6073();
}
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)f178, "waterface.js:25 ruffle"},
{(const void*)f179, "waterface.js:27 hold"},
{(const void*)f211, "germanchurches.js:46 churchAt"},
{(const void*)w265, "window.js:20 function"},
{(const void*)w338, "road.js:138 function"},
{(const void*)w343, "road.js:138 function"},
{(const void*)f390, "road.js:48 code"},
{(const void*)w395, "road.js:49 function"},
{(const void*)w611, "figure.js:212 wrench"},
{(const void*)f756, "roadyard.js:32 drive2"},
{(const void*)w778, "stationroom.js:81 function"},
{(const void*)f850, "restplace.js:34 r"}, {(const void*)w850, "restplace.js:34 r"},
{(const void*)w990, "stationlocal.js:109 function"},
{(const void*)g1051, "stationlocal.js:139 function"}, {(const void*)w1051, "stationlocal.js:139 function"},
{(const void*)f1101, "stationwild.js:14 wild"},
{(const void*)w1140, "stationwild.js:30 function"},
{(const void*)w1268, "stationrest.js:54 function"},
{(const void*)w1460, "stationmoon.js:35 function"},
{(const void*)w1511, "africabeasts.js:106 function"},
{(const void*)f1516, "roadherd.js:71 pose"},
{(const void*)f1614, "carart.js:1297 m3"},
{(const void*)f1675, "carart.js:1431 grad"},
{(const void*)w1690, "carart.js:1473 function"},
{(const void*)w1700, "cloudpaint.js:13 function"},
{(const void*)f1731, "clouds.js:193 h4"},
{(const void*)w1856, "roadpaint.js:36 function"},
{(const void*)f1925, "roadpaint.js:96 crossings"},
{(const void*)f2098, "roadview.js:509 dim12"},
{(const void*)f2108, "roadview.js:525 along3"}, {(const void*)w2108, "roadview.js:525 along3"},
{(const void*)f2209, "roadview.js:741 low9"},
{(const void*)f2233, "roadview.js:171 dry6"}, {(const void*)w2233, "roadview.js:171 dry6"},
{(const void*)f2334, "roadview.js:783 at14"},
{(const void*)f2437, "nevadaview.js:308 h4"},
{(const void*)w2496, "nevadaland.js:118 function"},
{(const void*)f2602, "africahouses.js:31 l"},
{(const void*)f2661, "africaview.js:149 trail"}, {(const void*)w2661, "africaview.js:149 trail"},
{(const void*)w2698, "africamarket.js:91 function"},
{(const void*)f2944, "floridaplaces.js:48 sloughs"},
{(const void*)f3053, "mooncity.js:42 y"},
{(const void*)w3089, "mooncity.js:97 function"},
{(const void*)f3221, "mooncity.js:234 add10"},
{(const void*)w3426, "japantokyo.js:51 function"},
{(const void*)w3470, "japantokyo.js:138 function"},
{(const void*)w3471, "japantokyo.js:139 function"},
{(const void*)f3596, "japansights.js:75 commuter"},
{(const void*)f3629, "japanroad.js:23 trails"},
{(const void*)f3664, "coarse.js:42 r"},
{(const void*)f3698, "gallery.js:15 ro"}, {(const void*)w3698, "gallery.js:15 ro"},
{(const void*)f3712, "portal.js:29 mouths"},
{(const void*)f3725, "portal.js:53 p0"},
{(const void*)f3730, "borewall.js:5 build4"},
{(const void*)f3733, "borewall.js:7 wall4"},
{(const void*)f3795, "bridges.js:47 pt"},
{(const void*)f3810, "fans.js:35 P14"},
{(const void*)f3878, "mend.js:19 side7"},
{(const void*)w3881, "mend.js:19 function"},
{(const void*)w4135, "storypeople.js:21 kiosk"},
{(const void*)f4144, "storypeople.js:36 Y"},
{(const void*)f4231, "lines.js:6 relit"},
{(const void*)w4387, "solid.js:23 rear"},
{(const void*)w4424, "solid.js:60 function"},
{(const void*)f4683, "sides.js:9 sides2"},
{(const void*)f4822, "builder.js:72 answer3"}, {(const void*)w4822, "builder.js:72 answer3"},
{(const void*)w4892, "builder.js:47 step"},
{(const void*)w5067, "career.js:533 function"},
{(const void*)f5075, "career.js:658 u"},
{(const void*)f5146, "career.js:853 story"},
{(const void*)w5149, "career.js:857 function"},
{(const void*)f5167, "career.js:897 swap3"}, {(const void*)w5167, "career.js:897 swap3"},
{(const void*)f5283, "shoprudy.js:43 frame3"},
{(const void*)f5295, "shoprudy.js:56 planks"}, {(const void*)w5295, "shoprudy.js:56 planks"},
{(const void*)w5327, "shopunder.js:19 function"},
{(const void*)w5365, "shopollie.js:58 function"},
{(const void*)w5414, "shopollie.js:132 function"},
{(const void*)w5591, "shopshed.js:143 at"},
{(const void*)w5655, "shopshed.js:233 function"},
{(const void*)w5671, "shopshed.js:251 at"},
{(const void*)w5728, "shopshed.js:296 function"},
{(const void*)w5729, "shopshed.js:296 fx"},
{(const void*)w5866, "shoplife.js:73 function"},
{(const void*)f5874, "shopvoice.js:76 talk2"},
{(const void*)w5971, "shopfilm.js:51 function"},
{(const void*)f6022, "main.js:80 rebuild"},
{(const void*)w6144, "draw.js:46 function"},
{(const void*)f6233, "draw.js:248 k"}, {(const void*)w6233, "draw.js:248 k"},
{(const void*)w6308, "dials2.js:137 max"},
{(const void*)w6311, "dials2.js:145 function"},
{(const void*)w6347, "dials2.js:235 back"},
{(const void*)w6363, "dials2.js:281 back"},
{(const void*)w6437, "swaps.js:8 bodyOf"},
{(const void*)w6496, "dials.js:111 zone"},
{(const void*)w6539, "dials.js:162 live"},
{(const void*)w6724, "dials.js:523 function"},
{(const void*)w6775, "clocks.js:38 icon"},
{(const void*)w7035, "flow.js:20 constructor"},
{(const void*)w7070, "mould.js:7 colourOf"},
{(const void*)w7244, "germanydom.js:42 promenade"},
{(const void*)f7312, "alpsview.js:60 soil"},
{(const void*)f7313, "alpsview.js:60 crest2"},
{(const void*)w7315, "alpsview.js:61 function"},
{(const void*)w7360, "alpsview.js:133 bees"},
{(const void*)w7366, "alpsview.js:140 alphorn"},
{(const void*)w7547, "germanyland.js:139 function"},
{(const void*)w7551, "germanyland.js:160 gate"},
{(const void*)f7639, "germanylittles.js:91 pt"},
{(const void*)w7659, "germanylittles.js:122 bordertower"},
{(const void*)w7669, "europe.js:24 scots"},
{(const void*)w7699, "roadfine.js:26 glazed"},
{(const void*)w7750, "roadhorn.js:57 function"},
{(const void*)w7759, "roadhorn.js:69 function"},
{(const void*)f7968, "roadround.js:30 near13"},
{(const void*)w8255, "roadside.js:77 open"},
{(const void*)w8321, "stationroom.js:26 function"},
{(const void*)w8383, "roadstop.js:135 function"},
{(const void*)w8389, "roadstop.js:160 function"},
{(const void*)w8396, "roadstop.js:180 rear"},
{(const void*)g8487, "stationplays.js:75 function"}, {(const void*)w8487, "stationplays.js:75 function"},
{(const void*)g8491, "stationplays.js:79 function"}, {(const void*)w8491, "stationplays.js:79 function"},
{(const void*)w8630, "stationlife.js:105 x"},
{(const void*)w8743, "stationlife.js:241 dark"},
{(const void*)w9071, "shopthings.js:1 pizza"},
{(const void*)w9211, "cloudpaint.js:94 calm"},
{(const void*)w9231, "cloudpaint.js:157 fog"},
{(const void*)w9252, "leaf.js:5 size"},
{(const void*)w9261, "clouds.js:87 function"},
{(const void*)w9340, "wild.js:24 awning"},
{(const void*)w9634, "shopwrecks.js:110 function"},
{(const void*)w9663, "roaddust.js:47 function"},
{(const void*)w9700, "light.js:47 function"},
{(const void*)w9750, "roadview.js:86 tan"},
{(const void*)w9768, "roadview.js:114 spiky"},
{(const void*)w9920, "alpsland.js:5 lago"},
{(const void*)w9956, "alpsland.js:39 has"},
{(const void*)w10050, "alpslittles.js:85 skirack"},
{(const void*)w10122, "nevadaview.js:41 paloverde"},
{(const void*)w10200, "nevadaview.js:270 roadrunner"},
{(const void*)w10225, "nevadaview.js:295 function"},
{(const void*)w10231, "nevadaview.js:311 plot"},
{(const void*)w10237, "nevadaview.js:340 room"},
{(const void*)w10255, "nevadaland.js:9 function"},
{(const void*)w10414, "nevadasights.js:49 function"},
{(const void*)w10564, "nevadalittles.js:63 function"},
{(const void*)w10598, "nevadalittles.js:106 boattrailer"},
{(const void*)w10668, "nevadalittles.js:190 blowntire"},
{(const void*)w10673, "nevadacity.js:7 function"},
{(const void*)w10691, "nevadacity.js:51 function"},
{(const void*)w10710, "nevadacity.js:82 oldtower"},
{(const void*)w10732, "nevadacity.js:146 LIGHTS"},
{(const void*)w10759, "africaplants.js:8 far3"},
{(const void*)f10778, "africaplants.js:23 h4"},
{(const void*)w10881, "africalittles.js:54 crocs"},
{(const void*)w10901, "africalittles.js:68 each"},
{(const void*)w10904, "africalittles.js:71 tyreman"},
{(const void*)w10991, "africaview.js:57 function"},
{(const void*)w11148, "asiaview.js:20 neonText2"},
{(const void*)w11170, "asiaview.js:51 reed2"},
{(const void*)f11283, "asiaview.js:363 top2"},
{(const void*)w11291, "asiaview.js:409 function"},
{(const void*)w11302, "asiaview.js:427 B3"},
{(const void*)w11323, "asiaplaces.js:84 silk"},
{(const void*)w11472, "africaplaces.js:152 kasbah"},
{(const void*)w11498, "africaplaces.js:182 function"},
{(const void*)w11525, "africaplaces.js:215 function"},
{(const void*)w11544, "africa.js:8 function"},
{(const void*)w11604, "africa.js:169 dry"},
{(const void*)w11651, "asiabazaar.js:52 back"},
{(const void*)w11681, "asia.js:5 day12"},
{(const void*)w11734, "floridaview.js:13 function"},
{(const void*)w11751, "floridaview.js:31 royal"},
{(const void*)w11858, "floridaview.js:243 bonfire"},
{(const void*)w11896, "floridaview.js:283 pickers"},
{(const void*)w12175, "florida.js:76 function"},
{(const void*)w12182, "florida.js:88 species"},
{(const void*)w12206, "moonlock.js:19 spot2"},
{(const void*)w12377, "moontown.js:107 yoga"},
{(const void*)w12430, "mooncity.js:92 lookOf5"},
{(const void*)w12444, "mooncity.js:127 a"},
{(const void*)w12557, "moonstation.js:16 vine"},
{(const void*)f12577, "moonstation.js:72 mat5"}, {(const void*)w12577, "moonstation.js:72 mat5"},
{(const void*)w12592, "dreamview.js:10 turn2"},
{(const void*)w12665, "dream.js:11 upTo"},
{(const void*)w12685, "japankit.js:15 nanohana"},
{(const void*)w12705, "japankit.js:42 eve3"},
{(const void*)w12717, "japankit.js:61 roof2"},
{(const void*)w12805, "japantokyo.js:156 function"},
{(const void*)w12866, "japanplaces.js:37 factoryhall"},
{(const void*)w12921, "japanplaces.js:93 boat3"},
{(const void*)w12963, "japanlittles.js:53 mirror"},
{(const void*)w13009, "japanlittles.js:95 streetsign"},
{(const void*)w13038, "japanlittles.js:126 greensign"},
{(const void*)w13041, "japanlittles.js:128 sospost"},
{(const void*)f13075, "japancars.js:35 mat5"},
{(const void*)w13129, "japan.js:80 species"},
{(const void*)w13179, "stamps.js:34 pick"},
{(const void*)w13197, "stamps.js:76 function"},
{(const void*)w13224, "rails.js:19 function"},
{(const void*)w13305, "sites.js:43 pickup"},
{(const void*)w13324, "sites.js:69 function"},
{(const void*)w13341, "sites.js:94 crop"},
{(const void*)w13424, "sites.js:228 function"},
{(const void*)w13426, "sites.js:229 function"},
{(const void*)f13464, "stop.js:12 up6"}, {(const void*)w13464, "stop.js:12 up6"},
{(const void*)w13482, "close.js:13 shade"},
{(const void*)w13514, "moon.js:17 linesOf"},
{(const void*)w13558, "moon.js:67 field"},
{(const void*)f13592, "moon.js:92 wr"},
{(const void*)f13606, "moon.js:111 at14"}, {(const void*)w13606, "moon.js:111 at14"},
{(const void*)w13612, "moon.js:112 function"},
{(const void*)f13636, "moon.js:130 add10"},
{(const void*)w13696, "moon.js:158 function"},
{(const void*)w13748, "moon.js:196 function"},
{(const void*)w13839, "meet.js:1 TREE"},
{(const void*)w13878, "loose.js:28 travel"},
{(const void*)w13915, "skyline.js:5 japan"},
{(const void*)w13924, "skyline.js:10 function"},
{(const void*)w13930, "scene.js:8 levelAt"},
{(const void*)w13935, "scene.js:24 quad"},
{(const void*)w14058, "scene.js:142 function"},
{(const void*)w14088, "scene.js:176 fence"},
{(const void*)w14227, "sky.js:9 constructor"},
{(const void*)w14238, "sky.js:42 show"},
{(const void*)w14341, "traffic.js:91 back"},
{(const void*)w14367, "traffic.js:141 face"},
{(const void*)w14417, "traffic.js:249 back"},
{(const void*)w14431, "traffic.js:267 first"},
{(const void*)w14513, "traffic.js:409 first"},
{(const void*)w14730, "eight.js:286 draw"},
{(const void*)w14741, "eight.js:406 front"},
{(const void*)f14756, "eight.js:577 knob2"},
{(const void*)f14762, "eight.js:631 tube7"},
{(const void*)w14773, "young.js:6 list2"},
{(const void*)w14802, "young.js:32 function"},
{(const void*)w14837, "young.js:373 draw"},
{(const void*)w14846, "young.js:459 function"},
{(const void*)w14847, "young.js:475 bonnet"},
{(const void*)w15035, "tells.js:5 pump"},
{(const void*)w15068, "cars3.js:214 draw"},
{(const void*)w15167, "hoods.js:5 N5"},
{(const void*)w15406, "moonview.js:17 wagon"},
{(const void*)w15413, "moonview.js:44 constructor"},
{(const void*)w15477, "sunmap.js:23 function"},
{(const void*)f15539, "rear.js:39 wall4"},
{(const void*)w15554, "view.js:7 constructor"},
{(const void*)w15569, "view.js:22 shine"},
{(const void*)f15617, "view.js:90 all6"},
{(const void*)w15662, "room.js:28 f"},
{(const void*)w15702, "young.js:15 door"},
{(const void*)w15708, "young.js:47 door"},
{(const void*)w15750, "icons.js:16 door"},
{(const void*)w15879, "scene.js:87 function"},
{(const void*)w15885, "scene.js:89 function"},
{(const void*)w15930, "scene.js:201 fx"},
{(const void*)f16037, "scene.js:612 X"},
{(const void*)f16091, "crash.js:95 sh3"},
{(const void*)w16094, "crash.js:104 function"},
{(const void*)w16130, "ride.js:48 function"},
{(const void*)f16174, "strip.js:57 gate3"},
{(const void*)w16482, "surroundlife.js:80 function"},
{(const void*)w16488, "surroundlife.js:87 function"},
{(const void*)w16495, "surroundlife.js:94 function"},
{(const void*)w16496, "surroundlife.js:95 function"},
{(const void*)w16591, "surroundlife.js:197 big2"},
{(const void*)w16711, "surround.js:110 function"},
{(const void*)w16786, "surround.js:181 sense"},
{(const void*)w16788, "surround.js:186 at"},
{(const void*)g16946, "station.js:182 sound"}, {(const void*)w16946, "station.js:182 sound"},
{(const void*)w17098, "announcer.js:113 function"},
{(const void*)w17152, "stage.js:114 screen"},
{(const void*)f17169, "stage.js:143 mouth2"},
{(const void*)w17274, "venue.js:147 function"},
{(const void*)w17316, "roaddock.js:21 pass"},
{(const void*)w17339, "roadaid.js:56 clear"},
{(const void*)w17412, "tour.js:131 function"},
{(const void*)w17675, "story.js:271 log"},
{(const void*)w17689, "story.js:291 then"},
{(const void*)w17717, "story.js:339 with"},
{(const void*)w17812, "story.js:509 function"},
{(const void*)w17885, "career.js:207 roadable"},
{(const void*)w17954, "career.js:320 spell2"},
{(const void*)w17959, "career.js:340 fuelPrice"},
{(const void*)w18061, "career.js:500 text"},
{(const void*)w18086, "career.js:545 free2"},
{(const void*)w18142, "career.js:591 broke"},
{(const void*)w18262, "career.js:956 base9"},
{(const void*)w18339, "career.js:1016 function"},
{(const void*)w18491, "shoprudy.js:6 function"},
{(const void*)w18585, "shopmarta.js:45 function"},
{(const void*)w18649, "shopunder.js:10 wood3"},
{(const void*)w18651, "shopunder.js:23 soles"},
{(const void*)w18684, "shopollie.js:81 function"},
{(const void*)w18702, "shopollie.js:102 function"},
{(const void*)w18824, "shophome.js:1 homeOf"},
{(const void*)w18945, "shophome.js:90 function"},
{(const void*)w18996, "shophome.js:135 function"},
{(const void*)w19015, "shophome.js:141 function"},
{(const void*)w19028, "shophome.js:146 function"},
{(const void*)w19086, "shopshed.js:85 function"},
{(const void*)w19177, "shopacts.js:169 half4"},
{(const void*)w19285, "shoplife.js:44 function"},
{(const void*)f19299, "shoplife.js:48 up6"},
{(const void*)w19359, "shopsound.js:18 function"},
{(const void*)w19378, "shopsound.js:33 function"},
{(const void*)w19488, "shop.js:102 make6"},
{(const void*)w19570, "shopdeal.js:42 function"},
{(const void*)w19601, "shopdeal.js:104 round"},
{(const void*)w19637, "shopbig.js:66 won"},
{(const void*)w19672, "firstplaces.js:7 rng7"},
{(const void*)w19866, "firstevening.js:178 function"},
{(const void*)w20032, "weekcard.js:66 live"},
{(const void*)w20060, "weekcard.js:97 heardrival"},
{(const void*)w20075, "weekcard.js:110 cash"},
{(const void*)w20161, "weekcard.js:165 live"},
{(const void*)w20174, "weekcard.js:175 function"},
{(const void*)w20182, "weekcard.js:179 live"},
{(const void*)w20259, "storyart.js:38 drops"},
{(const void*)w20358, "storyart.js:110 rail"},
{(const void*)w20500, "storyart.js:185 live"},
{(const void*)w20501, "storyart.js:185 function"},
{(const void*)w20512, "storyart.js:188 over"},
{(const void*)w20526, "storyart.js:194 function"},
{(const void*)w20566, "storyart.js:207 live"},
{(const void*)w20595, "storyart.js:216 live"},
{(const void*)w20688, "storyview.js:66 back"},
{(const void*)w20783, "careerview.js:162 function"},
{(const void*)w20819, "careerview.js:197 function"},
{(const void*)w21000, "main.js:253 function"},
{(const void*)w21048, "main.js:287 walks"},
{(const void*)f21101, "main.js:325 dn"},
{(const void*)w21236, "main.js:450 away2"},
{(const void*)w21246, "main.js:464 function"},
{(const void*)w21266, "main.js:478 hear"},
{(const void*)w21268, "main.js:478 anim"},
{(const void*)w21332, "main.js:502 function"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
