#include "game.hpp"
// skyAt2 11720
Value f188(double u_8876, double w_8835, Value f3_8813, Value L3_8808, double el2_8839, Value mixc17_8807, Value here3_8817) { Globals& G = *now_; 
double x_8877 = (((u_8876 - 0.5) * w_8835) / num(f3_8813)); Value q2_8878 = (truthy(get(L3_8808, NM(336), SITE(1573))) ? ({ const Value t2331 = L3_8808; ({ const Value t2332[] = {Value(x_8877), Value(el2_8839)}; invoke(t2331, NM(336), SITE(1571), t2332, uint32_t(2)); }); }) : ({ const Value t2333 = L3_8808; ({ const Value t2334[] = {Value(u_8876)}; invoke(t2333, NM(363), SITE(1572), t2334, uint32_t(1)); }); }));
return ({ const Value t2335[] = {q2_8878, ({ const Value t2336[] = {get(L3_8808, NM(289), SITE(1574)), get(L3_8808, NM(13), SITE(1575)), Value(0.4)}; call(mixc17_8807, undefined, t2336, uint32_t(3)); }), Value((0.75 * num(({ const Value t2337[] = {get(here3_8817, NM(201), SITE(1576)), Value(0.35), Value(0.95)}; call(G.ease_227, undefined, t2337, uint32_t(3)); }))))}; call(mixc17_8807, undefined, t2335, uint32_t(3)); });
}
// function 19846
Value w395(const Call& c) { (void)c;   Box* REG_9856 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10302 = c[0]; 
return f374(q2_10302, TX(210), REG_9856);
}
// laneEnds 20302
Value f425(Value a2_10384, Value b_10385, Box* find2_9893, Box* here3_9892, Box* journeys9_9863, Box* JOURNEYS_9857, Box* seed2_9853, Box* N8_9871, Box* chapters_9865, Box* build9_9889, Box* land2_9855, Box* REG_9856) { 
Value out10_10386 = Value(array());
Box* c2_10387 = box(f417(a2_10384, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889));
{ double n3_10388 = 0.0;
for (; truthy(({ const bool t5421 = (n3_10388 < 9.0); !t5421 ? Value(t5421) : c2_10387->v; })); (n3_10388 = (n3_10388 + 1.0))) {
{
Value l_10389 = ({ const Value t5423 = c2_10387->v; Value t5422 = get(t5423, NM(521), SITE(3498)); if (!truthy(t5422)) { t5422 = ({ const Value t5424 = Value(function(w426, "", 0, {Value(reinterpret_cast<uint64_t>(c2_10387), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(land2_9855), 0), Value(reinterpret_cast<uint64_t>(REG_9856), 0)}, 2)); call(t5424, undefined, nullptr, uint32_t(0)); }); set(t5423, NM(521), t5422, SITE(3499)); } t5422; });
for (Walk t5425(l_10389); t5425.next();) { Value q2_10399 = t5425.now();
if ((less(get(q2_10399, NM(77), SITE(3500)), a2_10384, 3) && less(get(q2_10399, NM(77), SITE(3501)), b_10385, 2))) {
(void)({ const Value t5426 = out10_10386; ({ const Value t5427[] = {q2_10399}; invoke(t5426, NM(2), SITE(3502), t5427, uint32_t(1)); }); });
}
}
if (less(get(c2_10387->v, NM(75), SITE(3503)), b_10385, 3)) {
break;
}
(void)(c2_10387->v = f417(add(get(c2_10387->v, NM(75), SITE(3504)), Value(1.0)), here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889));
}
} }
return out10_10386;
}
Value w425(const Call& c) { (void)c; Box* find2_9893 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9892 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9871 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9865 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9889 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_9855 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_9856 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f425(c[0], c[1], find2_9893, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889, land2_9855, REG_9856)); }
// function 26356
Value w554(const Call& c) { (void)c;   const bool big3_11387 = truthy(c.fn->held_()[0]); const Value l_11435 = c.fn->held_()[1]; const double w_11381 = num(c.fn->held_()[2]); const Value line8_11384 = c.fn->held_()[3]; const Value c2_11374 = c.fn->held_()[4]; const Value cols2_11436 = c.fn->held_()[5];   
if (big3_11387) {
{
(void)f552(({ const Value t7782 = l_11435; ({ const Value t7783[] = {Value(function(w555, "", 1, {}, 2))}; invoke(t7782, NM(52), SITE(5372), t7783, uint32_t(1)); }); }), (1.3 * w_11381), 0.0, c2_11374);
(void)({ const Value t7784 = line8_11384; set(c2_11374, NM(25), t7784, SITE(5373)); t7784; });
(void)({ const Value t7785 = c2_11374; invoke(t7785, NM(176), SITE(5374), nullptr, uint32_t(0)); });
}
}
for (Walk t7786(cols2_11436); t7786.next();) { Value q2_11451 = t7786.now();
{
(void)f552(({ const Value t7787 = l_11435; ({ const Value t7788[] = {Value(function(w556, "", 1, {q2_11451}, 2))}; invoke(t7787, NM(52), SITE(5375), t7788, uint32_t(1)); }); }), 0.0, (1.1 * w_11381), c2_11374);
(void)({ const Value t7789 = q2_11451; set(c2_11374, NM(25), t7789, SITE(5376)); t7789; });
(void)({ const Value t7790 = c2_11374; invoke(t7790, NM(176), SITE(5377), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// arm3 26432
Value f566(Value q2_11481, Value far7_11482, Value S37_11394, Value P15_11386, Value bone2_11404, Value o_11378, Value skin3_11398, Value sleeve2_11415, Value tp_11397, bool big3_11387, Value tint4_11383, double M7_11380, Value disc_11407, Box* few_11400, Value got_11401, Value c2_11374, Value line8_11384, double w_11381) { Globals& G = *now_; 
Value a2_11483 = listed({Value(({ Value t7861 = element(S37_11394, 0.0); (num(t7861) - (truthy(far7_11482) ? 0.03 : 0.0)); })), element(S37_11394, 1.0)}); const Value t7865 = listOf(({ const Value t7862[] = {a2_11483, q2_11481, Value(0.28), Value(0.27), Value((truthy(get(P15_11386, NM(562), SITE(5419))) ? 1.0 : ((2.0 * num(({ const Value t7863[] = {Value(({ Value t7864 = element(q2_11481, 1.0); (num(t7864) - num(element(S37_11394, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease2_1014, undefined, t7863, uint32_t(3)); }))) - 1.0)))}; call(G.joint_1020, undefined, t7862, uint32_t(5)); })); Value e_11484 = element(t7865, 0.0); Value b_11485 = element(t7865, 1.0);
(void)({ Value t7866 = listed({a2_11483, e_11484, b_11485}); f558(t7866, Value(0.075), (truthy(get(o_11378, NM(95), SITE(5420))) ? skin3_11398 : sleeve2_11415), few_11400, got_11401, c2_11374, big3_11387, line8_11384, w_11381); });
if (truthy(get(o_11378, NM(95), SITE(5421)))) {
(void)f558(listed({a2_11483, ({ const Value t7867[] = {a2_11483, e_11484, Value(0.55)}; call(G.mid2_1016, undefined, t7867, uint32_t(3)); })}), Value(0.095), tp_11397, few_11400, got_11401, c2_11374, big3_11387, line8_11384, w_11381);
}
if (truthy(({ const Value t7872 = ({ const Value t7871 = ({ Value t7869; t7869 = ({ const Value t7870 = get(o_11378, NM(671), SITE(5422)); if (t7870.none()) goto L7868; get(t7870, NM(607), SITE(5423)); }); L7868: t7869; }); !truthy(t7871) ? t7871 : Value(!truthy(far7_11482)); }); !truthy(t7872) ? t7872 : Value(big3_11387); }))) {
(void)({ Value t7874 = listed({a2_11483, e_11484, b_11485}); f560(t7874, 0.026, ({ const Value t7873[] = {get(get(o_11378, NM(671), SITE(5424)), NM(607), SITE(5425))}; call(tint4_11383, undefined, t7873, uint32_t(1)); }), c2_11374, w_11381); });
}
if (((((M7_11380 > G.NEAR2_1022) && !truthy(get(o_11378, NM(671), SITE(5426)))) && !truthy(get(o_11378, NM(95), SITE(5427)))) && !truthy(get(o_11378, NM(291), SITE(5428))))) {
(void)f560(listed({listed({Value((num(({ const Value t7875[] = {element(e_11484, 0.0), element(b_11485, 0.0), Value(0.86)}; call(G.mix4_1013, undefined, t7875, uint32_t(3)); })) - 0.001)), ({ const Value t7876[] = {element(e_11484, 1.0), element(b_11485, 1.0), Value(0.86)}; call(G.mix4_1013, undefined, t7876, uint32_t(3)); })}), listed({({ const Value t7877[] = {element(e_11484, 0.0), element(b_11485, 0.0), Value(0.9)}; call(G.mix4_1013, undefined, t7877, uint32_t(3)); }), ({ const Value t7878[] = {element(e_11484, 1.0), element(b_11485, 1.0), Value(0.9)}; call(G.mix4_1013, undefined, t7878, uint32_t(3)); })})}), 0.082, tp_11397, c2_11374, w_11381);
}
if (!truthy(get(P15_11386, NM(689), SITE(5429)))) {
(void)({ Value t7881 = element(b_11485, 0.0); Value t7882 = element(b_11485, 1.0); double t7883 = (truthy(get(o_11378, NM(671), SITE(5430))) ? 0.042 : 0.036); f564(t7881, t7882, Value(t7883), (truthy(get(o_11378, NM(671), SITE(5435))) ? ({ const Value t7879[] = {get(get(o_11378, NM(671), SITE(5431)), NM(690), SITE(5432))}; call(tint4_11383, undefined, t7879, uint32_t(1)); }) : (truthy(get(o_11378, NM(690), SITE(5434))) ? ({ const Value t7880[] = {get(o_11378, NM(690), SITE(5433))}; call(tint4_11383, undefined, t7880, uint32_t(1)); }) : skin3_11398)), Value(false), few_11400, got_11401, c2_11374, big3_11387, line8_11384, w_11381); });
}
if (truthy(({ const Value t7885 = ({ const Value t7884 = get(o_11378, NM(691), SITE(5436)); !truthy(t7884) ? t7884 : Value(!truthy(far7_11482)); }); !truthy(t7885) ? t7885 : Value((M7_11380 > 40.0)); }))) {
{
Value q3_11486 = ({ const Value t7886[] = {a2_11483, e_11484, Value(0.42)}; call(G.mid2_1016, undefined, t7886, uint32_t(3)); });
(void)({ Value t7888 = element(q3_11486, 0.0); Value t7889 = element(q3_11486, 1.0); f564(t7888, t7889, Value(0.044), ({ const Value t7887[] = {TX(363)}; call(tint4_11383, undefined, t7887, uint32_t(1)); }), undefined, few_11400, got_11401, c2_11374, big3_11387, line8_11384, w_11381); });
(void)({ Value t7891 = element(q3_11486, 0.0); Value t7892 = element(q3_11486, 1.0); f564(t7891, t7892, Value(0.029), ({ const Value t7890[] = {get(o_11378, NM(691), SITE(5437))}; call(tint4_11383, undefined, t7890, uint32_t(1)); }), Value(false), few_11400, got_11401, c2_11374, big3_11387, line8_11384, w_11381); });
}
}
return b_11485;
}
// function 26524
Value w573(const Call& c) { (void)c;   const Value kit5_11408 = c.fn->held_()[0]; const Value o_11378 = c.fn->held_()[1]; const Value R4_11413 = c.fn->held_()[2]; const Value L3_11414 = c.fn->held_()[3];   
return f578(kit5_11408, get(o_11378, NM(57), SITE(5444)), R4_11413, false, L3_11414);
}
// flowers 27004
Value w630(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value disc_11546 = c.fn->held_()[3]; const Value line8_11543 = c.fn->held_()[4]; const Value c2_11539 = c.fn->held_()[5]; const Value w_11540 = c.fn->held_()[6];   
(void)({ Value t8422 = listed({listed({x_11550, Value((num(y_11551) - 0.12))}), listed({add(x_11550, Value(0.04)), add(y_11551, Value(0.12))})}); f580(t8422, 0.03, ({ const Value t8421[] = {TX(429)}; call(tint4_11542, undefined, t8421, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
for (Walk t8423(listed({listed({Value(0.0), Value(0.16), TX(430)}), listed({Value(0.07), Value(0.2), TX(431)}), listed({Value(0.12), Value(0.13), TX(430)}), listed({Value(0.05), Value(0.12), TX(432)})})); t8423.next();) { const Value t8424 = listOf(t8423.now()); Value a2_11596 = element(t8424, 0.0); Value b_11597 = element(t8424, 1.0); Value q2_11598 = element(t8424, 2.0);
(void)({ const Value t8425[] = {add(x_11550, a2_11596), add(y_11551, b_11597), Value(0.05), ({ const Value t8426[] = {q2_11598}; call(tint4_11542, undefined, t8426, uint32_t(1)); }), Value(false)}; call(disc_11546, undefined, t8425, uint32_t(5)); });
}
return undefined;
}
// skis 27157
Value w670(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value it_11552 = c.fn->held_()[2]; const Value tint4_11542 = c.fn->held_()[3]; const Value line8_11543 = c.fn->held_()[4]; const Value c2_11539 = c.fn->held_()[5]; const Value w_11540 = c.fn->held_()[6];   
for (Walk t8624(listed({Value(0.0), Value(0.075)})); t8624.next();) { Value q2_11610 = t8624.now();
(void)({ Value t8626 = listed({listed({Value((num(x_11550) - 0.74)), add(add(y_11551, Value(0.02)), q2_11610)}), listed({add(x_11550, Value(0.8)), add(add(y_11551, Value(0.1)), q2_11610)}), listed({add(x_11550, Value(0.9)), add(add(y_11551, Value(0.16)), q2_11610)})}); f580(t8626, 0.035, (truthy(q2_11610) ? it_11552 : ({ const Value t8625[] = {TX(475)}; call(tint4_11542, undefined, t8625, uint32_t(1)); })), line8_11543, c2_11539, w_11540); });
}
(void)({ Value t8628 = listed({listed({Value((num(x_11550) - 0.5)), Value((num(y_11551) - 0.02))}), listed({add(x_11550, Value(0.66)), add(y_11551, Value(0.02))})}); f580(t8628, 0.016, ({ const Value t8627[] = {TX(476)}; call(tint4_11542, undefined, t8627, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
return undefined;
}
// wing3 28716
Value f724(bool far7_12099, double L3_12056, double rise_12059, Value S110_12062, Value a2_12025, Value flare_12029, Value ph1_12060, Value ph2_12061, Value w_12009, Value b_12026, Value F6_12064, Value q2_11997, Value S210_12063, Value c2_11991, bool near13_12005, Value back5_12018, bool fine_12004, Value tipc_12019, double lw_12007, Value al_12047, Value line8_12008, Value o_11996) { Globals& G = *now_; 
double e_12100 = (far7_12099 ? (-0.46) : 0.36); double l1_12101 = (L3_12056 * 0.45); double l2_12102 = ((L3_12056 * 0.55) * rise_12059); Value W9_12103 = listed({Value(({ Value t10738 = ({ Value t10737 = element(S110_12062, 0.0); add(t10737, Value((num(({ const Value t10736[] = {Value((-0.08)), Value(0.02), Value(1.0)}; call(G.mix3_225, undefined, t10736, uint32_t(3)); })) * num(a2_12025)))); }); (num(t10738) - ((num(flare_12029) * 0.1) * L3_12056)); })), ({ Value t10742 = element(S110_12062, 1.0); add(t10742, Value((l1_12101 * num(({ Value t10741 = ({ const Value t10739[] = {ph1_12060}; call(G.sin3_1026, undefined, t10739, uint32_t(1)); }); add(t10741, Value((num(({ const Value t10740[] = {ph1_12060}; call(G.cos3_1027, undefined, t10740, uint32_t(1)); })) * e_12100))); }))))); })}); Value P1_12104 = listed({Value(({ Value t10743 = element(W9_12103, 0.0); (num(t10743) - (l2_12102 * ((0.42 + (0.3 * (1.0 - rise_12059))) - (num(flare_12029) * 0.1)))); })), ({ Value t10747 = element(W9_12103, 1.0); add(t10747, Value((l2_12102 * num(({ Value t10746 = ({ const Value t10744[] = {ph2_12061}; call(G.sin3_1026, undefined, t10744, uint32_t(1)); }); add(t10746, Value((num(({ const Value t10745[] = {ph2_12061}; call(G.cos3_1027, undefined, t10745, uint32_t(1)); })) * e_12100))); }))))); })});
Value G17_12105 = listed({({ const Value t10748[] = {element(S110_12062, 0.0), element(W9_12103, 0.0), w_12009}; call(G.mix3_225, undefined, t10748, uint32_t(3)); }), ({ const Value t10749[] = {Value(({ Value t10750 = element(S110_12062, 1.0); (num(t10750) - (num(b_12026) * 0.2)); })), element(W9_12103, 1.0), w_12009}; call(G.mix3_225, undefined, t10749, uint32_t(3)); })}); Value E2_12106 = listed({({ const Value t10751[] = {element(F6_12064, 0.0), element(P1_12104, 0.0), w_12009}; call(G.mix3_225, undefined, t10751, uint32_t(3)); }), ({ const Value t10752[] = {element(F6_12064, 1.0), element(P1_12104, 1.0), w_12009}; call(G.mix3_225, undefined, t10752, uint32_t(3)); })}); Value ch2_12107 = get(q2_11997, NM(854), SITE(7086)); Value t1_12108 = listed({({ const Value t10753[] = {element(S210_12063, 0.0), Value(({ Value t10754 = element(W9_12103, 0.0); (num(t10754) - (num(ch2_12107) * 0.95)); })), w_12009}; call(G.mix3_225, undefined, t10753, uint32_t(3)); }), ({ const Value t10755[] = {element(S210_12063, 1.0), Value(({ Value t10756 = element(W9_12103, 1.0); (num(t10756) - ((l1_12101 * 0.02) * num(w_12009))); })), w_12009}; call(G.mix3_225, undefined, t10755, uint32_t(3)); })}); Value t2_12109 = listed({({ const Value t10757[] = {element(F6_12064, 0.0), ({ const Value t10758[] = {Value(({ Value t10759 = element(W9_12103, 0.0); (num(t10759) - (num(ch2_12107) * 0.75)); })), Value(({ Value t10760 = element(P1_12104, 0.0); (num(t10760) - (num(ch2_12107) * 0.25)); })), Value(0.55)}; call(G.mix3_225, undefined, t10758, uint32_t(3)); }), w_12009}; call(G.mix3_225, undefined, t10757, uint32_t(3)); }), ({ const Value t10761[] = {add(element(F6_12064, 1.0), Value(0.01)), ({ const Value t10762[] = {element(W9_12103, 1.0), element(P1_12104, 1.0), Value(0.55)}; call(G.mix3_225, undefined, t10762, uint32_t(3)); }), w_12009}; call(G.mix3_225, undefined, t10761, uint32_t(3)); })}); Value root_12110 = listed({Value(({ Value t10763 = element(S210_12063, 0.0); (num(t10763) - ((num(ch2_12107) * 0.15) * num(w_12009))); })), element(S210_12063, 1.0)});
(void)({ const Value t10764 = c2_11991; invoke(t10764, NM(174), SITE(7087), nullptr, uint32_t(0)); });
(void)({ const Value t10765 = c2_11991; ({ Arr* t10766 = array(1); spread(t10766, S110_12062); const Value t10766r = invoke(t10765, NM(181), SITE(7088), t10766->a, uint32_t(t10766->n)); keep(t10766); t10766r; }); });
(void)({ const Value t10767[] = {c2_11991, ({ Value t10769 = ({ const Value t10768[] = {element(S110_12062, 0.0), element(G17_12105, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t10768, uint32_t(3)); }); add(t10769, Value((0.06 * num(a2_12025)))); }), ({ const Value t10770[] = {element(S110_12062, 1.0), element(G17_12105, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t10770, uint32_t(3)); }), G17_12105}; call(G.curveTo_1076, undefined, t10767, uint32_t(4)); });
(void)({ const Value t10771[] = {c2_11991, ({ Value t10773 = ({ const Value t10772[] = {element(G17_12105, 0.0), element(E2_12106, 0.0), Value(0.4)}; call(G.mix3_225, undefined, t10772, uint32_t(3)); }); add(t10773, Value(((num(ch2_12107) * 0.14) * num(w_12009)))); }), ({ const Value t10774[] = {element(G17_12105, 1.0), element(E2_12106, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t10774, uint32_t(3)); }), E2_12106}; call(G.curveTo_1076, undefined, t10771, uint32_t(4)); });
if (truthy(({ const Value t10775 = get(q2_11997, NM(855), SITE(7089)); !truthy(t10775) ? t10775 : Value(near13_12005); }))) {
{
Value d_12112 = listed({Value(({ Value t10776 = element(E2_12106, 0.0); (num(t10776) - num(element(G17_12105, 0.0))); })), Value(({ Value t10777 = element(E2_12106, 1.0); (num(t10777) - num(element(G17_12105, 1.0))); }))});
{ double i_12113 = 1.0;
for (; (i_12113 <= 4.0); (i_12113 = (i_12113 + 1.0))) {
{
double s2_12114 = (1.0 - (i_12113 * 0.16));
(void)({ const Value t10779 = c2_11991; ({ const Value t10780[] = {Value(({ double t10784 = ({ Value t10782 = element(E2_12106, 0.0); (num(t10782) - (({ double t10781 = (num(element(d_12112, 0.0)) * 0.2); (t10781 * i_12113); }) * 0.55)); }); (t10784 - ({ double t10783 = (num(ch2_12107) * 0.1); (t10783 * i_12113); })); })), Value(({ Value t10786 = element(E2_12106, 1.0); (num(t10786) - (({ double t10785 = (num(element(d_12112, 1.0)) * 0.2); (t10785 * i_12113); }) * 0.6)); }))}; invoke(t10779, NM(180), SITE(7090), t10780, uint32_t(2)); }); });
(void)({ const Value t10787 = c2_11991; ({ const Value t10788[] = {Value(({ Value t10791 = ({ Value t10789 = element(G17_12105, 0.0); add(t10789, Value((num(element(d_12112, 0.0)) * (s2_12114 + 0.1)))); }); (num(t10791) - ({ double t10790 = (num(ch2_12107) * 0.2); (t10790 * (i_12113 + 0.3)); })); })), ({ Value t10792 = element(G17_12105, 1.0); add(t10792, Value((num(element(d_12112, 1.0)) * (s2_12114 + 0.06)))); })}; invoke(t10787, NM(180), SITE(7091), t10788, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t10793[] = {c2_11991, Value(({ Value t10795 = ({ const Value t10794[] = {element(E2_12106, 0.0), element(t2_12109, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t10794, uint32_t(3)); }); (num(t10795) - (num(ch2_12107) * 0.1)); })), ({ const Value t10796[] = {element(E2_12106, 1.0), element(t2_12109, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t10796, uint32_t(3)); }), t2_12109}; call(G.curveTo_1076, undefined, t10793, uint32_t(4)); });
(void)({ const Value t10797[] = {c2_11991, Value(({ Value t10799 = ({ const Value t10798[] = {element(t2_12109, 0.0), element(t1_12108, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t10798, uint32_t(3)); }); (num(t10799) - (num(ch2_12107) * 0.12)); })), ({ const Value t10800[] = {element(t2_12109, 1.0), element(t1_12108, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t10800, uint32_t(3)); }), t1_12108}; call(G.curveTo_1076, undefined, t10797, uint32_t(4)); });
(void)({ const Value t10801[] = {c2_11991, Value(({ Value t10803 = ({ const Value t10802[] = {element(t1_12108, 0.0), element(root_12110, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t10802, uint32_t(3)); }); (num(t10803) - (num(ch2_12107) * 0.06)); })), ({ const Value t10804[] = {element(t1_12108, 1.0), element(root_12110, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t10804, uint32_t(3)); }), root_12110}; call(G.curveTo_1076, undefined, t10801, uint32_t(4)); });
(void)({ const Value t10805 = c2_11991; invoke(t10805, NM(179), SITE(7092), nullptr, uint32_t(0)); });
Value col_12111 = (far7_12099 ? ({ const Value t10806[] = {back5_12018, TX(601), Value(0.28)}; call(G.blend3_1040, undefined, t10806, uint32_t(3)); }) : back5_12018);
(void)f722(2.0, fine_12004, al_12047, c2_11991, line8_12008, lw_12007);
(void)({ const Value t10807 = col_12111; set(c2_11991, NM(25), t10807, SITE(7093)); t10807; });
(void)({ const Value t10808 = c2_11991; invoke(t10808, NM(176), SITE(7094), nullptr, uint32_t(0)); });
if (fine_12004) {
{
(void)({ const Value t10809 = c2_11991; invoke(t10809, NM(31), SITE(7095), nullptr, uint32_t(0)); });
(void)({ const Value t10810 = c2_11991; invoke(t10810, NM(305), SITE(7096), nullptr, uint32_t(0)); });
Value g_12115 = ({ const Value t10811 = c2_11991; ({ const Value t10812[] = {element(G17_12105, 0.0), element(G17_12105, 1.0), element(E2_12106, 0.0), element(E2_12106, 1.0)}; invoke(t10811, NM(280), SITE(7097), t10812, uint32_t(4)); }); });
(void)({ const Value t10813 = g_12115; ({ const Value t10814[] = {Value(0.0), ({ const Value t10815[] = {tipc_12019, col_12111, Value(1.0)}; call(G.blend3_1040, undefined, t10815, uint32_t(3)); })}; invoke(t10813, NM(43), SITE(7098), t10814, uint32_t(2)); }); });
(void)({ const Value t10816 = g_12115; ({ const Value t10817[] = {Value(0.35), col_12111}; invoke(t10816, NM(43), SITE(7099), t10817, uint32_t(2)); }); });
(void)({ const Value t10818 = g_12115; ({ const Value t10819[] = {Value(0.62), (far7_12099 ? ({ const Value t10820[] = {tipc_12019, TX(601), Value(0.2)}; call(G.blend3_1040, undefined, t10820, uint32_t(3)); }) : tipc_12019)}; invoke(t10818, NM(43), SITE(7100), t10819, uint32_t(2)); }); });
(void)({ const Value t10821 = g_12115; ({ const Value t10822[] = {Value(1.0), (far7_12099 ? ({ const Value t10823[] = {tipc_12019, TX(601), Value(0.2)}; call(G.blend3_1040, undefined, t10823, uint32_t(3)); }) : tipc_12019)}; invoke(t10821, NM(43), SITE(7101), t10822, uint32_t(2)); }); });
if (less(w_12009, Value(0.3), 1)) {
{
(void)({ const Value t10824 = c2_11991; invoke(t10824, NM(174), SITE(7102), nullptr, uint32_t(0)); });
(void)({ const Value t10825 = c2_11991; ({ Arr* t10826 = array(1); spread(t10826, G17_12105); const Value t10826r = invoke(t10825, NM(181), SITE(7103), t10826->a, uint32_t(t10826->n)); keep(t10826); t10826r; }); });
(void)({ const Value t10827 = c2_11991; ({ const Value t10828[] = {add(({ Value t10830 = element(E2_12106, 0.0); add(t10830, Value((({ Value t10829 = element(E2_12106, 0.0); (num(t10829) - num(element(G17_12105, 0.0))); }) * 0.3))); }), ch2_12107), ({ Value t10832 = element(E2_12106, 1.0); add(t10832, Value((({ Value t10831 = element(E2_12106, 1.0); (num(t10831) - num(element(G17_12105, 1.0))); }) * 0.3))); })}; invoke(t10827, NM(180), SITE(7104), t10828, uint32_t(2)); }); });
(void)({ const Value t10833 = c2_11991; ({ const Value t10834[] = {Value(({ Value t10835 = element(E2_12106, 0.0); (num(t10835) - (num(ch2_12107) * 1.5)); })), element(E2_12106, 1.0)}; invoke(t10833, NM(180), SITE(7105), t10834, uint32_t(2)); }); });
(void)({ const Value t10836 = c2_11991; ({ const Value t10837[] = {Value(({ Value t10838 = element(G17_12105, 0.0); (num(t10838) - (num(ch2_12107) * 1.6)); })), element(G17_12105, 1.0)}; invoke(t10836, NM(180), SITE(7106), t10837, uint32_t(2)); }); });
(void)({ const Value t10839 = c2_11991; invoke(t10839, NM(179), SITE(7107), nullptr, uint32_t(0)); });
(void)({ const Value t10840 = g_12115; set(c2_11991, NM(25), t10840, SITE(7108)); t10840; });
(void)({ const Value t10841 = c2_11991; invoke(t10841, NM(176), SITE(7109), nullptr, uint32_t(0)); });
}
}
if ((near13_12005 && less(w_12009, Value(0.5), 1))) {
{
(void)({ const Value t10842 = TX(602); set(c2_11991, NM(173), t10842, SITE(7110)); t10842; });
(void)({ const double t10843 = (lw_12007 * 0.9); set(c2_11991, NM(177), Value(t10843), SITE(7111)); t10843; });
(void)({ const Value t10844 = c2_11991; invoke(t10844, NM(174), SITE(7112), nullptr, uint32_t(0)); });
{ double i_12116 = 1.0;
for (; (i_12116 < 6.0); (i_12116 = (i_12116 + 1.0))) {
{
double s2_12117 = (i_12116 / 6.0);
(void)({ const Value t10846 = c2_11991; ({ const Value t10847[] = {Value(({ Value t10849 = ({ const Value t10848[] = {element(G17_12105, 0.0), element(E2_12106, 0.0), Value(s2_12117)}; call(G.mix3_225, undefined, t10848, uint32_t(3)); }); (num(t10849) - (num(ch2_12107) * 0.2)); })), ({ const Value t10850[] = {element(G17_12105, 1.0), element(E2_12106, 1.0), Value(s2_12117)}; call(G.mix3_225, undefined, t10850, uint32_t(3)); })}; invoke(t10846, NM(181), SITE(7113), t10847, uint32_t(2)); }); });
(void)({ const Value t10851 = c2_11991; ({ const Value t10852[] = {Value(({ Value t10854 = ({ const Value t10853[] = {element(t1_12108, 0.0), element(E2_12106, 0.0), Value(s2_12117)}; call(G.mix3_225, undefined, t10853, uint32_t(3)); }); (num(t10854) - (num(ch2_12107) * 0.2)); })), ({ const Value t10855[] = {element(t1_12108, 1.0), element(E2_12106, 1.0), Value(s2_12117)}; call(G.mix3_225, undefined, t10855, uint32_t(3)); })}; invoke(t10851, NM(180), SITE(7114), t10852, uint32_t(2)); }); });
Value X_12118 = ({ const Value t10856[] = {element(S110_12062, 0.0), element(G17_12105, 0.0), Value(s2_12117)}; call(G.mix3_225, undefined, t10856, uint32_t(3)); }); Value Y_12119 = ({ const Value t10857[] = {element(S110_12062, 1.0), element(G17_12105, 1.0), Value(s2_12117)}; call(G.mix3_225, undefined, t10857, uint32_t(3)); });
(void)({ const Value t10858 = c2_11991; ({ const Value t10859[] = {Value((num(X_12118) - (num(ch2_12107) * 0.4))), Y_12119}; invoke(t10858, NM(181), SITE(7115), t10859, uint32_t(2)); }); });
(void)({ const Value t10860 = c2_11991; ({ const Value t10861[] = {Value((num(X_12118) - (num(ch2_12107) * 1.1))), Y_12119}; invoke(t10860, NM(180), SITE(7116), t10861, uint32_t(2)); }); });
}
} }
(void)({ const Value t10862 = c2_11991; invoke(t10862, NM(178), SITE(7117), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10864 = ({ const Value t10863 = get(q2_11997, NM(853), SITE(7118)); !truthy(t10863) ? t10863 : Value(near13_12005); }); !truthy(t10864) ? t10864 : Value(less(w_12009, Value(0.5), 1)); }))) {
{
(void)({ const Value t10865 = c2_11991; invoke(t10865, NM(174), SITE(7119), nullptr, uint32_t(0)); });
(void)({ const Value t10866 = c2_11991; ({ const Value t10867[] = {({ const Value t10868[] = {element(G17_12105, 0.0), element(E2_12106, 0.0), Value(0.9)}; call(G.mix3_225, undefined, t10868, uint32_t(3)); }), ({ const Value t10869[] = {element(G17_12105, 1.0), element(E2_12106, 1.0), Value(0.9)}; call(G.mix3_225, undefined, t10869, uint32_t(3)); }), Value(0.02), Value(0.0), Value(G.TAU16_1025)}; invoke(t10866, NM(190), SITE(7120), t10867, uint32_t(5)); }); });
(void)({ const Value t10870 = f719(TX(603), o_11996); set(c2_11991, NM(25), t10870, SITE(7121)); t10870; });
(void)({ const Value t10871 = c2_11991; invoke(t10871, NM(176), SITE(7122), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10872 = c2_11991; invoke(t10872, NM(38), SITE(7123), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tameLeaves 30256
Value f769(Value t_12563) { 
for (Keys t12248(t_12563); t12248.next();) { Value k_12564 = t12248.now();
(void)({ const Value t12249 = f767(element(t_12563, k_12564), false); put(t_12563, k_12564, t12249); t12249; });
}
return t_12563;
}
// function 31215
Value w813(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12721 = c.fn->held_()[0]; const Value p_12726 = c.fn->held_()[1]; const Value T5_12716 = c.fn->held_()[2]; const Value css12_12723 = c.fn->held_()[3]; const Value I2_12738 = c.fn->held_()[4]; const Value n3_12728 = c.fn->held_()[5]; const Value r_12736 = c.fn->held_()[6]; const Value heap5_12764 = c.fn->held_()[7]; const Value c2_12722 = c.fn->held_()[8]; const Value G17_12735 = c.fn->held_()[9];   
Value V4_12851 = ({ const Value t13053[] = {get(G.IN_1209, NM(893), SITE(8435))}; call(box10_12721, undefined, t13053, uint32_t(1)); }); const Value t13054 = listOf(get(p_12726, NM(441), SITE(8436))); Value x_12852 = element(t13054, 0.0); Value e_12853 = element(t13054, 1.0); double w_12854 = (num(e_12853) - num(x_12852));
(void)({ const Value t13055 = V4_12851; ({ const Value t13056[] = {x_12852, Value(0.0), Value(w_12854), Value(1.32), f796(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728)}; invoke(t13055, NM(229), SITE(8437), t13056, uint32_t(5)); }); });
(void)f809(V4_12851, add(x_12852, Value(0.03)), 0.1, (w_12854 - 0.06), 1.18, 3.0, Value(90.0), undefined, r_12736, heap5_12764);
(void)f806(MISSING, heap5_12764, c2_12722, G17_12735, css12_12723, I2_12738, T5_12716, n3_12728);
(void)({ const Value t13057 = V4_12851; ({ const Value t13058[] = {({ const Value t13059 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t13060[] = {Value(function(w814, "", 1, {x_12852, Value(w_12854)}, 2))}; invoke(t13059, NM(16), SITE(8438), t13060, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t13057, NM(261), SITE(8439), t13058, uint32_t(3)); }); });
(void)({ const Value t13061 = V4_12851; ({ const Value t13062[] = {Value((num(x_12852) - 0.04)), Value(1.32), Value((w_12854 + 0.08)), Value(0.06), f796(get(T5_12716, NM(892), SITE(8440)), undefined, css12_12723, I2_12738, T5_12716, n3_12728), Value(false)}; invoke(t13061, NM(229), SITE(8441), t13062, uint32_t(6)); }); });
return undefined;
}
// function 32048
Value w873(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_13175 = c.fn->held_()[0]; const Value K_13160 = c.fn->held_()[1]; const Value i_13161 = c.fn->held_()[2]; const Value B13_13188 = c.fn->held_()[3]; const Value T5_13178 = c.fn->held_()[4]; const double x_13189 = num(c.fn->held_()[5]);   
return ({ const Value t13663 = ({ const Value t13662 = get(look7_13175, NM(496), SITE(8873)); truthy(t13662) ? t13662 : G.price_6382; }); ({ const Value t13664[] = {K_13160, i_13161, B13_13188, T5_13178, Value(x_13189)}; call(t13663, undefined, t13664, uint32_t(5)); }); });
}
// function 33209
static Sleeper g940(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13541 = c[0]; 
Value o_13542 = ({ const Value t14624 = S37_13541; ({ const Value t14625[] = {({ Obj* t14626 = object(3); copyInto(t14626, ({ const Value t14627 = S37_13541; ({ const Value t14628[] = {TX(714)}; invoke(t14627, NM(936), SITE(9395), t14628, uint32_t(1)); }); })); t14626->put(NM(98), Value(2.0)); t14626->put(NM(99), TX(979)); Value{t14626}; }), ({ const Value t14629 = S37_13541; ({ const Value t14630[] = {TX(12), TX(9)}; invoke(t14629, NM(946), SITE(9396), t14630, uint32_t(2)); }); })}; invoke(t14624, NM(947), SITE(9397), t14625, uint32_t(2)); }); }); Value d_13543 = ({ const Value t14631 = S37_13541; ({ const Value t14632[] = {TX(738), o_13542}; invoke(t14631, NM(948), SITE(9398), t14632, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14633 = o_13542; ({ const Value t14634[] = {get(S37_13541, NM(7), SITE(9399)), get(S37_13541, NM(133), SITE(9400)), made(SHAPE(207), {Value(0.8)})}; invoke(t14633, NM(945), SITE(9401), t14634, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14635[] = {S37_13541, d_13543, Value(2.0)}; call(G.sniff_6408, undefined, t14635, uint32_t(3)); })});
(void)(co_await Each{({ const Value t14636[] = {S37_13541, d_13543, Value(true)}; call(G.pee_6409, undefined, t14636, uint32_t(3)); })});
(void)(co_await Each{({ const Value t14637 = o_13542; ({ const Value t14638[] = {TX(834), Value(3.0), made(SHAPE(118), {TX(826)})}; invoke(t14637, NM(949), SITE(9402), t14638, uint32_t(3)); }); })});
Value big3_13544 = ({ const Value t14639 = S37_13541; ({ const Value t14640[] = {TX(727), TX(9)}; invoke(t14639, NM(947), SITE(9403), t14640, uint32_t(2)); }); }); Value e_13545 = ({ const Value t14641 = S37_13541; ({ const Value t14642[] = {({ const Value t14643[] = {S37_13541}; call(G.breed_1308, undefined, t14643, uint32_t(1)); }), big3_13544}; invoke(t14641, NM(948), SITE(9404), t14642, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14644 = big3_13544; ({ const Value t14645[] = {add(get(S37_13541, NM(7), SITE(9405)), Value(2.2)), get(S37_13541, NM(133), SITE(9406))}; invoke(t14644, NM(945), SITE(9407), t14645, uint32_t(2)); }); })});
(void)({ const Value t14646[] = {S37_13541, d_13543, Value((-14.0))}; call(G.bark_1309, undefined, t14646, uint32_t(3)); });
(void)({ const bool t14647 = true; set(d_13543, NM(950), Value(t14647), SITE(9408)); t14647; });
{ double i_13546 = 0.0;
for (; (i_13546 < 3.0); (i_13546 = (i_13546 + 1.0))) {
{
(void)(co_await Each{({ const Value t14649 = d_13543; ({ const Value t14650[] = {add(get(S37_13541, NM(7), SITE(9409)), Value(0.9)), Value((num(get(S37_13541, NM(133), SITE(9410))) - 0.1)), made(SHAPE(207), {Value(2.0)})}; invoke(t14649, NM(945), SITE(9411), t14650, uint32_t(3)); }); })});
(void)({ const Value t14651[] = {S37_13541, d_13543, Value((-16.0))}; call(G.bark_1309, undefined, t14651, uint32_t(3)); });
(void)(co_await Each{({ const Value t14652 = d_13543; ({ const Value t14653[] = {add(get(S37_13541, NM(7), SITE(9412)), Value(0.5)), Value((num(get(S37_13541, NM(133), SITE(9413))) - 0.1))}; invoke(t14652, NM(945), SITE(9414), t14653, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t14654 = S37_13541; ({ const Value t14655[] = {({ const Value t14656 = big3_13544; ({ const Value t14657[] = {TX(837), Value(2.0)}; invoke(t14656, NM(949), SITE(9415), t14657, uint32_t(2)); }); }), ({ const Value t14658 = o_13542; ({ const Value t14659[] = {TX(980), Value(2.0)}; invoke(t14658, NM(949), SITE(9416), t14659, uint32_t(2)); }); })}; invoke(t14654, NM(285), SITE(9417), t14655, uint32_t(2)); }); })});
(void)({ const bool t14660 = false; set(d_13543, NM(950), Value(t14660), SITE(9418)); t14660; });
(void)({ const Value t14661 = S37_13541; ({ const Value t14662[] = {({ const Value t14663 = big3_13544; ({ const Value t14664[] = {Value(1.0)}; invoke(t14663, NM(951), SITE(9419), t14664, uint32_t(1)); }); })}; invoke(t14661, NM(332), SITE(9420), t14662, uint32_t(1)); }); });
(void)({ e_13545; undefined; });
(void)(co_await Each{({ const Value t14665 = o_13542; ({ const Value t14666[] = {Value((-1.0)), made(SHAPE(207), {Value(0.9)})}; invoke(t14665, NM(951), SITE(9421), t14666, uint32_t(2)); }); })});
co_return undefined;
}
Value w940(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g940(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33627
Value w1013(const Call& c) { (void)c;     Value b_13696 = c[0]; 
return ({ const Value t15550 = b_13696; ({ const Value t15551[] = {Value(1.0)}; invoke(t15550, NM(951), SITE(10009), t15551, uint32_t(1)); }); });
}
// function 35852
Value w1306(const Call& c) { (void)c;   const Value a2_14349 = c.fn->held_()[0];  Value q2_14353 = c[0]; 
return Value((({ Value t20227 = get(q2_14353, NM(7), SITE(13181)); less(t20227, get(a2_14349, NM(7), SITE(13182)), 1); }) && !truthy(get(q2_14353, NM(885), SITE(13183)))));
}
// function 36623
static Sleeper g1395(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14619 = c[0]; 
Value a2_14620 = ({ const Value t21946 = S37_14619; ({ const Value t21947[] = {({ const Value t21948 = S37_14619; ({ const Value t21949[] = {TX(732), TX(715), TX(943), TX(722)}; invoke(t21948, NM(946), SITE(14279), t21949, uint32_t(4)); }); }), ({ const Value t21950 = S37_14619; ({ const Value t21951[] = {TX(12), TX(9)}; invoke(t21950, NM(946), SITE(14280), t21951, uint32_t(2)); }); })}; invoke(t21946, NM(947), SITE(14281), t21947, uint32_t(2)); }); });
(void)({ const Value t21952 = ({ 0.0; undefined; }); set(a2_14620, NM(57), t21952, SITE(14282)); t21952; });
(void)(co_await Each{({ const Value t21953 = a2_14620; ({ const Value t21954[] = {get(S37_14619, NM(7), SITE(14283)), get(S37_14619, NM(133), SITE(14284)), G.slow2_1299}; invoke(t21953, NM(945), SITE(14285), t21954, uint32_t(3)); }); })});
for (Walk t21955(listed({TX(775), TX(1096), ({ const Value t21956 = S37_14619; ({ const Value t21957[] = {TX(1031), TX(1109)}; invoke(t21956, NM(946), SITE(14286), t21957, uint32_t(2)); }); }), TX(775)})); t21955.next();) { Value p_14621 = t21955.now();
(void)(co_await Each{({ const Value t21958 = a2_14620; ({ const Value t21959[] = {p_14621, ({ const Value t21960 = S37_14619; ({ const Value t21961[] = {Value(3.0), Value(4.5)}; invoke(t21960, NM(140), SITE(14287), t21961, uint32_t(2)); }); })}; invoke(t21958, NM(949), SITE(14288), t21959, uint32_t(2)); }); })});
}
if (truthy(({ const Value t21962 = S37_14619; ({ const Value t21963[] = {Value(0.5)}; invoke(t21962, NM(236), SITE(14289), t21963, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21964[] = {S37_14619, a2_14620, add(get(S37_14619, NM(7), SITE(14290)), Value(1.5)), Value(0.4)}; call(G.leap_6404, undefined, t21964, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t21965[] = {S37_14619, a2_14620, ({ const Value t21966 = S37_14619; ({ const Value t21967[] = {Value(6.0), Value(14.0)}; invoke(t21966, NM(140), SITE(14291), t21967, uint32_t(2)); }); })}; call(G.idle_6413, undefined, t21965, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21968 = a2_14620; ({ const Value t21969[] = {Value(0.0), G.slow2_1299}; invoke(t21968, NM(951), SITE(14292), t21969, uint32_t(2)); }); })});
co_return undefined;
}
Value w1395(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1395(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// idle 36896
static Sleeper g1422(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14700 = c[0]; Value a2_14701 = c[1]; Value secs2_14702 = c[2]; 
Value t_14703 = secs2_14702;
while (less(t_14703, Value(0.0), 1)) {
{
Value s2_14704 = ({ const Value t22413 = S37_14700; ({ const Value t22414[] = {Value(2.5), Value(7.0)}; invoke(t22413, NM(140), SITE(14596), t22414, uint32_t(2)); }); }); Value k_14705 = ({ const Value t22415 = S37_14700; ({ const Value t22416[] = {TX(64), TX(64), TX(63), TX(63), TX(807), TX(997), TX(1044), TX(1271), TX(775), TX(780), TX(725)}; invoke(t22415, NM(946), SITE(14597), t22416, uint32_t(11)); }); });
(void)(t_14703 = Value((num(t_14703) - num(s2_14704))));
if (truthy(({ const bool t22417 = less(get(get(S37_14700, NM(966), SITE(14598)), NM(974), SITE(14599)), Value(0.55), 1); !t22417 ? Value(t22417) : get(S37_14700, NM(872), SITE(14600)); }))) {
{
(void)({ const Value t22418 = a2_14701; ({ const Value t22419[] = {get(S37_14700, NM(872), SITE(14601))}; invoke(t22418, NM(116), SITE(14602), t22419, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22420 = a2_14701; ({ const Value t22421[] = {({ const Value t22422 = S37_14700; ({ const Value t22423[] = {TX(861), TX(807), TX(983), TX(511)}; invoke(t22422, NM(946), SITE(14603), t22423, uint32_t(4)); }); }), Value(2.4)}; invoke(t22420, NM(949), SITE(14604), t22421, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_14705, TX(1271))) {
(void)({ const Value t22424 = a2_14701; ({ const Value t22425[] = {TX(1271), Value((-24.0))}; invoke(t22424, NM(994), SITE(14605), t22425, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t22426 = a2_14701; ({ const Value t22427[] = {k_14705, ((equal(k_14705, TX(1271)) || equal(k_14705, TX(775))) ? Value(3.3) : s2_14704), made(SHAPE(235), {((equal(k_14705, TX(63)) || equal(k_14705, TX(780))) ? TX(63) : get(a2_14701, NM(57), SITE(14606))), (truthy(({ const Value t22428 = S37_14700; ({ const Value t22429[] = {Value(0.3)}; invoke(t22428, NM(236), SITE(14609), t22429, uint32_t(1)); }); })) ? Value((-num(get(a2_14701, NM(139), SITE(14607))))) : get(a2_14701, NM(139), SITE(14608)))})}; invoke(t22426, NM(949), SITE(14610), t22427, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1422(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1422(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38643
Value w1514(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_14990 = c.fn->held_()[0];  Value t_14992 = c[0]; 
return Value(less(({ const Value t23968[] = {Value((num(x2_14990) - num(t_14992)))}; call(G.abs6_1324, undefined, t23968, uint32_t(1)); }), Value(1.6), 0));
}
// function 41394
Value w1559(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15191 = c.fn->held_()[0]; const Value C6_15200 = c.fn->held_()[1]; const Value q2_15197 = c.fn->held_()[2]; const Value o_15196 = c.fn->held_()[3];   
(void)({ const Value t24708 = c2_15191; invoke(t24708, NM(31), SITE(16310), nullptr, uint32_t(0)); });
(void)({ const Value t24709 = c2_15191; invoke(t24709, NM(174), SITE(16311), nullptr, uint32_t(0)); });
(void)({ const Value t24710 = get(C6_15200, NM(291), SITE(16312)); set(c2_15191, NM(173), t24710, SITE(16313)); t24710; });
double L3_15302 = ({ Value t24711 = get(q2_15197, NM(1029), SITE(16314)); (num(t24711) - num(element(get(q2_15197, NM(236), SITE(16315)), 1.0))); }); Value e_15303 = ({ const bool t24712 = less(get(o_15196, NM(790), SITE(16316)), Value(0.5), 1); !t24712 ? Value(t24712) : get(q2_15197, NM(359), SITE(16317)); }); const Value t24713 = listOf((truthy(e_15303) ? listed({Value(0.32), Value(((-num(element(get(q2_15197, NM(236), SITE(16318)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_15197, NM(359), SITE(16319))) ? 0.14 : 0.16)), Value((truthy(get(q2_15197, NM(359), SITE(16320))) ? (L3_15302 * 0.88) : (L3_15302 * 0.96)))}))); Value hx7_15304 = element(t24713, 0.0); Value hy2_15305 = element(t24713, 1.0);
(void)({ const Value t24714 = get(C6_15200, NM(291), SITE(16321)); set(c2_15191, NM(25), t24714, SITE(16322)); t24714; });
(void)({ const Value t24715 = c2_15191; ({ const Value t24716[] = {add(hx7_15304, Value(0.04)), hy2_15305, Value((truthy(get(q2_15197, NM(359), SITE(16323))) ? 0.07 : 0.1)), Value((truthy(get(q2_15197, NM(359), SITE(16324))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU21_1376)}; invoke(t24715, NM(175), SITE(16325), t24716, uint32_t(7)); }); });
(void)({ const Value t24717 = c2_15191; invoke(t24717, NM(176), SITE(16326), nullptr, uint32_t(0)); });
(void)({ const Value t24718 = c2_15191; invoke(t24718, NM(174), SITE(16327), nullptr, uint32_t(0)); });
if (truthy(get(q2_15197, NM(359), SITE(16328)))) {
{
(void)({ const Value t24719 = c2_15191; ({ const Value t24720[] = {add(hx7_15304, Value(0.08)), add(hy2_15305, Value(0.03))}; invoke(t24719, NM(181), SITE(16329), t24720, uint32_t(2)); }); });
(void)({ const Value t24721 = c2_15191; ({ const Value t24722[] = {add(hx7_15304, Value(0.2)), Value((num(hy2_15305) - 0.06))}; invoke(t24721, NM(180), SITE(16330), t24722, uint32_t(2)); }); });
(void)({ const Value t24723 = c2_15191; ({ const Value t24724[] = {add(hx7_15304, Value(0.08)), Value((num(hy2_15305) - 0.04))}; invoke(t24723, NM(180), SITE(16331), t24724, uint32_t(2)); }); });
(void)({ const Value t24725 = get(C6_15200, NM(232), SITE(16332)); set(c2_15191, NM(25), t24725, SITE(16333)); t24725; });
}
} else {
{
(void)({ const Value t24726 = c2_15191; ({ const Value t24727[] = {add(hx7_15304, Value(0.1)), add(hy2_15305, Value(0.03))}; invoke(t24726, NM(181), SITE(16334), t24727, uint32_t(2)); }); });
(void)({ const Value t24728 = c2_15191; ({ const Value t24729[] = {add(hx7_15304, Value(0.27)), Value((num(hy2_15305) - 0.01))}; invoke(t24728, NM(180), SITE(16335), t24729, uint32_t(2)); }); });
(void)({ const Value t24730 = c2_15191; ({ const Value t24731[] = {add(hx7_15304, Value(0.1)), Value((num(hy2_15305) - 0.05))}; invoke(t24730, NM(180), SITE(16336), t24731, uint32_t(2)); }); });
(void)({ const Value t24732 = get(C6_15200, NM(1036), SITE(16337)); set(c2_15191, NM(25), t24732, SITE(16338)); t24732; });
}
}
(void)({ const Value t24733 = c2_15191; invoke(t24733, NM(176), SITE(16339), nullptr, uint32_t(0)); });
(void)({ const Value t24734 = c2_15191; invoke(t24734, NM(38), SITE(16340), nullptr, uint32_t(0)); });
return undefined;
}
// function 46617
Value w1676(const Call& c) { Globals& G = *now_; (void)c;   const Value V4_16287 = c.fn->held_()[0]; const Value k_16310 = c.fn->held_()[1]; const Value K_16289 = c.fn->held_()[2]; const Value z_16311 = c.fn->held_()[3]; const Value d_16281 = c.fn->held_()[4]; const Value real3_16312 = c.fn->held_()[5]; const Value ax2_16283 = c.fn->held_()[6]; const Value S37_16290 = c.fn->held_()[7];  Value t_16315 = c[0]; Value n3_16316 = c[1]; 
if (truthy(({ Value t26758; t26758 = ({ const Value t26759 = element(get(V4_16287, NM(951), SITE(17641)), k_16310); if (t26759.none()) goto L26757; ({ const Value t26760[] = {n3_16316}; invoke(t26759, NM(57), SITE(17642), t26760, uint32_t(1)); }); }); L26757: t26758; }))) {
return undefined;
}
Value q2_16317 = element(K_16289, add(z_16311, n3_16316));
if (truthy(({ const bool t26762 = !truthy(q2_16317); t26762 ? Value(t26762) : ({ const Value t26761 = get(d_16281, NM(286), SITE(17643)); !truthy(t26761) ? t26761 : Value(!equal(get(q2_16317, NM(56), SITE(17644)), TX(226))); }); }))) {
return ({ const Value t26763 = real3_16312; ({ const Value t26764[] = {t_16315}; invoke(t26763, NM(2), SITE(17645), t26764, uint32_t(1)); }); });
}
if (equal(get(q2_16317, NM(56), SITE(17646)), TX(1494))) {
{
Value P15_16318 = construct(G.Points_1407, nullptr, uint32_t(0));
(void)f1622(P15_16318, t_16315, ax2_16283, undefined);
(void)({ const Value t26765 = get(S37_16290, NM(1066), SITE(17647)); ({ const Value t26766[] = {made(SHAPE(335), {get(P15_16318, NM(285), SITE(17648)), get(q2_16317, NM(158), SITE(17649)), get(q2_16317, NM(1055), SITE(17650))})}; invoke(t26765, NM(2), SITE(17651), t26766, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_16317, NM(56), SITE(17652)), TX(226))) {
{
Value P15_16319 = construct(G.Points_1407, nullptr, uint32_t(0));
(void)f1622(P15_16319, t_16315, ax2_16283, undefined);
Value y_16320 = ({ const Value t26768 = ({ const Value t26767 = get(P15_16319, NM(285), SITE(17653)); invoke(t26767, NM(667), SITE(17654), nullptr, uint32_t(0)); }); ({ const Value t26769[] = {Value(function(w1677, "", 1, {}, 2))}; invoke(t26768, NM(16), SITE(17655), t26769, uint32_t(1)); }); });
(void)({ const Value t26770 = element(S37_16290, get(q2_16317, NM(56), SITE(17656))); ({ const Value t26771[] = {made(SHAPE(336), {f1666(t_16315, ax2_16283), ({ const Value t26772 = global(NM(14), SITE(17657)); ({ Arr* t26773 = array(1); spread(t26773, y_16320); const Value t26773r = invoke(t26772, NM(302), SITE(17658), t26773->a, uint32_t(t26773->n)); keep(t26773); t26773r; }); }), ({ const Value t26774 = global(NM(14), SITE(17659)); ({ Arr* t26775 = array(1); spread(t26775, y_16320); const Value t26775r = invoke(t26774, NM(303), SITE(17660), t26775->a, uint32_t(t26775->n)); keep(t26775); t26775r; }); })})}; invoke(t26770, NM(2), SITE(17661), t26771, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 46628
Value w1677(const Call& c) { (void)c;     Value p_16321 = c[0]; 
return element(p_16321, 1.0);
}
// hollow 46952
Value f1707(Value q2_16496, double inward_16497, Value ctx_16340, Value rgb10_16378, Value base10_16368, double fin2_16355, double u_16366) { 
Value g_16498 = ({ const Value t27317 = ctx_16340; ({ const Value t27318[] = {Value(0.0), get(q2_16496, NM(240), SITE(18153)), Value(0.0), get(q2_16496, NM(239), SITE(18154))}; invoke(t27317, NM(280), SITE(18155), t27318, uint32_t(4)); }); }); Value up6_16499 = glue({TX(89), rgb10_16378, TX(1), Value((truthy(inward_16497) ? 0.2 : 0.3)), TX(21)}); Value down5_16500 = glue({TX(274), Value((truthy(inward_16497) ? 0.42 : 0.34)), TX(21)});
(void)({ const Value t27319 = g_16498; ({ const Value t27320[] = {Value(0.0), (truthy(inward_16497) ? down5_16500 : up6_16499)}; invoke(t27319, NM(43), SITE(18156), t27320, uint32_t(2)); }); });
(void)({ const Value t27321 = g_16498; ({ const Value t27322[] = {Value((truthy(inward_16497) ? 0.55 : 0.35)), TX(1551)}; invoke(t27321, NM(43), SITE(18157), t27322, uint32_t(2)); }); });
(void)({ const Value t27323 = g_16498; ({ const Value t27324[] = {Value(1.0), (truthy(inward_16497) ? up6_16499 : down5_16500)}; invoke(t27323, NM(43), SITE(18158), t27324, uint32_t(2)); }); });
(void)({ const double t27325 = (num(base10_16368) * fin2_16355); set(ctx_16340, NM(45), Value(t27325), SITE(18159)); t27325; });
(void)({ const Value t27326 = g_16498; set(ctx_16340, NM(25), t27326, SITE(18160)); t27326; });
(void)({ const Value t27327 = ctx_16340; ({ const Value t27328[] = {get(q2_16496, NM(236), SITE(18161))}; invoke(t27327, NM(176), SITE(18162), t27328, uint32_t(1)); }); });
if (!truthy(inward_16497)) {
{
(void)f1687(Value(0.7), Value((0.4 * fin2_16355)), u_16366, ctx_16340, base10_16368);
(void)({ const Value t27329 = TX(1552); set(ctx_16340, NM(173), t27329, SITE(18163)); t27329; });
(void)({ const Value t27330 = ctx_16340; ({ const Value t27331[] = {get(q2_16496, NM(236), SITE(18164))}; invoke(t27330, NM(178), SITE(18165), t27331, uint32_t(1)); }); });
}
}
return undefined;
}
// function 47478
Value w1728(const Call& c) { (void)c;   const Value g_16635 = c.fn->held_()[0]; const Value S37_16633 = c.fn->held_()[1]; const Value tone3_16358 = c.fn->held_()[2];  Value h4_16636 = c[0]; Value n3_16637 = c[1]; 
return ({ const Value t27995 = g_16635; ({ const Value t27996[] = {Value((num(n3_16637) / (num(lengthOf(S37_16633, SITE(18666))) - 1.0))), ({ const Value t27997[] = {h4_16636}; call(tone3_16358, undefined, t27997, uint32_t(1)); })}; invoke(t27995, NM(43), SITE(18667), t27996, uint32_t(2)); }); });
}
// tint3 49341
Value w1765(const Call& c) { Globals& G = *now_; (void)c;     Value a2_17066 = c[0]; Value b_17067 = c[1]; Value u_17068 = c[2]; Value dst_17069 = c[3]; Value lut_17070 = c[4]; const Value t28851 = c[5]; needObject(t28851); Value lx2_17071 = get(t28851, NM(1169), SITE(19020)); Value ly2_17072 = get(t28851, NM(1170), SITE(19021)); Value lz_17073 = get(t28851, NM(1171), SITE(19022)); Value t28852 = get(t28851, NM(119), SITE(19023)); if (t28852.undef()) t28852 = Value(1.0); Value own9_17074 = t28852; Value t28853 = get(t28851, NM(221), SITE(19024)); if (t28853.undef()) t28853 = Value(0.0); Value rim4_17075 = t28853; Value t28854 = get(t28851, NM(1172), SITE(19025)); if (t28854.undef()) t28854 = Value(0.5); Value amb_17076 = t28854; Value t28855 = get(t28851, NM(657), SITE(19026)); if (t28855.undef()) t28855 = Value(0.5); Value gain2_17077 = t28855; Value t28856 = get(t28851, NM(359), SITE(19027)); if (t28856.undef()) t28856 = Value(1.0); Value thin2_17078 = t28856; Value from3_17079 = c[6]; Value to_17080 = c[7]; 
double amp_17081 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin2_17078)))); double U2_17082 = (truthy(b_17067) ? double(i32((num(u_17068) * 256.0)) | i32(0.0)) : 0.0); double V4_17083 = (256.0 - U2_17082); double kx2_17084 = ((num(lx2_17071) * num(gain2_17077)) * 2.0); double ky2_17085 = ((num(ly2_17072) * num(gain2_17077)) * 2.0); double kz_17086 = ((num(lz_17073) * num(gain2_17077)) * 2.0); double k0_17087 = (num(amb_17076) * 256.0); Value ko_17088 = own9_17074; Value kr_17089 = rim4_17075;
{ double i_17090 = (num(from3_17079) * 4.0); double e_17091 = (num(to_17080) * 4.0);
for (; (i_17090 < e_17091); (void)(i_17090 = (i_17090 + 4.0))) {
{
Value A3_17092 = element(a2_17066, i_17090); Value x_17093 = element(a2_17066, (i_17090 + 1.0)); Value y_17094 = element(a2_17066, (i_17090 + 2.0)); Value o_17095 = element(a2_17066, (i_17090 + 3.0));
if (truthy(U2_17082)) {
{
(void)(A3_17092 = Value(double(i32(({ double t28858 = (num(A3_17092) * V4_17083); (t28858 + (num(element(b_17067, i_17090)) * U2_17082)); })) >> (u32(8.0) & 31))));
(void)(x_17093 = Value(double(i32(({ double t28859 = (num(x_17093) * V4_17083); (t28859 + (num(element(b_17067, (i_17090 + 1.0))) * U2_17082)); })) >> (u32(8.0) & 31))));
(void)(y_17094 = Value(double(i32(({ double t28860 = (num(y_17094) * V4_17083); (t28860 + (num(element(b_17067, (i_17090 + 2.0))) * U2_17082)); })) >> (u32(8.0) & 31))));
(void)(o_17095 = Value(double(i32(({ double t28861 = (num(o_17095) * V4_17083); (t28861 + (num(element(b_17067, (i_17090 + 3.0))) * U2_17082)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_17092)) {
{
(void)({ const double t28862 = 0.0; put(dst_17069, Value((i_17090 + 3.0)), Value(t28862)); t28862; });
continue;
}
}
(void)({ double t28870 = (i_17090 + 3.0); ({ const Value t28869 = (less(A3_17092, Value(250.0), 1) ? A3_17092 : ({ Value t28868 = A3_17092; add(t28868, Value(({ double t28867 = (num(({ Value t28864 = G.GRAIN_231; element(t28864, double(i32(({ double t28863 = (double(i32(i_17090) >> (u32(2.0) & 31)) * 5.0); (t28863 + (double(i32(i_17090) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t28867 * num((less(({ Value t28866 = A3_17092; add(t28866, A3_17092); }), Value(amp_17081), 0) ? ({ Value t28865 = A3_17092; add(t28865, A3_17092); }) : Value(amp_17081)))); }))); })); put(dst_17069, Value(t28870), t28869); t28869; }); });
(void)(x_17093 = Value((num(x_17093) - 128.0)));
(void)(y_17094 = Value((num(y_17094) - 128.0)));
Value n3_17096 = ({ Value t28872 = G.NZ_1575; element(t28872, ({ double t28871 = (num((less(y_17094, Value(0.0), 0) ? Value((-num(y_17094))) : y_17094)) * 129.0); add(Value(t28871), (less(x_17093, Value(0.0), 0) ? Value((-num(x_17093))) : x_17093)); })); });
double v_17097 = double(i32(({ double t28876 = ({ double t28875 = ({ double t28874 = ({ double t28873 = (k0_17087 + (num(x_17093) * kx2_17084)); (t28873 + (num(y_17094) * ky2_17085)); }); (t28874 + (num(n3_17096) * kz_17086)); }); (t28875 - (num(o_17095) * num(ko_17088))); }); (t28876 + ((255.0 - num(A3_17092)) * num(kr_17089))); })) | i32(0.0));
(void)(v_17097 = ((v_17097 < 0.0) ? 0.0 : ((v_17097 > 255.0) ? 255.0 : v_17097)));
(void)(v_17097 = (v_17097 * 3.0));
(void)({ double t28878 = i_17090; ({ const Value t28877 = element(lut_17070, v_17097); put(dst_17069, Value(t28878), t28877); t28877; }); });
(void)({ double t28880 = (i_17090 + 1.0); ({ const Value t28879 = element(lut_17070, (v_17097 + 1.0)); put(dst_17069, Value(t28880), t28879); t28879; }); });
(void)({ double t28882 = (i_17090 + 2.0); ({ const Value t28881 = element(lut_17070, (v_17097 + 2.0)); put(dst_17069, Value(t28882), t28881); t28881; }); });
}
} }
return undefined;
}
// startAt 51144
Value w1809(const Call& c) { Globals& G = *now_; (void)c;     Value world_17744 = c[0]; Value kind3_17745 = c[1]; Value t30014 = c[2]; if (t30014.undef()) t30014 = Value(object()); const Value t30015 = t30014; needObject(t30015); Value t30016 = get(t30015, NM(1295), SITE(19770)); if (t30016.undef()) t30016 = get(global(NM(14), SITE(19771)), NM(1296), SITE(19772)); Value rnd5_17746 = t30016; Value t30017 = get(t30015, NM(966), SITE(19773)); if (t30017.undef()) t30017 = null; Value now4_17747 = t30017; 
const Value t30018 = listOf(f1806(world_17744, 0.0, 0.0)); Value up6_17748 = element(t30018, 0.0); Value down5_17749 = element(t30018, 1.0); Value a2_17750 = ({ const Value t30019 = up6_17748; !t30019.none() ? t30019 : Value(6.5); }); Value b_17751 = ({ const Value t30020 = down5_17749; !t30020.none() ? t30020 : Value(18.5); });
if (equal(kind3_17745, Value(7.0))) {
(void)(kind3_17745 = Value((1.0 + std::floor((num(call(rnd5_17746, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_17745, Value(1.0)) ? Value((num(a2_17750) - 0.35)) : (equal(kind3_17745, Value(2.0)) ? ({ const Value t30021[] = {a2_17750, Value(12.0), Value(0.42)}; call(G.mix3_225, undefined, t30021, uint32_t(3)); }) : (equal(kind3_17745, Value(3.0)) ? Value(12.4) : (equal(kind3_17745, Value(4.0)) ? ({ const Value t30022[] = {Value(12.4), b_17751, Value(0.6)}; call(G.mix3_225, undefined, t30022, uint32_t(3)); }) : (equal(kind3_17745, Value(5.0)) ? Value((num(b_17751) - 0.15)) : (equal(kind3_17745, Value(6.0)) ? Value(23.2) : ({ const Value t30025 = now4_17747; !t30025.none() ? t30025 : ({ const Value t30023 = Value(function(w1810, "", 1, {}, 2)); ({ const Value t30024[] = {construct(global(NM(529), SITE(19774)), nullptr, uint32_t(0))}; call(t30023, undefined, t30024, uint32_t(1)); }); }); })))))));
}
// rainbow 57540
Value f2047(Value turn6_19754, Box* sky2_19421, Box* here3_19410, Box* L3_19439, Box* sunEl_19422, Value world_19384, Box* s2_19405, Value st4_19385, Box* f3_19403, Box* c2_19382) { Globals& G = *now_; 
Value el2_19755 = get(get(sky2_19421->v, NM(277), SITE(22510)), NM(339), SITE(22511)); double a2_19756 = ({ double t34651 = ({ double t34647 = ({ double t34645 = ({ double t34643 = ({ double t34641 = (1.3 * num(get(here3_19410->v, NM(508), SITE(22512)))); (t34641 * (1.0 - (0.93 * num(({ const Value t34640[] = {get(L3_19439->v, NM(1175), SITE(22513)), Value(0.08), Value(0.5)}; call(G.ease_227, undefined, t34640, uint32_t(3)); }))))); }); (t34643 * (1.0 - num(({ const Value t34642[] = {get(here3_19410->v, NM(128), SITE(22514)), Value(0.25), Value(0.6)}; call(G.ease_227, undefined, t34642, uint32_t(3)); })))); }); (t34645 * num(({ const Value t34644[] = {sunEl_19422->v, Value(1.0), Value(5.0)}; call(G.ease_227, undefined, t34644, uint32_t(3)); }))); }); (t34647 * (1.0 - num(({ const Value t34646[] = {sunEl_19422->v, Value(36.0), Value(41.0)}; call(G.ease_227, undefined, t34646, uint32_t(3)); })))); }); (t34651 * num(({ const Value t34648[] = {({ const Value t34649[] = {get(world_19384, NM(131), SITE(22515)), Value(880.0), Value(({ double t34650 = (num(s2_19405->v) / 60000.0); (t34650 + (num(get(st4_19385, NM(147), SITE(22516))) * 0.1)); }))}; call(G.noise_229, undefined, t34649, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_227, undefined, t34648, uint32_t(3)); }))); });
if ((a2_19756 < 0.03)) {
return undefined;
}
Value az_19757 = add(get(get(sky2_19421->v, NM(277), SITE(22517)), NM(342), SITE(22518)), Value(M_PI)); Value band6_19758 = listed({listed({Value(42.4), TX(1817)}), listed({Value(41.9), TX(1818)}), listed({Value(41.4), TX(1819)}), listed({Value(40.9), TX(1820)}), listed({Value(40.4), TX(1821)}), listed({Value(39.9), TX(1822)})});
double N8_19759 = 24.0;
(void)({ Value t34653 = c2_19382->v; ({ const double t34652 = Jmax(1.0, ((((num(f3_19403->v) * G.RAD7_1877) * 2.5) / N8_19759) * 1.9)); set(t34653, NM(177), Value(t34652), SITE(22519)); t34652; }); });
{ double n3_19766 = 0.0;
for (; (n3_19766 <= N8_19759); (n3_19766 = (n3_19766 + 1.0))) {
{
const Value t34655 = listOf(f2048(n3_19766, N8_19759, band6_19758)); Value r_19767 = element(t34655, 0.0); Value q2_19768 = element(t34655, 1.0); Value dim15_19769 = element(t34655, 2.0);
(void)({ const Value t34656 = c2_19382->v; invoke(t34656, NM(174), SITE(22520), nullptr, uint32_t(0)); });
bool pen7_19770 = false;
{ double i_19771 = 0.0;
for (; (i_19771 <= 40.0); (i_19771 = (i_19771 + 1.0))) {
{
double t_19772 = ((-1.6) + ((3.2 * i_19771) / 40.0)); double R4_19773 = (num(r_19767) * G.RAD7_1877); double e_19774 = std::asin(num(({ const Value t34658[] = {Value((((-std::sin(num(el2_19755))) * std::cos(R4_19773)) + ((std::cos(num(el2_19755)) * std::sin(R4_19773)) * std::cos(t_19772)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t34658, uint32_t(3)); }))); double da_19775 = std::atan2((std::sin(R4_19773) * std::sin(t_19772)), ((std::cos(R4_19773) * std::cos(num(el2_19755))) + ((std::sin(R4_19773) * std::sin(num(el2_19755))) * std::cos(t_19772)))); Value p_19776 = ((e_19774 > (-0.01)) ? ({ const Value t34659[] = {add(az_19757, Value(da_19775)), Value(e_19774)}; call(turn6_19754, undefined, t34659, uint32_t(2)); }) : null);
if (!truthy(p_19776)) {
{
(void)(pen7_19770 = false);
continue;
}
}
if (pen7_19770) { (void)({ const Value t34660 = c2_19382->v; ({ const Value t34661[] = {element(p_19776, 0.0), element(p_19776, 1.0)}; invoke(t34660, NM(180), SITE(22521), t34661, uint32_t(2)); }); });
 } else { (void)({ const Value t34662 = c2_19382->v; ({ const Value t34663[] = {element(p_19776, 0.0), element(p_19776, 1.0)}; invoke(t34662, NM(181), SITE(22522), t34663, uint32_t(2)); }); });
 }
(void)(pen7_19770 = true);
}
} }
(void)({ Value t34666 = c2_19382->v; ({ const Value t34665 = ({ const Value t34664[] = {q2_19768, Value(((0.22 * a2_19756) * num(dim15_19769)))}; call(G.css2_1813, undefined, t34664, uint32_t(2)); }); set(t34666, NM(173), t34665, SITE(22523)); t34665; }); });
(void)({ const Value t34667 = c2_19382->v; invoke(t34667, NM(178), SITE(22524), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// down5 58174
Value f2073(Value j_19985, double u_19986, double i0_19909, double dx_19908, Value way3_19960, Value from3_19915, Value world_19384, double n3_19906, Value x02_19911, Box* SP_19484, Box* PX_19418, Value z2_19923, Value Y2_19912, Box* PY_19419, Value R4_19916, Box* land2_19400, Box* f3_19403, Value z_19907, Value R22_19925, double dx2_19924, double G17_19967, Box* carX_19413, Box* s2_19405, Box* dz_19395, Box* yh_19415, Box* H0_19412) { Globals& G = *now_; 
double X_19987 = (num(add(Value(i0_19909), j_19985)) * dx_19908); Value own10_19988 = ({ const Value t35139[] = {Value(f2070(X_19987, j_19985, way3_19960, R4_19916, land2_19400, n3_19906, f3_19403, i0_19909, dx_19908, z_19907, z2_19923, R22_19925, dx2_19924, world_19384)), Value(0.12), Value((num(from3_19915) * 0.8))}; call(G.ease_227, undefined, t35139, uint32_t(3)); }); double k2_19989 = ({ double t35142 = ({ double t35140 = (u_19986 * num(own10_19988)); (t35140 * (0.62 + (0.38 * num(f2072(X_19987, G17_19967, way3_19960, R4_19916, land2_19400, n3_19906, f3_19403, dx_19908, z_19907, z2_19923, R22_19925, dx2_19924, world_19384))))); }); (t35142 * (1.0 + (0.22 * num(({ const Value t35141[] = {get(world_19384, NM(131), SITE(22743)), Value((1747.0 + n3_19906)), Value((X_19987 / 7.0))}; call(G.noise_229, undefined, t35141, uint32_t(3)); }))))); });
return listed({({ const Value t35143[] = {add(x02_19911, Value((num(j_19985) * num(SP_19484->v)))), f2318(Value(X_19987), z2_19923, carX_19413, s2_19405, f3_19403, dz_19395), Value(k2_19989)}; call(G.mix3_225, undefined, t35143, uint32_t(3)); }), ({ const Value t35144[] = {element(Y2_19912, j_19985), Value(({ Value t35145 = element(Y2_19912, j_19985); Jmax(num(t35145), f2319(f2067(X_19987, R22_19925, land2_19400, n3_19906, f3_19403, dx2_19924, world_19384), z2_19923, yh_19415, H0_19412, f3_19403, dz_19395)); })), Value(k2_19989)}; call(G.mix3_225, undefined, t35144, uint32_t(3)); })});
}
// at_ 58561
Value f2113(Value u_20288, Value n3_20234, Value E2_20243, Box* land2_19400, Value b_20239, double turn6_20247, Box* f3_19403, Box* dz_19395, Box* WX_19440, Value FRONT3_19525) { 
return (less(u_20288, Value(0.0), 0) ? ({ double t35753 = (num(n3_20234) - 1.0); f2111(Value(t35753), add(Value(1.0), u_20288), E2_20243, n3_20234, land2_19400, b_20239, turn6_20247, f3_19403, dz_19395, WX_19440, FRONT3_19525); }) : (less(u_20288, Value(1.0), 1) ? ({ Value t35754 = add(n3_20234, Value(1.0)); f2111(t35754, Value((num(u_20288) - 1.0)), E2_20243, n3_20234, land2_19400, b_20239, turn6_20247, f3_19403, dz_19395, WX_19440, FRONT3_19525); }) : f2111(n3_20234, u_20288, E2_20243, n3_20234, land2_19400, b_20239, turn6_20247, f3_19403, dz_19395, WX_19440, FRONT3_19525)));
}
Value w2113(const Call& c) { (void)c; const Value n3_20234 = c.fn->held_()[0]; const Value E2_20243 = c.fn->held_()[1]; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_20239 = c.fn->held_()[3]; const double turn6_20247 = num(c.fn->held_()[4]); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_19440 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value FRONT3_19525 = c.fn->held_()[8]; return Value(f2113(c[0], n3_20234, E2_20243, land2_19400, b_20239, turn6_20247, f3_19403, dz_19395, WX_19440, FRONT3_19525)); }
// function 58588
Value w2117(const Call& c) { (void)c;   const Value l_20260 = c.fn->held_()[0];  Value v2_20301 = c[0]; Value i_20302 = c[1]; 
return Value(({ double t35760 = (2.0 * num(v2_20301)); (t35760 - num(element(element(l_20260, (num(lengthOf(l_20260, SITE(23035))) - 3.0)), i_20302))); }));
}
// strip5 60354
Value f2235(double d0_21183, double d1_21184, double a2_21185, Box* c2_19382, double z0_21173, Value z1_21174, Box* frost_19472, Value col_21176, Value q2_21172, Value world_19384, Box* land2_19400, Box* PX_19418, Box* PY_19419, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Box* yh_19415, Box* H0_19412, Box* snowy7_19471, Box* white2_19433) { Globals& G = *now_; 
(void)({ const Value t38277 = c2_19382->v; invoke(t38277, NM(174), SITE(24514), nullptr, uint32_t(0)); });
{ double i_21186 = 0.0;
for (; (i_21186 <= 8.0); (i_21186 = (i_21186 + 1.0))) {
(void)({ const Value t38279 = c2_19382->v; const Value t38280 = element(t38279, (truthy(i_21186) ? TX(106) : TX(107))); ({ Arr* t38281 = array(1); spread(t38281, f2234(({ const Value t38282[] = {Value(z0_21173), z1_21174, Value((i_21186 / 8.0))}; call(G.mix3_225, undefined, t38282, uint32_t(3)); }), d0_21183, z0_21173, q2_21172, world_19384, land2_19400, PX_19418, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412)); const Value t38281r = call(t38280, t38279, t38281->a, uint32_t(t38281->n)); keep(t38281); t38281r; }); });
} }
{ double i_21187 = 8.0;
for (; (i_21187 >= 0.0); (i_21187 = (i_21187 - 1.0))) {
(void)({ const Value t38284 = c2_19382->v; ({ Arr* t38285 = array(1); spread(t38285, f2234(({ const Value t38286[] = {Value(z0_21173), z1_21174, Value((i_21187 / 8.0))}; call(G.mix3_225, undefined, t38286, uint32_t(3)); }), d1_21184, z0_21173, q2_21172, world_19384, land2_19400, PX_19418, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412)); const Value t38285r = invoke(t38284, NM(180), SITE(24515), t38285->a, uint32_t(t38285->n)); keep(t38285); t38285r; }); });
} }
(void)({ const Value t38287 = c2_19382->v; invoke(t38287, NM(179), SITE(24516), nullptr, uint32_t(0)); });
(void)({ Value t38290 = c2_19382->v; ({ const Value t38289 = ({ const Value t38288[] = {f2335(col_21176, Value(0.7), snowy7_19471, white2_19433), Value(a2_21185)}; call(G.css2_1813, undefined, t38288, uint32_t(2)); }); set(t38290, NM(25), t38289, SITE(24517)); t38289; }); });
(void)({ const Value t38291 = c2_19382->v; invoke(t38291, NM(176), SITE(24518), nullptr, uint32_t(0)); });
return undefined;
}
// function 60858
Value w2274(const Call& c) { (void)c;   Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_21465 = c[0]; 
return listed({({ Value t39096 = element(q2_21465, 0.0); f2318(t39096, element(q2_21465, 2.0), carX_19413, s2_19405, f3_19403, dz_19395); }), Value((({ Value t39097 = element(q2_21465, 1.0); f2319(t39097, element(q2_21465, 2.0), yh_19415, H0_19412, f3_19403, dz_19395); }) + 0.6))});
}
// function 60858
Value w2275(const Call& c) { (void)c;     Value a2_21466 = c[0]; Value q2_21467 = c[1]; 
return Value(Jmax(num(a2_21466), num(element(q2_21467, 1.0))));
}
// low9 61349
Value f2311(Value X_21765, Value A4_21750, Value B14_21751, Value world_19384) { Globals& G = *now_; 
return ({ const Value t39906[] = {Value(({ double t39909 = ({ double t39907 = (num(X_21765) - num(A4_21750)); Jmin(t39907, (num(B14_21751) - num(X_21765))); }); (t39909 + (1.6 * num(({ const Value t39908[] = {get(world_19384, NM(131), SITE(25497)), Value(745.0), Value((num(X_21765) * 0.9))}; call(G.noise_229, undefined, t39908, uint32_t(3)); })))); })), Value(0.4), Value(9.0)}; call(G.ease_227, undefined, t39906, uint32_t(3)); });
}
// PY 57156
double f2319(Value H6_21812, Value z_21813, Box* yh_19415, Box* H0_19412, Box* f3_19403, Box* dz_19395) { 
return (num(yh_19415->v) - ({ double t39936 = ((num(H6_21812) - num(H0_19412->v)) * num(f3_19403->v)); (t39936 / num(add(z_21813, dz_19395->v))); }));
}
Value w2319(const Call& c) { (void)c; Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2319(c[0], c[1], yh_19415, H0_19412, f3_19403, dz_19395)); }
// coastOf 57254
Value f2358(double X_21906, Box* s2_19405, Box* coasts_19496) { 
if (less(Value(X_21906), s2_19405->v, 1)) {
{
{ Value i_21907 = lengthOf(get(coasts_19496->v, NM(198), SITE(25558)), SITE(25559));
for (; truthy(({ const double t40048 = num(i_21907); i_21907 = Value((t40048 - 1.0)); t40048; })); ) {
if (less(({ Value t40049 = get(coasts_19496->v, NM(198), SITE(25560)); element(t40049, i_21907); }), Value(X_21906), 0)) {
return (less(({ Value t40051 = get(coasts_19496->v, NM(198), SITE(25562)); element(t40051, i_21907); }), s2_19405->v, 1) ? ({ Value t40050 = get(coasts_19496->v, NM(198), SITE(25561)); element(t40050, i_21907); }) : null);
}
} }
}
} else {
for (Walk t40052(get(coasts_19496->v, NM(198), SITE(25563))); t40052.next();) { Value q2_21908 = t40052.now();
if (less(q2_21908, Value(X_21906), 1)) {
return (less(q2_21908, s2_19405->v, 0) ? q2_21908 : null);
}
}
}
return null;
}
// function 61475
Value w2435(const Call& c) { (void)c;   const Value T6_22282 = c.fn->held_()[0]; const double y_22274 = num(c.fn->held_()[1]); const double up6_22284 = num(c.fn->held_()[2]);  Value a2_22306 = c[0]; 
return ({ const Value t40505 = listed({get(T6_22282, NM(239), SITE(25887)), get(T6_22282, NM(240), SITE(25888))}); ({ const Value t40506[] = {Value(function(w2436, "", 1, {Value(y_22274), Value(up6_22284), a2_22306}, 2))}; invoke(t40505, NM(16), SITE(25889), t40506, uint32_t(1)); }); });
}
// G17 61688
double f2461(double i_22450, double D10_22340, Value H6_22345, double i0_22342, double R4_22341) { 
return (({ Value t40792 = f2439((i_22450 + 1.0), H6_22345, i0_22342, R4_22341); (num(t40792) - num(f2439((i_22450 - 1.0), H6_22345, i0_22342, R4_22341))); }) / (2.0 * D10_22340));
}
// h4 63133
Value f2474(double q2_22549, Value K_22526, Value o_22530) { Globals& G = *now_; 
return ({ const Value t41058[] = {get(get(K_22526, NM(144), SITE(26303)), NM(131), SITE(26304)), Value((763.0 + q2_22549)), get(o_22530, NM(135), SITE(26305)), get(o_22530, NM(140), SITE(26306))}; call(G.hash_228, undefined, t41058, uint32_t(4)); });
}
// function 66227
Value w2556(const Call& c) { (void)c;     Value e_23072 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_23072) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_23072) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_23072) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_23072) * 0.785)) * 0.7)))})});
}
// function 66449
Value w2559(const Call& c) { Globals& G = *now_; (void)c;   const Value w_23079 = c.fn->held_()[0]; const double bare6_23076 = num(c.fn->held_()[1]);  Value v_23080 = c[0]; Value i_23081 = c[1]; 
return ({ const Value t42205[] = {v_23080, element(w_23079, i_23081), Value(bare6_23076)}; call(G.mix3_225, undefined, t42205, uint32_t(3)); });
}
// r 66601
Value f2578(double q2_23259, Value sd_23241, Box* g_23250, Value n3_23231) { Globals& G = *now_; 
return ({ const Value t42506[] = {sd_23241, Value((1800.0 + q2_23259)), g_23250->v, n3_23231}; call(G.hash_228, undefined, t42506, uint32_t(4)); });
}
// mat5 74184
Value f2743(Value q2_24308, Value K_24297, Value z_24304) { 
return ({ const Value t44848 = K_24297; ({ const Value t44849[] = {({ const Value t44850 = K_24297; ({ const Value t44851[] = {({ const Value t44852 = K_24297; ({ const Value t44853[] = {z_24304, ({ const Value t44854 = get(K_24297, NM(186), SITE(28617)); ({ const Value t44855[] = {q2_24308}; invoke(t44854, NM(282), SITE(28618), t44855, uint32_t(1)); }); })}; invoke(t44852, NM(299), SITE(28619), t44853, uint32_t(2)); }); }), get(get(K_24297, NM(186), SITE(28620)), NM(78), SITE(28621)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_24297, NM(186), SITE(28622)), NM(278), SITE(28623)))))))}; invoke(t44850, NM(249), SITE(28624), t44851, uint32_t(3)); }); })}; invoke(t44848, NM(248), SITE(28625), t44849, uint32_t(1)); }); });
}
Value w2743(const Call& c) { (void)c; const Value K_24297 = c.fn->held_()[0]; const Value z_24304 = c.fn->held_()[1]; return Value(f2743(c[0], K_24297, z_24304)); }
// b 78109
Value f2888(double y02_25566, double y12_25567, double k_25568, Value P15_25547, double a2_25548, double w_25559, Value h4_25549, Value body3_25558, bool fine_25554) { 
return ({ const Value t47477 = P15_25547; ({ const Value t47478[] = {listed({listed({Value((a2_25548 - (w_25559 * k_25568))), Value((num(h4_25549) * y02_25566))}), listed({Value((a2_25548 - (w_25559 * k_25568))), Value((num(h4_25549) * y12_25567))}), listed({Value((a2_25548 + (w_25559 * k_25568))), Value((num(h4_25549) * y12_25567))}), listed({Value((a2_25548 + (w_25559 * k_25568))), Value((num(h4_25549) * y02_25566))})}), body3_25558, Value(fine_25554)}; invoke(t47477, NM(260), SITE(30216), t47478, uint32_t(3)); }); });
}
// function 78158
Value w2895(const Call& c) { (void)c;   const double X_25604 = num(c.fn->held_()[0]); const Value z_25578 = c.fn->held_()[1];  Value q2_25613 = c[0]; 
return Value(({ double t47530 = std::fabs((num(get(q2_25613, NM(77), SITE(30254))) - X_25604)); (t47530 < (45.0 + (num(z_25578) * 0.1))); }));
}
// function 78258
Value w2903(const Call& c) { (void)c;   const Value css12_25702 = c.fn->held_()[0]; const Value mixc17_25703 = c.fn->held_()[1]; const Value tone3_25704 = c.fn->held_()[2]; const Value z_25693 = c.fn->held_()[3]; const Value L3_25701 = c.fn->held_()[4];  Value q2_25710 = c[0]; 
return ({ const Value t47727[] = {({ const Value t47728[] = {({ const Value t47729[] = {z_25693, ({ const Value t47730 = L3_25701; ({ const Value t47731[] = {q2_25710}; invoke(t47730, NM(282), SITE(30382), t47731, uint32_t(1)); }); })}; call(tone3_25704, undefined, t47729, uint32_t(2)); }), get(L3_25701, NM(78), SITE(30383)), Value((0.1 + (0.42 * (1.0 - num(get(L3_25701, NM(278), SITE(30384)))))))}; call(mixc17_25703, undefined, t47728, uint32_t(3)); })}; call(css12_25702, undefined, t47727, uint32_t(1)); });
}
// function 78630
Value w2931(const Call& c) { (void)c;   const Value c2_25932 = c.fn->held_()[0]; const Value PX_25936 = c.fn->held_()[1]; const double z_25941 = num(c.fn->held_()[2]); const double m3_25942 = num(c.fn->held_()[3]); const Value PY_25937 = c.fn->held_()[4]; const Value world_25935 = c.fn->held_()[5];  Value X_25981 = c[0]; Value i_25982 = c[1]; 
return ({ const Value t48427 = c2_25932; const Value t48428 = element(t48427, (truthy(i_25982) ? TX(106) : TX(107))); ({ const Value t48429[] = {({ const Value t48430[] = {X_25981, Value(z_25941)}; call(PX_25936, undefined, t48430, uint32_t(2)); }), Value((f2929(X_25981, PY_25937, world_25935, z_25941, m3_25942) + (0.35 * m3_25942)))}; call(t48428, t48427, t48429, uint32_t(2)); }); });
}
// done2 84162
Value f2995(Box* l_26522, Value c2_26509, Value base10_26519, Value css12_26510, Value col_26520, Value K_26500, Value L3_26511, Value z_26502, Value foot_2_26521, double m3_26517) { Globals& G = *now_; 
if (less(lengthOf(l_26522->v, SITE(31275)), Value(1.0), 1)) {
{
(void)({ const Value t49508 = c2_26509; invoke(t49508, NM(174), SITE(31276), nullptr, uint32_t(0)); });
(void)({ const Value t49509 = c2_26509; ({ const Value t49510[] = {Value((num(element(element(l_26522->v, 0.0), 0.0)) - 2.0)), base10_26519}; invoke(t49509, NM(181), SITE(31277), t49510, uint32_t(2)); }); });
for (Walk t49511(l_26522->v); t49511.next();) { Value p_26524 = t49511.now();
(void)({ const Value t49512 = c2_26509; ({ const Value t49513[] = {element(p_26524, 0.0), element(p_26524, 1.0)}; invoke(t49512, NM(180), SITE(31278), t49513, uint32_t(2)); }); });
}
(void)({ const Value t49514 = c2_26509; ({ const Value t49515[] = {add(element(({ const Value t49516 = l_26522->v; ({ const Value t49517[] = {Value((-1.0))}; invoke(t49516, NM(53), SITE(31279), t49517, uint32_t(1)); }); }), 0.0), Value(2.0)), base10_26519}; invoke(t49514, NM(180), SITE(31280), t49515, uint32_t(2)); }); });
(void)({ const Value t49518 = c2_26509; invoke(t49518, NM(179), SITE(31281), nullptr, uint32_t(0)); });
(void)({ const Value t49520 = ({ const Value t49519[] = {col_26520}; call(css12_26510, undefined, t49519, uint32_t(1)); }); set(c2_26509, NM(25), t49520, SITE(31282)); t49520; });
(void)({ const Value t49521 = c2_26509; invoke(t49521, NM(176), SITE(31283), nullptr, uint32_t(0)); });
(void)({ const Value t49527 = ({ const Value t49522[] = {({ const Value t49523 = K_26500; ({ const Value t49524[] = {get(K_26500, NM(48), SITE(31284)), get(L3_26511, NM(289), SITE(31285)), Value((num(({ const Value t49525 = K_26500; ({ const Value t49526[] = {z_26502}; invoke(t49525, NM(307), SITE(31286), t49526, uint32_t(1)); }); })) * 0.8))}; invoke(t49523, NM(249), SITE(31287), t49524, uint32_t(3)); }); }), Value(0.5)}; call(css12_26510, undefined, t49522, uint32_t(2)); }); set(c2_26509, NM(173), t49527, SITE(31288)); t49527; });
(void)({ const double t49528 = 0.8; set(c2_26509, NM(177), Value(t49528), SITE(31289)); t49528; });
(void)({ const Value t49529 = c2_26509; invoke(t49529, NM(178), SITE(31290), nullptr, uint32_t(0)); });
(void)({ const Value t49531 = ({ const Value t49530[] = {foot_2_26521, Value(0.8)}; call(css12_26510, undefined, t49530, uint32_t(2)); }); set(c2_26509, NM(25), t49531, SITE(31291)); t49531; });
(void)({ const Value t49532 = c2_26509; ({ const Value t49533[] = {element(element(l_26522->v, 0.0), 0.0), Value((num(base10_26519) - (0.9 * m3_26517))), Value(({ Value t49536 = element(({ const Value t49534 = l_26522->v; ({ const Value t49535[] = {Value((-1.0))}; invoke(t49534, NM(53), SITE(31292), t49535, uint32_t(1)); }); }), 0.0); (num(t49536) - num(element(element(l_26522->v, 0.0), 0.0))); })), Value(Jmax(1.0, (0.9 * m3_26517)))}; invoke(t49532, NM(44), SITE(31293), t49533, uint32_t(4)); }); });
(void)({ const Value t49540 = ({ const Value t49537[] = {({ const Value t49538 = K_26500; ({ const Value t49539[] = {get(L3_26511, NM(48), SITE(31294)), G.WHITE16_2660, Value((0.7 * num(get(L3_26511, NM(278), SITE(31295)))))}; invoke(t49538, NM(249), SITE(31296), t49539, uint32_t(3)); }); }), Value((0.25 + (0.3 * num(get(L3_26511, NM(278), SITE(31297))))))}; call(css12_26510, undefined, t49537, uint32_t(2)); }); set(c2_26509, NM(25), t49540, SITE(31298)); t49540; });
(void)({ const Value t49541 = c2_26509; ({ const Value t49542[] = {Value((num(element(element(l_26522->v, 0.0), 0.0)) - 2.0)), base10_26519, Value((({ Value t49545 = element(({ const Value t49543 = l_26522->v; ({ const Value t49544[] = {Value((-1.0))}; invoke(t49543, NM(53), SITE(31299), t49544, uint32_t(1)); }); }), 0.0); (num(t49545) - num(element(element(l_26522->v, 0.0), 0.0))); }) + 4.0)), Value(0.8)}; invoke(t49541, NM(44), SITE(31300), t49542, uint32_t(4)); }); });
}
}
(void)(l_26522->v = Value(array()));
return undefined;
}
// conch 86104
Value f3041(Value K_26987, Value P15_26988, Value r_26989, Value mat5_26990, Value i_26991, Value G17_26992, Value X_26993) { Globals& G = *now_; 
const Value t50374 = K_26987; needObject(t50374); Value L3_26994 = get(t50374, NM(186), SITE(31848)); double a2_26995 = 1.0; double w_26996 = (7.0 + (2.6 * num(({ const Value t50375[] = {Value(1.0)}; call(r_26989, undefined, t50375, uint32_t(1)); })))); bool two8_26997 = less(({ const Value t50376[] = {Value(2.0)}; call(r_26989, undefined, t50376, uint32_t(1)); }), Value(0.6), 0); Value wall5_26998 = ({ const Value t50377[] = {({ Value t50379 = G.CONCH_2670; element(t50379, double(i32((num(({ const Value t50378[] = {Value(3.0)}; call(r_26989, undefined, t50378, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_26990, undefined, t50377, uint32_t(1)); }); Value white2_26999 = ({ const Value t50380[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_26990, undefined, t50380, uint32_t(1)); }); Value sh3_27000 = ({ const Value t50381[] = {({ Value t50383 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t50383, double(i32((num(({ const Value t50382[] = {Value(4.0)}; call(r_26989, undefined, t50382, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26990, undefined, t50381, uint32_t(1)); }); Value tin_27001 = ({ const Value t50384[] = {({ Value t50386 = G.TIN3_2669; element(t50386, double(i32((num(({ const Value t50385[] = {Value(5.0)}; call(r_26989, undefined, t50385, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_26990, undefined, t50384, uint32_t(1)); }); double top3_27002 = (two8_26997 ? 7.0 : 4.0); bool big3_27003 = less(get(P15_26988, NM(250), SITE(31849)), Value(4.0), 1);
(void)({ const Value t50387 = P15_26988; ({ const Value t50388[] = {({ const Value t50389 = listed({Value((a2_26995 + 0.4)), Value((a2_26995 + (w_26996 / 2.0))), Value(((a2_26995 + w_26996) - 0.4))}); ({ const Value t50390[] = {Value(function(w3042, "", 1, {}, 2))}; invoke(t50389, NM(16), SITE(31850), t50390, uint32_t(1)); }); }), ({ const Value t50391[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_26990, undefined, t50391, uint32_t(1)); }), Value(2.4)}; invoke(t50387, NM(261), SITE(31851), t50388, uint32_t(3)); }); });
(void)({ const Value t50392 = P15_26988; ({ const Value t50393[] = {Value(a2_26995), Value(0.8), Value(w_26996), Value((top3_27002 - 0.8)), wall5_26998}; invoke(t50392, NM(107), SITE(31852), t50393, uint32_t(5)); }); });
if (big3_27003) {
(void)({ const Value t50394 = P15_26988; ({ const Value t50395[] = {({ const Value t50396 = global(NM(169), SITE(31853)); ({ const Value t50397[] = {made(SHAPE(12), {Value(double(i32(((top3_27002 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w3043, "", 2, {Value(a2_26995), Value(w_26996)}, 2))}; invoke(t50396, NM(125), SITE(31854), t50397, uint32_t(2)); }); }), ({ const Value t50398 = K_26987; ({ const Value t50399[] = {G.BLACK14_2662, Value(0.1)}; invoke(t50398, NM(248), SITE(31855), t50399, uint32_t(2)); }); }), Value(0.7)}; invoke(t50394, NM(261), SITE(31856), t50395, uint32_t(3)); }); });
}
if (less(({ const Value t50400[] = {Value(6.0)}; call(r_26989, undefined, t50400, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t50401 = P15_26988; ({ const Value t50402[] = {listed({listed({Value((a2_26995 - 0.6)), Value((top3_27002 - 0.1))}), listed({Value((a2_26995 + (w_26996 / 2.0))), Value((top3_27002 + 3.1))}), listed({Value(((a2_26995 + w_26996) + 0.6)), Value((top3_27002 - 0.1))})}), tin_27001}; invoke(t50401, NM(260), SITE(31857), t50402, uint32_t(2)); }); });
 } else { (void)({ const Value t50403 = P15_26988; ({ const Value t50404[] = {listed({listed({Value((a2_26995 - 0.6)), Value((top3_27002 - 0.1))}), listed({Value((a2_26995 + (w_26996 * 0.24))), Value((top3_27002 + 2.3))}), listed({Value((a2_26995 + (w_26996 * 0.76))), Value((top3_27002 + 2.3))}), listed({Value(((a2_26995 + w_26996) + 0.6)), Value((top3_27002 - 0.1))})}), tin_27001}; invoke(t50403, NM(260), SITE(31858), t50404, uint32_t(2)); }); });
 }
if (less(({ const Value t50405[] = {Value(6.0)}; call(r_26989, undefined, t50405, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t50406 = P15_26988; ({ const Value t50407[] = {listed({listed({Value((a2_26995 + 0.5)), Value(top3_27002)}), listed({Value((a2_26995 + (w_26996 / 2.0))), Value((top3_27002 + 2.5))}), listed({Value(((a2_26995 + w_26996) - 0.5)), Value(top3_27002)})}), wall5_26998}; invoke(t50406, NM(260), SITE(31859), t50407, uint32_t(2)); }); });
(void)({ const Value t50408 = P15_26988; ({ const Value t50409[] = {Value((a2_26995 + (w_26996 / 2.0))), Value((top3_27002 + 1.0)), Value(0.4), ({ const Value t50410[] = {K_26987, ({ const Value t50411[] = {Value(7.0)}; call(r_26989, undefined, t50411, uint32_t(1)); })}; call(G.pane3_2426, undefined, t50410, uint32_t(2)); })}; invoke(t50408, NM(246), SITE(31860), t50409, uint32_t(4)); }); });
}
} else {
(void)({ const Value t50412 = P15_26988; ({ const Value t50413[] = {Value((a2_26995 + (w_26996 * 0.4))), Value((top3_27002 + 2.2)), Value((w_26996 * 0.2)), Value(0.8), white2_26999}; invoke(t50412, NM(107), SITE(31861), t50413, uint32_t(5)); }); });
}
{ double e_27008 = 0.0;
for (; (e_27008 < (two8_26997 ? 2.0 : 1.0)); (e_27008 = (e_27008 + 1.0))) {
{
double y_27009 = (0.8 + (e_27008 * 3.1));
for (Walk t50415(listed({Value(0.14), Value(0.66)})); t50415.next();) { Value u_27010 = t50415.now();
{
double x_27011 = (a2_26995 + (w_26996 * num(u_27010)));
(void)({ const Value t50416 = P15_26988; ({ const Value t50417[] = {Value(x_27011), Value((y_27009 + 0.7)), Value(1.2), Value(1.7), ({ const Value t50418[] = {K_26987, ({ const Value t50419[] = {i_26991, Value(e_27008), Value(double(i32((num(u_27010) * 9.0)) | i32(0.0)))}; call(G.hash_228, undefined, t50419, uint32_t(3)); })}; call(G.pane3_2426, undefined, t50418, uint32_t(2)); }), Value(big3_27003)}; invoke(t50416, NM(107), SITE(31862), t50417, uint32_t(6)); }); });
(void)({ const Value t50420 = P15_26988; ({ const Value t50421[] = {Value((x_27011 - 0.55)), Value((y_27009 + 0.7)), Value(0.45), Value(1.7), sh3_27000, Value(big3_27003)}; invoke(t50420, NM(107), SITE(31863), t50421, uint32_t(6)); }); });
(void)({ const Value t50422 = P15_26988; ({ const Value t50423[] = {Value((x_27011 + 1.3)), Value((y_27009 + 0.7)), Value(0.45), Value(1.7), sh3_27000, Value(big3_27003)}; invoke(t50422, NM(107), SITE(31864), t50423, uint32_t(6)); }); });
}
}
(void)({ const Value t50424 = P15_26988; ({ const Value t50425[] = {Value(((a2_26995 + (w_26996 / 2.0)) - 0.5)), Value((y_27009 + 0.1)), Value(1.0), Value(2.3), (truthy(e_27008) ? ({ const Value t50426[] = {K_26987, ({ const Value t50427[] = {Value(8.0)}; call(r_26989, undefined, t50427, uint32_t(1)); })}; call(G.pane3_2426, undefined, t50426, uint32_t(2)); }) : sh3_27000)}; invoke(t50424, NM(107), SITE(31865), t50425, uint32_t(5)); }); });
}
} }
Value posts3_27004 = ({ const Value t50428 = global(NM(169), SITE(31866)); ({ const Value t50429[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w3044, "", 2, {Value(a2_26995), Value(w_26996)}, 2))}; invoke(t50428, NM(125), SITE(31867), t50429, uint32_t(2)); }); });
(void)({ const Value t50430 = P15_26988; ({ const Value t50431[] = {Value((a2_26995 - 0.8)), Value(0.6), Value((w_26996 + 1.6)), Value(0.26), white2_26999}; invoke(t50430, NM(107), SITE(31868), t50431, uint32_t(5)); }); });
{ double e_27014 = 0.0;
for (; (e_27014 < (two8_26997 ? 2.0 : 1.0)); (e_27014 = (e_27014 + 1.0))) {
{
double y_27015 = (0.8 + (e_27014 * 3.1));
(void)({ const Value t50433 = P15_26988; ({ const Value t50434[] = {({ const Value t50435 = posts3_27004; ({ const Value t50436[] = {Value(function(w3045, "", 1, {Value(y_27015)}, 2))}; invoke(t50435, NM(16), SITE(31869), t50436, uint32_t(1)); }); }), white2_26999, Value(Jmax(1.3, (0.16 * num(get(P15_26988, NM(250), SITE(31870))))))}; invoke(t50433, NM(261), SITE(31871), t50434, uint32_t(3)); }); });
(void)({ const Value t50437 = P15_26988; ({ const Value t50438[] = {({ Arr* t50439 = array(2); t50439->push(listed({listed({Value((a2_26995 - 0.5)), Value((y_27015 + 0.95))}), listed({Value(((a2_26995 + w_26996) + 0.5)), Value((y_27015 + 0.95))})})); spread(t50439, (big3_27003 ? ({ const Value t50440 = global(NM(169), SITE(31872)); ({ const Value t50441[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w3046, "", 2, {Value(a2_26995), Value(w_26996), Value(y_27015)}, 2))}; invoke(t50440, NM(125), SITE(31873), t50441, uint32_t(2)); }); }) : Value(array()))); Value{t50439}; }), white2_26999, Value(0.9)}; invoke(t50437, NM(261), SITE(31874), t50438, uint32_t(3)); }); });
(void)({ const Value t50442 = P15_26988; ({ const Value t50443[] = {Value((a2_26995 - 0.8)), Value((y_27015 + 2.85)), Value((w_26996 + 1.6)), Value(0.26), white2_26999}; invoke(t50442, NM(107), SITE(31875), t50443, uint32_t(5)); }); });
if (big3_27003) {
(void)({ const Value t50444 = P15_26988; ({ const Value t50445[] = {({ const Value t50448 = ({ const Value t50446 = posts3_27004; ({ const Value t50447[] = {Value(0.0), Value(4.0)}; invoke(t50446, NM(226), SITE(31876), t50447, uint32_t(2)); }); }); ({ const Value t50449[] = {Value(function(w3047, "", 1, {Value(y_27015), Value(w_26996)}, 2))}; invoke(t50448, NM(490), SITE(31877), t50449, uint32_t(1)); }); }), white2_26999, Value(1.0)}; invoke(t50444, NM(261), SITE(31878), t50445, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t50450 = P15_26988; ({ const Value t50451[] = {listed({listed({Value(((a2_26995 + (w_26996 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_26995 + (w_26996 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_26995 + (w_26996 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_26995 + (w_26996 / 2.0)) + 1.0)), Value(0.0)})}), white2_26999}; invoke(t50450, NM(260), SITE(31879), t50451, uint32_t(2)); }); });
(void)({ const Value t50452[] = {K_26987, P15_26988, listed({listed({Value((a2_26995 + (w_26996 / 2.0))), Value(3.3)})}), G.WARM17_2661, ({ const Value t50453 = L3_26994; ({ const Value t50454[] = {({ const Value t50455[] = {Value(9.0)}; call(r_26989, undefined, t50455, uint32_t(1)); }), Value(0.4)}; invoke(t50453, NM(284), SITE(31880), t50454, uint32_t(2)); }); })}; call(G.lampRow_2482, undefined, t50452, uint32_t(5)); });
(void)({ const Value t50456 = P15_26988; ({ const Value t50457[] = {({ Arr* t50458 = array(3); t50458->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G17_26992) - 0.6)), Value(0.75)})})); t50458->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G17_26992) - 0.6)), Value(0.3)})})); spread(t50458, ({ const Value t50459 = global(NM(169), SITE(31881)); ({ const Value t50460[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w3048, "", 2, {G17_26992}, 2))}; invoke(t50459, NM(125), SITE(31882), t50460, uint32_t(2)); }); })); Value{t50458}; }), white2_26999, Value(1.1)}; invoke(t50456, NM(261), SITE(31883), t50457, uint32_t(3)); }); });
if (less(({ const Value t50461[] = {Value(10.0)}; call(r_26989, undefined, t50461, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_27022 = ((a2_26995 + w_26996) + 1.35); double h4_27023 = (0.85 + (0.35 * num(({ const Value t50462[] = {Value(30.0)}; call(r_26989, undefined, t50462, uint32_t(1)); }))));
(void)({ const Value t50463 = P15_26988; ({ const Value t50464[] = {({ const Value t50465[] = {Value(double(i32(num(i_26991)) & i32(255.0))), Value(x_27022), Value(h4_27023), Value(1.25), Value(h4_27023), Value(23.0), Value(0.2)}; call(G.blob2_2441, undefined, t50465, uint32_t(7)); }), ({ const Value t50466[] = {listed({Value(104.0), Value(124.0), Value(79.0)})}; call(mat5_26990, undefined, t50466, uint32_t(1)); }), Value(false)}; invoke(t50463, NM(260), SITE(31884), t50464, uint32_t(3)); }); });
(void)({ const Value t50467[] = {P15_26988, Value(double(i32((num(i_26991) * 5.0)) & i32(1023.0))), Value(x_27022), Value((h4_27023 + 0.1)), Value(0.95), Value((h4_27023 * 0.75)), ({ const Value t50468[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_26990, undefined, t50468, uint32_t(1)); }), ({ const Value t50469[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_26990, undefined, t50469, uint32_t(1)); })}; call(G.bloom_2440, undefined, t50467, uint32_t(8)); });
}
}
if (less(({ const Value t50470[] = {Value(11.0)}; call(r_26989, undefined, t50470, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t50474 = (7.0 + (4.0 * num(({ const Value t50471[] = {Value(12.0)}; call(r_26989, undefined, t50471, uint32_t(1)); })))); double t50475 = (num(i_26991) * 3.0); Value t50476 = ({ const Value t50472[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_26990, undefined, t50472, uint32_t(1)); }); f3015(K_26987, P15_26988, Value(((a2_26995 + w_26996) + 2.0)), Value(t50474), Value(t50475), t50476, (less(({ const Value t50473[] = {Value(13.0)}; call(r_26989, undefined, t50473, uint32_t(1)); }), Value(0.6), 0) ? TX(2090) : TX(2101))); });
}
if ((less(({ const Value t50477[] = {Value(14.0)}; call(r_26989, undefined, t50477, uint32_t(1)); }), Value(0.35), 0) && less(get(L3_26994, NM(218), SITE(31885)), Value(0.8), 0))) {
(void)({ const Value t50478 = K_26987; ({ const Value t50479[] = {add(add(X_26993, Value(a2_26995)), Value(2.0)), Value(58.6), ({ Obj* t50480 = object(2); copyInto(t50480, ({ const Value t50481 = K_26987; ({ const Value t50482[] = {i_26991}; invoke(t50481, NM(368), SITE(31886), t50482, uint32_t(1)); }); })); t50480->put(NM(138), TX(921)); Value{t50480}; })}; invoke(t50478, NM(151), SITE(31887), t50479, uint32_t(3)); }); });
}
return undefined;
}
Value w3041(const Call& c) { (void)c;  return Value(f3041(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 86106
Value w3042(const Call& c) { (void)c;     Value x_27005 = c[0]; 
return listed({listed({x_27005, Value(0.0)}), listed({x_27005, Value(0.8)})});
}
// r 88552
Value f3092(double n3_27492, double i_27476) { Globals& G = *now_; 
return ({ const Value t51649[] = {Value(i_27476), Value(n3_27492), Value(91.0)}; call(G.hash_228, undefined, t51649, uint32_t(3)); });
}
// function 91450
Value w3142(const Call& c) { (void)c;     Value v2_27879 = c[0]; 
return Value((num(v2_27879) * 0.7));
}
// design 91533
Value f3144(Value Q4_27881, Value z_27882, double j_27883, Value o_27884) { Globals& G = *now_; 
Value kind3_27886 = ({ const Value t52564 = get(o_27884, NM(56), SITE(33097)); truthy(t52564) ? t52564 : ({ const Value t52560[] = {({ const Value t52563 = ({ Value t52562 = G.MIXES_2941; element(t52562, ({ const Value t52561 = get(o_27884, NM(615), SITE(33098)); truthy(t52561) ? t52561 : get(Q4_27881, NM(56), SITE(33099)); })); }); truthy(t52563) ? t52563 : get(G.MIXES_2941, NM(405), SITE(33100)); }), f3145(1.0, Q4_27881, z_27882, j_27883)}; call(G.choose_2942, undefined, t52560, uint32_t(2)); }); }); const Value t52565 = listOf(element(G.WIDE8_2943, kind3_27886)); Value a2_27887 = element(t52565, 0.0); Value b_27888 = element(t52565, 1.0);
return made(SHAPE(489), {kind3_27886, Value(Jround(num(({ const Value t52566[] = {a2_27887, b_27888, f3145(2.0, Q4_27881, z_27882, j_27883)}; call(G.mix3_225, undefined, t52566, uint32_t(3)); })))), Value(Jround(num(({ Arr* t52567 = array(2); spread(t52567, get(o_27884, NM(444), SITE(33101))); t52567->push(Value(({ Value t52569 = f3145(3.0, Q4_27881, z_27882, j_27883); Jpow(num(t52569), num(({ const Value t52568 = get(o_27884, NM(1624), SITE(33102)); truthy(t52568) ? t52568 : Value(1.2); }))); }))); const Value t52567r = call(G.mix3_225, undefined, t52567->a, uint32_t(t52567->n)); keep(t52567); t52567r; })))), Value(std::floor((num(f3145(4.0, Q4_27881, z_27882, j_27883)) * 997.0)))});
}
// dog2 91817
Value f3175(Value K_28136, double X_28137, double z_28138, double dir_28139, double walk6_28140, Value r_28141) { Globals& G = *now_; 
Value k_28142 = ({ Value t53104 = G.dogs_2952; element(t53104, double(i32((num(r_28141) * num(lengthOf(G.dogs_2952, SITE(33478))))) | i32(0.0))); });
if (!truthy(k_28142)) {
return undefined;
}
Value x_28143 = ({ const Value t53105 = K_28136; ({ const Value t53106[] = {Value(X_28137), Value(z_28138)}; invoke(t53105, NM(311), SITE(33479), t53106, uint32_t(2)); }); }); double m3_28144 = ({ Value t53107 = get(K_28136, NM(196), SITE(33480)); (num(t53107) / num(add(Value(z_28138), get(K_28136, NM(300), SITE(33481))))); }); Value B13_28146 = element(G.BEASTS_1110, k_28142); Value o_28147 = made(SHAPE(497), {Value(dir_28139), Value((walk6_28140 * 1.8)), Value((num(get(K_28136, NM(148), SITE(33482))) * 6.0)), Value(0.75), ({ const Value t53108 = K_28136; ({ const Value t53109[] = {get(K_28136, NM(48), SITE(33483)), Value(0.6)}; invoke(t53108, NM(248), SITE(33484), t53109, uint32_t(2)); }); }), get(K_28136, NM(148), SITE(33485))});
if (truthy(get(B13_28146, NM(322), SITE(33486)))) {
(void)({ const Value t53110 = B13_28146; ({ const Value t53111[] = {get(K_28136, NM(154), SITE(33487)), x_28143, ({ const Value t53112 = K_28136; ({ const Value t53113[] = {({ const Value t53114 = get(K_28136, NM(144), SITE(33488)); ({ const Value t53115[] = {Value(X_28137)}; invoke(t53114, NM(40), SITE(33489), t53115, uint32_t(1)); }); }), Value(z_28138)}; invoke(t53112, NM(312), SITE(33490), t53113, uint32_t(2)); }); }), Value(m3_28144), ({ Obj* t53116 = object(2); copyInto(t53116, o_28147); t53116->put(NM(299), Value(function(w3177, "tone", 1, {K_28136}, 2))); Value{t53116}; })}; invoke(t53110, NM(322), SITE(33491), t53111, uint32_t(5)); }); });
} else {
(void)({ Value t53122 = get(K_28136, NM(154), SITE(33492)); Value t53123 = ({ const Value t53117 = K_28136; ({ const Value t53118[] = {({ const Value t53119 = get(K_28136, NM(144), SITE(33493)); ({ const Value t53120[] = {Value(X_28137)}; invoke(t53119, NM(40), SITE(33494), t53120, uint32_t(1)); }); }), Value(z_28138)}; invoke(t53117, NM(312), SITE(33495), t53118, uint32_t(2)); }); }); f761(t53122, k_28142, x_28143, t53123, Value(m3_28144), ({ Obj* t53121 = object(4); copyInto(t53121, o_28147); t53121->put(NM(176), f3176(listed({Value(138.0), Value(106.0), Value(72.0)}), K_28136)); t53121->put(NM(330), f3176(listed({Value(90.0), Value(70.0), Value(50.0)}), K_28136)); t53121->put(NM(815), f3176(listed({Value(200.0), Value(188.0), Value(164.0)}), K_28136)); Value{t53121}; })); });
}
return undefined;
}
// pussy 91824
Value f3178(Value K_28150, Value x_28151, double y_28152, double m3_28153, Value id_28154) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_1110, NM(1627), SITE(33502)))) {
(void)({ Value t53134 = get(K_28150, NM(154), SITE(33503)); f761(t53134, TX(967), x_28151, Value(y_28152), Value(m3_28153), made(SHAPE(498), {Value((truthy(Jmod(num(id_28154), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t53130 = K_28150; ({ const Value t53131[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t53130, NM(248), SITE(33504), t53131, uint32_t(2)); }); }), add(Value((num(get(K_28150, NM(148), SITE(33505))) * 2.0)), id_28154), get(K_28150, NM(148), SITE(33506)), ({ Value t53132 = listed({TX(2159), TX(2160), TX(1089), TX(2161)}); element(t53132, Jmod(num(id_28154), 4.0)); }), ({ Value t53133 = listed({TX(2162), TX(2163), TX(2164), TX(2165)}); element(t53133, Jmod(num(id_28154), 4.0)); })})); });
}
return undefined;
}
// roof 93988
Value f3374(Value K_29458, Value q2_29459, double a2_29460, double b_29461) { Globals& G = *now_; 
const Value t56144 = K_29458; needObject(t56144); Value c2_29462 = get(t56144, NM(154), SITE(35325)); Value f3_29463 = get(t56144, NM(196), SITE(35326)); Value dz_29464 = get(t56144, NM(300), SITE(35327)); Value PX_29465 = get(t56144, NM(311), SITE(35328)); Value PY_29466 = get(t56144, NM(312), SITE(35329)); double m3_29467 = (num(f3_29463) / num(add(G.Z0_2998, dz_29464)));
{ Box* i_29472 = box(Value(std::floor((a2_29460 / G.P12_3006))));
for (bool t56145 = false;; t56145 = true) { if (t56145) { i_29472 = box(i_29472->v); (i_29472->v = Value((num(i_29472->v) + 1.0)));
 } if (!({ Value t56146 = i_29472->v; less(t56146, Value(std::ceil((b_29461 / G.P12_3006))), 2); })) break;
{
double X2_29473 = ({ Value t56147 = add(i_29472->v, Value(0.5)); (num(t56147) * G.P12_3006); });
if ((((X2_29473 - 6.0) < (num(get(q2_29459, NM(120), SITE(35330))) - 1.0)) || less(Value((X2_29473 + 6.0)), add(get(q2_29459, NM(121), SITE(35331)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t56148[] = {K_29458, glue({TX(2231), Value(Jmod((Jmod(num(i_29472->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t56149[] = {Value(X2_29473), G.Z0_2998}; call(PX_29465, undefined, t56149, uint32_t(2)); }), ({ const Value t56150[] = {Value((num(({ Value t56151 = f3375(Value(X2_29473), K_29458); add(t56151, Value(G.H3_3000)); })) - 0.04)), G.Z0_2998}; call(PY_29466, undefined, t56150, uint32_t(2)); }), Value(m3_29467), Value(function(w3376, "", 1, {Value(reinterpret_cast<uint64_t>(i_29472), 0)}, 2))}; call(G.lay_6701, undefined, t56148, uint32_t(9)); });
}
} }
Value X_29469 = ({ Value t56154 = add(get(q2_29459, NM(120), SITE(35332)), Value(52.0)); add(t56154, Value((30.0 * num(({ const Value t56152[] = {({ const Value t56153[] = {q2_29459}; call(G.sum2_3022, undefined, t56153, uint32_t(1)); }), Value(4.0)}; call(G.hash_228, undefined, t56152, uint32_t(2)); }))))); }); Value x_29470 = ({ const Value t56155[] = {X_29469, G.Z0_2998}; call(PX_29465, undefined, t56155, uint32_t(2)); });
if (((less(({ const Value t56156[] = {({ const Value t56157[] = {q2_29459}; call(G.sum2_3022, undefined, t56157, uint32_t(1)); }), Value(5.0)}; call(G.hash_228, undefined, t56156, uint32_t(2)); }), Value(0.7), 0) && less(x_29470, Value((num(get(get(K_29458, NM(107), SITE(35333)), NM(7), SITE(35334))) - 30.0)), 1)) && less(x_29470, add(get(K_29458, NM(315), SITE(35335)), Value(30.0)), 0))) {
{
(void)({ Value t56163 = ({ const Value t56158[] = {add(({ Value t56159 = f3375(X_29469, K_29458); add(t56159, Value(G.H3_3000)); }), Value(1.48)), G.Z0_2998}; call(PY_29466, undefined, t56158, uint32_t(2)); }); f3426(K_29458, x_29470, t56163, m3_29467, made(SHAPE(530), {({ const Value t56160 = K_29458; ({ const Value t56161[] = {G.BLACK17_3003, Value(0.6)}; invoke(t56160, NM(248), SITE(35336), t56161, uint32_t(2)); }); }), add(({ const Value t56162[] = {q2_29459}; call(G.sum2_3022, undefined, t56162, uint32_t(1)); }), Value(3.0)), TX(834), Value(1.0)})); });
double t_29475 = Jmod((num(get(K_29458, NM(148), SITE(35337))) * 1.7), 5.0);
if ((t_29475 < 1.6)) {
{
double s2_29476 = (0.4 + (0.6 * num(({ const Value t56164[] = {Value(std::floor((num(get(K_29458, NM(148), SITE(35338))) * 24.0))), Value(3.0)}; call(G.hash_228, undefined, t56164, uint32_t(2)); }))));
(void)({ const Value t56165[] = {K_29458, add(x_29470, Value((0.5 * m3_29467))), ({ const Value t56166[] = {add(({ Value t56167 = f3375(X_29469, K_29458); add(t56167, Value(G.H3_3000)); }), Value(1.8)), G.Z0_2998}; call(PY_29466, undefined, t56166, uint32_t(2)); }), Value((1.6 * m3_29467)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_29476))}; call(G.glow3_2428, undefined, t56165, uint32_t(6)); });
}
}
}
}
return undefined;
}
// function 94110
Value w3382(const Call& c) { (void)c;   const Value K_29534 = c.fn->held_()[0]; const Value q2_29538 = c.fn->held_()[1]; const Value X_29541 = c.fn->held_()[2];   
return f3387(K_29534, q2_29538, X_29541);
}
// leg3 95189
Value f3422(Value q2_29784, Value B13_29771, Value x_29774, Value P15_29773) { 
(void)({ const Value t56946 = B13_29771; ({ const Value t56947[] = {listed({listed({listed({add(x_29774, Value((num(q2_29784) * 1.78))), Value(0.0)}), listed({add(x_29774, Value((num(q2_29784) * 1.8))), Value(1.5)}), listed({add(x_29774, Value((num(q2_29784) * 1.5))), Value(2.3)})}), listed({listed({add(x_29774, Value((num(q2_29784) * 1.8))), Value(1.5)}), listed({add(x_29774, Value((num(q2_29784) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B13_29771, NM(250), SITE(35779)))))), Value(1.0), ({ const Value t56948[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P15_29773, undefined, t56948, uint32_t(1)); })}; invoke(t56946, NM(261), SITE(35780), t56947, uint32_t(4)); }); });
(void)({ const Value t56949 = B13_29771; ({ const Value t56950[] = {Value((num(add(x_29774, Value((num(q2_29784) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t56951[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P15_29773, undefined, t56951, uint32_t(1)); })}; invoke(t56949, NM(229), SITE(35781), t56950, uint32_t(5)); }); });
return undefined;
}
// function 95463
Value w3444(const Call& c) { (void)c;     Value R5_29984 = c[0]; 
return Value((!truthy(get(R5_29984, NM(124), SITE(36055))) ? 1.0 : 0.0));
}
// Hs 95583
double f3453(double u_30054, Value R4_30042, Value h4_30048) { 
return (((num(R4_30042) * num(h4_30048)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_30054 * u_30054)))));
}
// zojo 99262
Value f3692(Value K_31790, Value i_31791, Value T5_31792) { Globals& G = *now_; 
Value P15_31793 = ({ const Value t61738[] = {K_31790, T5_31792}; call(G.at7_3264, undefined, t61738, uint32_t(2)); }); Value s2_31794 = get(i_31791, NM(131), SITE(38304));
(void)({ const Value t61739[] = {K_31790, P15_31793, listed({listed({Value((-17.0)), Value(12.0), TX(2296)}), listed({Value(17.0), Value(13.0), TX(2303)}), listed({Value((-23.0)), Value(11.0), TX(2288)}), listed({Value(23.0), Value(9.0), TX(2296)})}), s2_31794}; call(G.trees_3269, undefined, t61739, uint32_t(4)); });
(void)f3653(K_31790, P15_31793, 0.0, 20.0, made(SHAPE(583), {Value(1.0), TX(2371), Value(1.0)}));
Value f3_31795 = ({ const Value t61740[] = {K_31790}; call(G.near6_2424, undefined, t61740, uint32_t(1)); });
for (Walk t61741(listed({Value((-1.0)), Value(1.0)})); t61741.next();) { Value d_31796 = t61741.now();
{
(void)({ const Value t61742 = P15_31793; ({ const Value t61743[] = {Value(((num(d_31796) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t61744[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_31795, undefined, t61744, uint32_t(1)); })}; invoke(t61742, NM(107), SITE(38305), t61743, uint32_t(5)); }); });
(void)({ const Value t61745 = P15_31793; ({ const Value t61746[] = {listed({listed({Value(((num(d_31796) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_31796) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_31796) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_31796) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t61747[] = {element(G.TILE5_3252, 0.0)}; call(f3_31795, undefined, t61747, uint32_t(1)); })}; invoke(t61745, NM(260), SITE(38306), t61746, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3692(const Call& c) { (void)c;  return Value(f3692(c[0], c[1], c[2])); }
// gasholder 99572
Value f3711(Value K_32016, Value i_32017, Value T5_32018) { Globals& G = *now_; 
Value P15_32019 = ({ const Value t62491[] = {K_32016, T5_32018}; call(G.at7_3264, undefined, t62491, uint32_t(2)); }); Value q2_32020 = get(T5_32018, NM(255), SITE(38670)); double side7_32021 = ((({ Value t62492 = get(K_32016, NM(650), SITE(38671)); !equal(t62492, ({ 0.0; undefined; })); }) && ({ Value t62495 = get(K_32016, NM(650), SITE(38672)); less(t62495, ({ const Value t62493 = P15_32019; ({ const Value t62494[] = {Value(0.0)}; invoke(t62493, NM(108), SITE(38673), t62494, uint32_t(1)); }); }), 0); })) ? (-1.0) : 1.0);
for (Walk t62496(listed({Value((-24.0)), Value(24.0)})); t62496.next();) { Value a2_32022 = t62496.now();
{
(void)({ const Value t62497 = P15_32019; ({ const Value t62498[] = {Value((num(a2_32022) - 15.0)), Value(0.0), Value(30.0), Value(0.7), ({ const Value t62499[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(q2_32020, undefined, t62499, uint32_t(1)); })}; invoke(t62497, NM(107), SITE(38674), t62498, uint32_t(5)); }); });
(void)({ const Value t62500 = P15_32019; ({ const Value t62501[] = {a2_32022, Value(19.0), Value(16.0), ({ const Value t62502[] = {listed({Value(112.0), Value(158.0), Value(126.0)})}; call(q2_32020, undefined, t62502, uint32_t(1)); })}; invoke(t62500, NM(246), SITE(38675), t62501, uint32_t(4)); }); });
(void)({ const Value t62503 = P15_32019; ({ const Value t62504[] = {({ const Value t62505 = global(NM(169), SITE(38676)); ({ const Value t62506[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w3712, "", 2, {a2_32022}, 2))}; invoke(t62505, NM(125), SITE(38677), t62506, uint32_t(2)); }); }), ({ const Value t62507[] = {listed({Value(168.0), Value(176.0), Value(166.0)})}; call(q2_32020, undefined, t62507, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_32019, NM(250), SITE(38678))))))}; invoke(t62503, NM(261), SITE(38679), t62504, uint32_t(3)); }); });
(void)({ const Value t62508 = P15_32019; ({ const Value t62509[] = {({ const Value t62512 = ({ const Value t62510 = listed({Value(1.0), Value(2.0)}); ({ const Value t62511[] = {Value(function(w3713, "", 1, {a2_32022}, 2))}; invoke(t62510, NM(16), SITE(38680), t62511, uint32_t(1)); }); }); ({ const Value t62513[] = {({ const Value t62514 = listed({Value(1.0), Value(2.0)}); ({ const Value t62515[] = {Value(function(w3714, "", 1, {a2_32022}, 2))}; invoke(t62514, NM(16), SITE(38681), t62515, uint32_t(1)); }); })}; invoke(t62512, NM(402), SITE(38682), t62513, uint32_t(1)); }); }), ({ const Value t62516[] = {listed({Value(150.0), Value(160.0), Value(150.0)})}; call(q2_32020, undefined, t62516, uint32_t(1)); }), Value(1.0)}; invoke(t62508, NM(261), SITE(38683), t62509, uint32_t(3)); }); });
(void)({ const Value t62517 = P15_32019; ({ const Value t62518[] = {listed({listed({listed({Value((num(a2_32022) - 15.6)), Value(21.0)}), listed({Value((num(a2_32022) - 19.0)), Value(12.0)}), listed({Value((num(a2_32022) - 17.0)), Value(6.0)}), listed({Value((num(a2_32022) - 19.0)), Value(0.7)})})}), ({ const Value t62519[] = {listed({Value(176.0), Value(180.0), Value(174.0)})}; call(q2_32020, undefined, t62519, uint32_t(1)); }), Value(1.4)}; invoke(t62517, NM(261), SITE(38684), t62518, uint32_t(3)); }); });
for (Walk t62520(listed({listed({Value(19.0), Value(15.9)}), listed({Value(28.0), Value(13.2)}), listed({Value(10.0), Value(13.2)})})); t62520.next();) { const Value t62521 = listOf(t62520.now()); Value y_32027 = element(t62521, 0.0); Value r_32028 = element(t62521, 1.0);
(void)({ const Value t62522 = P15_32019; ({ const Value t62523[] = {listed({listed({Value((num(a2_32022) - num(r_32028))), y_32027}), listed({a2_32022, Value((num(y_32027) - 1.6)), add(a2_32022, r_32028), y_32027})}), null, ({ const Value t62524[] = {listed({Value(84.0), Value(124.0), Value(98.0)})}; call(q2_32020, undefined, t62524, uint32_t(1)); })}; invoke(t62522, NM(501), SITE(38685), t62523, uint32_t(3)); }); });
}
(void)({ const Value t62525 = P15_32019; ({ const Value t62526[] = {listed({listed({add(a2_32022, Value((side7_32021 * 13.4))), Value(27.0)}), listed({add(a2_32022, Value((side7_32021 * 15.2))), Value(20.0), add(a2_32022, Value((side7_32021 * 12.0))), Value(9.0)}), listed({add(a2_32022, Value((side7_32021 * 11.4))), Value(19.0), add(a2_32022, Value((side7_32021 * 13.4))), Value(27.0)})}), ({ const Value t62527 = K_32016; ({ const Value t62528[] = {({ const Value t62529 = K_32016; ({ const Value t62530[] = {get(get(K_32016, NM(186), SITE(38686)), NM(289), SITE(38687)), G.WHITE24_3137, Value(0.3)}; invoke(t62529, NM(249), SITE(38688), t62530, uint32_t(3)); }); }), Value((0.22 * num(get(get(K_32016, NM(186), SITE(38689)), NM(278), SITE(38690)))))}; invoke(t62527, NM(248), SITE(38691), t62528, uint32_t(2)); }); }), Value(false)}; invoke(t62525, NM(501), SITE(38692), t62526, uint32_t(3)); }); });
}
}
if (less(({ const Value t62531[] = {K_32016}; call(G.eve3_3157, undefined, t62531, uint32_t(1)); }), Value(0.2), 1)) {
{
(void)({ const Value t62532 = T5_32018; ({ const Value t62533[] = {({ const Value t62534 = P15_32019; ({ const Value t62535[] = {Value((-24.0))}; invoke(t62534, NM(108), SITE(38693), t62535, uint32_t(1)); }); }), ({ const Value t62536 = P15_32019; ({ const Value t62537[] = {Value(35.0)}; invoke(t62536, NM(256), SITE(38694), t62537, uint32_t(1)); }); }), Value(1.8), G.RED16_3141}; invoke(t62532, NM(219), SITE(38695), t62533, uint32_t(4)); }); });
(void)({ const Value t62538 = T5_32018; ({ const Value t62539[] = {({ const Value t62540 = P15_32019; ({ const Value t62541[] = {Value(24.0)}; invoke(t62540, NM(108), SITE(38696), t62541, uint32_t(1)); }); }), ({ const Value t62542 = P15_32019; ({ const Value t62543[] = {Value(35.0)}; invoke(t62542, NM(256), SITE(38697), t62543, uint32_t(1)); }); }), Value(1.8), G.RED16_3141}; invoke(t62538, NM(219), SITE(38698), t62539, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3711(const Call& c) { (void)c;  return Value(f3711(c[0], c[1], c[2])); }
// function 100632
Value w3730(const Call& c) { Globals& G = *now_; (void)c;   const Value K_32119 = c.fn->held_()[0];  Value X_32133 = c[0]; 
return ({ const Value t62830[] = {K_32119, X_32133}; call(G.deckAt2_3295, undefined, t62830, uint32_t(2)); });
}
// h4 103754
Value f3790(double e_32639, Value sd_32597, double k_32611) { Globals& G = *now_; 
return ({ const Value t63623[] = {sd_32597, Value((763.0 + e_32639)), Value(k_32611)}; call(G.hash_228, undefined, t63623, uint32_t(3)); });
}
// function 104102
Value w3841(const Call& c) { (void)c;   const Value fine_33100 = c.fn->held_()[0];  Value x_33106 = c[0]; Value i_33107 = c[1]; 
return ({ const Value t64398 = fine_33100; truthy(t64398) ? t64398 : Value((Jmod(num(i_33107), 2.0) == 0.0)); });
}
// A3 104159
Value f3854(Value f3_33218, Value o_33219, double y_33220, Value R4_33174, Value H6_33183, Value out10_33178) { 
Value z_33221 = ({ const Value t64528[] = {f3_33218, o_33219, Value(0.0)}; call(R4_33174, undefined, t64528, uint32_t(3)); });
return listed({element(z_33221, 0.0), Value(((num(H6_33183) - num(get(out10_33178, NM(8), SITE(39782)))) + y_33220)), element(z_33221, 2.0)});
}
// function 104454
Value w3896(const Call& c) { (void)c;   const Value o_33504 = c.fn->held_()[0];   
return get(o_33504, NM(477), SITE(40216));
}
// face3 104607
Value f3951(Value sc_33649, Value L3_33650, Value a2_33651, Value b_33652, Value c2_33653, Value d_33654, Value cut3_33655, Value o_33656, Value rough_33657) { Globals& G = *now_; if (missing(rough_33657)) rough_33657 = listed({Value(1.0), Value(1.0)}); 
Value Q4_33658 = f3950(sc_33649, cut3_33655); Value sd_33659 = get(get(sc_33649, NM(4), SITE(40546)), NM(131), SITE(40547)); double len2_33660 = ({ Value t65322 = get(b_33652, NM(77), SITE(40548)); (num(t65322) - num(get(a2_33651, NM(77), SITE(40549)))); }); Value id_33661 = get(get(get(sc_33649, NM(4), SITE(40550)), NM(78), SITE(40551)), NM(49), SITE(40552)); Value base10_33662 = ({ const Value t65323 = sc_33649; ({ const Value t65324[] = {({ const Value t65326 = ({ const Value t65325[] = {id_33661, get(cut3_33655, NM(56), SITE(40553))}; call(G.soilOf2_1782, undefined, t65325, uint32_t(2)); }); truthy(t65326) ? t65326 : get(get(a2_33651, NM(1016), SITE(40554)), NM(354), SITE(40555)); })}; invoke(t65323, NM(966), SITE(40556), t65324, uint32_t(1)); }); }); double n3_33663 = Jmax(1.0, Jround((len2_33660 / 1.15))); double high4_33664 = ({ double t65329 = ({ Value t65327 = get(d_33654, NM(197), SITE(40557)); (num(t65327) - num(get(a2_33651, NM(197), SITE(40558)))); }); Jmax(t65329, ({ Value t65328 = get(c2_33653, NM(197), SITE(40559)); (num(t65328) - num(get(b_33652, NM(197), SITE(40560)))); })); }); double mAll_33666 = f3952(high4_33664); double mid5_33667 = (num(({ Value t65330 = get(cut3_33655, NM(120), SITE(40561)); add(t65330, get(cut3_33655, NM(121), SITE(40562))); })) / 2.0); Value G17_33668 = Value(array());
Value body3_33670 = ({ const Value t65331 = sc_33649; ({ const Value t65332[] = {base10_33662, Value(0.32)}; invoke(t65331, NM(296), SITE(40563), t65332, uint32_t(2)); }); }); Value pale2_33671 = ({ const Value t65333 = sc_33649; ({ const Value t65334[] = {({ const Value t65335[] = {base10_33662, listed({Value(222.0), Value(212.0), Value(190.0)}), Value(0.16)}; call(G.mixc6_3447, undefined, t65335, uint32_t(3)); }), Value(0.5)}; invoke(t65333, NM(296), SITE(40564), t65334, uint32_t(2)); }); }); Value dark5_33672 = ({ const Value t65336[] = {({ const Value t65337 = sc_33649; ({ const Value t65338[] = {base10_33662, Value(0.2)}; invoke(t65337, NM(296), SITE(40565), t65338, uint32_t(2)); }); }), Value(0.62)}; call(G.dim3_3448, undefined, t65336, uint32_t(2)); });


{ double i_33699 = (-1.0);
for (; (i_33699 <= (n3_33663 + 1.0)); (i_33699 = (i_33699 + 1.0))) {
{
bool whole3_33700 = ((i_33699 <= 0.0) || (i_33699 >= n3_33663)); Value X_33701 = ({ Value t65343 = get(a2_33651, NM(77), SITE(40566)); add(t65343, Value(((len2_33660 * ({ double t65342 = i_33699; (t65342 + (whole3_33700 ? 0.0 : (0.62 * (num(({ const Value t65340[] = {sd_33659, Value(995.0), Value(({ double t65341 = Jround((num(get(a2_33651, NM(77), SITE(40567))) * 2.0)); (t65341 + i_33699); }))}; call(G.hash_228, undefined, t65340, uint32_t(3)); })) - 0.5)))); })) / n3_33663))); }); double u_33702 = ((num(X_33701) - num(get(a2_33651, NM(77), SITE(40568)))) / len2_33660); Value F6_33703 = ({ const Value t65344[] = {get(a2_33651, NM(236), SITE(40569)), get(b_33652, NM(236), SITE(40570)), Value(u_33702)}; call(G.lerp32_3472, undefined, t65344, uint32_t(3)); }); Value K_33704 = ({ const Value t65345[] = {get(d_33654, NM(236), SITE(40571)), get(c2_33653, NM(236), SITE(40572)), Value(u_33702)}; call(G.lerp32_3472, undefined, t65345, uint32_t(3)); }); double H6_33705 = ({ Value t65346 = element(K_33704, 1.0); (num(t65346) - num(element(F6_33703, 1.0))); }); double ox_33706 = (({ Value t65347 = element(K_33704, 0.0); (num(t65347) - num(element(F6_33703, 0.0))); }) / 2.5); double oz_33707 = (({ Value t65348 = element(K_33704, 2.0); (num(t65348) - num(element(F6_33703, 2.0))); }) / 2.5); Value big3_33708 = ({ const Value t65349[] = {Value((H6_33705 / 3.5))}; call(G.clamp4_224, undefined, t65349, uint32_t(1)); }); double lip_33709 = (equal(get(Q4_33658, NM(158), SITE(40573)), Value(23.0)) ? 0.0 : ({ double t65351 = (num(big3_33708) * Jmin(1.7, (H6_33705 * 0.24))); (t65351 * num(({ Value t65350 = f3955(985.0, (num(X_33701) / 8.5), sd_33659); add(t65350, Value((0.7 * num(f3955(986.0, (num(X_33701) / 2.6), sd_33659))))); }))); })); double rib_33710 = Jpow((1.0 - std::fabs(num(f3955(987.0, (num(X_33701) / num(get(Q4_33658, NM(70), SITE(40574)))), sd_33659)))), 2.0); double rib2_33711 = std::fabs(num(f3955(988.0, (num(X_33701) / (num(get(Q4_33658, NM(70), SITE(40575))) * 0.32)), sd_33659))); double rub2_33712 = ({ double t65356 = ({ double t65354 = (num(get(Q4_33658, NM(203), SITE(40576))) * num(big3_33708)); (t65354 * num(({ const Value t65352[] = {Value(({ double t65353 = (0.2 + (1.2 * num(f3955(989.0, (num(X_33701) / 6.2), sd_33659)))); (t65353 + (0.6 * num(f3955(992.0, (num(X_33701) / 2.1), sd_33659)))); })), Value(0.0), Value(1.3)}; call(G.clamp4_224, undefined, t65352, uint32_t(3)); }))); }); (t65356 * (0.6 + (0.55 * num(({ const Value t65355[] = {sd_33659, Value(997.0), Value(Jround((num(X_33701) * 4.0)))}; call(G.hash_228, undefined, t65355, uint32_t(3)); }))))); }); Value l_33713 = Value(array()); double T03_33714 = Jmax(1.0, (H6_33705 / num(get(Q4_33658, NM(598), SITE(40577))))); Value end_33715 = ((i_33699 <= 0.0) ? element(rough_33657, 0.0) : ((i_33699 >= n3_33663) ? element(rough_33657, 1.0) : Value(1.0))); double m3_33716 = (!truthy(end_33715) ? 1.0 : (whole3_33700 ? f3952(H6_33705) : mAll_33666));
(void)({ const Value t65357 = G17_33668; ({ const Value t65358[] = {l_33713}; invoke(t65357, NM(2), SITE(40578), t65358, uint32_t(1)); }); });
if (!truthy(end_33715)) {
{
for (Walk t65359(listed({Value(0.0), Value(1.0)})); t65359.next();) { Value e_33717 = t65359.now();
(void)({ const Value t65360 = l_33713; ({ const Value t65361[] = {made(SHAPE(605), {(truthy(e_33717) ? K_33704 : F6_33703), X_33701, Value((num(e_33717) * H6_33705)), Value(f3954(X_33701, (num(e_33717) * H6_33705), mid5_33667, Q4_33658, cut3_33655, sd_33659)), Value(0.5), Value(0.0), Value(H6_33705), null, Value(0.0), null, e_33717})}; invoke(t65360, NM(2), SITE(40579), t65361, uint32_t(1)); }); });
}
continue;
}
}
{ double e_33718 = 0.0;
for (; (e_33718 <= m3_33716); (e_33718 = (e_33718 + 1.0))) {
{
double v_33719 = (e_33718 / m3_33716); double y_33720 = ((e_33718 == m3_33716) ? H6_33705 : Jmax(0.0, (((H6_33705 * 0.985) + lip_33709) * (v_33719 + (((whole3_33700 || !truthy(e_33718)) || (e_33718 >= (m3_33716 - 1.0))) ? 0.0 : ((0.62 / m3_33716) * (num(({ const Value t65363[] = {sd_33659, Value(993.0), Value(Jround((num(X_33701) * 4.0))), Value(e_33718)}; call(G.hash_228, undefined, t65363, uint32_t(4)); })) - 0.5))))))); double bed3_33721 = f3954(X_33701, y_33720, mid5_33667, Q4_33658, cut3_33655, sd_33659); double k_33722 = std::floor(bed3_33721); Value t_33723 = ({ const Value t65364[] = {get(cut3_33655, NM(135), SITE(40580)), Value(k_33722), Value(2.0)}; call(G.hash_228, undefined, t65364, uint32_t(3)); }); Value block7_33724 = ({ const Value t65365[] = {Value(((num(get(cut3_33655, NM(135), SITE(40581))) * 31.0) + k_33722)), Value(std::floor(({ Value t65367 = add(X_33701, Value((3.0 * num(({ const Value t65366[] = {get(cut3_33655, NM(135), SITE(40582)), Value(k_33722), Value(9.0)}; call(G.hash_228, undefined, t65366, uint32_t(3)); }))))); (num(t65367) / ((num(get(Q4_33658, NM(598), SITE(40583))) * 1.3) + 1.1)); }))), Value(4.0)}; call(G.hash_228, undefined, t65365, uint32_t(3)); }); Value stair_33725 = (equal(get(Q4_33658, NM(158), SITE(40584)), Value(21.0)) ? ({ const Value t65368[] = {Value(v_33719), ({ const Value t65369[] = {Value((((k_33722 + 0.5) + (0.5 * num(t_33723))) / T03_33714))}; call(G.clamp4_224, undefined, t65369, uint32_t(1)); }), Value(0.75)}; call(G.mix3_225, undefined, t65368, uint32_t(3)); }) : Value(v_33719));
Value back5_33726 = Value(({ double t65374 = (0.12 + (num(get(Q4_33658, NM(669), SITE(40585))) * num(stair_33725))); (t65374 + (num(big3_33708) * ({ double t65373 = ({ double t65370 = ((num(get(Q4_33658, NM(901), SITE(40586))) * (1.0 - rib_33710)) * (0.45 + (0.4 * v_33719))); (t65370 + ((0.35 * num(get(Q4_33658, NM(901), SITE(40587)))) * rib2_33711)); }); (t65373 + ({ Value t65372 = get(Q4_33658, NM(951), SITE(40588)); (num(t65372) * (({ double t65371 = (0.55 * num(block7_33724)); (t65371 + (0.45 * num(t_33723))); }) - 0.3)); })); }))); }));
if ((e_33718 == 0.0)) {
(void)(back5_33726 = Value(((-0.12) - (0.75 * rub2_33712))));
} else {
if ((y_33720 < rub2_33712)) {
(void)(back5_33726 = Value(({ Value t65376 = back5_33726; Jmin(num(t65376), (((-0.05) - (0.75 * (rub2_33712 - y_33720))) + (0.32 * (num(({ const Value t65375[] = {sd_33659, Value(998.0), Value(Jround((num(X_33701) * 4.0))), Value(e_33718)}; call(G.hash_228, undefined, t65375, uint32_t(4)); })) - 0.5)))); })));
}
}
(void)(back5_33726 = ((e_33718 == m3_33716) ? Value(2.5) : ({ const Value t65377[] = {back5_33726, Value((-0.8)), Value(2.3)}; call(G.clamp4_224, undefined, t65377, uint32_t(3)); })));
if ((e_33718 == (m3_33716 - 1.0))) {
(void)(back5_33726 = ({ const Value t65378[] = {back5_33726, Value(1.0), Value(2.2)}; call(G.clamp4_224, undefined, t65378, uint32_t(3)); }));
}
(void)({ const Value t65379 = l_33713; ({ const Value t65380[] = {made(SHAPE(605), {listed({({ Value t65381 = element(F6_33703, 0.0); add(t65381, Value((ox_33706 * num(back5_33726)))); }), Value(({ Value t65382 = add(element(F6_33703, 1.0), Value(y_33720)); (num(t65382) - ((e_33718 == 0.0) ? 0.08 : 0.0)); })), ({ Value t65383 = element(F6_33703, 2.0); add(t65383, Value((oz_33707 * num(back5_33726)))); })}), X_33701, Value(y_33720), Value(bed3_33721), t_33723, Value(((y_33720 < (rub2_33712 * 1.05)) ? 1.0 : 0.0)), Value(H6_33705), null, Value(0.0), null, Value(v_33719)})}; invoke(t65379, NM(2), SITE(40589), t65380, uint32_t(1)); }); });
}
} }
}
} }
double ax2_33675 = ({ Value t65384 = element(get(b_33652, NM(236), SITE(40590)), 0.0); (num(t65384) - num(element(get(a2_33651, NM(236), SITE(40591)), 0.0))); }); double az_33676 = ({ Value t65385 = element(get(b_33652, NM(236), SITE(40592)), 2.0); (num(t65385) - num(element(get(a2_33651, NM(236), SITE(40593)), 2.0))); }); double al_33677 = ({ const double t65386 = Jhypot(ax2_33675, az_33676); truthy(t65386) ? t65386 : 1.0; }); double dx_33678 = (ax2_33675 / al_33677); double dz_33679 = (az_33676 / al_33677); double ux_33680 = ({ Value t65387 = element(get(d_33654, NM(236), SITE(40594)), 0.0); (num(t65387) - num(element(get(a2_33651, NM(236), SITE(40595)), 0.0))); }); double uz_33681 = ({ Value t65388 = element(get(d_33654, NM(236), SITE(40596)), 2.0); (num(t65388) - num(element(get(a2_33651, NM(236), SITE(40597)), 2.0))); }); double ul_33682 = ({ const double t65389 = Jhypot(ux_33680, uz_33681); truthy(t65389) ? t65389 : 1.0; }); double bx2_33683 = (ux_33680 / ul_33682); double bz_33684 = (uz_33681 / ul_33682);

{ double i_33729 = 1.0;
for (; ({ double t65391 = i_33729; (t65391 < (num(lengthOf(G17_33668, SITE(40598))) - 1.0)); }); (i_33729 = (i_33729 + 1.0))) {
{ double e_33730 = 0.0; double m3_33731 = (num(lengthOf(element(G17_33668, i_33729), SITE(40599))) - 1.0);
for (; (e_33730 <= m3_33731); (e_33730 = (e_33730 + 1.0))) {
{
Value q2_33732 = ({ Value t65393 = element(G17_33668, i_33729); element(t65393, e_33730); }); Value l_33733 = ({ Value t65394 = element(G17_33668, (i_33729 - 1.0)); f3956(t65394, (e_33730 / m3_33731)); }); Value r_33734 = ({ Value t65395 = element(G17_33668, (i_33729 + 1.0)); f3956(t65395, (e_33730 / m3_33731)); }); Value up6_33735 = get(({ Value t65396 = element(G17_33668, i_33729); element(t65396, Jmin(m3_33731, (e_33730 + 1.0))); }), NM(236), SITE(40600)); Value lo_33736 = get(({ Value t65397 = element(G17_33668, i_33729); element(t65397, Jmax(0.0, (e_33730 - 1.0))); }), NM(236), SITE(40601)); double lean5_33739 = ({ double t65400 = ({ double t65398 = f3957(up6_33735, bx2_33683, bz_33684); (t65398 - f3957(lo_33736, bx2_33683, bz_33684)); }); (t65400 / Jmax(0.15, ({ Value t65399 = element(up6_33735, 1.0); (num(t65399) - num(element(lo_33736, 1.0))); }))); }); double deep4_33740 = ({ double t65404 = (({ double t65403 = ({ double t65402 = ({ double t65401 = f3957(l_33733, bx2_33683, bz_33684); (t65401 + f3957(r_33734, bx2_33683, bz_33684)); }); (t65402 + f3957(up6_33735, bx2_33683, bz_33684)); }); (t65403 + f3957(lo_33736, bx2_33683, bz_33684)); }) / 4.0); (t65404 - f3957(get(q2_33732, NM(236), SITE(40602)), bx2_33683, bz_33684)); });
double k_33741 = ({ double t65410 = ({ double t65407 = (1.0 + (0.34 * num(({ const Value t65405[] = {Value(deep4_33740), Value((-0.6)), Value(0.5)}; call(G.clamp4_224, undefined, t65405, uint32_t(3)); })))); (t65407 * (1.0 + (({ Value t65406 = get(Q4_33658, NM(299), SITE(40603)); (num(t65406) * (num(get(q2_33732, NM(147), SITE(40604))) - 0.5)); }) * 2.0))); }); (t65410 * num(({ const Value t65408[] = {Value(0.86), Value(1.04), ({ const Value t65409[] = {get(q2_33732, NM(8), SITE(40605)), Value(0.0), Value(Jmin(3.5, (num(get(q2_33732, NM(215), SITE(40606))) * 0.6)))}; call(G.ease_227, undefined, t65409, uint32_t(3)); })}; call(G.mix3_225, undefined, t65408, uint32_t(3)); }))); });
if (truthy(get(q2_33732, NM(203), SITE(40607)))) {
{
Value h5_33744 = ({ const Value t65411[] = {sd_33659, Value(999.0), Value(Jround((num(get(q2_33732, NM(108), SITE(40608))) * 4.0))), Value(e_33730)}; call(G.hash_228, undefined, t65411, uint32_t(4)); });
(void)({ const Value t65414 = ({ const Value t65412[] = {({ const Value t65413[] = {body3_33670, pale2_33671, Value((0.7 * num(h5_33744)))}; call(G.mixc6_3447, undefined, t65413, uint32_t(3)); }), Value((k_33741 * (0.8 + (0.22 * num(h5_33744)))))}; call(G.dim3_3448, undefined, t65412, uint32_t(2)); }); set(q2_33732, NM(154), t65414, SITE(40609)); t65414; });
(void)({ const Value t65418 = ((less(h5_33744, Value(0.45), 0) && less(get(Q4_33658, NM(71), SITE(40612)), Value(0.2), 1)) ? ({ const Value t65415[] = {f3953(({ const Value t65416[] = {Value((({ Value t65417 = get(q2_33732, NM(108), SITE(40610)); (num(t65417) - num(get(a2_33651, NM(77), SITE(40611)))); }) / len2_33660))}; call(G.clamp4_224, undefined, t65416, uint32_t(1)); }), sc_33649, d_33654, c2_33653), Value(k_33741)}; call(G.dim3_3448, undefined, t65415, uint32_t(2)); }) : dark5_33672); set(q2_33732, NM(1715), t65418, SITE(40613)); t65418; });
(void)({ const double t65419 = (less(h5_33744, Value(0.45), 0) ? 0.36 : 0.2); set(q2_33732, NM(77), Value(t65419), SITE(40614)); t65419; });
}
} else {
{
(void)({ const Value t65422 = ({ const Value t65420[] = {({ const Value t65421[] = {body3_33670, pale2_33671, Value((0.5 * num(get(q2_33732, NM(147), SITE(40615)))))}; call(G.mixc6_3447, undefined, t65421, uint32_t(3)); }), Value(k_33741)}; call(G.dim3_3448, undefined, t65420, uint32_t(2)); }); set(q2_33732, NM(154), t65422, SITE(40616)); t65422; });
Value flat11_33745 = ({ const Value t65423[] = {Value(((lean5_33739 - 0.45) * 1.1))}; call(G.clamp4_224, undefined, t65423, uint32_t(1)); }); Value g_33746 = ((e_33730 >= (m3_33731 - 1.0)) ? Value(((e_33730 == m3_33731) ? 1.0 : 0.55)) : ({ const Value t65424[] = {Value(({ double t65427 = ({ Value t65425 = get(Q4_33658, NM(71), SITE(40617)); (num(t65425) * num(add(flat11_33745, Value((0.35 * num(get(q2_33732, NM(182), SITE(40618)))))))); }); (t65427 * (0.4 + (1.6 * num(({ const Value t65426[] = {sd_33659, Value(994.0), Value((num(get(q2_33732, NM(108), SITE(40619))) / 5.0)), Value((num(get(q2_33732, NM(8), SITE(40620))) / 3.0))}; call(G.noise2_230, undefined, t65426, uint32_t(4)); }))))); }))}; call(G.clamp4_224, undefined, t65424, uint32_t(1)); }));
(void)({ const Value t65428 = g_33746; set(q2_33732, NM(77), t65428, SITE(40621)); t65428; });
(void)({ const Value t65433 = (less(g_33746, Value(0.0), 1) ? ({ const Value t65429[] = {f3953(({ const Value t65430[] = {Value((({ Value t65431 = get(q2_33732, NM(108), SITE(40622)); (num(t65431) - num(get(a2_33651, NM(77), SITE(40623)))); }) / len2_33660))}; call(G.clamp4_224, undefined, t65430, uint32_t(1)); }), sc_33649, d_33654, c2_33653), ({ const Value t65432[] = {Value(k_33741), Value(0.8), Value(1.08)}; call(G.clamp4_224, undefined, t65432, uint32_t(3)); })}; call(G.dim3_3448, undefined, t65429, uint32_t(2)); }) : dark5_33672); set(q2_33732, NM(1715), t65433, SITE(40624)); t65433; });
}
}
}
} }
} }

Value S37_33687 = get(Q4_33658, NM(158), SITE(40625));
{ double i_33762 = 1.0;
for (; ({ double t65435 = i_33762; (t65435 < (num(lengthOf(G17_33668, SITE(40626))) - 2.0)); }); (i_33762 = (i_33762 + 1.0))) {
{
Value A3_33763 = element(G17_33668, i_33762); Value B13_33764 = element(G17_33668, (i_33762 + 1.0)); double ma_33765 = (num(lengthOf(A3_33763, SITE(40627))) - 2.0); double mb_33766 = (num(lengthOf(B13_33764, SITE(40628))) - 2.0);
if ((ma_33765 == mb_33766)) {
{
{ double e_33767 = 0.0;
for (; (e_33767 < ma_33765); (e_33767 = (e_33767 + 1.0))) {
{
Value p_33768 = element(A3_33763, e_33767); Value q2_33769 = element(B13_33764, e_33767); Value r_33770 = element(B13_33764, (e_33767 + 1.0)); Value t_33771 = element(A3_33763, (e_33767 + 1.0));
if (less(({ const Value t65437[] = {sd_33659, Value(996.0), Value(Jround((num(get(p_33768, NM(108), SITE(40629))) * 4.0))), Value(e_33767)}; call(G.hash_228, undefined, t65437, uint32_t(4)); }), Value(0.5), 0)) {
{
(void)f3960(t_33771, p_33768, q2_33769, L3_33650, S37_33687, o_33656, bx2_33683, bz_33684, Q4_33658, dx_33678, dz_33679);
(void)f3960(t_33771, q2_33769, r_33770, L3_33650, S37_33687, o_33656, bx2_33683, bz_33684, Q4_33658, dx_33678, dz_33679);
}
} else {
{
(void)f3960(p_33768, q2_33769, r_33770, L3_33650, S37_33687, o_33656, bx2_33683, bz_33684, Q4_33658, dx_33678, dz_33679);
(void)f3960(p_33768, r_33770, t_33771, L3_33650, S37_33687, o_33656, bx2_33683, bz_33684, Q4_33658, dx_33678, dz_33679);
}
}
}
} }
}
} else {
{ double x_33772 = 0.0; double y_33773 = 0.0;
for (; ((x_33772 < ma_33765) || (y_33773 < mb_33766)); ) {
if (((y_33773 >= mb_33766) || ((x_33772 < ma_33765) && ({ double t65439 = ((x_33772 + 1.0) / ma_33765); (t65439 <= ((y_33773 + 1.0) / mb_33766)); })))) {
{
(void)({ Value t65440 = element(A3_33763, (x_33772 + 1.0)); Value t65441 = element(A3_33763, x_33772); f3960(t65440, t65441, element(B13_33764, y_33773), L3_33650, S37_33687, o_33656, bx2_33683, bz_33684, Q4_33658, dx_33678, dz_33679); });
(x_33772 = (x_33772 + 1.0));
}
} else {
{
(void)({ Value t65442 = element(B13_33764, (y_33773 + 1.0)); Value t65443 = element(A3_33763, x_33772); f3960(t65442, t65443, element(B13_33764, y_33773), L3_33650, S37_33687, o_33656, bx2_33683, bz_33684, Q4_33658, dx_33678, dz_33679); });
(y_33773 = (y_33773 + 1.0));
}
}
} }
}
}
} }
Value D10_33689 = ({ Value t65444 = element(G17_33668, 1.0); element(t65444, (num(lengthOf(element(G17_33668, 1.0), SITE(40630))) - 1.0)); }); Value C6_33690 = ({ Value t65445 = element(G17_33668, (num(lengthOf(G17_33668, SITE(40631))) - 2.0)); element(t65445, (num(lengthOf(element(G17_33668, (num(lengthOf(G17_33668, SITE(40632))) - 2.0)), SITE(40633))) - 1.0)); }); Value top3_33691 = ({ const Value t65448 = ({ const Value t65446 = G17_33668; ({ const Value t65447[] = {Value(1.0), Value((-1.0))}; invoke(t65446, NM(226), SITE(40634), t65447, uint32_t(2)); }); }); ({ const Value t65449[] = {Value(function(w3961, "", 1, {}, 2))}; invoke(t65448, NM(16), SITE(40635), t65449, uint32_t(1)); }); }); double h4_33692 = double(i32(num(lengthOf(top3_33691, SITE(40636)))) >> (u32(1.0) & 31));
{ double i_33775 = 0.0;
for (; ({ double t65451 = (i_33775 + 1.0); less(Value(t65451), lengthOf(top3_33691, SITE(40637)), 0); }); (i_33775 = (i_33775 + 1.0))) {
(void)({ Value t65452 = ((i_33775 < h4_33692) ? D10_33689 : C6_33690); Value t65453 = element(top3_33691, i_33775); f3960(t65452, t65453, element(top3_33691, (i_33775 + 1.0)), L3_33650, S37_33687, o_33656, bx2_33683, bz_33684, Q4_33658, dx_33678, dz_33679); });
} }
(void)f3960(D10_33689, element(top3_33691, h4_33692), C6_33690, L3_33650, S37_33687, o_33656, bx2_33683, bz_33684, Q4_33658, dx_33678, dz_33679);
return undefined;
}
// rod 104949
Value f3968(Value L3_33829, Value a2_33830, Value s2_33831, double o_33832, double r0_33833, double y02_33834, double y12_33835, Value c2_33836, double k_33837, Value lid6_33838, double r12_33839) { Globals& G = *now_; if (missing(r12_33839)) r12_33839 = r0_33833; 

{ double e_33844 = 0.0;
for (; (e_33844 < 8.0); (e_33844 = (e_33844 + 1.0))) {
(void)({ const Value t65588 = L3_33829; ({ const Value t65589[] = {f3969(Value((e_33844 + 1.0)), y02_33834, y02_33834, r12_33839, r0_33833, a2_33830, s2_33831, o_33832), f3969(Value(e_33844), y02_33834, y02_33834, r12_33839, r0_33833, a2_33830, s2_33831, o_33832), f3969(Value(e_33844), y12_33835, y02_33834, r12_33839, r0_33833, a2_33830, s2_33831, o_33832), f3969(Value((e_33844 + 1.0)), y12_33835, y02_33834, r12_33839, r0_33833, a2_33830, s2_33831, o_33832), ((k_33837 == G.UNDER2_3476) ? c2_33836 : ({ const Value t65590[] = {c2_33836, ({ Value t65591 = listed({Value(0.8), Value(0.88), Value(0.96), Value(1.0), Value(0.94), Value(0.86), Value(0.78), Value(0.74)}); element(t65591, e_33844); })}; call(G.dim4_3474, undefined, t65590, uint32_t(2)); })), Value(k_33837)}; invoke(t65588, NM(1650), SITE(40721), t65589, uint32_t(6)); }); });
} }
if (truthy(lid6_33838)) {
for (Walk t65592(listed({Value(0.0), Value(2.0), Value(4.0)})); t65592.next();) { Value e_33845 = t65592.now();
(void)({ const Value t65593 = L3_33829; ({ const Value t65594[] = {f3969(Value(7.0), y12_33835, y02_33834, r12_33839, r0_33833, a2_33830, s2_33831, o_33832), f3969(add(e_33845, Value(2.0)), y12_33835, y02_33834, r12_33839, r0_33833, a2_33830, s2_33831, o_33832), f3969(add(e_33845, Value(1.0)), y12_33835, y02_33834, r12_33839, r0_33833, a2_33830, s2_33831, o_33832), f3969(e_33845, y12_33835, y02_33834, r12_33839, r0_33833, a2_33830, s2_33831, o_33832), ((k_33837 == G.UNDER2_3476) ? c2_33836 : ({ const Value t65595[] = {c2_33836, Value(1.05)}; call(G.dim4_3474, undefined, t65595, uint32_t(2)); })), Value(k_33837)}; invoke(t65593, NM(1650), SITE(40722), t65594, uint32_t(6)); }); });
}
}
return undefined;
}
// p0 105889
Value f4019(Value e_34260, Value side7_34255, Value w_34149, Value C6_34151, Value sc_34143, Value m3_34147, Value dir_34148, Value out10_34145) { Globals& G = *now_; 
Value p_34261 = f4008(e_34260, C6_34151, sc_34143, m3_34147, dir_34148, out10_34145); Value g_34262 = (less(side7_34255, Value(0.0), 0) ? get(p_34261, NM(1688), SITE(41028)) : get(p_34261, NM(1689), SITE(41029))); Value d_34263 = ({ const Value t66306[] = {e_34260}; call(G.wing_3533, undefined, t66306, uint32_t(1)); }); double h4_34264 = ({ double t66310 = Jmax((-0.1), ({ Value t66308 = ({ Value t66307 = get(p_34261, NM(77), SITE(41030)); f4003(w_34149, t66307, d_34263, get(p_34261, NM(215), SITE(41031)), side7_34255); }); (num(t66308) - num(get(p_34261, NM(215), SITE(41032)))); })); (t66310 + (0.3 * num(({ const Value t66309[] = {e_34260, Value((-G.RUN2_3524)), Value((-13.0))}; call(G.ease_227, undefined, t66309, uint32_t(3)); })))); });
return made(SHAPE(608), {p_34261, Value((num(side7_34255) * num(add(g_34262, d_34263)))), Value(Jmin(h4_34264, (G.TOP5_3525 + 0.75)))});
}
// function 109297
Value w4186(const Call& c) { (void)c;     Value q2_35651 = c[0]; 
return Value(equal(Value(kindOf(element(q2_35651, 0.0))), TX(104)));
}
// function 111545
Value w4275(const Call& c) { (void)c;     Value a2_36117 = c[0]; Value b_36118 = c[1]; 
return Value((num(a2_36117) - num(b_36118)));
}
// H6 112043
Value f4357(Value x_36591, double b_36592, Value ground5_36568, Value off3_36567, Value sg_36571, Value M7_36572, Value cols2_36573, Value sc_36563, Value out10_36565) { 
Value p_36593 = f4355(x_36591, cols2_36573, sc_36563, M7_36572, sg_36571, out10_36565);
return ({ const Value t70144[] = {p_36593, ({ Value t70146 = ({ const Value t70145[] = {p_36593}; call(off3_36567, undefined, t70145, uint32_t(1)); }); add(t70146, Value((num(sg_36571) * b_36592))); }), Value((num(M7_36572) - (num(sg_36571) * num(x_36591))))}; call(ground5_36568, undefined, t70144, uint32_t(3)); });
}
// g 113093
Value f4419(Value pts3_36984, Value col_36985, Value tone3_36978, Value c2_36973, Value x_36974, double e_36982, Value y_36975, Value m3_36976) { 
(void)({ const Value t70978 = ({ const Value t70977[] = {col_36985}; call(tone3_36978, undefined, t70977, uint32_t(1)); }); set(c2_36973, NM(25), t70978, SITE(44281)); t70978; });
(void)({ const Value t70979 = c2_36973; invoke(t70979, NM(174), SITE(44282), nullptr, uint32_t(0)); });
(void)({ const Value t70980 = pts3_36984; ({ const Value t70981[] = {Value(function(w4420, "", 2, {c2_36973, x_36974, Value(e_36982), y_36975, m3_36976}, 2))}; invoke(t70980, NM(21), SITE(44283), t70981, uint32_t(1)); }); });
(void)({ const Value t70982 = c2_36973; invoke(t70982, NM(179), SITE(44284), nullptr, uint32_t(0)); });
(void)({ const Value t70983 = c2_36973; invoke(t70983, NM(176), SITE(44285), nullptr, uint32_t(0)); });
return undefined;
}
// o 113336
Value f4443(Value d_37093, Value s2_37086) { Globals& G = *now_; 
return (less(s2_37086, Value(0.0), 0) ? Value(((G.EL2_3770 - 0.15) - num(d_37093))) : add(Value((G.ER2_3771 + 0.15)), d_37093));
}
// P15 113581
Value f4476(Value e_37355, double i_37356, Value A3_37340, double X_37345) { Globals& G = *now_; 
return ({ const Value t71634 = get(A3_37340, NM(1459), SITE(44579)); ({ const Value t71635[] = {Value(X_37345), add(Value(G.MID2_3776), e_37355), ({ const Value t71636[] = {Value(i_37356)}; call(G.ROW5_3772, undefined, t71636, uint32_t(1)); })}; invoke(t71634, NM(853), SITE(44580), t71635, uint32_t(3)); }); });
}
// function 117028
Value w4622(const Call& c) { (void)c;     Value v_38232 = c[0]; 
return Value((-num(v_38232)));
}
// thin2 117421
double f4686(double z_38582, Value E2_38391) { 
return (truthy(({ const Value t74045 = get(E2_38391, NM(894), SITE(46059)); !truthy(t74045) ? t74045 : Value(less(Value(z_38582), get(E2_38391, NM(894), SITE(46060)), 1)); })) ? 0.5 : 1.0);
}
// patch6 117581
Value f4725(Value poly2_38790, Value what_38791, Value sx_38792, Value own__38793, Value E2_38391, Box* trim_38393, Value bay4_38640, Value Hd_38422, double zH_38424, Value uH_38429, Value put7_38443, Value V4_38442, Value len2_38403, double kS_38405, double S37_38397, double sideY_38406, double TT_38399, double tw_38407, double kE_38409, double th2_38408) { 
if (!truthy(poly2_38790)) {
return undefined;
}
double s2_38794 = Jsign(num(sx_38792));
Value k_38795 = Value(0.0); Value f3_38796 = undefined; double mode_38797 = 0.0;
if (equal(what_38791, Value(3.0))) {
(void)(f3_38796 = Value(function(w4726, "f3", 1, {Value(kS_38405), Value(S37_38397), Value(sideY_38406), Value(TT_38399)}, 2)));
} else {
if (equal(what_38791, Value(1.0))) {
{
(void)(f3_38796 = Value(function(w4727, "f3", 1, {Value(tw_38407), Value(kE_38409), Value(S37_38397), Value(sideY_38406), Value(th2_38408), Value(TT_38399)}, 2)));
(void)(mode_38797 = 1.0);
}
} else {
if (equal(what_38791, Value(2.0))) {
{
(void)(f3_38796 = Value(function(w4728, "f3", 1, {Value(tw_38407), Value(kE_38409), Value(S37_38397), Value(sideY_38406), Value(th2_38408), Value(TT_38399)}, 2)));
(void)(mode_38797 = 2.0);
}
} else {
{
Value z_38801 = ({ const Value t74246 = poly2_38790; ({ const Value t74247[] = {Value(function(w4729, "", 1, {}, 2))}; invoke(t74246, NM(16), SITE(46141), t74247, uint32_t(1)); }); }); double zm_38802 = (num(({ Value t74252 = ({ const Value t74248 = global(NM(14), SITE(46142)); ({ Arr* t74249 = array(1); spread(t74249, z_38801); const Value t74249r = invoke(t74248, NM(302), SITE(46143), t74249->a, uint32_t(t74249->n)); keep(t74249); t74249r; }); }); add(t74252, ({ const Value t74250 = global(NM(14), SITE(46144)); ({ Arr* t74251 = array(1); spread(t74251, z_38801); const Value t74251r = invoke(t74250, NM(303), SITE(46145), t74251->a, uint32_t(t74251->n)); keep(t74251); t74251r; }); })); })) / 2.0); double y_38803 = ({ Value t74255 = ({ const Value t74253 = poly2_38790; ({ const Value t74254[] = {Value(function(w4730, "", 2, {}, 2)), Value(0.0)}; invoke(t74253, NM(459), SITE(46146), t74254, uint32_t(2)); }); }); (num(t74255) / num(lengthOf(poly2_38790, SITE(46147)))); });
(void)(k_38795 = ({ const Value t74260 = own__38793; truthy(t74260) ? t74260 : Value((less(Value(y_38803), ({ const Value t74259 = get(E2_38391, NM(283), SITE(46150)); truthy(t74259) ? t74259 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t74258 = trim_38393->v; !truthy(t74258) ? t74258 : Value(less(Value(y_38803), ({ const Value t74257 = ({ const Value t74256 = get(E2_38391, NM(517), SITE(46148)); truthy(t74256) ? t74256 : get(E2_38391, NM(685), SITE(46149)); }); truthy(t74257) ? t74257 : Value(90.0); }), 1)); })) ? 2.0 : 1.0))); }));
(void)(f3_38796 = Value(function(w4731, "f3", 0, {}, 2)));
if (truthy(({ const Value t74262 = ({ const Value t74261 = bay4_38640; !truthy(t74261) ? t74261 : Value((zm_38802 > (num(element(bay4_38640, 0.0)) - 2.0))); }); !truthy(t74262) ? t74262 : Value(less(Value(zm_38802), element(bay4_38640, 1.0), 0)); }))) {
(void)(k_38795 = Value(4.0));
}
if (truthy(({ const Value t74266 = ({ const Value t74263 = Hd_38422; !truthy(t74263) ? t74263 : Value(less(k_38795, Value(3.0), 0)); }); !truthy(t74266) ? t74266 : Value(less(({ const Value t74264 = global(NM(14), SITE(46151)); ({ Arr* t74265 = array(1); spread(t74265, z_38801); const Value t74265r = invoke(t74264, NM(302), SITE(46152), t74265->a, uint32_t(t74265->n)); keep(t74265); t74265r; }); }), Value((zH_38424 - 4.0)), 1)); }))) {
{
(void)(k_38795 = Value((truthy(({ const Value t74269 = trim_38393->v; !truthy(t74269) ? t74269 : Value(less(Value(y_38803), (truthy(({ const Value t74268 = get(get(E2_38391, NM(1304), SITE(46156)), NM(517), SITE(46157)); !truthy(t74268) ? t74268 : Value(less(element(get(element(poly2_38790, 0.0), NM(140), SITE(46158)), 1.0), Value(0.45), 1)); })) ? get(get(E2_38391, NM(1304), SITE(46153)), NM(517), SITE(46154)) : ({ const Value t74267 = get(E2_38391, NM(517), SITE(46155)); truthy(t74267) ? t74267 : Value(999.0); })), 1)); })) ? 2.0 : 1.0)));
(void)(f3_38796 = uH_38429);
}
}
}
}
}
}
{ double i_38807 = 1.0;
for (; ({ double t74271 = i_38807; (t74271 < (num(lengthOf(poly2_38790, SITE(46159))) - 1.0)); }); (i_38807 = (i_38807 + 1.0))) {
for (Walk t74272(((s2_38794 > 0.0) ? listed({element(poly2_38790, 0.0), element(poly2_38790, i_38807), element(poly2_38790, (i_38807 + 1.0))}) : listed({element(poly2_38790, (i_38807 + 1.0)), element(poly2_38790, i_38807), element(poly2_38790, 0.0)}))); t74272.next();) { Value q2_38808 = t74272.now();
(void)({ Value t74274 = get(q2_38808, NM(236), SITE(46160)); Value t74275 = ({ const Value t74273[] = {get(q2_38808, NM(236), SITE(46161))}; call(f3_38796, undefined, t74273, uint32_t(1)); }); Value t74276 = k_38795; double t74277 = mode_38797; f4692(t74274, t74275, t74276, Value(t74277), get(q2_38808, NM(140), SITE(46162)), V4_38442, len2_38403); });
}
} }
return undefined;
}
// f3 117585
Value w4726(const Call& c) { (void)c;   const double kS_38405 = num(c.fn->held_()[0]); const double S37_38397 = num(c.fn->held_()[1]); const double sideY_38406 = num(c.fn->held_()[2]); const double TT_38399 = num(c.fn->held_()[3]);  Value p_38798 = c[0]; 
return ({ Value t74278 = element(p_38798, 2.0); f4690(t74278, element(p_38798, 1.0), kS_38405, S37_38397, sideY_38406, TT_38399); });
}
// flip4 117679
Value f4752(Value p_38888) { 
return listed({Value((-num(element(p_38888, 0.0)))), element(p_38888, 1.0), element(p_38888, 2.0)});
}
Value w4752(const Call& c) { (void)c;  return Value(f4752(c[0])); }
// function 117717
Value w4761(const Call& c) { (void)c;   const Value a2_38937 = c.fn->held_()[0];  Value q2_38945 = c[0]; 
return Value(std::fabs(({ Value t74411 = element(q2_38945, 1.0); (num(t74411) - num(get(a2_38937, NM(152), SITE(46223)))); })));
}
// longnose 121094
Value f4876(Value P15_39611, Value col_39612, Value o_39613) { Globals& G = *now_; if (missing(o_39613)) o_39613 = Value(object()); 
Value top3_39614 = ({ const Value t75386 = get(o_39613, NM(13), SITE(46653)); !t75386.none() ? t75386 : Value(300.0); });
(void)({ const Value t75387 = P15_39611; ({ const Value t75388[] = {({ const Value t75389[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3900, undefined, t75389, uint32_t(5)); }), TX(1476)}; invoke(t75387, NM(121), SITE(46654), t75388, uint32_t(2)); }); });
(void)({ const Value t75390 = P15_39611; ({ const Value t75391[] = {({ const Value t75392[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3900, undefined, t75392, uint32_t(5)); }), Value(150.0), Value(226.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.5), TX(1628), Value(0.25)}), listed({Value(0.7), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t75390, NM(1848), SITE(46655), t75391, uint32_t(4)); }); });
(void)({ const Value t75393 = P15_39611; ({ const Value t75394[] = {({ const Value t75395[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3900, undefined, t75395, uint32_t(5)); }), Value(0.5), TX(1477), Value(0.6)}; invoke(t75393, NM(1847), SITE(46656), t75394, uint32_t(4)); }); });
for (Walk t75396(listed({Value(168.0), Value(208.0)})); t75396.next();) { Value y_39622 = t75396.now();
(void)({ const Value t75397 = P15_39611; ({ const Value t75398[] = {glue({TX(2588), y_39622, TX(2589), y_39622}), Value(1.6), TX(1477), Value(0.5)}; invoke(t75397, NM(1847), SITE(46657), t75398, uint32_t(4)); }); });
}
Value c2_39615 = ({ const Value t75399[] = {listed({Value((-92.0)), Value(120.0), Value(3.0)}), listed({Value(92.0), Value(120.0), Value(3.0)}), listed({Value(94.0), Value(232.0), Value(8.0)}), listed({Value(86.0), Value((num(top3_39614) - 10.0)), Value(12.0)}), listed({Value(70.0), top3_39614, Value(8.0)}), listed({Value((-70.0)), top3_39614, Value(8.0)}), listed({Value((-86.0)), Value((num(top3_39614) - 10.0)), Value(12.0)}), listed({Value((-94.0)), Value(232.0), Value(8.0)})}; call(G.pp_3899, undefined, t75399, uint32_t(8)); });
(void)({ const Value t75400 = P15_39611; ({ const Value t75401[] = {c2_39615, col_39612}; invoke(t75400, NM(196), SITE(46658), t75401, uint32_t(2)); }); });
(void)({ const Value t75402 = P15_39611; ({ const Value t75403[] = {c2_39615, Value(120.0), top3_39614, listed({listed({Value(0.0), G.SH_3908, Value(0.4)}), listed({Value(0.4), G.SH_3908, Value(0.0)}), listed({Value(0.85), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t75402, NM(251), SITE(46659), t75403, uint32_t(4)); }); });
(void)({ const Value t75404 = P15_39611; ({ const Value t75405[] = {c2_39615, Value(0.6), TX(2550), Value(0.6)}; invoke(t75404, NM(198), SITE(46660), t75405, uint32_t(4)); }); });
(void)({ Value t75407 = listed({Value(236.0), Value(82.0), Value((num(top3_39614) - 22.0)), Value(76.0), Value(6.0), Value((-1.0)), Value(1.4)}); f4855(P15_39611, t75407, TX(12), made(SHAPE(697), {({ const Value t75406[] = {Value(236.0), Value((num(top3_39614) - 22.0)), Value(0.5)}; call(G.I_3898, undefined, t75406, uint32_t(3)); }), Value(42.0), Value(0.95), Value(0.0), Value(2.4)})); });
(void)({ const Value t75408 = P15_39611; ({ const Value t75409[] = {glue({TX(2590), Value((num(top3_39614) - 21.0))}), Value(4.0), col_39612, Value(1.0)}; invoke(t75408, NM(198), SITE(46661), t75409, uint32_t(4)); }); });
(void)({ const Value t75410 = P15_39611; ({ const Value t75411[] = {TX(2591), Value(1.1), TX(1477), Value(0.9)}; invoke(t75410, NM(1847), SITE(46662), t75411, uint32_t(4)); }); });
Value v_39616 = ({ const Value t75412[] = {Value((num(top3_39614) - 30.0)), Value(84.0), Value((num(top3_39614) - 14.0)), Value(78.0), Value(3.0), Value((-1.0)), Value(1.0)}; call(G.pan2_3902, undefined, t75412, uint32_t(7)); });
(void)({ const Value t75413 = P15_39611; ({ const Value t75414[] = {v_39616, TX(1476)}; invoke(t75413, NM(196), SITE(46663), t75414, uint32_t(2)); }); });
(void)({ const Value t75415 = P15_39611; ({ const Value t75416[] = {v_39616, Value((num(top3_39614) - 30.0)), Value((num(top3_39614) - 13.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.5), TX(1628), Value(0.3)}), listed({Value(0.7), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t75415, NM(251), SITE(46664), t75416, uint32_t(4)); }); });
for (Walk t75417(listed({Value((-56.0)), Value((-28.0)), Value(0.0), Value(28.0), Value(56.0)})); t75417.next();) { Value x_39623 = t75417.now();
(void)({ const Value t75418 = P15_39611; ({ const Value t75419[] = {({ const Value t75420[] = {Value((num(x_39623) - 4.0)), Value((num(top3_39614) - 1.0)), add(x_39623, Value(4.0)), add(top3_39614, Value(5.0)), Value(2.0)}; call(G.bx_3900, undefined, t75420, uint32_t(5)); }), TX(1479)}; invoke(t75418, NM(196), SITE(46665), t75419, uint32_t(2)); }); });
}
Value f3_39617 = ({ const Value t75421[] = {listed({Value(68.0), Value(62.0), Value(3.0)}), listed({Value(116.0), Value(62.0), Value(6.0)}), listed({Value(122.0), Value(100.0), Value(14.0)}), listed({Value(112.0), Value(128.0), Value(16.0)}), listed({Value(74.0), Value(136.0), Value(10.0)}), listed({Value(56.0), Value(130.0), Value(4.0)})}; call(G.pp_3899, undefined, t75421, uint32_t(6)); });
(void)({ const Value t75422 = P15_39611; ({ const Value t75423[] = {f3_39617, col_39612}; invoke(t75422, NM(121), SITE(46666), t75423, uint32_t(2)); }); });
(void)({ const Value t75424 = P15_39611; ({ const Value t75425[] = {f3_39617, Value(62.0), Value(136.0), listed({listed({Value(0.0), G.SH_3908, Value(0.6)}), listed({Value(0.4), G.SH_3908, Value(0.1)}), listed({Value(0.8), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.24)})})}; invoke(t75424, NM(1848), SITE(46667), t75425, uint32_t(4)); }); });
(void)({ const Value t75426 = P15_39611; ({ const Value t75427[] = {f3_39617, Value(0.6), TX(2550), Value(0.7)}; invoke(t75426, NM(1847), SITE(46668), t75427, uint32_t(4)); }); });
Value h4_39618 = ({ const Value t75428[] = {Value(76.0), Value(58.0), Value(232.0), Value(46.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_3902, undefined, t75428, uint32_t(7)); });
(void)({ const Value t75429 = P15_39611; ({ const Value t75430[] = {h4_39618, col_39612}; invoke(t75429, NM(196), SITE(46669), t75430, uint32_t(2)); }); });
(void)({ const Value t75431 = P15_39611; ({ const Value t75432[] = {h4_39618, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), G.SH_3908, Value(0.45)}), listed({Value(0.2), G.SH_3908, Value(0.0)}), listed({Value(0.8), G.SH_3908, Value(0.0)}), listed({Value(1.0), G.SH_3908, Value(0.45)})})}; invoke(t75431, NM(1846), SITE(46670), t75432, uint32_t(4)); }); });
(void)({ const Value t75433 = P15_39611; ({ const Value t75434[] = {h4_39618, Value(190.0), Value(236.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.28)})})}; invoke(t75433, NM(251), SITE(46671), t75434, uint32_t(4)); }); });
(void)({ const Value t75435 = P15_39611; ({ const Value t75436[] = {h4_39618, Value(0.6), TX(2550), Value(0.7)}; invoke(t75435, NM(198), SITE(46672), t75436, uint32_t(4)); }); });
Value g_39619 = ({ const Value t75437[] = {Value(80.0), Value(47.0), Value(208.0), Value(39.0), Value(7.0), Value(0.0), Value(1.6)}; call(G.pan2_3902, undefined, t75437, uint32_t(7)); });
(void)({ const Value t75438 = P15_39611; ({ const Value t75439[] = {g_39619, TX(1476)}; invoke(t75438, NM(196), SITE(46673), t75439, uint32_t(2)); }); });
(void)({ const Value t75440[] = {P15_39611, ({ const Value t75441[] = {Value(84.0), Value(43.0), Value(203.0), Value(35.4), Value(5.0), Value(0.0), Value(1.4)}; call(G.pan2_3902, undefined, t75441, uint32_t(7)); }), Value(84.0), Value(203.0)}; call(G.hole2_3925, undefined, t75440, uint32_t(4)); });
{ double x_39624 = 4.0;
for (; (x_39624 < 42.0); (void)(x_39624 = (x_39624 + 5.0))) {
(void)({ const Value t75443 = P15_39611; ({ const Value t75444[] = {glue({TX(1694), Value(x_39624), TX(2592), ({ const Value t75445[] = {Value((x_39624 * 0.84))}; call(G.N4_3897, undefined, t75445, uint32_t(1)); }), TX(2593)}), Value(1.5), TX(2594), Value(0.8)}; invoke(t75443, NM(1847), SITE(46674), t75444, uint32_t(4)); }); });
} }
(void)({ const Value t75446 = P15_39611; ({ const Value t75447[] = {g_39619, Value(80.0), Value(208.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t75446, NM(251), SITE(46675), t75447, uint32_t(4)); }); });
(void)({ const Value t75448 = P15_39611; ({ const Value t75449[] = {g_39619, Value(0.8), TX(1477), Value(0.6)}; invoke(t75448, NM(198), SITE(46676), t75449, uint32_t(4)); }); });
(void)({ const Value t75450 = P15_39611; ({ const Value t75451[] = {({ const Value t75452[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3900, undefined, t75452, uint32_t(5)); }), TX(1476)}; invoke(t75450, NM(121), SITE(46677), t75451, uint32_t(2)); }); });
(void)({ const Value t75453 = P15_39611; ({ const Value t75454[] = {({ const Value t75455[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3900, undefined, t75455, uint32_t(5)); }), Value(0.5), TX(1477), Value(0.6)}; invoke(t75453, NM(1847), SITE(46678), t75454, uint32_t(4)); }); });
(void)({ const Value t75456 = P15_39611; ({ const Value t75457[] = {TX(202), ({ const Value t75458[] = {Value(73.0), Value(107.0), Value(99.0), Value(121.0), Value(2.0)}; call(G.bx_3900, undefined, t75458, uint32_t(5)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t75456, NM(272), SITE(46679), t75457, uint32_t(3)); }); });
(void)({ const Value t75459 = P15_39611; ({ const Value t75460[] = {TX(1905), ({ const Value t75461[] = {Value(101.0), Value(107.0), Value(110.0), Value(121.0), Value(2.0)}; call(G.bx_3900, undefined, t75461, uint32_t(5)); })}; invoke(t75459, NM(272), SITE(46680), t75460, uint32_t(2)); }); });
Value b_39620 = ({ const Value t75462[] = {listed({Value((-116.0)), Value(44.0), Value(5.0)}), listed({Value(116.0), Value(44.0), Value(5.0)}), listed({Value(122.0), Value(80.0), Value(6.0)}), listed({Value((-122.0)), Value(80.0), Value(6.0)})}; call(G.pp_3899, undefined, t75462, uint32_t(4)); });
(void)({ const Value t75463 = P15_39611; ({ const Value t75464[] = {b_39620, TX(1476)}; invoke(t75463, NM(196), SITE(46681), t75464, uint32_t(2)); }); });
(void)({ const Value t75465 = P15_39611; ({ const Value t75466[] = {b_39620, Value(44.0), Value(80.0), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.35), TX(1477), Value(0.15)}), listed({Value(0.55), TX(1628), Value(0.5)}), listed({Value(0.72), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.55)})})}; invoke(t75465, NM(251), SITE(46682), t75466, uint32_t(4)); }); });
(void)({ const Value t75467 = P15_39611; ({ const Value t75468[] = {b_39620, Value(0.8), TX(1477), Value(0.6)}; invoke(t75467, NM(198), SITE(46683), t75468, uint32_t(4)); }); });
(void)({ const Value t75469 = P15_39611; ({ const Value t75470[] = {({ const Value t75471[] = {Value(74.0), Value(62.0), Value(6.0)}; call(G.ov_3901, undefined, t75471, uint32_t(3)); }), TX(1477)}; invoke(t75469, NM(121), SITE(46684), t75470, uint32_t(2)); }); });
(void)f4847(P15_39611, 74.0, 62.0, 4.6);
(void)({ const Value t75472 = P15_39611; ({ const Value t75473[] = {Value(0.0), Value(60.0), Value(30.5), Value(14.0)}; invoke(t75472, NM(600), SITE(46685), t75473, uint32_t(4)); }); });
for (Walk t75474(listed({Value(28.0)})); t75474.next();) { Value x_39625 = t75474.now();
(void)({ const Value t75475 = P15_39611; ({ const Value t75476[] = {({ const Value t75477[] = {Value((num(x_39625) - 5.0)), Value(46.0), add(x_39625, Value(5.0)), Value(52.0), Value(1.0)}; call(G.bx_3900, undefined, t75477, uint32_t(5)); }), TX(1477), Value(0.7)}; invoke(t75475, NM(121), SITE(46686), t75476, uint32_t(3)); }); });
}
(void)({ const Value t75478 = P15_39611; ({ const Value t75479[] = {TX(2595), Value(1.8), TX(1476), Value(1.0)}; invoke(t75478, NM(1847), SITE(46687), t75479, uint32_t(4)); }); });
Value m3_39621 = ({ const Value t75480[] = {Value(111.0), Value(226.0), Value(127.0), Value(278.0), Value(4.0)}; call(G.bx_3900, undefined, t75480, uint32_t(5)); });
(void)({ const Value t75481 = P15_39611; ({ const Value t75482[] = {m3_39621, TX(1476)}; invoke(t75481, NM(121), SITE(46688), t75482, uint32_t(2)); }); });
(void)({ const Value t75483 = P15_39611; ({ const Value t75484[] = {m3_39621, Value(226.0), Value(278.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1628), Value(0.2)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t75483, NM(1848), SITE(46689), t75484, uint32_t(4)); }); });
(void)({ const Value t75485 = P15_39611; ({ const Value t75486[] = {m3_39621, Value(0.5), TX(1477), Value(0.6)}; invoke(t75485, NM(1847), SITE(46690), t75486, uint32_t(4)); }); });
return undefined;
}
// line6 123068
Value f4891(Value p_39693, Value shut3_39694) { Globals& G = *now_; 
Value n3_39695 = lengthOf(p_39693, SITE(46772));

Value o_39699 = glue({TX(1694), ({ const Value t75712[] = {get(element(p_39693, 0.0), NM(7), SITE(46773))}; call(G.n2_4027, undefined, t75712, uint32_t(1)); }), TX(1), ({ const Value t75713[] = {get(element(p_39693, 0.0), NM(8), SITE(46774))}; call(G.n2_4027, undefined, t75713, uint32_t(1)); })});
{ double i_39712 = 0.0;
for (; ({ double t75715 = i_39712; less(Value(t75715), (truthy(shut3_39694) ? n3_39695 : Value((num(n3_39695) - 1.0))), 0); }); (i_39712 = (i_39712 + 1.0))) {
{
Value a2_39713 = f4892(i_39712, shut3_39694, p_39693, n3_39695); Value b_39714 = f4892((i_39712 + 1.0), shut3_39694, p_39693, n3_39695); double l_39715 = (f4893(a2_39713, b_39714) / 3.0); Value g_39716 = f4894(i_39712, undefined, shut3_39694, p_39693, n3_39695); Value h4_39717 = f4894((i_39712 + 1.0), undefined, shut3_39694, p_39693, n3_39695);
(void)(o_39699 = ({ Value t75736 = o_39699; add(t75736, ((!truthy(g_39716) && !truthy(h4_39717)) ? glue({TX(2547), ({ const Value t75716[] = {get(b_39714, NM(7), SITE(46775))}; call(G.n2_4027, undefined, t75716, uint32_t(1)); }), TX(1), ({ const Value t75717[] = {get(b_39714, NM(8), SITE(46776))}; call(G.n2_4027, undefined, t75717, uint32_t(1)); })}) : glue({TX(2571), ({ const Value t75718[] = {(truthy(g_39716) ? ({ Value t75719 = get(a2_39713, NM(7), SITE(46777)); add(t75719, Value((num(element(g_39716, 0.0)) * l_39715))); }) : ({ Value t75721 = get(a2_39713, NM(7), SITE(46778)); add(t75721, Value((({ Value t75720 = get(b_39714, NM(7), SITE(46779)); (num(t75720) - num(get(a2_39713, NM(7), SITE(46780)))); }) / 3.0))); }))}; call(G.n2_4027, undefined, t75718, uint32_t(1)); }), TX(1), ({ const Value t75722[] = {(truthy(g_39716) ? ({ Value t75723 = get(a2_39713, NM(8), SITE(46781)); add(t75723, Value((num(element(g_39716, 1.0)) * l_39715))); }) : ({ Value t75725 = get(a2_39713, NM(8), SITE(46782)); add(t75725, Value((({ Value t75724 = get(b_39714, NM(8), SITE(46783)); (num(t75724) - num(get(a2_39713, NM(8), SITE(46784)))); }) / 3.0))); }))}; call(G.n2_4027, undefined, t75722, uint32_t(1)); }), TX(220), ({ const Value t75726[] = {Value((truthy(h4_39717) ? ({ Value t75727 = get(b_39714, NM(7), SITE(46785)); (num(t75727) - (num(element(h4_39717, 0.0)) * l_39715)); }) : ({ Value t75729 = get(b_39714, NM(7), SITE(46786)); (num(t75729) - (({ Value t75728 = get(b_39714, NM(7), SITE(46787)); (num(t75728) - num(get(a2_39713, NM(7), SITE(46788)))); }) / 3.0)); })))}; call(G.n2_4027, undefined, t75726, uint32_t(1)); }), TX(1), ({ const Value t75730[] = {Value((truthy(h4_39717) ? ({ Value t75731 = get(b_39714, NM(8), SITE(46789)); (num(t75731) - (num(element(h4_39717, 1.0)) * l_39715)); }) : ({ Value t75733 = get(b_39714, NM(8), SITE(46790)); (num(t75733) - (({ Value t75732 = get(b_39714, NM(8), SITE(46791)); (num(t75732) - num(get(a2_39713, NM(8), SITE(46792)))); }) / 3.0)); })))}; call(G.n2_4027, undefined, t75730, uint32_t(1)); }), TX(220), ({ const Value t75734[] = {get(b_39714, NM(7), SITE(46793))}; call(G.n2_4027, undefined, t75734, uint32_t(1)); }), TX(1), ({ const Value t75735[] = {get(b_39714, NM(8), SITE(46794))}; call(G.n2_4027, undefined, t75735, uint32_t(1)); })}))); }));
}
} }
return ({ Value t75737 = o_39699; add(t75737, (truthy(shut3_39694) ? TX(2548) : TX(2))); });
}
// tone3 145378
Value f4998(double v_40595, Value light5_40581, Value c2_40589) { 
return ({ const Value t77451 = light5_40581; ({ const Value t77452[] = {({ const Value t77453 = c2_40589; ({ const Value t77454[] = {Value(function(w4999, "", 1, {Value(v_40595)}, 2))}; invoke(t77453, NM(16), SITE(47951), t77454, uint32_t(1)); }); })}; invoke(t77451, NM(282), SITE(47952), t77452, uint32_t(1)); }); });
}
// function 146495
Value w5033(const Call& c) { (void)c;     Value g_40744 = c[0]; 
return lengthOf(get(g_40744, NM(1417), SITE(48162)), SITE(48163));
}
// rename 146605
Value f5034(Value c2_40745, Value v_40746) { Globals& G = *now_; 
Value n3_40747 = call(G.all5_4642, undefined, nullptr, uint32_t(0)); Value t_40748 = ({ const Value t77773[] = {v_40746}; call(G.clean2_4643, undefined, t77773, uint32_t(1)); });
if ((!truthy(t_40748) || equal(t_40748, get(get(c2_40745, NM(1196), SITE(48164)), NM(64), SITE(48165))))) {
(void)eraseAt(n3_40747, get(c2_40745, NM(135), SITE(48166)));
} else {
(void)({ const Value t77774 = t_40748; put(n3_40747, get(c2_40745, NM(135), SITE(48167)), t77774); t77774; });
}
(void)({ const Value t77775 = G.store4_4638; ({ const Value t77776[] = {TX(2757), n3_40747}; invoke(t77775, NM(194), SITE(48168), t77776, uint32_t(2)); }); });
return ({ const Value t77777[] = {c2_40745}; call(G.called_4645, undefined, t77777, uint32_t(1)); });
}
// putBack 156278
Value f5086(Value c2_41136, Value kept16_41137, Box* FAULTS2_41051, Box* OWNED2_41108, Box* bodily_41109) { 
Value o_41138 = get(c2_41136, NM(81), SITE(48550)); Value box10_41139 = get(c2_41136, NM(1900), SITE(48551)); Value whine_41140 = ({ const Value t78357 = get(c2_41136, NM(1968), SITE(48552)); ({ const Value t78358[] = {Value(function(w5087, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41051), 0), o_41138, c2_41136}, 2))}; invoke(t78357, NM(52), SITE(48553), t78358, uint32_t(1)); }); });
for (Walk t78359(OWNED2_41108->v); t78359.next();) { Value f3_41143 = t78359.now();
if (({ Value t78360 = element(o_41138, f3_41143); !equal(t78360, ({ 0.0; undefined; })); })) {
(void)({ const Value t78361 = element(o_41138, f3_41143); put(c2_41136, f3_41143, t78361); t78361; });
} else {
(void)eraseAt(c2_41136, f3_41143);
}
}
(void)({ const Value t78368 = ({ Arr* t78362 = array(2); spread(t78362, ({ const Value t78363 = get(c2_41136, NM(1968), SITE(48554)); ({ const Value t78364[] = {bodily_41109->v}; invoke(t78363, NM(52), SITE(48555), t78364, uint32_t(1)); }); })); spread(t78362, (truthy(kept16_41137) ? ({ Arr* t78365 = array(2); spread(t78365, ({ const Value t78366 = get(o_41138, NM(1968), SITE(48556)); ({ const Value t78367[] = {Value(function(w5089, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41051), 0)}, 2))}; invoke(t78366, NM(52), SITE(48557), t78367, uint32_t(1)); }); })); spread(t78365, whine_41140); Value{t78365}; }) : get(o_41138, NM(1968), SITE(48558)))); Value{t78362}; }); set(c2_41136, NM(1968), t78368, SITE(48559)); t78368; });
if (truthy(kept16_41137)) {
(void)({ const Value t78369 = box10_41139; set(c2_41136, NM(1900), t78369, SITE(48560)); t78369; });
}
(void)({ const Value t78370 = get(o_41138, NM(1969), SITE(48561)); set(c2_41136, NM(1969), t78370, SITE(48562)); t78370; });
(void)eraseName(get(c2_41136, NM(560), SITE(48563)), NM(1970));
if (truthy(get(get(o_41138, NM(560), SITE(48564)), NM(1970), SITE(48565)))) {
(void)({ Value t78372 = get(c2_41136, NM(560), SITE(48568)); ({ const Value t78371 = get(get(o_41138, NM(560), SITE(48566)), NM(1970), SITE(48567)); set(t78372, NM(1970), t78371, SITE(48569)); t78371; }); });
}
(void)eraseName(c2_41136, NM(81));
(void)eraseName(c2_41136, NM(467));
(void)eraseName(c2_41136, NM(53));
(void)({ const Value t78373 = null; set(c2_41136, NM(1971), t78373, SITE(48570)); t78373; });
return undefined;
}
// here3 156261
Value f5138(Value s2_41300, Value c2_41301, Box* stamp3_41061) { 
return ({ const Value t78857 = ({ const Value t78854 = ({ const Value t78853 = c2_41301; !truthy(t78853) ? t78853 : Value(!truthy(get(c2_41301, NM(1971), SITE(49126)))); }); !truthy(t78854) ? t78854 : Value(!truthy(get(c2_41301, NM(2007), SITE(49127)))); }); !truthy(t78857) ? t78857 : Value(({ Value t78856 = get(c2_41301, NM(951), SITE(49128)); less(t78856, ({ const Value t78855[] = {s2_41300}; call(stamp3_41061->v, undefined, t78855, uint32_t(1)); }), 2); })); });
}
// open11 156261
bool f5142(Value s2_41305, Value k_41306) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_94, k_41306), NM(1668), SITE(49139))) || ({ Value t78864 = get(s2_41305, NM(64), SITE(49140)); less(t78864, Value((12.0 * num(get(element(G.KITS_94, k_41306), NM(2003), SITE(49141))))), 3); }));
}
// function 156403
Value w5173(const Call& c) { (void)c;     Value x_41377 = c[0]; 
return Value(!equal(x_41377, TX(2795)));
}
// known4 157817
Value f5228(Value s2_41552, Box* ctx_41469, Box* n3_41468, Value D10_41467) { Globals& G = *now_; 
Value x_41553 = f5231(s2_41552, n3_41468, D10_41467); Value l_41554 = Value(array()); Value f3_41556 = get(x_41553, NM(196), SITE(49696)); Value d_41557 = get(x_41553, NM(232), SITE(49697));
if (!truthy(get(s2_41552, NM(2039), SITE(49698)))) {
return l_41554;
}
(void)f5229(get(d_41557, NM(510), SITE(49699)), TX(3030), l_41554);
(void)({ Value t79482 = get(d_41557, NM(2054), SITE(49700)); f5229(t79482, (truthy(get(f3_41556, NM(630), SITE(49701))) ? TX(3031) : TX(3032)), l_41554); });
(void)f5229(get(d_41557, NM(1493), SITE(49702)), TX(3033), l_41554);
(void)f5229(({ const Value t79484 = get(d_41557, NM(288), SITE(49703)); truthy(t79484) ? t79484 : Value(({ Value t79483 = get(f3_41556, NM(63), SITE(49704)); !equal(t79483, ({ 0.0; undefined; })); })); }), TX(3034), l_41554);
(void)({ Value t79488 = ({ const Value t79485 = get(x_41553, NM(465), SITE(49705)); !truthy(t79485) ? t79485 : get(x_41553, NM(352), SITE(49706)); }); f5229(t79488, glue({TX(3035), ({ const Value t79486[] = {get(x_41553, NM(465), SITE(49707))}; call(G.sec4_4890, undefined, t79486, uint32_t(1)); }), TX(3036), ({ const Value t79487[] = {get(x_41553, NM(352), SITE(49708))}; call(G.sec4_4890, undefined, t79487, uint32_t(1)); }), TX(3037)}), l_41554); });
(void)f5229(get(d_41557, NM(523), SITE(49709)), TX(3038), l_41554);
(void)f5229(get(f3_41556, NM(2055), SITE(49710)), TX(3039), l_41554);
(void)f5229(({ const Value t79489 = get(f3_41556, NM(1608), SITE(49711)); !truthy(t79489) ? t79489 : Value(!truthy(get(f3_41556, NM(2055), SITE(49712)))); }), TX(3040), l_41554);
(void)({ Value t79490 = get(d_41557, NM(2048), SITE(49713)); f5229(t79490, (truthy(get(f3_41556, NM(568), SITE(49714))) ? TX(3041) : TX(3042)), l_41554); });
(void)f5229(get(d_41557, NM(438), SITE(49715)), TX(3043), l_41554);
(void)f5229(({ const Value t79491 = get(f3_41556, NM(1961), SITE(49716)); !truthy(t79491) ? t79491 : Value(!truthy(get(f3_41556, NM(2056), SITE(49717)))); }), TX(3044), l_41554);
(void)f5229(({ const Value t79492 = get(d_41557, NM(110), SITE(49718)); !truthy(t79492) ? t79492 : Value(!truthy(get(f3_41556, NM(2056), SITE(49719)))); }), TX(3045), l_41554);
(void)({ Value t79493 = get(f3_41556, NM(2056), SITE(49720)); f5229(t79493, glue({TX(3046), (truthy(get(get(get(x_41553, NM(77), SITE(49721)), NM(2039), SITE(49722)), NM(48), SITE(49723))) ? TX(3047) : TX(3048)), TX(220), G.FOOT3_4889, TX(3049)}), l_41554); });
(void)f5229(get(f3_41556, NM(2041), SITE(49724)), TX(3050), l_41554);
(void)f5229(({ const Value t79494 = get(f3_41556, NM(2057), SITE(49725)); !truthy(t79494) ? t79494 : get(f3_41556, NM(2056), SITE(49726)); }), TX(3051), l_41554);
(void)f5229(get(f3_41556, NM(2058), SITE(49727)), TX(3052), l_41554);
(void)f5229(get(f3_41556, NM(2059), SITE(49728)), TX(3053), l_41554);
(void)f5229(({ const Value t79495 = get(f3_41556, NM(2060), SITE(49729)); !truthy(t79495) ? t79495 : get(d_41557, NM(2061), SITE(49730)); }), TX(3054), l_41554);
(void)f5229(get(get(s2_41552, NM(2039), SITE(49731)), NM(48), SITE(49732)), TX(3055), l_41554);
return l_41554;
}
Value w5228(const Call& c) { (void)c; Box* ctx_41469 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_41468 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_41467 = c.fn->held_()[2]; return Value(f5228(c[0], ctx_41469, n3_41468, D10_41467)); }
// function 157955
Value w5254(const Call& c) { (void)c;     Value d_41616 = c[0]; 
return ({ const Value t79653 = get(d_41616, NM(1341), SITE(49892)); truthy(t79653) ? t79653 : Value(0.3); });
}
// function 158675
Value w5328(const Call& c) { Globals& G = *now_; (void)c;     Value i_41885 = c[0]; 
return made(SHAPE(815), {i_41885, ({ const Value t80543[] = {Value(((num(get(element(G.CARS4_4928, i_41885), NM(2071), SITE(50621))) * 0.0075) + 45.0))}; call(G.round52_4918, undefined, t80543, uint32_t(1)); }), ({ const Value t80544[] = {Value(Jmax(150.0, (num(get(element(G.CARS4_4928, i_41885), NM(2071), SITE(50622))) * 0.12)))}; call(G.round52_4918, undefined, t80544, uint32_t(1)); })});
}
// sponsorTick 158760
Value f5340(Value s2_41930, Value what_41931, Value d_41932) { Globals& G = *now_; if (missing(d_41932)) d_41932 = Value(object()); 

for (Walk t80634(({ Arr* t80635 = array(1); spread(t80635, get(s2_41930, NM(1984), SITE(50690))); Value{t80635}; })); t80634.next();) { Value p_41936 = t80634.now();
{
Value was_41937 = get(p_41936, NM(966), SITE(50691));
if (((equal(get(p_41936, NM(251), SITE(50692)), what_41931) && (!equal(get(p_41936, NM(251), SITE(50693)), TX(3220)) || ({ Value t80636 = get(d_41932, NM(936), SITE(50694)); equal(t80636, get(p_41936, NM(936), SITE(50695))); }))) && (!equal(get(p_41936, NM(251), SITE(50696)), TX(3221)) || (({ Value t80637 = get(d_41932, NM(135), SITE(50697)); equal(t80637, get(p_41936, NM(135), SITE(50698))); }) && ({ Value t80638 = get(d_41932, NM(2107), SITE(50699)); less(t80638, get(p_41936, NM(2107), SITE(50700)), 2); }))))) {
({ const Value t80639 = p_41936; const Value t80641 = get(t80639, NM(966), SITE(50701)); const double t80642 = (num(t80641) + 1.0); set(t80639, NM(966), Value(t80642), SITE(50702)); t80642; });
}
if ((equal(get(p_41936, NM(251), SITE(50703)), TX(3217)) && equal(what_41931, TX(3222)))) {
(void)({ const double t80643 = 0.0; set(p_41936, NM(966), Value(t80643), SITE(50704)); t80643; });
}
Value lost2_41938 = ({ const Value t80644 = get(p_41936, NM(1466), SITE(50705)); !truthy(t80644) ? t80644 : Value(equal(what_41931, TX(1862))); });
if ((({ Value t80645 = get(p_41936, NM(966), SITE(50706)); less(t80645, get(p_41936, NM(1395), SITE(50707)), 3); }) && less(was_41937, get(p_41936, NM(1395), SITE(50708)), 0))) {
{
(void)({ const Value t80646 = get(s2_41930, NM(1984), SITE(50709)); ({ const Value t80647[] = {({ const Value t80648 = get(s2_41930, NM(1984), SITE(50710)); ({ const Value t80649[] = {p_41936}; invoke(t80648, NM(372), SITE(50711), t80649, uint32_t(1)); }); }), Value(1.0)}; invoke(t80646, NM(333), SITE(50712), t80647, uint32_t(2)); }); });
(void)f5262(s2_41930, Value(({ Value t80650 = get(p_41936, NM(888), SITE(50713)); (num(t80650) - num(get(p_41936, NM(665), SITE(50714)))); })), TX(3223), Value(false));
(void)({ const Value t80651[] = {s2_41930, Value(1.5)}; call(G.known2_4998, undefined, t80651, uint32_t(2)); });
(void)f5341(({ const Value t80652[] = {s2_41930, TX(3224), listed({glue({({ const Value t80653[] = {get(p_41936, NM(1531), SITE(50715))}; call(G.cap3_4991, undefined, t80653, uint32_t(1)); }), TX(3225), ({ const Value t80654[] = {Value(({ Value t80655 = get(p_41936, NM(888), SITE(50716)); (num(t80655) - num(get(p_41936, NM(665), SITE(50717)))); }))}; call(G.money_4917, undefined, t80654, uint32_t(1)); }), TX(3226)}), glue({TX(3227), get(p_41936, NM(1531), SITE(50718)), TX(3228), ({ const Value t80656[] = {Value(({ Value t80657 = get(p_41936, NM(888), SITE(50719)); (num(t80657) - num(get(p_41936, NM(665), SITE(50720)))); }))}; call(G.money_4917, undefined, t80656, uint32_t(1)); }), TX(3229)}), glue({({ const Value t80658[] = {get(p_41936, NM(1531), SITE(50721))}; call(G.cap3_4991, undefined, t80658, uint32_t(1)); }), TX(3230), ({ const Value t80659[] = {Value(({ Value t80660 = get(p_41936, NM(888), SITE(50722)); (num(t80660) - num(get(p_41936, NM(665), SITE(50723)))); }))}; call(G.money_4917, undefined, t80659, uint32_t(1)); }), TX(2846)})})}; call(G.say3_4926, undefined, t80652, uint32_t(3)); }), TX(2831), s2_41930);
}
} else {
if (truthy(({ const Value t80662 = lost2_41938; truthy(t80662) ? t80662 : Value((equal(what_41931, TX(2937)) && ({ Value t80661 = get(s2_41930, NM(1957), SITE(50724)); less(t80661, get(p_41936, NM(894), SITE(50725)), 3); }))); }))) {
{
(void)({ const Value t80663 = get(s2_41930, NM(1984), SITE(50726)); ({ const Value t80664[] = {({ const Value t80665 = get(s2_41930, NM(1984), SITE(50727)); ({ const Value t80666[] = {p_41936}; invoke(t80665, NM(372), SITE(50728), t80666, uint32_t(1)); }); }), Value(1.0)}; invoke(t80663, NM(333), SITE(50729), t80664, uint32_t(2)); }); });
(void)({ const Value t80667[] = {s2_41930, Value((-6.0))}; call(G.known2_4998, undefined, t80667, uint32_t(2)); });
(void)({ const Value t80669 = add(({ const Value t80668[] = {s2_41930}; call(G.stamp2_5031, undefined, t80668, uint32_t(1)); }), Value(6.0)); set(s2_41930, NM(2089), t80669, SITE(50730)); t80669; });
(void)({ Value t80671 = get(s2_41930, NM(1982), SITE(50731)); ({ const double t80670 = 1.0; put(t80671, add(TX(2828), get(p_41936, NM(1531), SITE(50732))), Value(t80670)); t80670; }); });
(void)f5341(({ const Value t80672[] = {s2_41930, TX(3231), listed({glue({({ const Value t80673[] = {get(p_41936, NM(1531), SITE(50733))}; call(G.cap3_4991, undefined, t80673, uint32_t(1)); }), TX(3232)}), glue({TX(3233), get(p_41936, NM(1531), SITE(50734)), TX(3234)}), glue({({ const Value t80674[] = {get(p_41936, NM(1531), SITE(50735))}; call(G.cap3_4991, undefined, t80674, uint32_t(1)); }), TX(3235)})})}; call(G.say3_4926, undefined, t80672, uint32_t(3)); }), TX(2799), s2_41930);
}
}
}
}
}
return undefined;
}
// function 161899
Value w5550(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42682 = c[0]; 
return ({ const Value t83416[] = {p2_42682}; call(G.radio_1723, undefined, t83416, uint32_t(1)); });
}
// aim 162625
Value f5603(Value m3_42868, Value X_42869, Value Y_42870, Value o_42871) { Globals& G = *now_; if (missing(o_42871)) o_42871 = Value(object()); 
Value P15_42872 = ({ const Value t83824 = ({ const Value t83823 = ({ Value t83822 = G.POSES_1019; element(t83822, get(m3_42868, NM(138), SITE(53587))); }); truthy(t83823) ? t83823 : get(G.POSES_1019, NM(662), SITE(53588)); }); ({ const Value t83825[] = {({ const Value t83826 = get(m3_42868, NM(147), SITE(53589)); truthy(t83826) ? t83826 : Value(0.0); }), m3_42868}; call(t83824, undefined, t83825, uint32_t(2)); }); }); Value h4_42873 = ({ const Value t83827 = get(P15_42872, NM(197), SITE(53590)); !t83827.none() ? t83827 : Value(0.9); }); Value a2_42874 = ({ const Value t83828 = get(P15_42872, NM(669), SITE(53591)); truthy(t83828) ? t83828 : Value(0.0); }); double k_42875 = (equal(get(m3_42868, NM(936), SITE(53592)), TX(2931)) ? 0.98 : 1.0); Value sx_42876 = add(({ const Value t83829 = get(P15_42872, NM(7), SITE(53593)); truthy(t83829) ? t83829 : Value(0.0); }), Value((std::sin(num(a2_42874)) * 0.52))); Value sy_42877 = add(h4_42873, Value((std::cos(num(a2_42874)) * 0.52))); Value R4_42878 = listed({Value(((({ double t83831 = (num(X_42869) - num(get(m3_42868, NM(7), SITE(53594)))); (t83831 * num(({ const Value t83830 = get(m3_42868, NM(139), SITE(53595)); truthy(t83830) ? t83830 : Value(1.0); }))); }) / k_42875) - num(sx_42876))), Value((((num(Y_42870) - num(({ const Value t83832 = get(m3_42868, NM(8), SITE(53596)); truthy(t83832) ? t83832 : Value(0.0); }))) / k_42875) - num(sy_42877)))});
(void)({ const Value t83836 = ({ Obj* t83833 = object(3); copyInto(t83833, get(m3_42868, NM(663), SITE(53597))); t83833->put(NM(115), R4_42878); copyInto(t83833, (truthy(get(o_42871, NM(73), SITE(53599))) ? made(SHAPE(884), {listed({Value((num(element(R4_42878, 0.0)) - 0.05)), ({ Value t83835 = element(R4_42878, 1.0); add(t83835, ({ const Value t83834 = get(o_42871, NM(2241), SITE(53598)); !t83834.none() ? t83834 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t83833}; }); set(m3_42868, NM(663), t83836, SITE(53600)); t83836; });
return m3_42868;
}
// function 163661
Value w5695(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43179 = c.fn->held_()[0]; const Value s2_43178 = c.fn->held_()[1];  Value p3_43189 = c[0]; 
return ({ const Value t84541[] = {p3_43189, t_43179, made(SHAPE(901), {get(s2_43178, NM(2240), SITE(53974)), get(s2_43178, NM(2240), SITE(53975))})}; call(G.cat2_5290, undefined, t84541, uint32_t(3)); });
}
// function 164133
Value w5739(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_43303 = c.fn->held_()[0];  Value p2_43373 = c[0]; 
(void)({ const Value t85019 = p2_43373; ({ const Value t85020[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU73_5327), ({ const Value t85021[] = {TX(4155)}; call(dim15_43303, undefined, t85021, uint32_t(1)); }), Value(0.02)}; invoke(t85019, NM(190), SITE(54238), t85020, uint32_t(7)); }); });
(void)({ const Value t85022 = p2_43373; ({ const Value t85023[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t85024[] = {TX(4155)}; call(dim15_43303, undefined, t85024, uint32_t(1)); }), Value(0.02)}; invoke(t85022, NM(198), SITE(54239), t85023, uint32_t(3)); }); });
return undefined;
}
// function 164513
Value w5762(const Call& c) { (void)c;   const double c2_43430 = num(c.fn->held_()[0]); const Value W9_43434 = c.fn->held_()[1];  Value n3_43445 = c[0]; Value k_43446 = c[1]; 
return ({ Value t85344 = add(TX(4233), k_43446); double t85345 = ((c2_43430 - 0.3) + (num(k_43446) * 0.38)); f5761(t85344, t85345, 1.93, TX(172), made(SHAPE(223), {listed({Value(0.34), Value(0.2)})}), W9_43434); });
}
// function 164981
Value w5807(const Call& c) { (void)c;     Value p2_43550 = c[0]; 
(void)({ const Value t85764 = p2_43550; ({ const Value t85765[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(4328), Value(1.0), Value(0.006)}; invoke(t85764, NM(152), SITE(54600), t85765, uint32_t(7)); }); });
(void)({ const Value t85766 = p2_43550; ({ const Value t85767[] = {Value(0.1), Value(0.14), Value(0.065), TX(4329), Value(0.0)}; invoke(t85766, NM(137), SITE(54601), t85767, uint32_t(5)); }); });
(void)({ const Value t85768 = p2_43550; ({ const Value t85769[] = {TX(4330), Value(0.1), Value(0.125), Value(0.042), TX(3952)}; invoke(t85768, NM(147), SITE(54602), t85769, uint32_t(5)); }); });
(void)({ const Value t85770 = p2_43550; ({ const Value t85771[] = {TX(4331), Value(0.1), Value(0.02), Value(0.032), TX(4219)}; invoke(t85770, NM(147), SITE(54603), t85771, uint32_t(5)); }); });
return undefined;
}
// function 165238
Value w5825(const Call& c) { (void)c;   const Value p2_43594 = c.fn->held_()[0];  const Value t85885 = listOf(c[0]); Value y_43595 = element(t85885, 0.0); Value q2_43596 = element(t85885, 1.0); 
(void)({ const Value t85886 = p2_43594; ({ const Value t85887[] = {listed({listed({Value(0.0), y_43595}), listed({Value(0.07), y_43595})}), TX(4286), Value(0.006)}; invoke(t85886, NM(198), SITE(54686), t85887, uint32_t(3)); }); });
(void)({ const Value t85888 = p2_43594; ({ const Value t85889[] = {q2_43596, Value(0.09), Value((num(y_43595) - 0.012)), Value(0.034), TX(4286), TX(12)}; invoke(t85888, NM(147), SITE(54687), t85889, uint32_t(6)); }); });
return undefined;
}
// at 166248
Value w5909(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_43841 = c.fn->held_()[0]; const bool v_43842 = truthy(c.fn->held_()[1]); const Value X_43845 = c.fn->held_()[2]; const Value P15_43840 = c.fn->held_()[3]; const double dead2_43844 = num(c.fn->held_()[4]); const Value d_43839 = c.fn->held_()[5];  Value t_43851 = c[0]; 
double dx_43852 = f5906(t_43851); Value m3_43853 = ({ Value t86514 = listed({listed({Value(0.0), get(G17_43841, NM(154), SITE(55016)), TX(65), made(SHAPE(941), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G17_43841, NM(154), SITE(55017))) - 0.1)), TX(65), made(SHAPE(500), {Value(1.0)})}), listed({Value((v_43842 ? 5.7 : 4.9)), add(X_43845, Value(0.2)), (v_43842 ? TX(1165) : TX(1044)), made(SHAPE(209), {Value((-1.0))})}), listed({Value(9.4), add(X_43845, Value(0.2)), TX(807), made(SHAPE(209), {Value((-1.0))})})}); f5602(t_43851, TX(2925), t86514, Value(object())); }); Value helper2_43854 = (v_43842 ? null : ({ Value t86515 = listed({listed({Value(0.0), add(get(P15_43840, NM(315), SITE(55018)), Value(0.5)), TX(65)}), listed({Value(4.0), add(get(P15_43840, NM(315), SITE(55019)), Value(0.5)), TX(65)}), listed({Value(7.0), add(get(G17_43841, NM(561), SITE(55020)), Value(0.8)), TX(511)})}); f5602(t_43851, TX(4380), t86515, made(SHAPE(209), {Value((-1.0))})); }));
return made(SHAPE(942), {made(SHAPE(943), {Value(dx_43852), Value(less(t_43851, Value(4.5), 0)), Value((dx_43852 / num(get(get(G17_43841, NM(376), SITE(55021)), NM(152), SITE(55022))))), Value((dx_43852 / num(get(get(G17_43841, NM(376), SITE(55023)), NM(152), SITE(55024))))), Value(0.0), (v_43842 ? ({ const Value t86516[] = {t_43851, Value(5.9), Value(6.6)}; call(G.S19_5401, undefined, t86516, uint32_t(3)); }) : Value(0.0)), Value(!v_43842), Value(true), (v_43842 ? Value(0.0) : f5907(t_43851, dead2_43844)), Value(((!v_43842 || less(t_43851, Value(dead2_43844), 0)) ? (0.012 * std::sin((num(t_43851) * 40.0))) : 0.0))}), ({ const Value t86517 = listed({(truthy(get(m3_43853, NM(955), SITE(55025))) ? null : m3_43853), helper2_43854}); ({ const Value t86518[] = {global(NM(519), SITE(55026))}; invoke(t86517, NM(52), SITE(55027), t86518, uint32_t(1)); }); }), listed({({ const Value t86519[] = {d_43839, G17_43841, (v_43842 ? Value(0.0) : f5907(t_43851, dead2_43844)), Value(dx_43852)}; call(G.ghost_5426, undefined, t86519, uint32_t(4)); }), Value(function(w5910, "", 1, {Value(v_43842), t_43851, Value(dead2_43844), G17_43841, Value(dx_43852)}, 2))}), Value(function(w5911, "fx", 2, {t_43851, Value(v_43842), G17_43841, d_43839, Value(dx_43852), Value(dead2_43844)}, 2)), listed({Value(function(w5912, "", 1, {Value(v_43842), t_43851, G17_43841}, 2))})});
}
// view 166435
Value w5977(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44043 = c.fn->held_()[0]; const Value G17_44044 = c.fn->held_()[1];  Value t_44052 = c[0]; 
return (less(t_44052, Value(9.6), 0) ? listed({({ const Value t86832[] = {Value((num(get(P15_44043, NM(154), SITE(55259))) - 0.4)), Value((num(get(P15_44043, NM(154), SITE(55260))) - 0.1)), ({ const Value t86833[] = {t_44052, Value(1.0), Value(3.0)}; call(G.S19_5401, undefined, t86833, uint32_t(3)); })}; call(G.mix25_5396, undefined, t86832, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G17_44044, NM(563), SITE(55261)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// at 166460
Value w5988(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44072 = c.fn->held_()[0]; const Value X_44074 = c.fn->held_()[1];  Value t_44082 = c[0]; 
bool second3_44083 = less(t_44082, Value(6.8), 1); double s2_44084 = (num(t_44082) - 6.8); Value L3_44085 = Value(array()); Value wheels2_44086 = Value(array());
for (Walk t86876(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t86876.next();) { const Value t86877 = listOf(t86876.now()); Value n3_44090 = element(t86877, 0.0); Value a2_44091 = element(t86877, 1.0);
{
const Value t86878 = listOf(f5986(n3_44090, a2_44091, t_44082, X_44074, P15_44072)); Value x_44092 = element(t86878, 0.0); Value u_44093 = element(t86878, 1.0);
if ((less(u_44093, Value(0.0), 2) || less(u_44093, Value(1.0), 3))) {
continue;
}
Value who4_44094 = ({ Value t86879 = listed({TX(3359), TX(4470), TX(4465), TX(4380)}); element(t86879, Jmod(num(n3_44090), 4.0)); });
(void)({ const Value t86880 = L3_44085; ({ const Value t86881[] = {made(SHAPE(968), {who4_44094, add(TX(1649), n3_44090), add(x_44092, Value(0.55)), Value((-1.0)), TX(4471), Value((num(add(x_44092, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(928), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_44082})}; invoke(t86880, NM(2), SITE(55297), t86881, uint32_t(1)); }); });
(void)({ const Value t86882 = wheels2_44086; ({ const Value t86883[] = {listed({x_44092, n3_44090})}; invoke(t86882, NM(2), SITE(55298), t86883, uint32_t(1)); }); });
}
}
Value lx2_44087 = (second3_44083 ? ({ Value t86887 = ({ const Value t86884[] = {add(get(P15_44072, NM(315), SITE(55299)), Value(2.6)), add(X_44074, Value(3.6)), ({ const Value t86885[] = {Value(s2_44084), Value(0.0), Value(2.2)}; call(G.S19_5401, undefined, t86885, uint32_t(3)); })}; call(G.mix25_5396, undefined, t86884, uint32_t(3)); }); add(t86887, Value((num(({ const Value t86886[] = {Value(s2_44084), Value(4.2), Value(6.4)}; call(G.S19_5401, undefined, t86886, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_44088 = (second3_44083 ? ({ const Value t86888[] = {Value(s2_44084), Value(2.2), Value(4.0)}; call(G.S19_5401, undefined, t86888, uint32_t(3)); }) : Value(0.0)); Value sit2_44089 = made(SHAPE(969), {TX(4465), TX(4464), Value((num(get(P15_44072, NM(154), SITE(55300))) - 2.62)), Value(1.0), ((Jmod(num(t_44082), 7.0) < 4.0) ? TX(921) : TX(1065)), Value(Jmod(num(t_44082), 7.0)), TX(664), TX(4205), Value(0.1), TX(4472)});
if ((Jmod(num(t_44082), 7.0) < 4.0)) {
{
(void)({ const Value t86889 = made(SHAPE(970), {listed({Value(0.1), Value(0.14)})}); set(sit2_44089, NM(663), t86889, SITE(55301)); t86889; });
(void)({ const Value t86890 = TX(63); set(sit2_44089, NM(57), t86890, SITE(55302)); t86890; });
}
}
return made(SHAPE(971), {Value(1.0), ({ Arr* t86891 = array(3); t86891->push(sit2_44089); spread(t86891, L3_44085); spread(t86891, (second3_44083 ? listed({made(SHAPE(963), {TX(2821), add(lx2_44087, Value(1.25)), Value((-1.0)), TX(2243), t_44082, Value(0.72), Value(1.0), TX(4466)})}) : listed({made(SHAPE(959), {TX(2821), add(X_44074, Value(2.55)), Value((-1.0)), TX(62), t_44082})}))); Value{t86891}; }), listed({Value(function(w5989, "", 1, {X_44074, Value(second3_44083), Value(s2_44084), t_44082}, 2))}), made(SHAPE(272), {up6_44088}), listed({Value(function(w5991, "", 1, {P15_44072}, 2))}), listed({Value(function(w5992, "", 1, {Value(second3_44083), lx2_44087, t_44082, up6_44088, Value(s2_44084), P15_44072, wheels2_44086}, 2))})});
}
// function 166943
Value w6083(const Call& c) { (void)c;   const Value h4_44471 = c.fn->held_()[0]; const Value i_44467 = c.fn->held_()[1]; const double swing3_44472 = num(c.fn->held_()[2]); const Value c2_44462 = c.fn->held_()[3];  Value p_44474 = c[0]; 
return ({ const Value t87625 = h4_44471; ({ const Value t87626[] = {p_44474, i_44467, made(SHAPE(912), {Value(swing3_44472), ({ const bool t87627 = equal(get(c2_44462, NM(936), SITE(55749)), TX(2929)); !t87627 ? Value(t87627) : Value(0.0); })})}; invoke(t87625, NM(322), SITE(55750), t87626, uint32_t(3)); }); });
}
// blower 166966
Value f6091(Value c2_44500) { Globals& G = *now_; 
const Value t87658 = c2_44500; needObject(t87658); Value G17_44501 = get(t87658, NM(441), SITE(55771)); Value d_44502 = ({ const Value t87659[] = {G17_44501}; call(G.side6_5466, undefined, t87659, uint32_t(1)); }); Value mx_44503 = ({ Value t87661 = ({ const Value t87660[] = {G17_44501}; call(G.lean4_5467, undefined, t87660, uint32_t(1)); }); add(t87661, Value((num(d_44502) * 0.1))); }); double gx_44504 = (num(mx_44503) - (num(d_44502) * 0.5));
return made(SHAPE(885), {TX(2772), listed({Value((num(mx_44503) - (num(d_44502) * 0.2))), Value(1.1), Value(1.8)}), Value(4.6), listed({Value(1.1), Value(3.4)}), listed({listed({Value(1.3), get(c2_44500, NM(936), SITE(55772)), TX(2772)})}), ({ Arr* t87662 = array(4); t87662->push(listed({Value(0.08), TX(4553)})); t87662->push(listed({Value(0.38), TX(3975)})); spread(t87662, ({ const Value t87663[] = {({ const Value t87664[] = {Value(3.25), Value(4.0)}; call(G.backs2_5237, undefined, t87664, uint32_t(2)); }), TX(3975)}; call(G.cue_5241, undefined, t87663, uint32_t(2)); })); t87662->push(listed({Value(4.43), TX(4547)})); Value{t87662}; }), Value(function(w6092, "at", 1, {G17_44501, c2_44500, mx_44503, d_44502, Value(gx_44504)}, 0))});
}
Value w6091(const Call& c) { (void)c;  return Value(f6091(c[0])); }
// function 167454
Value w6144(const Call& c) { (void)c;   const Value mem_44685 = c.fn->held_()[0];  Value a2_44695 = c[0]; Value b_44696 = c[1]; 
return Value(({ Value t87997 = ({ const Value t87995 = element(mem_44685, a2_44695); !t87995.none() ? t87995 : Value((-99.0)); }); (num(t87997) - num(({ const Value t87996 = element(mem_44685, b_44696); !t87996.none() ? t87996 : Value((-99.0)); }))); }));
}
// function 169611
Value w6179(const Call& c) { (void)c;   const double w_44900 = num(c.fn->held_()[0]);  Value p2_44902 = c[0]; 
(void)({ const Value t88373 = p2_44902; ({ const Value t88374[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_44900)), TX(1626), Value(0.0)}; invoke(t88373, NM(152), SITE(56255), t88374, uint32_t(6)); }); });
if ((w_44900 > 0.3)) {
{
(void)({ const Value t88375 = p2_44902; ({ const Value t88376[] = {Value(0.2), Value((0.9 * w_44900)), Value(1.2), Value(0.05), TX(1687), Value(0.0)}; invoke(t88375, NM(152), SITE(56256), t88376, uint32_t(6)); }); });
{ double n3_44903 = 0.0;
for (; (n3_44903 < 5.0); (n3_44903 = (n3_44903 + 1.0))) {
(void)({ const Value t88378 = p2_44902; ({ const Value t88379[] = {Value((0.26 + (n3_44903 * 0.22))), Value(((0.9 * w_44900) + 0.05)), Value(0.1), Value((0.16 * w_44900)), ({ Value t88380 = listed({TX(4182), TX(3895), TX(4183), TX(1681), TX(3913)}); element(t88380, n3_44903); }), Value(0.0)}; invoke(t88378, NM(152), SITE(56257), t88379, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t88381 = p2_44902; ({ const Value t88382[] = {Value(0.0), Value((2.03 * w_44900)), Value(1.66), Value(0.05), TX(4189), Value(0.0)}; invoke(t88381, NM(152), SITE(56258), t88382, uint32_t(6)); }); });
return undefined;
}
// book 169802
Value f6230(Value c2_45086, Value d_45087) { Globals& G = *now_; 
const Value t88670 = c2_45086; needObject(t88670); Value P15_45088 = get(t88670, NM(663), SITE(56478)); Value G17_45089 = get(t88670, NM(441), SITE(56479)); Value a2_45090 = ({ const Value t88671[] = {P15_45088, Value(1.6)}; call(G.spot5_5577, undefined, t88671, uint32_t(2)); }); double len2_45091 = 10.6; double A3_45092 = 3.5; double B13_45093 = 7.2; Value view10_45094 = listed({Value((num(add(add(get(G17_45089, NM(563), SITE(56480)), a2_45090), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(923), {Value(len2_45091), listed({Value(A3_45092), Value(B13_45093)}), Value(function(w6231, "view", 1, {Value(A3_45092), Value(B13_45093), P15_45088, view10_45094}, 2)), listed({listed({Value(0.5), TX(4465), TX(4643)})}), listed({listed({Value((B13_45093 + 0.5)), TX(1040), Value(0.0), Value(0.7)})}), Value(function(w6232, "at", 1, {a2_45090, Value(B13_45093), Value(A3_45092), d_45087, P15_45088}, 0))});
}
Value w6230(const Call& c) { (void)c;  return Value(f6230(c[0], c[1])); }
// fuel 83
Value w6415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_45694 = c[0]; 
Value v_45695 = get(get(self, NM(581), SITE(59158)), NM(2378), SITE(59159)); double g_45696 = (equal(v_45695, get(G.VOL_11, NM(2488), SITE(59162))) ? 235.215 : ((equal(v_45695, get(G.VOL_11, NM(2480), SITE(59160))) || less(get(self, NM(158), SITE(59161)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_45694, Value(0.0), 3) ? TX(2) : (truthy(g_45696) ? (less(l_45694, Value((g_45696 / 99.0)), 0) ? TX(5077) : glue({({ const Value t91232 = Value((g_45696 / num(l_45694))); ({ const Value t91233[] = {Value((((g_45696 / num(l_45694)) < 10.0) ? 1.0 : 0.0))}; invoke(t91232, NM(189), SITE(59163), t91233, uint32_t(1)); }); }), TX(5078)})) : glue({({ const Value t91234 = l_45694; ({ const Value t91235[] = {Value((less(l_45694, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t91234, NM(189), SITE(59164), t91235, uint32_t(1)); }); }), TX(5079)})));
}
// clear2 1146
Value f6556(Value l2_46286, double H6_46269, Value clk2_46197, Value mix40_46198, Value a0_46253, Value a1_46254, double n3_46268, Value x_46249, Value r_46251, Value q2_46259, Value y_46250, Value st4_46258, Value fit3_46263) { 
return ({ const Value t92532 = l2_46286; ({ const Value t92533[] = {Value(function(w6557, "", 2, {l2_46286, Value(H6_46269), clk2_46197, mix40_46198, a0_46253, a1_46254, Value(n3_46268), x_46249, r_46251, q2_46259, y_46250, st4_46258, fit3_46263}, 2))}; invoke(t92532, NM(319), SITE(60381), t92533, uint32_t(1)); }); });
}
// function 2287
Value w6644(const Call& c) { (void)c;   const Value p_46878 = c.fn->held_()[0];  const Value t94228 = listOf(c[0]); Value c2_46894 = element(t94228, 0.0); Value on13_46895 = element(t94228, 1.0); Value i_46896 = c[1]; 
return ({ const Value t94229 = p_46878; ({ const Value t94230[] = {Value(((-8.0) + (num(i_46896) * 8.0))), Value(34.0), Value(2.8), (truthy(on13_46895) ? c2_46894 : TX(233))}; invoke(t94229, NM(246), SITE(61377), t94230, uint32_t(4)); }); });
}
// back 2669
Value w6676(const Call& c) { (void)c; Value self = c.self;  const Value figured_46227 = c.fn->held_()[0]; const Value U2_46208 = c.fn->held_()[1]; const Value clk2_46197 = c.fn->held_()[2]; const Value TOP13_46219 = c.fn->held_()[3]; const Value bodyOf3_46209 = c.fn->held_()[4];  Value p_47128 = c[0]; Value S37_47129 = c[1]; Value D10_47130 = c[2]; 
Value W9_47131 = TX(5704); Value st4_47132 = made(SHAPE(1126), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t94789 = p_47128; ({ const Value t94790[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t94791 = p_47128; ({ const Value t94792[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(5705), TX(5571), TX(5646)}; invoke(t94791, NM(1092), SITE(61694), t94792, uint32_t(7)); }); }), TX(5575), Value(1.4)}; invoke(t94789, NM(293), SITE(61695), t94790, uint32_t(5)); }); });
(void)({ const Value t94793 = get(p_47128, NM(7), SITE(61696)); ({ const Value t94794[] = {listed({Value(3.0), Value(2.4)})}; invoke(t94793, NM(1153), SITE(61697), t94794, uint32_t(1)); }); });
(void)({ const Value t94795 = TX(5706); set(get(p_47128, NM(7), SITE(61698)), NM(173), t94795, SITE(61699)); t94795; });
(void)({ const double t94796 = 0.8; set(get(p_47128, NM(7), SITE(61700)), NM(177), Value(t94796), SITE(61701)); t94796; });
(void)({ const Value t94797 = get(p_47128, NM(7), SITE(61702)); ({ const Value t94798[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t94797, NM(378), SITE(61703), t94798, uint32_t(4)); }); });
(void)({ const Value t94799 = get(p_47128, NM(7), SITE(61704)); ({ const Value t94800[] = {Value(array())}; invoke(t94799, NM(1153), SITE(61705), t94800, uint32_t(1)); }); });
(void)({ const Value t94801 = p_47128; ({ const Value t94802[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(5213), TX(5707), Value(1.0)}; invoke(t94801, NM(107), SITE(61706), t94802, uint32_t(8)); }); });
for (Walk t94803(({ Arr* t94805 = array(3); t94805->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t94805->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t94805, ({ const Value t94806 = get(self, NM(1182), SITE(61707)); ({ const Value t94807[] = {Value(function(w6677, "", 1, {}, 2))}; invoke(t94806, NM(16), SITE(61708), t94807, uint32_t(1)); }); })); Value{t94805}; })); t94803.next();) { const Value t94804 = listOf(t94803.now()); Value x_47134 = element(t94804, 0.0); Value y_47135 = element(t94804, 1.0); Value r_47136 = element(t94804, 2.0);
{
(void)({ const Value t94808 = p_47128; ({ const Value t94809[] = {x_47134, y_47135, r_47136, Value(1.4), TX(5708)}; invoke(t94808, NM(47), SITE(61709), t94809, uint32_t(5)); }); });
(void)({ const Value t94810 = p_47128; ({ const Value t94811[] = {x_47134, y_47135, Value((num(r_47136) - 1.0)), TX(5458)}; invoke(t94810, NM(246), SITE(61710), t94811, uint32_t(4)); }); });
}
}
(void)({ const Value t94812 = p_47128; ({ const Value t94813[] = {S37_47129, Value((num(get(S37_47129, NM(1126), SITE(61711))) - 500.0)), get(S37_47129, NM(1126), SITE(61712)), Value(50.4), Value(4.0), TX(5709)}; invoke(t94812, NM(929), SITE(61713), t94813, uint32_t(6)); }); });
(void)({ const Value t94814 = p_47128; ({ const Value t94815[] = {S37_47129, get(S37_47129, NM(1126), SITE(61714)), get(S37_47129, NM(303), SITE(61715)), Value(50.4), Value(4.0), TX(5636)}; invoke(t94814, NM(929), SITE(61716), t94815, uint32_t(6)); }); });
(void)({ const Value t94816 = p_47128; ({ const Value t94817[] = {S37_47129, Value(53.0), made(SHAPE(1179), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_47131, W9_47131, TX(5700)}), Value(5.0), TX(5480)})}; invoke(t94816, NM(2558), SITE(61717), t94817, uint32_t(3)); }); });
(void)({ const Value t94818 = p_47128; ({ const Value t94819[] = {S37_47129, Value(36.0), Value(8.4), W9_47131, made(SHAPE(1153), {({ Obj* t94820 = object(2); copyInto(t94820, st4_47132); t94820->put(NM(4), Value(0.6)); Value{t94820}; }), TX(5480)})}; invoke(t94818, NM(2559), SITE(61718), t94819, uint32_t(5)); }); });
(void)({ const Value t94821 = p_47128; ({ const Value t94822[] = {add(add(TX(5220), get(S37_47129, NM(2560), SITE(61719))), TX(5710)), Value(57.0), Value(32.0), Value(6.0), TX(5635), made(SHAPE(1156), {Value(40.0)})}; invoke(t94821, NM(103), SITE(61720), t94822, uint32_t(6)); }); });
(void)({ const Value t94823[] = {p_47128, Value((-57.0)), Value(14.0), Value(53.0), f6547(D10_47130, TOP13_46219, bodyOf3_46209), made(SHAPE(1178), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st4_47132, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_46227, undefined, t94823, uint32_t(6)); });
(void)({ const Value t94824 = p_47128; ({ const Value t94825[] = {get(U2_46208, NM(140), SITE(61721)), Value((-57.0)), Value(32.0), Value(6.4), TX(5635)}; invoke(t94824, NM(103), SITE(61722), t94825, uint32_t(5)); }); });
for (Walk t94826(({ const Value t94829 = get(self, NM(1182), SITE(61723)); invoke(t94829, NM(51), SITE(61724), nullptr, uint32_t(0)); })); t94826.next();) { const Value t94827 = listOf(t94826.now()); Value i_47137 = element(t94827, 0.0); const Value t94828 = listOf(element(t94827, 1.0)); Value X_47138 = element(t94828, 0.0); Value y_47139 = element(t94828, 1.0); Value n3_47140 = element(t94828, 2.0); Value a2_47141 = element(t94828, 3.0); Value b_47142 = element(t94828, 4.0); Value r_47143 = element(t94828, 5.0);
{
double f3_47144 = (num(r_47143) / 26.0);
{ double k_47145 = 0.0;
for (; (k_47145 <= 8.0); (k_47145 = (k_47145 + 1.0))) {
{
Value w_47146 = ({ const Value t94831[] = {Value(((-120.0) + (30.0 * k_47145)))}; call(clk2_46197, undefined, t94831, uint32_t(1)); }); double c2_47147 = std::cos(num(w_47146)); double s2_47148 = std::sin(num(w_47146)); bool q2_47149 = (Jmod(k_47145, 4.0) == 0.0);
(void)({ const Value t94832 = p_47128; ({ const Value t94833[] = {(((equal(i_47137, Value(1.0)) || equal(i_47137, Value(3.0))) ? (k_47145 == 8.0) : (k_47145 == 0.0)) ? TX(5639) : W9_47131), Value((q2_47149 ? 1.9 : 1.0)), add(X_47138, Value((c2_47147 * num(r_47143)))), add(y_47139, Value((s2_47148 * num(r_47143)))), add(X_47138, Value(((c2_47147 * (q2_47149 ? 20.0 : 22.6)) * f3_47144))), add(y_47139, Value(((s2_47148 * (q2_47149 ? 20.0 : 22.6)) * f3_47144)))}; invoke(t94832, NM(48), SITE(61725), t94833, uint32_t(6)); }); });
}
} }
if (equal(a2_47141, TX(1940))) {
{
(void)({ const Value t94834 = p_47128; ({ const Value t94835[] = {a2_47141, Value((num(X_47138) - 13.6)), add(y_47139, Value(11.0)), Value(7.0), W9_47131, made(SHAPE(122), {Value(5.0)})}; invoke(t94834, NM(103), SITE(61726), t94835, uint32_t(6)); }); });
(void)({ const Value t94836 = p_47128; ({ const Value t94837[] = {b_47142, add(X_47138, Value(13.6)), add(y_47139, Value(11.0)), Value(7.0), W9_47131, made(SHAPE(122), {Value(5.0)})}; invoke(t94836, NM(103), SITE(61727), t94837, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t94838 = p_47128; ({ const Value t94839[] = {a2_47141, Value((num(X_47138) - (13.6 * f3_47144))), add(y_47139, Value((14.0 * f3_47144))), Value(6.0), W9_47131, made(SHAPE(1170), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_47144))})}; invoke(t94838, NM(2557), SITE(61728), t94839, uint32_t(6)); }); });
(void)({ const Value t94840 = p_47128; ({ const Value t94841[] = {b_47142, add(X_47138, Value((13.6 * f3_47144))), add(y_47139, Value((14.0 * f3_47144))), Value(6.0), W9_47131, made(SHAPE(1170), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_47144))})}; invoke(t94840, NM(2557), SITE(61729), t94841, uint32_t(6)); }); });
}
}
(void)({ const Value t94842 = p_47128; ({ const Value t94843[] = {({ const Value t94844 = n3_47140; truthy(t94844) ? t94844 : TX(3880); }), X_47138, add(y_47139, Value((21.5 * f3_47144))), Value(5.0), TX(5635), made(SHAPE(1169), {Value(22.0), Value(4.0)})}; invoke(t94842, NM(103), SITE(61730), t94843, uint32_t(6)); }); });
}
}
return undefined;
}
// bowl 4211
Value w6778(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_47798 = c[0]; Value py2_47799 = c[1]; Value r_47800 = c[2]; Value c0_47801 = c[3]; Value c1_47802 = c[4]; 
Value g_47803 = ({ const Value t96105 = get(self, NM(7), SITE(62496)); ({ const Value t96106[] = {px3_47798, Value((num(py2_47799) - (num(r_47800) * 0.3))), Value((num(r_47800) * 0.1)), px3_47798, py2_47799, r_47800}; invoke(t96105, NM(42), SITE(62497), t96106, uint32_t(6)); }); });
(void)({ const Value t96107 = g_47803; ({ const Value t96108[] = {Value(0.0), c0_47801}; invoke(t96107, NM(43), SITE(62498), t96108, uint32_t(2)); }); });
(void)({ const Value t96109 = g_47803; ({ const Value t96110[] = {Value(1.0), c1_47802}; invoke(t96109, NM(43), SITE(62499), t96110, uint32_t(2)); }); });
(void)({ const Value t96111 = self; ({ const Value t96112[] = {px3_47798, py2_47799, r_47800, g_47803}; invoke(t96111, NM(246), SITE(62500), t96112, uint32_t(4)); }); });
return undefined;
}
// function 4381
Value w6794(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value px3_47921 = c.fn->held_()[0]; const Value py2_47922 = c.fn->held_()[1]; const Value r_47923 = c.fn->held_()[2]; const Value c2_47924 = c.fn->held_()[3]; const Value on13_47925 = c.fn->held_()[4]; Box* rim4_47926 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t96368 = self; ({ const Value t96369[] = {px3_47921, py2_47922, r_47923, c2_47924, on13_47925, rim4_47926->v}; invoke(t96368, NM(272), SITE(62680), t96369, uint32_t(6)); }); });
}
// cell 5921
Value w6942(const Call& c) { (void)c; Value self = c.self;    Value p_48642 = c[0]; Value f3_48643 = c[1]; Value c2_48644 = c[2]; 
(void)({ const Value t98671 = p_48642; ({ const Value t98672[] = {Value((num(({ const Value t98673 = self; ({ const Value t98674[] = {f3_48643}; invoke(t98673, NM(108), SITE(64124), t98674, uint32_t(1)); }); })) - 2.3)), ({ const Value t98675 = self; ({ const Value t98676[] = {f3_48643}; invoke(t98675, NM(550), SITE(64125), t98676, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t98677 = self; ({ const Value t98678[] = {f3_48643}; invoke(t98677, NM(550), SITE(64126), t98678, uint32_t(1)); }); })))), c2_48644}; invoke(t98671, NM(229), SITE(64127), t98672, uint32_t(5)); }); });
return undefined;
}
// function 7435
Value w7112(const Call& c) { (void)c;     Value c2_49387 = c[0]; 
return Value(equal(element(c2_49387, 0.0), TX(5149)));
}
// function 7511
Value w7128(const Call& c) { (void)c;     Value c2_49450 = c[0]; 
return ({ const bool t100557 = (equal(get(c2_49450, NM(158), SITE(65798)), TX(6433)) || equal(get(c2_49450, NM(158), SITE(65799)), TX(6434))); t100557 ? Value(t100557) : get(c2_49450, NM(2585), SITE(65800)); });
}
// paint 7566
Value w7135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49473 = c[0]; const Value t100594 = c[1]; needObject(t100594); Value tone3_49474 = get(t100594, NM(299), SITE(65840)); Value t100595 = get(t100594, NM(329), SITE(65841)); if (t100595.undef()) t100595 = Value(0.0); Value glow4_49475 = t100595; Value t100596 = get(t100594, NM(126), SITE(65842)); if (t100596.undef()) t100596 = Value(1.0); Value on13_49476 = t100596; Value kc_49477 = get(t100594, NM(2600), SITE(65843)); Value k_49478 = get(t100594, NM(158), SITE(65844)); Value hid_49479 = get(t100594, NM(1765), SITE(65845)); 
Value p_49480 = get(self, NM(236), SITE(65846));
(void)({ const Value t100597 = x_49473; set(p_49480, NM(7), t100597, SITE(65847)); t100597; });
(void)({ const Value t100598 = k_49478; set(p_49480, NM(158), t100598, SITE(65848)); t100598; });
(void)({ const Value t100599 = kc_49477; set(p_49480, NM(2600), t100599, SITE(65849)); t100599; });
(void)({ const Value t100600 = self; invoke(t100600, NM(890), SITE(65850), nullptr, uint32_t(0)); });
Value ink_49482 = Value(function(w7138, "ink", 3, {tone3_49474, glow4_49475}, 2));
(void)({ const Value t100601 = Value(array()); set(self, NM(1225), t100601, SITE(65851)); t100601; });
for (Walk t100602(get(self, NM(186), SITE(65852))); t100602.next();) { Value c2_49492 = t100602.now();
{
if (truthy(({ Value t100604; t100604 = ({ const Value t100605 = hid_49479; if (t100605.none()) goto L100603; ({ const Value t100606[] = {c2_49492}; call(t100605, undefined, t100606, uint32_t(1)); }); }); L100603: t100604; }))) {
continue;
}
if (truthy(get(c2_49492, NM(568), SITE(65853)))) {
{
(void)({ const Value t100610 = listed({f7138(({ const Value t100607 = get(c2_49492, NM(879), SITE(65854)); truthy(t100607) ? t100607 : TX(232); }), undefined, undefined, tone3_49474, glow4_49475), ({ Value t100609 = ({ const Value t100608 = get(c2_49492, NM(375), SITE(65855)); truthy(t100608) ? t100608 : TX(232); }); f7138(t100609, get(c2_49492, NM(375), SITE(65856)), undefined, tone3_49474, glow4_49475); })}); set(c2_49492, NM(1210), t100610, SITE(65857)); t100610; });
continue;
}
}
const Value t100611 = c2_49492; needObject(t100611); Value X_49493 = get(t100611, NM(7), SITE(65858)); Value Y_49494 = get(t100611, NM(256), SITE(65859)); Value r_49495 = get(t100611, NM(152), SITE(65860)); Value I2_49496 = ({ const Value t100613 = ({ Value t100612 = get(c2_49492, NM(254), SITE(65861)); f7138(t100612, get(c2_49492, NM(140), SITE(65862)), undefined, tone3_49474, glow4_49475); }); set(c2_49492, NM(2556), t100613, SITE(65863)); t100613; }); Value N8_49497 = ({ const Value t100614 = get(c2_49492, NM(140), SITE(65864)); truthy(t100614) ? t100614 : (truthy(get(c2_49492, NM(2606), SITE(65866))) ? null : get(c2_49492, NM(254), SITE(65865))); }); Value F6_49498 = get(c2_49492, NM(2606), SITE(65867));
(void)({ const Value t100618 = listed({({ Value t100616 = get(c2_49492, NM(2607), SITE(65868)); f7138(t100616, (truthy(glow4_49475) ? ({ const Value t100615 = get(c2_49492, NM(2608), SITE(65869)); truthy(t100615) ? t100615 : get(c2_49492, NM(2607), SITE(65870)); }) : null), undefined, tone3_49474, glow4_49475); }), f7138((truthy(({ const Value t100617 = get(c2_49492, NM(2606), SITE(65871)); truthy(t100617) ? t100617 : Value(equal(get(c2_49492, NM(2607), SITE(65872)), TX(5458))); })) ? TX(268) : TX(4163)), undefined, undefined, tone3_49474, glow4_49475), I2_49496}); set(c2_49492, NM(1210), t100618, SITE(65873)); t100618; });
Value face5_49499 = Value(function(w7139, "face5", 2, {x_49473, X_49493, Y_49494, r_49495, ink_49482, F6_49498, tone3_49474, glow4_49475}, 2));
if (equal(get(c2_49492, NM(158), SITE(65874)), TX(6433))) {
{
if (truthy(get(c2_49492, NM(281), SITE(65875)))) {
(void)({ const Value t100620 = (less(glow4_49475, Value(0.02), 1) ? ({ Value t100619 = element(get(c2_49492, NM(281), SITE(65876)), 0.0); f7138(t100619, element(get(c2_49492, NM(281), SITE(65877)), 1.0), undefined, tone3_49474, glow4_49475); }) : Value(0.0)); set(c2_49492, NM(562), t100620, SITE(65878)); t100620; });
}
if (!equal(get(c2_49492, NM(375), SITE(65879)), Value(0.0))) {
{
(void)({ const Value t100621 = p_49480; ({ const Value t100622[] = {Value((num(X_49493) - (num(get(c2_49492, NM(4), SITE(65880))) / 2.0))), Value((num(Y_49494) - (num(get(c2_49492, NM(197), SITE(65881))) / 2.0))), get(c2_49492, NM(4), SITE(65882)), get(c2_49492, NM(197), SITE(65883)), Value(0.5), (truthy(get(c2_49492, NM(375), SITE(65888))) ? (truthy(on13_49476) ? ({ Value t100624 = get(c2_49492, NM(375), SITE(65884)); f7138(t100624, ({ const Value t100623 = get(c2_49492, NM(2609), SITE(65885)); truthy(t100623) ? t100623 : get(c2_49492, NM(375), SITE(65886)); }), undefined, tone3_49474, glow4_49475); }) : f7138(get(c2_49492, NM(879), SITE(65887)), undefined, undefined, tone3_49474, glow4_49475)) : f7138(TX(5896), undefined, undefined, tone3_49474, glow4_49475))}; invoke(t100621, NM(107), SITE(65889), t100622, uint32_t(6)); }); });
(void)({ Value t100626 = get(p_49480, NM(7), SITE(65890)); ({ const Value t100625 = f7138(TX(6435), undefined, undefined, tone3_49474, glow4_49475); set(t100626, NM(173), t100625, SITE(65891)); t100625; }); });
(void)({ const double t100627 = 0.15; set(get(p_49480, NM(7), SITE(65892)), NM(177), Value(t100627), SITE(65893)); t100627; });
(void)({ const Value t100628 = get(p_49480, NM(7), SITE(65894)); invoke(t100628, NM(178), SITE(65895), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_49492, NM(158), SITE(65896)), TX(6434))) {
{
(void)({ const Value t100629 = self; ({ const Value t100630[] = {p_49480, c2_49492, ink_49482, on13_49476}; invoke(t100629, NM(2585), SITE(65897), t100630, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_49492, NM(107), SITE(65898)))) {
{
(void)({ const Value t100631 = p_49480; ({ const Value t100632[] = {Value((num(X_49493) - (num(element(get(c2_49492, NM(107), SITE(65899)), 0.0)) / 2.0))), Value((num(Y_49494) - (num(element(get(c2_49492, NM(107), SITE(65900)), 1.0)) / 2.0))), element(get(c2_49492, NM(107), SITE(65901)), 0.0), element(get(c2_49492, NM(107), SITE(65902)), 1.0), Value(0.5), ({ Value t100636 = element(get(c2_49492, NM(154), SITE(65903)), 1.0); f7138(t100636, ({ Value t100634; t100634 = ({ const Value t100635 = F6_49498; if (t100635.none()) goto L100633; element(t100635, 1.0); }); L100633: t100634; }), undefined, tone3_49474, glow4_49475); })}; invoke(t100631, NM(107), SITE(65904), t100632, uint32_t(6)); }); });
(void)({ const Value t100637 = f7138(TX(5600), undefined, undefined, tone3_49474, glow4_49475); set(x_49473, NM(173), t100637, SITE(65905)); t100637; });
(void)({ const double t100638 = 0.15; set(x_49473, NM(177), Value(t100638), SITE(65906)); t100638; });
(void)({ const Value t100639 = x_49473; invoke(t100639, NM(178), SITE(65907), nullptr, uint32_t(0)); });
(void)({ const Value t100640 = x_49473; invoke(t100640, NM(31), SITE(65908), nullptr, uint32_t(0)); });
(void)({ const Value t100641 = p_49480; ({ const Value t100642[] = {listed({Value((num(X_49493) - (num(element(get(c2_49492, NM(107), SITE(65909)), 0.0)) / 2.0))), Value((num(Y_49494) - (num(element(get(c2_49492, NM(107), SITE(65910)), 1.0)) / 2.0))), add(X_49493, Value((num(element(get(c2_49492, NM(107), SITE(65911)), 0.0)) / 2.0))), Value((num(Y_49494) - (num(element(get(c2_49492, NM(107), SITE(65912)), 1.0)) / 2.0))), add(X_49493, Value((num(element(get(c2_49492, NM(107), SITE(65913)), 0.0)) / 2.0))), add(Y_49494, Value((num(element(get(c2_49492, NM(107), SITE(65914)), 1.0)) / 2.0))), Value((num(X_49493) - (num(element(get(c2_49492, NM(107), SITE(65915)), 0.0)) / 2.0))), add(Y_49494, Value((num(element(get(c2_49492, NM(107), SITE(65916)), 1.0)) / 2.0)))})}; invoke(t100641, NM(259), SITE(65917), t100642, uint32_t(1)); }); });
(void)({ const Value t100643 = x_49473; invoke(t100643, NM(305), SITE(65918), nullptr, uint32_t(0)); });
(void)({ const Value t100644 = self; ({ const Value t100645[] = {p_49480, c2_49492, ink_49482}; invoke(t100644, NM(170), SITE(65919), t100645, uint32_t(3)); }); });
(void)({ const Value t100646 = x_49473; invoke(t100646, NM(38), SITE(65920), nullptr, uint32_t(0)); });
if (((num(kc_49477) * num(element(get(c2_49492, NM(107), SITE(65921)), 1.0))) > 15.0)) {
(void)({ const Value t100647 = self; ({ const Value t100648[] = {p_49480, c2_49492, ink_49482}; invoke(t100647, NM(2610), SITE(65922), t100648, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_49492, NM(291), SITE(65923))) && !truthy(get(c2_49492, NM(1194), SITE(65924))))) {
{
if (equal(get(c2_49492, NM(221), SITE(65925)), TX(1476))) {
{
Value g_49503 = ({ const Value t100649 = x_49473; ({ const Value t100650[] = {Value((num(X_49493) - (num(r_49495) * 0.6))), Value((num(Y_49494) - num(r_49495))), add(X_49493, Value((num(r_49495) * 0.6))), add(Y_49494, r_49495)}; invoke(t100649, NM(280), SITE(65926), t100650, uint32_t(4)); }); });
(void)({ const Value t100651 = listed({listed({Value(0.0), TX(6436)}), listed({Value(0.24), TX(5543)}), listed({Value(0.45), TX(5609)}), listed({Value(0.6), TX(6019)}), listed({Value(0.8), TX(6437)}), listed({Value(1.0), TX(6438)})}); ({ const Value t100652[] = {Value(function(w7140, "", 1, {g_49503, ink_49482, tone3_49474, glow4_49475}, 2))}; invoke(t100651, NM(21), SITE(65927), t100652, uint32_t(1)); }); });
(void)({ const Value t100653 = p_49480; ({ const Value t100654[] = {X_49493, Y_49494, Value((num(r_49495) * 1.12)), g_49503}; invoke(t100653, NM(246), SITE(65928), t100654, uint32_t(4)); }); });
(void)({ const Value t100655 = p_49480; ({ const Value t100656[] = {X_49493, Y_49494, Value((num(r_49495) * 1.02)), f7138(TX(5230), undefined, undefined, tone3_49474, glow4_49475)}; invoke(t100655, NM(246), SITE(65929), t100656, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_49492, NM(221), SITE(65930)), TX(2576)) || equal(get(c2_49492, NM(221), SITE(65931)), TX(6439)))) {
{
Value g_49506 = ({ const Value t100657 = x_49473; ({ const Value t100658[] = {X_49493, Value((num(Y_49494) - num(r_49495))), X_49493, add(Y_49494, r_49495)}; invoke(t100657, NM(280), SITE(65932), t100658, uint32_t(4)); }); });
(void)({ const Value t100659 = listed({listed({Value(0.0), TX(6440)}), listed({Value(0.5), TX(5210)}), listed({Value(1.0), TX(6441)})}); ({ const Value t100660[] = {Value(function(w7141, "", 1, {g_49506, ink_49482, tone3_49474, glow4_49475}, 2))}; invoke(t100659, NM(21), SITE(65933), t100660, uint32_t(1)); }); });
(void)({ const Value t100661 = p_49480; ({ const Value t100662[] = {X_49493, Y_49494, Value((num(r_49495) * (equal(get(c2_49492, NM(221), SITE(65934)), TX(6439)) ? 1.045 : 1.07))), g_49506}; invoke(t100661, NM(246), SITE(65935), t100662, uint32_t(4)); }); });
(void)({ const Value t100663 = p_49480; ({ const Value t100664[] = {X_49493, Y_49494, Value((num(r_49495) * 0.995)), f7138(TX(5213), undefined, undefined, tone3_49474, glow4_49475)}; invoke(t100663, NM(246), SITE(65936), t100664, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_49492, NM(221), SITE(65937)), TX(1477))) {
{
(void)({ const Value t100665 = p_49480; ({ const Value t100666[] = {X_49493, Y_49494, Value((num(r_49495) * 1.06)), f7138(TX(5213), undefined, undefined, tone3_49474, glow4_49475)}; invoke(t100665, NM(246), SITE(65938), t100666, uint32_t(4)); }); });
(void)({ const Value t100667 = p_49480; ({ const Value t100668[] = {X_49493, Y_49494, Value((num(r_49495) * 1.045)), Value((num(r_49495) * 0.025)), f7138(TX(5406), undefined, undefined, tone3_49474, glow4_49475)}; invoke(t100667, NM(47), SITE(65939), t100668, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_49492, NM(221), SITE(65940)), TX(6442))) {
{
(void)({ const Value t100669 = p_49480; ({ const Value t100670[] = {X_49493, Y_49494, Value((num(r_49495) * 1.05)), f7138(TX(5213), undefined, undefined, tone3_49474, glow4_49475)}; invoke(t100669, NM(246), SITE(65941), t100670, uint32_t(4)); }); });
(void)({ const Value t100671 = p_49480; ({ const Value t100672[] = {X_49493, Y_49494, Value((num(r_49495) * 1.03)), Value(({ double t100673 = (num(r_49495) * 0.03); Jmax(t100673, (0.8 / num(kc_49477))); })), f7138(TX(6443), undefined, undefined, tone3_49474, glow4_49475)}; invoke(t100671, NM(47), SITE(65942), t100672, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t100674 = p_49480; ({ const Value t100675[] = {X_49493, Y_49494, r_49495, ({ Arr* t100676 = array(1); spread(t100676, get(c2_49492, NM(154), SITE(65943))); const Value t100676r = call(face5_49499, undefined, t100676->a, uint32_t(t100676->n)); keep(t100676); t100676r; })}; invoke(t100674, NM(246), SITE(65944), t100675, uint32_t(4)); }); });
if (equal(get(c2_49492, NM(221), SITE(65945)), TX(553))) {
(void)({ const Value t100677 = p_49480; ({ const Value t100678[] = {X_49493, Y_49494, r_49495, Value(Jmax(0.14, (0.7 / num(kc_49477)))), f7138(TX(6444), undefined, undefined, tone3_49474, glow4_49475)}; invoke(t100677, NM(47), SITE(65946), t100678, uint32_t(5)); }); });
}
if (truthy(get(c2_49492, NM(360), SITE(65947)))) {
{
(void)({ const Value t100679 = x_49473; invoke(t100679, NM(31), SITE(65948), nullptr, uint32_t(0)); });
(void)({ const Value t100680 = x_49473; invoke(t100680, NM(174), SITE(65949), nullptr, uint32_t(0)); });
(void)({ const Value t100681 = x_49473; ({ const Value t100682[] = {X_49493, Y_49494, Value((num(r_49495) * 0.97)), Value(0.0), Value(G.TAU3_151)}; invoke(t100681, NM(190), SITE(65950), t100682, uint32_t(5)); }); });
(void)({ const Value t100683 = x_49473; invoke(t100683, NM(305), SITE(65951), nullptr, uint32_t(0)); });
(void)({ const Value t100684 = p_49480; ({ const Value t100685[] = {Value((num(X_49493) - num(r_49495))), add(Y_49494, Value((num(r_49495) * 0.25))), Value((2.0 * num(r_49495))), r_49495, f7138(get(c2_49492, NM(360), SITE(65952)), undefined, undefined, tone3_49474, glow4_49475)}; invoke(t100684, NM(229), SITE(65953), t100685, uint32_t(5)); }); });
(void)({ const Value t100686 = x_49473; invoke(t100686, NM(38), SITE(65954), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_49492, NM(158), SITE(65955)), TX(6397))) {
{
{ double i_49510 = 0.0;
for (; (i_49510 < 12.0); (i_49510 = (i_49510 + 1.0))) {
{
double a2_49511 = (({ double t100688 = i_49510; (t100688 * G.TAU3_151); }) / 12.0); double C6_49512 = std::cos(a2_49511); double s2_49513 = std::sin(a2_49511); double w_49514 = ({ double t100689 = (num(r_49495) * (truthy(Jmod(i_49510, 3.0)) ? 0.035 : 0.06)); Jmax(t100689, (0.7 / num(kc_49477))); });
(void)({ const Value t100690 = p_49480; ({ const Value t100691[] = {I2_49496, Value(w_49514), add(X_49493, Value(((C6_49512 * num(r_49495)) * 0.92))), add(Y_49494, Value(((s2_49513 * num(r_49495)) * 0.92))), add(X_49493, Value(({ double t100692 = (C6_49512 * num(r_49495)); (t100692 * (truthy(Jmod(i_49510, 3.0)) ? 0.8 : 0.72)); }))), add(Y_49494, Value(({ double t100693 = (s2_49513 * num(r_49495)); (t100693 * (truthy(Jmod(i_49510, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t100690, NM(48), SITE(65956), t100691, uint32_t(6)); }); });
}
} }
double h4_49509 = (5.2 / num(kc_49477));
if ((h4_49509 < (num(r_49495) * 0.34))) {
for (Walk t100694(listed({listed({TX(6445), Value((-90.0))}), listed({TX(6446), Value(0.0)}), listed({TX(5196), Value(90.0)}), listed({TX(13), Value(180.0)})})); t100694.next();) { const Value t100695 = listOf(t100694.now()); Value s2_49515 = element(t100695, 0.0); Value a2_49516 = element(t100695, 1.0);
(void)({ const Value t100696 = self; ({ const Value t100697[] = {p_49480, s2_49515, add(X_49493, Value(({ double t100698 = std::cos(((num(a2_49516) * M_PI) / 180.0)); (t100698 * ((num(r_49495) * 0.7) - (h4_49509 * 0.55))); }))), add(Y_49494, Value(({ double t100699 = std::sin(((num(a2_49516) * M_PI) / 180.0)); (t100699 * ((num(r_49495) * 0.7) - (h4_49509 * 0.55))); }))), Value(h4_49509), I2_49496, get(c2_49492, NM(146), SITE(65957))}; invoke(t100696, NM(1787), SITE(65958), t100697, uint32_t(7)); }); });
}
}
(void)({ const Value t100700 = self; ({ const Value t100701[] = {x_49473, c2_49492}; invoke(t100700, NM(469), SITE(65959), t100701, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_49492, NM(158), SITE(65960)), TX(698))) {
continue;
}
if (truthy(get(c2_49492, NM(2017), SITE(65961)))) {
(void)({ const Value t100702 = self; ({ const Value t100703[] = {p_49480, c2_49492, ink_49482, on13_49476}; invoke(t100702, NM(2109), SITE(65962), t100703, uint32_t(4)); }); });
} else {
{
(void)({ const Value t100704 = self; ({ const Value t100705[] = {p_49480, c2_49492, ink_49482}; invoke(t100704, NM(170), SITE(65963), t100705, uint32_t(3)); }); });
(void)({ const Value t100706 = self; ({ const Value t100707[] = {p_49480, c2_49492, ink_49482}; invoke(t100706, NM(2610), SITE(65964), t100707, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_49492, NM(291), SITE(65965))) && !truthy(get(c2_49492, NM(1194), SITE(65966)))) && !equal(get(c2_49492, NM(221), SITE(65967)), TX(553)))) {
(void)({ const Value t100708 = self; ({ const Value t100709[] = {x_49473, c2_49492}; invoke(t100708, NM(469), SITE(65968), t100709, uint32_t(2)); }); });
}
}
}
return undefined;
}
// now 8006
Value w7176(const Call& c) { (void)c;      
return ({ const Value t101341 = global(NM(1058), SITE(66564)); invoke(t101341, NM(966), SITE(66565), nullptr, uint32_t(0)); });
}
// function 8076
Value w7194(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t101466 = self; invoke(t101466, NM(48), SITE(66678), nullptr, uint32_t(0)); });
(void)({ const Value t101467 = self; ({ const Value t101468[] = {Value(true)}; invoke(t101467, NM(2366), SITE(66679), t101468, uint32_t(1)); }); });
return undefined;
}
// function 8227
Value w7213(const Call& c) { (void)c;   const Value b_49845 = c.fn->held_()[0]; const Value a2_49847 = c.fn->held_()[1]; const Value i_49846 = c.fn->held_()[2];  Value v_49848 = c[0]; 
return Value((less(v_49848, b_49845, 2) && less(v_49848, ({ const Value t101688 = element(a2_49847, (num(i_49846) - 1.0)); truthy(t101688) ? t101688 : Value(0.0); }), 1)));
}
// send 8233
Value w7215(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last4_49851 = c[0]; 
(void)({ const bool t101692 = false; set(self, NM(2652), Value(t101692), SITE(66907)); t101692; });
Value w_49852 = get(self, NM(105), SITE(66908));
if (truthy(({ const Value t101696 = ({ const bool t101694 = (!truthy(get(self, NM(126), SITE(66909))) || !truthy(lengthOf(get(self, NM(641), SITE(66910)), SITE(66911)))); t101694 ? Value(t101694) : ({ const Value t101693 = get(self, NM(950), SITE(66912)); !truthy(t101693) ? t101693 : Value(!truthy(last4_49851)); }); }); truthy(t101696) ? t101696 : Value(({ Value t101695 = call(G.now_202, undefined, nullptr, uint32_t(0)); less(t101695, get(self, NM(881), SITE(66913)), 0); })); }))) {
return undefined;
}
Value rows4_49853 = ({ const Value t101697 = get(self, NM(641), SITE(66914)); ({ const Value t101698[] = {Value(0.0)}; invoke(t101697, NM(333), SITE(66915), t101698, uint32_t(1)); }); }); Value text2_49854 = add(({ const Value t101701 = ({ const Value t101699 = rows4_49853; ({ const Value t101700[] = {Value(function(w7216, "", 1, {}, 2))}; invoke(t101699, NM(16), SITE(66916), t101700, uint32_t(1)); }); }); ({ const Value t101702[] = {TX(1912)}; invoke(t101701, NM(17), SITE(66917), t101702, uint32_t(1)); }); }), TX(1912));
if (equal(w_49852, TX(6471))) {
{
{ try {
(void)({ const Value t101704 = get(self, NM(2016), SITE(66918)); ({ const Value t101705[] = {made(SHAPE(1253), {G.sid_203, text2_49854})}; invoke(t101704, NM(2632), SITE(66919), t101705, uint32_t(1)); }); });
}
 catch (Thrown& t101703) { (void)t101703; 
} }
return undefined;
}
}
(void)({ const bool t101706 = true; set(self, NM(950), Value(t101706), SITE(66920)); t101706; });
(void)({ const Value t101714 = ({ const Value t101712 = ({ const Value t101710 = ({ const Value t101707[] = {({ const Value t101708 = get(global(NM(1140), SITE(66922)), NM(2627), SITE(66923)); truthy(t101708) ? t101708 : TX(2023); }), made(SHAPE(1254), {TX(6494), made(SHAPE(1255), {TX(6495), G.sid_203}), text2_49854, ({ const Value t101709 = last4_49851; !truthy(t101709) ? t101709 : Value(less(lengthOf(text2_49854, SITE(66924)), Value(60000.0), 0)); }), TX(6496)})}; call(global(NM(1234), SITE(66921)), undefined, t101707, uint32_t(2)); }); ({ const Value t101711[] = {Value(function(w7217, "", 1, {self}, 2))}; invoke(t101710, NM(1245), SITE(66925), t101711, uint32_t(1)); }); }); ({ const Value t101713[] = {Value(function(w7218, "", 1, {rows4_49853, self}, 2))}; invoke(t101712, NM(2643), SITE(66926), t101713, uint32_t(1)); }); }); ({ const Value t101715[] = {Value(function(w7219, "", 0, {self}, 2))}; invoke(t101714, NM(2680), SITE(66927), t101715, uint32_t(1)); }); });
return undefined;
}
// clamp4 8454
Value w7246(const Call& c) { (void)c;     Value x_49952 = c[0]; Value t101980 = c[1]; if (t101980.undef()) t101980 = Value(0.0); Value a2_49953 = t101980; Value t101981 = c[2]; if (t101981.undef()) t101981 = Value(1.0); Value b_49954 = t101981; 
return (less(x_49952, a2_49953, 0) ? a2_49953 : (less(x_49952, b_49954, 1) ? b_49954 : x_49952));
}
// lamp 8953
Value w7294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50213 = c[0]; Value x_50214 = c[1]; Value y_50215 = c[2]; Value m3_50216 = c[3]; Value col_50217 = c[4]; Value t102507 = c[5]; if (t102507.undef()) t102507 = Value(1.0); Value a2_50218 = t102507; 
if (!truthy(get(self, NM(1484), SITE(67536)))) {
return undefined;
}
double l_50219 = Jmin(60.0, ((({ double t102508 = std::fabs(num(get(K_50213, NM(1428), SITE(67537)))); (t102508 * num(get(self, NM(1484), SITE(67538)))); }) * num(m3_50216)) * 0.45));
if ((l_50219 > 4.0)) {
for (Walk t102509(listed({Value((-1.0)), Value(1.0)})); t102509.next();) { Value d_50220 = t102509.now();
(void)({ const Value t102510 = self; ({ const Value t102511[] = {get(K_50213, NM(154), SITE(67539)), get(K_50213, NM(248), SITE(67540)), x_50214, y_50215, Value((num(d_50220) * l_50219)), col_50217, Value(({ double t102512 = (0.3 * num(a2_50218)); (t102512 * num(get(get(K_50213, NM(186), SITE(67541)), NM(218), SITE(67542)))); })), Value(1.8)}; invoke(t102510, NM(48), SITE(67543), t102511, uint32_t(8)); }); });
}
}
return undefined;
}
// matAt 12727
Value w7548(const Call& c) { (void)c;     Value K_51497 = c[0]; Value z_51498 = c[1]; 
const Value t105029 = K_51497; needObject(t105029); Value css12_51499 = get(t105029, NM(248), SITE(69276)); Value mixc17_51500 = get(t105029, NM(249), SITE(69277)); Value L3_51501 = get(t105029, NM(186), SITE(69278)); double dark5_51502 = (0.5 * (1.0 - num(get(L3_51501, NM(278), SITE(69279))))); Value mat5_51503 = Value(function(w7549, "mat5", 1, {css12_51499, mixc17_51500, K_51497, z_51498, L3_51501, Value(dark5_51502)}, 2));
(void)({ const Value t105030 = Value(function(w7550, "", 1, {K_51497, mat5_51503, css12_51499, mixc17_51500, z_51498, L3_51501, Value(dark5_51502)}, 2)); set(mat5_51503, NM(277), t105030, SITE(69280)); t105030; });
return mat5_51503;
}
// blocks 12961
Value w7564(const Call& c) { Globals& G = *now_; (void)c;     Value K_51571 = c[0]; Value l_51572 = c[1]; Value T5_51573 = c[2]; 
Value p_51574 = element(l_51572, 0.0); Value P15_51575 = f128(K_51571, made(SHAPE(38), {get(p_51574, NM(7), SITE(69396)), get(p_51574, NM(8), SITE(69397)), get(T5_51573, NM(250), SITE(69398)), ({ const Value t105222[] = {K_51571, get(T5_51573, NM(133), SITE(69399))}; call(G.matAt_541, undefined, t105222, uint32_t(2)); }), get(T5_51573, NM(254), SITE(69400)), get(T5_51573, NM(152), SITE(69401))}), undefined); Value k_51576 = ({ const Value t105223 = T5_51573; ({ const Value t105224[] = {Value(4.0)}; invoke(t105223, NM(152), SITE(69402), t105224, uint32_t(1)); }); }); Value church3_51577 = ({ const bool t105226 = !truthy(get(K_51571, NM(1618), SITE(69403))); !t105226 ? Value(t105226) : ({ const Value t105225[] = {K_51571, get(T5_51573, NM(133), SITE(69404)), get(T5_51573, NM(251), SITE(69405)), Value(104.0)}; call(G.kindAt_533, undefined, t105225, uint32_t(4)); }); });
if (truthy(church3_51577)) {
(void)({ const Value t105227[] = {P15_51575, church3_51577, Value(104.0), get(T5_51573, NM(152), SITE(69406)), Value(double(i32(num(get(T5_51573, NM(251), SITE(69407)))) & i32(511.0)))}; call(G.paintChurch_531, undefined, t105227, uint32_t(5)); });
} else {
if (less(k_51576, Value(0.1), 0)) {
{
(void)({ const Value t105228 = P15_51575; ({ const Value t105229[] = {Value(16.0), Value((-3.0)), Value(26.0), Value(74.0), listed({Value(128.0), Value(144.0), Value(150.0)})}; invoke(t105228, NM(107), SITE(69408), t105229, uint32_t(5)); }); });
(void)({ const Value t105230 = P15_51575; ({ const Value t105231[] = {Value(18.0), Value(4.0), Value(7.0), Value(19.0), Value(3.4), Value(3.6), Value(2.2), Value(2.3), Value(double(i32(num(get(T5_51573, NM(251), SITE(69409)))) & i32(511.0))), made(SHAPE(1278), {Value(0.92)})}; invoke(t105230, NM(269), SITE(69410), t105231, uint32_t(10)); }); });
(void)({ const Value t105232 = P15_51575; ({ const Value t105233[] = {Value(29.0), Value(73.0), Value(2.0), listed({Value(230.0), Value(60.0), Value(50.0)})}; invoke(t105232, NM(272), SITE(69411), t105233, uint32_t(4)); }); });
}
} else {
{ Box* e_51578 = box(Value(0.0));
for (bool t105234 = false;; t105234 = true) { if (t105234) { e_51578 = box(e_51578->v); (e_51578->v = Value((num(e_51578->v) + 1.0)));
 } if (!less(e_51578->v, Value(4.0), 0)) break;
{
double a2_51580 = (num(e_51578->v) * 24.0); double H6_51581 = (17.0 + (7.0 * num(f7565(1.0, T5_51573, e_51578)))); Value q2_51582 = ({ Value t105235 = listed({listed({Value(192.0), Value(176.0), Value(150.0)}), listed({Value(178.0), Value(150.0), Value(126.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t105235, double(i32((num(f7565(2.0, T5_51573, e_51578)) * 4.0)) | i32(0.0))); });
(void)({ const Value t105236 = P15_51575; ({ const Value t105237[] = {Value(a2_51580), Value((-3.0)), Value(23.6), Value((H6_51581 + 3.0)), q2_51582}; invoke(t105236, NM(107), SITE(69412), t105237, uint32_t(5)); }); });
if (less(f7565(3.0, T5_51573, e_51578), Value(0.6), 0)) {
(void)({ const Value t105238 = P15_51575; ({ const Value t105239[] = {listed({listed({Value((a2_51580 - 0.4)), Value(H6_51581)}), listed({Value((a2_51580 + 3.0)), Value((H6_51581 + 5.0))}), listed({Value((a2_51580 + 20.6)), Value((H6_51581 + 5.0))}), listed({Value((a2_51580 + 24.0)), Value(H6_51581)})}), ({ const Value t105240 = P15_51575; ({ const Value t105241[] = {listed({Value(112.0), Value(86.0), Value(78.0)})}; invoke(t105240, NM(264), SITE(69413), t105241, uint32_t(1)); }); })}; invoke(t105238, NM(260), SITE(69414), t105239, uint32_t(2)); }); });
}
(void)({ const Value t105242 = P15_51575; ({ const Value t105243[] = {Value((a2_51580 + 1.6)), Value(1.4), Value(8.0), Value((Jround((H6_51581 / 3.4)) - 1.0)), Value(2.7), Value(3.4), Value(1.3), Value(1.8), Value(double(i32(num(({ double t105244 = (num(get(T5_51573, NM(251), SITE(69415))) * 5.0); add(Value(t105244), e_51578->v); }))) & i32(1023.0)))}; invoke(t105242, NM(269), SITE(69416), t105243, uint32_t(9)); }); });
}
} }
}
}
return undefined;
}
// abbey 16435
Value w7857(const Call& c) { Globals& G = *now_; (void)c;     Value K_53321 = c[0]; Value i_53322 = c[1]; Value T5_53323 = c[2]; 
Value P15_53324 = f128(K_53321, T5_53323, made(SHAPE(1313), {Value(1.0), Value((less(({ const Value t110276 = T5_53323; ({ const Value t110277[] = {Value(1.0)}; invoke(t110276, NM(152), SITE(72881), t110277, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall5_53325 = element(listed({(less(({ const Value t110278 = T5_53323; ({ const Value t110279[] = {Value(2.0)}; invoke(t110278, NM(152), SITE(72882), t110279, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap4_53326 = (less(({ const Value t110280 = T5_53323; ({ const Value t110281[] = {Value(3.0)}; invoke(t110280, NM(152), SITE(72883), t110281, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_675 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t110282 = P15_53324; ({ const Value t110283[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall5_53325, G.TILE_426, Value(3.0)}; invoke(t110282, NM(90), SITE(72884), t110283, uint32_t(8)); }); });
(void)({ const Value t110284 = P15_53324; ({ const Value t110285[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_53322, NM(131), SITE(72885))}; invoke(t110284, NM(269), SITE(72886), t110285, uint32_t(9)); }); });
(void)({ const Value t110286 = P15_53324; ({ const Value t110287[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall5_53325, G.TILE_426, Value(3.0)}; invoke(t110286, NM(90), SITE(72887), t110287, uint32_t(8)); }); });
(void)({ const Value t110288 = P15_53324; ({ const Value t110289[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_53322, NM(131), SITE(72888)), Value(1.0))}; invoke(t110288, NM(269), SITE(72889), t110289, uint32_t(9)); }); });
(void)({ const Value t110290 = P15_53324; ({ const Value t110291[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall5_53325, G.TILE_426, Value(0.0)}; invoke(t110290, NM(90), SITE(72890), t110291, uint32_t(8)); }); });
for (Walk t110292(listed({Value((-13.0)), Value(14.0)})); t110292.next();) { Value a2_53327 = t110292.now();
{
(void)({ const Value t110293 = P15_53324; ({ const Value t110294[] = {a2_53327, Value(0.0), Value(9.0), Value(38.0), wall5_53325}; invoke(t110293, NM(107), SITE(72891), t110294, uint32_t(5)); }); });
(void)({ const Value t110295 = P15_53324; ({ const Value t110296[] = {listed({listed({listed({Value((num(a2_53327) - 0.4)), Value(21.0)}), listed({add(a2_53327, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_53327) - 0.4)), Value(31.0)}), listed({add(a2_53327, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T5_53323, NM(250), SITE(72892))))))}; invoke(t110295, NM(261), SITE(72893), t110296, uint32_t(3)); }); });
(void)({ const Value t110297 = P15_53324; ({ const Value t110298[] = {listed({listed({Value((num(a2_53327) - 0.6)), Value(38.0)}), listed({Value((num(a2_53327) - 0.8)), Value(41.0)}), listed({add(a2_53327, Value(1.4)), Value(46.0)}), listed({add(a2_53327, Value(3.0)), Value(47.6)}), listed({add(a2_53327, Value(3.0)), Value(50.0)}), listed({add(a2_53327, Value(4.5)), Value(56.0)}), listed({add(a2_53327, Value(6.0)), Value(50.0)}), listed({add(a2_53327, Value(6.0)), Value(47.6)}), listed({add(a2_53327, Value(7.6)), Value(46.0)}), listed({add(a2_53327, Value(9.8)), Value(41.0)}), listed({add(a2_53327, Value(9.6)), Value(38.0)})}), cap4_53326}; invoke(t110297, NM(260), SITE(72894), t110298, uint32_t(2)); }); });
(void)({ const Value t110299 = P15_53324; ({ const Value t110300[] = {add(a2_53327, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_53322, NM(131), SITE(72895)), a2_53327), made(SHAPE(450), {Value(1.0), Value(0.5)})}; invoke(t110299, NM(269), SITE(72896), t110300, uint32_t(10)); }); });
(void)({ const Value t110301 = P15_53324; ({ const Value t110302[] = {add(a2_53327, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t110301, NM(246), SITE(72897), t110302, uint32_t(5)); }); });
}
}
(void)({ const Value t110303 = P15_53324; ({ const Value t110304[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall5_53325}; invoke(t110303, NM(260), SITE(72898), t110304, uint32_t(2)); }); });
(void)({ const Value t110305 = P15_53324; ({ const Value t110306[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t110305, NM(107), SITE(72899), t110306, uint32_t(5)); }); });
(void)({ const Value t110307 = P15_53324; ({ const Value t110308[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_53322, NM(131), SITE(72900)), made(SHAPE(450), {Value(1.0), Value(0.5)})}; invoke(t110307, NM(269), SITE(72901), t110308, uint32_t(10)); }); });
(void)({ const Value t110309 = P15_53324; ({ const Value t110310[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t110309, NM(267), SITE(72902), t110310, uint32_t(3)); }); });
(void)({ const Value t110311 = P15_53324; ({ const Value t110312[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t110311, NM(267), SITE(72903), t110312, uint32_t(3)); }); });
(void)({ const Value t110313 = P15_53324; ({ const Value t110314[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t110313, NM(267), SITE(72904), t110314, uint32_t(3)); }); });
return undefined;
}
// function 17090
Value w7900(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_53690 = c.fn->held_()[0]; const Value i_53682 = c.fn->held_()[1]; const Value type_53687 = c.fn->held_()[2];   
return ({ const Value t111514[] = {P1_53690, Value(({ double t111517 = Jmod(num(get(i_53682, NM(131), SITE(73621))), 5.0); (t111517 + (truthy(({ const Value t111515 = G.SOUTH_680; ({ const Value t111516[] = {type_53687}; invoke(t111515, NM(292), SITE(73622), t111516, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t111519 = G.BRICKED_679; ({ const Value t111520[] = {type_53687}; invoke(t111519, NM(292), SITE(73624), t111520, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t111518 = G.PALE_678; element(t111518, Jmod(num(get(i_53682, NM(131), SITE(73623))), 3.0)); })), (truthy(({ const Value t111521 = listed({TX(6640), TX(6573)}); ({ const Value t111522[] = {type_53687}; invoke(t111521, NM(292), SITE(73625), t111522, uint32_t(1)); }); })) ? G.SLATE_425 : G.TILE_426)}; call(G.kirk_682, undefined, t111514, uint32_t(4)); });
}
// function 17585
Value w7953(const Call& c) { (void)c;   const Value l_54062 = c.fn->held_()[0]; const Value T5_54063 = c.fn->held_()[1];  Value p_54067 = c[0]; 
return listed({listed({Value(({ double t112414 = ({ Value t112413 = get(p_54067, NM(7), SITE(74145)); (num(t112413) - num(get(element(l_54062, 0.0), NM(7), SITE(74146)))); }); (t112414 / num(get(T5_54063, NM(250), SITE(74147)))); })), Value((-0.2))}), listed({Value(({ double t112416 = ({ Value t112415 = get(p_54067, NM(7), SITE(74148)); (num(t112415) - num(get(element(l_54062, 0.0), NM(7), SITE(74149)))); }); (t112416 / num(get(T5_54063, NM(250), SITE(74150)))); })), Value(1.0)})});
}
// move 18071
Value w7986(const Call& c) { Globals& G = *now_; (void)c;     Value K_54205 = c[0]; Value i_54206 = c[1]; Value T5_54207 = c[2]; Value z_54208 = c[3]; 
double m3_54209 = ({ Value t112677 = get(K_54205, NM(196), SITE(74306)); (num(t112677) / num(add(z_54208, get(K_54205, NM(300), SITE(74307))))); });
return listed({({ Obj* t112678 = object(2); copyInto(t112678, i_54206); t112678->put(NM(133), z_54208); Value{t112678}; }), ({ Obj* t112679 = object(5); copyInto(t112679, T5_54207); t112679->put(NM(108), ({ const Value t112680 = K_54205; ({ const Value t112681[] = {get(i_54206, NM(77), SITE(74308)), z_54208}; invoke(t112680, NM(311), SITE(74309), t112681, uint32_t(2)); }); })); t112679->put(NM(8), ({ const Value t112682 = K_54205; ({ const Value t112683[] = {({ const Value t112684 = get(K_54205, NM(78), SITE(74310)); ({ const Value t112685[] = {get(i_54206, NM(77), SITE(74311)), z_54208}; invoke(t112684, NM(53), SITE(74312), t112685, uint32_t(2)); }); }), z_54208}; invoke(t112682, NM(312), SITE(74313), t112683, uint32_t(2)); }); })); t112679->put(NM(250), Value(m3_54209)); t112679->put(NM(255), ({ const Value t112686[] = {K_54205, z_54208}; call(G.near22_700, undefined, t112686, uint32_t(2)); })); Value{t112679}; })});
}
// function 19418
Value w8101(const Call& c) { (void)c;   const Value h4_54782 = c.fn->held_()[0];  Value s2_54783 = c[0]; 
Value l_54784 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_54785 = 17.0; Value L3_54786 = Value(array()); Value R4_54787 = Value(array());
{ double i_54788 = 0.0;
for (; (i_54788 <= n3_54785); (i_54788 = (i_54788 + 1.0))) {
{
double y_54789 = (0.2 + ((0.8 * i_54788) / n3_54785)); double w_54790 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_54788) / n3_54785)))), 0.8));
(void)({ const Value t114160 = L3_54786; ({ const Value t114161[] = {listed({Value(((-w_54790) * (0.8 + (0.3 * num(({ const Value t114162[] = {s2_54783, Value(i_54788)}; call(h4_54782, undefined, t114162, uint32_t(2)); })))))), Value((y_54789 - (0.02 * num(({ const Value t114163[] = {s2_54783, Value(i_54788), Value(5.0)}; call(h4_54782, undefined, t114163, uint32_t(3)); })))))})}; invoke(t114160, NM(2), SITE(75249), t114161, uint32_t(1)); }); });
(void)({ const Value t114164 = R4_54787; ({ const Value t114165[] = {listed({Value((w_54790 * (0.8 + (0.3 * num(({ const Value t114166[] = {s2_54783, Value(i_54788), Value(2.0)}; call(h4_54782, undefined, t114166, uint32_t(3)); })))))), Value((y_54789 - (0.03 * num(({ const Value t114167[] = {s2_54783, Value(i_54788), Value(6.0)}; call(h4_54782, undefined, t114167, uint32_t(3)); })))))})}; invoke(t114164, NM(1002), SITE(75250), t114165, uint32_t(1)); }); });
}
} }
return ({ Arr* t114168 = array(5); spread(t114168, l_54784); spread(t114168, L3_54786); spread(t114168, R4_54787); t114168->push(listed({Value(0.01), Value(0.2)})); t114168->push(listed({Value(0.012), Value(0.0)})); Value{t114168}; });
}
// function 19786
Value w8120(const Call& c) { (void)c;   const Value r_54823 = c.fn->held_()[0]; const Value a2_54819 = c.fn->held_()[1]; const Value b_54820 = c.fn->held_()[2]; const Value c2_54821 = c.fn->held_()[3]; Box* n3_54822 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f8116(a2_54819, b_54820, c2_54821, n3_54822), Value(0.5), 0) ? (-1.0) : 1.0));
}
// countsDown 20480
Value w8124(const Call& c) { (void)c;     Value land2_54838 = c[0]; 
return Value(!truthy(({ const Value t114201 = listed({TX(34), TX(33), TX(74), TX(136)}); ({ const Value t114202[] = {get(land2_54838, NM(49), SITE(75264))}; invoke(t114201, NM(292), SITE(75265), t114202, uint32_t(1)); }); })));
}
// function 21831
Value w8181(const Call& c) { Globals& G = *now_; (void)c;     Value n3_55033 = c[0]; Value i_55034 = c[1]; 
(void)({ const Value t114527 = i_55034; put(G.number_872, n3_55033, t114527); t114527; });
return undefined;
}
// constructor 23157
Value w8304(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_55571 = c[0]; 
(void)({ const Value t116018 = T5_55571; set(self, NM(550), t116018, SITE(77010)); t116018; });
(void)({ const Value t116019 = construct(global(NM(412), SITE(77011)), nullptr, uint32_t(0)); set(self, NM(488), t116019, SITE(77012)); t116019; });
(void)({ const Value t116020 = Value(array()); set(self, NM(198), t116020, SITE(77013)); t116020; });
Value w_55572 = get(T5_55571, NM(4), SITE(77014));
(void)({ const Value t116021 = Value(function(w8305, "", 1, {w_55572, T5_55571}, 2)); set(w_55572, NM(1678), t116021, SITE(77015)); t116021; });
return self;
}
// constructor 23200
Value w8307(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_55589 = c[0]; 
(void)({ const Value t116050 = T5_55589; set(self, NM(550), t116050, SITE(77049)); t116050; });
(void)({ const Value t116051 = Value(array()); set(self, NM(198), t116051, SITE(77050)); t116051; });
(void)({ const Value t116052 = listed({Value(0.0), Value(0.0)}); set(self, NM(2798), t116052, SITE(77051)); t116052; });
(void)({ const double t116053 = 0.0; set(self, NM(562), Value(t116053), SITE(77052)); t116053; });
return self;
}
// react 24237
Value w8407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_56153 = c[0]; Value s2_56154 = c[1]; Value v_56155 = c[2]; Value N8_56156 = c[3]; 
Value T5_56157 = get(self, NM(550), SITE(78407)); Value me_56158 = ({ const Value t117412 = self; ({ const Value t117413[] = {get(T5_56157, NM(951), SITE(78408))}; invoke(t117412, NM(8), SITE(78409), t117413, uint32_t(1)); }); }); Value goal_56159 = ({ const Value t117414 = self; ({ const Value t117415[] = {get(self, NM(537), SITE(78410))}; invoke(t117414, NM(8), SITE(78411), t117415, uint32_t(1)); }); });
(void)({ const double t117416 = Jmax(0.0, (num(get(self, NM(2269), SITE(78412))) - num(dt_56153))); set(self, NM(2269), Value(t117416), SITE(78413)); t117416; });
for (Walk t117417(get(T5_56157, NM(198), SITE(78414))); t117417.next();) { Value o_56162 = t117417.now();
if (((less(get(o_56162, NM(2815), SITE(78415)), Value(0.0), 1) && less(get(o_56162, NM(139), SITE(78416)), Value(0.0), 1)) && !truthy(get(o_56162, NM(541), SITE(78417))))) {
{
for (Walk t117418(get(T5_56157, NM(198), SITE(78418))); t117418.next();) { Value q2_56163 = t117418.now();
if (((((((!equal(q2_56163, o_56162) && less(get(q2_56163, NM(139), SITE(78419)), Value(0.0), 1)) && !truthy(get(q2_56163, NM(541), SITE(78420)))) && ({ Value t117419 = get(q2_56163, NM(77), SITE(78421)); less(t117419, get(o_56162, NM(77), SITE(78422)), 1); })) && (std::fabs(({ Value t117420 = get(q2_56163, NM(53), SITE(78423)); (num(t117420) - num(get(o_56162, NM(53), SITE(78424)))); })) < 0.58)) && ({ double t117425 = ({ double t117423 = ({ Value t117421 = get(q2_56163, NM(77), SITE(78425)); (num(t117421) - num(get(o_56162, NM(77), SITE(78426)))); }); (t117423 - (num(({ Value t117422 = get(q2_56163, NM(58), SITE(78427)); add(t117422, get(o_56162, NM(58), SITE(78428))); })) / 2.0)); }); (t117425 < (5.0 + (Jmax(0.0, ({ Value t117424 = get(o_56162, NM(182), SITE(78429)); (num(t117424) - num(get(q2_56163, NM(182), SITE(78430)))); })) * 2.4))); })) && !less(get(q2_56163, NM(2815), SITE(78431)), Value(0.3), 1))) {
(void)({ const Value t117426 = add(get(o_56162, NM(2815), SITE(78432)), Value(0.4)); set(q2_56163, NM(2815), t117426, SITE(78433)); t117426; });
}
}
}
}
}
bool shut3_56160 = (equal(N8_56156, Value(1.0)) && !truthy(({ const Value t117427 = self; ({ const Value t117428[] = {add(s2_56154, Value((num(v_56155) * 1.5)))}; invoke(t117427, NM(882), SITE(78434), t117428, uint32_t(1)); }); })));
bool shoved_56161 = false;
for (Walk t117429(get(T5_56157, NM(198), SITE(78435))); t117429.next();) { Value o_56164 = t117429.now();
{
if (truthy(({ const Value t117431 = get(o_56164, NM(541), SITE(78436)); truthy(t117431) ? t117431 : ({ const Value t117430 = get(o_56164, NM(605), SITE(78437)); !truthy(t117430) ? t117430 : Value(less(get(o_56164, NM(139), SITE(78438)), Value(0.0), 1)); }); }))) {
continue;
}
double d_56165 = (num(get(o_56164, NM(77), SITE(78439))) - num(s2_56154)); double half5_56166 = (num(({ Value t117432 = get(o_56164, NM(58), SITE(78440)); add(t117432, get(T5_56157, NM(58), SITE(78441))); })) / 2.0); double g_56167 = (std::fabs(d_56165) - half5_56166);
if ((g_56167 > 700.0)) {
continue;
}
Value NEAR6_56168 = ({ const Value t117433 = self; ({ const Value t117434[] = {o_56164}; invoke(t117433, NM(212), SITE(78442), t117434, uint32_t(1)); }); });
if (less(get(o_56164, NM(139), SITE(78443)), Value(0.0), 1)) {
{
double lat2_56169 = std::fabs((num(get(o_56164, NM(53), SITE(78444))) - num(me_56158))); bool path4_56170 = less(Value(Jmin(lat2_56169, std::fabs((num(get(o_56164, NM(53), SITE(78445))) - num(goal_56159))))), NEAR6_56168, 0); double rel_56171 = (num(v_56155) - num(get(o_56164, NM(182), SITE(78446))));
if (!path4_56170) {
{
(void)({ const double t117435 = 0.0; set(o_56164, NM(2815), Value(t117435), SITE(78447)); t117435; });
if (({ Value t117436 = get(o_56164, NM(2805), SITE(78448)); !equal(t117436, ({ 0.0; undefined; })); })) {
{
Value low9_56175 = ((less(get(o_56164, NM(537), SITE(78453)), Value(0.0), 1) && (d_56165 > 0.0)) ? Value(({ Value t117438 = get(o_56164, NM(2805), SITE(78449)); Jmax(num(t117438), ({ Value t117437 = get(o_56164, NM(2362), SITE(78450)); Jmin(num(t117437), num(get(o_56164, NM(182), SITE(78451)))); })); })) : get(o_56164, NM(2805), SITE(78452)));
(void)({ const double t117440 = Jmax(num(low9_56175), ({ Value t117439 = get(o_56164, NM(182), SITE(78454)); (num(t117439) - (((d_56165 < 0.0) ? 22.0 : 10.0) * num(dt_56153))); })); set(o_56164, NM(182), Value(t117440), SITE(78455)); t117440; });
if (less(get(o_56164, NM(182), SITE(78456)), low9_56175, 2)) {
(void)({ const Value t117441 = ({ 0.0; undefined; }); set(o_56164, NM(2805), t117441, SITE(78457)); t117441; });
}
}
}
}
}
if (((((({ Value t117442 = get(o_56164, NM(2782), SITE(78458)); !equal(t117442, ({ 0.0; undefined; })); }) && (d_56165 > 0.0)) && less(Value(lat2_56169), add(NEAR6_56168, Value(0.1)), 0)) && less(get(o_56164, NM(182), SITE(78459)), Value(9.0), 0)) && (rel_56171 > 3.0))) {
(void)({ const Value t117443 = o_56164; const Value t117445 = get(t117443, NM(182), SITE(78460)); const Value t117446 = add(t117445, Value(((((g_56167 > 14.0) || (lat2_56169 > 0.3)) ? 6.0 : 4.0) * num(dt_56153)))); set(t117443, NM(182), t117446, SITE(78461)); t117446; });
}
double t0_56172 = ((g_56167 < 0.0) ? 0.0 : ((rel_56171 > 0.3) ? (g_56167 / rel_56171) : 99.0));
if (less(get(o_56164, NM(2815), SITE(78462)), Value(0.0), 1)) {
{
(void)({ const Value t117447 = o_56164; const Value t117449 = get(t117447, NM(2815), SITE(78463)); const double t117450 = (num(t117449) - num(dt_56153)); set(t117447, NM(2815), Value(t117450), SITE(78464)); t117450; });
if ((({ Value t117451 = get(o_56164, NM(182), SITE(78465)); less(t117451, add(v_56155, Value(3.0)), 0); }) && !equal(get(o_56164, NM(158), SITE(78466)), TX(2016)))) {
(void)({ const Value t117452 = o_56164; const Value t117454 = get(t117452, NM(182), SITE(78467)); const Value t117455 = add(t117454, Value(((truthy(({ const Value t117456 = get(o_56164, NM(2830), SITE(78470)); !truthy(t117456) ? t117456 : Value((t0_56172 > 1.0)); })) ? (2.4 + (less(get(o_56164, NM(120), SITE(78469)), Value(0.0), 0) ? (-num(get(o_56164, NM(120), SITE(78468)))) : 0.0)) : (shut3_56160 ? 11.0 : 6.5)) * num(dt_56153)))); set(t117452, NM(182), t117455, SITE(78471)); t117455; });
}
}
} else {
(void)({ const bool t117457 = false; set(o_56164, NM(2830), Value(t117457), SITE(78472)); t117457; });
}
double t_56173 = ((g_56167 < 0.0) ? 0.0 : ((rel_56171 > 0.3) ? (g_56167 / rel_56171) : 99.0)); double far7_56174 = Jmin(1.5, ((2.0 * half5_56166) / Jmax(1.0, rel_56171)));
if (((({ Value t117458 = get(o_56164, NM(2782), SITE(78473)); !equal(t117458, ({ 0.0; undefined; })); }) && (d_56165 > (-half5_56166))) && (t_56173 < 2.8))) {
{
Value B13_56176 = ({ const Value t117459 = self; ({ const Value t117460[] = {Value(t_56173), Value((t_56173 + far7_56174)), o_56164}; invoke(t117459, NM(1196), SITE(78474), t117460, uint32_t(3)); }); }); Value z_56177 = ({ const Value t117461 = get(T5_56157, NM(4), SITE(78475)); ({ const Value t117462[] = {get(o_56164, NM(77), SITE(78476)), get(o_56164, NM(2782), SITE(78477)), Value(1.0)}; invoke(t117461, NM(133), SITE(78478), t117462, uint32_t(3)); }); });
if (truthy(({ const Value t117466 = ({ const Value t117463 = self; ({ const Value t117464[] = {o_56164, B13_56176, z_56177, Value(0.05)}; invoke(t117463, NM(1876), SITE(78479), t117464, uint32_t(4)); }); }); !truthy(t117466) ? t117466 : Value(!({ Value t117465 = get(o_56164, NM(1660), SITE(78480)); less(t117465, get(T5_56157, NM(148), SITE(78481)), 1); })); }))) {
{
Value r_56178 = ({ const Value t117467 = self; ({ const Value t117468[] = {o_56164, Value(t_56173), B13_56176, Value(Jmin(9.0, ((t_56173 + far7_56174) + 1.5)))}; invoke(t117467, NM(105), SITE(78482), t117468, uint32_t(4)); }); });
if (truthy(r_56178)) {
{
(void)({ const Value t117469 = add(get(T5_56157, NM(148), SITE(78483)), Value(0.25)); set(o_56164, NM(1660), t117469, SITE(78484)); t117469; });
(void)({ const Value t117470 = self; ({ const Value t117471[] = {o_56164, r_56178, Value(t_56173), (truthy(get(r_56178, NM(879), SITE(78485))) ? TX(6747) : TX(1006))}; invoke(t117470, NM(2826), SITE(78486), t117471, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t117472 = get(o_56164, NM(2782), SITE(78487)); !equal(t117472, ({ 0.0; undefined; })); }) && ({ Value t117473 = get(o_56164, NM(2782), SITE(78488)); less(t117473, Value((num(get(get(T5_56157, NM(485), SITE(78489)), NM(140), SITE(78490))) - 0.7)), 1); }))) {
(void)({ const Value t117474 = self; ({ const Value t117475[] = {o_56164, me_56158}; invoke(t117474, NM(448), SITE(78491), t117475, uint32_t(2)); }); });
}
if (({ Value t117476 = get(o_56164, NM(2782), SITE(78492)); !equal(t117476, ({ 0.0; undefined; })); })) {
{
if (((((g_56167 > 1.0) && ({ Value t117477 = get(o_56164, NM(2783), SITE(78493)); less(t117477, get(T5_56157, NM(148), SITE(78494)), 1); })) && equal(({ Value t117479; t117479 = ({ const Value t117480 = get(get(T5_56157, NM(859), SITE(78495)), NM(1747), SITE(78496)); if (t117480.none()) goto L117478; get(t117480, NM(1324), SITE(78497)); }); L117478: t117479; }), o_56164)) && ({ Value t117481 = get(o_56164, NM(53), SITE(78498)); less(t117481, add(get(get(T5_56157, NM(485), SITE(78499)), NM(140), SITE(78500)), Value(0.15)), 0); }))) {
continue;
}
if ((((d_56165 > ((-half5_56166) - 1.0)) && (((d_56165 < (half5_56166 + 5.0)) || ((rel_56171 > 0.0) && (t_56173 < 2.6))) || ({ Value t117482 = get(o_56164, NM(2831), SITE(78501)); less(t117482, get(T5_56157, NM(148), SITE(78502)), 1); }))) || (less(v_56155, Value((-0.3)), 0) && (d_56165 < (half5_56166 + 2.0))))) {
(void)({ const Value t117483 = get(T5_56157, NM(859), SITE(78503)); ({ const Value t117484[] = {o_56164, get(o_56164, NM(2782), SITE(78504)), Value(0.7), Value(true)}; invoke(t117483, NM(2049), SITE(78505), t117484, uint32_t(4)); }); });
} else {
(void)({ const Value t117485 = self; ({ const Value t117486[] = {o_56164}; invoke(t117485, NM(465), SITE(78506), t117486, uint32_t(1)); }); });
}
}
}
if (((((d_56165 < 0.0) && path4_56170) && less(v_56155, Value((-0.3)), 0)) && ({ Value t117487 = get(o_56164, NM(2782), SITE(78507)); equal(t117487, ({ 0.0; undefined; })); }))) {
{
double u_56179 = (num(get(o_56164, NM(182), SITE(78508))) - num(v_56155)); double tb_56180 = (g_56167 / Jmax(0.5, u_56179));
if (less(Value(tb_56180), add(Value(4.0), ({ const Value t117488[] = {o_56164}; call(G.tailOf_948, undefined, t117488, uint32_t(1)); })), 0)) {
(void)({ const Value t117489 = self; ({ const Value t117490[] = {o_56164, Value(tb_56180), ({ const Value t117491 = self; ({ const Value t117492[] = {Value(Jmin(tb_56180, 4.0)), Value((tb_56180 + ((2.0 * half5_56166) / Jmax(1.0, u_56179)))), o_56164}; invoke(t117491, NM(1196), SITE(78509), t117492, uint32_t(3)); }); }), Value(g_56167), Value(u_56179)}; invoke(t117489, NM(2832), SITE(78510), t117490, uint32_t(5)); }); });
}
}
}
if (((((((((d_56165 > 0.0) && path4_56170) && less(v_56155, Value(3.0), 1)) && less(v_56155, Value(24.0), 0)) && ({ Value t117493 = get(o_56164, NM(2782), SITE(78511)); equal(t117493, ({ 0.0; undefined; })); })) && !equal(get(o_56164, NM(158), SITE(78512)), TX(2016))) && (g_56167 < ((num(v_56155) * 2.3) + 3.0))) && (rel_56171 > (-1.5)))) {
{
(void)({ const Value t117496 = ({ Value t117495 = ({ const Value t117494 = get(o_56164, NM(2833), SITE(78513)); truthy(t117494) ? t117494 : Value(0.0); }); add(t117495, Value((num(dt_56153) * ((g_56167 < ((num(v_56155) * 0.9) + 2.0)) ? 1.0 : 0.55)))); }); set(o_56164, NM(2833), t117496, SITE(78514)); t117496; });
if (((({ Value t117500 = get(o_56164, NM(2833), SITE(78515)); less(t117500, ({ const Value t117498 = o_56164; Value t117497 = get(t117498, NM(2834), SITE(78516)); if (t117497.none()) { t117497 = Value((3.5 + (3.0 * num(({ const Value t117499 = T5_56157; invoke(t117499, NM(1295), SITE(78518), nullptr, uint32_t(0)); }))))); set(t117498, NM(2834), t117497, SITE(78517)); } t117497; }), 1); }) && !({ Value t117501 = get(o_56164, NM(2825), SITE(78519)); less(t117501, get(T5_56157, NM(148), SITE(78520)), 1); })) && ({ Value t117506 = get(({ const Value t117502 = T5_56157; ({ const Value t117503[] = {o_56164, get(o_56164, NM(53), SITE(78521)), ({ const Value t117505 = self; Value t117504 = get(t117505, NM(152), SITE(78522)); if (!truthy(t117504)) { t117504 = Value(object()); set(t117505, NM(152), t117504, SITE(78523)); } t117504; })}; invoke(t117502, NM(116), SITE(78524), t117503, uint32_t(3)); }); }), NM(376), SITE(78525)); less(t117506, Value((25.0 + (2.0 * num(get(o_56164, NM(182), SITE(78526)))))), 1); }))) {
{
(void)({ const Value t117507 = add(get(T5_56157, NM(148), SITE(78527)), Value(0.7)); set(o_56164, NM(2825), t117507, SITE(78528)); t117507; });
Value B13_56181 = ({ const Value t117508 = self; ({ const Value t117509[] = {Value(1.0), Value(4.0), o_56164}; invoke(t117508, NM(1196), SITE(78529), t117509, uint32_t(3)); }); });
(void)({ const double t117510 = 1.0; set(get(self, NM(631), SITE(78530)), NM(789), Value(t117510), SITE(78531)); t117510; });
Value r_56182 = ({ const Value t117511 = self; ({ const Value t117512[] = {o_56164, Value(2.4), B13_56181, Value(7.0)}; invoke(t117511, NM(105), SITE(78532), t117512, uint32_t(4)); }); });
(void)({ const double t117513 = 0.0; set(get(self, NM(631), SITE(78533)), NM(789), Value(t117513), SITE(78534)); t117513; });
if (truthy(({ const Value t117515 = ({ const Value t117514 = r_56182; !truthy(t117514) ? t117514 : Value(!less(get(r_56182, NM(881), SITE(78535)), Value(0.0), 1)); }); !truthy(t117515) ? t117515 : Value(!truthy(get(r_56182, NM(2812), SITE(78536)))); }))) {
{
(void)({ const double t117516 = 0.0; set(o_56164, NM(2833), Value(t117516), SITE(78537)); t117516; });
(void)({ const double t117517 = 0.0; set(o_56164, NM(2815), Value(t117517), SITE(78538)); t117517; });
(void)({ const Value t117518 = add(get(T5_56157, NM(148), SITE(78539)), Value(7.0)); set(o_56164, NM(2831), t117518, SITE(78540)); t117518; });
(void)({ const double t117519 = 7.0; set(o_56164, NM(2748), Value(t117519), SITE(78541)); t117519; });
(void)({ const Value t117520 = self; ({ const Value t117521[] = {o_56164, r_56182, Value(2.4), (truthy(get(r_56182, NM(879), SITE(78542))) ? TX(6747) : TX(1006))}; invoke(t117520, NM(2826), SITE(78543), t117521, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(get(o_56164, NM(2833), SITE(78544)), Value(0.0), 1)) {
(void)({ const Value t117522 = o_56164; const Value t117524 = get(t117522, NM(2833), SITE(78545)); const double t117525 = (num(t117524) - num(dt_56153)); set(t117522, NM(2833), Value(t117525), SITE(78546)); t117525; });
}
}
if ((((d_56165 > 0.0) && path4_56170) && less(v_56155, Value(2.0), 1))) {
{
if ((t_56173 < 2.2)) {
(void)({ const bool t117526 = true; set(T5_56157, NM(976), Value(t117526), SITE(78547)); t117526; });
}
if ((((less(N8_56156, Value(1.0), 1) && less(get(o_56164, NM(537), SITE(78548)), Value(0.0), 1)) && less(Value(t_56173), ({ const Value t117527 = self; ({ const Value t117528[] = {o_56164}; invoke(t117527, NM(1668), SITE(78549), t117528, uint32_t(1)); }); }), 0)) && ({ Value t117529 = get(o_56164, NM(2835), SITE(78550)); equal(t117529, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t117531 = less(({ const Value t117530 = T5_56157; invoke(t117530, NM(1295), SITE(78551), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_56164, NM(2835), Value(t117531), SITE(78552)); t117531; });
if (truthy(get(o_56164, NM(2835), SITE(78553)))) {
{
(void)({ const double t117532 = 4.0; set(o_56164, NM(2748), Value(t117532), SITE(78554)); t117532; });
(void)({ const double t117533 = 0.0; set(o_56164, NM(2749), Value(t117533), SITE(78555)); t117533; });
}
}
}
}
if ((((less(Value(t_56173), ({ Value t117537 = ({ double t117536 = (3.7 + (1.7 * num(({ const Value t117534 = self; invoke(t117534, NM(2652), SITE(78556), nullptr, uint32_t(0)); })))); add(Value(t117536), ({ const Value t117535[] = {o_56164}; call(G.tailOf_948, undefined, t117535, uint32_t(1)); })); }); add(t117537, Value((less(get(o_56164, NM(58), SITE(78557)), Value(7.0), 1) ? G.SOONER_968 : 0.0))); }), 0) || ((g_56167 < 1.6) && (rel_56171 > (-0.4)))) && ({ Value t117538 = get(o_56164, NM(2782), SITE(78558)); equal(t117538, ({ 0.0; undefined; })); })) && !(less(get(o_56164, NM(2815), SITE(78559)), Value(0.0), 1) && (rel_56171 < 9.0)))) {
{
Value B13_56183 = ({ const Value t117539 = self; ({ const Value t117540[] = {Value(Jmin(t_56173, 4.0)), Value((t_56173 + far7_56174)), o_56164}; invoke(t117539, NM(1196), SITE(78560), t117540, uint32_t(3)); }); });
if (truthy(({ const Value t117544 = ({ const Value t117541 = self; ({ const Value t117542[] = {o_56164, B13_56183}; invoke(t117541, NM(1876), SITE(78561), t117542, uint32_t(2)); }); }); !truthy(t117544) ? t117544 : Value(!truthy(({ const Value t117543 = get(T5_56157, NM(2045), SITE(78562)); !truthy(t117543) ? t117543 : Value((rel_56171 < 9.0)); }))); }))) {
(void)({ const Value t117545 = self; ({ const Value t117546[] = {o_56164, v_56155, N8_56156, Value(t_56173), B13_56183, Value(rel_56171)}; invoke(t117545, NM(2813), SITE(78563), t117546, uint32_t(6)); }); });
}
}
}
if ((((lat2_56169 < (num(NEAR6_56168) - 0.06)) && (rel_56171 < 12.0)) && (({ Value t117547 = get(o_56164, NM(2782), SITE(78564)); equal(t117547, ({ 0.0; undefined; })); }) || (g_56167 < 4.0)))) {
{
double g0_56184 = (1.2 + (0.22 * Jmin(num(v_56155), 14.0))); double b_56185 = ((rel_56171 > 0.0) ? ((rel_56171 * rel_56171) / (2.0 * Jmax(0.4, (g_56167 - g0_56184)))) : 0.0); double a2_56186 = Jmax(((b_56185 > 1.6) ? (b_56185 * 1.15) : 0.0), ((g_56167 < g0_56184) ? ((g0_56184 - g_56167) * 2.5) : 0.0));
if ((a2_56186 > 0.0)) {
{
(void)({ const Value t117549 = o_56164; Value t117548 = get(t117549, NM(2805), SITE(78565)); if (t117548.none()) { t117548 = get(o_56164, NM(182), SITE(78567)); set(t117549, NM(2805), t117548, SITE(78566)); } t117548; });
(void)({ const double t117554 = ({ Value t117553 = get(o_56164, NM(182), SITE(78568)); Jmax(num(t117553), ({ Value t117552 = add(v_56155, Value(1.5)); Jmin(num(t117552), num(({ Value t117551 = get(o_56164, NM(182), SITE(78569)); add(t117551, Value(((Jmin(6.0, a2_56186) + Jmax(0.0, (-num(({ const Value t117550 = get(o_56164, NM(120), SITE(78570)); truthy(t117550) ? t117550 : Value(0.0); }))))) * num(dt_56153)))); }))); })); }); set(o_56164, NM(182), Value(t117554), SITE(78571)); t117554; });
(void)(shoved_56161 = true);
}
}
}
}
if (((lat2_56169 < (num(NEAR6_56168) - 0.06)) && (g_56167 < ((rel_56171 < 12.0) ? 0.3 : 0.9)))) {
{
(void)({ const Value t117556 = o_56164; Value t117555 = get(t117556, NM(2805), SITE(78572)); if (t117555.none()) { t117555 = get(o_56164, NM(182), SITE(78574)); set(t117556, NM(2805), t117555, SITE(78573)); } t117555; });
(void)({ const double t117558 = ({ Value t117557 = get(o_56164, NM(182), SITE(78575)); Jmax(num(t117557), num(add(v_56155, Value(1.2)))); }); set(o_56164, NM(182), Value(t117558), SITE(78576)); t117558; });
(void)({ const double t117562 = ({ Value t117561 = get(o_56164, NM(77), SITE(78577)); Jmax(num(t117561), ({ Value t117560 = add(add(s2_56154, Value(half5_56166)), Value(0.9)); Jmin(num(t117560), num(({ Value t117559 = get(o_56164, NM(77), SITE(78578)); add(t117559, Value((9.0 * num(dt_56153)))); }))); })); }); set(o_56164, NM(77), Value(t117562), SITE(78579)); t117562; });
(void)(shoved_56161 = true);
}
}
}
} else {
if ((((((d_56165 < 0.0) && less(Value(lat2_56169), NEAR6_56168, 0)) && ({ Value t117563 = get(o_56164, NM(182), SITE(78580)); less(t117563, add(v_56155, Value(4.0)), 1); })) && ((g_56167 / (num(get(o_56164, NM(182), SITE(78581))) - num(v_56155))) < 1.1)) && !({ Value t117564 = get(o_56164, NM(485), SITE(78582)); less(t117564, get(T5_56157, NM(148), SITE(78583)), 1); }))) {
{
(void)({ const Value t117565 = add(get(T5_56157, NM(148), SITE(78584)), Value(5.0)); set(o_56164, NM(485), t117565, SITE(78585)); t117565; });
({ const Value t117566 = get(self, NM(1867), SITE(78586)); const Value t117568 = get(t117566, NM(122), SITE(78587)); const double t117569 = (num(t117568) + 1.0); set(t117566, NM(122), Value(t117569), SITE(78588)); t117569; });
(void)({ const Value t117570 = self; ({ const Value t117571[] = {o_56164, Value(((rel_56171 < (-8.0)) ? G.LONG_882 : G.DOUBLE_883)), TX(6749)}; invoke(t117570, NM(2167), SITE(78589), t117571, uint32_t(3)); }); });
}
}
}
if (((((((((g_56167 < 0.6) && !truthy(({ const Value t117572 = self; ({ const Value t117573[] = {Value(d_56165), Value(half5_56166), Value(rel_56171)}; invoke(t117572, NM(955), SITE(78590), t117573, uint32_t(3)); }); }))) && (lat2_56169 > 0.02)) && (lat2_56169 < 1.3)) && less(Value(std::fabs((num(goal_56159) - num(get(o_56164, NM(53), SITE(78591)))))), NEAR6_56168, 0)) && (std::fabs((num(goal_56159) - num(me_56158))) > 0.06)) && ({ double t117574 = Jsign((num(goal_56159) - num(me_56158))); (t117574 == Jsign((num(get(o_56164, NM(53), SITE(78592))) - num(me_56158)))); })) && !({ Value t117575 = get(o_56164, NM(2825), SITE(78593)); less(t117575, get(T5_56157, NM(148), SITE(78594)), 1); }))) {
{
(void)({ const Value t117576 = add(get(T5_56157, NM(148), SITE(78595)), Value(2.0)); set(o_56164, NM(2825), t117576, SITE(78596)); t117576; });
({ const Value t117577 = get(self, NM(1867), SITE(78597)); const Value t117579 = get(t117577, NM(2816), SITE(78598)); const double t117580 = (num(t117579) + 1.0); set(t117577, NM(2816), Value(t117580), SITE(78599)); t117580; });
(void)({ const double t117581 = 1.0; set(self, NM(2269), Value(t117581), SITE(78600)); t117581; });
(void)({ const Value t117582 = TX(792); set(self, NM(1297), t117582, SITE(78601)); t117582; });
(void)({ const Value t117583 = self; ({ const Value t117584[] = {o_56164, Value(G.LONG_882), TX(6744), Value(0.05), Value(true)}; invoke(t117583, NM(2167), SITE(78602), t117584, uint32_t(5)); }); });
double up6_56187 = (less(goal_56159, me_56158, 1) ? 1.0 : (-1.0)); Value h4_56188 = ({ const Value t117585[] = {T5_56157}; call(G.halfOf_957, undefined, t117585, uint32_t(1)); }); double z0_56189 = ({ double t117586 = G.OURS_233; (t117586 + (G.LANE_232 * num(goal_56159))); });
(void)({ const Value t117587 = o_56164; set(get(self, NM(631), SITE(78603)), NM(310), t117587, SITE(78604)); t117587; });
Value r_56190 = ({ const Value t117588 = get(self, NM(631), SITE(78605)); ({ const Value t117589[] = {o_56164, Value(0.35), made(SHAPE(1388), {Value((z0_56189 - num(h4_56188))), add(Value(z0_56189), h4_56188)}), Value(2.5)}; invoke(t117588, NM(370), SITE(78606), t117589, uint32_t(4)); }); });
(void)({ const Value t117590 = null; set(get(self, NM(631), SITE(78607)), NM(310), t117590, SITE(78608)); t117590; });
if (truthy(({ const Value t117594 = r_56190; !truthy(t117594) ? t117594 : Value(((({ Value t117593 = get(r_56190, NM(133), SITE(78609)); (num(t117593) - num(({ const Value t117591 = get(self, NM(631), SITE(78610)); ({ const Value t117592[] = {o_56164}; invoke(t117591, NM(133), SITE(78611), t117592, uint32_t(1)); }); }))); }) * up6_56187) > 0.0)); }))) {
(void)({ const Value t117595 = self; ({ const Value t117596[] = {o_56164, r_56190, Value(0.35), TX(1006)}; invoke(t117595, NM(2826), SITE(78612), t117596, uint32_t(4)); }); });
} else {
(void)({ const double t117597 = ((d_56165 > 0.0) ? 1.0 : (-1.0)); set(o_56164, NM(2836), Value(t117597), SITE(78613)); t117597; });
}
}
}
if (truthy(get(o_56164, NM(2836), SITE(78614)))) {
{
if (((g_56167 > 1.6) || ((lat2_56169 > 1.3) && (std::fabs((num(goal_56159) - num(get(o_56164, NM(53), SITE(78615))))) > 1.0)))) {
(void)({ const double t117598 = 0.0; set(o_56164, NM(2836), Value(t117598), SITE(78616)); t117598; });
} else {
if (less(get(o_56164, NM(2836), SITE(78617)), Value(0.0), 1)) {
(void)({ const Value t117599 = o_56164; const Value t117601 = get(t117599, NM(182), SITE(78618)); const Value t117602 = add(t117601, Value((8.0 * num(dt_56153)))); set(t117599, NM(182), t117602, SITE(78619)); t117602; });
} else {
(void)({ const double t117606 = Jmax(0.0, ({ Value t117605 = get(o_56164, NM(182), SITE(78620)); (num(t117605) - (num(({ const Value t117603[] = {Value((9.2 + Jmin(0.0, num(({ const Value t117604 = get(o_56164, NM(120), SITE(78621)); truthy(t117604) ? t117604 : Value(0.0); }))))), Value(0.0), Value(8.0)}; call(G.clamp4_224, undefined, t117603, uint32_t(3)); })) * num(dt_56153))); })); set(o_56164, NM(182), Value(t117606), SITE(78622)); t117606; });
}
}
}
}
}
} else {
(void)({ const Value t117607 = self; ({ const Value t117608[] = {o_56164, dt_56153, s2_56154, v_56155, Value(d_56165), Value(half5_56166)}; invoke(t117607, NM(2837), SITE(78623), t117608, uint32_t(6)); }); });
}
}
}
if (shoved_56161) {
{
Value l_56191 = ({ const Value t117611 = ({ const Value t117609 = get(T5_56157, NM(198), SITE(78624)); ({ const Value t117610[] = {Value(function(w8408, "", 1, {s2_56154, me_56158}, 2))}; invoke(t117609, NM(52), SITE(78625), t117610, uint32_t(1)); }); }); ({ const Value t117612[] = {Value(function(w8409, "", 2, {}, 2))}; invoke(t117611, NM(67), SITE(78626), t117612, uint32_t(1)); }); });
{ double i_56195 = 1.0;
for (; ({ double t117614 = i_56195; less(Value(t117614), lengthOf(l_56191, SITE(78627)), 0); }); (i_56195 = (i_56195 + 1.0))) {
{
Value p_56196 = element(l_56191, (i_56195 - 1.0)); Value q2_56197 = element(l_56191, i_56195); Value need3_56198 = add(({ Value t117616 = get(p_56196, NM(77), SITE(78628)); add(t117616, Value((num(({ Value t117615 = get(p_56196, NM(58), SITE(78629)); add(t117615, get(q2_56197, NM(58), SITE(78630))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_56197, NM(77), SITE(78631)), need3_56198, 0)) {
{
(void)({ const double t117618 = Jmin(num(need3_56198), num(({ Value t117617 = get(q2_56197, NM(77), SITE(78632)); add(t117617, Value((9.0 * num(dt_56153)))); }))); set(q2_56197, NM(77), Value(t117618), SITE(78633)); t117618; });
(void)({ const Value t117620 = q2_56197; Value t117619 = get(t117620, NM(2805), SITE(78634)); if (t117619.none()) { t117619 = get(q2_56197, NM(182), SITE(78636)); set(t117620, NM(2805), t117619, SITE(78635)); } t117619; });
(void)({ const double t117622 = ({ Value t117621 = get(q2_56197, NM(182), SITE(78637)); Jmax(num(t117621), num(get(p_56196, NM(182), SITE(78638)))); }); set(q2_56197, NM(182), Value(t117622), SITE(78639)); t117622; });
(void)({ const double t117624 = Jmax(num(({ const Value t117623 = get(q2_56197, NM(2815), SITE(78640)); truthy(t117623) ? t117623 : Value(0.0); })), 1.0); set(q2_56197, NM(2815), Value(t117624), SITE(78641)); t117624; });
}
}
}
} }
}
}
return undefined;
}
// things3 25696
Value w8488(const Call& c) { Globals& G = *now_; (void)c;     Value more7_56771 = c[0]; 
for (Keys t119737(more7_56771); t119737.next();) { Value k_56772 = t119737.now();
if (!truthy(element(G.LIFE_992, k_56772))) {
(void)({ Value t119741 = G.LIFE_992; ({ const Value t119740 = (G.DOM2_990 ? made(SHAPE(1406), {(truthy(get(element(more7_56771, k_56772), NM(121), SITE(81160))) ? ({ const Value t119738[] = {get(element(more7_56771, k_56772), NM(121), SITE(81159))}; call(G.P4_989, undefined, t119738, uint32_t(1)); }) : null), (truthy(get(element(more7_56771, k_56772), NM(198), SITE(81162))) ? ({ const Value t119739[] = {get(element(more7_56771, k_56772), NM(198), SITE(81161))}; call(G.P4_989, undefined, t119739, uint32_t(1)); }) : null)}) : element(more7_56771, k_56772)); put(t119741, k_56772, t119740); t119740; }); });
}
}
return undefined;
}
// under 26136
Value w8537(const Call& c) { Globals& G = *now_; (void)c;     Value t_56873 = c[0]; 
return made(SHAPE(1422), {Value(0.14), Value(((-num(G.PI3_1009)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t119886[] = {Value((num(t_56873) * 5.0))}; call(G.sin2_1004, undefined, t119886, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// head 26196
Value w8570(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(640), {listed({Value(0.08), Value(0.36)}), G.E_1018, Value(0.0)});
}
// overone 26262
Value w8614(const Call& c) { Globals& G = *now_; (void)c;     Value t_56961 = c[0]; 
return made(SHAPE(1409), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t120045[] = {Value((num(t_56961) * 5.0))}; call(G.sin2_1004, undefined, t120045, uint32_t(1)); }))))), Value(0.47)}), G.E_1018, Value((-0.4))});
}
// offer 26270
Value w8619(const Call& c) { (void)c;     Value t_56967 = c[0]; 
return made(SHAPE(1449), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// fits 30438
Value w8714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57386 = c[0]; Value side7_57387 = c[1]; 
Value w_57388 = get(self, NM(4), SITE(81616)); Value R4_57389 = ({ Value t120746 = get(G.BAY_1130, NM(360), SITE(81617)); add(t120746, get(G.BAY_1130, NM(351), SITE(81618))); }); Value c2_57390 = ({ const Value t120747 = w_57388; ({ const Value t120748[] = {X_57386}; invoke(t120747, NM(112), SITE(81619), t120748, uint32_t(1)); }); });
if (truthy(({ const Value t120754 = ({ const Value t120751 = ({ const Value t120750 = ({ const Value t120749 = get(w_57388, NM(117), SITE(81620)); truthy(t120749) ? t120749 : get(self, NM(340), SITE(81621)); }); truthy(t120750) ? t120750 : Value(((num(X_57386) - num(get(c2_57390, NM(123), SITE(81622)))) < 400.0)); }); truthy(t120751) ? t120751 : Value(((num(get(c2_57390, NM(75), SITE(81623))) - num(X_57386)) < 400.0)); }); truthy(t120754) ? t120754 : ({ const Value t120752 = self; ({ const Value t120753[] = {X_57386, side7_57387, add(R4_57389, Value(25.0))}; invoke(t120752, NM(399), SITE(81624), t120753, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_57391 = ({ const Value t120755 = w_57388; ({ const Value t120756[] = {X_57386}; invoke(t120755, NM(141), SITE(81625), t120756, uint32_t(1)); }); });
if (truthy(({ const Value t120761 = ({ const Value t120758 = ({ const bool t120757 = (less(get(q2_57391, NM(523), SITE(81626)), Value(0.02), 1) || less(get(q2_57391, NM(140), SITE(81627)), Value(2.1), 1)); t120757 ? Value(t120757) : get(get(c2_57390, NM(115), SITE(81628)), NM(124), SITE(81629)); }); truthy(t120758) ? t120758 : get(get(c2_57390, NM(115), SITE(81630)), NM(153), SITE(81631)); }); truthy(t120761) ? t120761 : Value((std::fabs(num(element(({ const Value t120759 = c2_57390; ({ const Value t120760[] = {Value((num(X_57386) - num(get(c2_57390, NM(123), SITE(81632)))))}; invoke(t120759, NM(454), SITE(81633), t120760, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t120762(({ const Value t120763 = w_57388; ({ const Value t120764[] = {Value((num(X_57386) - 300.0)), add(X_57386, Value(300.0))}; invoke(t120763, NM(74), SITE(81634), t120764, uint32_t(2)); }); })); t120762.next();) { Value i_57392 = t120762.now();
if ((((((((equal(get(i_57392, NM(56), SITE(81635)), TX(194)) && less(get(i_57392, NM(133), SITE(81636)), Value(130.0), 0)) || equal(get(i_57392, NM(56), SITE(81637)), TX(198))) && less(side7_57387, Value(0.0), 0)) && ({ double t120765 = std::fabs((num(get(i_57392, NM(77), SITE(81638))) - num(X_57386))); less(Value(t120765), add(R4_57389, Value(30.0)), 0); })) || ((((equal(get(i_57392, NM(56), SITE(81639)), TX(218)) || equal(get(i_57392, NM(56), SITE(81640)), TX(198))) || equal(get(i_57392, NM(56), SITE(81641)), TX(195))) || equal(get(i_57392, NM(56), SITE(81642)), TX(197))) && ({ double t120766 = std::fabs((num(get(i_57392, NM(77), SITE(81643))) - num(X_57386))); less(Value(t120766), add(R4_57389, Value(8.0)), 0); }))) || (equal(get(i_57392, NM(56), SITE(81644)), TX(60)) && ({ double t120767 = std::fabs(((num(get(i_57392, NM(77), SITE(81645))) - 45.0) - num(X_57386))); less(Value(t120767), add(R4_57389, Value(8.0)), 0); }))) || (equal(get(i_57392, NM(56), SITE(81646)), TX(47)) && ({ double t120768 = std::fabs(((num(get(i_57392, NM(77), SITE(81647))) - 130.0) - num(X_57386))); less(Value(t120768), add(R4_57389, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t120769(({ const Value t120770 = w_57388; ({ const Value t120771[] = {X_57386, add(X_57386, Value(2300.0))}; invoke(t120770, NM(74), SITE(81648), t120771, uint32_t(2)); }); })); t120769.next();) { Value i_57393 = t120769.now();
if (truthy(({ const Value t120773 = (equal(get(i_57393, NM(56), SITE(81651)), TX(40)) ? ({ const Value t120772[] = {get(w_57388, NM(78), SITE(81649))}; call(G.boardsOf_778, undefined, t120772, uint32_t(1)); }) : (equal(get(i_57393, NM(56), SITE(81650)), TX(41)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t120774[] = {Value(function(w8715, "", 1, {i_57393, X_57386, R4_57389}, 2))}; invoke(t120773, NM(55), SITE(81652), t120774, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t120775 = w_57388; ({ const Value t120776[] = {Value((num(X_57386) - 60.0)), add(X_57386, Value(460.0))}; invoke(t120775, NM(421), SITE(81653), t120776, uint32_t(2)); }); }), SITE(81654)))) {
return Value(false);
}
for (Walk t120777(listed({Value((-num(R4_57389))), Value(((-num(R4_57389)) / 2.0)), Value(0.0), Value((num(R4_57389) / 2.0)), R4_57389})); t120777.next();) { Value e_57395 = t120777.now();
{
Value s2_57396 = add(X_57386, e_57395); Value H6_57397 = ({ const Value t120778 = w_57388; ({ const Value t120779[] = {s2_57396}; invoke(t120778, NM(40), SITE(81655), t120779, uint32_t(1)); }); }); Value p_57398 = ({ const Value t120780 = w_57388; ({ const Value t120781[] = {s2_57396}; invoke(t120780, NM(141), SITE(81656), t120781, uint32_t(1)); }); });
if (truthy(({ const bool t120790 = (({ Value t120782 = get(p_57398, NM(49), SITE(81657)); !equal(t120782, get(q2_57391, NM(49), SITE(81658))); }) || (std::fabs(({ Value t120787 = ({ const Value t120783 = w_57388; ({ const Value t120784[] = {add(s2_57396, Value(5.0))}; invoke(t120783, NM(40), SITE(81659), t120784, uint32_t(1)); }); }); (num(t120787) - num(({ const Value t120785 = w_57388; ({ const Value t120786[] = {Value((num(s2_57396) - 5.0))}; invoke(t120785, NM(40), SITE(81660), t120786, uint32_t(1)); }); }))); })) > 0.7)); t120790 ? Value(t120790) : ({ const Value t120788 = self; ({ const Value t120789[] = {s2_57396, side7_57387}; invoke(t120788, NM(508), SITE(81661), t120789, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t120791(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t120791.next();) { const Value t120792 = listOf(t120791.now()); Value z_57399 = element(t120792, 0.0); Value up6_57400 = element(t120792, 1.0);
if (less(Value(std::fabs((num(H6_57397) - num(({ const Value t120793 = self; ({ const Value t120794[] = {s2_57396, z_57399, side7_57387}; invoke(t120793, NM(381), SITE(81662), t120794, uint32_t(3)); }); }))))), up6_57400, 1)) {
return Value(false);
}
}
for (Walk t120795(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t120795.next();) { Value d_57401 = t120795.now();
if (truthy(({ const Value t120796 = self; ({ const Value t120797[] = {Value(std::floor(({ Value t120798 = add(s2_57396, d_57401); (num(t120798) / G.STEP3_1133); }))), side7_57387}; invoke(t120796, NM(126), SITE(81663), t120797, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t120804 = less(side7_57387, Value(0.0), 0); !t120804 ? Value(t120804) : ({ Value t120800; t120800 = lengthOf(({ const Value t120801 = get(self, NM(78), SITE(81664)); const Value t120802 = get(t120801, NM(1380), SITE(81665)); if (t120802.none()) goto L120799; ({ const Value t120803[] = {Value(((num(X_57386) - num(R4_57389)) - 5.0)), add(add(X_57386, R4_57389), Value(5.0))}; call(t120802, t120801, t120803, uint32_t(2)); }); }), SITE(81666)); L120799: t120800; }); }))) {
return Value(false);
}
return Value(true);
}
// verge 30519
Value w8730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57455 = c[0]; Value side7_57456 = c[1]; 
return ({ const Value t120923[] = {({ const Value t120925 = self; Value t120924 = get(t120925, NM(549), SITE(81737)); if (!truthy(t120924)) { t120924 = construct(global(NM(412), SITE(81739)), nullptr, uint32_t(0)); set(t120925, NM(549), t120924, SITE(81738)); } t120924; }), Value(({ double t120926 = (std::floor((num(s2_57455) / 10.0)) * 2.0); (t120926 + (less(side7_57456, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w8731, "", 0, {s2_57455, side7_57456, self}, 2))}; call(G.keep_1150, undefined, t120923, uint32_t(3)); });
}
// at15 30711
Value f8753(Value l_57536, Value q3_57526, double mid5_57519, Value T5_57525, double far7_57527) { Globals& G = *now_; 
return f781(q3_57526, element(G.YARD_1160, l_57536), Value(mid5_57519), T5_57525, Value(far7_57527), MISSING, undefined, undefined, undefined);
}
// cols 31349
Value w8804(const Call& c) { (void)c;     Value y02_57670 = c[0]; Value y12_57671 = c[1]; Value a2_57672 = c[2]; Value b_57673 = c[3]; Value d_57674 = c[4]; 
Value l_57675 = Value(array());
{ Value x_57676 = a2_57672;
for (; less(x_57676, b_57673, 2); (void)(x_57676 = add(x_57676, d_57674))) {
(void)({ const Value t121600 = l_57675; ({ const Value t121601[] = {listed({listed({x_57676, y02_57670}), listed({x_57676, y12_57671})})}; invoke(t121600, NM(2), SITE(82301), t121601, uint32_t(1)); }); });
} }
return l_57675;
}
// rear 32571
Value w8902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_58194 = c[0]; Value i_58195 = c[1]; Value m3_58196 = c[2]; 
double x_58197 = ({ Value t123382 = get(g_58194, NM(77), SITE(83560)); (num(t123382) - (({ double t123381 = std::cos(num(get(g_58194, NM(632), SITE(83561)))); (t123381 * num(add(get(g_58194, NM(58), SITE(83562)), m3_58196))); }) / 2.0)); }); Value y_58198 = ({ const Value t123383[] = {Value((x_58197 - num(get(i_58195, NM(77), SITE(83563))))), Value(({ Value t123385 = get(g_58194, NM(879), SITE(83564)); (num(t123385) - (({ double t123384 = std::sin(num(get(g_58194, NM(632), SITE(83565)))); (t123384 * num(add(get(g_58194, NM(58), SITE(83566)), m3_58196))); }) / 2.0)); }))}; call(G.lat_1165, undefined, t123383, uint32_t(2)); });
return ({ const Value t123386[] = {Value(x_58197), y_58198, m3_58196, ({ const Value t123387[] = {g_58194}; call(G.width_1171, undefined, t123387, uint32_t(1)); }), get(g_58194, NM(632), SITE(83567))}; call(G.box3_1172, undefined, t123386, uint32_t(5)); });
}
// function 32730
Value w8917(const Call& c) { Globals& G = *now_; (void)c;   const Value b_58227 = c.fn->held_()[0]; const Value u_58228 = c.fn->held_()[1];  Value v_58229 = c[0]; Value q2_58230 = c[1]; 
return add(v_58229, Value(({ double t123457 = (num(element(b_58227, q2_58230)) - num(v_58229)); (t123457 * num(({ const Value t123456[] = {u_58228}; call(G.clamp4_224, undefined, t123456, uint32_t(1)); }))); })));
}
// function 35671
static Sleeper g8964(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_58379 = c.fn->held_()[0]; Value S37_58380 = c[0]; 
Value T5_58381 = ({ const Value t124100 = get(S37_58380, NM(896), SITE(84108)); ({ const Value t124101[] = {S37_58380, get(S37_58380, NM(7), SITE(84109))}; invoke(t124100, NM(986), SITE(84110), t124101, uint32_t(2)); }); });
if (!truthy(T5_58381)) {
co_return undefined;
}
Value n3_58382 = (truthy(get(o_58379, NM(140), SITE(84114))) ? ({ const Value t124102 = S37_58380; ({ const Value t124103[] = {get(o_58379, NM(140), SITE(84111))}; invoke(t124102, NM(946), SITE(84112), t124103, uint32_t(1)); }); }) : ({ const Value t124104 = S37_58380; ({ const Value t124105[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t124104, NM(946), SITE(84113), t124105, uint32_t(5)); }); })); Value from3_58383 = ({ const Value t124108 = get(o_58379, NM(125), SITE(84115)); truthy(t124108) ? t124108 : ({ const Value t124106 = S37_58380; ({ const Value t124107[] = {TX(12), TX(9)}; invoke(t124106, NM(946), SITE(84116), t124107, uint32_t(2)); }); }); }); Value Q4_58384 = ({ const Value t124109[] = {T5_58381}; call(G.seats_1293, undefined, t124109, uint32_t(1)); }); Value l_58385 = ({ const Value t124110 = global(NM(169), SITE(84117)); ({ const Value t124111[] = {made(SHAPE(12), {n3_58382}), Value(function(w8965, "", 2, {S37_58380, o_58379, from3_58383}, 2))}; invoke(t124110, NM(125), SITE(84118), t124111, uint32_t(2)); }); });
if (truthy(({ const Value t124112 = S37_58380; ({ const Value t124113[] = {Value(0.7)}; invoke(t124112, NM(236), SITE(84119), t124113, uint32_t(1)); }); }))) {
{
(void)({ const double t124114 = 1.0; set(element(l_58385, 0.0), NM(161), Value(t124114), SITE(84120)); t124114; });
(void)({ const Value t124115 = TX(52); set(element(l_58385, 0.0), NM(162), t124115, SITE(84121)); t124115; });
}
}
(void)(co_await Each{({ const Value t124116 = S37_58380; ({ Arr* t124117 = array(1); spread(t124117, ({ const Value t124118 = l_58385; ({ const Value t124119[] = {Value(function(w8966, "", 2, {Q4_58384}, 2))}; invoke(t124118, NM(16), SITE(84122), t124119, uint32_t(1)); }); })); const Value t124117r = invoke(t124116, NM(285), SITE(84123), t124117->a, uint32_t(t124117->n)); keep(t124117); t124117r; }); })});
Value food_58386 = listed({({ const Value t124120 = S37_58380; ({ const Value t124121[] = {(truthy(get(o_58379, NM(2885), SITE(84124))) ? TX(1351) : TX(364)), add(get(T5_58381, NM(7), SITE(84125)), Value(0.1)), Value((G.TZ_1259 - 0.05)), made(SHAPE(231), {Value(0.77), ({ const Value t124122 = S37_58380; ({ const Value t124123[] = {TX(52), TX(878), TX(1017)}; invoke(t124122, NM(946), SITE(84126), t124123, uint32_t(3)); }); })})}; invoke(t124120, NM(954), SITE(84127), t124121, uint32_t(4)); }); })});
(void)({ const double t124124 = 0.0; set(element(l_58385, 0.0), NM(161), Value(t124124), SITE(84128)); t124124; });
(void)({ const double t124125 = 0.0; set(element(l_58385, 0.0), NM(476), Value(t124125), SITE(84129)); t124125; });
(void)(co_await Each{({ const Value t124126 = element(l_58385, 0.0); ({ const Value t124127[] = {TX(202), Value(2.0)}; invoke(t124126, NM(949), SITE(84130), t124127, uint32_t(2)); }); })});
(void)({ const Value t124128 = l_58385; ({ const Value t124129[] = {Value(function(w8968, "", 1, {}, 2))}; invoke(t124128, NM(21), SITE(84131), t124129, uint32_t(1)); }); });
(void)({ const Value t124130 = food_58386; ({ const Value t124131[] = {({ const Value t124132 = S37_58380; ({ const Value t124133[] = {({ const Value t124134 = S37_58380; ({ const Value t124135[] = {TX(737), TX(880)}; invoke(t124134, NM(946), SITE(84132), t124135, uint32_t(2)); }); }), Value((num(get(T5_58381, NM(7), SITE(84133))) - 0.3)), Value((G.TZ_1259 - 0.07)), made(SHAPE(272), {Value(0.77)})}; invoke(t124132, NM(954), SITE(84134), t124133, uint32_t(4)); }); })}; invoke(t124130, NM(2), SITE(84135), t124131, uint32_t(1)); }); });
Value eat_58387 = ({ const Value t124138 = ({ const Value t124137 = get(o_58379, NM(990), SITE(84136)); truthy(t124137) ? t124137 : ({ Value t124136 = G.FARE_1294; element(t124136, get(get(S37_58380, NM(966), SITE(84137)), NM(78), SITE(84138))); }); }); truthy(t124138) ? t124138 : get(G.FARE_1294, NM(565), SITE(84139)); });
{ double r_58395 = 0.0;
for (; ({ double t124143 = r_58395; less(Value(t124143), ({ const Value t124140 = S37_58380; ({ const Value t124141[] = {({ const Value t124142 = get(o_58379, NM(989), SITE(84140)); truthy(t124142) ? t124142 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t124140, NM(946), SITE(84141), t124141, uint32_t(1)); }); }), 0); }); (r_58395 = (r_58395 + 1.0))) {
{
(void)(co_await Each{({ const Value t124144 = S37_58380; ({ Arr* t124145 = array(1); spread(t124145, ({ const Value t124146 = l_58385; ({ const Value t124147[] = {Value(function(w8969, "", 1, {S37_58380, eat_58387}, 2))}; invoke(t124146, NM(16), SITE(84142), t124147, uint32_t(1)); }); })); const Value t124145r = invoke(t124144, NM(285), SITE(84143), t124145->a, uint32_t(t124145->n)); keep(t124145); t124145r; }); })});
if (truthy(({ const bool t124150 = less(n3_58382, Value(1.0), 1); !t124150 ? Value(t124150) : ({ const Value t124148 = S37_58380; ({ const Value t124149[] = {Value(0.3)}; invoke(t124148, NM(236), SITE(84144), t124149, uint32_t(1)); }); }); }))) {
(void)({ const Value t124151 = S37_58380; ({ const Value t124152[] = {({ const Value t124153 = S37_58380; ({ const Value t124154[] = {TX(777), TX(1090)}; invoke(t124153, NM(946), SITE(84145), t124154, uint32_t(2)); }); }), Value((-23.0)), element(l_58385, 0.0)}; invoke(t124151, NM(930), SITE(84146), t124152, uint32_t(3)); }); });
}
if (truthy(({ const Value t124155 = S37_58380; ({ const Value t124156[] = {Value(0.08)}; invoke(t124155, NM(236), SITE(84147), t124156, uint32_t(1)); }); }))) {
(void)({ const Value t124157 = S37_58380; ({ const Value t124158[] = {TX(992), Value((-25.0)), element(l_58385, 0.0)}; invoke(t124157, NM(930), SITE(84148), t124158, uint32_t(3)); }); });
}
if (truthy(({ const Value t124161 = get(o_58379, NM(991), SITE(84149)); !truthy(t124161) ? t124161 : ({ const Value t124159 = S37_58380; ({ const Value t124160[] = {Value(0.45)}; invoke(t124159, NM(236), SITE(84150), t124160, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t124162 = o_58379; ({ const Value t124163[] = {S37_58380, l_58385, T5_58381}; invoke(t124162, NM(991), SITE(84151), t124163, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t124164 = 0.0; set(element(l_58385, 0.0), NM(476), Value(t124164), SITE(84152)); t124164; });
(void)(co_await Each{({ const Value t124165 = element(l_58385, 0.0); ({ const Value t124166[] = {TX(202), Value(2.4)}; invoke(t124165, NM(949), SITE(84153), t124166, uint32_t(2)); }); })});
if (less(n3_58382, Value(1.0), 1)) {
(void)({ Value t124169 = element(l_58385, 0.0); ({ const Value t124168 = ({ const Value t124167 = TX(921); set(element(l_58385, 0.0), NM(138), t124167, SITE(84154)); t124167; }); set(t124169, NM(476), t124168, SITE(84155)); t124168; }); });
}
(void)({ const Value t124170 = food_58386; ({ const Value t124171[] = {Value(function(w8970, "", 1, {}, 2))}; invoke(t124170, NM(21), SITE(84156), t124171, uint32_t(1)); }); });
Value w_58388 = element(l_58385, (num(n3_58382) - 1.0));
(void)({ const double t124172 = 0.0; set(w_58388, NM(476), Value(t124172), SITE(84157)); t124172; });
(void)({ const Value t124173 = TX(65); set(w_58388, NM(138), t124173, SITE(84158)); t124173; });
if (truthy(({ const Value t124174 = S37_58380; ({ const Value t124175[] = {Value(0.65)}; invoke(t124174, NM(236), SITE(84159), t124175, uint32_t(1)); }); }))) {
{
(void)({ const Value t124176 = TX(736); set(w_58388, NM(57), t124176, SITE(84160)); t124176; });
(void)(co_await Each{({ const Value t124177 = w_58388; ({ const Value t124178[] = {Value(G.BIN_1262), get(G.Z_1305, NM(356), SITE(84161))}; invoke(t124177, NM(945), SITE(84162), t124178, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124179 = w_58388; ({ const Value t124180[] = {TX(991), Value(1.2), made(SHAPE(118), {TX(736)})}; invoke(t124179, NM(949), SITE(84163), t124180, uint32_t(3)); }); })});
(void)({ const Value t124181 = S37_58380; ({ const Value t124182[] = {({ const Value t124183 = S37_58380; ({ const Value t124184[] = {TX(4419), TX(4419), TX(6813)}; invoke(t124183, NM(946), SITE(84164), t124184, uint32_t(3)); }); }), Value((-24.0)), w_58388}; invoke(t124181, NM(930), SITE(84165), t124182, uint32_t(3)); }); });
(void)({ const Value t124185 = ({ 0.0; undefined; }); set(w_58388, NM(57), t124185, SITE(84166)); t124185; });
}
}
(void)({ const Value t124186 = l_58385; ({ const Value t124187[] = {Value(function(w8971, "", 1, {}, 2))}; invoke(t124186, NM(21), SITE(84167), t124187, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t124188 = S37_58380; ({ Arr* t124189 = array(1); spread(t124189, ({ const Value t124190 = l_58385; ({ const Value t124191[] = {Value(function(w8972, "", 1, {from3_58383}, 2))}; invoke(t124190, NM(16), SITE(84168), t124191, uint32_t(1)); }); })); const Value t124189r = invoke(t124188, NM(285), SITE(84169), t124189->a, uint32_t(t124189->n)); keep(t124189); t124189r; }); })});
co_return undefined;
}
Value w8964(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8964(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37624
static Sleeper g9019(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58544 = c[0]; 
Value l_58545 = listed({({ const Value t125210 = S37_58544; ({ const Value t125211[] = {TX(727), TX(12)}; invoke(t125210, NM(947), SITE(84919), t125211, uint32_t(2)); }); }), ({ const Value t125212 = S37_58544; ({ const Value t125213[] = {TX(727), TX(12)}; invoke(t125212, NM(947), SITE(84920), t125213, uint32_t(2)); }); })});
(void)({ const Value t125214 = element(l_58545, 1.0); const Value t125216 = get(t125214, NM(7), SITE(84921)); const double t125217 = (num(t125216) - 1.2); set(t125214, NM(7), Value(t125217), SITE(84922)); t125217; });
(void)(co_await Each{({ const Value t125218 = S37_58544; ({ Arr* t125219 = array(1); spread(t125219, ({ const Value t125220 = l_58545; ({ const Value t125221[] = {Value(function(w9020, "", 2, {S37_58544}, 2))}; invoke(t125220, NM(16), SITE(84923), t125221, uint32_t(1)); }); })); const Value t125219r = invoke(t125218, NM(285), SITE(84924), t125219->a, uint32_t(t125219->n)); keep(t125219); t125219r; }); })});
for (Walk t125222(listed({TX(775), TX(1109), ({ const Value t125223 = S37_58544; ({ const Value t125224[] = {TX(1096), TX(1091)}; invoke(t125223, NM(946), SITE(84925), t125224, uint32_t(2)); }); }), TX(775)})); t125222.next();) { Value p_58548 = t125222.now();
(void)(co_await Each{({ const Value t125225 = S37_58544; ({ Arr* t125226 = array(1); spread(t125226, ({ const Value t125227 = l_58545; ({ const Value t125228[] = {Value(function(w9021, "", 1, {p_58548}, 2))}; invoke(t125227, NM(16), SITE(84926), t125228, uint32_t(1)); }); })); const Value t125226r = invoke(t125225, NM(285), SITE(84927), t125226->a, uint32_t(t125226->n)); keep(t125226); t125226r; }); })});
}
(void)(co_await Each{({ const Value t125229 = S37_58544; ({ Arr* t125230 = array(1); spread(t125230, ({ const Value t125231 = l_58545; ({ const Value t125232[] = {Value(function(w9022, "", 1, {}, 2))}; invoke(t125231, NM(16), SITE(84928), t125232, uint32_t(1)); }); })); const Value t125230r = invoke(t125229, NM(285), SITE(84929), t125230->a, uint32_t(t125230->n)); keep(t125230); t125230r; }); })});
co_return undefined;
}
Value w9019(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9019(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37858
Value w9049(const Call& c) { (void)c;     Value j_58623 = c[0]; 
return get(j_58623, NM(885), SITE(85268));
}
// function 37903
static Sleeper g9054(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58635 = c[0]; 
Value a2_58636 = ({ const Value t125806 = S37_58635; ({ const Value t125807[] = {TX(727), ({ const Value t125808 = S37_58635; ({ const Value t125809[] = {TX(12), TX(9)}; invoke(t125808, NM(946), SITE(85324), t125809, uint32_t(2)); }); })}; invoke(t125806, NM(947), SITE(85325), t125807, uint32_t(2)); }); });
(void)({ const Value t125810 = TX(825); set(a2_58636, NM(476), t125810, SITE(85326)); t125810; });
(void)({ const Value t125811 = TX(825); set(a2_58636, NM(138), t125811, SITE(85327)); t125811; });
(void)({ const Value t125814 = (truthy(({ const Value t125812 = S37_58635; ({ const Value t125813[] = {Value(0.5)}; invoke(t125812, NM(236), SITE(85328), t125813, uint32_t(1)); }); })) ? TX(736) : ({ 0.0; undefined; })); set(a2_58636, NM(57), t125814, SITE(85329)); t125814; });
(void)({ const Value t125815 = S37_58635; ({ const Value t125816[] = {TX(1218), Value((-24.0)), a2_58636}; invoke(t125815, NM(930), SITE(85330), t125816, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t125817 = a2_58636; ({ const Value t125818[] = {get(get(S37_58635, NM(956), SITE(85331)), NM(886), SITE(85332)), get(G.Z_1305, NM(356), SITE(85333)), made(SHAPE(241), {Value(true), Value(true)})}; invoke(t125817, NM(945), SITE(85334), t125818, uint32_t(3)); }); })});
(void)({ const double t125819 = 0.0; set(a2_58636, NM(476), Value(t125819), SITE(85335)); t125819; });
(void)(co_await Each{({ const Value t125820 = a2_58636; ({ const Value t125821[] = {TX(729), Value(2.6)}; invoke(t125820, NM(949), SITE(85336), t125821, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125822 = a2_58636; invoke(t125822, NM(465), SITE(85337), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9054(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9054(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 39128
Value w9114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_58849 = c[0]; Value b_58850 = c[1]; 
return add(a2_58849, Value(({ double t126713 = (num(b_58850) - num(a2_58849)); (t126713 * num(({ const Value t126712 = self; invoke(t126712, NM(152), SITE(86040), nullptr, uint32_t(0)); }))); })));
}
// disc 39967
Value w9260(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_59290 = c.fn->held_()[0]; const Value X_59292 = c.fn->held_()[1]; const Value Y_59293 = c.fn->held_()[2]; const Value m3_59288 = c.fn->held_()[3]; const Value line8_59289 = c.fn->held_()[4]; const Value x_59286 = c.fn->held_()[5]; const Value d_59291 = c.fn->held_()[6]; const Value y_59287 = c.fn->held_()[7];  Value u_59308 = c[0]; Value v_59309 = c[1]; Value r_59310 = c[2]; Value col_59311 = c[3]; Value t128090 = c[4]; if (t128090.undef()) t128090 = Value(true); Value ink_59312 = t128090; 
(void)({ const Value t128091 = c2_59290; invoke(t128091, NM(174), SITE(87299), nullptr, uint32_t(0)); });
(void)({ const Value t128092 = c2_59290; ({ const Value t128093[] = {f9255(u_59308, x_59286, m3_59288, d_59291), Value(f9256(v_59309, y_59287, m3_59288)), Value((num(r_59310) * num(m3_59288))), Value(0.0), Value(G.TAU19_1347)}; invoke(t128092, NM(190), SITE(87300), t128093, uint32_t(5)); }); });
(void)({ const Value t128094 = col_59311; set(c2_59290, NM(25), t128094, SITE(87301)); t128094; });
(void)({ const Value t128095 = c2_59290; invoke(t128095, NM(176), SITE(87302), nullptr, uint32_t(0)); });
if (truthy(ink_59312)) {
{
(void)({ const Value t128096 = line8_59289; set(c2_59290, NM(173), t128096, SITE(87303)); t128096; });
(void)({ const double t128097 = 0.8; set(c2_59290, NM(177), Value(t128097), SITE(87304)); t128097; });
(void)({ const Value t128098 = c2_59290; invoke(t128098, NM(178), SITE(87305), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// step 41612
Value w9368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t129578 = c[0]; needObject(t129578); Value s2_60047 = get(t129578, NM(77), SITE(88265)); Value v_60048 = get(t129578, NM(182), SITE(88266)); Value time_60049 = get(t129578, NM(148), SITE(88267)); Value t129579 = get(t129578, NM(58), SITE(88268)); if (t129579.undef()) t129579 = Value(4.6); Value len2_60050 = t129579; Value t129580 = get(t129578, NM(218), SITE(88269)); if (t129580.undef()) t129580 = Value(0.0); Value dark5_60051 = t129580; Value here3_60052 = get(t129578, NM(145), SITE(88270)); Value doy_60053 = get(t129578, NM(348), SITE(88271)); Value t129581 = get(t129578, NM(1417), SITE(88272)); if (t129581.undef()) t129581 = Value(array()); Value cars6_60054 = t129581; Value t129582 = get(t129578, NM(1357), SITE(88273)); if (t129582.undef()) t129582 = Value((-99.0)); Value alarm_60055 = t129582; Value t129583 = get(t129578, NM(499), SITE(88274)); if (t129583.undef()) t129583 = Value(false); Value over21_60056 = t129583; 
(void)({ const Value t129584 = over21_60056; set(self, NM(499), t129584, SITE(88275)); t129584; });
Value dt_60057 = (looseEqual(get(self, NM(147), SITE(88277)), null) ? Value(0.0) : ({ const Value t129585[] = {Value((num(time_60049) - num(get(self, NM(147), SITE(88276))))), Value(0.0), Value(0.25)}; call(G.clamp4_224, undefined, t129585, uint32_t(3)); })); bool jump_60058 = (looseEqual(get(self, NM(147), SITE(88278)), null) || (std::fabs((num(s2_60047) - num(get(self, NM(77), SITE(88279))))) > 400.0));
(void)({ const Value t129586 = time_60049; set(self, NM(147), t129586, SITE(88280)); t129586; });
(void)({ const Value t129587 = s2_60047; set(self, NM(77), t129587, SITE(88281)); t129587; });
(void)({ const Value t129588 = v_60048; set(self, NM(182), t129588, SITE(88282)); t129588; });
(void)({ const Value t129589 = dark5_60051; set(self, NM(218), t129589, SITE(88283)); t129589; });
(void)({ const Value t129590 = here3_60052; set(self, NM(145), t129590, SITE(88284)); t129590; });
(void)({ const Value t129591 = doy_60053; set(self, NM(348), t129591, SITE(88285)); t129591; });
if (!truthy(get(get(get(self, NM(4), SITE(88286)), NM(78), SITE(88287)), NM(2781), SITE(88288)))) {
return undefined;
}
Value R4_60059 = get(self, NM(213), SITE(88289)); double a2_60060 = std::floor(({ double t129592 = (num(s2_60047) - 900.0); (t129592 / G.CELL6_1391); })); double b_60061 = std::floor(({ Value t129593 = add(s2_60047, R4_60059); (num(t129593) / G.CELL6_1391); }));
{ double n3_60062 = a2_60060;
for (; (n3_60062 <= b_60061); (n3_60062 = (n3_60062 + 1.0))) {
{
Value p_60063 = ({ const Value t129595 = self; ({ const Value t129596[] = {Value(n3_60062)}; invoke(t129595, NM(853), SITE(88290), t129596, uint32_t(1)); }); });
if (truthy(({ const Value t129602 = ({ const bool t129599 = !truthy(p_60063); t129599 ? Value(t129599) : ({ const Value t129597 = get(self, NM(818), SITE(88291)); ({ const Value t129598[] = {Value(n3_60062)}; invoke(t129597, NM(57), SITE(88292), t129598, uint32_t(1)); }); }); }); truthy(t129602) ? t129602 : ({ const Value t129600 = get(self, NM(885), SITE(88293)); ({ const Value t129601[] = {Value(n3_60062)}; invoke(t129600, NM(57), SITE(88294), t129601, uint32_t(1)); }); }); }))) {
continue;
}
double d_60064 = (num(get(p_60063, NM(77), SITE(88295))) - num(s2_60047));
if ((less(Value(d_60064), R4_60059, 1) || ((d_60064 < (-60.0)) && !jump_60058))) {
continue;
}
if ((d_60064 < Jmin(400.0, (num(R4_60059) * 0.6)))) {
{
(void)({ const Value t129603 = get(self, NM(885), SITE(88296)); ({ const Value t129604[] = {Value(n3_60062), Value(1.0)}; invoke(t129603, NM(194), SITE(88297), t129604, uint32_t(2)); }); });
continue;
}
}
Value g_60065 = ({ const Value t129605 = self; ({ const Value t129606[] = {p_60063}; invoke(t129605, NM(1215), SITE(88298), t129606, uint32_t(1)); }); });
if (truthy(g_60065)) {
(void)({ const Value t129607 = get(self, NM(818), SITE(88299)); ({ const Value t129608[] = {Value(n3_60062), g_60065}; invoke(t129607, NM(194), SITE(88300), t129608, uint32_t(2)); }); });
} else {
(void)({ const Value t129609 = get(self, NM(885), SITE(88301)); ({ const Value t129610[] = {Value(n3_60062), Value(1.0)}; invoke(t129609, NM(194), SITE(88302), t129610, uint32_t(2)); }); });
}
}
} }
for (Walk t129611(({ const Value t129612 = get(self, NM(885), SITE(88303)); invoke(t129612, NM(458), SITE(88304), nullptr, uint32_t(0)); })); t129611.next();) { Value n3_60066 = t129611.now();
if (({ double t129614 = std::fabs((({ Value t129613 = add(n3_60066, Value(0.5)); (num(t129613) * G.CELL6_1391); }) - num(s2_60047))); (t129614 > (G.CELL6_1391 * 1.5)); })) {
(void)({ const Value t129615 = get(self, NM(885), SITE(88305)); ({ const Value t129616[] = {n3_60066}; invoke(t129615, NM(516), SITE(88306), t129616, uint32_t(1)); }); });
}
}
for (Walk t129617(get(self, NM(818), SITE(88307))); t129617.next();) { const Value t129618 = listOf(t129617.now()); Value n3_60067 = element(t129618, 0.0); Value g_60068 = element(t129618, 1.0);
{
if (({ double t129619 = std::fabs((num(get(g_60068, NM(77), SITE(88308))) - num(s2_60047))); less(Value(t129619), add(R4_60059, Value(900.0)), 1); })) {
{
(void)({ const Value t129620 = get(self, NM(818), SITE(88309)); ({ const Value t129621[] = {n3_60067}; invoke(t129620, NM(516), SITE(88310), t129621, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t129622 = self; ({ const Value t129623[] = {g_60068, dt_60057, s2_60047, v_60048, len2_60050, cars6_60054, Value(((num(time_60049) - num(alarm_60055)) < 4.0))}; invoke(t129622, NM(1473), SITE(88311), t129623, uint32_t(7)); }); });
}
}
return undefined;
}
// boxjack 48100
Value w9546(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_1710;
}
// can 48104
Value w9550(const Call& c) { Globals& G = *now_; (void)c;      
return G.can_1719;
}
// mix 48129
Value w9575(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix6_1676;
}
// function 48314
Value w9636(const Call& c) { (void)c;   const Value o_60767 = c.fn->held_()[0];   
return Value((num(o_60767) - 0.3));
}
// on13 48393
Value f9653(Value a2_60861, Value b_60862, Value free4_60792, Value N8_60785) { 
Value k_60863 = ({ const Value t131199[] = {a2_60861, b_60862}; call(free4_60792, undefined, t131199, uint32_t(2)); });
return (truthy(({ const Value t131202 = ({ const Value t131201 = ({ const Value t131200 = k_60863; !truthy(t131200) ? t131200 : Value(less(get(k_60863, NM(1614), SITE(89284)), Value(0.0), 1)); }); !truthy(t131201) ? t131201 : Value(!equal(get(k_60863, NM(56), SITE(89285)), TX(28))); }); !truthy(t131202) ? t131202 : Value(!truthy(f9646(a2_60861, b_60862, 9.0, N8_60785))); })) ? k_60863 : null);
}
Value w9653(const Call& c) { (void)c; const Value free4_60792 = c.fn->held_()[0]; const Value N8_60785 = c.fn->held_()[1]; return Value(f9653(c[0], c[1], free4_60792, N8_60785)); }
// size 49375
Value w9763(const Call& c) { (void)c;     Value q2_61722 = c[0]; 
return Value(({ Value t132439 = get(get(q2_61722, NM(705), SITE(89437)), NM(27), SITE(89438)); (num(t132439) * num(get(get(q2_61722, NM(705), SITE(89439)), NM(40), SITE(89440)))); }));
}
// begin 49851
Value w9780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_61763 = c[0]; 
Value dt_61764 = (equal(get(self, NM(148), SITE(89514)), null) ? Value(0.0) : ({ const Value t132512[] = {Value(({ Value t132513 = get(K_61763, NM(148), SITE(89512)); (num(t132513) - num(get(self, NM(148), SITE(89513)))); })), Value(0.0), Value(0.25)}; call(G.clamp4_224, undefined, t132512, uint32_t(3)); }));
if (((!equal(get(self, NM(148), SITE(89515)), null) && !truthy(get(get(K_61763, NM(146), SITE(89516)), NM(941), SITE(89517)))) && (({ Value t132514 = get(K_61763, NM(148), SITE(89518)); (num(t132514) - num(get(self, NM(148), SITE(89519)))); }) > 0.4))) {
(void)({ const Value t132515 = add(get(self, NM(140), SITE(89520)), Value(24.0)); set(self, NM(2652), t132515, SITE(89521)); t132515; });
}
(void)({ const Value t132516 = get(K_61763, NM(148), SITE(89522)); set(self, NM(148), t132516, SITE(89523)); t132516; });
({ const Value t132517 = self; const Value t132519 = get(t132517, NM(140), SITE(89524)); const double t132520 = (num(t132519) + 1.0); set(t132517, NM(140), Value(t132520), SITE(89525)); t132520; });
const Value t132521 = K_61763; needObject(t132521); Value here3_61765 = get(t132521, NM(145), SITE(89526)); Value world_61766 = get(t132521, NM(144), SITE(89527)); Value s2_61767 = get(t132521, NM(77), SITE(89528)); Value st4_61768 = get(t132521, NM(146), SITE(89529)); Value sky2_61769 = get(t132521, NM(336), SITE(89530)); Value wind_61770 = ({ const Value t132522 = get(here3_61765, NM(334), SITE(89531)); !t132522.none() ? t132522 : Value(4.0); }); Value stay_61771 = get(st4_61768, NM(941), SITE(89532));
if (truthy(stay_61771)) {
{
Value go4_61774 = ({ const Value t132523[] = {Value(({ Value t132525 = get(stay_61771, NM(966), SITE(89533)); (num(t132525) - num(({ const Value t132524 = get(self, NM(966), SITE(89534)); !t132524.none() ? t132524 : get(stay_61771, NM(966), SITE(89535)); }))); })), Value(0.0), Value(60.0)}; call(G.clamp4_224, undefined, t132523, uint32_t(3)); });
(void)({ const Value t132526 = get(stay_61771, NM(966), SITE(89536)); set(self, NM(966), t132526, SITE(89537)); t132526; });
(void)({ const Value t132531 = listed({Value(({ Value t132528 = ({ const Value t132527[] = {Value((3.0 + (num(wind_61770) * 0.9))), Value(3.0), Value(16.0)}; call(G.clamp4_224, undefined, t132527, uint32_t(3)); }); (num(t132528) * (truthy(double(i32(num(get(self, NM(131), SITE(89538)))) & i32(1.0))) ? 1.0 : (-1.0))); })), ({ const Value t132529[] = {Value((num(({ const Value t132530 = get(here3_61765, NM(288), SITE(89539)); truthy(t132530) ? t132530 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_224, undefined, t132529, uint32_t(3)); })}); set(self, NM(1282), t132531, SITE(89540)); t132531; });
(void)({ const Value t132532 = get(self, NM(1219), SITE(89541)); const Value t132533 = Value(0.0); const Value t132534 = element(t132532, t132533); const Value t132535 = add(t132534, Value((num(go4_61774) * num(element(get(self, NM(1282), SITE(89542)), 0.0))))); put(t132532, t132533, t132535); t132535; });
(void)({ const Value t132536 = get(self, NM(1219), SITE(89543)); const Value t132537 = Value(1.0); const Value t132538 = element(t132536, t132537); const Value t132539 = add(t132538, Value((num(go4_61774) * num(({ const Value t132540[] = {Value((9.0 + (num(wind_61770) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_224, undefined, t132540, uint32_t(3)); }))))); put(t132536, t132537, t132539); t132539; });
(void)({ const Value t132541 = get(self, NM(1219), SITE(89544)); const Value t132542 = Value(2.0); const Value t132543 = element(t132541, t132542); const Value t132544 = add(t132543, Value((num(go4_61774) * num(({ const Value t132545[] = {Value((num(({ const Value t132546 = get(here3_61765, NM(288), SITE(89545)); truthy(t132546) ? t132546 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_224, undefined, t132545, uint32_t(3)); }))))); put(t132541, t132542, t132544); t132544; });
}
} else {
(void)({ const Value t132547 = get(self, NM(1219), SITE(89546)); const Value t132548 = Value(0.0); const Value t132549 = element(t132547, t132548); const Value t132550 = add(t132549, Value((num(dt_61764) * num(({ const Value t132551[] = {Value((num(({ const Value t132552 = get(here3_61765, NM(288), SITE(89547)); truthy(t132552) ? t132552 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_224, undefined, t132551, uint32_t(3)); }))))); put(t132547, t132548, t132550); t132550; });
}
if (!truthy(stay_61771)) {
(void)({ const Value t132553 = get(self, NM(1219), SITE(89548)); const Value t132554 = Value(1.0); const Value t132555 = element(t132553, t132554); const Value t132556 = add(t132555, Value((num(dt_61764) * num(({ const Value t132557[] = {Value((9.0 + (num(wind_61770) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_224, undefined, t132557, uint32_t(3)); }))))); put(t132553, t132554, t132556); t132556; });
}
Value W9_61772 = get(world_61766, NM(426), SITE(89549)); Value kind3_61773 = ({ const Value t132561 = ({ Value t132559; t132559 = ({ const Value t132560 = W9_61772; if (t132560.none()) goto L132558; get(t132560, NM(56), SITE(89550)); }); L132558: t132559; }); truthy(t132561) ? t132561 : TX(2); });
(void)({ const Value t132565 = ({ Value t132564 = made(SHAPE(1580), {get(get(world_61766, NM(78), SITE(89551)), NM(49), SITE(89552)), made(SHAPE(1581), {Value(function(w9781, "blend_", 1, {world_61766, s2_61767}, 2))}), get(world_61766, NM(131), SITE(89553)), s2_61767, get(st4_61768, NM(147), SITE(89554)), get(world_61766, NM(366), SITE(89555)), get(world_61766, NM(410), SITE(89556)), Value(({ Value t132562 = get(get(sky2_61769, NM(277), SITE(89557)), NM(339), SITE(89558)); (num(t132562) / G.RAD4_1597); }))}); f1772(here3_61765, t132564, ({ const Value t132563 = get(self, NM(115), SITE(89559)); truthy(t132563) ? t132563 : Value(object()); })); }); set(self, NM(115), t132565, SITE(89560)); t132565; });
(void)({ const Value t132566 = self; ({ const Value t132567[] = {kind3_61773, W9_61772, dt_61764, here3_61765}; invoke(t132566, NM(2925), SITE(89561), t132567, uint32_t(4)); }); });
if (truthy(get(st4_61768, NM(2926), SITE(89562)))) {
{
for (Keys t132568(get(get(self, NM(115), SITE(89563)), NM(120), SITE(89564))); t132568.next();) { Value k_61777 = t132568.now();
(void)({ const double t132569 = 0.0; put(get(get(self, NM(115), SITE(89565)), NM(120), SITE(89566)), k_61777, Value(t132569)); t132569; });
}
(void)({ Value t132574 = get(self, NM(115), SITE(89571)); ({ const double t132573 = ({ Value t132572 = get(self, NM(115), SITE(89569)); ({ const double t132571 = ({ const double t132570 = 0.0; set(get(self, NM(115), SITE(89567)), NM(1211), Value(t132570), SITE(89568)); t132570; }); set(t132572, NM(321), Value(t132571), SITE(89570)); t132571; }); }); set(t132574, NM(1175), Value(t132573), SITE(89572)); t132573; }); });
for (Keys t132575(get(st4_61768, NM(2926), SITE(89573))); t132575.next();) { Value k_61778 = t132575.now();
if (isIn(k_61778, get(self, NM(115), SITE(89574)))) {
(void)({ Value t132577 = get(self, NM(115), SITE(89576)); ({ const Value t132576 = element(get(st4_61768, NM(2926), SITE(89575)), k_61778); put(t132577, k_61778, t132576); t132576; }); });
} else {
(void)({ Value t132579 = get(get(self, NM(115), SITE(89578)), NM(120), SITE(89579)); ({ const Value t132578 = element(get(st4_61768, NM(2926), SITE(89577)), k_61778); put(t132579, k_61778, t132578); t132578; }); });
}
}
}
}
return undefined;
}
// swarm 52061
Value w9928(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_62543 = num(c.fn->held_()[0]); const Value css12_62519 = c.fn->held_()[1]; const Value mixc17_62520 = c.fn->held_()[2]; const Value L3_62521 = c.fn->held_()[3]; const Value air_62535 = c.fn->held_()[4]; const Value c2_62518 = c.fn->held_()[5]; const Value time_62523 = c.fn->held_()[6]; const Value q2_62517 = c.fn->held_()[7]; const double slim4_62532 = num(c.fn->held_()[8]); const double m3_62526 = num(c.fn->held_()[9]); const Value K_62516 = c.fn->held_()[10]; const Value z_62525 = c.fn->held_()[11]; const Value G17_62527 = c.fn->held_()[12];  Value front6_62557 = c[0]; 
if ((dusty2_62543 < 0.05)) {
return undefined;
}
double n3_62558 = Jround(((34.0 * num(get(get(self, NM(182), SITE(92024)), NM(923), SITE(92025)))) + 8.0));
(void)({ const Value t135395 = ({ const Value t135393[] = {({ const Value t135394[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L3_62521, NM(289), SITE(92026)), Value((num(air_62535) * 0.6))}; call(mixc17_62520, undefined, t135394, uint32_t(3)); }), Value((0.95 * dusty2_62543))}; call(css12_62519, undefined, t135393, uint32_t(2)); }); set(c2_62518, NM(25), t135395, SITE(92027)); t135395; });
(void)({ const Value t135396 = c2_62518; invoke(t135396, NM(174), SITE(92028), nullptr, uint32_t(0)); });
{ double i_62559 = 0.0;
for (; (i_62559 < n3_62558); (i_62559 = (i_62559 + 1.0))) {
{
double w_62560 = (1.9 / (1.0 + (0.5 * num(({ const Value t135398[] = {Value(i_62559), Value(81.0)}; call(G.hash_228, undefined, t135398, uint32_t(2)); }))))); double a2_62561 = ({ double t135401 = (num(time_62523) * w_62560); (t135401 + ({ Value t135400 = ({ const Value t135399[] = {Value(i_62559), Value(82.0)}; call(G.hash_228, undefined, t135399, uint32_t(2)); }); (num(t135400) * G.TAU27_1657); })); }); bool F6_62562 = (std::sin(a2_62561) > 0.0);
if (!equal(Value(F6_62562), front6_62557)) {
continue;
}
double h4_62563 = ({ double t135404 = (150.0 * Jpow(num(({ const Value t135402[] = {Value(i_62559), Value(83.0)}; call(G.hash_228, undefined, t135402, uint32_t(2)); })), 1.7)); (t135404 + (12.0 * std::sin(({ double t135403 = (num(time_62523) * 0.8); (t135403 + i_62559); })))); }); double R4_62564 = (((({ Value t135406 = get(q2_62517, NM(152), SITE(92029)); (num(t135406) * (1.2 + (1.5 * num(({ const Value t135405[] = {Value(i_62559), Value(84.0)}; call(G.hash_228, undefined, t135405, uint32_t(2)); }))))); }) + (0.16 * h4_62563)) * slim4_62532) + 6.0); Value x_62565 = add(f9922(Value(h4_62563), K_62516, q2_62517, time_62523, z_62525), Value(((std::cos(a2_62561) * R4_62564) * m3_62526))); double y_62566 = (num(f9923(Value(h4_62563), K_62516, G17_62527, z_62525)) - (((std::sin(a2_62561) * R4_62564) * 0.16) * m3_62526)); double s2_62567 = Jmax(0.7, ({ double t135408 = ((1.2 + (3.0 * num(({ const Value t135407[] = {Value(i_62559), Value(85.0)}; call(G.hash_228, undefined, t135407, uint32_t(2)); })))) * m3_62526); (t135408 * (less(get(q2_62517, NM(133), SITE(92030)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_62568 = ({ double t135409 = (num(time_62523) * 5.0); (t135409 + i_62559); });
(void)({ const Value t135410 = c2_62518; ({ const Value t135411[] = {add(x_62565, Value((std::cos(b_62568) * s2_62567))), Value((y_62566 + (std::sin(b_62568) * s2_62567)))}; invoke(t135410, NM(181), SITE(92031), t135411, uint32_t(2)); }); });
(void)({ const Value t135412 = c2_62518; ({ const Value t135413[] = {Value((num(x_62565) - ((std::sin(b_62568) * s2_62567) * 0.4))), Value((y_62566 + ((std::cos(b_62568) * s2_62567) * 0.4)))}; invoke(t135412, NM(180), SITE(92032), t135413, uint32_t(2)); }); });
(void)({ const Value t135414 = c2_62518; ({ const Value t135415[] = {Value((num(x_62565) - (std::cos(b_62568) * s2_62567))), Value((y_62566 - (std::sin(b_62568) * s2_62567)))}; invoke(t135414, NM(180), SITE(92033), t135415, uint32_t(2)); }); });
(void)({ const Value t135416 = c2_62518; invoke(t135416, NM(179), SITE(92034), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t135417 = c2_62518; invoke(t135417, NM(176), SITE(92035), nullptr, uint32_t(0)); });
if (truthy(({ const Value t135418 = front6_62557; !truthy(t135418) ? t135418 : Value(less(get(q2_62517, NM(133), SITE(92036)), Value(460.0), 0)); }))) {
{
Value a2_62569 = ({ double t135419 = (num(time_62523) * 0.9); add(Value(t135419), get(q2_62517, NM(131), SITE(92037))); }); double F6_62570 = std::sin(num(a2_62569));
if ((F6_62570 > 0.0)) {
{
double h4_62571 = (34.0 + (18.0 * std::sin((num(time_62523) * 0.5)))); Value x_62572 = ({ Value t135420 = f9922(Value(h4_62571), K_62516, q2_62517, time_62523, z_62525); add(t135420, Value(((std::cos(num(a2_62569)) * ((num(get(q2_62517, NM(152), SITE(92038))) * 1.8) + 8.0)) * m3_62526))); }); double k_62573 = Jmax(3.4, (m3_62526 * 1.7));
(void)({ const Value t135421 = c2_62518; invoke(t135421, NM(31), SITE(92039), nullptr, uint32_t(0)); });
(void)({ const Value t135422 = c2_62518; ({ const Value t135423[] = {x_62572, Value((num(f9923(Value(h4_62571), K_62516, G17_62527, z_62525)) - ((F6_62570 * 5.0) * m3_62526)))}; invoke(t135422, NM(195), SITE(92040), t135423, uint32_t(2)); }); });
(void)({ const Value t135424 = c2_62518; ({ const Value t135425[] = {Value((0.4 * std::sin(num(time_62523))))}; invoke(t135424, NM(583), SITE(92041), t135425, uint32_t(1)); }); });
Value col_62574 = ({ const Value t135426[] = {({ const Value t135427[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L3_62521, NM(289), SITE(92042)), Value((num(air_62535) * 0.5))}; call(mixc17_62520, undefined, t135427, uint32_t(3)); })}; call(css12_62519, undefined, t135426, uint32_t(1)); });
(void)({ const Value t135428 = K_62516; ({ const Value t135429[] = {c2_62518, TX(492), Value(0.0), Value(k_62573), Value(k_62573), made(SHAPE(1605), {Value(((std::cos(num(a2_62569)) > 0.0) ? (-1.0) : 1.0)), time_62523, col_62574, col_62574, ({ const Value t135430[] = {({ const Value t135431[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L3_62521, NM(289), SITE(92043)), Value((num(air_62535) * 0.5))}; call(mixc17_62520, undefined, t135431, uint32_t(3)); })}; call(css12_62519, undefined, t135430, uint32_t(1)); }), ({ const Value t135432[] = {({ const Value t135433[] = {get(L3_62521, NM(48), SITE(92044)), get(L3_62521, NM(289), SITE(92045)), air_62535}; call(mixc17_62520, undefined, t135433, uint32_t(3)); }), Value(0.5)}; call(css12_62519, undefined, t135432, uint32_t(2)); }), time_62523, Value(0.5)})}; invoke(t135428, NM(1510), SITE(92046), t135429, uint32_t(6)); }); });
(void)({ const Value t135434 = c2_62518; invoke(t135434, NM(38), SITE(92047), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// seen 52752
Value w9980(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_63098 = c[0]; 
return add(own9_63098, ({ const Value t136383 = get(self, NM(953), SITE(92895)); truthy(t136383) ? t136383 : Value(0.0); }));
}
// litter 53008
Value w9994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63425 = c[0]; Value A3_63426 = c[1]; 
const Value t136871 = K_63425; needObject(t136871); Value c2_63427 = get(t136871, NM(154), SITE(93292)); Value css12_63428 = get(t136871, NM(248), SITE(93293)); Value L3_63429 = get(t136871, NM(186), SITE(93294)); Value here3_63430 = get(t136871, NM(145), SITE(93295)); Value f3_63431 = get(t136871, NM(196), SITE(93296)); Value dz_63432 = get(t136871, NM(300), SITE(93297)); Value PX_63433 = get(t136871, NM(311), SITE(93298)); Value PY_63434 = get(t136871, NM(312), SITE(93299)); Value world_63435 = get(t136871, NM(144), SITE(93300)); Value box10_63436 = get(t136871, NM(107), SITE(93301)); Value time_63437 = get(t136871, NM(148), SITE(93302)); Value st4_63438 = ({ const Value t136872[] = {Value(std::fabs(num(get(here3_63430, NM(288), SITE(93303))))), Value(7.0), Value(26.0)}; call(G.ease_227, undefined, t136872, uint32_t(3)); });
if ((less(st4_63438, Value(0.03), 0) || (less(get(here3_63430, NM(2958), SITE(93304)), Value(0.4), 1) && less(get(here3_63430, NM(918), SITE(93305)), Value(0.5), 1)))) {
return undefined;
}
Value R4_63439 = ({ Value t136873 = get(K_63425, NM(389), SITE(93306)); element(t136873, get(here3_63430, NM(393), SITE(93307))); }); double green4_63440 = (truthy(get(R4_63439, NM(497), SITE(93309))) ? 0.0 : (1.0 - num(get(K_63425, NM(291), SITE(93308))))); double n3_63441 = Jround(({ double t136874 = ((5.0 + (34.0 * num(st4_63438))) * (0.25 + (0.75 * green4_63440))); (t136874 * num(get(self, NM(923), SITE(93310)))); })); Value cols2_63442 = (less(get(K_63425, NM(295), SITE(93311)), Value(0.2), 1) ? listed({listed({Value(158.0), Value(104.0), Value(44.0)}), listed({Value(178.0), Value(140.0), Value(56.0)}), listed({Value(130.0), Value(78.0), Value(40.0)})}) : listed({listed({Value(96.0), Value(118.0), Value(60.0)}), listed({Value(122.0), Value(130.0), Value(70.0)}), listed({Value(110.0), Value(96.0), Value(60.0)})}));
if ((n3_63441 < 1.0)) {
return undefined;
}
{ double k_63443 = 0.0;
for (; (k_63443 < 3.0); (k_63443 = (k_63443 + 1.0))) {
{
(void)({ const Value t136876 = c2_63427; invoke(t136876, NM(174), SITE(93312), nullptr, uint32_t(0)); });
{ double i_63444 = k_63443;
for (; (i_63444 < n3_63441); (void)(i_63444 = (i_63444 + 3.0))) {
{
double z_63445 = (18.0 + (60.0 * num(({ const Value t136878[] = {Value(51.0), Value(i_63444)}; call(G.hash_228, undefined, t136878, uint32_t(2)); })))); double m3_63446 = (num(f3_63431) / num(add(Value(z_63445), dz_63432))); double W9_63447 = (((num(get(box10_63436, NM(4), SITE(93313))) * (z_63445 + 26.0)) / num(f3_63431)) + 8.0); double X02_63448 = (num(({ Value t136881 = get(K_63425, NM(77), SITE(93314)); add(t136881, Value((({ Value t136880 = get(box10_63436, NM(7), SITE(93315)); (num(t136880) - num(({ const Value t136879[] = {get(K_63425, NM(77), SITE(93316)), Value(1.0)}; call(PX_63433, undefined, t136879, uint32_t(2)); }))); }) / m3_63446))); })) - 4.0); const Value t136886 = listOf(({ const Value t136882[] = {({ const Value t136883[] = {Value(52.0), Value(i_63444)}; call(G.hash_228, undefined, t136883, uint32_t(2)); }), Value(W9_63447), Value((({ Value t136885 = get(self, NM(1219), SITE(93317)); (num(t136885) * (0.75 + (0.3 * num(({ const Value t136884[] = {Value(53.0), Value(i_63444)}; call(G.hash_228, undefined, t136884, uint32_t(2)); }))))); }) + X02_63448))}; call(G.pass_1663, undefined, t136882, uint32_t(3)); })); Value d_63449 = element(t136886, 0.0); Value j_63450 = element(t136886, 1.0); Value x_63451 = ({ const Value t136887[] = {add(Value(X02_63448), d_63449), Value(z_63445)}; call(PX_63433, undefined, t136887, uint32_t(2)); }); double hop2_63452 = std::fabs(std::sin(({ double t136889 = (num(time_63437) * num(add(Value(1.1), ({ const Value t136888[] = {Value(54.0), Value(i_63444)}; call(G.hash_228, undefined, t136888, uint32_t(2)); })))); (t136889 + i_63444); }))); Value y_63453 = ({ const Value t136890[] = {({ Value t136896 = ({ const Value t136891 = world_63435; ({ const Value t136892[] = {({ Value t136893 = get(K_63425, NM(77), SITE(93318)); add(t136893, Value(((num(x_63451) - num(get(A3_63426, NM(1214), SITE(93319)))) / m3_63446))); })}; invoke(t136891, NM(40), SITE(93320), t136892, uint32_t(1)); }); }); add(t136896, Value((hop2_63452 * (0.4 + ({ double t136895 = (5.5 * num(st4_63438)); (t136895 * num(({ const Value t136894[] = {Value(55.0), Value(i_63444), j_63450}; call(G.hash_228, undefined, t136894, uint32_t(3)); }))); }))))); }), Value(z_63445)}; call(PY_63434, undefined, t136890, uint32_t(2)); }); double q2_63454 = ({ double t136898 = (num(time_63437) * (4.0 + (6.0 * num(({ const Value t136897[] = {Value(56.0), Value(i_63444)}; call(G.hash_228, undefined, t136897, uint32_t(2)); }))))); (t136898 + (i_63444 * 1.7)); }); double r_63455 = Jmax(1.0, (0.13 * m3_63446)); double a2_63456 = (std::cos(q2_63454) * r_63455); double b_63457 = (std::sin((q2_63454 * 1.3)) * r_63455);
if (((z_63445 > 27.4) && (z_63445 < 36.6))) {
continue;
}
(void)({ const Value t136899 = c2_63427; ({ const Value t136900[] = {Value((num(x_63451) - a2_63456)), Value((num(y_63453) - b_63457))}; invoke(t136899, NM(181), SITE(93321), t136900, uint32_t(2)); }); });
(void)({ const Value t136901 = c2_63427; ({ const Value t136902[] = {add(x_63451, Value((b_63457 * 0.4))), Value((num(y_63453) - (a2_63456 * 0.4)))}; invoke(t136901, NM(180), SITE(93322), t136902, uint32_t(2)); }); });
(void)({ const Value t136903 = c2_63427; ({ const Value t136904[] = {add(x_63451, Value(a2_63456)), add(y_63453, Value(b_63457))}; invoke(t136903, NM(180), SITE(93323), t136904, uint32_t(2)); }); });
(void)({ const Value t136905 = c2_63427; ({ const Value t136906[] = {Value((num(x_63451) - (b_63457 * 0.4))), add(y_63453, Value((a2_63456 * 0.4)))}; invoke(t136905, NM(180), SITE(93324), t136906, uint32_t(2)); }); });
(void)({ const Value t136907 = c2_63427; invoke(t136907, NM(179), SITE(93325), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t136911 = ({ const Value t136908[] = {({ const Value t136909 = L3_63429; ({ const Value t136910[] = {element(cols2_63442, k_63443)}; invoke(t136909, NM(282), SITE(93326), t136910, uint32_t(1)); }); }), Value(0.9)}; call(css12_63428, undefined, t136908, uint32_t(2)); }); set(c2_63427, NM(25), t136911, SITE(93327)); t136911; });
(void)({ const Value t136912 = c2_63427; invoke(t136912, NM(176), SITE(93328), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// silencer 53478
Value w10041(const Call& c) { Globals& G = *now_; (void)c;     Value p_63648 = c[0]; Value t137291 = c[1]; if (t137291.undef()) t137291 = Value(object()); Value s2_63649 = t137291; 
Value C6_63650 = (truthy(get(s2_63649, NM(1299), SITE(93568))) ? TX(1712) : TX(3865));
(void)({ const Value t137292 = p_63648; ({ const Value t137293[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_63649, NM(1299), SITE(93569))) ? TX(4348) : G.RUST_1684), Value(0.05)}; invoke(t137292, NM(270), SITE(93570), t137293, uint32_t(3)); }); });
(void)({ const Value t137294 = p_63648; ({ const Value t137295[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t137296 = p_63648; ({ const Value t137297[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(7090)}), listed({Value(0.6), C6_63650}), listed({Value(1.0), (truthy(get(s2_63649, NM(1299), SITE(93571))) ? TX(7091) : TX(7092))})}; invoke(t137296, NM(251), SITE(93572), t137297, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t137294, NM(152), SITE(93573), t137295, uint32_t(7)); }); });
(void)({ const Value t137298 = p_63648; ({ const Value t137299[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C6_63650, Value(0.055)}; invoke(t137298, NM(270), SITE(93574), t137299, uint32_t(3)); }); });
if (!truthy(get(s2_63649, NM(1299), SITE(93575)))) {
{
(void)({ const Value t137300 = p_63648; ({ const Value t137301[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(7093), Value(0.0)}; invoke(t137300, NM(137), SITE(93576), t137301, uint32_t(5)); }); });
(void)({ const Value t137302 = p_63648; ({ const Value t137303[] = {Value(0.12), Value(0.06), Value(0.016), TX(7093), Value(0.0)}; invoke(t137302, NM(137), SITE(93577), t137303, uint32_t(5)); }); });
}
}
return undefined;
}
// chain 53505
Value w10044(const Call& c) { Globals& G = *now_; (void)c;     Value p_63661 = c[0]; Value a2_63662 = c[1]; Value b_63663 = c[2]; Value load_63664 = c[3]; 
double n3_63665 = Jmax(2.0, Jround((({ double t137337 = ({ Value t137335 = element(b_63663, 0.0); (num(t137335) - num(element(a2_63662, 0.0))); }); Jhypot(t137337, ({ Value t137336 = element(b_63663, 1.0); (num(t137336) - num(element(a2_63662, 1.0))); })); }) / 0.045)));
{ double i_63666 = 0.0;
for (; (i_63666 < n3_63665); (i_63666 = (i_63666 + 1.0))) {
{
double u_63667 = ((i_63666 + 0.5) / n3_63665); Value X_63668 = ({ const Value t137339[] = {element(a2_63662, 0.0), element(b_63663, 0.0), Value(u_63667)}; call(G.mix6_1676, undefined, t137339, uint32_t(3)); }); Value Y_63669 = ({ const Value t137340[] = {element(a2_63662, 1.0), element(b_63663, 1.0), Value(u_63667)}; call(G.mix6_1676, undefined, t137340, uint32_t(3)); });
(void)({ const Value t137341 = p_63661; ({ const Value t137342[] = {X_63668, Y_63669, Value(0.016), Value(0.0), (truthy(double(i32(i_63666) & i32(1.0))) ? TX(1687) : TX(4348)), Value(0.007)}; invoke(t137341, NM(137), SITE(93593), t137342, uint32_t(6)); }); });
}
} }
return undefined;
}
// compressor 53525
Value w10046(const Call& c) { (void)c;     Value p_63673 = c[0]; Value t137363 = c[1]; if (t137363.undef()) t137363 = Value(object()); Value s2_63674 = t137363; 
double j_63675 = (truthy(get(s2_63674, NM(126), SITE(93604))) ? (std::sin((num(get(s2_63674, NM(147), SITE(93603))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t137364 = p_63673; ({ const Value t137365[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t137364, NM(330), SITE(93605), t137365, uint32_t(3)); }); });
(void)({ const Value t137366 = p_63673; ({ const Value t137367[] = {Value(0.86), Value(0.09), Value(0.085), TX(233)}; invoke(t137366, NM(137), SITE(93606), t137367, uint32_t(4)); }); });
(void)({ const Value t137368 = p_63673; ({ const Value t137369[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5617)}; invoke(t137368, NM(152), SITE(93607), t137369, uint32_t(5)); }); });
(void)({ const Value t137370 = p_63673; ({ const Value t137371[] = {Value(0.0), Value(j_63675), Value(function(w10047, "", 1, {s2_63674}, 2))}; invoke(t137370, NM(447), SITE(93608), t137371, uint32_t(3)); }); });
return undefined;
}
// pegboard 53583
Value w10053(const Call& c) { Globals& G = *now_; (void)c;     Value p_63693 = c[0]; Value t137467 = c[1]; if (t137467.undef()) t137467 = Value(object()); Value s2_63694 = t137467; 
(void)({ const Value t137468 = p_63693; ({ const Value t137469[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(7107)}; invoke(t137468, NM(152), SITE(93654), t137469, uint32_t(5)); }); });
if (less(get(p_63693, NM(158), SITE(93655)), Value(40.0), 1)) {
{ double a2_63695 = 0.06;
for (; (a2_63695 < 1.24); (void)(a2_63695 = (a2_63695 + 0.08))) {
{ double b_63696 = 0.06;
for (; (b_63696 < 0.76); (void)(b_63696 = (b_63696 + 0.08))) {
(void)({ const Value t137472 = p_63693; ({ const Value t137473[] = {Value(a2_63695), Value(b_63696), Value(0.012), Value(0.012), TX(7108), Value(0.0)}; invoke(t137472, NM(152), SITE(93656), t137473, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t137474 = G.SPAN_1715; ({ const Value t137475[] = {Value(function(w10054, "", 2, {s2_63694, p_63693}, 2))}; invoke(t137474, NM(21), SITE(93657), t137475, uint32_t(1)); }); });
(void)({ const Value t137476 = p_63693; ({ const Value t137477[] = {TX(7109), TX(7110), TX(1687), Value(0.02)}; invoke(t137476, NM(232), SITE(93658), t137477, uint32_t(4)); }); });
(void)({ const Value t137478 = p_63693; ({ const Value t137479[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD3_1685, Value(0.03)}; invoke(t137478, NM(198), SITE(93659), t137479, uint32_t(3)); }); });
(void)({ const Value t137480 = p_63693; ({ const Value t137481[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(4115), Value(0.035)}; invoke(t137480, NM(198), SITE(93660), t137481, uint32_t(3)); }); });
(void)({ const Value t137482 = p_63693; ({ const Value t137483[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL3_1683, Value(0.014)}; invoke(t137482, NM(198), SITE(93661), t137483, uint32_t(3)); }); });
(void)({ const Value t137484 = p_63693; ({ const Value t137485[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(4018), Value(0.035)}; invoke(t137484, NM(198), SITE(93662), t137485, uint32_t(3)); }); });
(void)({ const Value t137486 = p_63693; ({ const Value t137487[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL3_1683, Value(0.014)}; invoke(t137486, NM(198), SITE(93663), t137487, uint32_t(3)); }); });
(void)({ const Value t137488 = p_63693; ({ const Value t137489[] = {TX(7111), Value(0.0), G.BLACK5_1688, Value(0.02)}; invoke(t137488, NM(232), SITE(93664), t137489, uint32_t(4)); }); });
(void)({ const Value t137490 = p_63693; ({ const Value t137491[] = {TX(7112), Value(0.0), G.STEEL3_1683, Value(0.018)}; invoke(t137490, NM(232), SITE(93665), t137491, uint32_t(4)); }); });
return undefined;
}
// basket 53763
Value w10077(const Call& c) { Globals& G = *now_; (void)c;     Value p_63783 = c[0]; Value t137771 = c[1]; if (t137771.undef()) t137771 = Value(object()); Value s2_63784 = t137771; 
(void)({ const Value t137772 = p_63783; ({ const Value t137773[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t137772, NM(330), SITE(93821), t137773, uint32_t(3)); }); });
(void)({ const Value t137774 = p_63783; ({ const Value t137775[] = {TX(7169), ({ const Value t137776 = p_63783; ({ const Value t137777[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(7170)}), listed({Value(1.0), TX(7171)})}; invoke(t137776, NM(251), SITE(93822), t137777, uint32_t(6)); }); })}; invoke(t137774, NM(232), SITE(93823), t137775, uint32_t(2)); }); });
{ double n3_63785 = 0.0;
for (; (n3_63785 < 9.0); (n3_63785 = (n3_63785 + 1.0))) {
(void)({ const Value t137779 = p_63783; ({ const Value t137780[] = {listed({listed({Value((0.06 + (n3_63785 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_63785 * 0.078))), Value(0.15)})}), TX(7172), Value(0.01)}; invoke(t137779, NM(198), SITE(93824), t137780, uint32_t(3)); }); });
} }
(void)({ const Value t137781 = p_63783; ({ const Value t137782[] = {TX(7173), TX(7174), Value(0.0)}; invoke(t137781, NM(232), SITE(93825), t137782, uint32_t(3)); }); });
if (truthy(get(s2_63784, NM(107), SITE(93826)))) {
{
(void)({ const Value t137783 = p_63783; ({ const Value t137784[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD3_1685, Value(0.025)}; invoke(t137783, NM(198), SITE(93827), t137784, uint32_t(3)); }); });
(void)({ const Value t137785 = p_63783; ({ const Value t137786[] = {Value(0.68), Value(0.66), Value(function(w10078, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t137785, NM(447), SITE(93828), t137786, uint32_t(4)); }); });
(void)({ const Value t137787 = p_63783; ({ const Value t137788[] = {TX(7175), Value(0.68), Value(0.665), Value(0.085), TX(7176)}; invoke(t137787, NM(147), SITE(93829), t137788, uint32_t(5)); }); });
(void)({ const Value t137789 = p_63783; ({ const Value t137790[] = {TX(3896), Value(0.68), Value(0.575), Value(0.085), TX(7176)}; invoke(t137789, NM(147), SITE(93830), t137790, uint32_t(5)); }); });
}
}
if (truthy(get(s2_63784, NM(396), SITE(93831)))) {
{
(void)({ const Value t137791 = p_63783; ({ const Value t137792[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD3_1685, Value(0.025)}; invoke(t137791, NM(198), SITE(93832), t137792, uint32_t(3)); }); });
(void)({ const Value t137793 = p_63783; ({ const Value t137794[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(7116)}; invoke(t137793, NM(152), SITE(93833), t137794, uint32_t(5)); }); });
(void)({ const Value t137795 = p_63783; ({ const Value t137796[] = {element(get(s2_63784, NM(396), SITE(93834)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3727)}; invoke(t137795, NM(147), SITE(93835), t137796, uint32_t(5)); }); });
(void)({ const Value t137797 = p_63783; ({ const Value t137798[] = {element(get(s2_63784, NM(396), SITE(93836)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(4043)}; invoke(t137797, NM(147), SITE(93837), t137798, uint32_t(5)); }); });
}
}
return undefined;
}
// cuts 56798
Value w10279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64690 = c[0]; Value b_64691 = c[1]; 
Value w_64692 = get(self, NM(4), SITE(95052)); double G17_64693 = 420.0; Value out10_64694 = Value(array());
{ double i_64695 = (std::floor((num(a2_64690) / G17_64693)) - 1.0);
for (; ({ double t139702 = i_64695; (t139702 <= (std::floor((num(b_64691) / G17_64693)) + 1.0)); }); (i_64695 = (i_64695 + 1.0))) {
{
Value q2_64696 = ({ const Value t139704 = self; Value t139703 = get(t139704, NM(122), SITE(95053)); if (!truthy(t139703)) { t139703 = construct(global(NM(412), SITE(95055)), nullptr, uint32_t(0)); set(t139704, NM(122), t139703, SITE(95054)); } t139703; });
Value c2_64697 = ({ const Value t139705 = q2_64696; ({ const Value t139706[] = {Value(i_64695)}; invoke(t139705, NM(191), SITE(95056), t139706, uint32_t(1)); }); });
if (({ Value t139707 = c2_64697; equal(t139707, ({ 0.0; undefined; })); })) {
{
double X_64698 = ((i_64695 + 0.5) * G17_64693); Value r_64699 = ({ const Value t139708 = w_64692; ({ const Value t139709[] = {Value(X_64698), Value(12.0)}; invoke(t139708, NM(53), SITE(95057), t139709, uint32_t(2)); }); }); Value R4_64700 = ({ Value t139710 = get(self, NM(389), SITE(95058)); element(t139710, get(r_64699, NM(393), SITE(95059))); }); Value p_64701 = ({ const Value t139711 = get(R4_64700, NM(1380), SITE(95060)); truthy(t139711) ? t139711 : Value(0.0); }); double half5_64702 = (60.0 + (135.0 * num(({ const Value t139712[] = {get(w_64692, NM(131), SITE(95061)), Value(981.0), Value(i_64695)}; call(G.hash_228, undefined, t139712, uint32_t(3)); }))));
(void)(c2_64697 = null);
if (less(({ const Value t139713[] = {get(w_64692, NM(131), SITE(95062)), Value(980.0), Value(i_64695)}; call(G.hash_228, undefined, t139713, uint32_t(3)); }), p_64701, 0)) {
{
(void)(c2_64697 = made(SHAPE(1623), {Value((X_64698 - half5_64702)), Value((X_64698 + half5_64702)), Value(({ double t139715 = (truthy(get(R4_64700, NM(3020), SITE(95063))) ? 4.5 : 3.5); (t139715 + (5.5 * Jpow(num(({ const Value t139714[] = {get(w_64692, NM(131), SITE(95064)), Value(982.0), Value(i_64695)}; call(G.hash_228, undefined, t139714, uint32_t(3)); })), 2.0))); })), get(r_64699, NM(393), SITE(95065)), Value(((num(({ const Value t139716[] = {get(w_64692, NM(131), SITE(95066)), Value(983.0), Value(i_64695)}; call(G.hash_228, undefined, t139716, uint32_t(3)); })) - 0.5) * 0.34)), Value(less(({ const Value t139717[] = {get(w_64692, NM(131), SITE(95067)), Value(984.0), Value(i_64695)}; call(G.hash_228, undefined, t139717, uint32_t(3)); }), Value(0.5), 0)), Value(i_64695)}));
for (Walk t139718(({ const Value t139719 = w_64692; ({ const Value t139720[] = {Value((num(get(c2_64697, NM(120), SITE(95068))) - 90.0)), add(get(c2_64697, NM(121), SITE(95069)), Value(90.0))}; invoke(t139719, NM(74), SITE(95070), t139720, uint32_t(2)); }); })); t139718.next();) { Value o_64703 = t139718.now();
if (truthy(({ const bool t139725 = ((((equal(get(o_64703, NM(56), SITE(95071)), TX(60)) || equal(get(o_64703, NM(56), SITE(95072)), TX(48))) || equal(get(o_64703, NM(56), SITE(95073)), TX(47))) || equal(get(o_64703, NM(56), SITE(95074)), TX(40))) || equal(get(o_64703, NM(56), SITE(95075)), TX(56))); t139725 ? Value(t139725) : ({ const Value t139724 = ({ const bool t139723 = equal(get(o_64703, NM(56), SITE(95076)), TX(194)); !t139723 ? Value(t139723) : ({ const Value t139722 = ({ const Value t139721 = get(R4_64700, NM(477), SITE(95077)); truthy(t139721) ? t139721 : get(R4_64700, NM(685), SITE(95078)); }); truthy(t139722) ? t139722 : Value(less(get(o_64703, NM(133), SITE(95079)), Value(260.0), 0)); }); }); !truthy(t139724) ? t139724 : Value((std::fabs((num(get(o_64703, NM(77), SITE(95080))) - X_64698)) < (half5_64702 + 60.0))); }); }))) {
(void)(c2_64697 = null);
}
}
}
}
if (truthy(({ const Value t139730 = c2_64697; !truthy(t139730) ? t139730 : ({ const Value t139728 = ({ const Value t139726 = get(self, NM(349), SITE(95081)); ({ const Value t139727[] = {Value((num(get(c2_64697, NM(120), SITE(95082))) - 200.0)), add(get(c2_64697, NM(121), SITE(95083)), Value(200.0))}; invoke(t139726, NM(74), SITE(95084), t139727, uint32_t(2)); }); }); ({ const Value t139729[] = {Value(function(w10280, "", 1, {Value(X_64698), Value(half5_64702)}, 2))}; invoke(t139728, NM(55), SITE(95085), t139729, uint32_t(1)); }); }); }))) {
(void)(c2_64697 = null);
}
if (less(get(q2_64696, NM(192), SITE(95086)), Value(60.0), 1)) {
(void)({ const Value t139731 = q2_64696; invoke(t139731, NM(193), SITE(95087), nullptr, uint32_t(0)); });
}
(void)({ const Value t139732 = q2_64696; ({ const Value t139733[] = {Value(i_64695), c2_64697}; invoke(t139732, NM(194), SITE(95088), t139733, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t139735 = ({ const Value t139734 = c2_64697; !truthy(t139734) ? t139734 : Value(less(get(c2_64697, NM(121), SITE(95089)), a2_64690, 1)); }); !truthy(t139735) ? t139735 : Value(less(get(c2_64697, NM(120), SITE(95090)), b_64691, 0)); }))) {
(void)({ const Value t139736 = out10_64694; ({ const Value t139737[] = {c2_64697}; invoke(t139736, NM(2), SITE(95091), t139737, uint32_t(1)); }); });
}
}
} }
return out10_64694;
}
// function 61907
Value w10341(const Call& c) { (void)c;     Value __65091 = c[0]; Value e_65092 = c[1]; 
return listed({add(Value(6.0), e_65092), Value((8.0 - (double(i32(num(e_65092)) & i32(1.0)) * 0.5)))});
}
// woodbridge 62024
Value w10349(const Call& c) { Globals& G = *now_; (void)c;     Value K_65142 = c[0]; Value i_65143 = c[1]; Value T5_65144 = c[2]; 
Value R4_65145 = ({ const Value t140687[] = {K_65142}; call(G.river3_1950, undefined, t140687, uint32_t(1)); });
if (!truthy(R4_65145)) {
return undefined;
}
double z_65146 = 128.0;
if ((less(({ const Value t140688[] = {get(K_65142, NM(144), SITE(95582)), Value((num(get(i_65143, NM(77), SITE(95583))) - 80.0))}; call(G.far2_505, undefined, t140688, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t140689[] = {get(K_65142, NM(144), SITE(95584)), add(get(i_65143, NM(77), SITE(95585)), Value(80.0))}; call(G.far2_505, undefined, t140689, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_65147 = ({ Value t140690 = get(K_65142, NM(196), SITE(95586)); (num(t140690) / num(add(Value(z_65146), get(K_65142, NM(300), SITE(95587))))); }); Value P15_65148 = ({ const Value t140691[] = {K_65142, ({ Obj* t140692 = object(4); copyInto(t140692, T5_65144); t140692->put(NM(108), ({ const Value t140693 = K_65142; ({ const Value t140694[] = {get(i_65143, NM(77), SITE(95588)), Value(z_65146)}; invoke(t140693, NM(311), SITE(95589), t140694, uint32_t(2)); }); })); t140692->put(NM(8), ({ const Value t140695 = K_65142; ({ const Value t140696[] = {get(R4_65145, NM(438), SITE(95590)), Value(z_65146)}; invoke(t140695, NM(312), SITE(95591), t140696, uint32_t(2)); }); })); t140692->put(NM(250), Value(m3_65147)); Value{t140692}; }), made(SHAPE(209), {Value((less(({ const Value t140697 = T5_65144; ({ const Value t140698[] = {Value(1.0)}; invoke(t140697, NM(152), SITE(95592), t140698, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1961, undefined, t140691, uint32_t(3)); }); Value wood4_65149 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_65150 = 92.0;
Value st4_65151 = Value(array());
{ double e_65152 = 0.0;
for (; (e_65152 <= 16.0); (e_65152 = (e_65152 + 1.0))) {
{
double a2_65153 = ((-l_65150) + (((e_65152 * 2.0) * l_65150) / 16.0));
(void)({ const Value t140700 = st4_65151; ({ const Value t140701[] = {listed({listed({Value(a2_65153), Value((-1.0))}), listed({Value(a2_65153), Value(2.6)})}), listed({listed({Value((a2_65153 + 1.2)), Value((-1.0))}), listed({Value((a2_65153 + 1.2)), Value(2.6)})})}; invoke(t140700, NM(2), SITE(95593), t140701, uint32_t(2)); }); });
}
} }
(void)({ const Value t140702 = P15_65148; ({ const Value t140703[] = {st4_65151, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_65147)))}; invoke(t140702, NM(261), SITE(95594), t140703, uint32_t(3)); }); });
for (Walk t140704(listed({Value((-1.0)), Value(1.0)})); t140704.next();) { Value d_65154 = t140704.now();
{
(void)({ const Value t140705 = P15_65148; ({ const Value t140706[] = {listed({listed({Value((num(d_65154) * (l_65150 - 2.0))), Value((-1.0))}), listed({Value((num(d_65154) * (l_65150 - 2.0))), Value(2.4)}), listed({Value((num(d_65154) * (l_65150 + 22.0))), Value(1.6)}), listed({Value((num(d_65154) * (l_65150 + 30.0))), Value((-1.0))})}), G.STONE2_1953}; invoke(t140705, NM(260), SITE(95595), t140706, uint32_t(2)); }); });
(void)({ const Value t140707 = P15_65148; ({ const Value t140708[] = {Value((num(d_65154) * (l_65150 + 9.0))), Value(1.8), Value(12.0), TX(86), add(Value(2.0), d_65154)}; invoke(t140707, NM(276), SITE(95596), t140708, uint32_t(5)); }); });
(void)({ const Value t140709 = P15_65148; ({ const Value t140710[] = {Value((num(d_65154) * (l_65150 + 18.0))), Value(1.4), Value(9.0), TX(86), Value(4.0)}; invoke(t140709, NM(276), SITE(95597), t140710, uint32_t(5)); }); });
}
}
(void)({ const Value t140711 = P15_65148; ({ const Value t140712[] = {Value((-l_65150)), Value(2.5), Value((2.0 * l_65150)), Value(1.3), wood4_65149}; invoke(t140711, NM(107), SITE(95598), t140712, uint32_t(5)); }); });
(void)({ const Value t140713 = P15_65148; ({ const Value t140714[] = {Value((-l_65150)), Value(3.8), Value((2.0 * l_65150)), Value(1.5), ({ const Value t140715 = K_65142; ({ const Value t140716[] = {({ const Value t140717 = K_65142; ({ const Value t140718[] = {({ const Value t140719 = get(K_65142, NM(186), SITE(95599)); ({ const Value t140720[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t140719, NM(282), SITE(95600), t140720, uint32_t(1)); }); }), G.WARM4_422, Value((0.45 * num(({ const Value t140721 = get(K_65142, NM(186), SITE(95601)); ({ const Value t140722[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t140721, NM(126), SITE(95602), t140722, uint32_t(4)); }); }))))}; invoke(t140717, NM(249), SITE(95603), t140718, uint32_t(3)); }); })}; invoke(t140715, NM(248), SITE(95604), t140716, uint32_t(1)); }); }), Value(false)}; invoke(t140713, NM(107), SITE(95605), t140714, uint32_t(6)); }); });
(void)({ const Value t140723 = P15_65148; ({ const Value t140724[] = {({ const Value t140725 = global(NM(169), SITE(95606)); ({ const Value t140726[] = {made(SHAPE(12), {Value(47.0)}), Value(function(w10350, "", 2, {Value(l_65150)}, 2))}; invoke(t140725, NM(125), SITE(95607), t140726, uint32_t(2)); }); }), wood4_65149, Value(1.0)}; invoke(t140723, NM(261), SITE(95608), t140724, uint32_t(3)); }); });
(void)({ const Value t140727 = P15_65148; ({ const Value t140728[] = {listed({listed({Value(((-l_65150) - 1.0)), Value(5.1)}), listed({Value(((-l_65150) + 0.6)), Value(7.9)}), listed({Value((l_65150 - 0.6)), Value(7.9)}), listed({Value((l_65150 + 1.0)), Value(5.1)})}), ({ const Value t140729 = P15_65148; ({ const Value t140730[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t140729, NM(264), SITE(95609), t140730, uint32_t(1)); }); })}; invoke(t140727, NM(260), SITE(95610), t140728, uint32_t(2)); }); });
if ((less(get(K_65142, NM(347), SITE(95611)), Value(0.3), 0) && less(get(K_65142, NM(291), SITE(95612)), Value(0.5), 0))) {
{ double e_65157 = 0.0;
for (; (e_65157 < 46.0); (e_65157 = (e_65157 + 1.0))) {
(void)({ const Value t140732 = P15_65148; ({ const Value t140733[] = {Value((((-l_65150) + 1.0) + (e_65157 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t140734 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t140734, double(i32(e_65157) & i32(1.0))); }), Value(false)}; invoke(t140732, NM(107), SITE(95613), t140733, uint32_t(6)); }); });
} }
}
(void)({ const Value t140735 = P15_65148; ({ const Value t140736[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t140735, NM(270), SITE(95614), t140736, uint32_t(5)); }); });
(void)({ const Value t140737 = P15_65148; ({ const Value t140738[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t140739 = P15_65148; ({ const Value t140740[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t140739, NM(264), SITE(95615), t140740, uint32_t(1)); }); })}; invoke(t140737, NM(260), SITE(95616), t140738, uint32_t(2)); }); });
(void)({ const Value t140741 = P15_65148; ({ const Value t140742[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_65143, NM(131), SITE(95617))}; invoke(t140741, NM(269), SITE(95618), t140742, uint32_t(9)); }); });
(void)({ const Value t140743 = P15_65148; ({ const Value t140744[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t140743, NM(267), SITE(95619), t140744, uint32_t(3)); }); });
{ double e_65158 = 0.0;
for (; (e_65158 < 5.0); (e_65158 = (e_65158 + 1.0))) {
{
double a2_65159 = ({ double t140747 = ((-70.0) + (e_65158 * 8.0)); (t140747 + (2.0 * std::sin(({ double t140746 = (num(get(K_65142, NM(148), SITE(95620))) * 0.2); (t140746 + e_65158); })))); });
(void)({ const Value t140748 = P15_65148; ({ const Value t140749[] = {listed({listed({Value(a2_65159), Value(0.0)}), listed({Value((a2_65159 + 0.3)), Value(0.5)}), listed({Value((a2_65159 + 1.0)), Value(0.45)}), listed({Value((a2_65159 + 1.1)), Value(1.1)}), listed({Value((a2_65159 + 1.4)), Value(0.9)}), listed({Value((a2_65159 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t140748, NM(260), SITE(95621), t140749, uint32_t(3)); }); });
}
} }
(void)({ const Value t140750[] = {K_65142, P15_65148, Value((-l_65150)), Value(l_65150), Value(3.0)}; call(G.mirror_433, undefined, t140750, uint32_t(5)); });
return undefined;
}
// open4 64087
Value w10578(const Call& c) { Globals& G = *now_; (void)c;     Value e_66313 = c[0]; 
return ({ const Value t143446 = ({ const Value t143444[] = {e_66313}; call(G.warm7_2054, undefined, t143444, uint32_t(1)); }); !truthy(t143446) ? t143446 : ({ const Value t143445[] = {e_66313}; call(G.day3_2056, undefined, t143445, uint32_t(1)); }); });
}
// area 64531
Value w10617(const Call& c) { (void)c;   const Value c2_66421 = c.fn->held_()[0]; const Value X_66422 = c.fn->held_()[1]; const Value Y_66423 = c.fn->held_()[2]; const Value ink_66419 = c.fn->held_()[3]; const Value x_66416 = c.fn->held_()[4]; const Value m3_66418 = c.fn->held_()[5]; const Value dir_66420 = c.fn->held_()[6]; const Value y_66417 = c.fn->held_()[7];  Value l_66426 = c[0]; Value f3_66427 = c[1]; Value t143697 = c[2]; if (t143697.undef()) t143697 = Value(true); Value s2_66428 = t143697; 
(void)({ const Value t143698 = c2_66421; invoke(t143698, NM(174), SITE(97475), nullptr, uint32_t(0)); });
{ double i_66429 = 0.0;
for (; ({ double t143700 = i_66429; less(Value(t143700), lengthOf(l_66426, SITE(97476)), 0); }); (i_66429 = (i_66429 + 1.0))) {
(void)({ const Value t143701 = c2_66421; const Value t143702 = element(t143701, (truthy(i_66429) ? TX(106) : TX(107))); ({ const Value t143703[] = {f10615(element(element(l_66426, i_66429), 0.0), x_66416, m3_66418, dir_66420), Value(f10616(element(element(l_66426, i_66429), 1.0), y_66417, m3_66418))}; call(t143702, t143701, t143703, uint32_t(2)); }); });
} }
(void)({ const Value t143704 = c2_66421; invoke(t143704, NM(179), SITE(97477), nullptr, uint32_t(0)); });
(void)({ const Value t143705 = f3_66427; set(c2_66421, NM(25), t143705, SITE(97478)); t143705; });
(void)({ const Value t143706 = c2_66421; invoke(t143706, NM(176), SITE(97479), nullptr, uint32_t(0)); });
if (truthy(s2_66428)) {
{
(void)({ const Value t143707 = ink_66419; set(c2_66421, NM(173), t143707, SITE(97480)); t143707; });
(void)({ const Value t143708 = c2_66421; invoke(t143708, NM(178), SITE(97481), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// crater 65302
Value w10672(const Call& c) { Globals& G = *now_; (void)c;     Value K_66711 = c[0]; Value i_66712 = c[1]; Value T5_66713 = c[2]; 
const Value t144349 = T5_66713; needObject(t144349); Value r_66714 = get(t144349, NM(152), SITE(97814)); const Value t144350 = K_66711; needObject(t144350); Value c2_66715 = get(t144350, NM(154), SITE(97815)); Value css12_66716 = get(t144350, NM(248), SITE(97816)); Value mixc17_66717 = get(t144350, NM(249), SITE(97817)); Value L3_66718 = get(t144350, NM(186), SITE(97818)); double m3_66719 = (num(get(T5_66713, NM(250), SITE(97819))) * 1.7); Value P15_66720 = ({ const Value t144351[] = {K_66711, get(T5_66713, NM(108), SITE(97820)), add(get(T5_66713, NM(8), SITE(97821)), Value(2.0)), Value(m3_66719), get(T5_66713, NM(48), SITE(97822))}; call(G.pen4_2079, undefined, t144351, uint32_t(5)); }); double w_66721 = 230.0; double h4_66722 = 78.0; Value col_66723 = ({ const Value t144352[] = {({ const Value t144353[] = {({ const Value t144354 = K_66711; ({ const Value t144355[] = {get(i_66712, NM(133), SITE(97823)), ({ const Value t144356 = L3_66718; ({ const Value t144357[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t144356, NM(282), SITE(97824), t144357, uint32_t(1)); }); })}; invoke(t144354, NM(299), SITE(97825), t144355, uint32_t(2)); }); }), get(L3_66718, NM(78), SITE(97826)), Value(0.2)}; call(mixc17_66717, undefined, t144353, uint32_t(3)); })}; call(css12_66716, undefined, t144352, uint32_t(1)); });
(void)({ const Value t144358 = P15_66720; ({ const Value t144359[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t144360[] = {({ const Value t144361[] = {({ const Value t144362 = K_66711; ({ const Value t144363[] = {get(i_66712, NM(133), SITE(97827)), ({ const Value t144364 = L3_66718; ({ const Value t144365[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t144364, NM(282), SITE(97828), t144365, uint32_t(1)); }); })}; invoke(t144362, NM(299), SITE(97829), t144363, uint32_t(2)); }); }), get(L3_66718, NM(78), SITE(97830)), Value(0.2)}; call(mixc17_66717, undefined, t144361, uint32_t(3)); })}; call(css12_66716, undefined, t144360, uint32_t(1)); }), Value(false)}; invoke(t144358, NM(260), SITE(97831), t144359, uint32_t(3)); }); });
(void)({ const Value t144366 = P15_66720; ({ const Value t144367[] = {listed({listed({Value((-w_66721)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_66722 - 6.0))}), listed({Value((-70.0)), Value(h4_66722)}), listed({Value((-30.0)), Value((h4_66722 - 9.0))}), listed({Value(24.0), Value((h4_66722 - 12.0))}), listed({Value(66.0), Value((h4_66722 - 3.0))}), listed({Value(80.0), Value((h4_66722 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_66721), Value(4.0)})}), col_66723}; invoke(t144366, NM(260), SITE(97832), t144367, uint32_t(2)); }); });
(void)({ const Value t144368 = P15_66720; ({ const Value t144369[] = {listed({listed({Value((-70.0)), Value(h4_66722)}), listed({Value((-30.0)), Value((h4_66722 - 9.0))}), listed({Value(24.0), Value((h4_66722 - 12.0))}), listed({Value(66.0), Value((h4_66722 - 3.0))}), listed({Value(30.0), Value((h4_66722 - 20.0))}), listed({Value((-34.0)), Value((h4_66722 - 17.0))})}), ({ const Value t144370[] = {G.BLACK8_2074, Value(0.35)}; call(css12_66716, undefined, t144370, uint32_t(2)); }), Value(false)}; invoke(t144368, NM(260), SITE(97833), t144369, uint32_t(3)); }); });
Value d_66724 = ({ const Value t144371[] = {K_66711}; call(G.sunSide_2105, undefined, t144371, uint32_t(1)); }); Value l_66725 = Value(array());
{ double e_66726 = 0.0;
for (; (e_66726 < 9.0); (e_66726 = (e_66726 + 1.0))) {
{
double a2_66727 = ((-1.0) + (e_66726 / 4.0));
(void)({ const Value t144373 = l_66725; ({ const Value t144374[] = {listed({listed({Value((a2_66727 * 66.0)), Value((h4_66722 - 12.0))}), listed({Value((a2_66727 * (120.0 + (20.0 * num(({ const Value t144375[] = {Value(e_66726)}; call(r_66714, undefined, t144375, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_66727 * (170.0 + (30.0 * num(({ const Value t144376[] = {Value((e_66726 + 9.0))}; call(r_66714, undefined, t144376, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t144373, NM(2), SITE(97834), t144374, uint32_t(1)); }); });
}
} }
(void)({ const Value t144377 = P15_66720; ({ const Value t144378[] = {l_66725, ({ const Value t144379[] = {G.BLACK8_2074, Value(0.22)}; call(css12_66716, undefined, t144379, uint32_t(2)); }), Value(0.8)}; invoke(t144377, NM(261), SITE(97835), t144378, uint32_t(3)); }); });
(void)({ const Value t144380 = P15_66720; ({ const Value t144381[] = {listed({listed({Value((num(d_66724) * (-6.0))), Value((h4_66722 - 13.0))}), listed({Value((num(d_66724) * (-70.0))), Value((h4_66722 - 4.0))}), listed({Value((num(d_66724) * (-84.0))), Value((h4_66722 - 6.0))}), listed({Value((num(d_66724) * (-150.0))), Value(26.0)}), listed({Value((num(d_66724) * (-w_66721))), Value(4.0)}), listed({Value((num(d_66724) * (-40.0))), Value(6.0)}), listed({Value((num(d_66724) * (-30.0))), Value(40.0)})}), ({ const Value t144382[] = {G.BLACK8_2074, Value((0.26 * num(add(Value(0.3), get(L3_66718, NM(277), SITE(97836))))))}; call(css12_66716, undefined, t144382, uint32_t(2)); }), Value(false)}; invoke(t144380, NM(260), SITE(97837), t144381, uint32_t(3)); }); });
return undefined;
}
// function 65498
Value w10681(const Call& c) { Globals& G = *now_; (void)c;   const Value i_66810 = c.fn->held_()[0]; const Value K_66809 = c.fn->held_()[1]; const Value P15_66813 = c.fn->held_()[2]; const Value T5_66811 = c.fn->held_()[3]; const Value L3_66816 = c.fn->held_()[4];   
double f3_66837 = (1.0 + (0.3 * num(({ const Value t144814[] = {Value(3.0), get(i_66810, NM(131), SITE(98078)), Value((num(get(K_66809, NM(148), SITE(98079))) * 6.0))}; call(G.noise_229, undefined, t144814, uint32_t(3)); }))));
(void)({ const Value t144815[] = {K_66809, ({ const Value t144816 = P15_66813; ({ const Value t144817[] = {Value((-7.0))}; invoke(t144816, NM(108), SITE(98080), t144817, uint32_t(1)); }); }), ({ const Value t144818 = P15_66813; ({ const Value t144819[] = {Value(0.6)}; invoke(t144818, NM(256), SITE(98081), t144819, uint32_t(1)); }); }), Value(((6.0 * num(get(T5_66811, NM(250), SITE(98082)))) * f3_66837)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L3_66816, NM(218), SITE(98083)))))}; call(G.glow2_2080, undefined, t144815, uint32_t(6)); });
(void)({ const Value t144820 = P15_66813; ({ const Value t144821[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_66837))}), listed({Value((-7.0)), Value((1.1 * f3_66837))}), listed({Value((-6.8)), Value((0.6 * f3_66837))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t144822 = K_66809; ({ const Value t144823[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t144822, NM(248), SITE(98084), t144823, uint32_t(2)); }); }), Value(false)}; invoke(t144820, NM(260), SITE(98085), t144821, uint32_t(3)); }); });
(void)({ const Value t144824[] = {K_66809, i_66810, Value((-9.0)), Value((num(get(i_66810, NM(133), SITE(98086))) - 1.0)), Value((31.0 + Jmod(num(get(i_66810, NM(131), SITE(98087))), 60.0))), made(SHAPE(1333), {TX(921), TX(2023)})}; call(G.people2_2113, undefined, t144824, uint32_t(6)); });
(void)({ const Value t144825[] = {K_66809, i_66810, Value((-5.0)), Value((num(get(i_66810, NM(133), SITE(98088))) - 1.0)), Value((32.0 + Jmod(num(get(i_66810, NM(131), SITE(98089))), 60.0))), made(SHAPE(1285), {TX(921), TX(2023), Value((-1.0))})}; call(G.people2_2113, undefined, t144825, uint32_t(6)); });
return undefined;
}
// function 65592
Value w10691(const Call& c) { (void)c;   const Value c2_66876 = c.fn->held_()[0]; const Value P15_66879 = c.fn->held_()[1];  Value p_66887 = c[0]; Value e_66888 = c[1]; 
return ({ const Value t145060 = c2_66876; const Value t145061 = element(t145060, (truthy(e_66888) ? TX(106) : TX(107))); ({ const Value t145062[] = {({ const Value t145063 = P15_66879; ({ const Value t145064[] = {element(p_66887, 0.0)}; invoke(t145063, NM(108), SITE(98245), t145064, uint32_t(1)); }); }), ({ const Value t145065 = P15_66879; ({ const Value t145066[] = {element(p_66887, 1.0)}; invoke(t145065, NM(256), SITE(98246), t145066, uint32_t(1)); }); })}; call(t145061, t145060, t145062, uint32_t(2)); }); });
}
// palmtree 66412
Value w10799(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67458 = c[0]; 
double lean5_67459 = ((num(({ const Value t146475[] = {s2_67458, Value(1.0)}; call(G.hash_228, undefined, t146475, uint32_t(2)); })) - 0.5) * 0.06); Value m3_67460 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value(((lean5_67459 * 0.4) - 0.01)), Value(0.5)}), listed({Value((lean5_67459 - 0.009)), Value(0.9)}), listed({Value((lean5_67459 + 0.009)), Value(0.9)}), listed({Value(((lean5_67459 * 0.4) + 0.01)), Value(0.5)}), listed({Value(0.015), Value(0.0)})}), ({ const Value t146476[] = {s2_67458, Value(lean5_67459), Value(0.865), Value(0.024), Value(0.05), Value(8.0), Value(0.9)}; call(G.blob_2147, undefined, t146476, uint32_t(7)); })});
{ double e_67462 = 0.0;
for (; (e_67462 < 13.0); (e_67462 = (e_67462 + 1.0))) {
{
double a2_67463 = ((-2.05) + ((4.1 * e_67462) / 12.0)); double L3_67464 = (0.115 * (0.86 + (0.28 * num(({ const Value t146478[] = {s2_67458, Value(e_67462), Value(4.0)}; call(G.hash_228, undefined, t146478, uint32_t(3)); }))))); double x_67465 = (lean5_67459 + (std::sin(a2_67463) * L3_67464)); double y_67466 = (0.915 + ((std::cos(a2_67463) * L3_67464) * 0.8));
(void)({ const Value t146479 = m3_67460; ({ const Value t146480[] = {listed({listed({Value(lean5_67459), Value(0.925)}), listed({add(({ const Value t146481[] = {Value(lean5_67459), Value(x_67465), Value(0.55)}; call(G.mix3_225, undefined, t146481, uint32_t(3)); }), Value(0.012)), add(({ const Value t146482[] = {Value(0.925), Value(y_67466), Value(0.5)}; call(G.mix3_225, undefined, t146482, uint32_t(3)); }), Value(0.016))}), listed({Value(x_67465), Value(y_67466)}), listed({Value((num(({ const Value t146483[] = {Value(lean5_67459), Value(x_67465), Value(0.55)}; call(G.mix3_225, undefined, t146483, uint32_t(3)); })) - 0.012)), Value((num(({ const Value t146484[] = {Value(0.925), Value(y_67466), Value(0.5)}; call(G.mix3_225, undefined, t146484, uint32_t(3)); })) - 0.012))})})}; invoke(t146479, NM(2), SITE(99179), t146480, uint32_t(1)); }); });
}
} }
Value g_67461 = ({ const Value t146485[] = {m3_67460}; call(G.group5_2149, undefined, t146485, uint32_t(1)); });
(void)({ const Value t146486 = listed({element(m3_67460, 0.0)}); set(g_67461, NM(651), t146486, SITE(99180)); t146486; });
return g_67461;
}
// sail 68162
Value w10892(const Call& c) { Globals& G = *now_; (void)c;     Value K_67734 = c[0]; Value t_67735 = c[1]; Value v_67736 = c[2]; Value half5_67737 = c[3]; Value R4_67738 = c[4]; Value t146899 = c[5]; if (t146899.undef()) t146899 = Value(0.0); Value x_67739 = t146899; 
return (truthy(({ Value t146902; t146902 = ({ const Value t146903 = get(K_67734, NM(146), SITE(99425)); if (t146903.none()) goto L146901; get(t146903, NM(1365), SITE(99426)); }); L146901: t146902; })) ? listed({x_67739, Value(0.0), Value(1.0)}) : ({ const Value t146900[] = {t_67735, v_67736, half5_67737, R4_67738}; call(G.lap_2225, undefined, t146900, uint32_t(4)); }));
}
// function 68196
Value w10903(const Call& c) { (void)c;   const Value K_67772 = c.fn->held_()[0]; const Value z_67774 = c.fn->held_()[1];  Value X_67781 = c[0]; 
return ({ const Value t146937 = get(K_67772, NM(78), SITE(99450)); ({ const Value t146938[] = {X_67781, z_67774}; invoke(t146937, NM(53), SITE(99451), t146938, uint32_t(2)); }); });
}
// boulders 69881
Value w11077(const Call& c) { Globals& G = *now_; (void)c;     Value K_68878 = c[0]; Value q2_68879 = c[1]; Value T5_68880 = c[2]; 
Value P15_68881 = f128(K_68878, T5_68880, undefined); double n3_68882 = (3.0 + double(i32((num(({ const Value t149945 = T5_68880; ({ const Value t149946[] = {Value(1.0)}; invoke(t149945, NM(152), SITE(101301), t149946, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_68883 = ({ Value t149948; t149948 = ({ const Value t149949 = get(K_68878, NM(57), SITE(101302)); if (t149949.none()) goto L149947; get(t149949, NM(3057), SITE(101303)); }); L149947: t149948; }); Value c2_68884 = (truthy(g_68883) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t149950 = K_68878; ({ const Value t149951[] = {({ const Value t149952 = get(K_68878, NM(186), SITE(101304)); ({ const Value t149953[] = {({ const Value t149958 = ({ Value t149955; t149955 = ({ const Value t149957 = ({ Value t149956 = get(K_68878, NM(389), SITE(101305)); element(t149956, get(get(K_68878, NM(145), SITE(101306)), NM(393), SITE(101307))); }); if (t149957.none()) goto L149954; get(t149957, NM(354), SITE(101308)); }); L149954: t149955; }); truthy(t149958) ? t149958 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t149952, NM(282), SITE(101309), t149953, uint32_t(1)); }); }), Value(0.2)}; invoke(t149950, NM(296), SITE(101310), t149951, uint32_t(2)); }); }));
(void)({ const Value t149959 = T5_68880; ({ const Value t149960[] = {get(T5_68880, NM(7), SITE(101311)), get(T5_68880, NM(8), SITE(101312)), Value(3.4)}; invoke(t149959, NM(330), SITE(101313), t149960, uint32_t(3)); }); });
{ double e_68885 = 0.0;
for (; (e_68885 < n3_68882); (e_68885 = (e_68885 + 1.0))) {
(void)({ const Value t149962[] = {P15_68881, ({ double t149965 = (((e_68885 - (n3_68882 / 2.0)) + 0.5) * 2.0); add(Value(t149965), ({ const Value t149963 = T5_68880; ({ const Value t149964[] = {Value((e_68885 + 3.0))}; invoke(t149963, NM(152), SITE(101314), t149964, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_68885, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t149966 = T5_68880; ({ const Value t149967[] = {Value((e_68885 + 9.0))}; invoke(t149966, NM(152), SITE(101315), t149967, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t149968 = T5_68880; ({ const Value t149969[] = {Value((e_68885 + 15.0))}; invoke(t149968, NM(152), SITE(101316), t149969, uint32_t(1)); }); }))))), ({ Value t149970 = get(q2_68879, NM(135), SITE(101317)); add(t149970, Value(e_68885)); }), c2_68884}; call(G.rockOf_2268, undefined, t149962, uint32_t(7)); });
} }
(void)({ const Value t149971[] = {P15_68881, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t149972 = T5_68880; ({ const Value t149973[] = {Value(30.0)}; invoke(t149972, NM(152), SITE(101318), t149973, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_68879, NM(135), SITE(101319)), Value(40.0)), c2_68884}; call(G.rockOf_2268, undefined, t149971, uint32_t(7)); });
return undefined;
}
// ranger 70676
Value w11166(const Call& c) { Globals& G = *now_; (void)c;     Value K_69357 = c[0]; Value q2_69358 = c[1]; Value T5_69359 = c[2]; 
(void)({ const Value t151113[] = {K_69357, q2_69358, Value((-4.6)), TX(2098), Value(4.9), TX(2139)}; call(G.lying2_2262, undefined, t151113, uint32_t(6)); });
(void)({ const Value t151114[] = {K_69357, q2_69358, Value(0.2), made(SHAPE(1744), {Value(1.0), Value(2.0), TX(7945), TX(7946), TX(7947), TX(666)})}; call(G.one4_2257, undefined, t151114, uint32_t(4)); });
{ double e_69360 = 0.0;
for (; (e_69360 < 4.0); (e_69360 = (e_69360 + 1.0))) {
(void)({ const Value t151116[] = {K_69357, q2_69358, Value((2.0 + (e_69360 * 0.9))), made(SHAPE(1717), {Value((-1.0)), Value((((e_69360 == 1.0) || (e_69360 == 3.0)) ? 0.7 : 1.0)), ((e_69360 == 2.0) ? TX(665) : ({ 0.0; undefined; }))}), Value((e_69360 + 1.0))}; call(G.one4_2257, undefined, t151116, uint32_t(5)); });
} }
return undefined;
}
// hot 71817
Value w11261(const Call& c) { (void)c;     Value e_69962 = c[0]; 
return Value((((less(get(e_69962, NM(218), SITE(103029)), Value(0.3), 0) && less(get(e_69962, NM(338), SITE(103030)), Value(22.0), 1)) && less(get(get(e_69962, NM(145), SITE(103031)), NM(129), SITE(103032)), Value(17.0), 1)) && less(get(get(e_69962, NM(145), SITE(103033)), NM(508), SITE(103034)), Value(0.2), 0)));
}
// goats 72668
Value w11351(const Call& c) { (void)c;     Value c2_70311 = c[0]; Value a2_70312 = c[1]; Value b_70313 = c[2]; Value y_70314 = c[3]; 
{ double i_70315 = 0.0;
for (; (i_70315 < 4.0); (i_70315 = (i_70315 + 1.0))) {
{
Value x_70316 = ({ Value t153189 = add(a2_70312, Value(0.25)); add(t153189, Value((({ double t153188 = ((num(b_70313) - num(a2_70312)) - 0.5); (t153188 * i_70315); }) / 3.0))); }); double d_70317 = (truthy(double(i32(i_70315) & i32(1.0))) ? (-1.0) : 1.0); Value h4_70318 = ({ Value t153190 = add(y_70314, Value(0.3)); add(t153190, Value((0.06 * Jmod(i_70315, 3.0)))); });
(void)({ const Value t153191 = c2_70311; ({ const Value t153192[] = {Value((num(x_70316) - (0.2 * d_70317))), y_70314}; invoke(t153191, NM(181), SITE(103152), t153192, uint32_t(2)); }); });
(void)({ const Value t153193 = c2_70311; ({ const Value t153194[] = {Value((num(x_70316) - (0.2 * d_70317))), Value((num(h4_70318) - 0.06))}; invoke(t153193, NM(180), SITE(103153), t153194, uint32_t(2)); }); });
(void)({ const Value t153195 = c2_70311; ({ const Value t153196[] = {add(x_70316, Value((0.1 * d_70317))), h4_70318}; invoke(t153195, NM(180), SITE(103154), t153196, uint32_t(2)); }); });
(void)({ const Value t153197 = c2_70311; ({ const Value t153198[] = {add(x_70316, Value((0.16 * d_70317))), add(h4_70318, Value(0.22))}; invoke(t153197, NM(180), SITE(103155), t153198, uint32_t(2)); }); });
(void)({ const Value t153199 = c2_70311; ({ const Value t153200[] = {add(x_70316, Value((0.1 * d_70317))), add(h4_70318, Value(0.42))}; invoke(t153199, NM(180), SITE(103156), t153200, uint32_t(2)); }); });
(void)({ const Value t153201 = c2_70311; ({ const Value t153202[] = {add(x_70316, Value((0.2 * d_70317))), add(h4_70318, Value(0.26))}; invoke(t153201, NM(180), SITE(103157), t153202, uint32_t(2)); }); });
(void)({ const Value t153203 = c2_70311; ({ const Value t153204[] = {add(x_70316, Value((0.38 * d_70317))), add(h4_70318, Value(0.14))}; invoke(t153203, NM(180), SITE(103158), t153204, uint32_t(2)); }); });
(void)({ const Value t153205 = c2_70311; ({ const Value t153206[] = {add(x_70316, Value((0.36 * d_70317))), add(h4_70318, Value(0.06))}; invoke(t153205, NM(180), SITE(103159), t153206, uint32_t(2)); }); });
(void)({ const Value t153207 = c2_70311; ({ const Value t153208[] = {add(x_70316, Value((0.24 * d_70317))), add(h4_70318, Value(0.06))}; invoke(t153207, NM(180), SITE(103160), t153208, uint32_t(2)); }); });
(void)({ const Value t153209 = c2_70311; ({ const Value t153210[] = {add(x_70316, Value((0.2 * d_70317))), y_70314}; invoke(t153209, NM(180), SITE(103161), t153210, uint32_t(2)); }); });
(void)({ const Value t153211 = c2_70311; invoke(t153211, NM(179), SITE(103162), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// sees 72723
Value w11356(const Call& c) { (void)c;     Value K_70341 = c[0]; Value X_70342 = c[1]; Value z_70343 = c[2]; 
Value x_70344 = ({ const Value t153242 = K_70341; ({ const Value t153243[] = {X_70342, z_70343}; invoke(t153242, NM(311), SITE(103177), t153243, uint32_t(2)); }); });
return Value((less(x_70344, Value((num(get(get(K_70341, NM(107), SITE(103178)), NM(7), SITE(103179))) - 60.0)), 1) && less(x_70344, add(get(K_70341, NM(315), SITE(103180)), Value(60.0)), 0)));
}
// r 72829
Value f11384(double e_70449, Value T5_70441, Box* j_70444) { 
return ({ const Value t153368 = T5_70441; ({ const Value t153369[] = {Value(((80.0 + (num(j_70444->v) * 5.0)) + e_70449))}; invoke(t153368, NM(152), SITE(103255), t153369, uint32_t(1)); }); });
}
// function 73498
Value w11480(const Call& c) { (void)c;   const Value K_70932 = c.fn->held_()[0]; const Value i_70933 = c.fn->held_()[1]; const double n3_70935 = num(c.fn->held_()[2]); const Value T5_70934 = c.fn->held_()[3];   
{ double j_70952 = 0.0;
for (; (j_70952 < 4.0); (j_70952 = (j_70952 + 1.0))) {
{
double u_70953 = ({ double t154771 = (num(get(K_70932, NM(148), SITE(104144))) * 0.06); (t154771 + j_70952); });
(void)({ const Value t154772 = K_70932; ({ const Value t154773[] = {({ Value t154775 = add(({ Value t154774 = get(i_70933, NM(77), SITE(104145)); add(t154774, Value(f11477(1.0, n3_70935, T5_70934))); }), Value(4.0)); add(t154775, Value((5.0 * std::sin((u_70953 + (j_70952 * 2.0)))))); }), Value((num(get(i_70933, NM(133), SITE(104146))) - 1.5)), ({ Obj* t154776 = object(4); copyInto(t154776, ({ const Value t154777 = K_70932; ({ const Value t154778[] = {Value(Jmod(num(({ Value t154779 = get(i_70933, NM(131), SITE(104147)); add(t154779, Value(j_70952)); })), 89.0))}; invoke(t154777, NM(368), SITE(104148), t154778, uint32_t(1)); }); })); t154776->put(NM(158), Value(((j_70952 > 1.0) ? 0.66 : 1.0))); t154776->put(NM(139), Value(((std::cos((u_70953 + (j_70952 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t154776->put(NM(136), ((j_70952 > 1.0) ? Value(({ double t154780 = (num(get(K_70932, NM(148), SITE(104149))) * 5.0); (t154780 + j_70952); })) : ({ 0.0; undefined; }))); Value{t154776}; })}; invoke(t154772, NM(151), SITE(104150), t154773, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 75008
Value w11624(const Call& c) { (void)c;   const Value P15_71614 = c.fn->held_()[0]; const Value S37_71613 = c.fn->held_()[1]; const Value K_71616 = c.fn->held_()[2];   
(void)({ const Value t156938 = P15_71614; ({ const Value t156939[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S37_71613, NM(651), SITE(105599))}; invoke(t156938, NM(107), SITE(105600), t156939, uint32_t(5)); }); });
{ double e_71617 = 0.0;
for (; (e_71617 < 3.0); (e_71617 = (e_71617 + 1.0))) {
(void)({ const Value t156941 = K_71616; ({ const Value t156942[] = {({ Value t156943 = add(get(S37_71613, NM(108), SITE(105601)), Value(0.5)); add(t156943, Value((e_71617 * 0.62))); }), Value((num(get(S37_71613, NM(133), SITE(105602))) - 0.1)), ({ Obj* t156944 = object(5); copyInto(t156944, ({ const Value t156945 = K_71616; ({ const Value t156946[] = {Value(double(i32(num(({ Value t156947 = get(S37_71613, NM(135), SITE(105603)); add(t156947, Value(e_71617)); }))) & i32(1023.0)))}; invoke(t156945, NM(368), SITE(105604), t156946, uint32_t(1)); }); })); t156944->put(NM(138), TX(921)); t156944->put(NM(567), TX(985)); t156944->put(NM(139), Value((truthy(double(i32(e_71617) & i32(1.0))) ? 1.0 : (-1.0)))); t156944->put(NM(57), (truthy(e_71617) ? TX(664) : ({ 0.0; undefined; }))); Value{t156944}; })}; invoke(t156941, NM(151), SITE(105605), t156942, uint32_t(3)); }); });
} }
(void)({ const Value t156948 = S37_71613; ({ const Value t156949[] = {Value((-1.3)), made(SHAPE(1810), {Value((-0.2)), TX(666), Value(1.0)}), Value(5.0)}; invoke(t156948, NM(151), SITE(105606), t156949, uint32_t(3)); }); });
return undefined;
}
// ruins 76604
Value w11754(const Call& c) { Globals& G = *now_; (void)c;     Value K_72263 = c[0]; Value i_72264 = c[1]; Value T5_72265 = c[2]; 
const Value t158443 = T5_72265; needObject(t158443); Value r_72266 = get(t158443, NM(152), SITE(106456)); double dir_72267 = (less(({ const Value t158444[] = {Value(1.0)}; call(r_72266, undefined, t158444, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_72268 = ({ const Value t158445[] = {K_72263, get(T5_72265, NM(108), SITE(106457)), add(get(T5_72265, NM(8), SITE(106458)), Value(1.0)), get(T5_72265, NM(250), SITE(106459)), get(T5_72265, NM(48), SITE(106460)), Value(dir_72267)}; call(G.pen5_2427, undefined, t158445, uint32_t(6)); }); Value st4_72269 = ({ const Value t158446 = T5_72265; ({ const Value t158447[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t158446, NM(255), SITE(106461), t158447, uint32_t(1)); }); }); Value dk_72270 = ({ const Value t158448 = T5_72265; ({ const Value t158449[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t158448, NM(255), SITE(106462), t158449, uint32_t(1)); }); }); Value moss_72271 = ({ const Value t158450 = T5_72265; ({ const Value t158451[] = {listed({Value(95.0), Value(109.0), Value(72.0)})}; invoke(t158450, NM(255), SITE(106463), t158451, uint32_t(1)); }); }); const Value t158452 = K_72263; needObject(t158452); Value c2_72272 = get(t158452, NM(154), SITE(106464));
(void)({ const double t158453 = 0.9; set(c2_72272, NM(177), Value(t158453), SITE(106465)); t158453; });
(void)({ const Value t158454 = P15_72268; ({ const Value t158455[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st4_72269}; invoke(t158454, NM(260), SITE(106466), t158455, uint32_t(2)); }); });
(void)({ const Value t158456 = P15_72268; ({ const Value t158457[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st4_72269}; invoke(t158456, NM(260), SITE(106467), t158457, uint32_t(2)); }); });

(void)f11755((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t158458[] = {Value(5.0)}; call(r_72266, undefined, t158458, uint32_t(1)); })))), 40.0, r_72266, P15_72268, st4_72269, K_72263, T5_72265);
(void)f11755(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t158459[] = {Value(6.0)}; call(r_72266, undefined, t158459, uint32_t(1)); })))), 60.0, r_72266, P15_72268, st4_72269, K_72263, T5_72265);
(void)f11755(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t158460[] = {Value(7.0)}; call(r_72266, undefined, t158460, uint32_t(1)); })))), 80.0, r_72266, P15_72268, st4_72269, K_72263, T5_72265);
(void)({ const Value t158461 = P15_72268; ({ const Value t158462[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_72270}; invoke(t158461, NM(107), SITE(106468), t158462, uint32_t(5)); }); });
(void)({ const Value t158463 = P15_72268; ({ const Value t158464[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st4_72269}; invoke(t158463, NM(260), SITE(106469), t158464, uint32_t(2)); }); });
(void)({ const Value t158465 = c2_72272; invoke(t158465, NM(174), SITE(106470), nullptr, uint32_t(0)); });
for (Walk t158466(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t158466.next();) { const Value t158467 = listOf(t158466.now()); Value a2_72288 = element(t158467, 0.0); Value h4_72289 = element(t158467, 1.0);
{ double e_72290 = 0.0;
for (; (e_72290 < 6.0); (e_72290 = (e_72290 + 1.0))) {
{
Value x_72291 = add(a2_72288, Value(((e_72290 - 2.5) * 0.55)));
(void)({ const Value t158469 = c2_72272; ({ const Value t158470[] = {({ const Value t158471 = P15_72268; ({ const Value t158472[] = {a2_72288}; invoke(t158471, NM(108), SITE(106471), t158472, uint32_t(1)); }); }), ({ const Value t158473 = P15_72268; ({ const Value t158474[] = {add(h4_72289, Value(1.0))}; invoke(t158473, NM(256), SITE(106472), t158474, uint32_t(1)); }); })}; invoke(t158469, NM(181), SITE(106473), t158470, uint32_t(2)); }); });
(void)({ const Value t158475 = c2_72272; ({ const Value t158476[] = {({ const Value t158477 = P15_72268; ({ const Value t158478[] = {add(x_72291, Value(0.3))}; invoke(t158477, NM(108), SITE(106474), t158478, uint32_t(1)); }); }), ({ const Value t158479 = P15_72268; ({ const Value t158480[] = {h4_72289}; invoke(t158479, NM(256), SITE(106475), t158480, uint32_t(1)); }); }), ({ const Value t158481 = P15_72268; ({ const Value t158482[] = {Value((num(x_72291) - 0.4))}; invoke(t158481, NM(108), SITE(106476), t158482, uint32_t(1)); }); }), ({ const Value t158483 = P15_72268; ({ const Value t158484[] = {Value((num(h4_72289) * 0.5))}; invoke(t158483, NM(256), SITE(106477), t158484, uint32_t(1)); }); }), ({ const Value t158485 = P15_72268; ({ const Value t158486[] = {Value(({ double t158487 = (num(x_72291) * 1.0); (t158487 + ((e_72290 - 2.5) * 0.5)); }))}; invoke(t158485, NM(108), SITE(106478), t158486, uint32_t(1)); }); }), ({ const Value t158488 = P15_72268; ({ const Value t158489[] = {Value(0.0)}; invoke(t158488, NM(256), SITE(106479), t158489, uint32_t(1)); }); })}; invoke(t158475, NM(228), SITE(106480), t158476, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t158492 = ({ const Value t158490 = T5_72265; ({ const Value t158491[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t158490, NM(255), SITE(106481), t158491, uint32_t(1)); }); }); set(c2_72272, NM(173), t158492, SITE(106482)); t158492; });
(void)({ const double t158493 = Jmax(1.2, (0.34 * num(get(T5_72265, NM(250), SITE(106483))))); set(c2_72272, NM(177), Value(t158493), SITE(106484)); t158493; });
(void)({ const Value t158494 = c2_72272; invoke(t158494, NM(178), SITE(106485), nullptr, uint32_t(0)); });
(void)({ const double t158495 = 0.9; set(c2_72272, NM(177), Value(t158495), SITE(106486)); t158495; });
for (Walk t158496(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t158496.next();) { const Value t158497 = listOf(t158496.now()); Value a2_72292 = element(t158497, 0.0); Value h4_72293 = element(t158497, 1.0); Value w_72294 = element(t158497, 2.0);
{
(void)({ const Value t158498 = P15_72268; ({ const Value t158499[] = {listed({listed({Value((num(a2_72292) - 1.0)), Value(4.4)}), listed({Value((num(a2_72292) - 0.5)), Value(6.0)}), listed({Value((num(a2_72292) - 2.8)), h4_72293}), listed({Value((num(a2_72292) - 2.0)), h4_72293}), listed({a2_72292, Value(6.8)}), listed({add(a2_72292, Value(1.6)), add(h4_72293, Value(1.4))}), listed({add(a2_72292, Value(2.4)), add(h4_72293, Value(1.2))}), listed({add(a2_72292, Value(0.6)), Value(6.0)}), listed({add(a2_72292, Value(1.0)), Value(4.4)})}), ({ const Value t158500 = T5_72265; ({ const Value t158501[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t158500, NM(255), SITE(106487), t158501, uint32_t(1)); }); }), Value(false)}; invoke(t158498, NM(260), SITE(106488), t158499, uint32_t(3)); }); });
(void)({ const Value t158502 = P15_72268; ({ const Value t158503[] = {({ const Value t158504[] = {({ Value t158505 = get(i_72264, NM(131), SITE(106489)); add(t158505, Value(double(i32(num(a2_72292)) | i32(0.0)))); }), a2_72292, h4_72293, w_72294, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob2_2441, undefined, t158504, uint32_t(7)); }), ({ const Value t158506 = T5_72265; ({ const Value t158507[] = {listed({Value(80.0), Value(97.0), Value(60.0)})}; invoke(t158506, NM(255), SITE(106490), t158507, uint32_t(1)); }); })}; invoke(t158502, NM(260), SITE(106491), t158503, uint32_t(2)); }); });
(void)({ const Value t158508 = P15_72268; ({ const Value t158509[] = {({ const Value t158510[] = {add(get(i_72264, NM(131), SITE(106492)), Value(9.0)), add(a2_72292, Value(1.4)), add(h4_72293, Value(2.2)), Value((num(w_72294) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob2_2441, undefined, t158510, uint32_t(7)); }), ({ const Value t158511 = T5_72265; ({ const Value t158512[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t158511, NM(255), SITE(106493), t158512, uint32_t(1)); }); })}; invoke(t158508, NM(260), SITE(106494), t158509, uint32_t(2)); }); });
}
}
(void)({ const Value t158513 = P15_72268; ({ const Value t158514[] = {({ const Value t158515[] = {get(i_72264, NM(131), SITE(106495)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob2_2441, undefined, t158515, uint32_t(7)); }), moss_72271, Value(false)}; invoke(t158513, NM(260), SITE(106496), t158514, uint32_t(3)); }); });
(void)({ const Value t158516 = P15_72268; ({ const Value t158517[] = {({ const Value t158518[] = {add(get(i_72264, NM(131), SITE(106497)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2441, undefined, t158518, uint32_t(7)); }), moss_72271, Value(false)}; invoke(t158516, NM(260), SITE(106498), t158517, uint32_t(3)); }); });
if (less(({ const Value t158519[] = {Value(8.0)}; call(r_72266, undefined, t158519, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_72295 = 0.0;
for (; (e_72295 < 3.0); (e_72295 = (e_72295 + 1.0))) {
(void)({ const Value t158521 = K_72263; ({ const Value t158522[] = {TX(622), ({ Value t158523 = get(i_72264, NM(77), SITE(106499)); add(t158523, Value((dir_72267 * ((-24.0) + (e_72295 * 1.3))))); }), Value((num(get(i_72264, NM(133), SITE(106500))) - 1.0)), made(SHAPE(1694), {Value((truthy(double(i32(e_72295) & i32(1.0))) ? (-1.0) : 1.0)), TX(8111), ({ Value t158524 = get(K_72263, NM(148), SITE(106501)); add(t158524, Value(e_72295)); })})}; invoke(t158521, NM(973), SITE(106502), t158522, uint32_t(4)); }); });
} }
}
return undefined;
}
// treefern 78052
Value w11856(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t161054[] = {Value(4.0), ({ const Value t161055[] = {G.treefern_2509}; call(G.mid3_2456, undefined, t161055, uint32_t(1)); })}; call(G.set7_2435, undefined, t161054, uint32_t(2)); });
}
// boma 80521
Value w12009(const Call& c) { Globals& G = *now_; (void)c;     Value K_74299 = c[0]; Value i_74300 = c[1]; Value T5_74301 = c[2]; 
const Value t164336 = T5_74301; needObject(t164336); Value r_74302 = get(t164336, NM(152), SITE(110146)); Value P15_74303 = ({ const Value t164337[] = {K_74299, T5_74301}; call(G.P02_2540, undefined, t164337, uint32_t(2)); }); Value mud_74304 = ({ const Value t164338 = T5_74301; ({ const Value t164339[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t164338, NM(255), SITE(110147), t164339, uint32_t(1)); }); });
{ double e_74307 = 0.0;
for (; (e_74307 < 5.0); (e_74307 = (e_74307 + 1.0))) {
{
double a2_74308 = ({ double t164342 = ((-24.0) + (e_74307 * 11.0)); (t164342 + (2.0 * num(({ const Value t164341[] = {Value(e_74307)}; call(r_74302, undefined, t164341, uint32_t(1)); })))); });
(void)({ const Value t164343 = P15_74303; ({ const Value t164344[] = {listed({listed({Value(a2_74308), Value(0.0)}), listed({Value(a2_74308), Value(1.2), Value((a2_74308 + 0.8)), Value(1.5)}), listed({Value((a2_74308 + 3.0)), Value(1.9), Value((a2_74308 + 5.6)), Value(1.5)}), listed({Value((a2_74308 + 6.4)), Value(1.2), Value((a2_74308 + 6.4)), Value(0.0)})}), mud_74304}; invoke(t164343, NM(501), SITE(110148), t164344, uint32_t(2)); }); });
(void)({ const Value t164345 = P15_74303; ({ const Value t164346[] = {listed({listed({Value((a2_74308 + 2.4)), Value(0.0)}), listed({Value((a2_74308 + 2.4)), Value(1.1)}), listed({Value((a2_74308 + 3.2)), Value(1.1)}), listed({Value((a2_74308 + 3.2)), Value(0.0)})}), ({ const Value t164347[] = {K_74299, Value(0.6)}; call(G.shade6_2542, undefined, t164347, uint32_t(2)); })}; invoke(t164345, NM(260), SITE(110149), t164346, uint32_t(2)); }); });
if (less(get(T5_74301, NM(250), SITE(110150)), Value(3.0), 1)) {
(void)({ const Value t164348 = P15_74303; ({ const Value t164349[] = {listed({listed({listed({Value((a2_74308 + 0.4)), Value(0.7)}), listed({Value((a2_74308 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_74308 + 1.0)), Value(1.2)}), listed({Value((a2_74308 + 5.6)), Value(1.2)})})}), ({ const Value t164350[] = {K_74299, Value(0.12)}; call(G.shade6_2542, undefined, t164350, uint32_t(2)); }), Value(0.7)}; invoke(t164348, NM(261), SITE(110151), t164349, uint32_t(3)); }); });
}
}
} }
Value d_74305 = ({ const Value t164351[] = {K_74299, get(i_74300, NM(131), SITE(110152))}; call(G.day10_2333, undefined, t164351, uint32_t(2)); }); Value l_74306 = Value(array());
{ double e_74309 = 0.0;
for (; (e_74309 < 5.0); (e_74309 = (e_74309 + 1.0))) {
(void)({ const Value t164353 = K_74299; ({ const Value t164354[] = {((e_74309 == 3.0) ? TX(739) : TX(1212)), Value(({ double t164355 = (num(get(i_74300, NM(77), SITE(110153))) - 14.0); (t164355 + (e_74309 * 6.4)); })), Value((num(get(i_74300, NM(133), SITE(110154))) - 1.0)), made(SHAPE(1836), {Value((truthy(double(i32(e_74309) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_74309) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t164356 = get(K_74299, NM(148), SITE(110155)); add(t164356, Value(e_74309)); }), TX(7507), Value(double(i32(e_74309) & i32(3.0)))})}; invoke(t164353, NM(973), SITE(110156), t164354, uint32_t(4)); }); });
} }
{ double e_74310 = 0.0;
for (; (e_74310 < 40.0); (e_74310 = (e_74310 + 1.0))) {
{
double a2_74311 = ((-31.0) + (e_74310 * 1.6));
(void)({ const Value t164358 = l_74306; ({ const Value t164359[] = {listed({listed({Value(a2_74311), Value(0.0)}), listed({Value((a2_74311 + (1.3 * (num(({ const Value t164360[] = {get(i_74300, NM(131), SITE(110157)), Value(e_74310)}; call(G.hash_228, undefined, t164360, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t164361[] = {Value(e_74310), get(i_74300, NM(131), SITE(110158))}; call(G.hash_228, undefined, t164361, uint32_t(2)); })))))})}), listed({listed({Value((a2_74311 + 0.6)), Value(0.0)}), listed({Value((a2_74311 - 0.5)), Value(0.9)})})}; invoke(t164358, NM(2), SITE(110159), t164359, uint32_t(2)); }); });
}
} }
(void)({ const Value t164362 = P15_74303; ({ const Value t164363[] = {l_74306, ({ const Value t164364 = T5_74301; ({ const Value t164365[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t164364, NM(255), SITE(110160), t164365, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T5_74301, NM(250), SITE(110161))))))}; invoke(t164362, NM(261), SITE(110162), t164363, uint32_t(3)); }); });
(void)({ const Value t164366[] = {K_74299, d_74305, Value(function(w12010, "", 0, {K_74299, i_74300}, 2))}; call(G.show_2335, undefined, t164366, uint32_t(3)); });
if (less(get(get(K_74299, NM(186), SITE(110163)), NM(218), SITE(110164)), Value(0.01), 1)) {
(void)({ const Value t164367[] = {K_74299, Value((1.0 - num(d_74305))), Value(function(w12011, "", 0, {K_74299, P15_74303}, 2))}; call(G.show_2335, undefined, t164367, uint32_t(3)); });
}
return undefined;
}
// kasbah 80579
Value w12016(const Call& c) { Globals& G = *now_; (void)c;     Value K_74349 = c[0]; Value i_74350 = c[1]; Value T5_74351 = c[2]; 
const Value t164459 = T5_74351; needObject(t164459); Value r_74352 = get(t164459, NM(152), SITE(110210)); Value P15_74353 = ({ const Value t164460[] = {K_74349, T5_74351, ({ const Value t164461[] = {T5_74351}; call(G.flip_2543, undefined, t164461, uint32_t(1)); }), Value(2.0)}; call(G.P02_2540, undefined, t164460, uint32_t(4)); }); Value q2_74354 = ({ Value t164463 = G.MUD_2557; element(t164463, double(i32((num(({ const Value t164462[] = {Value(2.0)}; call(r_74352, undefined, t164462, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_74355 = ({ const Value t164464 = T5_74351; ({ const Value t164465[] = {q2_74354}; invoke(t164464, NM(255), SITE(110211), t164465, uint32_t(1)); }); }); Value dk_74356 = ({ const Value t164466 = T5_74351; ({ const Value t164467[] = {({ const Value t164468 = K_74349; ({ const Value t164469[] = {q2_74354, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t164468, NM(249), SITE(110212), t164469, uint32_t(3)); }); })}; invoke(t164466, NM(255), SITE(110213), t164467, uint32_t(1)); }); });
(void)({ const Value t164470 = P15_74353; ({ const Value t164471[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_74356}; invoke(t164470, NM(107), SITE(110214), t164471, uint32_t(5)); }); });
{ double y_74357 = 0.0;
for (; (y_74357 < 2.0); (y_74357 = (y_74357 + 1.0))) {
{ double e_74358 = 0.0;
for (; (e_74358 < 5.0); (e_74358 = (e_74358 + 1.0))) {
(void)({ const Value t164474 = P15_74353; ({ const Value t164475[] = {listed({listed({Value((((-6.6) + (e_74358 * 3.0)) - 0.4)), Value((2.0 + (y_74357 * 3.0)))}), listed({Value((((-6.6) + (e_74358 * 3.0)) - 0.4)), Value((3.0 + (y_74357 * 3.0)))}), listed({Value((((-6.6) + (e_74358 * 3.0)) - 0.4)), Value((3.6 + (y_74357 * 3.0))), Value(((-6.6) + (e_74358 * 3.0))), Value((3.7 + (y_74357 * 3.0)))}), listed({Value((((-6.6) + (e_74358 * 3.0)) + 0.4)), Value((3.6 + (y_74357 * 3.0))), Value((((-6.6) + (e_74358 * 3.0)) + 0.4)), Value((3.0 + (y_74357 * 3.0)))}), listed({Value((((-6.6) + (e_74358 * 3.0)) + 0.4)), Value((2.0 + (y_74357 * 3.0)))})}), ({ const Value t164476[] = {K_74349, ({ const Value t164477[] = {Value(({ double t164478 = (10.0 + e_74358); (t164478 + (y_74357 * 5.0)); }))}; call(r_74352, undefined, t164477, uint32_t(1)); }), G.OIL_2539}; call(G.pane3_2426, undefined, t164476, uint32_t(3)); })}; invoke(t164474, NM(501), SITE(110215), t164475, uint32_t(2)); }); });
} }
} }
for (Walk t164479(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t164479.next();) { const Value t164480 = listOf(t164479.now()); Value a2_74359 = element(t164480, 0.0); Value h4_74360 = element(t164480, 1.0);
{
(void)({ const Value t164481 = P15_74353; ({ const Value t164482[] = {listed({listed({Value((num(a2_74359) - 2.6)), Value(0.0)}), listed({Value((num(a2_74359) - 1.9)), h4_74360}), listed({add(a2_74359, Value(1.9)), h4_74360}), listed({add(a2_74359, Value(2.6)), Value(0.0)})}), col_74355}; invoke(t164481, NM(260), SITE(110216), t164482, uint32_t(2)); }); });
for (Walk t164483(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t164483.next();) { Value d_74361 = t164483.now();
(void)({ const Value t164484 = P15_74353; ({ const Value t164485[] = {listed({listed({add(a2_74359, d_74361), h4_74360}), listed({add(add(a2_74359, d_74361), Value(0.1)), add(h4_74360, Value(0.9))}), listed({add(add(a2_74359, d_74361), Value(0.55)), add(h4_74360, Value(1.3))}), listed({add(add(a2_74359, d_74361), Value(1.0)), add(h4_74360, Value(0.9))}), listed({add(add(a2_74359, d_74361), Value(1.1)), h4_74360})}), col_74355}; invoke(t164484, NM(260), SITE(110217), t164485, uint32_t(2)); }); });
}
if (less(get(T5_74351, NM(250), SITE(110218)), Value(2.4), 1)) {
{
(void)({ const Value t164486 = P15_74353; ({ const Value t164487[] = {listed({listed({listed({Value((num(a2_74359) - 1.8)), Value((num(h4_74360) - 0.7))}), listed({add(a2_74359, Value(1.8)), Value((num(h4_74360) - 0.7))})}), listed({listed({Value((num(a2_74359) - 1.9)), Value((num(h4_74360) - 3.0))}), listed({add(a2_74359, Value(1.9)), Value((num(h4_74360) - 3.0))})})}), ({ const Value t164488[] = {K_74349, Value(0.26)}; call(G.shade6_2542, undefined, t164488, uint32_t(2)); }), Value(0.9)}; invoke(t164486, NM(261), SITE(110219), t164487, uint32_t(3)); }); });
{ double e_74362 = 0.0;
for (; (e_74362 < 3.0); (e_74362 = (e_74362 + 1.0))) {
(void)({ const Value t164490 = P15_74353; ({ const Value t164491[] = {listed({listed({Value(({ double t164492 = (num(a2_74359) - 1.4); (t164492 + (e_74362 * 1.1)); })), Value((num(h4_74360) - 2.6))}), listed({Value(({ double t164493 = (num(a2_74359) - 0.9); (t164493 + (e_74362 * 1.1)); })), Value((num(h4_74360) - 1.1))}), listed({Value(({ double t164494 = (num(a2_74359) - 0.4); (t164494 + (e_74362 * 1.1)); })), Value((num(h4_74360) - 2.6))})}), ({ const Value t164495[] = {K_74349, Value(0.24)}; call(G.shade6_2542, undefined, t164495, uint32_t(2)); }), Value(false)}; invoke(t164490, NM(260), SITE(110220), t164491, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t164496 = P15_74353; ({ const Value t164497[] = {Value((num(a2_74359) - 0.3)), Value((num(h4_74360) * 0.55)), Value(0.6), Value(0.9), ({ const Value t164498[] = {K_74349, ({ const Value t164499[] = {add(a2_74359, Value(40.0))}; call(r_74352, undefined, t164499, uint32_t(1)); }), G.OIL_2539}; call(G.pane3_2426, undefined, t164498, uint32_t(3)); })}; invoke(t164496, NM(107), SITE(110221), t164497, uint32_t(5)); }); });
}
}
(void)({ const Value t164500 = P15_74353; ({ const Value t164501[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t164502 = T5_74351; ({ const Value t164503[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t164502, NM(255), SITE(110222), t164503, uint32_t(1)); }); })}; invoke(t164500, NM(501), SITE(110223), t164501, uint32_t(2)); }); });
for (Walk t164504(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t164504.next();) { Value a2_74363 = t164504.now();
(void)({ Value t164507 = ({ Value t164505 = get(i_74350, NM(77), SITE(110224)); add(t164505, Value((num(get(P15_74353, NM(139), SITE(110225))) * num(a2_74363)))); }); Value t164508 = add(get(i_74350, NM(133), SITE(110226)), Value(1.0)); double t164509 = (8.0 + (4.0 * num(({ const Value t164506[] = {add(a2_74363, Value(50.0))}; call(r_74352, undefined, t164506, uint32_t(1)); })))); double t164510 = double(i32(num(a2_74363)) & i32(7.0)); f2711(K_74349, TX(8182), t164507, t164508, Value(t164509), Value(t164510), get(T5_74351, NM(255), SITE(110227)), undefined, undefined); });
}
return undefined;
}
// coralruins 80804
Value w12036(const Call& c) { Globals& G = *now_; (void)c;     Value K_74507 = c[0]; Value i_74508 = c[1]; Value T5_74509 = c[2]; 
const Value t165028 = T5_74509; needObject(t165028); Value r_74510 = get(t165028, NM(152), SITE(110544)); Value P15_74511 = ({ const Value t165029[] = {K_74507, T5_74509, ({ const Value t165030[] = {T5_74509}; call(G.flip_2543, undefined, t165030, uint32_t(1)); }), Value(2.0)}; call(G.P02_2540, undefined, t165029, uint32_t(4)); }); Value st4_74512 = ({ const Value t165031 = T5_74509; ({ const Value t165032[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t165031, NM(255), SITE(110545), t165032, uint32_t(1)); }); }); Value dk_74513 = ({ const Value t165033 = K_74507; ({ const Value t165034[] = {({ const Value t165035 = K_74507; ({ const Value t165036[] = {G.BLACK13_2537, get(get(K_74507, NM(186), SITE(110546)), NM(78), SITE(110547)), Value(0.5)}; invoke(t165035, NM(249), SITE(110548), t165036, uint32_t(3)); }); }), Value(0.8)}; invoke(t165033, NM(248), SITE(110549), t165034, uint32_t(2)); }); });
(void)({ const Value t165037 = P15_74511; ({ const Value t165038[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st4_74512}; invoke(t165037, NM(260), SITE(110550), t165038, uint32_t(2)); }); });
for (Walk t165039(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t165039.next();) { const Value t165040 = listOf(t165039.now()); Value a2_74514 = element(t165040, 0.0); Value w_74515 = element(t165040, 1.0); Value h4_74516 = element(t165040, 2.0);
(void)({ const Value t165041 = P15_74511; ({ const Value t165042[] = {listed({listed({Value((num(a2_74514) - num(w_74515))), Value(0.0)}), listed({Value((num(a2_74514) - num(w_74515))), Value((num(h4_74516) - num(w_74515)))}), listed({Value((num(a2_74514) - (num(w_74515) * 0.7))), Value((num(h4_74516) - (num(w_74515) * 0.3)))}), listed({a2_74514, h4_74516}), listed({add(a2_74514, Value((num(w_74515) * 0.7))), Value((num(h4_74516) - (num(w_74515) * 0.3)))}), listed({add(a2_74514, w_74515), Value((num(h4_74516) - num(w_74515)))}), listed({add(a2_74514, w_74515), Value(0.0)})}), dk_74513}; invoke(t165041, NM(260), SITE(110551), t165042, uint32_t(2)); }); });
}
(void)({ const Value t165043 = P15_74511; ({ const Value t165044[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st4_74512}; invoke(t165043, NM(107), SITE(110552), t165044, uint32_t(5)); }); });
{ double e_74517 = 0.0;
for (; (e_74517 < 3.0); (e_74517 = (e_74517 + 1.0))) {
(void)({ const Value t165046 = P15_74511; ({ const Value t165047[] = {Value(20.7), Value((5.0 + (e_74517 * 0.8))), Value(0.2), ({ const Value t165048 = T5_74509; ({ const Value t165049[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t165048, NM(255), SITE(110553), t165049, uint32_t(1)); }); })}; invoke(t165046, NM(246), SITE(110554), t165047, uint32_t(4)); }); });
} }
(void)({ const Value t165050 = P15_74511; ({ const Value t165051[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st4_74512}; invoke(t165050, NM(260), SITE(110555), t165051, uint32_t(2)); }); });
for (Walk t165052(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t165052.next();) { const Value t165053 = listOf(t165052.now()); Value a2_74518 = element(t165053, 0.0); Value b_74519 = element(t165053, 1.0); Value w_74520 = element(t165053, 2.0);
(void)({ const Value t165054 = P15_74511; ({ const Value t165055[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_74518, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_74518, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_74518, b_74519})})}), ({ const Value t165056 = T5_74509; ({ const Value t165057[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t165056, NM(255), SITE(110556), t165057, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_74520) * num(get(P15_74511, NM(250), SITE(110557))))))}; invoke(t165054, NM(261), SITE(110558), t165055, uint32_t(3)); }); });
}
(void)({ double t165061 = ({ Value t165058 = get(i_74508, NM(77), SITE(110559)); (num(t165058) - (num(get(P15_74511, NM(139), SITE(110560))) * 11.0)); }); Value t165062 = add(get(i_74508, NM(133), SITE(110561)), Value(0.4)); double t165063 = double(i32(num(get(i_74508, NM(131), SITE(110562)))) & i32(7.0)); Value t165064 = get(T5_74509, NM(255), SITE(110563)); Value t165065 = ({ 0.0; undefined; }); f2711(K_74507, TX(8064), Value(t165061), t165062, Value(12.0), Value(t165063), t165064, t165065, ({ const Value t165059 = P15_74511; ({ const Value t165060[] = {Value(3.4)}; invoke(t165059, NM(256), SITE(110564), t165060, uint32_t(1)); }); })); });
{ double e_74521 = 0.0;
for (; (e_74521 < 6.0); (e_74521 = (e_74521 + 1.0))) {
(void)({ const Value t165067 = P15_74511; ({ const Value t165068[] = {({ const Value t165069[] = {({ Value t165070 = get(i_74508, NM(131), SITE(110565)); add(t165070, Value(e_74521)); }), Value(((-18.0) + (e_74521 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_2441, undefined, t165069, uint32_t(7)); }), ({ const Value t165071 = T5_74509; ({ const Value t165072[] = {listed({Value(100.0), Value(116.0), Value(73.0)})}; invoke(t165071, NM(255), SITE(110566), t165072, uint32_t(1)); }); }), Value(false)}; invoke(t165067, NM(260), SITE(110567), t165068, uint32_t(3)); }); });
} }
(void)({ r_74510; undefined; });
return undefined;
}
// clovemats 81153
Value w12076(const Call& c) { Globals& G = *now_; (void)c;     Value K_74763 = c[0]; Value q2_74764 = c[1]; Value T5_74765 = c[2]; 
Value P15_74766 = ({ const Value t165782[] = {K_74763, get(T5_74765, NM(7), SITE(111032)), get(T5_74765, NM(8), SITE(111033)), get(T5_74765, NM(250), SITE(111034)), get(T5_74765, NM(254), SITE(111035))}; call(G.pen5_2427, undefined, t165782, uint32_t(5)); }); Value f3_74767 = get(T5_74765, NM(176), SITE(111036));
{ double e_74768 = 0.0;
for (; (e_74768 < 4.0); (e_74768 = (e_74768 + 1.0))) {
{
double a2_74769 = ((-5.0) + (e_74768 * 2.7));
(void)({ const Value t165784 = P15_74766; ({ const Value t165785[] = {listed({listed({Value(a2_74769), Value(0.0)}), listed({Value((a2_74769 + 0.5)), Value(0.34)}), listed({Value((a2_74769 + 2.7)), Value(0.34)}), listed({Value((a2_74769 + 2.3)), Value(0.0)})}), ({ const Value t165786[] = {listed({Value(206.0), Value(184.0), Value(134.0)})}; call(f3_74767, undefined, t165786, uint32_t(1)); })}; invoke(t165784, NM(260), SITE(111037), t165785, uint32_t(2)); }); });
(void)({ const Value t165787 = P15_74766; ({ const Value t165788[] = {listed({listed({Value((a2_74769 + 0.3)), Value(0.06)}), listed({Value((a2_74769 + 0.62)), Value(0.28)}), listed({Value((a2_74769 + 2.4)), Value(0.28)}), listed({Value((a2_74769 + 2.1)), Value(0.06)})}), ({ const Value t165789[] = {({ Value t165791 = listed({listed({Value(122.0), Value(58.0), Value(44.0)}), listed({Value(176.0), Value(88.0), Value(54.0)}), listed({Value(92.0), Value(62.0), Value(48.0)}), listed({Value(196.0), Value(128.0), Value(62.0)})}); element(t165791, Jmod(double(i32(num(({ double t165790 = e_74768; add(Value(t165790), get(q2_74764, NM(135), SITE(111038))); }))) & i32(255.0)), 4.0)); })}; call(f3_74767, undefined, t165789, uint32_t(1)); }), Value(false)}; invoke(t165787, NM(260), SITE(111039), t165788, uint32_t(3)); }); });
}
} }
(void)({ const Value t165792 = K_74763; ({ const Value t165793[] = {Value((num(get(q2_74764, NM(77), SITE(111040))) - 2.4)), Value((num(get(q2_74764, NM(133), SITE(111041))) - 0.3)), ({ Obj* t165794 = object(3); copyInto(t165794, ({ const Value t165795 = K_74763; ({ const Value t165796[] = {get(q2_74764, NM(135), SITE(111042))}; invoke(t165795, NM(368), SITE(111043), t165796, uint32_t(1)); }); })); t165794->put(NM(138), TX(666)); t165794->put(NM(139), Value(1.0)); Value{t165794}; })}; invoke(t165792, NM(151), SITE(111044), t165793, uint32_t(3)); }); });
{ double e_74770 = 0.0;
for (; (e_74770 < 7.0); (e_74770 = (e_74770 + 1.0))) {
(void)({ const Value t165798 = P15_74766; ({ const Value t165799[] = {Value((6.6 + (Jmod(e_74770, 4.0) * 0.34))), Value((0.17 + (double(i32(e_74770) >> (u32(2.0) & 31)) * 0.3))), Value(0.18), ({ const Value t165800[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_74767, undefined, t165800, uint32_t(1)); })}; invoke(t165798, NM(246), SITE(111045), t165799, uint32_t(4)); }); });
} }
(void)({ const Value t165801 = K_74763; ({ const Value t165802[] = {add(get(q2_74764, NM(77), SITE(111046)), Value(8.6)), get(q2_74764, NM(133), SITE(111047)), ({ Obj* t165803 = object(4); copyInto(t165803, ({ const Value t165804 = K_74763; ({ const Value t165805[] = {add(get(q2_74764, NM(135), SITE(111048)), Value(1.0))}; invoke(t165804, NM(368), SITE(111049), t165805, uint32_t(1)); }); })); t165803->put(NM(138), TX(921)); t165803->put(NM(567), TX(985)); t165803->put(NM(139), Value((-1.0))); Value{t165803}; })}; invoke(t165801, NM(151), SITE(111050), t165802, uint32_t(3)); }); });
return undefined;
}
// buyers2 82564
Value w12155(const Call& c) { (void)c;     Value S37_75011 = c[0]; Value l_75012 = c[1]; 
return ({ const Value t166139 = S37_75011; ({ const Value t166140[] = {Value(function(w12156, "", 0, {l_75012, S37_75011}, 2))}; invoke(t166139, NM(1064), SITE(111205), t166140, uint32_t(1)); }); });
}
// function 82596
Value w12161(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_75028 = c.fn->held_()[0];   
(void)({ const Value t166206 = S37_75028; ({ const Value t166207[] = {Value((-2.5)), made(SHAPE(1809), {Value(0.1), TX(666), Value(1.0), Value(1.0)})}; invoke(t166206, NM(151), SITE(111245), t166207, uint32_t(2)); }); });
(void)({ const Value t166208[] = {S37_75028, Value(0.9), Value(0.0)}; call(G.table7_2610, undefined, t166208, uint32_t(3)); });
(void)({ const Value t166209[] = {S37_75028, Value(2.6), Value(1.0)}; call(G.table7_2610, undefined, t166209, uint32_t(3)); });
return undefined;
}
// fruit 82604
Value w12162(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75032 = c[0]; 
const Value t166210 = S37_75032; needObject(t166210); Value P15_75033 = get(t166210, NM(663), SITE(111246)); Value mat5_75034 = get(t166210, NM(255), SITE(111247)); Value r_75035 = get(t166210, NM(152), SITE(111248));
if (less(({ const Value t166211[] = {Value(1.0)}; call(r_75035, undefined, t166211, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t166212[] = {S37_75032, Value(0.0), ({ const Value t166213 = S37_75032; ({ const Value t166214[] = {G.CLOTHS_2391, Value(2.0)}; invoke(t166213, NM(946), SITE(111249), t166214, uint32_t(2)); }); }), made(SHAPE(1808), {(less(({ const Value t166215[] = {Value(3.0)}; call(r_75035, undefined, t166215, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE12_2388 : ({ 0.0; undefined; }))})}; call(G.sunshade_6604, undefined, t166212, uint32_t(4)); });
} else {
(void)({ const Value t166216[] = {S37_75032, Value(0.0), Value(3.8), Value(2.1), ({ const Value t166217 = S37_75032; ({ const Value t166218[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t166217, NM(946), SITE(111250), t166218, uint32_t(2)); }); })}; call(G.tarp_6603, undefined, t166216, uint32_t(5)); });
}
(void)({ const Value t166219[] = {S37_75032, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_2396, undefined, t166219, uint32_t(4)); });
(void)({ const Value t166220 = S37_75032; ({ const Value t166221[] = {Value(function(w12163, "", 0, {S37_75032, r_75035}, 2))}; invoke(t166220, NM(1064), SITE(111251), t166221, uint32_t(1)); }); });
(void)({ const Value t166222[] = {S37_75032, Value(0.4)}; call(G.seller2_2608, undefined, t166222, uint32_t(2)); });
(void)({ const Value t166223[] = {S37_75032, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_2609, undefined, t166223, uint32_t(2)); });
(void)({ const Value t166224 = S37_75032; ({ const Value t166225[] = {Value(0.0), Value(1.95)}; invoke(t166224, NM(1572), SITE(111252), t166225, uint32_t(2)); }); });
return undefined;
}
// function 86151
Value w12462(const Call& c) { (void)c;   const Value g_76665 = c.fn->held_()[0];   
return call(g_76665, undefined, nullptr, uint32_t(0));
}
// function 87149
Value w12521(const Call& c) { Globals& G = *now_; (void)c;     Value __77003 = c[0]; Value e_77004 = c[1]; 
double a2_77005 = ({ double t171672 = (num(e_77004) / 10.0); (t171672 * G.TAU44_2726); });
return listed({listed({Value(((-14.0) + (std::cos(a2_77005) * 1.3))), Value((2.0 + (std::sin(a2_77005) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_77005) * 1.65))), Value((2.0 + (std::sin(a2_77005) * 1.65)))})});
}
// f3 87222
Value f12529(Value q2_77050, bool s2_77051, Value mat5_77046) { 
return listed({({ const Value t171838[] = {q2_77050}; call(mat5_77046, undefined, t171838, uint32_t(1)); }), Value(s2_77051)});
}
// oakcamp 87608
Value w12558(const Call& c) { Globals& G = *now_; (void)c;     Value K_77305 = c[0]; Value i_77306 = c[1]; Value T5_77307 = c[2]; 
Value P15_77308 = ({ const Value t172664[] = {K_77305, T5_77307}; call(G.P04_2735, undefined, t172664, uint32_t(2)); }); const Value t172665 = T5_77307; needObject(t172665); Value mat5_77309 = get(t172665, NM(255), SITE(115020)); Value r_77310 = get(t172665, NM(152), SITE(115021));
for (Walk t172666(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t172666.next();) { const Value t172667 = listOf(t172666.now()); Value x_77312 = element(t172667, 0.0); Value h4_77313 = element(t172667, 1.0);
(void)({ double t172669 = double(i32(num(add(get(i_77306, NM(131), SITE(115022)), x_77312))) & i32(1023.0)); f3015(K_77305, P15_77308, x_77312, h4_77313, Value(t172669), ({ const Value t172668[] = {G.OAK_2732}; call(mat5_77309, undefined, t172668, uint32_t(1)); }), TX(2092)); });
}
(void)({ const Value t172670 = P15_77308; ({ const Value t172671[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t172672[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_77309, undefined, t172672, uint32_t(1)); })}; invoke(t172670, NM(501), SITE(115023), t172671, uint32_t(2)); }); });
for (Walk t172673(listed({Value((-15.6)), Value((-11.0))})); t172673.next();) { Value x_77314 = t172673.now();
(void)({ const Value t172674 = P15_77308; ({ const Value t172675[] = {x_77314, Value(1.6), Value(2.0), Value(0.9), ({ const Value t172676[] = {K_77305, ({ const Value t172677[] = {add(x_77314, Value(20.0))}; call(r_77310, undefined, t172677, uint32_t(1)); })}; call(G.pane3_2426, undefined, t172676, uint32_t(2)); })}; invoke(t172674, NM(107), SITE(115024), t172675, uint32_t(5)); }); });
}
(void)({ const Value t172678 = P15_77308; ({ const Value t172679[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t172680[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_77309, undefined, t172680, uint32_t(1)); })}; invoke(t172678, NM(107), SITE(115025), t172679, uint32_t(5)); }); });
(void)({ const Value t172681 = P15_77308; ({ const Value t172682[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t172683[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_77309, undefined, t172683, uint32_t(1)); })}; invoke(t172681, NM(246), SITE(115026), t172682, uint32_t(4)); }); });
(void)({ const Value t172684 = P15_77308; ({ const Value t172685[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t172686[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_77309, undefined, t172686, uint32_t(1)); })}; invoke(t172684, NM(260), SITE(115027), t172685, uint32_t(2)); }); });
for (Walk t172687(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t172687.next();) { const Value t172688 = listOf(t172687.now()); Value x_77315 = element(t172688, 0.0); Value q2_77316 = element(t172688, 1.0);
{
(void)({ const Value t172689 = P15_77308; ({ const Value t172690[] = {listed({listed({Value((num(x_77315) - 2.2)), Value(0.0)}), listed({Value((num(x_77315) - 1.6)), Value(1.8), x_77315, Value(2.0)}), listed({add(x_77315, Value(1.6)), Value(1.8), add(x_77315, Value(2.2)), Value(0.0)})}), ({ const Value t172691[] = {q2_77316}; call(mat5_77309, undefined, t172691, uint32_t(1)); })}; invoke(t172689, NM(501), SITE(115028), t172690, uint32_t(2)); }); });
(void)({ const Value t172692 = P15_77308; ({ const Value t172693[] = {listed({listed({Value((num(x_77315) - 0.6)), Value(0.0)}), listed({x_77315, Value(1.5)}), listed({add(x_77315, Value(0.6)), Value(0.0)})}), ({ const Value t172694[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_77309, undefined, t172694, uint32_t(1)); })}; invoke(t172692, NM(260), SITE(115029), t172693, uint32_t(2)); }); });
if ((less(get(get(K_77305, NM(186), SITE(115030)), NM(218), SITE(115031)), Value(0.02), 1) && less(({ const Value t172695[] = {x_77315}; call(r_77310, undefined, t172695, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t172696[] = {K_77305, ({ const Value t172697 = P15_77308; ({ const Value t172698[] = {x_77315}; invoke(t172697, NM(108), SITE(115032), t172698, uint32_t(1)); }); }), ({ const Value t172699 = P15_77308; ({ const Value t172700[] = {Value(0.9)}; invoke(t172699, NM(256), SITE(115033), t172700, uint32_t(1)); }); }), Value((2.6 * num(get(P15_77308, NM(250), SITE(115034))))), G.WARM18_2728, Value((0.4 * num(get(get(K_77305, NM(186), SITE(115035)), NM(218), SITE(115036)))))}; call(G.glow3_2428, undefined, t172696, uint32_t(6)); });
}
}
}
(void)({ const Value t172701 = P15_77308; ({ const Value t172702[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t172703[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_77309, undefined, t172703, uint32_t(1)); })}; invoke(t172701, NM(260), SITE(115037), t172702, uint32_t(2)); }); });
Value n3_77311 = get(get(K_77305, NM(186), SITE(115038)), NM(218), SITE(115039));
if (less(n3_77311, Value(0.1), 1)) {
{
{ double e_77317 = 0.0;
for (; (e_77317 < 5.0); (e_77317 = (e_77317 + 1.0))) {
{
double h4_77318 = (1.0 + (0.5 * std::sin(({ double t172705 = (num(get(K_77305, NM(148), SITE(115040))) * 9.0); (t172705 + (e_77317 * 2.0)); }))));
(void)({ const Value t172706 = P15_77308; ({ const Value t172707[] = {listed({listed({Value(((-1.4) + (e_77317 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_77317 * 0.4))), Value(h4_77318)}), listed({Value(((-0.9) + (e_77317 * 0.4))), Value(0.0)})}), ({ const Value t172708 = K_77305; ({ const Value t172709[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_77317))), Value(80.0)}), Value(0.9)}; invoke(t172708, NM(248), SITE(115041), t172709, uint32_t(2)); }); }), Value(false)}; invoke(t172706, NM(260), SITE(115042), t172707, uint32_t(3)); }); });
}
} }
(void)({ const Value t172710[] = {K_77305, ({ const Value t172711 = P15_77308; ({ const Value t172712[] = {Value((-0.4))}; invoke(t172711, NM(108), SITE(115043), t172712, uint32_t(1)); }); }), ({ const Value t172713 = P15_77308; ({ const Value t172714[] = {Value(0.7)}; invoke(t172713, NM(256), SITE(115044), t172714, uint32_t(1)); }); }), Value((7.0 * num(get(P15_77308, NM(250), SITE(115045))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_77311)))}; call(G.glow3_2428, undefined, t172710, uint32_t(6)); });
}
}
{ double e_77319 = 0.0;
for (; (e_77319 < 4.0); (e_77319 = (e_77319 + 1.0))) {
(void)({ const Value t172716 = K_77305; ({ const Value t172717[] = {Value(({ double t172719 = ({ double t172718 = (num(get(i_77306, NM(77), SITE(115046))) - 4.0); (t172718 + (e_77319 * 2.4)); }); (t172719 + ((e_77319 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_77306, NM(133), SITE(115047))) - 1.0)), ({ Obj* t172720 = object(5); copyInto(t172720, ({ const Value t172721 = K_77305; ({ const Value t172722[] = {({ Value t172723 = get(i_77306, NM(131), SITE(115048)); add(t172723, Value(e_77319)); })}; invoke(t172721, NM(368), SITE(115049), t172722, uint32_t(1)); }); })); t172720->put(NM(138), TX(921)); t172720->put(NM(567), TX(2023)); t172720->put(NM(139), Value(((e_77319 > 1.0) ? (-1.0) : 1.0))); t172720->put(NM(57), ((e_77319 == 1.0) ? TX(664) : ({ 0.0; undefined; }))); Value{t172720}; })}; invoke(t172716, NM(151), SITE(115050), t172717, uint32_t(3)); }); });
} }
return undefined;
}
// r 88713
Value f12680(double n3_78029, Value i_78013, Box* e_78020) { Globals& G = *now_; 
return ({ const Value t174875[] = {get(i_78013, NM(131), SITE(116232)), e_78020->v, Value(n3_78029)}; call(G.hash_228, undefined, t174875, uint32_t(3)); });
}
// fair3 88815
Value w12690(const Call& c) { Globals& G = *now_; (void)c;     Value e_78055 = c[0]; 
return ({ const Value t174958 = ({ const Value t174957 = ({ const Value t174956[] = {e_78055}; call(G.day15_2810, undefined, t174956, uint32_t(1)); }); !truthy(t174957) ? t174957 : Value(less(get(get(e_78055, NM(145), SITE(116281)), NM(128), SITE(116282)), Value(0.15), 0)); }); !truthy(t174958) ? t174958 : Value(less(get(get(e_78055, NM(145), SITE(116283)), NM(201), SITE(116284)), Value(0.85), 0)); });
}
// r 90618
Value f12846(double i_78631, Value sd_78627) { Globals& G = *now_; 
return ({ const Value t175881[] = {sd_78627, Value(50.0), Value(i_78631)}; call(G.hash_228, undefined, t175881, uint32_t(3)); });
}
// chess 91137
Value w12913(const Call& c) { (void)c;     Value E2_78957 = c[0]; 
(void)({ const Value t176632 = E2_78957; ({ const Value t176633[] = {TX(8601), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t176632, NM(466), SITE(117190), t176633, uint32_t(5)); }); });
if (less(get(E2_78957, NM(950), SITE(117191)), Value(0.2), 1)) {
{
(void)({ const Value t176634 = E2_78957; ({ const Value t176635[] = {Value(1.0), Value((-0.95)), made(SHAPE(1890), {TX(921), Value(1.0), TX(8602), Value(0.0), Value(0.0)})}; invoke(t176634, NM(936), SITE(117192), t176635, uint32_t(3)); }); });
(void)({ const Value t176636 = E2_78957; ({ const Value t176637[] = {Value(2.0), Value(0.95), made(SHAPE(1891), {(truthy(double(i32(num(get(E2_78957, NM(135), SITE(117193)))) & i32(1.0))) ? TX(1066) : TX(921)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t176636, NM(936), SITE(117194), t176637, uint32_t(3)); }); });
if (less(({ const Value t176638 = E2_78957; ({ const Value t176639[] = {Value(3.0)}; invoke(t176638, NM(152), SITE(117195), t176639, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t176640 = E2_78957; ({ const Value t176641[] = {Value(3.0), Value(1.9), made(SHAPE(4), {TX(997), Value((-1.0))})}; invoke(t176640, NM(936), SITE(117196), t176641, uint32_t(3)); }); });
}
}
}
return undefined;
}
// bikes 91183
Value w12919(const Call& c) { (void)c;     Value E2_78975 = c[0]; 
{ double k_78976 = 0.0;
for (; (k_78976 < 6.0); (k_78976 = (k_78976 + 1.0))) {
{
if (less(({ const Value t176700 = E2_78975; ({ const Value t176701[] = {Value((5.0 + k_78976))}; invoke(t176700, NM(152), SITE(117244), t176701, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_78977 = ((-2.4) + (k_78976 * 0.9)); Value q2_78978 = ({ const Value t176702 = E2_78975; ({ const Value t176703[] = {({ Value t176705 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t176705, double(i32(num(({ double t176704 = k_78976; add(Value(t176704), get(E2_78975, NM(135), SITE(117245))); }))) & i32(3.0))); })}; invoke(t176702, NM(188), SITE(117246), t176703, uint32_t(1)); }); }); Value P15_78979 = get(E2_78975, NM(663), SITE(117247));
for (Walk t176706(listed({Value((-0.34)), Value(0.34)})); t176706.next();) { Value e_78980 = t176706.now();
(void)({ const Value t176707 = P15_78979; ({ const Value t176708[] = {add(Value(x_78977), e_78980), Value(0.33), Value(0.32), null, Value(true)}; invoke(t176707, NM(246), SITE(117248), t176708, uint32_t(5)); }); });
}
(void)({ const Value t176709 = P15_78979; ({ const Value t176710[] = {listed({listed({listed({Value((x_78977 - 0.34)), Value(0.33)}), listed({Value((x_78977 - 0.12)), Value(0.8)}), listed({Value((x_78977 + 0.24)), Value(0.82)}), listed({Value(x_78977), Value(0.33)}), listed({Value((x_78977 - 0.12)), Value(0.8)})}), listed({listed({Value((x_78977 + 0.34)), Value(0.33)}), listed({Value((x_78977 + 0.22)), Value(0.98)}), listed({Value((x_78977 + 0.36)), Value(1.0)})})}), q2_78978, Value(Jmax(1.0, (0.05 * num(get(E2_78975, NM(250), SITE(117249))))))}; invoke(t176709, NM(261), SITE(117250), t176710, uint32_t(3)); }); });
}
} }
return undefined;
}
// bystander 94304
Value w13073(const Call& c) { Globals& G = *now_; (void)c;     Value i_79466 = c[0]; Value B13_79467 = c[1]; 
return ({ const Value t177695[] = {B13_79467, Value(function(w13074, "", 1, {i_79466, B13_79467}, 2))}; call(G.onto3_3029, undefined, t177695, uint32_t(2)); });
}
// lonesuit 94682
Value w13100(const Call& c) { Globals& G = *now_; (void)c;     Value K_79679 = c[0]; Value q2_79680 = c[1]; 
(void)({ const Value t178361[] = {K_79679, get(q2_79680, NM(77), SITE(118290)), get(q2_79680, NM(133), SITE(118291)), made(SHAPE(1926), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE2_3101, 1.0)})}; call(G.who_3102, undefined, t178361, uint32_t(4)); });
return undefined;
}
// S12 96275
Value w13214(const Call& c) { (void)c;     Value u_80352 = c[0]; 
return Value(({ double t180197 = (num(u_80352) * num(u_80352)); (t180197 * (3.0 - (2.0 * num(u_80352)))); }));
}
// windows2 96614
Value w13257(const Call& c) { Globals& G = *now_; (void)c;     Value K_80471 = c[0]; Value u_80472 = c[1]; Value p_80473 = c[2]; 
return Value(({ Value t180370 = ({ const Value t180363 = get(K_80471, NM(186), SITE(119444)); ({ const Value t180364[] = {u_80472, p_80473}; invoke(t180363, NM(284), SITE(119445), t180364, uint32_t(2)); }); }); Jmax(num(t180370), ((Jmod(num(get(get(K_80471, NM(146), SITE(119448)), NM(147), SITE(119449))), 24.0) > 12.0) ? ({ double t180369 = ({ Value t180368 = ({ const Value t180365[] = {({ const Value t180366[] = {K_80471}; call(G.eve3_3157, undefined, t180366, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_80472)))), Value((0.4 + (0.6 * num(u_80472))))}; call(G.ease_227, undefined, t180365, uint32_t(3)); }); (num(t180368) * num(({ const Value t180367[] = {get(get(K_80471, NM(186), SITE(119446)), NM(218), SITE(119447)), Value(0.75), Value(0.35)}; call(G.ease_227, undefined, t180367, uint32_t(3)); }))); }); (t180369 * (less(u_80472, add(p_80473, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// squidboats 100183
Value w13447(const Call& c) { Globals& G = *now_; (void)c;     Value K_81705 = c[0]; Value i_81706 = c[1]; Value T5_81707 = c[2]; 
const Value t182978 = K_81705; needObject(t182978); Value L3_81708 = get(t182978, NM(186), SITE(120730)); Value y_81709 = ({ const Value t182979 = K_81705; ({ const Value t182980[] = {Value(0.0), get(i_81706, NM(133), SITE(120731))}; invoke(t182979, NM(312), SITE(120732), t182980, uint32_t(2)); }); }); double n3_81710 = 7.0;
{ double e_81711 = 0.0;
for (; (e_81711 < n3_81710); (e_81711 = (e_81711 + 1.0))) {
{
Value x_81712 = ({ Value t182986 = get(T5_81707, NM(108), SITE(120733)); add(t182986, Value(({ double t182985 = ({ double t182984 = ((e_81711 - (n3_81710 / 2.0)) * 230.0); (t182984 + (170.0 * num(({ const Value t182982 = T5_81707; ({ const Value t182983[] = {Value(e_81711)}; invoke(t182982, NM(152), SITE(120734), t182983, uint32_t(1)); }); })))); }); (t182985 * num(get(T5_81707, NM(250), SITE(120735)))); }))); });
if (less(({ const Value t182987[] = {K_81705}; call(G.eve3_3157, undefined, t182987, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t182991 = get(K_81705, NM(154), SITE(120737)); ({ const Value t182990 = ({ const Value t182988 = T5_81707; ({ const Value t182989[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t182988, NM(255), SITE(120736), t182989, uint32_t(1)); }); }); set(t182991, NM(25), t182990, SITE(120738)); t182990; }); });
(void)({ const Value t182992 = get(K_81705, NM(154), SITE(120739)); ({ const Value t182993[] = {Value((num(x_81712) - 2.6)), Value((num(y_81709) - 1.8)), Value(5.2), Value(1.8)}; invoke(t182992, NM(44), SITE(120740), t182993, uint32_t(4)); }); });
}
}
if (less(({ const Value t182994[] = {K_81705}; call(G.eve3_3157, undefined, t182994, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t182995[] = {K_81705, x_81712, Value((num(y_81709) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t182996[] = {K_81705}; call(G.eve3_3157, undefined, t182996, uint32_t(1)); }))))}; call(G.glow3_2428, undefined, t182995, uint32_t(6)); });
(void)({ Value t183001 = get(K_81705, NM(154), SITE(120742)); ({ const Value t183000 = ({ const Value t182997 = K_81705; ({ const Value t182998[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t182999[] = {K_81705}; call(G.eve3_3157, undefined, t182999, uint32_t(1)); })}; invoke(t182997, NM(248), SITE(120741), t182998, uint32_t(2)); }); }); set(t183001, NM(25), t183000, SITE(120743)); t183000; }); });
(void)({ const Value t183002 = get(K_81705, NM(154), SITE(120744)); ({ const Value t183003[] = {Value((num(x_81712) - 2.4)), Value((num(y_81709) - 2.8)), Value(4.8), Value(1.4)}; invoke(t183002, NM(44), SITE(120745), t183003, uint32_t(4)); }); });
(void)({ Value t183008 = get(K_81705, NM(154), SITE(120747)); ({ const Value t183007 = ({ const Value t183004 = K_81705; ({ const Value t183005[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t183006[] = {K_81705}; call(G.eve3_3157, undefined, t183006, uint32_t(1)); }))))}; invoke(t183004, NM(248), SITE(120746), t183005, uint32_t(2)); }); }); set(t183008, NM(25), t183007, SITE(120748)); t183007; }); });
(void)({ const Value t183009 = get(K_81705, NM(154), SITE(120749)); ({ const Value t183010[] = {Value((num(x_81712) - 1.2)), y_81709, Value(2.4), Value(5.0)}; invoke(t183009, NM(44), SITE(120750), t183010, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// fishmarket 100200
Value w13448(const Call& c) { Globals& G = *now_; (void)c;     Value K_81713 = c[0]; Value i_81714 = c[1]; Value T5_81715 = c[2]; 
Value P15_81716 = ({ const Value t183011[] = {K_81713, T5_81715}; call(G.at7_3264, undefined, t183011, uint32_t(2)); }); Value f3_81717 = ({ const Value t183012[] = {K_81713}; call(G.near6_2424, undefined, t183012, uint32_t(1)); }); Value s2_81718 = get(i_81714, NM(131), SITE(120751)); Value t_81719 = ({ const Value t183013[] = {K_81713}; call(G.hourOf_3146, undefined, t183013, uint32_t(1)); });
(void)({ const Value t183014 = P15_81716; ({ const Value t183015[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t183016[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_81717, undefined, t183016, uint32_t(1)); })}; invoke(t183014, NM(107), SITE(120752), t183015, uint32_t(5)); }); });
(void)({ const Value t183017 = P15_81716; ({ const Value t183018[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t183019 = K_81713; ({ const Value t183020[] = {({ const Value t183021 = K_81713; ({ const Value t183022[] = {({ const Value t183023 = get(K_81713, NM(186), SITE(120753)); ({ const Value t183024[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t183023, NM(282), SITE(120754), t183024, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t183025[] = {K_81713}; call(G.eve3_3157, undefined, t183025, uint32_t(1)); }))))}; invoke(t183021, NM(249), SITE(120755), t183022, uint32_t(3)); }); })}; invoke(t183019, NM(248), SITE(120756), t183020, uint32_t(1)); }); })}; invoke(t183017, NM(107), SITE(120757), t183018, uint32_t(5)); }); });
(void)({ const Value t183026 = P15_81716; ({ const Value t183027[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t183028[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_81717, undefined, t183028, uint32_t(1)); })}; invoke(t183026, NM(260), SITE(120758), t183027, uint32_t(2)); }); });
(void)({ const Value t183029 = P15_81716; ({ const Value t183030[] = {TX(8711), Value(0.0), Value(4.25), Value(1.05), ({ const Value t183031[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_81717, undefined, t183031, uint32_t(1)); })}; invoke(t183029, NM(37), SITE(120759), t183030, uint32_t(5)); }); });
{ double e_81720 = 0.0;
for (; (e_81720 < 14.0); (e_81720 = (e_81720 + 1.0))) {
{
double a2_81721 = ((-13.0) + (e_81720 * 1.9));
(void)({ const Value t183033 = P15_81716; ({ const Value t183034[] = {Value(a2_81721), Value(0.0), Value(1.5), Value(0.5), ({ const Value t183035[] = {({ Value t183036 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t183036, double(i32(e_81720) & i32(1.0))); })}; call(f3_81717, undefined, t183035, uint32_t(1)); })}; invoke(t183033, NM(107), SITE(120760), t183034, uint32_t(5)); }); });
(void)({ const Value t183037 = P15_81716; ({ const Value t183038[] = {listed({listed({listed({Value((a2_81721 + 0.2)), Value(0.55)}), listed({Value((a2_81721 + 1.2)), Value(0.6)})})}), ({ const Value t183039[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_81717, undefined, t183039, uint32_t(1)); }), Value(1.6)}; invoke(t183037, NM(261), SITE(120761), t183038, uint32_t(3)); }); });
}
} }
if ((less(t_81719, Value(3.0), 1) && less(t_81719, Value(13.0), 0))) {
(void)({ const Value t183040[] = {K_81713, get(i_81714, NM(77), SITE(120762)), Value((num(get(i_81714, NM(133), SITE(120763))) - 0.6)), Value(5.0), s2_81718, Value(22.0), made(SHAPE(1958), {Value(1.0), TX(8712), TX(8135)})}; call(G.crowd_3266, undefined, t183040, uint32_t(7)); });
}
(void)({ const Value t183041[] = {K_81713, add(get(i_81714, NM(77), SITE(120764)), Value(19.0)), Value((num(get(i_81714, NM(133), SITE(120765))) - 2.0)), TX(2388), Value((-1.0)), s2_81718}; call(G.park3_3267, undefined, t183041, uint32_t(6)); });
{ double e_81722 = 0.0;
for (; (e_81722 < 4.0); (e_81722 = (e_81722 + 1.0))) {
(void)G.goes_3268;
} }
(void)({ const Value t183043[] = {K_81713, P15_81716, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(8713), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(554), {Value(0.8)})}; call(G.plate4_3163, undefined, t183043, uint32_t(9)); });
return undefined;
}
// see3 103379
Value f13745(Value q2_83338, Box* w_83335, Box* h4_83336) { 
if (!truthy(q2_83338)) {
return undefined;
}
if (equal(Value(kindOf(element(q2_83338, 0.0))), TX(1805))) {
{
(void)(w_83335->v = Value(({ Value t187100 = w_83335->v; double t187101 = std::fabs(num(element(q2_83338, 0.0))); Jmax(Jmax(num(t187100), t187101), (less(lengthOf(q2_83338, SITE(123102)), Value(2.0), 1) ? std::fabs(num(element(q2_83338, 2.0))) : 0.0)); })));
(void)(h4_83336->v = Value(({ Value t187102 = h4_83336->v; Value t187103 = element(q2_83338, 1.0); Jmax(Jmax(num(t187102), num(t187103)), num((less(lengthOf(q2_83338, SITE(123103)), Value(3.0), 1) ? element(q2_83338, 3.0) : Value(0.0)))); })));
return undefined;
}
}
if (truthy(({ const Value t187104 = global(NM(169), SITE(123104)); ({ const Value t187105[] = {q2_83338}; invoke(t187104, NM(1492), SITE(123105), t187105, uint32_t(1)); }); }))) {
for (Walk t187106(q2_83338); t187106.next();) { Value p_83339 = t187106.now();
(void)f13745(p_83339, w_83335, h4_83336);
}
}
(void)f13745(get(q2_83338, NM(223), SITE(123106)), w_83335, h4_83336);
(void)f13745(get(q2_83338, NM(651), SITE(123107)), w_83335, h4_83336);
(void)f13745(get(q2_83338, NM(224), SITE(123108)), w_83335, h4_83336);
(void)f13745(get(q2_83338, NM(580), SITE(123109)), w_83335, h4_83336);
(void)f13745(get(q2_83338, NM(352), SITE(123110)), w_83335, h4_83336);
return undefined;
}
// light3 104283
Value w13788(const Call& c) { (void)c;     Value side7_83461 = c[0]; Value up6_83462 = c[1]; Value on13_83463 = c[2]; Value soft9_83464 = c[3]; 
double v_83465 = ({ double t187264 = ((num(side7_83461) * num(up6_83462)) * 0.35); (t187264 - (num(on13_83463) * (truthy(soft9_83464) ? 0.22 : 0.5))); });
return Value((1.0 + ((v_83465 > 0.0) ? (0.22 * (1.0 - std::exp(((-v_83465) / 0.2)))) : ((-0.27) * (1.0 - std::exp((v_83465 / 0.25)))))));
}
// farm 104728
Value w13809(const Call& c) { Globals& G = *now_; (void)c;     Value T5_83571 = c[0]; Value sc_83572 = c[1]; Value L3_83573 = c[2]; Value i_83574 = c[3]; 
const Value t187443 = T5_83571; needObject(t187443); Value a2_83575 = get(t187443, NM(120), SITE(123335)); Value box10_83576 = get(t187443, NM(107), SITE(123336)); Value m3_83577 = get(i_83574, NM(77), SITE(123337)); double M7_83578 = 12.7; double o_83579 = 5.7; double x_83580 = 15.5; double y_83581 = 4.62; double r_83582 = 6.2; double X_83583 = 12.4; Value tin_83584 = listed({Value(150.0), Value(82.0), Value(62.0)}); double N8_83585 = 14.0;
for (Walk t187444(listed({Value((-1.0)), Value(1.0)})); t187444.next();) { Value e_83586 = t187444.now();
{
{ double n3_83587 = 0.0;
for (; (n3_83587 < N8_83585); (n3_83587 = (n3_83587 + 1.0))) {
{
double u_83588 = (((n3_83587 / N8_83585) * 2.0) - 1.0); double v_83589 = ((((n3_83587 + 1.0) / N8_83585) * 2.0) - 1.0);
(void)({ const Value t187446 = L3_83573; ({ const Value t187447[] = {({ const Value t187448[] = {add(m3_83577, Value((u_83588 * x_83580))), Value((M7_83578 + (num(e_83586) * o_83579))), Value((y_83581 + 0.3))}; call(a2_83575, undefined, t187448, uint32_t(3)); }), ({ const Value t187449[] = {add(m3_83577, Value((v_83589 * x_83580))), Value((M7_83578 + (num(e_83586) * o_83579))), Value((y_83581 + 0.3))}; call(a2_83575, undefined, t187449, uint32_t(3)); }), ({ const Value t187450[] = {add(m3_83577, Value((v_83589 * X_83583))), Value(M7_83578), Value(r_83582)}; call(a2_83575, undefined, t187450, uint32_t(3)); }), ({ const Value t187451[] = {add(m3_83577, Value((u_83588 * X_83583))), Value(M7_83578), Value(r_83582)}; call(a2_83575, undefined, t187451, uint32_t(3)); }), ({ const Value t187452 = sc_83572; ({ const Value t187453[] = {({ const Value t187454[] = {tin_83584, Value(({ double t187455 = (truthy(double(i32(n3_83587) & i32(1.0))) ? 1.04 : 0.93); (t187455 * (less(e_83586, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim4_3474, undefined, t187454, uint32_t(2)); })}; invoke(t187452, NM(296), SITE(123338), t187453, uint32_t(1)); }); }), Value(3.0)}; invoke(t187446, NM(1650), SITE(123339), t187447, uint32_t(6)); }); });
}
} }
{ double n3_83590 = 0.0;
for (; (n3_83590 < 4.0); (n3_83590 = (n3_83590 + 1.0))) {
{
double u_83591 = ((n3_83590 / 2.0) - 1.0); double v_83592 = (((n3_83590 + 1.0) / 2.0) - 1.0);
(void)({ const Value t187457 = L3_83573; ({ const Value t187458[] = {({ const Value t187459[] = {add(m3_83577, Value((num(e_83586) * x_83580))), Value((M7_83578 + (u_83591 * o_83579))), Value((y_83581 + 0.3))}; call(a2_83575, undefined, t187459, uint32_t(3)); }), ({ const Value t187460[] = {add(m3_83577, Value((num(e_83586) * x_83580))), Value((M7_83578 + (v_83592 * o_83579))), Value((y_83581 + 0.3))}; call(a2_83575, undefined, t187460, uint32_t(3)); }), ({ const Value t187461[] = {add(m3_83577, Value((num(e_83586) * X_83583))), Value(M7_83578), Value(r_83582)}; call(a2_83575, undefined, t187461, uint32_t(3)); }), ({ const Value t187462[] = {add(m3_83577, Value((num(e_83586) * X_83583))), Value(M7_83578), Value(r_83582)}; call(a2_83575, undefined, t187462, uint32_t(3)); }), ({ const Value t187463 = sc_83572; ({ const Value t187464[] = {({ const Value t187465[] = {tin_83584, Value((truthy(double(i32(n3_83590) & i32(1.0))) ? 0.96 : 0.86))}; call(G.dim4_3474, undefined, t187465, uint32_t(2)); })}; invoke(t187463, NM(296), SITE(123340), t187464, uint32_t(1)); }); }), Value(3.0)}; invoke(t187457, NM(1650), SITE(123341), t187458, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t187466[] = {Value((num(m3_83577) - x_83580)), add(m3_83577, Value(x_83580)), Value((M7_83578 - o_83579)), Value((M7_83578 + o_83579)), Value(y_83581), Value((y_83581 + 0.3)), listed({Value(226.0), Value(220.0), Value(202.0)})}; call(box10_83576, undefined, t187466, uint32_t(7)); });
for (Walk t187467(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t187467.next();) { Value s2_83593 = t187467.now();
(void)({ const Value t187468[] = {Value((num(add(m3_83577, s2_83593)) - 0.1)), add(add(m3_83577, s2_83593), Value(0.1)), Value((G.P13_3473 - 0.1)), Value((G.P13_3473 + 0.1)), Value(0.15), Value(y_83581), listed({Value(214.0), Value(206.0), Value(186.0)})}; call(box10_83576, undefined, t187468, uint32_t(7)); });
}
return Value(y_83581);
}
// vents 105215
Value w13851(const Call& c) { (void)c;     Value l_83919 = c[0]; Value at15_83920 = c[1]; 
return (truthy(({ Value t188011; t188011 = ({ const Value t188012 = l_83919; if (t188012.none()) goto L188010; lengthOf(t188012, SITE(123600)); }); L188010: t188011; })) ? ({ const Value t188008 = ({ const Value t188006 = ({ const Value t188004 = l_83919; ({ const Value t188005[] = {Value(function(w13852, "", 2, {}, 2))}; invoke(t188004, NM(67), SITE(123597), t188005, uint32_t(1)); }); }); ({ const Value t188007[] = {Value(0.0), Value(12.0)}; invoke(t188006, NM(226), SITE(123598), t188007, uint32_t(2)); }); }); ({ const Value t188009[] = {Value(function(w13853, "", 1, {at15_83920}, 2))}; invoke(t188008, NM(16), SITE(123599), t188009, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// bar 106613
Value w13936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_84385 = c[0]; Value y02_84386 = c[1]; Value d0_84387 = c[2]; Value X12_84388 = c[3]; Value y12_84389 = c[4]; Value d1_84390 = c[5]; Value w_84391 = c[6]; Value c2_84392 = c[7]; Value k_84393 = c[8]; 
(void)({ const Value t188600 = self; ({ const Value t188601[] = {listed({listed({X02_84385, y02_84386, d0_84387}), listed({X12_84388, y12_84389, d1_84390}), listed({X12_84388, add(y12_84389, w_84391), d1_84390}), listed({X02_84385, add(y02_84386, w_84391), d0_84387})}), c2_84392, k_84393}; invoke(t188600, NM(674), SITE(124003), t188601, uint32_t(3)); }); });
return undefined;
}
// cloth 107442
Value w14029(const Call& c) { (void)c;   const Value K_84962 = c.fn->held_()[0]; const Value a2_84963 = c.fn->held_()[1]; const Value b_84964 = c.fn->held_()[2]; const Value g_84965 = c.fn->held_()[3]; const Value S37_84968 = c.fn->held_()[4]; const Value bam_84967 = c.fn->held_()[5];  Value A3_85072 = c[0]; Value B13_85073 = c[1]; 
return f14010(A3_85072, B13_85073, 1.9, Value(function(w14030, "", 3, {K_84962, bam_84967}, 2)), a2_84963, b_84964, g_84965, S37_84968);
}
// cart 107451
Value w14031(const Call& c) { (void)c;   Box* MAKE_84973 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_84962 = c.fn->held_()[1]; const Value a2_84963 = c.fn->held_()[2]; const Value b_84964 = c.fn->held_()[3]; const Value g_84965 = c.fn->held_()[4]; const Value S37_84968 = c.fn->held_()[5];  Value A3_85082 = c[0]; Value B13_85083 = c[1]; 
(void)({ const Value t189951 = MAKE_84973->v; ({ const Value t189952[] = {A3_85082, B13_85083}; invoke(t189951, NM(1679), SITE(124604), t189952, uint32_t(2)); }); });
(void)f14010(A3_85082, B13_85083, 13.0, Value(function(w14032, "", 3, {B13_85083, K_84962}, 2)), a2_84963, b_84964, g_84965, S37_84968);
return undefined;
}
// up 107632
Value w14045(const Call& c) { (void)c;      
return TX(2449);
}
// function 107932
Value w14059(const Call& c) { (void)c;   Box* X02_85275 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_85281 = c[0]; 
return Value(({ Value t190912 = element(q2_85281, 1.0); less(t190912, X02_85275->v, 1); }));
}
// dim10 109601
Value w14156(const Call& c) { (void)c;     Value q2_85725 = c[0]; Value k_85726 = c[1]; 
return listed({Value((num(element(q2_85725, 0.0)) * num(k_85726))), Value((num(element(q2_85725, 1.0)) * num(k_85726))), Value((num(element(q2_85725, 2.0)) * num(k_85726)))});
}
// function 109863
Value w14217(const Call& c) { (void)c;     Value f3_85986 = c[0]; 
return add(get(f3_85986, NM(1703), SITE(126058)), Value(0.8));
}
// function 110277
Value w14313(const Call& c) { (void)c;   const Value o_86537 = c.fn->held_()[0];  Value f3_86553 = c[0]; 
return add(({ const Value t193088[] = {f3_86553}; call(o_86537, undefined, t193088, uint32_t(1)); }), Value(2.2));
}
// function 110322
Value w14340(const Call& c) { (void)c;   const Value o_86637 = c.fn->held_()[0]; const Value e_86645 = c.fn->held_()[1];  Value f3_86646 = c[0]; 
return add(({ const Value t193192[] = {f3_86646}; call(o_86637, undefined, t193192, uint32_t(1)); }), e_86645);
}
// far4 110867
Value w14439(const Call& c) { Globals& G = *now_; (void)c;     Value a2_87164 = c[0]; Value b_87165 = c[1]; 
return (truthy(({ const Value t193904 = a2_87164; !truthy(t193904) ? t193904 : b_87165; })) ? ({ Value t193903 = ({ Value t193900 = ({ const Value t193896[] = {Value(({ Value t193897 = element(a2_87164, 0.0); (num(t193897) - num(element(b_87165, 0.0))); }))}; call(G.abs10_3670, undefined, t193896, uint32_t(1)); }); add(t193900, ({ const Value t193898[] = {Value(({ Value t193899 = element(a2_87164, 1.0); (num(t193899) - num(element(b_87165, 1.0))); }))}; call(G.abs10_3670, undefined, t193898, uint32_t(1)); })); }); add(t193903, ({ const Value t193901[] = {Value(({ Value t193902 = element(a2_87164, 2.0); (num(t193902) - num(element(b_87165, 2.0))); }))}; call(G.abs10_3670, undefined, t193901, uint32_t(1)); })); }) : Value(60.0));
}
// stride 113074
Value w14545(const Call& c) { Globals& G = *now_; (void)c;     Value k_87506 = c[0]; 
return ({ const Value t194747 = element(made(SHAPE(2042), {Value(1.2), Value(1.3), Value(1.45)}), k_87506); truthy(t194747) ? t194747 : ({ const Value t194746 = ({ const Value t194745[] = {(equal(k_87506, TX(1094)) ? TX(1084) : k_87506), Value(false)}; call(G.STRIDE_1063, undefined, t194745, uint32_t(2)); }); truthy(t194746) ? t194746 : Value(1.4); }); });
}
// left 114396
Value w14593(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_87643 = c[0]; Value z_87644 = c[1]; 
Value h4_87645 = ({ const Value t195079 = self; ({ const Value t195080[] = {X_87643, z_87644}; invoke(t195079, NM(3225), SITE(128070), t195080, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(128072)), NM(117), SITE(128073))) ? ({ const Value t195081 = self; ({ const Value t195082[] = {X_87643, Value((num(z_87644) - 30.0)), h4_87645}; invoke(t195081, NM(3226), SITE(128071), t195082, uint32_t(3)); }); }) : h4_87645);
}
// function 114882
Value w14680(const Call& c) { (void)c;     Value q2_88145 = c[0]; 
return get(q2_88145, NM(197), SITE(129093));
}
// sow 115090
Value w14722(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_88291 = c[0]; Value S37_88292 = c[1]; 
Value list5_88293 = get(out10_88291, NM(74), SITE(129220));
(void)({ const Value t196324 = self; ({ const Value t196325[] = {out10_88291, S37_88292, made(SHAPE(2054), {({ const Value t196326 = list5_88293; ({ const Value t196327[] = {Value(function(w14723, "", 1, {}, 2))}; invoke(t196326, NM(52), SITE(129221), t196327, uint32_t(1)); }); }), ({ const Value t196328 = list5_88293; ({ const Value t196329[] = {Value(function(w14724, "", 1, {}, 2))}; invoke(t196328, NM(52), SITE(129222), t196329, uint32_t(1)); }); }), ({ const Value t196330 = list5_88293; ({ const Value t196331[] = {Value(function(w14725, "", 1, {}, 2))}; invoke(t196330, NM(52), SITE(129223), t196331, uint32_t(1)); }); }), ({ const Value t196332 = list5_88293; ({ const Value t196333[] = {Value(function(w14726, "", 1, {}, 2))}; invoke(t196332, NM(52), SITE(129224), t196333, uint32_t(1)); }); })})}; invoke(t196324, NM(3182), SITE(129225), t196325, uint32_t(3)); }); });
return undefined;
}
// signSpot 115180
Value w14737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_88342 = c[0]; Value p_88343 = c[1]; Value x02_88344 = c[2]; Value off3_88345 = c[3]; Value out10_88346 = c[4]; 
Value st4_88347 = ({ const bool t196447 = ({ Value t196444 = get(p_88343, NM(1689), SITE(129341)); less(t196444, add(get(p_88343, NM(1703), SITE(129342)), Value(0.3)), 1); }); !t196447 ? Value(t196447) : ({ const Value t196445 = get(out10_88346, NM(74), SITE(129343)); ({ const Value t196446[] = {Value(function(w14738, "", 1, {X_88342}, 2))}; invoke(t196445, NM(370), SITE(129344), t196446, uint32_t(1)); }); }); }); Value a2_88348 = add(get(p_88343, NM(1703), SITE(129345)), Value(0.85)); double b_88349 = (truthy(st4_88347) ? ((({ Value t196449 = ({ const Value t196448[] = {Value((num(X_88342) - num(get(st4_88347, NM(77), SITE(129346)))))}; call(G.slip_779, undefined, t196448, uint32_t(1)); }); (num(t196449) * num(get(G.YARD_1160, NM(555), SITE(129347)))); }) - 1.75) - 0.3) : 0.0);
return Value((truthy(({ const Value t196450 = st4_88347; !truthy(t196450) ? t196450 : Value(less(Value(b_88349), a2_88348, 1)); })) ? Jmax(num(a2_88348), Jmin(b_88349, (5.1 + Jmax(0.0, ((-num(x02_88344)) - 0.8))))) : (num(add(get(p_88343, NM(1689), SITE(129348)), off3_88345)) - num(x02_88344))));
}
// at15 116100
Value w14880(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double X_89310 = num(c.fn->held_()[0]); const Value i_89293 = c.fn->held_()[1]; const double ca_89300 = num(c.fn->held_()[2]); const Value out10_89294 = c.fn->held_()[3]; const Value o_89312 = c.fn->held_()[4]; const double sa_89301 = num(c.fn->held_()[5]); const Value p_89311 = c.fn->held_()[6]; const Value down5_89314 = c.fn->held_()[7]; const double rise_89313 = num(c.fn->held_()[8]);  Value x_89322 = c[0]; Value e_89323 = c[1]; 
Value q2_89324 = ({ const Value t198364 = self; ({ const Value t198365[] = {Value((X_89310 - ((num(get(i_89293, NM(109), SITE(131302))) * num(x_89322)) * ca_89300))), out10_89294}; invoke(t198364, NM(188), SITE(131303), t198365, uint32_t(2)); }); }); Value l_89325 = ({ const Value t198366[] = {q2_89324, add(o_89312, Value((num(x_89322) * sa_89301)))}; call(G.bow2_3387, undefined, t198366, uint32_t(2)); });
(void)({ const Value t198371 = ({ Value t198370 = ({ const Value t198367 = self; ({ const Value t198368[] = {q2_89324, add(o_89312, Value((num(x_89322) * sa_89301)))}; invoke(t198367, NM(2223), SITE(131304), t198368, uint32_t(2)); }); }); add(t198370, Value(Jmin(0.0, ({ Value t198369 = get(q2_89324, NM(215), SITE(131305)); (num(t198369) - num(get(p_89311, NM(215), SITE(131306)))); })))); }); put(down5_89314, e_89323, t198371); t198371; });
return listed({({ Value t198372 = get(q2_89324, NM(7), SITE(131307)); add(t198372, Value((num(get(q2_89324, NM(154), SITE(131308))) * num(l_89325)))); }), Value((({ double t198373 = (num(get(p_89311, NM(215), SITE(131309))) - 0.12); (t198373 - num(get(out10_89294, NM(8), SITE(131310)))); }) - rise_89313)), ({ Value t198374 = get(q2_89324, NM(133), SITE(131311)); add(t198374, Value((num(get(q2_89324, NM(140), SITE(131312))) * num(l_89325)))); })});
}
// row 116116
Value w14881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89333 = c[0]; Value out10_89334 = c[1]; Value solid3_89335 = c[2]; 
Value c2_89336 = get(i_89333, NM(1717), SITE(131313)); Value V4_89337 = Value(array()); double n3_89338 = 5.0; double W9_89339 = 50.0; Value off3_89340 = ({ const Value t198375 = get(i_89333, NM(879), SITE(131314)); truthy(t198375) ? t198375 : Value(11.0); }); Value kw_89341 = ({ const Value t198376 = get(i_89333, NM(900), SITE(131315)); truthy(t198376) ? t198376 : Value(3.0); }); Value bodies7_89342 = solid3_89335;
Value u_89344 = Value(function(w14883, "u", 1, {c2_89336}, 2)); Value L3_89345 = ({ const Value t198377[] = {Value(120.0)}; construct(G.Heap_3859, t198377, uint32_t(1)); });
if (!truthy(bodies7_89342)) {
{ double j_89348 = 0.0;
for (; (j_89348 < n3_89338); (j_89348 = (j_89348 + 1.0))) {
{
Value a2_89349 = ({ const Value t198379 = self; ({ const Value t198380[] = {({ Value t198381 = get(i_89333, NM(108), SITE(131316)); add(t198381, Value(((W9_89339 * j_89348) / n3_89338))); }), out10_89334}; invoke(t198379, NM(188), SITE(131317), t198380, uint32_t(2)); }); }); Value b_89350 = ({ const Value t198382 = self; ({ const Value t198383[] = {({ Value t198384 = get(i_89333, NM(108), SITE(131318)); add(t198384, Value(((W9_89339 * (j_89348 + 1.0)) / n3_89338))); }), out10_89334}; invoke(t198382, NM(188), SITE(131319), t198383, uint32_t(2)); }); }); double ma_89351 = ((-25.0) + ((W9_89339 * j_89348) / n3_89338)); double mb_89352 = ((-25.0) + ((W9_89339 * (j_89348 + 1.0)) / n3_89338)); double ua_89353 = (less(get(i_89333, NM(109), SITE(131320)), Value(0.0), 0) ? f14883(Value(ma_89351), c2_89336) : f14883(Value((-ma_89351)), c2_89336)); double ub_89354 = (less(get(i_89333, NM(109), SITE(131321)), Value(0.0), 0) ? f14883(Value(mb_89352), c2_89336) : f14883(Value((-mb_89352)), c2_89336));
if (truthy(({ const bool t198390 = ((Jmax(ua_89353, ub_89354) < 0.0) || (Jmin(ua_89353, ub_89354) > 1.0)); t198390 ? Value(t198390) : ({ const Value t198389 = get(i_89333, NM(122), SITE(131322)); !truthy(t198389) ? t198389 : Value(({ double t198388 = std::fabs((less(get(i_89333, NM(109), SITE(131327)), Value(0.0), 0) ? (((ma_89351 + mb_89352) / 2.0) - (num(({ Value t198385 = element(get(i_89333, NM(122), SITE(131323)), 0.0); add(t198385, element(get(i_89333, NM(122), SITE(131324)), 1.0)); })) / 2.0)) : (((ma_89351 + mb_89352) / 2.0) + (num(({ Value t198386 = element(get(i_89333, NM(122), SITE(131325)), 0.0); add(t198386, element(get(i_89333, NM(122), SITE(131326)), 1.0)); })) / 2.0)))); (t198388 > (({ Value t198387 = element(get(i_89333, NM(122), SITE(131328)), 1.0); (num(t198387) - num(element(get(i_89333, NM(122), SITE(131329)), 0.0))); }) / 2.0)); })); }); }))) {
continue;
}
(void)({ const Value t198391 = V4_89337; ({ Arr* t198392 = array(18); spread(t198392, f14884(a2_89349, get(c2_89336, NM(239), SITE(131330)), out10_89334, i_89333, off3_89340)); t198392->push(Value(ua_89353)); t198392->push(Value(1.0)); spread(t198392, f14884(b_89350, get(c2_89336, NM(239), SITE(131331)), out10_89334, i_89333, off3_89340)); t198392->push(Value(ub_89354)); t198392->push(Value(1.0)); spread(t198392, f14884(b_89350, get(c2_89336, NM(240), SITE(131332)), out10_89334, i_89333, off3_89340)); t198392->push(Value(ub_89354)); t198392->push(Value(0.0)); spread(t198392, f14884(a2_89349, get(c2_89336, NM(239), SITE(131333)), out10_89334, i_89333, off3_89340)); t198392->push(Value(ua_89353)); t198392->push(Value(1.0)); spread(t198392, f14884(b_89350, get(c2_89336, NM(240), SITE(131334)), out10_89334, i_89333, off3_89340)); t198392->push(Value(ub_89354)); t198392->push(Value(0.0)); spread(t198392, f14884(a2_89349, get(c2_89336, NM(240), SITE(131335)), out10_89334, i_89333, off3_89340)); t198392->push(Value(ua_89353)); t198392->push(Value(0.0)); const Value t198392r = invoke(t198391, NM(2), SITE(131336), t198392->a, uint32_t(t198392->n)); keep(t198392); t198392r; }); });
double w_89356 = ({ Value t198397 = ({ const Value t198393 = self; ({ const Value t198394[] = {a2_89349, f14882(a2_89349, i_89333, off3_89340)}; invoke(t198393, NM(2223), SITE(131337), t198394, uint32_t(2)); }); }); Jmin(num(t198397), num(({ const Value t198395 = self; ({ const Value t198396[] = {b_89350, f14882(b_89350, i_89333, off3_89340)}; invoke(t198395, NM(2223), SITE(131338), t198396, uint32_t(2)); }); }))); });
if ((w_89356 < (-0.04))) {
{
Value A3_89359 = f14884(a2_89349, Value(0.0), out10_89334, i_89333, off3_89340); Value B13_89360 = f14884(b_89350, Value(0.0), out10_89334, i_89333, off3_89340);
(void)({ const Value t198398 = self; ({ const Value t198399[] = {V4_89337, element(A3_89359, 0.0), element(A3_89359, 2.0), Value(ua_89353), element(B13_89360, 0.0), element(B13_89360, 2.0), Value(ub_89354), element(A3_89359, 1.0), ({ Value t198400 = element(A3_89359, 1.0); add(t198400, get(c2_89336, NM(239), SITE(131339))); }), Value((w_89356 - 0.2)), c2_89336}; invoke(t198398, NM(92), SITE(131340), t198399, uint32_t(11)); }); });
}
}
}
} }
}
if (!truthy(bodies7_89342)) {
{
Value sg_89361 = get(i_89333, NM(109), SITE(131341)); Value q2_89362 = ({ const Value t198401 = self; ({ const Value t198402[] = {add(get(i_89333, NM(108), SITE(131342)), Value(25.0)), out10_89334}; invoke(t198401, NM(188), SITE(131343), t198402, uint32_t(2)); }); }); Value g_89363 = ({ const Value t198403[] = {Value((({ Value t198408 = ({ const Value t198404 = get(self, NM(4), SITE(131344)); ({ const Value t198405[] = {add(get(i_89333, NM(108), SITE(131345)), Value(31.0))}; invoke(t198404, NM(40), SITE(131346), t198405, uint32_t(1)); }); }); (num(t198408) - num(({ const Value t198406 = get(self, NM(4), SITE(131347)); ({ const Value t198407[] = {add(get(i_89333, NM(108), SITE(131348)), Value(19.0))}; invoke(t198406, NM(40), SITE(131349), t198407, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_224, undefined, t198403, uint32_t(3)); });
(void)({ const Value t198409 = self; ({ const Value t198410[] = {i_89333, Value(function(w14885, "", 2, {i_89333, sg_89361, out10_89334, off3_89340, self}, 2)), Value(25.0), listed({Value((num(get(q2_89362, NM(140), SITE(131350))) * num(g_89363))), Value(((-num(get(q2_89362, NM(154), SITE(131351)))) * num(g_89363)))}), Value(10.0), u_89344}; invoke(t198409, NM(3270), SITE(131352), t198410, uint32_t(6)); }); });
}
}
if (truthy(bodies7_89342)) {
return undefined;
}
if (truthy(lengthOf(V4_89337, SITE(131353)))) {
(void)({ const Value t198414 = ({ const Value t198411 = get(self, NM(327), SITE(131354)); ({ const Value t198412[] = {TX(2466), ({ const Value t198413[] = {V4_89337}; construct(global(NM(528), SITE(131355)), t198413, uint32_t(1)); })}; invoke(t198411, NM(1776), SITE(131356), t198412, uint32_t(2)); }); }); set(i_89333, NM(250), t198414, SITE(131357)); t198414; });
}
if (truthy(get(i_89333, NM(674), SITE(131358)))) {
return undefined;
}
for (Walk t198415(({ const Value t198417 = get(c2_89336, NM(356), SITE(131359)); truthy(t198417) ? t198417 : Value(array()); })); t198415.next();) { const Value t198416 = listOf(t198415.now()); Value m3_89368 = element(t198416, 0.0); Value h4_89369 = element(t198416, 1.0); Value q2_89370 = element(t198416, 2.0); Value s2_89371 = element(t198416, 3.0); Value q0_89372 = element(t198416, 4.0);
{
bool face5_89373 = (less(get(i_89333, NM(109), SITE(131360)), Value(0.0), 0) ? less(s2_89371, Value(0.0), 1) : less(s2_89371, Value(0.0), 0)); Value X_89374 = ({ Value t198418 = add(get(i_89333, NM(108), SITE(131361)), Value(25.0)); add(t198418, (less(get(i_89333, NM(109), SITE(131362)), Value(0.0), 0) ? m3_89368 : Value((-num(m3_89368))))); });
if (((!face5_89373 || less(X_89374, get(i_89333, NM(108), SITE(131363)), 0)) || less(X_89374, add(get(i_89333, NM(108), SITE(131364)), Value(50.0)), 1))) {
continue;
}
Value p_89375 = ({ const Value t198419 = self; ({ const Value t198420[] = {X_89374, out10_89334}; invoke(t198419, NM(188), SITE(131365), t198420, uint32_t(2)); }); }); Value o_89376 = f14882(p_89375, i_89333, off3_89340); Value o2_89377 = add(o_89376, Value((num(get(i_89333, NM(109), SITE(131366))) * 10.0))); Value eave_89381 = (less(h4_89369, Value(4.0), 1) ? Value((num(h4_89369) - 0.35)) : h4_89369);
if (less(h4_89369, Value(4.0), 1)) {
{
(void)f14888(Value((-0.5)), Value(2.9), f14887(({ const Value t198421 = q0_89372; truthy(t198421) ? t198421 : q2_89370; }), 0.82), i_89333, L3_89345, o2_89377, o_89376, kw_89341, p_89375, out10_89334);
(void)f14888(Value(2.9), eave_89381, f14887(q2_89370, 0.82), i_89333, L3_89345, o2_89377, o_89376, kw_89341, p_89375, out10_89334);
(void)f14888(eave_89381, h4_89369, f14887(q2_89370, 0.5), i_89333, L3_89345, o2_89377, o_89376, kw_89341, p_89375, out10_89334);
}
} else {
(void)f14888(Value((-0.5)), h4_89369, f14887(q2_89370, 0.82), i_89333, L3_89345, o2_89377, o_89376, kw_89341, p_89375, out10_89334);
}
if (less(h4_89369, Value(5.0), 1)) {
{
Value P15_89389 = ({ const Value t198422 = self; ({ const Value t198423[] = {Value((num(X_89374) - 0.05)), out10_89334}; invoke(t198422, NM(188), SITE(131367), t198423, uint32_t(2)); }); }); Value O2_89390 = f14882(P15_89389, i_89333, off3_89340); Value W22_89391 = listed({Value(58.0), Value(68.0), Value(76.0)});
{ double f3_89396 = 1.0;
for (; less(Value(((f3_89396 * 3.0) + 2.4)), h4_89369, 0); (f3_89396 = (f3_89396 + 1.0))) {
for (Walk t198425(listed({Value(2.2), Value(6.2)})); t198425.next();) { Value v_89397 = t198425.now();
if (less(({ const Value t198426[] = {Value(double(i32(num(X_89374)) | i32(0.0))), Value(f3_89396), v_89397}; call(G.hash_228, undefined, t198426, uint32_t(3)); }), Value(0.8), 0)) {
if (less(get(i_89333, NM(109), SITE(131368)), Value(0.0), 0)) { (void)({ const Value t198427 = L3_89345; ({ const Value t198428[] = {({ Value t198429 = add(v_89397, Value(1.3)); f14889(t198429, ((f3_89396 * 3.0) + 0.6), P15_89389, O2_89390, i_89333, out10_89334); }), f14889(v_89397, ((f3_89396 * 3.0) + 0.6), P15_89389, O2_89390, i_89333, out10_89334), f14889(v_89397, ((f3_89396 * 3.0) + 2.0), P15_89389, O2_89390, i_89333, out10_89334), ({ Value t198430 = add(v_89397, Value(1.3)); f14889(t198430, ((f3_89396 * 3.0) + 2.0), P15_89389, O2_89390, i_89333, out10_89334); }), W22_89391, kw_89341}; invoke(t198427, NM(1650), SITE(131369), t198428, uint32_t(6)); }); });
 } else { (void)({ const Value t198431 = L3_89345; ({ const Value t198432[] = {f14889(v_89397, ((f3_89396 * 3.0) + 0.6), P15_89389, O2_89390, i_89333, out10_89334), ({ Value t198433 = add(v_89397, Value(1.3)); f14889(t198433, ((f3_89396 * 3.0) + 0.6), P15_89389, O2_89390, i_89333, out10_89334); }), ({ Value t198434 = add(v_89397, Value(1.3)); f14889(t198434, ((f3_89396 * 3.0) + 2.0), P15_89389, O2_89390, i_89333, out10_89334); }), f14889(v_89397, ((f3_89396 * 3.0) + 2.0), P15_89389, O2_89390, i_89333, out10_89334), W22_89391, kw_89341}; invoke(t198431, NM(1650), SITE(131370), t198432, uint32_t(6)); }); });
 }
}
}
} }
}
}
}
}
if (truthy(get(L3_89345, NM(140), SITE(131371)))) {
(void)({ const Value t198438 = ({ const Value t198435 = get(self, NM(327), SITE(131372)); ({ const Value t198436[] = {TX(1813), ({ const Value t198437 = L3_89345; invoke(t198437, NM(659), SITE(131373), nullptr, uint32_t(0)); })}; invoke(t198435, NM(1776), SITE(131374), t198436, uint32_t(2)); }); }); set(i_89333, NM(268), t198438, SITE(131375)); t198438; });
}
return undefined;
}
// function 116199
Value w14895(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_89427 = c[0]; 
return (truthy(({ const Value t198526 = self; ({ const Value t198527[] = {k_89427}; invoke(t198526, NM(1934), SITE(131452), t198527, uint32_t(1)); }); })) ? ({ const Value t198522 = self; ({ const Value t198523[] = {k_89427, Value(G.PIECE_3829), Value(10.0), ({ const Value t198524 = self; ({ const Value t198525[] = {k_89427}; invoke(t198524, NM(3238), SITE(131450), t198525, uint32_t(1)); }); }), Value(true)}; invoke(t198522, NM(3271), SITE(131451), t198523, uint32_t(5)); }); }) : null);
}
// function 116791
Value w14958(const Call& c) { (void)c;     Value __89719 = c[0]; Value i_89720 = c[1]; 
return Value(!truthy(double(i32(num(i_89720)) & i32(1.0))));
}
// put4 118281
Value w15009(const Call& c) { Globals& G = *now_; (void)c;     Value o_89929 = c[0]; 
return ({ const Value t199764 = global(NM(50), SITE(132515)); ({ const Value t199765[] = {G.KINDS8_3926, o_89929}; invoke(t199764, NM(443), SITE(132516), t199765, uint32_t(2)); }); });
}
// back 118562
Value w15027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P15_89957 = c[0]; 
(void)({ const Value t199985 = P15_89957; ({ const Value t199986[] = {TX(8964), Value(2.6), TX(1477), Value(1.0)}; invoke(t199985, NM(1847), SITE(132579), t199986, uint32_t(4)); }); });
(void)({ const Value t199987 = P15_89957; ({ const Value t199988[] = {({ const Value t199989[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan2_3902, undefined, t199989, uint32_t(7)); }), G.SKY3_3910, Value(0.28)}; invoke(t199987, NM(196), SITE(132580), t199988, uint32_t(3)); }); });
Value s2_89958 = ({ const Value t199990[] = {P15_89957, self}; call(G.drv_3912, undefined, t199990, uint32_t(2)); });
(void)({ const Value t199991[] = {P15_89957, ({ const Value t199992[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx_3900, undefined, t199992, uint32_t(4)); }), Value(function(w15028, "", 0, {P15_89957, s2_89958}, 2))}; call(G.inside10_3907, undefined, t199991, uint32_t(3)); });
for (Walk t199993(listed({Value(34.0)})); t199993.next();) { Value x_89959 = t199993.now();
{
(void)({ const Value t199994 = P15_89957; ({ const Value t199995[] = {glue({TX(1694), Value((num(x_89959) - 13.0)), TX(8965), Value((num(x_89959) - 13.0)), TX(8966), Value((num(x_89959) - 13.0)), TX(8967), Value((num(x_89959) - 6.0)), TX(8968), add(x_89959, Value(6.0)), TX(8969), add(x_89959, Value(13.0)), TX(8967), add(x_89959, Value(13.0)), TX(8970), add(x_89959, Value(13.0)), TX(8971)}), Value(3.0), TX(2555), Value(1.0)}; invoke(t199994, NM(1847), SITE(132581), t199995, uint32_t(4)); }); });
(void)({ const Value t199996 = P15_89957; ({ const Value t199997[] = {({ const Value t199998[] = {Value((num(x_89959) - 9.0)), Value(88.0), add(x_89959, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx_3900, undefined, t199998, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t199996, NM(121), SITE(132582), t199997, uint32_t(3)); }); });
}
}
(void)({ const Value t199999 = P15_89957; ({ const Value t200000[] = {({ const Value t200001[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3902, undefined, t200001, uint32_t(7)); }), TX(2555)}; invoke(t199999, NM(196), SITE(132583), t200000, uint32_t(2)); }); });
(void)({ const Value t200002 = P15_89957; ({ const Value t200003[] = {({ const Value t200004[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan2_3902, undefined, t200004, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.7), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t200002, NM(251), SITE(132584), t200003, uint32_t(4)); }); });
(void)({ const Value t200005[] = {P15_89957, TX(8972)}; call(G.line5_3923, undefined, t200005, uint32_t(2)); });
(void)({ const Value t200006 = P15_89957; ({ const Value t200007[] = {TX(8973), Value(0.5), TX(2550), Value(0.7)}; invoke(t200006, NM(198), SITE(132585), t200007, uint32_t(4)); }); });
(void)({ const Value t200008[] = {P15_89957, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(8974), Value(false), Value(5.0)}; call(G.lam_7046, undefined, t200008, uint32_t(5)); });
(void)({ const Value t200009 = P15_89957; ({ const Value t200010[] = {TX(1475), ({ const Value t200011[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx_3900, undefined, t200011, uint32_t(5)); })}; invoke(t200009, NM(272), SITE(132586), t200010, uint32_t(2)); }); });
(void)({ const Value t200012 = P15_89957; ({ const Value t200013[] = {({ const Value t200014[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan2_3902, undefined, t200014, uint32_t(5)); }), TX(2555)}; invoke(t200012, NM(196), SITE(132587), t200013, uint32_t(2)); }); });
return undefined;
}
// nose 118650
Value w15035(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89980 = c[0]; 
(void)({ Value t200082 = ({ const Value t200081[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_3899, undefined, t200081, uint32_t(4)); }); f4835(P15_89980, t200082, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t200083 = P15_89980; ({ const Value t200084[] = {({ const Value t200085[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov_3901, undefined, t200085, uint32_t(3)); }), Value(0.6), TX(2594), Value(0.7)}; invoke(t200083, NM(1847), SITE(132608), t200084, uint32_t(4)); }); });
(void)({ const Value t200086 = P15_89980; ({ const Value t200087[] = {TX(1905), ({ const Value t200088[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_3899, undefined, t200088, uint32_t(4)); })}; invoke(t200086, NM(272), SITE(132609), t200087, uint32_t(2)); }); });
Value d_89981 = ({ const Value t200089[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan2_3902, undefined, t200089, uint32_t(7)); });
(void)({ const Value t200090[] = {P15_89980, d_89981, Value(52.0), Value(73.0)}; call(G.hole2_3925, undefined, t200090, uint32_t(4)); });
{ double x_89982 = 4.0;
for (; (x_89982 < 36.0); (void)(x_89982 = (x_89982 + 5.0))) {
(void)({ const Value t200092 = P15_89980; ({ const Value t200093[] = {glue({TX(1694), Value(x_89982), TX(8980), Value((x_89982 + 1.6)), TX(8981)}), Value(0.7), TX(2594), Value(0.55)}; invoke(t200092, NM(1847), SITE(132610), t200093, uint32_t(4)); }); });
} }
(void)({ const Value t200094 = P15_89980; ({ const Value t200095[] = {d_89981, Value(1.3), TX(2594), Value(0.9)}; invoke(t200094, NM(198), SITE(132611), t200095, uint32_t(4)); }); });
(void)({ const Value t200096 = P15_89980; ({ const Value t200097[] = {({ const Value t200098[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx_3900, undefined, t200098, uint32_t(4)); }), TX(2594), Value(0.8)}; invoke(t200096, NM(196), SITE(132612), t200097, uint32_t(3)); }); });
(void)({ const Value t200099[] = {P15_89980, ({ const Value t200100[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan2_3902, undefined, t200100, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole2_3925, undefined, t200099, uint32_t(4)); });
(void)({ const Value t200101 = P15_89980; ({ const Value t200102[] = {({ const Value t200103[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_3899, undefined, t200103, uint32_t(4)); }), TX(1477)}; invoke(t200101, NM(121), SITE(132613), t200102, uint32_t(2)); }); });
(void)f4847(P15_89980, 72.0, 34.0, 3.8);
return undefined;
}
// nose 119154
Value w15073(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90076 = c[0]; 
(void)({ const Value t200589 = P15_90076; ({ const Value t200590[] = {({ const Value t200591[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan2_3902, undefined, t200591, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.3), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t200589, NM(251), SITE(132760), t200590, uint32_t(4)); }); });
(void)({ const Value t200592 = P15_90076; ({ const Value t200593[] = {({ const Value t200594[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3902, undefined, t200594, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(0.5), TX(1409), Value(0.45)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t200592, NM(251), SITE(132761), t200593, uint32_t(4)); }); });
(void)({ const Value t200595[] = {P15_90076, TX(9013), TX(9014)}; call(G.line5_3923, undefined, t200595, uint32_t(3)); });
(void)({ Value t200596 = listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4855(P15_90076, t200596, TX(12), made(SHAPE(2102), {Value(196.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t200597[] = {P15_90076, Value(94.0)}; call(G.vanface_3953, undefined, t200597, uint32_t(2)); });
Value d_90077 = ({ const Value t200598[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan2_3902, undefined, t200598, uint32_t(7)); });
(void)({ const Value t200599[] = {P15_90076, d_90077, Value(76.0), Value(100.0)}; call(G.hole2_3925, undefined, t200599, uint32_t(4)); });
(void)({ const Value t200600[] = {P15_90076, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(2577), Value(0.8), Value(1.6)}; call(G.slats_3924, undefined, t200600, uint32_t(9)); });
(void)({ const Value t200601[] = {P15_90076, Value(36.0), Value(72.0), TX(2555), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump2_7049, undefined, t200601, uint32_t(7)); });
(void)({ const Value t200602[] = {P15_90076, ({ const Value t200603[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan2_3902, undefined, t200603, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole2_3925, undefined, t200602, uint32_t(4)); });
(void)({ const Value t200604 = P15_90076; ({ const Value t200605[] = {({ const Value t200606[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3901, undefined, t200606, uint32_t(4)); }), TX(1477)}; invoke(t200604, NM(121), SITE(132762), t200605, uint32_t(2)); }); });
(void)({ const Value t200607[] = {P15_90076, Value(61.0), TX(2572)}; call(G.plate5_7050, undefined, t200607, uint32_t(3)); });
return undefined;
}
// back 119506
Value w15096(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90133 = c[0]; 
(void)({ const Value t201033[] = {P15_90133, ({ const Value t201034[] = {Value(130.0), Value(68.0), Value(186.0), Value(60.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan2_3902, undefined, t201034, uint32_t(7)); }), Value(function(w15097, "", 0, {P15_90133}, 2))}; call(G.inside10_3907, undefined, t201033, uint32_t(3)); });
(void)({ const Value t201035[] = {P15_90133, TX(9033)}; call(G.line5_3923, undefined, t201035, uint32_t(2)); });
(void)({ const Value t201036[] = {P15_90133, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(9034), Value(true), Value(1.6)}; call(G.lam_7046, undefined, t201036, uint32_t(5)); });
(void)({ const Value t201037 = P15_90133; ({ const Value t201038[] = {({ const Value t201039[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx_3900, undefined, t201039, uint32_t(5)); }), TX(2555)}; invoke(t201037, NM(196), SITE(132880), t201038, uint32_t(2)); }); });
(void)({ const Value t201040 = P15_90133; ({ const Value t201041[] = {TX(1475), ({ const Value t201042[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx_3900, undefined, t201042, uint32_t(5)); })}; invoke(t201040, NM(272), SITE(132881), t201041, uint32_t(2)); }); });
return undefined;
}
// first 120436
Value w15175(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90292 = c[0]; 
(void)({ const Value t202048[] = {P15_90292, Value(118.0), Value(122.0)}; call(G.deck3_3984, undefined, t202048, uint32_t(3)); });
(void)({ const Value t202049 = P15_90292; ({ const Value t202050[] = {({ const Value t202051[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3900, undefined, t202051, uint32_t(5)); }), TX(2577)}; invoke(t202049, NM(121), SITE(133159), t202050, uint32_t(2)); }); });
(void)({ const Value t202052 = P15_90292; ({ const Value t202053[] = {({ const Value t202054[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3900, undefined, t202054, uint32_t(5)); }), Value(122.0), Value(370.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t202052, NM(1848), SITE(133160), t202053, uint32_t(4)); }); });
return undefined;
}
// rear 123470
Value w15398(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90899 = c[0]; 
Value B13_90900 = ({ const Value t205755[] = {G.S62_4038, TX(9454)}; call(G.hull4_4031, undefined, t205755, uint32_t(2)); });
(void)({ const Value t205756 = P15_90899; ({ const Value t205757[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t205756, NM(568), SITE(134365), t205757, uint32_t(3)); }); });
(void)({ const Value t205758 = P15_90899; ({ const Value t205759[] = {({ const Value t205760[] = {TX(9455)}; call(G.m_4030, undefined, t205760, uint32_t(1)); }), TX(1477)}; invoke(t205758, NM(196), SITE(134366), t205759, uint32_t(2)); }); });
(void)({ const Value t205761 = P15_90899; ({ const Value t205762[] = {B13_90900}; invoke(t205761, NM(196), SITE(134367), t205762, uint32_t(1)); }); });
(void)({ const Value t205763[] = {P15_90899, B13_90900, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round10_4034, undefined, t205763, uint32_t(6)); });
if (!truthy(get(get(P15_90899, NM(137), SITE(134368)), NM(1006), SITE(134369)))) {
(void)({ const Value t205764 = P15_90899; ({ const Value t205765[] = {({ const Value t205766[] = {TX(9456)}; call(G.s_4029, undefined, t205766, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t205764, NM(1848), SITE(134370), t205765, uint32_t(4)); }); });
}
Value G17_90901 = ({ const Value t205767[] = {TX(9457)}; call(G.m_4030, undefined, t205767, uint32_t(1)); });
(void)({ const Value t205768 = P15_90899; ({ const Value t205769[] = {G17_90901, TX(1477)}; invoke(t205768, NM(196), SITE(134371), t205769, uint32_t(2)); }); });
(void)({ const Value t205770 = P15_90899; ({ const Value t205771[] = {({ const Value t205772[] = {TX(9458)}; call(G.m_4030, undefined, t205772, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t205770, NM(251), SITE(134372), t205771, uint32_t(4)); }); });
(void)({ const Value t205773 = P15_90899; ({ const Value t205774[] = {G17_90901, Value(0.4), TX(2550), Value(0.6)}; invoke(t205773, NM(198), SITE(134373), t205774, uint32_t(4)); }); });
(void)({ const Value t205775 = P15_90899; ({ const Value t205776[] = {({ const Value t205777[] = {TX(9459)}; call(G.s_4029, undefined, t205777, uint32_t(1)); }), Value(0.8), TX(1409), Value(0.55)}; invoke(t205775, NM(198), SITE(134374), t205776, uint32_t(4)); }); });
(void)({ const Value t205778 = P15_90899; ({ const Value t205779[] = {({ const Value t205780[] = {TX(9460)}; call(G.s_4029, undefined, t205780, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.35), TX(1409), Value(0.22)}), listed({Value(0.7), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t205778, NM(1848), SITE(134375), t205779, uint32_t(4)); }); });
(void)({ const Value t205781 = P15_90899; ({ const Value t205782[] = {({ const Value t205783[] = {TX(9461)}; call(G.s_4029, undefined, t205783, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.8)}; invoke(t205781, NM(1847), SITE(134376), t205782, uint32_t(4)); }); });
(void)({ const Value t205784 = P15_90899; ({ const Value t205785[] = {({ const Value t205786[] = {TX(9462)}; call(G.m_4030, undefined, t205786, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(1409), Value(0.28)}), listed({Value(0.4), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t205784, NM(251), SITE(134377), t205785, uint32_t(4)); }); });
(void)({ const Value t205787 = P15_90899; ({ const Value t205788[] = {({ const Value t205789[] = {TX(9463)}; call(G.m_4030, undefined, t205789, uint32_t(1)); }), TX(1470), Value(0.22)}; invoke(t205787, NM(196), SITE(134378), t205788, uint32_t(3)); }); });
(void)({ const Value t205790 = P15_90899; ({ const Value t205791[] = {({ const Value t205792[] = {TX(9463)}; call(G.m_4030, undefined, t205792, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t205790, NM(198), SITE(134379), t205791, uint32_t(4)); }); });
(void)({ const Value t205793 = P15_90899; ({ const Value t205794[] = {({ const Value t205795[] = {TX(9464)}; call(G.m_4030, undefined, t205795, uint32_t(1)); }), TX(1477)}; invoke(t205793, NM(196), SITE(134380), t205794, uint32_t(2)); }); });
{ double i_90903 = 0.0;
for (; (i_90903 < 8.0); (i_90903 = (i_90903 + 1.0))) {
(void)({ const Value t205797 = P15_90899; ({ const Value t205798[] = {({ const Value t205799[] = {glue({TX(9465), Value((77.6 + (i_90903 * 1.34))), TX(2602), Value((78.8 + (i_90903 * 1.4))), TX(9466), Value((77.6 + (i_90903 * 1.34)))})}; call(G.s_4029, undefined, t205799, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t205797, NM(198), SITE(134381), t205798, uint32_t(4)); }); });
} }
(void)({ const Value t205800 = P15_90899; ({ const Value t205801[] = {TX(1475), ({ const Value t205802[] = {TX(9467)}; call(G.m_4030, undefined, t205802, uint32_t(1)); }), TX(8926)}; invoke(t205800, NM(272), SITE(134382), t205801, uint32_t(3)); }); });
Value L3_90902 = ({ const Value t205803[] = {TX(9468)}; call(G.m_4030, undefined, t205803, uint32_t(1)); });
(void)({ const Value t205804 = P15_90899; ({ const Value t205805[] = {L3_90902, TX(1477)}; invoke(t205804, NM(196), SITE(134383), t205805, uint32_t(2)); }); });
(void)({ const Value t205806 = P15_90899; ({ const Value t205807[] = {TX(1905), ({ const Value t205808[] = {TX(9469)}; call(G.s_4029, undefined, t205808, uint32_t(1)); })}; invoke(t205806, NM(272), SITE(134384), t205807, uint32_t(2)); }); });
(void)({ const Value t205809 = P15_90899; ({ const Value t205810[] = {TX(46), ({ const Value t205811[] = {TX(9470)}; call(G.s_4029, undefined, t205811, uint32_t(1)); })}; invoke(t205809, NM(272), SITE(134385), t205810, uint32_t(2)); }); });
(void)({ const Value t205812 = P15_90899; ({ const Value t205813[] = {TX(182), ({ const Value t205814[] = {TX(9471)}; call(G.s_4029, undefined, t205814, uint32_t(1)); })}; invoke(t205812, NM(272), SITE(134386), t205813, uint32_t(2)); }); });
(void)({ const Value t205815 = P15_90899; ({ const Value t205816[] = {TX(9472), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t205815, NM(196), SITE(134387), t205816, uint32_t(2)); }); });
(void)({ const Value t205817 = P15_90899; ({ const Value t205818[] = {TX(2569), ({ const Value t205819[] = {Value(38.6), Value(58.8), Value(9.0), Value(3.0), Value(0.4)}; call(G.box5_4033, undefined, t205819, uint32_t(5)); })}; invoke(t205817, NM(272), SITE(134388), t205818, uint32_t(2)); }); });
(void)({ const Value t205820 = P15_90899; ({ const Value t205821[] = {L3_90902, Value(54.0), Value(64.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.4), TX(1477), Value(0.0)}), listed({Value(0.75), TX(1628), Value(0.0)}), listed({Value(0.9), TX(1628), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.25)})})}; invoke(t205820, NM(251), SITE(134389), t205821, uint32_t(4)); }); });
{ double y_90904 = 55.4;
for (; (y_90904 < 63.0); (void)(y_90904 = (y_90904 + 0.95))) {
(void)({ const Value t205823 = P15_90899; ({ const Value t205824[] = {glue({TX(9473), Value(y_90904), TX(9474)}), Value(0.16), TX(1477), Value(0.32)}; invoke(t205823, NM(198), SITE(134390), t205824, uint32_t(4)); }); });
} }
(void)({ const Value t205825 = P15_90899; ({ const Value t205826[] = {TX(9475), Value(0.6), TX(1477), Value(0.9)}; invoke(t205825, NM(1847), SITE(134391), t205826, uint32_t(4)); }); });
(void)({ const Value t205827 = P15_90899; ({ const Value t205828[] = {L3_90902, Value(0.4), TX(2550), Value(0.7)}; invoke(t205827, NM(198), SITE(134392), t205828, uint32_t(4)); }); });
(void)({ const Value t205829 = P15_90899; ({ const Value t205830[] = {({ const Value t205831[] = {TX(9476)}; call(G.s_4029, undefined, t205831, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.8)}; invoke(t205829, NM(1847), SITE(134393), t205830, uint32_t(4)); }); });
(void)({ const Value t205832[] = {P15_90899, B13_90900, Value(45.0), Value(55.0), TX(1409), Value(0.42)}; call(G.band4_4035, undefined, t205832, uint32_t(6)); });
(void)({ const Value t205833 = P15_90899; ({ const Value t205834[] = {({ const Value t205835[] = {TX(9477)}; call(G.m_4030, undefined, t205835, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(1470), Value(0.05)}), listed({Value(1.0), TX(1470), Value(0.4)})})}; invoke(t205833, NM(251), SITE(134394), t205834, uint32_t(4)); }); });
(void)({ const Value t205836 = P15_90899; ({ const Value t205837[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t205836, NM(600), SITE(134395), t205837, uint32_t(4)); }); });
(void)({ const Value t205838 = P15_90899; ({ const Value t205839[] = {TX(9478), Value(0.35), TX(2550), Value(0.45)}; invoke(t205838, NM(198), SITE(134396), t205839, uint32_t(4)); }); });
(void)({ const Value t205840 = P15_90899; ({ const Value t205841[] = {({ const Value t205842[] = {TX(9479)}; call(G.s_4029, undefined, t205842, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t205840, NM(1847), SITE(134397), t205841, uint32_t(4)); }); });
(void)({ const Value t205843 = P15_90899; ({ const Value t205844[] = {({ const Value t205845[] = {TX(9480)}; call(G.m_4030, undefined, t205845, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.3)})})}; invoke(t205843, NM(251), SITE(134398), t205844, uint32_t(4)); }); });
(void)({ const Value t205846 = P15_90899; ({ const Value t205847[] = {({ const Value t205848[] = {TX(9481)}; call(G.s_4029, undefined, t205848, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t205846, NM(121), SITE(134399), t205847, uint32_t(2)); }); });
(void)({ const Value t205849 = P15_90899; ({ const Value t205850[] = {Value(57.4), Value(21.6), Value(6.0), Value(3.7)}; invoke(t205849, NM(772), SITE(134400), t205850, uint32_t(4)); }); });
(void)({ const Value t205851 = P15_90899; ({ const Value t205852[] = {({ const Value t205853[] = {Value(57.4), Value(21.6), Value(5.6), Value(3.3)}; call(G.ring4_4032, undefined, t205853, uint32_t(4)); }), Value(0.7), TX(1476), Value(0.9)}; invoke(t205851, NM(1847), SITE(134401), t205852, uint32_t(4)); }); });
return undefined;
}
// limb4 125341
Value w15480(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91476 = c[0]; Value a2_91477 = c[1]; Value t209582 = c[2]; if (t209582.undef()) t209582 = G.SUIT2_4070; Value col_91478 = t209582; 
if (truthy(get(get(P15_91476, NM(137), SITE(135683)), NM(569), SITE(135684)))) {
return undefined;
}
Value k_91479 = ({ const Value t209583 = a2_91477; ({ const Value t209584[] = {TX(529)}; invoke(t209583, NM(17), SITE(135685), t209584, uint32_t(1)); }); });
Value d_91480 = ({ const Value t209585 = G.limbs_4071; ({ const Value t209586[] = {k_91479}; invoke(t209585, NM(191), SITE(135686), t209586, uint32_t(1)); }); });
if (!truthy(d_91480)) {
{
Value n3_91484 = lengthOf(a2_91477, SITE(135687)); Value L3_91485 = Value(array()); Value Q4_91486 = Value(array()); Value u_91487 = ({ const Value t209587 = a2_91477; ({ const Value t209588[] = {Value(function(w15481, "", 2, {a2_91477, n3_91484}, 2))}; invoke(t209587, NM(16), SITE(135688), t209588, uint32_t(1)); }); });
(void)({ const Value t209589 = a2_91477; ({ const Value t209590[] = {Value(function(w15482, "", 2, {L3_91485, u_91487, Q4_91486}, 2))}; invoke(t209589, NM(21), SITE(135689), t209590, uint32_t(1)); }); });
Value e_91488 = element(a2_91477, (num(n3_91484) - 1.0)); Value b_91489 = element(a2_91477, 0.0);
(void)({ const Value t209591 = G.limbs_4071; ({ const Value t209592[] = {k_91479, (d_91480 = ({ const Value t209593[] = {({ Arr* t209594 = array(4); spread(t209594, L3_91485); t209594->push(listed({({ Value t209596 = element(e_91488, 0.0); add(t209596, Value(({ Value t209595 = element(element(u_91487, (num(n3_91484) - 1.0)), 0.0); (num(t209595) * num(element(e_91488, 2.0))); }))); }), ({ Value t209598 = element(e_91488, 1.0); add(t209598, Value(({ Value t209597 = element(element(u_91487, (num(n3_91484) - 1.0)), 1.0); (num(t209597) * num(element(e_91488, 2.0))); }))); })})); spread(t209594, Q4_91486); t209594->push(listed({Value(({ Value t209600 = element(b_91489, 0.0); (num(t209600) - ({ Value t209599 = element(element(u_91487, 0.0), 0.0); (num(t209599) * num(element(b_91489, 2.0))); })); })), Value(({ Value t209602 = element(b_91489, 1.0); (num(t209602) - ({ Value t209601 = element(element(u_91487, 0.0), 1.0); (num(t209601) * num(element(b_91489, 2.0))); })); }))})); Value{t209594}; }), Value(true)}; call(G.curve3_4052, undefined, t209593, uint32_t(2)); }))}; invoke(t209591, NM(194), SITE(135690), t209592, uint32_t(2)); }); });
}
}
Value Y_91481 = ({ const Value t209603 = a2_91477; ({ const Value t209604[] = {Value(function(w15483, "", 1, {}, 2))}; invoke(t209603, NM(16), SITE(135691), t209604, uint32_t(1)); }); }); double y02_91482 = (num(({ const Value t209605 = global(NM(14), SITE(135692)); ({ Arr* t209606 = array(1); spread(t209606, Y_91481); const Value t209606r = invoke(t209605, NM(302), SITE(135693), t209606->a, uint32_t(t209606->n)); keep(t209606); t209606r; }); })) - 8.0); double y12_91483 = num(add(({ const Value t209607 = global(NM(14), SITE(135694)); ({ Arr* t209608 = array(1); spread(t209608, Y_91481); const Value t209608r = invoke(t209607, NM(303), SITE(135695), t209608->a, uint32_t(t209608->n)); keep(t209608); t209608r; }); }), Value(8.0)));
(void)({ const Value t209609 = P15_91476; ({ const Value t209610[] = {d_91480, col_91478}; invoke(t209609, NM(121), SITE(135696), t209610, uint32_t(2)); }); });
(void)({ const Value t209611 = P15_91476; ({ const Value t209612[] = {d_91480, Value(y02_91482), Value(y12_91483), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.55), TX(1477), Value(0.1)}), listed({Value(0.8), TX(1628), Value(0.03)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t209611, NM(1848), SITE(135697), t209612, uint32_t(4)); }); });
(void)({ const Value t209613 = P15_91476; ({ const Value t209614[] = {d_91480, Value(0.4), TX(1477), Value(0.6)}; invoke(t209613, NM(1847), SITE(135698), t209614, uint32_t(4)); }); });
return undefined;
}
// tube6 125416
Value w15489(const Call& c) { (void)c;     Value P15_91529 = c[0]; Value d_91530 = c[1]; Value w_91531 = c[2]; Value col_91532 = c[3]; Value t209703 = c[4]; if (t209703.undef()) t209703 = Value(0.35); Value a2_91533 = t209703; 
(void)({ const Value t209704 = P15_91529; ({ const Value t209705[] = {d_91530, add(w_91531, Value(0.5)), TX(1477), Value(0.6)}; invoke(t209704, NM(1847), SITE(135735), t209705, uint32_t(4)); }); });
(void)({ const Value t209706 = P15_91529; ({ const Value t209707[] = {d_91530, w_91531, col_91532, Value(1.0)}; invoke(t209706, NM(1847), SITE(135736), t209707, uint32_t(4)); }); });
(void)({ const Value t209708 = P15_91529; ({ const Value t209709[] = {d_91530, Value((num(w_91531) * 0.3)), TX(1628), a2_91533}; invoke(t209708, NM(1847), SITE(135737), t209709, uint32_t(4)); }); });
return undefined;
}
// function 127667
Value w15566(const Call& c) { (void)c;   const Value w_91928 = c.fn->held_()[0]; const Value p_91922 = c.fn->held_()[1];  Value j_91929 = c[0]; 
return Value((Jround((num(({ const Value t214294 = w_91928; ({ const Value t214295[] = {Value(function(w15567, "", 3, {p_91922, j_91929}, 2)), Value(0.0)}; invoke(t214294, NM(459), SITE(137261), t214295, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// dash 133315
Value w15802(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93379 = c[0]; 
(void)({ const Value t224137 = P15_93379; ({ const Value t224138[] = {({ const Value t224139[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box6_4059, undefined, t224139, uint32_t(5)); }), TX(1477)}; invoke(t224137, NM(196), SITE(141064), t224138, uint32_t(2)); }); });
(void)({ const Value t224140 = P15_93379; ({ const Value t224141[] = {({ const Value t224142[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box6_4059, undefined, t224142, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t224140, NM(251), SITE(141065), t224141, uint32_t(4)); }); });
(void)({ const Value t224143 = P15_93379; ({ const Value t224144[] = {({ const Value t224145[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box6_4059, undefined, t224145, uint32_t(4)); }), TX(1477)}; invoke(t224143, NM(196), SITE(141066), t224144, uint32_t(2)); }); });
Value d_93380 = ({ const Value t224146[] = {TX(13060)}; call(G.shut_4056, undefined, t224146, uint32_t(1)); });
(void)({ const Value t224147 = P15_93379; ({ const Value t224148[] = {d_93380, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t224147, NM(196), SITE(141067), t224148, uint32_t(2)); }); });
(void)({ const Value t224149 = P15_93379; ({ const Value t224150[] = {d_93380, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t224149, NM(251), SITE(141068), t224150, uint32_t(4)); }); });
(void)({ const Value t224151 = P15_93379; ({ const Value t224152[] = {({ const Value t224153[] = {TX(13061)}; call(G.shut_4056, undefined, t224153, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t224151, NM(196), SITE(141069), t224152, uint32_t(2)); }); });
(void)({ const Value t224154 = P15_93379; ({ const Value t224155[] = {({ const Value t224156[] = {TX(13062)}; call(G.shut_4056, undefined, t224156, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t224154, NM(251), SITE(141070), t224155, uint32_t(4)); }); });
(void)({ const Value t224157 = P15_93379; ({ const Value t224158[] = {({ const Value t224159[] = {TX(13063)}; call(G.shut_4056, undefined, t224159, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t224157, NM(251), SITE(141071), t224158, uint32_t(4)); }); });
{ double k_93382 = 0.0;
for (; (k_93382 < 6.0); (k_93382 = (k_93382 + 1.0))) {
{
double y_93383 = ((-21.8) - (k_93382 * 2.6)); Value e_93384 = ({ Value t224161 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t224161, k_93382); });
(void)({ const Value t224162 = P15_93379; ({ const Value t224163[] = {glue({TX(13064), Value(y_93383), TX(2547), e_93384, TX(1), Value((y_93383 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t224162, NM(198), SITE(141072), t224163, uint32_t(4)); }); });
(void)({ const Value t224164 = P15_93379; ({ const Value t224165[] = {glue({TX(13064), Value((y_93383 - 0.9)), TX(2547), e_93384, TX(1), Value((y_93383 - 1.4))}), Value(0.5), TX(1477), Value(0.9)}; invoke(t224164, NM(198), SITE(141073), t224165, uint32_t(4)); }); });
}
} }
(void)({ const Value t224166 = P15_93379; ({ const Value t224167[] = {TX(13065), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t224166, NM(198), SITE(141074), t224167, uint32_t(4)); }); });
(void)({ const Value t224168 = P15_93379; ({ const Value t224169[] = {({ const Value t224170[] = {TX(13066)}; call(G.run4_4057, undefined, t224170, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t224168, NM(198), SITE(141075), t224169, uint32_t(4)); }); });
(void)({ const Value t224171 = P15_93379; ({ const Value t224172[] = {({ const Value t224173[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box6_4059, undefined, t224173, uint32_t(5)); }), TX(1477)}; invoke(t224171, NM(196), SITE(141076), t224172, uint32_t(2)); }); });
(void)({ const Value t224174[] = {P15_93379, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent3_4067, undefined, t224174, uint32_t(7)); });
(void)({ const Value t224175 = P15_93379; ({ const Value t224176[] = {({ const Value t224177[] = {TX(13067)}; call(G.run4_4057, undefined, t224177, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t224175, NM(198), SITE(141077), t224176, uint32_t(4)); }); });
(void)({ const Value t224178 = P15_93379; ({ const Value t224179[] = {({ const Value t224180[] = {TX(13068)}; call(G.shut_4056, undefined, t224180, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t224178, NM(251), SITE(141078), t224179, uint32_t(4)); }); });
(void)({ const Value t224181 = P15_93379; ({ const Value t224182[] = {({ const Value t224183[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box6_4059, undefined, t224183, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t224181, NM(196), SITE(141079), t224182, uint32_t(2)); }); });
(void)({ const Value t224184 = P15_93379; ({ const Value t224185[] = {({ const Value t224186[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov2_4058, undefined, t224186, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t224184, NM(196), SITE(141080), t224185, uint32_t(2)); }); });
(void)({ const Value t224187 = P15_93379; ({ const Value t224188[] = {({ const Value t224189[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov2_4058, undefined, t224189, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t224187, NM(196), SITE(141081), t224188, uint32_t(2)); }); });
(void)({ const Value t224190 = P15_93379; ({ const Value t224191[] = {TX(13069), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t224190, NM(198), SITE(141082), t224191, uint32_t(4)); }); });
(void)({ const Value t224192 = P15_93379; ({ const Value t224193[] = {({ const Value t224194[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box6_4059, undefined, t224194, uint32_t(5)); }), TX(2594)}; invoke(t224192, NM(196), SITE(141083), t224193, uint32_t(2)); }); });
for (Walk t224195(listed({Value(60.0), Value(64.4), Value(80.0)})); t224195.next();) { Value x_93385 = t224195.now();
(void)({ const Value t224196 = P15_93379; ({ const Value t224197[] = {({ const Value t224198[] = {x_93385, Value((-41.6)), Value(1.4)}; call(G.ov2_4058, undefined, t224198, uint32_t(3)); }), TX(1477)}; invoke(t224196, NM(196), SITE(141084), t224197, uint32_t(2)); }); });
}
(void)({ const Value t224199 = P15_93379; ({ const Value t224200[] = {({ const Value t224201[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box6_4059, undefined, t224201, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t224199, NM(196), SITE(141085), t224200, uint32_t(3)); }); });
for (Walk t224202(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t224202.next();) { const Value t224203 = listOf(t224202.now()); Value x_93386 = element(t224203, 0.0); Value c3_93387 = element(t224203, 1.0);
{
(void)({ const Value t224204 = P15_93379; ({ const Value t224205[] = {({ const Value t224206[] = {x_93386, Value((-45.0)), Value(1.9)}; call(G.ov2_4058, undefined, t224206, uint32_t(3)); }), TX(1477)}; invoke(t224204, NM(196), SITE(141086), t224205, uint32_t(2)); }); });
(void)({ const Value t224207 = P15_93379; ({ const Value t224208[] = {({ const Value t224209[] = {x_93386, Value((-45.0)), Value(1.4)}; call(G.ov2_4058, undefined, t224209, uint32_t(3)); }), c3_93387}; invoke(t224207, NM(196), SITE(141087), t224208, uint32_t(2)); }); });
}
}
Value c2_93381 = ({ const Value t224210[] = {TX(13070)}; call(G.shut_4056, undefined, t224210, uint32_t(1)); });
(void)({ const Value t224211 = P15_93379; ({ const Value t224212[] = {c2_93381, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t224211, NM(196), SITE(141088), t224212, uint32_t(2)); }); });
(void)({ const Value t224213 = P15_93379; ({ const Value t224214[] = {c2_93381, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t224213, NM(251), SITE(141089), t224214, uint32_t(4)); }); });
(void)({ const Value t224215 = P15_93379; ({ const Value t224216[] = {({ const Value t224217[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box6_4059, undefined, t224217, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t224215, NM(196), SITE(141090), t224216, uint32_t(2)); }); });
(void)({ const Value t224218 = P15_93379; ({ const Value t224219[] = {({ const Value t224220[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_4059, undefined, t224220, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t224218, NM(196), SITE(141091), t224219, uint32_t(3)); }); });
for (Walk t224221(listed({Value(44.4), Value(60.0)})); t224221.next();) { Value x_93388 = t224221.now();
(void)({ const Value t224222 = P15_93379; ({ const Value t224223[] = {({ const Value t224224[] = {x_93388, Value((-55.2)), Value(1.4)}; call(G.ov2_4058, undefined, t224224, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t224222, NM(196), SITE(141092), t224223, uint32_t(2)); }); });
}
(void)({ const Value t224225 = P15_93379; ({ const Value t224226[] = {({ const Value t224227[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box6_4059, undefined, t224227, uint32_t(5)); }), TX(1477)}; invoke(t224225, NM(196), SITE(141093), t224226, uint32_t(2)); }); });
(void)({ const Value t224228 = P15_93379; ({ const Value t224229[] = {({ const Value t224230[] = {TX(13071)}; call(G.shut_4056, undefined, t224230, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t224228, NM(251), SITE(141094), t224229, uint32_t(4)); }); });
(void)({ const Value t224231 = P15_93379; ({ const Value t224232[] = {TX(13072), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t224231, NM(198), SITE(141095), t224232, uint32_t(4)); }); });
(void)({ const Value t224233 = P15_93379; ({ const Value t224234[] = {({ const Value t224235[] = {TX(13073)}; call(G.shut_4056, undefined, t224235, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t224233, NM(251), SITE(141096), t224234, uint32_t(4)); }); });
return undefined;
}
// pale 134584
Value w15851(const Call& c) { (void)c;     Value P15_93733 = c[0]; 
return Value(less(({ Value t226556 = ({ Value t226555 = element(get(get(P15_93733, NM(158), SITE(141908)), NM(6), SITE(141909)), 0.0); add(t226555, element(get(get(P15_93733, NM(158), SITE(141910)), NM(6), SITE(141911)), 1.0)); }); add(t226556, element(get(get(P15_93733, NM(158), SITE(141912)), NM(6), SITE(141913)), 2.0)); }), Value(540.0), 1));
}
// draw 134794
Value w15884(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93911 = c[0]; Value L3_93912 = c[1]; Value X_93913 = c[2]; 
const Value t226938 = listOf(({ const Value t226937[] = {P15_93911, L3_93912, X_93913, made(SHAPE(2135), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_4228, undefined, t226937, uint32_t(4)); })); Value x_93914 = element(t226938, 0.0); Value y_93915 = element(t226938, 1.0);
(void)({ const Value t226939[] = {P15_93911, ({ const Value t226940[] = {Value((num(x_93914) * 0.66)), Value(0.0), Value((num(x_93914) * 0.44)), y_93915}; call(G.between4_4239, undefined, t226940, uint32_t(4)); }), Value(0.0), y_93915, Value(0.07)}; call(G.raise_4231, undefined, t226939, uint32_t(5)); });
(void)({ const Value t226941[] = {P15_93911, ({ const Value t226942[] = {Value((num(x_93914) * 0.66)), Value(0.0), Value((num(x_93914) * 0.44)), y_93915}; call(G.two7_4237, undefined, t226942, uint32_t(4)); }), Value(0.36)}; call(G.fold_4230, undefined, t226941, uint32_t(3)); });
(void)({ const Value t226943[] = {P15_93911, Value((num(x_93914) * 0.34)), Value((num(L3_93912) * 0.38))}; call(G.jets_4236, undefined, t226943, uint32_t(3)); });
return undefined;
}
// e 135220
Value f15947(Value l_94196) { 
return ({ const Value t227544 = l_94196; !truthy(t227544) ? t227544 : listed({element(l_94196, 0.0), element(l_94196, 2.0), element(l_94196, 3.0)}); });
}
// function 135230
Value w15952(const Call& c) { (void)c;     Value v_94213 = c[0]; 
return Value((num(v_94213) / 2.0));
}
// toSim 136021
Value w16051(const Call& c) { Globals& G = *now_; (void)c;     Value r_94570 = c[0]; 
return ({ const Value t228437 = ({ const Value t228435 = G.RULES_4278; ({ const Value t228436[] = {Value(function(w16052, "", 1, {}, 2))}; invoke(t228435, NM(52), SITE(142930), t228436, uint32_t(1)); }); }); ({ const Value t228438[] = {Value(function(w16053, "", 1, {r_94570}, 2))}; invoke(t228437, NM(16), SITE(142931), t228438, uint32_t(1)); }); });
}
// constructor 136624
Value w16125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_95027 = c[0]; 
(void)({ const Value t229362 = gl_95027; set(self, NM(327), t229362, SITE(143648)); t229362; });
(void)({ const Value t229363 = null; set(self, NM(147), t229363, SITE(143649)); t229363; });
(void)({ const Value t229364 = TX(2); set(self, NM(208), t229364, SITE(143650)); t229364; });
(void)({ const double t229365 = 0.0; set(self, NM(140), Value(t229365), SITE(143651)); t229365; });
(void)({ const double t229366 = 0.0; set(self, NM(1917), Value(t229366), SITE(143652)); t229366; });
(void)({ const Value t229368 = ({ const Value t229367[] = {Value((30.0 * G.MOST14_4306))}; construct(global(NM(528), SITE(143653)), t229367, uint32_t(1)); }); set(self, NM(232), t229368, SITE(143654)); t229368; });
(void)({ const Value t229369 = null; set(self, NM(154), t229369, SITE(143655)); t229369; });
return self;
}
// bays 136832
Value w16138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95133 = c[0]; 
Value i_95134 = get(self, NM(53), SITE(143959));
return ({ double t229723 = (num(({ const Value t229721[] = {i_95134, add(get(i_95134, NM(77), SITE(143960)), x_95133)}; call(G.tar4_3625, undefined, t229721, uint32_t(2)); })) - 30.0); add(Value(t229723), ({ const Value t229722[] = {x_95133}; call(G.verge_1168, undefined, t229722, uint32_t(1)); })); });
}
// settle 138624
Value w16267(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t231662 = c[0]; if (t231662.undef()) t231662 = Value(9000.0); Value ms_95906 = t231662; 
Value t_95907 = ({ const Value t231663 = global(NM(1058), SITE(145596)); invoke(t231663, NM(966), SITE(145597), nullptr, uint32_t(0)); }); Value M7_95908 = get(self, NM(1718), SITE(145598));
do {
{
(void)({ const Value t231664 = M7_95908; ({ const Value t231665[] = {Value(1000000000.0), Value(200.0)}; invoke(t231664, NM(413), SITE(145599), t231665, uint32_t(2)); }); });
}
} while (truthy(({ const Value t231668 = ({ const Value t231666 = get(M7_95908, NM(1639), SITE(145600)); truthy(t231666) ? t231666 : lengthOf(get(M7_95908, NM(581), SITE(145601)), SITE(145602)); }); !truthy(t231668) ? t231668 : Value(less(Value((num(({ const Value t231667 = global(NM(1058), SITE(145603)); invoke(t231667, NM(966), SITE(145604), nullptr, uint32_t(0)); })) - num(t_95907))), ms_95906, 0)); })));
return undefined;
}
// door 140833
Value w16464(const Call& c) { (void)c;     Value D10_96852 = c[0]; 
(void)({ const Value t235144 = D10_96852; ({ const Value t235145[] = {TX(13770), Value(0.4), TX(1477), Value(0.6)}; invoke(t235144, NM(198), SITE(148008), t235145, uint32_t(4)); }); });
Value I2_96853 = TX(13785);
(void)({ const Value t235146 = D10_96852; ({ const Value t235147[] = {I2_96853, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t235146, NM(196), SITE(148009), t235147, uint32_t(2)); }); });
(void)({ const Value t235148 = D10_96852; ({ const Value t235149[] = {I2_96853, listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.07)})})}; invoke(t235148, NM(251), SITE(148010), t235149, uint32_t(2)); }); });
(void)({ const Value t235150 = D10_96852; ({ const Value t235151[] = {I2_96853, Value(0.4), TX(1477), Value(0.7)}; invoke(t235150, NM(47), SITE(148011), t235151, uint32_t(4)); }); });
(void)({ const Value t235152 = D10_96852; ({ const Value t235153[] = {TX(13786), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t235152, NM(196), SITE(148012), t235153, uint32_t(4)); }); });
(void)({ const Value t235154 = D10_96852; ({ const Value t235155[] = {TX(13787), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t235154, NM(198), SITE(148013), t235155, uint32_t(5)); }); });
(void)({ const Value t235156 = D10_96852; ({ const Value t235157[] = {TX(13788), TX(1477), Value(1.0), Value(1.4)}; invoke(t235156, NM(196), SITE(148014), t235157, uint32_t(4)); }); });
(void)({ const Value t235158 = D10_96852; ({ const Value t235159[] = {TX(13789), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t235158, NM(198), SITE(148015), t235159, uint32_t(5)); }); });
for (Walk t235160(listed({Value(16.0), Value(22.0), Value(28.0)})); t235160.next();) { Value x_96854 = t235160.now();
(void)({ const Value t235161 = D10_96852; ({ const Value t235162[] = {({ const Value t235163 = D10_96852; ({ const Value t235164[] = {x_96854, Value(23.4), add(x_96854, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t235163, NM(107), SITE(148016), t235164, uint32_t(5)); }); }), TX(1477), Value(0.9), Value(5.4)}; invoke(t235161, NM(196), SITE(148017), t235162, uint32_t(4)); }); });
}
(void)({ const Value t235165 = D10_96852; ({ const Value t235166[] = {({ const Value t235167 = D10_96852; ({ const Value t235168[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t235167, NM(15), SITE(148018), t235168, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t235165, NM(196), SITE(148019), t235166, uint32_t(4)); }); });
(void)({ const Value t235169 = D10_96852; ({ const Value t235170[] = {({ const Value t235171 = D10_96852; ({ const Value t235172[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t235171, NM(15), SITE(148020), t235172, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t235169, NM(47), SITE(148021), t235170, uint32_t(5)); }); });
return undefined;
}
// css7 141566
Value w16534(const Call& c) { (void)c;     Value q2_97147 = c[0]; Value a2_97148 = c[1]; 
return glue({TX(89), ({ const Value t236150 = q2_97147; ({ const Value t236151[] = {Value(function(w16535, "", 1, {}, 2))}; invoke(t236150, NM(16), SITE(148853), t236151, uint32_t(1)); }); }), TX(1), a2_97148, TX(21)});
}
// function 142887
Value w16636(const Call& c) { (void)c;   const Value w_97558 = c.fn->held_()[0];  Value s2_97559 = c[0]; 
(void)({ const Value t237033 = w_97558; set(s2_97559, NM(57), t237033, SITE(149356)); t237033; });
return undefined;
}
// function 142909
Value w16639(const Call& c) { (void)c;   const double up6_97577 = num(c.fn->held_()[0]);  Value v_97580 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_97580) * up6_97577))) | i32(0.0)));
}
// function 145657
Value w16833(const Call& c) { (void)c;   const Value r_99011 = c.fn->held_()[0]; const Value l_99010 = c.fn->held_()[1];  Value v_99012 = c[0]; const Value t241264 = listOf(c[1]); Value a2_99013 = element(t241264, 0.0); Value b_99014 = element(t241264, 1.0); Value top3_99015 = element(t241264, 2.0); 
return ((less(a2_99013, r_99011, 0) && less(b_99014, l_99010, 1)) ? Value(Jmin(num(v_99012), num(top3_99015))) : v_99012);
}
// function 146564
Value w16928(const Call& c) { (void)c;   const Value id_99413 = c.fn->held_()[0];  Value p_99415 = c[0]; 
return Value(!equal(get(p_99415, NM(49), SITE(154527)), id_99413));
}
// function 148313
Value w17137(const Call& c) { Globals& G = *now_; (void)c;     Value e_99980 = c[0]; 
return Value((({ double t245059 = ({ Value t245056 = ({ Value t245053 = ({ const Value t245051[] = {e_99980, TX(2064), TX(6573)}; call(G.at13_4690, undefined, t245051, uint32_t(3)); }); add(t245053, Value((0.6 * num(({ const Value t245052[] = {e_99980, TX(188), TX(14120)}; call(G.at13_4690, undefined, t245052, uint32_t(3)); }))))); }); (num(t245056) * num(({ const Value t245054 = e_99980; ({ const Value t245055[] = {Value(2.0), Value(8.0)}; invoke(t245054, NM(394), SITE(156759), t245055, uint32_t(2)); }); }))); }); (t245059 * num(({ const Value t245057 = e_99980; ({ const Value t245058[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t245057, NM(411), SITE(156760), t245058, uint32_t(3)); }); }))); }) * 0.5));
}
// function 148334
Value w17157(const Call& c) { Globals& G = *now_; (void)c;     Value e_100000 = c[0]; 
return Value(({ double t245221 = (({ Value t245218 = ({ const Value t245215[] = {e_100000, TX(1956), TX(855), TX(14126)}; call(G.at13_4690, undefined, t245215, uint32_t(4)); }); (num(t245218) * num(({ Value t245217 = ({ double t245216 = (0.7 * num(get(e_100000, NM(278), SITE(156840)))); add(Value(t245216), get(e_100000, NM(3725), SITE(156841))); }); add(t245217, Value((0.25 * num(get(e_100000, NM(341), SITE(156842)))))); }))); }) * 0.7); (t245221 * num(add(({ const Value t245219 = e_100000; ({ const Value t245220[] = {Value(50.0), Value(310.0)}; invoke(t245219, NM(411), SITE(156843), t245220, uint32_t(2)); }); }), Value(0.15)))); }));
}
// lim4 148540
Value w17335(const Call& c) { (void)c;     Value x_100181 = c[0]; Value t246301 = c[1]; if (t246301.undef()) t246301 = Value(0.0); Value a2_100182 = t246301; Value t246302 = c[2]; if (t246302.undef()) t246302 = Value(1.0); Value b_100183 = t246302; 
return (less(x_100181, a2_100182, 0) ? a2_100182 : (less(x_100181, b_100183, 1) ? b_100183 : x_100181));
}
// function 148593
Value w17347(const Call& c) { (void)c;     Value e_100198 = c[0]; 
return Value((({ double t246401 = ({ Value t246398 = ({ const Value t246394 = e_100198; ({ const Value t246395[] = {TX(56), TX(14117)}; invoke(t246394, NM(53), SITE(157384), t246395, uint32_t(2)); }); }); (num(t246398) * num(({ const Value t246396 = e_100198; ({ const Value t246397[] = {Value(0.0), Value(5.0)}; invoke(t246396, NM(394), SITE(157385), t246397, uint32_t(2)); }); }))); }); (t246401 * num(({ const Value t246399 = e_100198; ({ const Value t246400[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t246399, NM(411), SITE(157386), t246400, uint32_t(3)); }); }))); }) * 1.2));
}
// function 148701
Value w17448(const Call& c) { (void)c;     Value e_100299 = c[0]; 
return Value((({ double t247094 = ({ Value t247091 = ({ Value t247088 = get(e_100299, NM(341), SITE(157766)); add(t247088, Value((0.6 * num(get(e_100299, NM(3725), SITE(157767)))))); }); (num(t247091) * num(({ const Value t247089 = e_100299; ({ const Value t247090[] = {TX(2089), TX(14129)}; invoke(t247089, NM(53), SITE(157768), t247090, uint32_t(2)); }); }))); }); (t247094 * num(({ const Value t247092 = e_100299; ({ const Value t247093[] = {Value(70.0), Value(215.0)}; invoke(t247092, NM(411), SITE(157769), t247093, uint32_t(2)); }); }))); }) * 1.2));
}
// function 148713
Value w17469(const Call& c) { (void)c;     Value e_100320 = c[0]; 
return Value(({ double t247258 = ({ Value t247255 = ({ Value t247253 = ({ Value t247252 = get(e_100320, NM(341), SITE(157856)); add(t247252, get(e_100320, NM(3725), SITE(157857))); }); add(t247253, Value((0.2 * num(get(e_100320, NM(278), SITE(157858)))))); }); (num(t247255) * (truthy(({ const Value t247254 = get(e_100320, NM(1351), SITE(157859)); truthy(t247254) ? t247254 : Value(less(get(e_100320, NM(128), SITE(157860)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t247258 * num(({ const Value t247256 = e_100320; ({ const Value t247257[] = {TX(3378), TX(61), TX(204)}; invoke(t247256, NM(53), SITE(157861), t247257, uint32_t(3)); }); }))); }));
}
// gem 149179
Value w17545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_100572 = c[0]; 
Value t_100573 = get(self, NM(147), SITE(158726)); Value e_100574 = get(self, NM(231), SITE(158727));
if (truthy(({ const Value t248216 = ({ const bool t248215 = less(get(self, NM(541), SITE(158728)), Value(1.0), 0); t248215 ? Value(t248215) : get(o_100572, NM(2370), SITE(158729)); }); truthy(t248216) ? t248216 : get(e_100574, NM(471), SITE(158730)); }))) {
{
(void)({ const Value t248217 = null; set(self, NM(3734), t248217, SITE(158731)); t248217; });
return undefined;
}
}
if (equal(get(self, NM(3734), SITE(158732)), null)) {
(void)({ const Value t248221 = ({ Value t248220 = add(add(t_100573, Value(Jmax(0.0, (num(add(({ const Value t248218 = get(self, NM(3756), SITE(158733)); !t248218.none() ? t248218 : Value((-1000000000.0)); }), Value(420.0))) - num(t_100573))))), Value(280.0)); add(t248220, Value((300.0 * num(({ const Value t248219 = self; invoke(t248219, NM(1295), SITE(158734), nullptr, uint32_t(0)); }))))); }); set(self, NM(3734), t248221, SITE(158735)); t248221; });
}
if (less(t_100573, get(self, NM(3734), SITE(158736)), 0)) {
return undefined;
}
Value W9_100575 = Value(array());
Value sum5_100576 = Value(0.0);
for (Keys t248222(G.VOX_4716); t248222.next();) { Value v_100578 = t248222.now();
if (truthy(({ const Value t248226 = get(element(element(G.VOX_4716, v_100578), 7.0), NM(3746), SITE(158737)); !truthy(t248226) ? t248226 : Value(((num(t_100573) - num(({ const Value t248225 = ({ const Value t248223 = get(self, NM(12), SITE(158738)); ({ const Value t248224[] = {v_100578}; invoke(t248223, NM(191), SITE(158739), t248224, uint32_t(1)); }); }); !t248225.none() ? t248225 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_100579 = ({ const Value t248227 = self; ({ const Value t248228[] = {v_100578}; invoke(t248227, NM(1945), SITE(158740), t248228, uint32_t(1)); }); });
if (less(w_100579, Value(0.1), 1)) {
{
(void)({ const Value t248229 = W9_100575; ({ const Value t248230[] = {listed({v_100578, w_100579})}; invoke(t248229, NM(2), SITE(158741), t248230, uint32_t(1)); }); });
(void)(sum5_100576 = add(sum5_100576, w_100579));
}
}
}
}
}
(void)({ const Value t248232 = add(t_100573, Value((truthy(lengthOf(W9_100575, SITE(158743))) ? (420.0 + (480.0 * num(({ const Value t248231 = self; invoke(t248231, NM(1295), SITE(158742), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(3734), t248232, SITE(158744)); t248232; });
if (!truthy(lengthOf(W9_100575, SITE(158745)))) {
return undefined;
}
double q2_100577 = ({ Value t248234 = ({ const Value t248233 = self; invoke(t248233, NM(1295), SITE(158746), nullptr, uint32_t(0)); }); (num(t248234) * num(sum5_100576)); });
for (Walk t248235(W9_100575); t248235.next();) { const Value t248236 = listOf(t248235.now()); Value v_100580 = element(t248236, 0.0); Value w_100581 = element(t248236, 1.0);
if (((q2_100577 = (q2_100577 - num(w_100581))) <= 0.0)) {
{
(void)({ const Value t248237 = get(self, NM(12), SITE(158747)); ({ const Value t248238[] = {v_100580, t_100573}; invoke(t248237, NM(194), SITE(158748), t248238, uint32_t(2)); }); });
(void)({ const Value t248239 = t_100573; set(self, NM(3756), t248239, SITE(158749)); t248239; });
(void)({ const Value t248240 = self; ({ const Value t248241[] = {v_100580, Value(1.0)}; invoke(t248240, NM(17), SITE(158750), t248241, uint32_t(2)); }); });
(void)({ Value t248243; t248243 = ({ const Value t248244 = self; const Value t248245 = get(t248244, NM(1969), SITE(158751)); if (t248245.none()) goto L248242; ({ const Value t248246[] = {made(SHAPE(2353), {t_100573, v_100580})}; call(t248245, t248244, t248246, uint32_t(1)); }); }); L248242: t248243; });
break;
}
}
}
return undefined;
}
// landOf2 149361
Value w17561(const Call& c) { Globals& G = *now_; (void)c;     Value l_100658 = c[0]; 
return (truthy(({ const Value t248542 = G.LANDS5_4727; ({ const Value t248543[] = {l_100658}; invoke(t248542, NM(292), SITE(159056), t248543, uint32_t(1)); }); })) ? l_100658 : ({ const Value t248541 = element(G.ALSO_4728, l_100658); truthy(t248541) ? t248541 : TX(35); }));
}
// takes 149448
Value w17563(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_100662 = c[0]; 
return ({ const Value t248577 = self; ({ const Value t248578[] = {k_100662}; invoke(t248577, NM(2861), SITE(159091), t248578, uint32_t(1)); }); });
}
// news 150923
Value w17742(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value lim9_101335 = c.fn->held_()[0];  Value q2_101340 = c[0]; 
return Value(({ Value t250905 = ({ const Value t250903 = element(q2_101340, 2.0); ({ const Value t250904[] = {Value(function(w17743, "", 2, {q2_101340, lim9_101335, self}, 2)), Value(0.0)}; invoke(t250903, NM(459), SITE(161249), t250904, uint32_t(2)); }); }); (num(t250905) / num(lengthOf(element(q2_101340, 2.0), SITE(161250)))); }));
}
// function 151076
Value w17794(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value o_101466 = c.fn->held_()[0]; const Value day17_101468 = c.fn->held_()[1]; const Value H6_101467 = c.fn->held_()[2];  Value k2_101472 = c[0]; 
return ({ const Value t251271 = ({ const Value t251269 = ({ Value t251267 = get(get(self, NM(182), SITE(161511)), NM(153), SITE(161512)); element(t251267, add(TX(14240), k2_101472)); }); !truthy(t251269) ? t251269 : ({ Value t251268 = element(get(self, NM(182), SITE(161513)), o_101466); element(t251268, add(TX(14240), k2_101472)); }); }); !truthy(t251271) ? t251271 : Value(!({ double t251270 = (num(day17_101468) - num(element(H6_101467, add(TX(14240), k2_101472)))); (t251270 < G.AGAIN2_4761); })); });
}
// box10 151480
Value f17844(Value a2_101667, Value b_101668, Value c2_101669, Value d_101670, Value f3_101671, Value s3_101672, Value lw_101673, Value r_101674, Value x_101645) { Globals& G = *now_; if (missing(s3_101672)) s3_101672 = G.INK8_4768; if (missing(lw_101673)) lw_101673 = Value(1.0); if (missing(r_101674)) r_101674 = Value(1.5); 
(void)({ const Value t252070 = x_101645; invoke(t252070, NM(174), SITE(162224), nullptr, uint32_t(0)); });
if (truthy(get(x_101645, NM(1532), SITE(162225)))) { (void)({ const Value t252071 = x_101645; ({ const Value t252072[] = {a2_101667, b_101668, c2_101669, d_101670, r_101674}; invoke(t252071, NM(1532), SITE(162226), t252072, uint32_t(5)); }); });
 } else { (void)({ const Value t252073 = x_101645; ({ const Value t252074[] = {a2_101667, b_101668, c2_101669, d_101670}; invoke(t252073, NM(229), SITE(162227), t252074, uint32_t(4)); }); });
 }
if (truthy(f3_101671)) {
{
(void)({ const Value t252075 = f3_101671; set(x_101645, NM(25), t252075, SITE(162228)); t252075; });
(void)({ const Value t252076 = x_101645; invoke(t252076, NM(176), SITE(162229), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_101672)) {
{
(void)({ const Value t252077 = s3_101672; set(x_101645, NM(173), t252077, SITE(162230)); t252077; });
(void)({ const Value t252078 = lw_101673; set(x_101645, NM(177), t252078, SITE(162231)); t252078; });
(void)({ const Value t252079 = x_101645; invoke(t252079, NM(178), SITE(162232), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w17844(const Call& c) { (void)c; const Value x_101645 = c.fn->held_()[0]; return Value(f17844(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_101645)); }
// line8 151789
Value f17854(Value l_101778, Value n3_101779, Value c2_101780, double lw_101781, Value x_101746, Value P15_101761) { 
(void)({ const Value t252207 = c2_101780; set(x_101746, NM(173), t252207, SITE(162328)); t252207; });
(void)({ const double t252208 = lw_101781; set(x_101746, NM(177), Value(t252208), SITE(162329)); t252208; });
(void)({ const Value t252209 = TX(86); set(x_101746, NM(171), t252209, SITE(162330)); t252209; });
(void)({ const Value t252210 = x_101746; invoke(t252210, NM(174), SITE(162331), nullptr, uint32_t(0)); });
bool on13_101782 = false;
for (Walk t252211(l_101778); t252211.next();) { const Value t252212 = listOf(t252211.now()); Value r_101783 = element(t252212, 0.0); Value q2_101784 = element(t252212, 1.0);
{
Value p_101785 = ({ const Value t252213[] = {r_101783, (truthy(n3_101779) ? Value(f17853(q2_101784, r_101783)) : q2_101784), n3_101779}; call(P15_101761, undefined, t252213, uint32_t(3)); });
if (on13_101782) { (void)({ const Value t252214 = x_101746; ({ Arr* t252215 = array(1); spread(t252215, p_101785); const Value t252215r = invoke(t252214, NM(180), SITE(162332), t252215->a, uint32_t(t252215->n)); keep(t252215); t252215r; }); });
 } else { (void)({ const Value t252216 = x_101746; ({ Arr* t252217 = array(1); spread(t252217, p_101785); const Value t252217r = invoke(t252216, NM(181), SITE(162333), t252217->a, uint32_t(t252217->n)); keep(t252217); t252217r; }); });
 }
(void)(on13_101782 = true);
}
}
(void)({ const Value t252218 = x_101746; invoke(t252218, NM(178), SITE(162334), nullptr, uint32_t(0)); });
return undefined;
}
// PX 152829
Value f17955(Value X_102359, Value d_102360, Value x02_102333, Value s2_102327, Value sc_102334, Value m3_102320) { 
return add(x02_102333, Value(({ double t253929 = (num(X_102359) - num(s2_102327)); (t253929 * f17954(d_102360, m3_102320)); })));
}
Value w17955(const Call& c) { (void)c; const Value x02_102333 = c.fn->held_()[0]; const Value s2_102327 = c.fn->held_()[1]; const Value sc_102334 = c.fn->held_()[2]; const Value m3_102320 = c.fn->held_()[3]; return Value(f17955(c[0], c[1], x02_102333, s2_102327, sc_102334, m3_102320)); }
// clad 154171
Value w18093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102985 = c[0]; 
Value c2_102986 = get(({ const Value t255566[] = {i_102985}; call(G.worn_1450, undefined, t255566, uint32_t(1)); }), NM(154), SITE(165463)); Value b_102987 = ({ const Value t255567[] = {i_102985}; call(G.bodyOf_91, undefined, t255567, uint32_t(1)); }); Value key7_102988 = add(b_102987, c2_102986);
if (equal(get(self, NM(3862), SITE(165464)), key7_102988)) {
return undefined;
}
(void)({ const Value t255568 = key7_102988; set(self, NM(3862), t255568, SITE(165465)); t255568; });
Value A3_102989 = element(G.ART_1497, b_102987); Value d_102990 = (truthy(get(A3_102989, NM(388), SITE(165466))) ? ({ const Value t255569[] = {b_102987, c2_102986}; call(G.dress_1516, undefined, t255569, uint32_t(2)); }) : null);
(void)({ Value t255571 = G.DRIVER_1255; ({ const Value t255570 = (truthy(d_102990) ? get(d_102990, NM(176), SITE(165467)) : get(G.DRIVES_1519, NM(176), SITE(165468))); set(t255571, NM(86), t255570, SITE(165469)); t255570; }); });
(void)({ Value t255573 = G.DRIVER_1255; ({ const Value t255572 = (truthy(d_102990) ? get(d_102990, NM(176), SITE(165470)) : TX(141)); set(t255573, NM(92), t255572, SITE(165471)); t255572; }); });
(void)({ Value t255575 = G.DRIVER_1255; ({ const Value t255574 = (truthy(d_102990) ? TX(4635) : TX(2)); set(t255575, NM(678), t255574, SITE(165472)); t255574; }); });
(void)({ Value t255578 = G.DRIVER_1255; ({ const Value t255577 = (truthy(d_102990) ? ({ const Value t255576 = get(d_102990, NM(98), SITE(165473)); truthy(t255576) ? t255576 : TX(383); }) : TX(2)); set(t255578, NM(700), t255577, SITE(165474)); t255577; }); });
return undefined;
}
// step 156083
Value w18295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103876 = c[0]; Value dt_103877 = c[1]; Value t258211 = c[2]; if (t258211.undef()) t258211 = Value(object()); const Value t258212 = t258211; needObject(t258212); Value t258213 = get(t258212, NM(126), SITE(168212)); if (t258213.undef()) t258213 = Value(true); Value on13_103878 = t258213; Value t258214 = get(t258212, NM(428), SITE(168213)); if (t258214.undef()) t258214 = null; Value road6_103879 = t258214; 
(void)({ const Value t258215 = self; const Value t258217 = get(t258215, NM(550), SITE(168214)); const Value t258218 = add(t258217, dt_103877); set(t258215, NM(550), t258218, SITE(168215)); t258218; });
if ((!truthy(get(get(self, NM(768), SITE(168216)), NM(126), SITE(168217))) || !truthy(get(self, NM(1420), SITE(168218))))) {
{
(void)({ const Value t258219 = null; set(self, NM(35), t258219, SITE(168219)); t258219; });
return ({ const Value t258220 = self; ({ const Value t258221[] = {Value(0.0), Value(0.0)}; invoke(t258220, NM(2366), SITE(168220), t258221, uint32_t(2)); }); });
}
}
Value s2_103880 = Value(0.0); Value w_103881 = Value(0.0);
if (truthy(({ const Value t258222 = on13_103878; !truthy(t258222) ? t258222 : t_103876; }))) {
{
double g_103882 = Jround(num(({ const Value t258223 = get(t_103876, NM(35), SITE(168221)); truthy(t258223) ? t258223 : Value(0.0); })));
if ((((!equal(get(self, NM(35), SITE(168222)), null) && !equal(Value(g_103882), get(self, NM(35), SITE(168223)))) && !(g_103882 == 0.0)) && less(get(t_103876, NM(2370), SITE(168224)), Value(0.0), 1))) {
{
double hard_103885 = ({ Value t258230 = ({ const Value t258224[] = {Value(({ Value t258227 = ({ const Value t258225 = get(t_103876, NM(0), SITE(168225)); truthy(t258225) ? t258225 : Value(0.0); }); (num(t258227) / num(({ const Value t258226 = get(t_103876, NM(1898), SITE(168226)); truthy(t258226) ? t258226 : Value(7000.0); }))); }))}; call(G.clamp30_4875, undefined, t258224, uint32_t(1)); }); (num(t258230) * (0.4 + (0.6 * num(({ const Value t258228[] = {({ const Value t258229 = get(t_103876, NM(574), SITE(168227)); truthy(t258229) ? t258229 : Value(0.0); })}; call(G.clamp30_4875, undefined, t258228, uint32_t(1)); }))))); });
(void)({ const Value t258231 = self; ({ const Value t258232[] = {Value((55.0 + (40.0 * hard_103885))), Value((0.22 + (0.5 * hard_103885))), Value((0.15 + (0.3 * hard_103885)))}; invoke(t258231, NM(883), SITE(168228), t258232, uint32_t(3)); }); });
}
}
(void)({ const double t258233 = g_103882; set(self, NM(35), Value(t258233), SITE(168229)); t258233; });
bool go4_103883 = (equal(get(t_103876, NM(1799), SITE(168230)), Value(2.0)) && !equal(get(self, NM(1799), SITE(168231)), Value(2.0)));
(void)({ const Value t258234 = get(t_103876, NM(1799), SITE(168232)); set(self, NM(1799), t258234, SITE(168233)); t258234; });
if (go4_103883) {
(void)({ const Value t258235 = self; ({ const Value t258236[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t258235, NM(883), SITE(168234), t258236, uint32_t(3)); }); });
}
(void)({ const Value t258237 = ({ const Value t258239 = self; ({ const Value t258240[] = {t_103876, dt_103877, road6_103879}; invoke(t258239, NM(3938), SITE(168235), t258240, uint32_t(3)); }); }); const Value t258238 = listOf(t258237); s2_103880 = element(t258238, 0.0); w_103881 = element(t258238, 1.0); t258237; });
(void)({ const Value t258243 = (less(({ Value t258242 = s2_103880; add(t258242, w_103881); }), Value(0.1), 1) ? add(get(self, NM(90), SITE(168236)), dt_103877) : Value(Jmax(0.0, ({ Value t258241 = get(self, NM(90), SITE(168237)); (num(t258241) - (num(dt_103877) * 2.0)); })))); set(self, NM(90), t258243, SITE(168238)); t258243; });
double k_103884 = (1.0 - (0.45 * num(({ const Value t258244[] = {Value(((num(get(self, NM(90), SITE(168239))) - 1.5) / 3.0))}; call(G.clamp30_4875, undefined, t258244, uint32_t(1)); }))));
(void)(s2_103880 = Value((num(s2_103880) * k_103884)));
(void)(w_103881 = Value((num(w_103881) * k_103884)));
}
} else {
(void)({ const Value t258245 = null; set(self, NM(35), t258245, SITE(168240)); t258245; });
}
(void)({ const Value t258248 = ({ const Value t258246 = get(self, NM(1876), SITE(168241)); ({ const Value t258247[] = {Value(function(w18296, "", 1, {self}, 2))}; invoke(t258246, NM(52), SITE(168242), t258247, uint32_t(1)); }); }); set(self, NM(1876), t258248, SITE(168243)); t258248; });
for (Walk t258249(get(self, NM(1876), SITE(168244))); t258249.next();) { Value h4_103887 = t258249.now();
if (({ Value t258250 = get(h4_103887, NM(120), SITE(168245)); less(t258250, get(self, NM(550), SITE(168246)), 2); })) {
{
(void)(s2_103880 = Value(({ Value t258251 = s2_103880; Jmax(num(t258251), num(get(h4_103887, NM(77), SITE(168247)))); })));
(void)(w_103881 = Value(({ Value t258252 = w_103881; Jmax(num(t258252), num(get(h4_103887, NM(4), SITE(168248)))); })));
}
}
}
(void)({ const Value t258253 = self; ({ const Value t258254[] = {({ const Value t258255[] = {Value(({ Value t258256 = s2_103880; (num(t258256) * num(get(self, NM(1420), SITE(168249)))); }))}; call(G.clamp30_4875, undefined, t258255, uint32_t(1)); }), ({ const Value t258257[] = {Value(({ Value t258258 = w_103881; (num(t258258) * num(get(self, NM(1420), SITE(168250)))); }))}; call(G.clamp30_4875, undefined, t258257, uint32_t(1)); })}; invoke(t258253, NM(2366), SITE(168251), t258254, uint32_t(2)); }); });
return undefined;
}
// function 156133
Value w18299(const Call& c) { (void)c;      
return undefined;
}
// eveningsOf 156254
Value w18305(const Call& c) { Globals& G = *now_; (void)c;     Value k_103904 = c[0]; 
return ({ const Value t258295 = get(element(G.KITS_94, k_103904), NM(656), SITE(168275)); ({ const Value t258296[] = {Value(function(w18306, "", 2, {}, 2)), Value(0.0)}; invoke(t258295, NM(459), SITE(168276), t258296, uint32_t(2)); }); });
}
// then 156888
Value w18352(const Call& c) { (void)c;     Value x_103946 = c[0]; Value k_103947 = c[1]; 
return (equal(k_103947, TX(14711)) ? listed({listed({TX(2), TX(14716)}), listed({TX(3210), TX(14717), TX(14597)}), listed({TX(2), TX(14718)})}) : listed({listed({TX(3210), TX(14719), TX(14710)}), listed({TX(2), TX(14720)})}));
}
// log 157068
Value w18406(const Call& c) { Globals& G = *now_; (void)c;     Value x_104001 = c[0]; 
return glue({TX(14965), (truthy(get(get(x_104001, NM(196), SITE(168378)), NM(3939), SITE(168379))) ? TX(14966) : glue({TX(14967), G.FOOT3_4889, TX(14968)})), TX(14969)});
}
// none 157190
Value w18453(const Call& c) { (void)c;      
return TX(15082);
}
// none 157351
Value w18493(const Call& c) { (void)c;     Value x_104078 = c[0]; Value D10_104079 = c[1]; 
(void)({ const Value t258408 = TX(3008); set(get(get(x_104078, NM(77), SITE(168460)), NM(2039), SITE(168461)), NM(75), t258408, SITE(168462)); t258408; });
(void)({ const double t258409 = 1.0; set(get(x_104078, NM(196), SITE(168463)), NM(2057), Value(t258409), SITE(168464)); t258409; });
(void)({ const Value t258410 = D10_104079; ({ const Value t258411[] = {get(x_104078, NM(77), SITE(168465))}; invoke(t258410, NM(2553), SITE(168466), t258411, uint32_t(1)); }); });
return TX(15273);
}
// ask 157388
Value w18497(const Call& c) { (void)c;      
return listed({TX(15299), listed({listed({TX(2243), TX(15300), TX(15301)}), listed({TX(4778), TX(15302), TX(15303)})})});
}
// ask 157410
Value w18505(const Call& c) { Globals& G = *now_; (void)c;     Value x_104090 = c[0]; 
return (truthy(({ const Value t258423[] = {x_104090}; call(G.know_4895, undefined, t258423, uint32_t(1)); })) ? listed({TX(2), listed({listed({TX(2182), TX(15316), TX(15317)}), listed({TX(554), TX(15318), TX(15319)})})}) : null);
}
// tease 157463
Value w18519(const Call& c) { (void)c;      
return TX(15377);
}
// then 157480
Value w18522(const Call& c) { (void)c;     Value x_104116 = c[0]; Value k_104117 = c[1]; 
return ({ Arr* t258447 = array(4); spread(t258447, (equal(k_104117, TX(14570)) ? listed({listed({TX(2498), TX(15413), TX(14591)})}) : listed({listed({TX(2498), TX(15414), TX(14591)})}))); t258447->push(listed({TX(1446), TX(15382)})); t258447->push(listed({TX(14560), TX(15415), TX(15416)})); t258447->push(listed({TX(2), TX(15417), TX(15305)})); Value{t258447}; });
}
// function 157622
Value w18572(const Call& c) { (void)c;     Value x_104156 = c[0]; 
return ({ const bool t258465 = less(get(x_104156, NM(140), SITE(168624)), Value(30.0), 1); !t258465 ? Value(t258465) : get(get(x_104156, NM(196), SITE(168625)), NM(2060), SITE(168626)); });
}
// function 158630
Value w18747(const Call& c) { Globals& G = *now_; (void)c;     Value q2_104468 = c[0]; 
return ({ const Value t259001 = G.LOWDOWN_5081; ({ const Value t259002[] = {get(q2_104468, NM(135), SITE(168985))}; invoke(t259001, NM(292), SITE(168986), t259002, uint32_t(1)); }); });
}
// quick 158740
Value w18766(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104501 = c[0]; 
Value c2_104502 = element(get(s2_104501, NM(1417), SITE(169032)), 0.0);
if (!truthy(c2_104502)) {
return ({ const Value t259054 = G.GOALS_5092; ({ const Value t259055[] = {s2_104501}; invoke(t259054, NM(1064), SITE(169033), t259055, uint32_t(1)); }); });
}
Value t_104503 = ({ const Value t259056[] = {Value((({ Value t259058 = ({ const Value t259057[] = {c2_104502}; call(G.expected_5025, undefined, t259057, uint32_t(1)); }); Jmin(num(t259058), f5266(c2_104502, undefined, undefined)); }) * 0.985))}; call(G.r2_4914, undefined, t259056, uint32_t(1)); });
return made(SHAPE(2528), {TX(3221), get(c2_104502, NM(135), SITE(169034)), t_104503, Value(1.0), glue({TX(15575), ({ const Value t259059[] = {t_104503}; call(G.sec5_4919, undefined, t259059, uint32_t(1)); }), TX(15576), ({ const Value t259060[] = {get(c2_104502, NM(135), SITE(169035))}; call(G.ours2_4937, undefined, t259060, uint32_t(1)); })})});
}
// set 159294
Value w18905(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104731 = c[0]; Value id_104732 = c[1]; Value k_104733 = c[2]; Value v_104734 = c[3]; 
Value e_104735 = get(s2_104731, NM(2090), SITE(169566)); Value c2_104736 = (truthy(e_104735) ? ({ const Value t259783[] = {s2_104731}; call(G.carOf_5128, undefined, t259783, uint32_t(1)); }) : ({ const Value t259784[] = {s2_104731, id_104732}; call(G.own8_5032, undefined, t259784, uint32_t(2)); }));
(void)({ const Value t259785[] = {({ const Value t259791 = ({ const Value t259787 = ({ const Value t259786 = c2_104736; !truthy(t259786) ? t259786 : Value((!truthy(e_104735) || equal(get(e_104735, NM(1799), SITE(169567)), TX(3360)))); }); !truthy(t259787) ? t259787 : Value(!truthy(get(c2_104736, NM(2007), SITE(169568)))); }); !truthy(t259791) ? t259791 : Value(!truthy(({ Value t259789; t259789 = ({ const Value t259790 = e_104735; if (t259790.none()) goto L259788; get(t259790, NM(1064), SITE(169569)); }); L259788: t259789; }))); }), TX(15711)}; call(G.need2_5104, undefined, t259785, uint32_t(2)); });
Value l_104737 = element(({ const Value t259792[] = {c2_104736}; call(G.tuneLimits_5143, undefined, t259792, uint32_t(1)); }), k_104733);
(void)({ const Value t259793[] = {({ const Value t259796 = l_104737; !truthy(t259796) ? t259796 : ({ const Value t259794 = listed({TX(4557), TX(4943)}); ({ const Value t259795[] = {k_104733}; invoke(t259794, NM(292), SITE(169570), t259795, uint32_t(1)); }); }); }), TX(15712)}; call(G.need2_5104, undefined, t259793, uint32_t(2)); });
(void)({ const Value t259800 = ({ Obj* t259797 = object(2); copyInto(t259797, get(c2_104736, NM(194), SITE(169571))); { const Name k_ = nameOf(k_104733); t259797->put(k_, ({ const Value t259798[] = {({ const Value t259799[] = {Value(num(v_104734)), element(l_104737, 0.0), element(l_104737, 1.0)}; call(G.clamp31_4913, undefined, t259799, uint32_t(3)); })}; call(G.r2_4914, undefined, t259798, uint32_t(1)); })); } Value{t259797}; }); set(c2_104736, NM(194), t259800, SITE(169572)); t259800; });
if (truthy(({ Value t259802; t259802 = ({ const Value t259803 = e_104735; if (t259803.none()) goto L259801; get(t259803, NM(2108), SITE(169573)); }); L259801: t259802; }))) {
(void)({ const Value t259807 = ({ const Value t259804[] = {e_104735, ({ const Value t259805[] = {c2_104736, get(e_104735, NM(1360), SITE(169574)), ({ const Value t259806[] = {e_104735}; call(G.groundOf_5018, undefined, t259806, uint32_t(1)); })}; call(G.expected_5025, undefined, t259805, uint32_t(3)); })}; call(G.clampDial_5144, undefined, t259804, uint32_t(2)); }); set(e_104735, NM(2109), t259807, SITE(169575)); t259807; });
}
return undefined;
}
// function 159507
Value w18928(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104768 = c.fn->held_()[0];  Value c3_104791 = c[0]; 
return ({ const Value t260187 = ({ const Value t260186[] = {s2_104768, c3_104791}; call(G.fit_5096, undefined, t260186, uint32_t(2)); }); !truthy(t260187) ? t260187 : Value(!truthy(get(c3_104791, NM(1976), SITE(169866)))); });
}
// southern 160662
Value w19004(const Call& c) { (void)c;     Value s2_104957 = c[0]; 
return made(SHAPE(2542), {Value(Jpow(({ Value t260560 = add(get(get(s2_104957, NM(1969), SITE(170202)), NM(2063), SITE(170203)), Value(2.0)); (num(t260560) / num(add(get(get(s2_104957, NM(1969), SITE(170204)), NM(989), SITE(170205)), Value(5.0)))); }), 1.5)), ({ Value t260562 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t260562, ({ const Value t260561 = get(get(s2_104957, NM(1982), SITE(170206)), NM(2177), SITE(170207)); truthy(t260561) ? t260561 : Value(0.0); })); })});
}
// function 160981
Value w19091(const Call& c) { (void)c;     Value x_105146 = c[0]; 
return element(x_105146, 1.0);
}
// function 161189
Value w19203(const Call& c) { (void)c;     Value l_105345 = c[0]; 
return get(l_105345, NM(49), SITE(171872));
}
// function 161450
Value w19240(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host4_105479 = c.fn->held_()[0];   
return ({ const Value t262592 = get(self, NM(208), SITE(172452)); !truthy(t262592) ? t262592 : ({ const Value t262590 = host4_105479; ({ const Value t262591[] = {TX(1199), made(SHAPE(67), {Value(true)})}; invoke(t262590, NM(2366), SITE(172453), t262591, uint32_t(2)); }); }); });
}
// function 161460
Value w19243(const Call& c) { (void)c;   const Value S37_105478 = c.fn->held_()[0]; const Value broke_105476 = c.fn->held_()[1];   
return ({ const Value t262606 = ({ Value t262604; t262604 = ({ const Value t262605 = get(S37_105478, NM(1826), SITE(172473)); if (t262605.none()) goto L262603; get(t262605, NM(2020), SITE(172474)); }); L262603: t262604; }); !truthy(t262606) ? t262606 : call(broke_105476, undefined, nullptr, uint32_t(0)); });
}
// lifting 162594
Value w19356(const Call& c) { (void)c;     Value p_105755 = c[0]; Value G17_105756 = c[1]; Value up6_105757 = c[2]; Value near13_105758 = c[3]; 
return f5581(p_105755, G17_105756, up6_105757, near13_105758);
}
// do 162658
Value w19370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose3_105792 = c[0]; Value s2_105793 = c[1]; Value t263358 = c[2]; if (t263358.undef()) t263358 = Value(object()); Value o_105794 = t263358; 
(void)({ const Value t263359 = get(self, NM(158), SITE(173226)); ({ const Value t263360[] = {listed({get(self, NM(147), SITE(173227)), get(self, NM(7), SITE(173228)), pose3_105792, ({ Obj* t263361 = object(2); t263361->put(NM(139), get(self, NM(139), SITE(173229))); copyInto(t263361, o_105794); Value{t263361}; })})}; invoke(t263359, NM(2), SITE(173230), t263360, uint32_t(1)); }); });
(void)({ const Value t263362 = self; const Value t263364 = get(t263362, NM(147), SITE(173231)); const Value t263365 = add(t263364, s2_105793); set(t263362, NM(147), t263365, SITE(173232)); t263365; });
return self;
}
// host 162713
Value w19395(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_5266;
}
// function 163558
Value w19498(const Call& c) { (void)c;     Value c2_106050 = c[0]; 
double u_106051 = (0.5 + (0.5 * std::sin((num(get(c2_106050, NM(147), SITE(173693))) * 0.23)))); Value q2_106052 = get(get(get(c2_106050, NM(663), SITE(173694)), NM(53), SITE(173695)), NM(2055), SITE(173696));
(void)({ const Value t264043 = get(c2_106050, NM(236), SITE(173697)); ({ const Value t264044[] = {({ const Value t264045 = c2_106050; ({ const Value t264046[] = {add(get(q2_106052, NM(7), SITE(173698)), Value(0.93))}; invoke(t264045, NM(108), SITE(173699), t264046, uint32_t(1)); }); }), Value(({ Value t264047 = get(get(c2_106050, NM(549), SITE(173700)), NM(113), SITE(173701)); (num(t264047) - (2.95 * num(get(get(c2_106050, NM(549), SITE(173702)), NM(158), SITE(173703))))); })), Value(function(w19499, "", 1, {Value(u_106051)}, 2))}; invoke(t264043, NM(53), SITE(173704), t264044, uint32_t(3)); }); });
return undefined;
}
// function 163572
Value w19503(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_106067 = c.fn->held_()[0]; const Value t_106069 = c.fn->held_()[1]; const Value pull2_106070 = c.fn->held_()[2]; const Value side7_106071 = c.fn->held_()[3];  Value p2_106073 = c[0]; 
(void)({ const Value t264078 = p2_106073; ({ const Value t264079[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(3886)}; invoke(t264078, NM(137), SITE(173717), t264079, uint32_t(4)); }); });
(void)({ const Value t264080 = p2_106073; ({ const Value t264081[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(4023)}; invoke(t264080, NM(137), SITE(173718), t264081, uint32_t(4)); }); });
double L3_106074 = (G.BEAM2_5272 - num(hook_106067));
(void)({ const Value t264082[] = {p2_106073, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L3_106074 - 0.06))))})}; call(G.chain_1709, undefined, t264082, uint32_t(3)); });
(void)({ const Value t264083 = p2_106073; ({ const Value t264084[] = {Value(0.0), Value((-L3_106074)), Value(0.035), Value((-2.4)), Value(1.6), TX(7068), Value(0.018)}; invoke(t264083, NM(190), SITE(173719), t264084, uint32_t(7)); }); });
double H6_106075 = (G.BEAM2_5272 - 1.02); double j_106076 = Jmod(((num(t_106069) * 1.2) * num(pull2_106070)), 0.09);
for (Walk t264085((truthy(pull2_106070) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t264085.next();) { Value q2_106077 = t264085.now();
{ double n3_106078 = 0.0;
for (; (n3_106078 < std::floor(((H6_106075 - 0.25) / 0.045))); (n3_106078 = (n3_106078 + 1.0))) {
(void)({ const Value t264087 = p2_106073; ({ const Value t264088[] = {Value((num(side7_106071) * num(q2_106077))), Value(({ double t264089 = ((-0.24) - (n3_106078 * 0.045)); (t264089 - Jmod((less(q2_106077, Value(0.1), 1) ? j_106076 : (0.045 - j_106076)), 0.045)); })), Value(0.011), Value(0.0), TX(7164), Value(0.005)}; invoke(t264087, NM(137), SITE(173720), t264088, uint32_t(6)); }); });
} }
}
(void)({ const Value t264090 = p2_106073; ({ const Value t264091[] = {Value((num(side7_106071) * 0.1)), Value(((-H6_106075) + 0.01)), Value(0.03), Value(M_PI), G.TAU72_5258, TX(7164), Value(0.008)}; invoke(t264090, NM(190), SITE(173721), t264091, uint32_t(7)); }); });
return undefined;
}
// dim 164012
Value w19627(const Call& c) { Globals& G = *now_; (void)c;   const Value lamps3_106265 = c.fn->held_()[0]; const Value d_106266 = c.fn->held_()[1]; const Value dusk4_106267 = c.fn->held_()[2];  Value c2_106269 = c[0]; Value t264573 = c[1]; if (t264573.undef()) t264573 = Value(1.0); Value a2_106270 = t264573; 
return ({ const Value t264574[] = {({ const Value t264576 = (equal(Value(kindOf(c2_106269)), TX(104)) ? ({ const Value t264575[] = {c2_106269}; call(G.hex12_5338, undefined, t264575, uint32_t(1)); }) : c2_106269); ({ const Value t264577[] = {Value(function(w19628, "", 2, {lamps3_106265, d_106266, dusk4_106267}, 2))}; invoke(t264576, NM(16), SITE(174078), t264577, uint32_t(1)); }); }), a2_106270}; call(G.css11_5337, undefined, t264574, uint32_t(2)); });
}
// overall 164697
Value w19692(const Call& c) { (void)c;     Value p_106445 = c[0]; Value s2_106446 = c[1]; 
(void)({ const Value t265139 = p_106445; ({ const Value t265140[] = {Value(0.28), Value(1.06), Value(0.02), TX(1748)}; invoke(t265139, NM(137), SITE(174500), t265140, uint32_t(4)); }); });
Value c2_106447 = (equal(get(s2_106446, NM(671), SITE(174502)), Value(2.0)) ? TX(3952) : (truthy(get(s2_106446, NM(671), SITE(174501))) ? TX(16684) : TX(3876))); Value e_106448 = (equal(get(s2_106446, NM(671), SITE(174504)), Value(2.0)) ? TX(4219) : (truthy(get(s2_106446, NM(671), SITE(174503))) ? TX(1712) : TX(16685)));
(void)({ const Value t265141 = p_106445; ({ const Value t265142[] = {TX(16686), ({ const Value t265143 = p_106445; ({ const Value t265144[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(16687)}), listed({Value(0.4), c2_106447}), listed({Value(1.0), TX(16688)})}; invoke(t265143, NM(251), SITE(174505), t265144, uint32_t(7)); }); })}; invoke(t265141, NM(232), SITE(174506), t265142, uint32_t(2)); }); });
(void)({ const Value t265145 = p_106445; ({ const Value t265146[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_106448, Value(0.01)}; invoke(t265145, NM(198), SITE(174507), t265146, uint32_t(3)); }); });
for (Walk t265147(listed({Value(0.12), Value(0.44)})); t265147.next();) { Value a2_106449 = t265147.now();
(void)({ const Value t265148 = p_106445; ({ const Value t265149[] = {listed({listed({a2_106449, Value(0.94)}), listed({Value((num(a2_106449) - (less(a2_106449, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_106448, Value(0.018)}; invoke(t265148, NM(198), SITE(174508), t265149, uint32_t(3)); }); });
}
if (equal(get(s2_106446, NM(671), SITE(174509)), Value(2.0))) {
(void)({ const Value t265150 = p_106445; ({ const Value t265151[] = {TX(16689), Value(0.19), Value(0.82), Value(0.045), e_106448}; invoke(t265150, NM(147), SITE(174510), t265151, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_106446, NM(671), SITE(174511)))) {
{
(void)({ const Value t265152 = p_106445; ({ const Value t265153[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2491), Value(0.0)}; invoke(t265152, NM(152), SITE(174512), t265153, uint32_t(6)); }); });
(void)({ const Value t265154 = p_106445; ({ const Value t265155[] = {TX(4486), Value(0.365), Value(0.762), Value(0.03), TX(3868)}; invoke(t265154, NM(147), SITE(174513), t265155, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 165366
Value w19765(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106632 = c[0]; 
const Value t265642 = c2_106632; needObject(t265642); Value P15_106633 = get(t265642, NM(663), SITE(174894)); Value G17_106634 = get(t265642, NM(441), SITE(174895)); Value x_106635 = add(get(P15_106633, NM(198), SITE(174896)), Value(0.16)); Value w_106636 = ({ const Value t265643[] = {TX(2925), get(P15_106633, NM(465), SITE(174897))}; construct(G.Way2_5242, t265643, uint32_t(2)); });
(void)({ const Value t265646 = ({ const Value t265644 = w_106636; ({ const Value t265645[] = {Value((num(x_106635) - 0.4)), Value(1.0)}; invoke(t265644, NM(945), SITE(174898), t265645, uint32_t(2)); }); }); ({ const Value t265647[] = {Value(1.0)}; invoke(t265646, NM(674), SITE(174899), t265647, uint32_t(1)); }); });
Value t0_106637 = get(w_106636, NM(147), SITE(174900));
(void)({ const Value t265654 = ({ const Value t265652 = ({ const Value t265650 = ({ const Value t265648 = w_106636; ({ const Value t265649[] = {TX(921), Value(9.6), made(SHAPE(921), {made(SHAPE(945), {Value(0.04)})})}; invoke(t265648, NM(949), SITE(174901), t265649, uint32_t(3)); }); }); ({ const Value t265651[] = {TX(775), Value(2.0)}; invoke(t265650, NM(949), SITE(174902), t265651, uint32_t(2)); }); }); ({ const Value t265653[] = {get(P15_106633, NM(465), SITE(174903)), Value(1.0)}; invoke(t265652, NM(945), SITE(174904), t265653, uint32_t(2)); }); }); invoke(t265654, NM(75), SITE(174905), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_106636, NM(147), SITE(174906)), Value(array()), Value(array()), Value(function(w19766, "at", 1, {w_106636, t0_106637, x_106635}, 2))});
}
// key 165738
Value w19829(const Call& c) { (void)c;     Value s2_106782 = c[0]; 
return ({ const Value t266152 = listed({TX(4497), Value(Jround(num(get(s2_106782, NM(127), SITE(175185)))))}); invoke(t266152, NM(17), SITE(175186), nullptr, uint32_t(0)); });
}
// function 165786
Value w19843(const Call& c) { (void)c;   const double L3_106816 = num(c.fn->held_()[0]); const Value R4_106814 = c.fn->held_()[1];  Value p2_106818 = c[0]; 
{ double a2_106819 = (-0.2);
for (; (a2_106819 < L3_106816); (void)(a2_106819 = (a2_106819 + 0.5))) {
(void)({ const Value t266243 = p2_106818; ({ const Value t266244[] = {Value(a2_106819), Value((0.7 + (num(call(R4_106814, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(2448), Value(double(i32((70.0 + (num(call(R4_106814, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((100.0 + (num(call(R4_106814, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((66.0 + (num(call(R4_106814, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t266243, NM(137), SITE(175267), t266244, uint32_t(5)); }); });
} }
(void)({ const Value t266245 = p2_106818; ({ const Value t266246[] = {Value(0.0), Value(0.0), Value(L3_106816), Value(0.8), TX(16811), Value(0.0)}; invoke(t266245, NM(152), SITE(175268), t266246, uint32_t(6)); }); });
(void)({ const Value t266247 = p2_106818; ({ const Value t266248[] = {Value(0.0), Value(0.2), Value(L3_106816), Value(0.3), TX(1779), Value(0.0)}; invoke(t266247, NM(152), SITE(175269), t266248, uint32_t(6)); }); });
(void)({ const Value t266249 = p2_106818; ({ const Value t266250[] = {Value(0.0), Value(0.26), Value(L3_106816), Value(0.05), TX(4181), Value(0.0)}; invoke(t266249, NM(152), SITE(175270), t266250, uint32_t(6)); }); });
{ double a2_106820 = 0.1;
for (; (a2_106820 < L3_106816); (void)(a2_106820 = (a2_106820 + 1.5))) {
(void)({ const Value t266252 = p2_106818; ({ const Value t266253[] = {Value(a2_106820), Value(0.0), Value(0.06), Value(2.1), TX(1687), Value(0.0)}; invoke(t266252, NM(152), SITE(175271), t266253, uint32_t(6)); }); });
} }
{ double y_106821 = 0.55;
for (; (y_106821 < 2.1); (void)(y_106821 = (y_106821 + 0.13))) {
(void)({ const Value t266255 = p2_106818; ({ const Value t266256[] = {listed({listed({Value(0.0), Value(y_106821)}), listed({Value(L3_106816), Value(y_106821)})}), TX(16812), Value(0.007)}; invoke(t266255, NM(198), SITE(175272), t266256, uint32_t(3)); }); });
} }
{ double a2_106822 = 0.0;
for (; (a2_106822 < L3_106816); (void)(a2_106822 = (a2_106822 + 0.13))) {
(void)({ const Value t266258 = p2_106818; ({ const Value t266259[] = {listed({listed({Value(a2_106822), Value(0.5)}), listed({Value(a2_106822), Value(2.1)})}), TX(16813), Value(0.006)}; invoke(t266258, NM(198), SITE(175273), t266259, uint32_t(3)); }); });
} }
(void)({ const Value t266260 = p2_106818; ({ const Value t266261[] = {Value((L3_106816 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(4208)}; invoke(t266260, NM(152), SITE(175274), t266261, uint32_t(5)); }); });
(void)({ const Value t266262 = p2_106818; ({ const Value t266263[] = {TX(16814), Value(((L3_106816 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(7287), TX(11), Value(600.0)}; invoke(t266262, NM(147), SITE(175275), t266263, uint32_t(7)); }); });
(void)({ const Value t266264 = p2_106818; ({ const Value t266265[] = {TX(16815), Value(((L3_106816 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(1687)}; invoke(t266264, NM(147), SITE(175276), t266265, uint32_t(5)); }); });
return undefined;
}
// hazy 165958
Value w19864(const Call& c) { Globals& G = *now_; (void)c;     Value x_106906 = c[0]; Value V4_106907 = c[1]; Value G17_106908 = c[2]; Value i_106909 = c[3]; Value t_106910 = c[4]; Value n3_106911 = c[5]; Value t266488 = c[6]; if (t266488.undef()) t266488 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_106912 = t266488; Value t266489 = c[7]; if (t266489.undef()) t266489 = Value(0.4); Value a2_106913 = t266489; 
Value E2_106914 = ({ Value t266491; t266491 = ({ const Value t266492 = get(element(G.ART_1497, i_106909), NM(1079), SITE(175394)); if (t266492.none()) goto L266490; element(t266492, 0.0); }); L266490: t266491; }); Value k_106915 = get(V4_106907, NM(158), SITE(175395)); Value X_106916 = (truthy(E2_106914) ? get(E2_106914, NM(7), SITE(175396)) : get(G17_106908, NM(563), SITE(175397))); Value Y_106917 = (truthy(E2_106914) ? get(E2_106914, NM(8), SITE(175398)) : Value(0.3));
{ double q2_106918 = 0.0;
for (; less(Value(q2_106918), n3_106911, 0); (q2_106918 = (q2_106918 + 1.0))) {
{
Value f3_106919 = f60(t_106910, 0.5, q2_106918, n3_106911, undefined);
(void)({ double t266498 = ({ Value t266496 = ({ const Value t266494 = V4_106907; ({ const Value t266495[] = {X_106916}; invoke(t266494, NM(108), SITE(175399), t266495, uint32_t(1)); }); }); (num(t266496) - ((0.12 + (num(f3_106919) * 1.1)) * num(k_106915))); }); double t266499 = ({ Value t266497 = get(V4_106907, NM(8), SITE(175400)); (num(t266497) - (num(add(Y_106917, Value((num(f3_106919) * 0.5)))) * num(k_106915))); }); double t266500 = ((0.06 + (num(f3_106919) * 0.32)) * num(k_106915)); double t266501 = (num(a2_106913) * (1.0 - num(f3_106919))); f68(x_106906, Value(t266498), Value(t266499), t266500, col_106912, Value(t266501), Value(q2_106918)); });
}
} }
return undefined;
}
// function 167549
Value w19986(const Call& c) { (void)c;   const double a2_107207 = num(c.fn->held_()[0]);  Value p_107221 = c[0]; 
return ({ const Value t267011 = p_107221; ({ const Value t267012[] = {Value((a2_107207 - 0.7)), Value(0.0), Value(function(w19987, "", 1, {}, 2))}; invoke(t267011, NM(447), SITE(175735), t267012, uint32_t(3)); }); });
}
// at 167576
Value w19998(const Call& c) { (void)c;   const Value h4_107245 = c.fn->held_()[0]; const Value w_107244 = c.fn->held_()[1];  Value q2_107247 = c[0]; 
return made(SHAPE(2646), {({ const Value t267078 = h4_107245; ({ const Value t267079[] = {q2_107247}; invoke(t267078, NM(53), SITE(175787), t267079, uint32_t(1)); }); }), listed({({ const Value t267080 = w_107244; ({ const Value t267081[] = {q2_107247}; invoke(t267080, NM(53), SITE(175788), t267081, uint32_t(1)); }); })})});
}
// function 167761
Value w20054(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107412 = c[0]; 
const Value t267524 = c2_107412; needObject(t267524); Value P15_107413 = get(t267524, NM(663), SITE(176153)); Value G17_107414 = get(t267524, NM(441), SITE(176154)); double a2_107415 = (num(get(G17_107414, NM(563), SITE(176155))) - 0.12); Value b_107416 = add(get(G17_107414, NM(561), SITE(176156)), Value(0.1)); Value k_107417 = ({ const Value t267525[] = {TX(1000), Value((num(get(P15_107413, NM(12), SITE(176157))) - 0.5))}; construct(G.Way2_5242, t267525, uint32_t(2)); });
(void)({ const Value t267530 = ({ const Value t267528 = ({ const Value t267526 = k_107417; ({ const Value t267527[] = {Value(a2_107415), Value(1.4)}; invoke(t267526, NM(945), SITE(176158), t267527, uint32_t(2)); }); }); ({ const Value t267529[] = {Value(1.0)}; invoke(t267528, NM(674), SITE(176159), t267529, uint32_t(1)); }); }); ({ const Value t267531[] = {TX(834), Value(1.0)}; invoke(t267530, NM(949), SITE(176160), t267531, uint32_t(2)); }); });
Value t0_107418 = get(k_107417, NM(147), SITE(176161));
(void)({ const Value t267534 = ({ const Value t267532 = k_107417; ({ const Value t267533[] = {b_107416, Value(0.95)}; invoke(t267532, NM(945), SITE(176162), t267533, uint32_t(2)); }); }); ({ const Value t267535[] = {Value((-1.0))}; invoke(t267534, NM(674), SITE(176163), t267535, uint32_t(1)); }); });
Value t1_107419 = get(k_107417, NM(147), SITE(176164));
(void)({ const Value t267540 = ({ const Value t267538 = ({ const Value t267536 = k_107417; ({ const Value t267537[] = {TX(834), Value(2.8)}; invoke(t267536, NM(949), SITE(176165), t267537, uint32_t(2)); }); }); ({ const Value t267539[] = {Value((num(get(P15_107413, NM(12), SITE(176166))) - 0.5)), Value(1.6)}; invoke(t267538, NM(945), SITE(176167), t267539, uint32_t(2)); }); }); ({ const Value t267541[] = {Value(1.0)}; invoke(t267540, NM(75), SITE(176168), t267541, uint32_t(1)); }); });
return made(SHAPE(2635), {get(k_107417, NM(147), SITE(176169)), listed({listed({add(t1_107419, Value(0.5)), TX(1000), TX(16905)})}), Value(array()), Value(function(w20055, "at", 1, {k_107417, t0_107418, t1_107419, Value(a2_107415)}, 2))});
}
// wetOf 167866
Value w20096(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_107489 = c[0]; Value w_107490 = c[1]; 
double r_107491 = Jmod(std::fabs((std::sin(((num(stamp3_107489) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_107492 = ({ const Value t267669[] = {w_107490}; call(G.season4_5494, undefined, t267669, uint32_t(1)); });
return Value((equal(z_107492, TX(4105)) ? ((r_107491 < 0.3) ? 2.0 : ((r_107491 < 0.45) ? 1.0 : ((r_107491 < 0.55) ? 3.0 : 0.0))) : (equal(z_107492, TX(4107)) ? ((r_107491 < 0.14) ? 1.0 : 0.0) : ((r_107491 < 0.34) ? 1.0 : ((r_107491 < 0.44) ? 3.0 : 0.0)))));
}
// function 168367
Value w20151(const Call& c) { (void)c;   Box* top3_107637 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_107645 = c[0]; 
return Value(less(s2_107645, Value((num(top3_107637->v) * 0.0251)), 1));
}
// job 169300
Value w20303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_108085 = c[0]; Value was_108086 = c[1]; Value next3_108087 = c[2]; 
Value gone2_108088 = ({ const Value t269843 = get(was_108086, NM(1417), SITE(178400)); ({ const Value t269844[] = {Value(function(w20304, "", 1, {next3_108087}, 2))}; invoke(t269843, NM(370), SITE(178401), t269844, uint32_t(1)); }); }); Value m3_108089 = get(get(self, NM(377), SITE(178402)), NM(2671), SITE(178403));
if (truthy(({ const Value t269845 = gone2_108088; !truthy(t269845) ? t269845 : Value(!truthy(get(m3_108089, NM(475), SITE(178404)))); }))) {
{
(void)({ const Value t269847 = made(SHAPE(1081), {get(gone2_108088, NM(135), SITE(178405)), ({ const Value t269846[] = {gone2_108088}; call(G.coatOf_5007, undefined, t269846, uint32_t(1)); })}); set(m3_108089, NM(475), t269847, SITE(178406)); t269847; });
(void)({ const Value t269848 = get(self, NM(377), SITE(178407)); invoke(t269848, NM(31), SITE(178408), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t269855 = ({ const Value t269850 = ({ const bool t269849 = equal(element(a2_108085, 0.0), TX(2461)); !t269849 ? Value(t269849) : get(was_108086, NM(2049), SITE(178409)); }); !truthy(t269850) ? t269850 : Value(!truthy(get(get(was_108086, NM(2049), SITE(178410)), NM(428), SITE(178411)))); }); !truthy(t269855) ? t269855 : ({ Value t269852; t269852 = ({ const Value t269853 = get(get(was_108086, NM(2049), SITE(178412)), NM(1969), SITE(178413)); if (t269853.none()) goto L269851; ({ const Value t269854[] = {Value(function(w20306, "", 1, {}, 2))}; invoke(t269853, NM(55), SITE(178414), t269854, uint32_t(1)); }); }); L269851: t269852; }); }))) {
{
(void)({ const Value t269856 = (truthy(get(get(was_108086, NM(2049), SITE(178421)), NM(2178), SITE(178422))) ? TX(16968) : (truthy(get(get(was_108086, NM(2049), SITE(178419)), NM(2063), SITE(178420))) ? glue({get(get(was_108086, NM(2049), SITE(178415)), NM(2063), SITE(178416)), TX(16969), (less(get(get(was_108086, NM(2049), SITE(178417)), NM(2063), SITE(178418)), Value(1.0), 1) ? TX(7971) : TX(2))}) : TX(16970))); set(m3_108089, NM(1297), t269856, SITE(178423)); t269856; });
(void)({ const Value t269857 = get(self, NM(377), SITE(178424)); invoke(t269857, NM(31), SITE(178425), nullptr, uint32_t(0)); });
}
}
Value own9_108090 = ({ const Value t269858 = self; ({ const Value t269859[] = {a2_108085, was_108086, next3_108087}; invoke(t269858, NM(1888), SITE(178426), t269859, uint32_t(3)); }); });
if (!equal(own9_108090, ({ 0.0; undefined; }))) {
return own9_108090;
}
Value id_108091 = (equal(element(a2_108085, 0.0), TX(2676)) ? element(a2_108085, 2.0) : element(a2_108085, 1.0)); Value b_108092 = ({ const Value t269860 = get(was_108086, NM(1417), SITE(178427)); ({ const Value t269861[] = {Value(function(w20307, "", 1, {id_108091}, 2))}; invoke(t269860, NM(370), SITE(178428), t269861, uint32_t(1)); }); }); Value c2_108093 = ({ const Value t269862 = get(next3_108087, NM(1417), SITE(178429)); ({ const Value t269863[] = {Value(function(w20308, "", 1, {id_108091}, 2))}; invoke(t269862, NM(370), SITE(178430), t269863, uint32_t(1)); }); }); Value spare4_108094 = ({ const bool t269867 = equal(element(a2_108085, 0.0), TX(2910)); !t269867 ? Value(t269867) : ({ Value t269865; t269865 = ({ const Value t269866 = b_108092; if (t269866.none()) goto L269864; get(t269866, NM(1971), SITE(178431)); }); L269864: t269865; }); }); Value act5_108095 = (truthy(spare4_108094) ? f6141(listed({TX(666), id_108091, get(get(b_108092, NM(1971), SITE(178432)), NM(110), SITE(178433))})) : f6141(a2_108085));
if ((!truthy(act5_108095) || !truthy(c2_108093))) {
return null;
}
Value who4_108096 = (truthy(spare4_108094) ? TX(2925) : ({ const Value t269869 = ({ const Value t269868[] = {a2_108085}; call(G.whoFor_5478, undefined, t269868, uint32_t(1)); }); truthy(t269869) ? t269869 : null; })); Value room8_108097 = ({ const Value t269870 = self; ({ const Value t269871[] = {who4_108096}; invoke(t269870, NM(53), SITE(178434), t269871, uint32_t(1)); }); });
return ({ const Value t269872 = self; ({ const Value t269873[] = {next3_108087, id_108091, room8_108097, act5_108095, made(SHAPE(2736), {(equal(element(a2_108085, 0.0), TX(2676)) ? element(a2_108085, 1.0) : element(a2_108085, 2.0)), (equal(element(a2_108085, 0.0), TX(811)) ? ({ const Value t269874[] = {b_108092}; call(G.coatOf_5007, undefined, t269874, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_108085, 0.0), TX(4575)) ? Value(num(element(a2_108085, 2.0))) : ({ 0.0; undefined; })), ((equal(who4_108096, TX(2925)) && !equal(({ const Value t269875[] = {room8_108097}; call(G.HOST_5532, undefined, t269875, uint32_t(1)); }), who4_108096)) ? who4_108096 : null), Value((equal(who4_108096, TX(2929)) && ({ Value t269878 = ({ const Value t269876[] = {c2_108093}; call(G.loose2_5538, undefined, t269876, uint32_t(1)); }); less(t269878, ({ const Value t269877[] = {b_108092}; call(G.loose2_5538, undefined, t269877, uint32_t(1)); }), 1); }))), Value(function(w20309, "engine", 1, {next3_108087, c2_108093, self}, 2))})}; invoke(t269872, NM(919), SITE(178435), t269873, uint32_t(5)); }); });
}
// over 170260
Value w20464(const Call& c) { Globals& G = *now_; (void)c;     Value p_108522 = c[0]; Value c2_108523 = c[1]; 
(void)({ const Value t270839 = p_108522; ({ const Value t270840[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17080), Value(0.0)}; invoke(t270839, NM(152), SITE(179180), t270840, uint32_t(6)); }); });
(void)({ const Value t270841 = p_108522; ({ const Value t270842[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(17081), Value(0.04)}; invoke(t270841, NM(198), SITE(179181), t270842, uint32_t(3)); }); });
if (truthy(get(c2_108523, NM(468), SITE(179182)))) {
{
(void)({ const Value t270843 = p_108522; ({ const Value t270844[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(17082), Value(0.0)}; invoke(t270843, NM(152), SITE(179183), t270844, uint32_t(6)); }); });
(void)({ const Value t270845 = p_108522; ({ const Value t270846[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(17081), Value(0.04)}; invoke(t270845, NM(198), SITE(179184), t270846, uint32_t(3)); }); });
}
}
(void)({ const Value t270847 = p_108522; ({ const Value t270848[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17083), Value(0.0)}; invoke(t270847, NM(231), SITE(179185), t270848, uint32_t(6)); }); });
(void)({ const Value t270849 = p_108522; ({ const Value t270850[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM26_5606, Value(0.42)}; invoke(t270849, NM(329), SITE(179186), t270850, uint32_t(5)); }); });
(void)({ const Value t270851 = p_108522; ({ const Value t270852[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM26_5606, Value(0.13), Value(2.2)}; invoke(t270851, NM(329), SITE(179187), t270852, uint32_t(6)); }); });
return undefined;
}
// function 170833
Value w20535(const Call& c) { Globals& G = *now_; (void)c;   const Value o_108872 = c.fn->held_()[0];  Value v_108874 = c[0]; Value i_108875 = c[1]; 
return Value(double(i32(num(({ const Value t271757[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_108875), v_108874, o_108872}; call(G.mix34_5599, undefined, t271757, uint32_t(3)); }))) | i32(0.0)));
}
// calendar 171558
Value w20605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t272766 = self; needObject(t272766); Value x_109211 = get(t272766, NM(7), SITE(180689)); Value L3_109212 = get(t272766, NM(186), SITE(180690)); Value T5_109213 = get(t272766, NM(550), SITE(180691)); Value c2_109214 = get(L3_109212, NM(1149), SITE(180692)); Value k_109215 = get(c2_109214, NM(4), SITE(180693)); Value p_109216 = ({ const Value t272767[] = {x_109211, k_109215}; construct(G.Pen5_5651, t272767, uint32_t(2)); }); Value on13_109217 = (equal(get(self, NM(126), SITE(180695)), TX(3058)) ? get(self, NM(147), SITE(180694)) : Value((-1.0))); double z_109218 = (num(k_109215) * num(get(get(self, NM(1366), SITE(180696)), NM(77), SITE(180697))));
(void)({ const Value t272768 = p_109216; ({ const Value t272769[] = {add(get(c2_109214, NM(7), SITE(180698)), Value(2.0)), add(get(c2_109214, NM(8), SITE(180699)), Value(4.0)), Value(function(w20606, "", 1, {}, 2))}; invoke(t272768, NM(53), SITE(180700), t272769, uint32_t(3)); }); });
(void)({ const Value t272770 = p_109216; ({ const Value t272771[] = {get(c2_109214, NM(7), SITE(180701)), get(c2_109214, NM(8), SITE(180702)), Value(function(w20607, "", 1, {Value(z_109218), on13_109217, T5_109213, self}, 2))}; invoke(t272770, NM(53), SITE(180703), t272771, uint32_t(3)); }); });
return undefined;
}
// function 171733
Value w20637(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_109324 = num(c.fn->held_()[0]); const double mouth2_109327 = num(c.fn->held_()[1]);  Value p2_109354 = c[0]; 
(void)({ const Value t273097 = p2_109354; ({ const Value t273098[] = {Value(0.002), Value((((h4_109324 / 2.0) - 0.026) + (0.012 * mouth2_109327))), Value(function(w20638, "", 1, {self}, 2)), Value(0.02)}; invoke(t273097, NM(447), SITE(180889), t273098, uint32_t(4)); }); });
return undefined;
}
// function 171750
Value w20643(const Call& c) { (void)c;   const double w_109323 = num(c.fn->held_()[0]);  Value p_109362 = c[0]; 
(void)({ const Value t273119 = p_109362; ({ const Value t273120[] = {Value((((-w_109323) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(17342), Value(0.0062)}; invoke(t273119, NM(231), SITE(180899), t273120, uint32_t(7)); }); });
(void)({ const Value t273121 = p_109362; ({ const Value t273122[] = {Value((((-w_109323) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(17343), Value(0.004)}; invoke(t273121, NM(231), SITE(180900), t273122, uint32_t(7)); }); });
return undefined;
}
// paper 171762
Value w20646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_109377 = equal(get(self, NM(126), SITE(180903)), TX(3058)); Value t_109378 = (on13_109377 ? get(self, NM(147), SITE(180904)) : Value(0.0)); Value u_109379 = (!looseEqual(get(self, NM(1336), SITE(180906)), null) ? ({ const Value t273130[] = {get(self, NM(1336), SITE(180905)), Value(0.05), Value(0.95)}; call(G.st2_5657, undefined, t273130, uint32_t(3)); }) : Value(0.0)); Value k_109380 = get(get(self, NM(186), SITE(180907)), NM(158), SITE(180908)); double w_109381 = 0.15; double h4_109382 = 0.196;
(void)({ const Value t273131 = self; ({ const Value t273132[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t273131, NM(4083), SITE(180909), t273132, uint32_t(6)); }); });
Value sheet10_109383 = Value(function(w20647, "sheet10", 4, {Value(w_109381), Value(h4_109382), self}, 2));
(void)({ const Value t273133[] = {Value(0.05), TX(17344), Value(0.0)}; call(sheet10_109383, undefined, t273133, uint32_t(3)); });
(void)({ const Value t273134[] = {Value((-0.035)), TX(17345), Value(0.002), Value(function(w20650, "", 1, {Value(w_109381), Value(h4_109382), u_109379, self}, 2))}; call(sheet10_109383, undefined, t273134, uint32_t(4)); });
double c2_109384 = std::cos((-0.035)); double s2_109385 = std::sin((-0.035)); Value q2_109386 = ({ const Value t273135 = get(self, NM(254), SITE(180910)); truthy(t273135) ? t273135 : listed({Value(0.0), Value(0.0)}); }); Value px3_109387 = add(element(q2_109386, 0.0), Value(0.004)); double py2_109388 = ((num(element(q2_109386, 1.0)) - (h4_109382 / 2.0)) + 0.03); double over21_109389 = (!looseEqual(get(self, NM(1336), SITE(180911)), null) ? 0.003 : 0.014); Value tip2_109390 = listed({Value((((num(px3_109387) * c2_109384) - (py2_109388 * s2_109385)) - 0.012)), Value(((num(px3_109387) * s2_109385) + (py2_109388 * c2_109384))), Value(over21_109389)}); Value end_109391 = listed({add(element(tip2_109390, 0.0), Value(0.055)), add(element(tip2_109390, 1.0), Value(0.03)), Value((0.115 + over21_109389))}); Value up6_109392 = (on13_109377 ? ({ const Value t273136[] = {t_109378, Value(0.15), Value(0.55)}; call(G.st2_5657, undefined, t273136, uint32_t(3)); }) : Value(0.0)); Value A3_109393 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B13_109394 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_109396 = f20652(A3_109393, tip2_109390, up6_109392); Value b_109397 = f20652(B13_109394, end_109391, up6_109392); Value P15_109398 = Value(function(w20654, "P15", 1, {self}, 2)); Value x_109399 = get(self, NM(7), SITE(180912)); const Value t273138 = listOf(({ const Value t273137[] = {a2_109396}; call(P15_109398, undefined, t273137, uint32_t(1)); })); Value x02_109400 = element(t273138, 0.0); Value y02_109401 = element(t273138, 1.0); const Value t273140 = listOf(({ const Value t273139[] = {b_109397}; call(P15_109398, undefined, t273139, uint32_t(1)); })); Value x12_109402 = element(t273140, 0.0); Value y12_109403 = element(t273140, 1.0); const Value t273142 = listOf(({ const Value t273141[] = {listed({element(a2_109396, 0.0), element(a2_109396, 1.0), Value(0.0)})}; call(P15_109398, undefined, t273141, uint32_t(1)); })); Value g0_109404 = element(t273142, 0.0); Value h0_109405 = element(t273142, 1.0); const Value t273146 = listOf(({ const Value t273143[] = {listed({({ Value t273144 = add(element(b_109397, 0.0), Value(0.012)); add(t273144, Value((0.02 * num(up6_109392)))); }), Value(({ Value t273145 = element(b_109397, 1.0); (num(t273145) - (0.02 * num(up6_109392))); })), Value(0.0)})}; call(P15_109398, undefined, t273143, uint32_t(1)); })); Value g1_109406 = element(t273146, 0.0); Value h1_109407 = element(t273146, 1.0);
(void)({ const Value t273147 = TX(86); set(x_109399, NM(172), t273147, SITE(180913)); t273147; });
(void)({ const Value t273148 = TX(17346); set(x_109399, NM(173), t273148, SITE(180914)); t273148; });
(void)({ const double t273149 = (0.009 * num(k_109380)); set(x_109399, NM(177), Value(t273149), SITE(180915)); t273149; });
(void)({ const Value t273150 = x_109399; invoke(t273150, NM(174), SITE(180916), nullptr, uint32_t(0)); });
(void)({ const Value t273151 = x_109399; ({ const Value t273152[] = {add(g0_109404, Value(1.0)), add(h0_109405, Value(1.0))}; invoke(t273151, NM(181), SITE(180917), t273152, uint32_t(2)); }); });
(void)({ const Value t273153 = x_109399; ({ const Value t273154[] = {add(g1_109406, Value(1.0)), add(h1_109407, Value(1.0))}; invoke(t273153, NM(180), SITE(180918), t273154, uint32_t(2)); }); });
(void)({ const Value t273155 = x_109399; invoke(t273155, NM(178), SITE(180919), nullptr, uint32_t(0)); });

(void)({ const Value t273156 = TX(706); set(x_109399, NM(172), t273156, SITE(180920)); t273156; });
(void)f20656(0.0, 0.12, 0.0065, G.INK18_5653, x_109399, k_109380, x02_109400, x12_109402, y02_109401, y12_109403);
(void)f20656(0.02, 0.12, 0.004, TX(3895), x_109399, k_109380, x02_109400, x12_109402, y02_109401, y12_109403);
(void)({ const Value t273157 = TX(86); set(x_109399, NM(172), t273157, SITE(180921)); t273157; });
(void)f20656(0.13, 0.97, 0.0135, G.INK18_5653, x_109399, k_109380, x02_109400, x12_109402, y02_109401, y12_109403);
(void)f20656(0.13, 0.97, 0.0105, TX(17347), x_109399, k_109380, x02_109400, x12_109402, y02_109401, y12_109403);
(void)f20656(0.16, 0.94, 0.003, TX(17348), x_109399, k_109380, x02_109400, x12_109402, y02_109401, y12_109403);
(void)({ const Value t273158 = TX(706); set(x_109399, NM(172), t273158, SITE(180922)); t273158; });
(void)f20656(0.5, 0.54, 0.0125, TX(3895), x_109399, k_109380, x02_109400, x12_109402, y02_109401, y12_109403);
(void)f20656(0.58, 0.92, 0.003, TX(3895), x_109399, k_109380, x02_109400, x12_109402, y02_109401, y12_109403);
return undefined;
}
// function 171770
Value w20650(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double w_109381 = num(c.fn->held_()[0]); const double h4_109382 = num(c.fn->held_()[1]); const Value u_109379 = c.fn->held_()[2];  Value p_109416 = c[0]; 
(void)({ const Value t273169 = p_109416; ({ const Value t273170[] = {TX(17349), Value((((-w_109381) / 2.0) + 0.012)), Value(((h4_109382 / 2.0) - 0.036)), Value(0.036), TX(17350), TX(12)}; invoke(t273169, NM(147), SITE(180926), t273170, uint32_t(6)); }); });
(void)({ const Value t273171 = p_109416; ({ const Value t273172[] = {listed({listed({Value((((-w_109381) / 2.0) + 0.012)), Value(((h4_109382 / 2.0) - 0.043))}), listed({Value(((w_109381 / 2.0) - 0.012)), Value(((h4_109382 / 2.0) - 0.043))})}), TX(17152), Value(0.003)}; invoke(t273171, NM(198), SITE(180927), t273172, uint32_t(3)); }); });
(void)({ const Value t273173 = p_109416; ({ const Value t273174[] = {TX(17351), Value((((-w_109381) / 2.0) + 0.012)), Value(((h4_109382 / 2.0) - 0.065)), Value(0.0168), TX(17352), TX(12), Value(600.0)}; invoke(t273173, NM(147), SITE(180928), t273174, uint32_t(7)); }); });
{ double i_109417 = 0.0;
for (; (i_109417 < 6.0); (i_109417 = (i_109417 + 1.0))) {
(void)({ const Value t273176 = p_109416; ({ const Value t273177[] = {listed({listed({Value((((-w_109381) / 2.0) + 0.012)), Value((((h4_109382 / 2.0) - 0.078) - (i_109417 * 0.0105)))}), listed({Value((((w_109381 / 2.0) - 0.014) - (0.03 * num(({ const Value t273178[] = {Value(3.0), Value(i_109417)}; call(G.hash_228, undefined, t273178, uint32_t(2)); }))))), Value((((h4_109382 / 2.0) - 0.078) - (i_109417 * 0.0105)))})}), TX(17353), Value(0.0024)}; invoke(t273176, NM(198), SITE(180929), t273177, uint32_t(3)); }); });
} }
(void)({ const Value t273179 = p_109416; ({ const Value t273180[] = {listed({listed({Value((((-w_109381) / 2.0) + 0.02)), Value((((-h4_109382) / 2.0) + 0.024))}), listed({Value(((w_109381 / 2.0) - 0.02)), Value((((-h4_109382) / 2.0) + 0.024))})}), TX(17352), Value(0.0016)}; invoke(t273179, NM(198), SITE(180930), t273180, uint32_t(3)); }); });
(void)({ const Value t273181 = p_109416; ({ const Value t273182[] = {listed({listed({Value((((-w_109381) / 2.0) + 0.01)), Value((((-h4_109382) / 2.0) + 0.024))}), listed({Value((((-w_109381) / 2.0) + 0.016)), Value((((-h4_109382) / 2.0) + 0.034))})}), TX(17152), Value(0.002)}; invoke(t273181, NM(198), SITE(180931), t273182, uint32_t(3)); }); });
(void)({ const Value t273183 = p_109416; ({ const Value t273184[] = {listed({listed({Value((((-w_109381) / 2.0) + 0.016)), Value((((-h4_109382) / 2.0) + 0.024))}), listed({Value((((-w_109381) / 2.0) + 0.01)), Value((((-h4_109382) / 2.0) + 0.034))})}), TX(17152), Value(0.002)}; invoke(t273183, NM(198), SITE(180932), t273184, uint32_t(3)); }); });
(void)({ const Value t273185 = p_109416; ({ const Value t273186[] = {Value(0.004), Value((((-h4_109382) / 2.0) + 0.03)), Value(function(w20651, "", 1, {u_109379, self}, 2))}; invoke(t273185, NM(447), SITE(180933), t273186, uint32_t(3)); }); });
return undefined;
}
// function 172278
Value w20722(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_109627 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_109628 = c[0]; 
return ({ const Value t273801 = self; ({ const Value t273802[] = {p2_109628, i_109627->v}; invoke(t273801, NM(845), SITE(181413), t273802, uint32_t(2)); }); });
}
// f3 172564
Value f20754(Value s2_109806, Value a2_109794, double e_109801, double v_109802, Value b_109795) { 
double z_109807 = (1.0 - std::exp(((-3.1) * num(s2_109806))));
return listed({add(a2_109794, Value(((std::cos(e_109801) * v_109802) * z_109807))), Value(({ Value t274203 = add(b_109795, Value(((std::sin(e_109801) * v_109802) * z_109807))); (num(t274203) - ((0.34 * num(s2_109806)) * num(s2_109806))); }))});
}
// function 172794
Value w20787(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109971 = c[0]; 
(void)({ const Value t274523 = p2_109971; ({ const Value t274524[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t274525 = p2_109971; ({ const Value t274526[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(1687)}), listed({Value(0.4), TX(1712)}), listed({Value(1.0), TX(7061)})}; invoke(t274525, NM(251), SITE(181817), t274526, uint32_t(7)); }); }), G.INK21_5726, Value(0.03)}; invoke(t274523, NM(152), SITE(181818), t274524, uint32_t(7)); }); });
(void)({ const Value t274527 = p2_109971; ({ const Value t274528[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(16828), G.INK21_5726, Value(0.01)}; invoke(t274527, NM(152), SITE(181819), t274528, uint32_t(7)); }); });
(void)({ const Value t274529 = p2_109971; ({ const Value t274530[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(1748)}; invoke(t274529, NM(152), SITE(181820), t274530, uint32_t(5)); }); });
(void)({ const Value t274531 = p2_109971; ({ const Value t274532[] = {Value(0.15), Value(0.42), Value(0.02), TX(17491), Value(0.0)}; invoke(t274531, NM(137), SITE(181821), t274532, uint32_t(5)); }); });
(void)({ const Value t274533 = p2_109971; ({ const Value t274534[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(7162), Value(0.0)}; invoke(t274533, NM(152), SITE(181822), t274534, uint32_t(6)); }); });
return undefined;
}
// phood 173338
Value w20868(const Call& c) { Globals& G = *now_; (void)c;     Value q2_110214 = c[0]; 
return made(SHAPE(2795), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_5753, listed({listed({Value(0.3), TX(1199), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1199), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1187), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(752), Value((-13.0)), Value(0.6)})}), Value(function(w20869, "back", 3, {}, 2)), Value(function(w20870, "live", 2, {}, 2))});
}
// function 174542
Value w21039(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110767 = c[0]; 
return ({ const Value t276563[] = {p2_110767, TX(2), Value(object())}; call(G.box4_1728, undefined, t276563, uint32_t(3)); });
}
// chalkout 174952
Value w21112(const Call& c) { (void)c;      
return made(SHAPE(2828), {listed({Value(5.9), Value(0.55), Value(0.3)}), Value(6.8), Value(0.5), listed({Value(226.0), Value(210.0), Value(190.0)}), listed({listed({Value(1.0), Value(2.0), Value(4.0), Value(2.0), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.25)})}), listed({listed({Value(0.8), TX(17893), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w21113, "back", 3, {}, 2)), Value(function(w21114, "live", 3, {}, 2))});
}
// over 174983
Value w21119(const Call& c) { (void)c;     Value p_110953 = c[0]; 
return ({ const Value t277161 = p_110953; ({ const Value t277162[] = {Value(4.25), Value(2.3), Value(1.0), listed({Value(255.0), Value(170.0), Value(60.0)}), Value(0.25)}; invoke(t277161, NM(329), SITE(183021), t277162, uint32_t(5)); }); });
}
// live 175027
Value w21129(const Call& c) { Globals& G = *now_; (void)c;     Value p_110969 = c[0]; Value t_110970 = c[1]; Value q2_110971 = c[2]; 
(void)({ const Value t277219 = q2_110971; ({ const Value t277220[] = {p_110969, t_110970, TX(3210), Value(3.35), made(SHAPE(2848), {Value((-1.0)), TX(833), TX(62)})}; invoke(t277219, NM(2032), SITE(183043), t277220, uint32_t(5)); }); });
(void)({ const Value t277221 = q2_110971; ({ const Value t277222[] = {p_110969, t_110970, TX(2497), Value(1.35), made(SHAPE(577), {TX(807)})}; invoke(t277221, NM(2032), SITE(183044), t277222, uint32_t(5)); }); });
{ double i_110972 = 0.0;
for (; (i_110972 < 6.0); (i_110972 = (i_110972 + 1.0))) {
{
double u_110973 = Jmod(num(({ double t277225 = (num(t_110970) * 0.7); add(Value(t277225), ({ const Value t277224[] = {Value(i_110972), Value(3.0)}; call(G.hash_228, undefined, t277224, uint32_t(2)); })); })), 1.0);
(void)({ const Value t277226 = p_110969; ({ const Value t277227[] = {Value((2.84 + (0.1 * (num(({ const Value t277228[] = {Value(i_110972), Value(1.0)}; call(G.hash_228, undefined, t277228, uint32_t(2)); })) - 0.5)))), Value((0.4 - (0.4 * u_110973))), Value(0.014), Value(0.014), glue({TX(17918), Value((0.8 * (1.0 - u_110973))), TX(21)}), Value(0.0)}; invoke(t277226, NM(152), SITE(183045), t277227, uint32_t(6)); }); });
}
} }
return undefined;
}
// back 175388
Value w21192(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111113 = c.fn->held_()[0];  Value p_111114 = c[0]; Value w_111115 = c[1]; Value h4_111116 = c[2]; 
(void)({ const Value t277700[] = {p_111114, w_111115, h4_111116, made(SHAPE(2847), {listed({TX(17914), TX(18002)}), Value(1.0), Value(5.7), Value(0.34)})}; call(G.strip3_5818, undefined, t277700, uint32_t(4)); });
(void)({ const Value t277701[] = {p_111114, Value((-0.1)), Value(3.5), Value(0.42), made(SHAPE(1075), {Value(!truthy(({ Value t277703; t277703 = ({ const Value t277705 = ({ const Value t277704 = get(q2_111113, NM(317), SITE(183238)); if (t277704.none()) goto L277702; get(t277704, NM(196), SITE(183239)); }); if (t277705.none()) goto L277702; get(t277705, NM(74), SITE(183240)); }); L277702: t277703; })))})}; call(G.rail2_5794, undefined, t277701, uint32_t(5)); });
(void)({ const Value t277706[] = {p_111114, Value(3.9), Value(0.02), Value(0.4)}; call(G.flagline_5796, undefined, t277706, uint32_t(4)); });
(void)({ const Value t277707[] = {p_111114, Value(3.98), Value(0.42)}; call(G.eye3_5795, undefined, t277707, uint32_t(3)); });
return undefined;
}
// bertdusk 176423
Value w21391(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111745 = c[0]; 
return ({ const Value t279244[] = {Value(1.8), Value(0.0), Value(function(w21392, "", 3, {}, 2)), made(SHAPE(2890), {listed({Value(150.0), Value(132.0), Value(150.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.6)})}), listed({listed({Value(1.0), TX(4634), Value((-16.0)), Value(0.6), Value(0.8)})}), Value(function(w21394, "live", 3, {}, 2)), Value(function(w21396, "over", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t279244, uint32_t(4)); });
}
// function 176611
Value w21426(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value E2_111844 = c.fn->held_()[0]; const Value W9_111847 = c.fn->held_()[1]; const double h4_111851 = num(c.fn->held_()[2]);  Value p2_111854 = c[0]; 
return ({ const Value t279541 = E2_111844; ({ const Value t279542[] = {p2_111854, W9_111847, Value(h4_111851), self}; invoke(t279541, NM(562), SITE(184196), t279542, uint32_t(4)); }); });
}
// lands 177026
Value w21493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_111969 = get(G.Runs_5194, NM(966), SITE(184775));
if (truthy(r_111969)) {
(void)({ const Value t280088[] = {get(r_111969, NM(928), SITE(184776)), get(r_111969, NM(78), SITE(184777))}; call(G.useLands_5090, undefined, t280088, uint32_t(2)); });
}
return undefined;
}
// tell 177033
Value w21495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_111970 = c[0]; 
Value g_111971 = f5399(was_111970, get(self, NM(77), SITE(184782)));
if (truthy(g_111971)) {
(void)({ Value t280092; t280092 = ({ const Value t280093 = get(self, NM(3587), SITE(184783)); const Value t280094 = get(t280093, NM(2167), SITE(184784)); if (t280094.none()) goto L280091; ({ const Value t280095[] = {g_111971}; call(t280094, t280093, t280095, uint32_t(1)); }); }); L280091: t280092; });
}
return undefined;
}
// draw 177268
Value w21523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_112020 = c[0]; 
Value y_112021 = (truthy(stay_112020) ? ({ Value t280424; t280424 = ({ const Value t280427 = ({ const Value t280425 = get(self, NM(339), SITE(185151)); ({ const Value t280426[] = {TX(18326)}; invoke(t280425, NM(2417), SITE(185152), t280426, uint32_t(1)); }); }); if (t280427.none()) goto L280423; get(t280427, NM(2418), SITE(185153)); }); L280423: t280424; }) : Value(0.0));
(void)({ const Value t280428 = Value(array()); set(self, NM(74), t280428, SITE(185154)); t280428; });
Value s2_112022 = get(self, NM(77), SITE(185155));
Value p_112023 = undefined;
if (!truthy(s2_112022)) {
{
(void)({ const Value t280429 = null; set(self, NM(1540), t280429, SITE(185156)); t280429; });
(void)({ const Value t280430 = get(self, NM(377), SITE(185157)); invoke(t280430, NM(960), SITE(185158), nullptr, uint32_t(0)); });
(void)({ const Value t280431 = get(get(self, NM(339), SITE(185159)), NM(18), SITE(185160)); ({ const Value t280432[] = {TX(1191)}; invoke(t280431, NM(2423), SITE(185161), t280432, uint32_t(1)); }); });
(void)({ const Value t280433 = get(get(self, NM(339), SITE(185162)), NM(18), SITE(185163)); ({ const Value t280434[] = {TX(18327)}; invoke(t280433, NM(247), SITE(185164), t280434, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(4100), SITE(185165)), NM(107), SITE(185166)), NM(1909), SITE(185167)))) {
(void)({ const Value t280435 = get(self, NM(339), SITE(185168)); ({ const Value t280436[] = {get(get(self, NM(4100), SITE(185169)), NM(107), SITE(185170))}; invoke(t280435, NM(4110), SITE(185171), t280436, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(527), SITE(185172)), NM(126), SITE(185173)))) {
(void)({ const Value t280437 = get(self, NM(339), SITE(185174)); ({ const Value t280438[] = {get(get(self, NM(527), SITE(185175)), NM(107), SITE(185176))}; invoke(t280437, NM(2394), SITE(185177), t280438, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t280439 = get(get(self, NM(339), SITE(185178)), NM(18), SITE(185179)); ({ const Value t280440[] = {TX(18327)}; invoke(t280439, NM(2423), SITE(185180), t280440, uint32_t(1)); }); });
{
Value v_112025 = ({ const Value t280442 = ({ Arr* t280441 = array(2); t280441->push(s2_112022); spread(t280441, get(self, NM(53), SITE(185181))); const Value t280441r = call(G.view9_7210, undefined, t280441->a, uint32_t(t280441->n)); keep(t280441); t280441r; }); set(self, NM(182), t280442, SITE(185182)); t280442; });
if (!equal(get(v_112025, NM(2010), SITE(185183)), TX(3360))) {
(void)({ const Value t280443 = null; set(self, NM(2109), t280443, SITE(185184)); t280443; });
}
(void)(p_112023 = ({ const Value t280446 = ({ const Value t280445 = element(self, ({ Value t280444 = made(SHAPE(2928), {TX(3379), TX(3664), TX(3360), TX(553), TX(2793), TX(14326), TX(3663), TX(703)}); element(t280444, get(v_112025, NM(2010), SITE(185185))); })); truthy(t280445) ? t280445 : get(self, NM(132), SITE(185186)); }); ({ const Value t280447[] = {self, v_112025}; invoke(t280446, NM(241), SITE(185187), t280447, uint32_t(2)); }); }));
}
Value word4_112024 = (truthy(get(self, NM(1540), SITE(185189))) ? glue({TX(18328), ({ const Value t280448[] = {get(self, NM(1540), SITE(185188))}; call(G.h3_5857, undefined, t280448, uint32_t(1)); }), TX(2695)}) : TX(2));
(void)({ const Value t280449 = null; set(self, NM(1540), t280449, SITE(185190)); t280449; });
(void)({ Value t280457 = get(self, NM(339), SITE(185205)); ({ const Value t280456 = glue({TX(18329), (truthy(get(p_112023, NM(562), SITE(185191))) ? TX(2) : TX(3379)), TX(4839), (truthy(get(p_112023, NM(562), SITE(185195))) ? glue({TX(18330), ({ const Value t280450 = global(NM(2645), SITE(185192)); ({ const Value t280451[] = {get(p_112023, NM(562), SITE(185193))}; invoke(t280450, NM(2646), SITE(185194), t280451, uint32_t(1)); }); }), TX(18331)}) : TX(2)), TX(4818), (truthy(get(p_112023, NM(1361), SITE(185198))) ? glue({TX(18332), ({ const Value t280452[] = {get(p_112023, NM(1994), SITE(185196))}; call(G.h3_5857, undefined, t280452, uint32_t(1)); }), TX(18333)}) : ({ const Value t280453[] = {get(p_112023, NM(1994), SITE(185197))}; call(G.h3_5857, undefined, t280453, uint32_t(1)); })), (truthy(get(p_112023, NM(1541), SITE(185200))) ? glue({TX(18288), ({ const Value t280454[] = {get(p_112023, NM(1541), SITE(185199))}; call(G.h3_5857, undefined, t280454, uint32_t(1)); }), TX(18275)}) : TX(2)), TX(2693), (truthy(s2_112022) ? ({ const Value t280455 = self; invoke(t280455, NM(2074), SITE(185201), nullptr, uint32_t(0)); }) : TX(2)), TX(18334), word4_112024, get(p_112023, NM(6), SITE(185202)), TX(18335), (truthy(get(p_112023, NM(203), SITE(185204))) ? glue({TX(18336), get(p_112023, NM(203), SITE(185203)), TX(2740)}) : TX(2))}); set(t280457, NM(2399), t280456, SITE(185206)); t280456; }); });
{
Value t_112026 = ({ const Value t280458 = get(self, NM(339), SITE(185207)); ({ const Value t280459[] = {TX(18337)}; invoke(t280458, NM(2417), SITE(185208), t280459, uint32_t(1)); }); });
if (truthy(t_112026)) {
{
(void)({ const Value t280460 = t_112026; ({ const Value t280461[] = {get(get(self, NM(1785), SITE(185209)), NM(107), SITE(185210))}; invoke(t280460, NM(2511), SITE(185211), t280461, uint32_t(1)); }); });
(void)({ const Value t280462 = get(self, NM(1785), SITE(185212)); ({ const Value t280463[] = {Value(true)}; invoke(t280462, NM(1867), SITE(185213), t280463, uint32_t(1)); }); });
}
}
}
{
Value t_112027 = ({ const Value t280464 = get(self, NM(339), SITE(185214)); ({ const Value t280465[] = {TX(18338)}; invoke(t280464, NM(2417), SITE(185215), t280465, uint32_t(1)); }); });
if (truthy(t_112027)) {
(void)({ const Value t280466 = t_112027; ({ const Value t280467[] = {get(get(self, NM(75), SITE(185216)), NM(107), SITE(185217))}; invoke(t280466, NM(2511), SITE(185218), t280467, uint32_t(1)); }); });
}
}
{
Value t_112028 = ({ const Value t280468 = get(self, NM(339), SITE(185219)); ({ const Value t280469[] = {TX(18339)}; invoke(t280468, NM(2417), SITE(185220), t280469, uint32_t(1)); }); });
if (truthy(t_112028)) {
(void)({ const Value t280470 = t_112028; ({ const Value t280471[] = {get(get(self, NM(966), SITE(185221)), NM(107), SITE(185222))}; invoke(t280470, NM(2511), SITE(185223), t280471, uint32_t(1)); }); });
}
}
if (truthy(({ const bool t280472 = equal(element(get(self, NM(53), SITE(185224)), 0.0), TX(2937)); !t280472 ? Value(t280472) : get(s2_112022, NM(2039), SITE(185225)); }))) {
{
Value g_112029 = ({ const Value t280473 = G.tale_5185; ({ const Value t280474[] = {s2_112022}; invoke(t280473, NM(2043), SITE(185226), t280474, uint32_t(1)); }); });
if (truthy(g_112029)) {
(void)({ const Value t280475 = get(self, NM(2388), SITE(185227)); ({ const Value t280476[] = {made(SHAPE(524), {g_112029})}; invoke(t280475, NM(2264), SITE(185228), t280476, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(self, NM(2388), SITE(185229)), NM(126), SITE(185230)))) {
(void)({ const Value t280477 = get(self, NM(339), SITE(185231)); ({ const Value t280478[] = {get(get(self, NM(2388), SITE(185232)), NM(107), SITE(185233))}; invoke(t280477, NM(2394), SITE(185234), t280478, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(527), SITE(185235)), NM(126), SITE(185236)))) {
(void)({ const Value t280479 = get(self, NM(339), SITE(185237)); ({ const Value t280480[] = {get(get(self, NM(527), SITE(185238)), NM(107), SITE(185239))}; invoke(t280479, NM(2394), SITE(185240), t280480, uint32_t(1)); }); });
}
if (truthy(get(p_112023, NM(377), SITE(185241)))) {
(void)({ const Value t280483 = ({ const Value t280481 = get(self, NM(339), SITE(185242)); ({ const Value t280482[] = {TX(18340)}; invoke(t280481, NM(2417), SITE(185243), t280482, uint32_t(1)); }); }); ({ const Value t280484[] = {get(get(self, NM(377), SITE(185244)), NM(107), SITE(185245))}; invoke(t280483, NM(1351), SITE(185246), t280484, uint32_t(1)); }); });
} else {
(void)({ const Value t280485 = get(self, NM(377), SITE(185247)); invoke(t280485, NM(960), SITE(185248), nullptr, uint32_t(0)); });
}
(void)({ const Value t280486 = get(get(self, NM(339), SITE(185249)), NM(18), SITE(185250)); ({ const Value t280487[] = {TX(1191), Value(!!truthy(get(p_112023, NM(377), SITE(185251))))}; invoke(t280486, NM(19), SITE(185252), t280487, uint32_t(2)); }); });
(void)({ Value t280492 = ({ const Value t280489 = get(self, NM(339), SITE(185253)); ({ const Value t280490[] = {TX(18326)}; invoke(t280489, NM(2417), SITE(185254), t280490, uint32_t(1)); }); }); ({ const Value t280491 = ({ const Value t280488 = y_112021; truthy(t280488) ? t280488 : Value(0.0); }); set(t280492, NM(2418), t280491, SITE(185255)); t280491; }); });
(void)({ const Value t280493 = self; invoke(t280493, NM(3906), SITE(185256), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(514), SITE(185257)))) {
(void)({ const Value t280494 = self; invoke(t280494, NM(919), SITE(185258), nullptr, uint32_t(0)); });
}
return undefined;
}
// w 177488
Value f21603(Value x_112207, Value y_112208, double lead_112197) { 
return (less(x_112207, y_112208, 1) ? TX(18453) : (less(x_112207, y_112208, 0) ? glue({TX(18454), ({ const Value t281096 = Value(std::fabs(lead_112197)); ({ const Value t281097[] = {Value(2.0)}; invoke(t281096, NM(189), SITE(185876), t281097, uint32_t(1)); }); }), TX(16370)}) : TX(18455)));
}
// function 177549
Value w21632(const Call& c) { (void)c;   const Value main_112280 = c.fn->held_()[0];  Value c2_112282 = c[0]; 
return Value(!equal(c2_112282, main_112280));
}
// tuneOf 177803
Value w21697(const Call& c) { Globals& G = *now_; (void)c;     Value i_112397 = c[0]; 
Value f3_112398 = ({ const Value t281692[] = {element(G.cars5_5875, i_112397)}; call(G.freshTune_5904, undefined, t281692, uint32_t(1)); });
if (truthy(get(G.S36_5897, NM(1826), SITE(186460)))) {
return (equal(i_112397, get(G.S36_5897, NM(135), SITE(186462))) ? ({ const Value t281693 = G.runs4_6151; ({ const Value t281694[] = {f3_112398}; invoke(t281693, NM(2172), SITE(186461), t281694, uint32_t(1)); }); }) : f3_112398);
}
Value t_112399 = ({ Obj* t281695 = object(2); copyInto(t281695, f3_112398); copyInto(t281695, (truthy(get(get(G.S36_5897, NM(2375), SITE(186467)), NM(2172), SITE(186468))) ? ({ const Value t281696 = G.store4_4638; ({ const Value t281697[] = {add(TX(14061), i_112397), Value(object())}; invoke(t281696, NM(191), SITE(186463), t281697, uint32_t(2)); }); }) : made(SHAPE(2474), {({ const Value t281703 = ({ Value t281699; t281699 = ({ const Value t281702 = ({ const Value t281700 = G.store4_4638; ({ const Value t281701[] = {add(TX(14061), i_112397), Value(object())}; invoke(t281700, NM(191), SITE(186464), t281701, uint32_t(2)); }); }); if (t281702.none()) goto L281698; get(t281702, NM(457), SITE(186465)); }); L281698: t281699; }); !t281703.none() ? t281703 : get(f3_112398, NM(457), SITE(186466)); })}))); Value{t281695}; });
if (!truthy(get(get(G.S36_5897, NM(2375), SITE(186469)), NM(457), SITE(186470)))) {
(void)({ const Value t281704 = get(f3_112398, NM(457), SITE(186471)); set(t_112399, NM(457), t281704, SITE(186472)); t281704; });
}
return t_112399;
}
// function 178134
Value w21730(const Call& c) { Globals& G = *now_; (void)c;     Value e_112435 = c[0]; Value a2_112436 = c[1]; Value b_112437 = c[2]; 
if (equal(get(G.S36_5897, NM(1047), SITE(186616)), TX(2832))) {
(void)({ const Value t281831 = G.tour_6143; ({ const Value t281832[] = {e_112435, a2_112436, b_112437}; invoke(t281831, NM(2090), SITE(186617), t281832, uint32_t(3)); }); });
} else {
if (equal(get(G.S36_5897, NM(1047), SITE(186618)), TX(2243))) {
(void)({ const Value t281833 = G.stage_5890; ({ const Value t281834[] = {e_112435, a2_112436, b_112437}; invoke(t281833, NM(2090), SITE(186619), t281834, uint32_t(3)); }); });
} else {
(void)({ const Value t281835 = G.strip4_5889; ({ const Value t281836[] = {e_112435, a2_112436, b_112437}; invoke(t281835, NM(2090), SITE(186620), t281836, uint32_t(3)); }); });
}
}
(void)({ const Value t281837 = G.stand7_5880; ({ const Value t281838[] = {e_112435, made(SHAPE(1388), {a2_112436, b_112437})}; invoke(t281837, NM(126), SITE(186621), t281838, uint32_t(2)); }); });
Value r_112438 = get(G.S36_5897, NM(351), SITE(186622));
{ const Value t281839 = e_112435; int t281840 = -1; if (t281840 < 0 && equal(t281839, Value(1.0))) t281840 = 0; if (t281840 < 0 && equal(t281839, Value(2.0))) t281840 = 1; if (t281840 < 0 && equal(t281839, Value(3.0))) t281840 = 2; if (t281840 < 0 && equal(t281839, Value(4.0))) t281840 = 3; if (t281840 < 0 && equal(t281839, Value(5.0))) t281840 = 4; if (t281840 < 0 && equal(t281839, Value(6.0))) t281840 = 5; if (t281840 < 0 && equal(t281839, Value(7.0))) t281840 = 6; if (t281840 < 0 && equal(t281839, Value(9.0))) t281840 = 7; if (t281840 < 0 && equal(t281839, Value(10.0))) t281840 = 8; if (t281840 < 0 && equal(t281839, Value(11.0))) t281840 = 9; if (t281840 < 0 && equal(t281839, Value(12.0))) t281840 = 10; if (t281840 < 0 && equal(t281839, Value(13.0))) t281840 = 11; if (t281840 < 0 && equal(t281839, Value(14.0))) t281840 = 12; if (t281840 < 0 && equal(t281839, Value(15.0))) t281840 = 13; if (t281840 < 0 && equal(t281839, Value(16.0))) t281840 = 14; if (t281840 < 0 && equal(t281839, Value(17.0))) t281840 = 15; if (t281840 < 0 && equal(t281839, Value(18.0))) t281840 = 16; if (t281840 < 0 && equal(t281839, Value(19.0))) t281840 = 17; if (t281840 < 0 && equal(t281839, Value(21.0))) t281840 = 18; if (t281840 < 0 && equal(t281839, Value(22.0))) t281840 = 19; if (t281840 < 0 && equal(t281839, Value(23.0))) t281840 = 20; if (t281840 < 0 && equal(t281839, Value(24.0))) t281840 = 21; if (t281840 < 0 && equal(t281839, Value(25.0))) t281840 = 22; if (t281840 < 0 && equal(t281839, Value(26.0))) t281840 = 23; if (t281840 < 0 && equal(t281839, Value(28.0))) t281840 = 24; if (t281840 < 0 && equal(t281839, Value(29.0))) t281840 = 25; if (t281840 < 0 && equal(t281839, Value(30.0))) t281840 = 26; if (t281840 < 0 && equal(t281839, Value(31.0))) t281840 = 27; if (t281840 < 0 && equal(t281839, Value(20.0))) t281840 = 28; switch (t281840) {
case 0: {
if (((less(get(get(G.host3_5878, NM(966), SITE(186623)), NM(35), SITE(186624)), Value(0.0), 0) || less(a2_112436, Value(3.0), 1)) || !less(get(get(G.host3_5878, NM(966), SITE(186625)), NM(2370), SITE(186626)), Value(0.0), 1))) {
{
(void)({ const Value t281841[] = {Value(10.0)}; call(G.buzz_5935, undefined, t281841, uint32_t(1)); });
break;
}
}
(void)({ const Value t281842 = get(r_112438, NM(2079), SITE(186627)); ({ const Value t281843[] = {listed({a2_112436, b_112437})}; invoke(t281842, NM(2), SITE(186628), t281843, uint32_t(1)); }); });
if (truthy(({ const bool t281848 = less(lengthOf(get(r_112438, NM(2079), SITE(186629)), SITE(186630)), Value(2.0), 1); !t281848 ? Value(t281848) : ({ const Value t281846 = ({ const Value t281844 = get(r_112438, NM(2079), SITE(186631)); ({ const Value t281845[] = {Value((-3.0))}; invoke(t281844, NM(226), SITE(186632), t281845, uint32_t(1)); }); }); ({ const Value t281847[] = {Value(function(w21731, "", 1, {}, 2))}; invoke(t281846, NM(319), SITE(186633), t281847, uint32_t(1)); }); }); }))) {
(void)({ const Value t281849 = G.pa_5879; ({ const Value t281850[] = {Value(0.0), TX(3375)}; invoke(t281849, NM(994), SITE(186634), t281850, uint32_t(2)); }); });
}
if (truthy(({ const Value t281851 = get(get(G.S36_5897, NM(2375), SITE(186635)), NM(286), SITE(186636)); truthy(t281851) ? t281851 : get(get(G.S36_5897, NM(2375), SITE(186637)), NM(1078), SITE(186638)); }))) {
(void)({ const Value t281852[] = {element(listed({glue({TX(18606), Value(double(i32(num(b_112437)) | i32(0.0)))}), glue({TX(18607), Value(double(i32(num(b_112437)) | i32(0.0)))}), glue({TX(18608), Value(double(i32(num(b_112437)) | i32(0.0)))}), glue({TX(18609), Value(double(i32(num(b_112437)) | i32(0.0)))})}), a2_112436), (equal(a2_112436, Value(3.0)) ? TX(2831) : (equal(a2_112436, Value(2.0)) ? TX(2) : TX(5008))), Value(900.0)}; call(G.say4_7355, undefined, t281852, uint32_t(3)); });
}
(void)({ const Value t281853[] = {Value((equal(a2_112436, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_5935, undefined, t281853, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S36_5897, NM(1826), SITE(186639)))) {
({ const Value t281854 = get(G.S36_5897, NM(1826), SITE(186640)); const Value t281856 = get(t281854, NM(3977), SITE(186641)); const double t281857 = (num(t281856) + 1.0); set(t281854, NM(3977), Value(t281857), SITE(186642)); t281857; });
}
(void)({ const Value t281858 = get(r_112438, NM(1772), SITE(186643)); ({ const Value t281859[] = {TX(18610)}; invoke(t281858, NM(2), SITE(186644), t281859, uint32_t(1)); }); });
(void)({ const Value t281860 = G.pa_5879; ({ const Value t281861[] = {Value(1.0), TX(14335)}; invoke(t281860, NM(994), SITE(186645), t281861, uint32_t(2)); }); });
(void)({ const Value t281862[] = {TX(18611), TX(2799), Value(1400.0)}; call(G.say4_7355, undefined, t281862, uint32_t(3)); });
(void)({ const Value t281863[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_5935, undefined, t281863, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t281864 = get(r_112438, NM(1772), SITE(186646)); ({ const Value t281865[] = {TX(18612)}; invoke(t281864, NM(2), SITE(186647), t281865, uint32_t(1)); }); });
(void)({ const Value t281866 = G.pa_5879; ({ const Value t281867[] = {Value(0.0), TX(4565)}; invoke(t281866, NM(994), SITE(186648), t281867, uint32_t(2)); }); });
(void)({ const Value t281868[] = {TX(18613), TX(2799), Value(1400.0)}; call(G.say4_7355, undefined, t281868, uint32_t(3)); });
(void)({ const Value t281869[] = {Value(80.0)}; call(G.buzz_5935, undefined, t281869, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t281871 = add(({ const Value t281870 = get(r_112438, NM(1749), SITE(186649)); truthy(t281870) ? t281870 : Value(0.0); }), Value(1.0)); set(r_112438, NM(1749), t281871, SITE(186650)); t281871; });
if (equal(get(r_112438, NM(1749), SITE(186651)), Value(3.0))) {
(void)({ const Value t281872 = G.pa_5879; ({ const Value t281873[] = {Value(0.0), TX(3071)}; invoke(t281872, NM(994), SITE(186652), t281873, uint32_t(2)); }); });
}
(void)({ const Value t281874[] = {TX(18614), TX(5008), Value(700.0)}; call(G.say4_7355, undefined, t281874, uint32_t(3)); });
break;
}
case 4: {
{
Value w_112440 = ({ const Value t281875 = element(listed({TX(2), TX(18615), TX(18616), TX(18617), TX(2), TX(18618)}), b_112437); truthy(t281875) ? t281875 : TX(18619); });
(void)({ const Value t281876 = get(r_112438, NM(1772), SITE(186653)); ({ const Value t281877[] = {glue({TX(18620), w_112440, TX(2752), Value(double(i32(num(a2_112436)) | i32(0.0))), TX(2720)})}; invoke(t281876, NM(2), SITE(186654), t281877, uint32_t(1)); }); });
(void)({ const Value t281878[] = {glue({TX(18620), w_112440}), TX(2799), Value(4000.0)}; call(G.say4_7355, undefined, t281878, uint32_t(3)); });
(void)({ const Value t281879[] = {Value(24.0), Value(1.0)}; call(G.crowd3_5938, undefined, t281879, uint32_t(2)); });
(void)({ const Value t281880 = G.pa_5879; ({ const Value t281881[] = {Value(2.0), Value(0.5), (equal(b_112437, Value(2.0)) ? TX(1199) : (equal(b_112437, Value(3.0)) ? TX(4552) : TX(870)))}; invoke(t281880, NM(994), SITE(186655), t281881, uint32_t(3)); }); });
(void)({ const Value t281882[] = {Value(400.0)}; call(G.buzz_5935, undefined, t281882, uint32_t(1)); });
(void)({ const double t281883 = 1.0; set(G.strip4_5889, NM(2269), Value(t281883), SITE(186656)); t281883; });
if (equal(get(G.S36_5897, NM(1047), SITE(186657)), TX(38))) {
(void)({ const Value t281884[] = {Value(function(w21732, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(1060), SITE(186658)), undefined, t281884, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_112441 = ({ const Value t281885 = element(listed({TX(2), TX(18621), TX(18622), TX(18623)}), b_112437); truthy(t281885) ? t281885 : TX(18624); });
(void)({ const Value t281886 = get(r_112438, NM(1772), SITE(186659)); ({ const Value t281887[] = {w_112441}; invoke(t281886, NM(2), SITE(186660), t281887, uint32_t(1)); }); });
(void)({ const Value t281888[] = {w_112441, TX(2799), Value(4000.0)}; call(G.say4_7355, undefined, t281888, uint32_t(3)); });
(void)({ const Value t281889[] = {Value(24.0), Value(0.7)}; call(G.crowd3_5938, undefined, t281889, uint32_t(2)); });
(void)({ const Value t281890 = G.pa_5879; ({ const Value t281891[] = {Value(2.0), Value(0.4), (equal(b_112437, Value(2.0)) ? TX(13884) : (equal(b_112437, Value(3.0)) ? TX(2774) : TX(55)))}; invoke(t281890, NM(994), SITE(186661), t281891, uint32_t(3)); }); });
(void)({ const Value t281892[] = {Value(300.0)}; call(G.buzz_5935, undefined, t281892, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t281893 = G.pa_5879; ({ const Value t281894[] = {Value(2.0), (truthy(get(G.S36_5897, NM(2390), SITE(186662))) ? TX(14081) : TX(18625))}; invoke(t281893, NM(994), SITE(186663), t281894, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t281895[] = {TX(16041), TX(2831), Value(700.0)}; call(G.say4_7355, undefined, t281895, uint32_t(3)); });
(void)({ const Value t281896[] = {Value(23.0), Value(0.55)}; call(G.crowd3_5938, undefined, t281896, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t281897[] = {TX(18626), TX(2799), Value(2500.0)}; call(G.say4_7355, undefined, t281897, uint32_t(3)); });
(void)({ const Value t281898[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5938, undefined, t281898, uint32_t(2)); });
(void)({ const Value t281899 = G.pa_5879; ({ const Value t281900[] = {Value(2.0), TX(3222)}; invoke(t281899, NM(994), SITE(186664), t281900, uint32_t(2)); }); });
(void)({ const Value t281901[] = {Value(200.0)}; call(G.buzz_5935, undefined, t281901, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t281903 = get(r_112438, NM(2387), SITE(186665)); double t281904 = std::floor((num(a2_112436) / 1000.0)); ({ const Value t281902 = listed({b_112437, Value(Jmod(num(a2_112436), 1000.0))}); put(t281903, Value(t281904), t281902); t281902; }); });
{
double k_112442 = std::floor((num(a2_112436) / 1000.0)); Value o_112443 = ({ Value t281906; t281906 = ({ const Value t281909 = ({ const Value t281908 = ({ const Value t281907[] = {get(G.S36_5897, NM(135), SITE(186666))}; call(G.best_5927, undefined, t281907, uint32_t(1)); }); if (t281908.none()) goto L281905; get(t281908, NM(2387), SITE(186667)); }); if (t281909.none()) goto L281905; element(t281909, k_112442); }); L281905: t281906; });
if (truthy(({ const bool t281910 = (k_112442 == 1.0); !t281910 ? Value(t281910) : o_112443; }))) {
(void)({ const Value t281911 = G.pa_5879; ({ const Value t281912[] = {Value(0.0), Value(0.1), (less(b_112437, element(o_112443, 0.0), 0) ? TX(18627) : (less(b_112437, add(element(o_112443, 0.0), Value(0.12)), 1) ? TX(18628) : TX(5035)))}; invoke(t281911, NM(994), SITE(186668), t281912, uint32_t(3)); }); });
}
}
if (({ Value t281914 = element(({ Value t281913 = G.SPLITS_26; element(t281913, std::floor((num(a2_112436) / 1000.0))); }), 1.0); less(t281914, Value((num(get(get(get(G.S36_5897, NM(957), SITE(186669)), NM(1459), SITE(186670)), NM(1750), SITE(186671))) - 1.0)), 0); })) {
(void)({ const Value t281915[] = {glue({element(({ Value t281916 = G.SPLITS_26; element(t281916, std::floor((num(a2_112436) / 1000.0))); }), 0.0), TX(18629), ({ const Value t281917[] = {b_112437}; call(G.f2_5936, undefined, t281917, uint32_t(1)); })}), TX(2), Value(900.0)}; call(G.say4_7355, undefined, t281915, uint32_t(3)); });
}
if ((less(a2_112436, Value(1000.0), 0) && !truthy(get(get(G.host3_5878, NM(966), SITE(186672)), NM(1797), SITE(186673))))) {
{
Value rt_112444 = get(get(G.host3_5878, NM(966), SITE(186674)), NM(1496), SITE(186675));
(void)({ const Value t281918 = G.pa_5879; ({ const Value t281919[] = {Value(1.0), (less(rt_112444, Value(0.12), 0) ? TX(18630) : (less(rt_112444, Value(0.6), 1) ? TX(3275) : TX(14094)))}; invoke(t281918, NM(994), SITE(186676), t281919, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t281920 = a2_112436; set(r_112438, NM(2107), t281920, SITE(186677)); t281920; });
(void)({ const Value t281921 = b_112437; set(r_112438, NM(1915), t281921, SITE(186678)); t281921; });
(void)({ const Value t281922[] = {glue({({ const Value t281923[] = {a2_112436}; call(G.f2_5936, undefined, t281923, uint32_t(1)); }), TX(14012), ({ const Value t281924 = G.U_21; ({ const Value t281925[] = {b_112437, Value(1.0)}; invoke(t281924, NM(182), SITE(186679), t281925, uint32_t(2)); }); }), TX(220), get(G.U_21, NM(140), SITE(186680)), (truthy(get(get(G.S36_5897, NM(2375), SITE(186681)), NM(1078), SITE(186682))) ? TX(18631) : TX(2))}), TX(2831), Value(1800.0)}; call(G.say4_7355, undefined, t281922, uint32_t(3)); });
(void)f6317(a2_112436, b_112437);
break;
}
case 11: {
(void)({ const Value t281926[] = {TX(18632), TX(2831), Value(1400.0)}; call(G.say4_7355, undefined, t281926, uint32_t(3)); });
(void)({ const Value t281927 = G.pa_5879; ({ const Value t281928[] = {Value(0.0), TX(3080)}; invoke(t281927, NM(994), SITE(186683), t281928, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t281929 = get(r_112438, NM(1772), SITE(186684)); ({ const Value t281930[] = {glue({TX(18633), ({ const Value t281931 = G.U_21; ({ const Value t281932[] = {a2_112436}; invoke(t281931, NM(182), SITE(186685), t281932, uint32_t(1)); }); }), TX(220), get(G.U_21, NM(140), SITE(186686))})}; invoke(t281929, NM(2), SITE(186687), t281930, uint32_t(1)); }); });
(void)({ const Value t281933[] = {TX(18634), TX(2799), Value(2500.0)}; call(G.say4_7355, undefined, t281933, uint32_t(3)); });
(void)({ const Value t281934 = G.pa_5879; ({ const Value t281935[] = {Value(2.0), TX(14086)}; invoke(t281934, NM(994), SITE(186688), t281935, uint32_t(2)); }); });
(void)({ const Value t281936[] = {Value(200.0)}; call(G.buzz_5935, undefined, t281936, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t281937 = a2_112436; set(r_112438, NM(2037), t281937, SITE(186689)); t281937; });
(void)({ Value t281939 = G.strip4_5889; ({ const double t281938 = Jmin(1.6, (num(a2_112436) / 60.0)); set(t281939, NM(2269), Value(t281938), SITE(186690)); t281938; }); });
(void)({ const Value t281940[] = {Value(500.0)}; call(G.buzz_5935, undefined, t281940, uint32_t(1)); });
(void)({ const Value t281941[] = {glue({TX(3402), ({ const Value t281942 = G.U_21; ({ const Value t281943[] = {a2_112436}; invoke(t281942, NM(182), SITE(186691), t281943, uint32_t(1)); }); }), TX(220), get(G.U_21, NM(140), SITE(186692))}), TX(2799), Value(4000.0)}; call(G.say4_7355, undefined, t281941, uint32_t(3)); });
(void)({ const Value t281944[] = {Value(24.0), Value(1.0)}; call(G.crowd3_5938, undefined, t281944, uint32_t(2)); });
if (less(a2_112436, Value(25.0), 1)) {
(void)({ const Value t281945 = G.pa_5879; ({ const Value t281946[] = {Value(2.0), Value(0.7), TX(8564)}; invoke(t281945, NM(994), SITE(186693), t281946, uint32_t(3)); }); });
} else {
(void)({ const Value t281947 = G.pa_5879; ({ const Value t281948[] = {Value(1.0), Value(0.4), TX(6929)}; invoke(t281947, NM(994), SITE(186694), t281948, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t281949 = b_112437; set(r_112438, NM(12), t281949, SITE(186695)); t281949; });
if (!looseEqual(get(r_112438, NM(2107), SITE(186696)), null)) {
{
if (less(b_112437, Value(8.0), 0)) {
(void)({ const Value t281950 = G.pa_5879; ({ const Value t281951[] = {Value(1.0), TX(721)}; invoke(t281950, NM(994), SITE(186697), t281951, uint32_t(2)); }); });
} else {
(void)({ const Value t281952 = G.pa_5879; ({ const Value t281953[] = {Value(0.0), TX(3387)}; invoke(t281952, NM(994), SITE(186698), t281953, uint32_t(2)); }); });
}
(void)({ const Value t281954[] = {Value(23.0), Value(0.3)}; call(G.crowd3_5938, undefined, t281954, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t281955 = G.pa_5879; ({ const Value t281956[] = {Value(0.0), TX(14083)}; invoke(t281955, NM(994), SITE(186699), t281956, uint32_t(2)); }); });
(void)({ const Value t281957[] = {glue({TX(18635), Value(double(i32(num(a2_112436)) | i32(0.0)))}), TX(2799), Value(2000.0)}; call(G.say4_7355, undefined, t281957, uint32_t(3)); });
(void)({ const Value t281958[] = {Value(150.0)}; call(G.buzz_5935, undefined, t281958, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t281959[] = {({ const Value t281961 = ({ Value t281960 = listed({TX(18636), (equal(get(G.S36_5897, NM(135), SITE(186700)), Value(0.0)) ? TX(18637) : TX(18638)), TX(18639), TX(18640)}); element(t281960, double(i32(num(a2_112436)) | i32(0.0))); }); truthy(t281961) ? t281961 : TX(18636); }), TX(5008), Value((less(a2_112436, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say4_7355, undefined, t281959, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t281962 = G.pa_5879; ({ const Value t281963[] = {Value(0.0), TX(4557)}; invoke(t281962, NM(994), SITE(186701), t281963, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t281964[] = {Value(30.0)}; call(G.buzz_5935, undefined, t281964, uint32_t(1)); });
if (equal(get(G.S36_5897, NM(1047), SITE(186702)), TX(38))) {
(void)({ const Value t281965 = G.pa_5879; ({ const Value t281966[] = {Value(0.0), Value(0.6), (truthy(({ Value t281968; t281968 = ({ const Value t281969 = get(G.S36_5897, NM(2388), SITE(186703)); if (t281969.none()) goto L281967; get(t281969, NM(1737), SITE(186704)); }); L281967: t281968; })) ? TX(18641) : TX(2795))}; invoke(t281965, NM(994), SITE(186705), t281966, uint32_t(3)); }); });
}
break;
}
case 19: {
if ((less(get(get(G.host3_5878, NM(966), SITE(186706)), NM(2426), SITE(186707)), Value(0.02), 0) && equal(get(G.S36_5897, NM(1047), SITE(186708)), TX(2832)))) {
{
(void)({ const Value t281970[] = {G.DRY4_6188, TX(2799), Value(3500.0)}; call(G.say4_7355, undefined, t281970, uint32_t(3)); });
(void)({ const Value t281971[] = {Value(60.0)}; call(G.buzz_5935, undefined, t281971, uint32_t(1)); });
break;
}
}
{
Value g_112445 = get(get(G.host3_5878, NM(966), SITE(186709)), NM(35), SITE(186710)); Value how_112446 = ({ const Value t281973 = ({ const Value t281972[] = {g_112445}; call(G.stuckIn_6187, undefined, t281972, uint32_t(1)); }); truthy(t281973) ? t281973 : TX(18642); });
(void)({ const Value t281974[] = {(less(g_112445, Value(0.0), 0) ? glue({TX(18643), how_112446}) : (less(g_112445, Value(1.0), 1) ? glue({TX(18644), g_112445, ({ const Value t281975 = element(listed({TX(2), TX(711), TX(15869), TX(15870)}), g_112445); truthy(t281975) ? t281975 : TX(875); }), TX(2807), how_112446}) : glue({TX(18645), how_112446}))), TX(2799), Value(3200.0)}; call(G.say4_7355, undefined, t281974, uint32_t(3)); });
(void)({ const Value t281976[] = {Value(60.0)}; call(G.buzz_5935, undefined, t281976, uint32_t(1)); });
}
(void)({ const double t281979 = 1.0; set(({ const Value t281978 = G.S36_5897; Value t281977 = get(t281978, NM(2388), SITE(186711)); if (!truthy(t281977)) { t281977 = Value(object()); set(t281978, NM(2388), t281977, SITE(186712)); } t281977; }), NM(1737), Value(t281979), SITE(186713)); t281979; });
if (equal(get(G.S36_5897, NM(1047), SITE(186714)), TX(38))) {
(void)({ const Value t281980 = G.pa_5879; ({ const Value t281981[] = {Value(1.0), TX(7653)}; invoke(t281980, NM(994), SITE(186715), t281981, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t281982 = get(r_112438, NM(1772), SITE(186716)); ({ const Value t281983[] = {TX(5003)}; invoke(t281982, NM(2), SITE(186717), t281983, uint32_t(1)); }); });
(void)({ const Value t281984[] = {(equal(get(G.S36_5897, NM(1047), SITE(186718)), TX(2832)) ? G.DRY4_6188 : TX(5003)), TX(2799), Value(3500.0)}; call(G.say4_7355, undefined, t281984, uint32_t(3)); });
if (equal(get(G.S36_5897, NM(1047), SITE(186719)), TX(38))) {
(void)({ const Value t281985 = G.pa_5879; ({ const Value t281986[] = {Value(1.0), TX(14088)}; invoke(t281985, NM(994), SITE(186720), t281986, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t281987 = get(r_112438, NM(1772), SITE(186721)); ({ const Value t281988[] = {glue({TX(18646), ({ const Value t281989 = G.U_21; ({ const Value t281990[] = {a2_112436}; invoke(t281989, NM(182), SITE(186722), t281990, uint32_t(1)); }); }), TX(220), get(G.U_21, NM(140), SITE(186723))})}; invoke(t281987, NM(2), SITE(186724), t281988, uint32_t(1)); }); });
(void)({ const Value t281991[] = {(truthy(get(get(G.S36_5897, NM(2375), SITE(186725)), NM(1078), SITE(186726))) ? TX(18647) : TX(18648)), TX(2799), Value(3500.0)}; call(G.say4_7355, undefined, t281991, uint32_t(3)); });
(void)({ const Value t281992[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_5935, undefined, t281992, uint32_t(1)); });
(void)({ const double t281993 = 0.8; set(G.strip4_5889, NM(2269), Value(t281993), SITE(186727)); t281993; });
(void)({ const Value t281994[] = {Value(24.0), Value(0.8)}; call(G.crowd3_5938, undefined, t281994, uint32_t(2)); });
(void)({ const Value t281995 = G.pa_5879; ({ const Value t281996[] = {Value(2.0), Value(0.4), TX(14087)}; invoke(t281995, NM(994), SITE(186728), t281996, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t281997 = get(r_112438, NM(1772), SITE(186729)); ({ const Value t281998[] = {TX(18649)}; invoke(t281997, NM(2), SITE(186730), t281998, uint32_t(1)); }); });
(void)({ const Value t281999[] = {TX(18650), TX(2799), Value(3500.0)}; call(G.say4_7355, undefined, t281999, uint32_t(3)); });
(void)({ const Value t282000[] = {Value(250.0)}; call(G.buzz_5935, undefined, t282000, uint32_t(1)); });
(void)({ const Value t282001[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5938, undefined, t282001, uint32_t(2)); });
(void)({ const Value t282002 = G.pa_5879; ({ const Value t282003[] = {Value(2.0), Value(0.5), TX(2772)}; invoke(t282002, NM(994), SITE(186731), t282003, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t282004 = get(r_112438, NM(1772), SITE(186732)); ({ const Value t282005[] = {TX(18651)}; invoke(t282004, NM(2), SITE(186733), t282005, uint32_t(1)); }); });
(void)({ const Value t282006[] = {TX(18652), TX(2799), Value(3000.0)}; call(G.say4_7355, undefined, t282006, uint32_t(3)); });
(void)({ const Value t282007[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5938, undefined, t282007, uint32_t(2)); });
(void)({ const Value t282008 = G.pa_5879; ({ const Value t282009[] = {Value(1.0), Value(0.4), TX(13886)}; invoke(t282008, NM(994), SITE(186734), t282009, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S36_5897, NM(1047), SITE(186735)), TX(38)) || (equal(get(G.S36_5897, NM(1047), SITE(186736)), TX(2832)) && less(get(get(G.host3_5878, NM(966), SITE(186737)), NM(2436), SITE(186738)), Value(35.0), 1)))) {
break;
}
(void)({ const Value t282010[] = {glue({TX(18653), ({ const Value t282011 = G.U_21; ({ const Value t282012[] = {TX(5031), get(get(G.host3_5878, NM(966), SITE(186739)), NM(2426), SITE(186740)), Value(1.0)}; invoke(t282011, NM(77), SITE(186741), t282012, uint32_t(3)); }); })}), TX(5008), Value(3000.0)}; call(G.say4_7355, undefined, t282010, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t282013[] = {(less(b_112437, Value(1.0), 1) ? TX(5039) : (truthy(({ const Value t282014 = G.BIKE_5983; ({ const Value t282015[] = {get(G.S36_5897, NM(135), SITE(186742))}; invoke(t282014, NM(292), SITE(186743), t282015, uint32_t(1)); }); })) ? TX(18654) : (less(b_112437, Value(0.0), 1) ? TX(18655) : TX(18656)))), TX(5008), Value(1500.0)}; call(G.say4_7355, undefined, t282013, uint32_t(3)); });
(void)({ const Value t282016[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_5935, undefined, t282016, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t282017[] = {TX(18657), TX(5008), Value(1800.0)}; call(G.say4_7355, undefined, t282017, uint32_t(3)); });
(void)({ const Value t282018[] = {Value(60.0)}; call(G.buzz_5935, undefined, t282018, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t282019[] = {TX(18658), TX(2831), Value(1200.0)}; call(G.say4_7355, undefined, t282019, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t282020 = get(r_112438, NM(1772), SITE(186744)); ({ const Value t282021[] = {TX(18659)}; invoke(t282020, NM(2), SITE(186745), t282021, uint32_t(1)); }); });
(void)({ const Value t282022[] = {TX(18660), TX(2799), Value(1800.0)}; call(G.say4_7355, undefined, t282022, uint32_t(3)); });
(void)({ const double t282023 = 0.4; set(G.strip4_5889, NM(2269), Value(t282023), SITE(186746)); t282023; });
(void)({ const Value t282024 = G.pa_5879; ({ const Value t282025[] = {Value(1.0), TX(14085)}; invoke(t282024, NM(994), SITE(186747), t282025, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// function 179399
Value w21880(const Call& c) { Globals& G = *now_; (void)c;     Value side7_112590 = c[0]; 
return (truthy(G.hello_6091) ? ({ const Value t282780 = G.hello_6091; ({ const Value t282781[] = {side7_112590}; invoke(t282780, NM(2432), SITE(187530), t282781, uint32_t(1)); }); }) : ({ const Value t282782 = G.tour_6143; ({ const Value t282783[] = {side7_112590}; invoke(t282782, NM(2432), SITE(187531), t282783, uint32_t(1)); }); }));
}
// slide3 179430
Value w21897(const Call& c) { (void)c;     Value k_112614 = c[0]; Value n3_112615 = c[1]; Value v_112616 = c[2]; Value hi_112617 = c[3]; Value t282848 = c[4]; if (t282848.undef()) t282848 = TX(2); Value note2_112618 = t282848; 
return glue({TX(14034), n3_112615, TX(14035), k_112614, TX(18737), k_112614, TX(18738), hi_112617, TX(14039), Value((less(hi_112617, Value(5.0), 1) ? 0.1 : 0.02)), TX(14065), v_112616, TX(18739), note2_112618, TX(14043)});
}
// padPut 179512
Value w21949(const Call& c) { Globals& G = *now_; (void)c;     Value o_112698 = c[0]; 
Value c2_112699 = ({ Obj* t283206 = object(3); copyInto(t283206, ({ const Value t283207 = G.store4_4638; ({ const Value t283208[] = {TX(97), Value(object())}; invoke(t283207, NM(191), SITE(187940), t283208, uint32_t(2)); }); })); copyInto(t283206, o_112698); t283206->put(NM(182), Value(2.0)); Value{t283206}; }); Value base10_112700 = ({ const Value t283209[] = {get(c2_112699, NM(2432), SITE(187941)), ({ const Value t283210[] = {c2_112699}; call(G.feet3_6127, undefined, t283210, uint32_t(1)); })}; call(G.layout3_4870, undefined, t283209, uint32_t(2)); });
if (truthy(get(c2_112699, NM(16), SITE(187942)))) {
(void)({ const Value t283217 = ({ const Value t283211 = global(NM(50), SITE(187943)); ({ const Value t283212[] = {({ const Value t283215 = ({ const Value t283213 = global(NM(50), SITE(187944)); ({ const Value t283214[] = {get(c2_112699, NM(16), SITE(187945))}; invoke(t283213, NM(51), SITE(187946), t283214, uint32_t(1)); }); }); ({ const Value t283216[] = {Value(function(w21950, "", 1, {base10_112700}, 2))}; invoke(t283215, NM(52), SITE(187947), t283216, uint32_t(1)); }); })}; invoke(t283211, NM(1111), SITE(187948), t283212, uint32_t(1)); }); }); set(c2_112699, NM(16), t283217, SITE(187949)); t283217; });
}
(void)({ const Value t283218 = G.store4_4638; ({ const Value t283219[] = {TX(97), c2_112699}; invoke(t283218, NM(194), SITE(187950), t283219, uint32_t(2)); }); });
(void)f6359();
return undefined;
}
// function 179688
Value w21992(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_6138 = Value(0.0));
if (equal(G.sheet9_6094, TX(4455))) {
(void)f6341(G.sheet9_6094, Value(true));
}
return undefined;
}
// function 180192
Value w22080(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_5981, undefined, nullptr, uint32_t(0));
}
// function 180242
Value w22110(const Call& c) { (void)c;   const Value c2_112813 = c.fn->held_()[0];   
return ({ const Value t283869 = c2_112813; invoke(t283869, NM(4102), SITE(188488), nullptr, uint32_t(0)); });
}
// hello 181102
Value w22145(const Call& c) { Globals& G = *now_; (void)c;      
return G.hello_6091;
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)f188, "waterface.js:40 skyAt2"},
{(const void*)w395, "road.js:38 function"},
{(const void*)f425, "road.js:185 laneEnds"}, {(const void*)w425, "road.js:185 laneEnds"},
{(const void*)w554, "figure.js:156 function"},
{(const void*)f566, "figure.js:162 arm3"},
{(const void*)w573, "figure.js:175 function"},
{(const void*)w630, "figure.js:212 flowers"},
{(const void*)w670, "figure.js:215 skis"},
{(const void*)f724, "fauna.js:287 wing3"},
{(const void*)f769, "nature.js:19 tameLeaves"},
{(const void*)w813, "stationroom.js:97 function"},
{(const void*)w873, "roadstop.js:56 function"},
{(const void*)g940, "stationlocal.js:50 function"}, {(const void*)w940, "stationlocal.js:50 function"},
{(const void*)w1013, "stationlocal.js:93 function"},
{(const void*)w1306, "stationrest.js:51 function"},
{(const void*)g1395, "stationmoonrest.js:36 function"}, {(const void*)w1395, "stationmoonrest.js:36 function"},
{(const void*)g1422, "stationplays.js:30 idle"}, {(const void*)w1422, "stationplays.js:30 idle"},
{(const void*)w1514, "stationway.js:28 function"},
{(const void*)w1559, "africabeasts.js:108 function"},
{(const void*)w1676, "carart.js:1300 function"},
{(const void*)w1677, "carart.js:1300 function"},
{(const void*)f1707, "carart.js:1388 hollow"},
{(const void*)w1728, "carart.js:1431 function"},
{(const void*)w1765, "cloudpaint.js:202 tint3"},
{(const void*)w1809, "weather.js:242 startAt"},
{(const void*)f2047, "roadview.js:268 rainbow"},
{(const void*)f2073, "roadview.js:380 down5"},
{(const void*)f2113, "roadview.js:438 at_"}, {(const void*)w2113, "roadview.js:438 at_"},
{(const void*)w2117, "roadview.js:441 function"},
{(const void*)f2235, "roadview.js:677 strip5"},
{(const void*)w2274, "roadview.js:744 function"},
{(const void*)w2275, "roadview.js:744 function"},
{(const void*)f2311, "roadview.js:824 low9"},
{(const void*)f2319, "roadview.js:191 PY"}, {(const void*)w2319, "roadview.js:191 PY"},
{(const void*)f2358, "roadview.js:223 coastOf"},
{(const void*)w2435, "roadview.js:845 function"},
{(const void*)f2461, "roadview.js:896 G17"},
{(const void*)f2474, "alpsland.js:45 h4"},
{(const void*)w2556, "nevadaview.js:334 function"},
{(const void*)w2559, "nevadaland.js:35 function"},
{(const void*)f2578, "nevadaland.js:63 r"},
{(const void*)f2743, "africaview.js:100 mat5"}, {(const void*)w2743, "africaview.js:100 mat5"},
{(const void*)f2888, "asiaplaces.js:41 b"},
{(const void*)w2895, "asiaplaces.js:52 function"},
{(const void*)w2903, "asiaplaces.js:70 function"},
{(const void*)w2931, "asiaplaces.js:133 function"},
{(const void*)f2995, "floridaview.js:72 done2"},
{(const void*)f3041, "floridaview.js:341 conch"}, {(const void*)w3041, "floridaview.js:341 conch"},
{(const void*)w3042, "floridaview.js:342 function"},
{(const void*)f3092, "floridacity.js:13 r"},
{(const void*)w3142, "moontown.js:149 function"},
{(const void*)f3144, "mooncity.js:26 design"},
{(const void*)f3175, "mooncity.js:66 dog2"},
{(const void*)f3178, "mooncity.js:68 pussy"},
{(const void*)f3374, "moonlockview.js:66 roof"},
{(const void*)w3382, "moonlockview.js:89 function"},
{(const void*)f3422, "moonrest.js:31 leg3"},
{(const void*)w3444, "dreamview.js:51 function"},
{(const void*)f3453, "dreamview.js:89 Hs"},
{(const void*)f3692, "japansights.js:58 zojo"}, {(const void*)w3692, "japansights.js:58 zojo"},
{(const void*)f3711, "japansights.js:90 gasholder"}, {(const void*)w3711, "japansights.js:90 gasholder"},
{(const void*)w3730, "japanroad.js:16 function"},
{(const void*)f3790, "coarse.js:83 h4"},
{(const void*)w3841, "bridges.js:10 function"},
{(const void*)f3854, "bridges.js:31 A3"},
{(const void*)w3896, "earth.js:59 function"},
{(const void*)f3951, "earth.js:101 face3"},
{(const void*)f3968, "roofs.js:86 rod"},
{(const void*)f4019, "portal.js:53 p0"},
{(const void*)w4186, "stop.js:84 function"},
{(const void*)w4275, "form3.js:122 function"},
{(const void*)f4357, "houses.js:32 H6"},
{(const void*)f4419, "cast.js:50 g"},
{(const void*)f4443, "meet.js:41 o"},
{(const void*)f4476, "meet.js:93 P15"},
{(const void*)w4622, "skin.js:32 function"},
{(const void*)f4686, "solid.js:53 thin2"},
{(const void*)f4725, "solid.js:75 patch6"},
{(const void*)w4726, "solid.js:75 f3"},
{(const void*)f4752, "solid.js:83 flip4"}, {(const void*)w4752, "solid.js:83 flip4"},
{(const void*)w4761, "solid.js:93 function"},
{(const void*)f4876, "traffic.js:447 longnose"},
{(const void*)f4891, "eight.js:5 line6"},
{(const void*)f4998, "crash.js:129 tone3"},
{(const void*)w5033, "order.js:13 function"},
{(const void*)f5034, "names.js:8 rename"},
{(const void*)f5086, "builder.js:22 putBack"},
{(const void*)f5138, "builder.js:14 here3"},
{(const void*)f5142, "builder.js:14 open11"},
{(const void*)w5173, "builder.js:46 function"},
{(const void*)f5228, "story.js:577 known4"}, {(const void*)w5228, "story.js:577 known4"},
{(const void*)w5254, "career.js:73 function"},
{(const void*)w5328, "career.js:424 function"},
{(const void*)f5340, "career.js:470 sponsorTick"},
{(const void*)w5550, "shoprudy.js:39 function"},
{(const void*)f5603, "shopway.js:9 aim"},
{(const void*)w5695, "shopollie.js:131 function"},
{(const void*)w5739, "shopdrive.js:40 function"},
{(const void*)w5762, "shophome.js:17 function"},
{(const void*)w5807, "shophome.js:66 function"},
{(const void*)w5825, "shophome.js:110 function"},
{(const void*)w5909, "shopshed.js:199 at"},
{(const void*)w5977, "shopshed.js:269 view"},
{(const void*)w5988, "shopshed.js:277 at"},
{(const void*)w6083, "shopacts.js:67 function"},
{(const void*)f6091, "shopacts.js:80 blower"}, {(const void*)w6091, "shopacts.js:80 blower"},
{(const void*)w6144, "shoplines.js:39 function"},
{(const void*)w6179, "shopdeal.js:77 function"},
{(const void*)f6230, "shopbig.js:40 book"}, {(const void*)w6230, "shopbig.js:40 book"},
{(const void*)w6415, "units.js:24 fuel"},
{(const void*)f6556, "dials2.js:16 clear2"},
{(const void*)w6644, "dials2.js:254 function"},
{(const void*)w6676, "dials2.js:333 back"},
{(const void*)w6778, "dials.js:88 bowl"},
{(const void*)w6794, "dials.js:122 function"},
{(const void*)w6942, "dials.js:407 cell"},
{(const void*)w7112, "clocks.js:208 function"},
{(const void*)w7128, "clocks.js:226 function"},
{(const void*)w7135, "clocks.js:240 paint"},
{(const void*)w7176, "report.js:6 now"},
{(const void*)w7194, "report.js:18 function"},
{(const void*)w7213, "report.js:42 function"},
{(const void*)w7215, "report.js:45 send"},
{(const void*)w7246, "noise.js:2 clamp4"},
{(const void*)w7294, "motion.js:103 lamp"},
{(const void*)w7548, "germanydom.js:6 matAt"},
{(const void*)w7564, "germanydom.js:40 blocks"},
{(const void*)w7857, "germanysights.js:79 abbey"},
{(const void*)w7900, "germanysights.js:152 function"},
{(const void*)w7953, "germanyland.js:59 function"},
{(const void*)w7986, "germanyland.js:169 move"},
{(const void*)w8101, "europe.js:23 function"},
{(const void*)w8120, "road.js:7 function"},
{(const void*)w8124, "road.js:251 countsDown"},
{(const void*)w8181, "roadhorn.js:7 function"},
{(const void*)w8304, "roadclose.js:91 constructor"},
{(const void*)w8307, "roadknown.js:6 constructor"},
{(const void*)w8407, "roadhand.js:107 react"},
{(const void*)w8488, "roadlife.js:21 things3"},
{(const void*)w8537, "figure.js:51 under"},
{(const void*)w8570, "figure.js:84 head"},
{(const void*)w8614, "figure.js:129 overone"},
{(const void*)w8619, "figure.js:134 offer"},
{(const void*)w8714, "roadside.js:67 fits"},
{(const void*)w8730, "roadside.js:95 verge"},
{(const void*)f8753, "roadyard.js:64 at15"},
{(const void*)w8804, "stationkinds.js:21 cols"},
{(const void*)w8902, "roadstop.js:181 rear"},
{(const void*)w8917, "restplace.js:33 function"},
{(const void*)g8964, "stationrest.js:28 function"}, {(const void*)w8964, "stationrest.js:28 function"},
{(const void*)g9019, "stationplays.js:98 function"}, {(const void*)w9019, "stationplays.js:98 function"},
{(const void*)w9049, "stationplays.js:112 function"},
{(const void*)g9054, "stationplays.js:115 function"}, {(const void*)w9054, "stationplays.js:115 function"},
{(const void*)w9114, "stationlife.js:73 n"},
{(const void*)w9260, "stationlife.js:248 disc"},
{(const void*)w9368, "roadherd.js:29 step"},
{(const void*)w9546, "shopthings.js:1 boxjack"},
{(const void*)w9550, "shopthings.js:1 can"},
{(const void*)w9575, "shopthings.js:1 mix"},
{(const void*)w9636, "roadage.js:81 function"},
{(const void*)f9653, "roadage.js:100 on13"}, {(const void*)w9653, "roadage.js:100 on13"},
{(const void*)w9763, "leaf.js:5 size"},
{(const void*)w9780, "clouds.js:116 begin"},
{(const void*)w9928, "wild.js:149 swarm"},
{(const void*)w9980, "weatherview.js:130 seen"},
{(const void*)w9994, "weatherview.js:188 litter"},
{(const void*)w10041, "shopthings.js:87 silencer"},
{(const void*)w10044, "shopthings.js:93 chain"},
{(const void*)w10046, "shopthings.js:95 compressor"},
{(const void*)w10053, "shopthings.js:103 pegboard"},
{(const void*)w10077, "shopthings.js:121 basket"},
{(const void*)w10279, "roadview.js:126 cuts"},
{(const void*)w10341, "alpssights.js:33 function"},
{(const void*)w10349, "alpssights.js:44 woodbridge"},
{(const void*)w10578, "alps.js:4 open4"},
{(const void*)w10617, "nevadaview.js:13 area"},
{(const void*)w10672, "nevadaview.js:189 crater"},
{(const void*)w10681, "nevadaview.js:213 function"},
{(const void*)w10691, "nevadaview.js:228 function"},
{(const void*)w10799, "nevadaland.js:29 palmtree"},
{(const void*)w10892, "lap.js:9 sail"},
{(const void*)w10903, "nevadasights.js:8 function"},
{(const void*)w11077, "nevadalittles.js:46 boulders"},
{(const void*)w11166, "nevadalittles.js:155 ranger"},
{(const void*)w11261, "nevada.js:4 hot"},
{(const void*)w11351, "africahouses.js:57 goats"},
{(const void*)w11356, "africalittles.js:11 sees"},
{(const void*)f11384, "africalittles.js:39 r"},
{(const void*)w11480, "africaview.js:27 function"},
{(const void*)w11624, "africamarket.js:31 function"},
{(const void*)w11754, "asiaview.js:246 ruins"},
{(const void*)w11856, "asiaplaces.js:18 treefern"},
{(const void*)w12009, "africaplaces.js:146 boma"},
{(const void*)w12016, "africaplaces.js:152 kasbah"},
{(const void*)w12036, "africaplaces.js:176 coralruins"},
{(const void*)w12076, "africaplaces.js:227 clovemats"},
{(const void*)w12155, "asiabazaar.js:9 buyers2"},
{(const void*)w12161, "asiabazaar.js:14 function"},
{(const void*)w12162, "asiabazaar.js:15 fruit"},
{(const void*)w12462, "floridaview.js:350 function"},
{(const void*)w12521, "floridaplaces.js:161 function"},
{(const void*)f12529, "floridaplaces.js:167 f3"},
{(const void*)w12558, "floridaplaces.js:204 oakcamp"},
{(const void*)f12680, "floridacity.js:48 r"},
{(const void*)w12690, "florida.js:5 fair3"},
{(const void*)f12846, "moonstamp.js:82 r"},
{(const void*)w12913, "moontown.js:90 chess"},
{(const void*)w12919, "moontown.js:97 bikes"},
{(const void*)w13073, "moonlockview.js:125 bystander"},
{(const void*)w13100, "moonsights.js:58 lonesuit"},
{(const void*)w13214, "dream.js:6 S12"},
{(const void*)w13257, "japankit.js:44 windows2"},
{(const void*)w13447, "japanplaces.js:64 squidboats"},
{(const void*)w13448, "japanplaces.js:65 fishmarket"},
{(const void*)f13745, "stamps.js:49 see3"},
{(const void*)w13788, "earth.js:11 light3"},
{(const void*)w13809, "roofs.js:20 farm"},
{(const void*)w13851, "steam.js:4 vents"},
{(const void*)w13936, "sites.js:31 bar"},
{(const void*)w14029, "sites.js:147 cloth"},
{(const void*)w14031, "sites.js:148 cart"},
{(const void*)w14045, "sites.js:184 up"},
{(const void*)w14059, "sites.js:216 function"},
{(const void*)w14156, "moon.js:4 dim10"},
{(const void*)w14217, "moon.js:74 function"},
{(const void*)w14313, "moon.js:152 function"},
{(const void*)w14340, "moon.js:158 function"},
{(const void*)w14439, "form3.js:11 far4"},
{(const void*)w14545, "cast.js:44 stride"},
{(const void*)w14593, "scene.js:42 left"},
{(const void*)w14680, "scene.js:159 function"},
{(const void*)w14722, "scene.js:191 sow"},
{(const void*)w14737, "scene.js:208 signSpot"},
{(const void*)w14880, "scene.js:381 at15"},
{(const void*)w14881, "scene.js:386 row"},
{(const void*)w14895, "scene.js:400 function"},
{(const void*)w14958, "pen.js:40 function"},
{(const void*)w15009, "traffic.js:65 put4"},
{(const void*)w15027, "traffic.js:105 back"},
{(const void*)w15035, "traffic.js:126 nose"},
{(const void*)w15073, "traffic.js:197 nose"},
{(const void*)w15096, "traffic.js:249 back"},
{(const void*)w15175, "traffic.js:366 first"},
{(const void*)w15398, "eight.js:168 rear"},
{(const void*)w15480, "young.js:32 limb4"},
{(const void*)w15489, "young.js:46 tube6"},
{(const void*)w15566, "street.js:5 function"},
{(const void*)w15802, "cars2.js:247 dash"},
{(const void*)w15851, "hoods.js:11 pale"},
{(const void*)w15884, "hoods.js:62 draw"},
{(const void*)f15947, "out.js:18 e"},
{(const void*)w15952, "out.js:22 function"},
{(const void*)w16051, "rules.js:49 toSim"},
{(const void*)w16125, "folk.js:6 constructor"},
{(const void*)w16138, "yard.js:18 bays"},
{(const void*)w16267, "view.js:31 settle"},
{(const void*)w16464, "cars3.js:44 door"},
{(const void*)w16534, "glass.js:3 css7"},
{(const void*)w16636, "scene.js:252 function"},
{(const void*)w16639, "scene.js:260 function"},
{(const void*)w16833, "ride.js:52 function"},
{(const void*)w16928, "profile.js:17 function"},
{(const void*)w17137, "surroundlife.js:34 function"},
{(const void*)w17157, "surroundlife.js:55 function"},
{(const void*)w17335, "surround.js:6 lim4"},
{(const void*)w17347, "surround.js:45 function"},
{(const void*)w17448, "surround.js:151 function"},
{(const void*)w17469, "surround.js:164 function"},
{(const void*)w17545, "surround.js:266 gem"},
{(const void*)w17561, "station.js:13 landOf2"},
{(const void*)w17563, "station.js:37 takes"},
{(const void*)w17742, "announcer.js:69 news"},
{(const void*)w17794, "announcer.js:112 function"},
{(const void*)f17844, "stage.js:83 box10"}, {(const void*)w17844, "stage.js:83 box10"},
{(const void*)f17854, "stage.js:119 line8"},
{(const void*)f17955, "venue.js:121 PX"}, {(const void*)w17955, "venue.js:121 PX"},
{(const void*)w18093, "tour.js:79 clad"},
{(const void*)w18295, "rumble.js:28 step"},
{(const void*)w18299, "rumble.js:41 function"},
{(const void*)w18305, "builder.js:10 eveningsOf"},
{(const void*)w18352, "story.js:107 then"},
{(const void*)w18406, "story.js:211 log"},
{(const void*)w18453, "story.js:281 none"},
{(const void*)w18493, "story.js:350 none"},
{(const void*)w18497, "story.js:359 ask"},
{(const void*)w18505, "story.js:368 ask"},
{(const void*)w18519, "story.js:391 tease"},
{(const void*)w18522, "story.js:402 then"},
{(const void*)w18572, "story.js:497 function"},
{(const void*)w18747, "career.js:407 function"},
{(const void*)w18766, "career.js:462 quick"},
{(const void*)w18905, "career.js:583 set"},
{(const void*)w18928, "career.js:609 function"},
{(const void*)w19004, "career.js:883 southern"},
{(const void*)w19091, "career.js:1007 function"},
{(const void*)w19203, "careerrun.js:36 function"},
{(const void*)w19240, "careerrun.js:114 function"},
{(const void*)w19243, "careerrun.js:114 function"},
{(const void*)w19356, "shopmarta.js:48 lifting"},
{(const void*)w19370, "shopway.js:22 do"},
{(const void*)w19395, "shopollie.js:1 host"},
{(const void*)w19498, "shopollie.js:112 function"},
{(const void*)w19503, "shopollie.js:116 function"},
{(const void*)w19627, "shopdrive.js:27 dim"},
{(const void*)w19692, "shophome.js:38 overall"},
{(const void*)w19765, "shophome.js:135 function"},
{(const void*)w19829, "shopshed.js:55 key"},
{(const void*)w19843, "shopshed.js:69 function"},
{(const void*)w19864, "shopshed.js:98 hazy"},
{(const void*)w19986, "shoplife.js:23 function"},
{(const void*)w19998, "shoplife.js:26 at"},
{(const void*)w20054, "shoplife.js:44 function"},
{(const void*)w20096, "shoplife.js:68 wetOf"},
{(const void*)w20151, "shopsound.js:36 function"},
{(const void*)w20303, "shopview.js:33 job"},
{(const void*)w20464, "firstplaces.js:37 over"},
{(const void*)w20535, "firstplaces.js:162 function"},
{(const void*)w20605, "firstevening.js:147 calendar"},
{(const void*)w20637, "firstevening.js:179 function"},
{(const void*)w20643, "firstevening.js:181 function"},
{(const void*)w20646, "firstevening.js:185 paper"},
{(const void*)w20650, "firstevening.js:186 function"},
{(const void*)w20722, "tin.js:115 function"},
{(const void*)f20754, "lastweek.js:77 f3"},
{(const void*)w20787, "weekcard.js:49 function"},
{(const void*)w20868, "weekcard.js:124 phood"},
{(const void*)w21039, "storyart.js:55 function"},
{(const void*)w21112, "storyart.js:101 chalkout"},
{(const void*)w21119, "storyart.js:104 over"},
{(const void*)w21129, "storyart.js:110 live"},
{(const void*)w21192, "storyart.js:138 back"},
{(const void*)w21391, "storyart.js:228 bertdusk"},
{(const void*)w21426, "storyart.js:263 function"},
{(const void*)w21493, "careerview.js:77 lands"},
{(const void*)w21495, "careerview.js:79 tell"},
{(const void*)w21523, "careerview.js:128 draw"},
{(const void*)f21603, "careerview.js:209 w"},
{(const void*)w21632, "careerview.js:250 function"},
{(const void*)w21697, "main.js:43 tuneOf"},
{(const void*)w21730, "main.js:126 function"},
{(const void*)w21880, "main.js:346 function"},
{(const void*)w21897, "main.js:358 slide3"},
{(const void*)w21949, "main.js:400 padPut"},
{(const void*)w21992, "main.js:431 function"},
{(const void*)w22080, "main.js:502 function"},
{(const void*)w22110, "main.js:506 function"},
{(const void*)w22145, "main.js:677 hello"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
