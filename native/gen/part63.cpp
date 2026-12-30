#include "game.hpp"
// hull 9904
Value f80(Value p_7567) { 
(void)({ const Value t742 = p_7567; ({ const Value t743[] = {Value(function(w81, "", 2, {}, 2))}; invoke(t742, NM(67), SITE(593), t743, uint32_t(1)); }); });

return ({ Arr* t744 = array(2); spread(t744, f83(p_7567)); spread(t744, f83(({ const Value t746 = ({ Arr* t745 = array(1); spread(t745, p_7567); Value{t745}; }); invoke(t746, NM(201), SITE(594), nullptr, uint32_t(0)); }))); Value{t744}; });
}
// half5 9906
Value f83(Value l_7575) { 
Value r_7576 = Value(array());
for (Walk t757(l_7575); t757.next();) { Value q2_7577 = t757.now();
{
while ((less(lengthOf(r_7576, SITE(595)), Value(1.0), 1) && (({ Value t758 = element(r_7576, (num(lengthOf(r_7576, SITE(596))) - 2.0)); f82(t758, element(r_7576, (num(lengthOf(r_7576, SITE(597))) - 1.0)), q2_7577); }) <= 0.0))) {
(void)({ const Value t759 = r_7576; invoke(t759, NM(202), SITE(598), nullptr, uint32_t(0)); });
}
(void)({ const Value t760 = r_7576; ({ const Value t761[] = {q2_7577}; invoke(t760, NM(2), SITE(599), t761, uint32_t(1)); }); });
}
}
(void)({ const Value t762 = r_7576; invoke(t762, NM(202), SITE(600), nullptr, uint32_t(0)); });
return r_7576;
}
// r 10789
Value w163(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_8216 = c.fn->held_()[0]; Box* g_8219 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_8234 = c[0]; 
return ({ const Value t1771[] = {sd_8216, add(Value(1651.0), q2_8234), g_8219->v}; call(G.hash_226, undefined, t1771, uint32_t(3)); });
}
// hold 11466
Value f179(Value K_8380, Value H6_8381, Value far7_8382, Value y02_8383, double keep4_8384, Value own8_8385, Value id_8386) { Globals& G = *now_; 
if ((keep4_8384 <= 0.04)) {
return undefined;
}
const Value t2005 = K_8380; needObject(t2005); Value c2_8387 = get(t2005, NM(128), SITE(1314)); Value css12_8388 = get(t2005, NM(233), SITE(1315)); Value mixc16_8389 = get(t2005, NM(234), SITE(1316)); Value L3_8390 = get(t2005, NM(171), SITE(1317)); Value PY_8391 = get(t2005, NM(297), SITE(1318)); Value box10_8392 = get(t2005, NM(82), SITE(1319)); Value right_8393 = get(t2005, NM(300), SITE(1320)); Value f3_8394 = get(t2005, NM(181), SITE(1321)); Value dz_8395 = get(t2005, NM(285), SITE(1322)); Value time_8396 = get(t2005, NM(123), SITE(1323)); Value land_8397 = get(t2005, NM(78), SITE(1324)); Value rough_8398 = ({ const Value t2006[] = {K_8380}; call(G.roughOf_455, undefined, t2006, uint32_t(1)); });
for (Walk t2007(get(land_8397, NM(329), SITE(1325))); t2007.next();) { Value R3_8399 = t2007.now();
{
if (((!truthy(R3_8399) || ({ Value t2008 = get(R3_8399, NM(108), SITE(1326)); less(t2008, Value((num(far7_8382) * 1.02)), 2); })) || less(get(R3_8399, NM(108), SITE(1327)), Value(16000.0), 1))) {
continue;
}
double base10_8400 = (2.0 * num(({ const Value t2009[] = {H6_8381, get(R3_8399, NM(108), SITE(1328))}; call(PY_8391, undefined, t2009, uint32_t(2)); }))); double grow3_8401 = (1.0 + (0.5 * num(rough_8398))); double shake_8402 = (num(rough_8398) * 1.6);
(void)({ const Value t2010 = c2_8387; invoke(t2010, NM(159), SITE(1329), nullptr, uint32_t(0)); });
(void)({ const Value t2011 = c2_8387; ({ const Value t2012[] = {Value((num(get(box10_8392, NM(7), SITE(1330))) - 4.0)), Value((num(y02_8383) - 2.0))}; invoke(t2011, NM(166), SITE(1331), t2012, uint32_t(2)); }); });
{ double i_8403 = 0.0;
for (; ({ double t2014 = i_8403; less(Value(t2014), get(R3_8399, NM(172), SITE(1332)), 0); }); (i_8403 = (i_8403 + 1.0))) {
{
Value x_8404 = ({ Value t2016 = get(R3_8399, NM(222), SITE(1333)); add(t2016, Value(({ double t2015 = i_8403; (t2015 * num(get(R3_8399, NM(330), SITE(1334)))); }))); }); double y_8405 = ({ double t2019 = (base10_8400 - num(({ Value t2017 = get(R3_8399, NM(241), SITE(1335)); element(t2017, i_8403); }))); (t2019 + (truthy(get(R3_8399, NM(261), SITE(1338))) ? ({ double t2018 = (num(get(R3_8399, NM(261), SITE(1336))) * num(f3_8394)); (t2018 / num(add(get(R3_8399, NM(108), SITE(1337)), dz_8395))); }) : 0.0)); });
(void)({ const Value t2020 = c2_8387; ({ const Value t2021[] = {x_8404, Value(({ double t2026 = (num(y02_8383) - 2.0); Jmax(t2026, num(({ Value t2025 = add(y02_8383, Value(((y_8405 - num(y02_8383)) * grow3_8401))); add(t2025, Value((truthy(shake_8402) ? (shake_8402 * num(({ const Value t2022[] = {id_8386, Value(3111.0), Value(({ double t2024 = (num(({ Value t2023 = get(R3_8399, NM(331), SITE(1339)); add(t2023, Value(i_8403)); })) * 1.7); (t2024 + (num(time_8396) * 0.8)); }))}; call(G.noise_227, undefined, t2022, uint32_t(3)); }))) : 0.0))); }))); }))}; invoke(t2020, NM(165), SITE(1340), t2021, uint32_t(2)); }); });
}
} }
(void)({ const Value t2027 = c2_8387; ({ const Value t2028[] = {add(right_8393, Value(4.0)), Value((num(y02_8383) - 2.0))}; invoke(t2027, NM(165), SITE(1341), t2028, uint32_t(2)); }); });
(void)({ const Value t2029 = c2_8387; invoke(t2029, NM(164), SITE(1342), nullptr, uint32_t(0)); });
(void)({ const Value t2033 = ({ const Value t2030[] = {({ const Value t2031[] = {get(R3_8399, NM(173), SITE(1343)), ({ const Value t2032[] = {get(L3_8390, NM(78), SITE(1344)), own8_8385, get(L3_8390, NM(263), SITE(1345))}; call(mixc16_8389, undefined, t2032, uint32_t(3)); }), Value(0.3)}; call(mixc16_8389, undefined, t2031, uint32_t(3)); }), Value(keep4_8384)}; call(css12_8388, undefined, t2030, uint32_t(2)); }); set(c2_8387, NM(25), t2033, SITE(1346)); t2033; });
(void)({ const Value t2034 = c2_8387; invoke(t2034, NM(161), SITE(1347), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// churchAt 12499
Value f211(Value world_8700, Value type_8701, Value rows3_8702, Value every_8703, Value z_8704, Value g_8705, Value G16_8706) { Globals& G = *now_; 
double X_8707 = (num(add(g_8705, Value(0.5))) * num(G16_8706)); Value c2_8708 = ({ const Value t2635 = world_8700; ({ const Value t2636[] = {Value(X_8707)}; invoke(t2635, NM(87), SITE(1710), t2636, uint32_t(1)); }); });
if (!equal(get(c2_8708, NM(89), SITE(1711)), type_8701)) {
return null;
}
Value id_8709 = glue({get(world_8700, NM(106), SITE(1712)), TX(115), Value(double(i32(num(get(c2_8708, NM(98), SITE(1713)))) | i32(0.0))), TX(115), type_8701});
Value l_8710 = ({ const Value t2637 = G.made_501; ({ const Value t2638[] = {id_8709}; invoke(t2637, NM(176), SITE(1714), t2638, uint32_t(1)); }); });
if (!truthy(l_8710)) {
{
Value dom_8711 = ({ const Value t2639 = type_8701; ({ const Value t2640[] = {TX(116)}; invoke(t2639, NM(354), SITE(1715), t2640, uint32_t(1)); }); }); Value all6_8712 = ({ const Value t2641 = G.NAMES2_499; ({ const Value t2642[] = {Value(function(w212, "", 1, {type_8701}, 2))}; invoke(t2641, NM(52), SITE(1716), t2642, uint32_t(1)); }); }); double L3_8713 = ({ Value t2643 = get(c2_8708, NM(75), SITE(1717)); (num(t2643) - num(get(c2_8708, NM(98), SITE(1718)))); }); Value n3_8714 = ({ const Value t2644[] = {Value(Jround((L3_8713 / num(every_8703)))), Value(1.0), (truthy(dom_8711) ? Value(5.0) : lengthOf(all6_8712, SITE(1719)))}; call(G.clamp4_222, undefined, t2644, uint32_t(3)); }); Value R3_8717 = f214(({ Arr* t2645 = array(1); spread(t2645, G.RHINE_500); Value{t2645}; }), world_8700, dom_8711, c2_8708); Value o_8718 = f214(({ const Value t2646 = all6_8712; ({ const Value t2647[] = {Value(function(w216, "", 1, {}, 2))}; invoke(t2646, NM(52), SITE(1720), t2647, uint32_t(1)); }); }), world_8700, dom_8711, c2_8708); Value order3_8719 = (!truthy(dom_8711) ? f214(all6_8712, world_8700, dom_8711, c2_8708) : (equal(type_8701, TX(117)) ? listed({element(R3_8717, 0.0), element(o_8718, 0.0), element(R3_8717, 1.0), element(o_8718, 1.0), element(o_8718, 2.0)}) : listed({element(R3_8717, 2.0), element(o_8718, 3.0), element(o_8718, 4.0), element(o_8718, 5.0), element(o_8718, 6.0)})));
(void)(l_8710 = Value(array()));
{ double k_8727 = 0.0;
for (; less(Value(k_8727), n3_8714, 0); (k_8727 = (k_8727 + 1.0))) {
(void)({ const Value t2649 = l_8710; ({ const Value t2650[] = {made(SHAPE(29), {({ Value t2653 = get(c2_8708, NM(98), SITE(1721)); add(t2653, Value(((({ double t2652 = (k_8727 + 0.5); (t2652 + (0.56 * (num(({ double t2651 = (2.0 + (equal(type_8701, TX(118)) ? 4.0 : 0.0)); f213(t2651, Value(k_8727), world_8700, dom_8711, c2_8708); })) - 0.5))); }) * L3_8713) / num(n3_8714)))); }), element(rows3_8702, double(i32(({ Value t2654 = f213(3.0, Value(k_8727), world_8700, dom_8711, c2_8708); (num(t2654) * num(lengthOf(rows3_8702, SITE(1722)))); })) | i32(0.0))), element(order3_8719, k_8727)})}; invoke(t2649, NM(2), SITE(1723), t2650, uint32_t(1)); }); });
} }
if (less(get(G.made_501, NM(177), SITE(1724)), Value(40.0), 1)) {
(void)({ const Value t2655 = G.made_501; invoke(t2655, NM(178), SITE(1725), nullptr, uint32_t(0)); });
}
(void)({ const Value t2656 = G.made_501; ({ const Value t2657[] = {id_8709, l_8710}; invoke(t2656, NM(179), SITE(1726), t2657, uint32_t(2)); }); });
}
}
return ({ const Value t2663 = ({ Value t2659; t2659 = ({ const Value t2662 = ({ const Value t2660 = l_8710; ({ const Value t2661[] = {Value(function(w217, "", 1, {z_8704, G16_8706, g_8705}, 2))}; invoke(t2660, NM(355), SITE(1727), t2661, uint32_t(1)); }); }); if (t2662.none()) goto L2658; get(t2662, NM(56), SITE(1728)); }); L2658: t2659; }); truthy(t2663) ? t2663 : null; });
}
// by3 12505
Value f214(Value q2_8723, Value world_8700, Value dom_8711, Value c2_8708) { 
return ({ const Value t2669 = q2_8723; ({ const Value t2670[] = {Value(function(w215, "", 2, {world_8700, dom_8711, c2_8708}, 2))}; invoke(t2669, NM(67), SITE(1733), t2670, uint32_t(1)); }); });
}
// X 16888
Value f275(Value a2_9228, Value x_9200, Value m3_9202) { 
return add(x_9200, Value((num(a2_9228) * num(m3_9202))));
}
Value w275(const Call& c) { (void)c; const Value x_9200 = c.fn->held_()[0]; const Value m3_9202 = c.fn->held_()[1]; return Value(f275(c[0], x_9200, m3_9202)); }
// gab 16902
Value f279(double a2_9240, double w2_9241, double H6_9242, double R3_9243, Value wall4_9244, Value roof4_9245, Value walls2_9218, Value dim12_9212, Value css12_9205, Value mixc16_9206, Value K_9199, Value o_9203, Value L3_9207, Value c2_9204, Value X_9214, Value Yb_9215, Value x_9200, Value m3_9202, Value y_9201) { 
(void)({ const Value t3881 = walls2_9218; ({ const Value t3882[] = {listed({Value(a2_9240), Value(w2_9241), Value(H6_9242), Value(R3_9243)})}; invoke(t3881, NM(2), SITE(2451), t3882, uint32_t(1)); }); });
(void)({ Value t3883 = listed({listed({Value(a2_9240), Value(0.0)}), listed({Value(a2_9240), Value(H6_9242)}), listed({Value((a2_9240 + (w2_9241 / 2.0))), Value((H6_9242 + R3_9243))}), listed({Value((a2_9240 + w2_9241)), Value(H6_9242)}), listed({Value((a2_9240 + w2_9241)), Value(0.0)})}); f277(t3883, f273(wall4_9244, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
(void)({ Value t3884 = listed({listed({Value((a2_9240 - 0.5)), Value((H6_9242 - 0.4))}), listed({Value((a2_9240 + (w2_9241 / 2.0))), Value(((H6_9242 + R3_9243) + 0.5))}), listed({Value(((a2_9240 + w2_9241) + 0.5)), Value((H6_9242 - 0.4))}), listed({Value((a2_9240 + (w2_9241 / 2.0))), Value(((H6_9242 + R3_9243) - 0.8))})}); f277(t3884, f274(roof4_9245, K_9199, dim12_9212, css12_9205, mixc16_9206, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
return undefined;
}
// function 19118
Value w313(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_9498 = c.fn->held_()[0]; const Value floor9_9510 = c.fn->held_()[1]; Box* trend_9509 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R3_9495 = c.fn->held_()[3]; Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_9493 = c.fn->held_()[5];  Value x2_9579 = c[0]; Value i_9580 = c[1]; 
double w_9581 = ({ double t4779 = ({ Value t4778 = ({ const Value t4776[] = {x2_9579, Value(0.0), Value(2500.0)}; call(G.ease_225, undefined, t4776, uint32_t(3)); }); (num(t4778) * num(({ const Value t4777[] = {Value((num(L3_9498) - num(x2_9579))), Value(0.0), Value(2500.0)}; call(G.ease_225, undefined, t4777, uint32_t(3)); }))); }); (t4779 * num(f311(x2_9579, seed2_9426, id_9493))); });
return Value(Jmax(num(floor9_9510), num(({ Value t4786 = ({ const Value t4780[] = {x2_9579}; call(trend_9509->v, undefined, t4780, uint32_t(1)); }); add(t4786, Value((w_9581 * ({ double t4785 = ({ Value t4782 = get(R3_9495, NM(474), SITE(2999)); (num(t4782) * num(({ const Value t4781[] = {seed2_9426->v, add(Value(300.0), id_9493), Value(((num(x2_9579) / num(get(R3_9495, NM(70), SITE(3000)))) * 2.0))}; call(G.noise_227, undefined, t4781, uint32_t(3)); }))); }); (t4785 + ({ Value t4784 = get(R3_9495, NM(475), SITE(3001)); (num(t4784) * ((num(({ const Value t4783[] = {seed2_9426->v, Value(52.0), id_9493, i_9580}; call(G.hash_226, undefined, t4783, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// function 19413
Value w353(const Call& c) { (void)c;     Value z_9764 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_9764, 0.0)))), element(z_9764, 2.0)});
}
// function 19424
Value w357(const Call& c) { (void)c;   const Value c2_9494 = c.fn->held_()[0]; const Value put6_9539 = c.fn->held_()[1]; const Value items_9536 = c.fn->held_()[2]; Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_9775 = c[0]; Value i_9776 = c[1]; 
if (truthy(({ const Value t4952 = i_9776; truthy(t4952) ? t4952 : Value(({ Value t4951 = get(f376(c2_9494, journeys9_9436, JOURNEYS_9430, seed2_9426), NM(89), SITE(3091)); !equal(t4951, get(c2_9494, NM(89), SITE(3092))); })); }))) {
(void)({ Value t4954 = ({ Value t4953 = get(l_9775, NM(7), SITE(3093)); add(t4953, Value((truthy(i_9776) ? 0.0 : 20.0))); }); f323(TX(195), t4954, made(SHAPE(61), {get(l_9775, NM(167), SITE(3094))}), c2_9494, items_9536); });
}
return undefined;
}
// function 20508
Value w486(const Call& c) { (void)c;     Value x2_10416 = c[0]; 
return x2_10416;
}
// harp 25928
Value w639(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ double t8135 = (num(x_10991) - 0.1); double t8136 = (num(y_10992) - 0.02); f555(Value(t8135), Value(t8136), 0.11, 0.045, ({ const Value t8134[] = {TX(395)}; call(tint4_10983, undefined, t8134, uint32_t(1)); }), undefined, area5_10986); });
}
// legs 28342
Value f724(double f3_11775, bool go4_11759, double ph_11760, Box* c2_11745, Value fine_11755, Value K_11750, Value base10_11753) { Globals& G = *now_; 
double d_11776 = (truthy(f3_11775) ? 0.06 : 0.0); Value a2_11778 = f725((truthy(f3_11775) ? 0.5 : 0.0), 0.07, go4_11759, f3_11775, ph_11760); Value h4_11779 = f725((truthy(f3_11775) ? 0.0 : 0.5), 0.08, go4_11759, f3_11775, ph_11760); Value W8_11780 = listed({add(Value((0.17 + d_11776)), element(a2_11778, 0.0)), add(Value(0.024), element(a2_11778, 1.0))}); Value F6_11781 = listed({add(Value(((-0.235) + d_11776)), element(h4_11779, 0.0)), add(Value(0.03), element(h4_11779, 1.0))}); Value el2_11782 = listed({Value(((0.055 + d_11776) + (num(element(a2_11778, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_11778, 1.0)) * 0.5)))}); Value kn_11783 = listed({Value((((-0.125) + d_11776) + (num(element(h4_11779, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_11779, 1.0)) * 0.4)))});
(void)({ const Value t11125 = c2_11745->v; invoke(t11125, NM(159), SITE(7120), nullptr, uint32_t(0)); });
(void)({ Value t11126 = c2_11745->v; Value t11127 = listed({listed({Value((0.13 + d_11776)), Value(0.185)}), listed({Value((0.09 + d_11776)), Value(0.15)}), el2_11782}); f652(t11126, t11127, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t11130 = c2_11745->v; Value t11131 = listed({el2_11782, listed({({ const Value t11128[] = {element(el2_11782, 0.0), element(W8_11780, 0.0), Value(0.5)}; call(G.mix3_223, undefined, t11128, uint32_t(3)); }), ({ const Value t11129[] = {element(el2_11782, 1.0), element(W8_11780, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t11129, uint32_t(3)); })}), W8_11780}); f652(t11130, t11131, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t11132 = c2_11745->v; Value t11133 = listed({listed({Value(((-0.27) + d_11776)), Value(0.15)}), listed({Value(((-0.2) + d_11776)), Value(0.165)}), kn_11783}); f652(t11132, t11133, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t11136 = c2_11745->v; Value t11137 = listed({kn_11783, listed({({ const Value t11134[] = {element(kn_11783, 0.0), element(F6_11781, 0.0), Value(0.45)}; call(G.mix3_223, undefined, t11134, uint32_t(3)); }), ({ const Value t11135[] = {element(kn_11783, 1.0), element(F6_11781, 1.0), Value(0.45)}; call(G.mix3_223, undefined, t11135, uint32_t(3)); })}), F6_11781}); f652(t11136, t11137, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t11138 = c2_11745->v; Value t11139 = listed({F6_11781, listed({add(element(F6_11781, 0.0), Value(0.05)), Value((num(element(F6_11781, 1.0)) - 0.012))})}); f652(t11138, t11139, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine_11755)) {
{
(void)({ const Value t11140 = K_11750; invoke(t11140, NM(47), SITE(7121), nullptr, uint32_t(0)); });
Value col_11787 = (truthy(f3_11775) ? ({ const Value t11141[] = {base10_11753, TX(456), Value(0.38)}; call(G.blend3_882, undefined, t11141, uint32_t(3)); }) : ({ const Value t11142[] = {base10_11753, TX(599), Value(0.12)}; call(G.blend3_882, undefined, t11142, uint32_t(3)); }));
(void)({ const Value t11143 = K_11750; ({ const Value t11144[] = {col_11787}; invoke(t11143, NM(161), SITE(7122), t11144, uint32_t(1)); }); });
(void)({ const Value t11145 = c2_11745->v; invoke(t11145, NM(159), SITE(7123), nullptr, uint32_t(0)); });
for (Walk t11146(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t11146.next();) { const Value t11147 = listOf(t11146.now()); Value e_11788 = element(t11147, 0.0); Value g_11789 = element(t11147, 1.0);
{
(void)({ const Value t11148 = c2_11745->v; ({ const Value t11149[] = {Value((num(element(W8_11780, 0.0)) - 0.004)), element(W8_11780, 1.0)}; invoke(t11148, NM(166), SITE(7124), t11149, uint32_t(2)); }); });
(void)({ const Value t11150 = c2_11745->v; ({ const Value t11151[] = {({ Value t11152 = element(W8_11780, 0.0); add(t11152, Value((num(e_11788) * 0.5))); }), add(element(W8_11780, 1.0), Value(0.012)), add(element(W8_11780, 0.0), e_11788), ({ const Value t11153[] = {Value(0.005), add(Value((num(element(W8_11780, 1.0)) - 0.02)), g_11789)}; call(G.max4_922, undefined, t11153, uint32_t(2)); })}; invoke(t11150, NM(212), SITE(7125), t11151, uint32_t(4)); }); });
}
}
for (Walk t11154(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t11154.next();) { const Value t11155 = listOf(t11154.now()); Value e_11790 = element(t11155, 0.0); Value g_11791 = element(t11155, 1.0);
{
(void)({ const Value t11156 = c2_11745->v; ({ const Value t11157[] = {add(element(F6_11781, 0.0), Value(0.04)), Value((num(element(F6_11781, 1.0)) - 0.01))}; invoke(t11156, NM(166), SITE(7126), t11157, uint32_t(2)); }); });
(void)({ const Value t11158 = c2_11745->v; ({ const Value t11159[] = {({ Value t11160 = element(F6_11781, 0.0); add(t11160, Value((num(e_11790) * 0.7))); }), add(element(F6_11781, 1.0), Value(0.012)), add(element(F6_11781, 0.0), e_11790), ({ const Value t11161[] = {Value(0.005), add(Value((num(element(F6_11781, 1.0)) - 0.024)), g_11791)}; call(G.max4_922, undefined, t11161, uint32_t(2)); })}; invoke(t11158, NM(212), SITE(7127), t11159, uint32_t(4)); }); });
}
}
(void)({ const Value t11162 = K_11750; ({ const Value t11163[] = {col_11787, Value(0.0095)}; invoke(t11162, NM(307), SITE(7128), t11163, uint32_t(2)); }); });
}
} else {
(void)({ const Value t11164 = K_11750; ({ const Value t11165[] = {(truthy(f3_11775) ? get(K_11750, NM(337), SITE(7129)) : base10_11753)}; invoke(t11164, NM(161), SITE(7130), t11165, uint32_t(1)); }); });
}
return undefined;
}
// near13 30130
Value f797(Value X_12358, Value i_12335) { Globals& G = *now_; 
return ({ const Value t12699[] = {Value((num(X_12358) - num(get(i_12335, NM(77), SITE(8145)))))}; call(G.tarmac_1009, undefined, t12699, uint32_t(1)); });
}
Value w797(const Call& c) { (void)c; const Value i_12335 = c.fn->held_()[0]; return Value(f797(c[0], i_12335)); }
// poly 30222
Value w814(const Call& c) { (void)c; Value self = c.self;  const Value c2_12414 = c.fn->held_()[0]; const Value css12_12416 = c.fn->held_()[1]; const Value ink_12412 = c.fn->held_()[2];  Value p_12439 = c[0]; Value fill_12440 = c[1]; Value t12806 = c[2]; if (t12806.undef()) t12806 = Value(true); Value stroke_12441 = t12806; Value t12807 = c[3]; if (t12807.undef()) t12807 = Value(1.0); Value al_12442 = t12807; 
(void)({ const Value t12808 = c2_12414; invoke(t12808, NM(159), SITE(8209), nullptr, uint32_t(0)); });
(void)({ const Value t12809 = p_12439; ({ const Value t12810[] = {Value(function(w815, "", 2, {c2_12414, self}, 2))}; invoke(t12809, NM(21), SITE(8210), t12810, uint32_t(1)); }); });
(void)({ const Value t12811 = c2_12414; invoke(t12811, NM(164), SITE(8211), nullptr, uint32_t(0)); });
if (truthy(fill_12440)) {
{
(void)({ const Value t12813 = ({ const Value t12812[] = {fill_12440, al_12442}; call(css12_12416, undefined, t12812, uint32_t(2)); }); set(c2_12414, NM(25), t12813, SITE(8212)); t12813; });
(void)({ const Value t12814 = c2_12414; invoke(t12814, NM(161), SITE(8213), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_12441)) {
{
(void)({ const Value t12815 = ink_12412; set(c2_12414, NM(158), t12815, SITE(8214)); t12815; });
(void)({ const double t12816 = 1.0; set(c2_12414, NM(162), Value(t12816), SITE(8215)); t12816; });
(void)({ const Value t12817 = c2_12414; invoke(t12817, NM(163), SITE(8216), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// price 30348
Value f833(Value K_12536, Value i_12537, Value B12_12538, Value T4_12539, Value x_12540) { 
(void)({ const Value t13045 = B12_12538; ({ const Value t13046[] = {Value((num(x_12540) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t13047 = T4_12539; ({ const Value t13048[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t13047, NM(633), SITE(8366), t13048, uint32_t(1)); }); })}; invoke(t13045, NM(214), SITE(8367), t13046, uint32_t(5)); }); });
(void)({ const Value t13049 = B12_12538; ({ const Value t13050[] = {add(x_12540, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t13051 = T4_12539; ({ const Value t13052[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t13051, NM(633), SITE(8368), t13052, uint32_t(1)); }); })}; invoke(t13049, NM(214), SITE(8369), t13050, uint32_t(5)); }); });
(void)({ const Value t13053 = B12_12538; ({ const Value t13054[] = {Value((num(x_12540) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t13055 = T4_12539; ({ const Value t13056[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t13055, NM(633), SITE(8370), t13056, uint32_t(1)); }); })}; invoke(t13053, NM(214), SITE(8371), t13054, uint32_t(5)); }); });
(void)({ const Value t13057 = B12_12538; ({ const Value t13058[] = {Value((num(x_12540) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t13059 = K_12536; ({ const Value t13060[] = {({ const Value t13061 = T4_12539; ({ const Value t13062[] = {get(T4_12539, NM(867), SITE(8372))}; invoke(t13061, NM(633), SITE(8373), t13062, uint32_t(1)); }); })}; invoke(t13059, NM(233), SITE(8374), t13060, uint32_t(1)); }); }), Value(false)}; invoke(t13057, NM(214), SITE(8375), t13058, uint32_t(6)); }); });
bool m3_12541 = equal(get(get(K_12536, NM(121), SITE(8376)), NM(865), SITE(8377)), TX(659)); Value l_12542 = listed({get(i_12537, NM(477), SITE(8378)), add(get(i_12537, NM(477), SITE(8379)), Value(0.09)), Value((num(get(i_12537, NM(477), SITE(8380))) - 0.08))});
(void)({ const Value t13063 = l_12542; ({ const Value t13064[] = {Value(function(w834, "", 2, {B12_12538, K_12536, Value(m3_12541), x_12540}, 2))}; invoke(t13063, NM(21), SITE(8381), t13064, uint32_t(1)); }); });
return undefined;
}
Value w833(const Call& c) { (void)c;  return Value(f833(c[0], c[1], c[2], c[3], c[4])); }
// function 30979
Value w863(const Call& c) { (void)c;   const Value P14_12639 = c.fn->held_()[0]; const Value css12_12630 = c.fn->held_()[1]; const Value mixc16_12631 = c.fn->held_()[2]; const Value n3_12641 = c.fn->held_()[3]; const Value c2_12628 = c.fn->held_()[4]; const Value look7_12638 = c.fn->held_()[5]; const Value K_12626 = c.fn->held_()[6]; const Value box10_12636 = c.fn->held_()[7]; const Value out10_12637 = c.fn->held_()[8];  Value x_12676 = c[0]; Value q2_12677 = c[1]; 
return ({ double t13326 = (num(x_12676) - 1.0); Value t13327 = add(x_12676, Value(1.0)); f851(24.55, t13326, t13327, Value(function(w864, "", 1, {x_12676, P14_12639, q2_12677, css12_12630, mixc16_12631, n3_12641, c2_12628, look7_12638, K_12626}, 2)), box10_12636, out10_12637, c2_12628); });
}
// function 31597
static Sleeper g915(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12905 = c[0]; 
Value l_12906 = ({ const Value t14258[] = {S37_12905, TX(943), ({ const Value t14259 = S37_12905; ({ const Value t14260[] = {Value(3.0), Value(4.0)}; invoke(t14259, NM(919), SITE(9057), t14260, uint32_t(2)); }); })}; call(G.group_1109, undefined, t14258, uint32_t(3)); });
(void)(co_await Each{({ const Value t14261 = S37_12905; ({ Arr* t14262 = array(1); spread(t14262, ({ const Value t14263 = l_12906; ({ const Value t14264[] = {Value(function(w916, "", 2, {S37_12905}, 2))}; invoke(t14263, NM(16), SITE(9058), t14264, uint32_t(1)); }); })); const Value t14262r = invoke(t14261, NM(270), SITE(9059), t14262->a, uint32_t(t14262->n)); keep(t14262); t14262r; }); })});
(void)({ const Value t14265 = l_12906; ({ const Value t14266[] = {Value(function(w917, "", 2, {l_12906}, 2))}; invoke(t14265, NM(21), SITE(9060), t14266, uint32_t(1)); }); });
{ double r_12911 = 0.0;
for (; (r_12911 < 4.0); (r_12911 = (r_12911 + 1.0))) {
{
(void)(co_await Each{({ const Value t14268 = S37_12905; ({ Arr* t14269 = array(1); spread(t14269, ({ const Value t14270 = l_12906; ({ const Value t14271[] = {Value(function(w918, "", 1, {S37_12905}, 2))}; invoke(t14270, NM(16), SITE(9061), t14271, uint32_t(1)); }); })); const Value t14269r = invoke(t14268, NM(270), SITE(9062), t14269->a, uint32_t(t14269->n)); keep(t14269); t14269r; }); })});
if (truthy(({ const Value t14272 = S37_12905; ({ const Value t14273[] = {Value(0.5)}; invoke(t14272, NM(221), SITE(9063), t14273, uint32_t(1)); }); }))) {
(void)({ const Value t14274 = S37_12905; ({ const Value t14275[] = {TX(732), Value((-18.0)), element(l_12906, 0.0)}; invoke(t14274, NM(902), SITE(9064), t14275, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t14278 = get(S37_12905, NM(846), SITE(9065)); !truthy(t14278) ? t14278 : ({ const Value t14276 = S37_12905; ({ const Value t14277[] = {Value(0.6)}; invoke(t14276, NM(221), SITE(9066), t14277, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t14279 = element(l_12906, 0.0); ({ const Value t14280[] = {TX(816), Value(2.0), made(SHAPE(183), {Value((({ Value t14281 = get(get(S37_12905, NM(846), SITE(9067)), NM(7), SITE(9068)); less(t14281, get(element(l_12906, 0.0), NM(7), SITE(9069)), 0); }) ? (-1.0) : 1.0))})}; invoke(t14279, NM(922), SITE(9070), t14280, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t14282 = S37_12905; ({ Arr* t14283 = array(1); spread(t14283, ({ const Value t14284 = l_12906; ({ const Value t14285[] = {Value(function(w919, "", 1, {}, 2))}; invoke(t14284, NM(16), SITE(9071), t14285, uint32_t(1)); }); })); const Value t14283r = invoke(t14282, NM(270), SITE(9072), t14283->a, uint32_t(t14283->n)); keep(t14283); t14283r; }); })});
co_return undefined;
}
Value w915(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g915(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 31666
Value w930(const Call& c) { (void)c;     Value S37_12937 = c[0]; 
return ({ const Value t14394 = S37_12937; ({ const Value t14395[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t14394, NM(919), SITE(9151), t14395, uint32_t(3)); }); });
}
// function 33833
Value w1238(const Call& c) { (void)c;   const Value S37_13585 = c.fn->held_()[0];  Value a2_13589 = c[0]; Value i_13590 = c[1]; 
return ({ const Value t19123 = a2_13589; ({ const Value t19124[] = {Value(({ double t19125 = (num(get(S37_13585, NM(7), SITE(12389))) - 1.2); (t19125 + (num(i_13590) * 1.2)); })), get(S37_13585, NM(108), SITE(12390)), made(SHAPE(181), {Value(0.8)})}; invoke(t19123, NM(918), SITE(12391), t19124, uint32_t(3)); }); });
}
// function 34311
Value w1297(const Call& c) { (void)c;     Value a2_13747 = c[0]; 
return ({ const Value t20028 = a2_13747; ({ const Value t20029[] = {Value(1.0)}; invoke(t20028, NM(924), SITE(12937), t20029, uint32_t(1)); }); });
}
// function 34825
Value w1346(const Call& c) { (void)c;   const Value S37_13914 = c.fn->held_()[0];  Value a2_13921 = c[0]; Value k_13922 = c[1]; 
return ({ const Value t21124 = a2_13921; ({ const Value t21125[] = {({ const Value t21126 = S37_13914; ({ const Value t21127[] = {TX(682), TX(470), TX(762), TX(925)}; invoke(t21126, NM(919), SITE(13651), t21127, uint32_t(4)); }); }), ({ const Value t21128 = S37_13914; ({ const Value t21129[] = {Value(3.0), Value(6.0)}; invoke(t21128, NM(115), SITE(13652), t21129, uint32_t(2)); }); }), made(SHAPE(104), {(truthy(k_13922) ? ({ 0.0; undefined; }) : ({ const Value t21130 = S37_13914; ({ const Value t21131[] = {({ 0.0; undefined; }), TX(1211)}; invoke(t21130, NM(919), SITE(13653), t21131, uint32_t(2)); }); }))})}; invoke(t21124, NM(922), SITE(13654), t21125, uint32_t(3)); }); });
}
// function 36452
Value w1405(const Call& c) { (void)c;     Value p_14135 = c[0]; Value q2_14136 = c[1]; 
return Value(({ Value t22434 = element(q2_14136, 1.0); (num(t22434) - num(element(p_14135, 1.0))); }));
}
// function 36618
static Sleeper g1430(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14185 = c[0]; 
const Value t22824 = listOf(({ const Value t22823[] = {S37_14185, listed({TX(944), TX(721)}), Value(2.0)}; call(G.group4_1138, undefined, t22823, uint32_t(3)); })); Value a2_14186 = element(t22824, 0.0); Value b_14187 = element(t22824, 1.0);
(void)(co_await Each{({ const Value t22825 = S37_14185; ({ const Value t22826[] = {({ const Value t22827 = a2_14186; ({ const Value t22828[] = {Value((num(get(S37_14185, NM(7), SITE(14758))) - 2.4)), get(S37_14185, NM(108), SITE(14759))}; invoke(t22827, NM(918), SITE(14760), t22828, uint32_t(2)); }); }), ({ const Value t22829 = b_14187; ({ const Value t22830[] = {add(get(S37_14185, NM(7), SITE(14761)), Value(2.4)), get(S37_14185, NM(108), SITE(14762))}; invoke(t22829, NM(918), SITE(14763), t22830, uint32_t(2)); }); })}; invoke(t22825, NM(270), SITE(14764), t22826, uint32_t(2)); }); })});
(void)({ const double t22831 = 1.0; set(a2_14186, NM(114), Value(t22831), SITE(14765)); t22831; });
(void)({ const double t22832 = (-1.0); set(b_14187, NM(114), Value(t22832), SITE(14766)); t22832; });
Value p_14188 = ({ const Value t22833 = S37_14185; ({ const Value t22834[] = {TX(1329), add(get(a2_14186, NM(7), SITE(14767)), Value(0.3)), get(S37_14185, NM(108), SITE(14768)), made(SHAPE(247), {Value(0.9)})}; invoke(t22833, NM(927), SITE(14769), t22834, uint32_t(4)); }); });
Value from3_14189 = a2_14186; Value to_14190 = b_14187;
{ double i_14191 = 0.0;
for (; ({ double t22838 = i_14191; less(Value(t22838), ({ const Value t22836 = S37_14185; ({ const Value t22837[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t22836, NM(919), SITE(14770), t22837, uint32_t(3)); }); }), 0); }); (i_14191 = (i_14191 + 1.0))) {
{
(void)({ const Value t22839 = get(from3_14189, NM(114), SITE(14771)); set(p_14188, NM(114), t22839, SITE(14772)); t22839; });
(void)(co_await Each{({ const Value t22840 = from3_14189; ({ const Value t22841[] = {TX(935), Value(0.5)}; invoke(t22840, NM(922), SITE(14773), t22841, uint32_t(2)); }); })});
Value x02_14192 = ({ Value t22842 = get(from3_14189, NM(7), SITE(14774)); add(t22842, Value((0.3 * num(get(from3_14189, NM(114), SITE(14775)))))); }); double x12_14193 = ({ Value t22843 = get(to_14190, NM(7), SITE(14776)); (num(t22843) - (0.3 * num(get(from3_14189, NM(114), SITE(14777))))); }); double T4_14194 = 5.0;
double t_14195 = 0.0;
while ((t_14195 < 1.0)) {
{
(void)(t_14195 = Jmin(1.0, ({ double t22844 = t_14195; (t22844 + (num((co_await Rest{undefined})) / T4_14194)); })));
(void)({ const Value t22846 = add(x02_14192, Value(({ double t22845 = (x12_14193 - num(x02_14192)); (t22845 * t_14195); }))); set(p_14188, NM(7), t22846, SITE(14778)); t22846; });
(void)({ const double t22849 = ({ double t22848 = (0.9 + ({ double t22847 = (2.6 * t_14195); (t22847 * (1.0 - t_14195)); })); (t22848 + (0.12 * std::sin((t_14195 * 9.0)))); }); set(p_14188, NM(635), Value(t22849), SITE(14779)); t22849; });
}
}
(void)(co_await Each{({ const Value t22850 = to_14190; ({ const Value t22851[] = {TX(1032), Value(0.6)}; invoke(t22850, NM(922), SITE(14780), t22851, uint32_t(2)); }); })});
(void)({ const Value t22852 = listed({to_14190, from3_14189}); const Value t22853 = listOf(t22852); from3_14189 = element(t22853, 0.0); to_14190 = element(t22853, 1.0); t22852; });
}
} }
(void)({ const Value t22854 = S37_14185; ({ const Value t22855[] = {TX(958), Value((-18.0)), a2_14186}; invoke(t22854, NM(902), SITE(14781), t22855, uint32_t(3)); }); });
(void)({ const bool t22856 = true; set(p_14188, NM(928), Value(t22856), SITE(14782)); t22856; });
(void)(co_await Each{({ const Value t22857 = S37_14185; ({ const Value t22858[] = {({ const Value t22859 = a2_14186; ({ const Value t22860[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t22859, NM(924), SITE(14783), t22860, uint32_t(2)); }); }), ({ const Value t22861 = b_14187; ({ const Value t22862[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t22861, NM(924), SITE(14784), t22862, uint32_t(2)); }); })}; invoke(t22857, NM(270), SITE(14785), t22858, uint32_t(2)); }); })});
co_return undefined;
}
Value w1430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39474
Value w1508(const Call& c) { (void)c;   const double W8_14581 = num(c.fn->held_()[0]); const Value c2_14495 = c.fn->held_()[1]; const Value q2_14501 = c.fn->held_()[2]; const Value o_14500 = c.fn->held_()[3]; const Value wag_14507 = c.fn->held_()[4]; const bool moving_14508 = truthy(c.fn->held_()[5]); const double ph_14512 = num(c.fn->held_()[6]);   
(void)({ const double t23912 = W8_14581; set(c2_14495, NM(162), Value(t23912), SITE(15634)); t23912; });
(void)({ const Value t23913 = c2_14495; ({ const Value t23914[] = {get(q2_14501, NM(182), SITE(15635))}; invoke(t23913, NM(163), SITE(15636), t23914, uint32_t(1)); }); });
if (truthy(get(q2_14501, NM(209), SITE(15637)))) {
{
(void)f1503(0.0, q2_14501, o_14500, wag_14507, moving_14508, ph_14512, c2_14495);
(void)({ const double t23915 = W8_14581; set(c2_14495, NM(162), Value(t23915), SITE(15638)); t23915; });
(void)({ const Value t23916 = c2_14495; invoke(t23916, NM(163), SITE(15639), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14501, NM(1005), SITE(15640)))) {
(void)({ const Value t23917 = c2_14495; ({ const Value t23918[] = {get(q2_14501, NM(1005), SITE(15641))}; invoke(t23917, NM(163), SITE(15642), t23918, uint32_t(1)); }); });
}
if (truthy(({ const Value t23919 = get(q2_14501, NM(1006), SITE(15643)); !truthy(t23919) ? t23919 : get(o_14500, NM(1007), SITE(15644)); }))) {
(void)({ const Value t23920 = c2_14495; ({ const Value t23921[] = {get(q2_14501, NM(1006), SITE(15645))}; invoke(t23920, NM(163), SITE(15646), t23921, uint32_t(1)); }); });
}
return undefined;
}
// function 44661
Value w1618(const Call& c) { (void)c;     Value e_15521 = c[0]; 
return element(e_15521, 1.0);
}
// pool 47677
Value f1719(Value K_16524, Value H6_16525, Value bot_16526) { Globals& G = *now_; 
Value p_16527 = ({ Value t28385; t28385 = ({ const Value t28386 = H6_16525; if (t28386.none()) goto L28384; get(t28386, NM(661), SITE(18527)); }); L28384: t28385; });
if (!truthy(p_16527)) {
return undefined;
}
const Value t28387 = K_16524; needObject(t28387); Value c2_16528 = get(t28387, NM(128), SITE(18528)); Value box10_16529 = get(t28387, NM(82), SITE(18529)); Value right_16530 = get(t28387, NM(300), SITE(18530)); Value yh_16531 = get(t28387, NM(612), SITE(18531));
(void)({ const Value t28388 = c2_16528; invoke(t28388, NM(31), SITE(18532), nullptr, uint32_t(0)); });
(void)({ const Value t28389 = TX(1527); set(c2_16528, NM(220), t28389, SITE(18533)); t28389; });
(void)({ const Value t28391 = ({ const Value t28390[] = {Value((0.8 * num(get(p_16527, NM(95), SITE(18534)))))}; call(G.clamp4_222, undefined, t28390, uint32_t(1)); }); set(c2_16528, NM(45), t28391, SITE(18535)); t28391; });
(void)({ const Value t28392 = c2_16528; ({ const Value t28393[] = {get(p_16527, NM(675), SITE(18536)), get(box10_16529, NM(7), SITE(18537)), add(yh_16531, Value(0.5)), Value((num(right_16530) - num(get(box10_16529, NM(7), SITE(18538))))), Value(((num(bot_16526) - num(yh_16531)) * 0.62))}; invoke(t28392, NM(46), SITE(18539), t28393, uint32_t(5)); }); });
(void)({ const Value t28394 = c2_16528; invoke(t28394, NM(38), SITE(18540), nullptr, uint32_t(0)); });
return undefined;
}
// fill 52615
Value f1823(Value col_17431, double al_17432, Value fn_17433, Value c2_17363, Value l_17396, Value css12_17364, Value tone3_17381, Value z_17360) { Globals& G = *now_; 
if ((al_17432 < 0.015)) {
return undefined;
}
(void)({ const Value t30146 = c2_17363; invoke(t30146, NM(159), SITE(19545), nullptr, uint32_t(0)); });
for (Walk t30147(l_17396); t30147.next();) { Value q2_17434 = t30147.now();
(void)({ Arr* t30148 = array(1); spread(t30148, q2_17434); const Value t30148r = call(fn_17433, undefined, t30148->a, uint32_t(t30148->n)); keep(t30148); t30148r; });
}
(void)({ const Value t30152 = ({ const Value t30149[] = {({ const Value t30150[] = {z_17360, col_17431}; call(tone3_17381, undefined, t30150, uint32_t(2)); }), ({ const Value t30151[] = {Value(al_17432)}; call(G.clamp4_222, undefined, t30151, uint32_t(1)); })}; call(css12_17364, undefined, t30149, uint32_t(2)); }); set(c2_17363, NM(25), t30152, SITE(19546)); t30152; });
(void)({ const Value t30153 = c2_17363; invoke(t30153, NM(161), SITE(19547), nullptr, uint32_t(0)); });
return undefined;
}
// function 53009
Value w1852(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_17598 = c.fn->held_()[0]; const double s0_17599 = num(c.fn->held_()[1]); const Value c2_17522 = c.fn->held_()[2]; const Value PX_17523 = c.fn->held_()[3]; const Value PY_17524 = c.fn->held_()[4]; const Value H6_17532 = c.fn->held_()[5];  const Value t30447 = listOf(c[0]); Value x_17600 = element(t30447, 0.0); Value o_17601 = element(t30447, 1.0); Value i_17602 = c[1]; 
Value X_17603 = add(x_17600, Value((({ double t30449 = (num(x_17600) - num(get(m3_17598, NM(95), SITE(19820)))); (t30449 < (({ Value t30448 = get(m3_17598, NM(96), SITE(19821)); (num(t30448) - num(get(m3_17598, NM(95), SITE(19822)))); }) / 2.0)); }) ? (-s0_17599) : s0_17599))); Value z_17604 = add(Value(G.OURS_230), o_17601);
(void)({ const Value t30450 = c2_17522; const Value t30451 = element(t30450, (truthy(i_17602) ? TX(102) : TX(103))); ({ const Value t30452[] = {({ const Value t30453[] = {X_17603, z_17604}; call(PX_17523, undefined, t30453, uint32_t(2)); }), ({ const Value t30454[] = {({ const Value t30455[] = {X_17603}; call(H6_17532, undefined, t30455, uint32_t(1)); }), z_17604}; call(PY_17524, undefined, t30454, uint32_t(2)); })}; call(t30451, t30450, t30452, uint32_t(2)); }); });
return undefined;
}
// function 53278
Value w1915(const Call& c) { (void)c;     Value q2_17887 = c[0]; 
return Value((f1904(q2_17887) + 0.6));
}
// headland 56056
Value f2011(double n3_19159, Value z_19160, double dx_19161, double i0_19162, double N8_19163, Value x02_19164, Box* B12_18732, Box* Y_18731, Value RIM3_18735, Box* RG_18587, Box* ra_18625, Box* rb_18626, Value world_18575, Box* c2_18573, Box* SP_18674, Box* airy2_18670, Box* time_18588, Box* L3_18630, Box* f3_18594, Box* dz_18586, Box* tone3_18672, Box* rock3_18666, Value J4_18733, Box* ground5_18665, Value st4_18576, Box* here3_18601) { 
double m3_19165 = (num(f3_18594->v) / num(add(z_19160, dz_18586->v))); Value r_19166 = f2236(z_19160, rock3_18666->v, ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601);
double a2_19167 = (-1.0);
{ double i_19187 = 0.0;
for (; (i_19187 <= N8_19163); (i_19187 = (i_19187 + 1.0))) {
{
bool on13_19188 = (((i_19187 < N8_19163) && (({ Value t34157 = element(B12_18732->v, i_19187); (num(t34157) - num(element(Y_18731->v, i_19187))); }) > 3.0)) && !truthy(element(J4_18733, i_19187)));
if ((on13_19188 && (a2_19167 < 0.0))) {
(void)(a2_19167 = i_19187);
}
if ((!on13_19188 && (a2_19167 >= 0.0))) {
{
(void)({ double t34158 = a2_19167; f2012(t34158, (i_19187 - 1.0), m3_19165, B12_18732, Y_18731, RIM3_18735, RG_18587, ra_18625, rb_18626, world_18575, n3_19159, i0_19162, c2_18573, x02_19164, SP_18674, r_19166, z_19160, airy2_18670, time_18588, L3_18630, st4_18576, here3_18601); });
(void)(a2_19167 = (-1.0));
}
}
}
} }
return undefined;
}
// inner2 56521
Value f2045(Value l_19432, Value name_19433, Value paint4_19434, Value leaf4_19435, Value z_19436, double crisp_19437, Box* c2_18573, Box* L3_18630, Box* airy2_18670, Box* WX_18631, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
double s0_19439 = f2046(0.0, l_19432);
{ double i_19452 = 5.0;
for (; ({ double t34965 = i_19452; less(Value(t34965), lengthOf(l_19432, SITE(22512)), 0); }); (void)(i_19452 = (i_19452 + 5.0))) {
if (!(f2046(i_19452, l_19432) == s0_19439)) {
{
Value parts4_19453 = construct(global(NM(396), SITE(22513)), nullptr, uint32_t(0));
{ double e_19454 = 0.0;
for (; ({ double t34967 = e_19454; less(Value(t34967), lengthOf(l_19432, SITE(22514)), 0); }); (void)(e_19454 = (e_19454 + 5.0))) {
{
double k3_19455 = f2046(e_19454, l_19432);
if ((k3_19455 > 0.0)) {
(void)({ const Value t34975 = ({ const Value t34974 = ({ const Value t34968 = parts4_19453; ({ const Value t34969[] = {Value(k3_19455)}; invoke(t34968, NM(176), SITE(22515), t34969, uint32_t(1)); }); }); truthy(t34974) ? t34974 : ({ const Value t34972 = ({ const Value t34970 = parts4_19453; ({ const Value t34971[] = {Value(k3_19455), Value(array())}; invoke(t34970, NM(179), SITE(22516), t34971, uint32_t(2)); }); }); ({ const Value t34973[] = {Value(k3_19455)}; invoke(t34972, NM(176), SITE(22517), t34973, uint32_t(1)); }); }); }); ({ const Value t34976[] = {element(l_19432, e_19454), element(l_19432, (e_19454 + 1.0)), element(l_19432, (e_19454 + 2.0)), element(l_19432, (e_19454 + 3.0)), element(l_19432, (e_19454 + 4.0))}; invoke(t34975, NM(2), SITE(22518), t34976, uint32_t(5)); }); });
}
}
} }
for (Walk t34977(({ const Value t34978 = parts4_19453; invoke(t34978, NM(1296), SITE(22519), nullptr, uint32_t(0)); })); t34977.next();) { Value p_19456 = t34977.now();
(void)f2045(p_19456, name_19433, paint4_19434, leaf4_19435, z_19436, crisp_19437, c2_18573, L3_18630, airy2_18670, WX_18631, st4_18576, here3_18601);
}
return undefined;
}
}
} }
Value P15_19440 = ({ const Value t34979 = global(NM(50), SITE(22520)); ({ const Value t34980[] = {c2_18573->v}; invoke(t34979, NM(1424), SITE(22521), t34980, uint32_t(1)); }); }); Value move__19441 = ({ const Value t34981 = get(P15_19440, NM(166), SITE(22522)); truthy(t34981) ? t34981 : get(c2_18573->v, NM(166), SITE(22523)); }); Value line_2_19442 = ({ const Value t34982 = get(P15_19440, NM(165), SITE(22524)); truthy(t34982) ? t34982 : get(c2_18573->v, NM(165), SITE(22525)); });
double day17_19443 = (0.28 + (0.72 * num(get(L3_18630->v, NM(263), SITE(22526))))); double k2_19444 = (less(get(L3_18630->v, NM(84), SITE(22527)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_19445 = ({ const Value t34983[] = {Value((0.45 + (0.55 * ({ Value t34985 = get(L3_18630->v, NM(262), SITE(22528)); Jmax(num(t34985), ({ const double t34984 = (0.7 * num(get(L3_18630->v, NM(282), SITE(22529)))); truthy(t34984) ? t34984 : 0.0; })); }))))}; call(G.clamp4_222, undefined, t34983, uint32_t(1)); }); Value big4_19447 = ({ const Value t34986 = l_19432; ({ const Value t34987[] = {Value(function(w2048, "", 3, {l_19432}, 2)), Value(0.0)}; invoke(t34986, NM(498), SITE(22530), t34987, uint32_t(2)); }); }); double A4_19448 = ({ double t34988 = ((crisp_19437 * num(f2047(big4_19447))) * day17_19443); (t34988 * (1.0 - f2234(z_19436, st4_18576, here3_18601))); });
if ((A4_19448 < 0.03)) {
return undefined;
}

if (((crisp_19437 * num(f2047(big4_19447))) <= 0.85)) {
(void)({ Value t34989 = Value(function(w2051, "", 1, {}, 2)); f2049(t34989, paint4_19434, (crisp_19437 * num(f2047(big4_19447))), 22.0, c2_18573, l_19432, name_19433, WX_18631, line_2_19442, move__19441); });
} else {
{
(void)({ Value t34992 = c2_18573->v; ({ const Value t34991 = ({ const Value t34990[] = {paint4_19434, Value((crisp_19437 * num(f2047(big4_19447))))}; call(G.css2_1628, undefined, t34990, uint32_t(2)); }); set(t34992, NM(25), t34991, SITE(22531)); t34991; }); });
{ Box* i_19476 = box(Value(0.0));
for (bool t34993 = false;; t34993 = true) { if (t34993) { i_19476 = box(i_19476->v); (void)(i_19476->v = add(i_19476->v, Value(5.0)));
 } if (!({ Value t34994 = i_19476->v; less(t34994, lengthOf(l_19432, SITE(22532)), 0); })) break;
{
Value T5_19477 = element(l_19432, add(i_19476->v, Value(3.0))); Value X_19478 = element(l_19432, add(i_19476->v, Value(1.0))); Value Y2_19479 = element(l_19432, add(i_19476->v, Value(2.0))); Value w2_19480 = ({ const Value t34995[] = {name_19433, element(l_19432, i_19476->v)}; call(G.workOf_378, undefined, t34995, uint32_t(2)); });
if ((!truthy(w2_19480) || !truthy(lengthOf(get(w2_19480, NM(206), SITE(22533)), SITE(22534))))) {
continue;
}
if (truthy(WX_18631->v)) {
(void)(G.BEND_1741 = ({ const Value t34996 = WX_18631->v; ({ const Value t34997[] = {X_19478, element(l_19432, add(i_19476->v, Value(4.0))), name_19433}; invoke(t34996, NM(438), SITE(22535), t34997, uint32_t(3)); }); }));
}
const Value t35001 = listOf(({ const Value t34999 = w2_19480; Value t34998 = get(t34999, NM(82), SITE(22536)); if (!truthy(t34998)) { t34998 = ({ const Value t35000 = Value(function(w2052, "", 0, {l_19432, Value(reinterpret_cast<uint64_t>(i_19476), 0)}, 2)); call(t35000, undefined, nullptr, uint32_t(0)); }); set(t34999, NM(82), t34998, SITE(22537)); } t34998; })); Value a2_19481 = element(t35001, 0.0); Value b_19482 = element(t35001, 1.0); Value d_19483 = element(t35001, 2.0); Value e_19484 = element(t35001, 3.0);
(void)({ const Value t35002 = c2_18573->v; invoke(t35002, NM(159), SITE(22538), nullptr, uint32_t(0)); });
for (Walk t35003(get(w2_19480, NM(206), SITE(22539))); t35003.next();) { Value q2_19492 = t35003.now();
{ double o_19493 = 0.0;
for (; ({ double t35005 = o_19493; less(Value(t35005), lengthOf(q2_19492, SITE(22540)), 0); }); (o_19493 = (o_19493 + 1.0))) {
{
Value y_19494 = element(element(q2_19492, o_19493), 1.0); Value x_19495 = add(X_19478, Value((num(({ Value t35006 = element(element(q2_19492, o_19493), 0.0); add(t35006, Value(((num(G.BEND_1741) * num(y_19494)) * num(y_19494)))); })) * num(T5_19477))));
if (truthy(o_19493)) { (void)({ const Value t35007 = c2_18573->v; ({ const Value t35008[] = {x_19495, Value((num(Y2_19479) - (num(y_19494) * num(T5_19477))))}; invoke(t35007, NM(165), SITE(22541), t35008, uint32_t(2)); }); });
 } else { (void)({ const Value t35009 = c2_18573->v; ({ const Value t35010[] = {x_19495, Value((num(Y2_19479) - (num(y_19494) * num(T5_19477))))}; invoke(t35009, NM(166), SITE(22542), t35010, uint32_t(2)); }); });
 }
}
} }
}
(void)({ const Value t35011[] = {add(X_19478, Value((num(a2_19481) * num(T5_19477)))), Value((num(Y2_19479) - (num(e_19484) * num(T5_19477)))), add(X_19478, Value((num(b_19482) * num(T5_19477)))), Value((num(Y2_19479) - (num(d_19483) * num(T5_19477)))), Value(function(w2053, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; call(G.partOf_439, undefined, t35011, uint32_t(5)); });
}
} }
}
}
(void)({ Value t35013 = Value(function(w2054, "", 1, {}, 2)); f2049(t35013, ({ const Value t35012[] = {paint4_19434, G.BLACK7_1705, Value(0.36)}; call(G.mixc2_1629, undefined, t35012, uint32_t(3)); }), (0.6 * A4_19448), MISSING, c2_18573, l_19432, name_19433, WX_18631, line_2_19442, move__19441); });
Value light4_19450 = ({ const Value t35014[] = {paint4_19434, ({ const Value t35015[] = {({ const Value t35016 = L3_18630->v; ({ const Value t35017[] = {leaf4_19435}; invoke(t35016, NM(204), SITE(22543), t35017, uint32_t(1)); }); }), get(L3_18630->v, NM(231), SITE(22544)), Value(0.22)}; call(G.mixc2_1629, undefined, t35015, uint32_t(3)); }), Value(0.62)}; call(G.mixc2_1629, undefined, t35014, uint32_t(3)); });
(void)({ Value t35018 = Value(function(w2055, "", 1, {Value(k2_19444)}, 2)); f2049(t35018, light4_19450, ((0.72 * A4_19448) * num(sun_19445)), MISSING, c2_18573, l_19432, name_19433, WX_18631, line_2_19442, move__19441); });
(void)({ Value t35019 = Value(function(w2056, "", 1, {Value(k2_19444)}, 2)); f2049(t35019, light4_19450, ((0.8 * A4_19448) * num(sun_19445)), 44.0, c2_18573, l_19432, name_19433, WX_18631, line_2_19442, move__19441); });
(void)({ Value t35021 = Value(function(w2057, "", 1, {}, 2)); f2049(t35021, ({ const Value t35020[] = {paint4_19434, G.BLACK7_1705, Value(0.72)}; call(G.mixc2_1629, undefined, t35020, uint32_t(3)); }), (0.6 * A4_19448), 34.0, c2_18573, l_19432, name_19433, WX_18631, line_2_19442, move__19441); });
return undefined;
}
// function 57530
Value w2114(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19986 = c[0]; Value i_19987 = c[1]; 
return ({ const Value t36644 = c2_18573->v; const Value t36645 = element(t36644, (truthy(i_19987) ? TX(102) : TX(103))); ({ const Value t36646[] = {element(p_19986, 0.0), Value(({ Value t36647 = element(p_19986, 1.0); (num(t36647) - num(element(p_19986, 2.0))); }))}; call(t36645, t36644, t36646, uint32_t(2)); }); });
}
// tone 58491
Value w2185(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_20417 = num(c.fn->held_()[0]); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_20413 = c.fn->held_()[2]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_20412 = c.fn->held_()[4]; Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_18576 = c.fn->held_()[7]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value q3_20442 = c[0]; 
return ({ const Value t37883[] = {f2181(q3_20442, kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601)}; call(G.hexOf2_1690, undefined, t37883, uint32_t(1)); });
}
// sees3 55043
Value f2240(Value q2_20760, Box* moves_20756) { 
return Value(function(w2241, "", 0, {Value(reinterpret_cast<uint64_t>(moves_20756), 0), q2_20760}, 2));
}
// function 55075
Value w2251(const Call& c) { (void)c;   const Value st4_18576 = c.fn->held_()[0]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_18574 = c.fn->held_()[9]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_18575 = c.fn->held_()[11]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[78].b); const Value paint4_20782 = c.fn->held_()[79]; const Value mk_20783 = c.fn->held_()[80];  Value K_20786 = c[0]; 
return f2250(({ const Value t38602 = K_20786; truthy(t38602) ? t38602 : f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); }), paint4_20782, mk_20783);
}
// thing 55599
Value w2282(const Call& c) { (void)c;   Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18575 = c.fn->held_()[4]; Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value MATS_18659 = c.fn->held_()[8]; const Value line__18669 = c.fn->held_()[9]; Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box10_18574 = c.fn->held_()[18]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st4_18576 = c.fn->held_()[24]; Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__18589 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[82].b);  Value q2_20931 = c[0]; 
return f2065(q2_20931, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, airy2_18670, tone3_18672, L3_18630, MATS_18659, line__18669, win3_18652, c2_18573, time_18588, bot_18607, big3_18676, here3_18601, land_18591, turn5_18590, box10_18574, right_18608, hour_18648, k_18593, carX_18604, s2_18596, st4_18576, yh_18606, H0_18603, ground5_18665, gone__18589, keep4_18683, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, X02_18707, X12_18708, line8_18668, pale2_18667, white2_18624, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
}
// function 62530
Value w2420(const Call& c) { (void)c;     Value q2_21747 = c[0]; 
return Value((truthy(get(q2_21747, NM(1067), SITE(25797))) ? 1.0 : 0.0));
}
// free4 62597
Value f2430(double X_21815, Value busy3_21805) { 
return ({ const Value t40311 = busy3_21805; ({ const Value t40312[] = {Value(function(w2431, "", 2, {Value(X_21815)}, 2)), Value(1.0)}; invoke(t40311, NM(498), SITE(25839), t40312, uint32_t(2)); }); });
}
// rounds 64086
Value f2472(Value K_22098, Value n3_22099, Value z_22100, Value i0_22101, Value N8_22102, Value x02_22103, Value dx_22104, Value SP_22105, Value Y_22106) { Globals& G = *now_; 
const Value t40972 = K_22098; needObject(t40972); Value c2_22107 = get(t40972, NM(128), SITE(26213)); Value css12_22108 = get(t40972, NM(233), SITE(26214)); Value L3_22109 = get(t40972, NM(171), SITE(26215)); Value sd_22110 = get(get(K_22098, NM(119), SITE(26216)), NM(106), SITE(26217)); Value z2_22111 = element(made(SHAPE(423), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_22100); Value G16_22112 = element(made(SHAPE(423), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_22100);
if (!truthy(z2_22111)) {
return undefined;
}
Value on13_22113 = ({ const Value t40973[] = {K_22098, TX(1901)}; call(G.share_1956, undefined, t40973, uint32_t(2)); }); double zc_22114 = (num(add(z_22100, z2_22111)) / 2.0); double m3_22115 = ({ Value t40974 = get(K_22098, NM(181), SITE(26218)); (num(t40974) / num(add(Value(zc_22114), get(K_22098, NM(285), SITE(26219))))); }); Value green4_22116 = ({ const Value t40975[] = {({ double t40976 = (num(get(get(K_22098, NM(121), SITE(26220)), NM(122), SITE(26221))) / 24.0); add(Value(t40976), get(get(K_22098, NM(119), SITE(26222)), NM(351), SITE(26223))); }), Value(90.0), Value(130.0)}; call(G.ease_225, undefined, t40975, uint32_t(3)); });
(void)({ green4_22116; undefined; });
{ Box* j_22117 = box(Value((std::floor(((num(i0_22101) * num(dx_22104)) / num(G16_22112))) - 1.0)));
for (bool t40977 = false;; t40977 = true) { if (t40977) { j_22117 = box(j_22117->v); (j_22117->v = Value((num(j_22117->v) + 1.0)));
 } if (!({ Value t40978 = j_22117->v; less(t40978, Value((std::ceil(((num(add(i0_22101, N8_22102)) * num(dx_22104)) / num(G16_22112))) + 1.0)), 2); })) break;
{
double X_22119 = (num(({ Value t40979 = add(j_22117->v, Value(0.5)); add(t40979, Value((0.3 * (num(f2473(1.0, sd_22110, j_22117, n3_22099)) - 0.5)))); })) * num(G16_22112));
if ((less(f2473(0.0, sd_22110, j_22117, n3_22099), Value(0.74), 1) || less(({ const Value t40980[] = {Value(X_22119)}; call(on13_22113, undefined, t40980, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R3_22120 = (num(G16_22112) * 0.42); Value x_22121 = ({ const Value t40981 = K_22098; ({ const Value t40982[] = {Value(X_22119), Value(zc_22114)}; invoke(t40981, NM(296), SITE(26224), t40982, uint32_t(2)); }); }); Value y02_22122 = ({ const Value t40983 = K_22098; ({ const Value t40984[] = {({ const Value t40985 = get(K_22098, NM(78), SITE(26225)); ({ const Value t40986[] = {Value(X_22119), z_22100}; invoke(t40985, NM(53), SITE(26226), t40986, uint32_t(2)); }); }), z_22100}; invoke(t40983, NM(297), SITE(26227), t40984, uint32_t(2)); }); }); Value y12_22123 = ({ const Value t40987 = K_22098; ({ const Value t40988[] = {({ const Value t40989 = get(K_22098, NM(78), SITE(26228)); ({ const Value t40990[] = {Value(X_22119), z2_22111}; invoke(t40989, NM(53), SITE(26229), t40990, uint32_t(2)); }); }), z2_22111}; invoke(t40987, NM(297), SITE(26230), t40988, uint32_t(2)); }); }); double ry_22124 = Jmax(1.2, ((num(y12_22123) - num(y02_22122)) * 0.44)); double y_22125 = (num(add(y02_22122, y12_22123)) / 2.0);
if ((({ Value t40991 = add(x_22121, Value((R3_22120 * m3_22115))); less(t40991, get(get(K_22098, NM(82), SITE(26231)), NM(7), SITE(26232)), 0); }) || ({ double t40992 = (num(x_22121) - (R3_22120 * m3_22115)); less(Value(t40992), get(K_22098, NM(300), SITE(26233)), 1); }))) {
continue;
}
Value q2_22126 = ({ Value t40993 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t40993, double(i32((num(f2473(2.0, sd_22110, j_22117, n3_22099)) * 4.0)) | i32(0.0))); });
(void)({ const Value t40994 = c2_22107; invoke(t40994, NM(31), SITE(26234), nullptr, uint32_t(0)); });
(void)({ const Value t40995 = c2_22107; invoke(t40995, NM(159), SITE(26235), nullptr, uint32_t(0)); });
(void)({ const Value t40996 = c2_22107; ({ const Value t40997[] = {x_22121, Value(y_22125), Value((R3_22120 * m3_22115)), Value(ry_22124), Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t40996, NM(160), SITE(26236), t40997, uint32_t(7)); }); });
(void)({ const Value t41005 = ({ const Value t40998[] = {({ const Value t40999 = K_22098; ({ const Value t41000[] = {Value(zc_22114), ({ const Value t41001 = K_22098; ({ const Value t41002[] = {({ const Value t41003 = L3_22109; ({ const Value t41004[] = {q2_22126}; invoke(t41003, NM(267), SITE(26237), t41004, uint32_t(1)); }); }), Value(0.8)}; invoke(t41001, NM(281), SITE(26238), t41002, uint32_t(2)); }); })}; invoke(t40999, NM(284), SITE(26239), t41000, uint32_t(2)); }); }), Value(0.9)}; call(css12_22108, undefined, t40998, uint32_t(2)); }); set(c2_22107, NM(25), t41005, SITE(26240)); t41005; });
(void)({ const Value t41006 = c2_22107; invoke(t41006, NM(161), SITE(26241), nullptr, uint32_t(0)); });
if ((less(f2473(3.0, sd_22110, j_22117, n3_22099), Value(0.5), 0) && (ry_22124 > 3.0))) {
{
(void)({ const Value t41007 = c2_22107; invoke(t41007, NM(290), SITE(26242), nullptr, uint32_t(0)); });
(void)({ const Value t41008 = c2_22107; invoke(t41008, NM(159), SITE(26243), nullptr, uint32_t(0)); });
{ double e_22128 = 1.0;
for (; (e_22128 < 6.0); (e_22128 = (e_22128 + 1.0))) {
{
double yy_22129 = ((y_22125 - ry_22124) + (((2.0 * ry_22124) * e_22128) / 6.0));
(void)({ const Value t41010 = c2_22107; ({ const Value t41011[] = {Value((num(x_22121) - (R3_22120 * m3_22115))), Value(yy_22129), Value(((2.0 * R3_22120) * m3_22115)), Value(Jmax(0.7, (ry_22124 * 0.12)))}; invoke(t41010, NM(214), SITE(26244), t41011, uint32_t(4)); }); });
}
} }
(void)({ const Value t41019 = ({ const Value t41012[] = {({ const Value t41013 = K_22098; ({ const Value t41014[] = {Value(zc_22114), ({ const Value t41015 = K_22098; ({ const Value t41016[] = {({ const Value t41017 = L3_22109; ({ const Value t41018[] = {listed({Value(171.0), Value(171.0), Value(115.0)})}; invoke(t41017, NM(267), SITE(26245), t41018, uint32_t(1)); }); }), Value(0.8)}; invoke(t41015, NM(281), SITE(26246), t41016, uint32_t(2)); }); })}; invoke(t41013, NM(284), SITE(26247), t41014, uint32_t(2)); }); }), Value(0.5)}; call(css12_22108, undefined, t41012, uint32_t(2)); }); set(c2_22107, NM(25), t41019, SITE(26248)); t41019; });
(void)({ const Value t41020 = c2_22107; invoke(t41020, NM(161), SITE(26249), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41021 = c2_22107; invoke(t41021, NM(38), SITE(26250), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// X 64243
Value f2490(Value a2_22274, Value x_22255, Value m3_22257) { 
return add(x_22255, Value((num(a2_22274) * num(m3_22257))));
}
// function 64576
Value w2521(const Call& c) { (void)c;   const double w_22446 = num(c.fn->held_()[0]); const double h4_22445 = num(c.fn->held_()[1]);  Value K3_22449 = c[0]; Value P15_22450 = c[1]; 
return ({ const Value t41736 = P15_22450; ({ const Value t41737[] = {Value(7.0), Value(function(w2522, "", 1, {Value(w_22446), Value(h4_22445), K3_22449}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t41736, NM(258), SITE(26650), t41737, uint32_t(4)); }); });
}
// function 70835
Value w2622(const Call& c) { (void)c;   const Value T4_23123 = c.fn->held_()[0];  Value o_23130 = c[0]; 
return ({ const Value t43200 = T4_23123; ({ const Value t43201[] = {o_23130}; invoke(t43200, NM(161), SITE(27555), t43201, uint32_t(1)); }); });
}
// flush2 73320
Value f2728(Box* run9_23914, Value i0_23870, Value dx_23873, Value sd_23888, Box* j_23913, Value z_23869, Value d0_23889, bool tea2_23886, Value world_23880, Value G16_23890) { Globals& G = *now_; 
if (less(lengthOf(run9_23914->v, SITE(28556)), Value(2.0), 1)) {
{
{ double e_23922 = 1.0;
for (; ({ double t44786 = e_23922; (t44786 < (num(lengthOf(run9_23914->v, SITE(28557))) - 1.0)); }); (e_23922 = (e_23922 + 1.0))) {
(void)({ const Value t44787 = ({ Value t44791 = run9_23914->v; element(t44791, e_23922); }); const Value t44788 = Value(3.0); const Value t44789 = element(t44787, t44788); const double t44790 = (num(t44789) * ({ Value t44795 = element(({ Value t44792 = run9_23914->v; element(t44792, (e_23922 - 1.0)); }), 4.0); Value t44796 = element(({ Value t44793 = run9_23914->v; element(t44793, e_23922); }), 4.0); Jmin(Jmin(num(t44795), num(t44796)), num(element(({ Value t44794 = run9_23914->v; element(t44794, (e_23922 + 1.0)); }), 4.0))); })); put(t44787, t44788, Value(t44790)); t44790; });
} }
double X_23920 = (num(add(i0_23870, element(element(run9_23914->v, 0.0), 2.0))) * num(dx_23873)); Value k_23921 = (f2724(X_23920, tea2_23886, world_23880) ? (less(({ const Value t44797[] = {sd_23888, Value(1953.0), Value(double(i32(num(j_23913->v)) >> (u32(2.0) & 31))), Value(std::floor((X_23920 / ((num(z_23869) * 0.8) + 90.0))))}; call(G.hash_226, undefined, t44797, uint32_t(4)); }), Value(0.3), 0) ? TX(1164) : TX(1985)) : element(f2702(add(d0_23889, Value(((num(({ const Value t44798[] = {sd_23888, Value(1953.0), j_23913->v, Value(std::floor((X_23920 / ((num(z_23869) * 0.8) + 90.0))))}; call(G.hash_226, undefined, t44798, uint32_t(4)); })) - 0.5) * 24.0))), Value(1.0)), 0.0));
(void)f2727(k_23921, run9_23914->v, G16_23890);
}
}
(void)(run9_23914->v = Value(array()));
return undefined;
}
// function 77258
Value w2838(const Call& c) { (void)c;     Value q2_24937 = c[0]; 
return ({ const Value t47084 = get(q2_24937, NM(1575), SITE(29853)); truthy(t47084) ? t47084 : Value(0.0); });
}
// function 77568
Value w2866(const Call& c) { Globals& G = *now_; (void)c;   const Value K_25200 = c.fn->held_()[0];  Value j_25216 = c[0]; 
return ({ const Value t47683[] = {get(get(K_25200, NM(119), SITE(30130)), NM(106), SITE(30131)), Value(2551.0), j_25216}; call(G.hash_226, undefined, t47683, uint32_t(3)); });
}
// canal 81680
Value f2899(Value K_25520) { Globals& G = *now_; 
const Value t48258 = K_25520; needObject(t48258); Value c2_25521 = get(t48258, NM(128), SITE(30473)); Value css12_25522 = get(t48258, NM(233), SITE(30474)); Value mixc16_25523 = get(t48258, NM(234), SITE(30475)); Value L3_25524 = get(t48258, NM(171), SITE(30476)); Value PX_25525 = get(t48258, NM(296), SITE(30477)); Value PY_25526 = get(t48258, NM(297), SITE(30478)); Value world_25527 = get(t48258, NM(119), SITE(30479)); Value box10_25528 = get(t48258, NM(82), SITE(30480)); Value right_25529 = get(t48258, NM(300), SITE(30481)); Value f3_25530 = get(t48258, NM(181), SITE(30482)); Value dz_25531 = get(t48258, NM(285), SITE(30483)); double st4_25532 = 8.0; double z1_25533 = 79.0; double z0_25534 = 56.5; double m3_25535 = (num(f3_25530) / num(add(Value(z1_25533), dz_25531))); double a2_25536 = (std::floor((({ Value t48261 = get(K_25520, NM(77), SITE(30484)); (num(t48261) - (({ Value t48260 = ({ const Value t48259[] = {get(K_25520, NM(77), SITE(30485)), Value(z1_25533)}; call(PX_25525, undefined, t48259, uint32_t(2)); }); (num(t48260) - num(get(box10_25528, NM(7), SITE(30486)))); }) / m3_25535)); }) / st4_25532)) - 2.0); double b_25537 = (std::ceil((num(({ Value t48263 = get(K_25520, NM(77), SITE(30487)); add(t48263, Value(((num(right_25529) - num(({ const Value t48262[] = {get(K_25520, NM(77), SITE(30488)), Value(z1_25533)}; call(PX_25525, undefined, t48262, uint32_t(2)); }))) / m3_25535))); })) / st4_25532)) + 2.0);
Box* l_25540 = box(Value(array()));
Value water5_25541 = (truthy(get(L3_25524, NM(321), SITE(30492))) ? ({ const Value t48264[] = {get(L3_25524, NM(274), SITE(30489)), get(L3_25524, NM(13), SITE(30490)), Value(0.35)}; call(mixc16_25523, undefined, t48264, uint32_t(3)); }) : get(L3_25524, NM(274), SITE(30491)));

{ double i_25550 = a2_25536;
for (; (i_25550 <= b_25537); (i_25550 = (i_25550 + 1.0))) {
{
double X_25551 = (i_25550 * st4_25532);
if (f2901(X_25551, K_25520)) {
(void)({ const Value t48266 = l_25540->v; ({ const Value t48267[] = {Value(X_25551)}; invoke(t48266, NM(2), SITE(30493), t48267, uint32_t(1)); }); });
} else {
(void)f2902(l_25540, c2_25521, PX_25525, z1_25533, PY_25526, z0_25534, css12_25522, mixc16_25523, water5_25541, L3_25524, K_25520, world_25527);
}
}
} }
(void)f2902(l_25540, c2_25521, PX_25525, z1_25533, PY_25526, z0_25534, css12_25522, mixc16_25523, water5_25541, L3_25524, K_25520, world_25527);
(void)({ const Value t48268 = c2_25521; invoke(t48268, NM(159), SITE(30494), nullptr, uint32_t(0)); });
{ double e_25552 = 0.0;
for (; (e_25552 < 3.0); (e_25552 = (e_25552 + 1.0))) {
{
double z_25553 = (75.0 - (e_25552 * 6.0)); double m22_25554 = (num(f3_25530) / num(add(Value(z_25553), dz_25531)));
{ double i_25555 = (a2_25536 * 3.0);
for (; (i_25555 <= (b_25537 * 3.0)); (i_25555 = (i_25555 + 1.0))) {
{
double X_25556 = ((num(({ double t48272 = i_25555; add(Value(t48272), ({ const Value t48271[] = {get(world_25527, NM(106), SITE(30495)), Value((1680.0 + e_25552)), Value(i_25555)}; call(G.hash_226, undefined, t48271, uint32_t(3)); })); })) * st4_25532) / 3.0); Value n3_25557 = ({ const Value t48273[] = {get(world_25527, NM(106), SITE(30496)), Value((1683.0 + e_25552)), Value((X_25556 / 26.0))}; call(G.noise_227, undefined, t48273, uint32_t(3)); });
if ((less(n3_25557, Value(0.12), 0) || !f2901(X_25556, K_25520))) {
continue;
}
Value x_25558 = ({ const Value t48274[] = {Value(X_25556), Value(z_25553)}; call(PX_25525, undefined, t48274, uint32_t(2)); }); Value y_25559 = ({ const Value t48275[] = {f2900(Value(X_25556), K_25520, world_25527), Value(z_25553)}; call(PY_25526, undefined, t48275, uint32_t(2)); }); double w_25560 = ((0.3 + (0.3 * num(({ const Value t48276[] = {get(world_25527, NM(106), SITE(30497)), Value(1686.0), Value(i_25555), Value(e_25552)}; call(G.hash_226, undefined, t48276, uint32_t(4)); })))) * m22_25554);
(void)({ const Value t48277 = c2_25521; ({ const Value t48278[] = {add(x_25558, Value(w_25560)), y_25559}; invoke(t48277, NM(166), SITE(30498), t48278, uint32_t(2)); }); });
(void)({ const Value t48279 = c2_25521; ({ const Value t48280[] = {x_25558, y_25559, Value(w_25560), Value(Jmax(0.7, (w_25560 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t48279, NM(160), SITE(30499), t48280, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t48285 = ({ const Value t48281[] = {({ const Value t48282[] = {({ const Value t48283 = L3_25524; ({ const Value t48284[] = {listed({Value(113.0), Value(132.0), Value(85.0)})}; invoke(t48283, NM(267), SITE(30500), t48284, uint32_t(1)); }); }), get(L3_25524, NM(78), SITE(30501)), Value(0.15)}; call(mixc16_25523, undefined, t48282, uint32_t(3)); })}; call(css12_25522, undefined, t48281, uint32_t(1)); }); set(c2_25521, NM(25), t48285, SITE(30502)); t48285; });
(void)({ const Value t48286 = c2_25521; invoke(t48286, NM(161), SITE(30503), nullptr, uint32_t(0)); });
return undefined;
}
// function 83416
Value w2928(const Call& c) { (void)c;   const double X_25799 = num(c.fn->held_()[0]); const double G16_25793 = num(c.fn->held_()[1]); const Value wide4_25790 = c.fn->held_()[2];  Value q2_25803 = c[0]; 
return Value(((equal(get(q2_25803, NM(56), SITE(30834)), TX(172)) && less(get(q2_25803, NM(108), SITE(30835)), Value(90.0), 0)) && ({ double t48759 = std::fabs(((X_25799 + (G16_25793 / 2.0)) - num(get(q2_25803, NM(77), SITE(30836))))); less(Value(t48759), add(({ const Value t48758 = element(wide4_25790, get(q2_25803, NM(85), SITE(30837))); truthy(t48758) ? t48758 : Value(12.0); }), Value((G16_25793 * 0.4))), 0); })));
}
// garage3 84079
Value f2966(double h4_26161, Value q2_26162, Value P14_26149, double w_26158, Value mat5_26151, Value K_26148, Value L3_26155, Value i_26152) { Globals& G = *now_; 
(void)({ const Value t49621 = P14_26149; ({ const Value t49622[] = {Value(0.0), Value(0.0), Value(w_26158), Value(h4_26161), ({ const Value t49623[] = {q2_26162}; call(mat5_26151, undefined, t49623, uint32_t(1)); })}; invoke(t49621, NM(82), SITE(31241), t49622, uint32_t(5)); }); });
{ double y_26163 = 4.2;
for (; (y_26163 < (h4_26161 - 1.0)); (void)(y_26163 = (y_26163 + 2.9))) {
(void)({ const Value t49625 = P14_26149; ({ const Value t49626[] = {Value(0.5), Value(y_26163), Value((w_26158 - 1.0)), Value(1.3), ({ const Value t49627 = K_26148; ({ const Value t49628[] = {({ const Value t49629 = K_26148; ({ const Value t49630[] = {({ const Value t49631 = L3_26155; ({ const Value t49632[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t49631, NM(267), SITE(31242), t49632, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L3_26155, NM(203), SITE(31243)))))}; invoke(t49629, NM(234), SITE(31244), t49630, uint32_t(3)); }); })}; invoke(t49627, NM(233), SITE(31245), t49628, uint32_t(1)); }); }), Value(false)}; invoke(t49625, NM(82), SITE(31246), t49626, uint32_t(6)); }); });
} }
(void)({ const Value t49633 = P14_26149; ({ const Value t49634[] = {Value(1.0), Value(0.1), Value((w_26158 - 2.0)), Value(3.0), ({ const Value t49635[] = {K_26148, Value(0.3)}; call(G.glass_2551, undefined, t49635, uint32_t(2)); })}; invoke(t49633, NM(82), SITE(31247), t49634, uint32_t(5)); }); });
(void)({ double t49638 = (num(i_26152) * 3.0); f263(K_26148, P14_26149, Value(1.0), 0.1, (w_26158 - 2.0), 3.0, Value(t49638), ({ const Value t49636 = L3_26155; ({ const Value t49637[] = {Value(0.3), Value(0.7)}; invoke(t49636, NM(269), SITE(31248), t49637, uint32_t(2)); }); })); });
(void)({ const Value t49639 = P14_26149; ({ const Value t49640[] = {Value((w_26158 * 0.4)), Value(0.0), Value((w_26158 * 0.2)), Value(3.6), ({ const Value t49641[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_26151, undefined, t49641, uint32_t(1)); })}; invoke(t49639, NM(82), SITE(31249), t49640, uint32_t(5)); }); });
return undefined;
}
// function 84171
Value w2971(const Call& c) { (void)c;   const double x_26229 = num(c.fn->held_()[0]);  Value __26230 = c[0]; Value e_26231 = c[1]; 
return listed({listed({Value(((x_26229 - 0.7) + (num(e_26231) * 0.35))), Value(0.1)}), listed({Value(((x_26229 - 0.7) + (num(e_26231) * 0.35))), Value(2.7)})});
}
// belt 89746
Value f3145(Value K_27388, Value Q2_27389, Value U2_27390, double z_27391) { Globals& G = *now_; 
if (truthy(get(K_27388, NM(1595), SITE(33026)))) {
{
(void)({ const Value t52566 = K_27388; ({ const Value t52567[] = {TX(509), made(SHAPE(478), {Value(z_27391), Value(5.2)})}; invoke(t52566, NM(1595), SITE(33027), t52567, uint32_t(2)); }); });
return undefined;
}
}
const Value t52568 = K_27388; needObject(t52568); Value c2_27392 = get(t52568, NM(128), SITE(33028)); Value time_27393 = get(t52568, NM(123), SITE(33029)); const Value t52570 = listOf(({ const Value t52569[] = {K_27388, Value(z_27391), Value(6.0)}; call(G.span3_2740, undefined, t52569, uint32_t(3)); })); Value x02_27394 = element(t52570, 0.0); Value x12_27395 = element(t52570, 1.0); double a2_27396 = Jmax(num(x02_27394), num(add(({ const Value t52571 = Q2_27389; ({ const Value t52572[] = {Value(z_27391)}; invoke(t52571, NM(95), SITE(33030), t52572, uint32_t(1)); }); }), Value(14.0)))); double b_27397 = Jmin(num(x12_27395), (num(({ const Value t52573 = Q2_27389; ({ const Value t52574[] = {Value(z_27391)}; invoke(t52573, NM(96), SITE(33031), t52574, uint32_t(1)); }); })) - 14.0)); double m3_27398 = ({ Value t52575 = get(K_27388, NM(181), SITE(33032)); (num(t52575) / num(add(Value(z_27391), get(K_27388, NM(285), SITE(33033))))); }); double H6_27399 = 5.2;
if ((b_27397 <= a2_27396)) {
return undefined;
}

(void)({ const Value t52576 = c2_27392; invoke(t52576, NM(159), SITE(33034), nullptr, uint32_t(0)); });
{ double X_27405 = (std::ceil((a2_27396 / 9.0)) * 9.0);
for (; (X_27405 < b_27397); (void)(X_27405 = (X_27405 + 9.0))) {
{
(void)({ const Value t52578 = c2_27392; ({ const Value t52579[] = {({ const Value t52580 = K_27388; ({ const Value t52581[] = {Value((X_27405 - 0.7)), Value(z_27391)}; invoke(t52580, NM(296), SITE(33035), t52581, uint32_t(2)); }); }), f3146(X_27405, 0.0, K_27388, Q2_27389, z_27391)}; invoke(t52578, NM(166), SITE(33036), t52579, uint32_t(2)); }); });
(void)({ const Value t52582 = c2_27392; ({ const Value t52583[] = {({ const Value t52584 = K_27388; ({ const Value t52585[] = {Value(X_27405), Value(z_27391)}; invoke(t52584, NM(296), SITE(33037), t52585, uint32_t(2)); }); }), f3146(X_27405, H6_27399, K_27388, Q2_27389, z_27391)}; invoke(t52582, NM(165), SITE(33038), t52583, uint32_t(2)); }); });
(void)({ const Value t52586 = c2_27392; ({ const Value t52587[] = {({ const Value t52588 = K_27388; ({ const Value t52589[] = {Value((X_27405 + 0.7)), Value(z_27391)}; invoke(t52588, NM(296), SITE(33039), t52589, uint32_t(2)); }); }), f3146(X_27405, 0.0, K_27388, Q2_27389, z_27391)}; invoke(t52586, NM(165), SITE(33040), t52587, uint32_t(2)); }); });
}
} }
(void)({ const Value t52590 = f3147(listed({Value(112.0), Value(118.0), Value(124.0)}), K_27388, U2_27390); set(c2_27392, NM(158), t52590, SITE(33041)); t52590; });
(void)({ const double t52591 = Jmax(1.2, (0.16 * m3_27398)); set(c2_27392, NM(162), Value(t52591), SITE(33042)); t52591; });
(void)({ const Value t52592 = c2_27392; invoke(t52592, NM(163), SITE(33043), nullptr, uint32_t(0)); });
{ double i_27406 = std::floor(((a2_27396 - (num(time_27393) * 1.9)) / 1.3));
for (; ({ double t52594 = i_27406; (t52594 < ((b_27397 - (num(time_27393) * 1.9)) / 1.3)); }); (i_27406 = (i_27406 + 1.0))) {
{
Value r_27407 = ({ const Value t52595[] = {Value(77.0), Value(i_27406)}; call(G.hash_226, undefined, t52595, uint32_t(2)); });
if (less(r_27407, Value(0.8), 1)) {
continue;
}
double X_27408 = ({ double t52596 = (i_27406 * 1.3); (t52596 + (num(time_27393) * 1.9)); });
if (((X_27408 < a2_27396) || (X_27408 > b_27397))) {
continue;
}
(void)({ const Value t52597 = f3147((less(r_27407, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K_27388, U2_27390); set(c2_27392, NM(25), t52597, SITE(33044)); t52597; });
(void)({ const Value t52598 = c2_27392; invoke(t52598, NM(159), SITE(33045), nullptr, uint32_t(0)); });
{ double e_27409 = 0.0;
for (; (e_27409 < 6.0); (e_27409 = (e_27409 + 1.0))) {
{
double a3_27410 = ({ double t52602 = (({ double t52601 = e_27409; (t52601 + (0.5 * num(({ const Value t52600[] = {Value(i_27406), Value(78.0), Value(e_27409)}; call(G.hash_226, undefined, t52600, uint32_t(3)); })))); }) / 6.0); (t52602 * G.TAU47_2736); }); double R3_27411 = (({ double t52604 = (0.26 + (0.3 * num(r_27407))); (t52604 * (0.8 + (0.4 * num(({ const Value t52603[] = {Value(i_27406), Value(79.0), Value(e_27409)}; call(G.hash_226, undefined, t52603, uint32_t(3)); }))))); }) * m3_27398);
(void)({ const Value t52605 = c2_27392; ({ const Value t52606[] = {add(({ const Value t52607 = K_27388; ({ const Value t52608[] = {Value(X_27408), Value(z_27391)}; invoke(t52607, NM(296), SITE(33046), t52608, uint32_t(2)); }); }), Value(((std::cos(a3_27410) * R3_27411) * 1.15))), add(f3146(X_27408, ((H6_27399 + 0.45) + (0.28 * num(r_27407))), K_27388, Q2_27389, z_27391), Value(((std::sin(a3_27410) * R3_27411) * 0.9)))}; invoke(t52605, NM(165), SITE(33047), t52606, uint32_t(2)); }); });
}
} }
(void)({ const Value t52609 = c2_27392; invoke(t52609, NM(164), SITE(33048), nullptr, uint32_t(0)); });
(void)({ const Value t52610 = c2_27392; invoke(t52610, NM(161), SITE(33049), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t52611 = c2_27392; invoke(t52611, NM(159), SITE(33050), nullptr, uint32_t(0)); });
(void)({ const Value t52612 = c2_27392; ({ const Value t52613[] = {({ const Value t52614 = K_27388; ({ const Value t52615[] = {Value(a2_27396), Value(z_27391)}; invoke(t52614, NM(296), SITE(33051), t52615, uint32_t(2)); }); }), f3146(a2_27396, H6_27399, K_27388, Q2_27389, z_27391)}; invoke(t52612, NM(166), SITE(33052), t52613, uint32_t(2)); }); });
(void)({ const Value t52616 = c2_27392; ({ const Value t52617[] = {({ const Value t52618 = K_27388; ({ const Value t52619[] = {Value(b_27397), Value(z_27391)}; invoke(t52618, NM(296), SITE(33053), t52619, uint32_t(2)); }); }), f3146(b_27397, H6_27399, K_27388, Q2_27389, z_27391)}; invoke(t52616, NM(165), SITE(33054), t52617, uint32_t(2)); }); });
(void)({ const Value t52620 = f3147(listed({Value(62.0), Value(66.0), Value(72.0)}), K_27388, U2_27390); set(c2_27392, NM(158), t52620, SITE(33055)); t52620; });
(void)({ const double t52621 = Jmax(2.4, (0.5 * m3_27398)); set(c2_27392, NM(162), Value(t52621), SITE(33056)); t52621; });
(void)({ const Value t52622 = c2_27392; invoke(t52622, NM(163), SITE(33057), nullptr, uint32_t(0)); });
(void)({ const Value t52623 = c2_27392; invoke(t52623, NM(159), SITE(33058), nullptr, uint32_t(0)); });
(void)({ const Value t52624 = c2_27392; ({ const Value t52625[] = {({ const Value t52626 = K_27388; ({ const Value t52627[] = {Value(a2_27396), Value(z_27391)}; invoke(t52626, NM(296), SITE(33059), t52627, uint32_t(2)); }); }), f3146(a2_27396, (H6_27399 + 0.3), K_27388, Q2_27389, z_27391)}; invoke(t52624, NM(166), SITE(33060), t52625, uint32_t(2)); }); });
(void)({ const Value t52628 = c2_27392; ({ const Value t52629[] = {({ const Value t52630 = K_27388; ({ const Value t52631[] = {Value(b_27397), Value(z_27391)}; invoke(t52630, NM(296), SITE(33061), t52631, uint32_t(2)); }); }), f3146(b_27397, (H6_27399 + 0.3), K_27388, Q2_27389, z_27391)}; invoke(t52628, NM(165), SITE(33062), t52629, uint32_t(2)); }); });
(void)({ const Value t52632 = f3147(listed({Value(214.0), Value(164.0), Value(62.0)}), K_27388, U2_27390); set(c2_27392, NM(158), t52632, SITE(33063)); t52632; });
(void)({ const double t52633 = 1.0; set(c2_27392, NM(162), Value(t52633), SITE(33064)); t52633; });
(void)({ const Value t52634 = c2_27392; invoke(t52634, NM(163), SITE(33065), nullptr, uint32_t(0)); });
return undefined;
}
// r 90200
Value f3183(double i_27687, Value sd_27683) { Globals& G = *now_; 
return ({ const Value t53396[] = {sd_27683, Value(90.0), Value(i_27687)}; call(G.hash_226, undefined, t53396, uint32_t(3)); });
}
// function 90511
Value w3220(const Call& c) { Globals& G = *now_; (void)c;   Box* i_27912 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q2_27907 = c.fn->held_()[1];  Value B12_27925 = c[0]; 
return ({ const Value t53906[] = {B12_27925, Value(2.6), Value(0.7), Value(f3216(8.0, i_27912, Q2_27907))}; call(G.PLANTER_2765, undefined, t53906, uint32_t(4)); });
}
// function 92863
Value w3341(const Call& c) { (void)c;     Value R4_28882 = c[0]; 
return Value((!truthy(get(R4_28882, NM(99), SITE(35120))) ? 1.0 : 0.0));
}
// h4 94669
Value f3404(double e_29370, Value R3_29338, Value land_29332, Value n3_29319, Value K_29318, Value i0_29321) { 
return ({ Value t56995 = get(R3_29338, NM(182), SITE(35763)); element(t56995, ({ const Value t56993 = land_29332; ({ const Value t56994[] = {n3_29319, get(K_29318, NM(181), SITE(35764)), add(i0_29321, Value(e_29370))}; invoke(t56993, NM(1380), SITE(35765), t56994, uint32_t(3)); }); })); });
}
// function 95046
Value w3436(const Call& c) { (void)c;   const Value c2_29566 = c.fn->held_()[0];   
return ({ const Value t57399 = c2_29566; invoke(t57399, NM(161), SITE(36060), nullptr, uint32_t(0)); });
}
// shopfront2 95202
Value f3446(Value K_29722, Value P14_29723, Value a2_29724, double w_29725, double h4_29726, Value s2_29727, Value X_29728, Value o_29729) { Globals& G = *now_; if (missing(o_29729)) o_29729 = Value(object()); 
const Value t57634 = K_29722; needObject(t57634); Value L3_29730 = get(t57634, NM(171), SITE(36196)); Value k_29731 = ({ const Value t57636 = get(o_29729, NM(135), SITE(36197)); !t57636.none() ? t57636 : ({ const Value t57635[] = {s2_29727, Value(1.0)}; call(G.hash_226, undefined, t57635, uint32_t(2)); }); }); Value f3_29732 = ({ const Value t57637[] = {K_29722}; call(G.near6_2238, undefined, t57637, uint32_t(1)); }); bool big3_29733 = less(get(P14_29723, NM(235), SITE(36198)), Value(5.0), 1); Value t_29734 = ({ const Value t57638[] = {K_29722}; call(G.hourOf_2954, undefined, t57638, uint32_t(1)); }); bool open11_29735 = ((less(t_29734, Value((7.0 + (3.0 * num(({ const Value t57639[] = {s2_29727, Value(2.0)}; call(G.hash_226, undefined, t57639, uint32_t(2)); }))))), 1) && less(t_29734, Value((22.5 + (2.0 * num(({ const Value t57640[] = {s2_29727, Value(3.0)}; call(G.hash_226, undefined, t57640, uint32_t(2)); }))))), 0)) || less(t_29734, Value((1.4 * num(({ const Value t57641[] = {s2_29727, Value(4.0)}; call(G.hash_226, undefined, t57641, uint32_t(2)); })))), 0)); Value warm15_29736 = ({ const Value t57642 = K_29722; ({ const Value t57643[] = {({ const Value t57644 = K_29722; ({ const Value t57645[] = {({ const Value t57646 = L3_29730; ({ const Value t57647[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; invoke(t57646, NM(267), SITE(36199), t57647, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((open11_29735 ? ((0.86 * num(({ const Value t57648[] = {K_29722}; call(G.eve3_2965, undefined, t57648, uint32_t(1)); }))) + 0.1) : 0.06))}; invoke(t57644, NM(234), SITE(36200), t57645, uint32_t(3)); }); })}; invoke(t57642, NM(233), SITE(36201), t57643, uint32_t(1)); }); }); Value cool_29737 = ({ const Value t57649 = K_29722; ({ const Value t57650[] = {({ const Value t57651 = K_29722; ({ const Value t57652[] = {({ const Value t57653 = L3_29730; ({ const Value t57654[] = {listed({Value(126.0), Value(136.0), Value(142.0)})}; invoke(t57653, NM(267), SITE(36202), t57654, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((open11_29735 ? ((0.9 * num(({ const Value t57655[] = {K_29722}; call(G.eve3_2965, undefined, t57655, uint32_t(1)); }))) + 0.12) : 0.05))}; invoke(t57651, NM(234), SITE(36203), t57652, uint32_t(3)); }); })}; invoke(t57649, NM(233), SITE(36204), t57650, uint32_t(1)); }); }); Value q2_29738 = ({ Value t57657 = G.BAND_2952; element(t57657, double(i32((num(({ const Value t57656[] = {s2_29727, Value(5.0)}; call(G.hash_226, undefined, t57656, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
if ((open11_29735 && less(({ const Value t57658[] = {K_29722}; call(G.eve3_2965, undefined, t57658, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t57659[] = {K_29722, add(add(X_29728, a2_29724), Value((w_29725 / 2.0))), ({ Value t57660 = G.SHOPLIGHT_3041; element(t57660, (less(k_29731, Value(0.26), 0) ? 0.0 : (less(k_29731, Value(0.46), 0) ? 1.0 : (less(k_29731, Value(0.6), 0) ? 2.0 : (less(k_29731, Value(0.8), 0) ? 3.0 : 4.0))))); }), Value(0.8)}; call(G.shine2_3057, undefined, t57659, uint32_t(4)); });
}
if (!open11_29735) {
{
(void)({ const Value t57661 = P14_29723; ({ const Value t57662[] = {a2_29724, Value(0.0), Value(w_29725), Value((h4_29726 - 0.7)), ({ const Value t57663[] = {listed({Value(146.0), Value(148.0), Value(146.0)})}; call(f3_29732, undefined, t57663, uint32_t(1)); })}; invoke(t57661, NM(82), SITE(36205), t57662, uint32_t(5)); }); });
if (big3_29733) {
(void)({ const Value t57664 = P14_29723; ({ const Value t57665[] = {({ const Value t57666 = global(NM(154), SITE(36206)); ({ const Value t57667[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w3447, "", 2, {a2_29724, Value(w_29725)}, 2))}; invoke(t57666, NM(100), SITE(36207), t57667, uint32_t(2)); }); }), ({ const Value t57668[] = {K_29722, Value(0.18)}; call(G.shade7_2973, undefined, t57668, uint32_t(2)); }), Value(0.6)}; invoke(t57664, NM(246), SITE(36208), t57665, uint32_t(3)); }); });
}
(void)({ const Value t57669[] = {K_29722, P14_29723, a2_29724, Value((h4_29726 - 0.75)), Value(w_29725), Value(0.75), ({ const Value t57670[] = {get(G.WORD_2962, NM(861), SITE(36209)), s2_29727}; call(G.turnOf_3017, undefined, t57670, uint32_t(2)); }), q2_29738, made(SHAPE(528), {Value(0.1)})}; call(G.plate3_2971, undefined, t57669, uint32_t(9)); });
return undefined;
}
}
if (less(k_29731, Value(0.3), 0)) {
{
(void)({ const Value t57671 = P14_29723; ({ const Value t57672[] = {a2_29724, Value(0.0), Value(w_29725), Value(h4_29726), ({ const Value t57673[] = {listed({Value(96.0), Value(70.0), Value(52.0)})}; call(f3_29732, undefined, t57673, uint32_t(1)); })}; invoke(t57671, NM(82), SITE(36210), t57672, uint32_t(5)); }); });
(void)({ const Value t57674 = P14_29723; ({ const Value t57675[] = {add(a2_29724, Value(0.3)), Value(0.9), Value((w_29725 * 0.5)), Value(1.35), warm15_29736}; invoke(t57674, NM(82), SITE(36211), t57675, uint32_t(5)); }); });
(void)({ const Value t57676 = P14_29723; ({ const Value t57677[] = {add(a2_29724, Value((w_29725 * 0.6))), Value(0.0), Value((w_29725 * 0.32)), Value(2.15), warm15_29736}; invoke(t57676, NM(82), SITE(36212), t57677, uint32_t(5)); }); });
if (big3_29733) {
(void)({ const Value t57678 = P14_29723; ({ const Value t57679[] = {({ Arr* t57680 = array(1); spread(t57680, ({ const Value t57681 = global(NM(154), SITE(36213)); ({ const Value t57682[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w3448, "", 2, {a2_29724, Value(w_29725)}, 2))}; invoke(t57681, NM(100), SITE(36214), t57682, uint32_t(2)); }); })); Value{t57680}; }), ({ const Value t57683[] = {listed({Value(70.0), Value(50.0), Value(38.0)})}; call(f3_29732, undefined, t57683, uint32_t(1)); }), Value(0.8)}; invoke(t57678, NM(246), SITE(36215), t57679, uint32_t(3)); }); });
}
(void)({ const Value t57684[] = {K_29722, P14_29723, add(a2_29724, Value((w_29725 * 0.55))), Value(2.35), Value((w_29725 * 0.42)), Value(0.78), ({ Value t57685 = listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(44.0), Value(74.0), Value(60.0)})}); element(t57685, (truthy(double(i32(num(s2_29727)) & i32(1.0))) ? 0.0 : 1.0)); }), ({ const Value t57686[] = {listed({TX(2217), TX(2218), TX(2219), TX(2220), TX(2221), TX(2220)}), s2_29727}; call(G.turnOf_3017, undefined, t57686, uint32_t(2)); })}; call(G.noren_2979, undefined, t57684, uint32_t(8)); });
(void)({ const Value t57687[] = {K_29722, P14_29723, Value(function(w3449, "", 2, {a2_29724, Value(h4_29726), Value(w_29725), s2_29727}, 2))}; call(G.alive_1682, undefined, t57687, uint32_t(3)); });
(void)({ const Value t57688[] = {K_29722, P14_29723, Value(function(w3450, "", 2, {a2_29724, Value(w_29725), s2_29727}, 2))}; call(G.alive_1682, undefined, t57688, uint32_t(3)); });
if (less(({ const Value t57689[] = {s2_29727, Value(10.0)}; call(G.hash_226, undefined, t57689, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t57690 = P14_29723; ({ const Value t57691[] = {add(a2_29724, Value(0.4)), Value(0.0), Value(0.7), Value(0.85), ({ const Value t57692[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_29732, undefined, t57692, uint32_t(1)); })}; invoke(t57690, NM(82), SITE(36216), t57691, uint32_t(5)); }); });
}
}
} else {
if (less(k_29731, Value(0.46), 0)) {
{
(void)({ const Value t57693 = P14_29723; ({ const Value t57694[] = {a2_29724, Value(0.0), Value(w_29725), Value(h4_29726), cool_29737}; invoke(t57693, NM(82), SITE(36217), t57694, uint32_t(5)); }); });
{ double e_29747 = 0.0;
for (; (e_29747 < (w_29725 / 0.62)); (e_29747 = (e_29747 + 1.0))) {
{ double j_29748 = 0.0;
for (; (j_29748 < 3.0); (j_29748 = (j_29748 + 1.0))) {
(void)({ const Value t57697 = P14_29723; ({ const Value t57698[] = {({ Value t57699 = add(a2_29724, Value(0.1)); add(t57699, Value((e_29747 * 0.62))); }), Value((0.1 + (j_29748 * 0.58))), Value(0.5), Value(0.46), ({ const Value t57700[] = {({ Value t57702 = G.BAND_2952; element(t57702, double(i32((num(({ const Value t57701[] = {s2_29727, Value(e_29747), Value((j_29748 + 20.0))}; call(G.hash_226, undefined, t57701, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_29732, undefined, t57700, uint32_t(1)); }), Value(false)}; invoke(t57697, NM(82), SITE(36218), t57698, uint32_t(6)); }); });
} }
} }
(void)({ const Value t57703[] = {K_29722, P14_29723, a2_29724, Value((h4_29726 - 0.95)), Value(w_29725), Value(0.95), ({ const Value t57704[] = {listed({TX(2222), TX(2223), TX(2224), TX(2225), TX(2216), TX(2226)}), s2_29727}; call(G.turnOf_3017, undefined, t57704, uint32_t(2)); }), (less(({ const Value t57705[] = {s2_29727, Value(8.0)}; call(G.hash_226, undefined, t57705, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(236.0), Value(196.0), Value(40.0)}) : q2_29738), made(SHAPE(529), {Value(1.0), (less(({ const Value t57706[] = {s2_29727, Value(8.0)}; call(G.hash_226, undefined, t57706, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(190.0), Value(30.0), Value(34.0)}) : null)})}; call(G.plate3_2971, undefined, t57703, uint32_t(9)); });
}
} else {
if (less(k_29731, Value(0.53), 0)) {
{
(void)({ const Value t57707 = P14_29723; ({ const Value t57708[] = {a2_29724, Value(0.0), Value(w_29725), Value(h4_29726), ({ const Value t57709 = K_29722; ({ const Value t57710[] = {({ const Value t57711 = K_29722; ({ const Value t57712[] = {({ const Value t57713 = L3_29730; ({ const Value t57714[] = {listed({Value(176.0), Value(60.0), Value(110.0)})}; invoke(t57713, NM(267), SITE(36219), t57714, uint32_t(1)); }); }), listed({Value(255.0), Value(120.0), Value(180.0)}), Value((0.7 * num(({ const Value t57715[] = {K_29722}; call(G.eve3_2965, undefined, t57715, uint32_t(1)); }))))}; invoke(t57711, NM(234), SITE(36220), t57712, uint32_t(3)); }); })}; invoke(t57709, NM(233), SITE(36221), t57710, uint32_t(1)); }); })}; invoke(t57707, NM(82), SITE(36222), t57708, uint32_t(5)); }); });
{ double e_29749 = 0.0;
for (; (e_29749 < 4.0); (e_29749 = (e_29749 + 1.0))) {
{
(void)({ const Value t57717 = P14_29723; ({ const Value t57718[] = {({ Value t57719 = add(a2_29724, Value(0.3)); add(t57719, Value(((e_29749 * (w_29725 - 0.6)) / 4.0))); }), Value(0.15), Value((((w_29725 - 0.6) / 4.0) - 0.15)), Value(2.2), ({ const Value t57720 = K_29722; ({ const Value t57721[] = {({ const Value t57722 = K_29722; ({ const Value t57723[] = {({ const Value t57724 = L3_29730; ({ const Value t57725[] = {listed({Value(60.0), Value(60.0), Value(90.0)})}; invoke(t57724, NM(267), SITE(36223), t57725, uint32_t(1)); }); }), ({ const Value t57726[] = {listed({listed({Value(255.0), Value(220.0), Value(120.0)}), listed({Value(140.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(150.0), Value(210.0)})}), ({ const Value t57727[] = {s2_29727, Value(e_29749), Value(3.0)}; call(G.hash_226, undefined, t57727, uint32_t(3)); })}; call(G.pickOf2_3020, undefined, t57726, uint32_t(2)); }), Value(((0.85 * num(({ const Value t57728[] = {K_29722}; call(G.eve3_2965, undefined, t57728, uint32_t(1)); }))) + 0.1))}; invoke(t57722, NM(234), SITE(36224), t57723, uint32_t(3)); }); })}; invoke(t57720, NM(233), SITE(36225), t57721, uint32_t(1)); }); })}; invoke(t57717, NM(82), SITE(36226), t57718, uint32_t(5)); }); });
}
} }
(void)({ const Value t57729[] = {K_29722, P14_29723, a2_29724, Value((h4_29726 - 1.0)), Value(w_29725), Value(1.0), ({ const Value t57730[] = {listed({TX(2227), TX(2228), TX(2229), TX(2230)}), ({ const Value t57731[] = {s2_29727, Value(7.0)}; call(G.hash_226, undefined, t57731, uint32_t(2)); })}; call(G.pickOf2_3020, undefined, t57730, uint32_t(2)); }), ({ const Value t57732[] = {listed({listed({Value(44.0), Value(40.0), Value(120.0)}), listed({Value(170.0), Value(30.0), Value(90.0)}), listed({Value(30.0), Value(90.0), Value(130.0)})}), ({ const Value t57733[] = {s2_29727, Value(8.0)}; call(G.hash_226, undefined, t57733, uint32_t(2)); })}; call(G.pickOf2_3020, undefined, t57732, uint32_t(2)); }), made(SHAPE(529), {Value(1.0), listed({Value(255.0), Value(226.0), Value(90.0)})})}; call(G.plate3_2971, undefined, t57729, uint32_t(9)); });
(void)({ const Value t57734[] = {K_29722, P14_29723, ({ const Value t57737 = ({ const Value t57735 = global(NM(154), SITE(36227)); ({ const Value t57736[] = {made(SHAPE(11), {Value(Jmax(3.0, double(i32((w_29725 * 1.4)) | i32(0.0))))}), Value(function(w3451, "", 3, {a2_29724, Value(h4_29726)}, 2))}; invoke(t57735, NM(100), SITE(36228), t57736, uint32_t(2)); }); }); ({ const Value t57738[] = {Value(function(w3452, "", 2, {K_29722}, 2))}; invoke(t57737, NM(52), SITE(36229), t57738, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(130.0)}), Value(0.9), Value(1.0)}; call(G.lampRow_2292, undefined, t57734, uint32_t(6)); });
}
} else {
if (less(k_29731, Value(0.8), 0)) {
{
(void)({ const Value t57739 = P14_29723; ({ const Value t57740[] = {a2_29724, Value(0.0), Value(w_29725), Value(h4_29726), ({ const Value t57741[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_29732, undefined, t57741, uint32_t(1)); })}; invoke(t57739, NM(82), SITE(36230), t57740, uint32_t(5)); }); });
(void)({ const Value t57742 = P14_29723; ({ const Value t57743[] = {add(a2_29724, Value(0.3)), Value(0.25), Value((w_29725 - 0.6)), Value((h4_29726 - 1.3)), warm15_29736}; invoke(t57742, NM(82), SITE(36231), t57743, uint32_t(5)); }); });
if (big3_29733) {
{
(void)({ const Value t57744 = P14_29723; ({ const Value t57745[] = {listed({listed({listed({add(a2_29724, Value((w_29725 * 0.5))), Value(0.25)}), listed({add(a2_29724, Value((w_29725 * 0.5))), Value((h4_29726 - 1.05))})})}), ({ const Value t57746[] = {listed({Value(90.0), Value(90.0), Value(90.0)})}; call(f3_29732, undefined, t57746, uint32_t(1)); }), Value(1.0)}; invoke(t57744, NM(246), SITE(36232), t57745, uint32_t(3)); }); });
Value what_29755 = ({ const Value t57747[] = {listed({TX(2231), TX(2232), TX(2233), TX(2234), TX(2235), TX(2236)}), s2_29727}; call(G.turnOf_3017, undefined, t57747, uint32_t(2)); }); Value wood4_29756 = ({ const Value t57748[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_29732, undefined, t57748, uint32_t(1)); });
if (equal(what_29755, TX(2232))) {
{ double e_29757 = 0.0;
for (; (e_29757 < 3.0); (e_29757 = (e_29757 + 1.0))) {
{
Value x_29758 = add(a2_29724, Value((w_29725 * (0.2 + (0.24 * e_29757)))));
(void)({ const Value t57750 = P14_29723; ({ const Value t57751[] = {x_29758, Value(1.62), Value(0.13), ({ const Value t57752[] = {listed({Value(214.0), Value(196.0), Value(178.0)})}; call(f3_29732, undefined, t57752, uint32_t(1)); }), Value(false)}; invoke(t57750, NM(231), SITE(36233), t57751, uint32_t(5)); }); });
(void)({ const Value t57753 = P14_29723; ({ const Value t57754[] = {listed({listed({Value((num(x_29758) - 0.24)), Value(1.44)}), listed({add(x_29758, Value(0.24)), Value(1.44)}), listed({add(x_29758, Value(0.17)), Value(0.6)}), listed({Value((num(x_29758) - 0.17)), Value(0.6)})}), ({ const Value t57755[] = {({ Value t57757 = G.BAND_2952; element(t57757, double(i32((num(({ const Value t57756[] = {s2_29727, Value(e_29757), Value(9.0)}; call(G.hash_226, undefined, t57756, uint32_t(3)); })) * 8.0)) | i32(0.0))); })}; call(f3_29732, undefined, t57755, uint32_t(1)); }), Value(false)}; invoke(t57753, NM(245), SITE(36234), t57754, uint32_t(3)); }); });
}
} }
} else {
if ((equal(what_29755, TX(2233)) || equal(what_29755, TX(2235)))) {
{ double e_29759 = 0.0;
for (; (e_29759 < 3.0); (e_29759 = (e_29759 + 1.0))) {
{
Value x_29760 = add(a2_29724, Value((w_29725 * (0.2 + (0.27 * e_29759)))));
(void)({ const Value t57759 = P14_29723; ({ const Value t57760[] = {Value((num(x_29760) - 0.42)), Value(0.95), Value(0.84), Value(0.07), wood4_29756, Value(false)}; invoke(t57759, NM(82), SITE(36235), t57760, uint32_t(6)); }); });
(void)({ const Value t57761 = P14_29723; ({ const Value t57762[] = {Value((num(x_29760) - 0.04)), Value(0.25), Value(0.08), Value(0.7), wood4_29756, Value(false)}; invoke(t57761, NM(82), SITE(36236), t57762, uint32_t(6)); }); });
for (Walk t57763(listed({Value((-1.0)), Value(1.0)})); t57763.next();) { Value d_29761 = t57763.now();
if (less(({ const Value t57764[] = {s2_29727, Value(e_29759), add(Value(20.0), d_29761)}; call(G.hash_226, undefined, t57764, uint32_t(3)); }), Value(0.62), 0)) {
{
(void)({ const Value t57765 = P14_29723; ({ const Value t57766[] = {add(x_29760, Value((num(d_29761) * 0.66))), Value(1.5), Value(0.12), ({ const Value t57767[] = {listed({Value(206.0), Value(176.0), Value(150.0)})}; call(f3_29732, undefined, t57767, uint32_t(1)); }), Value(false)}; invoke(t57765, NM(231), SITE(36237), t57766, uint32_t(5)); }); });
(void)({ const Value t57768 = P14_29723; ({ const Value t57769[] = {listed({listed({add(x_29760, Value((num(d_29761) * 0.5))), Value(1.36)}), listed({add(x_29760, Value((num(d_29761) * 0.84))), Value(1.36)}), listed({add(x_29760, Value((num(d_29761) * 0.88))), Value(0.7)}), listed({add(x_29760, Value((num(d_29761) * 0.46))), Value(0.7)})}), ({ const Value t57770[] = {({ const Value t57773 = ({ Value t57772 = G.BAND_2952; element(t57772, double(i32((num(({ const Value t57771[] = {s2_29727, Value(e_29759), add(Value(30.0), d_29761)}; call(G.hash_226, undefined, t57771, uint32_t(3)); })) * 8.0)) | i32(0.0))); }); ({ const Value t57774[] = {Value(function(w3453, "", 1, {}, 2))}; invoke(t57773, NM(16), SITE(36238), t57774, uint32_t(1)); }); })}; call(f3_29732, undefined, t57770, uint32_t(1)); }), Value(false)}; invoke(t57768, NM(245), SITE(36239), t57769, uint32_t(3)); }); });
}
}
}
(void)({ const Value t57775 = P14_29723; ({ const Value t57776[] = {Value((num(x_29760) - 0.06)), Value(1.02), Value(0.12), Value(0.12), ({ const Value t57777[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_29732, undefined, t57777, uint32_t(1)); }), Value(false)}; invoke(t57775, NM(82), SITE(36240), t57776, uint32_t(6)); }); });
}
} }
} else {
if (equal(what_29755, TX(2236))) {
{ double j_29763 = 0.0;
for (; (j_29763 < 3.0); (j_29763 = (j_29763 + 1.0))) {
{
(void)({ const Value t57779 = P14_29723; ({ const Value t57780[] = {add(a2_29724, Value(0.5)), Value((0.5 + (j_29763 * 0.55))), Value((w_29725 - 1.0)), Value(0.06), wood4_29756, Value(false)}; invoke(t57779, NM(82), SITE(36241), t57780, uint32_t(6)); }); });
{ double e_29764 = 0.0;
for (; (e_29764 < ((w_29725 - 1.2) / 0.3)); (e_29764 = (e_29764 + 1.0))) {
(void)({ const Value t57782 = P14_29723; ({ const Value t57783[] = {({ Value t57784 = add(a2_29724, Value(0.6)); add(t57784, Value((e_29764 * 0.3))); }), Value((0.56 + (j_29763 * 0.55))), Value(0.2), Value((0.3 + (0.1 * num(({ const Value t57785[] = {s2_29727, Value(e_29764), Value(j_29763)}; call(G.hash_226, undefined, t57785, uint32_t(3)); }))))), ({ const Value t57786[] = {({ Value t57788 = G.BAND_2952; element(t57788, double(i32((num(({ const Value t57787[] = {s2_29727, Value(e_29764), Value((j_29763 + 40.0))}; call(G.hash_226, undefined, t57787, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_29732, undefined, t57786, uint32_t(1)); }), Value(false)}; invoke(t57782, NM(82), SITE(36242), t57783, uint32_t(6)); }); });
} }
}
} }
} else {
if (equal(what_29755, TX(2234))) {
{ double e_29765 = 0.0;
for (; (e_29765 < 7.0); (e_29765 = (e_29765 + 1.0))) {
{
Value x_29766 = ({ Value t57790 = add(a2_29724, Value(0.8)); add(t57790, Value(((e_29765 * (w_29725 - 1.6)) / 6.0))); }); Value q3_29767 = ({ Value t57792 = listed({listed({Value(230.0), Value(120.0), Value(150.0)}), listed({Value(240.0), Value(210.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(230.0)}), listed({Value(200.0), Value(80.0), Value(90.0)}), listed({Value(150.0), Value(120.0), Value(200.0)})}); element(t57792, double(i32((num(({ const Value t57791[] = {s2_29727, Value(e_29765), Value(44.0)}; call(G.hash_226, undefined, t57791, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t57793 = P14_29723; ({ const Value t57794[] = {Value((num(x_29766) - 0.16)), Value(0.25), Value(0.32), Value(0.45), ({ const Value t57795[] = {listed({Value(120.0), Value(130.0), Value(134.0)})}; call(f3_29732, undefined, t57795, uint32_t(1)); }), Value(false)}; invoke(t57793, NM(82), SITE(36243), t57794, uint32_t(6)); }); });
(void)({ const Value t57796 = P14_29723; ({ const Value t57797[] = {listed({listed({Value((num(x_29766) - 0.15)), Value(0.7)}), listed({add(x_29766, Value(0.15)), Value(0.7)}), listed({add(x_29766, Value(0.28)), Value(1.15)}), listed({Value((num(x_29766) - 0.28)), Value(1.15)})}), ({ const Value t57798[] = {listed({Value(98.0), Value(118.0), Value(74.0)})}; call(f3_29732, undefined, t57798, uint32_t(1)); }), Value(false)}; invoke(t57796, NM(245), SITE(36244), t57797, uint32_t(3)); }); });
for (Walk t57799(listed({Value((-0.18)), Value(0.0), Value(0.18)})); t57799.next();) { Value d_29768 = t57799.now();
(void)({ const Value t57800 = P14_29723; ({ const Value t57801[] = {add(x_29766, d_29768), Value((1.2 + (0.08 * num(({ const Value t57802[] = {s2_29727, Value(e_29765), Value(((num(d_29768) * 9.0) + 5.0))}; call(G.hash_226, undefined, t57802, uint32_t(3)); }))))), Value(0.1), ({ const Value t57803[] = {q3_29767}; call(f3_29732, undefined, t57803, uint32_t(1)); }), Value(false)}; invoke(t57800, NM(231), SITE(36245), t57801, uint32_t(5)); }); });
}
}
} }
} else {
{ double j_29769 = 0.0;
for (; (j_29769 < 2.0); (j_29769 = (j_29769 + 1.0))) {
{
(void)({ const Value t57805 = P14_29723; ({ const Value t57806[] = {add(a2_29724, Value(0.5)), Value((0.8 + (j_29769 * 0.6))), Value((w_29725 - 1.0)), Value(0.05), ({ const Value t57807[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(f3_29732, undefined, t57807, uint32_t(1)); }), Value(false)}; invoke(t57805, NM(82), SITE(36246), t57806, uint32_t(6)); }); });
{ double e_29770 = 0.0;
for (; (e_29770 < ((w_29725 - 1.4) / 0.62)); (e_29770 = (e_29770 + 1.0))) {
{
(void)({ const Value t57809 = P14_29723; ({ const Value t57810[] = {({ Value t57811 = add(a2_29724, Value(0.7)); add(t57811, Value((e_29770 * 0.62))); }), Value((0.9 + (j_29769 * 0.6))), Value(0.15), Value(0.1), ({ const Value t57812[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_29732, undefined, t57812, uint32_t(1)); }), Value(false)}; invoke(t57809, NM(82), SITE(36247), t57810, uint32_t(6)); }); });
(void)({ const Value t57813 = P14_29723; ({ const Value t57814[] = {({ Value t57815 = add(a2_29724, Value(0.9)); add(t57815, Value((e_29770 * 0.62))); }), Value((0.9 + (j_29769 * 0.6))), Value(0.15), Value(0.1), ({ const Value t57816[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_29732, undefined, t57816, uint32_t(1)); }), Value(false)}; invoke(t57813, NM(82), SITE(36248), t57814, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
}
}
}
(void)({ const Value t57817[] = {K_29722, P14_29723, add(a2_29724, Value(0.2)), Value((h4_29726 - 0.92)), Value((w_29725 - 0.4)), Value(0.74), ({ const Value t57818[] = {listed({TX(2231), TX(2232), TX(2233), TX(2234), TX(2235), TX(2236)}), s2_29727}; call(G.turnOf_3017, undefined, t57818, uint32_t(2)); }), listed({Value(238.0), Value(234.0), Value(222.0)}), made(SHAPE(530), {listed({Value(48.0), Value(44.0), Value(44.0)}), Value(0.8)})}; call(G.plate3_2971, undefined, t57817, uint32_t(9)); });
}
} else {
{
(void)({ const Value t57819 = P14_29723; ({ const Value t57820[] = {a2_29724, Value(0.0), Value(w_29725), Value(h4_29726), ({ const Value t57821[] = {listed({Value(170.0), Value(164.0), Value(152.0)})}; call(f3_29732, undefined, t57821, uint32_t(1)); })}; invoke(t57819, NM(82), SITE(36249), t57820, uint32_t(5)); }); });
(void)({ const Value t57822 = P14_29723; ({ const Value t57823[] = {add(a2_29724, Value((w_29725 * 0.56))), Value(0.0), Value((w_29725 * 0.36)), Value(2.4), cool_29737}; invoke(t57822, NM(82), SITE(36250), t57823, uint32_t(5)); }); });
(void)({ const Value t57824 = P14_29723; ({ const Value t57825[] = {add(a2_29724, Value(0.2)), Value(0.7), Value((w_29725 * 0.3)), Value(1.9), ({ const Value t57826[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_29732, undefined, t57826, uint32_t(1)); })}; invoke(t57824, NM(82), SITE(36251), t57825, uint32_t(5)); }); });
if (big3_29733) {
{ double e_29771 = 0.0;
for (; (e_29771 < 5.0); (e_29771 = (e_29771 + 1.0))) {
(void)({ const Value t57828 = P14_29723; ({ const Value t57829[] = {add(a2_29724, Value(0.28)), Value((0.84 + (e_29771 * 0.34))), Value(((w_29725 * 0.3) - 0.16)), Value(0.26), ({ const Value t57830[] = {K_29722, ({ Value t57832 = G.BAND_2952; element(t57832, double(i32((num(({ const Value t57831[] = {s2_29727, Value(e_29771)}; call(G.hash_226, undefined, t57831, uint32_t(2)); })) * 8.0)) | i32(0.0))); }), Value(1.0)}; call(G.lit5_2967, undefined, t57830, uint32_t(3)); }), Value(false)}; invoke(t57828, NM(82), SITE(36252), t57829, uint32_t(6)); }); });
} }
}
(void)f3454(K_29722, P14_29723, add(a2_29724, Value((w_29725 * 0.36))), s2_29727, MISSING);
(void)({ const Value t57833[] = {K_29722, P14_29723, a2_29724, Value((h4_29726 - 0.7)), Value(w_29725), Value(0.7), ({ const Value t57834[] = {get(G.WORD_2962, NM(1643), SITE(36253)), s2_29727}; call(G.turnOf_3017, undefined, t57834, uint32_t(2)); }), listed({Value(228.0), Value(226.0), Value(218.0)}), made(SHAPE(530), {listed({Value(50.0), Value(60.0), Value(80.0)}), Value(0.5)})}; call(G.plate3_2971, undefined, t57833, uint32_t(9)); });
}
}
}
}
}
return undefined;
}
// r 95297
Value f3456(double n3_29809, Value s2_29787) { Globals& G = *now_; 
return ({ const Value t57984[] = {s2_29787, Value(n3_29809), Value(31.0)}; call(G.hash_226, undefined, t57984, uint32_t(3)); });
}
// greenboard 95683
Value f3507(Value K_30074, Value P14_30075, double a2_30076, double b_30077, double w_30078, double h4_30079, double X_30080, Value two7_30081) { Globals& G = *now_; if (missing(two7_30081)) two7_30081 = Value(false); 
Value f3_30082 = ({ const Value t58625[] = {K_30074}; call(G.near6_2238, undefined, t58625, uint32_t(1)); }); Value q2_30083 = ({ const Value t58626[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_30082, undefined, t58626, uint32_t(1)); }); double k_30084 = std::fabs(Jround((X_30080 / 119.0))); Value ink_30085 = ({ const Value t58627 = K_30074; ({ const Value t58628[] = {({ const Value t58629 = K_30074; ({ const Value t58630[] = {({ const Value t58631 = get(K_30074, NM(171), SITE(36552)); ({ const Value t58632[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t58631, NM(267), SITE(36553), t58632, uint32_t(1)); }); }), G.WHITE23_2945, Value((0.5 * num(({ const Value t58633[] = {K_30074}; call(G.eve3_2965, undefined, t58633, uint32_t(1)); }))))}; invoke(t58629, NM(234), SITE(36554), t58630, uint32_t(3)); }); }), Value(0.97)}; invoke(t58627, NM(233), SITE(36555), t58628, uint32_t(2)); }); });
(void)({ const Value t58634 = P14_30075; ({ const Value t58635[] = {Value(a2_30076), Value(b_30077), Value(w_30078), Value(h4_30079), q2_30083}; invoke(t58634, NM(82), SITE(36556), t58635, uint32_t(5)); }); });
(void)({ const Value t58636 = P14_30075; ({ const Value t58637[] = {listed({listed({listed({Value((a2_30076 + 0.12)), Value((b_30077 + 0.12))}), listed({Value(((a2_30076 + w_30078) - 0.12)), Value((b_30077 + 0.12))}), listed({Value(((a2_30076 + w_30078) - 0.12)), Value(((b_30077 + h4_30079) - 0.12))}), listed({Value((a2_30076 + 0.12)), Value(((b_30077 + h4_30079) - 0.12))}), listed({Value((a2_30076 + 0.12)), Value((b_30077 + 0.12))})})}), ink_30085, Value(Jmax(0.8, (0.05 * num(get(P14_30075, NM(235), SITE(36557))))))}; invoke(t58636, NM(246), SITE(36558), t58637, uint32_t(3)); }); });
Value n3_30086 = element(G.EXITS_3052, Jmod(k_30084, 12.0));
(void)({ const Value t58638 = P14_30075; ({ const Value t58639[] = {n3_30086, Value((a2_30076 + (w_30078 * 0.56))), Value((b_30077 + (h4_30079 * (truthy(two7_30081) ? 0.56 : 0.42)))), Value(Jmin((h4_30079 * 0.4), ((w_30078 * 0.62) / num(lengthOf(n3_30086, SITE(36559)))))), ink_30085}; invoke(t58638, NM(37), SITE(36560), t58639, uint32_t(5)); }); });
if (truthy(two7_30081)) {
(void)({ const Value t58640 = P14_30075; ({ const Value t58641[] = {element(G.EXITS_3052, Jmod((k_30084 + 5.0), 12.0)), Value((a2_30076 + (w_30078 * 0.56))), Value((b_30077 + (h4_30079 * 0.14))), Value(Jmin((h4_30079 * 0.3), ((w_30078 * 0.5) / 3.0))), ink_30085}; invoke(t58640, NM(37), SITE(36561), t58641, uint32_t(5)); }); });
}
(void)({ const Value t58642 = P14_30075; ({ const Value t58643[] = {Value((a2_30076 + 0.3)), Value((b_30077 + (h4_30079 * 0.62))), Value((w_30078 * 0.16)), Value((h4_30079 * 0.24)), ({ const Value t58644 = K_30074; ({ const Value t58645[] = {({ const Value t58646 = get(K_30074, NM(171), SITE(36562)); ({ const Value t58647[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t58646, NM(267), SITE(36563), t58647, uint32_t(1)); }); })}; invoke(t58644, NM(233), SITE(36564), t58645, uint32_t(1)); }); })}; invoke(t58642, NM(82), SITE(36565), t58643, uint32_t(5)); }); });
(void)({ const Value t58648 = P14_30075; ({ const Value t58649[] = {Value(toStr(Value((Jmod(k_30084, 28.0) + 1.0)))), Value(((a2_30076 + 0.3) + (w_30078 * 0.08))), Value((b_30077 + (h4_30079 * 0.66))), Value((h4_30079 * 0.18)), ({ const Value t58650 = K_30074; ({ const Value t58651[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t58650, NM(233), SITE(36566), t58651, uint32_t(1)); }); })}; invoke(t58648, NM(37), SITE(36567), t58649, uint32_t(5)); }); });
(void)({ const Value t58652 = P14_30075; ({ const Value t58653[] = {listed({listed({Value((a2_30076 + (w_30078 * 0.1))), Value((b_30077 + (h4_30079 * 0.14)))}), listed({Value((a2_30076 + (w_30078 * 0.1))), Value((b_30077 + (h4_30079 * 0.34)))}), listed({Value((a2_30076 + (w_30078 * 0.06))), Value((b_30077 + (h4_30079 * 0.34)))}), listed({Value((a2_30076 + (w_30078 * 0.12))), Value((b_30077 + (h4_30079 * 0.5)))}), listed({Value((a2_30076 + (w_30078 * 0.18))), Value((b_30077 + (h4_30079 * 0.34)))}), listed({Value((a2_30076 + (w_30078 * 0.14))), Value((b_30077 + (h4_30079 * 0.34)))}), listed({Value((a2_30076 + (w_30078 * 0.14))), Value((b_30077 + (h4_30079 * 0.14)))})}), ink_30085, Value(false)}; invoke(t58652, NM(245), SITE(36568), t58653, uint32_t(3)); }); });
return undefined;
}
// plazaCell 95818
Value f3515(Value K_30168, Value P14_30169, Value r_30170, Value i_30171, Value G16_30172, Value X_30173, Value l_30174) { Globals& G = *now_; 
double n3_30175 = ((std::fabs(num(i_30171)) * 4.0) + 11.0); Value f3_30176 = ({ const Value t58901[] = {K_30168}; call(G.near6_2238, undefined, t58901, uint32_t(1)); }); Value u_30177 = ({ const Value t58902[] = {Value(1.0)}; call(r_30170, undefined, t58902, uint32_t(1)); });
if (less(u_30177, Value(0.56), 0)) {
{
(void)({ const Value t58903[] = {K_30168, P14_30169, Value(0.4), Value(({ double t58905 = (num(G16_30172) - 3.0); (t58905 - (6.0 * num(({ const Value t58904[] = {Value(2.0)}; call(r_30170, undefined, t58904, uint32_t(1)); })))); })), Value(n3_30175), X_30173, Value((6.0 + double(i32((num(({ const Value t58906[] = {Value(3.0)}; call(r_30170, undefined, t58906, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_3045, undefined, t58903, uint32_t(7)); });
return undefined;
}
}
if (less(u_30177, Value(0.72), 0)) {
{
(void)({ const Value t58907[] = {K_30168, X_30173, G16_30172, Value(function(w3516, "", 0, {K_30168, P14_30169, G16_30172, Value(n3_30175), X_30173, r_30170}, 2)), Value(function(w3517, "", 0, {K_30168, P14_30169, G16_30172, Value(n3_30175), X_30173, r_30170}, 2))}; call(G.pair_3047, undefined, t58907, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t58908 = P14_30169; ({ const Value t58909[] = {Value(0.0), Value(0.0), G16_30172, Value(0.35), ({ const Value t58910[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_30176, undefined, t58910, uint32_t(1)); })}; invoke(t58908, NM(82), SITE(36692), t58909, uint32_t(5)); }); });
{ double e_30178 = 0.0;
for (; (e_30178 < 4.0); (e_30178 = (e_30178 + 1.0))) {
(void)({ const Value t58912[] = {K_30168, P14_30169, Value((3.0 + ((e_30178 * num(G16_30172)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t58913[] = {Value(n3_30175), Value(e_30178)}; call(G.hash_226, undefined, t58913, uint32_t(2)); }))))), (truthy(double(i32(e_30178) & i32(1.0))) ? TX(2260) : TX(2261)), ({ const Value t58914[] = {Value((n3_30175 + e_30178)), Value(6.0)}; call(G.mod2_3019, undefined, t58914, uint32_t(2)); })}; call(G.grow2_3006, undefined, t58912, uint32_t(6)); });
} }
if (less(u_30177, Value(0.86), 0)) {
{
(void)({ const Value t58915 = P14_30169; ({ const Value t58916[] = {listed({listed({Value((num(G16_30172) * 0.4)), Value(0.35)}), listed({Value((num(G16_30172) * 0.44)), Value(4.8)}), listed({Value((num(G16_30172) * 0.5)), Value(5.4)}), listed({Value((num(G16_30172) * 0.53)), Value(3.0)}), listed({Value((num(G16_30172) * 0.6)), Value(4.0)}), listed({Value((num(G16_30172) * 0.56)), Value(0.35)})}), ({ const Value t58917[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_30176, undefined, t58917, uint32_t(1)); })}; invoke(t58915, NM(245), SITE(36693), t58916, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t58918 = P14_30169; ({ const Value t58919[] = {Value((num(G16_30172) * 0.3)), Value(0.35), Value((num(G16_30172) * 0.4)), Value(0.5), ({ const Value t58920[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_30176, undefined, t58920, uint32_t(1)); })}; invoke(t58918, NM(82), SITE(36694), t58919, uint32_t(5)); }); });
{ double e_30179 = 0.0;
for (; (e_30179 < 7.0); (e_30179 = (e_30179 + 1.0))) {
{
double x_30180 = (num(G16_30172) * (0.33 + (0.055 * e_30179))); double k_30181 = (1.4 + (1.1 * Jpow(std::sin(({ double t58922 = (num(get(K_30168, NM(123), SITE(36695))) * 0.7); (t58922 + (e_30179 * 0.9)); })), 2.0)));
(void)({ const Value t58923 = P14_30169; ({ const Value t58924[] = {listed({listed({listed({Value(x_30180), Value(0.8)}), listed({Value(x_30180), Value((0.8 + k_30181))})})}), ({ const Value t58925 = K_30168; ({ const Value t58926[] = {({ const Value t58927 = K_30168; ({ const Value t58928[] = {get(get(K_30168, NM(171), SITE(36696)), NM(274), SITE(36697)), G.WHITE23_2945, Value(0.6)}; invoke(t58927, NM(234), SITE(36698), t58928, uint32_t(3)); }); }), Value(0.7)}; invoke(t58925, NM(233), SITE(36699), t58926, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P14_30169, NM(235), SITE(36700))))))}; invoke(t58923, NM(246), SITE(36701), t58924, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3515(const Call& c) { (void)c;  return Value(f3515(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 95931
Value w3529(const Call& c) { (void)c;     Value q3_30276 = c[0]; 
return Value(((equal(get(q3_30276, NM(91), SITE(36834)), TX(1911)) || equal(get(q3_30276, NM(91), SITE(36835)), TX(2207))) ? 1.0 : 0.0));
}
// function 95945
Value w3532(const Call& c) { (void)c;   const Value PX_30281 = c.fn->held_()[0]; const Value K_30277 = c.fn->held_()[1];  const Value t59188 = listOf(c[0]); Value X_30291 = element(t59188, 0.0); 
Value x_30292 = ({ const Value t59189[] = {X_30291, Value(40.0)}; call(PX_30281, undefined, t59189, uint32_t(2)); });
return Value((less(x_30292, Value((num(get(get(K_30277, NM(82), SITE(36874)), NM(7), SITE(36875))) - 60.0)), 1) && less(x_30292, add(get(K_30277, NM(300), SITE(36876)), Value(60.0)), 0)));
}
// trails 98078
Value f3631(Value K_31056) { Globals& G = *now_; 
const Value t61450 = K_31056; needObject(t61450); Value c2_31057 = get(t61450, NM(128), SITE(37942)); Value L3_31058 = get(t61450, NM(171), SITE(37943)); Value css12_31059 = get(t61450, NM(233), SITE(37944)); Value PX_31060 = get(t61450, NM(296), SITE(37945)); Value PY_31061 = get(t61450, NM(297), SITE(37946)); Value world_31062 = get(t61450, NM(119), SITE(37947)); Value f3_31063 = get(t61450, NM(181), SITE(37948)); Value dz_31064 = get(t61450, NM(285), SITE(37949)); double n3_31065 = ({ Value t61453 = ({ const Value t61451[] = {K_31056}; call(G.eve3_2965, undefined, t61451, uint32_t(1)); }); (num(t61453) * num(({ const Value t61452[] = {get(K_31056, NM(370), SITE(37950)), Value(0.55), Value(1.7)}; call(G.ease_225, undefined, t61452, uint32_t(3)); }))); });
if (truthy(({ const bool t61454 = (n3_31065 < 0.02); t61454 ? Value(t61454) : get(get(K_31056, NM(120), SITE(37951)), NM(453), SITE(37952)); }))) {
return undefined;
}
Value t_31066 = ({ const Value t61455 = world_31062; ({ const Value t61456[] = {get(K_31056, NM(77), SITE(37953)), Value(function(w3632, "", 1, {}, 2))}; invoke(t61455, NM(302), SITE(37954), t61456, uint32_t(2)); }); });
if (less(t_31066, Value(0.1), 0)) {
return undefined;
}
double len2_31068 = (5.0 + (16.0 * num(({ const Value t61457[] = {Value((num(get(K_31056, NM(370), SITE(37955))) / 2.0))}; call(G.clamp4_222, undefined, t61457, uint32_t(1)); }))));
(void)({ const Value t61458 = c2_31057; invoke(t61458, NM(31), SITE(37956), nullptr, uint32_t(0)); });
(void)({ const Value t61459 = TX(296); set(c2_31057, NM(220), t61459, SITE(37957)); t61459; });
(void)({ const Value t61463 = ({ const Value t61461 = ({ const Value t61460 = get(K_31056, NM(1646), SITE(37958)); truthy(t61460) ? t61460 : Value(array()); }); ({ const Value t61462[] = {Value(0.0), Value(24.0)}; invoke(t61461, NM(211), SITE(37959), t61462, uint32_t(2)); }); }); ({ const Value t61464[] = {Value(function(w3635, "", 2, {Value(n3_31065), t_31066, PX_31060, Value(len2_31068), K_31056, PY_31061, c2_31057, css12_31059, f3_31063, dz_31064, world_31062}, 2))}; invoke(t61463, NM(21), SITE(37960), t61464, uint32_t(1)); }); });
{ double i_31087 = std::floor(((num(get(K_31056, NM(117), SITE(37961))) - 40.0) / 27.0));
for (; ({ double t61466 = i_31087; (t61466 <= (num(add(get(K_31056, NM(118), SITE(37962)), Value(40.0))) / 27.0)); }); (i_31087 = (i_31087 + 1.0))) {
{
Value u_31088 = ({ const Value t61467[] = {get(world_31062, NM(106), SITE(37963)), Value(4821.0), Value(i_31087)}; call(G.hash_226, undefined, t61467, uint32_t(3)); });
if (less(u_31088, Value(0.62), 1)) {
continue;
}
double X_31089 = (num(({ double t61469 = i_31087; add(Value(t61469), ({ const Value t61468[] = {get(world_31062, NM(106), SITE(37964)), Value(4822.0), Value(i_31087)}; call(G.hash_226, undefined, t61468, uint32_t(3)); })); })) * 27.0);
(void)({ Value t61470 = (less(u_31088, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f3634(Value(X_31089), 34.4, 0.68, 0.1, t61470, ((0.5 * n3_31065) * num(t_31066)), PX_31060, len2_31068, K_31056, PY_31061, c2_31057, css12_31059, f3_31063, dz_31064, world_31062); });
if (less(u_31088, Value(0.3), 0)) {
(void)({ Value t61471 = G.RED15_2949; f3634(Value((X_31089 + 9.0)), 33.9, 0.8, 0.09, t61471, ((0.5 * n3_31065) * num(t_31066)), PX_31060, len2_31068, K_31056, PY_31061, c2_31057, css12_31059, f3_31063, dz_31064, world_31062); });
}
}
} }
(void)({ const Value t61472 = c2_31057; invoke(t61472, NM(38), SITE(37965), nullptr, uint32_t(0)); });
return undefined;
}
// frost 101349
Value f3701(Value c2_31661, Value sc_31633) { 
return ({ const Value t62451 = sc_31633; ({ const Value t62452[] = {c2_31661, Value(0.9)}; invoke(t62451, NM(281), SITE(38456), t62452, uint32_t(2)); }); });
}
// band5 102334
Value f3775(Value o0_32294, double y02_32295, Value o1_32296, double y12_32297, Value col_32298, Value R3_32271, Value p_32291, Value q2_32292, Value at__32263, Value L3_32261) { 
return ({ Value t63430 = f3773(p_32291, ({ const Value t63426[] = {p_32291}; call(o0_32294, undefined, t63426, uint32_t(1)); }), Value(y02_32295), at__32263); Value t63431 = f3773(q2_32292, ({ const Value t63427[] = {q2_32292}; call(o0_32294, undefined, t63427, uint32_t(1)); }), Value(y02_32295), at__32263); Value t63432 = f3773(q2_32292, ({ const Value t63428[] = {q2_32292}; call(o1_32296, undefined, t63428, uint32_t(1)); }), Value(y12_32297), at__32263); f3774(t63430, t63431, t63432, f3773(p_32291, ({ const Value t63429[] = {p_32291}; call(o1_32296, undefined, t63429, uint32_t(1)); }), Value(y12_32297), at__32263), col_32298, L3_32261); });
}
// sheet2 102716
Value f3816(Value c2_32591, double w_32592, Value tone3_32593, Value set7_32594) { Globals& G = *now_; if (missing(set7_32594)) set7_32594 = null; 
{ double n3_32595 = 0.0;
for (; ({ double t63749 = n3_32595; (t63749 < G.FANS_3286); }); (n3_32595 = (n3_32595 + 1.0))) {
{ double f3_32596 = 0.0;
for (; ({ double t63751 = f3_32596; (t63751 < G.FRAMES_3287); }); (f3_32596 = (f3_32596 + 1.0))) {
{
(void)({ const Value t63752 = c2_32591; invoke(t63752, NM(31), SITE(39113), nullptr, uint32_t(0)); });
(void)({ const Value t63753 = c2_32591; ({ const Value t63754[] = {Value((w_32592 / num(element(G.CELL12_3288, 0.0)))), Value(0.0), Value(0.0), Value(((-w_32592) / num(element(G.CELL12_3288, 0.0)))), Value(((n3_32595 + 0.5) * w_32592)), Value(((((f3_32596 + 1.0) * 2.0) * w_32592) - (w_32592 * 0.02)))}; invoke(t63753, NM(1039), SITE(39114), t63754, uint32_t(6)); }); });
(void)({ const Value t63755 = c2_32591; invoke(t63755, NM(159), SITE(39115), nullptr, uint32_t(0)); });
(void)({ const Value t63756 = c2_32591; ({ const Value t63757[] = {Value((((-num(element(G.CELL12_3288, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL12_3288, 0.0)) - 0.024)), Value((num(element(G.CELL12_3288, 1.0)) - 0.012))}; invoke(t63756, NM(214), SITE(39116), t63757, uint32_t(4)); }); });
(void)({ const Value t63758 = c2_32591; invoke(t63758, NM(290), SITE(39117), nullptr, uint32_t(0)); });
(void)({ double t63759 = n3_32595; f3800(c2_32591, t63759, f3_32596, tone3_32593, set7_32594); });
(void)({ const Value t63760 = c2_32591; invoke(t63760, NM(38), SITE(39118), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// function 107687
Value w4001(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33588 = c.fn->held_()[0]; Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_33826 = c[0]; 
return Value(((((((!equal(q2_33826, s2_33588) && ({ Value t66121 = get(q2_33826, NM(115), SITE(40758)); less(t66121, get(s2_33588, NM(115), SITE(40759)), 1); })) && ({ Value t66123 = ({ const Value t66122[] = {get(q2_33826, NM(222), SITE(40760)), get(q2_33826, NM(223), SITE(40761)), get(s2_33588, NM(222), SITE(40762)), get(s2_33588, NM(223), SITE(40763))}; call(G.cross3_3413, undefined, t66122, uint32_t(4)); }); less(t66123, Value((less(get(s2_33588, NM(182), SITE(40765)), Value(30.0), 1) ? (0.25 * num(get(s2_33588, NM(4), SITE(40764)))) : 0.1)), 1); })) && ({ Value t66124 = get(q2_33826, NM(225), SITE(40766)); less(t66124, add(get(s2_33588, NM(224), SITE(40767)), Value(2.0)), 1); })) && ({ Value t66125 = get(q2_33826, NM(96), SITE(40768)); less(t66125, add(B12_33600->v, Value(0.2)), 0); })) && less(get(q2_33826, NM(182), SITE(40769)), Value(2.0), 1)) && !(less(get(s2_33588, NM(182), SITE(40770)), Value(20.0), 1) && ({ Value t66127 = get(q2_33826, NM(224), SITE(40771)); less(t66127, ({ Value t66126 = get(s2_33588, NM(224), SITE(40772)); add(t66126, Value((0.8 * num(get(s2_33588, NM(182), SITE(40773)))))); }), 1); }))));
}
// uv 107733
Value f4017(Value a2_33883, Value y_33884, Value b_33885, Box* B12_33600, Value s2_33588, Value U2_33578, Value sx_33878, Value c0_33572, Value c1_33573, Value card3_33567, double W8_33576, double T4_33577) { 
double t_33886 = ({ double t66157 = (num(b_33885) - num(B12_33600->v)); Jmod(t66157, (2.0 * num(get(s2_33588, NM(4), SITE(40791))))); });
if (({ double t66158 = t_33886; less(Value(t66158), get(s2_33588, NM(4), SITE(40792)), 1); })) {
(void)(t_33886 = ({ double t66159 = (2.0 * num(get(s2_33588, NM(4), SITE(40793)))); (t66159 - t_33886); }));
}
return f3961(((less(sx_33878, Value(0.0), 1) ? less(get(s2_33588, NM(222), SITE(40796)), c0_33572, 0) : less(get(s2_33588, NM(223), SITE(40797)), c1_33573, 2)) ? Value(({ Value t66160 = get(s2_33588, NM(223), SITE(40794)); (num(t66160) - t_33886); })) : ({ Value t66161 = get(s2_33588, NM(222), SITE(40795)); add(t66161, Value(t_33886)); })), y_33884, card3_33567, W8_33576, T4_33577);
}
Value w4017(const Call& c) { (void)c; Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_33588 = c.fn->held_()[1]; const Value U2_33578 = c.fn->held_()[2]; const Value sx_33878 = c.fn->held_()[3]; const Value c0_33572 = c.fn->held_()[4]; const Value c1_33573 = c.fn->held_()[5]; const Value card3_33567 = c.fn->held_()[6]; const double W8_33576 = num(c.fn->held_()[7]); const double T4_33577 = num(c.fn->held_()[8]); return Value(f4017(c[0], c[1], c[2], B12_33600, s2_33588, U2_33578, sx_33878, c0_33572, c1_33573, card3_33567, W8_33576, T4_33577)); }
// function 108011
Value w4063(const Call& c) { (void)c;   const Value r_34152 = c.fn->held_()[0];  Value o_34154 = c[0]; 
return Value((({ Value t66548 = element(o_34154, 0.0); equal(t66548, element(r_34152, 0.0)); }) && ({ Value t66549 = element(o_34154, 1.0); equal(t66549, element(r_34152, 1.0)); })));
}
// function 109864
Value w4225(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_35168 = c.fn->held_()[0];  Value v_35193 = c[0]; 
return ({ const Value t68532[] = {add(v_35193, Value((0.25 * num(({ const Value t68533 = get(get(get(A3_35168, NM(988), SITE(42438)), NM(171), SITE(42439)), NM(203), SITE(42440)); truthy(t68533) ? t68533 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp4_222, undefined, t68532, uint32_t(3)); });
}
// relit 109928
Value f4233(Value sc_35231) { Globals& G = *now_; 
Value st4_35232 = get(sc_35231, NM(121), SITE(42487)); Value c2_35233 = ({ const Value t68583 = st4_35232; Value t68582 = get(t68583, NM(1774), SITE(42488)); if (!truthy(t68582)) { t68582 = ({ const Value t68584 = global(NM(5), SITE(42490)); ({ const Value t68585[] = {TX(18)}; invoke(t68584, NM(39), SITE(42491), t68585, uint32_t(1)); }); }); set(t68583, NM(1774), t68582, SITE(42489)); } t68582; }); double x02_35234 = (G.W5_3534 * 0.575); double u_35235 = (G.H4_3535 / 46.0);
if (!truthy(get(st4_35232, NM(1775), SITE(42492)))) {
return undefined;
}
(void)({ const double t68586 = G.W5_3534; set(c2_35233, NM(27), Value(t68586), SITE(42493)); t68586; });
(void)({ const double t68587 = G.H4_3535; set(c2_35233, NM(40), Value(t68587), SITE(42494)); t68587; });
Value g_35238 = ({ const Value t68588 = c2_35233; ({ const Value t68589[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t68588, NM(41), SITE(42495), t68589, uint32_t(2)); }); });
Box* wood4_35239 = box(TX(2)); Box* steel_35240 = box(TX(2));
(void)({ const Value t68590 = st4_35232; ({ const Value t68591[] = {({ const Value t68593 = ({ const Value t68592 = get(st4_35232, NM(53), SITE(42496)); !t68592.none() ? t68592 : get(sc_35231, NM(98), SITE(42497)); }); !t68593.none() ? t68593 : Value(0.0); }), Value(function(w4236, "", 1, {Value(reinterpret_cast<uint64_t>(wood4_35239), 0), Value(reinterpret_cast<uint64_t>(steel_35240), 0)}, 2))}; invoke(t68590, NM(1776), SITE(42498), t68591, uint32_t(2)); }); });
(void)({ const Value t68594 = wood4_35239->v; set(g_35238, NM(25), t68594, SITE(42499)); t68594; });
(void)({ const Value t68595 = g_35238; ({ const Value t68596[] = {Value(0.0), Value(((G.H4_3535 / 2.0) - 24.0)), Value((G.W5_3534 * 0.12)), Value(48.0)}; invoke(t68595, NM(44), SITE(42500), t68596, uint32_t(4)); }); });
(void)({ const Value t68597 = steel_35240->v; set(g_35238, NM(158), t68597, SITE(42501)); t68597; });
(void)({ const double t68598 = 2.0; set(g_35238, NM(162), Value(t68598), SITE(42502)); t68598; });
(void)({ const Value t68599 = g_35238; invoke(t68599, NM(159), SITE(42503), nullptr, uint32_t(0)); });
Value line8_35241 = Value(function(w4238, "line8", 0, {g_35238, Value(x02_35234), Value(u_35235)}, 2));
(void)({ const Value t68600[] = {listed({Value((-3.4)), Value(0.0)}), listed({Value((-0.7)), Value(30.0)}), listed({Value(0.0), Value(44.0)}), listed({Value(0.7), Value(30.0)}), listed({Value(3.4), Value(0.0)})}; call(line8_35241, undefined, t68600, uint32_t(5)); });
for (Walk t68601(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t68601.next();) { const Value t68602 = listOf(t68601.now()); Value y_35252 = element(t68602, 0.0); Value q2_35253 = element(t68602, 1.0);
{
(void)({ const Value t68603[] = {listed({Value((-num(q2_35253))), y_35252}), listed({q2_35253, y_35252})}; call(line8_35241, undefined, t68603, uint32_t(2)); });
(void)({ const Value t68604[] = {listed({Value((-num(q2_35253))), y_35252}), listed({Value(0.0), add(y_35252, Value(2.2))}), listed({q2_35253, y_35252})}; call(line8_35241, undefined, t68604, uint32_t(3)); });
}
}
{ double e_35254 = 0.0;
for (; (e_35254 < 4.0); (e_35254 = (e_35254 + 1.0))) {
{
double a2_35255 = (e_35254 * 7.4); double b_35256 = (a2_35255 + 7.4);
(void)({ const Value t68606[] = {listed({Value((-f4240(a2_35255))), Value(a2_35255)}), listed({Value(f4240(b_35256)), Value(b_35256)})}; call(line8_35241, undefined, t68606, uint32_t(2)); });
(void)({ const Value t68607[] = {listed({Value(f4240(a2_35255)), Value(a2_35255)}), listed({Value((-f4240(b_35256))), Value(b_35256)})}; call(line8_35241, undefined, t68607, uint32_t(2)); });
}
} }
(void)({ const Value t68608 = g_35238; invoke(t68608, NM(163), SITE(42504), nullptr, uint32_t(0)); });
(void)({ const Value t68609 = get(sc_35231, NM(312), SITE(42505)); ({ const Value t68610[] = {get(st4_35232, NM(1775), SITE(42506)), c2_35233}; invoke(t68609, NM(161), SITE(42507), t68610, uint32_t(2)); }); });
return undefined;
}
// function 113379
Value w4441(const Call& c) { (void)c;   const double z_36433 = num(c.fn->held_()[0]); const double y_36434 = num(c.fn->held_()[1]);  Value a2_36435 = c[0]; 
return Value(({ double t70744 = ({ double t70743 = (z_36433 - num(get(a2_36435, NM(7), SITE(43748)))); Jhypot(t70743, (y_36434 - num(get(a2_36435, NM(126), SITE(43749))))); }); less(Value(t70744), add(get(a2_36435, NM(126), SITE(43750)), Value(5.0)), 0); }));
}
// function 113450
Value w4460(const Call& c) { (void)c;     Value v_36513 = c[0]; Value q2_36514 = c[1]; 
return add(v_36513, element(get(q2_36514, NM(221), SITE(43804)), 1.0));
}
// tex3 113588
Value f4497(Value v_36695, double kS_36114, double S37_36106, double sideY_36115, double TT_36108) { 
return ({ Value t71002 = element(v_36695, 2.0); f4420(t71002, element(v_36695, 1.0), kS_36114, S37_36106, sideY_36115, TT_36108); });
}
Value w4497(const Call& c) { (void)c; const double kS_36114 = num(c.fn->held_()[0]); const double S37_36106 = num(c.fn->held_()[1]); const double sideY_36115 = num(c.fn->held_()[2]); const double TT_36108 = num(c.fn->held_()[3]); return Value(f4497(c[0], kS_36114, S37_36106, sideY_36115, TT_36108)); }
// put6 132134
Value f4653(double X2_37585, double z2_37586, Value o_37587, Value side7_37565, Value w_37548, Value out10_37553, double id_37581, double dir_37577) { Globals& G = *now_; 
double near13_37588 = (less(side7_37565, Value(0.0), 0) ? (z2_37586 - 30.0) : (((30.0 - num(({ const Value t72570[] = {({ const Value t72571 = w_37548; ({ const Value t72572[] = {Value(X2_37585)}; invoke(t72571, NM(116), SITE(44592), t72572, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t72570, uint32_t(1)); }))) + z2_37586) - 35.6));
(void)({ const Value t72573 = out10_37553; ({ const Value t72574[] = {({ Obj* t72575 = object(7); t72575->put(NM(83), Value(X2_37585)); t72575->put(NM(84), side7_37565); t72575->put(NM(108), Value(z2_37586)); t72575->put(NM(112), Value((num(side7_37565) * near13_37588))); t72575->put(NM(110), Value(id_37581)); t72575->put(NM(114), Value(dir_37577)); copyInto(t72575, o_37587); Value{t72575}; })}; invoke(t72573, NM(2), SITE(44593), t72574, uint32_t(1)); }); });
return undefined;
}
// leg2 138112
Value f4711(Value c2_38021, Value a2_38022, double i_38023, Value tint4_38024) { Globals& G = *now_; 
Value cloth4_38025 = (({ Value t73403 = tint4_38024; equal(t73403, get(get(a2_38022, NM(91), SITE(45147)), NM(48), SITE(45148))); }) ? get(get(a2_38022, NM(91), SITE(45143)), NM(161), SITE(45144)) : get(get(a2_38022, NM(91), SITE(45145)), NM(337), SITE(45146)));
(void)(tint4_38024 = get(get(a2_38022, NM(91), SITE(45149)), NM(48), SITE(45150)));
Value s2_38026 = get(a2_38022, NM(77), SITE(45151)); double r_38027 = (truthy(i_38023) ? 1.0 : (-1.0)); double b_38028 = (3.0 + (i_38023 * 3.0)); Value f3_38029 = element(s2_38026, (b_38028 + 2.0)); double C1_38030 = std::cos(num(f3_38029)); double S110_38031 = std::sin(num(f3_38029)); double sp_38032 = (r_38027 * 0.1);
(void)({ Value t73404 = element(s2_38026, 0.0); Value t73405 = element(s2_38026, b_38028); Value t73406 = element(s2_38026, (b_38028 + 1.0)); double t73407 = G.TH_4222; f4708(Value(0.0), t73404, t73405, t73406, Value(t73407), Value(G.SH2_4223), Value(1.0)); });
(void)({ Value t73414 = ({ const Value t73408[] = {Value(0.0), Value((r_38027 * 0.08))}; call(G.fx_4257, undefined, t73408, uint32_t(2)); }); Value t73415 = ({ const Value t73409[] = {Value((num(element(s2_38026, 0.0)) - 0.02))}; call(G.fy_4258, undefined, t73409, uint32_t(1)); }); Value t73416 = ({ const Value t73410[] = {element(G.J3_4251, 0.0), Value(sp_38032)}; call(G.fx_4257, undefined, t73410, uint32_t(2)); }); Value t73417 = ({ const Value t73411[] = {element(G.J3_4251, 1.0)}; call(G.fy_4258, undefined, t73411, uint32_t(1)); }); Value t73418 = ({ const Value t73412[] = {element(G.J3_4251, 2.0), Value(sp_38032)}; call(G.fx_4257, undefined, t73412, uint32_t(2)); }); Value t73419 = ({ const Value t73413[] = {element(G.J3_4251, 3.0)}; call(G.fy_4258, undefined, t73413, uint32_t(1)); }); f4709(c2_38021, 0.125, t73414, t73415, t73416, t73417, t73418, t73419, tint4_38024, cloth4_38025); });
double q2_38033 = (G.AN_4224 * 0.55); Value bx2_38034 = add(({ Value t73420 = element(G.J3_4251, 2.0); add(t73420, Value((G.BALL_4233 * C1_38030))); }), Value((q2_38033 * S110_38031))); double by3_38035 = (num(({ Value t73421 = element(G.J3_4251, 3.0); add(t73421, Value((G.BALL_4233 * S110_38031))); })) - (q2_38033 * C1_38030)); Value bend3_38036 = ((less(f3_38029, Value((-0.05)), 0) && (by3_38035 < 0.07)) ? Value(0.0) : f3_38029);
(void)({ const Value t73422 = c2_38021; invoke(t73422, NM(159), SITE(45152), nullptr, uint32_t(0)); });
(void)({ const Value t73423 = c2_38021; ({ const Value t73424[] = {({ const Value t73425[] = {add(({ Value t73426 = element(G.J3_4251, 2.0); add(t73426, Value((G.HEEL_4229 * C1_38030))); }), Value((q2_38033 * S110_38031))), Value(sp_38032)}; call(G.fx_4257, undefined, t73425, uint32_t(2)); }), ({ const Value t73427[] = {Value((num(({ Value t73428 = element(G.J3_4251, 3.0); add(t73428, Value((G.HEEL_4229 * S110_38031))); })) - (q2_38033 * C1_38030)))}; call(G.fy_4258, undefined, t73427, uint32_t(1)); })}; invoke(t73423, NM(166), SITE(45153), t73424, uint32_t(2)); }); });
(void)({ const Value t73429 = c2_38021; ({ const Value t73430[] = {({ const Value t73431[] = {bx2_38034, Value((sp_38032 + (r_38027 * 0.02)))}; call(G.fx_4257, undefined, t73431, uint32_t(2)); }), ({ const Value t73432[] = {Value(by3_38035)}; call(G.fy_4258, undefined, t73432, uint32_t(1)); })}; invoke(t73429, NM(165), SITE(45154), t73430, uint32_t(2)); }); });
(void)({ const Value t73433 = c2_38021; ({ const Value t73434[] = {({ const Value t73435[] = {add(bx2_38034, Value((({ double t73436 = G.TOE_4230; (t73436 - G.BALL_4233); }) * std::cos(num(bend3_38036))))), Value((sp_38032 + (r_38027 * 0.03)))}; call(G.fx_4257, undefined, t73435, uint32_t(2)); }), ({ const Value t73437[] = {Value((by3_38035 + (({ double t73438 = G.TOE_4230; (t73438 - G.BALL_4233); }) * std::sin(num(bend3_38036)))))}; call(G.fy_4258, undefined, t73437, uint32_t(1)); })}; invoke(t73433, NM(165), SITE(45155), t73434, uint32_t(2)); }); });
(void)({ const double t73441 = ({ double t73440 = ({ double t73439 = (less(G.Fk_4254, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t73439, (0.075 * num(G.Fk_4254))); }); (t73440 + (less(G.Fk_4254, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_38021, NM(162), Value(t73441), SITE(45156)); t73441; });
(void)({ const Value t73442 = (less(G.Fk_4254, Value(14.0), 0) ? get(get(a2_38022, NM(91), SITE(45157)), NM(1741), SITE(45158)) : tint4_38024); set(c2_38021, NM(158), t73442, SITE(45159)); t73442; });
(void)({ const Value t73443 = c2_38021; invoke(t73443, NM(163), SITE(45160), nullptr, uint32_t(0)); });
if (less(G.Fk_4254, Value(14.0), 3)) {
{
(void)({ const double t73444 = (0.075 * num(G.Fk_4254)); set(c2_38021, NM(162), Value(t73444), SITE(45161)); t73444; });
(void)({ const Value t73445 = get(get(a2_38022, NM(91), SITE(45162)), NM(1741), SITE(45163)); set(c2_38021, NM(158), t73445, SITE(45164)); t73445; });
(void)({ const Value t73446 = c2_38021; invoke(t73446, NM(163), SITE(45165), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 141930
Value w4755(const Call& c) { (void)c;     Value g_38284 = c[0]; 
return lengthOf(get(g_38284, NM(1391), SITE(45583)), SITE(45584));
}
// heard 152597
Value f4962(Value s2_39114) { Globals& G = *now_; 
Value t_39115 = ({ const Value t75799 = ({ Value t75795; t75795 = ({ const Value t75796 = get(s2_39114, NM(1984), SITE(47209)); if (t75796.none()) goto L75794; get(t75796, NM(967), SITE(47210)); }); L75794: t75795; }); !truthy(t75799) ? t75799 : ({ const Value t75797 = G.TALK2_4591; ({ const Value t75798[] = {Value(function(w4963, "", 1, {s2_39114}, 2))}; invoke(t75797, NM(355), SITE(47211), t75798, uint32_t(1)); }); }); });
return (truthy(t_39115) ? made(SHAPE(744), {element(t_39115, 0.0), element(t_39115, 3.0), element(t_39115, 4.0)}) : null);
}
Value w4962(const Call& c) { (void)c;  return Value(f4962(c[0])); }
// whoSells 153436
Value f5034(Value s2_39371, Value i_39372, Value mood_39373) { Globals& G = *now_; 
Value all6_39374 = ({ const Value t76657 = ({ const Value t76655 = element(G.SELLER_4771, mood_39373); ({ const Value t76656[] = {Value(function(w5035, "", 1, {i_39372}, 2))}; invoke(t76655, NM(52), SITE(47917), t76656, uint32_t(1)); }); }); ({ const Value t76658[] = {Value(function(w5036, "", 1, {}, 2))}; invoke(t76657, NM(16), SITE(47918), t76658, uint32_t(1)); }); }); Value had_39375 = ({ const Value t76660 = get(s2_39371, NM(1926), SITE(47921)); Value t76659 = get(t76660, NM(2083), SITE(47919)); if (!truthy(t76659)) { t76659 = Value(array()); set(t76660, NM(2083), t76659, SITE(47920)); } t76659; }); Value here3_39376 = ({ const Value t76661 = get(s2_39371, NM(1730), SITE(47922)); ({ const Value t76662[] = {Value(function(w5037, "", 1, {}, 2))}; invoke(t76661, NM(16), SITE(47923), t76662, uint32_t(1)); }); }); Value fresh4_39377 = ({ const Value t76663 = all6_39374; ({ const Value t76664[] = {Value(function(w5038, "", 1, {here3_39376, had_39375}, 2))}; invoke(t76663, NM(52), SITE(47924), t76664, uint32_t(1)); }); }); Value some2_39378 = (truthy(lengthOf(fresh4_39377, SITE(47926))) ? fresh4_39377 : ({ const Value t76665 = all6_39374; ({ const Value t76666[] = {Value(function(w5039, "", 1, {here3_39376, had_39375}, 2))}; invoke(t76665, NM(52), SITE(47925), t76666, uint32_t(1)); }); })); Value from3_39379 = ({ const Value t76667[] = {s2_39371, (truthy(lengthOf(some2_39378, SITE(47927))) ? some2_39378 : all6_39374)}; call(G.pick4_4609, undefined, t76667, uint32_t(2)); });
(void)({ const Value t76668 = had_39375; ({ const Value t76669[] = {from3_39379}; invoke(t76668, NM(2), SITE(47928), t76669, uint32_t(1)); }); });
if (less(lengthOf(had_39375, SITE(47929)), Value(12.0), 1)) {
(void)({ const Value t76670 = had_39375; invoke(t76670, NM(242), SITE(47930), nullptr, uint32_t(0)); });
}
return from3_39379;
}
// function 153719
Value w5073(const Call& c) { (void)c;     Value x_39505 = c[0]; 
return Value(!equal(get(x_39505, NM(181), SITE(48280)), TX(2757)));
}
// nextRound 154795
Value f5103(Value s2_39596) { Globals& G = *now_; 
Value e_39597 = get(s2_39596, NM(2035), SITE(48673));
if (truthy(({ const Value t77467 = ({ const Value t77466 = get(e_39597, NM(15), SITE(48674)); !truthy(t77466) ? t77466 : Value(!equal(get(e_39597, NM(56), SITE(48675)), TX(3229))); }); !truthy(t77467) ? t77467 : Value(!equal(get(e_39597, NM(56), SITE(48676)), TX(3172))); }))) {
{
(void)({ const Value t77468 = f5108(s2_39596, e_39597, (truthy(get(e_39597, NM(2109), SITE(48678))) ? get(e_39597, NM(2100), SITE(48677)) : TX(2880))); set(e_39597, NM(2101), t77468, SITE(48679)); t77468; });
if (truthy(get(e_39597, NM(2109), SITE(48680)))) {
{
Value k2_39599 = ({ const Value t77474 = ({ const Value t77472 = ({ const Value t77469[] = {s2_39596, ({ const Value t77470 = get(e_39597, NM(2101), SITE(48681)); ({ const Value t77471[] = {Value(function(w5104, "", 2, {}, 2))}; invoke(t77470, NM(16), SITE(48682), t77471, uint32_t(1)); }); })}; call(G.shuffle_4612, undefined, t77469, uint32_t(2)); }); ({ const Value t77473[] = {Value(function(w5105, "", 2, {e_39597}, 2))}; invoke(t77472, NM(67), SITE(48683), t77473, uint32_t(1)); }); }); ({ const Value t77475[] = {Value(function(w5106, "", 1, {e_39597}, 2))}; invoke(t77474, NM(52), SITE(48684), t77475, uint32_t(1)); }); }); Value at14_39600 = ({ const Value t77478 = ({ const Value t77476 = k2_39599; ({ const Value t77477[] = {Value(function(w5107, "", 1, {e_39597}, 2))}; invoke(t77476, NM(355), SITE(48685), t77477, uint32_t(1)); }); }); !t77478.none() ? t77478 : element(k2_39599, 0.0); });
(void)({ const Value t77479 = TX(2880); put(get(e_39597, NM(2101), SITE(48686)), at14_39600, t77479); t77479; });
(void)({ const bool t77480 = false; set(e_39597, NM(2109), Value(t77480), SITE(48687)); t77480; });
}
}
}
}
({ const Value t77481 = e_39597; const Value t77483 = get(t77481, NM(15), SITE(48688)); const double t77484 = (num(t77483) + 1.0); set(t77481, NM(15), Value(t77484), SITE(48689)); t77484; });
Value k_39598 = ({ const Value t77485 = get(e_39597, NM(2101), SITE(48690)); ({ const Value t77486[] = {TX(2880)}; invoke(t77485, NM(357), SITE(48691), t77486, uint32_t(1)); }); });
if (!equal(get(e_39597, NM(56), SITE(48692)), TX(3229))) {
(void)({ const Value t77489 = ({ const Value t77488 = ({ Value t77487 = get(e_39597, NM(2101), SITE(48693)); element(t77487, double(i32(num(k_39598)) ^ i32(1.0))); }); !t77488.none() ? t77488 : null; }); set(e_39597, NM(2100), t77489, SITE(48694)); t77489; });
}
(void)({ const Value t77490 = TX(3316); set(e_39597, NM(1756), t77490, SITE(48695)); t77490; });
(void)({ const Value t77491 = TX(2); set(e_39597, NM(1019), t77491, SITE(48696)); t77491; });
(void)({ const Value t77492 = null; set(e_39597, NM(1903), t77492, SITE(48697)); t77492; });
(void)({ const Value t77496 = ({ const Value t77495 = ({ const Value t77494 = ({ const Value t77493 = null; set(e_39597, NM(2048), t77493, SITE(48698)); t77493; }); set(e_39597, NM(2110), t77494, SITE(48699)); t77494; }); set(e_39597, NM(2111), t77495, SITE(48700)); t77495; }); set(e_39597, NM(2112), t77496, SITE(48701)); t77496; });
(void)({ const Value t77497 = (truthy(get(e_39597, NM(2100), SITE(48702))) ? f5111(s2_39596, e_39597, undefined) : null); set(e_39597, NM(1983), t77497, SITE(48703)); t77497; });
(void)({ const Value t77504 = (truthy(({ const Value t77503 = ({ const Value t77502[] = {get(e_39597, NM(2100), SITE(48709))}; call(G.isRival_4722, undefined, t77502, uint32_t(1)); }); !truthy(t77503) ? t77503 : Value(!truthy(get(e_39597, NM(2108), SITE(48710)))); })) ? ({ const Value t77498 = G.TALE_4871; ({ const Value t77499[] = {s2_39596, get(e_39597, NM(2100), SITE(48704)), TX(572), ({ Obj* t77500 = object(2); copyInto(t77500, ({ Value t77501 = get(s2_39596, NM(1951), SITE(48705)); element(t77501, get(e_39597, NM(2100), SITE(48706))); })); t77500->put(NM(1337), get(e_39597, NM(1337), SITE(48707))); Value{t77500}; })}; invoke(t77498, NM(207), SITE(48708), t77499, uint32_t(4)); }); }) : TX(2)); set(e_39597, NM(2113), t77504, SITE(48711)); t77504; });
(void)({ const Value t77505 = TX(2); set(e_39597, NM(2114), t77505, SITE(48712)); t77505; });
return undefined;
}
// put6 156537
Value f5242(Value id_40121, double x_40122, double y_40123, Value on13_40124, Value more7_40125, Value W8_40119) { Globals& G = *now_; 
const Value t79470 = listOf(({ const Value t79469 = ({ const Value t79468 = ({ Value t79461; t79461 = ({ const Value t79462 = more7_40125; if (t79462.none()) goto L79460; get(t79462, NM(177), SITE(50600)); }); L79460: t79461; }); truthy(t79468) ? t79468 : ({ Value t79467 = G.SIZE3_4893; element(t79467, ({ const Value t79466 = ({ Value t79464; t79464 = ({ const Value t79465 = more7_40125; if (t79465.none()) goto L79463; get(t79465, NM(2168), SITE(50601)); }); L79463: t79464; }); truthy(t79466) ? t79466 : id_40121; })); }); }); truthy(t79469) ? t79469 : listed({Value(0.3), Value(0.3)}); })); Value w_40126 = element(t79470, 0.0); Value h5_40127 = element(t79470, 1.0);
(void)({ const Value t79471 = W8_40119; ({ const Value t79472[] = {({ Obj* t79473 = object(7); t79473->put(NM(49), id_40121); t79473->put(NM(7), Value(x_40122)); t79473->put(NM(8), Value(y_40123)); t79473->put(NM(4), w_40126); t79473->put(NM(182), h5_40127); t79473->put(NM(101), on13_40124); copyInto(t79473, more7_40125); Value{t79473}; })}; invoke(t79471, NM(2), SITE(50602), t79472, uint32_t(1)); }); });
return undefined;
}
// function 156574
Value w5243(const Call& c) { (void)c;     Value q2_40128 = c[0]; 
return listed({get(q2_40128, NM(49), SITE(50603)), q2_40128});
}
// function 156781
Value w5295(const Call& c) { (void)c;     Value p3_40254 = c[0]; 
(void)({ const Value t79779 = p3_40254; ({ const Value t79780[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(3885)}; invoke(t79779, NM(221), SITE(50774), t79780, uint32_t(2)); }); });
(void)({ const Value t79781 = p3_40254; ({ const Value t79782[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(1697), Value(0.01)}; invoke(t79781, NM(175), SITE(50775), t79782, uint32_t(7)); }); });
return undefined;
}
// function 157598
Value w5336(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_40426 = truthy(c.fn->held_()[0]); const Value t_40428 = c.fn->held_()[1];  Value p2_40434 = c[0]; 
return (clu_40426 ? ({ const Value t80128[] = {p2_40434, made(SHAPE(851), {Value(less(t_40428, Value(2.5), 1))})}; call(G.clutch_1518, undefined, t80128, uint32_t(2)); }) : ({ const Value t80129[] = {p2_40434}; call(G.gears_1555, undefined, t80129, uint32_t(1)); }));
}
// oil2 157602
Value f5337(Value c2_40435, Value ACTS3_40436) { Globals& G = *now_; 
Value a2_40437 = ({ const Value t80130 = ACTS3_40436; ({ const Value t80131[] = {({ Obj* t80132 = object(2); copyInto(t80132, c2_40435); t80132->put(NM(909), TX(2880)); Value{t80132}; })}; invoke(t80130, NM(2195), SITE(51042), t80131, uint32_t(1)); }); }); const Value t80133 = c2_40435; needObject(t80133); Value G16_40438 = get(t80133, NM(425), SITE(51043)); Value up6_40439 = ({ const Value t80134[] = {G16_40438}; call(G.heightFor_4940, undefined, t80134, uint32_t(1)); }); double cut3_40440 = 2.5; Value ex_40441 = ({ const Value t80135[] = {get(G16_40438, NM(1916), SITE(51044)), Value((num(get(G16_40438, NM(128), SITE(51045))) - 1.3)), add(get(G16_40438, NM(128), SITE(51046)), Value(1.3))}; call(G.clamp34_4933, undefined, t80135, uint32_t(3)); }); double d_40442 = (less(ex_40441, get(G16_40438, NM(128), SITE(51047)), 1) ? (-1.0) : 1.0); Value x_40443 = add(ex_40441, Value((d_40442 * 1.06))); Value y02_40444 = add(up6_40439, Value(Jmax(0.1, (num(get(G16_40438, NM(528), SITE(51048))) - 0.04))));
return ({ Obj* t80136 = object(4); copyInto(t80136, a2_40437); t80136->put(NM(322), Value(function(w5338, "view", 1, {Value(cut3_40440), ex_40441, Value(d_40442), a2_40437}, 2))); t80136->put(NM(246), ({ const Value t80137 = get(a2_40437, NM(246), SITE(51049)); ({ const Value t80138[] = {Value(function(w5339, "", 1, {c2_40435}, 2))}; invoke(t80137, NM(16), SITE(51050), t80138, uint32_t(1)); }); })); t80136->put(NM(53), Value(function(w5340, "at", 1, {Value(cut3_40440), a2_40437, c2_40435, x_40443, Value(d_40442), ex_40441, y02_40444, up6_40439}, 0))); Value{t80136}; });
}
// function 157629
Value w5346(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40471 = c[0]; 
return ({ const Value t80196[] = {p2_40471}; call(G.silencer_1520, undefined, t80196, uint32_t(1)); });
}
// function 158200
Value w5399(const Call& c) { (void)c;   const Value d_40644 = c.fn->held_()[0];  Value q2_40652 = c[0]; 
return Value((num(q2_40652) * (0.2 + (0.8 * num(d_40644)))));
}
// function 160325
Value w5563(const Call& c) { Globals& G = *now_; (void)c;     Value i_41174 = c[0]; 
return listed({Value((std::cos(((num(i_41174) * num(G.TAU74_5086)) / 6.0)) * 0.024)), Value((std::sin(((num(i_41174) * num(G.TAU74_5086)) / 6.0)) * 0.024))});
}
// fx 161131
Value w5659(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_41451 = truthy(c.fn->held_()[0]); const Value G16_41442 = c.fn->held_()[1]; const Value d_41440 = c.fn->held_()[2]; const Value t_41450 = c.fn->held_()[3]; const double t1_41445 = num(c.fn->held_()[4]); const double x02_41447 = num(c.fn->held_()[5]);  Value x_41461 = c[0]; Value V3_41462 = c[1]; 
if (run9_41451) {
(void)({ const Value t82863[] = {x_41461, V3_41462, G16_41442, get(d_41440, NM(110), SITE(52510)), t_41450, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_5104, undefined, t82863, uint32_t(8)); });
}
if (truthy(({ const Value t82864[] = {t_41450, Value(t1_41445), Value((t1_41445 + 0.4))}; call(G.on6_5089, undefined, t82864, uint32_t(3)); }))) {
(void)({ const Value t82865[] = {x_41461, ({ const Value t82866 = V3_41462; ({ const Value t82867[] = {Value(x02_41447)}; invoke(t82866, NM(83), SITE(52511), t82867, uint32_t(1)); }); }), Value(({ Value t82868 = get(V3_41462, NM(8), SITE(52512)); (num(t82868) - (0.05 * num(get(V3_41462, NM(135), SITE(52513))))); })), get(V3_41462, NM(135), SITE(52514)), t_41450, Value(12.0), Value(0.5)}; call(G.sparks2_4908, undefined, t82865, uint32_t(7)); });
}
if (truthy(({ const Value t82869[] = {t_41450, Value((t1_41445 - 0.05)), Value((t1_41445 + 1.1))}; call(G.on6_5089, undefined, t82869, uint32_t(3)); }))) {
{
double q2_41463 = (((num(t_41450) - t1_41445) + 0.05) / 1.15);
(void)({ Value t82873 = ({ const Value t82870 = V3_41462; ({ const Value t82871[] = {Value(x02_41447)}; invoke(t82870, NM(83), SITE(52515), t82871, uint32_t(1)); }); }); double t82874 = ({ Value t82872 = get(V3_41462, NM(8), SITE(52516)); (num(t82872) - (0.1 * num(get(V3_41462, NM(135), SITE(52517))))); }); double t82875 = ((0.5 + q2_41463) * num(get(V3_41462, NM(135), SITE(52518)))); double t82876 = ((0.12 + (0.2 * q2_41463)) * num(get(V3_41462, NM(135), SITE(52519)))); f1760(x_41461, t82873, Value(t82874), Value(t82875), Value(t82876), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_41463)))); });
}
}
return undefined;
}
// function 161353
Value w5734(const Call& c) { (void)c;   const Value d1_41668 = c.fn->held_()[0]; const Value d0_41667 = c.fn->held_()[1];  Value q2_41674 = c[0]; 
return Value(({ Value t83330 = get(q2_41674, NM(49), SITE(52832)); equal(t83330, ({ Value t83327; t83327 = ({ const Value t83329 = ({ const Value t83328 = d1_41668; truthy(t83328) ? t83328 : d0_41667; }); if (t83329.none()) goto L83326; get(t83329, NM(49), SITE(52833)); }); L83326: t83327; })); }));
}
// function 161623
Value w5772(const Call& c) { Globals& G = *now_; (void)c;   const Value x_41880 = c.fn->held_()[0]; const Value y_41881 = c.fn->held_()[1]; const double u_41879 = num(c.fn->held_()[2]); const Value t_41878 = c.fn->held_()[3]; const Value f3_41882 = c.fn->held_()[4];  Value p_41884 = c[0]; 
(void)({ const Value t83664[] = {p_41884, x_41880, y_41881, Value((0.5 + (0.5 * u_41879)))}; call(G.caliper_1506, undefined, t83664, uint32_t(4)); });
if (less(t_41878, Value(1.4), 1)) {
for (Walk t83665(listed({Value(0.0), Value(1.0)})); t83665.next();) { Value n3_41885 = t83665.now();
(void)({ const Value t83666 = p_41884; ({ const Value t83667[] = {Value(({ double t83669 = (num(x_41880) - 0.02); (t83669 + ({ double t83668 = (num(n3_41885) * 0.07); (t83668 * num(add(Value(1.0), f3_41882))); })); })), ({ const Value t83670[] = {Value((num(y_41881) - 0.04)), Value(0.0), Value((num(f3_41882) * num(f3_41882)))}; call(G.mix27_5142, undefined, t83670, uint32_t(3)); }), Value(0.045), Value((less(f3_41882, Value(1.0), 0) ? 0.03 : 0.008)), TX(4501), Value(0.6)}; invoke(t83666, NM(126), SITE(53057), t83667, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t83671[] = {t_41878, Value(2.0), Value(2.6)}; call(G.on8_5147, undefined, t83671, uint32_t(3)); }))) {
(void)({ const Value t83672 = p_41884; ({ const Value t83673[] = {({ const Value t83674[] = {add(x_41880, Value(0.12)), Value((num(x_41880) - 0.02)), ({ const Value t83675[] = {t_41878, Value(2.0), Value(2.5)}; call(G.S21_5146, undefined, t83675, uint32_t(3)); })}; call(G.mix27_5142, undefined, t83674, uint32_t(3)); }), Value((num(y_41881) - 0.02)), Value(0.04), Value(0.045), TX(4502), Value(0.8)}; invoke(t83672, NM(126), SITE(53058), t83673, uint32_t(6)); }); });
}
return undefined;
}
// swapBelow 161925
Value f5848(Value c2_42155, Value i1_42156, Value i2_42157) { Globals& G = *now_; 
const Value t84126 = c2_42155; needObject(t84126); Value G16_42158 = get(t84126, NM(425), SITE(53311)); Value d_42159 = ({ const Value t84127[] = {G16_42158}; call(G.side6_5153, undefined, t84127, uint32_t(1)); }); double up6_42160 = (equal(get(c2_42155, NM(909), SITE(53312)), TX(2886)) ? 1.62 : 0.0); double F6_42161 = (truthy(up6_42160) ? 0.0 : (-G.DEEP5_4894)); Value X_42162 = get(G16_42158, NM(1916), SITE(53313)); double y02_42163 = (up6_42160 + 0.22); double y12_42164 = (F6_42161 + 0.98); double s2_42165 = ({ const double t84128 = Jsign((num(get(G16_42158, NM(128), SITE(53314))) - num(X_42162))); truthy(t84128) ? t84128 : 1.0; }); Value mx_42166 = add(X_42162, Value((s2_42165 * 0.62))); Value far7_42167 = (less(d_42159, Value(0.0), 1) ? get(G16_42158, NM(532), SITE(53315)) : get(G16_42158, NM(534), SITE(53316))); double away3_42168 = 1.05;
return made(SHAPE(870), {TX(2742), listed({Value(3.75), Value(8.7)}), Value(function(w5849, "view", 1, {X_42162, Value(s2_42165), Value(up6_42160), G16_42158}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_42155, NM(909), SITE(53317)), TX(2742)}), listed({Value(8.7), get(c2_42155, NM(909), SITE(53318)), TX(2750)}), listed({Value(11.3), get(c2_42155, NM(909), SITE(53319)), TX(4084)})}), ({ Arr* t84129 = array(8); t84129->push(listed({Value(0.02), TX(3932)})); t84129->push(listed({Value(0.96), TX(3933), Value(0.0), Value(0.5), Value(2.05)})); t84129->push(listed({Value(2.36), TX(3939), Value(0.0), Value(0.5), Value(3.54)})); t84129->push(listed({Value(3.86), TX(3939), Value(0.0), Value(0.5), Value(4.94)})); spread(t84129, ({ const Value t84130[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(204)}; call(G.cue_4928, undefined, t84130, uint32_t(2)); })); spread(t84129, ({ const Value t84131[] = {({ const Value t84132[] = {Value(6.72), Value(7.9)}; call(G.backs2_4924, undefined, t84132, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t84131, uint32_t(2)); })); t84129->push(listed({Value(7.95), TX(3933), Value((-2.0)), Value(0.5), Value(8.44)})); t84129->push(listed({Value(11.4), TX(791)})); Value{t84129}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5850, "at", 1, {c2_42155, d_42159, G16_42158, far7_42167, Value(y02_42163), Value(y12_42164), Value(s2_42165), Value(away3_42168), mx_42166, Value(F6_42161), X_42162, Value(up6_42160), i1_42156, i2_42157}, 0))});
}
// function 162674
Value w5867(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_42221 = c.fn->held_()[0]; const Value told5_42223 = c.fn->held_()[1]; const Value q2_42220 = c.fn->held_()[2];  Value k_42230 = c[0]; 
return ({ const bool t84294 = ((num(n3_42221) - num(({ const Value t84289 = element(told5_42223, k_42230); !t84289.none() ? t84289 : Value((-99.0)); }))) > 5.0); !t84294 ? Value(t84294) : ({ const bool t84293 = !truthy(element(element(G.STORIES3_5177, k_42230), 2.0)); t84293 ? Value(t84293) : ({ const Value t84290 = element(G.STORIES3_5177, k_42230); const Value t84291 = element(t84290, Value(2.0)); ({ const Value t84292[] = {q2_42220}; call(t84291, t84290, t84292, uint32_t(1)); }); }); }); });
}
// function 164244
Value w5885(const Call& c) { (void)c;     Value m4_42345 = c[0]; 
return listed({Value((num(element(m4_42345, 1.0)) / 100.0)), Value((num(element(m4_42345, 2.0)) / 100.0))});
}
// at 164444
Value w5905(const Call& c) { Globals& G = *now_; (void)c;   const double walk5_42440 = num(c.fn->held_()[0]); const Value a2_42436 = c.fn->held_()[1]; const Value w_42441 = c.fn->held_()[2]; const Value q2_42435 = c.fn->held_()[3]; const Value c2_42431 = c.fn->held_()[4]; const Value G16_42434 = c.fn->held_()[5]; const Value d_42432 = c.fn->held_()[6]; const double t1_42438 = num(c.fn->held_()[7]); const double t2_42439 = num(c.fn->held_()[8]); const Value go4_42442 = c.fn->held_()[9]; const double bank7_42437 = num(c.fn->held_()[10]); const Value P14_42433 = c.fn->held_()[11]; const Value foot8_42444 = c.fn->held_()[12];  Value t_42447 = c[0]; 
Value y_42448 = (less(t_42447, Value(walk5_42440), 0) ? made(SHAPE(921), {TX(2880), add(a2_42436, Value(0.1)), Value(1.0), TX(61), t_42447}) : ({ const Value t84647 = w_42441; ({ const Value t84648[] = {t_42447}; invoke(t84647, NM(53), SITE(53691), t84648, uint32_t(1)); }); })); Value s2_42449 = made(SHAPE(921), {get(q2_42435, NM(909), SITE(53692)), add(a2_42436, Value(1.05)), Value((-1.0)), TX(61), t_42447}); Value o_42450 = ({ const Value t84649[] = {q2_42435, c2_42431, t_42447, Value(99.0)}; call(G.props_5241, undefined, t84649, uint32_t(4)); }); Value z_42451 = ({ const Value t84650[] = {G16_42434, get(d_42432, NM(235), SITE(53693)), t_42447}; call(G.see2_5246, undefined, t84650, uint32_t(3)); });
if (truthy(({ const Value t84651 = y_42448; !truthy(t84651) ? t84651 : Value(less(t_42447, Value(walk5_42440), 3)); }))) {
(void)({ const double t84652 = 1.0; set(y_42448, NM(108), Value(t84652), SITE(53694)); t84652; });
}
Value it_42452 = Value(array());
if (less(t_42447, Value(walk5_42440), 0)) {
{
(void)({ const Value t84653 = it_42452; ({ const Value t84654[] = {f5901(y_42448, s2_42449, t_42447, Value(t1_42438), TX(3012)), f5901(s2_42449, y_42448, t_42447, Value(t2_42439), TX(4574))}; invoke(t84653, NM(2), SITE(53695), t84654, uint32_t(2)); }); });
if (truthy(({ const Value t84655[] = {t_42447, Value((t1_42438 + 1.6)), Value((t2_42439 - 0.6))}; call(G.on10_5233, undefined, t84655, uint32_t(3)); }))) {
{
(void)({ const Value t84656 = TX(61); set(s2_42449, NM(113), t84656, SITE(53696)); t84656; });
(void)({ const Value t84657 = TX(3012); set(s2_42449, NM(57), t84657, SITE(53697)); t84657; });
(void)({ const Value t84658 = made(SHAPE(85), {listed({Value((0.3 + (0.03 * std::sin((num(t_42447) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_42449, NM(633), t84658, SITE(53698)); t84658; });
}
}
}
} else {
(void)({ const Value t84659 = (less(t_42447, add(go4_42442, Value(1.0)), 0) ? TX(816) : TX(959)); set(s2_42449, NM(113), t84659, SITE(53699)); t84659; });
}
if (truthy(({ const double t84660 = bank7_42437; !truthy(t84660) ? Value(t84660) : Value(less(t_42447, Value((t1_42438 - 0.4)), 0)); }))) {
{
(void)({ const Value t84661 = TX(920); set(y_42448, NM(113), t84661, SITE(53700)); t84661; });
(void)({ const Value t84662 = TX(693); set(y_42448, NM(57), t84662, SITE(53701)); t84662; });
}
}
Value g_42453 = f5904(t_42447, G16_42434, go4_42442); Value clerk_42454 = (truthy(bank7_42437) ? ({ Value t84663 = listed({listed({Value(0.0), add(a2_42436, Value(0.62)), TX(61), made(SHAPE(883), {made(SHAPE(85), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_42436, Value(0.62)), TX(61), made(SHAPE(104), {TX(693)})}), listed({Value(4.2), add(get(P14_42433, NM(300), SITE(53702)), Value(0.6)), TX(61)})}); f5322(t_42447, TX(4570), t84663, made(SHAPE(872), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(1003), {made(SHAPE(1009), {g_42453, Value((num(g_42453) / num(get(get(G16_42434, NM(359), SITE(53703)), NM(126), SITE(53704))))), Value((num(g_42453) / num(get(get(G16_42434, NM(359), SITE(53705)), NM(126), SITE(53706))))), Value(0.0), Value((less(t_42447, go4_42442, 1) && !truthy(foot8_42444))), Value(((less(t_42447, get(w_42441, NM(122), SITE(53707)), 1) && !truthy(foot8_42444)) ? 1.0 : 0.0))}), ({ Arr* t84664 = array(5); spread(t84664, get(o_42450, NM(2190), SITE(53708))); spread(t84664, (truthy(({ const Value t84666 = foot8_42444; !truthy(t84666) ? t84666 : Value(less(t_42447, get(w_42441, NM(122), SITE(53709)), 1)); })) ? listed({({ const Value t84665[] = {TX(2880), G16_42434, t_42447, g_42453}; call(G.leads_5249, undefined, t84665, uint32_t(4)); })}) : Value(array()))); spread(t84664, (truthy(({ const Value t84667 = clerk_42454; !truthy(t84667) ? t84667 : Value(less(t_42447, Value(4.2), 0)); })) ? listed({clerk_42454}) : Value(array()))); t84664->push(s2_42449); spread(t84664, (truthy(y_42448) ? listed({y_42448}) : Value(array()))); Value{t84664}; }), get(o_42450, NM(533), SITE(53710)), get(z_42451, NM(450), SITE(53711)), ({ Arr* t84668 = array(3); t84668->push(Value(function(w5906, "", 1, {g_42453, G16_42434, d_42432, t_42447}, 2))); spread(t84668, get(o_42450, NM(359), SITE(53712))); spread(t84668, ({ const Value t84669 = it_42452; ({ const Value t84670[] = {global(NM(501), SITE(53713))}; invoke(t84669, NM(52), SITE(53714), t84670, uint32_t(1)); }); })); Value{t84668}; })});
}
// function 164461
Value w5907(const Call& c) { (void)c;   const Value G16_42434 = c.fn->held_()[0]; const Value d_42432 = c.fn->held_()[1]; const Value t_42447 = c.fn->held_()[2];  Value p2_42456 = c[0]; 
return f5883(p2_42456, G16_42434, get(d_42432, NM(235), SITE(53716)), t_42447);
}
// function 164723
Value w5967(const Call& c) { (void)c;   const Value show4_42662 = c.fn->held_()[0];  Value c3_42668 = c[0]; 
return Value(({ Value t85043 = get(c3_42668, NM(49), SITE(54016)); equal(t85043, get(show4_42662, NM(49), SITE(54017))); }));
}
// back 170397
Value w6006(const Call& c) { Globals& G = *now_; (void)c;     Value p_42853 = c[0]; Value w_42854 = c[1]; Value h4_42855 = c[2]; 
(void)({ const Value t85472[] = {p_42853, w_42854, h4_42855, made(SHAPE(1042), {listed({TX(4729), TX(4730)}), listed({TX(4731), TX(4732)}), TX(4733), TX(4734), Value(1.0), Value(0.34), TX(4735)})}; call(G.strip3_5505, undefined, t85472, uint32_t(4)); });
(void)({ const Value t85473 = p_42853; ({ const Value t85474[] = {Value((-0.1)), Value(0.36), add(w_42854, Value(0.2)), Value(0.16), TX(4736), Value(0.0)}; invoke(t85473, NM(126), SITE(54338), t85474, uint32_t(6)); }); });
return undefined;
}
// say3 172893
Value w6036(const Call& c) { Globals& G = *now_; (void)c;     Value text2_42936 = c[0]; Value t85839 = c[1]; if (t85839.undef()) t85839 = TX(2); Value cls_42937 = t85839; Value t85840 = c[2]; if (t85840.undef()) t85840 = Value(0.0); Value hold4_42938 = t85840; 
Value p_42939 = ({ const Value t85841[] = {TX(4753)}; call(G.__5557, undefined, t85841, uint32_t(1)); });
if ((!truthy(hold4_42938) && ({ Value t85843 = ({ const Value t85842 = global(NM(1028), SITE(54775)); invoke(t85842, NM(939), SITE(54776), nullptr, uint32_t(0)); }); less(t85843, G.sayT_5621, 0); }))) {
return undefined;
}
if (truthy(({ const Value t85846 = text2_42936; !truthy(t85846) ? t85846 : ({ const Value t85844 = get(G.body2_5558, NM(18), SITE(54777)); ({ const Value t85845[] = {TX(4754)}; invoke(t85844, NM(2345), SITE(54778), t85845, uint32_t(1)); }); }); }))) {
(void)(text2_42936 = ({ const Value t85847[] = {text2_42936}; call(G.spoken_5858, undefined, t85847, uint32_t(1)); }));
}
if (({ Value t85848 = get(p_42939, NM(2317), SITE(54779)); !equal(t85848, text2_42936); })) {
{
Value l_42940 = ({ const Value t85849 = text2_42936; ({ const Value t85850[] = {regex(TX(4755), "")}; invoke(t85849, NM(20), SITE(54780), t85850, uint32_t(1)); }); });
(void)({ const Value t85851 = TX(2); set(p_42939, NM(2317), t85851, SITE(54781)); t85851; });
if (less(lengthOf(l_42940, SITE(54782)), Value(1.0), 1)) {
for (Walk t85852(l_42940); t85852.next();) { Value q2_42941 = t85852.now();
{
Value e_42942 = ({ const Value t85853 = global(NM(5), SITE(54783)); ({ const Value t85854[] = {TX(4756)}; invoke(t85853, NM(39), SITE(54784), t85854, uint32_t(1)); }); });
(void)({ const Value t85855 = q2_42941; set(e_42942, NM(2317), t85855, SITE(54785)); t85855; });
(void)({ const Value t85856 = p_42939; ({ const Value t85857[] = {e_42942}; invoke(t85856, NM(2346), SITE(54786), t85857, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t85858 = text2_42936; set(p_42939, NM(2317), t85858, SITE(54787)); t85858; });
}
}
}
(void)({ const Value t85859[] = {p_42939}; call(G.fitted_5620, undefined, t85859, uint32_t(1)); });
(void)({ const Value t85860 = cls_42937; set(p_42939, NM(2347), t85860, SITE(54788)); t85860; });
(void)(G.sayT_5621 = (truthy(hold4_42938) ? add(({ const Value t85861 = global(NM(1028), SITE(54789)); invoke(t85861, NM(939), SITE(54790), nullptr, uint32_t(0)); }), hold4_42938) : Value(0.0)));
return undefined;
}
// clock5 175160
Value f6084(Value t_43086) { Globals& G = *now_; 
(void)({ Value t86577 = G.ck_5864; ({ const Value t86576 = (equal(get(t_43086, NM(1756), SITE(55519)), Value(1.0)) ? TX(4920) : ({ const Value t86574 = ({ const Value t86573 = get(get(G.S36_5584, NM(336), SITE(55513)), NM(2052), SITE(55514)); !t86573.none() ? t86573 : get(t_43086, NM(2385), SITE(55515)); }); ({ const Value t86575[] = {Value((truthy(get(get(G.S36_5584, NM(336), SITE(55516)), NM(2052), SITE(55517))) ? 3.0 : 2.0))}; invoke(t86574, NM(174), SITE(55518), t86575, uint32_t(1)); }); })); set(t86577, NM(2317), t86576, SITE(55520)); t86576; }); });
Value r_43087 = call(G.rivalData_5616, undefined, nullptr, uint32_t(0));
Value s2_43088 = TX(2);
if (truthy(({ const Value t86579 = ({ const Value t86578 = r_43087; !truthy(t86578) ? t86578 : Value(less(get(t_43086, NM(1756), SITE(55521)), Value(2.0), 3)); }); !truthy(t86579) ? t86579 : Value(less(get(t_43086, NM(1755), SITE(55522)), Value(1.0), 1)); }))) {
{
Value g_43089 = get(r_43087, NM(1755), SITE(55523)); Value FIN_43090 = get(get(get(G.S36_5584, NM(930), SITE(55524)), NM(1433), SITE(55525)), NM(1704), SITE(55526)); double p_43091 = Jmin(num(get(t_43086, NM(1755), SITE(55527))), num(FIN_43090));
if ((looseEqual(get(get(G.S36_5584, NM(336), SITE(55528)), NM(303), SITE(55529)), null) || less(get(t_43086, NM(1755), SITE(55530)), FIN_43090, 0))) {
{
double k_43093 = 1.0;
while ((({ double t86580 = k_43093; (t86580 < (num(lengthOf(g_43089, SITE(55531))) - 1.0)); }) && less(element(g_43089, k_43093), Value(p_43091), 0))) {
(k_43093 = (k_43093 + 1.0));
}
(void)({ Value t86588 = get(G.S36_5584, NM(336), SITE(55534)); ({ const double t86587 = ({ double t86586 = ({ Value t86582 = get(t_43086, NM(71), SITE(55532)); (num(t86582) - num(({ const Value t86581 = get(r_43087, NM(856), SITE(55533)); truthy(t86581) ? t86581 : Value(0.0); }))); }); (t86586 - (({ double t86585 = (k_43093 - 1.0); (t86585 + ({ double t86584 = (p_43091 - num(element(g_43089, (k_43093 - 1.0)))); (t86584 / Jmax(0.01, ({ Value t86583 = element(g_43089, k_43093); (num(t86583) - num(element(g_43089, (k_43093 - 1.0)))); }))); })); }) / 10.0)); }); set(t86588, NM(303), Value(t86587), SITE(55535)); t86587; }); });
}
}
Value d_43092 = get(get(G.S36_5584, NM(336), SITE(55536)), NM(303), SITE(55537));
(void)(s2_43088 = glue({({ const Value t86589 = Value(std::fabs(num(d_43092))); ({ const Value t86590[] = {Value(2.0)}; invoke(t86589, NM(174), SITE(55538), t86590, uint32_t(1)); }); }), TX(4921), (less(d_43092, Value(0.0), 0) ? TX(4922) : TX(4923)), TX(197), (equal(get(r_43087, NM(64), SITE(55541)), TX(4751)) ? TX(4924) : (truthy(get(G.S36_5584, NM(1784), SITE(55540))) ? get(r_43087, NM(64), SITE(55539)) : TX(4772)))}));
}
}
(void)({ Value t86592 = G.cs_5865; ({ const Value t86591 = s2_43088; set(t86592, NM(2317), t86591, SITE(55542)); t86591; }); });
return undefined;
}
// core 25
Value w6113(const Call& c) { Globals& G = *now_; (void)c;      
return G.core_187;
}
// clamp 154
Value w6136(const Call& c) { (void)c;     Value x_43232 = c[0]; Value t87457 = c[1]; if (t87457.undef()) t87457 = Value(0.0); Value a2_43233 = t87457; Value t87458 = c[2]; if (t87458.undef()) t87458 = Value(1.0); Value b_43234 = t87458; 
return (less(x_43232, a2_43233, 0) ? a2_43233 : (less(x_43232, b_43234, 1) ? b_43234 : x_43232));
}
// roomy 648
Value w6184(const Call& c) { (void)c;      
return ({ const Value t87976 = get(get(global(NM(5), SITE(57082)), NM(6), SITE(57083)), NM(18), SITE(57084)); ({ const Value t87977[] = {TX(4820)}; invoke(t87976, NM(2345), SITE(57085), t87977, uint32_t(1)); }); });
}
// function 692
Value w6199(const Call& c) { (void)c;     Value c2_43420 = c[0]; 
return listed({element(c2_43420, 0.0), c2_43420});
}
// function 715
Value w6206(const Call& c) { (void)c;   const double dot3_43442 = num(c.fn->held_()[0]); const double minus_43443 = num(c.fn->held_()[1]); const double n3_43441 = num(c.fn->held_()[2]); const double fs_43439 = num(c.fn->held_()[3]); const Value cw_43435 = c.fn->held_()[4]; const Value x_43430 = c.fn->held_()[5];  const Value t88101 = listOf(c[0]); Value unit3_43444 = element(t88101, 2.0); Value dec_43445 = element(t88101, 3.0); Value top2_43446 = element(t88101, 4.0); Value t88102 = element(t88101, 7.0); if (t88102.undef()) t88102 = Value(0.0); Value low9_43447 = t88102; 

return Value(Jmin(fs_43439, ({ double t88106 = ((num(cw_43435) - num(get(({ const Value t88103 = x_43430; ({ const Value t88104[] = {unit3_43444}; invoke(t88103, NM(26), SITE(57218), t88104, uint32_t(1)); }); }), NM(27), SITE(57219)))) - 11.0); (t88106 / ({ Value t88105 = f6207(top2_43446, dec_43445, dot3_43442, minus_43443, n3_43441); Jmax(num(t88105), num(f6207(low9_43447, dec_43445, dot3_43442, minus_43443, n3_43441))); })); })));
}
// function 744
Value w6211(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double ch2_43436 = num(c.fn->held_()[0]); const Value t_43429 = c.fn->held_()[1]; const Value cw_43435 = c.fn->held_()[2]; const Value x_43430 = c.fn->held_()[3]; const Value row7_43434 = c.fn->held_()[4]; const Value h4_43432 = c.fn->held_()[5]; const double L3_43433 = num(c.fn->held_()[6]); const Value w_43431 = c.fn->held_()[7]; const double y02_43437 = num(c.fn->held_()[8]);  const Value t88130 = listOf(c[0]); Value k_43460 = element(t88130, 0.0); Value unit3_43461 = element(t88130, 2.0); Value dec_43462 = element(t88130, 3.0); Value top2_43463 = element(t88130, 4.0); Value warn_43464 = element(t88130, 5.0); Value alarm_43465 = element(t88130, 6.0); Value t88131 = element(t88130, 7.0); if (t88131.undef()) t88131 = Value(0.0); Value low9_43466 = t88131; Value t88132 = element(t88130, 8.0); if (t88132.undef()) t88132 = Value(1.0); Value mul_43467 = t88132; Value t88133 = element(t88130, 9.0); if (t88133.undef()) t88133 = Value(0.0); Value plus2_43468 = t88133; Value i_43469 = c[1]; 
const Value t88134 = listOf(f6205(i_43469, row7_43434, cw_43435, h4_43432, ch2_43436, L3_43433, w_43431, y02_43437)); Value px3_43470 = element(t88134, 0.0); Value py2_43471 = element(t88134, 1.0); double y_43472 = (num(add(py2_43471, Value(ch2_43436))) - 9.0); Value v_43473 = add(Value((num(({ const Value t88135 = element(t_43429, k_43460); !t88135.none() ? t88135 : Value(0.0); })) * num(mul_43467))), plus2_43468); double p_43475 = f6212(v_43473, low9_43466, top2_43463, cw_43435); double z_43476 = f6212((less(low9_43466, Value(0.0), 0) ? Value(0.0) : low9_43466), low9_43466, top2_43463, cw_43435); Value c2_43477 = ({ const Value t88136[] = {k_43460, v_43473, warn_43464, alarm_43465}; call(G.worry_81, undefined, t88136, uint32_t(4)); });
(void)({ const Value t88138 = ({ const Value t88137[] = {c2_43477}; call(G.still_77, undefined, t88137, uint32_t(1)); }); set(x_43430, NM(45), t88138, SITE(57234)); t88138; });
(void)({ const Value t88139 = c2_43477; set(x_43430, NM(25), t88139, SITE(57235)); t88139; });
(void)({ const Value t88140 = x_43430; ({ const Value t88141[] = {add(px3_43470, Value(Jmin(p_43475, z_43476))), Value(y_43472), Value(std::fabs((p_43475 - z_43476))), Value(2.0)}; invoke(t88140, NM(44), SITE(57236), t88141, uint32_t(4)); }); });
(void)({ const Value t88142 = get(G.C_30, NM(37), SITE(57237)); set(x_43430, NM(25), t88142, SITE(57238)); t88142; });
(void)({ const Value t88143 = x_43430; ({ const Value t88144[] = {Value((num(add(px3_43470, Value(p_43475))) - 1.0)), Value((y_43472 - 2.0)), Value(2.0), Value(6.0)}; invoke(t88143, NM(44), SITE(57239), t88144, uint32_t(4)); }); });
(void)({ Value t88149 = ({ const Value t88145[] = {({ const Value t88146 = get(self, NM(760), SITE(57240)); ({ const Value t88147[] = {k_43460, v_43473, Value((num(top2_43463) - num(low9_43466))), dec_43462}; invoke(t88146, NM(53), SITE(57241), t88147, uint32_t(4)); }); }), dec_43462}; call(G.fix_32, undefined, t88145, uint32_t(2)); }); Value t88150 = add(px3_43470, Value(1.2)); Value t88151 = ({ const Value t88148[] = {element(get(self, NM(2472), SITE(57242)), i_43469), Value(600.0)}; call(G.F_31, undefined, t88148, uint32_t(2)); }); f4(x_43430, t88149, t88150, Value((y_43472 - 5.0)), t88151, (equal(c2_43477, get(G.C_30, NM(857), SITE(57244))) ? get(G.C_30, NM(37), SITE(57243)) : c2_43477), TX(12)); });
return undefined;
}
// at14 1106
Value f6262(Value v_43747, Value km_43748, Value clamp52_43700, Value U2_43709) { 
return ({ const Value t88658[] = {Value(({ double t88660 = ({ Value t88659 = get(v_43747, NM(1830), SITE(57696)); (num(t88659) / (f6260(U2_43709) ? 1.609 : 1.0)); }); (t88660 / num(f6261(km_43748, U2_43709))); })), Value(0.0), Value(1.03)}; call(clamp52_43700, undefined, t88658, uint32_t(3)); });
}
// back 1875
Value w6322(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_43711 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value TAU87_43708 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4]; const Value figured_43728 = c.fn->held_()[5]; const Value LEAN0_43718 = c.fn->held_()[6];  Value p_44141 = c[0]; Value S37_44142 = c[1]; Value D9_44143 = c[2]; 
Value x_44144 = get(p_44141, NM(7), SITE(58325)); Value W8_44145 = TX(5444);
(void)({ const Value t89750 = p_44141; ({ const Value t89751[] = {row({-150.0, 99.5, -150.0, -60.0, -128.0, -96.0, -30.0, -100.0, 30.0, -100.0, 128.0, -96.0, 150.0, -60.0, 150.0, 99.5}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t89752 = p_44141; ({ const Value t89753[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(5334), TX(5445), TX(5446)}; invoke(t89752, NM(1062), SITE(58326), t89753, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t89750, NM(278), SITE(58327), t89751, uint32_t(5)); }); });
for (Walk t89754(listed({Value((-70.0)), Value(70.0)})); t89754.next();) { Value X_44146 = t89754.now();
{
(void)({ const Value t89755 = p_44141; ({ const Value t89756[] = {X_44146, Value((-30.0)), Value(68.0), TX(4548)}; invoke(t89755, NM(231), SITE(58328), t89756, uint32_t(4)); }); });
(void)({ const Value t89757 = p_44141; ({ const Value t89758[] = {X_44146, Value((-30.0)), Value(66.6), Value(2.0), TX(5447)}; invoke(t89757, NM(47), SITE(58329), t89758, uint32_t(5)); }); });
(void)({ const Value t89759 = p_44141; ({ const Value t89760[] = {X_44146, Value((-30.0)), Value(63.0), TX(5448), TX(5168)}; invoke(t89759, NM(683), SITE(58330), t89760, uint32_t(5)); }); });
}
}
(void)({ const Value t89761 = p_44141; ({ const Value t89762[] = {S37_44142, Value(59.0), made(SHAPE(1111), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W8_44145, W8_44145, TX(5449)}), TX(5171)})}; invoke(t89761, NM(2509), SITE(58331), t89762, uint32_t(3)); }); });
(void)({ const Value t89763 = p_44141; ({ const Value t89764[] = {S37_44142, get(S37_44142, NM(1097), SITE(58332)), get(S37_44142, NM(288), SITE(58333)), Value(47.5), Value(7.0), TX(5450)}; invoke(t89763, NM(901), SITE(58334), t89764, uint32_t(6)); }); });
(void)({ const Value t89765 = p_44141; ({ const Value t89766[] = {S37_44142, Value(42.6), Value(9.6), W8_44145, made(SHAPE(1112), {DIN3_43711, TX(5172)})}; invoke(t89765, NM(2510), SITE(58335), t89766, uint32_t(5)); }); });
(void)({ const Value t89767 = p_44141; ({ const Value t89768[] = {add(TX(5421), get(S37_44142, NM(2511), SITE(58336))), Value(70.0), Value((-48.0)), Value(6.6), TX(5174), made(SHAPE(1115), {Value(40.0)})}; invoke(t89767, NM(596), SITE(58337), t89768, uint32_t(6)); }); });
(void)f6269(p_44141, (-70.0), (-30.0), 59.0, f6258(D9_44143, TOP13_43720, bodyOf3_43710), undefined, figured_43728, LEAN0_43718, U2_43709);
(void)({ const Value t89769 = p_44141; ({ const Value t89770[] = {get(U2_43709, NM(115), SITE(58338)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(5174)}; invoke(t89769, NM(596), SITE(58339), t89770, uint32_t(5)); }); });
(void)({ const Value t89771 = p_44141; ({ const Value t89772[] = {Value(70.0), Value(6.0), Value(17.5), TX(5339)}; invoke(t89771, NM(231), SITE(58340), t89772, uint32_t(4)); }); });
(void)({ const Value t89773 = p_44141; ({ const Value t89774[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5451)}; invoke(t89773, NM(47), SITE(58341), t89774, uint32_t(5)); }); });
{ double i_44147 = 0.0;
for (; (i_44147 < 12.0); (i_44147 = (i_44147 + 1.0))) {
{
double a2_44148 = ((i_44147 * num(TAU87_43708)) / 12.0); double c2_44149 = std::cos(a2_44148); double t_44150 = std::sin(a2_44148);
(void)({ const Value t89776 = p_44141; ({ const Value t89777[] = {W8_44145, Value((truthy(Jmod(i_44147, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_44149 * 15.6))), Value((6.0 + (t_44150 * 15.6))), Value((70.0 + (c2_44149 * (truthy(Jmod(i_44147, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_44150 * (truthy(Jmod(i_44147, 3.0)) ? 13.0 : 11.6))))}; invoke(t89776, NM(48), SITE(58342), t89777, uint32_t(6)); }); });
}
} }
(void)({ const Value t89778 = p_44141; ({ const Value t89779[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(48.0), Value(3.0), ({ const Value t89780 = p_44141; ({ const Value t89781[] = {Value(0.0), Value(48.0), Value(0.0), Value(96.0), TX(5452), TX(5453), TX(5454)}; invoke(t89780, NM(1062), SITE(58343), t89781, uint32_t(7)); }); }), TX(5168), Value(1.2)}; invoke(t89778, NM(82), SITE(58344), t89779, uint32_t(8)); }); });
(void)({ const Value t89782 = x_44144; invoke(t89782, NM(31), SITE(58345), nullptr, uint32_t(0)); });
(void)({ const Value t89783 = x_44144; invoke(t89783, NM(290), SITE(58346), nullptr, uint32_t(0)); });
{ double i_44151 = 0.0;
for (; (i_44151 < 24.0); (i_44151 = (i_44151 + 1.0))) {
(void)({ const Value t89785 = p_44141; ({ const Value t89786[] = {TX(5455), Value(0.8), Value((-146.0)), Value((49.0 + (i_44151 * 2.2))), Value(146.0), Value((49.0 + (i_44151 * 2.2)))}; invoke(t89785, NM(48), SITE(58347), t89786, uint32_t(6)); }); });
} }
{ double i_44152 = 0.0;
for (; (i_44152 < 134.0); (i_44152 = (i_44152 + 1.0))) {
(void)({ const Value t89788 = p_44141; ({ const Value t89789[] = {TX(5456), Value(0.7), Value(((-146.0) + (i_44152 * 2.2))), Value(48.0), Value(((-146.0) + (i_44152 * 2.2))), Value(100.0)}; invoke(t89788, NM(48), SITE(58348), t89789, uint32_t(6)); }); });
} }
(void)({ const Value t89790 = x_44144; invoke(t89790, NM(38), SITE(58349), nullptr, uint32_t(0)); });
for (Walk t89791(get(self, NM(1154), SITE(58350))); t89791.next();) { const Value t89792 = listOf(t89791.now()); Value X_44153 = element(t89792, 0.0); Value y_44154 = element(t89792, 1.0); Value n3_44155 = element(t89792, 2.0);
{
(void)({ const Value t89793 = p_44141; ({ const Value t89794[] = {X_44153, y_44154, Value(22.6), TX(5168)}; invoke(t89793, NM(231), SITE(58351), t89794, uint32_t(4)); }); });
(void)({ const Value t89795 = p_44141; ({ const Value t89796[] = {X_44153, y_44154, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1113), {Value(4.0), n3_44155, TX(5168), Value(1.6), W8_44145, Value(7.2), Value(0.5), (equal(n3_44155, TX(5135)) ? TX(5171) : null)})}; invoke(t89795, NM(1133), SITE(58352), t89796, uint32_t(6)); }); });
}
}
(void)({ const Value t89797 = p_44141; ({ const Value t89798[] = {Value(0.0), Value(72.0), Value(13.0), TX(5413)}; invoke(t89797, NM(231), SITE(58353), t89798, uint32_t(4)); }); });
(void)({ const Value t89799 = p_44141; ({ const Value t89800[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5457)}; invoke(t89799, NM(47), SITE(58354), t89800, uint32_t(5)); }); });
(void)({ const Value t89801 = p_44141; ({ const Value t89802[] = {TX(5458), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t89801, NM(48), SITE(58355), t89802, uint32_t(6)); }); });
return undefined;
}
// live 2174
Value w6347(const Call& c) { (void)c;   const Value water5_43703 = c.fn->held_()[0]; const Value fuel2_43704 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value LEAN4_43714 = c.fn->held_()[3]; const Value num22_43707 = c.fn->held_()[4]; const Value U2_43709 = c.fn->held_()[5];  Value p_44331 = c[0]; Value S37_44332 = c[1]; Value D9_44333 = c[2]; Value v_44334 = c[3]; 
Value t_44335 = get(v_44334, NM(122), SITE(58599)); bool hot3_44336 = ({ Value t90205 = get(v_44334, NM(0), SITE(58600)); less(t90205, get(S37_44332, NM(1097), SITE(58601)), 1); });
if (truthy(get(v_44334, NM(101), SITE(58602)))) {
{
(void)({ const Value t90210 = listed({listed({Value((-122.0)), ({ const Value t90206[] = {t_44335}; call(water5_43703, undefined, t90206, uint32_t(1)); }), Value(less(({ const Value t90207[] = {t_44335}; call(water5_43703, undefined, t90207, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t90208[] = {t_44335, D9_44333}; call(fuel2_43704, undefined, t90208, uint32_t(2)); }), Value(less(({ const Value t90209[] = {t_44335, D9_44333}; call(fuel2_43704, undefined, t90209, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t90211[] = {Value(function(w6348, "", 1, {clamp52_43700, p_44331}, 2))}; invoke(t90210, NM(21), SITE(58603), t90211, uint32_t(1)); }); });
if (hot3_44336) {
(void)({ const Value t90212 = p_44331; ({ const Value t90213[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5502)}; invoke(t90212, NM(47), SITE(58604), t90213, uint32_t(5)); }); });
}
}
}
(void)({ const Value t90214 = p_44331; ({ const Value t90215[] = {get(v_44334, NM(35), SITE(58605)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t90216 = v_44334; ({ const Value t90217[] = {(hot3_44336 ? TX(5188) : TX(265)), TX(5523)}; invoke(t90216, NM(239), SITE(58606), t90217, uint32_t(2)); }); }), ({ Obj* t90218 = object(2); copyInto(t90218, LEAN4_43714); t90218->put(NM(2461), Value(34.0)); Value{t90218}; })}; invoke(t90214, NM(2508), SITE(58607), t90215, uint32_t(6)); }); });
(void)({ const Value t90219[] = {p_44331, get(v_44334, NM(899), SITE(58608)), Value(0.0), Value(24.0), Value(21.0), TX(4071), Value(56.0)}; call(num22_43707, undefined, t90219, uint32_t(7)); });
(void)({ const Value t90220 = p_44331; ({ const Value t90221[] = {get(U2_43709, NM(115), SITE(58609)), Value(0.0), Value(40.0), Value(7.4), TX(5521)}; invoke(t90220, NM(596), SITE(58610), t90221, uint32_t(5)); }); });
{
Value w_44341 = ({ const Value t90222 = p_44331; ({ const Value t90223[] = {S37_44332, Value(({ Value t90224 = get(v_44334, NM(0), SITE(58611)); Jmin(num(t90224), num(get(S37_44332, NM(288), SITE(58612)))); }))}; invoke(t90222, NM(1385), SITE(58613), t90223, uint32_t(2)); }); }); double c2_44342 = std::cos(num(w_44341)); double s2_44343 = std::sin(num(w_44341));
(void)({ const Value t90225 = p_44331; ({ const Value t90226[] = {TX(5295), Value(4.0), Value((c2_44342 * 47.0)), Value(((-2.0) + (s2_44343 * 47.0))), Value((c2_44342 * 84.0)), Value(((-2.0) + (s2_44343 * 84.0)))}; invoke(t90225, NM(48), SITE(58614), t90226, uint32_t(6)); }); });
}
return undefined;
}
// max 2790
Value w6398(const Call& c) { (void)c;     Value r_44718 = c[0]; 
return Value((std::ceil(((num(r_44718) * 1.1) / 1000.0)) * 1000.0));
}
// function 3032
Value w6424(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44874 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value O2_44879 = c.fn->held_()[3]; const Value hub2_44880 = c.fn->held_()[4];  Value f3_44881 = c[0]; Value i_44882 = c[1]; 
const Value t91565 = listOf(element(get(self, NM(1154), SITE(59379)), i_44882)); Value x_44883 = element(t91565, 0.0); Value y_44884 = element(t91565, 1.0);
(void)({ const Value t91566 = p_44874; ({ const Value t91567[] = {x_44883, add(y_44884, Value(9.0)), ({ const Value t91568[] = {Value(((-58.0) + (116.0 * num(({ const Value t91569[] = {f3_44881, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t91569, uint32_t(3)); })))))}; call(clk2_43698, undefined, t91568, uint32_t(1)); }), TX(5178), Value(21.0), Value(3.0), O2_44879, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91566, NM(552), SITE(59380), t91567, uint32_t(9)); }); });
(void)({ const Value t91570 = p_44874; ({ const Value t91571[] = {x_44883, add(y_44884, Value(9.0)), Value(5.0), hub2_44880}; invoke(t91570, NM(231), SITE(59381), t91571, uint32_t(4)); }); });
return undefined;
}
// ring 4439
Value w6521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_45493 = c[0]; Value py2_45494 = c[1]; Value r_45495 = c[2]; Value w_45496 = c[3]; Value c2_45497 = c[4]; Value t92633 = c[5]; if (t92633.undef()) t92633 = Value(0.0); Value a2_45498 = t92633; Value t92634 = c[6]; if (t92634.undef()) t92634 = Value(G.TAU2_97); Value b_45499 = t92634; 
if ((equal(Value(kindOf(c2_45497)), TX(100)) && (less(get(({ const Value t92635[] = {c2_45497}; call(G.hue_111, undefined, t92635, uint32_t(1)); }), NM(77), SITE(60075)), Value(0.4), 1) || (((num(b_45499) - num(a2_45498)) < 6.2) && less(get(({ const Value t92636[] = {c2_45497}; call(G.hue_111, undefined, t92636, uint32_t(1)); }), NM(183), SITE(60076)), Value(0.4), 1))))) {
(void)({ const Value t92637[] = {px3_45493, py2_45494, r_45495, w_45496, c2_45497, a2_45498, b_45499}; call(superGet(HOMECLASS, NM(47), false, self), self, t92637, uint32_t(7)); });
}
return undefined;
}
// function 5739
Value w6637(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46076 = c.fn->held_()[0]; const Value S37_46074 = c.fn->held_()[1]; const Value p_46073 = c.fn->held_()[2];  Value i_46078 = c[0]; Value f3_46079 = c[1]; 
if (truthy(({ const Value t94598 = v_46076; ({ const Value t94599[] = {Value((num(f3_46079) * num(get(S37_46074, NM(288), SITE(61313)))))}; invoke(t94598, NM(204), SITE(61314), t94599, uint32_t(1)); }); }))) {
(void)({ const Value t94600 = self; ({ const Value t94601[] = {p_46073, f3_46079, (({ double t94602 = (num(f3_46079) * num(get(S37_46074, NM(288), SITE(61315)))); less(Value(t94602), get(S37_46074, NM(1097), SITE(61316)), 3); }) ? TX(5846) : TX(5902))}; invoke(t94600, NM(1602), SITE(61317), t94601, uint32_t(3)); }); });
}
return undefined;
}
// function 6084
Value w6682(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46245 = c.fn->held_()[0]; const Value S37_46243 = c.fn->held_()[1]; const Value p_46242 = c.fn->held_()[2];  Value i_46246 = c[0]; Value f3_46247 = c[1]; 
if (truthy(({ const Value t95093 = v_46245; ({ const Value t95094[] = {Value((num(f3_46247) * num(get(S37_46243, NM(288), SITE(61636)))))}; invoke(t95093, NM(204), SITE(61637), t95094, uint32_t(1)); }); }))) {
(void)({ const Value t95095 = self; ({ const Value t95096[] = {p_46242, f3_46247, (({ double t95098 = (num(f3_46247) * num(get(S37_46243, NM(288), SITE(61640)))); less(Value(t95098), get(S37_46243, NM(1097), SITE(61641)), 3); }) ? TX(6244) : (({ double t95097 = (num(f3_46247) * num(get(S37_46243, NM(288), SITE(61638)))); (t95097 > (num(get(S37_46243, NM(1097), SITE(61639))) * 0.78)); }) ? TX(6239) : TX(6242)))}; invoke(t95095, NM(1602), SITE(61642), t95096, uint32_t(3)); }); });
}
return undefined;
}
// side7 7275
Value f6802(Value v_46826, Value p_46825) { 
(void)({ const Value t96480 = listed({listed({TX(5615), Value(((num(get(v_46826, NM(1472), SITE(62888))) - 40.0) / 90.0)), Value(less(get(v_46826, NM(1472), SITE(62889)), Value(116.0), 1)), Value((-1.0))}), listed({TX(204), get(v_46826, NM(441), SITE(62890)), Value(less(get(v_46826, NM(441), SITE(62891)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t96481[] = {Value(function(w6803, "", 1, {p_46825}, 2))}; invoke(t96480, NM(21), SITE(62892), t96481, uint32_t(1)); }); });
return undefined;
}
// dial 7715
Value w6865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47058 = c[0]; Value c2_47059 = c[1]; Value ink_47060 = c[2]; Value on13_47061 = c[3]; 
const Value t97012 = c2_47059; needObject(t97012); Value X_47062 = get(t97012, NM(7), SITE(63402)); Value Y_47063 = get(t97012, NM(241), SITE(63403)); Value r_47064 = get(t97012, NM(126), SITE(63404)); Value hi_47065 = get(t97012, NM(624), SITE(63405)); Value step4_47066 = get(t97012, NM(397), SITE(63406)); Value kc_47067 = get(p_47058, NM(2552), SITE(63407)); Value x_47068 = get(p_47058, NM(7), SITE(63408)); Value I2_47069 = get(c2_47059, NM(2507), SITE(63409)); Value H6_47070 = ({ const Value t97013[] = {get(c2_47059, NM(1275), SITE(63410)), ({ const Value t97014[] = {get(c2_47059, NM(1275), SITE(63411)), c2_47059}; call(G.glowOf_197, undefined, t97014, uint32_t(2)); })}; call(ink_47060, undefined, t97013, uint32_t(2)); }); double ro_47071 = (num(r_47064) * 0.95); Value sub2_47072 = (equal(get(c2_47059, NM(135), SITE(63415)), TX(5104)) ? ({ const Value t97015 = get(c2_47059, NM(1517), SITE(63412)); truthy(t97015) ? t97015 : get(c2_47059, NM(97), SITE(63413)); }) : ({ const Value t97016 = get(c2_47059, NM(1517), SITE(63414)); truthy(t97016) ? t97016 : Value((less(step4_47066, Value(1000.0), 3) ? (((num(r_47064) * num(kc_47067)) > 38.0) ? 10.0 : 5.0) : 5.0)); })); double half5_47073 = (num(sub2_47072) / 2.0); Value redden_47074 = (less(get(c2_47059, NM(1097), SITE(63417)), hi_47065, 0) ? get(c2_47059, NM(1097), SITE(63416)) : Value(INFINITY));
if (truthy(get(c2_47059, NM(325), SITE(63418)))) {
(void)({ const Value t97017 = p_47058; ({ const Value t97018[] = {X_47062, Y_47063, Value((num(r_47064) * (truthy(get(c2_47059, NM(1133), SITE(63419))) ? 0.42 : 0.52))), ({ const Value t97019[] = {get(c2_47059, NM(325), SITE(63420)), ({ Value t97021; t97021 = ({ const Value t97022 = get(c2_47059, NM(2558), SITE(63421)); if (t97022.none()) goto L97020; element(t97022, 0.0); }); L97020: t97021; })}; call(ink_47060, undefined, t97019, uint32_t(2)); })}; invoke(t97017, NM(231), SITE(63422), t97018, uint32_t(4)); }); });
}
if (truthy(get(c2_47059, NM(47), SITE(63423)))) {
(void)({ const Value t97023 = p_47058; ({ const Value t97024[] = {X_47062, Y_47063, Value((num(r_47064) * num(element(get(c2_47059, NM(47), SITE(63424)), 1.0)))), Value(f6866(Value(0.03), r_47064, kc_47067)), ({ const Value t97025[] = {element(get(c2_47059, NM(47), SITE(63425)), 0.0), TX(5229)}; call(ink_47060, undefined, t97025, uint32_t(2)); })}; invoke(t97023, NM(47), SITE(63426), t97024, uint32_t(5)); }); });
}
if (truthy(get(c2_47059, NM(568), SITE(63427)))) {
(void)({ const Value t97026 = p_47058; ({ const Value t97027[] = {X_47062, Y_47063, Value((num(r_47064) * 0.9)), Value((num(r_47064) * 0.06)), ({ const Value t97028[] = {get(c2_47059, NM(568), SITE(63428)), get(c2_47059, NM(115), SITE(63429))}; call(ink_47060, undefined, t97028, uint32_t(2)); }), ({ const Value t97029 = self; ({ const Value t97030[] = {c2_47059, Value(0.0)}; invoke(t97029, NM(2564), SITE(63430), t97030, uint32_t(2)); }); }), ({ const Value t97031 = self; ({ const Value t97032[] = {c2_47059, hi_47065}; invoke(t97031, NM(2564), SITE(63431), t97032, uint32_t(2)); }); })}; invoke(t97026, NM(47), SITE(63432), t97027, uint32_t(7)); }); });
}
if (truthy(({ const Value t97034 = get(c2_47059, NM(71), SITE(63433)); !truthy(t97034) ? t97034 : Value(({ Value t97033 = element(get(c2_47059, NM(71), SITE(63434)), 1.0); less(t97033, get(c2_47059, NM(1097), SITE(63435)), 0); })); }))) {
(void)({ const Value t97035 = p_47058; ({ const Value t97036[] = {X_47062, Y_47063, Value((num(r_47064) * 0.9)), Value((num(r_47064) * 0.07)), ({ const Value t97037[] = {TX(6404), TX(6404)}; call(ink_47060, undefined, t97037, uint32_t(2)); }), ({ const Value t97038 = self; ({ const Value t97039[] = {c2_47059, element(get(c2_47059, NM(71), SITE(63436)), 0.0)}; invoke(t97038, NM(2564), SITE(63437), t97039, uint32_t(2)); }); }), ({ const Value t97040 = self; ({ const Value t97041[] = {c2_47059, element(get(c2_47059, NM(71), SITE(63438)), 1.0)}; invoke(t97040, NM(2564), SITE(63439), t97041, uint32_t(2)); }); })}; invoke(t97035, NM(47), SITE(63440), t97036, uint32_t(7)); }); });
}
Value kind3_47076 = (equal(get(c2_47059, NM(135), SITE(63442)), TX(5103)) ? ({ const Value t97042 = get(c2_47059, NM(757), SITE(63441)); truthy(t97042) ? t97042 : TX(6405); }) : Value(0.0));
if ((less(redden_47074, hi_47065, 0) && equal(kind3_47076, TX(1606)))) {
(void)({ const Value t97043 = p_47058; ({ const Value t97044[] = {X_47062, Y_47063, Value((num(r_47064) * 0.91)), Value((num(r_47064) * 0.07)), H6_47070, ({ const Value t97045 = self; ({ const Value t97046[] = {c2_47059, redden_47074}; invoke(t97045, NM(2564), SITE(63443), t97046, uint32_t(2)); }); }), ({ const Value t97047 = self; ({ const Value t97048[] = {c2_47059, hi_47065}; invoke(t97047, NM(2564), SITE(63444), t97048, uint32_t(2)); }); })}; invoke(t97043, NM(47), SITE(63445), t97044, uint32_t(7)); }); });
}
if ((less(redden_47074, hi_47065, 0) && equal(kind3_47076, TX(2255)))) {
{
double n4_47092 = Jmax(3.0, Jround(((num(hi_47065) - num(redden_47074)) / 125.0)));
{ double i_47093 = 0.0;
for (; (i_47093 < n4_47092); (i_47093 = (i_47093 + 1.0))) {
{
Value a2_47094 = ({ const Value t97050 = self; ({ const Value t97051[] = {c2_47059, ({ const Value t97052[] = {redden_47074, hi_47065, Value((i_47093 / n4_47092))}; call(G.mix2_151, undefined, t97052, uint32_t(3)); })}; invoke(t97050, NM(2564), SITE(63446), t97051, uint32_t(2)); }); }); Value b_47095 = ({ const Value t97053 = self; ({ const Value t97054[] = {c2_47059, ({ const Value t97055[] = {redden_47074, hi_47065, Value(((i_47093 + 0.6) / n4_47092))}; call(G.mix2_151, undefined, t97055, uint32_t(3)); })}; invoke(t97053, NM(2564), SITE(63447), t97054, uint32_t(2)); }); });
(void)({ const Value t97056 = p_47058; ({ const Value t97057[] = {X_47062, Y_47063, Value((num(r_47064) * 0.9)), Value((num(r_47064) * 0.1)), H6_47070, a2_47094, b_47095}; invoke(t97056, NM(47), SITE(63448), t97057, uint32_t(7)); }); });
}
} }
}
}
if (truthy(({ const Value t97058 = get(c2_47059, NM(575), SITE(63449)); !truthy(t97058) ? t97058 : Value(less(get(c2_47059, NM(575), SITE(63450)), redden_47074, 0)); }))) {
{
double n4_47096 = Jmax(2.0, Jround(((num(redden_47074) - num(get(c2_47059, NM(575), SITE(63451)))) / 250.0)));
{ double i_47097 = 0.0;
for (; (i_47097 < n4_47096); (i_47097 = (i_47097 + 1.0))) {
(void)({ const Value t97060 = p_47058; ({ const Value t97061[] = {X_47062, Y_47063, Value((num(r_47064) * 0.9)), Value((num(r_47064) * 0.07)), ({ const Value t97062[] = {TX(6406), TX(6406)}; call(ink_47060, undefined, t97062, uint32_t(2)); }), ({ const Value t97063 = self; ({ const Value t97064[] = {c2_47059, ({ const Value t97065[] = {get(c2_47059, NM(575), SITE(63452)), redden_47074, Value((i_47097 / n4_47096))}; call(G.mix2_151, undefined, t97065, uint32_t(3)); })}; invoke(t97063, NM(2564), SITE(63453), t97064, uint32_t(2)); }); }), ({ const Value t97066 = self; ({ const Value t97067[] = {c2_47059, ({ const Value t97068[] = {get(c2_47059, NM(575), SITE(63454)), redden_47074, Value(((i_47097 + 0.6) / n4_47096))}; call(G.mix2_151, undefined, t97068, uint32_t(3)); })}; invoke(t97066, NM(2564), SITE(63455), t97067, uint32_t(2)); }); })}; invoke(t97060, NM(47), SITE(63456), t97061, uint32_t(7)); }); });
} }
}
}
double st4_47077 = (num(step4_47066) / num(sub2_47072));
double gap3_47078 = ((std::fabs(({ Value t97073 = ({ const Value t97069 = self; ({ const Value t97070[] = {c2_47059, Value(st4_47077)}; invoke(t97069, NM(2564), SITE(63457), t97070, uint32_t(2)); }); }); (num(t97073) - num(({ const Value t97071 = self; ({ const Value t97072[] = {c2_47059, Value(0.0)}; invoke(t97071, NM(2564), SITE(63458), t97072, uint32_t(2)); }); }))); })) * ro_47071) * num(kc_47067));
Value skip_47079 = ((gap3_47078 < 2.6) ? (truthy(Jmod(num(sub2_47072), 2.0)) ? sub2_47072 : Value(2.0)) : Value(1.0));
(void)(st4_47077 = (st4_47077 * num(skip_47079)));
double n3_47080 = Jround((num(hi_47065) / st4_47077));
{ double i_47098 = 0.0;
for (; (i_47098 <= n3_47080); (i_47098 = (i_47098 + 1.0))) {
{
double v_47099 = ({ double t97075 = i_47098; (t97075 * st4_47077); }); double b_47100 = ((std::fabs(({ double t97077 = (v_47099 / num(step4_47066)); (t97077 - Jround((v_47099 / num(step4_47066)))); })) < 0.000001) ? 0.0 : (((Jmod(half5_47073, 1.0) == 0.0) && (std::fabs(({ double t97076 = ((v_47099 / num(step4_47066)) * 2.0); (t97076 - Jround(((v_47099 / num(step4_47066)) * 2.0))); })) < 0.000001)) ? 1.0 : 2.0)); Value a2_47101 = ({ const Value t97078 = self; ({ const Value t97079[] = {c2_47059, Value(v_47099)}; invoke(t97078, NM(2564), SITE(63459), t97079, uint32_t(2)); }); }); double C5_47102 = std::cos(num(a2_47101)); double s2_47103 = std::sin(num(a2_47101)); double l_47104 = (num(element(listed({Value((truthy(get(c2_47059, NM(2557), SITE(63460))) ? 0.1 : 0.14)), Value(0.1), Value(0.065)}), b_47100)) * num(r_47064));
(void)({ const Value t97080 = p_47058; ({ const Value t97081[] = {((v_47099 >= (num(redden_47074) - 1.0)) ? H6_47070 : I2_47069), Value(f6866(element(listed({Value((truthy(get(c2_47059, NM(2557), SITE(63461))) ? 0.07 : 0.034)), Value(0.024), Value(0.016)}), b_47100), r_47064, kc_47067)), add(X_47062, Value((C5_47102 * ro_47071))), add(Y_47063, Value((s2_47103 * ro_47071))), add(X_47062, Value((C5_47102 * (ro_47071 - l_47104)))), add(Y_47063, Value((s2_47103 * (ro_47071 - l_47104))))}; invoke(t97080, NM(48), SITE(63462), t97081, uint32_t(6)); }); });
}
} }
Box* h4_47081 = box(Value(0.0));
double full_47082 = ({ double t97083 = (num(r_47064) * num(({ const Value t97082 = get(c2_47059, NM(2565), SITE(63463)); truthy(t97082) ? t97082 : Value((truthy(get(c2_47059, NM(1133), SITE(63464))) ? 0.145 : 0.165)); }))); Jmax(t97083, (G.LEAST2_159 / num(kc_47067))); }); double least_47083 = (G.LEAST2_159 / num(kc_47067)); Value far7_47084 = ({ Value t97086 = ({ const Value t97084 = get(get(c2_47059, NM(121), SITE(63465)), NM(4), SITE(63466)); truthy(t97084) ? t97084 : Value(0.6); }); add(t97086, ({ const Value t97085 = get(get(c2_47059, NM(121), SITE(63467)), NM(303), SITE(63468)); !t97085.none() ? t97085 : Value(0.24); })); }); Value at14_47086 = Value(function(w6868, "at14", 1, {c2_47059, Value(reinterpret_cast<uint64_t>(h4_47081), 0), Value(ro_47071), r_47064, X_47062, Y_47063, far7_47084, self}, 2));
Value from3_47087 = ({ const Value t97087 = get(c2_47059, NM(100), SITE(63469)); truthy(t97087) ? t97087 : Value(0.0); });
Box* list5_47088 = box(Value(array()));
for (Walk t97088(listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(10.0)})); t97088.next();) { Value every_47114 = t97088.now();
for (Walk t97089(listed({Value(1.0), Value(0.88), Value(0.77)})); t97089.next();) { Value f3_47115 = t97089.now();
{
(void)(h4_47081->v = Value(Jmax((full_47082 * num(f3_47115)), least_47083)));
(void)(list5_47088->v = Value(array()));
{ Value v_47116 = from3_47087;
for (; ({ Value t97092 = v_47116; less(t97092, add(hi_47065, Value(1.0)), 2); }); (void)(v_47116 = ({ Value t97090 = v_47116; add(t97090, Value((num(step4_47066) * num(every_47114)))); }))) {
(void)({ const Value t97093 = list5_47088->v; ({ const Value t97094[] = {({ const Value t97095[] = {v_47116}; call(at14_47086, undefined, t97095, uint32_t(1)); })}; invoke(t97093, NM(2), SITE(63470), t97094, uint32_t(1)); }); });
} }
if (truthy(({ const Value t97096 = list5_47088->v; ({ const Value t97097[] = {Value(function(w6869, "", 2, {Value(reinterpret_cast<uint64_t>(list5_47088), 0), Value(reinterpret_cast<uint64_t>(h4_47081), 0)}, 2))}; invoke(t97096, NM(304), SITE(63471), t97097, uint32_t(1)); }); }))) {
goto brk_out;
}
if (less(h4_47081->v, Value(least_47083), 2)) {
break;
}
}
}
}
brk_out:;
(void)({ const Value t97098 = get(c2_47059, NM(135), SITE(63472)); set(self, NM(53), t97098, SITE(63473)); t97098; });
for (Walk t97099(list5_47088->v); t97099.next();) { const Value t97100 = listOf(t97099.now()); Value s2_47119 = element(t97100, 0.0); Value a2_47120 = element(t97100, 1.0); Value b_47121 = element(t97100, 2.0); Value v_47122 = element(t97100, 4.0);
(void)({ const Value t97101 = self; ({ const Value t97102[] = {p_47058, s2_47119, a2_47120, b_47121, h4_47081->v, ((less(v_47122, Value((num(redden_47074) - 1.0)), 3) && !equal(kind3_47076, TX(6407))) ? H6_47070 : I2_47069), get(c2_47059, NM(121), SITE(63474))}; invoke(t97101, NM(1744), SITE(63475), t97102, uint32_t(7)); }); });
}
double small11_47089 = Jmax((num(r_47064) * 0.115), least_47083); Value dim12_47090 = ({ const Value t97103[] = {get(c2_47059, NM(239), SITE(63476)), get(c2_47059, NM(115), SITE(63477)), Value(0.8)}; call(ink_47060, undefined, t97103, uint32_t(3)); });
if ((small11_47089 < (num(r_47064) * 0.2))) {
{
if (equal(get(c2_47059, NM(135), SITE(63478)), TX(5104))) {
{
Value y_47123 = ({ const Value t97105 = get(c2_47059, NM(2566), SITE(63479)); !t97105.none() ? t97105 : Value((truthy(({ const bool t97104 = less(get(c2_47059, NM(744), SITE(63481)), Value(0.0), 1); t97104 ? Value(t97104) : get(c2_47059, NM(2536), SITE(63482)); })) ? (-0.34) : (equal(get(c2_47059, NM(188), SITE(63480)), Value(1.0)) ? 0.37 : 0.5))); });
(void)({ const Value t97106 = p_47058; ({ const Value t97107[] = {get(G.U_21, NM(115), SITE(63483)), X_47062, add(Y_47063, Value((num(r_47064) * num(y_47123)))), Value(small11_47089), (truthy(({ const Value t97109 = get(c2_47059, NM(325), SITE(63484)); !truthy(t97109) ? t97109 : get(c2_47059, NM(203), SITE(63485)); })) ? ({ const Value t97108[] = {TX(6408)}; call(ink_47060, undefined, t97108, uint32_t(1)); }) : dim12_47090), TX(11), Value(500.0)}; invoke(t97106, NM(2554), SITE(63486), t97107, uint32_t(7)); }); });
}
} else {
for (Walk t97110(({ const Value t97112 = get(c2_47059, NM(596), SITE(63487)); truthy(t97112) ? t97112 : Value(array()); })); t97110.next();) { const Value t97111 = listOf(t97110.now()); Value s2_47124 = element(t97111, 0.0); Value a2_47125 = element(t97111, 1.0); Value b_47126 = element(t97111, 2.0);
if (((num(r_47064) * num(kc_47067)) > 34.0)) {
(void)({ const Value t97113 = p_47058; ({ const Value t97114[] = {s2_47124, add(X_47062, Value((num(a2_47125) * num(r_47064)))), add(Y_47063, Value((num(b_47126) * num(r_47064)))), Value(Jmin(small11_47089, (num(r_47064) * 0.125))), dim12_47090, TX(11), Value(500.0), Value(0.9)}; invoke(t97113, NM(2554), SITE(63488), t97114, uint32_t(8)); }); });
}
}
}
}
}
if (equal(get(c2_47059, NM(188), SITE(63489)), Value(1.0))) {
{
(void)({ const Value t97115 = p_47058; ({ const Value t97116[] = {listed({Value((num(X_47062) - (num(r_47064) * 0.4))), add(Y_47063, Value((num(r_47064) * 0.5))), add(X_47062, Value((num(r_47064) * 0.4))), add(Y_47063, Value((num(r_47064) * 0.5))), add(X_47062, Value((num(r_47064) * 0.52))), add(Y_47063, Value((num(r_47064) * 0.97))), Value((num(X_47062) - (num(r_47064) * 0.52))), add(Y_47063, Value((num(r_47064) * 0.97)))}), Value(0.3), ({ const Value t97117[] = {TX(5549)}; call(ink_47060, undefined, t97117, uint32_t(1)); }), ({ const Value t97118[] = {TX(5778)}; call(ink_47060, undefined, t97118, uint32_t(1)); }), Value(0.14)}; invoke(t97115, NM(278), SITE(63490), t97116, uint32_t(5)); }); });
}
}
if (truthy(get(c2_47059, NM(2536), SITE(63491)))) {
{
double h1_47127 = Jmax((num(r_47064) * 0.15), least_47083);
(void)({ const Value t97119 = made(SHAPE(1202), {X_47062, add(Y_47063, Value((num(r_47064) * 0.52))), Value(Jmax((h1_47127 * 4.6), (num(r_47064) * 0.62))), Value((h1_47127 * 1.55)), get(c2_47059, NM(2536), SITE(63492)), (truthy(get(c2_47059, NM(2568), SITE(63493))) ? TX(6409) : TX(6410)), TX(6411), TX(6412), get(c2_47059, NM(2568), SITE(63494)), get(c2_47059, NM(121), SITE(63495))}); set(c2_47059, NM(269), t97119, SITE(63496)); t97119; });
(void)({ const Value t97120 = self; ({ const Value t97121[] = {p_47058, get(c2_47059, NM(269), SITE(63497)), ink_47060, on13_47061}; invoke(t97120, NM(2536), SITE(63498), t97121, uint32_t(4)); }); });
}
}
if (truthy(get(c2_47059, NM(744), SITE(63499)))) {
{
double h1_47128 = Jmax((num(r_47064) * 0.125), least_47083);
(void)({ const Value t97122 = made(SHAPE(1203), {add(Y_47063, Value((num(r_47064) * num(get(c2_47059, NM(744), SITE(63500)))))), Value(h1_47128)}); set(c2_47059, NM(2563), t97122, SITE(63501)); t97122; });
(void)({ Value t97128 = get(c2_47059, NM(2563), SITE(63503)); ({ const Value t97127 = listed({({ const Value t97123[] = {TX(5339)}; call(ink_47060, undefined, t97123, uint32_t(1)); }), ({ const Value t97124[] = {TX(6413), ({ const Value t97125 = get(c2_47059, NM(115), SITE(63502)); truthy(t97125) ? t97125 : TX(6414); })}; call(ink_47060, undefined, t97124, uint32_t(2)); }), ({ const Value t97126[] = {TX(6415)}; call(ink_47060, undefined, t97126, uint32_t(1)); })}); set(t97128, NM(173), t97127, SITE(63504)); t97127; }); });
}
}
return undefined;
}
// function 7813
Value w6876(const Call& c) { Globals& G = *now_; (void)c;     const Value t97256 = listOf(c[0]); Value v_47179 = element(t97256, 0.0); 
return listed({v_47179, Value(toStr(Value((Jround((num(({ const Value t97257 = G.U_21; ({ const Value t97258[] = {TX(5045), v_47179}; invoke(t97257, NM(302), SITE(63619), t97258, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// function 8194
Value w6919(const Call& c) { (void)c;     Value q2_47330 = c[0]; 
return Value(!equal(q2_47330, TX(2)));
}
// learn 8263
Value w6934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_47359 = c[0]; 
Value f3_47360 = get(self, NM(457), SITE(64293));
(void)({ const Value t97910 = f3_47360; ({ const Value t97911[] = {d_47359}; invoke(t97910, NM(2), SITE(64294), t97911, uint32_t(1)); }); });
if (less(lengthOf(f3_47360, SITE(64295)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_47361 = ({ const Value t97913 = ({ const Value t97912 = f3_47360; invoke(t97912, NM(211), SITE(64296), nullptr, uint32_t(0)); }); ({ const Value t97914[] = {Value(function(w6935, "", 2, {}, 2))}; invoke(t97913, NM(67), SITE(64297), t97914, uint32_t(1)); }); });
if (({ Value t97915 = lengthOf(f3_47360, SITE(64298)); less(t97915, Value(G.N_207), 1); })) {
(void)({ const Value t97916 = f3_47360; invoke(t97916, NM(242), SITE(64299), nullptr, uint32_t(0)); });
}
return element(l_47361, 1.0);
}
// function 9171
Value w7021(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_47922 = c.fn->held_()[0]; const Value k_47920 = c.fn->held_()[1];  Value q2_47923 = c[0]; Value i_47924 = c[1]; 
return add(q2_47923, Value(((({ Value t99006 = element(c2_47922, i_47924); (num(t99006) * num(element(G.LAMPS_290, i_47924))); }) - num(q2_47923)) * num(k_47920))));
}
// kitOf2 9184
Value w7022(const Call& c) { Globals& G = *now_; (void)c;     Value w_47925 = c[0]; Value t_47926 = c[1]; 
Value id_47927 = get(get(w_47925, NM(78), SITE(65139)), NM(49), SITE(65140)); bool big3_47928 = less(get(({ const Value t99007 = w_47925; ({ const Value t99008[] = {get(t_47926, NM(77), SITE(65141))}; invoke(t99007, NM(116), SITE(65142), t99008, uint32_t(1)); }); }), NM(505), SITE(65143)), Value(0.5), 1); Value k_47929 = (equal(id_47927, TX(653)) ? get(G.KITS2_297, NM(1311), SITE(65144)) : ((equal(id_47927, TX(34)) || equal(id_47927, TX(33))) ? get(G.KITS2_297, NM(2439), SITE(65145)) : (equal(id_47927, TX(70)) ? get(G.KITS2_297, NM(1312), SITE(65146)) : (equal(id_47927, TX(53)) ? get(G.KITS2_297, NM(276), SITE(65147)) : ((!big3_47928 && less(({ const Value t99009[] = {get(w_47925, NM(106), SITE(65151)), Value(1240.0), Value(double(i32(num(get(t_47926, NM(77), SITE(65152)))) | i32(0.0)))}; call(G.hash_226, undefined, t99009, uint32_t(3)); }), Value(0.45), 0)) ? get(G.KITS2_297, NM(276), SITE(65148)) : (equal(id_47927, TX(42)) ? get(G.KITS2_297, NM(1688), SITE(65149)) : get(G.KITS2_297, NM(2653), SITE(65150))))))));
return ({ Obj* t99010 = object(5); copyInto(t99010, k_47929); t99010->put(NM(271), (truthy(({ const Value t99011[] = {t_47926}; call(G.warm_291, undefined, t99011, uint32_t(1)); })) ? G.WARMLIGHT_295 : G.COOLLIGHT_296)); t99010->put(NM(1454), Value(((({ Value t99012 = get(t_47926, NM(75), SITE(65153)); (num(t99012) - num(get(t_47926, NM(77), SITE(65154)))); }) > 300.0) ? 120.0 : 0.0))); t99010->put(NM(80), Value((less(({ const Value t99013[] = {get(w_47925, NM(106), SITE(65155)), Value(1241.0), Value(double(i32(num(get(t_47926, NM(77), SITE(65156)))) | i32(0.0)))}; call(G.hash_226, undefined, t99013, uint32_t(3)); }), Value(0.7), 0) ? 1.0 : (-1.0)))); t99010->put(NM(30), Value(big3_47928)); Value{t99010}; });
}
// westerlight 11917
Value w7168(const Call& c) { Globals& G = *now_; (void)c;     Value K_48586 = c[0]; Value i_48587 = c[1]; Value T4_48588 = c[2]; 
const Value t100322 = K_48586; needObject(t100322); Value c2_48589 = get(t100322, NM(128), SITE(66115)); Value L3_48590 = get(t100322, NM(171), SITE(66116)); Value m3_48591 = get(T4_48588, NM(235), SITE(66117)); Value y_48592 = ({ const Value t100323 = K_48586; ({ const Value t100324[] = {Value(5.5), get(i_48587, NM(108), SITE(66118))}; invoke(t100323, NM(297), SITE(66119), t100324, uint32_t(2)); }); }); Value P14_48593 = ({ const Value t100325[] = {K_48586, get(T4_48588, NM(83), SITE(66120)), y_48592, m3_48591, get(T4_48588, NM(48), SITE(66121))}; call(G.pen_465, undefined, t100325, uint32_t(5)); });
(void)({ const double t100326 = 0.8; set(get(K_48586, NM(128), SITE(66122)), NM(162), Value(t100326), SITE(66123)); t100326; });
(void)({ const Value t100327 = P14_48593; ({ const Value t100328[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T4_48588, NM(1288), SITE(66124))}; invoke(t100327, NM(245), SITE(66125), t100328, uint32_t(2)); }); });
for (Walk t100329(listed({Value((-29.0)), Value(17.0)})); t100329.next();) { Value a2_48596 = t100329.now();
{
(void)({ const Value t100330 = P14_48593; ({ const Value t100331[] = {a2_48596, Value(0.0), Value(12.0), Value(4.0), ({ const Value t100332 = T4_48588; ({ const Value t100333[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t100332, NM(240), SITE(66126), t100333, uint32_t(1)); }); })}; invoke(t100330, NM(82), SITE(66127), t100331, uint32_t(5)); }); });
(void)({ const Value t100334 = P14_48593; ({ const Value t100335[] = {listed({listed({Value((num(a2_48596) - 0.6)), Value(4.0)}), listed({add(a2_48596, Value(2.6)), Value(8.4)}), listed({add(a2_48596, Value(9.4)), Value(8.4)}), listed({add(a2_48596, Value(12.6)), Value(4.0)})}), ({ const Value t100336 = T4_48588; ({ const Value t100337[] = {(less(get(K_48586, NM(332), SITE(66128)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t100336, NM(240), SITE(66129), t100337, uint32_t(1)); }); })}; invoke(t100334, NM(245), SITE(66130), t100335, uint32_t(2)); }); });
}
}
double H6_48594 = 34.0;
{ double e_48598 = 0.0;
for (; (e_48598 < 7.0); (e_48598 = (e_48598 + 1.0))) {
{
double b_48599 = ((e_48598 * H6_48594) / 7.0); double q2_48600 = (((e_48598 + 1.0) * H6_48594) / 7.0);
(void)({ const Value t100339 = P14_48593; ({ const Value t100340[] = {listed({listed({Value((-num(f7169(b_48599, H6_48594)))), Value(b_48599)}), listed({Value((-num(f7169(q2_48600, H6_48594)))), Value(q2_48600)}), listed({f7169(q2_48600, H6_48594), Value(q2_48600)}), listed({f7169(b_48599, H6_48594), Value(b_48599)})}), ({ const Value t100341 = T4_48588; ({ const Value t100342[] = {(truthy(double(i32(e_48598) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t100341, NM(240), SITE(66131), t100342, uint32_t(1)); }); }), Value(false)}; invoke(t100339, NM(245), SITE(66132), t100340, uint32_t(3)); }); });
}
} }
(void)({ const Value t100343 = P14_48593; ({ const Value t100344[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H6_48594)}), listed({Value(2.5), Value(H6_48594)}), listed({Value(4.2), Value(0.0)})})}), get(T4_48588, NM(48), SITE(66133)), Value(0.8)}; invoke(t100343, NM(246), SITE(66134), t100344, uint32_t(3)); }); });
(void)({ const Value t100345 = P14_48593; ({ const Value t100346[] = {Value((-3.4)), Value(H6_48594), Value(6.8), Value(0.8), ({ const Value t100347 = T4_48588; ({ const Value t100348[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t100347, NM(240), SITE(66135), t100348, uint32_t(1)); }); })}; invoke(t100345, NM(82), SITE(66136), t100346, uint32_t(5)); }); });
(void)({ const Value t100349 = P14_48593; ({ const Value t100350[] = {Value((-1.8)), Value((H6_48594 + 0.8)), Value(3.6), Value(3.2), ({ const Value t100351 = K_48586; ({ const Value t100352[] = {({ const Value t100353 = K_48586; ({ const Value t100354[] = {({ const Value t100355 = L3_48590; ({ const Value t100356[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t100355, NM(267), SITE(66137), t100356, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t100357 = L3_48590; ({ const Value t100358[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t100357, NM(101), SITE(66138), t100358, uint32_t(4)); }); })}; invoke(t100353, NM(234), SITE(66139), t100354, uint32_t(3)); }); })}; invoke(t100351, NM(233), SITE(66140), t100352, uint32_t(1)); }); })}; invoke(t100349, NM(82), SITE(66141), t100350, uint32_t(5)); }); });
(void)({ const Value t100359 = P14_48593; ({ const Value t100360[] = {listed({listed({Value((-2.1)), Value((H6_48594 + 4.0))}), listed({Value(0.0), Value((H6_48594 + 6.4))}), listed({Value(2.1), Value((H6_48594 + 4.0))})}), ({ const Value t100361 = T4_48588; ({ const Value t100362[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t100361, NM(240), SITE(66142), t100362, uint32_t(1)); }); })}; invoke(t100359, NM(245), SITE(66143), t100360, uint32_t(2)); }); });
if (less(get(L3_48590, NM(203), SITE(66144)), Value(0.01), 1)) {
{
double t_48601 = Jmod(num(get(K_48586, NM(123), SITE(66145))), 3.0); double on13_48602 = ((t_48601 < 1.0) ? 1.0 : 0.12); Value yy_48603 = ({ const Value t100363 = P14_48593; ({ const Value t100364[] = {Value((H6_48594 + 2.4))}; invoke(t100363, NM(241), SITE(66146), t100364, uint32_t(1)); }); }); Value g_48604 = ({ const Value t100365 = c2_48589; ({ const Value t100366[] = {get(T4_48588, NM(83), SITE(66147)), yy_48603, Value(0.0), get(T4_48588, NM(83), SITE(66148)), yy_48603, Value(30.0)}; invoke(t100365, NM(42), SITE(66149), t100366, uint32_t(6)); }); });
(void)({ const Value t100367 = g_48604; ({ const Value t100368[] = {Value(0.0), ({ const Value t100369 = K_48586; ({ const Value t100370[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t100371 = L3_48590; ({ const Value t100372[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t100371, NM(101), SITE(66150), t100372, uint32_t(4)); }); }))) * on13_48602))}; invoke(t100369, NM(233), SITE(66151), t100370, uint32_t(2)); }); })}; invoke(t100367, NM(43), SITE(66152), t100368, uint32_t(2)); }); });
(void)({ const Value t100373 = g_48604; ({ const Value t100374[] = {Value(1.0), ({ const Value t100375 = K_48586; ({ const Value t100376[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t100375, NM(233), SITE(66153), t100376, uint32_t(2)); }); })}; invoke(t100373, NM(43), SITE(66154), t100374, uint32_t(2)); }); });
(void)({ const Value t100377 = g_48604; set(c2_48589, NM(25), t100377, SITE(66155)); t100377; });
(void)({ const Value t100378 = c2_48589; ({ const Value t100379[] = {Value((num(get(T4_48588, NM(83), SITE(66156))) - 30.0)), Value((num(yy_48603) - 30.0)), Value(60.0), Value(60.0)}; invoke(t100378, NM(44), SITE(66157), t100379, uint32_t(4)); }); });
}
}
return undefined;
}
// way3 13710
Value f7323(double u2_49497, Value a0_49474, Value a1_49475, Value a2_49476) { 
return ((u2_49497 < 0.52) ? f7322(a0_49474, a1_49475, (u2_49497 / 0.52), 9.0) : f7322(a1_49475, a2_49476, ((u2_49497 - 0.52) / 0.48), 6.0));
}
// rhine 16464
Value w7490(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50830 = c[0]; Value X_50831 = c[1]; 
return Value((330.0 + (90.0 * num(({ const Value t106824[] = {sd_50830, Value(1425.0), Value((num(X_50831) / 2400.0))}; call(G.noise_227, undefined, t106824, uint32_t(3)); })))));
}
// function 17320
Value w7566(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51275 = c.fn->held_()[0];  Value K_51276 = c[0]; Value i_51277 = c[1]; Value T4_51278 = c[2]; 
(void)({ const Value t107714 = get(K_51276, NM(128), SITE(70979)); invoke(t107714, NM(31), SITE(70980), nullptr, uint32_t(0)); });
(void)({ const Value t107715 = G.sights2_579; const Value t107716 = element(t107715, k_51275); ({ const Value t107717[] = {K_51276, i_51277, T4_51278}; call(t107716, t107715, t107717, uint32_t(3)); }); });
(void)({ const Value t107718 = get(K_51276, NM(128), SITE(70981)); invoke(t107718, NM(38), SITE(70982), nullptr, uint32_t(0)); });
return undefined;
}
// bikes 17960
Value w7613(const Call& c) { Globals& G = *now_; (void)c;     Value K_51429 = c[0]; Value q2_51430 = c[1]; Value T4_51431 = c[2]; 
Value P14_51432 = f126(K_51429, T4_51431, undefined);
(void)({ const Value t108018 = P14_51432; ({ const Value t108019[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P14_51432, NM(239), SITE(71176)), Value(1.2)}; invoke(t108018, NM(246), SITE(71177), t108019, uint32_t(3)); }); });
{ double e_51433 = 0.0;
for (; (e_51433 < 7.0); (e_51433 = (e_51433 + 1.0))) {
{
double a2_51434 = ((-3.6) + (e_51433 * 1.2));
(void)({ const Value t108021 = P14_51432; ({ const Value t108022[] = {Value((a2_51434 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t108021, NM(231), SITE(71178), t108022, uint32_t(4)); }); });
(void)({ const Value t108023 = P14_51432; ({ const Value t108024[] = {Value((a2_51434 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t108023, NM(231), SITE(71179), t108024, uint32_t(4)); }); });
(void)({ const Value t108025 = P14_51432; ({ const Value t108026[] = {listed({listed({listed({Value((a2_51434 - 0.3)), Value(0.34)}), listed({Value(a2_51434), Value(0.8)}), listed({Value((a2_51434 + 0.45)), Value(0.8)}), listed({Value((a2_51434 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_51434), Value(0.8)}), listed({Value((a2_51434 + 0.2)), Value(0.34)}), listed({Value((a2_51434 + 0.45)), Value(0.8)})})}), ({ Value t108027 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t108027, Jmod(e_51433, 3.0)); }), Value(1.2)}; invoke(t108025, NM(246), SITE(71180), t108026, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t108030 = ({ const Value t108028[] = {K_51429}; call(G.out_642, undefined, t108028, uint32_t(1)); }); !truthy(t108030) ? t108030 : ({ const Value t108029[] = {K_51429}; call(G.warm3_643, undefined, t108029, uint32_t(1)); }); }))) {
{
Value g_51435 = ({ const Value t108031[] = {K_51429, Value(60.0), Value(4.2), Value((num(({ const Value t108032 = T4_51431; ({ const Value t108033[] = {Value(1.0)}; invoke(t108032, NM(126), SITE(71181), t108033, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108031, uint32_t(4)); });
(void)({ const Value t108034[] = {K_51429, q2_51430, ({ Value t108035 = get(q2_51430, NM(77), SITE(71182)); add(t108035, get(g_51435, NM(7), SITE(71183))); }), get(g_51435, NM(114), SITE(71184)), get(g_51435, NM(80), SITE(71185)), Value(1.0)}; call(G.cyc_645, undefined, t108034, uint32_t(6)); });
(void)({ const Value t108036[] = {K_51429, q2_51430, Value(({ Value t108038 = ({ Value t108037 = get(q2_51430, NM(77), SITE(71186)); add(t108037, get(g_51435, NM(7), SITE(71187))); }); (num(t108038) - (num(get(g_51435, NM(114), SITE(71188))) * 3.0)); })), get(g_51435, NM(114), SITE(71189)), get(g_51435, NM(80), SITE(71190)), Value(2.0)}; call(G.cyc_645, undefined, t108036, uint32_t(6)); });
}
}
return undefined;
}
// glazed 19857
Value w7704(const Call& c) { (void)c;     Value q2_51892 = c[0]; 
return ({ const Value t109197 = ({ const Value t109195 = get(q2_51892, NM(96), SITE(71888)); !truthy(t109195) ? t109195 : Value(!truthy(get(q2_51892, NM(276), SITE(71889)))); }); !truthy(t109197) ? t109197 : ({ const Value t109196 = get(q2_51892, NM(236), SITE(71890)); truthy(t109196) ? t109196 : get(q2_51892, NM(541), SITE(71891)); }); });
}
// function 21584
Value w7816(const Call& c) { (void)c;     Value q2_52301 = c[0]; 
return Value((({ const Value t110319 = q2_52301; const Value t110321 = get(t110319, NM(115), SITE(72965)); const double t110322 = (num(t110321) - 1.0); set(t110319, NM(115), Value(t110322), SITE(72966)); t110322; }) > 0.0));
}
// near 22768
Value w7934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52917 = c[0]; 
return Value(({ Value t111758 = add(({ Value t111757 = ({ const Value t111755[] = {o_52917}; call(G.halfOf_800, undefined, t111755, uint32_t(1)); }); add(t111757, ({ const Value t111756[] = {get(self, NM(830), SITE(74440))}; call(G.halfOf_800, undefined, t111756, uint32_t(1)); })); }), Value(0.2)); (num(t111758) / G.LANE_229); }));
}
// way 22998
Value w7953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53049 = c[0]; Value t_53050 = c[1]; Value me_53051 = c[2]; Value W8_53052 = c[3]; Value t112123 = c[4]; if (t112123.undef()) t112123 = Value(false); Value ask2_53053 = t112123; 
Value S37_53054 = get(self, NM(601), SITE(74848));
(void)({ const Value t112124 = (less(get(o_53049, NM(114), SITE(74849)), Value(0.0), 1) ? o_53049 : null); set(S37_53054, NM(295), t112124, SITE(74850)); t112124; });
Value r_53055 = ({ const Value t112125 = self; ({ const Value t112126[] = {o_53049, t_53050, me_53051, W8_53052, ask2_53053}; invoke(t112125, NM(2776), SITE(74851), t112126, uint32_t(5)); }); });
(void)({ const Value t112127 = null; set(S37_53054, NM(295), t112127, SITE(74852)); t112127; });
return r_53055;
}
// push 23468
Value w7981(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53249 = c[0]; Value sure3_53250 = c[1]; 
if (({ Value t112833 = lengthOf(get(self, NM(1336), SITE(75590)), SITE(75591)); less(t112833, Value((truthy(sure3_53250) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t112834 = get(self, NM(1336), SITE(75592)); ({ const Value t112835[] = {q2_53249}; invoke(t112834, NM(2), SITE(75593), t112835, uint32_t(1)); }); });
}
return undefined;
}
// halt 23798
Value w8014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53420 = c[0]; 
Value r_53421 = null;
for (Walk t113388(get(self, NM(2730), SITE(76203))); t113388.next();) { Value h4_53422 = t113388.now();
if (truthy(get(h4_53422, NM(271), SITE(76204)))) {
{
double d_53423 = ({ double t113390 = (({ double t113389 = (num(get(h4_53422, NM(77), SITE(76205))) - num(s2_53420)); (t113389 - num(get(h4_53422, NM(345), SITE(76206)))); }) - 7.5); (t113390 - (num(get(self, NM(58), SITE(76207))) / 2.0)); });
if ((((d_53423 > (-1.0)) && (!truthy(r_53421) || less(Value(d_53423), get(r_53421, NM(217), SITE(76208)), 0))) && !({ Value t113391 = get(self, NM(2798), SITE(76209)); equal(t113391, get(h4_53422, NM(77), SITE(76210))); }))) {
(void)(r_53421 = made(SHAPE(1354), {Value(d_53423), Value(0.0), get(h4_53422, NM(77), SITE(76211))}));
}
}
}
}
if ((!truthy(r_53421) || less(get(r_53421, NM(217), SITE(76212)), Value(260.0), 1))) {
return null;
}
for (Walk t113392(get(self, NM(183), SITE(76213))); t113392.next();) { Value o_53424 = t113392.now();
if (((less(get(o_53424, NM(114), SITE(76214)), Value(0.0), 1) && !truthy(get(o_53424, NM(523), SITE(76215)))) && (std::fabs(({ Value t113393 = get(o_53424, NM(53), SITE(76216)); (num(t113393) - Jmax(0.0, num(get(self, NM(924), SITE(76217))))); })) < 0.5))) {
{
double d_53425 = (({ double t113395 = (num(get(o_53424, NM(77), SITE(76218))) - num(s2_53420)); (t113395 - (num(({ Value t113394 = get(o_53424, NM(58), SITE(76219)); add(t113394, get(self, NM(58), SITE(76220))); })) / 2.0)); }) - 2.5);
if ((((d_53425 > (-1.0)) && less(Value(d_53425), get(r_53421, NM(217), SITE(76221)), 0)) && ({ Value t113396 = get(o_53424, NM(77), SITE(76222)); less(t113396, get(r_53421, NM(77), SITE(76223)), 0); }))) {
(void)(r_53421 = made(SHAPE(1354), {Value(d_53425), Value((less(get(o_53424, NM(167), SITE(76225)), Value(1.0), 0) ? 0.0 : (num(get(o_53424, NM(167), SITE(76224))) * 0.6))), get(r_53421, NM(77), SITE(76226))}));
}
}
}
}
return r_53421;
}
// function 24392
Value w8028(const Call& c) { (void)c;   const Value o_53613 = c.fn->held_()[0];  Value x_53652 = c[0]; 
return Value(((((less(get(x_53652, NM(114), SITE(77499)), Value(0.0), 1) && !truthy(get(x_53652, NM(523), SITE(77500)))) && less(get(x_53652, NM(53), SITE(77501)), Value(0.4), 1)) && (({ Value t114388 = get(o_53613, NM(77), SITE(77502)); (num(t114388) - num(get(x_53652, NM(77), SITE(77503)))); }) > (-8.0))) && ({ double t114391 = ({ Value t114389 = get(o_53613, NM(77), SITE(77504)); (num(t114389) - num(get(x_53652, NM(77), SITE(77505)))); }); (t114391 < (60.0 + (num(({ Value t114390 = get(o_53613, NM(167), SITE(77506)); add(t114390, get(x_53652, NM(167), SITE(77507))); })) * 5.0))); })));
}
// rgb3 25990
Value w8170(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53902 = c[0]; 
Value q2_53903 = ({ const Value t114831 = G.RGB_879; ({ const Value t114832[] = {s2_53902}; invoke(t114831, NM(176), SITE(77695), t114832, uint32_t(1)); }); });
if (truthy(q2_53903)) {
return q2_53903;
}
if (truthy(({ const Value t114833 = global(NM(154), SITE(77696)); ({ const Value t114834[] = {s2_53902}; invoke(t114833, NM(1467), SITE(77697), t114834, uint32_t(1)); }); }))) {
return s2_53902;
}
if (equal(element(s2_53902, 0.0), TX(1341))) {
(void)(q2_53903 = (less(lengthOf(s2_53902, SITE(77700)), Value(5.0), 0) ? ({ const Value t114835 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t114836[] = {Value(function(w8171, "", 1, {s2_53902}, 2))}; invoke(t114835, NM(16), SITE(77698), t114836, uint32_t(1)); }); }) : ({ const Value t114837 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t114838[] = {Value(function(w8172, "", 1, {s2_53902}, 2))}; invoke(t114837, NM(16), SITE(77699), t114838, uint32_t(1)); }); })));
} else {
(void)(q2_53903 = ({ const Value t114844 = ({ const Value t114842 = ({ const Value t114841 = ({ const Value t114839 = s2_53902; ({ const Value t114840[] = {regex(TX(6688), "g")}; invoke(t114839, NM(1045), SITE(77701), t114840, uint32_t(1)); }); }); truthy(t114841) ? t114841 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t114843[] = {Value(0.0), Value(3.0)}; invoke(t114842, NM(211), SITE(77702), t114843, uint32_t(2)); }); }); ({ const Value t114845[] = {global(NM(1043), SITE(77703))}; invoke(t114844, NM(16), SITE(77704), t114845, uint32_t(1)); }); }));
}
if (less(get(G.RGB_879, NM(177), SITE(77705)), Value(600.0), 1)) {
(void)({ const Value t114846 = G.RGB_879; invoke(t114846, NM(178), SITE(77706), nullptr, uint32_t(0)); });
}
(void)({ const Value t114847 = G.RGB_879; ({ const Value t114848[] = {s2_53902, q2_53903}; invoke(t114847, NM(179), SITE(77707), t114848, uint32_t(2)); }); });
return q2_53903;
}
// constructor 29620
Value w8312(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_54480 = c[0]; Value spec_54481 = c[1]; Value seed2_54482 = c[2]; 
(void)({ const Value t115904 = global(NM(50), SITE(78387)); ({ const Value t115905[] = {self, made(SHAPE(1419), {life_54480, spec_54481, seed2_54482, f761(spec_54481, seed2_54482), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t115904, NM(427), SITE(78388), t115905, uint32_t(2)); }); });
return self;
}
// at14 30563
Value f8382(Value q2_54704, Value i_54687) { Globals& G = *now_; 
return ({ const Value t116820[] = {i_54687, q2_54704}; call(G.dockAt_680, undefined, t116820, uint32_t(2)); });
}
// behind 30803
Value w8403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54822 = c[0]; Value i_54823 = c[1]; Value things20_54824 = c[2]; Value m3_54825 = c[3]; 
Value b_54826 = ({ const Value t117296 = self; ({ const Value t117297[] = {g_54822, i_54823, m3_54825}; invoke(t117296, NM(555), SITE(79666), t117297, uint32_t(3)); }); });
return Value(!truthy(({ const Value t117298 = things20_54824; ({ const Value t117299[] = {Value(function(w8404, "", 1, {b_54826}, 2))}; invoke(t117298, NM(55), SITE(79667), t117299, uint32_t(1)); }); })));
}
// function 35662
static Sleeper g8508(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55133 = c[0]; 
Value s2_55134 = ({ const Value t118757 = S37_55133; ({ const Value t118758[] = {TX(12), TX(9)}; invoke(t118757, NM(919), SITE(80758), t118758, uint32_t(2)); }); }); Value a2_55135 = ({ const Value t118759 = S37_55133; ({ const Value t118760[] = {({ const Value t118761 = S37_55133; ({ const Value t118762[] = {TX(672), TX(886), TX(39)}; invoke(t118761, NM(919), SITE(80759), t118762, uint32_t(3)); }); }), s2_55134}; invoke(t118759, NM(920), SITE(80760), t118760, uint32_t(2)); }); }); Value b_55136 = ({ const Value t118763 = S37_55133; ({ const Value t118764[] = {TX(1226), get(a2_55135, NM(7), SITE(80761)), add(get(S37_55133, NM(108), SITE(80762)), Value(0.08)), made(SHAPE(257), {({ const Value t118765 = S37_55133; ({ const Value t118766[] = {TX(430), TX(940), TX(80), TX(835)}; invoke(t118765, NM(919), SITE(80763), t118766, uint32_t(4)); }); }), ({ const Value t118767 = S37_55133; ({ const Value t118768[] = {Value(0.4)}; invoke(t118767, NM(221), SITE(80764), t118768, uint32_t(1)); }); })})}; invoke(t118763, NM(927), SITE(80765), t118764, uint32_t(4)); }); });
(void)({ const double t118769 = 4.0; set(a2_55135, NM(143), Value(t118769), SITE(80766)); t118769; });
(void)({ const Value t118772 = ({ const Value t118770 = S37_55133; ({ const Value t118771[] = {TX(80), TX(430)}; invoke(t118770, NM(919), SITE(80767), t118771, uint32_t(2)); }); }); set(a2_55135, NM(144), t118772, SITE(80768)); t118772; });
(void)({ const double t118773 = 1.0; set(a2_55135, NM(141), Value(t118773), SITE(80769)); t118773; });
Value roll4_55137 = Value(function(w8509, "roll4", 2, {a2_55135, b_55136, S37_55133}, 0));
if (truthy(({ const Value t118774 = S37_55133; ({ const Value t118775[] = {Value(0.3)}; invoke(t118774, NM(221), SITE(80770), t118775, uint32_t(1)); }); }))) {
(void)({ const Value t118776 = S37_55133; ({ const Value t118777[] = {TX(949), Value((-20.0)), a2_55135}; invoke(t118776, NM(902), SITE(80771), t118777, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t118778[] = {get(S37_55133, NM(7), SITE(80772))}; call(roll4_55137, undefined, t118778, uint32_t(1)); })});
(void)({ const double t118779 = 0.0; set(a2_55135, NM(458), Value(t118779), SITE(80773)); t118779; });
(void)(co_await Each{({ const Value t118780 = a2_55135; ({ const Value t118781[] = {TX(60), Value(1.0)}; invoke(t118780, NM(922), SITE(80774), t118781, uint32_t(2)); }); })});
(void)({ const Value t118782 = a2_55135; const Value t118784 = get(t118782, NM(7), SITE(80775)); const Value t118785 = add(t118784, Value(0.5)); set(t118782, NM(7), t118785, SITE(80776)); t118785; });
(void)(co_await Each{({ const Value t118786 = a2_55135; ({ const Value t118787[] = {TX(674), ({ const Value t118788 = S37_55133; ({ const Value t118789[] = {Value(6.0), Value(10.0)}; invoke(t118788, NM(115), SITE(80777), t118789, uint32_t(2)); }); }), made(SHAPE(104), {TX(814)})}; invoke(t118786, NM(922), SITE(80778), t118787, uint32_t(3)); }); })});
if (truthy(({ const Value t118790 = S37_55133; ({ const Value t118791[] = {Value(0.4)}; invoke(t118790, NM(221), SITE(80779), t118791, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118792 = a2_55135; ({ const Value t118793[] = {TX(1115), ({ const Value t118794 = S37_55133; ({ const Value t118795[] = {Value(5.0), Value(12.0)}; invoke(t118794, NM(115), SITE(80780), t118795, uint32_t(2)); }); }), made(SHAPE(210), {TX(1126), Value((-1.0))})}; invoke(t118792, NM(922), SITE(80781), t118793, uint32_t(3)); }); })});
(void)({ const Value t118796 = S37_55133; ({ const Value t118797[] = {TX(2101), Value((-26.0)), a2_55135}; invoke(t118796, NM(902), SITE(80782), t118797, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t118798 = S37_55133; ({ const Value t118799[] = {Value(0.3)}; invoke(t118798, NM(221), SITE(80783), t118799, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t118800 = a2_55135; ({ const Value t118801[] = {TX(675), Value(7.0), made(SHAPE(104), {TX(1036)})}; invoke(t118800, NM(922), SITE(80784), t118801, uint32_t(3)); }); })});
}
(void)({ const Value t118802 = get(b_55136, NM(7), SITE(80785)); set(a2_55135, NM(7), t118802, SITE(80786)); t118802; });
(void)(co_await Each{({ const Value t118803[] = {(equal(s2_55134, TX(12)) ? add(element(get(S37_55133, NM(322), SITE(80787)), 1.0), Value(3.0)) : Value((num(element(get(S37_55133, NM(322), SITE(80788)), 0.0)) - 3.0)))}; call(roll4_55137, undefined, t118803, uint32_t(1)); })});
co_return undefined;
}
Value w8508(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8508(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35739
static Sleeper g8513(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55149 = c[0]; 
Value a2_55150 = ({ const Value t118907 = S37_55149; ({ const Value t118908[] = {TX(944), TX(12)}; invoke(t118907, NM(920), SITE(80870), t118908, uint32_t(2)); }); }); Value b_55151 = ({ const Value t118909 = S37_55149; ({ const Value t118910[] = {TX(721), TX(12)}; invoke(t118909, NM(920), SITE(80871), t118910, uint32_t(2)); }); });
(void)({ const Value t118911 = b_55151; const Value t118913 = get(t118911, NM(7), SITE(80872)); const double t118914 = (num(t118913) - 1.0); set(t118911, NM(7), Value(t118914), SITE(80873)); t118914; });
Value m3_55152 = ({ const Value t118915 = S37_55149; ({ const Value t118916[] = {({ const Value t118917 = S37_55149; ({ const Value t118918[] = {TX(886), TX(672), TX(671)}; invoke(t118917, NM(919), SITE(80874), t118918, uint32_t(3)); }); }), TX(12)}; invoke(t118915, NM(920), SITE(80875), t118916, uint32_t(2)); }); });
(void)({ const Value t118919 = m3_55152; const Value t118921 = get(t118919, NM(7), SITE(80876)); const double t118922 = (num(t118921) - 2.4); set(t118919, NM(7), Value(t118922), SITE(80877)); t118922; });
(void)({ const Value t118923 = S37_55149; ({ const Value t118924[] = {({ const Value t118925 = m3_55152; ({ const Value t118926[] = {Value((num(get(S37_55149, NM(7), SITE(80878))) - 2.0)), get(S37_55149, NM(108), SITE(80879))}; invoke(t118925, NM(918), SITE(80880), t118926, uint32_t(2)); }); })}; invoke(t118923, NM(317), SITE(80881), t118924, uint32_t(1)); }); });
{ double i_55153 = 0.0;
for (; (i_55153 < 6.0); (i_55153 = (i_55153 + 1.0))) {
{
Value x_55154 = ({ Value t118930 = get(S37_55149, NM(7), SITE(80882)); add(t118930, ({ const Value t118928 = S37_55149; ({ const Value t118929[] = {Value((-3.0)), Value(3.0)}; invoke(t118928, NM(115), SITE(80883), t118929, uint32_t(2)); }); })); });
if (truthy(({ const Value t118931 = S37_55149; ({ const Value t118932[] = {Value(0.35)}; invoke(t118931, NM(221), SITE(80884), t118932, uint32_t(1)); }); }))) {
(void)({ const Value t118933 = S37_55149; ({ const Value t118934[] = {TX(958), Value((-18.0)), a2_55150}; invoke(t118933, NM(902), SITE(80885), t118934, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t118935 = S37_55149; ({ const Value t118936[] = {({ const Value t118937 = a2_55150; ({ const Value t118938[] = {x_55154, get(S37_55149, NM(108), SITE(80886)), made(SHAPE(191), {Value(true)})}; invoke(t118937, NM(918), SITE(80887), t118938, uint32_t(3)); }); }), ({ const Value t118939 = b_55151; ({ const Value t118940[] = {add(x_55154, Value((truthy(double(i32(i_55153) & i32(1.0))) ? 0.8 : (-0.8)))), get(S37_55149, NM(108), SITE(80888)), made(SHAPE(191), {Value(true)})}; invoke(t118939, NM(918), SITE(80889), t118940, uint32_t(3)); }); })}; invoke(t118935, NM(270), SITE(80890), t118936, uint32_t(2)); }); })});
if (truthy(({ const Value t118941 = S37_55149; ({ const Value t118942[] = {Value(0.12)}; invoke(t118941, NM(221), SITE(80891), t118942, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118943 = a2_55150; ({ const Value t118944[] = {TX(1005), Value(1.6)}; invoke(t118943, NM(922), SITE(80892), t118944, uint32_t(2)); }); })});
(void)({ const Value t118945 = S37_55149; ({ const Value t118946[] = {TX(1222), Value((-18.0)), a2_55150}; invoke(t118945, NM(902), SITE(80893), t118946, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118947 = S37_55149; ({ const Value t118948[] = {({ const Value t118949 = m3_55152; ({ const Value t118950[] = {Value((num(get(a2_55150, NM(7), SITE(80894))) - 0.5)), get(S37_55149, NM(108), SITE(80895)), made(SHAPE(191), {Value(true)})}; invoke(t118949, NM(918), SITE(80896), t118950, uint32_t(3)); }); }), ({ const Value t118951 = a2_55150; ({ const Value t118952[] = {TX(1117), Value(2.0)}; invoke(t118951, NM(922), SITE(80897), t118952, uint32_t(2)); }); })}; invoke(t118947, NM(270), SITE(80898), t118948, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118953 = S37_55149; ({ const Value t118954[] = {({ const Value t118955 = m3_55152; ({ const Value t118956[] = {TX(1116), Value(4.0)}; invoke(t118955, NM(922), SITE(80899), t118956, uint32_t(2)); }); }), ({ const Value t118957 = a2_55150; ({ const Value t118958[] = {TX(1117), Value(3.5)}; invoke(t118957, NM(922), SITE(80900), t118958, uint32_t(2)); }); })}; invoke(t118953, NM(270), SITE(80901), t118954, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t118959 = m3_55152; ({ const Value t118960[] = {a2_55150}; invoke(t118959, NM(91), SITE(80902), t118960, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118961 = m3_55152; ({ const Value t118962[] = {TX(959), Value(2.0)}; invoke(t118961, NM(922), SITE(80903), t118962, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118963 = S37_55149; ({ const Value t118964[] = {({ const Value t118965 = m3_55152; ({ const Value t118966[] = {Value(1.0)}; invoke(t118965, NM(924), SITE(80904), t118966, uint32_t(1)); }); }), ({ const Value t118967 = a2_55150; ({ const Value t118968[] = {Value(1.0)}; invoke(t118967, NM(924), SITE(80905), t118968, uint32_t(1)); }); }), ({ const Value t118969 = b_55151; ({ const Value t118970[] = {Value(1.0)}; invoke(t118969, NM(924), SITE(80906), t118970, uint32_t(1)); }); })}; invoke(t118963, NM(270), SITE(80907), t118964, uint32_t(3)); }); })});
co_return undefined;
}
Value w8513(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8513(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35828
Value w8519(const Call& c) { (void)c;   const Value p_55167 = c.fn->held_()[0];  Value a2_55168 = c[0]; 
return ({ const Value t119114 = a2_55168; ({ const Value t119115[] = {p_55167, Value(3.3), made(SHAPE(183), {Value(1.0)})}; invoke(t119114, NM(922), SITE(81008), t119115, uint32_t(3)); }); });
}
// function 36320
static Sleeper g8575(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55316 = c[0]; 
Value a2_55317 = ({ const Value t120140 = S37_55316; ({ const Value t120141[] = {TX(684), ({ const Value t120142 = S37_55316; ({ const Value t120143[] = {TX(12), TX(9)}; invoke(t120142, NM(919), SITE(81721), t120143, uint32_t(2)); }); })}; invoke(t120140, NM(920), SITE(81722), t120141, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t120144 = a2_55317; ({ const Value t120145[] = {Value((num(get(get(S37_55316, NM(929), SITE(81723)), NM(861), SITE(81724))) - 1.4)), get(G.Z_1127, NM(341), SITE(81725)), made(SHAPE(191), {Value(true)})}; invoke(t120144, NM(918), SITE(81726), t120145, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120146 = a2_55317; ({ const Value t120147[] = {TX(708), ({ const Value t120148 = S37_55316; ({ const Value t120149[] = {Value(2.0), Value(5.0)}; invoke(t120148, NM(115), SITE(81727), t120149, uint32_t(2)); }); })}; invoke(t120146, NM(922), SITE(81728), t120147, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120150 = a2_55317; ({ const Value t120151[] = {({ const Value t120152 = S37_55316; ({ const Value t120153[] = {Value(18.0), Value(40.0)}; invoke(t120152, NM(115), SITE(81729), t120153, uint32_t(2)); }); }), made(SHAPE(1437), {Value(true), Value(true)})}; invoke(t120150, NM(360), SITE(81730), t120151, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120154 = a2_55317; ({ const Value t120155[] = {TX(730), Value(3.0)}; invoke(t120154, NM(922), SITE(81731), t120155, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120156 = a2_55317; ({ const Value t120157[] = {TX(60), Value(1.0)}; invoke(t120156, NM(922), SITE(81732), t120157, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120158 = a2_55317; ({ const Value t120159[] = {Value(0.0), made(SHAPE(181), {Value(1.0)})}; invoke(t120158, NM(924), SITE(81733), t120159, uint32_t(2)); }); })});
co_return undefined;
}
Value w8575(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8575(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37866
Value w8694(const Call& c) { (void)c;   const Value p_55711 = c.fn->held_()[0];  Value S37_55712 = c[0]; 
return ({ const bool t121515 = ({ Value t121512 = get(get(S37_55712, NM(890), SITE(82957)), NM(49), SITE(82958)); equal(t121512, get(p_55711, NM(49), SITE(82959))); }); t121515 ? Value(t121515) : ({ const Value t121514 = get(p_55711, NM(905), SITE(82960)); !truthy(t121514) ? t121514 : Value(({ Value t121513 = get(get(S37_55712, NM(890), SITE(82961)), NM(905), SITE(82962)); equal(t121513, get(p_55711, NM(905), SITE(82963))); })); }); });
}
// case 38317
Value w8784(const Call& c) { Globals& G = *now_; (void)c;     Value K_56136 = c[0]; Value a2_56137 = c[1]; Value x_56138 = c[2]; Value y_56139 = c[3]; Value m3_56140 = c[4]; Value t_56141 = c[5]; Value line8_56142 = c[6]; 
return ({ const Value t122221 = ({ const Value t122220[] = {K_56136, a2_56137, x_56138, y_56139, m3_56140, line8_56142}; call(G.pen2_1186, undefined, t122220, uint32_t(6)); }); ({ const Value t122222[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t122223[] = {({ const Value t122224 = get(a2_56137, NM(149), SITE(83467)); truthy(t122224) ? t122224 : TX(6808); })}; call(t_56141, undefined, t122223, uint32_t(1)); })}; invoke(t122221, NM(82), SITE(83468), t122222, uint32_t(5)); }); });
}
// balls 38341
Value w8794(const Call& c) { Globals& G = *now_; (void)c;     Value K_56210 = c[0]; Value a2_56211 = c[1]; Value x_56212 = c[2]; Value y_56213 = c[3]; Value m3_56214 = c[4]; Value t_56215 = c[5]; 
Value P14_56216 = ({ const Value t122277[] = {K_56210, a2_56211, x_56212, y_56213, m3_56214}; call(G.pen2_1186, undefined, t122277, uint32_t(5)); });
{ double i_56217 = 0.0;
for (; (i_56217 < 9.0); (i_56217 = (i_56217 + 1.0))) {
(void)({ const Value t122279 = P14_56216; ({ const Value t122280[] = {Value(({ double t122283 = (Jmod((i_56217 * 0.37), 1.0) - 0.5); (t122283 + (({ Value t122282 = ({ const Value t122281[] = {Value((num(get(a2_56211, NM(122), SITE(83488))) / 2.0))}; call(G.clamp6_1168, undefined, t122281, uint32_t(1)); }); (num(t122282) * (i_56217 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t122285 = ({ const Value t122284[] = {Value(0.0), Value((0.5 - num(get(a2_56211, NM(122), SITE(83489)))))}; call(G.max8_1163, undefined, t122284, uint32_t(2)); }); (num(t122285) * i_56217); }) * 0.1))), Value(0.05), ({ const Value t122286[] = {({ Value t122287 = listed({TX(406), TX(430), TX(439)}); element(t122287, Jmod(i_56217, 3.0)); })}; call(t_56215, undefined, t122286, uint32_t(1)); }), Value(false)}; invoke(t122279, NM(231), SITE(83490), t122280, uint32_t(5)); }); });
} }
return undefined;
}
// h4 39762
Value f8856(double e_56626, double i_56627, Value w_56623, Value n3_56621) { Globals& G = *now_; if (missing(i_56627)) i_56627 = 0.0; 
return ({ const Value t123400[] = {get(w_56623, NM(106), SITE(84273)), Value((1900.0 + e_56626)), n3_56621, Value(i_56627)}; call(G.hash_226, undefined, t123400, uint32_t(4)); });
}
// function 44751
Value w8980(const Call& c) { (void)c;   const Value c2_57164 = c.fn->held_()[0];  Value n3_57165 = c[0]; 
return ({ const Value t124431[] = {({ const Value t124432 = c2_57164; ({ const Value t124433[] = {n3_57165, add(n3_57165, Value(2.0))}; invoke(t124432, NM(211), SITE(84975), t124433, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(84974)), undefined, t124431, uint32_t(2)); });
}
// function 44799
Value w9011(const Call& c) { (void)c;     Value t2_57236 = c[0]; 
return ({ const Value t124626 = ({ const Value t124624 = t2_57236; ({ const Value t124625[] = {TX(1)}; invoke(t124624, NM(20), SITE(85070), t124625, uint32_t(1)); }); }); ({ const Value t124627[] = {global(NM(1043), SITE(85071))}; invoke(t124626, NM(16), SITE(85072), t124627, uint32_t(1)); }); });
}
// bench 46156
Value w9040(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_1528;
}
// line8 46400
Value f9139(Value p_57429, Value wide4_57430, Value f3_57431, Value o_57432, Value out10_57396) { Globals& G = *now_; if (missing(o_57432)) o_57432 = Value(object()); 
if (less(lengthOf(p_57429, SITE(85319)), Value(1.0), 1)) {
{
Value a2_57433 = Value(1000000000000.0); Value b_57434 = Value((-1000000000000.0));
for (Walk t125015(p_57429); t125015.next();) { Value q2_57435 = t125015.now();
{
(void)(a2_57433 = ({ const Value t125016[] = {a2_57433, element(q2_57435, 0.0)}; call(G.min9_1346, undefined, t125016, uint32_t(2)); }));
(void)(b_57434 = ({ const Value t125017[] = {b_57434, element(q2_57435, 0.0)}; call(G.max9_1347, undefined, t125017, uint32_t(2)); }));
}
}
(void)({ const Value t125018 = out10_57396; ({ const Value t125019[] = {({ Obj* t125020 = object(8); t125020->put(NM(122), TX(512)); t125020->put(NM(221), p_57429); t125020->put(NM(4), wide4_57430); t125020->put(NM(181), (equal(Value(kindOf(f3_57431)), TX(1754)) ? listed({f3_57431, f3_57431, f3_57431}) : f3_57431)); t125020->put(NM(95), a2_57433); t125020->put(NM(96), b_57434); t125020->put(NM(467), Value(0.0)); copyInto(t125020, o_57432); Value{t125020}; })}; invoke(t125018, NM(2), SITE(85320), t125019, uint32_t(1)); }); });
}
}
return undefined;
}
Value w9139(const Call& c) { (void)c; const Value out10_57396 = c.fn->held_()[0]; return Value(f9139(c[0], c[1], c[2], c[3], out10_57396)); }
// tone3 46452
Value f9149(Value u_57475, bool fresh4_57417, Value D9_57419) { 
return ((fresh4_57417 || less(u_57475, Value(0.62), 0)) ? add(D9_57419, Value(({ double t125059 = ((1.0 - num(D9_57419)) * 0.7); (t125059 * (num(u_57475) / 0.62)); }))) : Value((less(u_57475, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_57475) - 0.62))) : (1.07 + (0.35 * (num(u_57475) - 0.8))))));
}
// function 46517
Value w9159(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57399 = num(c.fn->held_()[0]); const Value someLane_57413 = c.fn->held_()[1]; const Value on13_57422 = c.fn->held_()[2]; const Value j_57395 = c.fn->held_()[3]; const Value line8_57406 = c.fn->held_()[4]; const double wide4_57489 = num(c.fn->held_()[5]); const Value w_57397 = c.fn->held_()[6]; const Value free4_57407 = c.fn->held_()[7]; const Value N8_57400 = c.fn->held_()[8]; const Value out10_57396 = c.fn->held_()[9];  Value h4_57544 = c[0]; 
double X02_57545 = (S03_57399 + ({ Value t125208 = ({ const Value t125207[] = {Value(0.0)}; call(h4_57544, undefined, t125207, uint32_t(1)); }); (num(t125208) * G.CELL7_1340); })); double l_57546 = (9.0 + (30.0 * Jpow(num(({ const Value t125209[] = {Value(1.0)}; call(h4_57544, undefined, t125209, uint32_t(1)); })), 1.3))); double c2_57547 = f9148(Value(X02_57545), ({ const Value t125210[] = {Value(2.0)}; call(h4_57544, undefined, t125210, uint32_t(1)); }), w_57397); double o0_57548 = (c2_57547 + (less(({ const Value t125214[] = {Value(3.0)}; call(h4_57544, undefined, t125214, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t125213 = (less(({ const Value t125211[] = {Value(4.0)}; call(h4_57544, undefined, t125211, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t125213 * (1.0 + (0.25 * num(({ const Value t125212[] = {Value(5.0)}; call(h4_57544, undefined, t125212, uint32_t(1)); }))))); })));
if (!truthy(f9150(Value(X02_57545), Value((X02_57545 + l_57546)), free4_57407, N8_57400))) {
return undefined;
}
Value p_57549 = Value(array());
double o_57550 = o0_57548;
{ double s2_57551 = 0.0;
for (; (s2_57551 <= l_57546); (void)(s2_57551 = ({ double t125220 = s2_57551; (t125220 + (1.6 + (1.4 * num(({ const Value t125215 = self; ({ const Value t125216[] = {Value(202.0), ({ double t125217 = (num(j_57395) * 8.0); add(Value(t125217), lengthOf(p_57549, SITE(85359))); }), ({ const Value t125218[] = {Value((num(({ const Value t125219[] = {Value(6.0)}; call(h4_57544, undefined, t125219, uint32_t(1)); })) * 999.0))}; call(G.floor4_1344, undefined, t125218, uint32_t(1)); })}; invoke(t125215, NM(182), SITE(85360), t125216, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t125222 = p_57549; ({ const Value t125223[] = {listed({Value((X02_57545 + s2_57551)), Value(o_57550)})}; invoke(t125222, NM(2), SITE(85361), t125223, uint32_t(1)); }); });
(void)(o_57550 = (o0_57548 + ({ double t125230 = (num(({ const Value t125224 = self; ({ const Value t125225[] = {Value(203.0), ({ double t125226 = (num(j_57395) * 8.0); add(Value(t125226), lengthOf(p_57549, SITE(85362))); }), ({ const Value t125227[] = {Value((num(({ const Value t125228[] = {Value(6.0)}; call(h4_57544, undefined, t125228, uint32_t(1)); })) * 999.0))}; call(G.floor4_1344, undefined, t125227, uint32_t(1)); })}; invoke(t125224, NM(182), SITE(85363), t125225, uint32_t(3)); }); })) - 0.5); (t125230 * (less(({ const Value t125229[] = {Value(3.0)}; call(h4_57544, undefined, t125229, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f9139(p_57549, Value(wide4_57489), Value(0.5), undefined, out10_57396);
return undefined;
}
// cs 47304
Value w9251(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58267 = c[0]; Value ph_58268 = c[1]; Value r_58269 = c[2]; 
Value a2_58270 = ({ const Value t126222[] = {Value((-0.7)), Value(0.7)}; call(r_58269, undefined, t126222, uint32_t(2)); }); double ca_58271 = std::cos(num(a2_58270)); double sa_58272 = std::sin(num(a2_58270)); Value s0_58273 = ({ const Value t126223[] = {s2_58267, Value(7.0)}; call(G.hash_226, undefined, t126223, uint32_t(2)); }); Value s1_58274 = ({ const Value t126224[] = {s2_58267, Value(8.0)}; call(G.hash_226, undefined, t126224, uint32_t(2)); });
return Value(function(w9252, "", 3, {s0_58273, Value(ca_58271), Value(sa_58272), s1_58274, ph_58268}, 2));
}
// step 48905
Value w9321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58621 = c[0]; Value t127343 = c[1]; if (t127343.undef()) t127343 = Value(object()); const Value t127344 = t127343; needObject(t127344); Value t127345 = get(t127344, NM(77), SITE(86564)); if (t127345.undef()) t127345 = Value(0.0); Value s2_58622 = t127345; Value t127346 = get(t127344, NM(167), SITE(86565)); if (t127346.undef()) t127346 = Value(0.0); Value v_58623 = t127346; Value t127347 = get(t127344, NM(122), SITE(86566)); if (t127347.undef()) t127347 = Value(12.0); Value t_58624 = t127347; Value t127348 = get(t127344, NM(1590), SITE(86567)); if (t127348.undef()) t127348 = Value(1.0); Value rate_58625 = t127348; 
if (truthy(get(self, NM(276), SITE(86568)))) {
{
(void)({ const Value t127351 = ({ const Value t127349 = get(self, NM(119), SITE(86569)); ({ const Value t127350[] = {s2_58622, t_58624}; invoke(t127349, NM(53), SITE(86570), t127350, uint32_t(2)); }); }); set(self, NM(1271), t127351, SITE(86571)); t127351; });
return get(self, NM(1271), SITE(86572));
}
}
(void)(dt_58621 = ({ const Value t127352[] = {dt_58621, Value(0.0), Value(0.5)}; call(G.clamp4_222, undefined, t127352, uint32_t(3)); }));
{
double e_58632 = (truthy(get(self, NM(1273), SITE(86573))) ? 1.0 : (1.0 - std::exp(((-num(dt_58621)) / 0.9)))); Value k_58633 = get(self, NM(56), SITE(86574));
for (Keys t127353(get(self, NM(2876), SITE(86575))); t127353.next();) { Value q3_58634 = t127353.now();
(void)({ const Value t127354 = get(self, NM(2876), SITE(86576)); const Value t127355 = q3_58634; const Value t127356 = element(t127354, t127355); const Value t127357 = add(t127356, Value((({ Value t127358 = element(get(self, NM(94), SITE(86577)), q3_58634); (num(t127358) - num(element(get(self, NM(2876), SITE(86578)), q3_58634))); }) * e_58632))); put(t127354, t127355, t127357); t127357; });
}
if (truthy(k_58633)) {
(void)({ const Value t127359 = get(self, NM(2886), SITE(86579)); const Value t127360 = Value(0.0); const Value t127361 = element(t127359, t127360); const Value t127362 = add(t127361, Value(({ double t127364 = ({ Value t127363 = element(get(element(G.SKIES_1417, k_58633), NM(128), SITE(86580)), 0.0); (num(t127363) - num(element(get(self, NM(2886), SITE(86581)), 0.0))); }); (t127364 * (less(element(get(self, NM(2886), SITE(86582)), 1.0), Value(0.001), 0) ? 1.0 : e_58632)); }))); put(t127359, t127360, t127362); t127362; });
}
(void)({ const Value t127365 = get(self, NM(2886), SITE(86583)); const Value t127366 = Value(1.0); const Value t127367 = element(t127365, t127366); const Value t127368 = add(t127367, Value((({ double t127369 = (truthy(k_58633) ? 1.0 : 0.0); (t127369 - num(element(get(self, NM(2886), SITE(86584)), 1.0))); }) * e_58632))); put(t127365, t127366, t127368); t127368; });
}
(void)({ const Value t127370 = self; const Value t127372 = get(t127370, NM(123), SITE(86585)); const Value t127373 = add(t127372, dt_58621); set(t127370, NM(123), t127373, SITE(86586)); t127373; });
(void)({ const Value t127374 = self; const Value t127376 = get(t127374, NM(1136), SITE(86587)); const Value t127377 = add(t127376, dt_58621); set(t127374, NM(1136), t127377, SITE(86588)); t127377; });
(void)({ const Value t127378 = s2_58622; set(self, NM(77), t127378, SITE(86589)); t127378; });
(void)({ const Value t127379 = t_58624; set(self, NM(122), t127379, SITE(86590)); t127379; });
(void)({ const Value t127380 = v_58623; set(self, NM(167), t127380, SITE(86591)); t127380; });
if (less(get(self, NM(853), SITE(86592)), Value(1.0), 0)) {
(void)({ const double t127383 = Jmin(1.0, num(({ Value t127382 = get(self, NM(853), SITE(86593)); add(t127382, Value(({ Value t127381 = dt_58621; (num(t127381) / num(get(self, NM(168), SITE(86594)))); }))); }))); set(self, NM(853), Value(t127383), SITE(86595)); t127383; });
}
(void)({ const double t127385 = Jmax(0.0, ({ Value t127384 = get(self, NM(949), SITE(86596)); (num(t127384) - num(dt_58621)); })); set(self, NM(949), Value(t127385), SITE(86597)); t127385; });
Value q2_58626 = get(self, NM(123), SITE(86598)); Value S37_58627 = get(self, NM(106), SITE(86599));
(void)({ const double t127391 = ({ double t127390 = ({ double t127388 = (0.5 * num(({ const Value t127386[] = {S37_58627, Value(97.0), Value((num(q2_58626) / 7.3))}; call(G.noise_227, undefined, t127386, uint32_t(3)); }))); (t127388 + (0.32 * num(({ const Value t127387[] = {S37_58627, Value(98.0), Value((num(q2_58626) / 2.7))}; call(G.noise_227, undefined, t127387, uint32_t(3)); })))); }); (t127390 + (0.18 * num(({ const Value t127389[] = {S37_58627, Value(99.0), Value((num(q2_58626) / 0.85))}; call(G.noise_227, undefined, t127389, uint32_t(3)); })))); }); set(self, NM(236), Value(t127391), SITE(86600)); t127391; });
Value o_58628 = ({ const Value t127392 = get(self, NM(119), SITE(86601)); ({ const Value t127393[] = {s2_58622, t_58624}; invoke(t127392, NM(53), SITE(86602), t127393, uint32_t(2)); }); });
Value R3_58629 = ({ const Value t127397 = ({ Value t127395; t127395 = ({ const Value t127396 = get(get(self, NM(78), SITE(86603)), NM(392), SITE(86604)); if (t127396.none()) goto L127394; element(t127396, get(o_58628, NM(376), SITE(86605))); }); L127394: t127395; }); truthy(t127397) ? t127397 : Value(object()); });
(void)({ const double t127398 = (truthy(get(R3_58629, NM(478), SITE(86606))) ? 1.0 : 0.0); set(self, NM(478), Value(t127398), SITE(86607)); t127398; });
(void)({ const Value t127400 = (equal(get(self, NM(939), SITE(86611)), TX(3223)) ? get(o_58628, NM(104), SITE(86608)) : ({ const Value t127399 = get(self, NM(2442), SITE(86609)); !t127399.none() ? t127399 : get(o_58628, NM(104), SITE(86610)); })); set(self, NM(2442), t127400, SITE(86612)); t127400; });
(void)({ const Value t127402 = ({ const Value t127401 = get(o_58628, NM(1631), SITE(86613)); !t127401.none() ? t127401 : get(o_58628, NM(104), SITE(86614)); }); set(self, NM(508), t127402, SITE(86615)); t127402; });
if (({ Value t127403 = get(self, NM(2884), SITE(86616)); equal(t127403, Value(G.RANDOM_1444)); })) {
{
if (truthy(get(self, NM(2892), SITE(86617)))) {
{
(void)({ const Value t127404 = self; ({ const Value t127405[] = {(equal(get(self, NM(2892), SITE(86619)), Value(1.0)) ? Value(0.0) : get(self, NM(2892), SITE(86618)))}; invoke(t127404, NM(1188), SITE(86620), t127405, uint32_t(1)); }); });
(void)(o_58628 = ({ const Value t127406 = get(self, NM(119), SITE(86621)); ({ const Value t127407[] = {s2_58622, t_58624}; invoke(t127406, NM(53), SITE(86622), t127407, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t127408 = self; ({ const Value t127409[] = {dt_58621, rate_58625}; invoke(t127408, NM(1680), SITE(86623), t127409, uint32_t(2)); }); });
}
}
}
(void)({ const Value t127410 = self; ({ const Value t127411[] = {dt_58621, o_58628}; invoke(t127410, NM(2908), SITE(86624), t127411, uint32_t(2)); }); });
if (truthy(get(self, NM(1273), SITE(86625)))) {
{
(void)({ const bool t127412 = false; set(self, NM(1273), Value(t127412), SITE(86626)); t127412; });
for (Keys t127413(get(self, NM(364), SITE(86627))); t127413.next();) { Value k_58635 = t127413.now();
(void)({ const double t127414 = 0.0; put(get(self, NM(364), SITE(86628)), k_58635, Value(t127414)); t127414; });
}
{ double i_58636 = 0.0;
for (; (i_58636 < 160.0); (i_58636 = (i_58636 + 1.0))) {
(void)({ const Value t127416 = self; ({ const Value t127417[] = {Value(3.0), o_58628, Value(12.0)}; invoke(t127416, NM(2909), SITE(86629), t127417, uint32_t(3)); }); });
} }
(void)(o_58628 = ({ const Value t127418 = get(self, NM(119), SITE(86630)); ({ const Value t127419[] = {s2_58622, t_58624}; invoke(t127418, NM(53), SITE(86631), t127419, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t127420 = self; ({ const Value t127421[] = {Value(({ Value t127422 = dt_58621; (num(t127422) * (less(get(self, NM(949), SITE(86632)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_58628, rate_58625}; invoke(t127420, NM(2909), SITE(86633), t127421, uint32_t(3)); }); });
}
(void)({ const Value t127423 = o_58628; set(self, NM(1271), t127423, SITE(86634)); t127423; });
double a2_58630 = ({ Value t127424 = get(o_58628, NM(103), SITE(86635)); (num(t127424) * (1.0 - num(get(o_58628, NM(889), SITE(86636))))); }); double b_58631 = ({ Value t127425 = get(o_58628, NM(103), SITE(86637)); (num(t127425) * num(get(o_58628, NM(889), SITE(86638)))); });
(void)({ const Value t127426 = get(o_58628, NM(184), SITE(86639)); set(self, NM(876), t127426, SITE(86640)); t127426; });
(void)({ const Value t127434 = ({ const Value t127427[] = {Value((1.0 - ({ double t127433 = ({ double t127432 = ({ double t127430 = ({ double t127428 = (((1.0 - (0.17 * Jpow(a2_58630, 1.2))) * (1.0 - (0.3 * b_58631))) * (1.0 - (0.26 * num(get(o_58628, NM(2907), SITE(86641)))))); (t127428 * (1.0 - (0.2 * num(get(o_58628, NM(2880), SITE(86642)))))); }); (t127430 * (1.0 - (0.3 * num(({ const Value t127429[] = {get(o_58628, NM(1181), SITE(86643)), Value(0.35), Value(1.0)}; call(G.ease_225, undefined, t127429, uint32_t(3)); }))))); }); (t127432 * (1.0 - (0.45 * (1.0 - num(({ const Value t127431[] = {get(o_58628, NM(184), SITE(86644)), Value(60.0), Value(420.0)}; call(G.ease_225, undefined, t127431, uint32_t(3)); })))))); }); (t127433 * (1.0 - (0.1 * num(get(o_58628, NM(1255), SITE(86645)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_222, undefined, t127427, uint32_t(3)); }); set(self, NM(480), t127434, SITE(86646)); t127434; });
(void)({ const Value t127435 = self; const Value t127437 = get(t127435, NM(2756), SITE(86647)); const Value t127438 = add(t127437, Value(({ double t127441 = ({ Value t127440 = ({ const Value t127439[] = {Value((num(get(o_58628, NM(84), SITE(86648))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp4_222, undefined, t127439, uint32_t(3)); }); (num(t127440) - num(get(self, NM(2756), SITE(86649)))); }); (t127441 * (1.0 - std::exp(((-num(dt_58621)) * 2.2)))); }))); set(t127435, NM(2756), t127438, SITE(86650)); t127438; });
(void)({ const Value t127444 = ({ const Value t127442 = self; ({ const Value t127443[] = {s2_58622, v_58623}; invoke(t127442, NM(1290), SITE(86651), t127443, uint32_t(2)); }); }); set(self, NM(2910), t127444, SITE(86652)); t127444; });
return o_58628;
}
// when 49165
Value w9342(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58717 = c[0]; 
return ({ const Value t127706[] = {get(q2_58717, NM(121), SITE(86893)), Value(0.5), Value(0.8)}; call(G.ease_225, undefined, t127706, uint32_t(3)); });
}
// garden 49564
Value w9376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58891 = c[0]; Value y_58892 = c[1]; Value x_58893 = c[2]; Value m3_58894 = c[3]; 
const Value t128314 = K_58891; needObject(t128314); Value c2_58895 = get(t128314, NM(128), SITE(87374)); Value here3_58896 = get(t128314, NM(120), SITE(87375)); Value L3_58897 = get(t128314, NM(171), SITE(87376)); Value time_58898 = get(t128314, NM(123), SITE(87377)); Value q2_58899 = ({ const Value t128317 = get(self, NM(554), SITE(87378)); truthy(t128317) ? t128317 : ({ const Value t128315 = self; ({ const Value t128316[] = {here3_58896}; invoke(t128315, NM(520), SITE(87379), t128316, uint32_t(1)); }); }); }); Value P14_58900 = Value(function(w9377, "P14", 2, {K_58891, y_58892, self}, 2)); Value at14_58901 = Value(function(w9378, "at14", 1, {K_58891, y_58892, self}, 2)); Value h4_58902 = get(y_58892, NM(182), SITE(87380)); Value st4_58903 = get(q2_58899, NM(121), SITE(87381)); bool west_58904 = equal(get(y_58892, NM(221), SITE(87382)), TX(1350)); bool plain11_58905 = (!equal(get(y_58892, NM(221), SITE(87383)), TX(35)) && !west_58904); double blow3_58906 = ({ double t128319 = (less(get(here3_58896, NM(273), SITE(87384)), Value(0.0), 1) ? (-1.0) : 1.0); (t128319 * num(({ const Value t128318[] = {Value((std::fabs(num(get(here3_58896, NM(273), SITE(87385)))) / 14.0))}; call(G.clamp4_222, undefined, t128318, uint32_t(1)); }))); });
(void)({ const Value t128321 = ({ const Value t128320 = TX(82); set(c2_58895, NM(157), t128320, SITE(87386)); t128320; }); set(c2_58895, NM(156), t128321, SITE(87387)); t128321; });
(void)({ const Value t128322 = get(K_58891, NM(239), SITE(87388)); set(c2_58895, NM(158), t128322, SITE(87389)); t128322; });
Value wh_58909 = ({ const Value t128323[] = {get(here3_58896, NM(847), SITE(87390)), Value(0.2), Value(0.5)}; call(G.ease_225, undefined, t128323, uint32_t(3)); }); bool white2_58910 = less(wh_58909, Value(0.02), 1); Value snow2_58911 = ({ const Value t128324[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_58909}; call(P14_58900, undefined, t128324, uint32_t(2)); });
if (!plain11_58905) {
(void)f9379(Value((west_58904 ? (-7.0) : (-5.6))), Value(function(w9381, "", 0, {P14_58900, Value(west_58904), h4_58902, c2_58895, Value(white2_58910), snow2_58911, L3_58897, K_58891}, 2)), undefined, c2_58895, x_58893, m3_58894, at14_58901);
}
(void)f9379(Value(0.0), Value(function(w9382, "", 0, {c2_58895, Value(blow3_58906), wh_58909, q2_58899, L3_58897, h4_58902, time_58898, P14_58900, K_58891, st4_58903, self}, 2)), undefined, c2_58895, x_58893, m3_58894, at14_58901);
if (plain11_58905) {
return undefined;
}
Value fallen_58912 = ({ const Value t128325[] = {st4_58903, Value(0.26), Value(0.4)}; call(G.ease_225, undefined, t128325, uint32_t(3)); }); double side7_58913 = ((blow3_58906 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t128326(listed({Value(5.2), Value(7.4)})); t128326.next();) { Value X_58933 = t128326.now();
(void)({ Value t128328 = Value(function(w9383, "", 0, {st4_58903, h4_58902, X_58933, c2_58895, Value(side7_58913), P14_58900, self}, 2)); f9379(X_58933, t128328, Value(({ double t128327 = (1.0 - num(wh_58909)); (t128327 * f9380(0.55, 0.62, undefined, st4_58903)); })), c2_58895, x_58893, m3_58894, at14_58901); });
}
}
(void)f9379(Value(6.3), Value(function(w9384, "", 0, {P14_58900, c2_58895, Value(side7_58913), fallen_58912, st4_58903, Value(white2_58910), snow2_58911}, 2)), undefined, c2_58895, x_58893, m3_58894, at14_58901);
(void)({ Value t128331 = Value(function(w9385, "", 0, {c2_58895, here3_58896, L3_58897, st4_58903, P14_58900, h4_58902}, 2)); f9379(Value(6.3), t128331, Value(({ double t128330 = ({ double t128329 = (1.0 - num(wh_58909)); (t128329 * f9380(0.26, 0.34, undefined, st4_58903)); }); (t128330 * f9380(0.35, 0.6, get(q2_58899, NM(103), SITE(87391)), st4_58903)); })), c2_58895, x_58893, m3_58894, at14_58901); });
(void)f9379(Value(3.8), Value(function(w9386, "", 0, {Value(west_58904), c2_58895, Value(blow3_58906), time_58898, P14_58900, here3_58896, self}, 2)), undefined, c2_58895, x_58893, m3_58894, at14_58901);
(void)({ Value t128332 = Value(function(w9387, "", 0, {c2_58895, Value(side7_58913), st4_58903, P14_58900, Value(white2_58910), snow2_58911, self}, 2)); f9379(Value((west_58904 ? (-11.2) : (-8.1))), t128332, Value(f9380(0.44, 0.5, undefined, st4_58903)), c2_58895, x_58893, m3_58894, at14_58901); });
if (less(({ const Value t128333[] = {Value(5.0)}; call(h4_58902, undefined, t128333, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t128334 = Value(function(w9388, "", 0, {c2_58895, Value(side7_58913), st4_58903, time_58898, P14_58900, snow2_58911}, 2)); f9379(Value(11.0), t128334, Value(f9380(0.5, 0.56, undefined, st4_58903)), c2_58895, x_58893, m3_58894, at14_58901); });
}
if (less(({ const Value t128335[] = {Value(6.0)}; call(h4_58902, undefined, t128335, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t128337 = Value(function(w9389, "", 0, {c2_58895, P14_58900, h4_58902, self}, 2)); f9379(Value(9.4), t128337, ({ const Value t128336[] = {get(here3_58896, NM(2896), SITE(87392)), Value(1.4), Value(2.4)}; call(G.ease_225, undefined, t128336, uint32_t(3)); }), c2_58895, x_58893, m3_58894, at14_58901); });
}
return undefined;
}
// bend 50236
Value w9429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_59190 = c[0]; Value i_59191 = c[1]; Value name_59192 = c[2]; 
Value b_59193 = get(self, NM(2268), SITE(88122));
if ((less(b_59193, Value(0.035), 0) && less(b_59193, Value((-0.035)), 1))) {
return Value(0.0);
}
Value t_59194 = get(self, NM(123), SITE(88123)); double wave_59195 = ({ double t129274 = (0.72 + (0.38 * std::sin(num(({ double t129272 = ({ double t129271 = (num(x_59190) * 0.013); (t129271 + (num(t_59194) * (less(b_59193, Value(0.0), 0) ? 1.7 : (-1.7)))); }); add(Value(t129272), get(get(self, NM(770), SITE(88124)), NM(236), SITE(88125))); }))))); (t129274 + (0.14 * std::sin(({ double t129273 = (num(t_59194) * 5.1); (t129273 + (num(i_59191) * 2.3)); })))); });
return Value(({ double t129276 = ((num(b_59193) * 0.62) * wave_59195); (t129276 * num(({ const Value t129275 = element(G.STIFF_1483, name_59192); !t129275.none() ? t129275 : Value(0.8); }))); }));
}
// function 50466
Value w9454(const Call& c) { (void)c;   const Value R3_59329 = c.fn->held_()[0];  Value i_59385 = c[0]; 
return add(element(get(R3_59329, NM(1386), SITE(88497)), i_59385), Value(0.55));
}
// function 51733
Value w9563(const Call& c) { (void)c;   const Value p_60318 = c.fn->held_()[0]; const Value l_60321 = c.fn->held_()[1];  Value q2_60322 = c[0]; Value n3_60323 = c[1]; 
return ({ const Value t131485 = p_60318; ({ const Value t131486[] = {q2_60322, Value(0.21), Value(({ double t131487 = (less(lengthOf(l_60321, SITE(89792)), Value(1.0), 1) ? 0.135 : 0.09); (t131487 - (num(n3_60323) * 0.085)); })), Value(((less(lengthOf(l_60321, SITE(89793)), Value(1.0), 1) || less(lengthOf(q2_60322, SITE(89794)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(4000)}; invoke(t131485, NM(122), SITE(89795), t131486, uint32_t(5)); }); });
}
// put6 52759
Value w9663(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value rnd5_60593 = c.fn->held_()[0]; const Value ds_60589 = c.fn->held_()[1]; const Value kind3_60585 = c.fn->held_()[2]; const double a2_60595 = num(c.fn->held_()[3]); const Value H6_60594 = c.fn->held_()[4]; const Value X_60586 = c.fn->held_()[5]; const Value dir_60592 = c.fn->held_()[6]; const Value z_60587 = c.fn->held_()[7]; const Value v_60588 = c.fn->held_()[8]; const Value col_60591 = c.fn->held_()[9];  Value hard_60599 = c[0]; Value n3_60600 = c[1]; 
{ for (; (less(n3_60600, Value(0.0), 1) && ({ Value t132118 = lengthOf(get(self, NM(183), SITE(90144)), SITE(90145)); less(t132118, Value(G.MOST7_1604), 0); })); (n3_60600 = Value((num(n3_60600) - 1.0)))) {
{
double lag_60601 = (num(call(rnd5_60593, undefined, nullptr, uint32_t(0))) * num(ds_60589)); bool moon3_60602 = equal(kind3_60585, TX(1577)); Value u_60603 = call(rnd5_60593, undefined, nullptr, uint32_t(0)); double f3_60604 = (truthy(hard_60599) ? (0.12 + ((0.55 * num(u_60603)) * num(u_60603))) : (0.1 + (0.3 * num(u_60603)))); double up6_60605 = (truthy(hard_60599) ? ({ double t132121 = (0.8 + ({ double t132120 = (4.2 * Jpow(num(call(rnd5_60593, undefined, nullptr, uint32_t(0))), 1.6)); (t132120 * num(({ const Value t132119[] = {Value((a2_60595 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp10_1601, undefined, t132119, uint32_t(3)); }))); })); (t132121 * num(get(H6_60594, NM(635), SITE(90146)))); }) : ({ double t132124 = ({ double t132122 = (0.25 + (0.9 * num(call(rnd5_60593, undefined, nullptr, uint32_t(0))))); (t132122 * num(get(H6_60594, NM(635), SITE(90147)))); }); (t132124 * num(({ const Value t132123[] = {Value((a2_60595 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp10_1601, undefined, t132123, uint32_t(3)); }))); }));
(void)({ const Value t132125 = get(self, NM(183), SITE(90148)); ({ const Value t132126[] = {made(SHAPE(1571), {Value((num(X_60586) - (num(dir_60592) * lag_60601))), add(z_60587, Value(((num(call(rnd5_60593, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_60593, undefined, nullptr, uint32_t(0)))))), Value((num(v_60588) * f3_60604)), Value((moon3_60602 ? (up6_60605 * 0.8) : up6_60605)), Value(0.0), Value((truthy(hard_60599) ? (moon3_60602 ? 9.0 : 2.2) : ({ double t132127 = (equal(kind3_60585, TX(763)) ? 0.5 : 0.7); (t132127 + (0.8 * num(call(rnd5_60593, undefined, nullptr, uint32_t(0))))); }))), hard_60599, kind3_60585, col_60591, Value((truthy(hard_60599) ? (0.02 + (0.06 * Jpow(num(call(rnd5_60593, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_60593, undefined, nullptr, uint32_t(0))))))), call(rnd5_60593, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t132128 = self; const double t132130 = num(get(t132128, NM(115), SITE(90149))); const double t132131 = (t132130 + 1.0); set(t132128, NM(115), Value(t132131), SITE(90150)); t132130; }), 3.0)), Value((less(call(rnd5_60593, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t132132 = get(H6_60594, NM(135), SITE(90151)); (num(t132132) * (0.6 + (0.7 * num(call(rnd5_60593, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t132125, NM(2), SITE(90152), t132126, uint32_t(1)); }); });
}
} }
return undefined;
}
// soilWet 53147
Value w9686(const Call& c) { (void)c;     Value w_60800 = c[0]; 
return Value(equal(get(get(w_60800, NM(78), SITE(90451)), NM(49), SITE(90452)), TX(70)));
}
// function 53565
Value w9700(const Call& c) { Globals& G = *now_; (void)c;     Value r_60871 = c[0]; 
return ({ Arr* t132567 = array(2); spread(t132567, ({ const Value t132568[] = {({ const Value t132569[] = {element(r_60871, 1.0)}; call(G.hex3_1627, undefined, t132569, uint32_t(1)); })}; call(G.lab_1639, undefined, t132568, uint32_t(1)); })); spread(t132567, ({ const Value t132570[] = {({ const Value t132571[] = {element(r_60871, 2.0)}; call(G.hex3_1627, undefined, t132571, uint32_t(1)); })}; call(G.lab_1639, undefined, t132570, uint32_t(1)); })); Value{t132567}; });
}
// function 54094
Value w9725(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_60947 = c.fn->held_()[0];  Value p_60948 = c[0]; 
return ({ Obj* t132756 = object(2); copyInto(t132756, p_60948); t132756->put(NM(327), add(view10_60947, ({ const Value t132757[] = {Value((num(get(p_60948, NM(327), SITE(90539))) - num(view10_60947)))}; call(G.squeeze_1678, undefined, t132757, uint32_t(1)); }))); Value{t132756}; });
}
// function 54737
Value w9768(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_61213 = c.fn->held_()[0];  const Value t133341 = listOf(c[0]); Value x_61220 = element(t133341, 0.0); Value y_61221 = element(t133341, 1.0); Value i_61222 = c[1]; 
return listed({Value((num(x_61220) * 0.9)), Value(({ double t133343 = (num(y_61221) - 0.16); (t133343 - (0.1 * num(({ const Value t133342[] = {s2_61213, add(Value(30.0), i_61222)}; call(G.hash_226, undefined, t133342, uint32_t(2)); })))); }))});
}
// casa 59327
Value w9815(const Call& c) { Globals& G = *now_; (void)c;     Value P14_61461 = c[0]; Value a2_61462 = c[1]; Value b_61463 = c[2]; Value w_61464 = c[3]; Value f3_61465 = c[4]; Value s2_61466 = c[5]; Value t133777 = c[6]; if (t133777.undef()) t133777 = Value(object()); Value o_61467 = t133777; 
double h4_61468 = ((num(f3_61465) * 3.0) + 0.8); Value q2_61469 = ({ Value t133779 = G.SKIN4_1764; element(t133779, double(i32((num(({ const Value t133778[] = {s2_61466, Value(1.0)}; call(G.hash_226, undefined, t133778, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t133780 = P14_61461; ({ const Value t133781[] = {a2_61462, b_61463, w_61464, Value(h4_61468), q2_61469}; invoke(t133780, NM(82), SITE(91229), t133781, uint32_t(5)); }); });
(void)({ const Value t133782 = P14_61461; ({ const Value t133783[] = {listed({listed({Value((num(a2_61462) - 0.6)), Value((num(add(b_61463, Value(h4_61468))) - 0.1))}), listed({add(a2_61462, Value(1.6)), add(add(b_61463, Value(h4_61468)), Value(1.7))}), listed({Value((num(add(a2_61462, w_61464)) - 1.6)), add(add(b_61463, Value(h4_61468)), Value(1.7))}), listed({add(add(a2_61462, w_61464), Value(0.6)), Value((num(add(b_61463, Value(h4_61468))) - 0.1))})}), ({ const Value t133784 = P14_61461; ({ const Value t133785[] = {G.TERRA_1765}; invoke(t133784, NM(249), SITE(91230), t133785, uint32_t(1)); }); })}; invoke(t133782, NM(245), SITE(91231), t133783, uint32_t(2)); }); });
double n3_61470 = Jmax(2.0, Jround((num(w_61464) / 3.0))); double d_61471 = (num(w_61464) / n3_61470);
if (less(get(P14_61461, NM(235), SITE(91232)), Value(1.6), 1)) {
{
Value sh3_61472 = ({ Value t133787 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t133787, double(i32((num(({ const Value t133786[] = {s2_61466, Value(2.0)}; call(G.hash_226, undefined, t133786, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_61473 = 0.0;
for (; (e_61473 < n3_61470); (e_61473 = (e_61473 + 1.0))) {
{ double g_61474 = 0.0;
for (; less(Value(g_61474), f3_61465, 0); (g_61474 = (g_61474 + 1.0))) {
(void)({ const Value t133790 = P14_61461; ({ const Value t133791[] = {Value((num(add(a2_61462, Value((d_61471 * (e_61473 + 0.5))))) - 1.0)), add(add(b_61463, Value((g_61474 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh3_61472, Value(false)}; invoke(t133790, NM(82), SITE(91233), t133791, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t133792 = P14_61461; ({ const Value t133793[] = {Value((num(add(a2_61462, Value((d_61471 * 0.5)))) - 0.5)), add(b_61463, Value(1.0)), Value(n3_61470), f3_61465, Value(d_61471), Value(3.0), Value(1.0), Value(1.6), s2_61466}; invoke(t133792, NM(254), SITE(91234), t133793, uint32_t(9)); }); });
if (truthy(get(o_61467, NM(175), SITE(91235)))) {
{ double e_61475 = 0.0;
for (; (e_61475 < n3_61470); (e_61475 = (e_61475 + 1.0))) {
{
Value x_61476 = add(a2_61462, Value((d_61471 * (e_61475 + 0.5))));
(void)({ const Value t133795 = P14_61461; ({ const Value t133796[] = {listed({listed({Value((num(x_61476) - 0.9)), b_61463}), listed({Value((num(x_61476) - 0.9)), add(b_61463, Value(1.8))}), listed({x_61476, add(b_61463, Value(2.6))}), listed({add(x_61476, Value(0.9)), add(b_61463, Value(1.8))}), listed({add(x_61476, Value(0.9)), b_61463})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t133795, NM(245), SITE(91236), t133796, uint32_t(3)); }); });
}
} }
}
return Value(h4_61468);
}
// z 60380
double f9910(double u_62121) { 
return (96.0 + (280.0 * u_62121));
}
// species 60997
Value w9991(const Call& c) { (void)c;     Value r_62459 = c[0]; 
return (less(r_62459, Value(0.5), 0) ? listed({TX(82), Value(6.0), Value(12.0)}) : (less(r_62459, Value(0.8), 0) ? listed({TX(1773), Value(12.0), Value(22.0)}) : listed({TX(88), Value(1.2), Value(3.0)})));
}
// summitcross 61492
Value w10043(const Call& c) { Globals& G = *now_; (void)c;     Value K_62689 = c[0]; Value q2_62690 = c[1]; Value T4_62691 = c[2]; 
Value P14_62692 = f126(K_62689, T4_62691, undefined);
(void)({ const Value t136767 = P14_62692; ({ const Value t136768[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t136767, NM(245), SITE(93071), t136768, uint32_t(2)); }); });
(void)({ const Value t136769 = P14_62692; ({ const Value t136770[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t136769, NM(82), SITE(93072), t136770, uint32_t(5)); }); });
(void)({ const Value t136771 = P14_62692; ({ const Value t136772[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t136771, NM(82), SITE(93073), t136772, uint32_t(5)); }); });
(void)({ const Value t136773 = P14_62692; ({ const Value t136774[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t136773, NM(82), SITE(93074), t136774, uint32_t(5)); }); });
if (truthy(({ const Value t136775[] = {K_62689}; call(G.out4_1856, undefined, t136775, uint32_t(1)); }))) {
{
(void)({ const Value t136776[] = {K_62689, q2_62690, Value((-2.3)), made(SHAPE(1243), {TX(866), TX(1976), Value(1.0), TX(72)})}; call(G.one3_1859, undefined, t136776, uint32_t(4)); });
(void)({ const Value t136777[] = {K_62689, q2_62690, Value(2.6), made(SHAPE(1606), {Value((-1.0)), TX(959), TX(72)}), Value(1.0)}; call(G.one3_1859, undefined, t136777, uint32_t(5)); });
}
}
return undefined;
}
// snowy4 61629
Value w10061(const Call& c) { Globals& G = *now_; (void)c;     Value e_62773 = c[0]; 
return ({ const Value t136978 = ({ const Value t136976[] = {e_62773}; call(G.cold_1868, undefined, t136976, uint32_t(1)); }); !truthy(t136978) ? t136978 : ({ const Value t136977[] = {e_62773}; call(G.day3_1869, undefined, t136977, uint32_t(1)); }); });
}
// shop 61943
Value w10082(const Call& c) { (void)c;     Value K_62827 = c[0]; Value i_62828 = c[1]; Value B12_62829 = c[2]; Value T4_62830 = c[3]; 
const Value t137023 = K_62827; needObject(t137023); Value c2_62831 = get(t137023, NM(128), SITE(93235)); Value css12_62832 = get(t137023, NM(233), SITE(93236));
(void)({ Value t137028 = ({ const Value t137024 = B12_62829; ({ const Value t137025[] = {Value((-9.4))}; invoke(t137024, NM(83), SITE(93237), t137025, uint32_t(1)); }); }); Value t137029 = ({ const Value t137026 = B12_62829; ({ const Value t137027[] = {Value(0.0)}; invoke(t137026, NM(241), SITE(93238), t137027, uint32_t(1)); }); }); Value t137030 = get(B12_62829, NM(235), SITE(93239)); f231(K_62827, t137028, t137029, t137030, made(SHAPE(1615), {Value(13.0), Value(2.0), get(i_62828, NM(106), SITE(93240)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t137031 = B12_62829; ({ const Value t137032[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t137033 = T4_62830; ({ const Value t137034[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t137033, NM(633), SITE(93241), t137034, uint32_t(1)); }); })}; invoke(t137031, NM(214), SITE(93242), t137032, uint32_t(5)); }); });
(void)({ const Value t137035 = T4_62830; ({ const Value t137036[] = {B12_62829}; invoke(t137035, NM(419), SITE(93243), t137036, uint32_t(1)); }); });
(void)({ const Value t137037 = c2_62831; invoke(t137037, NM(31), SITE(93244), nullptr, uint32_t(0)); });
(void)({ const Value t137038 = B12_62829; ({ const Value t137039[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t137040 = T4_62830; ({ const Value t137041[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t137040, NM(633), SITE(93245), t137041, uint32_t(1)); }); })}; invoke(t137038, NM(214), SITE(93246), t137039, uint32_t(5)); }); });
(void)({ const Value t137042 = B12_62829; ({ const Value t137043[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t137044 = T4_62830; ({ const Value t137045[] = {(less(get(K_62827, NM(332), SITE(93247)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t137044, NM(633), SITE(93248), t137045, uint32_t(1)); }); })}; invoke(t137042, NM(278), SITE(93249), t137043, uint32_t(2)); }); });
for (Walk t137046(listed({Value(5.0), Value(7.4)})); t137046.next();) { Value x_62833 = t137046.now();
{
(void)({ const Value t137047 = B12_62829; ({ const Value t137048[] = {x_62833, Value(0.9), Value(1.7), Value(1.3), ({ const Value t137049 = T4_62830; ({ const Value t137050[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t137049, NM(633), SITE(93250), t137050, uint32_t(1)); }); })}; invoke(t137047, NM(214), SITE(93251), t137048, uint32_t(5)); }); });
(void)({ const Value t137051 = B12_62829; ({ const Value t137052[] = {x_62833, Value(0.9), Value(1.7), Value(1.3), ({ const Value t137053 = T4_62830; ({ const Value t137054[] = {Value(0.9)}; invoke(t137053, NM(314), SITE(93252), t137054, uint32_t(1)); }); }), Value(false)}; invoke(t137051, NM(214), SITE(93253), t137052, uint32_t(6)); }); });
(void)({ const Value t137055 = B12_62829; ({ const Value t137056[] = {listed({listed({listed({add(x_62833, Value(0.85)), Value(0.9)}), listed({add(x_62833, Value(0.85)), Value(2.2)})}), listed({listed({x_62833, Value(1.6)}), listed({add(x_62833, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t137055, NM(246), SITE(93254), t137056, uint32_t(3)); }); });
for (Walk t137057(listed({Value(0.0), Value(1.0)})); t137057.next();) { Value s2_62834 = t137057.now();
(void)({ const Value t137058 = B12_62829; ({ const Value t137059[] = {listed({listed({add(x_62833, Value((num(s2_62834) * 1.7))), Value(0.9)}), listed({add(x_62833, Value((num(s2_62834) * 1.7))), Value(2.2)}), listed({add(x_62833, Value((truthy(s2_62834) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_62833, Value((truthy(s2_62834) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t137060 = T4_62830; ({ const Value t137061[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t137060, NM(633), SITE(93255), t137061, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t137058, NM(278), SITE(93256), t137059, uint32_t(4)); }); });
}
(void)({ const Value t137062 = B12_62829; ({ const Value t137063[] = {Value((num(x_62833) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t137064 = T4_62830; ({ const Value t137065[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t137064, NM(633), SITE(93257), t137065, uint32_t(1)); }); })}; invoke(t137062, NM(214), SITE(93258), t137063, uint32_t(5)); }); });
(void)({ const Value t137066 = B12_62829; ({ const Value t137067[] = {add(x_62833, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t137068 = T4_62830; ({ const Value t137069[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t137068, NM(633), SITE(93259), t137069, uint32_t(1)); }); })}; invoke(t137066, NM(214), SITE(93260), t137067, uint32_t(5)); }); });
}
}
(void)({ const Value t137070 = B12_62829; ({ const Value t137071[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t137072 = T4_62830; ({ const Value t137073[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t137072, NM(633), SITE(93261), t137073, uint32_t(1)); }); })}; invoke(t137070, NM(214), SITE(93262), t137071, uint32_t(5)); }); });
(void)({ const Value t137074 = B12_62829; ({ const Value t137075[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t137076 = T4_62830; ({ const Value t137077[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t137076, NM(633), SITE(93263), t137077, uint32_t(1)); }); })}; invoke(t137074, NM(214), SITE(93264), t137075, uint32_t(5)); }); });
(void)({ const Value t137078 = B12_62829; ({ const Value t137079[] = {({ Value t137080 = listed({TX(7397), TX(7398), TX(7399)}); element(t137080, Jmod(num(get(i_62828, NM(106), SITE(93265))), 3.0)); }), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t137081[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css12_62832, undefined, t137081, uint32_t(2)); }), Value(700.0)}; invoke(t137078, NM(37), SITE(93266), t137079, uint32_t(6)); }); });
{ double e_62835 = 0.0;
for (; (e_62835 < 5.0); (e_62835 = (e_62835 + 1.0))) {
{ double q2_62836 = 0.0;
for (; ({ double t137084 = q2_62836; (t137084 < (3.0 - double(i32(e_62835) & i32(1.0)))); }); (q2_62836 = (q2_62836 + 1.0))) {
{
(void)({ const Value t137085 = c2_62831; invoke(t137085, NM(159), SITE(93267), nullptr, uint32_t(0)); });
(void)({ const Value t137086 = c2_62831; ({ const Value t137087[] = {({ const Value t137088 = B12_62829; ({ const Value t137089[] = {Value((12.4 + (e_62835 * 0.32)))}; invoke(t137088, NM(83), SITE(93268), t137089, uint32_t(1)); }); }), ({ const Value t137090 = B12_62829; ({ const Value t137091[] = {Value((0.16 + (q2_62836 * 0.3)))}; invoke(t137090, NM(241), SITE(93269), t137091, uint32_t(1)); }); }), Value((0.15 * num(get(B12_62829, NM(235), SITE(93270))))), Value(0.0), Value(7.0)}; invoke(t137086, NM(175), SITE(93271), t137087, uint32_t(5)); }); });
(void)({ const Value t137095 = ({ const Value t137092[] = {({ const Value t137093 = T4_62830; ({ const Value t137094[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t137093, NM(633), SITE(93272), t137094, uint32_t(1)); }); })}; call(css12_62832, undefined, t137092, uint32_t(1)); }); set(c2_62831, NM(25), t137095, SITE(93273)); t137095; });
(void)({ const Value t137096 = c2_62831; invoke(t137096, NM(161), SITE(93274), nullptr, uint32_t(0)); });
(void)({ const Value t137097 = get(T4_62830, NM(239), SITE(93275)); set(c2_62831, NM(158), t137097, SITE(93276)); t137097; });
(void)({ const double t137098 = 0.6; set(c2_62831, NM(162), Value(t137098), SITE(93277)); t137098; });
(void)({ const Value t137099 = c2_62831; invoke(t137099, NM(163), SITE(93278), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t137104 = ({ const Value t137100 = B12_62829; ({ const Value t137101[] = {Value((-11.4))}; invoke(t137100, NM(83), SITE(93279), t137101, uint32_t(1)); }); }); Value t137105 = ({ const Value t137102 = B12_62829; ({ const Value t137103[] = {Value(0.0)}; invoke(t137102, NM(241), SITE(93280), t137103, uint32_t(1)); }); }); Value t137106 = get(B12_62829, NM(235), SITE(93281)); f230(K_62827, t137104, t137105, t137106, 7.0, get(i_62828, NM(106), SITE(93282))); });
(void)({ const Value t137107 = c2_62831; invoke(t137107, NM(38), SITE(93283), nullptr, uint32_t(0)); });
return undefined;
}
// night_ 62671
Value w10141(const Call& c) { Globals& G = *now_; (void)c;     Value K_63079 = c[0]; Value r_63080 = c[1]; Value t137512 = c[2]; if (t137512.undef()) t137512 = Value(1.0); Value from3_63081 = t137512; Value t137513 = c[3]; if (t137513.undef()) t137513 = Value((-5.0)); Value to_63082 = t137513; 
return ({ const Value t137514[] = {get(get(K_63079, NM(171), SITE(93482)), NM(352), SITE(93483)), r_63080, from3_63081, to_63082, Value(1.2)}; call(G.lampAt_1664, undefined, t137514, uint32_t(5)); });
}
// function 63202
Value w10180(const Call& c) { (void)c;     Value a2_63386 = c[0]; 
return listed({listed({a2_63386, Value(0.0)}), listed({a2_63386, Value(6.0)})});
}
// beds 65750
Value w10387(const Call& c) { Globals& G = *now_; (void)c;     Value K_64260 = c[0]; Value P14_64261 = c[1]; Value l_64262 = c[2]; Value q2_64263 = c[3]; Value t140488 = c[4]; if (t140488.undef()) t140488 = Value(6.0); Value n3_64264 = t140488; Value t140489 = c[5]; if (t140489.undef()) t140489 = Value(0.3); Value al_64265 = t140489; 
(void)({ const Value t140490 = P14_64261; ({ const Value t140491[] = {l_64262, ({ const Value t140492 = K_64260; ({ const Value t140493[] = {q2_64263, Value(0.3)}; invoke(t140492, NM(281), SITE(95355), t140493, uint32_t(2)); }); })}; invoke(t140490, NM(245), SITE(95356), t140491, uint32_t(2)); }); });
Value xs_64266 = ({ const Value t140494 = l_64262; ({ const Value t140495[] = {Value(function(w10388, "", 1, {}, 2))}; invoke(t140494, NM(16), SITE(95357), t140495, uint32_t(1)); }); }); Value ys_64267 = ({ const Value t140496 = l_64262; ({ const Value t140497[] = {Value(function(w10389, "", 1, {}, 2))}; invoke(t140496, NM(16), SITE(95358), t140497, uint32_t(1)); }); }); double a2_64268 = num(({ const Value t140498 = global(NM(14), SITE(95359)); ({ Arr* t140499 = array(1); spread(t140499, xs_64266); const Value t140499r = invoke(t140498, NM(287), SITE(95360), t140499->a, uint32_t(t140499->n)); keep(t140499); t140499r; }); })); double b_64269 = num(({ const Value t140500 = global(NM(14), SITE(95361)); ({ Arr* t140501 = array(1); spread(t140501, xs_64266); const Value t140501r = invoke(t140500, NM(288), SITE(95362), t140501->a, uint32_t(t140501->n)); keep(t140501); t140501r; }); })); double y02_64270 = num(({ const Value t140502 = global(NM(14), SITE(95363)); ({ Arr* t140503 = array(1); spread(t140503, ys_64267); const Value t140503r = invoke(t140502, NM(287), SITE(95364), t140503->a, uint32_t(t140503->n)); keep(t140503); t140503r; }); })); double y12_64271 = num(({ const Value t140504 = global(NM(14), SITE(95365)); ({ Arr* t140505 = array(1); spread(t140505, ys_64267); const Value t140505r = invoke(t140504, NM(288), SITE(95366), t140505->a, uint32_t(t140505->n)); keep(t140505); t140505r; }); })); Value c2_64272 = get(K_64260, NM(128), SITE(95367));
(void)({ const Value t140506 = c2_64272; invoke(t140506, NM(31), SITE(95368), nullptr, uint32_t(0)); });
(void)({ const Value t140507 = P14_64261; ({ const Value t140508[] = {l_64262}; invoke(t140507, NM(244), SITE(95369), t140508, uint32_t(1)); }); });
(void)({ const Value t140509 = c2_64272; invoke(t140509, NM(290), SITE(95370), nullptr, uint32_t(0)); });
{ double e_64275 = 0.0;
for (; less(Value(e_64275), n3_64264, 0); (e_64275 = (e_64275 + 1.0))) {
{
double u_64276 = (({ double t140512 = e_64275; (t140512 + (0.5 * num(({ const Value t140511[] = {n3_64264, Value(e_64275)}; call(G.hash_226, undefined, t140511, uint32_t(2)); })))); }) / num(n3_64264)); Value y_64277 = ({ const Value t140513[] = {Value(y02_64270), Value(y12_64271), Value(u_64276)}; call(G.mix3_223, undefined, t140513, uint32_t(3)); }); double h4_64278 = ({ double t140515 = ((y12_64271 - y02_64270) / num(n3_64264)); (t140515 * (0.24 + (0.3 * num(({ const Value t140514[] = {Value(e_64275), n3_64264}; call(G.hash_226, undefined, t140514, uint32_t(2)); }))))); }); Value p_64279 = Value(array());
{ double k_64280 = 0.0;
for (; (k_64280 <= 8.0); (k_64280 = (k_64280 + 1.0))) {
(void)({ const Value t140517 = p_64279; ({ const Value t140518[] = {listed({({ const Value t140519[] = {Value(a2_64268), Value(b_64269), Value((k_64280 / 8.0))}; call(G.mix3_223, undefined, t140519, uint32_t(3)); }), ({ Value t140521 = add(y_64277, Value(h4_64278)); add(t140521, Value((((y12_64271 - y02_64270) * 0.012) * (num(({ const Value t140520[] = {Value(e_64275), Value(k_64280)}; call(G.hash_226, undefined, t140520, uint32_t(2)); })) - 0.5)))); })})}; invoke(t140517, NM(2), SITE(95371), t140518, uint32_t(1)); }); });
} }
{ double k_64281 = 8.0;
for (; (k_64281 >= 0.0); (k_64281 = (k_64281 - 1.0))) {
(void)({ const Value t140523 = p_64279; ({ const Value t140524[] = {listed({({ const Value t140525[] = {Value(a2_64268), Value(b_64269), Value((k_64281 / 8.0))}; call(G.mix3_223, undefined, t140525, uint32_t(3)); }), add(y_64277, Value((((y12_64271 - y02_64270) * 0.012) * (num(({ const Value t140526[] = {Value(e_64275), Value(k_64281), Value(1.0)}; call(G.hash_226, undefined, t140526, uint32_t(3)); })) - 0.5))))})}; invoke(t140523, NM(2), SITE(95372), t140524, uint32_t(1)); }); });
} }
(void)({ const Value t140527 = P14_64261; ({ const Value t140528[] = {p_64279}; invoke(t140527, NM(244), SITE(95373), t140528, uint32_t(1)); }); });
(void)({ const Value t140533 = ({ const Value t140529 = K_64260; ({ const Value t140530[] = {({ const Value t140531 = get(K_64260, NM(171), SITE(95374)); ({ const Value t140532[] = {(truthy(double(i32(e_64275) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t140531, NM(267), SITE(95375), t140532, uint32_t(1)); }); }), Value((num(al_64265) * (0.3 + (0.7 * num(get(get(K_64260, NM(171), SITE(95376)), NM(263), SITE(95377)))))))}; invoke(t140529, NM(233), SITE(95378), t140530, uint32_t(2)); }); }); set(c2_64272, NM(25), t140533, SITE(95379)); t140533; });
(void)({ const Value t140534 = c2_64272; invoke(t140534, NM(161), SITE(95380), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t140535 = c2_64272; invoke(t140535, NM(38), SITE(95381), nullptr, uint32_t(0)); });
return undefined;
}
// elk 67853
Value w10608(const Call& c) { Globals& G = *now_; (void)c;     Value K_65590 = c[0]; Value q2_65591 = c[1]; Value T4_65592 = c[2]; 
(void)({ const Value t144079[] = {K_65590, q2_65591, TX(1828), Value((4.0 + double(i32((num(({ const Value t144080 = T4_65592; ({ const Value t144081[] = {Value(1.0)}; invoke(t144080, NM(126), SITE(97549), t144081, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1685), {TX(1827), listed({TX(7825), TX(7826)}), TX(7827), Value(1.22)})}; call(G.flock_2078, undefined, t144079, uint32_t(6)); });
return undefined;
}
// blackpyramid 68475
Value w10691(const Call& c) { Globals& G = *now_; (void)c;     Value K_66032 = c[0]; Value i_66033 = c[1]; Value T4_66034 = c[2]; 
Value P14_66035 = ({ const Value t145093[] = {K_66032, T4_66034}; call(G.kit4_2084, undefined, t145093, uint32_t(2)); }); double H6_66036 = 107.0; double W8_66037 = 98.0; Value c2_66038 = get(K_66032, NM(128), SITE(98198)); Value d_66039 = get(get(K_66032, NM(171), SITE(98199)), NM(203), SITE(98200)); Value L3_66040 = get(K_66032, NM(171), SITE(98201)); double sun_66041 = ({ Value t145095 = ({ const Value t145094[] = {K_66032}; call(G.sunSide_1918, undefined, t145094, uint32_t(1)); }); (num(t145095) * num(get(P14_66035, NM(114), SITE(98202)))); });
if (less(d_66039, Value(0.1), 1)) {
{
Value g_66044 = ({ const Value t145096 = c2_66038; ({ const Value t145097[] = {Value(0.0), ({ const Value t145098 = P14_66035; ({ const Value t145099[] = {Value(H6_66036)}; invoke(t145098, NM(241), SITE(98203), t145099, uint32_t(1)); }); }), Value(0.0), ({ const Value t145100 = P14_66035; ({ const Value t145101[] = {Value((H6_66036 + 420.0))}; invoke(t145100, NM(241), SITE(98204), t145101, uint32_t(1)); }); })}; invoke(t145096, NM(265), SITE(98205), t145097, uint32_t(4)); }); });
(void)({ const Value t145102 = g_66044; ({ const Value t145103[] = {Value(0.0), ({ const Value t145104 = K_66032; ({ const Value t145105[] = {listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.62 * num(d_66039)))}; invoke(t145104, NM(233), SITE(98206), t145105, uint32_t(2)); }); })}; invoke(t145102, NM(43), SITE(98207), t145103, uint32_t(2)); }); });
(void)({ const Value t145106 = g_66044; ({ const Value t145107[] = {Value(0.35), ({ const Value t145108 = K_66032; ({ const Value t145109[] = {listed({Value(206.0), Value(222.0), Value(255.0)}), Value((0.2 * num(d_66039)))}; invoke(t145108, NM(233), SITE(98208), t145109, uint32_t(2)); }); })}; invoke(t145106, NM(43), SITE(98209), t145107, uint32_t(2)); }); });
(void)({ const Value t145110 = g_66044; ({ const Value t145111[] = {Value(1.0), ({ const Value t145112 = K_66032; ({ const Value t145113[] = {listed({Value(190.0), Value(210.0), Value(255.0)}), Value(0.0)}; invoke(t145112, NM(233), SITE(98210), t145113, uint32_t(2)); }); })}; invoke(t145110, NM(43), SITE(98211), t145111, uint32_t(2)); }); });
for (Walk t145114(listed({listed({Value(0.8), Value(5.0)}), listed({Value(2.0), Value(13.0)})})); t145114.next();) { const Value t145115 = listOf(t145114.now()); Value w0_66045 = element(t145115, 0.0); Value w1_66046 = element(t145115, 1.0);
{
(void)({ const Value t145116 = P14_66035; ({ const Value t145117[] = {listed({listed({Value((-num(w0_66045))), Value((H6_66036 - 1.0))}), listed({Value((-num(w1_66046))), Value((H6_66036 + 420.0))}), listed({w1_66046, Value((H6_66036 + 420.0))}), listed({w0_66045, Value((H6_66036 - 1.0))})})}; invoke(t145116, NM(244), SITE(98212), t145117, uint32_t(1)); }); });
(void)({ const Value t145118 = g_66044; set(c2_66038, NM(25), t145118, SITE(98213)); t145118; });
(void)({ const double t145119 = (less(w0_66045, Value(1.0), 1) ? 0.4 : 1.0); set(c2_66038, NM(45), Value(t145119), SITE(98214)); t145119; });
(void)({ const Value t145120 = c2_66038; invoke(t145120, NM(161), SITE(98215), nullptr, uint32_t(0)); });
}
}
(void)({ const double t145121 = 1.0; set(c2_66038, NM(45), Value(t145121), SITE(98216)); t145121; });
}
}
(void)({ const Value t145122 = P14_66035; ({ const Value t145123[] = {listed({listed({Value((-W8_66037)), Value((-30.0))}), listed({Value((-W8_66037)), Value(0.0)}), listed({Value(0.0), Value(H6_66036)}), listed({Value(W8_66037), Value(0.0)}), listed({Value(W8_66037), Value((-30.0))})}), ({ const Value t145124 = K_66032; ({ const Value t145125[] = {({ const Value t145126 = K_66032; ({ const Value t145127[] = {({ const Value t145128 = K_66032; ({ const Value t145129[] = {get(i_66033, NM(108), SITE(98217)), ({ const Value t145130 = L3_66040; ({ const Value t145131[] = {listed({Value(52.0), Value(56.0), Value(64.0)})}; invoke(t145130, NM(267), SITE(98218), t145131, uint32_t(1)); }); })}; invoke(t145128, NM(284), SITE(98219), t145129, uint32_t(2)); }); }), get(L3_66040, NM(274), SITE(98220)), Value(0.16)}; invoke(t145126, NM(234), SITE(98221), t145127, uint32_t(3)); }); })}; invoke(t145124, NM(233), SITE(98222), t145125, uint32_t(1)); }); })}; invoke(t145122, NM(245), SITE(98223), t145123, uint32_t(2)); }); });
(void)({ const Value t145132 = P14_66035; ({ const Value t145133[] = {((sun_66041 > 0.0) ? listed({listed({Value(0.0), Value(H6_66036)}), listed({Value((-W8_66037)), Value(0.0)}), listed({Value(((-W8_66037) * 0.2)), Value(0.0)})}) : listed({listed({Value(0.0), Value(H6_66036)}), listed({Value(W8_66037), Value(0.0)}), listed({Value((W8_66037 * 0.2)), Value(0.0)})})), Value(0.12)}; invoke(t145132, NM(250), SITE(98224), t145133, uint32_t(2)); }); });
(void)({ const Value t145134 = P14_66035; ({ const Value t145135[] = {listed({listed({Value(0.0), Value(H6_66036)}), listed({Value((sun_66041 * W8_66037)), Value(0.0)}), listed({Value(((sun_66041 * W8_66037) * 0.72)), Value(0.0)})})}; invoke(t145134, NM(244), SITE(98225), t145135, uint32_t(1)); }); });
(void)({ const Value t145140 = ({ const Value t145136 = K_66032; ({ const Value t145137[] = {({ const Value t145138 = K_66032; ({ const Value t145139[] = {get(L3_66040, NM(274), SITE(98226)), G.WHITE2_393, Value(0.5)}; invoke(t145138, NM(234), SITE(98227), t145139, uint32_t(3)); }); }), Value((0.16 * num(get(L3_66040, NM(263), SITE(98228)))))}; invoke(t145136, NM(233), SITE(98229), t145137, uint32_t(2)); }); }); set(c2_66038, NM(25), t145140, SITE(98230)); t145140; });
(void)({ const Value t145141 = c2_66038; invoke(t145141, NM(161), SITE(98231), nullptr, uint32_t(0)); });
Value l_66042 = Value(array());
{ double y_66047 = 5.0;
for (; (y_66047 < (H6_66036 - 4.0)); (void)(y_66047 = (y_66047 + 7.0))) {
(void)({ const Value t145143 = l_66042; ({ const Value t145144[] = {listed({listed({Value(((-W8_66037) * (1.0 - (y_66047 / H6_66036)))), Value(y_66047)}), listed({Value((W8_66037 * (1.0 - (y_66047 / H6_66036)))), Value(y_66047)})})}; invoke(t145143, NM(2), SITE(98232), t145144, uint32_t(1)); }); });
} }
{ double e_66048 = (-5.0);
for (; (e_66048 <= 5.0); (e_66048 = (e_66048 + 1.0))) {
(void)({ const Value t145146 = l_66042; ({ const Value t145147[] = {listed({listed({Value(((e_66048 * W8_66037) / 5.5)), Value(0.0)}), listed({Value((((e_66048 * W8_66037) / 5.5) * 0.12)), Value((H6_66036 * 0.88))})})}; invoke(t145146, NM(2), SITE(98233), t145147, uint32_t(1)); }); });
} }
(void)({ const Value t145148 = P14_66035; ({ const Value t145149[] = {l_66042, ({ const Value t145150 = K_66032; ({ const Value t145151[] = {({ const Value t145152 = K_66032; ({ const Value t145153[] = {get(L3_66040, NM(274), SITE(98234)), G.BLACK2_395, Value(0.3)}; invoke(t145152, NM(234), SITE(98235), t145153, uint32_t(3)); }); }), Value(0.3)}; invoke(t145150, NM(233), SITE(98236), t145151, uint32_t(2)); }); }), Value(0.7)}; invoke(t145148, NM(246), SITE(98237), t145149, uint32_t(3)); }); });
if (less(d_66039, Value(0.02), 1)) {
{
{ double f3_66050 = 0.0;
for (; (f3_66050 < 13.0); (f3_66050 = (f3_66050 + 1.0))) {
{
double y_66051 = (5.0 + (f3_66050 * 7.0)); double w_66052 = ((W8_66037 * (1.0 - (y_66051 / H6_66036))) - 4.0); double n3_66053 = std::floor((w_66052 / 5.0));
{ double e_66054 = (-n3_66053);
for (; (e_66054 <= n3_66053); (e_66054 = (e_66054 + 1.0))) {
{
Value h4_66055 = ({ const Value t145156[] = {get(i_66033, NM(106), SITE(98238)), Value(f3_66050), Value(e_66054)}; call(G.hash_226, undefined, t145156, uint32_t(3)); });
if (less(h4_66055, Value(0.3), 0)) {
(void)({ const Value t145157 = P14_66035; ({ const Value t145158[] = {Value(((e_66054 * 5.0) + 1.2)), Value((y_66051 + 1.6)), Value(Jmax(1.2, (1.3 * num(get(P14_66035, NM(235), SITE(98239)))))), G.WARM4_394, Value(0.75), ({ const Value t145159[] = {Value(f3_66050), Value(e_66054)}; call(G.hash_226, undefined, t145159, uint32_t(2)); })}; invoke(t145157, NM(257), SITE(98240), t145158, uint32_t(6)); }); });
}
}
} }
}
} }
double u_66049 = Jmod((num(get(K_66032, NM(123), SITE(98241))) * 0.35), 1.0);
for (Walk t145160(listed({Value((-1.0)), Value(1.0)})); t145160.next();) { Value s2_66056 = t145160.now();
{
(void)({ const Value t145161[] = {K_66032, P14_66035, listed({listed({listed({Value((num(s2_66056) * W8_66037)), Value(0.0)}), listed({Value(0.0), Value(H6_66036)})})}), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.5)}; call(G.tube3_1894, undefined, t145161, uint32_t(5)); });
{ double e_66057 = 0.0;
for (; (e_66057 < 9.0); (e_66057 = (e_66057 + 1.0))) {
{
double v_66058 = ((e_66057 + u_66049) / 9.0);
(void)({ const Value t145163 = P14_66035; ({ const Value t145164[] = {Value(((num(s2_66056) * W8_66037) * (1.0 - v_66058))), Value((H6_66036 * v_66058)), Value(2.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.9)}; invoke(t145163, NM(257), SITE(98242), t145164, uint32_t(5)); }); });
}
} }
}
}
}
}
(void)({ const Value t145165 = P14_66035; ({ const Value t145166[] = {listed({listed({Value((-60.0)), Value((-2.0))}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))})}), listed({Value(206.0), Value(180.0), Value(138.0)})}; invoke(t145165, NM(245), SITE(98243), t145166, uint32_t(2)); }); });
(void)({ const Value t145167 = P14_66035; ({ const Value t145168[] = {listed({listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))}), listed({Value((-57.0)), Value((-2.0))})}), Value(0.2)}; invoke(t145167, NM(250), SITE(98244), t145168, uint32_t(2)); }); });
{ double e_66059 = 0.0;
for (; (e_66059 < 7.0); (e_66059 = (e_66059 + 1.0))) {
(void)({ const Value t145170 = P14_66035; ({ const Value t145171[] = {listed({listed({listed({Value((-58.4)), Value((5.0 + (e_66059 * 4.4)))}), listed({Value((-56.0)), Value((5.0 + (e_66059 * 4.4)))})})}), listed({Value(156.0), Value(128.0), Value(92.0)}), Value(0.8)}; invoke(t145170, NM(246), SITE(98245), t145171, uint32_t(3)); }); });
} }
(void)({ const Value t145172[] = {K_66032, P14_66035, listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.7)}; call(G.wash3_2089, undefined, t145172, uint32_t(5)); });
Value S37_66043 = listed({Value(214.0), Value(184.0), Value(134.0)});
(void)({ const Value t145173 = P14_66035; ({ const Value t145174[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(6.0)}), listed({Value(46.0), Value(6.0)}), listed({Value(46.0), Value((-2.0))})}), S37_66043}; invoke(t145173, NM(245), SITE(98246), t145174, uint32_t(2)); }); });
(void)({ const Value t145175 = P14_66035; ({ const Value t145176[] = {listed({listed({Value(22.0), Value(5.0)}), listed({Value(23.0), Value(15.0)}), listed({Value(30.0), Value(19.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(22.0), Value((-2.0))})}), S37_66043}; invoke(t145175, NM(245), SITE(98247), t145176, uint32_t(2)); }); });
(void)({ const Value t145177 = P14_66035; ({ const Value t145178[] = {listed({listed({Value(20.0), Value(14.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(21.0), Value(32.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(32.0), Value(28.0)}), listed({Value(34.0), Value(18.0)}), listed({Value(30.0), Value(13.0)})}), listed({Value(92.0), Value(128.0), Value(160.0)})}; invoke(t145177, NM(245), SITE(98248), t145178, uint32_t(2)); }); });
(void)({ const Value t145179 = P14_66035; ({ const Value t145180[] = {listed({listed({Value(21.0), Value(17.0)}), listed({Value(20.6), Value(26.0)}), listed({Value(23.0), Value(29.6)}), listed({Value(27.0), Value(29.0)}), listed({Value(28.6), Value(24.0)}), listed({Value(27.0), Value(17.0)})}), S37_66043}; invoke(t145179, NM(245), SITE(98249), t145180, uint32_t(2)); }); });
(void)({ const Value t145181 = P14_66035; ({ const Value t145182[] = {listed({listed({listed({Value(22.0), Value(24.6)}), listed({Value(23.6), Value(24.6)})}), listed({listed({Value(21.8), Value(20.0)}), listed({Value(23.8), Value(20.0)})})}), listed({Value(110.0), Value(80.0), Value(56.0)}), Value(1.2)}; invoke(t145181, NM(246), SITE(98250), t145182, uint32_t(3)); }); });
{ double e_66060 = 0.0;
for (; (e_66060 < 4.0); (e_66060 = (e_66060 + 1.0))) {
(void)({ const Value t145184 = P14_66035; ({ const Value t145185[] = {listed({listed({listed({Value((29.0 + e_66060)), Value((28.0 - (e_66060 * 2.4)))}), listed({Value((31.4 + (e_66060 * 0.6))), Value((17.0 + e_66060))})})}), listed({Value(226.0), Value(190.0), Value(90.0)}), Value(1.0)}; invoke(t145184, NM(246), SITE(98251), t145185, uint32_t(3)); }); });
} }
(void)({ const Value t145186 = P14_66035; ({ const Value t145187[] = {listed({listed({Value(34.0), Value(18.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(44.0), Value((-2.0))}), listed({Value(46.0), Value(6.0)}), listed({Value(38.0), Value(8.0)})}), Value(0.16)}; invoke(t145186, NM(250), SITE(98252), t145187, uint32_t(2)); }); });
(void)({ const Value t145188[] = {K_66032, P14_66035, listed({listed({Value(14.0), Value(0.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(34.0), Value(19.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.6)}; call(G.wash3_2089, undefined, t145188, uint32_t(5)); });
(void)({ const Value t145189 = P14_66035; ({ const Value t145190[] = {Value((-100.0)), Value((-20.0)), Value(200.0), Value(24.0), listed({Value(150.0), Value(134.0), Value(112.0)})}; invoke(t145189, NM(82), SITE(98253), t145190, uint32_t(5)); }); });
(void)({ const Value t145191 = P14_66035; ({ const Value t145192[] = {Value((-94.0)), Value(0.0), Value(22.0), Value(1.0), Value(8.6), Value(0.0), Value(6.0), Value(2.4), get(i_66033, NM(106), SITE(98254)), made(SHAPE(424), {Value(1.0), Value(0.8)})}; invoke(t145191, NM(254), SITE(98255), t145192, uint32_t(10)); }); });
for (Walk t145193(listed({Value((-86.0)), Value((-72.0)), Value((-40.0)), Value((-24.0)), Value((-8.0)), Value(6.0), Value(82.0), Value(92.0)})); t145193.next();) { Value a2_66061 = t145193.now();
(void)({ const Value t145194[] = {P14_66035, a2_66061, Value(0.0), Value((12.0 + double(i32(num(a2_66061)) & i32(3.0)))), Value(double(i32(num(a2_66061)) & i32(15.0)))}; call(G.palm_1773, undefined, t145194, uint32_t(5)); });
}
return undefined;
}
// oldtower 68873
Value w10716(const Call& c) { Globals& G = *now_; (void)c;     Value K_66253 = c[0]; Value i_66254 = c[1]; Value T4_66255 = c[2]; 
Value P14_66256 = ({ const Value t145832[] = {K_66253, T4_66255}; call(G.kit4_2084, undefined, t145832, uint32_t(2)); }); double H6_66257 = 92.0; Value d_66258 = get(get(K_66253, NM(171), SITE(98623)), NM(203), SITE(98624)); Value C5_66259 = ({ Value t145834 = G.NEON2_1889; element(t145834, ({ Value t145833 = G.COLS2_1922; element(t145833, Jmod(num(get(i_66254, NM(106), SITE(98625))), 6.0)); })); });
(void)({ const Value t145835 = P14_66256; ({ const Value t145836[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H6_66257 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t145835, NM(82), SITE(98626), t145836, uint32_t(5)); }); });
(void)({ const Value t145837 = P14_66256; ({ const Value t145838[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_66254, NM(106), SITE(98627))}; invoke(t145837, NM(254), SITE(98628), t145838, uint32_t(9)); }); });
(void)({ const Value t145839 = P14_66256; ({ const Value t145840[] = {Value((-16.0)), Value((H6_66257 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t145839, NM(82), SITE(98629), t145840, uint32_t(5)); }); });
(void)({ const Value t145841[] = {K_66253, P14_66256, ({ Value t145842 = listed({TX(7895), TX(7896), TX(7897)}); element(t145842, Jmod(num(get(i_66254, NM(106), SITE(98630))), 3.0)); }), Value(0.0), Value((H6_66257 + 1.4)), Value(5.2), C5_66259}; call(G.word_2091, undefined, t145841, uint32_t(7)); });
(void)({ const Value t145843[] = {K_66253, P14_66256, listed({listed({listed({Value((-16.0)), Value((H6_66257 + 8.0))}), listed({Value(16.0), Value((H6_66257 + 8.0))})}), listed({listed({Value((-16.0)), Value((H6_66257 - 1.0))}), listed({Value(16.0), Value((H6_66257 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H6_66257 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H6_66257 - 1.0))})})}), C5_66259, Value(1.8)}; call(G.tube3_1894, undefined, t145843, uint32_t(5)); });
(void)({ const Value t145844[] = {K_66253, P14_66256, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H6_66257)}), listed({Value(15.0), Value(H6_66257)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_2089, undefined, t145844, uint32_t(5)); });
(void)({ const Value t145845 = P14_66256; ({ const Value t145846[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t145845, NM(82), SITE(98631), t145846, uint32_t(5)); }); });
{ double e_66260 = 0.0;
for (; (e_66260 < 4.0); (e_66260 = (e_66260 + 1.0))) {
(void)({ const Value t145848[] = {K_66253, P14_66256, Value((-39.0)), Value((1.6 + (e_66260 * 1.7))), Value(39.0), Value((1.6 + (e_66260 * 1.7))), Value(34.0), (truthy(double(i32(e_66260) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_2090, undefined, t145848, uint32_t(9)); });
} }
(void)({ const Value t145849 = P14_66256; ({ const Value t145850[] = {Value(0.0), Value((H6_66257 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t145849, NM(257), SITE(98632), t145850, uint32_t(5)); }); });
if (less(d_66258, Value(0.02), 1)) {
(void)({ const Value t145851 = P14_66256; ({ const Value t145852[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM4_394, Value(0.3)}; invoke(t145851, NM(259), SITE(98633), t145852, uint32_t(5)); }); });
}
return undefined;
}
// outlets 68887
Value w10717(const Call& c) { Globals& G = *now_; (void)c;     Value K_66261 = c[0]; Value i_66262 = c[1]; Value T4_66263 = c[2]; 
Value P14_66264 = ({ const Value t145853[] = {K_66261, T4_66263}; call(G.kit4_2084, undefined, t145853, uint32_t(2)); }); Value q2_66265 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_66266 = 0.0;
for (; (e_66266 < 6.0); (e_66266 = (e_66266 + 1.0))) {
{
double a2_66267 = ((-48.0) + (e_66266 * 16.0)); double h4_66268 = (6.0 + (2.0 * num(({ const Value t145855[] = {get(i_66262, NM(106), SITE(98634)), Value(e_66266)}; call(G.hash_226, undefined, t145855, uint32_t(2)); }))));
(void)({ const Value t145856 = P14_66264; ({ const Value t145857[] = {Value(a2_66267), Value((-3.0)), Value(16.0), Value((h4_66268 + 3.0)), element(q2_66265, Jmod(e_66266, 3.0))}; invoke(t145856, NM(82), SITE(98635), t145857, uint32_t(5)); }); });
(void)({ const Value t145858 = P14_66264; ({ const Value t145859[] = {Value((a2_66267 - 0.3)), Value(h4_66268), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t145858, NM(82), SITE(98636), t145859, uint32_t(5)); }); });
(void)({ const Value t145860 = P14_66264; ({ const Value t145861[] = {Value((a2_66267 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t145862 = get(i_66262, NM(106), SITE(98637)); add(t145862, Value(e_66266)); }), made(SHAPE(424), {Value(1.0), Value(0.8)})}; invoke(t145860, NM(254), SITE(98638), t145861, uint32_t(10)); }); });
(void)({ const Value t145863 = P14_66264; ({ const Value t145864[] = {({ Value t145866 = listed({TX(7898), TX(7899), TX(7900), TX(2080), TX(7901), TX(7902)}); element(t145866, Jmod(num(({ double t145865 = e_66266; add(Value(t145865), get(i_66262, NM(106), SITE(98639))); })), 6.0)); }), Value((a2_66267 + 8.0)), Value((h4_66268 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t145863, NM(37), SITE(98640), t145864, uint32_t(5)); }); });
}
} }
(void)({ const Value t145867 = P14_66264; ({ const Value t145868[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t145867, NM(82), SITE(98641), t145868, uint32_t(5)); }); });
(void)({ const Value t145869 = P14_66264; ({ const Value t145870[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t145871 = P14_66264; ({ const Value t145872[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t145871, NM(249), SITE(98642), t145872, uint32_t(1)); }); })}; invoke(t145869, NM(245), SITE(98643), t145870, uint32_t(2)); }); });
for (Walk t145873(listed({listed({Value((-34.0)), TX(2056), TX(1963)}), listed({Value((-27.0)), TX(1959), TX(359), Value((-1.0))}), listed({Value((-14.0)), TX(1284), TX(7410)}), listed({Value(8.0), TX(946), TX(362)}), listed({Value(16.0), TX(2056), TX(1960), Value((-1.0))}), listed({Value(30.0), TX(1959), TX(6565)})})); t145873.next();) { const Value t145874 = listOf(t145873.now()); Value d_66269 = element(t145874, 0.0); Value k_66270 = element(t145874, 1.0); Value paint4_66271 = element(t145874, 2.0); Value dir_66272 = element(t145874, 3.0);
(void)({ const Value t145875 = K_66261; ({ const Value t145876[] = {made(SHAPE(434), {k_66270, add(get(i_66262, NM(77), SITE(98644)), d_66269), ({ const Value t145877 = dir_66272; truthy(t145877) ? t145877 : Value(1.0); }), Value(0.0), Value(4.7), paint4_66271, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_66262, NM(108), SITE(98645))) - 1.0)), Value(function(w10718, "", 1, {K_66261, i_66262}, 2))}; invoke(t145875, NM(1476), SITE(98646), t145876, uint32_t(3)); }); });
}
for (Walk t145878(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t145878.next();) { Value a2_66274 = t145878.now();
(void)({ const Value t145879[] = {P14_66264, a2_66274, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_66274)) & i32(15.0)))}; call(G.palm_1773, undefined, t145879, uint32_t(5)); });
}
return undefined;
}
// function 69491
Value w10751(const Call& c) { (void)c;     Value q2_66437 = c[0]; 
return Value(!truthy(({ const Value t146256 = listed({TX(7603), TX(7712), TX(1812)}); ({ const Value t146257[] = {element(q2_66437, 0.0)}; invoke(t146256, NM(277), SITE(98899), t146257, uint32_t(1)); }); })));
}
// onPavement 72135
Value w11054(const Call& c) { (void)c;     Value K_67899 = c[0]; 
Value Q2_67900 = ({ const Value t149898 = global(NM(50), SITE(101155)); ({ const Value t149899[] = {K_67899}; invoke(t149898, NM(1488), SITE(101156), t149899, uint32_t(1)); }); });
(void)({ const Value t149900 = Value(function(w11056, "", 3, {K_67899}, 2)); set(Q2_67900, NM(125), t149900, SITE(101157)); t149900; });
(void)({ const Value t149901 = Value(function(w11059, "", 4, {K_67899}, 2)); set(Q2_67900, NM(946), t149901, SITE(101158)); t149901; });
if (truthy(get(K_67899, NM(638), SITE(101159)))) {
(void)({ const Value t149902 = Value(function(w11062, "", 7, {K_67899}, 2)); set(Q2_67900, NM(638), t149902, SITE(101160)); t149902; });
}
return Q2_67900;
}
// pane3 72800
Value w11142(const Call& c) { Globals& G = *now_; (void)c;     Value K_68165 = c[0]; Value h4_68166 = c[1]; Value t150725 = c[2]; if (t150725.undef()) t150725 = G.WARM12_2232; Value col_68167 = t150725; 
return ({ const Value t150726 = K_68165; ({ const Value t150727[] = {({ const Value t150728 = K_68165; ({ const Value t150729[] = {({ const Value t150730 = K_68165; ({ const Value t150731[] = {({ const Value t150732 = get(K_68165, NM(171), SITE(101638)); ({ const Value t150733[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t150732, NM(267), SITE(101639), t150733, uint32_t(1)); }); }), get(get(K_68165, NM(171), SITE(101640)), NM(78), SITE(101641)), Value(0.3)}; invoke(t150730, NM(234), SITE(101642), t150731, uint32_t(3)); }); }), col_68167, Value((0.92 * num(({ const Value t150734 = get(K_68165, NM(171), SITE(101643)); ({ const Value t150735[] = {h4_68166, Value(Jmod((num(h4_68166) * 7.31), 1.0))}; invoke(t150734, NM(269), SITE(101644), t150735, uint32_t(2)); }); }))))}; invoke(t150728, NM(234), SITE(101645), t150729, uint32_t(3)); }); })}; invoke(t150726, NM(233), SITE(101646), t150727, uint32_t(1)); }); });
}
// neonText2 72888
Value w11154(const Call& c) { Globals& G = *now_; (void)c;     Value K_68228 = c[0]; Value P14_68229 = c[1]; Value t_68230 = c[2]; Value a2_68231 = c[3]; Value b_68232 = c[4]; Value h4_68233 = c[5]; Value col_68234 = c[6]; Value t150834 = c[7]; if (t150834.undef()) t150834 = Value(1.0); Value on13_68235 = t150834; Value t150835 = c[8]; if (t150835.undef()) t150835 = TX(11); Value al_68236 = t150835; 
double n3_68237 = (num(get(get(K_68228, NM(171), SITE(101709)), NM(203), SITE(101710))) * num(on13_68235)); const Value t150836 = K_68228; needObject(t150836); Value c2_68238 = get(t150836, NM(128), SITE(101711));
if (((num(h4_68233) * num(get(P14_68229, NM(235), SITE(101712)))) < 3.4)) {
return undefined;
}
(void)({ const Value t150839 = ({ const Value t150837 = K_68228; ({ const Value t150838[] = {Value((num(h4_68233) * num(get(P14_68229, NM(235), SITE(101713))))), Value(700.0)}; invoke(t150837, NM(283), SITE(101714), t150838, uint32_t(2)); }); }); set(c2_68238, NM(24), t150839, SITE(101715)); t150839; });
(void)({ const Value t150840 = al_68236; set(c2_68238, NM(28), t150840, SITE(101716)); t150840; });
Value q2_68239 = ({ const Value t150841[] = {Value(n3_68237), Value(0.02), Value(0.4)}; call(G.ease_225, undefined, t150841, uint32_t(3)); });
if ((n3_68237 > 0.02)) {
{
(void)({ const Value t150844 = ({ const Value t150842 = K_68228; ({ const Value t150843[] = {col_68234, Value((0.3 * n3_68237))}; invoke(t150842, NM(233), SITE(101717), t150843, uint32_t(2)); }); }); set(c2_68238, NM(158), t150844, SITE(101718)); t150844; });
(void)({ const double t150845 = 3.0; set(c2_68238, NM(162), Value(t150845), SITE(101719)); t150845; });
(void)({ const Value t150846 = c2_68238; ({ const Value t150847[] = {t_68230, ({ const Value t150848 = P14_68229; ({ const Value t150849[] = {a2_68231}; invoke(t150848, NM(83), SITE(101720), t150849, uint32_t(1)); }); }), ({ const Value t150850 = P14_68229; ({ const Value t150851[] = {b_68232}; invoke(t150850, NM(241), SITE(101721), t150851, uint32_t(1)); }); })}; invoke(t150846, NM(1740), SITE(101722), t150847, uint32_t(3)); }); });
}
}
(void)({ const Value t150864 = ({ const Value t150852 = K_68228; ({ const Value t150853[] = {({ const Value t150854 = K_68228; ({ const Value t150855[] = {({ const Value t150856 = K_68228; ({ const Value t150857[] = {({ const Value t150858 = get(K_68228, NM(171), SITE(101723)); ({ const Value t150859[] = {({ const Value t150860 = K_68228; ({ const Value t150861[] = {col_68234, G.WHITE12_2231, Value(0.3)}; invoke(t150860, NM(234), SITE(101724), t150861, uint32_t(3)); }); })}; invoke(t150858, NM(267), SITE(101725), t150859, uint32_t(1)); }); }), get(get(K_68228, NM(171), SITE(101726)), NM(78), SITE(101727)), Value(0.15)}; invoke(t150856, NM(234), SITE(101728), t150857, uint32_t(3)); }); }), ({ const Value t150862 = K_68228; ({ const Value t150863[] = {col_68234, G.WHITE12_2231, Value(0.45)}; invoke(t150862, NM(234), SITE(101729), t150863, uint32_t(3)); }); }), q2_68239}; invoke(t150854, NM(234), SITE(101730), t150855, uint32_t(3)); }); }), Value((1.0 - ((num(q2_68239) * 0.7) * (1.0 - n3_68237))))}; invoke(t150852, NM(233), SITE(101731), t150853, uint32_t(2)); }); }); set(c2_68238, NM(25), t150864, SITE(101732)); t150864; });
(void)({ const Value t150865 = c2_68238; ({ const Value t150866[] = {t_68230, ({ const Value t150867 = P14_68229; ({ const Value t150868[] = {a2_68231}; invoke(t150867, NM(83), SITE(101733), t150868, uint32_t(1)); }); }), ({ const Value t150869 = P14_68229; ({ const Value t150870[] = {b_68232}; invoke(t150869, NM(241), SITE(101734), t150870, uint32_t(1)); }); })}; invoke(t150865, NM(29), SITE(101735), t150866, uint32_t(3)); }); });
(void)({ const Value t150871 = TX(12); set(c2_68238, NM(28), t150871, SITE(101736)); t150871; });
(void)({ const double t150872 = 1.0; set(c2_68238, NM(162), Value(t150872), SITE(101737)); t150872; });
return undefined;
}
// ledboards 74446
Value w11247(const Call& c) { Globals& G = *now_; (void)c;     Value K_68950 = c[0]; Value i_68951 = c[1]; Value T4_68952 = c[2]; 
const Value t152811 = T4_68952; needObject(t152811); Value r_68953 = get(t152811, NM(126), SITE(102920)); Value P14_68954 = ({ const Value t152812[] = {K_68950, get(T4_68952, NM(83), SITE(102921)), add(get(T4_68952, NM(8), SITE(102922)), Value(1.0)), get(T4_68952, NM(235), SITE(102923)), get(T4_68952, NM(48), SITE(102924))}; call(G.pen5_2241, undefined, t152812, uint32_t(5)); }); Value mat5_68955 = ({ const Value t152813[] = {K_68950}; call(G.near6_2238, undefined, t152813, uint32_t(1)); }); const Value t152814 = K_68950; needObject(t152814); Value c2_68956 = get(t152814, NM(128), SITE(102925)); Value css12_68957 = get(t152814, NM(233), SITE(102926)); Value L3_68958 = get(t152814, NM(171), SITE(102927)); Value time_68959 = get(t152814, NM(123), SITE(102928)); Value q2_68960 = ({ Value t152816 = G.NEON3_2236; element(t152816, ({ Value t152815 = G.COLS3_2237; element(t152815, Jmod(num(get(i_68951, NM(106), SITE(102929))), 7.0)); })); }); Value q22_68961 = ({ Value t152818 = G.NEON3_2236; element(t152818, ({ Value t152817 = G.COLS3_2237; element(t152817, Jmod(num(add(get(i_68951, NM(106), SITE(102930)), Value(3.0))), 7.0)); })); }); double H6_68962 = 9.0; double W8_68963 = 15.0; double on13_68964 = (0.45 + (0.55 * num(get(L3_68958, NM(203), SITE(102931)))));
(void)({ const double t152819 = 1.0; set(c2_68956, NM(162), Value(t152819), SITE(102932)); t152819; });
(void)({ const Value t152820 = P14_68954; ({ const Value t152821[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H6_68962), ({ const Value t152822[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_68955, undefined, t152822, uint32_t(1)); })}; invoke(t152820, NM(82), SITE(102933), t152821, uint32_t(5)); }); });
(void)({ const Value t152823 = P14_68954; ({ const Value t152824[] = {Value((((-W8_68963) / 2.0) - 0.3)), Value((H6_68962 - 0.3)), Value((W8_68963 + 0.6)), Value(7.6), ({ const Value t152825[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_68955, undefined, t152825, uint32_t(1)); })}; invoke(t152823, NM(82), SITE(102934), t152824, uint32_t(5)); }); });
(void)({ const Value t152826[] = {K_68950, ({ const Value t152827 = P14_68954; ({ const Value t152828[] = {Value(0.0)}; invoke(t152827, NM(83), SITE(102935), t152828, uint32_t(1)); }); }), ({ const Value t152829 = P14_68954; ({ const Value t152830[] = {Value((H6_68962 + 3.5))}; invoke(t152829, NM(241), SITE(102936), t152830, uint32_t(1)); }); }), Value((17.0 * num(get(T4_68952, NM(235), SITE(102937))))), q2_68960, Value((0.3 * num(get(L3_68958, NM(203), SITE(102938)))))}; call(G.glow2_2242, undefined, t152826, uint32_t(6)); });
(void)({ const Value t152831 = c2_68956; invoke(t152831, NM(31), SITE(102939), nullptr, uint32_t(0)); });
(void)({ const Value t152832 = c2_68956; invoke(t152832, NM(159), SITE(102940), nullptr, uint32_t(0)); });
(void)({ const Value t152833 = c2_68956; ({ const Value t152834[] = {({ const Value t152835 = P14_68954; ({ const Value t152836[] = {Value(((-W8_68963) / 2.0))}; invoke(t152835, NM(83), SITE(102941), t152836, uint32_t(1)); }); }), ({ const Value t152837 = P14_68954; ({ const Value t152838[] = {Value((H6_68962 + 7.0))}; invoke(t152837, NM(241), SITE(102942), t152838, uint32_t(1)); }); }), Value((W8_68963 * num(get(T4_68952, NM(235), SITE(102943))))), Value((7.0 * num(get(T4_68952, NM(235), SITE(102944)))))}; invoke(t152833, NM(214), SITE(102945), t152834, uint32_t(4)); }); });
(void)({ const Value t152839 = c2_68956; invoke(t152839, NM(290), SITE(102946), nullptr, uint32_t(0)); });
(void)({ const Value t152843 = ({ const Value t152840[] = {({ const Value t152841 = K_68950; ({ const Value t152842[] = {G.BLACK11_2233, q2_68960, Value((0.16 * on13_68964))}; invoke(t152841, NM(234), SITE(102947), t152842, uint32_t(3)); }); })}; call(css12_68957, undefined, t152840, uint32_t(1)); }); set(c2_68956, NM(25), t152843, SITE(102948)); t152843; });
(void)({ const Value t152844 = c2_68956; ({ const Value t152845[] = {({ const Value t152846 = P14_68954; ({ const Value t152847[] = {Value(((-W8_68963) / 2.0))}; invoke(t152846, NM(83), SITE(102949), t152847, uint32_t(1)); }); }), ({ const Value t152848 = P14_68954; ({ const Value t152849[] = {Value((H6_68962 + 7.0))}; invoke(t152848, NM(241), SITE(102950), t152849, uint32_t(1)); }); }), Value((W8_68963 * num(get(T4_68952, NM(235), SITE(102951))))), Value((7.0 * num(get(T4_68952, NM(235), SITE(102952)))))}; invoke(t152844, NM(44), SITE(102953), t152845, uint32_t(4)); }); });
double k_68965 = Jmod(std::floor(num(({ double t152850 = (num(time_68959) / 7.0); add(Value(t152850), get(i_68951, NM(106), SITE(102954))); }))), 3.0); double u_68966 = Jmod((num(time_68959) / 7.0), 1.0);
if ((k_68965 == 0.0)) {
{
Value x_68967 = ({ const Value t152851[] = {Value((-10.0)), Value(10.0), Value(u_68966)}; call(G.mix3_223, undefined, t152851, uint32_t(3)); });
(void)({ const Value t152852 = P14_68954; ({ const Value t152853[] = {listed({listed({Value((num(x_68967) - 3.0)), Value((H6_68962 + 3.5))}), listed({Value((num(x_68967) - 1.0)), Value((H6_68962 + 6.2)), add(x_68967, Value(2.4)), Value((H6_68962 + 3.6))}), listed({Value((num(x_68967) - 1.0)), Value((H6_68962 + 1.0)), Value((num(x_68967) - 3.0)), Value((H6_68962 + 3.5))})}), ({ const Value t152854[] = {q22_68961, Value(on13_68964)}; call(css12_68957, undefined, t152854, uint32_t(2)); }), Value(false)}; invoke(t152852, NM(481), SITE(102955), t152853, uint32_t(3)); }); });
(void)({ const Value t152855 = P14_68954; ({ const Value t152856[] = {listed({listed({Value((num(x_68967) - 2.6)), Value((H6_68962 + 3.5))}), listed({Value((num(x_68967) - 4.6)), Value((H6_68962 + 5.2))}), listed({Value((num(x_68967) - 4.2)), Value((H6_68962 + 3.5))}), listed({Value((num(x_68967) - 4.6)), Value((H6_68962 + 1.9))})}), ({ const Value t152857[] = {q22_68961, Value(on13_68964)}; call(css12_68957, undefined, t152857, uint32_t(2)); }), Value(false)}; invoke(t152855, NM(245), SITE(102956), t152856, uint32_t(3)); }); });
(void)({ const Value t152858 = P14_68954; ({ const Value t152859[] = {add(x_68967, Value(1.2)), Value((H6_68962 + 4.0)), Value(0.3), ({ const Value t152860[] = {G.BLACK11_2233, Value(0.9)}; call(css12_68957, undefined, t152860, uint32_t(2)); })}; invoke(t152858, NM(231), SITE(102957), t152859, uint32_t(4)); }); });
{ double e_68968 = 0.0;
for (; (e_68968 < 6.0); (e_68968 = (e_68968 + 1.0))) {
{
const Value t152862 = listOf(f59(time_68959, Value(0.13), Value(e_68968), Value(53.0))); Value u2_68969 = element(t152862, 0.0); Value r4_68970 = element(t152862, 1.0);
(void)({ const Value t152863 = P14_68954; ({ const Value t152864[] = {Value(((-7.0) + (14.0 * num(({ const Value t152865[] = {Value(1.0)}; call(r4_68970, undefined, t152865, uint32_t(1)); }))))), Value((H6_68962 + (7.0 * num(u2_68969)))), Value((0.14 + (0.14 * num(({ const Value t152866[] = {Value(2.0)}; call(r4_68970, undefined, t152866, uint32_t(1)); }))))), ({ const Value t152867[] = {G.WHITE12_2231, Value((0.5 * on13_68964))}; call(css12_68957, undefined, t152867, uint32_t(2)); })}; invoke(t152863, NM(231), SITE(102958), t152864, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_68965 == 1.0)) {
{
double o_68971 = std::sin((u_68966 * M_PI));
{ double e_68972 = 0.0;
for (; (e_68972 < 8.0); (e_68972 = (e_68972 + 1.0))) {
{
double a2_68973 = ({ double t152870 = (({ double t152869 = e_68972; (t152869 * G.TAU39_2230); }) / 8.0); (t152870 + (num(time_68959) * 0.2)); });
(void)({ const Value t152871 = P14_68954; ({ const Value t152872[] = {listed({listed({Value(0.0), Value((H6_68962 + 3.5))}), listed({Value(((std::cos((a2_68973 - 0.3)) * 3.0) * o_68971)), Value(((H6_68962 + 3.5) + ((std::sin((a2_68973 - 0.3)) * 3.0) * o_68971))), Value(((std::cos(a2_68973) * 3.4) * o_68971)), Value(((H6_68962 + 3.5) + ((std::sin(a2_68973) * 3.4) * o_68971)))}), listed({Value(((std::cos((a2_68973 + 0.3)) * 3.0) * o_68971)), Value(((H6_68962 + 3.5) + ((std::sin((a2_68973 + 0.3)) * 3.0) * o_68971))), Value(0.0), Value((H6_68962 + 3.5))})}), ({ const Value t152873[] = {(truthy(double(i32(e_68972) & i32(1.0))) ? q2_68960 : q22_68961), Value(on13_68964)}; call(css12_68957, undefined, t152873, uint32_t(2)); }), Value(false)}; invoke(t152871, NM(481), SITE(102959), t152872, uint32_t(3)); }); });
}
} }
(void)({ const Value t152874 = P14_68954; ({ const Value t152875[] = {Value(0.0), Value((H6_68962 + 3.5)), Value(0.8), ({ const Value t152876[] = {get(G.NEON3_2236, NM(896), SITE(102960)), Value(on13_68964)}; call(css12_68957, undefined, t152876, uint32_t(2)); })}; invoke(t152874, NM(231), SITE(102961), t152875, uint32_t(4)); }); });
}
} else {
{
Value t_68974 = ({ Value t152877 = get(G.SIGNS2_2277, NM(360), SITE(102962)); element(t152877, Jmod(num(get(i_68951, NM(106), SITE(102963))), 12.0)); });
(void)({ const Value t152878 = P14_68954; ({ const Value t152879[] = {t_68974, ({ const Value t152880[] = {Value(12.0), Value((-12.0)), Value(u_68966)}; call(G.mix3_223, undefined, t152880, uint32_t(3)); }), Value((H6_68962 + 2.2)), Value(3.4), ({ const Value t152881[] = {({ const Value t152882 = K_68950; ({ const Value t152883[] = {q2_68960, G.WHITE12_2231, Value(0.4)}; invoke(t152882, NM(234), SITE(102964), t152883, uint32_t(3)); }); }), Value(on13_68964)}; call(css12_68957, undefined, t152881, uint32_t(2)); })}; invoke(t152878, NM(37), SITE(102965), t152879, uint32_t(5)); }); });
(void)({ const Value t152884 = P14_68954; ({ const Value t152885[] = {Value(((-W8_68963) / 2.0)), Value((H6_68962 + 1.0)), Value((W8_68963 * u_68966)), Value(0.4), ({ const Value t152886[] = {q22_68961, Value(on13_68964)}; call(css12_68957, undefined, t152886, uint32_t(2)); }), Value(false)}; invoke(t152884, NM(82), SITE(102966), t152885, uint32_t(6)); }); });
}
}
}
if (less(get(T4_68952, NM(235), SITE(102967)), Value(4.0), 1)) {
{
(void)({ const Value t152887 = c2_68956; invoke(t152887, NM(159), SITE(102968), nullptr, uint32_t(0)); });
{ double e_68975 = 1.0;
for (; (e_68975 < 30.0); (e_68975 = (e_68975 + 1.0))) {
{
(void)({ const Value t152889 = c2_68956; ({ const Value t152890[] = {({ const Value t152891 = P14_68954; ({ const Value t152892[] = {Value((((-W8_68963) / 2.0) + (e_68975 * 0.5)))}; invoke(t152891, NM(83), SITE(102969), t152892, uint32_t(1)); }); }), ({ const Value t152893 = P14_68954; ({ const Value t152894[] = {Value(H6_68962)}; invoke(t152893, NM(241), SITE(102970), t152894, uint32_t(1)); }); })}; invoke(t152889, NM(166), SITE(102971), t152890, uint32_t(2)); }); });
(void)({ const Value t152895 = c2_68956; ({ const Value t152896[] = {({ const Value t152897 = P14_68954; ({ const Value t152898[] = {Value((((-W8_68963) / 2.0) + (e_68975 * 0.5)))}; invoke(t152897, NM(83), SITE(102972), t152898, uint32_t(1)); }); }), ({ const Value t152899 = P14_68954; ({ const Value t152900[] = {Value((H6_68962 + 7.0))}; invoke(t152899, NM(241), SITE(102973), t152900, uint32_t(1)); }); })}; invoke(t152895, NM(165), SITE(102974), t152896, uint32_t(2)); }); });
}
} }
(void)({ const Value t152902 = ({ const Value t152901[] = {G.BLACK11_2233, Value(0.28)}; call(css12_68957, undefined, t152901, uint32_t(2)); }); set(c2_68956, NM(158), t152902, SITE(102975)); t152902; });
(void)({ const double t152903 = 0.6; set(c2_68956, NM(162), Value(t152903), SITE(102976)); t152903; });
(void)({ const Value t152904 = c2_68956; invoke(t152904, NM(163), SITE(102977), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t152905 = c2_68956; invoke(t152905, NM(38), SITE(102978), nullptr, uint32_t(0)); });
(void)({ r_68953; undefined; });
return undefined;
}
// fan 75427
Value w11314(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69474 = c[0]; Value x_69475 = c[1]; Value y_69476 = c[2]; Value r_69477 = c[3]; Value t154310 = c[4]; if (t154310.undef()) t154310 = Value(15.0); Value n3_69478 = t154310; 
Value l_69479 = Value(array());
{ double i_69480 = 0.0;
for (; ({ double t154312 = i_69480; (t154312 < (num(n3_69478) * 2.0)); }); (i_69480 = (i_69480 + 1.0))) {
{
double a2_69481 = ({ double t154314 = ({ double t154313 = i_69480; (t154313 / (num(n3_69478) * 2.0)); }); (t154314 * G.TAU40_2307); }); double q2_69482 = (truthy(double(i32(i_69480) & i32(1.0))) ? 0.56 : (0.86 + (0.28 * num(({ const Value t154315[] = {s2_69474, Value(i_69480)}; call(G.hash_226, undefined, t154315, uint32_t(2)); })))));
(void)({ const Value t154316 = l_69479; ({ const Value t154317[] = {listed({add(x_69475, Value(((std::cos(a2_69481) * num(r_69477)) * q2_69482))), add(y_69476, Value((((std::sin(a2_69481) * num(r_69477)) * q2_69482) * 0.92)))})}; invoke(t154316, NM(2), SITE(104004), t154317, uint32_t(1)); }); });
}
} }
return l_69479;
}
// function 76504
Value w11369(const Call& c) { (void)c;   const double u_69887 = num(c.fn->held_()[0]);  Value y_69895 = c[0]; 
double q2_69896 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_69895) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_69896) * u_69887)), Value((num(y_69895) * u_69887))}), listed({Value((q2_69896 * u_69887)), Value((num(y_69895) * u_69887))})});
}
// ridge4 77209
Value w11432(const Call& c) { Globals& G = *now_; (void)c;     Value sd_70387 = c[0]; Value k_70388 = c[1]; Value x_70389 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t156934[] = {sd_70387, k_70388, x_70389}; call(G.noise_227, undefined, t156934, uint32_t(3)); })))));
}
// rift 77235
Value w11439(const Call& c) { Globals& G = *now_; (void)c;     Value X_70424 = c[0]; Value z_70425 = c[1]; Value base10_70426 = c[2]; Value k_70427 = c[3]; Value sd_70428 = c[4]; 
Value n3_70429 = ({ const Value t156977[] = {sd_70428, k_70427, X_70424, z_70425}; call(G.roll_2357, undefined, t156977, uint32_t(4)); }); double h4_70430 = ({ double t156982 = (num(base10_70426) - ({ double t156979 = G.LAKE_2361; (t156979 * num(({ const Value t156978[] = {z_70425, Value(90.0), Value(900.0)}; call(G.ease_225, undefined, t156978, uint32_t(3)); }))); })); (t156982 + (less(z_70425, Value(700.0), 0) ? ({ double t156981 = (2.6 * num(n3_70429)); (t156981 * num(({ const Value t156980[] = {z_70425, Value(45.0), Value(160.0)}; call(G.ease_225, undefined, t156980, uint32_t(3)); }))); }) : (3.0 * num(n3_70429)))); });
if (less(z_70425, Value(3400.0), 0)) {
return Value(h4_70430);
}
Value w_70431 = ({ const Value t156983[] = {sd_70428, add(k_70427, Value(300.0)), Value((num(X_70424) / ((num(z_70425) * 0.3) + 900.0)))}; call(G.noise_227, undefined, t156983, uint32_t(3)); }); Value cut3_70432 = ({ const Value t156984[] = {sd_70428, add(k_70427, Value(320.0)), Value((num(X_70424) / ((num(z_70425) * 0.06) + 260.0)))}; call(G.noise_227, undefined, t156984, uint32_t(3)); }); Value step4_70433 = ({ const Value t156985[] = {({ const Value t156986[] = {sd_70428, add(k_70427, Value(330.0)), Value((num(X_70424) / 5200.0))}; call(G.noise_227, undefined, t156986, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_225, undefined, t156985, uint32_t(3)); }); double wall4_70434 = (less(z_70425, Value(6500.0), 0) ? 0.0 : (less(z_70425, Value(12000.0), 0) ? (num(step4_70433) * ({ double t156989 = (470.0 + (60.0 * num(({ const Value t156987[] = {cut3_70432, Value((-0.1)), Value(0.2)}; call(G.ease_225, undefined, t156987, uint32_t(3)); })))); (t156989 - (210.0 * num(({ const Value t156988[] = {Value((-num(cut3_70432))), Value(0.3), Value(0.5)}; call(G.ease_225, undefined, t156988, uint32_t(3)); })))); })) : ({ double t156992 = (1120.0 - (160.0 * num(({ const Value t156990[] = {Value((-num(cut3_70432))), Value(0.25), Value(0.5)}; call(G.ease_225, undefined, t156990, uint32_t(3)); })))); (t156992 + (70.0 * num(({ const Value t156991[] = {cut3_70432, Value(0.1), Value(0.2)}; call(G.ease_225, undefined, t156991, uint32_t(3)); })))); }))); double cone5_70435 = ((less(z_70425, Value(6000.0), 1) && less(z_70425, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_70424) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t156994 = (h4_70430 + Jmax((wall4_70434 * ({ double t156993 = (0.92 + (0.16 * num(w_70431))); (t156993 + (0.06 * num(n3_70429))); })), cone5_70435)); (t156994 + (less(z_70425, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_70429))) : 0.0)); }));
}
// berghouse 78325
Value w11510(const Call& c) { Globals& G = *now_; (void)c;     Value K_70957 = c[0]; Value i_70958 = c[1]; Value T4_70959 = c[2]; 
Value P14_70960 = ({ const Value t158616[] = {K_70957, T4_70959, ({ const Value t158617[] = {T4_70959}; call(G.flip_2353, undefined, t158617, uint32_t(1)); })}; call(G.P02_2350, undefined, t158616, uint32_t(3)); }); const Value t158618 = T4_70959; needObject(t158618); Value r_70961 = get(t158618, NM(126), SITE(106492)); Value st4_70962 = ({ const Value t158619 = T4_70959; ({ const Value t158620[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t158619, NM(240), SITE(106493), t158620, uint32_t(1)); }); }); Value roof4_70963 = ({ const Value t158621 = T4_70959; ({ const Value t158622[] = {({ Value t158624 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t158624, double(i32((num(({ const Value t158623[] = {Value(2.0)}; call(r_70961, undefined, t158623, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t158621, NM(240), SITE(106494), t158622, uint32_t(1)); }); });
(void)({ const Value t158625 = P14_70960; ({ const Value t158626[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st4_70962}; invoke(t158625, NM(82), SITE(106495), t158626, uint32_t(5)); }); });
(void)({ const Value t158627 = P14_70960; ({ const Value t158628[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof4_70963}; invoke(t158627, NM(245), SITE(106496), t158628, uint32_t(2)); }); });
for (Walk t158629(listed({Value((-7.5)), Value(7.5)})); t158629.next();) { Value a2_70964 = t158629.now();
{
(void)({ const Value t158630 = P14_70960; ({ const Value t158631[] = {listed({listed({Value((num(a2_70964) - 3.0)), Value(0.0)}), listed({Value((num(a2_70964) - 3.0)), Value(3.6)}), listed({a2_70964, Value(6.6)}), listed({add(a2_70964, Value(3.0)), Value(3.6)}), listed({add(a2_70964, Value(3.0)), Value(0.0)})}), st4_70962}; invoke(t158630, NM(245), SITE(106497), t158631, uint32_t(2)); }); });
(void)({ const Value t158632 = P14_70960; ({ const Value t158633[] = {listed({listed({listed({Value((num(a2_70964) - 3.5)), Value(3.2)}), listed({a2_70964, Value(6.9)}), listed({add(a2_70964, Value(3.5)), Value(3.2)})})}), roof4_70963, Value(Jmax(1.4, (0.4 * num(get(T4_70959, NM(235), SITE(106498))))))}; invoke(t158632, NM(246), SITE(106499), t158633, uint32_t(3)); }); });
(void)({ const Value t158634 = P14_70960; ({ const Value t158635[] = {Value((num(a2_70964) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t158636[] = {K_70957, ({ const Value t158637[] = {add(a2_70964, Value(20.0))}; call(r_70961, undefined, t158637, uint32_t(1)); })}; call(G.pane3_2240, undefined, t158636, uint32_t(2)); })}; invoke(t158634, NM(82), SITE(106500), t158635, uint32_t(5)); }); });
}
}
(void)({ const Value t158638 = P14_70960; ({ const Value t158639[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof4_70963}; invoke(t158638, NM(245), SITE(106501), t158639, uint32_t(2)); }); });
(void)({ const Value t158640 = P14_70960; ({ const Value t158641[] = {({ const Value t158642 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t158643[] = {Value(function(w11511, "", 1, {}, 2))}; invoke(t158642, NM(16), SITE(106502), t158643, uint32_t(1)); }); }), ({ const Value t158644 = T4_70959; ({ const Value t158645[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t158644, NM(240), SITE(106503), t158645, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T4_70959, NM(235), SITE(106504))))))}; invoke(t158640, NM(246), SITE(106505), t158641, uint32_t(3)); }); });
(void)({ const Value t158646 = P14_70960; ({ const Value t158647[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t158648 = T4_70959; ({ const Value t158649[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t158648, NM(240), SITE(106506), t158649, uint32_t(1)); }); })}; invoke(t158646, NM(82), SITE(106507), t158647, uint32_t(5)); }); });
(void)({ const Value t158650 = P14_70960; ({ const Value t158651[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t158652[] = {K_70957, ({ const Value t158653[] = {Value(5.0)}; call(r_70961, undefined, t158653, uint32_t(1)); })}; call(G.pane3_2240, undefined, t158652, uint32_t(2)); })}; invoke(t158650, NM(82), SITE(106508), t158651, uint32_t(5)); }); });
(void)({ const Value t158654 = P14_70960; ({ const Value t158655[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st4_70962}; invoke(t158654, NM(82), SITE(106509), t158655, uint32_t(5)); }); });
(void)({ const Value t158656[] = {K_70957, P14_70960, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_2157, undefined, t158656, uint32_t(6)); });
for (Walk t158657(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t158657.next();) { Value a2_70966 = t158657.now();
(void)({ Value t158660 = ({ Value t158658 = get(i_70958, NM(77), SITE(106510)); add(t158658, Value((num(get(P14_70960, NM(114), SITE(106511))) * num(a2_70966)))); }); Value t158661 = add(get(i_70958, NM(108), SITE(106512)), Value(1.0)); double t158662 = (12.0 + (3.0 * num(({ const Value t158659[] = {add(a2_70966, Value(60.0))}; call(r_70961, undefined, t158659, uint32_t(1)); })))); double t158663 = double(i32(num(a2_70966)) & i32(7.0)); f2608(K_70957, TX(7998), t158660, t158661, Value(t158662), Value(t158663), get(T4_70959, NM(240), SITE(106513)), undefined, undefined); });
}
if (less(get(get(K_70957, NM(171), SITE(106514)), NM(203), SITE(106515)), Value(0.01), 1)) {
(void)({ const Value t158664[] = {K_70957, P14_70960, listed({listed({Value(0.0), Value(2.7)})}), G.WARM14_2346, Value(1.0), Value(3.4)}; call(G.lampRow_2292, undefined, t158664, uint32_t(6)); });
}
return undefined;
}
// pace2 78393
Value w11517(const Call& c) { Globals& G = *now_; (void)c;     Value K_70990 = c[0]; Value T4_70991 = c[1]; Value v_70992 = c[2]; Value far7_70993 = c[3]; Value t158741 = c[4]; if (t158741.undef()) t158741 = Value(3.0); Value n3_70994 = t158741; 
double u_70995 = (({ double t158748 = ({ double t158747 = ({ double t158746 = ({ double t158745 = (num(get(K_70990, NM(123), SITE(106575))) * num(v_70992)); (t158745 + ({ double t158744 = (num(far7_70993) * 2.0); (t158744 * num(({ const Value t158742 = T4_70991; ({ const Value t158743[] = {n3_70994}; invoke(t158742, NM(126), SITE(106576), t158743, uint32_t(1)); }); }))); })); }); Jmod(t158746, (num(far7_70993) * 2.0)); }); (t158747 + (num(far7_70993) * 2.0)); }); Jmod(t158748, (num(far7_70993) * 2.0)); }) - num(far7_70993));
return listed({Value(u_70995), ({ const Value t158749[] = {Value(std::fabs(u_70995)), far7_70993, Value((num(far7_70993) * 0.85))}; call(G.ease_225, undefined, t158749, uint32_t(3)); })});
}
// woolmules 78607
Value w11542(const Call& c) { Globals& G = *now_; (void)c;     Value K_71163 = c[0]; Value q2_71164 = c[1]; Value T4_71165 = c[2]; 
double dir_71166 = (less(({ const Value t159182 = T4_71165; ({ const Value t159183[] = {Value(1.0)}; invoke(t159182, NM(126), SITE(106894), t159183, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t159185 = listOf(({ const Value t159184[] = {K_71163, T4_71165, Value(0.9), Value(36.0)}; call(G.pace2_2378, undefined, t159184, uint32_t(4)); })); Value u_71167 = element(t159185, 0.0); Value a2_71168 = element(t159185, 1.0); Value f3_71169 = get(T4_71165, NM(161), SITE(106895));
(void)({ const Value t159186[] = {K_71163, a2_71168, Value(function(w11543, "", 0, {K_71163, q2_71164, Value(dir_71166), u_71167, T4_71165, f3_71169}, 2))}; call(G.faded_2379, undefined, t159186, uint32_t(3)); });
return undefined;
}
// dry 78861
Value w11578(const Call& c) { Globals& G = *now_; (void)c;     Value d_71320 = c[0]; 
return Value(((0.24 * num(({ const Value t159384[] = {d_71320}; call(G.green2_2384, undefined, t159384, uint32_t(1)); }))) - 0.52));
}
// greens 80029
Value w11627(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71400 = c[0]; 
const Value t159535 = S37_71400; needObject(t159535); Value P14_71401 = get(t159535, NM(633), SITE(107040)); Value mat5_71402 = get(t159535, NM(240), SITE(107041)); Value K_71403 = get(t159535, NM(988), SITE(107042));
(void)({ const Value t159536 = P14_71401; ({ const Value t159537[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t159538[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_71402, undefined, t159538, uint32_t(1)); })}; invoke(t159536, NM(245), SITE(107043), t159537, uint32_t(2)); }); });
(void)({ const Value t159539 = S37_71400; ({ const Value t159540[] = {Value(function(w11628, "", 0, {S37_71400, K_71403}, 2))}; invoke(t159539, NM(1034), SITE(107044), t159540, uint32_t(1)); }); });
(void)({ const Value t159541[] = {S37_71400, listed({Value((-0.4))})}; call(G.buyers2_2419, undefined, t159541, uint32_t(2)); });
return undefined;
}
// function 80279
Value w11661(const Call& c) { (void)c;     Value e_71509 = c[0]; 
return Value(!equal(e_71509, TX(8134)));
}
// planted2 81804
Value w11773(const Call& c) { Globals& G = *now_; (void)c;     Value K_71902 = c[0]; Value X_71903 = c[1]; Value z_71904 = c[2]; 
return Value(less(({ const Value t160580[] = {get(get(K_71902, NM(119), SITE(107604)), NM(106), SITE(107605)), Value((1740.0 + (less(z_71904, Value(400.0), 1) ? 3.0 : (less(z_71904, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_71903) / ((num(z_71904) * 0.8) + 150.0)))}; call(G.noise_227, undefined, t160580, uint32_t(3)); }), Value((-0.12)), 1));
}
// bonfire 82947
Value w11864(const Call& c) { Globals& G = *now_; (void)c;     Value K_72685 = c[0]; Value q2_72686 = c[1]; Value T4_72687 = c[2]; 
Value P14_72688 = ({ const Value t163083[] = {K_72685, T4_72687}; call(G.small6_2480, undefined, t163083, uint32_t(2)); }); Value t_72689 = get(K_72685, NM(123), SITE(109100)); double f3_72690 = (0.8 + ({ double t163084 = (0.2 * std::sin((num(t_72689) * 9.0))); (t163084 * std::sin((num(t_72689) * 5.3))); }));
(void)({ const Value t163085[] = {K_72685, ({ const Value t163086 = P14_72688; ({ const Value t163087[] = {Value(0.0)}; invoke(t163086, NM(83), SITE(109101), t163087, uint32_t(1)); }); }), ({ const Value t163088 = P14_72688; ({ const Value t163089[] = {Value(0.6)}; invoke(t163088, NM(241), SITE(109102), t163089, uint32_t(1)); }); }), Value((4.4 * num(get(T4_72687, NM(235), SITE(109103))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_72690) * num(get(get(K_72685, NM(171), SITE(109104)), NM(203), SITE(109105)))))}; call(G.glow2_2242, undefined, t163085, uint32_t(6)); });
for (Walk t163090(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t163090.next();) { const Value t163091 = listOf(t163090.now()); Value a2_72691 = element(t163091, 0.0); Value h4_72692 = element(t163091, 1.0); Value col_72693 = element(t163091, 2.0);
(void)({ const Value t163092 = P14_72688; ({ const Value t163093[] = {listed({listed({Value((num(a2_72691) - 0.4)), Value(0.05)}), listed({Value((num(a2_72691) - 0.35)), Value((0.5 * num(h4_72692))), add(a2_72691, Value((0.1 * std::sin(({ double t163094 = (num(t_72689) * 7.0); (t163094 + (num(a2_72691) * 9.0)); }))))), Value(((1.3 * num(h4_72692)) * f3_72690))}), listed({add(a2_72691, Value(0.4)), Value((0.5 * num(h4_72692))), add(a2_72691, Value(0.4)), Value(0.05)})}), ({ const Value t163095 = K_72685; ({ const Value t163096[] = {col_72693, Value(0.92)}; invoke(t163095, NM(233), SITE(109106), t163096, uint32_t(2)); }); }), Value(false)}; invoke(t163092, NM(481), SITE(109107), t163093, uint32_t(3)); }); });
}
(void)({ const Value t163097 = P14_72688; ({ const Value t163098[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t163099 = T4_72687; ({ const Value t163100[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t163099, NM(161), SITE(109108), t163100, uint32_t(1)); }); }), Value(2.0)}; invoke(t163097, NM(246), SITE(109109), t163098, uint32_t(3)); }); });
for (Walk t163101(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t163101.next();) { const Value t163102 = listOf(t163101.now()); Value a2_72694 = element(t163102, 0.0); Value d_72695 = element(t163102, 1.0);
(void)({ const Value t163103 = K_72685; ({ const Value t163104[] = {add(get(q2_72686, NM(77), SITE(109110)), a2_72694), get(q2_72686, NM(108), SITE(109111)), ({ Obj* t163105 = object(4); copyInto(t163105, ({ const Value t163106 = K_72685; ({ const Value t163107[] = {Value(({ double t163108 = (double(i32((num(a2_72694) * 7.0)) | i32(0.0)) + 50.0); (t163108 + double(i32(num(get(q2_72686, NM(110), SITE(109112)))) & i32(7.0))); }))}; invoke(t163106, NM(353), SITE(109113), t163107, uint32_t(1)); }); })); t163105->put(NM(113), TX(866)); t163105->put(NM(538), TX(1976)); t163105->put(NM(114), d_72695); Value{t163105}; })}; invoke(t163103, NM(125), SITE(109114), t163104, uint32_t(3)); }); });
}
return undefined;
}
// function 86248
Value w12154(const Call& c) { Globals& G = *now_; (void)c;     Value e_74457 = c[0]; 
return ({ const Value t168284 = ({ const Value t168283[] = {e_74457}; call(G.night6_2619, undefined, t168283, uint32_t(1)); }); !truthy(t168284) ? t168284 : Value(less(get(get(e_74457, NM(120), SITE(112073)), NM(103), SITE(112074)), Value(0.05), 0)); });
}
// clear2 87078
Value f12201(Value K_74505, Value q2_74506, Value memo2_74503) { 
Value key7_74507 = ({ double t168312 = (num(get(q2_74506, NM(77), SITE(112121))) * 1000.0); add(Value(t168312), get(q2_74506, NM(108), SITE(112122))); });
Value v_74508 = ({ const Value t168313 = memo2_74503; ({ const Value t168314[] = {key7_74507}; invoke(t168313, NM(176), SITE(112123), t168314, uint32_t(1)); }); });
if (({ Value t168315 = v_74508; equal(t168315, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_74503, NM(177), SITE(112124)), Value(400.0), 1)) {
(void)({ const Value t168316 = memo2_74503; invoke(t168316, NM(178), SITE(112125), nullptr, uint32_t(0)); });
}
Value eye4_74509 = add(({ const Value t168317 = get(K_74505, NM(119), SITE(112126)); ({ const Value t168318[] = {get(q2_74506, NM(77), SITE(112127))}; invoke(t168317, NM(40), SITE(112128), t168318, uint32_t(1)); }); }), Value(4.6)); double foot8_74511 = ({ double t168320 = f12202(get(q2_74506, NM(108), SITE(112129)), K_74505, q2_74506, eye4_74509); (t168320 + (0.35 / num(({ Value t168319 = get(q2_74506, NM(108), SITE(112130)); add(t168319, get(K_74505, NM(285), SITE(112131))); })))); });
(void)(v_74508 = Value(true));
{ double z_74513 = 54.0;
for (; truthy(({ const bool t168323 = ({ double t168322 = z_74513; (t168322 < (num(get(q2_74506, NM(108), SITE(112132))) - 1.0)); }); !t168323 ? Value(t168323) : v_74508; })); (void)(z_74513 = (z_74513 + 3.0))) {
if ((f12202(Value(z_74513), K_74505, q2_74506, eye4_74509) > foot8_74511)) {
(void)(v_74508 = Value(false));
}
} }
(void)({ const Value t168324 = memo2_74503; ({ const Value t168325[] = {key7_74507, v_74508}; invoke(t168324, NM(179), SITE(112133), t168325, uint32_t(2)); }); });
}
}
return v_74508;
}
// airAt 87500
Value w12240(const Call& c) { Globals& G = *now_; (void)c;     Value w_74637 = c[0]; Value s2_74638 = c[1]; 
return Value(!!truthy(({ const Value t168517[] = {w_74637, s2_74638}; call(G.roofOver_2668, undefined, t168517, uint32_t(2)); })));
}
// function 88049
Value w12303(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75000 = c.fn->held_()[0];  Value k_75002 = c[0]; Value i_75003 = c[1]; 
return listed({({ const Value t169177[] = {get(w_75000, NM(106), SITE(112619)), Value(7900.0), i_75003}; call(G.hash_226, undefined, t169177, uint32_t(3)); }), k_75002});
}
// function 88915
Value w12416(const Call& c) { (void)c;   const Value d_75476 = c.fn->held_()[0]; const Value w_75475 = c.fn->held_()[1];   

return made(SHAPE(1867), {d_75476, add(TX(5765), get(d_75476, NM(106), SITE(113234))), get(d_75476, NM(106), SITE(113235)), TX(1410), Value(function(w12418, "a", 1, {d_75476}, 2)), Value(function(w12419, "b", 1, {d_75476}, 2)), Value(function(w12420, "ground", 1, {w_75475, d_75476}, 2)), Value(function(w12421, "may", 2, {d_75476}, 2))});
}
// place32 90534
Value w12458(const Call& c) { Globals& G = *now_; (void)c;     Value w_75589 = c[0]; Value q2_75590 = c[1]; Value side7_75591 = c[2]; 
return ({ const Value t170483[] = {w_75589, ({ Value t170485 = (less(side7_75591, Value(0.0), 1) ? TX(16) : TX(1894)); add(t170485, Value(Jround(num(({ const Value t170484 = get(q2_75590, NM(95), SITE(113392)); !t170484.none() ? t170484 : get(q2_75590, NM(77), SITE(113393)); }))))); }), Value(function(w12459, "", 0, {q2_75590, w_75589, side7_75591}, 2))}; call(G.remember_2746, undefined, t170483, uint32_t(3)); });
}
// lit4 91032
Value w12481(const Call& c) { Globals& G = *now_; (void)c;     Value K_75637 = c[0]; Value q2_75638 = c[1]; Value t170545 = c[2]; if (t170545.undef()) t170545 = Value(0.8); Value k_75639 = t170545; Value t170546 = c[3]; if (t170546.undef()) t170546 = null; Value tint4_75640 = t170546; Value t170547 = c[4]; if (t170547.undef()) t170547 = Value(1.0); Value a2_75641 = t170547; 
return ({ const Value t170548 = K_75637; ({ const Value t170549[] = {({ const Value t170550 = K_75637; ({ const Value t170551[] = {G.BLACK17_2811, (truthy(tint4_75640) ? ({ const Value t170552 = q2_75638; ({ const Value t170553[] = {Value(function(w12482, "", 2, {tint4_75640}, 2))}; invoke(t170552, NM(16), SITE(113448), t170553, uint32_t(1)); }); }) : q2_75638), k_75639}; invoke(t170550, NM(234), SITE(113449), t170551, uint32_t(3)); }); }), a2_75641}; invoke(t170548, NM(233), SITE(113450), t170549, uint32_t(2)); }); });
}
// snow 93734
Value w12678(const Call& c) { (void)c;      
return Value(9000.0);
}
// roofOf 94964
Value w12793(const Call& c) { (void)c;     Value q2_77362 = c[0]; Value m3_77363 = c[1]; 
return add(({ Value t174581 = get(q2_77362, NM(122), SITE(115660)); add(t174581, Value((less(get(q2_77362, NM(381), SITE(115665)), Value(0.2), 0) ? (10.0 * num(m3_77363)) : (less(get(q2_77362, NM(381), SITE(115664)), Value(0.42), 0) ? (0.3 * num(get(q2_77362, NM(200), SITE(115661)))) : (less(get(q2_77362, NM(381), SITE(115663)), Value(0.56), 0) ? (0.3 * num(get(q2_77362, NM(770), SITE(115662)))) : 0.0))))); }), Value(1.0));
}
// function 97790
Value w12921(const Call& c) { (void)c;     Value __78195 = c[0]; Value e_78196 = c[1]; 
return listed({Value(((-13.0) + ((num(e_78196) * 13.0) / 6.0))), Value(f12920(Value(((-13.0) + ((num(e_78196) * 13.0) / 6.0)))))});
}
// function 99125
Value w13063(const Call& c) { (void)c;     Value __79115 = c[0]; Value e_79116 = c[1]; 
return listed({add(Value((-6.0)), e_79116), Value((3.3 - (0.5 * std::sin(((num(e_79116) / 12.0) * M_PI)))))});
}
// city3 99634
Value w13110(const Call& c) { Globals& G = *now_; (void)c;     Value X_79313 = c[0]; Value z_79314 = c[1]; Value base10_79315 = c[2]; Value k_79316 = c[3]; Value sd_79317 = c[4]; 
return Value(({ double t179770 = (num(base10_79315) - 0.5); (t179770 + (less(z_79314, Value(9000.0), 1) ? (260.0 * num(({ const Value t179769[] = {sd_79317, add(k_79316, Value(100.0)), X_79313, Value((num(z_79314) * 0.3))}; call(G.ribs2_3161, undefined, t179769, uint32_t(4)); }))) : 0.0)); }));
}
// function 100227
Value w13139(const Call& c) { Globals& G = *now_; (void)c;     Value e_79414 = c[0]; 
return ({ const Value t179870 = ({ const Value t179868[] = {e_79414}; call(G.white_3156, undefined, t179868, uint32_t(1)); }); !truthy(t179870) ? t179870 : ({ const Value t179869[] = {e_79414}; call(G.day16_3152, undefined, t179869, uint32_t(1)); }); });
}
// wagon 101615
Value w13256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_79972 = c[0]; Value j_79973 = c[1]; Value n3_79974 = c[2]; Value f3_79975 = c[3]; Value b_79976 = c[4]; Value r_79977 = c[5]; Value far7_79978 = c[6]; Value seed2_79979 = c[7]; 
Value L3_79980 = get(self, NM(171), SITE(119238)); Value d_79981 = listed({Value(({ Value t180825 = element(f3_79975, 0.0); (num(t180825) - num(element(b_79976, 0.0))); })), Value(({ Value t180826 = element(f3_79975, 1.0); (num(t180826) - num(element(b_79976, 1.0))); })), Value(({ Value t180827 = element(f3_79975, 2.0); (num(t180827) - num(element(b_79976, 2.0))); }))}); double len2_79982 = ({ const double t180829 = ({ Value t180828 = element(d_79981, 0.0); Jhypot(num(t180828), num(element(d_79981, 2.0))); }); truthy(t180829) ? t180829 : 1.0; }); Value U2_79983 = ({ const Value t180830 = d_79981; ({ const Value t180831[] = {Value(function(w13257, "", 1, {Value(len2_79982)}, 2))}; invoke(t180830, NM(16), SITE(119239), t180831, uint32_t(1)); }); }); Value V3_79984 = listed({Value((-num(element(U2_79983, 2.0)))), Value(0.0), element(U2_79983, 0.0)}); Value m3_79985 = ({ const Value t180832 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t180833[] = {Value(function(w13258, "", 1, {f3_79975, b_79976}, 2))}; invoke(t180832, NM(16), SITE(119240), t180833, uint32_t(1)); }); }); double h4_79986 = (len2_79982 / 2.0); double near13_79988 = ((({ double t180836 = ({ Value t180834 = element(m3_79985, 0.0); (num(t180834) * num(element(V3_79984, 0.0))); }); (t180836 + ({ Value t180835 = element(m3_79985, 2.0); (num(t180835) * num(element(V3_79984, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back5_79989 = ((({ double t180839 = ({ Value t180837 = element(m3_79985, 0.0); (num(t180837) * num(element(U2_79983, 0.0))); }); (t180839 + ({ Value t180838 = element(m3_79985, 2.0); (num(t180838) * num(element(U2_79983, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim12_79991 = get(self, NM(203), SITE(119241));

Value glass3_79995 = (less(dim12_79991, Value(0.3), 1) ? ({ const Value t180840[] = {G.GLASS7_3247, listed({Value(255.0), Value(226.0), Value(170.0)}), dim12_79991}; call(G.mix33_3244, undefined, t180840, uint32_t(3)); }) : G.GLASS7_3247); double gk_79996 = (less(dim12_79991, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_79998 = Value(function(w13266, "lamp8", 2, {dim12_79991, m3_79985, U2_79983, V3_79984, self}, 2));

bool first3_80000 = equal(j_79973, Value(0.0)); bool last4_80001 = equal(j_79973, Value((num(n3_79974) - 1.0)));
(void)f13264(h4_79986, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
if (equal(what_79972, TX(8717))) {
{
double w2_80055 = 1.68; double N8_80056 = 13.0;
if ((first3_80000 || last4_80001)) {
{
double g_80057 = (first3_80000 ? 1.0 : (-1.0));
(void)f13267(g_80057, N8_80056, 1.1, 4.5, w2_80055, G.WHITE24_3238, h4_79986, L3_79980, near13_79988, back5_79989, m3_79985, U2_79983, V3_79984);
(void)f13263(((g_80057 > 0.0) ? (-h4_79986) : ((-h4_79986) + N8_80056)), ((g_80057 > 0.0) ? (h4_79986 - N8_80056) : h4_79986), 0.9, 4.5, w2_80055, G.WHITE24_3238, undefined, back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13262(Value(((g_80057 > 0.0) ? (-h4_79986) : ((-h4_79986) + (N8_80056 * 0.3)))), Value(((g_80057 > 0.0) ? (h4_79986 - (N8_80056 * 0.3)) : h4_79986)), 1.5, 2.0, w2_80055, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13265(((g_80057 > 0.0) ? ((-h4_79986) + 2.0) : (((-h4_79986) + N8_80056) + 1.0)), ((g_80057 > 0.0) ? ((h4_79986 - N8_80056) - 1.0) : (h4_79986 - 2.0)), 2.6, 3.4, w2_80055, 1.4, 0.8, far7_79978, glass3_79995, gk_79996, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)({ const Value t180841 = L3_79980; ({ const Value t180842[] = {f13259(Value((g_80057 * (h4_79986 - (N8_80056 * 0.5)))), Value(3.5), Value((-1.0)), m3_79985, U2_79983, V3_79984), f13259(Value((g_80057 * (h4_79986 - (N8_80056 * 0.5)))), Value(3.5), Value(1.0), m3_79985, U2_79983, V3_79984), f13259(Value((g_80057 * (h4_79986 - (N8_80056 * 0.72)))), Value(4.15), Value(1.0), m3_79985, U2_79983, V3_79984), f13259(Value((g_80057 * (h4_79986 - (N8_80056 * 0.72)))), Value(4.15), Value((-1.0)), m3_79985, U2_79983, V3_79984), G.GLASS7_3247, Value(3.0)}; invoke(t180841, NM(1626), SITE(119242), t180842, uint32_t(6)); }); });
(void)({ const Value t180843[] = {Value((g_80057 * h4_79986)), Value(1.7)}; call(lamp8_79998, undefined, t180843, uint32_t(2)); });
}
} else {
{
(void)f13263((-h4_79986), h4_79986, 0.9, 4.5, w2_80055, G.WHITE24_3238, undefined, back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13262(Value((-h4_79986)), Value(h4_79986), 1.5, 2.0, w2_80055, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13265(((-h4_79986) + 2.0), (h4_79986 - 2.0), 2.6, 3.4, w2_80055, 1.4, 0.8, far7_79978, glass3_79995, gk_79996, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
}
}
return undefined;
}
}
if (equal(what_79972, TX(8716))) {
{
double w2_80058 = 1.42; Value c3_80059 = get(self, NM(568), SITE(119243)); Value body3_80060 = listed({Value(206.0), Value(210.0), Value(212.0)});
(void)f13263((-h4_79986), h4_79986, 0.55, 3.42, w2_80058, body3_80060, listed({Value(170.0), Value(176.0), Value(178.0)}), back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13262(Value((-h4_79986)), Value(h4_79986), 2.95, 3.28, w2_80058, c3_80059, 3.0, 0.02, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
if ((std::fabs(num(far7_79978)) > 500.0)) {
(void)f13262(Value(((-h4_79986) + 1.0)), Value((h4_79986 - 1.0)), 1.75, 2.7, w2_80058, ({ const Value t180844[] = {glass3_79995, body3_80060, Value(0.4)}; call(G.mix33_3244, undefined, t180844, uint32_t(3)); }), gk_79996, 0.02, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
} else {
{ double e_80061 = 0.0;
for (; (e_80061 < 4.0); (e_80061 = (e_80061 + 1.0))) {
{
double a2_80062 = (((-h4_79986) + 1.42) + (e_80061 * 4.95));
(void)f13262(Value(a2_80062), Value((a2_80062 + 1.48)), 0.7, 1.55, w2_80058, c3_80059, 3.0, 0.02, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
for (Walk t180846(listed({Value((a2_80062 + 0.08)), Value((a2_80062 + 0.8))})); t180846.next();) { Value u_80063 = t180846.now();
(void)f13262(u_80063, add(u_80063, Value(0.6)), 1.65, 2.75, w2_80058, glass3_79995, gk_79996, 0.02, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
}
(void)f13262(Value((a2_80062 + 2.1)), Value((a2_80062 + 4.1)), 1.67, 2.72, w2_80058, glass3_79995, gk_79996, 0.02, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
}
} }
}
if (((first3_80000 && (back5_79989 > 0.0)) || (last4_80001 && (back5_79989 < 0.0)))) {
{
double u_80064 = (back5_79989 * h4_79986);
for (Walk t180847(listed({listed({Value(0.55), Value(3.42), Value(w2_80058), c3_80059, Value(3.0), Value(0.02)}), listed({Value(1.6), Value(3.0), Value(1.15), listed({Value(34.0), Value(38.0), Value(44.0)}), Value(3.0), Value(0.05)})})); t180847.next();) { const Value t180848 = listOf(t180847.now()); Value y02_80065 = element(t180848, 0.0); Value y12_80066 = element(t180848, 1.0); Value v_80067 = element(t180848, 2.0); Value q2_80068 = element(t180848, 3.0); Value z_80069 = element(t180848, 4.0); Value e_80070 = element(t180848, 5.0);
(void)({ const Value t180849 = L3_79980; ({ const Value t180850[] = {({ double t180851 = (u_80064 + (back5_79989 * num(e_80070))); f13259(Value(t180851), y02_80065, Value((-num(v_80067))), m3_79985, U2_79983, V3_79984); }), f13259(Value((u_80064 + (back5_79989 * num(e_80070)))), y02_80065, v_80067, m3_79985, U2_79983, V3_79984), f13259(Value((u_80064 + (back5_79989 * num(e_80070)))), y12_80066, v_80067, m3_79985, U2_79983, V3_79984), ({ double t180852 = (u_80064 + (back5_79989 * num(e_80070))); f13259(Value(t180852), y12_80066, Value((-num(v_80067))), m3_79985, U2_79983, V3_79984); }), q2_80068, z_80069}; invoke(t180849, NM(1626), SITE(119244), t180850, uint32_t(6)); }); });
}
}
}
if (first3_80000) {
(void)({ const Value t180853[] = {Value(h4_79986), Value(1.2)}; call(lamp8_79998, undefined, t180853, uint32_t(2)); });
}
if (last4_80001) {
(void)({ const Value t180854[] = {Value((-h4_79986)), Value(1.2)}; call(lamp8_79998, undefined, t180854, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_79972, TX(7522))) {
{
double engines_80071 = (2.0 + double(i32((num(({ const Value t180855[] = {Value(5.0)}; call(r_79977, undefined, t180855, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_80072 = (less(({ const Value t180857[] = {Value(6.0)}; call(r_79977, undefined, t180857, uint32_t(1)); }), Value(0.6), 0) ? TX(4190) : (less(({ const Value t180856[] = {Value(6.0)}; call(r_79977, undefined, t180856, uint32_t(1)); }), Value(0.8), 0) ? TX(7440) : TX(7441))); double w2_80073 = 1.5;
if (less(j_79973, Value(engines_80071), 0)) {
{
Value c3_80074 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f13263((-h4_79986), (h4_79986 - 0.3), 1.0, 1.9, w2_80073, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13263(((-h4_79986) + 0.6), (h4_79986 - 4.8), 1.9, 4.3, 1.15, c3_80074, undefined, back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13263((h4_79986 - 4.6), (h4_79986 - 2.0), 1.9, 4.8, w2_80073, c3_80074, undefined, back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13263((h4_79986 - 2.0), (h4_79986 - 0.5), 1.9, 3.0, 1.0, c3_80074, undefined, back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13262(Value((h4_79986 - 4.0)), Value((h4_79986 - 2.6)), 3.4, 4.3, w2_80073, G.GLASS7_3247, 3.0, 0.02, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
if (first3_80000) {
(void)({ const Value t180858[] = {Value(h4_79986), Value(3.2)}; call(lamp8_79998, undefined, t180858, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_80072, TX(4190)) || (Jmod(num(j_79973), 9.0) < 3.0))) {
{
(void)f13263((-h4_79986), h4_79986, 0.9, 1.25, 1.3, G.DARK6_3237, undefined, back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
Value a2_80075 = ({ const Value t180859[] = {add(Value(10.0), j_79973)}; call(r_79977, undefined, t180859, uint32_t(1)); });
(void)f13263(((-h4_79986) + 0.7), (h4_79986 - 0.7), 1.25, 3.95, 1.3, ({ Value t180861 = G.BOX3_3245; element(t180861, double(i32((num(({ const Value t180860[] = {add(Value(20.0), j_79973)}; call(r_79977, undefined, t180860, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
if (less(a2_80075, Value(0.16), 3)) {
{
double q2_80076 = (less(a2_80075, Value(0.4), 0) ? 2.6 : 0.0);
(void)f13263((((-h4_79986) + 0.7) + q2_80076), ((h4_79986 - 0.7) - q2_80076), 3.98, 6.7, 1.3, ({ Value t180863 = G.BOX3_3245; element(t180863, double(i32((num(({ const Value t180862[] = {add(Value(60.0), j_79973)}; call(r_79977, undefined, t180862, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
}
}
}
} else {
if (equal(kind3_80072, TX(7440))) {
{
Value c3_80077 = ({ Value t180864 = G.BOX3_3245; element(t180864, (truthy(Jmod(num(j_79973), 5.0)) ? 6.0 : 4.0)); });
(void)f13263((-h4_79986), h4_79986, 0.9, 1.2, 1.2, G.DARK6_3237, undefined, back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
{ double e_80079 = 0.0;
for (; (e_80079 < 5.0); (e_80079 = (e_80079 + 1.0))) {
{
const Value t180866 = listOf(f13268(e_80079)); Value v0_80081 = element(t180866, 0.0); Value y02_80082 = element(t180866, 1.0); const Value t180867 = listOf(f13268((e_80079 + 1.0))); Value v1_80083 = element(t180867, 0.0); Value y12_80084 = element(t180867, 1.0);
(void)({ const Value t180868 = L3_79980; ({ const Value t180869[] = {f13259(Value(((-h4_79986) + 1.0)), y02_80082, Value((near13_79988 * num(v0_80081))), m3_79985, U2_79983, V3_79984), f13259(Value((h4_79986 - 1.0)), y02_80082, Value((near13_79988 * num(v0_80081))), m3_79985, U2_79983, V3_79984), f13259(Value((h4_79986 - 1.0)), y12_80084, Value((near13_79988 * num(v1_80083))), m3_79985, U2_79983, V3_79984), f13259(Value(((-h4_79986) + 1.0)), y12_80084, Value((near13_79988 * num(v1_80083))), m3_79985, U2_79983, V3_79984), f13260(c3_80077, (0.78 + (0.1 * e_80079))), Value(3.0)}; invoke(t180868, NM(1626), SITE(119245), t180869, uint32_t(6)); }); });
}
} }
double u_80078 = (back5_79989 * (h4_79986 - 1.0));
{ double e_80086 = 0.0;
for (; (e_80086 < 8.0); (e_80086 = (e_80086 + 1.0))) {
{
double q2_80087 = ((e_80086 * M_PI) / 4.0); double q1_80088 = (q2_80087 + (M_PI / 4.0));
(void)({ const Value t180871 = L3_79980; ({ const Value t180872[] = {f13259(Value(u_80078), Value(2.8), Value(0.0), m3_79985, U2_79983, V3_79984), f13259(Value(u_80078), Value((2.8 + (1.5 * std::sin(q2_80087)))), Value((1.5 * std::cos(q2_80087))), m3_79985, U2_79983, V3_79984), f13259(Value(u_80078), Value((2.8 + (1.5 * std::sin(q1_80088)))), Value((1.5 * std::cos(q1_80088))), m3_79985, U2_79983, V3_79984), f13259(Value(u_80078), Value(2.8), Value(0.0), m3_79985, U2_79983, V3_79984), f13260(c3_80077, 0.75), Value(3.0)}; invoke(t180871, NM(1626), SITE(119246), t180872, uint32_t(6)); }); });
}
} }
(void)f13263((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK6_3237, undefined, back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
}
} else {
{
Value c3_80089 = ({ Value t180873 = G.BOX3_3245; element(t180873, (truthy(Jmod(num(j_79973), 4.0)) ? 4.0 : 5.0)); });
(void)f13263(((-h4_79986) + 0.4), (h4_79986 - 0.4), 2.0, 4.6, w2_80073, c3_80089, listed({Value(58.0), Value(54.0), Value(52.0)}), back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13262(Value(((-h4_79986) + 3.0)), Value((h4_79986 - 3.0)), 1.0, 2.0, 1.1, f13260(c3_80089, 0.7), MISSING, MISSING, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
}
}
}
return undefined;
}
}
if (equal(what_79972, TX(8718))) {
{
double w2_80090 = 1.45;
if (first3_80000) {
{
Value c3_80091 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f13263((-h4_79986), (h4_79986 - 3.0), 1.0, 4.1, w2_80090, c3_80091, listed({Value(92.0), Value(60.0), Value(54.0)}), back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13267(1.0, 3.0, 2.2, 4.1, w2_80090, c3_80091, h4_79986, L3_79980, near13_79988, back5_79989, m3_79985, U2_79983, V3_79984);
(void)f13262(Value((-h4_79986)), Value((h4_79986 - 0.4)), 1.6, 2.1, w2_80090, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13262(Value((h4_79986 - 3.6)), Value((h4_79986 - 2.2)), 2.9, 3.7, w2_80090, G.GLASS7_3247, 3.0, 0.03, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)({ const Value t180874[] = {Value(h4_79986), Value(2.2)}; call(lamp8_79998, undefined, t180874, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t180875 = listed({Value(54.0), Value(86.0), Value(140.0)}); f13263((-h4_79986), h4_79986, 1.0, 3.9, w2_80090, t180875, listed({Value(74.0), Value(76.0), Value(78.0)}), back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984); });
(void)f13262(Value((-h4_79986)), Value(h4_79986), 2.05, 3.15, w2_80090, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13262(Value((-h4_79986)), Value(h4_79986), 1.25, 1.5, w2_80090, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13265(((-h4_79986) + 1.4), (h4_79986 - 1.2), 2.2, 3.0, w2_80090, 2.24, 1.35, far7_79978, glass3_79995, gk_79996, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
if (last4_80001) {
(void)({ const Value t180876[] = {Value((-h4_79986)), Value(1.6)}; call(lamp8_79998, undefined, t180876, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_79972, TX(2204))) {
{
double w2_80092 = 1.42; Value c3_80093 = ({ Value t180877 = G.LOCAL_3246; element(t180877, double(i32(Jmod((Jmod(num(seed2_79979), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f13263((-h4_79986), h4_79986, 0.9, 3.8, w2_80092, c3_80093, listed({Value(150.0), Value(154.0), Value(156.0)}), back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13262(Value((-h4_79986)), Value(h4_79986), 1.95, 3.15, w2_80092, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13265(((-h4_79986) + 1.6), (h4_79986 - 1.4), 2.1, 3.0, w2_80092, 2.0, 1.5, far7_79978, glass3_79995, gk_79996, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
double u_80094 = (back5_79989 * h4_79986);
(void)({ const Value t180878 = L3_79980; ({ const Value t180879[] = {f13259(Value((u_80094 + (back5_79989 * 0.03))), Value(2.2), Value((-1.0)), m3_79985, U2_79983, V3_79984), f13259(Value((u_80094 + (back5_79989 * 0.03))), Value(2.2), Value(1.0), m3_79985, U2_79983, V3_79984), f13259(Value((u_80094 + (back5_79989 * 0.03))), Value(3.1), Value(1.0), m3_79985, U2_79983, V3_79984), f13259(Value((u_80094 + (back5_79989 * 0.03))), Value(3.1), Value((-1.0)), m3_79985, U2_79983, V3_79984), glass3_79995, Value(gk_79996)}; invoke(t180878, NM(1626), SITE(119247), t180879, uint32_t(6)); }); });
if (first3_80000) {
(void)({ const Value t180880[] = {Value(h4_79986), Value(1.7)}; call(lamp8_79998, undefined, t180880, uint32_t(2)); });
}
if (last4_80001) {
(void)({ const Value t180881[] = {Value((-h4_79986)), Value(1.7)}; call(lamp8_79998, undefined, t180881, uint32_t(2)); });
}
return undefined;
}
}
bool red_80002 = equal(what_79972, TX(7294)); double w_80003 = (red_80002 ? 1.32 : 1.48); Value c2_80004 = (red_80002 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first3_80000 && !red_80002)) {
{
(void)f13267(1.0, 7.0, 1.4, 4.1, w_80003, c2_80004, h4_79986, L3_79980, near13_79988, back5_79989, m3_79985, U2_79983, V3_79984);
(void)f13263((-h4_79986), (h4_79986 - 7.0), 1.0, 4.1, w_80003, c2_80004, listed({Value(120.0), Value(116.0), Value(114.0)}), back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)({ const Value t180882 = L3_79980; ({ const Value t180883[] = {f13259(Value((h4_79986 - 3.4)), Value(3.05), Value((-1.1)), m3_79985, U2_79983, V3_79984), f13259(Value((h4_79986 - 3.4)), Value(3.05), Value(1.1), m3_79985, U2_79983, V3_79984), f13259(Value((h4_79986 - 5.0)), Value(3.75), Value(1.1), m3_79985, U2_79983, V3_79984), f13259(Value((h4_79986 - 5.0)), Value(3.75), Value((-1.1)), m3_79985, U2_79983, V3_79984), G.GLASS7_3247, Value(3.0)}; invoke(t180882, NM(1626), SITE(119248), t180883, uint32_t(6)); }); });
}
} else {
(void)f13263((-h4_79986), h4_79986, 1.0, (red_80002 ? 3.7 : 4.1), w_80003, c2_80004, listed({Value(122.0), Value(118.0), Value(116.0)}), back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
}
(void)f13262(Value((-h4_79986)), Value(((first3_80000 && !red_80002) ? (h4_79986 - 3.0) : h4_79986)), 1.05, 1.45, w_80003, f13260(c2_80004, 0.72), 3.0, 0.015, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13265(((-h4_79986) + 1.2), (first3_80000 ? (h4_79986 - (red_80002 ? 5.0 : 8.0)) : (h4_79986 - 1.0)), 2.2, 3.15, w_80003, (red_80002 ? 2.1 : 2.4), (red_80002 ? 1.5 : 1.8), far7_79978, glass3_79995, gk_79996, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
if (first3_80000) {
(void)({ const Value t180884[] = {Value(h4_79986), Value(1.8)}; call(lamp8_79998, undefined, t180884, uint32_t(2)); });
}
if (last4_80001) {
(void)({ const Value t180885[] = {Value((-h4_79986)), Value(1.8)}; call(lamp8_79998, undefined, t180885, uint32_t(2)); });
}
return undefined;
}
// lettersWide 102771
Value w13289(const Call& c) { (void)c;     Value t_80144 = c[0]; Value h4_80145 = c[1]; 
return Value(((num(({ const Value t180983 = ({ Arr* t180982 = array(1); spread(t180982, t_80144); Value{t180982}; }); ({ const Value t180984[] = {Value(function(w13290, "", 2, {}, 2)), Value((-1.4))}; invoke(t180983, NM(498), SITE(119313), t180984, uint32_t(2)); }); })) * num(h4_80145)) / 6.0));
}
// truck 102996
Value w13318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80337 = c[0]; Value d_80338 = c[1]; Value c2_80339 = c[2]; 
(void)({ const Value t181332 = self; ({ const Value t181333[] = {X_80337, d_80338}; invoke(t181332, NM(53), SITE(119503), t181333, uint32_t(2)); }); });
(void)({ const Value t181334 = self; ({ const Value t181335[] = {X_80337, d_80338, c2_80339, Value(6.2), Value(2.75)}; invoke(t181334, NM(1694), SITE(119504), t181335, uint32_t(5)); }); });
(void)({ const Value t181336 = self; ({ const Value t181337[] = {add(X_80337, Value(0.9)), add(X_80337, Value(3.7)), Value(1.25), Value(2.2), Value((num(d_80338) - 0.025)), ({ const Value t181338[] = {get(G.C2_3308, NM(203), SITE(119505)), Value(1.1)}; call(G.dim6_3307, undefined, t181338, uint32_t(2)); })}; invoke(t181336, NM(341), SITE(119506), t181337, uint32_t(6)); }); });
(void)({ const Value t181339 = self; ({ const Value t181340[] = {add(X_80337, Value(0.9)), add(X_80337, Value(3.7)), Value(2.08), Value(2.14), Value((num(d_80338) - 0.035)), get(G.C2_3308, NM(257), SITE(119507)), Value(2.0)}; invoke(t181339, NM(341), SITE(119508), t181340, uint32_t(7)); }); });
(void)({ const Value t181341 = self; ({ const Value t181342[] = {add(X_80337, Value(0.8)), add(X_80337, Value(3.8)), Value((num(d_80338) - 1.0)), Value((num(d_80338) - 0.02)), Value(2.3), Value(2.45), ({ const Value t181343[] = {({ const Value t181344 = self; ({ const Value t181345[] = {G.TENTS_3309}; invoke(t181344, NM(919), SITE(119509), t181345, uint32_t(1)); }); }), Value(1.0)}; call(G.dim6_3307, undefined, t181343, uint32_t(2)); })}; invoke(t181341, NM(418), SITE(119510), t181342, uint32_t(7)); }); });
(void)({ const Value t181346 = self; ({ const Value t181347[] = {add(X_80337, Value(0.8)), add(X_80337, Value(3.8)), Value(1.14), Value(1.25), Value((num(d_80338) - 0.22)), get(G.C2_3308, NM(1699), SITE(119511))}; invoke(t181346, NM(341), SITE(119512), t181347, uint32_t(6)); }); });
(void)({ const Value t181348 = self; ({ const Value t181349[] = {add(X_80337, Value(1.7)), add(d_80338, Value(0.1)), Value(0.92)}; invoke(t181348, NM(1659), SITE(119513), t181349, uint32_t(3)); }); });
(void)({ const Value t181350 = get(self, NM(258), SITE(119514)); ({ const Value t181351[] = {made(SHAPE(1942), {add(X_80337, Value(2.3)), Value((num(d_80338) - 0.3)), Value(2.1), Value(2.8), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(0.42), Value(1.2), Value(1.0)})}; invoke(t181350, NM(2), SITE(119515), t181351, uint32_t(1)); }); });
return undefined;
}
// build 105889
Value w13543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_81629 = c[0]; Value L3_81630 = c[1]; Value out10_81631 = c[2]; Value M7_81632 = c[3]; Value len2_81633 = c[4]; Value step4_81634 = c[5]; Value fine_81635 = c[6]; 
Box* kit5_81647 = box();
Value S03_81636 = get(out10_81631, NM(77), SITE(121232)); Value S110_81637 = add(S03_81636, len2_81633); Value cache2_81638 = construct(global(NM(396), SITE(121233)), nullptr, uint32_t(0)); Value F6_81639 = Value(function(w13544, "F6", 1, {cache2_81638, sc_81629, out10_81631}, 2)); Value sheets2_81640 = construct(global(NM(454), SITE(121234)), nullptr, uint32_t(0));
(void)({ const Value t184460 = out10_81631; set(self, NM(924), t184460, SITE(121235)); t184460; });
Value pt_81641 = Value(function(w13545, "pt", 3, {out10_81631}, 2)); Value W8_81642 = Value(function(w13546, "W8", 2, {S03_81636}, 2));
Value band5_81643 = Value(function(w13547, "band5", 7, {F6_81639, L3_81630, pt_81641, W8_81642, cache2_81638, sc_81629, out10_81631, S03_81636}, 2));
Value across2_81644 = Value(function(w13549, "across2", 7, {F6_81639, L3_81630, pt_81641, cache2_81638, sc_81629, out10_81631}, 2));
Value line8_81645 = Value(function(w13550, "line8", 3, {}, 2));
Value bore2_81646 = Value(function(w13553, "bore2", 2, {M7_81632, Value(reinterpret_cast<uint64_t>(kit5_81647), 0), self}, 2)); kit5_81647->v = made(SHAPE(1972), {sc_81629, L3_81630, out10_81631, M7_81632, F6_81639, pt_81641, band5_81643, across2_81644, line8_81645, fine_81635, step4_81634, S03_81636, S110_81637, W8_81642});
(void)({ const Value t184461 = Value(array()); set(self, NM(857), t184461, SITE(121236)); t184461; });
if (truthy(get(M7_81632, NM(122), SITE(121237)))) {
{
Value t_81701 = get(M7_81632, NM(122), SITE(121238));
double x_81702 = Jmax(num(get(t_81701, NM(77), SITE(121239))), num(S03_81636));
for (Walk t184462(({ const Value t184464 = ({ Arr* t184463 = array(1); spread(t184463, get(M7_81632, NM(76), SITE(121240))); Value{t184463}; }); ({ const Value t184465[] = {Value(function(w13555, "", 2, {}, 2))}; invoke(t184464, NM(67), SITE(121241), t184465, uint32_t(1)); }); })); t184462.next();) { Value h4_81705 = t184462.now();
{
double a2_81706 = Jmax(num(get(h4_81705, NM(95), SITE(121242))), num(S03_81636)); double b_81707 = Jmin(num(get(h4_81705, NM(96), SITE(121243))), num(S110_81637));
if (({ Value t184466 = get(h4_81705, NM(95), SITE(121244)); less(t184466, Value(x_81702), 1); })) {
(void)({ const Value t184467[] = {Value(x_81702), Value(Jmin(num(get(h4_81705, NM(95), SITE(121245))), num(S110_81637)))}; call(bore2_81646, undefined, t184467, uint32_t(2)); });
}
if ((b_81707 > a2_81706)) {
(void)({ const Value t184468 = self; ({ const Value t184469[] = {kit5_81647->v, t_81701, h4_81705, Value(a2_81706), Value(b_81707)}; invoke(t184468, NM(1584), SITE(121246), t184469, uint32_t(5)); }); });
}
(void)(x_81702 = ({ double t184470 = x_81702; Jmax(t184470, num(get(h4_81705, NM(96), SITE(121247)))); }));
}
}
if (({ double t184471 = x_81702; (t184471 < Jmin(num(get(t_81701, NM(75), SITE(121248))), num(S110_81637))); })) {
(void)({ const Value t184472[] = {Value(x_81702), Value(Jmin(num(get(t_81701, NM(75), SITE(121249))), num(S110_81637)))}; call(bore2_81646, undefined, t184472, uint32_t(2)); });
}
}
}
for (Walk t184473(get(M7_81632, NM(3040), SITE(121250))); t184473.next();) { Value q2_81708 = t184473.now();
if ((less(get(q2_81708, NM(96), SITE(121251)), S03_81636, 1) && less(get(q2_81708, NM(95), SITE(121252)), S110_81637, 0))) {
(void)({ const Value t184474 = self; ({ const Value t184475[] = {kit5_81647->v, q2_81708}; invoke(t184474, NM(977), SITE(121253), t184475, uint32_t(2)); }); });
}
}
for (Walk t184476(get(M7_81632, NM(3133), SITE(121254))); t184476.next();) { Value d_81709 = t184476.now();
(void)({ const Value t184477 = self; ({ const Value t184478[] = {kit5_81647->v, d_81709}; invoke(t184477, NM(844), SITE(121255), t184478, uint32_t(2)); }); });
}
Value add10_81648 = Value(function(w13556, "add10", 3, {sheets2_81640, S03_81636, S110_81637, out10_81631, self}, 2));
for (Walk t184479(get(M7_81632, NM(76), SITE(121256))); t184479.next();) { Value h4_81716 = t184479.now();
if ((less(get(h4_81716, NM(96), SITE(121257)), S03_81636, 1) && less(get(h4_81716, NM(95), SITE(121258)), S110_81637, 0))) {
(void)({ const Value t184480[] = {h4_81716, get(h4_81716, NM(95), SITE(121259)), get(h4_81716, NM(96), SITE(121260))}; call(add10_81648, undefined, t184480, uint32_t(3)); });
}
}
for (Walk t184481(get(M7_81632, NM(3133), SITE(121261))); t184481.next();) { Value d_81717 = t184481.now();
if ((less(({ Value t184482 = get(d_81717, NM(1058), SITE(121262)); add(t184482, get(d_81717, NM(90), SITE(121263))); }), S03_81636, 1) && less(Value(({ Value t184483 = get(d_81717, NM(1058), SITE(121264)); (num(t184483) - num(get(d_81717, NM(90), SITE(121265)))); })), S110_81637, 0))) {
(void)({ const Value t184484[] = {d_81717, Value(({ Value t184485 = get(d_81717, NM(1058), SITE(121266)); (num(t184485) - num(get(d_81717, NM(90), SITE(121267)))); })), ({ Value t184486 = get(d_81717, NM(1058), SITE(121268)); add(t184486, get(d_81717, NM(90), SITE(121269))); })}; call(add10_81648, undefined, t184484, uint32_t(3)); });
}
}
for (Walk t184487(get(M7_81632, NM(3040), SITE(121270))); t184487.next();) { Value q2_81718 = t184487.now();
if ((less(get(q2_81718, NM(96), SITE(121271)), S03_81636, 1) && less(get(q2_81718, NM(95), SITE(121272)), S110_81637, 0))) {
(void)({ const Value t184488[] = {q2_81718, get(q2_81718, NM(95), SITE(121273)), get(q2_81718, NM(96), SITE(121274))}; call(add10_81648, undefined, t184488, uint32_t(3)); });
}
}
(void)({ const Value t184490 = ({ Arr* t184489 = array(1); spread(t184489, sheets2_81640); Value{t184489}; }); set(out10_81631, NM(2577), t184490, SITE(121275)); t184490; });
if (truthy(lengthOf(get(self, NM(857), SITE(121276)), SITE(121277)))) {
(void)({ const Value t184491 = get(out10_81631, NM(440), SITE(121278)); ({ const Value t184492[] = {made(SHAPE(1973), {TX(8773), Value(true), Value(true), add(S03_81636, Value((num(len2_81633) / 2.0))), ({ const Value t184493 = get(self, NM(312), SITE(121279)); ({ const Value t184494[] = {TX(2379), ({ const Value t184495[] = {get(self, NM(857), SITE(121280))}; construct(global(NM(510), SITE(121281)), t184495, uint32_t(1)); })}; invoke(t184493, NM(1733), SITE(121282), t184494, uint32_t(2)); }); })})}; invoke(t184491, NM(2), SITE(121283), t184492, uint32_t(1)); }); });
}
(void)({ const Value t184496 = null; set(self, NM(857), t184496, SITE(121284)); t184496; });
return undefined;
}
// glowed 105983
Value f13567(Value f3_81767, Value q2_81768, Value fine_81755) { Globals& G = *now_; 
return ({ const Value t184711[] = {q2_81768, Value(({ double t184712 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_81767, NM(77), SITE(121384))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t184712 + (truthy(fine_81755) ? 0.0 : 0.1)); }))}; call(G.dim7_3384, undefined, t184711, uint32_t(2)); });
}
// o 106350
Value f13654(Value z0_82274, Value clip2_82263, Value side7_82267, Value k_82256) { 
return Value(function(w13655, "", 1, {clip2_82263, side7_82267, z0_82274, k_82256}, 2));
}
Value w13654(const Call& c) { (void)c; const Value clip2_82263 = c.fn->held_()[0]; const Value side7_82267 = c.fn->held_()[1]; const Value k_82256 = c.fn->held_()[2]; return Value(f13654(c[0], clip2_82263, side7_82267, k_82256)); }
// isle 106573
Value w13736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82626 = c[0]; Value h4_82627 = c[1]; Value Q2_82628 = c[2]; Value l_82629 = c[3]; const Value t185796 = c[4]; needObject(t185796); Value X_82630 = get(t185796, NM(83), SITE(121980)); Value z_82631 = get(t185796, NM(108), SITE(121981)); Value wd_82632 = get(t185796, NM(4), SITE(121982)); Value a2_82633 = c[5]; Value b_82634 = c[6]; 
Value s2_82635 = ({ const Value t185797 = Q2_82628; ({ const Value t185798[] = {X_82630}; invoke(t185797, NM(77), SITE(121983), t185798, uint32_t(1)); }); }); const Value t185799 = k_82626; needObject(t185799); Value L3_82636 = get(t185799, NM(171), SITE(121984)); Value F6_82637 = get(t185799, NM(283), SITE(121985)); Value pt_82638 = get(t185799, NM(3138), SITE(121986));
if ((less(s2_82635, a2_82633, 0) || less(s2_82635, b_82634, 3))) {
return undefined;
}
Value f3_82639 = ({ const Value t185800[] = {s2_82635}; call(F6_82637, undefined, t185800, uint32_t(1)); }); Value o_82640 = ({ const Value t185801 = self; ({ const Value t185802[] = {get(Q2_82628, NM(84), SITE(121987)), f3_82639, z_82631}; invoke(t185801, NM(394), SITE(121988), t185802, uint32_t(3)); }); }); double g_82642 = ({ Value t185805 = ({ const Value t185803 = Q2_82628; ({ const Value t185804[] = {X_82630}; invoke(t185803, NM(364), SITE(121989), t185804, uint32_t(1)); }); }); (num(t185805) - num(get(f3_82639, NM(200), SITE(121990)))); });
{ double e_82648 = 0.0;
for (; (e_82648 < 20.0); (e_82648 = (e_82648 + 1.0))) {
{
double p_82649 = ((e_82648 / 20.0) * 6.2832); double q2_82650 = (((e_82648 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t185807 = L3_82636; ({ const Value t185808[] = {f13737(p_82649, 1.0, (g_82642 - 2.8), pt_82638, f3_82639, o_82640, Q2_82628, wd_82632), f13737(q2_82650, 1.0, (g_82642 - 2.8), pt_82638, f3_82639, o_82640, Q2_82628, wd_82632), f13737(q2_82650, 0.93, (g_82642 + 0.2), pt_82638, f3_82639, o_82640, Q2_82628, wd_82632), f13737(p_82649, 0.93, (g_82642 + 0.2), pt_82638, f3_82639, o_82640, Q2_82628, wd_82632), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(3144), SITE(121991))}; invoke(t185807, NM(1626), SITE(121992), t185808, uint32_t(6)); }); });
(void)({ const Value t185809 = L3_82636; ({ const Value t185810[] = {f13737(p_82649, 0.93, (g_82642 + 0.2), pt_82638, f3_82639, o_82640, Q2_82628, wd_82632), f13737(q2_82650, 0.93, (g_82642 + 0.2), pt_82638, f3_82639, o_82640, Q2_82628, wd_82632), f13737(q2_82650, 0.86, (g_82642 + 0.4), pt_82638, f3_82639, o_82640, Q2_82628, wd_82632), f13737(p_82649, 0.86, (g_82642 + 0.4), pt_82638, f3_82639, o_82640, Q2_82628, wd_82632), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(3144), SITE(121993))}; invoke(t185809, NM(1626), SITE(121994), t185810, uint32_t(6)); }); });
(void)({ const Value t185811 = L3_82636; ({ const Value t185812[] = {f13737(p_82649, 0.86, (g_82642 + 0.4), pt_82638, f3_82639, o_82640, Q2_82628, wd_82632), f13737(q2_82650, 0.86, (g_82642 + 0.4), pt_82638, f3_82639, o_82640, Q2_82628, wd_82632), f13737(0.0, 0.0, (g_82642 + 0.4), pt_82638, f3_82639, o_82640, Q2_82628, wd_82632), f13737(0.0, 0.0, (g_82642 + 0.4), pt_82638, f3_82639, o_82640, Q2_82628, wd_82632), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t185811, NM(1626), SITE(121995), t185812, uint32_t(6)); }); });
}
} }
return undefined;
}
// under 110517
Value w13954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83449 = c[0]; Value z_83450 = c[1]; Value side7_83451 = c[2]; Value h4_83452 = c[3]; 
Value b_83453 = ({ const bool t187500 = less(z_83450, Value(60.0), 0); !t187500 ? Value(t187500) : ({ const Value t187499[] = {get(self, NM(4), SITE(123401)), X_83449}; call(G.at8_3285, undefined, t187499, uint32_t(2)); }); });
if (!truthy(b_83453)) {
return h4_83452;
}
Value H6_83454 = ({ const Value t187501 = get(self, NM(4), SITE(123402)); ({ const Value t187502[] = {X_83449}; invoke(t187501, NM(40), SITE(123403), t187502, uint32_t(1)); }); });
if (less(z_83450, Value(53.0), 0)) {
(void)(h4_83452 = Value(({ Value t187514 = ({ const Value t187503[] = {Value((num(H6_83454) - 0.06)), ({ Value t187510 = (less(side7_83451, Value(0.0), 0) ? ({ const Value t187504 = self; ({ const Value t187505[] = {X_83449, Value(53.0)}; invoke(t187504, NM(3175), SITE(123404), t187505, uint32_t(2)); }); }) : ({ const Value t187506 = self; ({ const Value t187507[] = {X_83449, Value(53.0)}; invoke(t187506, NM(3176), SITE(123405), t187507, uint32_t(2)); }); })); add(t187510, ({ const Value t187508 = get(self, NM(78), SITE(123406)); ({ const Value t187509[] = {X_83449, Value(53.0), side7_83451}; invoke(t187508, NM(306), SITE(123407), t187509, uint32_t(3)); }); })); }), ({ const Value t187511[] = {Value(((num(z_83450) - 45.0) / 8.0))}; call(G.clamp4_222, undefined, t187511, uint32_t(1)); })}; call(G.mix3_223, undefined, t187503, uint32_t(3)); }); (num(t187514) - num(({ const Value t187512 = get(self, NM(78), SITE(123408)); ({ const Value t187513[] = {X_83449, z_83450, side7_83451}; invoke(t187512, NM(306), SITE(123409), t187513, uint32_t(3)); }); }))); })));
}
return Value(({ Value t187516 = h4_83452; Jmin(num(t187516), (num(H6_83454) - ({ Value t187515 = get(self, NM(4), SITE(123410)); f3769(t187515, get(self, NM(78), SITE(123411)), X_83449, z_83450, side7_83451); }))); }));
}
// calm_ 110579
Value w13964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83489 = c[0]; Value side7_83490 = c[1]; Value o_83491 = c[2]; Value z_83492 = c[3]; 
Value f0_83493 = Value(function(w13965, "f0", 1, {side7_83490, z_83492, self}, 2)); Value k_83494 = (less(side7_83490, Value(0.0), 0) ? get(p_83489, NM(3083), SITE(123468)) : get(p_83489, NM(1412), SITE(123469)));
if ((!less(k_83494, Value(0.00002), 1) || less(o_83491, Value(80.0), 0))) {
return ({ const Value t187585[] = {get(p_83489, NM(77), SITE(123470))}; call(f0_83493, undefined, t187585, uint32_t(1)); });
}
double b0_83495 = std::fabs(num(({ const Value t187586[] = {p_83489, Value((num(side7_83490) * num(o_83491)))}; call(G.bow2_3193, undefined, t187586, uint32_t(2)); }))); double r0_83496 = ((b0_83495 * num(k_83494)) / 0.9); double out10_83497 = (truthy(get(self, NM(325), SITE(123471))) ? 0.0 : ({ Value t187589 = ({ const Value t187587[] = {Value(r0_83496), Value(0.5), Value(0.85)}; call(G.ease_225, undefined, t187587, uint32_t(3)); }); Jmax(num(t187589), num(({ const Value t187588[] = {Value((num(o_83491) - b0_83495)), Value(120.0), Value(480.0)}; call(G.ease_225, undefined, t187588, uint32_t(3)); }))); })); Value H8_83498 = ((out10_83497 > 0.0) ? ({ const Value t187590[] = {Value((num(({ const Value t187591 = get(self, NM(4), SITE(123472)); ({ const Value t187592[] = {get(p_83489, NM(77), SITE(123473))}; invoke(t187591, NM(40), SITE(123474), t187592, uint32_t(1)); }); })) - 8.0)), ({ const Value t187593 = self; ({ const Value t187594[] = {get(p_83489, NM(77), SITE(123475))}; invoke(t187593, NM(3179), SITE(123476), t187594, uint32_t(1)); }); }), Value(({ Value t187597 = ({ const Value t187595[] = {Value(r0_83496), Value(0.55), Value(0.98)}; call(G.ease_225, undefined, t187595, uint32_t(3)); }); Jmax(num(t187597), num(({ const Value t187596[] = {Value((num(o_83491) - b0_83495)), Value(200.0), Value(800.0)}; call(G.ease_225, undefined, t187596, uint32_t(3)); }))); }))}; call(G.mix3_223, undefined, t187590, uint32_t(3)); }) : Value(0.0));
Value u_83500 = ({ const Value t187598[] = {Value((num(k_83494) * std::fabs(num(({ const Value t187599[] = {p_83489, o_83491}; call(G.bow2_3193, undefined, t187599, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_225, undefined, t187598, uint32_t(3)); });
if (less(u_83500, Value(0.02), 0)) {
return f13966(get(p_83489, NM(77), SITE(123477)), f0_83493, out10_83497, H8_83498);
}
double W8_83501 = (num(u_83500) * Jmin(620.0, (0.8 / num(k_83494))));
double a2_83502 = 0.0; double n3_83503 = 0.0;
{ double e_83507 = (-3.0);
for (; (e_83507 <= 3.0); (e_83507 = (e_83507 + 1.0))) {
{
double g_83508 = (1.0 - (std::fabs(e_83507) / 4.5));
(void)(a2_83502 = ({ double t187602 = a2_83502; (t187602 + (g_83508 * num(f13966(({ Value t187601 = get(p_83489, NM(77), SITE(123478)); add(t187601, Value(((e_83507 * W8_83501) / 3.0))); }), f0_83493, out10_83497, H8_83498)))); }));
(void)(n3_83503 = (n3_83503 + g_83508));
}
} }
return Value(({ double t187603 = a2_83502; (t187603 / n3_83503); }));
}
// line8 110722
Value w13998(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value T4_83659 = c.fn->held_()[0]; const Value w_83658 = c.fn->held_()[1]; const Value ox_83662 = c.fn->held_()[2]; const Value oy_83663 = c.fn->held_()[3]; const Value oz_83664 = c.fn->held_()[4]; const Value stops2_83675 = c.fn->held_()[5]; const Value tun_83672 = c.fn->held_()[6];  Value s2_83703 = c[0]; 
Value p_83704 = ({ const Value t188238 = T4_83659; ({ const Value t188239[] = {s2_83703, Value(object())}; invoke(t188238, NM(53), SITE(124070), t188239, uint32_t(2)); }); }); Value q2_83705 = ({ const Value t188240 = w_83658; ({ const Value t188241[] = {s2_83703}; invoke(t188240, NM(116), SITE(124071), t188241, uint32_t(1)); }); });
return ({ Obj* t188242 = object(13); t188242->put(NM(77), s2_83703); copyInto(t188242, ({ const Value t188243 = T4_83659; ({ const Value t188244[] = {s2_83703, Value(object())}; invoke(t188243, NM(981), SITE(124072), t188244, uint32_t(2)); }); })); t188242->put(NM(7), Value((num(get(p_83704, NM(7), SITE(124073))) - num(ox_83662)))); t188242->put(NM(8), Value((num(get(p_83704, NM(8), SITE(124074))) - num(oy_83663)))); t188242->put(NM(108), Value((num(get(p_83704, NM(108), SITE(124075))) - num(oz_83664)))); t188242->put(NM(128), Value(std::cos(num(get(p_83704, NM(95), SITE(124076)))))); t188242->put(NM(115), Value(std::sin(num(get(p_83704, NM(95), SITE(124077)))))); t188242->put(NM(200), get(p_83704, NM(8), SITE(124078))); t188242->put(NM(554), q2_83705); t188242->put(NM(1665), Value((num(({ const Value t188245[] = {q2_83705}; call(G.farOf_240, undefined, t188245, uint32_t(1)); })) - 30.0))); t188242->put(NM(1666), ({ double t188250 = (30.0 - num(({ const Value t188246[] = {q2_83705}; call(G.nearOf_239, undefined, t188246, uint32_t(1)); }))); add(Value(t188250), (truthy(f13996(s2_83703, stops2_83675)) ? ({ const Value t188247 = self; ({ const Value t188248[] = {f13996(s2_83703, stops2_83675), s2_83703, Value((30.0 - num(({ const Value t188249[] = {q2_83705}; call(G.nearOf_239, undefined, t188249, uint32_t(1)); }))))}; invoke(t188247, NM(1415), SITE(124079), t188248, uint32_t(3)); }); }) : Value(0.0))); })); t188242->put(NM(1678), Value((30.0 - num(({ const Value t188251[] = {q2_83705}; call(G.nearOf_239, undefined, t188251, uint32_t(1)); }))))); t188242->put(NM(1781), f13992(s2_83703, tun_83672)); Value{t188242}; });
}
// function 110957
Value w14046(const Call& c) { (void)c;   const Value X2_83888 = c.fn->held_()[0]; const Value r_83889 = c.fn->held_()[1];  Value q2_83892 = c[0]; 
return Value((less(X2_83888, Value((num(get(q2_83892, NM(77), SITE(124267))) - num(r_83889))), 1) && less(X2_83888, add(get(q2_83892, NM(75), SITE(124268)), r_83889), 0)));
}
// lifeOf 112154
Value w14231(const Call& c) { Globals& G = *now_; (void)c;     Value p_85088 = c[0]; 
return Value(({ Value t190766 = ({ const Value t190764[] = {Value((num(p_85088) / 0.16))}; call(G.soft7_3599, undefined, t190764, uint32_t(1)); }); (num(t190766) * num(({ const Value t190765[] = {Value(((1.0 - num(p_85088)) / 0.2))}; call(G.soft7_3599, undefined, t190765, uint32_t(1)); }))); }));
}
// show 112350
Value w14244(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_85156 = c[0]; 
(void)({ const Value t190990 = self; ({ const Value t190991[] = {q2_85156}; invoke(t190990, NM(1447), SITE(126963), t190991, uint32_t(1)); }); });
(void)({ const Value t190994 = ({ const Value t190992 = get(self, NM(1321), SITE(126964)); ({ const Value t190993[] = {get(q2_85156, NM(2302), SITE(126965))}; invoke(t190992, NM(176), SITE(126966), t190993, uint32_t(1)); }); }); set(q2_85156, NM(182), t190994, SITE(126967)); t190994; });
(void)({ const double t190995 = 0.0; set(self, NM(2711), Value(t190995), SITE(126968)); t190995; });
if (truthy(get(self, NM(3228), SITE(126969)))) {
{
(void)({ const bool t190996 = false; set(self, NM(3228), Value(t190996), SITE(126970)); t190996; });
(void)({ const bool t190997 = true; set(self, NM(3217), Value(t190997), SITE(126971)); t190997; });
}
}
if (!truthy(element(get(self, NM(135), SITE(126972)), 0.0))) {
{
(void)({ const Value t190998 = q2_85156; put(get(self, NM(135), SITE(126973)), Value(0.0), t190998); t190998; });
(void)({ const double t190999 = 1.0; set(self, NM(122), Value(t190999), SITE(126974)); t190999; });
}
} else {
{
(void)({ const Value t191000 = q2_85156; put(get(self, NM(135), SITE(126975)), Value(1.0), t191000); t191000; });
(void)({ const double t191001 = 0.0; set(self, NM(122), Value(t191001), SITE(126976)); t191001; });
}
}
(void)({ const double t191002 = 0.0; set(self, NM(1136), Value(t191002), SITE(126977)); t191002; });
return undefined;
}
// rungs 114717
Value w14380(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85637 = c[0]; Value x02_85638 = c[1]; Value x12_85639 = c[2]; Value y02_85640 = c[3]; Value y12_85641 = c[4]; Value t192309 = c[5]; if (t192309.undef()) t192309 = Value(6.0); Value n3_85642 = t192309; Value t192310 = c[6]; if (t192310.undef()) t192310 = TX(2549); Value col_85643 = t192310; 
for (Walk t192311(listed({x02_85638, x12_85639})); t192311.next();) { Value x_85644 = t192311.now();
(void)({ const Value t192312 = P14_85637; ({ const Value t192313[] = {glue({TX(1643), x_85644, TX(1), y02_85640, TX(2502), x_85644, TX(1), y12_85641}), Value(2.4), col_85643, Value(1.0)}; invoke(t192312, NM(183), SITE(127697), t192313, uint32_t(4)); }); });
}
{ double i_85645 = 0.0;
for (; less(Value(i_85645), n3_85642, 0); (i_85645 = (i_85645 + 1.0))) {
{
Value y_85646 = ({ const Value t192315[] = {({ const Value t192316[] = {y02_85640, y12_85641, Value(((i_85645 + 0.5) / num(n3_85642)))}; call(G.I_3626, undefined, t192316, uint32_t(3)); })}; call(G.N4_3625, undefined, t192315, uint32_t(1)); });
(void)({ const Value t192317 = P14_85637; ({ const Value t192318[] = {glue({TX(1643), x02_85638, TX(1), y_85646, TX(2502), x12_85639, TX(1), y_85646}), Value(1.9), col_85643, Value(1.0)}; invoke(t192317, NM(183), SITE(127698), t192318, uint32_t(4)); }); });
(void)({ const Value t192319 = P14_85637; ({ const Value t192320[] = {glue({TX(1643), x02_85638, TX(1), Value((num(y_85646) - 1.0)), TX(2502), x12_85639, TX(1), Value((num(y_85646) - 1.0))}), Value(0.5), TX(1424), Value(0.5)}; invoke(t192319, NM(183), SITE(127699), t192320, uint32_t(4)); }); });
}
} }
return undefined;
}
// spare 114735
Value w14382(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85655 = c[0]; Value x_85656 = c[1]; Value y_85657 = c[2]; Value r_85658 = c[3]; Value t192337 = c[4]; if (t192337.undef()) t192337 = TX(2549); Value hub2_85659 = t192337; 
(void)({ const Value t192338 = P14_85655; ({ const Value t192339[] = {({ const Value t192340[] = {x_85656, y_85657, r_85658}; call(G.ov_3629, undefined, t192340, uint32_t(3)); }), TX(2551)}; invoke(t192338, NM(181), SITE(127706), t192339, uint32_t(2)); }); });
(void)({ const Value t192341 = P14_85655; ({ const Value t192342[] = {({ const Value t192343[] = {x_85656, y_85657, Value((num(r_85658) * 0.97))}; call(G.ov_3629, undefined, t192343, uint32_t(3)); }), Value(0.8), TX(1424), Value(0.8)}; invoke(t192341, NM(183), SITE(127707), t192342, uint32_t(4)); }); });
(void)({ const Value t192344 = P14_85655; ({ const Value t192345[] = {({ const Value t192346[] = {x_85656, y_85657, Value((num(r_85658) * 0.8))}; call(G.ov_3629, undefined, t192346, uint32_t(3)); }), Value(0.7), TX(1424), Value(0.7)}; invoke(t192344, NM(183), SITE(127708), t192345, uint32_t(4)); }); });
(void)({ const Value t192347 = P14_85655; ({ const Value t192348[] = {({ const Value t192349[] = {x_85656, y_85657, Value((num(r_85658) * 0.6))}; call(G.ov_3629, undefined, t192349, uint32_t(3)); }), hub2_85659}; invoke(t192347, NM(181), SITE(127709), t192348, uint32_t(2)); }); });
(void)({ const Value t192350 = P14_85655; ({ const Value t192351[] = {({ const Value t192352[] = {x_85656, y_85657, Value((num(r_85658) * 0.6))}; call(G.ov_3629, undefined, t192352, uint32_t(3)); }), Value((num(y_85657) - (num(r_85658) * 0.6))), add(y_85657, Value((num(r_85658) * 0.6))), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t192350, NM(236), SITE(127710), t192351, uint32_t(4)); }); });
(void)({ const Value t192353 = P14_85655; ({ const Value t192354[] = {({ const Value t192355[] = {x_85656, y_85657, Value((num(r_85658) * 0.2))}; call(G.ov_3629, undefined, t192355, uint32_t(3)); }), TX(2510)}; invoke(t192353, NM(181), SITE(127711), t192354, uint32_t(2)); }); });
{ double i_85660 = 0.0;
for (; (i_85660 < 5.0); (i_85660 = (i_85660 + 1.0))) {
{
double a2_85661 = ((i_85660 * 1.2566) + 0.3);
(void)({ const Value t192357 = P14_85655; ({ const Value t192358[] = {({ const Value t192359[] = {add(x_85656, Value(((std::cos(a2_85661) * num(r_85658)) * 0.34))), add(y_85657, Value(((std::sin(a2_85661) * num(r_85658)) * 0.34))), Value((num(r_85658) * 0.055))}; call(G.ov_3629, undefined, t192359, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t192357, NM(181), SITE(127712), t192358, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 115398
Value w14426(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85761 = c[0]; 
(void)({ const Value t193121[] = {P14_85761, ({ const Value t193122[] = {Value(142.0), Value(78.0), Value(204.0), Value(70.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan2_3630, undefined, t193122, uint32_t(7)); }), Value(function(w14427, "", 0, {P14_85761}, 2))}; call(G.inside9_3635, undefined, t193121, uint32_t(3)); });
(void)({ const Value t193123[] = {P14_85761, TX(8923)}; call(G.line5_3651, undefined, t193123, uint32_t(2)); });
(void)({ const Value t193124[] = {P14_85761, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(8924), Value(true), Value(2.0), TX(8814)}; call(G.lam_6673, undefined, t193124, uint32_t(6)); });
(void)({ const Value t193125 = P14_85761; ({ const Value t193126[] = {({ const Value t193127[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx_3628, undefined, t193127, uint32_t(5)); }), TX(1423)}; invoke(t193125, NM(181), SITE(127913), t193126, uint32_t(2)); }); });
(void)({ const Value t193128 = P14_85761; ({ const Value t193129[] = {TX(1421), ({ const Value t193130[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx_3628, undefined, t193130, uint32_t(5)); })}; invoke(t193128, NM(257), SITE(127914), t193129, uint32_t(2)); }); });
(void)({ const Value t193131 = P14_85761; ({ const Value t193132[] = {({ const Value t193133[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx_3628, undefined, t193133, uint32_t(5)); }), TX(8814)}; invoke(t193131, NM(96), SITE(127915), t193132, uint32_t(2)); }); });
return undefined;
}
// nose 115503
Value w14436(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85777 = c[0]; 
Value d_85778 = ({ const Value t193244[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx_3628, undefined, t193244, uint32_t(5)); });
(void)({ const Value t193245[] = {P14_85777, d_85778, Value(74.0), Value(92.0)}; call(G.hole2_3653, undefined, t193245, uint32_t(4)); });
(void)({ const Value t193246[] = {P14_85777, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(2532), Value(0.8), Value(1.2)}; call(G.slats_3652, undefined, t193246, uint32_t(9)); });
(void)({ const Value t193247 = P14_85777; ({ const Value t193248[] = {d_85778, Value(1.0), TX(2549), Value(0.7)}; invoke(t193247, NM(183), SITE(127947), t193248, uint32_t(4)); }); });
(void)({ const Value t193249 = P14_85777; ({ const Value t193250[] = {TX(180), ({ const Value t193251[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3628, undefined, t193251, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t193249, NM(257), SITE(127948), t193250, uint32_t(3)); }); });
(void)({ const Value t193252 = P14_85777; ({ const Value t193253[] = {({ const Value t193254[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3628, undefined, t193254, uint32_t(5)); }), Value(1.0), TX(2510), Value(0.9)}; invoke(t193252, NM(1805), SITE(127949), t193253, uint32_t(4)); }); });
(void)({ const Value t193255 = P14_85777; ({ const Value t193256[] = {TX(1857), ({ const Value t193257[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx_3628, undefined, t193257, uint32_t(5)); })}; invoke(t193255, NM(257), SITE(127950), t193256, uint32_t(2)); }); });
for (Walk t193258(listed({Value(70.0), Value(84.0), Value(97.0)})); t193258.next();) { Value y_85779 = t193258.now();
(void)({ const Value t193259 = P14_85777; ({ const Value t193260[] = {glue({TX(8935), y_85779, TX(8936), y_85779}), Value(3.0), TX(2510), Value(1.0)}; invoke(t193259, NM(183), SITE(127951), t193260, uint32_t(4)); }); });
}
for (Walk t193261(listed({Value(50.0), Value(26.0)})); t193261.next();) { Value x_85780 = t193261.now();
(void)({ const Value t193262 = P14_85777; ({ const Value t193263[] = {glue({TX(1643), x_85780, TX(8937), x_85780, TX(8938)}), Value(3.2), TX(2510), Value(1.0)}; invoke(t193262, NM(1805), SITE(127952), t193263, uint32_t(4)); }); });
}
for (Walk t193264(listed({Value(70.6), Value(84.6), Value(97.6)})); t193264.next();) { Value y_85781 = t193264.now();
(void)({ const Value t193265 = P14_85777; ({ const Value t193266[] = {glue({TX(8935), y_85781, TX(8936), y_85781}), Value(0.6), TX(2532), Value(0.6)}; invoke(t193265, NM(183), SITE(127953), t193266, uint32_t(4)); }); });
}
return undefined;
}
// lid 115774
Value w14457(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85829 = c[0]; 
(void)({ const Value t193620 = P14_85829; ({ const Value t193621[] = {({ const Value t193622[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3628, undefined, t193622, uint32_t(4)); }), TX(2562), Value(0.85)}; invoke(t193620, NM(181), SITE(128057), t193621, uint32_t(3)); }); });
return undefined;
}
// nose 116141
Value w14489(const Call& c) { (void)c;   const Value q2_85886 = c.fn->held_()[0];  Value P14_85887 = c[0]; 
(void)({ Value t193966 = get(q2_85886, NM(77), SITE(128143)); f4590(P14_85887, t193966, get(q2_85886, NM(2517), SITE(128144))); });
return undefined;
}
// first 116221
Value w14496(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85906 = c[0]; 
(void)({ const Value t194021 = P14_85906; ({ const Value t194022[] = {TX(8968), Value(2.6), TX(2549), Value(1.0)}; invoke(t194021, NM(183), SITE(128157), t194022, uint32_t(4)); }); });
(void)({ const Value t194023 = P14_85906; ({ const Value t194024[] = {TX(8969), Value(1.6), TX(2549), Value(1.0)}; invoke(t194023, NM(183), SITE(128158), t194024, uint32_t(4)); }); });
(void)({ const Value t194025 = P14_85906; ({ const Value t194026[] = {({ const Value t194027[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx_3628, undefined, t194027, uint32_t(4)); }), TX(2510)}; invoke(t194025, NM(96), SITE(128159), t194026, uint32_t(2)); }); });
return undefined;
}
// stacks 116936
Value w14543(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86035 = c[0]; Value x_86036 = c[1]; Value y02_86037 = c[2]; Value y12_86038 = c[3]; 
Value d_86039 = ({ const Value t194702[] = {Value((num(x_86036) - 6.4)), y02_86037, add(x_86036, Value(6.4)), y12_86038, Value(2.0)}; call(G.bx_3628, undefined, t194702, uint32_t(5)); });
(void)({ const Value t194703 = P14_86035; ({ const Value t194704[] = {d_86039, TX(1423)}; invoke(t194703, NM(96), SITE(128378), t194704, uint32_t(2)); }); });
(void)({ const Value t194705 = P14_86035; ({ const Value t194706[] = {({ const Value t194707[] = {Value((num(x_86036) - 6.4)), y02_86037, Value((num(x_86036) - 2.6)), y12_86038, Value(1.0)}; call(G.bx_3628, undefined, t194707, uint32_t(5)); }), TX(1424), Value(0.4)}; invoke(t194705, NM(96), SITE(128379), t194706, uint32_t(3)); }); });
(void)({ const Value t194708 = P14_86035; ({ const Value t194709[] = {({ const Value t194710[] = {add(x_86036, Value(3.4)), y02_86037, add(x_86036, Value(6.4)), y12_86038, Value(1.0)}; call(G.bx_3628, undefined, t194710, uint32_t(5)); }), TX(1424), Value(0.3)}; invoke(t194708, NM(96), SITE(128380), t194709, uint32_t(3)); }); });
(void)({ const Value t194711 = P14_86035; ({ const Value t194712[] = {d_86039, Value(0.5), TX(1424), Value(0.7)}; invoke(t194711, NM(1805), SITE(128381), t194712, uint32_t(4)); }); });
{ Value y_86040 = add(y02_86037, Value(30.0));
for (; ({ Value t194714 = y_86040; less(t194714, add(y02_86037, Value(90.0)), 0); }); (void)(y_86040 = add(y_86040, Value(9.0)))) {
(void)({ const Value t194715 = P14_86035; ({ const Value t194716[] = {glue({TX(1643), Value((num(x_86036) - 4.6)), TX(1), y_86040, TX(2502), add(x_86036, Value(4.6)), TX(1), y_86040}), Value(2.2), TX(1424), Value(0.55)}; invoke(t194715, NM(1805), SITE(128382), t194716, uint32_t(4)); }); });
} }
return undefined;
}
// function 121196
Value w14808(const Call& c) { (void)c;   const Value a2_87101 = c.fn->held_()[0]; const Value n3_87108 = c.fn->held_()[1];  Value p_87114 = c[0]; Value i_87115 = c[1]; 
Value q2_87116 = element(a2_87101, Jmax(0.0, (num(i_87115) - 1.0))); Value v_87117 = element(a2_87101, ({ double t201681 = (num(n3_87108) - 1.0); Jmin(t201681, num(add(i_87115, Value(1.0)))); })); double l_87118 = ({ const double t201685 = ({ double t201684 = ({ Value t201682 = element(v_87117, 0.0); (num(t201682) - num(element(q2_87116, 0.0))); }); Jhypot(t201684, ({ Value t201683 = element(v_87117, 1.0); (num(t201683) - num(element(q2_87116, 1.0))); })); }); truthy(t201685) ? t201685 : 1.0; });
return listed({Value((({ Value t201686 = element(v_87117, 0.0); (num(t201686) - num(element(q2_87116, 0.0))); }) / l_87118)), Value((({ Value t201687 = element(v_87117, 1.0); (num(t201687) - num(element(q2_87116, 1.0))); }) / l_87118))});
}
// rear 124236
Value w14926(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87733 = c[0]; 
Value D9_87734 = ({ const Value t207493[] = {G.B24_3851}; call(G.sym_3833, undefined, t207493, uint32_t(1)); });
(void)({ const Value t207494 = P14_87733; ({ const Value t207495[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t207494, NM(539), SITE(132746), t207495, uint32_t(3)); }); });
(void)({ const Value t207496[] = {P14_87733, Value(124.0), Value(14.0), Value(35.0)}; call(G.under7_3839, undefined, t207496, uint32_t(4)); });
(void)({ const Value t207497 = P14_87733; ({ const Value t207498[] = {({ const Value t207499[] = {Value(38.0), Value(29.0), Value(7.0), Value(6.0), Value(1.0)}; call(G.box7_3836, undefined, t207499, uint32_t(5)); }), TX(1424)}; invoke(t207497, NM(96), SITE(132747), t207498, uint32_t(2)); }); });
(void)({ const Value t207500 = P14_87733; ({ const Value t207501[] = {({ const Value t207502[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3835, undefined, t207502, uint32_t(3)); }), TX(1423)}; invoke(t207500, NM(96), SITE(132748), t207501, uint32_t(2)); }); });
(void)({ const Value t207503 = P14_87733; ({ const Value t207504[] = {({ const Value t207505[] = {Value(38.0), Value(28.6), Value(2.6)}; call(G.ell_3835, undefined, t207505, uint32_t(3)); }), TX(1424)}; invoke(t207503, NM(96), SITE(132749), t207504, uint32_t(2)); }); });
(void)({ const Value t207506 = P14_87733; ({ const Value t207507[] = {({ const Value t207508[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3835, undefined, t207508, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t207506, NM(1805), SITE(132750), t207507, uint32_t(4)); }); });
(void)({ const Value t207509 = P14_87733; ({ const Value t207510[] = {D9_87734}; invoke(t207509, NM(181), SITE(132751), t207510, uint32_t(1)); }); });
(void)({ const Value t207511[] = {P14_87733, D9_87734, Value(90.0), Value(33.0), Value(131.4)}; call(G.round11_3837, undefined, t207511, uint32_t(5)); });
Value W8_87735 = TX(11211);
(void)({ const Value t207512[] = {P14_87733, W8_87735, TX(11212), Value(102.0), Value(126.0), listed({listed({Value(32.0), Value(107.0), Value(24.0), Value(9.0)})})}; call(G.pane6_3840, undefined, t207512, uint32_t(6)); });
(void)({ const Value t207513 = P14_87733; ({ const Value t207514[] = {W8_87735, Value(1.0), TX(2549), Value(0.95)}; invoke(t207513, NM(183), SITE(132752), t207514, uint32_t(4)); }); });
(void)({ const Value t207515 = P14_87733; ({ const Value t207516[] = {W8_87735, Value(0.3), TX(2505), Value(0.4)}; invoke(t207515, NM(183), SITE(132753), t207516, uint32_t(4)); }); });
(void)({ const Value t207517 = P14_87733; ({ const Value t207518[] = {TX(11213), Value(0.5), TX(1416), Value(0.5)}; invoke(t207517, NM(1805), SITE(132754), t207518, uint32_t(4)); }); });
(void)({ const Value t207519 = P14_87733; ({ const Value t207520[] = {TX(11214), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.25)})})}; invoke(t207519, NM(1806), SITE(132755), t207520, uint32_t(4)); }); });
Value L3_87736 = TX(11215);
(void)({ const Value t207521 = P14_87733; ({ const Value t207522[] = {L3_87736, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.35), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t207521, NM(236), SITE(132756), t207522, uint32_t(4)); }); });
(void)({ const Value t207523 = P14_87733; ({ const Value t207524[] = {TX(11216), Value(0.5), TX(2505), Value(0.85)}; invoke(t207523, NM(1805), SITE(132757), t207524, uint32_t(4)); }); });
(void)({ const Value t207525 = P14_87733; ({ const Value t207526[] = {TX(11217), Value(0.5), TX(1416), Value(0.3)}; invoke(t207525, NM(1805), SITE(132758), t207526, uint32_t(4)); }); });
Value T4_87737 = ({ const Value t207527[] = {TX(11218)}; call(G.sym_3833, undefined, t207527, uint32_t(1)); });
(void)({ const Value t207528 = P14_87733; ({ const Value t207529[] = {T4_87737, TX(1416), Value(0.5)}; invoke(t207528, NM(181), SITE(132759), t207529, uint32_t(3)); }); });
(void)({ const Value t207530 = P14_87733; ({ const Value t207531[] = {T4_87737, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.3), TX(1416), Value(0.1)}), listed({Value(0.42), TX(1355), Value(0.3)}), listed({Value(0.47), TX(1416), Value(0.5)}), listed({Value(0.75), TX(1416), Value(0.25)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t207530, NM(236), SITE(132760), t207531, uint32_t(4)); }); });
(void)({ const Value t207532 = P14_87733; ({ const Value t207533[] = {TX(11219), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t207532, NM(1806), SITE(132761), t207533, uint32_t(4)); }); });
(void)({ const Value t207534 = P14_87733; ({ const Value t207535[] = {TX(11220), Value(1.5), TX(1423), Value(1.0)}; invoke(t207534, NM(1805), SITE(132762), t207535, uint32_t(4)); }); });
(void)({ const Value t207536 = P14_87733; ({ const Value t207537[] = {TX(11221), Value(0.3), TX(2505), Value(0.5)}; invoke(t207536, NM(1805), SITE(132763), t207537, uint32_t(4)); }); });
for (Walk t207538(listed({Value(53.2), Value(62.4), Value(71.6)})); t207538.next();) { Value x_87739 = t207538.now();
{

(void)({ const Value t207539 = P14_87733; ({ const Value t207540[] = {f14927(0.5, x_87739), TX(1423)}; invoke(t207539, NM(96), SITE(132764), t207540, uint32_t(2)); }); });
(void)({ const Value t207541 = P14_87733; ({ const Value t207542[] = {f14927(0.6, x_87739), Value(0.3), TX(2505), Value(0.7)}; invoke(t207541, NM(1805), SITE(132765), t207542, uint32_t(4)); }); });
(void)({ const Value t207543 = P14_87733; ({ const Value t207544[] = {f14927((-0.7), x_87739), TX(1424)}; invoke(t207543, NM(96), SITE(132766), t207544, uint32_t(2)); }); });
(void)({ const Value t207545 = P14_87733; ({ const Value t207546[] = {TX(46), f14927((-1.0), x_87739), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t207545, NM(257), SITE(132767), t207546, uint32_t(3)); }); });
(void)({ const Value t207547 = P14_87733; ({ const Value t207548[] = {glue({TX(1643), add(x_87739, Value(1.0)), TX(11222), add(x_87739, Value(6.2)), TX(11223)}), Value(0.3), TX(8814), Value(0.7)}; invoke(t207547, NM(1805), SITE(132768), t207548, uint32_t(4)); }); });
}
}
(void)({ const Value t207549 = P14_87733; ({ const Value t207550[] = {({ const Value t207551[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_3835, undefined, t207551, uint32_t(3)); }), TX(1424), Value(0.6)}; invoke(t207549, NM(181), SITE(132769), t207550, uint32_t(3)); }); });
(void)({ const Value t207552 = P14_87733; ({ const Value t207553[] = {({ const Value t207554[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_3835, undefined, t207554, uint32_t(3)); }), TX(2549)}; invoke(t207552, NM(181), SITE(132770), t207553, uint32_t(2)); }); });
(void)({ const Value t207555 = P14_87733; ({ const Value t207556[] = {({ const Value t207557[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_3835, undefined, t207557, uint32_t(3)); }), TX(1424), Value(0.6)}; invoke(t207555, NM(181), SITE(132771), t207556, uint32_t(3)); }); });
(void)({ const Value t207558 = P14_87733; ({ const Value t207559[] = {({ const Value t207560[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_3835, undefined, t207560, uint32_t(4)); }), TX(1424), Value(0.55)}; invoke(t207558, NM(181), SITE(132772), t207559, uint32_t(3)); }); });
(void)({ const Value t207561 = P14_87733; ({ const Value t207562[] = {({ const Value t207563[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3835, undefined, t207563, uint32_t(3)); }), TX(1423)}; invoke(t207561, NM(181), SITE(132773), t207562, uint32_t(2)); }); });
(void)({ const Value t207564 = P14_87733; ({ const Value t207565[] = {({ const Value t207566[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3835, undefined, t207566, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t207564, NM(183), SITE(132774), t207565, uint32_t(4)); }); });
(void)({ const Value t207567 = P14_87733; ({ const Value t207568[] = {({ const Value t207569[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_3835, undefined, t207569, uint32_t(3)); }), TX(2532)}; invoke(t207567, NM(181), SITE(132775), t207568, uint32_t(2)); }); });
(void)({ const Value t207570 = P14_87733; ({ const Value t207571[] = {({ const Value t207572[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_3835, undefined, t207572, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.9)}; invoke(t207570, NM(183), SITE(132776), t207571, uint32_t(4)); }); });
(void)({ const Value t207573 = P14_87733; ({ const Value t207574[] = {({ const Value t207575[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3835, undefined, t207575, uint32_t(3)); }), TX(2510)}; invoke(t207573, NM(181), SITE(132777), t207574, uint32_t(2)); }); });
(void)({ const Value t207576 = P14_87733; ({ const Value t207577[] = {({ const Value t207578[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3835, undefined, t207578, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.8)}; invoke(t207576, NM(183), SITE(132778), t207577, uint32_t(4)); }); });
(void)({ const Value t207579 = P14_87733; ({ const Value t207580[] = {({ const Value t207581[] = {TX(11224)}; call(G.sym_3833, undefined, t207581, uint32_t(1)); }), TX(1416), Value(0.35)}; invoke(t207579, NM(181), SITE(132779), t207580, uint32_t(3)); }); });
(void)({ const Value t207582 = P14_87733; ({ const Value t207583[] = {({ const Value t207584[] = {TX(11224)}; call(G.sym_3833, undefined, t207584, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.7), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.7)})})}; invoke(t207582, NM(236), SITE(132780), t207583, uint32_t(4)); }); });
(void)({ const Value t207585 = P14_87733; ({ const Value t207586[] = {TX(11225), TX(2510)}; invoke(t207585, NM(96), SITE(132781), t207586, uint32_t(2)); }); });
(void)({ const Value t207587 = P14_87733; ({ const Value t207588[] = {TX(11226), Value(0.5), TX(2532), Value(0.7)}; invoke(t207587, NM(1805), SITE(132782), t207588, uint32_t(4)); }); });
(void)({ const Value t207589 = P14_87733; ({ const Value t207590[] = {({ const Value t207591[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_3836, undefined, t207591, uint32_t(5)); }), TX(1424)}; invoke(t207589, NM(181), SITE(132783), t207590, uint32_t(2)); }); });
(void)({ const Value t207592 = P14_87733; ({ const Value t207593[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t207592, NM(573), SITE(132784), t207593, uint32_t(4)); }); });
(void)({ const Value t207594 = P14_87733; ({ const Value t207595[] = {({ const Value t207596[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3835, undefined, t207596, uint32_t(3)); }), TX(1423)}; invoke(t207594, NM(96), SITE(132785), t207595, uint32_t(2)); }); });
(void)({ const Value t207597 = P14_87733; ({ const Value t207598[] = {({ const Value t207599[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3835, undefined, t207599, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t207597, NM(1805), SITE(132786), t207598, uint32_t(4)); }); });
(void)({ const Value t207600 = P14_87733; ({ const Value t207601[] = {TX(2524), ({ const Value t207602[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_3835, undefined, t207602, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t207600, NM(257), SITE(132787), t207601, uint32_t(3)); }); });
Value M7_87738 = ({ const Value t207603[] = {TX(11227)}; call(G.sym_3833, undefined, t207603, uint32_t(1)); });
(void)({ const Value t207604 = P14_87733; ({ const Value t207605[] = {M7_87738, TX(1423)}; invoke(t207604, NM(181), SITE(132788), t207605, uint32_t(2)); }); });
(void)({ const Value t207606 = P14_87733; ({ const Value t207607[] = {M7_87738, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(2505), Value(0.75)}), listed({Value(0.16), TX(2532), Value(0.7)}), listed({Value(0.3), TX(1575), Value(0.5)}), listed({Value(0.42), TX(2505), Value(0.5)}), listed({Value(0.5), TX(1575), Value(0.7)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t207606, NM(236), SITE(132789), t207607, uint32_t(4)); }); });
(void)({ const Value t207608 = P14_87733; ({ const Value t207609[] = {M7_87738, Value(0.4), TX(2505), Value(0.8)}; invoke(t207608, NM(183), SITE(132790), t207609, uint32_t(4)); }); });
(void)({ const Value t207610 = P14_87733; ({ const Value t207611[] = {({ const Value t207612[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_3835, undefined, t207612, uint32_t(3)); }), TX(2532)}; invoke(t207610, NM(96), SITE(132791), t207611, uint32_t(2)); }); });
return undefined;
}
// function 124921
Value w14955(const Call& c) { (void)c;     const Value t208793 = listOf(c[0]); Value q2_87893 = element(t208793, 0.0); Value a2_87894 = element(t208793, 1.0); 
return listed({q2_87893, (less(a2_87894, Value(0.0), 0) ? TX(1575) : TX(1424)), Value(std::fabs(num(a2_87894)))});
}
// rear 125308
Value w14988(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88072 = c[0]; 
(void)({ const Value t209357 = P14_88072; ({ const Value t209358[] = {Value(72.6), Value(31.6), Value(22.0)}; invoke(t209357, NM(539), SITE(133484), t209358, uint32_t(3)); }); });
(void)({ const Value t209359 = P14_88072; ({ const Value t209360[] = {TX(11578), TX(1424)}; invoke(t209359, NM(181), SITE(133485), t209360, uint32_t(2)); }); });
(void)({ const Value t209361[] = {P14_88072, ({ const Value t209362[] = {G.S26_3884}; call(G.hull5_3865, undefined, t209362, uint32_t(1)); }), Value(85.0), Value(141.5), made(SHAPE(2078), {Value(0.34)})}; call(G.shell3_3869, undefined, t209361, uint32_t(5)); });
(void)({ const Value t209363[] = {P14_88072, ({ const Value t209364[] = {listed({listed({Value(0.0), Value(96.6)}), listed({Value(68.4), Value(95.6), Value(1.0)}), listed({Value(69.6), Value(97.6), Value(1.0)}), listed({Value(63.0), Value(118.0)}), listed({Value(58.6), Value(131.4)}), listed({Value(55.4), Value(134.4)}), listed({Value(50.0), Value(135.6)}), listed({Value(0.0), Value(136.8)})})}; call(G.hull5_3865, undefined, t209364, uint32_t(1)); }), ({ const Value t209365[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(65.6), Value(97.6), Value(1.0)}), listed({Value(60.0), Value(117.0)}), listed({Value(55.8), Value(129.8)}), listed({Value(52.4), Value(132.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(0.0), Value(134.8)})})}; call(G.hull5_3865, undefined, t209365, uint32_t(1)); }), Value(97.0), Value(135.0), listed({listed({Value(20.0), Value(98.0), Value(22.0), Value(13.0)})})}; call(G.pane7_3870, undefined, t209363, uint32_t(6)); });
(void)({ const Value t209366 = P14_88072; ({ const Value t209367[] = {({ const Value t209368[] = {listed({listed({Value(0.0), Value(77.4)}), listed({Value(75.0), Value(77.4), Value(1.0)}), listed({Value(73.8), Value(86.0)}), listed({Value(72.0), Value(93.6), Value(1.0)}), listed({Value(0.0), Value(95.4)})})}; call(G.hull5_3865, undefined, t209368, uint32_t(1)); }), Value(77.0), Value(95.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.7), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t209366, NM(236), SITE(133486), t209367, uint32_t(4)); }); });
(void)({ const Value t209369 = P14_88072; ({ const Value t209370[] = {TX(11579), Value(0.5), TX(2505), Value(0.75)}; invoke(t209369, NM(1805), SITE(133487), t209370, uint32_t(4)); }); });
(void)({ const Value t209371 = P14_88072; ({ const Value t209372[] = {({ const Value t209373[] = {listed({listed({Value(0.0), Value(92.4)}), listed({Value(30.0), Value(92.0)}), listed({Value(70.0), Value(90.4), Value(1.0)}), listed({Value(72.4), Value(92.0)}), listed({Value(72.2), Value(97.2), Value(1.0)}), listed({Value(64.0), Value(98.6)}), listed({Value(0.0), Value(100.4)})})}; call(G.hull5_3865, undefined, t209373, uint32_t(1)); }), Value(90.0), Value(100.4), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)})}), listed({Value(0.55), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(0.8), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)})})})}; invoke(t209371, NM(236), SITE(133488), t209372, uint32_t(4)); }); });
(void)({ const Value t209374 = P14_88072; ({ const Value t209375[] = {TX(11580), Value(0.4), TX(2505), Value(0.6)}; invoke(t209374, NM(1805), SITE(133489), t209375, uint32_t(4)); }); });
(void)({ const Value t209376 = P14_88072; ({ const Value t209377[] = {({ const Value t209378[] = {Value((-4.6)), Value(72.6), Value(9.2), Value(3.6), Value(0.7)}; call(G.rr_3867, undefined, t209378, uint32_t(5)); }), TX(1424)}; invoke(t209376, NM(181), SITE(133490), t209377, uint32_t(2)); }); });
(void)({ const Value t209379 = P14_88072; ({ const Value t209380[] = {({ const Value t209381[] = {Value(0.0), Value(74.4), Value(0.9)}; call(G.el_3868, undefined, t209381, uint32_t(3)); }), TX(2549)}; invoke(t209379, NM(181), SITE(133491), t209380, uint32_t(2)); }); });
(void)({ const Value t209382 = P14_88072; ({ const Value t209383[] = {TX(11581), Value(57.0), Value(77.4), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t209382, NM(236), SITE(133492), t209383, uint32_t(4)); }); });
(void)({ const Value t209384 = P14_88072; ({ const Value t209385[] = {Value(0.0), Value(64.6), Value(52.0), Value(11.0)}; invoke(t209384, NM(573), SITE(133493), t209385, uint32_t(4)); }); });
(void)({ const Value t209386 = P14_88072; ({ const Value t209387[] = {TX(11582), TX(1424)}; invoke(t209386, NM(96), SITE(133494), t209387, uint32_t(2)); }); });
(void)({ const Value t209388 = P14_88072; ({ const Value t209389[] = {TX(11583), Value(0.7), TX(1423), Value(0.85)}; invoke(t209388, NM(1805), SITE(133495), t209389, uint32_t(4)); }); });
(void)({ const Value t209390 = P14_88072; ({ const Value t209391[] = {TX(11584), Value(0.7), TX(1423), Value(0.85)}; invoke(t209390, NM(1805), SITE(133496), t209391, uint32_t(4)); }); });
(void)({ const Value t209392 = P14_88072; ({ const Value t209393[] = {TX(1857), TX(11585)}; invoke(t209392, NM(257), SITE(133497), t209393, uint32_t(2)); }); });
(void)({ const Value t209394 = P14_88072; ({ const Value t209395[] = {TX(2524), TX(11586)}; invoke(t209394, NM(257), SITE(133498), t209395, uint32_t(2)); }); });
(void)({ const Value t209396 = P14_88072; ({ const Value t209397[] = {TX(11587), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t209396, NM(96), SITE(133499), t209397, uint32_t(2)); }); });
(void)({ const Value t209398 = P14_88072; ({ const Value t209399[] = {TX(11588), Value(0.4), TX(1423), Value(0.55)}; invoke(t209398, NM(1805), SITE(133500), t209399, uint32_t(4)); }); });
(void)({ const Value t209400 = P14_88072; ({ const Value t209401[] = {TX(4892), TX(11589)}; invoke(t209400, NM(257), SITE(133501), t209401, uint32_t(2)); }); });
(void)({ const Value t209402 = P14_88072; ({ const Value t209403[] = {TX(160), TX(11590)}; invoke(t209402, NM(257), SITE(133502), t209403, uint32_t(2)); }); });
(void)({ const Value t209404 = P14_88072; ({ const Value t209405[] = {TX(11591), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t209404, NM(96), SITE(133503), t209405, uint32_t(2)); }); });
for (Walk t209406(listed({Value(60.3), Value(62.0), Value(63.7), Value(71.2), Value(72.8), Value(74.4)})); t209406.next();) { Value y_88073 = t209406.now();
(void)({ const Value t209407 = P14_88072; ({ const Value t209408[] = {glue({TX(11592), y_88073, TX(11593), y_88073}), Value(0.22), TX(1424), Value(0.28)}; invoke(t209407, NM(1805), SITE(133504), t209408, uint32_t(4)); }); });
}
(void)({ const Value t209409 = P14_88072; ({ const Value t209410[] = {TX(11594), Value(72.0), Value(76.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t209409, NM(1806), SITE(133505), t209410, uint32_t(4)); }); });
(void)({ const Value t209411 = P14_88072; ({ const Value t209412[] = {TX(11595), Value(0.7), TX(2505), Value(0.8)}; invoke(t209411, NM(183), SITE(133506), t209412, uint32_t(4)); }); });
(void)({ const Value t209413 = P14_88072; ({ const Value t209414[] = {({ const Value t209415[] = {listed({listed({Value(0.0), Value(46.4)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(84.8), Value(48.0)}), listed({Value(84.6), Value(52.4), Value(1.0)}), listed({Value(0.0), Value(54.0)})})}; call(G.hull5_3865, undefined, t209415, uint32_t(1)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.78), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t209413, NM(236), SITE(133507), t209414, uint32_t(4)); }); });
(void)({ const Value t209416 = P14_88072; ({ const Value t209417[] = {({ const Value t209418[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(82.0), Value(41.0), Value(1.0)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(0.0), Value(46.4)})})}; call(G.hull5_3865, undefined, t209418, uint32_t(1)); }), Value(40.0), Value(46.4), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t209416, NM(236), SITE(133508), t209417, uint32_t(4)); }); });
(void)({ const Value t209419 = P14_88072; ({ const Value t209420[] = {TX(11596), Value(0.4), TX(2505), Value(0.5)}; invoke(t209419, NM(183), SITE(133509), t209420, uint32_t(4)); }); });
(void)({ const Value t209421 = P14_88072; ({ const Value t209422[] = {TX(11597), Value(0.35), TX(2505), Value(0.3)}; invoke(t209421, NM(183), SITE(133510), t209422, uint32_t(4)); }); });
(void)({ const Value t209423 = P14_88072; ({ const Value t209424[] = {TX(11598), TX(1424)}; invoke(t209423, NM(181), SITE(133511), t209424, uint32_t(2)); }); });
(void)({ const Value t209425 = P14_88072; ({ const Value t209426[] = {Value(5.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t209425, NM(743), SITE(133512), t209426, uint32_t(5)); }); });
(void)({ const Value t209427 = P14_88072; ({ const Value t209428[] = {Value(12.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t209427, NM(743), SITE(133513), t209428, uint32_t(5)); }); });
(void)({ const Value t209429 = P14_88072; ({ const Value t209430[] = {TX(11599), Value(54.0), Value(79.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t209429, NM(1806), SITE(133514), t209430, uint32_t(4)); }); });
return undefined;
}
// s2 126063
Value f15015(Value d_88214, Value P14_88211, Value c2_88212) { 
(void)({ const Value t210744 = P14_88211; ({ const Value t210745[] = {d_88214, c2_88212}; invoke(t210744, NM(96), SITE(134014), t210745, uint32_t(2)); }); });
(void)({ const Value t210746 = P14_88211; ({ const Value t210747[] = {d_88214, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t210746, NM(1805), SITE(134015), t210747, uint32_t(4)); }); });
return undefined;
}
// rear 126934
Value w15053(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88461 = c[0]; 
Value D9_88462 = ({ const Value t212091[] = {G.B36_3899}; call(G.sym_3833, undefined, t212091, uint32_t(1)); });
(void)({ const Value t212092 = P14_88461; ({ const Value t212093[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t212092, NM(539), SITE(134548), t212093, uint32_t(3)); }); });
(void)({ const Value t212094[] = {P14_88461, Value(130.0), Value(14.0), Value(38.0)}; call(G.under7_3839, undefined, t212094, uint32_t(4)); });
(void)({ const Value t212095 = P14_88461; ({ const Value t212096[] = {({ const Value t212097[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_3836, undefined, t212097, uint32_t(5)); }), TX(2531)}; invoke(t212095, NM(96), SITE(134549), t212096, uint32_t(2)); }); });
(void)({ const Value t212098 = P14_88461; ({ const Value t212099[] = {({ const Value t212100[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box7_3836, undefined, t212100, uint32_t(5)); }), TX(1424)}; invoke(t212098, NM(96), SITE(134550), t212099, uint32_t(2)); }); });
(void)({ const Value t212101 = P14_88461; ({ const Value t212102[] = {({ const Value t212103[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_3836, undefined, t212103, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t212101, NM(1805), SITE(134551), t212102, uint32_t(4)); }); });
(void)({ const Value t212104 = P14_88461; ({ const Value t212105[] = {D9_88462}; invoke(t212104, NM(181), SITE(134552), t212105, uint32_t(1)); }); });
(void)({ const Value t212106[] = {P14_88461, D9_88462, Value(97.3), Value(40.0), Value(135.1)}; call(G.round11_3837, undefined, t212106, uint32_t(5)); });
Value W8_88463 = TX(12109);
(void)({ const Value t212107 = P14_88461; ({ const Value t212108[] = {TX(12110), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.7), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t212107, NM(1806), SITE(134553), t212108, uint32_t(4)); }); });
(void)({ const Value t212109 = P14_88461; ({ const Value t212110[] = {TX(12111), Value(0.6), TX(1416), Value(0.55)}; invoke(t212109, NM(1805), SITE(134554), t212110, uint32_t(4)); }); });
(void)({ const Value t212111[] = {P14_88461, W8_88463, TX(12112), Value(101.0), Value(125.0), listed({listed({Value(25.0), Value(107.0), Value(20.0), Value(8.6)})})}; call(G.pane6_3840, undefined, t212111, uint32_t(6)); });
(void)({ const Value t212112 = P14_88461; ({ const Value t212113[] = {W8_88463, Value(1.0), TX(1423), Value(0.95)}; invoke(t212112, NM(183), SITE(134555), t212113, uint32_t(4)); }); });
(void)({ const Value t212114 = P14_88461; ({ const Value t212115[] = {W8_88463, Value(0.3), TX(2505), Value(0.45)}; invoke(t212114, NM(183), SITE(134556), t212115, uint32_t(4)); }); });
Value L3_88464 = TX(12113);
(void)({ const Value t212116 = P14_88461; ({ const Value t212117[] = {L3_88464, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t212116, NM(236), SITE(134557), t212117, uint32_t(4)); }); });
(void)({ const Value t212118 = P14_88461; ({ const Value t212119[] = {TX(12114), Value(0.5), TX(2505), Value(0.85)}; invoke(t212118, NM(1805), SITE(134558), t212119, uint32_t(4)); }); });
(void)({ const Value t212120 = P14_88461; ({ const Value t212121[] = {TX(12115), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t212120, NM(236), SITE(134559), t212121, uint32_t(4)); }); });
Value cap4_88465 = TX(12116);
(void)({ const Value t212122 = P14_88461; ({ const Value t212123[] = {cap4_88465, TX(1423)}; invoke(t212122, NM(181), SITE(134560), t212123, uint32_t(2)); }); });
(void)({ const Value t212124 = P14_88461; ({ const Value t212125[] = {cap4_88465, Value(0.4), TX(2505), Value(0.7)}; invoke(t212124, NM(183), SITE(134561), t212125, uint32_t(4)); }); });
(void)({ const Value t212126 = P14_88461; ({ const Value t212127[] = {TX(12117), Value(0.5), TX(2532), Value(0.8)}; invoke(t212126, NM(183), SITE(134562), t212127, uint32_t(4)); }); });

(void)({ const Value t212128 = P14_88461; ({ const Value t212129[] = {f15054(1.0), TX(1423)}; invoke(t212128, NM(181), SITE(134563), t212129, uint32_t(2)); }); });
(void)({ const Value t212130 = P14_88461; ({ const Value t212131[] = {f15054(1.1), Value(0.35), TX(2505), Value(0.7)}; invoke(t212130, NM(183), SITE(134564), t212131, uint32_t(4)); }); });
(void)({ const Value t212132 = P14_88461; ({ const Value t212133[] = {f15054(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t212132, NM(181), SITE(134565), t212133, uint32_t(2)); }); });
(void)({ const Value t212134 = P14_88461; ({ const Value t212135[] = {f15054(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.72), TX(1424), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t212134, NM(236), SITE(134566), t212135, uint32_t(4)); }); });

(void)({ const Value t212136 = P14_88461; ({ const Value t212137[] = {f15055(0.9), TX(1423)}; invoke(t212136, NM(96), SITE(134567), t212137, uint32_t(2)); }); });
(void)({ const Value t212138 = P14_88461; ({ const Value t212139[] = {f15055(1.0), Value(0.3), TX(2505), Value(0.8)}; invoke(t212138, NM(1805), SITE(134568), t212139, uint32_t(4)); }); });
(void)({ const Value t212140 = P14_88461; ({ const Value t212141[] = {f15055(0.1), TX(1424)}; invoke(t212140, NM(96), SITE(134569), t212141, uint32_t(2)); }); });
(void)({ const Value t212142 = P14_88461; ({ const Value t212143[] = {TX(46), f15055((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t212142, NM(257), SITE(134570), t212143, uint32_t(3)); }); });
(void)({ const Value t212144 = P14_88461; ({ const Value t212145[] = {TX(12118), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t212144, NM(1805), SITE(134571), t212145, uint32_t(4)); }); });
{ double x_88472 = 18.0;
for (; (x_88472 < 80.0); (void)(x_88472 = (x_88472 + 2.4))) {
(void)({ const Value t212147 = P14_88461; ({ const Value t212148[] = {glue({TX(1643), Value(x_88472), TX(11342), Value(x_88472), TX(12119)}), Value(0.2), TX(8814), Value(0.5)}; invoke(t212147, NM(1805), SITE(134572), t212148, uint32_t(4)); }); });
} }
(void)({ const Value t212149 = P14_88461; ({ const Value t212150[] = {({ const Value t212151[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_3835, undefined, t212151, uint32_t(3)); }), TX(2549)}; invoke(t212149, NM(181), SITE(134573), t212150, uint32_t(2)); }); });
(void)({ const Value t212152 = P14_88461; ({ const Value t212153[] = {({ const Value t212154[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_3835, undefined, t212154, uint32_t(3)); }), TX(1424)}; invoke(t212152, NM(181), SITE(134574), t212153, uint32_t(2)); }); });
Value V3_88468 = ({ const Value t212155[] = {TX(12120)}; call(G.sym_3833, undefined, t212155, uint32_t(1)); });
(void)({ const Value t212156 = P14_88461; ({ const Value t212157[] = {V3_88468, TX(1446)}; invoke(t212156, NM(181), SITE(134575), t212157, uint32_t(2)); }); });
(void)({ const Value t212158 = P14_88461; ({ const Value t212159[] = {V3_88468, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t212158, NM(236), SITE(134576), t212159, uint32_t(4)); }); });
(void)({ const Value t212160 = P14_88461; ({ const Value t212161[] = {({ const Value t212162[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3835, undefined, t212162, uint32_t(4)); }), TX(1423)}; invoke(t212160, NM(96), SITE(134577), t212161, uint32_t(2)); }); });
(void)({ const Value t212163 = P14_88461; ({ const Value t212164[] = {({ const Value t212165[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3835, undefined, t212165, uint32_t(4)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t212163, NM(1805), SITE(134578), t212164, uint32_t(4)); }); });
(void)({ const Value t212166 = P14_88461; ({ const Value t212167[] = {({ const Value t212168[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_3835, undefined, t212168, uint32_t(4)); }), TX(2532)}; invoke(t212166, NM(96), SITE(134579), t212167, uint32_t(2)); }); });
(void)({ const Value t212169 = P14_88461; ({ const Value t212170[] = {TX(2524), ({ const Value t212171[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_3835, undefined, t212171, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t212169, NM(257), SITE(134580), t212170, uint32_t(3)); }); });
Value M7_88469 = ({ const Value t212172[] = {TX(12121)}; call(G.sym_3833, undefined, t212172, uint32_t(1)); });
(void)({ const Value t212173 = P14_88461; ({ const Value t212174[] = {M7_88469, TX(1423)}; invoke(t212173, NM(181), SITE(134581), t212174, uint32_t(2)); }); });
(void)({ const Value t212175 = P14_88461; ({ const Value t212176[] = {M7_88469, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(2505), Value(0.8)}), listed({Value(0.2), TX(2532), Value(0.7)}), listed({Value(0.42), TX(2505), Value(0.4)}), listed({Value(0.56), TX(2532), Value(0.3)}), listed({Value(0.66), TX(1575), Value(0.75)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t212175, NM(236), SITE(134582), t212176, uint32_t(4)); }); });
(void)({ const Value t212177 = P14_88461; ({ const Value t212178[] = {M7_88469, Value(0.4), TX(2505), Value(0.8)}; invoke(t212177, NM(183), SITE(134583), t212178, uint32_t(4)); }); });
(void)({ const Value t212179 = P14_88461; ({ const Value t212180[] = {TX(12122), Value(0.4), TX(2505), Value(0.45)}; invoke(t212179, NM(1805), SITE(134584), t212180, uint32_t(4)); }); });
(void)({ const Value t212181 = P14_88461; ({ const Value t212182[] = {({ const Value t212183[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_3836, undefined, t212183, uint32_t(5)); }), TX(1424)}; invoke(t212181, NM(181), SITE(134585), t212182, uint32_t(2)); }); });
(void)({ const Value t212184 = P14_88461; ({ const Value t212185[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t212184, NM(573), SITE(134586), t212185, uint32_t(4)); }); });
(void)({ const Value t212186 = P14_88461; ({ const Value t212187[] = {TX(12123), TX(1423)}; invoke(t212186, NM(96), SITE(134587), t212187, uint32_t(2)); }); });
(void)({ const Value t212188 = P14_88461; ({ const Value t212189[] = {TX(12124), Value(0.4), TX(2505), Value(0.7)}; invoke(t212188, NM(1805), SITE(134588), t212189, uint32_t(4)); }); });
(void)({ const Value t212190 = P14_88461; ({ const Value t212191[] = {TX(12125), Value(0.5), TX(2532), Value(0.7)}; invoke(t212190, NM(1805), SITE(134589), t212191, uint32_t(4)); }); });
return undefined;
}
// draw 127553
Value w15074(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88622 = c[0]; 
(void)({ const Value t213218 = P14_88622; ({ const Value t213219[] = {({ const Value t213220[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3835, undefined, t213220, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t213218, NM(183), SITE(134988), t213219, uint32_t(4)); }); });
(void)({ const Value t213221 = P14_88622; ({ const Value t213222[] = {({ const Value t213223[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_3835, undefined, t213223, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t213221, NM(183), SITE(134989), t213222, uint32_t(4)); }); });
(void)({ const Value t213224 = P14_88622; ({ const Value t213225[] = {({ const Value t213226[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_3835, undefined, t213226, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t213224, NM(183), SITE(134990), t213225, uint32_t(4)); }); });
(void)({ const Value t213227 = P14_88622; ({ const Value t213228[] = {({ const Value t213229[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3835, undefined, t213229, uint32_t(3)); }), Value(0.2), TX(2505), Value(0.6)}; invoke(t213227, NM(183), SITE(134991), t213228, uint32_t(4)); }); });
{ double i_88623 = 0.0;
for (; (i_88623 < 48.0); (i_88623 = (i_88623 + 1.0))) {
{
double a2_88624 = (i_88623 * 0.131); double r_88625 = (18.9 + (Jmod(i_88623, 3.0) * 0.4));
(void)({ const Value t213231 = P14_88622; ({ const Value t213232[] = {glue({TX(1643), ({ const Value t213233 = Value((r_88625 * std::cos(a2_88624))); ({ const Value t213234[] = {Value(2.0)}; invoke(t213233, NM(174), SITE(134992), t213234, uint32_t(1)); }); }), TX(1), ({ const Value t213235 = Value((r_88625 * std::sin(a2_88624))); ({ const Value t213236[] = {Value(2.0)}; invoke(t213235, NM(174), SITE(134993), t213236, uint32_t(1)); }); }), TX(2502), ({ const Value t213237 = Value((r_88625 * std::cos((a2_88624 + 0.1)))); ({ const Value t213238[] = {Value(2.0)}; invoke(t213237, NM(174), SITE(134994), t213238, uint32_t(1)); }); }), TX(1), ({ const Value t213239 = Value((r_88625 * std::sin((a2_88624 + 0.1)))); ({ const Value t213240[] = {Value(2.0)}; invoke(t213239, NM(174), SITE(134995), t213240, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t213231, NM(183), SITE(134996), t213232, uint32_t(4)); }); });
}
} }
for (Walk t213241(listed({Value(3.0), Value(177.0), Value(270.0)})); t213241.next();) { Value a2_88626 = t213241.now();
{
double c2_88627 = std::cos(((num(a2_88626) * M_PI) / 180.0)); double s2_88628 = std::sin(((num(a2_88626) * M_PI) / 180.0)); Value S37_88630 = glue({TX(1643), f15075(Value(4.0), 3.4, c2_88627, s2_88628), TX(2502), f15075(Value(12.0), 2.0, c2_88627, s2_88628), TX(2502), f15075(Value(16.4), 1.7, c2_88627, s2_88628), TX(2502), f15075(Value(18.3), 3.0, c2_88627, s2_88628), TX(2502), f15075(Value(18.3), (-3.0), c2_88627, s2_88628), TX(2502), f15075(Value(16.4), (-1.7), c2_88627, s2_88628), TX(2502), f15075(Value(12.0), (-2.0), c2_88627, s2_88628), TX(2502), f15075(Value(4.0), (-3.4), c2_88627, s2_88628), TX(2503)});
(void)({ const Value t213242 = P14_88622; ({ const Value t213243[] = {S37_88630, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t213242, NM(181), SITE(134997), t213243, uint32_t(2)); }); });
(void)({ const Value t213244 = P14_88622; ({ const Value t213245[] = {S37_88630, Value(0.3), TX(2505), Value(0.6)}; invoke(t213244, NM(183), SITE(134998), t213245, uint32_t(4)); }); });
(void)({ const Value t213246 = P14_88622; ({ const Value t213247[] = {glue({TX(1643), f15075(Value(6.0), 2.7, c2_88627, s2_88628), TX(2502), f15075(Value(12.0), 1.65, c2_88627, s2_88628), TX(2502), f15075(Value(16.4), 1.35, c2_88627, s2_88628)}), Value(0.3), TX(1575), Value(0.8)}; invoke(t213246, NM(183), SITE(134999), t213247, uint32_t(4)); }); });
for (Walk t213248(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t213248.next();) { const Value t213249 = listOf(t213248.now()); Value r_88633 = element(t213249, 0.0); Value q2_88634 = element(t213249, 1.0);
{
const Value t213254 = listOf(({ const Value t213252 = ({ const Value t213250 = f15075(r_88633, 0.0, c2_88627, s2_88628); ({ const Value t213251[] = {TX(1)}; invoke(t213250, NM(20), SITE(135000), t213251, uint32_t(1)); }); }); ({ const Value t213253[] = {global(NM(1043), SITE(135001))}; invoke(t213252, NM(16), SITE(135002), t213253, uint32_t(1)); }); })); Value x_88635 = element(t213254, 0.0); Value y_88636 = element(t213254, 1.0);
(void)({ const Value t213255 = P14_88622; ({ const Value t213256[] = {({ const Value t213257[] = {x_88635, y_88636, q2_88634}; call(G.ell_3835, undefined, t213257, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t213255, NM(181), SITE(135003), t213256, uint32_t(2)); }); });
(void)({ const Value t213258 = P14_88622; ({ const Value t213259[] = {({ const Value t213260[] = {x_88635, y_88636, q2_88634}; call(G.ell_3835, undefined, t213260, uint32_t(3)); }), Value(0.2), TX(2505), Value(0.8)}; invoke(t213258, NM(183), SITE(135004), t213259, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t213261 = P14_88622; ({ const Value t213262[] = {({ const Value t213263[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3835, undefined, t213263, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t213261, NM(181), SITE(135005), t213262, uint32_t(2)); }); });
(void)({ const Value t213264 = P14_88622; ({ const Value t213265[] = {({ const Value t213266[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3835, undefined, t213266, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t213264, NM(236), SITE(135006), t213265, uint32_t(4)); }); });
(void)({ const Value t213267 = P14_88622; ({ const Value t213268[] = {({ const Value t213269[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3835, undefined, t213269, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.9)}; invoke(t213267, NM(183), SITE(135007), t213268, uint32_t(4)); }); });
(void)({ const Value t213270 = P14_88622; ({ const Value t213271[] = {({ const Value t213272[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_3835, undefined, t213272, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t213270, NM(181), SITE(135008), t213271, uint32_t(2)); }); });
(void)({ const Value t213273 = P14_88622; ({ const Value t213274[] = {({ const Value t213275[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_3835, undefined, t213275, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t213273, NM(181), SITE(135009), t213274, uint32_t(2)); }); });
{ double i_88637 = (-2.0);
for (; (i_88637 < 2.0); (i_88637 = (i_88637 + 1.0))) {
{ double k_88638 = (-2.0);
for (; (k_88638 < 2.0); (k_88638 = (k_88638 + 1.0))) {
if (truthy(Jmod(({ double t213278 = i_88637; (t213278 + k_88638); }), 2.0))) {
(void)({ const Value t213279 = P14_88622; ({ const Value t213280[] = {glue({TX(1643), Value(i_88637), TX(1), Value(k_88638), TX(12360)}), TX(1575), Value(0.9)}; invoke(t213279, NM(181), SITE(135010), t213280, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t213281 = P14_88622; ({ const Value t213282[] = {({ const Value t213283[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_3835, undefined, t213283, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t213281, NM(183), SITE(135011), t213282, uint32_t(4)); }); });
return undefined;
}
// draw 127789
Value w15080(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88681 = c[0]; 
(void)({ const Value t213636 = P14_88681; ({ const Value t213637[] = {({ const Value t213638[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3835, undefined, t213638, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t213636, NM(183), SITE(135158), t213637, uint32_t(4)); }); });
(void)({ const Value t213639 = P14_88681; ({ const Value t213640[] = {({ const Value t213641[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3835, undefined, t213641, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t213639, NM(183), SITE(135159), t213640, uint32_t(4)); }); });
(void)({ const Value t213642 = P14_88681; ({ const Value t213643[] = {({ const Value t213644[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3835, undefined, t213644, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t213642, NM(183), SITE(135160), t213643, uint32_t(4)); }); });
Value H6_88682 = TX(12450);
(void)({ const Value t213645 = P14_88681; ({ const Value t213646[] = {H6_88682, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t213645, NM(181), SITE(135161), t213646, uint32_t(2)); }); });
(void)({ const Value t213647 = P14_88681; ({ const Value t213648[] = {H6_88682, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t213647, NM(236), SITE(135162), t213648, uint32_t(4)); }); });
(void)({ const Value t213649 = P14_88681; ({ const Value t213650[] = {H6_88682, Value(0.35), TX(1424), Value(0.8)}; invoke(t213649, NM(183), SITE(135163), t213650, uint32_t(4)); }); });
for (Walk t213651(listed({Value((-1.0)), Value(1.0)})); t213651.next();) { Value s2_88683 = t213651.now();
{
(void)({ const Value t213652 = P14_88681; ({ const Value t213653[] = {glue({TX(1643), Value((num(s2_88683) * 9.0)), TX(12451), Value((num(s2_88683) * 9.6)), TX(2614), Value((num(s2_88683) * 10.0)), TX(12452), Value((num(s2_88683) * 9.4)), TX(12453)}), Value(0.3), TX(1424), Value(0.7)}; invoke(t213652, NM(183), SITE(135164), t213653, uint32_t(4)); }); });
}
}
(void)({ const Value t213654 = P14_88681; ({ const Value t213655[] = {({ const Value t213656[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3835, undefined, t213656, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t213654, NM(181), SITE(135165), t213655, uint32_t(2)); }); });
(void)({ const Value t213657 = P14_88681; ({ const Value t213658[] = {({ const Value t213659[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3835, undefined, t213659, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t213657, NM(236), SITE(135166), t213658, uint32_t(4)); }); });
{ double i_88684 = 0.0;
for (; (i_88684 < 6.0); (i_88684 = (i_88684 + 1.0))) {
{
double a2_88685 = (((i_88684 * M_PI) / 3.0) + 0.5);
(void)({ const Value t213661 = P14_88681; ({ const Value t213662[] = {({ const Value t213663[] = {Value((3.7 * std::cos(a2_88685))), Value((3.7 * std::sin(a2_88685))), Value(0.42)}; call(G.ell_3835, undefined, t213663, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t213661, NM(181), SITE(135167), t213662, uint32_t(2)); }); });
}
} }
(void)({ const Value t213664 = P14_88681; ({ const Value t213665[] = {({ const Value t213666[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3835, undefined, t213666, uint32_t(3)); }), TX(1424)}; invoke(t213664, NM(181), SITE(135168), t213665, uint32_t(2)); }); });
(void)({ const Value t213667 = P14_88681; ({ const Value t213668[] = {({ const Value t213669[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3835, undefined, t213669, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.7)}; invoke(t213667, NM(183), SITE(135169), t213668, uint32_t(4)); }); });
(void)({ const Value t213670 = P14_88681; ({ const Value t213671[] = {({ const Value t213672[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box7_3836, undefined, t213672, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t213670, NM(181), SITE(135170), t213671, uint32_t(3)); }); });
return undefined;
}
// bonnet 128637
Value w15106(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88916 = c[0]; 
Value d_88917 = ({ const Value t215115[] = {TX(12720)}; call(G.shut_3784, undefined, t215115, uint32_t(1)); });
(void)({ const Value t215116 = P14_88916; ({ const Value t215117[] = {d_88917}; invoke(t215116, NM(181), SITE(135723), t215117, uint32_t(1)); }); });
(void)({ const Value t215118 = P14_88916; ({ const Value t215119[] = {d_88917, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t215118, NM(236), SITE(135724), t215119, uint32_t(4)); }); });
for (Walk t215120(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t215120.next();) { const Value t215121 = listOf(t215120.now()); Value a2_88918 = element(t215121, 0.0); Value b_88919 = element(t215121, 1.0); Value c2_88920 = element(t215121, 2.0); Value e_88921 = element(t215121, 3.0);
{
(void)({ const Value t215122 = P14_88916; ({ const Value t215123[] = {({ const Value t215124[] = {glue({a2_88918, TX(12721), b_88919, TX(12722), e_88921, TX(12723), c2_88920, TX(12724)})}; call(G.shut_3784, undefined, t215124, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t215122, NM(181), SITE(135725), t215123, uint32_t(2)); }); });
(void)({ const Value t215125 = P14_88916; ({ const Value t215126[] = {glue({TX(1643), add(a2_88918, Value(2.0)), TX(12725), Value((num(b_88919) - 1.0)), TX(12726), add(a2_88918, Value(3.0)), TX(12727), Value((num(b_88919) - 2.0)), TX(12728)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t215125, NM(183), SITE(135726), t215126, uint32_t(4)); }); });
}
}
(void)({ const Value t215127 = P14_88916; ({ const Value t215128[] = {({ const Value t215129[] = {TX(12729)}; call(G.run4_3785, undefined, t215129, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.5)}; invoke(t215127, NM(183), SITE(135727), t215128, uint32_t(4)); }); });
return undefined;
}
// rear 129813
Value w15158(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89170 = c[0]; 
Value T4_89171 = ({ const Value t217484[] = {P14_89170}; call(G.top_3939, undefined, t217484, uint32_t(1)); });
(void)({ const Value t217485 = P14_89170; ({ const Value t217486[] = {({ const Value t217487[] = {TX(13153)}; call(G.half2_3782, undefined, t217487, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t217485, NM(181), SITE(136529), t217486, uint32_t(2)); }); });
(void)({ const Value t217488 = P14_89170; ({ const Value t217489[] = {Value(79.0), Value(36.0), Value(33.7)}; invoke(t217488, NM(539), SITE(136530), t217489, uint32_t(3)); }); });
for (Walk t217490(listed({Value(1.0), Value((-1.0))})); t217490.next();) { Value s2_89175 = t217490.now();
{
Value d_89176 = ({ const Value t217491[] = {glue({Value((num(s2_89175) * 15.0)), TX(13154), Value((num(s2_89175) * 20.0)), TX(13155), Value((num(s2_89175) * 58.0)), TX(9186), Value((num(s2_89175) * 60.0)), TX(13156)})}; call(G.shut_3784, undefined, t217491, uint32_t(1)); });
(void)({ const Value t217492 = P14_89170; ({ const Value t217493[] = {d_89176, Value(10.0), Value(41.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t217492, NM(236), SITE(136531), t217493, uint32_t(4)); }); });
}
}
(void)({ const Value t217494 = P14_89170; ({ const Value t217495[] = {TX(13157), Value(1.1), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.9)}; invoke(t217494, NM(1805), SITE(136532), t217495, uint32_t(4)); }); });
(void)({ const Value t217496 = P14_89170; ({ const Value t217497[] = {TX(13158), Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t217496, NM(1805), SITE(136533), t217497, uint32_t(4)); }); });
Value G16_89172 = ({ const Value t217498[] = {TX(13159)}; call(G.half2_3782, undefined, t217498, uint32_t(1)); });
(void)({ const Value t217499 = P14_89170; ({ const Value t217500[] = {G16_89172, listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217499, NM(181), SITE(136534), t217500, uint32_t(2)); }); });
(void)({ const Value t217501 = P14_89170; ({ const Value t217502[] = {G16_89172, Value(16.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.12)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t217501, NM(236), SITE(136535), t217502, uint32_t(4)); }); });
(void)({ const Value t217503 = P14_89170; ({ const Value t217504[] = {G16_89172, Value(0.5), TX(1424), Value(0.8)}; invoke(t217503, NM(183), SITE(136536), t217504, uint32_t(4)); }); });
(void)({ const Value t217505 = P14_89170; ({ const Value t217506[] = {({ const Value t217507[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_3786, undefined, t217507, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(57.0)})}; invoke(t217505, NM(181), SITE(136537), t217506, uint32_t(2)); }); });
(void)({ const Value t217508 = P14_89170; ({ const Value t217509[] = {({ const Value t217510[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_3786, undefined, t217510, uint32_t(3)); }), Value(0.5), listed({Value(118.0), Value(124.0), Value(129.0)}), Value(0.7)}; invoke(t217508, NM(183), SITE(136538), t217509, uint32_t(4)); }); });
(void)({ const Value t217511 = P14_89170; ({ const Value t217512[] = {TX(13160), Value(2.2), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t217511, NM(1805), SITE(136539), t217512, uint32_t(4)); }); });
(void)({ const Value t217513 = P14_89170; ({ const Value t217514[] = {TX(13161), Value(0.5), TX(1575), Value(0.3)}; invoke(t217513, NM(1805), SITE(136540), t217514, uint32_t(4)); }); });
(void)({ const Value t217515 = P14_89170; ({ const Value t217516[] = {TX(13162), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t217515, NM(1805), SITE(136541), t217516, uint32_t(4)); }); });
(void)({ const Value t217517 = P14_89170; ({ const Value t217518[] = {({ const Value t217519[] = {Value((-8.6)), Value(47.0), Value(17.2), Value(7.6), Value(1.0)}; call(G.box6_3787, undefined, t217519, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t217517, NM(181), SITE(136542), t217518, uint32_t(2)); }); });
(void)({ const Value t217520 = P14_89170; ({ const Value t217521[] = {TX(13163), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t217520, NM(96), SITE(136543), t217521, uint32_t(2)); }); });
(void)({ const Value t217522 = P14_89170; ({ const Value t217523[] = {({ const Value t217524[] = {TX(13164)}; call(G.shut_3784, undefined, t217524, uint32_t(1)); }), TX(1446)}; invoke(t217522, NM(96), SITE(136544), t217523, uint32_t(2)); }); });
(void)({ const Value t217525 = P14_89170; ({ const Value t217526[] = {({ const Value t217527[] = {TX(13164)}; call(G.shut_3784, undefined, t217527, uint32_t(1)); }), Value(27.0), Value(60.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.6), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t217525, NM(1806), SITE(136545), t217526, uint32_t(4)); }); });
(void)({ const Value t217528 = P14_89170; ({ const Value t217529[] = {({ const Value t217530[] = {TX(13165)}; call(G.run4_3785, undefined, t217530, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t217528, NM(1805), SITE(136546), t217529, uint32_t(4)); }); });
(void)({ const Value t217531 = P14_89170; ({ const Value t217532[] = {({ const Value t217533[] = {TX(13166)}; call(G.shut_3784, undefined, t217533, uint32_t(1)); }), TX(1446), Value(0.42)}; invoke(t217531, NM(96), SITE(136547), t217532, uint32_t(3)); }); });
Value D9_89173 = ({ const Value t217534[] = {TX(13167)}; call(G.half2_3782, undefined, t217534, uint32_t(1)); });
(void)({ const Value t217535 = P14_89170; ({ const Value t217536[] = {D9_89173, T4_89171}; invoke(t217535, NM(181), SITE(136548), t217536, uint32_t(2)); }); });
(void)({ const Value t217537 = P14_89170; ({ const Value t217538[] = {D9_89173, Value(62.0), Value(101.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.18), TX(1424), Value(0.08)}), listed({Value(0.5), TX(1424), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.32)})})}; invoke(t217537, NM(236), SITE(136549), t217538, uint32_t(4)); }); });
(void)({ const Value t217539 = P14_89170; ({ const Value t217540[] = {D9_89173, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.16), TX(1424), Value(0.04)}), listed({Value(0.3), TX(1424), Value(0.14)}), listed({Value(0.42), TX(1575), Value(0.04)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(0.58), TX(1575), Value(0.04)}), listed({Value(0.7), TX(1424), Value(0.14)}), listed({Value(0.84), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1424), Value(0.34)})})}; invoke(t217539, NM(1804), SITE(136550), t217540, uint32_t(4)); }); });
(void)({ const Value t217541 = P14_89170; ({ const Value t217542[] = {({ const Value t217543[] = {TX(13168)}; call(G.run4_3785, undefined, t217543, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.45)}; invoke(t217541, NM(183), SITE(136551), t217542, uint32_t(4)); }); });
(void)({ const Value t217544 = P14_89170; ({ const Value t217545[] = {({ const Value t217546[] = {TX(13169)}; call(G.run4_3785, undefined, t217546, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.45)}; invoke(t217544, NM(183), SITE(136552), t217545, uint32_t(4)); }); });
(void)({ const Value t217547 = P14_89170; ({ const Value t217548[] = {({ const Value t217549[] = {TX(13170)}; call(G.shut_3784, undefined, t217549, uint32_t(1)); }), TX(1424), Value(0.5)}; invoke(t217547, NM(96), SITE(136553), t217548, uint32_t(3)); }); });
Value L3_89174 = ({ const Value t217550[] = {TX(13171)}; call(G.half2_3782, undefined, t217550, uint32_t(1)); });
(void)({ const Value t217551 = P14_89170; ({ const Value t217552[] = {L3_89174, T4_89171}; invoke(t217551, NM(181), SITE(136554), t217552, uint32_t(2)); }); });
(void)({ const Value t217553 = P14_89170; ({ const Value t217554[] = {L3_89174, Value(53.0), Value(62.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t217553, NM(236), SITE(136555), t217554, uint32_t(4)); }); });
(void)({ const Value t217555 = P14_89170; ({ const Value t217556[] = {({ const Value t217557[] = {TX(13172)}; call(G.half2_3782, undefined, t217557, uint32_t(1)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t217555, NM(181), SITE(136556), t217556, uint32_t(2)); }); });
(void)({ const Value t217558 = P14_89170; ({ const Value t217559[] = {({ const Value t217560[] = {TX(13172)}; call(G.half2_3782, undefined, t217560, uint32_t(1)); }), Value(61.4), Value(65.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t217558, NM(236), SITE(136557), t217559, uint32_t(4)); }); });
{ double x_89177 = 5.0;
for (; (x_89177 < 86.0); (void)(x_89177 = (x_89177 + 10.0))) {
(void)({ const Value t217562 = P14_89170; ({ const Value t217563[] = {({ const Value t217564[] = {Value(x_89177), Value(63.0), Value(0.5)}; call(G.ov2_3786, undefined, t217564, uint32_t(3)); }), TX(1424), Value(0.7)}; invoke(t217562, NM(96), SITE(136558), t217563, uint32_t(3)); }); });
} }
(void)({ const Value t217565 = P14_89170; ({ const Value t217566[] = {({ const Value t217567[] = {TX(13172)}; call(G.half2_3782, undefined, t217567, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t217565, NM(183), SITE(136559), t217566, uint32_t(4)); }); });
(void)({ const Value t217568 = P14_89170; ({ const Value t217569[] = {({ const Value t217570[] = {Value(66.0), Value(54.0), Value(16.6), Value(6.2), Value(0.7)}; call(G.box6_3787, undefined, t217570, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217568, NM(96), SITE(136560), t217569, uint32_t(2)); }); });
(void)({ const Value t217571 = P14_89170; ({ const Value t217572[] = {TX(1857), ({ const Value t217573[] = {Value(66.7), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_3787, undefined, t217573, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t217571, NM(257), SITE(136561), t217572, uint32_t(3)); }); });
(void)({ const Value t217574 = P14_89170; ({ const Value t217575[] = {TX(46), ({ const Value t217576[] = {Value(74.6), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_3787, undefined, t217576, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(30.0)})}; invoke(t217574, NM(257), SITE(136562), t217575, uint32_t(3)); }); });
(void)({ const Value t217577 = P14_89170; ({ const Value t217578[] = {({ const Value t217579[] = {Value(66.7), Value(54.6), Value(15.3), Value(5.0), Value(0.5)}; call(G.box6_3787, undefined, t217579, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t217577, NM(1805), SITE(136563), t217578, uint32_t(4)); }); });
(void)({ const Value t217580 = P14_89170; ({ const Value t217581[] = {({ const Value t217582[] = {Value(0.0), Value(50.6), Value(3.0)}; call(G.ov2_3786, undefined, t217582, uint32_t(3)); }), TX(1424)}; invoke(t217580, NM(181), SITE(136564), t217581, uint32_t(2)); }); });
(void)({ const Value t217583 = P14_89170; ({ const Value t217584[] = {TX(1593), ({ const Value t217585[] = {Value(0.0), Value(50.6), Value(2.4)}; call(G.ov2_3786, undefined, t217585, uint32_t(3)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t217583, NM(257), SITE(136565), t217584, uint32_t(3)); }); });
if (!truthy(get(get(P14_89170, NM(112), SITE(136566)), NM(978), SITE(136567)))) {
{
(void)({ const Value t217586 = P14_89170; ({ const Value t217587[] = {TX(13173), T4_89171}; invoke(t217586, NM(96), SITE(136568), t217587, uint32_t(2)); }); });
(void)({ const Value t217588 = P14_89170; ({ const Value t217589[] = {TX(13173), Value(60.0), Value(97.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t217588, NM(1806), SITE(136569), t217589, uint32_t(4)); }); });
(void)({ const Value t217590 = P14_89170; ({ const Value t217591[] = {TX(13174), TX(1446)}; invoke(t217590, NM(96), SITE(136570), t217591, uint32_t(2)); }); });
(void)({ const Value t217592 = P14_89170; ({ const Value t217593[] = {TX(13175), Value(2.4), TX(1424)}; invoke(t217592, NM(1805), SITE(136571), t217593, uint32_t(3)); }); });
(void)({ const Value t217594 = P14_89170; ({ const Value t217595[] = {TX(13176), Value(1.1), TX(1424)}; invoke(t217594, NM(1805), SITE(136572), t217595, uint32_t(3)); }); });
Value W8_89178 = TX(13177);
(void)({ const Value t217596 = P14_89170; ({ const Value t217597[] = {W8_89178, TX(1446)}; invoke(t217596, NM(181), SITE(136573), t217597, uint32_t(2)); }); });
(void)({ const Value t217598 = P14_89170; ({ const Value t217599[] = {W8_89178, Value(84.0), Value(97.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.6), TX(1416), Value(0.5)}), listed({Value(0.86), TX(1416), Value(0.1)}), listed({Value(0.94), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t217598, NM(236), SITE(136574), t217599, uint32_t(4)); }); });
(void)({ const Value t217600 = P14_89170; ({ const Value t217601[] = {W8_89178, Value(0.4), TX(2505), Value(0.7)}; invoke(t217600, NM(183), SITE(136575), t217601, uint32_t(4)); }); });
}
}
return undefined;
}
// hole3 130443
Value w15181(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89367 = c[0]; Value pts3_89368 = c[1]; Value t218642 = c[2]; if (t218642.undef()) t218642 = Value(object()); Value o_89369 = t218642; 
Value d_89370 = glue({TX(1643), ({ const Value t218645 = ({ const Value t218643 = pts3_89368; ({ const Value t218644[] = {Value(function(w15182, "", 1, {}, 2))}; invoke(t218643, NM(16), SITE(136957), t218644, uint32_t(1)); }); }); ({ const Value t218646[] = {TX(2502)}; invoke(t218645, NM(17), SITE(136958), t218646, uint32_t(1)); }); }), TX(2503)}); Value ys_89371 = ({ const Value t218647 = pts3_89368; ({ const Value t218648[] = {Value(function(w15183, "", 1, {}, 2))}; invoke(t218647, NM(16), SITE(136959), t218648, uint32_t(1)); }); }); double y02_89372 = num(({ const Value t218649 = global(NM(14), SITE(136960)); ({ Arr* t218650 = array(1); spread(t218650, ys_89371); const Value t218650r = invoke(t218649, NM(287), SITE(136961), t218650->a, uint32_t(t218650->n)); keep(t218650); t218650r; }); })); double y12_89373 = num(({ const Value t218651 = global(NM(14), SITE(136962)); ({ Arr* t218652 = array(1); spread(t218652, ys_89371); const Value t218652r = invoke(t218651, NM(288), SITE(136963), t218652->a, uint32_t(t218652->n)); keep(t218652); t218652r; }); })); bool both_89374 = !truthy(get(o_89369, NM(852), SITE(136964))); Value rim4_89375 = (truthy(({ const Value t218653[] = {P14_89367}; call(G.pale_3957, undefined, t218653, uint32_t(1)); })) ? listed({TX(1424), Value(0.2)}) : listed({TX(1575), Value(0.19)})); Value L3_89376 = (both_89374 ? TX(8822) : TX(3343));
(void)({ const Value t218654 = P14_89367; const Value t218655 = element(t218654, L3_89376); ({ Arr* t218656 = array(3); t218656->push(d_89370); t218656->push(({ const Value t218657 = get(o_89369, NM(3244), SITE(136965)); !t218657.none() ? t218657 : Value(1.7); })); spread(t218656, rim4_89375); const Value t218656r = call(t218655, t218654, t218656->a, uint32_t(t218656->n)); keep(t218656); t218656r; }); });
(void)({ const Value t218658 = P14_89367; const Value t218659 = element(t218658, (both_89374 ? TX(10778) : TX(1356))); ({ const Value t218660[] = {d_89370, Value(y02_89372), Value(y12_89373), listed({listed({Value(0.0), listed({Value(9.0), Value(11.0), Value(12.0)}), Value(1.0)}), listed({Value((1.0 - num(({ const Value t218661 = get(o_89369, NM(341), SITE(136966)); !t218661.none() ? t218661 : Value(0.4); })))), listed({Value(15.0), Value(17.0), Value(18.0)}), Value(1.0)}), listed({Value(1.0), TX(1766), Value(1.0)})})}; call(t218659, t218658, t218660, uint32_t(4)); }); });
(void)({ const Value t218662 = P14_89367; const Value t218663 = element(t218662, L3_89376); ({ const Value t218664[] = {d_89370, Value(0.3), TX(2505), Value(0.7)}; call(t218663, t218662, t218664, uint32_t(4)); }); });


if (truthy(get(o_89369, NM(839), SITE(136967)))) {
{
double w_89394 = (((y12_89373 - y02_89372) / num(get(o_89369, NM(839), SITE(136968)))) * 0.46);
(void)f15185(get(o_89369, NM(839), SITE(136969)), w_89394, TX(1416), 1.0, 0.0, y02_89372, y12_89373, P14_89367, L3_89376, pts3_89368);
(void)f15185(get(o_89369, NM(839), SITE(136970)), (w_89394 * 0.34), TX(1355), 0.8, (w_89394 * 0.3), y02_89372, y12_89373, P14_89367, L3_89376, pts3_89368);
}
}
if (truthy(get(o_89369, NM(1276), SITE(136971)))) {
{
(void)f15185(Value(Jround(((y12_89373 - y02_89372) / num(get(o_89369, NM(1276), SITE(136972)))))), 0.3, TX(2531), 0.34, 0.0, y02_89372, y12_89373, P14_89367, L3_89376, pts3_89368);
Value xs_89395 = ({ const Value t218665 = pts3_89368; ({ const Value t218666[] = {Value(function(w15186, "", 1, {}, 2))}; invoke(t218665, NM(16), SITE(136973), t218666, uint32_t(1)); }); }); double x02_89396 = num(({ const Value t218667 = global(NM(14), SITE(136974)); ({ Arr* t218668 = array(1); spread(t218668, xs_89395); const Value t218668r = invoke(t218667, NM(287), SITE(136975), t218668->a, uint32_t(t218668->n)); keep(t218668); t218668r; }); })); double n3_89397 = Jround(({ double t218671 = (num(({ const Value t218669 = global(NM(14), SITE(136976)); ({ Arr* t218670 = array(1); spread(t218670, xs_89395); const Value t218670r = invoke(t218669, NM(288), SITE(136977), t218670->a, uint32_t(t218670->n)); keep(t218670); t218670r; }); })) - x02_89396); (t218671 / num(get(o_89369, NM(1276), SITE(136978)))); }));
{ double i_89399 = 1.0;
for (; (i_89399 < n3_89397); (i_89399 = (i_89399 + 1.0))) {
{
double x_89400 = (x02_89396 + ({ double t218673 = i_89399; (t218673 * num(get(o_89369, NM(1276), SITE(136979)))); }));
Value a2_89401 = null; Value b_89402 = null;
{ double y_89403 = (y02_89372 + 0.3);
for (; (y_89403 < y12_89373); (void)(y_89403 = (y_89403 + 0.6))) {
{
Value c2_89404 = f15184(y_89403, pts3_89368);
if (truthy(({ const Value t218676 = ({ const Value t218675 = c2_89404; !truthy(t218675) ? t218675 : Value(less(element(c2_89404, 0.0), Value(x_89400), 0)); }); !truthy(t218676) ? t218676 : Value(less(element(c2_89404, 1.0), Value(x_89400), 1)); }))) {
{
(void)({ Value t218677 = a2_89401; if (t218677.none()) { t218677 = Value(y_89403); a2_89401 = t218677; } t218677; });
(void)(b_89402 = Value(y_89403));
}
}
}
} }
if ((!equal(a2_89401, null) && ({ Value t218678 = b_89402; less(t218678, a2_89401, 1); }))) {
(void)({ const Value t218679 = P14_89367; const Value t218680 = element(t218679, L3_89376); ({ const Value t218681[] = {glue({TX(1643), ({ const Value t218682[] = {Value(x_89400)}; call(G.N5_3952, undefined, t218682, uint32_t(1)); }), TX(1), ({ const Value t218683[] = {a2_89401}; call(G.N5_3952, undefined, t218683, uint32_t(1)); }), TX(2502), ({ const Value t218684[] = {Value(x_89400)}; call(G.N5_3952, undefined, t218684, uint32_t(1)); }), TX(1), ({ const Value t218685[] = {b_89402}; call(G.N5_3952, undefined, t218685, uint32_t(1)); })}), Value(0.3), TX(2531), Value(0.34)}; call(t218680, t218679, t218681, uint32_t(4)); }); });
}
}
} }
}
}
return undefined;
}
// e 131070
Value f15274(Value l_89820) { 
return ({ const Value t219610 = l_89820; !truthy(t219610) ? t219610 : listed({element(l_89820, 0.0), element(l_89820, 2.0), element(l_89820, 3.0)}); });
}
// warbird 131126
Value w15295(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89900 = c[0]; const Value t219733 = c[1]; needObject(t219733); Value top2_89901 = get(t219733, NM(13), SITE(137216)); Value tail3_89902 = c[2]; 
Value z0_89903 = ({ const Value t219734[] = {Value(2.32), tail3_89902}; call(G.at9_3982, undefined, t219734, uint32_t(2)); }); Value z1_89904 = ({ const Value t219735[] = {Value(3.86), tail3_89902}; call(G.at9_3982, undefined, t219735, uint32_t(2)); }); double n3_89905 = 8.0; Value edge5_89906 = ({ const Value t219736 = global(NM(154), SITE(137217)); ({ const Value t219737[] = {made(SHAPE(11), {Value((n3_89905 + 1.0))}), Value(function(w15296, "", 2, {z0_89903, z1_89904, Value(n3_89905)}, 2))}; invoke(t219736, NM(100), SITE(137218), t219737, uint32_t(2)); }); });
(void)({ const Value t219738 = s2_89900; ({ const Value t219739[] = {({ const Value t219740 = edge5_89906; ({ const Value t219741[] = {Value(function(w15297, "", 1, {top2_89901}, 2))}; invoke(t219740, NM(16), SITE(137219), t219741, uint32_t(1)); }); }), TX(1416)}; invoke(t219738, NM(3249), SITE(137220), t219739, uint32_t(2)); }); });
for (Walk t219742(listed({Value((-1.0)), Value(1.0)})); t219742.next();) { Value d_89910 = t219742.now();
{
double C5_89911 = std::cos((M_PI / 6.0)); double S37_89912 = std::sin((M_PI / 6.0));
Value a2_89915 = ({ const Value t219743[] = {Value(2.38), tail3_89902}; call(G.at9_3982, undefined, t219743, uint32_t(2)); }); Value b_89916 = ({ const Value t219744[] = {Value(3.81), tail3_89902}; call(G.at9_3982, undefined, t219744, uint32_t(2)); });
(void)({ const Value t219745 = s2_89900; ({ const Value t219746[] = {listed({f15299(a2_89915, 0.86, d_89910, C5_89911, S37_89912), f15299(add(a2_89915, Value(5.0)), 1.0, d_89910, C5_89911, S37_89912), f15299(Value((num(b_89916) - 5.0)), 1.0, d_89910, C5_89911, S37_89912), f15299(b_89916, 0.86, d_89910, C5_89911, S37_89912)}), TX(13376)}; invoke(t219745, NM(3249), SITE(137221), t219746, uint32_t(2)); }); });
{ double i_89924 = 0.0;
for (; (i_89924 < 9.0); (i_89924 = (i_89924 + 1.0))) {
for (Walk t219748(listed({Value((-1.0)), Value(1.0)})); t219748.next();) { Value e_89925 = t219748.now();
{
Value p_89926 = ({ double t219750 = (num(e_89925) * 10.4); f15298(t219750, Value(1.2), ({ Value t219749 = add(a2_89915, Value(6.0)); add(t219749, Value((i_89924 * 16.3))); }), d_89910, C5_89911, S37_89912); }); Value q2_89927 = ({ double t219752 = (num(e_89925) * 12.0); f15298(t219752, Value(1.2), ({ Value t219751 = add(a2_89915, Value(6.0)); add(t219751, Value((i_89924 * 16.3))); }), d_89910, C5_89911, S37_89912); });
(void)({ const Value t219753 = s2_89900; ({ const Value t219754[] = {listed({p_89926, q2_89927}), Value(1.0), TX(2549), made(SHAPE(959), {Value(6.0)})}; invoke(t219753, NM(715), SITE(137222), t219754, uint32_t(4)); }); });
}
}
} }
{ double i_89928 = 0.0;
for (; (i_89928 < 6.0); (i_89928 = (i_89928 + 1.0))) {
{
Value z_89929 = ({ const Value t219756[] = {Value((2.52 + (i_89928 * 0.228))), tail3_89902}; call(G.at9_3982, undefined, t219756, uint32_t(2)); });
(void)({ const Value t219757 = s2_89900; ({ const Value t219758[] = {listed({listed({Value((num(d_89910) * 33.0)), Value(88.0), add(z_89929, Value(6.0))}), listed({Value((num(d_89910) * 41.0)), Value(92.5), add(z_89929, Value(4.0))}), listed({Value((num(d_89910) * 46.0)), Value(98.0), Value((num(z_89929) - 1.5))}), listed({Value((num(d_89910) * 48.5)), Value(102.0), Value((num(z_89929) - 7.5))})}), listed({Value(2.9), Value(2.9), Value(2.9), Value(2.7)}), TX(2757), made(SHAPE(2111), {TX(1416)})}; invoke(t219757, NM(715), SITE(137223), t219758, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t219759 = s2_89900; ({ const Value t219760[] = {listed({listed({Value(0.0), Value(96.0), ({ const Value t219761[] = {Value(2.42), tail3_89902}; call(G.at9_3982, undefined, t219761, uint32_t(2)); })}), listed({Value(0.0), Value(96.0), ({ const Value t219762[] = {Value(3.76), tail3_89902}; call(G.at9_3982, undefined, t219762, uint32_t(2)); })})}), Value(6.5), TX(151), made(SHAPE(959), {Value(10.0)})}; invoke(t219759, NM(715), SITE(137224), t219760, uint32_t(4)); }); });
{ double i_89930 = 0.0;
for (; (i_89930 < 3.0); (i_89930 = (i_89930 + 1.0))) {
(void)({ const Value t219764 = s2_89900; ({ const Value t219765[] = {listed({listed({Value((-16.0)), Value(97.0), ({ const Value t219766[] = {Value((2.65 + (i_89930 * 0.456))), tail3_89902}; call(G.at9_3982, undefined, t219766, uint32_t(2)); })}), listed({Value(16.0), Value(97.0), ({ const Value t219767[] = {Value((2.65 + (i_89930 * 0.456))), tail3_89902}; call(G.at9_3982, undefined, t219767, uint32_t(2)); })})}), Value(4.0), TX(151), made(SHAPE(959), {Value(8.0)})}; invoke(t219764, NM(715), SITE(137225), t219765, uint32_t(4)); }); });
} }
return undefined;
}
// paintSky 131635
Value w15358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90121 = c[0]; 
Value k_90122 = ({ const Value t220246 = get(self, NM(635), SITE(137743)); truthy(t220246) ? t220246 : get(self, NM(135), SITE(137744)); });
if (truthy(k_90122)) {
(void)({ const Value t220247 = k_90122; ({ const Value t220248[] = {made(SHAPE(500), {q2_90121})}; invoke(t220247, NM(2586), SITE(137745), t220248, uint32_t(1)); }); });
} else {
(void)({ const Value t220249 = get(self, NM(235), SITE(137746)); ({ const Value t220250[] = {q2_90121}; invoke(t220249, NM(3265), SITE(137747), t220250, uint32_t(1)); }); });
}
return undefined;
}
// widthOf 131794
Value w15368(const Call& c) { Globals& G = *now_; (void)c;     Value s2_90169 = c[0]; 
Value w_90170 = ({ const Value t220466 = G.wide3_4003; ({ const Value t220467[] = {s2_90169}; invoke(t220466, NM(176), SITE(137936), t220467, uint32_t(1)); }); });
if (({ Value t220468 = w_90170; equal(t220468, ({ 0.0; undefined; })); })) {
{
(void)({ Value t220469 = G.ruler_4002; if (!truthy(t220469)) { t220469 = ({ const Value t220472 = ({ const Value t220470 = global(NM(5), SITE(137937)); ({ const Value t220471[] = {TX(18)}; invoke(t220470, NM(39), SITE(137938), t220471, uint32_t(1)); }); }); ({ const Value t220473[] = {TX(19)}; invoke(t220472, NM(41), SITE(137939), t220473, uint32_t(1)); }); }); G.ruler_4002 = t220469; } t220469; });
(void)({ const Value t220474 = TX(13396); set(G.ruler_4002, NM(24), t220474, SITE(137940)); t220474; });
(void)({ const Value t220475 = G.wide3_4003; ({ const Value t220476[] = {s2_90169, (w_90170 = get(({ const Value t220477 = G.ruler_4002; ({ const Value t220478[] = {s2_90169}; invoke(t220477, NM(26), SITE(137941), t220478, uint32_t(1)); }); }), NM(27), SITE(137942)))}; invoke(t220475, NM(179), SITE(137943), t220476, uint32_t(2)); }); });
}
}
return w_90170;
}
// paint 132768
Value w15472(const Call& c) { (void)c;   const Value life_90803 = c.fn->held_()[0]; const Value K_90796 = c.fn->held_()[1]; const Value a2_90816 = c.fn->held_()[2]; const Value dir_90847 = c.fn->held_()[3]; const Value air_90843 = c.fn->held_()[4]; const Value walk5_90839 = c.fn->held_()[5]; const Value pose3_90840 = c.fn->held_()[6];   
return ({ const Value t221980 = life_90803; ({ const Value t221981[] = {K_90796, ({ const Value t221982 = global(NM(50), SITE(139178)); ({ const Value t221983[] = {({ const Value t221984 = global(NM(50), SITE(139179)); ({ const Value t221985[] = {({ const Value t221986 = global(NM(50), SITE(139180)); ({ const Value t221987[] = {a2_90816}; invoke(t221986, NM(1424), SITE(139181), t221987, uint32_t(1)); }); })}; invoke(t221984, NM(1488), SITE(139182), t221985, uint32_t(1)); }); }), a2_90816, made(SHAPE(6), {dir_90847, (truthy(air_90843) ? ({ 0.0; undefined; }) : walk5_90839), pose3_90840}), (truthy(air_90843) ? made(SHAPE(2140), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t221982, NM(427), SITE(139183), t221983, uint32_t(4)); }); })}; invoke(t221980, NM(388), SITE(139184), t221981, uint32_t(2)); }); });
}
// n3 133202
double f15493(double q2_90976, Value time_90955) { 
return ({ double t222419 = (std::sin((num(time_90955) * q2_90976)) * 0.6); (t222419 + (std::sin((((num(time_90955) * q2_90976) * 1.73) + 1.1)) * 0.4)); });
}
// function 133973
Value w15561(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_91363 = c[0]; 
return ({ const Value t223358 = get(self, NM(1668), SITE(140419)); ({ const Value t223359[] = {({ Obj* t223360 = object(2); copyInto(t223360, q2_91363); t223360->put(NM(121), ({ const Value t223361 = self; ({ const Value t223362[] = {get(q2_91363, NM(121), SITE(140420))}; invoke(t223361, NM(1070), SITE(140421), t223362, uint32_t(1)); }); })); Value{t223360}; })}; invoke(t223358, NM(3265), SITE(140422), t223359, uint32_t(1)); }); });
}
// function 134067
Value w15578(const Call& c) { (void)c;   const double q2_91450 = num(c.fn->held_()[0]);  Value k_91452 = c[0]; 
return Value((num(k_91452) * q2_91450));
}
// function 134215
Value w15585(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91524 = c.fn->held_()[0]; const Value s2_91493 = c.fn->held_()[1]; const Value st4_91490 = c.fn->held_()[2];   
return ({ const Value t224261 = get(self, NM(979), SITE(141226)); ({ const Value t224262[] = {self, K_91524, s2_91493, get(st4_91490, NM(930), SITE(141227))}; invoke(t224261, NM(929), SITE(141228), t224262, uint32_t(4)); }); });
}
// function 134353
Value w15601(const Call& c) { (void)c;   const Value s2_91493 = c.fn->held_()[0];  Value q3_91609 = c[0]; 
return ({ const Value t224317 = ({ const bool t224316 = less((truthy(get(q3_91609, NM(637), SITE(141276))) ? ({ Value t224315 = get(q3_91609, NM(83), SITE(141273)); add(t224315, get(q3_91609, NM(223), SITE(141274))); }) : get(q3_91609, NM(83), SITE(141275))), s2_91493, 1); !t224316 ? Value(t224316) : get(q3_91609, NM(122), SITE(141277)); }); !truthy(t224317) ? t224317 : get(q3_91609, NM(235), SITE(141278)); });
}
// function 134747
Value w15637(const Call& c) { (void)c;     Value q2_91835 = c[0]; 
return ({ const Value t224853 = ({ const Value t224851 = ({ const Value t224850 = ({ const bool t224849 = equal(get(q2_91835, NM(115), SITE(141763)), Value(0.0)); !t224849 ? Value(t224849) : get(q2_91835, NM(112), SITE(141764)); }); !truthy(t224850) ? t224850 : Value(!truthy(get(get(q2_91835, NM(112), SITE(141765)), NM(523), SITE(141766)))); }); !truthy(t224851) ? t224851 : Value(less(get(q2_91835, NM(217), SITE(141767)), Value(0.0), 1)); }); !truthy(t224853) ? t224853 : Value(({ Value t224852 = get(q2_91835, NM(217), SITE(141768)); less(t224852, Value((less(get(get(q2_91835, NM(112), SITE(141769)), NM(114), SITE(141770)), Value(0.0), 0) ? 320.0 : 90.0)), 0); })); });
}
// D9 134886
double f15658(Value p_91958, Value q2_91959) { 
return ({ const double t225115 = ({ double t225114 = ({ Value t225112 = element(p_91958, 0.0); (num(t225112) - num(element(q2_91959, 0.0))); }); Jhypot(t225114, ({ Value t225113 = element(p_91958, 1.0); (num(t225113) - num(element(q2_91959, 1.0))); })); }); truthy(t225115) ? t225115 : 0.000001; });
}
// before 135295
Value w15714(const Call& c) { (void)c;     Value D9_92235 = c[0]; Value P14_92236 = c[1]; Value far7_92237 = c[2]; 
if (truthy(far7_92237)) {
return undefined;
}
for (Walk t225763(listed({Value(8.4), Value((-11.4))})); t225763.next();) { Value v_92238 = t225763.now();
{
(void)({ const Value t225764 = P14_92236; ({ const Value t225765[] = {({ const Value t225766 = D9_92235; ({ const Value t225767[] = {listed({listed({Value(58.0), Value((num(v_92238) - 1.0))}), listed({Value(78.0), v_92238})}), Value(false)}; invoke(t225766, NM(221), SITE(142316), t225767, uint32_t(2)); }); }), Value(1.6), TX(1424), Value(0.8)}; invoke(t225764, NM(183), SITE(142317), t225765, uint32_t(4)); }); });
(void)({ const Value t225768 = P14_92236; ({ const Value t225769[] = {({ const Value t225770 = D9_92235; ({ const Value t225771[] = {listed({listed({Value(58.0), Value((num(v_92238) - 1.0))}), listed({Value(78.0), v_92238})}), Value(false)}; invoke(t225770, NM(221), SITE(142318), t225771, uint32_t(2)); }); }), Value(1.0), TX(1423), Value(1.0)}; invoke(t225768, NM(183), SITE(142319), t225769, uint32_t(4)); }); });
}
}
return undefined;
}
// crank2 135364
Value w15718(const Call& c) { (void)c;     Value D9_92242 = c[0]; Value b_92243 = c[1]; Value h4_92244 = c[2]; Value t225849 = c[3]; if (t225849.undef()) t225849 = Value(4.0); Value x_92245 = t225849; Value t225850 = c[4]; if (t225850.undef()) t225850 = Value(8.6); Value y_92246 = t225850; 
double l_92247 = Jhypot(num(x_92245), num(y_92246)); Value e_92248 = listed({add(b_92243, Value((num(x_92245) * (1.0 + (0.6 / l_92247))))), add(h4_92244, Value((num(y_92246) * (1.0 + (0.6 / l_92247)))))});
(void)({ const Value t225851 = D9_92242; ({ const Value t225852[] = {({ const Value t225853 = D9_92242; ({ const Value t225854[] = {b_92243, h4_92244, Value(2.4)}; invoke(t225853, NM(15), SITE(142358), t225854, uint32_t(3)); }); }), TX(2510), Value(1.0), Value(1.0)}; invoke(t225851, NM(181), SITE(142359), t225852, uint32_t(4)); }); });
(void)({ const Value t225855 = D9_92242; ({ const Value t225856[] = {({ const Value t225857 = D9_92242; ({ const Value t225858[] = {b_92243, h4_92244, Value(2.4)}; invoke(t225857, NM(15), SITE(142360), t225858, uint32_t(3)); }); }), Value(0.35), TX(2549), Value(0.8), Value(1.0)}; invoke(t225855, NM(47), SITE(142361), t225856, uint32_t(5)); }); });
(void)({ const Value t225859 = D9_92242; ({ const Value t225860[] = {listed({listed({b_92243, h4_92244}), listed({add(b_92243, x_92245), add(h4_92244, y_92246)})}), Value(1.7), TX(2549), Value(0.95), Value(3.0)}; invoke(t225859, NM(183), SITE(142362), t225860, uint32_t(5)); }); });
(void)({ const Value t225861 = D9_92242; ({ const Value t225862[] = {listed({listed({Value((num(b_92243) - 0.3)), h4_92244}), listed({Value((num(add(b_92243, x_92245)) - 0.3)), add(h4_92244, y_92246)})}), Value(0.35), TX(1575), Value(0.4), Value(3.0)}; invoke(t225861, NM(183), SITE(142363), t225862, uint32_t(5)); }); });
(void)({ const Value t225863 = D9_92242; ({ const Value t225864[] = {({ const Value t225865 = D9_92242; ({ Arr* t225866 = array(2); spread(t225866, e_92248); t225866->push(Value(2.0)); const Value t225866r = invoke(t225865, NM(15), SITE(142364), t225866->a, uint32_t(t225866->n)); keep(t225866); t225866r; }); }), TX(1424), Value(1.0), Value(6.0)}; invoke(t225863, NM(181), SITE(142365), t225864, uint32_t(4)); }); });
(void)({ const Value t225867 = D9_92242; ({ const Value t225868[] = {({ const Value t225869 = D9_92242; ({ Arr* t225870 = array(2); spread(t225870, e_92248); t225870->push(Value(2.0)); const Value t225870r = invoke(t225869, NM(15), SITE(142366), t225870->a, uint32_t(t225870->n)); keep(t225870); t225870r; }); }), Value(0.3), TX(2532), Value(0.8), Value(6.0)}; invoke(t225867, NM(47), SITE(142367), t225868, uint32_t(5)); }); });
return undefined;
}
// squat 136676
Value w15805(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(true);
}
// out10 136753
Value f15823(Value v_92591, Value L3_92570) { 
return ({ const Value t227572 = L3_92570; ({ const Value t227573[] = {v_92591}; invoke(t227572, NM(267), SITE(143247), t227573, uint32_t(1)); }); });
}
Value w15823(const Call& c) { (void)c; const Value L3_92570 = c.fn->held_()[0]; return Value(f15823(c[0], L3_92570)); }
// dial 136832
Value w15828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92618 = c[0]; Value K_92619 = c[1]; Value cx_92620 = c[2]; Value cy_92621 = c[3]; Value r_92622 = c[4]; Value over21_92623 = c[5]; 
(void)({ const Value t227622 = x_92618; invoke(t227622, NM(31), SITE(143296), nullptr, uint32_t(0)); });
if (truthy(get(K_92619, NM(15), SITE(143297)))) {
{
(void)({ const Value t227623 = x_92618; invoke(t227623, NM(159), SITE(143298), nullptr, uint32_t(0)); });
(void)({ const Value t227624 = x_92618; ({ const Value t227625[] = {cx_92620, cy_92621, r_92622, Value(0.0), Value(7.0)}; invoke(t227624, NM(175), SITE(143299), t227625, uint32_t(5)); }); });
(void)({ const Value t227626 = TX(13715); set(x_92618, NM(25), t227626, SITE(143300)); t227626; });
(void)({ const Value t227627 = x_92618; invoke(t227627, NM(161), SITE(143301), nullptr, uint32_t(0)); });
Value n3_92624 = ({ Value t227629 = G.CLEAN_142; element(t227629, ({ const Value t227628[] = {get(get(K_92619, NM(930), SITE(143302)), NM(110), SITE(143303))}; call(G.bodyOf_89, undefined, t227628, uint32_t(1)); })); });
if (truthy(n3_92624)) {
{
(void)({ const Value t227630 = x_92618; invoke(t227630, NM(159), SITE(143304), nullptr, uint32_t(0)); });
(void)({ const Value t227631 = x_92618; ({ const Value t227632[] = {cx_92620, cy_92621, Value((num(r_92622) * num(n3_92624))), Value(0.0), Value(7.0)}; invoke(t227631, NM(175), SITE(143305), t227632, uint32_t(5)); }); });
}
}
(void)({ const Value t227633 = x_92618; invoke(t227633, NM(290), SITE(143306), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t227634 = x_92618; ({ const Value t227635[] = {get(get(K_92619, NM(77), SITE(143307)), NM(324), SITE(143308)), Value((num(cx_92620) - (num(r_92622) * num(over21_92623)))), Value((num(cy_92621) - (num(r_92622) * num(over21_92623)))), Value(((2.0 * num(r_92622)) * num(over21_92623))), Value(((2.0 * num(r_92622)) * num(over21_92623)))}; invoke(t227634, NM(46), SITE(143309), t227635, uint32_t(5)); }); });
(void)({ const Value t227636 = x_92618; invoke(t227636, NM(38), SITE(143310), nullptr, uint32_t(0)); });
return undefined;
}
// function 138828
Value w15994(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_93368 = c.fn->held_()[0];  Value q2_93371 = c[0]; 
(void)({ Value t229792 = get(self, NM(799), SITE(144947)); ({ const double t229791 = 0.0; put(t229792, add(i_93368, Value(9.0)), Value(t229791)); t229791; }); });
(void)({ const Value t229793 = TX(1405); set(q2_93371, NM(57), t229793, SITE(144948)); t229793; });
return undefined;
}
// spraying 139091
Value w16004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_93484 = c[0]; Value dt_93485 = c[1]; 
Value e_93486 = ({ Value t230387 = get(self, NM(222), SITE(145454)); add(t230387, get(get(self, NM(128), SITE(145455)), NM(1916), SITE(145456))); }); double d_93487 = ((std::cos(num(get(a2_93484, NM(644), SITE(145457)))) < 0.0) ? (-1.0) : 1.0); Value from3_93488 = add(get(a2_93484, NM(7), SITE(145458)), Value((d_93487 * 0.62)));
if ((less(get(a2_93484, NM(122), SITE(145459)), Value(0.4), 2) || less(get(a2_93484, NM(122), SITE(145460)), Value(7.0), 3))) {
return undefined;
}
double high4_93489 = (equal(get(self, NM(56), SITE(145464)), TX(8796)) ? 1.5 : (0.8 - (truthy(get(self, NM(1982), SITE(145463))) ? (num(get(get(self, NM(1982), SITE(145461)), NM(2896), SITE(145462))) * 0.5) : 0.0))); double to_93490 = ((d_93487 > 0.0) ? Jmax(num(add(from3_93488, Value(0.45))), num(e_93486)) : Jmin((num(from3_93488) - 0.45), num(e_93486)));
(void)({ const Value t230388 = listed({from3_93488, Value(1.12), Value(to_93490), Value(high4_93489)}); set(self, NM(1406), t230388, SITE(145465)); t230388; });
{ Value n3_93491 = ({ const Value t230390 = self; ({ const Value t230391[] = {Value(4.0), Value(34.0), dt_93485}; invoke(t230390, NM(2797), SITE(145466), t230391, uint32_t(3)); }); });
for (; truthy(({ const double t230392 = num(n3_93491); n3_93491 = Value((t230392 - 1.0)); t230392; })); ) {
{
Value f3_93492 = (less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_3467, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t230393 = self; ({ const Value t230394[] = {Value(6.0), ({ Value t230396 = ({ const Value t230395[] = {from3_93488, Value(to_93490), f3_93492}; call(G.mix13_4207, undefined, t230395, uint32_t(3)); }); add(t230396, Value(((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_93492)))); }), ({ Value t230398 = ({ const Value t230397[] = {Value(1.12), Value(high4_93489), f3_93492}; call(G.mix13_4207, undefined, t230397, uint32_t(3)); }); add(t230398, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t230400 = (d_93487 * num(({ const Value t230399[] = {Value(0.2), Value(1.5)}; call(G.between3_3469, undefined, t230399, uint32_t(2)); }))); (t230400 * (1.3 - (num(f3_93492) * 0.5))); })), ({ const Value t230401[] = {Value((-0.4)), Value(0.7)}; call(G.between3_3469, undefined, t230401, uint32_t(2)); }), ({ const Value t230402[] = {Value(0.9), Value(2.2)}; call(G.between3_3469, undefined, t230402, uint32_t(2)); }), ({ const Value t230403[] = {Value(0.35), ({ const Value t230404[] = {Value(0.7), Value(1.3)}; call(G.between3_3469, undefined, t230404, uint32_t(2)); }), f3_93492}; call(G.mix13_4207, undefined, t230403, uint32_t(3)); })}; invoke(t230393, NM(795), SITE(145467), t230394, uint32_t(7)); }); });
}
} }
(void)({ const double t230406 = Jmin(1.0, num(({ Value t230405 = get(self, NM(3434), SITE(145468)); add(t230405, Value((num(dt_93485) / 5.5))); }))); set(self, NM(3434), Value(t230406), SITE(145469)); t230406; });
(void)({ const double t230407 = 1.0; set(self, NM(2241), Value(t230407), SITE(145470)); t230407; });
return undefined;
}
// bulbs 141720
Value w16193(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94868 = c[0]; Value high4_94869 = c[1]; Value w_94870 = c[2]; Value h4_94871 = c[3]; 
Value v_94872 = ({ Value t234296; t234296 = ({ const Value t234297 = get(get(A3_94868, NM(312), SITE(149186)), NM(3274), SITE(149187)); if (t234297.none()) goto L234295; get(t234297, NM(322), SITE(149188)); }); L234295: t234296; }); Value m3_94873 = get(get(A3_94868, NM(4), SITE(149189)), NM(92), SITE(149190));
if ((!truthy(v_94872) || !truthy(m3_94873))) {
return null;
}
double a2_94874 = 1000000000.0; double b_94875 = (-1000000000.0);
for (Walk t234298(listed({Value(0.86), Value(2.74)})); t234298.next();) { Value u_94876 = t234298.now();
{
Value p_94877 = ({ const Value t234299 = get(A3_94868, NM(1433), SITE(149191)); ({ const Value t234300[] = {add(get(m3_94873, NM(77), SITE(149192)), Value(11.0)), Value((-1.85)), u_94876}; invoke(t234299, NM(826), SITE(149193), t234300, uint32_t(3)); }); }); double x_94878 = ({ Value t234301 = element(p_94877, 0.0); (num(t234301) - num(element(get(A3_94868, NM(805), SITE(149194)), 0.0))); }); double y_94879 = ({ Value t234302 = element(p_94877, 1.0); (num(t234302) - num(element(get(A3_94868, NM(805), SITE(149195)), 1.0))); }); double z_94880 = ({ Value t234303 = element(p_94877, 2.0); (num(t234303) - num(element(get(A3_94868, NM(805), SITE(149196)), 2.0))); }); Value k_94881 = ({ double t234306 = ({ double t234305 = ({ double t234304 = (num(element(v_94872, 3.0)) * x_94878); (t234304 + (num(element(v_94872, 7.0)) * y_94879)); }); (t234305 + (num(element(v_94872, 11.0)) * z_94880)); }); add(Value(t234306), element(v_94872, 15.0)); });
if (less(k_94881, Value(1.0), 0)) {
return null;
}
Value q2_94882 = add(high4_94869, Value(({ double t234310 = ((1.0 - (num(({ double t234309 = ({ double t234308 = ({ double t234307 = (num(element(v_94872, 1.0)) * x_94878); (t234307 + (num(element(v_94872, 5.0)) * y_94879)); }); (t234308 + (num(element(v_94872, 9.0)) * z_94880)); }); add(Value(t234309), element(v_94872, 13.0)); })) / num(k_94881))) / 2.0); (t234310 * (num(h4_94871) - num(high4_94869))); })));
(void)(a2_94874 = Jmin(a2_94874, num(q2_94882)));
(void)(b_94875 = Jmax(b_94875, num(q2_94882)));
}
}
return listed({Value(a2_94874), Value(b_94875)});
}
// long 141900
Value w16200(const Call& c) { Globals& G = *now_; (void)c;     Value i_94916 = c[0]; 
return Value(({ const double t234392 = (num(({ Value t234390; t234390 = ({ const Value t234391 = element(G.BOOK_4312, i_94916); if (t234391.none()) goto L234389; get(t234391, NM(151), SITE(149277)); }); L234389: t234390; })) / 1000.0); truthy(t234392) ? t234392 : 0.0; }));
}
// done2 142354
Value w16284(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over21_95080 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_95076 = c.fn->held_()[1]; const Value f3_95079 = c.fn->held_()[2];  Value keep4_95082 = c[0]; 
if (truthy(over21_95080->v)) {
return undefined;
}
(void)(over21_95080->v = Value(true));
if (truthy(keep4_95082)) {
(void)f4756(c2_95076, get(f3_95079, NM(495), SITE(149831)));
}
(void)({ const Value t234952 = f3_95079; invoke(t234952, NM(1282), SITE(149832), nullptr, uint32_t(0)); });
(void)({ const Value t234953 = self; ({ const Value t234954[] = {get(self, NM(110), SITE(149833))}; invoke(t234953, NM(371), SITE(149834), t234954, uint32_t(1)); }); });
(void)({ Value t234956; t234956 = ({ const Value t234957 = get(self, NM(3527), SITE(149835)); const Value t234958 = get(t234957, NM(2072), SITE(149836)); if (t234958.none()) goto L234955; call(t234958, t234957, nullptr, uint32_t(0)); }); L234955: t234956; });
return undefined;
}
// love 142760
Value w16319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t235217 = ({ Value t235216 = G.LOVE_4373; element(t235216, ({ const Value t235215[] = {get(self, NM(930), SITE(150124))}; call(G.bodyOf_89, undefined, t235215, uint32_t(1)); })); }); !t235217.none() ? t235217 : Value(0.5); });
}
// function 143768
Value w16465(const Call& c) { Globals& G = *now_; (void)c;     Value e_95547 = c[0]; 
return Value(({ double t237033 = ({ double t237031 = ({ Value t237028 = ({ Value t237025 = ({ const Value t237021[] = {e_95547, TX(1909)}; call(G.at12_4391, undefined, t237021, uint32_t(2)); }); add(t237025, Value(({ Value t237024 = ({ const Value t237022[] = {e_95547, TX(1907)}; call(G.at12_4391, undefined, t237022, uint32_t(2)); }); (num(t237024) * (truthy(({ const Value t237023 = get(e_95547, NM(1620), SITE(151680)); truthy(t237023) ? t237023 : get(e_95547, NM(1328), SITE(151681)); })) ? 1.0 : 0.3)); }))); }); (num(t237028) * num(({ Value t237027 = ({ Value t237026 = get(e_95547, NM(326), SITE(151682)); add(t237026, Value((0.7 * num(get(e_95547, NM(3665), SITE(151683)))))); }); add(t237027, Value((truthy(get(e_95547, NM(1328), SITE(151685))) ? (0.3 * num(get(e_95547, NM(263), SITE(151684)))) : 0.0))); }))); }); (t237031 * num(({ const Value t237029 = e_95547; ({ const Value t237030[] = {Value(25.0), Value(190.0)}; invoke(t237029, NM(395), SITE(151686), t237030, uint32_t(2)); }); }))); }); (t237033 * num(({ const Value t237032[] = {get(e_95547, NM(104), SITE(151687)), Value(2.0), Value(8.0)}; call(G.up3_4389, undefined, t237032, uint32_t(3)); }))); }));
}
// function 143772
Value w16469(const Call& c) { (void)c;     Value e_95551 = c[0]; 
return Value((({ double t237064 = ({ Value t237061 = ({ Value t237058 = ({ const Value t237054 = e_95551; ({ const Value t237055[] = {TX(52)}; invoke(t237054, NM(53), SITE(151697), t237055, uint32_t(1)); }); }); add(t237058, Value((0.4 * num(({ const Value t237056 = e_95551; ({ const Value t237057[] = {Value(600.0)}; invoke(t237056, NM(197), SITE(151698), t237057, uint32_t(1)); }); }))))); }); (num(t237061) * num(({ const Value t237059 = e_95551; ({ const Value t237060[] = {Value((-1.0)), Value(4.0)}; invoke(t237059, NM(377), SITE(151699), t237060, uint32_t(2)); }); }))); }); (t237064 * num(add(Value(0.35), ({ const Value t237062 = e_95551; ({ const Value t237063[] = {Value(45.0), Value(215.0)}; invoke(t237062, NM(395), SITE(151700), t237063, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143805
Value w16499(const Call& c) { Globals& G = *now_; (void)c;     Value e_95581 = c[0]; 
return Value(({ double t237256 = ({ Value t237255 = ({ const Value t237254[] = {e_95581, TX(14023), TX(1903), TX(14027), TX(14024)}; call(G.at12_4391, undefined, t237254, uint32_t(5)); }); (num(t237255) * num(get(e_95581, NM(326), SITE(151792)))); }); (t237256 * (equal(get(e_95581, NM(376), SITE(151793)), TX(14027)) ? 0.6 : 1.0)); }));
}
// function 144053
Value w16681(const Call& c) { (void)c;     Value e_95771 = c[0]; 
return Value(({ double t238412 = ({ double t238410 = (equal(get(e_95771, NM(78), SITE(152338)), TX(33)) ? (1.6 * double(equal(get(e_95771, NM(376), SITE(152337)), TX(52)))) : 1.0); (t238410 * num(({ const Value t238408 = e_95771; ({ const Value t238409[] = {Value(1800.0)}; invoke(t238408, NM(197), SITE(152339), t238409, uint32_t(1)); }); }))); }); (t238412 * ({ double t238411 = (num(get(e_95771, NM(3664), SITE(152340))) * 1.8); (t238411 + (0.22 * num(get(e_95771, NM(263), SITE(152341))))); })); }));
}
// function 144110
Value w16733(const Call& c) { (void)c;     Value e_95823 = c[0]; 
return Value((({ Value t238733 = ({ const Value t238730 = e_95823; ({ const Value t238731[] = {TX(52), TX(182)}; invoke(t238730, NM(53), SITE(152523), t238731, uint32_t(2)); }); }); (num(t238733) * num(({ Value t238732 = get(e_95823, NM(263), SITE(152524)); add(t238732, get(e_95823, NM(3665), SITE(152525))); }))); }) * 0.4));
}
// function 144121
Value w16743(const Call& c) { (void)c;     Value e_95833 = c[0]; 
return Value(({ double t238812 = ({ Value t238809 = ({ const Value t238806 = e_95833; ({ const Value t238807[] = {TX(1854), TX(3334), TX(1761)}; invoke(t238806, NM(53), SITE(152562), t238807, uint32_t(3)); }); }); (num(t238809) * num(({ Value t238808 = get(e_95833, NM(326), SITE(152563)); add(t238808, Value((0.6 * num(get(e_95833, NM(3665), SITE(152564)))))); }))); }); (t238812 * num(({ const Value t238810 = e_95833; ({ const Value t238811[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t238810, NM(395), SITE(152565), t238811, uint32_t(3)); }); }))); }));
}
// function 144528
Value w16839(const Call& c) { (void)c;   const Value v_96057 = c.fn->held_()[0];  Value r_96060 = c[0]; 
return Value(equal(get(r_96060, NM(167), SITE(153439)), v_96057));
}
// do 144560
Value w16847(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_96086 = c.fn->held_()[0]; const Value C5_96068 = c.fn->held_()[1]; const Value L3_96089 = c.fn->held_()[2]; const Value rate_96088 = c.fn->held_()[3];   
return ({ const Value t239957 = get(self, NM(112), SITE(153495)); ({ const Value t239958[] = {made(SHAPE(2297), {k_96086, TX(13987), get(C5_96068, NM(77), SITE(153496)), get(C5_96068, NM(108), SITE(153497)), Value(25.0), Value(({ Value t239962 = ({ const Value t239959 = self; ({ const Value t239960[] = {L3_96089, get(C5_96068, NM(77), SITE(153498)), get(C5_96068, NM(108), SITE(153499)), Value(25.0)}; invoke(t239959, NM(3692), SITE(153500), t239960, uint32_t(4)); }); }); (num(t239962) - (0.8 * num(({ const Value t239961 = self; invoke(t239961, NM(1269), SITE(153501), nullptr, uint32_t(0)); })))); })), rate_96088})}; invoke(t239957, NM(890), SITE(153502), t239958, uint32_t(1)); }); });
}
// function 145406
Value w16942(const Call& c) { (void)c;      
return null;
}
// n3 145797
Value f16971(double k_96608, double p_96609, Value t_96599) { Globals& G = *now_; 
return ({ const Value t241890[] = {Value(83.0), Value(k_96608), Value((num(t_96599) / p_96609))}; call(G.noise_227, undefined, t241890, uint32_t(3)); });
}
// recall 146178
Value w17009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_96771 = ({ const Value t242337 = ({ const Value t242335 = G.store4_4339; ({ const Value t242336[] = {TX(14122), null}; invoke(t242335, NM(176), SITE(155803), t242336, uint32_t(2)); }); }); truthy(t242337) ? t242337 : Value(object()); });
(void)({ const Value t242338 = Value(object()); set(self, NM(2758), t242338, SITE(155804)); t242338; });
(void)({ const Value t242339 = Value(object()); set(self, NM(1896), t242339, SITE(155805)); t242339; });
for (Walk t242340(({ const Value t242342 = global(NM(50), SITE(155806)); ({ const Value t242343[] = {({ const Value t242344 = get(m3_96771, NM(221), SITE(155807)); truthy(t242344) ? t242344 : Value(object()); })}; invoke(t242342, NM(51), SITE(155808), t242343, uint32_t(1)); }); })); t242340.next();) { const Value t242341 = listOf(t242340.now()); Value k_96773 = element(t242341, 0.0); Value l_96774 = element(t242341, 1.0);
{
Value w_96775 = ({ const Value t242345 = regex(TX(14123), ""); ({ const Value t242346[] = {k_96773}; invoke(t242345, NM(229), SITE(155809), t242346, uint32_t(1)); }); });
if (truthy(({ const Value t242347 = w_96775; !truthy(t242347) ? t242347 : Value(equal(Value(kindOf(l_96774)), TX(100))); }))) {
(void)({ Value t242353 = get(self, NM(2758), SITE(155812)); ({ const Value t242352 = ({ const Value t242350 = ({ const Value t242348 = l_96774; ({ const Value t242349[] = {TX(197)}; invoke(t242348, NM(20), SITE(155810), t242349, uint32_t(1)); }); }); ({ const Value t242351[] = {Value(function(w17010, "", 1, {w_96775}, 2))}; invoke(t242350, NM(16), SITE(155811), t242351, uint32_t(1)); }); }); put(t242353, k_96773, t242352); t242352; }); });
}
}
}
Value now4_96772 = ({ const Value t242354 = global(NM(511), SITE(155813)); invoke(t242354, NM(939), SITE(155814), nullptr, uint32_t(0)); });
for (Walk t242355(({ const Value t242357 = global(NM(50), SITE(155815)); ({ const Value t242358[] = {({ const Value t242359 = get(m3_96771, NM(182), SITE(155816)); truthy(t242359) ? t242359 : Value(object()); })}; invoke(t242357, NM(51), SITE(155817), t242358, uint32_t(1)); }); })); t242355.next();) { const Value t242356 = listOf(t242355.now()); Value id_96777 = element(t242356, 0.0); Value t_96778 = element(t242356, 1.0);
if ((({ double t242360 = (num(now4_96772) - num(t_96778)); (t242360 < G.AGAIN2_4462); }) && less(t_96778, now4_96772, 2))) {
(void)({ const Value t242361 = t_96778; put(get(self, NM(1896), SITE(155818)), id_96777, t242361); t242361; });
}
}
return undefined;
}
// function 146828
Value w17138(const Call& c) { (void)c;     Value a2_97132 = c[0]; 
return get(a2_97132, NM(2469), SITE(156784));
}
// best 146884
Value w17144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_97166 = ({ const Value t243517 = ({ const Value t243515 = listed({get(self, NM(2194), SITE(156851)), get(self, NM(1271), SITE(156852))}); ({ const Value t243516[] = {Value(function(w17145, "", 1, {}, 2))}; invoke(t243515, NM(16), SITE(156853), t243516, uint32_t(1)); }); }); ({ const Value t243518[] = {Value(function(w17146, "", 1, {}, 2))}; invoke(t243517, NM(355), SITE(156854), t243518, uint32_t(1)); }); });
if ((!truthy(l_97166) || !truthy(get(self, NM(2098), SITE(156855))))) {
return null;
}
Value B12_97167 = ({ const Value t243519 = listed({Value(0.0), Value(1.0)}); ({ const Value t243520[] = {Value(function(w17148, "", 1, {l_97166}, 2))}; invoke(t243519, NM(16), SITE(156856), t243520, uint32_t(1)); }); }); Value own8_97168 = ({ const Value t243521[] = {get(self, NM(2098), SITE(156857))}; call(G.peaks_49, undefined, t243521, uint32_t(1)); });
return (truthy(({ const Value t243522 = B12_97167; ({ const Value t243523[] = {Value(function(w17150, "", 2, {own8_97168}, 2))}; invoke(t243522, NM(304), SITE(156858), t243523, uint32_t(1)); }); })) ? own8_97168 : B12_97167);
}
// function 147238
Value w17167(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_97339 = c[0]; Value i_97340 = c[1]; 
return listed({r_97339, element(get(self, NM(1842), SITE(157185)), i_97340)});
}
// mouth2 147418
Value f17177(Value a3_97424, double y2_97425, double d_97426, Value x_97404, Value k_97406, double r_97415) { Globals& G = *now_; 
(void)({ const Value t244287 = x_97404; invoke(t244287, NM(31), SITE(157399), nullptr, uint32_t(0)); });
(void)({ const Value t244288 = x_97404; ({ const Value t244289[] = {a3_97424, Value(y2_97425)}; invoke(t244288, NM(180), SITE(157400), t244289, uint32_t(2)); }); });
(void)({ const Value t244290 = x_97404; ({ const Value t244291[] = {Value(d_97426)}; invoke(t244290, NM(556), SITE(157401), t244291, uint32_t(1)); }); });
(void)({ const Value t244292 = TX(3889); set(x_97404, NM(25), t244292, SITE(157402)); t244292; });
(void)({ const Value t244293 = G.INK7_4469; set(x_97404, NM(158), t244293, SITE(157403)); t244293; });
(void)({ const double t244294 = 1.0; set(x_97404, NM(162), Value(t244294), SITE(157404)); t244294; });
(void)({ const Value t244295 = x_97404; invoke(t244295, NM(159), SITE(157405), nullptr, uint32_t(0)); });
(void)({ const Value t244296 = x_97404; ({ const Value t244297[] = {Value(0.0), Value(((-0.15) * num(k_97406)))}; invoke(t244296, NM(166), SITE(157406), t244297, uint32_t(2)); }); });
(void)({ const Value t244298 = x_97404; ({ const Value t244299[] = {Value(((-0.2) * num(k_97406))), Value(((-r_97415) / 2.0))}; invoke(t244298, NM(165), SITE(157407), t244299, uint32_t(2)); }); });
(void)({ const Value t244300 = x_97404; ({ const Value t244301[] = {Value(((-0.2) * num(k_97406))), Value((r_97415 / 2.0))}; invoke(t244300, NM(165), SITE(157408), t244301, uint32_t(2)); }); });
(void)({ const Value t244302 = x_97404; ({ const Value t244303[] = {Value(0.0), Value((0.15 * num(k_97406)))}; invoke(t244302, NM(165), SITE(157409), t244303, uint32_t(2)); }); });
(void)({ const Value t244304 = x_97404; invoke(t244304, NM(164), SITE(157410), nullptr, uint32_t(0)); });
(void)({ const Value t244305 = x_97404; invoke(t244305, NM(161), SITE(157411), nullptr, uint32_t(0)); });
(void)({ const Value t244306 = x_97404; invoke(t244306, NM(163), SITE(157412), nullptr, uint32_t(0)); });
(void)({ const Value t244307 = TX(14183); set(x_97404, NM(25), t244307, SITE(157413)); t244307; });
(void)({ const Value t244308 = x_97404; invoke(t244308, NM(159), SITE(157414), nullptr, uint32_t(0)); });
(void)({ const Value t244309 = x_97404; ({ const Value t244310[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_97406))), Value((0.15 * num(k_97406))), Value(0.0), Value(0.0), Value(G.TAU65_4467)}; invoke(t244309, NM(160), SITE(157415), t244310, uint32_t(7)); }); });
(void)({ const Value t244311 = x_97404; invoke(t244311, NM(161), SITE(157416), nullptr, uint32_t(0)); });
(void)({ const Value t244312 = x_97404; invoke(t244312, NM(38), SITE(157417), nullptr, uint32_t(0)); });
return undefined;
}
// only 147890
Value w17204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t244914 = ({ Value t244912; t244912 = ({ const Value t244913 = get(self, NM(3777), SITE(157907)); if (t244913.none()) goto L244911; get(t244913, NM(1337), SITE(157908)); }); L244911: t244912; }); !t244914.none() ? t244914 : null; });
}
// ground 147906
Value w17208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_97588 = ({ const Value t244931 = ({ const Value t244930 = get(self, NM(3776), SITE(157919)); truthy(t244930) ? t244930 : ({ Value t244929 = G.LANDS2_3323; element(t244929, ({ const Value t244928 = get(get(self, NM(3520), SITE(157920)), NM(49), SITE(157921)); !t244928.none() ? t244928 : ({ Value t244925; t244925 = ({ const Value t244927 = ({ const Value t244926 = get(get(self, NM(3520), SITE(157922)), NM(119), SITE(157923)); if (t244926.none()) goto L244924; get(t244926, NM(78), SITE(157924)); }); if (t244927.none()) goto L244924; get(t244927, NM(49), SITE(157925)); }); L244924: t244925; }); })); }); }); truthy(t244931) ? t244931 : TX(3335); });
return ({ const Value t244934 = ({ Value t244933 = G.GROUNDS_4352; element(t244933, ({ const Value t244932 = get(element(G.SITES_3322, q2_97588), NM(483), SITE(157926)); truthy(t244932) ? t244932 : TX(38); })); }); truthy(t244934) ? t244934 : get(G.GROUNDS_4352, NM(1169), SITE(157927)); });
}
// white2 148010
Value f17235(Value q2_97679, Value cover3_97661, Value snow2_97662) { Globals& G = *now_; 
return (less(cover3_97661, Value(0.01), 1) ? ({ const Value t245221[] = {q2_97679, snow2_97662, Value((0.9 * num(cover3_97661)))}; call(G.mixc2_1629, undefined, t245221, uint32_t(3)); }) : q2_97679);
}
// PX 148264
Value f17264(Value X_97907, Value d_97908, Value x02_97881, Value s2_97875, Value sc_97882, Value m3_97868) { 
return add(x02_97881, Value(({ double t245748 = (num(X_97907) - num(s2_97875)); (t245748 * f17263(d_97908, m3_97868)); })));
}
Value w17264(const Call& c) { (void)c; const Value x02_97881 = c.fn->held_()[0]; const Value s2_97875 = c.fn->held_()[1]; const Value sc_97882 = c.fn->held_()[2]; const Value m3_97868 = c.fn->held_()[3]; return Value(f17264(c[0], c[1], x02_97881, s2_97875, sc_97882, m3_97868)); }
// function 148299
Value w17273(const Call& c) { (void)c;      
return Value(0.0);
}
// function 148510
Value w17298(const Call& c) { (void)c;     Value p_98115 = c[0]; 
return element(p_98115, 0.0);
}
// function 148730
Value w17330(const Call& c) { (void)c;     Value p_98275 = c[0]; Value q2_98276 = c[1]; 
return Value(({ Value t246482 = get(p_98275, NM(77), SITE(159313)); (num(t246482) - num(get(q2_98276, NM(77), SITE(159314)))); }));
}
// function 150228
Value w17472(const Call& c) { (void)c;   const double air_98886 = num(c.fn->held_()[0]); const Value x_98704 = c.fn->held_()[1];  Value s2_98892 = c[0]; Value q2_98893 = c[1]; 
return add(add(s2_98892, f17470(q2_98893, x_98704)), Value(air_98886));
}
// on13 150840
Value f17539(double a2_99078, double b_99079, Box* s2_99072, Box* w_99073) { 
(void)(s2_99072->v = Value(Jmax(num(s2_99072->v), a2_99078)));
(void)(w_99073->v = Value(Jmax(num(w_99073->v), b_99079)));
return undefined;
}
// none 151835
Value w17646(const Call& c) { (void)c;     Value x_99208 = c[0]; Value D9_99209 = c[1]; 
(void)f4929(x_99208, TX(2), D9_99209);
return (equal(get(get(x_99208, NM(181), SITE(162533)), NM(1982), SITE(162534)), TX(2958)) ? TX(14727) : TX(14728));
}
// bodyBill 153004
Value w17907(const Call& c) { Globals& G = *now_; (void)c;     Value i_99530 = c[0]; Value points_99531 = c[1]; 
return Value(Jmax(120.0, (((num(points_99531) * ({ Value t249776 = get(element(G.CARS4_4615, i_99530), NM(2016), SITE(162941)); (num(t249776) - num(get(element(G.CARS4_4615, i_99530), NM(2012), SITE(162942)))); })) / 55.0) * 1.9)));
}
// shiftPay 153058
Value w17932(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99585 = c[0]; 
return Value(({ double t249884 = G.SHIFT_4663; (t249884 + (5.0 * Jround((num(get(s2_99585, NM(64), SITE(163023))) * 0.3)))); }));
}
// function 153546
Value w18015(const Call& c) { (void)c;     Value c3_99720 = c[0]; 
return Value(f4986(c3_99720, undefined, undefined));
}
// title 153614
Value w18068(const Call& c) { (void)c;      
return TX(15415);
}
// runin 154100
Value w18152(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99951 = c[0]; Value id_99952 = c[1]; 
(void)({ const Value t250887[] = {s2_99951}; call(G.free2_4792, undefined, t250887, uint32_t(1)); });
Value c2_99953 = ({ const Value t250888[] = {s2_99951, id_99952}; call(G.own7_4719, undefined, t250888, uint32_t(2)); });
(void)({ const Value t250889[] = {Value(!truthy(({ Value t250891; t250891 = ({ const Value t250892 = c2_99953; if (t250892.none()) goto L250890; get(t250892, NM(1929), SITE(163745)); }); L250890: t250891; }))), TX(15517)}; call(G.need2_4791, undefined, t250889, uint32_t(2)); });
(void)({ const Value t250893[] = {({ const Value t250896 = ({ const Value t250895 = c2_99953; !truthy(t250895) ? t250895 : ({ const Value t250894[] = {s2_99951, c2_99953}; call(G.ready6_4716, undefined, t250894, uint32_t(2)); }); }); !truthy(t250896) ? t250896 : Value(less(get(c2_99953, NM(1501), SITE(163746)), Value(800.0), 0)); }), TX(15517)}; call(G.need2_4791, undefined, t250893, uint32_t(2)); });
(void)({ const Value t250897[] = {s2_99951, Value(G.RUNIN_4667)}; call(G.cash_4794, undefined, t250897, uint32_t(2)); });
(void)({ const Value t250898[] = {s2_99951}; call(G.evening_4793, undefined, t250898, uint32_t(1)); });
(void)({ const Value t250899 = c2_99953; const Value t250901 = get(t250899, NM(1501), SITE(163747)); const Value t250902 = add(t250901, Value(270.0)); set(t250899, NM(1501), t250902, SITE(163748)); t250902; });
if (truthy(get(c2_99953, NM(1933), SITE(163749)))) {
(void)({ const Value t250903 = c2_99953; const Value t250905 = get(t250903, NM(1933), SITE(163750)); const Value t250906 = add(t250905, Value(270.0)); set(t250903, NM(1933), t250906, SITE(163751)); t250906; });
}
(void)({ const Value t250907[] = {c2_99953, Value(0.05)}; call(G.learn_4737, undefined, t250907, uint32_t(2)); });
(void)f4981(s2_99951, Value((-G.RUNIN_4667)), TX(40));
if (less(get(c2_99953, NM(1501), SITE(163752)), Value(800.0), 3)) {
{
(void)({ const double t250908 = 9999.0; set(c2_99953, NM(1501), Value(t250908), SITE(163753)); t250908; });
(void)({ const Value t250909[] = {s2_99951, glue({({ const Value t250910[] = {get(c2_99953, NM(110), SITE(163754))}; call(G.The_4626, undefined, t250910, uint32_t(1)); }), TX(15518), ({ const Value t250911[] = {s2_99951, TX(4463), listed({TX(15519), TX(15520), TX(15521)})}; call(G.say2_4613, undefined, t250911, uint32_t(3)); })}), TX(2786)}; call(G.note_4681, undefined, t250909, uint32_t(3)); });
}
}
return undefined;
}
// weekSum 154546
Value w18208(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100086 = c[0]; 
Value n3_100087 = get(f5062(s2_100086), NM(2024), SITE(164231));
return ({ const Value t251478 = listed({listed({TX(3603), Value((num(n3_100087) * num(({ const Value t251475[] = {s2_100086}; call(G.shiftPay_4717, undefined, t251475, uint32_t(1)); }))))}), listed({TX(3023), Value((truthy(get(s2_100086, NM(1960), SITE(164235))) ? (-Jround(({ Value t251477 = get(get(s2_100086, NM(1960), SITE(164232)), NM(12), SITE(164233)); Jmin(num(t251477), num(({ const Value t251476[] = {get(s2_100086, NM(1960), SITE(164234))}; call(G.weekly_4806, undefined, t251476, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3568), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_100086, NM(1391), SITE(164236)), SITE(164237))) - 1.0))))})}); ({ const Value t251479[] = {Value(function(w18209, "", 1, {}, 2))}; invoke(t251478, NM(52), SITE(164238), t251479, uint32_t(1)); }); });
}
// briefing 155655
Value w18270(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100213 = c[0]; Value r_100214 = c[1]; 
return (equal(get(r_100214, NM(1019), SITE(164481)), TX(3338)) ? TX(15703) : (equal(get(r_100214, NM(56), SITE(164480)), TX(3226)) ? glue({TX(15697), ({ const Value t251729[] = {get(get(s2_100213, NM(2035), SITE(164467)), NM(757), SITE(164468)), Value(3.0)}; call(G.sec5_4606, undefined, t251729, uint32_t(2)); }), TX(2801)}) : (equal(get(r_100214, NM(56), SITE(164479)), TX(3172)) ? TX(15704) : (truthy(get(r_100214, NM(857), SITE(164478))) ? TX(15705) : (truthy(get(r_100214, NM(2053), SITE(164477))) ? glue({TX(15706), ({ const Value t251730[] = {get(r_100214, NM(2054), SITE(164469))}; call(G.sec5_4606, undefined, t251730, uint32_t(1)); }), TX(2801)}) : (equal(get(r_100214, NM(56), SITE(164476)), TX(3229)) ? (truthy(get(get(get(s2_100213, NM(2035), SITE(164473)), NM(236), SITE(164474)), NM(808), SITE(164475))) ? TX(15707) : glue({({ const Value t251731[] = {get(get(get(s2_100213, NM(2035), SITE(164470)), NM(236), SITE(164471)), NM(2067), SITE(164472))}; call(G.money_4604, undefined, t251731, uint32_t(1)); }), TX(15708)})) : TX(15705)))))));
}
// tune 156146
Value w18467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_100617 = c[0]; 
Value r_100618 = get(get(get(self, NM(3527), SITE(166352)), NM(601), SITE(166353)), NM(1784), SITE(166354)); Value c2_100619 = get(r_100618, NM(930), SITE(166355)); Value s2_100620 = ({ const Value t253495 = get(c2_100619, NM(179), SITE(166356)); truthy(t253495) ? t253495 : Value(object()); }); Value x_100621 = get(c2_100619, NM(2117), SITE(166357));
return ({ Obj* t253496 = object(7); copyInto(t253496, fresh4_100617); t253496->put(NM(1914), ({ const Value t253497 = get(s2_100620, NM(1914), SITE(166358)); !t253497.none() ? t253497 : Value(1.0); })); t253496->put(NM(2051), ({ const Value t253498 = get(s2_100620, NM(2051), SITE(166359)); !t253498.none() ? t253498 : Value(0.0); })); t253496->put(NM(2137), element(get(x_100621, NM(2137), SITE(166360)), 0.0)); t253496->put(NM(750), get(c2_100619, NM(750), SITE(166361))); t253496->put(NM(299), get(c2_100619, NM(299), SITE(166362))); copyInto(t253496, (truthy(({ const Value t253501 = get(r_100618, NM(412), SITE(166364)); !truthy(t253501) ? t253501 : Value(!truthy(get(r_100618, NM(1965), SITE(166365)))); })) ? made(SHAPE(2422), {({ const Value t253499 = self; ({ const Value t253500[] = {r_100618}; invoke(t253499, NM(441), SITE(166363), t253500, uint32_t(1)); }); })}) : Value(object()))); Value{t253496}; });
}
// function 156802
Value w18512(const Call& c) { Globals& G = *now_; (void)c;     Value p3_100713 = c[0]; 
return ({ const Value t253719[] = {p3_100713, listed({listed({TX(16199), Value(0.15), Value(0.12)}), listed({TX(16200), Value(0.055), Value(0.062), TX(7078)})})}; call(G.plate2_1541, undefined, t253719, uint32_t(2)); });
}
// function 156846
Value w18525(const Call& c) { (void)c;   const Value c2_100743 = c.fn->held_()[0];  Value p_100744 = c[0]; 
return ({ const Value t253794 = p_100744; ({ const Value t253795[] = {Value(0.21), Value(0.24), Value(function(w18526, "", 1, {c2_100743}, 2))}; invoke(t253794, NM(431), SITE(166756), t253795, uint32_t(3)); }); });
}
// LOW 157501
Value w18631(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW10_4955);
}
// weeks 158739
Value w18848(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_5072;
}
// function 159188
Value w18887(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101512 = c.fn->held_()[0];  Value p_101527 = c[0]; 
(void)({ const Value t255776 = p_101527; ({ const Value t255777[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(1447), G.INK11_5017, Value(0.01)}; invoke(t255776, NM(126), SITE(168368), t255777, uint32_t(7)); }); });
(void)({ const Value t255778 = p_101527; ({ const Value t255779[] = {Value(toStr(get(get(c2_101512, NM(77), SITE(168369)), NM(1712), SITE(168370)))), Value(0.35), Value(0.1), Value(0.2), TX(16409), TX(11), Value(600.0)}; invoke(t255778, NM(122), SITE(168371), t255779, uint32_t(7)); }); });
return undefined;
}
// standBack 161940
Value w19190(const Call& c) { (void)c;     Value t_102341 = c[0]; Value c2_102342 = c[1]; Value far7_102343 = c[2]; Value d_102344 = c[3]; 
Value from3_102345 = add(far7_102343, Value((num(d_102344) * 0.55))); Value to_102346 = add(far7_102343, Value((num(d_102344) * 1.35)));
return ({ Value t257932 = get(c2_102342, NM(909), SITE(169790)); Value t257933 = listed({listed({Value(8.7), from3_102345, TX(4082)}), listed({Value(9.0), from3_102345, TX(662), made(SHAPE(871), {Value(1.0)})}), listed({Value(9.7), to_102346, TX(662)}), listed({Value(10.7), to_102346, TX(662)}), listed({Value(11.4), to_102346, (equal(get(c2_102342, NM(909), SITE(169791)), TX(2884)) ? TX(791) : TX(941))})}); f5322(t_102341, t257932, t257933, made(SHAPE(183), {Value((-num(d_102344)))})); });
}
// onlooker 161944
Value w19191(const Call& c) { (void)c;     Value t_102347 = c[0]; Value c2_102348 = c[1]; Value d_102349 = c[2]; Value t257934 = c[3]; if (t257934.undef()) t257934 = Value(({ Value t257935 = get(get(c2_102348, NM(425), SITE(169792)), NM(128), SITE(169793)); (num(t257935) - (num(d_102349) * 0.9)); })); Value x_102350 = t257934; 
return ({ Value t257936 = (equal(get(c2_102348, NM(909), SITE(169794)), TX(2886)) ? TX(944) : TX(3315)); Value t257937 = (less(t_102347, Value(7.1), 0) ? listed({listed({Value(0.0), x_102350, TX(941)})}) : listed({listed({Value(7.1), x_102350, TX(941)}), listed({Value(8.9), x_102350, TX(61), Value(object())}), listed({Value(9.6), Value((num(x_102350) - (num(d_102349) * 0.6))), TX(662)}), listed({Value(11.3), Value((num(x_102350) - (num(d_102349) * 0.6))), TX(974)})})); f5322(t_102347, t257936, t257937, made(SHAPE(872), {d_102349, Value(1.0)})); });
}
// function 162248
Value w19209(const Call& c) { (void)c;   const Value who4_102373 = c.fn->held_()[0]; const Value when_102374 = c.fn->held_()[1];  Value l_102375 = c[0]; 
return Value((equal(element(l_102375, 1.0), who4_102373) && equal(element(l_102375, 2.0), when_102374)));
}
// at 162355
Value w19238(const Call& c) { (void)c;   const Value w_102440 = c.fn->held_()[0];  Value t_102441 = c[0]; 
return made(SHAPE(2584), {({ const Value t258105 = w_102440; ({ const Value t258106[] = {t_102441}; invoke(t258105, NM(53), SITE(169917), t258106, uint32_t(1)); }); })});
}
// function 162387
Value w19247(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102465 = c[0]; 
const Value t258175 = c2_102465; needObject(t258175); Value P14_102466 = get(t258175, NM(633), SITE(169971)); Value G16_102467 = get(t258175, NM(425), SITE(169972)); Value r_102468 = get(get(G16_102467, NM(359), SITE(169973)), NM(126), SITE(169974)); Value a2_102469 = add(get(P14_102466, NM(447), SITE(169975)), Value(0.5)); double v_102470 = 1.5; Value w_102471 = ({ const Value t258176[] = {TX(2884), get(P14_102466, NM(447), SITE(169976))}; construct(G.Way2_4929, t258176, uint32_t(2)); }); double stop2_102472 = ((num(get(P14_102466, NM(300), SITE(169977))) - num(r_102468)) - 0.05);

double hit2_102474 = 0.0;
while (((hit2_102474 < 6.0) && less(f19248(Value(hit2_102474), a2_102469, v_102470), Value(stop2_102472), 0))) {
(void)(hit2_102474 = (hit2_102474 + 0.01));
}
(void)({ const Value t258187 = ({ const Value t258185 = ({ const Value t258183 = ({ const Value t258181 = ({ const Value t258179 = ({ const Value t258177 = w_102471; ({ const Value t258178[] = {Value(1.0)}; invoke(t258177, NM(644), SITE(169978), t258178, uint32_t(1)); }); }); ({ const Value t258180[] = {TX(926), Value(0.9)}; invoke(t258179, NM(922), SITE(169979), t258180, uint32_t(2)); }); }); ({ const Value t258182[] = {Value(Jmin((stop2_102472 - 0.5), (num(get(P14_102466, NM(300), SITE(169980))) - 0.9))), Value(1.9), made(SHAPE(191), {Value(1.0)})}; invoke(t258181, NM(918), SITE(169981), t258182, uint32_t(3)); }); }); ({ const Value t258184[] = {TX(180), Value(1.0)}; invoke(t258183, NM(922), SITE(169982), t258184, uint32_t(2)); }); }); ({ const Value t258186[] = {get(P14_102466, NM(447), SITE(169983)), Value(1.0)}; invoke(t258185, NM(918), SITE(169984), t258186, uint32_t(2)); }); }); invoke(t258187, NM(75), SITE(169985), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102471, NM(122), SITE(169986)), listed({listed({Value(0.5), TX(2884), TX(16684)})}), listed({listed({Value(0.0), TX(4377), Value(0.0), Value(0.4), Value(hit2_102474)}), listed({Value(hit2_102474), TX(4417), Value(0.0), Value(1.0)})}), Value(function(w19249, "at", 1, {Value(stop2_102472), P14_102466, w_102471, r_102468, G16_102467, a2_102469, c2_102465, Value(v_102470)}, 0))});
}
// function 162402
Value w19252(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_102467 = c.fn->held_()[0]; const double x_102479 = num(c.fn->held_()[1]); const Value a2_102469 = c.fn->held_()[2]; const Value r_102468 = c.fn->held_()[3]; const Value c2_102465 = c.fn->held_()[4];  Value p2_102483 = c[0]; 
return ({ const Value t258202[] = {p2_102483, get(G16_102467, NM(110), SITE(169999)), get(G16_102467, NM(539), SITE(170000)), Value(((-(x_102479 - num(a2_102469))) / num(r_102468))), get(c2_102465, NM(1021), SITE(170001))}; call(G.wheel3_1504, undefined, t258202, uint32_t(5)); });
}
// function 163791
Value w19485(const Call& c) { (void)c;   const Value P14_103084 = c.fn->held_()[0];  Value p2_103126 = c[0]; 
return f5297(p2_103126, P14_103084, Value(true));
}
// function 164044
Value w19535(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_103268 = c.fn->held_()[0];  Value id_103276 = c[0]; 
Value l_103277 = element(G.BY_5167, id_103276);
if (truthy(l_103277)) {
(void)({ Value t260814 = get(self, NM(2088), SITE(172454)); ({ const Value t260813 = element(l_103277, 3.0); set(t260814, NM(2317), t260813, SITE(172455)); t260813; }); });
}
(void)({ Value t260816; t260816 = ({ const Value t260817 = app_103268; const Value t260818 = get(t260817, NM(2286), SITE(172456)); if (t260818.none()) goto L260815; ({ const Value t260819[] = {get(self, NM(360), SITE(172457)), id_103276}; call(t260818, t260817, t260819, uint32_t(2)); }); }); L260815: t260816; });
return undefined;
}
// function 164132
Value w19562(const Call& c) { (void)c;   const Value id_103329 = c.fn->held_()[0];  Value c3_103345 = c[0]; 
return Value(({ Value t261048 = get(c3_103345, NM(49), SITE(172679)); equal(t261048, Value(num(id_103329))); }));
}
// truck2 165476
Value w19765(const Call& c) { Globals& G = *now_; (void)c;     Value p_104010 = c[0]; Value o_104011 = c[1]; 
const Value t262547 = o_104011; needObject(t262547); Value lift6_104012 = get(t262547, NM(645), SITE(173674)); Value roll4_104013 = get(t262547, NM(544), SITE(173675)); Value Y_104014 = TX(16972);
(void)({ const Value t262548 = p_104010; ({ const Value t262549[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t262548, NM(315), SITE(173676), t262549, uint32_t(4)); }); });
(void)({ const Value t262550 = p_104010; ({ const Value t262551[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(16973)}; invoke(t262550, NM(126), SITE(173677), t262551, uint32_t(5)); }); });
(void)({ const Value t262552 = p_104010; ({ const Value t262553[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_104012, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173678)))) + 0.32)), Value((num(lift6_104012) - 0.02))})}), TX(1636), Value(0.1)}; invoke(t262552, NM(255), SITE(173679), t262553, uint32_t(3)); }); });
(void)({ const Value t262554 = p_104010; ({ const Value t262555[] = {Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173680)))) - 0.36)), Value((num(lift6_104012) - 0.07)), Value(0.7), Value(0.07), TX(16974)}; invoke(t262554, NM(126), SITE(173681), t262555, uint32_t(5)); }); });
(void)({ const Value t262556 = p_104010; ({ const Value t262557[] = {listed({listed({Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173682)))) + 0.28)), lift6_104012}), listed({Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173683)))) + 0.36)), add(lift6_104012, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173684)))) + 0.42)), add(lift6_104012, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173685)))) + 0.36)), Value((num(lift6_104012) - 0.05))})}), TX(16974)}; invoke(t262556, NM(221), SITE(173686), t262557, uint32_t(2)); }); });
(void)({ const Value t262558 = p_104010; ({ const Value t262559[] = {listed({listed({Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173687)))) - 0.28)), lift6_104012}), listed({Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173688)))) - 0.37)), add(lift6_104012, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173689)))) - 0.42)), add(lift6_104012, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173690)))) - 0.36)), Value((num(lift6_104012) - 0.05))})}), TX(16974)}; invoke(t262558, NM(221), SITE(173691), t262559, uint32_t(2)); }); });
(void)({ const Value t262560 = p_104010; ({ const Value t262561[] = {TX(16975), Y_104014}; invoke(t262560, NM(217), SITE(173692), t262561, uint32_t(2)); }); });
(void)({ const Value t262562 = p_104010; ({ const Value t262563[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(16976), Value(0.02)}; invoke(t262562, NM(183), SITE(173693), t262563, uint32_t(3)); }); });
for (Walk t262564(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t262564.next();) { const Value t262565 = listOf(t262564.now()); Value a2_104020 = element(t262565, 0.0); Value w_104021 = element(t262565, 1.0);
{
(void)({ const Value t262566 = p_104010; ({ const Value t262567[] = {a2_104020, Value(0.92), w_104021, Value(0.38), TX(16977), TX(16978), Value(0.02), Value(0.012)}; invoke(t262566, NM(126), SITE(173694), t262567, uint32_t(8)); }); });
(void)({ const Value t262568 = p_104010; ({ const Value t262569[] = {Value((num(add(a2_104020, Value((num(w_104021) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(16979), Value(0.0)}; invoke(t262568, NM(126), SITE(173695), t262569, uint32_t(6)); }); });
}
}
(void)({ const Value t262570 = p_104010; ({ const Value t262571[] = {TX(16980), TX(16981), Value(0.0)}; invoke(t262570, NM(217), SITE(173696), t262571, uint32_t(3)); }); });
(void)({ const Value t262572 = p_104010; ({ const Value t262573[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(1636), Value(0.14)}; invoke(t262572, NM(255), SITE(173697), t262573, uint32_t(3)); }); });
(void)({ const Value t262574 = p_104010; ({ const Value t262575[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(5999), Value(0.17)}; invoke(t262574, NM(255), SITE(173698), t262575, uint32_t(3)); }); });
(void)({ const Value t262576 = p_104010; ({ const Value t262577[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5523), Value(0.09)}; invoke(t262576, NM(255), SITE(173699), t262577, uint32_t(3)); }); });
(void)({ const Value t262578 = p_104010; ({ const Value t262579[] = {Value(0.15), Value(2.42), Value(0.1), TX(1636)}; invoke(t262578, NM(112), SITE(173700), t262579, uint32_t(4)); }); });
(void)({ const Value t262580 = p_104010; ({ const Value t262581[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4340), Value(0.022)}; invoke(t262580, NM(183), SITE(173701), t262581, uint32_t(3)); }); });
(void)({ const Value t262582 = p_104010; ({ const Value t262583[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(5999), Value(0.035)}; invoke(t262582, NM(175), SITE(173702), t262583, uint32_t(7)); }); });
(void)({ const Value t262584 = p_104010; ({ const Value t262585[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5523), Value(1.0), Value(0.04)}; invoke(t262584, NM(126), SITE(173703), t262585, uint32_t(7)); }); });
(void)({ const Value t262586 = p_104010; ({ const Value t262587[] = {TX(16982), Y_104014}; invoke(t262586, NM(217), SITE(173704), t262587, uint32_t(2)); }); });
(void)({ const Value t262588 = p_104010; ({ const Value t262589[] = {TX(16983), TX(16984)}; invoke(t262588, NM(217), SITE(173705), t262589, uint32_t(2)); }); });
if (truthy(get(o_104011, NM(1102), SITE(173706)))) {
{
(void)({ const Value t262590 = p_104010; ({ const Value t262591[] = {TX(16985), TX(16956), Value(0.0)}; invoke(t262590, NM(217), SITE(173707), t262591, uint32_t(3)); }); });
(void)({ const Value t262592 = p_104010; ({ const Value t262593[] = {Value(4.24), Value(1.93), Value(0.115), TX(3834), Value(0.0)}; invoke(t262592, NM(112), SITE(173708), t262593, uint32_t(5)); }); });
(void)({ const Value t262594 = p_104010; ({ const Value t262595[] = {TX(16986), TX(16830), Value(0.0)}; invoke(t262594, NM(217), SITE(173709), t262595, uint32_t(3)); }); });
}
}
(void)({ const Value t262596 = p_104010; ({ const Value t262597[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(16987), Value(0.018)}; invoke(t262596, NM(183), SITE(173710), t262597, uint32_t(3)); }); });
(void)({ const Value t262598 = p_104010; ({ const Value t262599[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4311), Value(0.0)}; invoke(t262598, NM(126), SITE(173711), t262599, uint32_t(6)); }); });
(void)({ const Value t262600 = p_104010; ({ const Value t262601[] = {TX(16988), Value(4.4), Value(1.2), Value(0.19), TX(16989)}; invoke(t262600, NM(122), SITE(173712), t262601, uint32_t(5)); }); });
(void)({ const Value t262602 = p_104010; ({ const Value t262603[] = {TX(16990), Value(4.4), Value(1.03), Value(0.11), TX(16989), TX(11), Value(600.0)}; invoke(t262602, NM(122), SITE(173713), t262603, uint32_t(7)); }); });
(void)({ const Value t262604 = p_104010; ({ const Value t262605[] = {TX(16991), TX(16981), Value(0.0)}; invoke(t262604, NM(217), SITE(173714), t262605, uint32_t(3)); }); });
(void)({ const Value t262606 = p_104010; ({ const Value t262607[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(5999), Value(1.0), Value(0.03)}; invoke(t262606, NM(126), SITE(173715), t262607, uint32_t(7)); }); });
(void)({ const Value t262608 = p_104010; ({ const Value t262609[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_104011, NM(72), SITE(173716))) ? TX(16992) : TX(4477)), Value(1.0), Value(0.03)}; invoke(t262608, NM(126), SITE(173717), t262609, uint32_t(7)); }); });
(void)({ const Value t262610 = p_104010; ({ const Value t262611[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(16993), Value(0.0)}; invoke(t262610, NM(126), SITE(173718), t262611, uint32_t(6)); }); });
(void)({ const Value t262612 = p_104010; ({ const Value t262613[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5523)}; invoke(t262612, NM(126), SITE(173719), t262613, uint32_t(5)); }); });
(void)({ const Value t262614 = p_104010; ({ const Value t262615[] = {TX(16994), TX(16995)}; invoke(t262614, NM(217), SITE(173720), t262615, uint32_t(2)); }); });
(void)({ const Value t262616 = p_104010; ({ const Value t262617[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_104011, NM(72), SITE(173721))) ? TX(5728) : TX(3823)), Value(0.0)}; invoke(t262616, NM(126), SITE(173722), t262617, uint32_t(6)); }); });
(void)f19766(get(G.TRUCK2_5332, NM(555), SITE(173723)), Value(1.0), p_104010, roll4_104013);
(void)f19766(get(G.TRUCK2_5332, NM(359), SITE(173724)), undefined, p_104010, roll4_104013);
return undefined;
}
// live 165608
Value w19774(const Call& c) { Globals& G = *now_; (void)c;     Value p_104062 = c[0]; Value c2_104063 = c[1]; 
if (({ Value t262768 = get(c2_104063, NM(122), SITE(173802)); less(t262768, Value(G.COME_5327), 2); })) {
return undefined;
}
Value w_104064 = ({ const Value t262769 = G.bank6_5334; ({ const Value t262770[] = {c2_104063}; invoke(t262769, NM(80), SITE(173803), t262770, uint32_t(1)); }); }); double at14_104065 = ({ Value t262771 = get(w_104064, NM(83), SITE(173804)); (num(t262771) - num(get(G.TRUCK2_5332, NM(999), SITE(173805)))); }); double a2_104066 = std::asin(num(({ const Value t262772[] = {Value(({ Value t262773 = get(w_104064, NM(635), SITE(173806)); (num(t262773) / num(get(w_104064, NM(1118), SITE(173807)))); }))}; call(G.clamp46_5285, undefined, t262772, uint32_t(1)); }))); double rear2_104067 = ({ double t262775 = ({ Value t262774 = (truthy(get(w_104064, NM(470), SITE(173810))) ? get(w_104064, NM(118), SITE(173808)) : get(w_104064, NM(83), SITE(173809))); (num(t262774) - num(get(G.TRUCK2_5332, NM(999), SITE(173811)))); }); (t262775 - (num(get(w_104064, NM(1118), SITE(173812))) * std::cos(a2_104066))); }); Value r_104068 = get(element(get(get(w_104064, NM(1385), SITE(173813)), NM(583), SITE(173814)), 0.0), NM(126), SITE(173815)); double y_104069 = (-0.42);
(void)({ const Value t262776 = p_104062; ({ const Value t262777[] = {Value(0.0), Value(y_104069), Value(function(w19775, "", 1, {w_104064, Value(rear2_104067), r_104068, Value(a2_104066), c2_104063}, 2))}; invoke(t262776, NM(431), SITE(173816), t262777, uint32_t(3)); }); });
return undefined;
}
// function 165871
Value w19814(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_104147 = c[0]; 
return Value(({ Value t263097 = get(q2_104147, NM(49), SITE(174097)); equal(t263097, get(self, NM(101), SITE(174098))); }));
}
// function 166340
Value w19849(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_104402 = c.fn->held_()[0];  Value p2_104406 = c[0]; 
(void)({ const Value t263827 = p2_104406; ({ const Value t263828[] = {Value(0.0), Value(0.0), Value(1.0), TX(17092)}; invoke(t263827, NM(112), SITE(174842), t263828, uint32_t(4)); }); });
(void)({ const Value t263829 = p2_104406; ({ const Value t263830[] = {Value(0.0), Value(0.0), Value(0.86), TX(4039), G.INK17_5340, Value(0.02)}; invoke(t263829, NM(112), SITE(174843), t263830, uint32_t(6)); }); });
{ double n3_104411 = 0.0;
for (; (n3_104411 < 12.0); (n3_104411 = (n3_104411 + 1.0))) {
{
double a2_104412 = (({ double t263832 = n3_104411; (t263832 * num(G.TAU82_5339)); }) / 12.0); double l_104413 = (truthy(Jmod(n3_104411, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t263833 = p2_104406; ({ const Value t263834[] = {listed({listed({Value((std::sin(a2_104412) * 0.8)), Value((std::cos(a2_104412) * 0.8))}), listed({Value((std::sin(a2_104412) * (0.8 - l_104413))), Value((std::cos(a2_104412) * (0.8 - l_104413)))})}), TX(17093), Value((truthy(Jmod(n3_104411, 3.0)) ? 0.04 : 0.07))}; invoke(t263833, NM(183), SITE(174844), t263834, uint32_t(3)); }); });
}
} }
double sec7_104407 = std::floor(num(T4_104402)); double f3_104408 = (num(T4_104402) - sec7_104407); double m3_104409 = (47.0 + (sec7_104407 / 60.0));
(void)f19850(((9.0 + (m3_104409 / 60.0)) / 12.0), 0.46, 0.1, TX(17094), MISSING, p2_104406);
(void)f19850((m3_104409 / 60.0), 0.7, 0.07, TX(17094), MISSING, p2_104406);
(void)f19850(((sec7_104407 + ((f3_104408 < 0.12) ? ((f3_104408 / 0.12) + (0.25 * std::sin(((f3_104408 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(4140), 0.16, p2_104406);
(void)({ const Value t263835 = p2_104406; ({ const Value t263836[] = {Value(0.0), Value(0.0), Value(0.055), TX(17094), Value(0.0)}; invoke(t263835, NM(112), SITE(174845), t263836, uint32_t(5)); }); });
return undefined;
}
// function 166467
Value w19867(const Call& c) { Globals& G = *now_; (void)c;     Value p_104507 = c[0]; 
(void)({ const Value t264044 = p_104507; ({ const Value t264045[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU82_5339, G.INK17_5340, Value(0.0052)}; invoke(t264044, NM(175), SITE(174995), t264045, uint32_t(7)); }); });
(void)({ const Value t264046 = p_104507; ({ const Value t264047[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU82_5339, TX(2625), Value(0.003)}; invoke(t264046, NM(175), SITE(174996), t264047, uint32_t(7)); }); });
(void)({ const Value t264048 = p_104507; ({ const Value t264049[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(7000), Value(0.005)}; invoke(t264048, NM(183), SITE(174997), t264049, uint32_t(3)); }); });
return undefined;
}
// line 166925
Value w19941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_104747 = c[0]; 
return Value(({ double t264610 = G.LINE3_5378; (t264610 - (0.018 * std::sin((num(u_104747) * M_PI)))); }));
}
// function 167803
Value w20059(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_105280 = truthy(c.fn->held_()[0]); const Value on13_105281 = c.fn->held_()[1];  Value p4_105286 = c[0]; 
(void)({ const Value t265914 = p4_105286; ({ const Value t265915[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t265916 = p4_105286; ({ const Value t265917[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(17349)}), listed({Value(1.0), TX(17350)})}; invoke(t265916, NM(236), SITE(176101), t265917, uint32_t(6)); }); }), G.INK20_5413, Value(0.03)}; invoke(t265914, NM(126), SITE(176102), t265915, uint32_t(7)); }); });
(void)({ const Value t265918 = p4_105286; ({ const Value t265919[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_105280 ? TX(17351) : TX(17352)), G.INK20_5413, Value(0.03)}; invoke(t265918, NM(126), SITE(176103), t265919, uint32_t(7)); }); });
if (!dead2_105280) {
{
(void)({ const Value t265920 = p4_105286; ({ const Value t265921[] = {TX(17353), Value(0.28), Value(0.3), Value(0.11), TX(17354), TX(11), Value(600.0)}; invoke(t265920, NM(122), SITE(176104), t265921, uint32_t(7)); }); });
(void)({ const Value t265922 = p4_105286; ({ const Value t265923[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(17355), Value(0.0)}; invoke(t265922, NM(126), SITE(176105), t265923, uint32_t(6)); }); });
}
} else {
if (less(on13_105281, Value(0.0), 1)) {
(void)({ const Value t265924 = p4_105286; ({ const Value t265925[] = {Value((0.28 - (0.18 * num(on13_105281)))), Value(0.33), Value((0.36 * num(on13_105281))), Value(0.008), TX(17356), Value(0.0)}; invoke(t265924, NM(126), SITE(176106), t265925, uint32_t(6)); }); });
}
}
(void)({ const Value t265926 = p4_105286; ({ const Value t265927[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5404), Value(0.02)}; invoke(t265926, NM(183), SITE(176107), t265927, uint32_t(3)); }); });
return undefined;
}
// prace 168005
Value w20097(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105366 = c[0]; 
Value la_105367 = ({ const Value t266100[] = {get(q2_105366, NM(846), SITE(176184))}; call(G.long3_5425, undefined, t266100, uint32_t(1)); }); Value lb_105368 = ({ const Value t266101[] = {get(q2_105366, NM(3253), SITE(176185))}; call(G.long3_5425, undefined, t266101, uint32_t(1)); }); double w_105369 = Jmax(11.5, num(add(add(la_105367, Value(Jmin(num(lb_105368), 5.0))), Value(3.4)))); double a2_105370 = (0.3 + (num(la_105367) / 2.0)); Value b_105371 = ({ Value t266102 = add(la_105367, Value(2.9)); add(t266102, Value((num(lb_105368) / 2.0))); });
return made(SHAPE(2740), {Value(w_105369), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t266103 = G.UNDER4_5440; ({ const Value t266104[] = {Value(function(w20098, "", 1, {Value(w_105369)}, 2))}; invoke(t266103, NM(16), SITE(176186), t266104, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4416), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(14111), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(14112), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4408), Value((-4.0)), Value(0.6)})}), Value(function(w20099, "back", 3, {la_105367, lb_105368}, 2)), Value(function(w20100, "live", 2, {q2_105366, Value(a2_105370), b_105371, la_105367}, 2))});
}
// FACE3 168894
Value w20246(const Call& c) { (void)c;     Value f3_105767 = c[0]; 
double n3_105768 = (0.115 + ((0.035 * (num(get(f3_105767, NM(532), SITE(176716))) - 1.0)) * 4.0)); double b_105769 = (truthy(get(f3_105767, NM(181), SITE(176717))) ? 0.37 : 0.39); Value s2_105770 = get(f3_105767, NM(1136), SITE(176718)); double j_105771 = (truthy(get(f3_105767, NM(142), SITE(176720))) ? (0.05 * num(get(f3_105767, NM(142), SITE(176719)))) : 0.0);
return glue({TX(17519), Value((b_105769 + 0.01)), TX(1654), Value(b_105769), TX(17520), Value((b_105769 - 0.045)), TX(17521), Value((b_105769 - 0.02)), TX(17522), Value((b_105769 + (n3_105768 * 0.55))), TX(17523), Value((b_105769 + n3_105768)), TX(197), Value(((-0.115) - (0.025 * num(s2_105770)))), TX(1525), Value(((b_105769 + n3_105768) + 0.005)), TX(197), Value(((-0.16) - (0.02 * num(s2_105770)))), TX(197), Value((b_105769 + 0.015)), TX(197), Value(((-0.165) - (0.008 * num(s2_105770)))), TX(1525), Value((b_105769 + 0.028)), TX(17524), Value(((b_105769 + 0.042) - (0.02 * num(s2_105770)))), TX(17525), Value((b_105769 + 0.02)), TX(17526), Value((b_105769 - 0.002)), TX(17527), Value(((b_105769 + 0.04) - (0.016 * num(s2_105770)))), TX(17528), Value(((b_105769 + 0.02) - (0.015 * num(s2_105770)))), TX(17529), Value((b_105769 - 0.025)), TX(17530), Value((b_105769 - 0.008)), TX(17531), Value((b_105769 + 0.03)), TX(17532), Value((b_105769 - 0.03)), TX(197), Value(((-0.5) - (0.01 * num(s2_105770)))), TX(17533), Value(((-0.54) - j_105771)), TX(17534), Value((((-0.485) - j_105771) - (0.03 * num(s2_105770)))), TX(1525), Value((0.09 + (0.03 * num(s2_105770)))), TX(197), Value(((-0.5) - j_105771)), TX(197), Value((0.12 + (0.02 * num(s2_105770)))), TX(17535)});
}
// LOOK7 169152
Value w20251(const Call& c) { Globals& G = *now_; (void)c;     Value who4_105791 = c[0]; 
return ({ const Value t267279 = ({ const Value t267278 = ({ const Value t267277 = ({ const Value t267276 = element(G.OWN10_5474, who4_105791); truthy(t267276) ? t267276 : element(made(SHAPE(2768), {get(G.LOOKS4_5175, NM(4016), SITE(176732)), get(G.LOOKS4_5175, NM(1627), SITE(176733)), get(G.LOOKS4_5175, NM(2085), SITE(176734))}), who4_105791); }); truthy(t267277) ? t267277 : element(G.WHO2_5422, who4_105791); }); truthy(t267278) ? t267278 : element(G.LOOKS4_5175, who4_105791); }); truthy(t267279) ? t267279 : get(G.LOOKS4_5175, NM(910), SITE(176735)); });
}
// hand5 169548
Value w20321(const Call& c) { (void)c;     Value p_106063 = c[0]; Value s2_106064 = c[1]; Value a2_106065 = c[2]; Value b_106066 = c[3]; Value size2_106067 = c[4]; Value t267887 = c[5]; if (t267887.undef()) t267887 = TX(17639); Value c2_106068 = t267887; Value t267888 = c[6]; if (t267888.undef()) t267888 = Value(0.0); Value rot_106069 = t267888; 
return ({ const Value t267889 = p_106063; ({ const Value t267890[] = {a2_106065, b_106066, Value(function(w20322, "", 1, {size2_106067, c2_106068, s2_106064}, 2)), rot_106069}; invoke(t267889, NM(431), SITE(177031), t267890, uint32_t(4)); }); });
}
// function 170781
Value w20543(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106660 = c.fn->held_()[0];  Value p2_106664 = c[0]; Value h4_106665 = c[1]; 
return ({ const Value t269659[] = {p2_106664, add(element(h4_106665, 0.0), Value(0.1)), element(h4_106665, 1.0), Value(0.95), t_106660, Value(1.0)}; call(G.helmet2_5526, undefined, t269659, uint32_t(6)); });
}
// wrist 170813
Value w20551(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106689 = c[0]; 
return ({ const Value t269702[] = {Value(0.86), Value(0.0), Value(function(w20552, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(92.0), Value(98.0), Value(120.0)}), listed({listed({Value(0.44), Value(0.28), Value(0.42), Value(0.34), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(1.0), TX(4717), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w20554, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269702, uint32_t(4)); });
}
// waltnear 170889
Value w20568(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106739 = c[0]; 
return ({ const Value t269813[] = {Value(1.8), Value(0.0), Value(function(w20569, "", 3, {}, 2)), made(SHAPE(2835), {listed({Value(118.0), Value(112.0), Value(122.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)}), listed({Value(1.0), Value(0.2), Value(0.8), Value(0.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.35)})}), listed({listed({Value(1.0), TX(4404), Value((-14.0)), Value(0.8)}), listed({Value(3.0), TX(3937), Value((-20.0)), Value(0.5)})}), Value(function(w20570, "live", 3, {}, 2)), Value(function(w20575, "over", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269813, uint32_t(4)); });
}
// function 171561
Value w20691(const Call& c) { (void)c;     Value q2_107115 = c[0]; 
return element(q2_107115, 0.0);
}
// function 171757
Value w20726(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_107162 = c[0]; 
(void)({ const Value t271084 = ({ const Value t271082 = self; ({ const Value t271083[] = {id_107162}; invoke(t271082, NM(3618), SITE(178851), t271083, uint32_t(1)); }); }); set(self, NM(77), t271084, SITE(178852)); t271084; });
(void)({ const Value t271085 = self; invoke(t271085, NM(31), SITE(178853), nullptr, uint32_t(0)); });
(void)({ const Value t271086 = self; ({ const Value t271087[] = {TX(2892)}; invoke(t271086, NM(4029), SITE(178854), t271087, uint32_t(1)); }); });
return undefined;
}
// function 172241
Value w20828(const Call& c) { (void)c;     Value c2_107368 = c[0]; 
return Value((equal(({ Value t272013; t272013 = ({ const Value t272014 = get(c2_107368, NM(922), SITE(179876)); if (t272014.none()) goto L272012; element(t272014, 0.0); }); L272012: t272013; }), TX(2630)) && !truthy(get(c2_107368, NM(854), SITE(179877)))));
}
// function 172461
Value w20922(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value me_107567 = c.fn->held_()[0]; const Value l_107569 = c.fn->held_()[1]; const Value q2_107565 = c.fn->held_()[2]; const Value room8_107568 = c.fn->held_()[3]; const Value again3_107566 = c.fn->held_()[4];  Value ok2_107572 = c[0]; 
Box* on13_107574 = box();
if (((!truthy(ok2_107572) || !equal(me_107567, get(self, NM(363), SITE(180518)))) || !truthy(({ const Value t272669 = l_107569; ({ const Value t272670[] = {Value(function(w20923, "", 1, {q2_107565, self}, 2))}; invoke(t272669, NM(304), SITE(180519), t272670, uint32_t(1)); }); })))) {
return undefined;
}
Box* k_107573 = box(Value(0.0));
(void)({ const Value t272671 = get(q2_107565, NM(49), SITE(180520)); set(self, NM(1896), t272671, SITE(180521)); t272671; });
on13_107574->v = Value(function(w20924, "on13", 0, {me_107567, Value(reinterpret_cast<uint64_t>(k_107573), 0), l_107569, q2_107565, room8_107568, Value(reinterpret_cast<uint64_t>(on13_107574), 0), self}, 2));
(void)({ const Value t272673 = ({ const Value t272672[] = {on13_107574->v, Value((truthy(again3_107566) ? 0.0 : 900.0))}; call(global(NM(1030), SITE(180522)), undefined, t272672, uint32_t(2)); }); set(self, NM(494), t272673, SITE(180523)); t272673; });
return undefined;
}
// function 172462
Value w20923(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_107565 = c.fn->held_()[0];  const Value t272674 = listOf(c[0]); Value w_107575 = element(t272674, 0.0); Value t_107576 = element(t272674, 1.0); 
return ({ const Value t272675 = get(self, NM(167), SITE(180524)); ({ const Value t272676[] = {({ const Value t272677[] = {get(q2_107565, NM(49), SITE(180525)), w_107575, t_107576}; call(G.lineId_4596, undefined, t272677, uint32_t(3)); })}; invoke(t272675, NM(57), SITE(180526), t272676, uint32_t(1)); }); });
}
// function 172926
Value w20976(const Call& c) { Globals& G = *now_; (void)c;     Value e_107641 = c[0]; Value a2_107642 = c[1]; Value b_107643 = c[2]; 
if (equal(get(G.S36_5584, NM(1019), SITE(180772)), TX(2787))) {
(void)({ const Value t272903 = G.tour_5829; ({ const Value t272904[] = {e_107641, a2_107642, b_107643}; invoke(t272903, NM(2035), SITE(180773), t272904, uint32_t(3)); }); });
} else {
if (equal(get(G.S36_5584, NM(1019), SITE(180774)), TX(2201))) {
(void)({ const Value t272905 = G.stage_5577; ({ const Value t272906[] = {e_107641, a2_107642, b_107643}; invoke(t272905, NM(2035), SITE(180775), t272906, uint32_t(3)); }); });
} else {
(void)({ const Value t272907 = G.strip4_5576; ({ const Value t272908[] = {e_107641, a2_107642, b_107643}; invoke(t272907, NM(2035), SITE(180776), t272908, uint32_t(3)); }); });
}
}
(void)({ const Value t272909 = G.stand7_5567; ({ const Value t272910[] = {e_107641, made(SHAPE(1343), {a2_107642, b_107643})}; invoke(t272909, NM(101), SITE(180777), t272910, uint32_t(2)); }); });
Value r_107644 = get(G.S36_5584, NM(336), SITE(180778));
{ const Value t272911 = e_107641; int t272912 = -1; if (t272912 < 0 && equal(t272911, Value(1.0))) t272912 = 0; if (t272912 < 0 && equal(t272911, Value(2.0))) t272912 = 1; if (t272912 < 0 && equal(t272911, Value(3.0))) t272912 = 2; if (t272912 < 0 && equal(t272911, Value(4.0))) t272912 = 3; if (t272912 < 0 && equal(t272911, Value(5.0))) t272912 = 4; if (t272912 < 0 && equal(t272911, Value(6.0))) t272912 = 5; if (t272912 < 0 && equal(t272911, Value(7.0))) t272912 = 6; if (t272912 < 0 && equal(t272911, Value(9.0))) t272912 = 7; if (t272912 < 0 && equal(t272911, Value(10.0))) t272912 = 8; if (t272912 < 0 && equal(t272911, Value(11.0))) t272912 = 9; if (t272912 < 0 && equal(t272911, Value(12.0))) t272912 = 10; if (t272912 < 0 && equal(t272911, Value(13.0))) t272912 = 11; if (t272912 < 0 && equal(t272911, Value(14.0))) t272912 = 12; if (t272912 < 0 && equal(t272911, Value(15.0))) t272912 = 13; if (t272912 < 0 && equal(t272911, Value(16.0))) t272912 = 14; if (t272912 < 0 && equal(t272911, Value(17.0))) t272912 = 15; if (t272912 < 0 && equal(t272911, Value(18.0))) t272912 = 16; if (t272912 < 0 && equal(t272911, Value(19.0))) t272912 = 17; if (t272912 < 0 && equal(t272911, Value(21.0))) t272912 = 18; if (t272912 < 0 && equal(t272911, Value(22.0))) t272912 = 19; if (t272912 < 0 && equal(t272911, Value(23.0))) t272912 = 20; if (t272912 < 0 && equal(t272911, Value(24.0))) t272912 = 21; if (t272912 < 0 && equal(t272911, Value(25.0))) t272912 = 22; if (t272912 < 0 && equal(t272911, Value(26.0))) t272912 = 23; if (t272912 < 0 && equal(t272911, Value(28.0))) t272912 = 24; if (t272912 < 0 && equal(t272911, Value(29.0))) t272912 = 25; if (t272912 < 0 && equal(t272911, Value(30.0))) t272912 = 26; if (t272912 < 0 && equal(t272911, Value(31.0))) t272912 = 27; if (t272912 < 0 && equal(t272911, Value(20.0))) t272912 = 28; switch (t272912) {
case 0: {
if (((less(get(get(G.host3_5565, NM(939), SITE(180779)), NM(35), SITE(180780)), Value(0.0), 0) || less(a2_107642, Value(3.0), 1)) || !less(get(get(G.host3_5565, NM(939), SITE(180781)), NM(2322), SITE(180782)), Value(0.0), 1))) {
{
(void)({ const Value t272913[] = {Value(10.0)}; call(G.buzz_5622, undefined, t272913, uint32_t(1)); });
break;
}
}
(void)({ const Value t272914 = get(r_107644, NM(2024), SITE(180783)); ({ const Value t272915[] = {listed({a2_107642, b_107643})}; invoke(t272914, NM(2), SITE(180784), t272915, uint32_t(1)); }); });
if (truthy(({ const bool t272920 = less(lengthOf(get(r_107644, NM(2024), SITE(180785)), SITE(180786)), Value(2.0), 1); !t272920 ? Value(t272920) : ({ const Value t272918 = ({ const Value t272916 = get(r_107644, NM(2024), SITE(180787)); ({ const Value t272917[] = {Value((-3.0))}; invoke(t272916, NM(211), SITE(180788), t272917, uint32_t(1)); }); }); ({ const Value t272919[] = {Value(function(w20977, "", 1, {}, 2))}; invoke(t272918, NM(304), SITE(180789), t272919, uint32_t(1)); }); }); }))) {
(void)({ const Value t272921 = G.pa_5566; ({ const Value t272922[] = {Value(0.0), TX(3331)}; invoke(t272921, NM(967), SITE(180790), t272922, uint32_t(2)); }); });
}
if (truthy(({ const Value t272923 = get(get(G.S36_5584, NM(2327), SITE(180791)), NM(271), SITE(180792)); truthy(t272923) ? t272923 : get(get(G.S36_5584, NM(2327), SITE(180793)), NM(1048), SITE(180794)); }))) {
(void)({ const Value t272924[] = {element(listed({glue({TX(18410), Value(double(i32(num(b_107643)) | i32(0.0)))}), glue({TX(18411), Value(double(i32(num(b_107643)) | i32(0.0)))}), glue({TX(18412), Value(double(i32(num(b_107643)) | i32(0.0)))}), glue({TX(18413), Value(double(i32(num(b_107643)) | i32(0.0)))})}), a2_107642), (equal(a2_107642, Value(3.0)) ? TX(2786) : (equal(a2_107642, Value(2.0)) ? TX(2) : TX(4967))), Value(900.0)}; call(G.say3_6976, undefined, t272924, uint32_t(3)); });
}
(void)({ const Value t272925[] = {Value((equal(a2_107642, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_5622, undefined, t272925, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S36_5584, NM(1784), SITE(180795)))) {
({ const Value t272926 = get(G.S36_5584, NM(1784), SITE(180796)); const Value t272928 = get(t272926, NM(3904), SITE(180797)); const double t272929 = (num(t272928) + 1.0); set(t272926, NM(3904), Value(t272929), SITE(180798)); t272929; });
}
(void)({ const Value t272930 = get(r_107644, NM(1727), SITE(180799)); ({ const Value t272931[] = {TX(18414)}; invoke(t272930, NM(2), SITE(180800), t272931, uint32_t(1)); }); });
(void)({ const Value t272932 = G.pa_5566; ({ const Value t272933[] = {Value(1.0), TX(14231)}; invoke(t272932, NM(967), SITE(180801), t272933, uint32_t(2)); }); });
(void)({ const Value t272934[] = {TX(18415), TX(2754), Value(1400.0)}; call(G.say3_6976, undefined, t272934, uint32_t(3)); });
(void)({ const Value t272935[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_5622, undefined, t272935, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t272936 = get(r_107644, NM(1727), SITE(180802)); ({ const Value t272937[] = {TX(18416)}; invoke(t272936, NM(2), SITE(180803), t272937, uint32_t(1)); }); });
(void)({ const Value t272938 = G.pa_5566; ({ const Value t272939[] = {Value(0.0), TX(4524)}; invoke(t272938, NM(967), SITE(180804), t272939, uint32_t(2)); }); });
(void)({ const Value t272940[] = {TX(18417), TX(2754), Value(1400.0)}; call(G.say3_6976, undefined, t272940, uint32_t(3)); });
(void)({ const Value t272941[] = {Value(80.0)}; call(G.buzz_5622, undefined, t272941, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t272943 = add(({ const Value t272942 = get(r_107644, NM(1703), SITE(180805)); truthy(t272942) ? t272942 : Value(0.0); }), Value(1.0)); set(r_107644, NM(1703), t272943, SITE(180806)); t272943; });
if (equal(get(r_107644, NM(1703), SITE(180807)), Value(3.0))) {
(void)({ const Value t272944 = G.pa_5566; ({ const Value t272945[] = {Value(0.0), TX(3026)}; invoke(t272944, NM(967), SITE(180808), t272945, uint32_t(2)); }); });
}
(void)({ const Value t272946[] = {TX(18418), TX(4967), Value(700.0)}; call(G.say3_6976, undefined, t272946, uint32_t(3)); });
break;
}
case 4: {
{
Value w_107646 = ({ const Value t272947 = element(listed({TX(2), TX(18419), TX(18420), TX(18421), TX(2), TX(18422)}), b_107643); truthy(t272947) ? t272947 : TX(18423); });
(void)({ const Value t272948 = get(r_107644, NM(1727), SITE(180809)); ({ const Value t272949[] = {glue({TX(18424), w_107646, TX(2706), Value(double(i32(num(a2_107642)) | i32(0.0))), TX(2674)})}; invoke(t272948, NM(2), SITE(180810), t272949, uint32_t(1)); }); });
(void)({ const Value t272950[] = {glue({TX(18424), w_107646}), TX(2754), Value(4000.0)}; call(G.say3_6976, undefined, t272950, uint32_t(3)); });
(void)({ const Value t272951[] = {Value(24.0), Value(1.0)}; call(G.crowd3_5625, undefined, t272951, uint32_t(2)); });
(void)({ const Value t272952 = G.pa_5566; ({ const Value t272953[] = {Value(2.0), Value(0.5), (equal(b_107643, Value(2.0)) ? TX(1144) : (equal(b_107643, Value(3.0)) ? TX(4511) : TX(825)))}; invoke(t272952, NM(967), SITE(180811), t272953, uint32_t(3)); }); });
(void)({ const Value t272954[] = {Value(400.0)}; call(G.buzz_5622, undefined, t272954, uint32_t(1)); });
(void)({ const double t272955 = 1.0; set(G.strip4_5576, NM(2217), Value(t272955), SITE(180812)); t272955; });
if (equal(get(G.S36_5584, NM(1019), SITE(180813)), TX(38))) {
(void)({ const Value t272956[] = {Value(function(w20978, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(1030), SITE(180814)), undefined, t272956, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_107647 = ({ const Value t272957 = element(listed({TX(2), TX(18425), TX(18426), TX(18427)}), b_107643); truthy(t272957) ? t272957 : TX(18428); });
(void)({ const Value t272958 = get(r_107644, NM(1727), SITE(180815)); ({ const Value t272959[] = {w_107647}; invoke(t272958, NM(2), SITE(180816), t272959, uint32_t(1)); }); });
(void)({ const Value t272960[] = {w_107647, TX(2754), Value(4000.0)}; call(G.say3_6976, undefined, t272960, uint32_t(3)); });
(void)({ const Value t272961[] = {Value(24.0), Value(0.7)}; call(G.crowd3_5625, undefined, t272961, uint32_t(2)); });
(void)({ const Value t272962 = G.pa_5566; ({ const Value t272963[] = {Value(2.0), Value(0.4), (equal(b_107643, Value(2.0)) ? TX(13768) : (equal(b_107643, Value(3.0)) ? TX(2728) : TX(51)))}; invoke(t272962, NM(967), SITE(180817), t272963, uint32_t(3)); }); });
(void)({ const Value t272964[] = {Value(300.0)}; call(G.buzz_5622, undefined, t272964, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t272965 = G.pa_5566; ({ const Value t272966[] = {Value(2.0), (truthy(get(G.S36_5584, NM(2342), SITE(180818))) ? TX(13965) : TX(18429))}; invoke(t272965, NM(967), SITE(180819), t272966, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t272967[] = {TX(15846), TX(2786), Value(700.0)}; call(G.say3_6976, undefined, t272967, uint32_t(3)); });
(void)({ const Value t272968[] = {Value(23.0), Value(0.55)}; call(G.crowd3_5625, undefined, t272968, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t272969[] = {TX(18430), TX(2754), Value(2500.0)}; call(G.say3_6976, undefined, t272969, uint32_t(3)); });
(void)({ const Value t272970[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5625, undefined, t272970, uint32_t(2)); });
(void)({ const Value t272971 = G.pa_5566; ({ const Value t272972[] = {Value(2.0), TX(3178)}; invoke(t272971, NM(967), SITE(180820), t272972, uint32_t(2)); }); });
(void)({ const Value t272973[] = {Value(200.0)}; call(G.buzz_5622, undefined, t272973, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t272975 = get(r_107644, NM(2339), SITE(180821)); double t272976 = std::floor((num(a2_107642) / 1000.0)); ({ const Value t272974 = listed({b_107643, Value(Jmod(num(a2_107642), 1000.0))}); put(t272975, Value(t272976), t272974); t272974; }); });
{
double k_107648 = std::floor((num(a2_107642) / 1000.0)); Value o_107649 = ({ Value t272978; t272978 = ({ const Value t272981 = ({ const Value t272980 = ({ const Value t272979[] = {get(G.S36_5584, NM(110), SITE(180822))}; call(G.best_5614, undefined, t272979, uint32_t(1)); }); if (t272980.none()) goto L272977; get(t272980, NM(2339), SITE(180823)); }); if (t272981.none()) goto L272977; element(t272981, k_107648); }); L272977: t272978; });
if (truthy(({ const bool t272982 = (k_107648 == 1.0); !t272982 ? Value(t272982) : o_107649; }))) {
(void)({ const Value t272983 = G.pa_5566; ({ const Value t272984[] = {Value(0.0), Value(0.1), (less(b_107643, element(o_107649, 0.0), 0) ? TX(18431) : (less(b_107643, add(element(o_107649, 0.0), Value(0.12)), 1) ? TX(18432) : TX(4992)))}; invoke(t272983, NM(967), SITE(180824), t272984, uint32_t(3)); }); });
}
}
if (({ Value t272986 = element(({ Value t272985 = G.SPLITS_26; element(t272985, std::floor((num(a2_107642) / 1000.0))); }), 1.0); less(t272986, Value((num(get(get(get(G.S36_5584, NM(930), SITE(180825)), NM(1433), SITE(180826)), NM(1704), SITE(180827))) - 1.0)), 0); })) {
(void)({ const Value t272987[] = {glue({element(({ Value t272988 = G.SPLITS_26; element(t272988, std::floor((num(a2_107642) / 1000.0))); }), 0.0), TX(18433), ({ const Value t272989[] = {b_107643}; call(G.f2_5623, undefined, t272989, uint32_t(1)); })}), TX(2), Value(900.0)}; call(G.say3_6976, undefined, t272987, uint32_t(3)); });
}
if ((less(a2_107642, Value(1000.0), 0) && !truthy(get(get(G.host3_5565, NM(939), SITE(180828)), NM(1754), SITE(180829))))) {
{
Value rt_107650 = get(get(G.host3_5565, NM(939), SITE(180830)), NM(1471), SITE(180831));
(void)({ const Value t272990 = G.pa_5566; ({ const Value t272991[] = {Value(1.0), (less(rt_107650, Value(0.12), 0) ? TX(18434) : (less(rt_107650, Value(0.6), 1) ? TX(3231) : TX(13978)))}; invoke(t272990, NM(967), SITE(180832), t272991, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t272992 = a2_107642; set(r_107644, NM(2052), t272992, SITE(180833)); t272992; });
(void)({ const Value t272993 = b_107643; set(r_107644, NM(1862), t272993, SITE(180834)); t272993; });
(void)({ const Value t272994[] = {glue({({ const Value t272995[] = {a2_107642}; call(G.f2_5623, undefined, t272995, uint32_t(1)); }), TX(13896), ({ const Value t272996 = G.U_21; ({ const Value t272997[] = {b_107643, Value(1.0)}; invoke(t272996, NM(167), SITE(180835), t272997, uint32_t(2)); }); }), TX(197), get(G.U_21, NM(115), SITE(180836)), (truthy(get(get(G.S36_5584, NM(2327), SITE(180837)), NM(1048), SITE(180838))) ? TX(18435) : TX(2))}), TX(2786), Value(1800.0)}; call(G.say3_6976, undefined, t272994, uint32_t(3)); });
(void)f6037(a2_107642, b_107643);
break;
}
case 11: {
(void)({ const Value t272998[] = {TX(18436), TX(2786), Value(1400.0)}; call(G.say3_6976, undefined, t272998, uint32_t(3)); });
(void)({ const Value t272999 = G.pa_5566; ({ const Value t273000[] = {Value(0.0), TX(3036)}; invoke(t272999, NM(967), SITE(180839), t273000, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t273001 = get(r_107644, NM(1727), SITE(180840)); ({ const Value t273002[] = {glue({TX(18437), ({ const Value t273003 = G.U_21; ({ const Value t273004[] = {a2_107642}; invoke(t273003, NM(167), SITE(180841), t273004, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(180842))})}; invoke(t273001, NM(2), SITE(180843), t273002, uint32_t(1)); }); });
(void)({ const Value t273005[] = {TX(18438), TX(2754), Value(2500.0)}; call(G.say3_6976, undefined, t273005, uint32_t(3)); });
(void)({ const Value t273006 = G.pa_5566; ({ const Value t273007[] = {Value(2.0), TX(13970)}; invoke(t273006, NM(967), SITE(180844), t273007, uint32_t(2)); }); });
(void)({ const Value t273008[] = {Value(200.0)}; call(G.buzz_5622, undefined, t273008, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t273009 = a2_107642; set(r_107644, NM(1982), t273009, SITE(180845)); t273009; });
(void)({ Value t273011 = G.strip4_5576; ({ const double t273010 = Jmin(1.6, (num(a2_107642) / 60.0)); set(t273011, NM(2217), Value(t273010), SITE(180846)); t273010; }); });
(void)({ const Value t273012[] = {Value(500.0)}; call(G.buzz_5622, undefined, t273012, uint32_t(1)); });
(void)({ const Value t273013[] = {glue({TX(3359), ({ const Value t273014 = G.U_21; ({ const Value t273015[] = {a2_107642}; invoke(t273014, NM(167), SITE(180847), t273015, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(180848))}), TX(2754), Value(4000.0)}; call(G.say3_6976, undefined, t273013, uint32_t(3)); });
(void)({ const Value t273016[] = {Value(24.0), Value(1.0)}; call(G.crowd3_5625, undefined, t273016, uint32_t(2)); });
if (less(a2_107642, Value(25.0), 1)) {
(void)({ const Value t273017 = G.pa_5566; ({ const Value t273018[] = {Value(2.0), Value(0.7), TX(8451)}; invoke(t273017, NM(967), SITE(180849), t273018, uint32_t(3)); }); });
} else {
(void)({ const Value t273019 = G.pa_5566; ({ const Value t273020[] = {Value(1.0), Value(0.4), TX(6844)}; invoke(t273019, NM(967), SITE(180850), t273020, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t273021 = b_107643; set(r_107644, NM(12), t273021, SITE(180851)); t273021; });
if (!looseEqual(get(r_107644, NM(2052), SITE(180852)), null)) {
{
if (less(b_107643, Value(8.0), 0)) {
(void)({ const Value t273022 = G.pa_5566; ({ const Value t273023[] = {Value(1.0), TX(678)}; invoke(t273022, NM(967), SITE(180853), t273023, uint32_t(2)); }); });
} else {
(void)({ const Value t273024 = G.pa_5566; ({ const Value t273025[] = {Value(0.0), TX(3344)}; invoke(t273024, NM(967), SITE(180854), t273025, uint32_t(2)); }); });
}
(void)({ const Value t273026[] = {Value(23.0), Value(0.3)}; call(G.crowd3_5625, undefined, t273026, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t273027 = G.pa_5566; ({ const Value t273028[] = {Value(0.0), TX(13967)}; invoke(t273027, NM(967), SITE(180855), t273028, uint32_t(2)); }); });
(void)({ const Value t273029[] = {glue({TX(18439), Value(double(i32(num(a2_107642)) | i32(0.0)))}), TX(2754), Value(2000.0)}; call(G.say3_6976, undefined, t273029, uint32_t(3)); });
(void)({ const Value t273030[] = {Value(150.0)}; call(G.buzz_5622, undefined, t273030, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t273031[] = {({ const Value t273033 = ({ Value t273032 = listed({TX(18440), (equal(get(G.S36_5584, NM(110), SITE(180856)), Value(0.0)) ? TX(18441) : TX(18442)), TX(18443), TX(18444)}); element(t273032, double(i32(num(a2_107642)) | i32(0.0))); }); truthy(t273033) ? t273033 : TX(18440); }), TX(4967), Value((less(a2_107642, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say3_6976, undefined, t273031, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t273034 = G.pa_5566; ({ const Value t273035[] = {Value(0.0), TX(4516)}; invoke(t273034, NM(967), SITE(180857), t273035, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t273036[] = {Value(30.0)}; call(G.buzz_5622, undefined, t273036, uint32_t(1)); });
if (equal(get(G.S36_5584, NM(1019), SITE(180858)), TX(38))) {
(void)({ const Value t273037 = G.pa_5566; ({ const Value t273038[] = {Value(0.0), Value(0.6), (truthy(({ Value t273040; t273040 = ({ const Value t273041 = get(G.S36_5584, NM(2340), SITE(180859)); if (t273041.none()) goto L273039; get(t273041, NM(1691), SITE(180860)); }); L273039: t273040; })) ? TX(18445) : TX(2750))}; invoke(t273037, NM(967), SITE(180861), t273038, uint32_t(3)); }); });
}
break;
}
case 19: {
if ((less(get(get(G.host3_5565, NM(939), SITE(180862)), NM(2378), SITE(180863)), Value(0.02), 0) && equal(get(G.S36_5584, NM(1019), SITE(180864)), TX(2787)))) {
{
(void)({ const Value t273042[] = {G.DRY3_5874, TX(2754), Value(3500.0)}; call(G.say3_6976, undefined, t273042, uint32_t(3)); });
(void)({ const Value t273043[] = {Value(60.0)}; call(G.buzz_5622, undefined, t273043, uint32_t(1)); });
break;
}
}
{
Value g_107651 = get(get(G.host3_5565, NM(939), SITE(180865)), NM(35), SITE(180866)); Value how_107652 = ({ const Value t273045 = ({ const Value t273044[] = {g_107651}; call(G.stuckIn_5873, undefined, t273044, uint32_t(1)); }); truthy(t273045) ? t273045 : TX(18446); });
(void)({ const Value t273046[] = {(less(g_107651, Value(0.0), 0) ? glue({TX(18447), how_107652}) : (less(g_107651, Value(1.0), 1) ? glue({TX(18448), g_107651, ({ const Value t273047 = element(listed({TX(2), TX(1599), TX(15674), TX(15675)}), g_107651); truthy(t273047) ? t273047 : TX(15673); }), TX(2762), how_107652}) : glue({TX(18449), how_107652}))), TX(2754), Value(3200.0)}; call(G.say3_6976, undefined, t273046, uint32_t(3)); });
(void)({ const Value t273048[] = {Value(60.0)}; call(G.buzz_5622, undefined, t273048, uint32_t(1)); });
}
(void)({ const double t273051 = 1.0; set(({ const Value t273050 = G.S36_5584; Value t273049 = get(t273050, NM(2340), SITE(180867)); if (!truthy(t273049)) { t273049 = Value(object()); set(t273050, NM(2340), t273049, SITE(180868)); } t273049; }), NM(1691), Value(t273051), SITE(180869)); t273051; });
if (equal(get(G.S36_5584, NM(1019), SITE(180870)), TX(38))) {
(void)({ const Value t273052 = G.pa_5566; ({ const Value t273053[] = {Value(1.0), TX(7573)}; invoke(t273052, NM(967), SITE(180871), t273053, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t273054 = get(r_107644, NM(1727), SITE(180872)); ({ const Value t273055[] = {TX(4962)}; invoke(t273054, NM(2), SITE(180873), t273055, uint32_t(1)); }); });
(void)({ const Value t273056[] = {(equal(get(G.S36_5584, NM(1019), SITE(180874)), TX(2787)) ? G.DRY3_5874 : TX(4962)), TX(2754), Value(3500.0)}; call(G.say3_6976, undefined, t273056, uint32_t(3)); });
if (equal(get(G.S36_5584, NM(1019), SITE(180875)), TX(38))) {
(void)({ const Value t273057 = G.pa_5566; ({ const Value t273058[] = {Value(1.0), TX(13972)}; invoke(t273057, NM(967), SITE(180876), t273058, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t273059 = get(r_107644, NM(1727), SITE(180877)); ({ const Value t273060[] = {glue({TX(18450), ({ const Value t273061 = G.U_21; ({ const Value t273062[] = {a2_107642}; invoke(t273061, NM(167), SITE(180878), t273062, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(180879))})}; invoke(t273059, NM(2), SITE(180880), t273060, uint32_t(1)); }); });
(void)({ const Value t273063[] = {(truthy(get(get(G.S36_5584, NM(2327), SITE(180881)), NM(1048), SITE(180882))) ? TX(18451) : TX(18452)), TX(2754), Value(3500.0)}; call(G.say3_6976, undefined, t273063, uint32_t(3)); });
(void)({ const Value t273064[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_5622, undefined, t273064, uint32_t(1)); });
(void)({ const double t273065 = 0.8; set(G.strip4_5576, NM(2217), Value(t273065), SITE(180883)); t273065; });
(void)({ const Value t273066[] = {Value(24.0), Value(0.8)}; call(G.crowd3_5625, undefined, t273066, uint32_t(2)); });
(void)({ const Value t273067 = G.pa_5566; ({ const Value t273068[] = {Value(2.0), Value(0.4), TX(13971)}; invoke(t273067, NM(967), SITE(180884), t273068, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t273069 = get(r_107644, NM(1727), SITE(180885)); ({ const Value t273070[] = {TX(18453)}; invoke(t273069, NM(2), SITE(180886), t273070, uint32_t(1)); }); });
(void)({ const Value t273071[] = {TX(18454), TX(2754), Value(3500.0)}; call(G.say3_6976, undefined, t273071, uint32_t(3)); });
(void)({ const Value t273072[] = {Value(250.0)}; call(G.buzz_5622, undefined, t273072, uint32_t(1)); });
(void)({ const Value t273073[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5625, undefined, t273073, uint32_t(2)); });
(void)({ const Value t273074 = G.pa_5566; ({ const Value t273075[] = {Value(2.0), Value(0.5), TX(2726)}; invoke(t273074, NM(967), SITE(180887), t273075, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t273076 = get(r_107644, NM(1727), SITE(180888)); ({ const Value t273077[] = {TX(18455)}; invoke(t273076, NM(2), SITE(180889), t273077, uint32_t(1)); }); });
(void)({ const Value t273078[] = {TX(18456), TX(2754), Value(3000.0)}; call(G.say3_6976, undefined, t273078, uint32_t(3)); });
(void)({ const Value t273079[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5625, undefined, t273079, uint32_t(2)); });
(void)({ const Value t273080 = G.pa_5566; ({ const Value t273081[] = {Value(1.0), Value(0.4), TX(13770)}; invoke(t273080, NM(967), SITE(180890), t273081, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S36_5584, NM(1019), SITE(180891)), TX(38)) || (equal(get(G.S36_5584, NM(1019), SITE(180892)), TX(2787)) && less(get(get(G.host3_5565, NM(939), SITE(180893)), NM(2388), SITE(180894)), Value(35.0), 1)))) {
break;
}
(void)({ const Value t273082[] = {glue({TX(18457), ({ const Value t273083 = G.U_21; ({ const Value t273084[] = {TX(4988), get(get(G.host3_5565, NM(939), SITE(180895)), NM(2378), SITE(180896)), Value(1.0)}; invoke(t273083, NM(77), SITE(180897), t273084, uint32_t(3)); }); })}), TX(4967), Value(3000.0)}; call(G.say3_6976, undefined, t273082, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t273085[] = {(less(b_107643, Value(1.0), 1) ? TX(4996) : (truthy(({ const Value t273086 = G.BIKE_5670; ({ const Value t273087[] = {get(G.S36_5584, NM(110), SITE(180898))}; invoke(t273086, NM(277), SITE(180899), t273087, uint32_t(1)); }); })) ? TX(18458) : (less(b_107643, Value(0.0), 1) ? TX(18459) : TX(18460)))), TX(4967), Value(1500.0)}; call(G.say3_6976, undefined, t273085, uint32_t(3)); });
(void)({ const Value t273088[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_5622, undefined, t273088, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t273089[] = {TX(18461), TX(4967), Value(1800.0)}; call(G.say3_6976, undefined, t273089, uint32_t(3)); });
(void)({ const Value t273090[] = {Value(60.0)}; call(G.buzz_5622, undefined, t273090, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t273091[] = {TX(18462), TX(2786), Value(1200.0)}; call(G.say3_6976, undefined, t273091, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t273092 = get(r_107644, NM(1727), SITE(180900)); ({ const Value t273093[] = {TX(18463)}; invoke(t273092, NM(2), SITE(180901), t273093, uint32_t(1)); }); });
(void)({ const Value t273094[] = {TX(18464), TX(2754), Value(1800.0)}; call(G.say3_6976, undefined, t273094, uint32_t(3)); });
(void)({ const double t273095 = 0.4; set(G.strip4_5576, NM(2217), Value(t273095), SITE(180902)); t273095; });
(void)({ const Value t273096 = G.pa_5566; ({ const Value t273097[] = {Value(1.0), TX(13969)}; invoke(t273096, NM(967), SITE(180903), t273097, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// nextMuch 173988
Value w21108(const Call& c) { Globals& G = *now_; (void)c;      
Value k_107784 = call(G.muchKey_5759, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t273799 = !truthy(k_107784); t273799 ? Value(t273799) : call(G.away2_5828, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t273801 = get(G.S36_5584, NM(1034), SITE(181616)); ({ const double t273800 = Jmod(num(add(element(get(G.S36_5584, NM(1034), SITE(181615)), k_107784), Value(1.0))), 4.0); put(t273801, k_107784, Value(t273800)); t273800; }); });
(void)({ const Value t273802 = G.store4_4339; ({ const Value t273803[] = {TX(3172), get(G.S36_5584, NM(1034), SITE(181617))}; invoke(t273802, NM(179), SITE(181618), t273803, uint32_t(2)); }); });
(void)f6053();
(void)({ const Value t273804[] = {({ Value t273805 = G.MUCH_5758; element(t273805, element(get(G.S36_5584, NM(1034), SITE(181619)), k_107784)); }), TX(18499)}; call(G.showEar_5754, undefined, t273804, uint32_t(2)); });
if ((equal(G.sheet9_5780, TX(18500)) || equal(G.sheet9_5780, TX(4790)))) {
(void)f6061(G.sheet9_5780, Value(true));
}
return undefined;
}
// level 174228
Value w21148(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18583), ({ const Value t273959 = ({ const Value t273957 = G.LEVELS3_4009; ({ const Value t273958[] = {Value(function(w21149, "", 2, {}, 2))}; invoke(t273957, NM(16), SITE(181797), t273958, uint32_t(1)); }); }); ({ const Value t273960[] = {TX(2)}; invoke(t273959, NM(17), SITE(181798), t273960, uint32_t(1)); }); }), TX(2694), (truthy(lengthOf(({ const Value t273962[] = {get(G.S36_5584, NM(422), SITE(181802)), call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.changed_4010, undefined, t273962, uint32_t(2)); }), SITE(181803))) ? glue({TX(18584), get(G.S36_5584, NM(422), SITE(181799)), TX(18585), get(({ Value t273961 = G.LEVELS3_4009; element(t273961, get(G.S36_5584, NM(422), SITE(181800))); }), NM(64), SITE(181801)), TX(18586)}) : TX(2)), TX(18587)});
}
// function 174364
Value w21209(const Call& c) { Globals& G = *now_; (void)c;     Value k_107918 = c[0]; 
return ({ const Value t274347 = ({ const Value t274344 = G.SKYSET_5818; ({ const Value t274345[] = {k_107918}; invoke(t274344, NM(277), SITE(182134), t274345, uint32_t(1)); }); }); truthy(t274347) ? t274347 : Value(({ Value t274346 = element(get(G.tour_5829, NM(179), SITE(182135)), k_107918); equal(t274346, element(G.TOUR_4523, k_107918)); })); });
}
// function 174980
Value w21327(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_5669, undefined, nullptr, uint32_t(0));
}
// function 175578
Value w21372(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_3999, undefined, nullptr, uint32_t(0));
for (Walk t275028(listed({get(G.tour_5829, NM(119), SITE(182764)), get(G.tour_5829, NM(88), SITE(182765))})); t275028.next();) { Value w_108055 = t275028.now();
if (truthy(w_108055)) {
(void)({ Value t275030; t275030 = ({ const Value t275032 = get(({ const Value t275031[] = {w_108055}; call(G.liveOf_1740, undefined, t275031, uint32_t(1)); }), NM(1348), SITE(182766)); if (t275032.none()) goto L275029; invoke(t275032, NM(178), SITE(182767), nullptr, uint32_t(0)); }); L275029: t275030; });
}
}
return undefined;
}
// function 175903
Value w21398(const Call& c) { (void)c;     Value w_108083 = c[0]; 
Value f3_108084 = ({ const Value t275167[] = {TX(18970), glue({TX(18971), ({ const Value t275168[] = {add(add(TX(18972), w_108083), TX(18973)), TX(13392)}; construct(global(NM(3258), SITE(182923)), t275168, uint32_t(2)); }), TX(21)}), made(SHAPE(2915), {w_108083})}; construct(global(NM(4081), SITE(182924)), t275167, uint32_t(3)); });
(void)({ const Value t275169 = get(global(NM(4080), SITE(182925)), NM(3994), SITE(182926)); ({ const Value t275170[] = {f3_108084}; invoke(t275169, NM(232), SITE(182927), t275170, uint32_t(1)); }); });
return ({ const Value t275171 = f3_108084; invoke(t275171, NM(570), SITE(182928), nullptr, uint32_t(0)); });
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)f80, "shadows.js:40 hull"},
{(const void*)f83, "shadows.js:40 half5"},
{(const void*)w163, "germanykit.js:65 r"},
{(const void*)f179, "waterface.js:27 hold"},
{(const void*)f211, "germanchurches.js:46 churchAt"},
{(const void*)f214, "germanchurches.js:49 by3"},
{(const void*)f275, "germanyland.js:84 X"}, {(const void*)w275, "germanyland.js:84 X"},
{(const void*)f279, "germanyland.js:85 gab"},
{(const void*)w313, "road.js:72 function"},
{(const void*)w353, "road.js:155 function"},
{(const void*)w357, "road.js:157 function"},
{(const void*)w486, "roadcars.js:119 function"},
{(const void*)w639, "figure.js:215 harp"},
{(const void*)f724, "wildkin.js:96 legs"},
{(const void*)f797, "roadstop.js:16 near13"}, {(const void*)w797, "roadstop.js:16 near13"},
{(const void*)w814, "roadstop.js:36 poly"},
{(const void*)f833, "roadstop.js:73 price"}, {(const void*)w833, "roadstop.js:73 price"},
{(const void*)w863, "restplace.js:41 function"},
{(const void*)g915, "stationlocal.js:60 function"}, {(const void*)w915, "stationlocal.js:60 function"},
{(const void*)w930, "stationlocal.js:68 n"},
{(const void*)w1238, "stationwild.js:65 function"},
{(const void*)w1297, "stationrest.js:63 function"},
{(const void*)w1346, "stationmoonrest.js:32 function"},
{(const void*)w1405, "stationmoon.js:17 function"},
{(const void*)g1430, "stationmoon.js:29 function"}, {(const void*)w1430, "stationmoon.js:29 function"},
{(const void*)w1508, "africabeasts.js:102 function"},
{(const void*)w1618, "carart.js:1297 function"},
{(const void*)f1719, "skylight.js:46 pool"},
{(const void*)f1823, "groundwork.js:14 fill"},
{(const void*)w1852, "roadpaint.js:30 function"},
{(const void*)w1915, "roadpaint.js:83 function"},
{(const void*)f2011, "roadview.js:352 headland"},
{(const void*)f2045, "roadview.js:422 inner2"},
{(const void*)w2114, "roadview.js:535 function"},
{(const void*)w2185, "roadview.js:681 tone"},
{(const void*)f2240, "roadview.js:183 sees3"},
{(const void*)w2251, "roadview.js:185 function"},
{(const void*)w2282, "roadview.js:281 thing"},
{(const void*)w2420, "nevadaview.js:115 function"},
{(const void*)f2430, "nevadaview.js:130 free4"},
{(const void*)f2472, "nevadaland.js:57 rounds"},
{(const void*)f2490, "nevadaland.js:90 X"},
{(const void*)w2521, "nevadaland.js:159 function"},
{(const void*)w2622, "africalittles.js:106 function"},
{(const void*)f2728, "asiaview.js:118 flush2"},
{(const void*)w2838, "africaplaces.js:35 function"},
{(const void*)w2866, "africaplaces.js:97 function"},
{(const void*)f2899, "floridaview.js:90 canal"},
{(const void*)w2928, "floridaview.js:317 function"},
{(const void*)f2966, "floridaplaces.js:92 garage3"},
{(const void*)w2971, "floridaplaces.js:104 function"},
{(const void*)f3145, "mooncity.js:142 belt"},
{(const void*)f3183, "mooncity.js:188 r"},
{(const void*)w3220, "mooncity.js:231 function"},
{(const void*)w3341, "dreamview.js:51 function"},
{(const void*)f3404, "japankit.js:170 h4"},
{(const void*)w3436, "japantokyo.js:62 function"},
{(const void*)f3446, "japantokyo.js:92 shopfront2"},
{(const void*)f3456, "japantokyo.js:119 r"},
{(const void*)f3507, "japantokyo.js:185 greenboard"},
{(const void*)f3515, "japantokyo.js:204 plazaCell"}, {(const void*)w3515, "japantokyo.js:204 plazaCell"},
{(const void*)w3529, "japantokyo.js:222 function"},
{(const void*)w3532, "japantokyo.js:226 function"},
{(const void*)f3631, "japanroad.js:23 trails"},
{(const void*)f3701, "gallery.js:15 frost"},
{(const void*)f3775, "bridges.js:15 band5"},
{(const void*)f3816, "fans.js:63 sheet2"},
{(const void*)w4001, "form3.js:120 function"},
{(const void*)f4017, "form3.js:127 uv"}, {(const void*)w4017, "form3.js:127 uv"},
{(const void*)w4063, "form3.js:196 function"},
{(const void*)w4225, "meet.js:122 function"},
{(const void*)f4233, "lines.js:6 relit"},
{(const void*)w4441, "solid.js:67 function"},
{(const void*)w4460, "solid.js:75 function"},
{(const void*)f4497, "solid.js:95 tex3"}, {(const void*)w4497, "solid.js:95 tex3"},
{(const void*)f4653, "moonview.js:32 put6"},
{(const void*)f4711, "scene.js:210 leg2"},
{(const void*)w4755, "order.js:13 function"},
{(const void*)f4962, "story.js:570 heard"}, {(const void*)w4962, "story.js:570 heard"},
{(const void*)f5034, "career.js:412 whoSells"},
{(const void*)w5073, "career.js:539 function"},
{(const void*)f5103, "career.js:726 nextRound"},
{(const void*)f5242, "shoprudy.js:10 put6"},
{(const void*)w5243, "shoprudy.js:15 function"},
{(const void*)w5295, "shoprudy.js:53 function"},
{(const void*)w5336, "shopunder.js:28 function"},
{(const void*)f5337, "shopunder.js:31 oil2"},
{(const void*)w5346, "shopunder.js:39 function"},
{(const void*)w5399, "shopollie.js:89 function"},
{(const void*)w5563, "shopshed.js:26 function"},
{(const void*)w5659, "shopshed.js:233 fx"},
{(const void*)w5734, "shopshed.js:301 function"},
{(const void*)w5772, "shopacts.js:31 function"},
{(const void*)f5848, "shopacts.js:156 swapBelow"},
{(const void*)w5867, "shoplife.js:72 function"},
{(const void*)w5885, "shopdeal.js:26 function"},
{(const void*)w5905, "shopdeal.js:88 at"},
{(const void*)w5907, "shopdeal.js:91 function"},
{(const void*)w5967, "shopbig.js:72 function"},
{(const void*)w6006, "storyart.js:153 back"},
{(const void*)w6036, "main.js:122 say3"},
{(const void*)f6084, "main.js:526 clock5"},
{(const void*)w6113, "clocks.js:1 core"},
{(const void*)w6136, "draw.js:8 clamp"},
{(const void*)w6184, "draw.js:168 roomy"},
{(const void*)w6199, "draw.js:184 function"},
{(const void*)w6206, "draw.js:188 function"},
{(const void*)w6211, "draw.js:191 function"},
{(const void*)f6262, "dials2.js:12 at14"},
{(const void*)w6322, "dials2.js:164 back"},
{(const void*)w6347, "dials2.js:230 live"},
{(const void*)w6398, "dials2.js:357 max"},
{(const void*)w6424, "dials2.js:413 function"},
{(const void*)w6521, "dials.js:140 ring"},
{(const void*)w6637, "dials.js:383 function"},
{(const void*)w6682, "dials.js:428 function"},
{(const void*)f6802, "clocks.js:151 side7"},
{(const void*)w6865, "clocks.js:274 dial"},
{(const void*)w6876, "clocks.js:302 function"},
{(const void*)w6919, "report.js:37 function"},
{(const void*)w6934, "beat.js:11 learn"},
{(const void*)w7021, "shelter.js:18 function"},
{(const void*)w7022, "tunnelwall.js:15 kitOf2"},
{(const void*)w7168, "germanyview.js:75 westerlight"},
{(const void*)f7323, "alpsview.js:63 way3"},
{(const void*)w7490, "germanyland.js:6 rhine"},
{(const void*)w7566, "germanyland.js:172 function"},
{(const void*)w7613, "germanylittles.js:36 bikes"},
{(const void*)w7704, "roadfine.js:26 glazed"},
{(const void*)w7816, "roadfast.js:78 function"},
{(const void*)w7934, "roadhand.js:42 near"},
{(const void*)w7953, "roadhand.js:94 way"},
{(const void*)w7981, "traffic.js:19 push"},
{(const void*)w8014, "traffic.js:92 halt"},
{(const void*)w8028, "traffic.js:190 function"},
{(const void*)w8170, "fauna.js:10 rgb3"},
{(const void*)w8312, "stationroom.js:20 constructor"},
{(const void*)f8382, "roadstop.js:129 at14"},
{(const void*)w8403, "roadstop.js:181 behind"},
{(const void*)g8508, "stationplays.js:86 function"}, {(const void*)w8508, "stationplays.js:86 function"},
{(const void*)g8513, "stationplays.js:89 function"}, {(const void*)w8513, "stationplays.js:89 function"},
{(const void*)w8519, "stationplays.js:92 function"},
{(const void*)g8575, "stationplays.js:125 function"}, {(const void*)w8575, "stationplays.js:125 function"},
{(const void*)w8694, "stationlife.js:176 function"},
{(const void*)w8784, "stationlife.js:262 case"},
{(const void*)w8794, "stationlife.js:262 balls"},
{(const void*)f8856, "roadherd.js:17 h4"},
{(const void*)w8980, "carart.js:1322 function"},
{(const void*)w9011, "carart.js:1343 function"},
{(const void*)w9040, "shopthings.js:1 bench"},
{(const void*)f9139, "roadage.js:88 line8"}, {(const void*)w9139, "roadage.js:88 line8"},
{(const void*)f9149, "roadage.js:100 tone3"},
{(const void*)w9159, "roadage.js:117 function"},
{(const void*)w9251, "cloudpaint.js:178 cs"},
{(const void*)w9321, "weather.js:134 step"},
{(const void*)w9342, "wild.js:18 when"},
{(const void*)w9376, "wild.js:82 garden"},
{(const void*)w9429, "weatherview.js:39 bend"},
{(const void*)w9454, "weatherview.js:83 function"},
{(const void*)w9563, "shopthings.js:118 function"},
{(const void*)w9663, "roaddust.js:20 put6"},
{(const void*)w9686, "roadpaint.js:52 soilWet"},
{(const void*)w9700, "light.js:29 function"},
{(const void*)w9725, "light.js:194 function"},
{(const void*)w9768, "roadview.js:105 function"},
{(const void*)w9815, "alpssights.js:21 casa"},
{(const void*)f9910, "alpsvillage.js:67 z"},
{(const void*)w9991, "alpsregions.js:24 species"},
{(const void*)w10043, "alpslittles.js:62 summitcross"},
{(const void*)w10061, "alps.js:4 snowy4"},
{(const void*)w10082, "alps.js:80 shop"},
{(const void*)w10141, "nevadaview.js:150 night_"},
{(const void*)w10180, "nevadaview.js:235 function"},
{(const void*)w10387, "nevadasights.js:17 beds"},
{(const void*)w10608, "nevadalittles.js:111 elk"},
{(const void*)w10691, "nevadacity.js:19 blackpyramid"},
{(const void*)w10716, "nevadacity.js:82 oldtower"},
{(const void*)w10717, "nevadacity.js:84 outlets"},
{(const void*)w10751, "nevada.js:38 function"},
{(const void*)w11054, "stalls.js:22 onPavement"},
{(const void*)w11142, "asiaview.js:10 pane3"},
{(const void*)w11154, "asiaview.js:20 neonText2"},
{(const void*)w11247, "asiaview.js:294 ledboards"},
{(const void*)w11314, "asiaplaces.js:12 fan"},
{(const void*)w11369, "asiaplaces.js:193 function"},
{(const void*)w11432, "africaplaces.js:17 ridge4"},
{(const void*)w11439, "africaplaces.js:25 rift"},
{(const void*)w11510, "africaplaces.js:188 berghouse"},
{(const void*)w11517, "africaplaces.js:200 pace2"},
{(const void*)w11542, "africaplaces.js:233 woolmules"},
{(const void*)w11578, "africa.js:57 dry"},
{(const void*)w11627, "asiabazaar.js:17 greens"},
{(const void*)w11661, "asiabazaar.js:53 function"},
{(const void*)w11773, "floridaview.js:113 planted2"},
{(const void*)w11864, "floridaview.js:243 bonfire"},
{(const void*)w12154, "florida.js:21 function"},
{(const void*)f12201, "florida.js:152 clear2"},
{(const void*)w12240, "moonplace.js:31 airAt"},
{(const void*)w12303, "moontown.js:9 function"},
{(const void*)w12416, "mooncity.js:16 function"},
{(const void*)w12458, "mooncity.js:239 place32"},
{(const void*)w12481, "moonlockview.js:9 lit4"},
{(const void*)w12678, "dream.js:26 snow"},
{(const void*)w12793, "japantokyo.js:45 roofOf"},
{(const void*)w12921, "japanplaces.js:81 function"},
{(const void*)w13063, "japanlittles.js:144 function"},
{(const void*)w13110, "japan.js:11 city3"},
{(const void*)w13139, "japan.js:91 function"},
{(const void*)w13256, "rails.js:73 wagon"},
{(const void*)w13289, "sites.js:16 lettersWide"},
{(const void*)w13318, "sites.js:55 truck"},
{(const void*)w13543, "moon.js:44 build"},
{(const void*)f13567, "moon.js:69 glowed"},
{(const void*)f13654, "moon.js:139 o"}, {(const void*)w13654, "moon.js:139 o"},
{(const void*)w13736, "moon.js:170 isle"},
{(const void*)w13954, "scene.js:40 under"},
{(const void*)w13964, "scene.js:54 calm_"},
{(const void*)w13998, "scene.js:101 line8"},
{(const void*)w14046, "scene.js:130 function"},
{(const void*)w14231, "sky.js:7 lifeOf"},
{(const void*)w14244, "sky.js:42 show"},
{(const void*)w14380, "traffic.js:159 rungs"},
{(const void*)w14382, "traffic.js:161 spare"},
{(const void*)w14426, "traffic.js:253 back"},
{(const void*)w14436, "traffic.js:264 nose"},
{(const void*)w14457, "traffic.js:288 lid"},
{(const void*)w14489, "traffic.js:345 nose"},
{(const void*)w14496, "traffic.js:360 first"},
{(const void*)w14543, "traffic.js:445 stacks"},
{(const void*)w14808, "young.js:32 function"},
{(const void*)w14926, "street.js:266 rear"},
{(const void*)w14955, "street.js:505 function"},
{(const void*)w14988, "icons.js:120 rear"},
{(const void*)f15015, "icons.js:443 s2"},
{(const void*)w15053, "cars3.js:42 rear"},
{(const void*)w15074, "cars3.js:214 draw"},
{(const void*)w15080, "cars3.js:275 draw"},
{(const void*)w15106, "cars2.js:60 bonnet"},
{(const void*)w15158, "groupc.js:18 rear"},
{(const void*)w15181, "hoods.js:16 hole3"},
{(const void*)f15274, "out.js:18 e"},
{(const void*)w15295, "out.js:42 warbird"},
{(const void*)w15358, "mirror.js:22 paintSky"},
{(const void*)w15368, "rows.js:4 widthOf"},
{(const void*)w15472, "yard.js:40 paint"},
{(const void*)f15493, "others.js:30 n3"},
{(const void*)w15561, "view.js:7 function"},
{(const void*)w15578, "view.js:25 function"},
{(const void*)w15585, "view.js:49 function"},
{(const void*)w15601, "view.js:70 function"},
{(const void*)w15637, "view.js:139 function"},
{(const void*)f15658, "room.js:12 D9"},
{(const void*)w15714, "young.js:45 before"},
{(const void*)w15718, "street.js:3 crank2"},
{(const void*)w15805, "cab.js:26 squat"},
{(const void*)f15823, "cab.js:46 out10"}, {(const void*)w15823, "cab.js:46 out10"},
{(const void*)w15828, "cab.js:59 dial"},
{(const void*)w15994, "scene.js:407 function"},
{(const void*)w16004, "scene.js:479 spraying"},
{(const void*)w16193, "strip.js:95 bulbs"},
{(const void*)w16200, "carbook.js:16 long"},
{(const void*)w16284, "garage.js:71 done2"},
{(const void*)w16319, "crowd.js:55 love"},
{(const void*)w16465, "surroundlife.js:54 function"},
{(const void*)w16469, "surroundlife.js:58 function"},
{(const void*)w16499, "surroundlife.js:90 function"},
{(const void*)w16681, "surround.js:70 function"},
{(const void*)w16733, "surround.js:125 function"},
{(const void*)w16743, "surround.js:136 function"},
{(const void*)w16839, "surround.js:246 function"},
{(const void*)w16847, "surround.js:253 do"},
{(const void*)w16942, "station.js:155 function"},
{(const void*)f16971, "station.js:218 n3"},
{(const void*)w17009, "announcer.js:23 recall"},
{(const void*)w17138, "stage.js:60 function"},
{(const void*)w17144, "stage.js:75 best"},
{(const void*)w17167, "stage.js:120 function"},
{(const void*)f17177, "stage.js:143 mouth2"},
{(const void*)w17204, "venue.js:35 only"},
{(const void*)w17208, "venue.js:41 ground"},
{(const void*)f17235, "venue.js:76 white2"},
{(const void*)f17264, "venue.js:121 PX"}, {(const void*)w17264, "venue.js:121 PX"},
{(const void*)w17273, "venue.js:128 function"},
{(const void*)w17298, "venue.js:161 function"},
{(const void*)w17330, "roaddock.js:24 function"},
{(const void*)w17472, "tour.js:232 function"},
{(const void*)f17539, "rumble.js:17 on13"},
{(const void*)w17646, "story.js:195 none"},
{(const void*)w17907, "career.js:221 bodyBill"},
{(const void*)w17932, "career.js:248 shiftPay"},
{(const void*)w18015, "career.js:464 function"},
{(const void*)w18068, "career.js:498 title"},
{(const void*)w18152, "career.js:584 runin"},
{(const void*)w18208, "career.js:647 weekSum"},
{(const void*)w18270, "career.js:944 briefing"},
{(const void*)w18467, "careerrun.js:80 tune"},
{(const void*)w18512, "shoprudy.js:61 function"},
{(const void*)w18525, "shoprudy.js:67 function"},
{(const void*)w18631, "shopollie.js:1 LOW"},
{(const void*)w18848, "shophome.js:1 weeks"},
{(const void*)w18887, "shopdrive.js:62 function"},
{(const void*)w19190, "shopacts.js:166 standBack"},
{(const void*)w19191, "shopacts.js:167 onlooker"},
{(const void*)w19209, "shoplines.js:37 function"},
{(const void*)w19238, "shoplife.js:24 at"},
{(const void*)w19247, "shoplife.js:28 function"},
{(const void*)w19252, "shoplife.js:28 function"},
{(const void*)w19485, "shop.js:86 function"},
{(const void*)w19535, "shopview.js:18 function"},
{(const void*)w19562, "shopview.js:44 function"},
{(const void*)w19765, "firstplaces.js:134 truck2"},
{(const void*)w19774, "firstplaces.js:156 live"},
{(const void*)w19814, "firstevening.js:57 function"},
{(const void*)w19849, "firstevening.js:145 function"},
{(const void*)w19867, "firstevening.js:169 function"},
{(const void*)w19941, "tin.js:84 line"},
{(const void*)w20059, "weekcard.js:84 function"},
{(const void*)w20097, "weekcard.js:113 prace"},
{(const void*)w20246, "storynear.js:26 FACE3"},
{(const void*)w20251, "storyart.js:18 LOOK7"},
{(const void*)w20321, "storyart.js:85 hand5"},
{(const void*)w20543, "storyart.js:194 function"},
{(const void*)w20551, "storyart.js:196 wrist"},
{(const void*)w20568, "storyart.js:204 waltnear"},
{(const void*)w20691, "storyview.js:43 function"},
{(const void*)w20726, "careerview.js:71 function"},
{(const void*)w20828, "careerview.js:193 function"},
{(const void*)w20922, "storyvoice.js:24 function"},
{(const void*)w20923, "storyvoice.js:25 function"},
{(const void*)w20976, "main.js:126 function"},
{(const void*)w21108, "main.js:313 nextMuch"},
{(const void*)w21148, "main.js:365 level"},
{(const void*)w21209, "main.js:412 function"},
{(const void*)w21327, "main.js:501 function"},
{(const void*)w21372, "main.js:624 function"},
{(const void*)w21398, "makerwork.js:6 function"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
