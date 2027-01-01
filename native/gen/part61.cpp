#include "game.hpp"
// function 19249
Value w163(const Call& c) { (void)c;   const double x02_9646 = num(c.fn->held_()[0]); const double s2_9645 = num(c.fn->held_()[1]); const Value high4_9647 = c.fn->held_()[2];  Value l_9661 = c[0]; 
return ({ const Value t2218 = l_9661; ({ const Value t2219[] = {Value(function(w164, "", 1, {Value(x02_9646), Value(s2_9645), high4_9647}, 2))}; invoke(t2218, NM(16), SITE(1013), t2219, uint32_t(1)); }); });
}
// closePath 23631
Value w267(const Call& c) { (void)c;   const Value o_10525 = c.fn->held_()[0];   
return ({ const Value t3693 = o_10525; invoke(t3693, NM(277), SITE(1897), nullptr, uint32_t(0)); });
}
// hatOf 24106
Value f312(Value P15_10729, Value tone3_10730, Value d_10719) { Globals& G = *now_; 
return (truthy(P15_10729) ? ({ const Value t4374[] = {({ const Value t4375 = get(d_10719, NM(297), SITE(2431)); truthy(t4375) ? t4375 : G.HELM_700; })}; call(tone3_10730, undefined, t4374, uint32_t(1)); }) : ({ const Value t4376 = get(d_10719, NM(297), SITE(2432)); truthy(t4376) ? t4376 : TX(337); }));
}
// coat_ 24213
Value f319(Value q2_10856, double w_10857, double al_10858, Value c2_10859, Value P15_10729, Value fill_10732, Value base11_10740, Value ctx_10712, Value o_10717, Value lv_10725, Value d_10719, Value edge7_10745, Value grey2_10751, Value ink2_10731, double u_10738, Value sun_10734, Value lum2_10733, Value topL_10743, Value footL_10744, Value rgb12_10750) { Globals& G = *now_; 
if (!truthy(P15_10729)) {
return f304(q2_10856, fill_10732, Value(w_10857), Value(al_10858), base11_10740, ctx_10712, P15_10729, grey2_10751, edge7_10745, ink2_10731, u_10738);
}
if (!truthy(q2_10856)) {
return undefined;
}
(void)({ const Value t4550 = base11_10740; set(ctx_10712, NM(30), t4550, SITE(2583)); t4550; });
(void)({ const Value t4552 = ({ const Value t4551 = c2_10859; truthy(t4551) ? t4551 : fill_10732; }); set(ctx_10712, NM(27), t4552, SITE(2584)); t4552; });
(void)({ const Value t4553 = ctx_10712; ({ const Value t4554[] = {q2_10856}; invoke(t4553, NM(204), SITE(2585), t4554, uint32_t(1)); }); });
{
Value m3_10860 = ({ const Value t4557 = ({ const Value t4555 = get(o_10717, NM(233), SITE(2586)); !truthy(t4555) ? t4555 : lv_10725; }); !truthy(t4557) ? t4557 : ({ double t4556 = Jmin(3.0, (1500.0 / num(get(d_10719, NM(85), SITE(2587))))); f183(q2_10856, d_10719, t4556, Value(((less(get(d_10719, NM(85), SITE(2588)), Value(800.0), 1) && !truthy(get(d_10719, NM(244), SITE(2589)))) ? 3.0 : 1.0)), 0.8); }); });
if (truthy(m3_10860)) {
(void)f315(m3_10860, 1.0, ctx_10712, base11_10740, o_10717, P15_10729, sun_10734, lum2_10733);
} else {
(void)f314(q2_10856, MISSING, ctx_10712, topL_10743, footL_10744, P15_10729, o_10717, rgb12_10750, lum2_10733, base11_10740);
}
}
(void)f303(Value(w_10857), Value(al_10858), u_10738, ctx_10712, base11_10740);
(void)({ const Value t4560 = (truthy(({ const Value t4559 = c2_10859; !truthy(t4559) ? t4559 : get(d_10719, NM(189), SITE(2590)); })) ? ({ const Value t4558[] = {c2_10859, TX(359), Value(0.62)}; call(G.mix4_712, undefined, t4558, uint32_t(3)); }) : edge7_10745); set(ctx_10712, NM(289), t4560, SITE(2591)); t4560; });
(void)({ const Value t4561 = ctx_10712; ({ const Value t4562[] = {q2_10856}; invoke(t4561, NM(291), SITE(2592), t4562, uint32_t(1)); }); });
return undefined;
}
// laced 24488
Value f331(Value sp_10923, Value m3_10924, double l_10925, Value blur3_10926, Value ctx_10712, Value tone3_10730, Value base11_10740, Value o_10717, Value roll5_10739, Value dir_10721) { Globals& G = *now_; 
double q2_10927 = (num(get(sp_10923, NM(345), SITE(2865))) - 0.03);
(void)({ const Value t4861 = base11_10740; set(ctx_10712, NM(30), t4861, SITE(2866)); t4861; });
(void)f332(0.0, 1.0, ({ const Value t4862[] = {TX(402)}; call(tone3_10730, undefined, t4862, uint32_t(1)); }), ctx_10712);
(void)f332(0.0, 0.5, ({ const Value t4863[] = {TX(403)}; call(tone3_10730, undefined, t4863, uint32_t(1)); }), ctx_10712);
if (less(blur3_10926, Value(1.0), 0)) {
for (Walk t4864(listed({listed({Value(0.034), TX(404), Value(0.7)}), listed({Value(0.021), ({ const Value t4866[] = {m3_10924, TX(365), Value(0.3)}; call(G.mix4_712, undefined, t4866, uint32_t(3)); }), Value(1.0)}), listed({Value(0.009), ({ const Value t4867[] = {m3_10924, TX(309), Value(0.5)}; call(G.mix4_712, undefined, t4867, uint32_t(3)); }), Value(1.0)})})); t4864.next();) { const Value t4865 = listOf(t4864.now()); Value w_10939 = element(t4865, 0.0); Value h4_10940 = element(t4865, 1.0); Value v_10941 = element(t4865, 2.0);
{
(void)({ const double t4868 = Jmax(num(w_10939), (less(w_10939, Value(0.03), 1) ? 0.0 : (0.5 * l_10925))); set(ctx_10712, NM(290), Value(t4868), SITE(2867)); t4868; });
(void)({ const Value t4870 = ({ const Value t4869[] = {h4_10940}; call(tone3_10730, undefined, t4869, uint32_t(1)); }); set(ctx_10712, NM(289), t4870, SITE(2868)); t4870; });
(void)({ const double t4872 = ({ double t4871 = (num(base11_10740) * num(v_10941)); (t4871 * (1.0 - (0.85 * num(blur3_10926)))); }); set(ctx_10712, NM(30), Value(t4872), SITE(2869)); t4872; });
(void)({ const Value t4873 = ctx_10712; ({ const Value t4874[] = {element(sp_10923, 0.0)}; invoke(t4873, NM(291), SITE(2870), t4874, uint32_t(1)); }); });
}
}
}
if (truthy(blur3_10926)) {
{
(void)({ const double t4875 = ((num(base11_10740) * 0.34) * num(blur3_10926)); set(ctx_10712, NM(30), Value(t4875), SITE(2871)); t4875; });
(void)f332(0.16, q2_10927, ({ const Value t4876[] = {m3_10924}; call(tone3_10730, undefined, t4876, uint32_t(1)); }), ctx_10712);
}
}
(void)({ const Value t4877 = base11_10740; set(ctx_10712, NM(30), t4877, SITE(2872)); t4877; });
(void)f332(q2_10927, 1.0, f333(q2_10927, 1.0, listed({listed({Value(0.0), ({ const Value t4878[] = {m3_10924, TX(365), Value(0.6)}; call(G.mix4_712, undefined, t4878, uint32_t(3)); })}), listed({Value(0.18), ({ const Value t4879[] = {m3_10924, TX(365), Value(0.25)}; call(G.mix4_712, undefined, t4879, uint32_t(3)); })}), listed({Value(0.42), ({ const Value t4880[] = {m3_10924, TX(309), Value(0.12)}; call(G.mix4_712, undefined, t4880, uint32_t(3)); })}), listed({Value(0.62), ({ const Value t4881[] = {m3_10924, TX(365), Value(0.34)}; call(G.mix4_712, undefined, t4881, uint32_t(3)); })}), listed({Value(0.76), ({ const Value t4882[] = {m3_10924, TX(309), Value(0.6)}; call(G.mix4_712, undefined, t4882, uint32_t(3)); })}), listed({Value(0.9), m3_10924}), listed({Value(1.0), ({ const Value t4883[] = {m3_10924, TX(365), Value(0.55)}; call(G.mix4_712, undefined, t4883, uint32_t(3)); })})}), ctx_10712, tone3_10730), ctx_10712);
if (truthy(({ const Value t4884 = get(o_10717, NM(233), SITE(2873)); !truthy(t4884) ? t4884 : get(ctx_10712, NM(436), SITE(2874)); }))) {
(void)f332(q2_10927, 1.0, f330((num(roll5_10739) * num(dir_10721)), 0.7, ctx_10712), ctx_10712);
}
(void)f332(0.0, 0.17, f333(0.0, 0.17, listed({listed({Value(0.0), ({ const Value t4885[] = {m3_10924, TX(309), Value(0.4)}; call(G.mix4_712, undefined, t4885, uint32_t(3)); })}), listed({Value(0.6), m3_10924}), listed({Value(1.0), ({ const Value t4886[] = {m3_10924, TX(365), Value(0.55)}; call(G.mix4_712, undefined, t4886, uint32_t(3)); })})}), ctx_10712, tone3_10730), ctx_10712);
(void)({ const Value t4887 = ctx_10712; invoke(t4887, NM(119), SITE(2875), nullptr, uint32_t(0)); });
for (Walk t4888(listed({Value(1.0), Value((-1.0))})); t4888.next();) { Value s2_10942 = t4888.now();
{
(void)({ const Value t4889 = ctx_10712; ({ const Value t4890[] = {Value(0.0), Value((0.085 * num(s2_10942)))}; invoke(t4889, NM(326), SITE(2876), t4890, uint32_t(2)); }); });
(void)({ const Value t4891 = ctx_10712; ({ const Value t4892[] = {Value((0.2 * num(s2_10942))), Value((0.1 * num(s2_10942))), Value((0.33 * num(s2_10942))), Value((0.055 * num(s2_10942)))}; invoke(t4891, NM(327), SITE(2877), t4892, uint32_t(4)); }); });
(void)({ const Value t4893 = ctx_10712; ({ const Value t4894[] = {Value((0.36 * num(s2_10942))), Value(0.0), Value((0.3 * num(s2_10942))), Value(((-0.03) * num(s2_10942)))}; invoke(t4893, NM(327), SITE(2878), t4894, uint32_t(4)); }); });
(void)({ const Value t4895 = ctx_10712; ({ const Value t4896[] = {Value((0.16 * num(s2_10942))), Value(((-0.02) * num(s2_10942))), Value(0.0), Value(((-0.085) * num(s2_10942)))}; invoke(t4895, NM(327), SITE(2879), t4896, uint32_t(4)); }); });
}
}
(void)({ const Value t4899 = ({ const Value t4897[] = {({ const Value t4898[] = {m3_10924, TX(309), Value(0.35)}; call(G.mix4_712, undefined, t4898, uint32_t(3)); })}; call(tone3_10730, undefined, t4897, uint32_t(1)); }); set(ctx_10712, NM(27), t4899, SITE(2880)); t4899; });
(void)({ const double t4900 = (num(base11_10740) * (1.0 - (0.8 * num(blur3_10926)))); set(ctx_10712, NM(30), Value(t4900), SITE(2881)); t4900; });
(void)({ const Value t4901 = ctx_10712; invoke(t4901, NM(204), SITE(2882), nullptr, uint32_t(0)); });
(void)({ const double t4902 = (0.7 * l_10925); set(ctx_10712, NM(290), Value(t4902), SITE(2883)); t4902; });
(void)({ const Value t4903 = TX(405); set(ctx_10712, NM(289), t4903, SITE(2884)); t4903; });
(void)({ const Value t4904 = ctx_10712; invoke(t4904, NM(291), SITE(2885), nullptr, uint32_t(0)); });
(void)({ const Value t4905 = base11_10740; set(ctx_10712, NM(30), t4905, SITE(2886)); t4905; });
(void)f332(0.0, 0.08, f333(0.0, 0.08, listed({listed({Value(0.0), ({ const Value t4906[] = {m3_10924, TX(309), Value(0.7)}; call(G.mix4_712, undefined, t4906, uint32_t(3)); })}), listed({Value(1.0), ({ const Value t4907[] = {m3_10924, TX(365), Value(0.2)}; call(G.mix4_712, undefined, t4907, uint32_t(3)); })})}), ctx_10712, tone3_10730), ctx_10712);
return undefined;
}
// function 24786
Value w342(const Call& c) { (void)c;   const Value g_11010 = c.fn->held_()[0]; const Value S44_11008 = c.fn->held_()[1]; const Value tone3_10730 = c.fn->held_()[2];  Value h4_11011 = c[0]; Value n3_11012 = c[1]; 
return ({ const Value t5283 = g_11010; ({ const Value t5284[] = {Value((num(n3_11012) / (num(lengthOf(S44_11008, SITE(3143))) - 1.0))), ({ const Value t5285[] = {h4_11011}; call(tone3_10730, undefined, t5285, uint32_t(1)); })}; invoke(t5283, NM(45), SITE(3144), t5284, uint32_t(2)); }); });
}
// disc2 38024
Value f405(Value x_11438, Value y_11439, double rx_11440, double ry_11441, Value col_11442, Value L5_11421) { 
return ({ const Value t6162 = L5_11421; ({ const Value t6163[] = {listed({Value(1.0), listed({x_11438, y_11439, Value(rx_11440), Value(ry_11441)}), Value(0.0), col_11442})}; invoke(t6162, NM(2), SITE(3824), t6163, uint32_t(1)); }); });
}
// y 40992
double f554(double a2_12589, Value T6_12568, Value X_12574, Value d_12584, Value m3_12573) { 
return ({ Value t8086 = element(({ const Value t8084 = T6_12568; ({ const Value t8085[] = {add(X_12574, Value(a2_12589))}; invoke(t8084, NM(81), SITE(5055), t8085, uint32_t(1)); }); }), 1.0); (num(t8086) - ((num(d_12584) * 0.3) * num(m3_12573))); });
}
// function 42621
Value w581(const Call& c) { (void)c;     Value x_12767 = c[0]; 
double y_12768 = (less(x_12767, Value((-1.2)), 0) ? (num(add(x_12767, Value(4.5))) * 0.636) : (less(x_12767, Value(1.2), 1) ? ((4.5 - num(x_12767)) * 0.636) : 2.1));
return listed({listed({x_12767, Value(y_12768)}), listed({x_12767, Value((y_12768 + 0.95))})});
}
// X 42801
Value f591(double a2_12876, Value x_12853, Value m3_12855) { 
return add(x_12853, Value((a2_12876 * num(m3_12855))));
}
// ink2 44597
Value f616(Value q2_13124, double up6_13125, Value K2_13110, Value L5_13118, Value on14_13117) { if (missing(up6_13125)) up6_13125 = 0.7; 
return ({ const Value t9321 = K2_13110; ({ const Value t9322[] = {({ const Value t9323 = K2_13110; ({ const Value t9324[] = {({ const Value t9325 = L5_13118; ({ const Value t9326[] = {({ const Value t9327 = q2_13124; ({ const Value t9328[] = {Value(function(w617, "", 2, {}, 2))}; invoke(t9327, NM(16), SITE(5791), t9328, uint32_t(1)); }); })}; invoke(t9325, NM(193), SITE(5792), t9326, uint32_t(1)); }); }), ({ const Value t9329 = q2_13124; ({ const Value t9330[] = {Value(function(w618, "", 1, {Value(up6_13125)}, 2))}; invoke(t9329, NM(16), SITE(5793), t9330, uint32_t(1)); }); }), on14_13117}; invoke(t9323, NM(556), SITE(5794), t9324, uint32_t(3)); }); })}; invoke(t9321, NM(555), SITE(5795), t9322, uint32_t(1)); }); });
}
// steer 52129
Value f894(Value g_14758, Value S44_14759, Value Y_14760, Value dir_14761, double b_14762, Value dt_14763, double pull2_14764, Value a2_14765, Value two11_14766, Value trailer2_14767, Value lean6_14768) { Globals& G = *now_; if (missing(pull2_14764)) pull2_14764 = 0.0; if (missing(a2_14765)) a2_14765 = Value(0.0); if (missing(two11_14766)) two11_14766 = Value(false); if (missing(trailer2_14767)) trailer2_14767 = null; if (missing(lean6_14768)) lean6_14768 = null; 
double ds_14769 = ((num(S44_14759) - num(get(g_14758, NM(846), SITE(8097)))) * num(dir_14761)); double dy_14770 = ((num(Y_14760) - num(get(g_14758, NM(560), SITE(8098)))) * num(dir_14761));
if (!((std::fabs(ds_14769) < 8.0) && (std::fabs(dy_14770) < 1.6))) {
(void)({ const Value t12459 = global(NM(50), SITE(8099)); ({ const Value t12460[] = {g_14758, made(SHAPE(152), {Value(0.0), Value(0.0), Value(0.0), Value((truthy(two11_14766) ? ({ Value t12463 = ({ const Value t12461 = lean6_14768; truthy(t12461) ? t12461 : Value(0.0); }); (num(t12463) - std::atan((num(({ const Value t12462[] = {Value(pull2_14764), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12462, uint32_t(3)); })) / 9.8))); }) : 0.0)), Value(0.0), null, Value(0.0), Value(0.0), Value(0.0)})}; invoke(t12459, NM(55), SITE(8100), t12460, uint32_t(2)); }); });
} else {
if (less(dt_14763, Value(0.0), 1)) {
{
if ((ds_14769 >= 0.0)) {
(void)({ const Value t12466 = ({ const Value t12464[] = {Value(({ double t12465 = ((b_14762 * std::sin(num(get(g_14758, NM(847), SITE(8101))))) + dy_14770); std::atan2(t12465, ((b_14762 * std::cos(num(get(g_14758, NM(847), SITE(8102))))) + ds_14769)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t12464, uint32_t(3)); }); set(g_14758, NM(847), t12466, SITE(8103)); t12466; });
} else {
(void)({ const Value t12467 = g_14758; const Value t12469 = get(t12467, NM(847), SITE(8104)); const double t12470 = (num(t12469) * std::exp((ds_14769 / 2.0))); set(t12467, NM(847), Value(t12470), SITE(8105)); t12470; });
}
Value vy_14771 = ({ const Value t12471[] = {Value((dy_14770 / num(dt_14763))), Value((-9.0)), Value(9.0)}; call(G.clamp4_264, undefined, t12471, uint32_t(3)); }); Value v2_14772 = ({ Value t12473 = get(g_14758, NM(850), SITE(8106)); add(t12473, Value(({ double t12472 = (num(vy_14771) - num(get(g_14758, NM(850), SITE(8107)))); (t12472 * Jmin(1.0, (num(dt_14763) * 12.0))); }))); });
(void)({ const Value t12474 = g_14758; const Value t12476 = get(t12474, NM(851), SITE(8108)); const Value t12477 = add(t12476, Value(({ double t12480 = ({ Value t12479 = ({ const Value t12478[] = {Value(((num(v2_14772) - num(get(g_14758, NM(850), SITE(8109)))) / num(dt_14763))), Value((-9.0)), Value(9.0)}; call(G.clamp4_264, undefined, t12478, uint32_t(3)); }); (num(t12479) - num(get(g_14758, NM(851), SITE(8110)))); }); (t12480 * Jmin(1.0, (num(dt_14763) * 10.0))); }))); set(t12474, NM(851), t12477, SITE(8111)); t12477; });
(void)({ const Value t12481 = v2_14772; set(g_14758, NM(850), t12481, SITE(8112)); t12481; });
Value side8_14773 = ({ Value t12483 = get(g_14758, NM(851), SITE(8113)); add(t12483, ({ const Value t12482[] = {Value(pull2_14764), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12482, uint32_t(3)); })); });
if (!truthy(two11_14766)) {
(void)({ const Value t12484 = g_14758; const Value t12486 = get(t12484, NM(374), SITE(8114)); const Value t12487 = add(t12486, Value(({ double t12490 = ({ Value t12489 = ({ const Value t12488[] = {Value((num(side8_14773) * 0.0052)), Value((-0.05)), Value(0.05)}; call(G.clamp4_264, undefined, t12488, uint32_t(3)); }); (num(t12489) - num(get(g_14758, NM(374), SITE(8115)))); }); (t12490 * Jmin(1.0, (num(dt_14763) * 7.0))); }))); set(t12484, NM(374), t12487, SITE(8116)); t12487; });
} else {
if (equal(lean6_14768, null)) {
(void)f840(g_14758, (-num(({ const Value t12491[] = {Value(std::atan((num(side8_14773) / 9.8))), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t12491, uint32_t(3)); }))), dt_14763, MISSING);
} else {
{
Value b2_14774 = ({ const Value t12493 = g_14758; Value t12492 = get(t12493, NM(708), SITE(8117)); if (!truthy(t12492)) { t12492 = made(SHAPE(129), {Value((-std::atan((num(({ const Value t12494[] = {Value(pull2_14764), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12494, uint32_t(3)); })) / 9.8)))), Value(0.0)}); set(t12493, NM(708), t12492, SITE(8118)); } t12492; });
(void)f840(b2_14774, (-std::atan((num(({ const Value t12495[] = {Value(pull2_14764), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12495, uint32_t(3)); })) / 9.8))), dt_14763, 0.5);
(void)({ const Value t12497 = ({ const Value t12496[] = {add(lean6_14768, get(b2_14774, NM(374), SITE(8119))), Value((-0.8)), Value(0.8)}; call(G.clamp4_264, undefined, t12496, uint32_t(3)); }); set(g_14758, NM(374), t12497, SITE(8120)); t12497; });
}
}
}
(void)({ const Value t12498 = g_14758; const Value t12500 = get(t12498, NM(849), SITE(8121)); const Value t12501 = add(t12500, Value(({ double t12505 = ({ double t12504 = ({ Value t12503 = ({ const Value t12502[] = {Value((num(a2_14765) * 0.0034)), Value((-0.034)), Value(0.02)}; call(G.clamp4_264, undefined, t12502, uint32_t(3)); }); (num(t12503) * (truthy(two11_14766) ? 0.6 : 1.0)); }); (t12504 - num(get(g_14758, NM(849), SITE(8122)))); }); (t12505 * Jmin(1.0, (num(dt_14763) * 6.0))); }))); set(t12498, NM(849), t12501, SITE(8123)); t12501; });
if (truthy(trailer2_14767)) {
{
double h4_14775 = Jmax(1.0, (b_14762 * 1.8)); double L5_14776 = (num(get(trailer2_14767, NM(85), SITE(8124))) * 0.75); double y12_14777 = ((-std::sin(num(get(g_14758, NM(847), SITE(8125))))) * h4_14775); Value y02_14778 = ({ const Value t12506 = get(g_14758, NM(852), SITE(8126)); !t12506.none() ? t12506 : Value(y12_14777); }); double dh_14779 = ((dy_14770 + y12_14777) - num(y02_14778));
(void)({ const double t12507 = y12_14777; set(g_14758, NM(852), Value(t12507), SITE(8127)); t12507; });
if ((ds_14769 >= 0.0)) {
(void)({ const Value t12510 = ({ const Value t12508[] = {Value(({ double t12509 = ((L5_14776 * std::sin(num(get(g_14758, NM(848), SITE(8128))))) + dh_14779); std::atan2(t12509, ((L5_14776 * std::cos(num(get(g_14758, NM(848), SITE(8129))))) + ds_14769)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t12508, uint32_t(3)); }); set(g_14758, NM(848), t12510, SITE(8130)); t12510; });
} else {
(void)({ const Value t12511 = g_14758; const Value t12513 = get(t12511, NM(848), SITE(8131)); const double t12514 = (num(t12513) * std::exp((ds_14769 / 4.0))); set(t12511, NM(848), Value(t12514), SITE(8132)); t12514; });
}
(void)({ const double t12516 = (y12_14777 - (({ double t12515 = std::sin(num(get(g_14758, NM(848), SITE(8133)))); (t12515 * num(get(trailer2_14767, NM(85), SITE(8134)))); }) / 2.0)); set(g_14758, NM(394), Value(t12516), SITE(8135)); t12516; });
}
}
}
}
}
(void)({ const Value t12517 = S44_14759; set(g_14758, NM(846), t12517, SITE(8136)); t12517; });
(void)({ const Value t12518 = Y_14760; set(g_14758, NM(560), t12518, SITE(8137)); t12518; });
return g_14758;
}
// inPool 55932
bool f927(Value p_15116, double x_15117, double y_15118, Value b_15119) { if (missing(b_15119)) b_15119 = get(p_15116, NM(129), SITE(8560)); 
if (truthy(({ const Value t13152 = get(p_15116, NM(485), SITE(8561)); !truthy(t13152) ? t13152 : Value(({ double t13151 = (x_15117 * Jsign(num(get(p_15116, NM(485), SITE(8562))))); (t13151 > std::fabs(num(get(p_15116, NM(485), SITE(8563))))); })); }))) {
return false;
}
Value s2_15120 = get(p_15116, NM(492), SITE(8564)); double X_15121 = ({ double t13153 = (x_15117 + (0.05 * std::sin(num(add(Value((y_15118 * 3.9)), s2_15120))))); (t13153 + (0.018 * std::sin((((y_15118 * 8.3) + (x_15117 * 5.0)) + (num(s2_15120) * 2.1))))); }); double Y_15122 = ({ double t13154 = (y_15118 + (0.09 * std::sin((((x_15117 * 4.6) + (y_15118 * 1.9)) + (num(s2_15120) * 1.3))))); (t13154 + (0.025 * std::sin(((x_15117 * 10.0) + (num(s2_15120) * 0.7))))); });
double f3_15123 = 0.0;
{ double j_15124 = 0.0;
for (; (j_15124 < 16.0); (void)(j_15124 = (j_15124 + 4.0))) {
{
double u_15125 = ({ double t13156 = (X_15121 - num(element(b_15119, j_15124))); (t13156 / num(element(b_15119, (j_15124 + 2.0)))); }); double v_15126 = ({ double t13157 = (Y_15122 - num(element(b_15119, (j_15124 + 1.0)))); (t13157 / num(element(b_15119, (j_15124 + 3.0)))); }); double q2_15127 = (1.0 - (((u_15125 * u_15125) + (v_15126 * v_15126)) * 0.25));
if ((q2_15127 > 0.0)) {
(void)(f3_15123 = (f3_15123 + (q2_15127 * q2_15127)));
}
}
} }
return (f3_15123 > 0.5625);
}
// harp 57584
Value w1036(const Call& c) { (void)c;   const Value S44_15325 = c.fn->held_()[0]; const Value tint4_15320 = c.fn->held_()[1]; const Value area6_15323 = c.fn->held_()[2];   
return ({ Value t14190 = add(element(S44_15325, 0.0), Value(0.12)); Value t14191 = add(element(S44_15325, 1.0), Value(0.13)); f963(t14190, t14191, 0.06, 0.045, ({ const Value t14189[] = {TX(842)}; call(tint4_15320, undefined, t14189, uint32_t(1)); }), undefined, area6_15323); });
}
// part3 60073
Value f1134(Value key7_16129, Value box11_16130, Value f3_16131, Box* c2_16082, Value base11_16090, Value fine2_16092, Value near15_16091, Value close3_16093, Value al_16094, Box* A3_16106, Value K2_16087) { Globals& G = *now_; 
return ({ const Value t17276[] = {c2_16082->v, add(add(add(add(add(key7_16129, TX(1051)), base11_16090), fine2_16092), near15_16091), close3_16093), box11_16130, Value(function(w1135, "", 1, {Value(reinterpret_cast<uint64_t>(c2_16082), 0), al_16094, Value(reinterpret_cast<uint64_t>(A3_16106), 0), K2_16087, f3_16131}, 2))}; call(G.still5_1884, undefined, t17276, uint32_t(4)); });
}
// function 60082
Value w1136(const Call& c) { Globals& G = *now_; (void)c;   const Value fine2_16092 = c.fn->held_()[0]; Box* A3_16106 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K2_16087 = c.fn->held_()[2]; Box* c2_16082 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base11_16090 = c.fn->held_()[4]; const Value close3_16093 = c.fn->held_()[5];   
if (truthy(fine2_16092)) {
{
(void)({ Value t17283 = c2_16082->v; ({ const double t17282 = ({ Value t17281 = A3_16106->v; (num(t17281) * num(get(K2_16087, NM(452), SITE(10914)))); }); set(t17283, NM(30), Value(t17282), SITE(10915)); t17282; }); });
(void)({ Value t17285 = c2_16082->v; ({ const Value t17284 = get(K2_16087, NM(49), SITE(10916)); set(t17285, NM(289), t17284, SITE(10917)); t17284; }); });
(void)({ Value t17287 = c2_16082->v; ({ const double t17286 = (num(get(K2_16087, NM(1048), SITE(10918))) * 2.0); set(t17287, NM(290), Value(t17286), SITE(10919)); t17286; }); });
(void)({ const Value t17288 = c2_16082->v; ({ const Value t17289[] = {get(G.IG_1940, NM(129), SITE(10920))}; invoke(t17288, NM(291), SITE(10921), t17289, uint32_t(1)); }); });
(void)({ Value t17291 = c2_16082->v; ({ const Value t17290 = A3_16106->v; set(t17291, NM(30), t17290, SITE(10922)); t17290; }); });
(void)({ Value t17294 = c2_16082->v; ({ const Value t17293 = ({ const Value t17292[] = {base11_16090, TX(1043), Value(0.5)}; call(G.blend3_1878, undefined, t17292, uint32_t(3)); }); set(t17294, NM(27), t17293, SITE(10923)); t17293; }); });
(void)({ const Value t17295 = c2_16082->v; ({ const Value t17296[] = {get(G.IG_1940, NM(1031), SITE(10924))}; invoke(t17295, NM(204), SITE(10925), t17296, uint32_t(1)); }); });
}
}
(void)({ const Value t17297 = base11_16090; set(c2_16082->v, NM(27), t17297, SITE(10926)); t17297; });
(void)({ const Value t17298 = c2_16082->v; ({ const Value t17299[] = {get(G.IG_1940, NM(129), SITE(10927))}; invoke(t17298, NM(204), SITE(10928), t17299, uint32_t(1)); }); });
if (truthy(fine2_16092)) {
{
(void)({ Value t17302 = c2_16082->v; ({ const Value t17301 = ({ const Value t17300[] = {base11_16090, TX(1052), Value(0.5)}; call(G.blend3_1878, undefined, t17300, uint32_t(3)); }); set(t17302, NM(27), t17301, SITE(10929)); t17301; }); });
(void)({ const Value t17303 = c2_16082->v; ({ const Value t17304[] = {get(G.IG_1940, NM(1054), SITE(10930))}; invoke(t17303, NM(204), SITE(10931), t17304, uint32_t(1)); }); });
(void)({ Value t17307 = c2_16082->v; ({ const Value t17306 = ({ const Value t17305[] = {base11_16090, TX(1052), Value(0.24)}; call(G.blend3_1878, undefined, t17305, uint32_t(3)); }); set(t17307, NM(27), t17306, SITE(10932)); t17306; }); });
(void)({ const Value t17308 = c2_16082->v; ({ const Value t17309[] = {get(G.IG_1940, NM(1055), SITE(10933))}; invoke(t17308, NM(204), SITE(10934), t17309, uint32_t(1)); }); });
Value g_16134 = ({ const Value t17310 = c2_16082->v; ({ const Value t17311[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t17310, NM(301), SITE(10935), t17311, uint32_t(4)); }); });
(void)({ const Value t17312 = g_16134; ({ const Value t17313[] = {Value(0.0), TX(1053)}; invoke(t17312, NM(45), SITE(10936), t17313, uint32_t(2)); }); });
(void)({ const Value t17314 = g_16134; ({ const Value t17315[] = {Value(0.35), TX(953)}; invoke(t17314, NM(45), SITE(10937), t17315, uint32_t(2)); }); });
(void)({ const Value t17316 = g_16134; ({ const Value t17317[] = {Value(1.0), TX(1054)}; invoke(t17316, NM(45), SITE(10938), t17317, uint32_t(2)); }); });
(void)({ const Value t17318 = g_16134; set(c2_16082->v, NM(27), t17318, SITE(10939)); t17318; });
(void)({ const Value t17319 = c2_16082->v; ({ const Value t17320[] = {get(G.IG_1940, NM(129), SITE(10940))}; invoke(t17319, NM(204), SITE(10941), t17320, uint32_t(1)); }); });
}
}
if (truthy(close3_16093)) {
{
(void)({ const Value t17321 = c2_16082->v; invoke(t17321, NM(119), SITE(10942), nullptr, uint32_t(0)); });
{ double i_16135 = 0.0;
for (; (i_16135 < 46.0); (i_16135 = (i_16135 + 1.0))) {
{
double X_16136 = (0.16 - (0.5 * num(({ const Value t17323[] = {Value(i_16135), Value(3.0)}; call(G.hash_268, undefined, t17323, uint32_t(2)); })))); Value Y_16137 = ({ const Value t17324[] = {Value(0.07), Value((num(({ const Value t17325[] = {G.TOP2_1936, Value(X_16136)}; call(G.at6_1938, undefined, t17325, uint32_t(2)); })) - 0.035)), ({ const Value t17326[] = {Value(i_16135), Value(4.0)}; call(G.hash_268, undefined, t17326, uint32_t(2)); })}; call(G.mix3_265, undefined, t17324, uint32_t(3)); });
(void)({ const Value t17327 = c2_16082->v; ({ const Value t17328[] = {Value(X_16136), Y_16137}; invoke(t17327, NM(326), SITE(10943), t17328, uint32_t(2)); }); });
(void)({ const Value t17329 = c2_16082->v; ({ const Value t17330[] = {Value((X_16136 - 0.008)), Value((num(Y_16137) - 0.002))}; invoke(t17329, NM(276), SITE(10944), t17330, uint32_t(2)); }); });
}
} }
(void)({ const Value t17331 = K2_16087; ({ const Value t17332[] = {TX(1055), Value(0.008)}; invoke(t17331, NM(451), SITE(10945), t17332, uint32_t(2)); }); });
}
}
return undefined;
}
// function 61691
Value w1191(const Call& c) { (void)c;   const Value c2_16501 = c.fn->held_()[0]; const Value G22_16514 = c.fn->held_()[1]; const double light5_16582 = num(c.fn->held_()[2]); const Value css12_16502 = c.fn->held_()[3]; const Value I2_16517 = c.fn->held_()[4]; const Value T6_16495 = c.fn->held_()[5]; const Value n3_16507 = c.fn->held_()[6];  Value l_16583 = c[0]; Value k_16584 = c[1]; 
if (!truthy(lengthOf(l_16583, SITE(11824)))) {
return undefined;
}
(void)({ const Value t18691 = c2_16501; invoke(t18691, NM(119), SITE(11825), nullptr, uint32_t(0)); });
for (Walk t18692(l_16583); t18692.next();) { Value e_16585 = t18692.now();
(void)({ const Value t18693 = c2_16501; ({ Arr* t18694 = array(1); spread(t18694, e_16585); const Value t18694r = invoke(t18693, NM(120), SITE(11826), t18694->a, uint32_t(t18694->n)); keep(t18694); t18694r; }); });
}
(void)({ const Value t18697 = f1180(({ const Value t18695 = element(G22_16514, k_16584); ({ const Value t18696[] = {Value(function(w1192, "", 1, {Value(light5_16582)}, 2))}; invoke(t18695, NM(16), SITE(11827), t18696, uint32_t(1)); }); }), undefined, css12_16502, I2_16517, T6_16495, n3_16507); set(c2_16501, NM(27), t18697, SITE(11828)); t18697; });
(void)({ const Value t18698 = c2_16501; invoke(t18698, NM(204), SITE(11829), nullptr, uint32_t(0)); });
(void)({ const double t18699 = 0.0; set(l_16583, NM(82), Value(t18699), SITE(11830)); t18699; });
return undefined;
}
// function 64212
Value w1396(const Call& c) { (void)c;     Value b_17475 = c[0]; 
return Value(({ const double t21207 = (-1.0); set(b_17475, NM(370), Value(t21207), SITE(13402)); t21207; }));
}
// function 64495
Value w1441(const Call& c) { (void)c;   const Value S44_17559 = c.fn->held_()[0];  Value h4_17566 = c[0]; Value i_17567 = c[1]; 
return ({ const Value t21810 = h4_17566; ({ const Value t21811[] = {({ Value t21812 = add(get(S44_17559, NM(7), SITE(13839)), Value(2.0)); add(t21812, Value((num(i_17567) * 1.3))); }), Value((num(get(S44_17559, NM(493), SITE(13840))) - 0.05)), made(SHAPE(270), {Value(2.4)})}; invoke(t21810, NM(1127), SITE(13841), t21811, uint32_t(3)); }); });
}
// function 64697
static Sleeper g1478(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17642 = c[0]; 
Value c2_17643 = listed({({ const Value t22223 = S44_17642; ({ const Value t22224[] = {TX(1384), Value((num(get(S44_17642, NM(7), SITE(14129))) - 0.4)), get(S44_17642, NM(493), SITE(14130))}; invoke(t22223, NM(411), SITE(14131), t22224, uint32_t(3)); }); }), ({ const Value t22225 = S44_17642; ({ const Value t22226[] = {TX(1384), add(get(S44_17642, NM(7), SITE(14132)), Value(0.5)), get(S44_17642, NM(493), SITE(14133)), made(SHAPE(279), {TX(863)})}; invoke(t22225, NM(411), SITE(14134), t22226, uint32_t(4)); }); }), ({ const Value t22227 = S44_17642; ({ const Value t22228[] = {TX(1499), get(S44_17642, NM(7), SITE(14135)), add(get(S44_17642, NM(493), SITE(14136)), Value(0.1)), made(SHAPE(279), {({ const Value t22229 = S44_17642; ({ const Value t22230[] = {TX(1284), TX(1282), TX(1283)}; invoke(t22229, NM(1128), SITE(14137), t22230, uint32_t(3)); }); })})}; invoke(t22227, NM(411), SITE(14138), t22228, uint32_t(4)); }); })}); Value a2_17644 = ({ const Value t22231 = S44_17642; ({ const Value t22232[] = {TX(1342), TX(13)}; invoke(t22231, NM(1129), SITE(14139), t22232, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22233 = a2_17644; ({ const Value t22234[] = {Value((num(get(S44_17642, NM(7), SITE(14140))) - 1.0)), get(S44_17642, NM(493), SITE(14141))}; invoke(t22233, NM(1127), SITE(14142), t22234, uint32_t(2)); }); })});
(void)({ const double t22235 = 1.0; set(a2_17644, NM(370), Value(t22235), SITE(14143)); t22235; });
(void)({ const Value t22236 = TX(1320); set(a2_17644, NM(723), t22236, SITE(14144)); t22236; });
Value st6_17645 = ({ const Value t22237 = S44_17642; ({ const Value t22238[] = {TX(1497), Value((num(get(S44_17642, NM(7), SITE(14145))) - 1.0)), add(get(S44_17642, NM(493), SITE(14146)), Value(0.02)), made(SHAPE(279), {TX(489)})}; invoke(t22237, NM(411), SITE(14147), t22238, uint32_t(4)); }); });
{ double i_17646 = 0.0;
for (; (i_17646 < 3.0); (i_17646 = (i_17646 + 1.0))) {
{
Value b_17647 = ({ const Value t22240 = S44_17642; ({ const Value t22241[] = {TX(1131), TX(9)}; invoke(t22240, NM(1129), SITE(14148), t22241, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22242 = S44_17642; ({ const Value t22243[] = {({ const Value t22244 = b_17647; ({ const Value t22245[] = {add(get(S44_17642, NM(7), SITE(14149)), Value(1.2)), get(S44_17642, NM(493), SITE(14150))}; invoke(t22244, NM(1127), SITE(14151), t22245, uint32_t(2)); }); }), ({ const Value t22246 = a2_17644; ({ const Value t22247[] = {({ const Value t22248 = S44_17642; ({ const Value t22249[] = {TX(1320), TX(1464), TX(1465)}; invoke(t22248, NM(1128), SITE(14152), t22249, uint32_t(3)); }); }), Value(7.0)}; invoke(t22246, NM(1131), SITE(14153), t22247, uint32_t(2)); }); })}; invoke(t22242, NM(292), SITE(14154), t22243, uint32_t(2)); }); })});
(void)({ const double t22250 = (-1.0); set(b_17647, NM(370), Value(t22250), SITE(14155)); t22250; });
(void)(co_await Each{({ const Value t22251 = b_17647; ({ const Value t22252[] = {TX(925), Value(1.5)}; invoke(t22251, NM(1131), SITE(14156), t22252, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22253 = b_17647; ({ const Value t22254[] = {TX(117), Value(1.5)}; invoke(t22253, NM(1131), SITE(14157), t22254, uint32_t(2)); }); })});
(void)({ const Value t22255 = S44_17642; ({ const Value t22256[] = {TX(1405), Value((-24.0)), b_17647}; invoke(t22255, NM(1113), SITE(14158), t22256, uint32_t(3)); }); });
(void)({ const Value t22257 = TX(1286); set(b_17647, NM(84), t22257, SITE(14159)); t22257; });
(void)({ const Value t22258 = TX(1500); set(b_17647, NM(512), t22258, SITE(14160)); t22258; });
(void)(co_await Each{({ const Value t22259 = b_17647; ({ const Value t22260[] = {TX(1122), ({ const Value t22261 = S44_17642; ({ const Value t22262[] = {Value(4.0), Value(8.0)}; invoke(t22261, NM(126), SITE(14161), t22262, uint32_t(2)); }); })}; invoke(t22259, NM(1131), SITE(14162), t22260, uint32_t(2)); }); })});
(void)({ const Value t22263 = S44_17642; ({ const Value t22264[] = {({ const Value t22265 = b_17647; ({ const Value t22266[] = {Value(1.0)}; invoke(t22265, NM(143), SITE(14163), t22266, uint32_t(1)); }); })}; invoke(t22263, NM(453), SITE(14164), t22264, uint32_t(1)); }); });
}
} }
(void)({ const double t22267 = 0.0; set(a2_17644, NM(723), Value(t22267), SITE(14165)); t22267; });
(void)(co_await Each{({ const Value t22268 = a2_17644; ({ const Value t22269[] = {TX(1178), Value(3.0)}; invoke(t22268, NM(1131), SITE(14166), t22269, uint32_t(2)); }); })});
(void)({ const Value t22270 = c2_17643; ({ const Value t22271[] = {Value(function(w1479, "", 1, {}, 2))}; invoke(t22270, NM(21), SITE(14167), t22271, uint32_t(1)); }); });
(void)({ const bool t22272 = true; set(st6_17645, NM(1135), Value(t22272), SITE(14168)); t22272; });
(void)(co_await Each{({ const Value t22273 = a2_17644; ({ const Value t22274[] = {Value((-1.0))}; invoke(t22273, NM(143), SITE(14169), t22274, uint32_t(1)); }); })});
co_return undefined;
}
Value w1478(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1478(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64847
static Sleeper g1500(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17691 = c[0]; 
Value a2_17692 = ({ const Value t22558 = S44_17691; ({ const Value t22559[] = {TX(1368), TX(13)}; invoke(t22558, NM(1129), SITE(14355), t22559, uint32_t(2)); }); }); Value b_17693 = ({ const Value t22560 = S44_17691; ({ const Value t22561[] = {TX(1368), TX(9)}; invoke(t22560, NM(1129), SITE(14356), t22561, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22562 = S44_17691; ({ const Value t22563[] = {({ const Value t22564 = a2_17692; ({ const Value t22565[] = {Value((num(get(S44_17691, NM(7), SITE(14357))) - 0.75)), get(S44_17691, NM(493), SITE(14358))}; invoke(t22564, NM(1127), SITE(14359), t22565, uint32_t(2)); }); }), ({ const Value t22566 = b_17693; ({ const Value t22567[] = {add(get(S44_17691, NM(7), SITE(14360)), Value(0.75)), get(S44_17691, NM(493), SITE(14361))}; invoke(t22566, NM(1127), SITE(14362), t22567, uint32_t(2)); }); })}; invoke(t22562, NM(292), SITE(14363), t22563, uint32_t(2)); }); })});
(void)({ const double t22568 = 1.0; set(a2_17692, NM(370), Value(t22568), SITE(14364)); t22568; });
(void)({ const double t22569 = (-1.0); set(b_17693, NM(370), Value(t22569), SITE(14365)); t22569; });
{ double i_17694 = 0.0;
for (; (i_17694 < 2.0); (i_17694 = (i_17694 + 1.0))) {
(void)(co_await Each{({ const Value t22571 = S44_17691; ({ const Value t22572[] = {({ const Value t22573 = a2_17692; ({ const Value t22574[] = {TX(1364), Value(3.4)}; invoke(t22573, NM(1131), SITE(14366), t22574, uint32_t(2)); }); }), ({ const Value t22575 = b_17693; ({ const Value t22576[] = {TX(1364), Value(3.4)}; invoke(t22575, NM(1131), SITE(14367), t22576, uint32_t(2)); }); })}; invoke(t22571, NM(292), SITE(14368), t22572, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t22577 = a2_17692; ({ const Value t22578[] = {TX(1375), Value(1.6), made(SHAPE(181), {TX(1139)})}; invoke(t22577, NM(1131), SITE(14369), t22578, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22579[] = {S44_17691, a2_17692, b_17693, ({ const Value t22580 = S44_17691; ({ const Value t22581[] = {Value(8.0), Value(14.0)}; invoke(t22580, NM(126), SITE(14370), t22581, uint32_t(2)); }); })}; call(G.chat_7498, undefined, t22579, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22582 = S44_17691; ({ const Value t22583[] = {({ const Value t22584 = a2_17692; ({ const Value t22585[] = {TX(1364), Value(3.4)}; invoke(t22584, NM(1131), SITE(14371), t22585, uint32_t(2)); }); }), ({ const Value t22586 = b_17693; ({ const Value t22587[] = {TX(1364), Value(3.4)}; invoke(t22586, NM(1131), SITE(14372), t22587, uint32_t(2)); }); })}; invoke(t22582, NM(292), SITE(14373), t22583, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22588 = S44_17691; ({ const Value t22589[] = {({ const Value t22590 = a2_17692; ({ const Value t22591[] = {Value((-1.0))}; invoke(t22590, NM(143), SITE(14374), t22591, uint32_t(1)); }); }), ({ const Value t22592 = b_17693; ({ const Value t22593[] = {Value(1.0)}; invoke(t22592, NM(143), SITE(14375), t22593, uint32_t(1)); }); })}; invoke(t22588, NM(292), SITE(14376), t22589, uint32_t(2)); }); })});
co_return undefined;
}
Value w1500(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1500(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65084
static Sleeper g1539(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17771 = c[0]; 
Value a2_17772 = ({ const Value t23120 = S44_17771; ({ const Value t23121[] = {({ Obj* t23122 = object(3); copyInto(t23122, ({ const Value t23123 = S44_17771; ({ const Value t23124[] = {TX(1165)}; invoke(t23123, NM(425), SITE(14681), t23124, uint32_t(1)); }); })); t23122->put(NM(460), TX(1283)); t23122->put(NM(258), TX(1571)); Value{t23122}; }), TX(13)}; invoke(t23120, NM(1129), SITE(14682), t23121, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23125 = a2_17772; ({ const Value t23126[] = {get(S44_17771, NM(7), SITE(14683)), get(S44_17771, NM(493), SITE(14684))}; invoke(t23125, NM(1127), SITE(14685), t23126, uint32_t(2)); }); })});
Value l_17773 = ({ const Value t23127[] = {S44_17771, listed({TX(1399), TX(1342), TX(1168)}), Value(3.0), TX(9), Value(0.7)}; call(G.group3_2136, undefined, t23127, uint32_t(5)); });
(void)({ const Value t23128 = S44_17771; ({ const Value t23129[] = {({ const Value t23130 = a2_17772; ({ const Value t23131[] = {TX(1572), Value(16.0), made(SHAPE(181), {TX(1573)})}; invoke(t23130, NM(1131), SITE(14686), t23131, uint32_t(3)); }); })}; invoke(t23128, NM(453), SITE(14687), t23129, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23132 = S44_17771; ({ Arr* t23133 = array(1); spread(t23133, ({ const Value t23134 = l_17773; ({ const Value t23135[] = {Value(function(w1540, "", 2, {S44_17771}, 2))}; invoke(t23134, NM(16), SITE(14688), t23135, uint32_t(1)); }); })); const Value t23133r = invoke(t23132, NM(292), SITE(14689), t23133->a, uint32_t(t23133->n)); keep(t23133); t23133r; }); })});
(void)({ const Value t23136 = l_17773; ({ const Value t23137[] = {Value(function(w1541, "", 1, {}, 2))}; invoke(t23136, NM(21), SITE(14690), t23137, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23138 = S44_17771; ({ Arr* t23139 = array(1); spread(t23139, ({ const Value t23140 = l_17773; ({ const Value t23141[] = {Value(function(w1542, "", 1, {S44_17771}, 2))}; invoke(t23140, NM(16), SITE(14691), t23141, uint32_t(1)); }); })); const Value t23139r = invoke(t23138, NM(292), SITE(14692), t23139->a, uint32_t(t23139->n)); keep(t23139); t23139r; }); })});
(void)({ const Value t23142 = ({ 0.0; undefined; }); set(a2_17772, NM(84), t23142, SITE(14693)); t23142; });
(void)({ const Value t23143 = S44_17771; ({ const Value t23144[] = {TX(1573), get(S44_17771, NM(7), SITE(14694)), get(S44_17771, NM(493), SITE(14695))}; invoke(t23143, NM(411), SITE(14696), t23144, uint32_t(3)); }); });
(void)({ const Value t23145 = S44_17771; ({ const Value t23146[] = {TX(1421), Value((-20.0)), a2_17772}; invoke(t23145, NM(1113), SITE(14697), t23146, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23147 = S44_17771; ({ Arr* t23148 = array(2); t23148->push(({ const Value t23149 = a2_17772; ({ const Value t23150[] = {TX(1382), Value(2.0)}; invoke(t23149, NM(1131), SITE(14698), t23150, uint32_t(2)); }); })); spread(t23148, ({ const Value t23151 = l_17773; ({ const Value t23152[] = {Value(function(w1543, "", 1, {}, 2))}; invoke(t23151, NM(16), SITE(14699), t23152, uint32_t(1)); }); })); const Value t23148r = invoke(t23147, NM(292), SITE(14700), t23148->a, uint32_t(t23148->n)); keep(t23148); t23148r; }); })});
(void)({ const Value t23153 = S44_17771; ({ const Value t23154[] = {TX(1412), Value((-16.0)), element(l_17773, 0.0)}; invoke(t23153, NM(1113), SITE(14701), t23154, uint32_t(3)); }); });
(void)({ const Value t23157 = ({ const Value t23155 = get(S44_17771, NM(117), SITE(14702)); ({ const Value t23156[] = {Value(function(w1544, "", 1, {}, 2))}; invoke(t23155, NM(70), SITE(14703), t23156, uint32_t(1)); }); }); ({ const Value t23158[] = {Value(function(w1545, "", 1, {}, 2))}; invoke(t23157, NM(21), SITE(14704), t23158, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23159 = a2_17772; ({ const Value t23160[] = {TX(1364), Value(2.4)}; invoke(t23159, NM(1131), SITE(14705), t23160, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23161 = S44_17771; ({ Arr* t23162 = array(2); t23162->push(({ const Value t23163 = a2_17772; ({ const Value t23164[] = {Value((-1.0))}; invoke(t23163, NM(143), SITE(14706), t23164, uint32_t(1)); }); })); spread(t23162, ({ const Value t23165 = l_17773; ({ const Value t23166[] = {Value(function(w1546, "", 1, {}, 2))}; invoke(t23165, NM(16), SITE(14707), t23166, uint32_t(1)); }); })); const Value t23162r = invoke(t23161, NM(292), SITE(14708), t23162->a, uint32_t(t23162->n)); keep(t23162); t23162r; }); })});
co_return undefined;
}
Value w1539(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1539(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65091
Value w1542(const Call& c) { (void)c;   const Value S44_17771 = c.fn->held_()[0];  Value b_17777 = c[0]; 
return ({ const Value t23171 = b_17777; ({ const Value t23172[] = {({ const Value t23173 = S44_17771; ({ const Value t23174[] = {TX(1428), TX(499), TX(1404)}; invoke(t23173, NM(1128), SITE(14713), t23174, uint32_t(3)); }); }), Value(8.0)}; invoke(t23171, NM(1131), SITE(14714), t23172, uint32_t(2)); }); });
}
// function 67329
static Sleeper g1798(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18444 = c[0]; 
Value T6_18445 = ({ const Value t27891 = get(S44_18444, NM(1083), SITE(17855)); ({ const Value t27892[] = {S44_18444, get(S44_18444, NM(7), SITE(17856))}; invoke(t27891, NM(1165), SITE(17857), t27892, uint32_t(2)); }); });
if (!truthy(T6_18445)) {
co_return undefined;
}
Value v_18446 = ({ const Value t27893 = S44_18444; ({ const Value t27894[] = {({ Obj* t27895 = object(6); copyInto(t27895, ({ const Value t27896 = S44_18444; ({ const Value t27897[] = {TX(1119)}; invoke(t27896, NM(425), SITE(17858), t27897, uint32_t(1)); }); })); t27895->put(NM(297), Value(0.0)); t27895->put(NM(506), Value(0.0)); t27895->put(NM(507), Value(0.0)); t27895->put(NM(152), Value(0.84)); t27895->put(NM(1176), Value(1.0)); Value{t27895}; }), TX(9), Value((G.TZ_2106 + 0.1))}; invoke(t27893, NM(1129), SITE(17859), t27894, uint32_t(3)); }); }); const Value t27899 = listOf(({ const Value t27898[] = {T6_18445}; call(G.seats2_2139, undefined, t27898, uint32_t(1)); })); Value p_18447 = element(t27899, 0.0); Value q2_18448 = element(t27899, 1.0);
(void)({ const Value t27900 = ({ 0.0; undefined; }); set(v_18446, NM(84), t27900, SITE(17860)); t27900; });
(void)(co_await Each{({ const Value t27901 = v_18446; ({ const Value t27902[] = {element(q2_18448, 0.0), element(q2_18448, 1.0), made(SHAPE(270), {Value(0.5)})}; invoke(t27901, NM(1127), SITE(17861), t27902, uint32_t(3)); }); })});
(void)({ const Value t27903 = element(q2_18448, 2.0); set(v_18446, NM(370), t27903, SITE(17862)); t27903; });
(void)({ const Value t27905 = ({ const Value t27904 = TX(1320); set(v_18446, NM(361), t27904, SITE(17863)); t27904; }); set(v_18446, NM(723), t27905, SITE(17864)); t27905; });
(void)(co_await Each{({ const Value t27906 = S44_18444; ({ const Value t27907[] = {Value(6.0)}; invoke(t27906, NM(1069), SITE(17865), t27907, uint32_t(1)); }); })});
Value a2_18449 = ({ const Value t27908 = S44_18444; ({ const Value t27909[] = {({ const Value t27910 = S44_18444; ({ const Value t27911[] = {TX(53), TX(1135), TX(1168)}; invoke(t27910, NM(1128), SITE(17866), t27911, uint32_t(3)); }); }), TX(13)}; invoke(t27908, NM(1129), SITE(17867), t27909, uint32_t(2)); }); });
(void)({ const Value t27912 = ({ 0.0; undefined; }); set(a2_18449, NM(84), t27912, SITE(17868)); t27912; });
(void)(co_await Each{({ const Value t27913 = a2_18449; ({ const Value t27914[] = {Value((num(get(T6_18445, NM(7), SITE(17869))) - 2.4)), Value(24.3), G.slow2_2145}; invoke(t27913, NM(1127), SITE(17870), t27914, uint32_t(3)); }); })});
(void)({ const double t27915 = 1.0; set(a2_18449, NM(370), Value(t27915), SITE(17871)); t27915; });
(void)(co_await Each{({ const Value t27916 = a2_18449; ({ const Value t27917[] = {TX(1129), Value(2.4)}; invoke(t27916, NM(1131), SITE(17872), t27917, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27918 = a2_18449; ({ const Value t27919[] = {element(p_18447, 0.0), element(p_18447, 1.0), G.slow2_2145}; invoke(t27918, NM(1127), SITE(17873), t27919, uint32_t(3)); }); })});
(void)({ const Value t27920 = element(p_18447, 2.0); set(a2_18449, NM(370), t27920, SITE(17874)); t27920; });
(void)({ const Value t27922 = ({ const Value t27921 = TX(1320); set(a2_18449, NM(361), t27921, SITE(17875)); t27921; }); set(a2_18449, NM(723), t27922, SITE(17876)); t27922; });
(void)(co_await Each{({ const Value t27923 = a2_18449; ({ const Value t27924[] = {TX(1464), Value(4.0)}; invoke(t27923, NM(1131), SITE(17877), t27924, uint32_t(2)); }); })});
Value k_18450 = ({ const Value t27925 = S44_18444; ({ const Value t27926[] = {TX(1721), Value((num(get(T6_18445, NM(7), SITE(17878))) - 0.3)), Value((G.TZ_2106 - 0.06)), made(SHAPE(294), {Value(0.77), TX(1722)})}; invoke(t27925, NM(411), SITE(17879), t27926, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27927 = S44_18444; ({ const Value t27928[] = {Value(2.0)}; invoke(t27927, NM(1069), SITE(17880), t27928, uint32_t(1)); }); })});
double t_18451 = 0.0;
while ((t_18451 < 1.0)) {
{
(void)(t_18451 = ({ double t27929 = t_18451; (t27929 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t27931 = ({ double t27930 = (num(get(T6_18445, NM(7), SITE(17881))) - 0.3); (t27930 + (0.55 * Jmin(1.0, t_18451))); }); set(k_18450, NM(7), Value(t27931), SITE(17882)); t27931; });
}
}
(void)(co_await Each{({ const Value t27932 = S44_18444; ({ const Value t27933[] = {Value(2.0)}; invoke(t27932, NM(1069), SITE(17883), t27933, uint32_t(1)); }); })});
(void)({ const bool t27934 = true; set(k_18450, NM(1158), Value(t27934), SITE(17884)); t27934; });
(void)(co_await Each{({ const Value t27935 = v_18446; ({ const Value t27936[] = {TX(1463), Value(6.0), made(SHAPE(184), {TX(1140), TX(1722)})}; invoke(t27935, NM(1131), SITE(17885), t27936, uint32_t(3)); }); })});
(void)({ const double t27937 = 0.0; set(v_18446, NM(723), Value(t27937), SITE(17886)); t27937; });
(void)({ const Value t27938 = TX(500); set(v_18446, NM(361), t27938, SITE(17887)); t27938; });
(void)({ const bool t27939 = true; set(k_18450, NM(1135), Value(t27939), SITE(17888)); t27939; });
Value g_18452 = ({ const Value t27940 = S44_18444; ({ const Value t27941[] = {TX(25), add(get(T6_18445, NM(7), SITE(17889)), Value(0.1)), Value((G.TZ_2106 - 0.07)), made(SHAPE(357), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t27940, NM(411), SITE(17890), t27941, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27942 = v_18446; ({ const Value t27943[] = {TX(1364), Value(2.4)}; invoke(t27942, NM(1131), SITE(17891), t27943, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27944 = v_18446; ({ const Value t27945[] = {add(element(get(S44_18444, NM(603), SITE(17892)), 1.0), Value(3.0)), Value((G.TZ_2106 + 0.3)), made(SHAPE(270), {Value(0.8)})}; invoke(t27944, NM(1127), SITE(17893), t27945, uint32_t(3)); }); })});
(void)({ const bool t27946 = true; set(v_18446, NM(1135), Value(t27946), SITE(17894)); t27946; });
(void)(co_await Each{({ const Value t27947 = a2_18449; ({ const Value t27948[] = {TX(1320), Value(4.0)}; invoke(t27947, NM(1131), SITE(17895), t27948, uint32_t(2)); }); })});
(void)({ const double t27949 = 0.0; set(a2_18449, NM(723), Value(t27949), SITE(17896)); t27949; });
(void)(co_await Each{({ const Value t27950 = a2_18449; ({ const Value t27951[] = {TX(117), Value(2.0)}; invoke(t27950, NM(1131), SITE(17897), t27951, uint32_t(2)); }); })});
(void)({ const bool t27952 = true; set(g_18452, NM(1135), Value(t27952), SITE(17898)); t27952; });
(void)(co_await Each{({ const Value t27953 = a2_18449; ({ const Value t27954[] = {TX(1129), Value(4.0), made(SHAPE(272), {Value(1.0)})}; invoke(t27953, NM(1131), SITE(17899), t27954, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27955 = a2_18449; ({ const Value t27956[] = {TX(286), Value(3.0)}; invoke(t27955, NM(1131), SITE(17900), t27956, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27957 = a2_18449; ({ const Value t27958[] = {Value((-1.0)), G.slow2_2145}; invoke(t27957, NM(143), SITE(17901), t27958, uint32_t(2)); }); })});
co_return undefined;
}
Value w1798(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1798(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68830
Value w1829(const Call& c) { (void)c;     Value a2_18598 = c[0]; 
return ({ const Value t28772 = a2_18598; ({ const Value t28773[] = {TX(1129), Value(2.4), made(SHAPE(272), {Value(1.0)})}; invoke(t28772, NM(1131), SITE(18442), t28773, uint32_t(3)); }); });
}
// tone 70505
Value w1919(const Call& c) { (void)c;   const Value tint4_18905 = c.fn->held_()[0];  Value v_18912 = c[0]; 
return ({ const Value t29947[] = {add(TX(1788), ({ const Value t29950 = ({ const Value t29948 = v_18912; ({ const Value t29949[] = {Value(function(w1920, "", 1, {}, 2))}; invoke(t29948, NM(16), SITE(19291), t29949, uint32_t(1)); }); }); ({ const Value t29951[] = {TX(2)}; invoke(t29950, NM(17), SITE(19292), t29951, uint32_t(1)); }); }))}; call(tint4_18905, undefined, t29947, uint32_t(1)); });
}
// function 79999
Value w2170(const Call& c) { (void)c;   Box* l_21255 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21256 = c[0]; 
return Value(({ Value t34454 = get(q2_21256, NM(126), SITE(22194)); less(t34454, add(l_21255->v, Value(0.55)), 1); }));
}
// in1 80046
double f2191(Value q2_21305) { Globals& G = *now_; 
return (({ double t34501 = G.OURS_289; (t34501 + ({ double t34500 = G.LANE_288; (t34500 * (num(get(q2_21305, NM(126), SITE(22217))) - 0.5)); })); }) - 0.15);
}
// function 80180
Value w2217(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_21404 = c.fn->held_()[0]; const Value z_21419 = c.fn->held_()[1]; const Value dz_21405 = c.fn->held_()[2]; const Value PX_21397 = c.fn->held_()[3]; const Value X_21420 = c.fn->held_()[4]; const Value PY_21398 = c.fn->held_()[5]; const Value world_21399 = c.fn->held_()[6]; const Value mixc18_21401 = c.fn->held_()[7]; const Value L5_21402 = c.fn->held_()[8]; const Value kind3_21410 = c.fn->held_()[9]; const Value smear_21409 = c.fn->held_()[10]; const Value css12_21400 = c.fn->held_()[11]; const Value c2_21396 = c.fn->held_()[12]; const double high4_21421 = num(c.fn->held_()[13]); const double arm3_21422 = num(c.fn->held_()[14]); const Value BLACK23_21406 = c.fn->held_()[15]; const Value now4_21415 = c.fn->held_()[16];   
double m3_21423 = (num(f3_21404) / num(add(z_21419, dz_21405))); Value x_21424 = ({ const Value t34644[] = {X_21420, z_21419}; call(PX_21397, undefined, t34644, uint32_t(2)); }); Value y_21425 = ({ const Value t34645[] = {({ const Value t34646 = world_21399; ({ const Value t34647[] = {X_21420}; invoke(t34646, NM(42), SITE(22340), t34647, uint32_t(1)); }); }), z_21419}; call(PY_21398, undefined, t34645, uint32_t(2)); }); Value steel_21426 = ({ const Value t34648[] = {({ const Value t34649 = L5_21402; ({ const Value t34650[] = {(equal(kind3_21410, TX(1780)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t34649, NM(193), SITE(22341), t34650, uint32_t(1)); }); }), get(L5_21402, NM(104), SITE(22342)), Value(0.25)}; call(mixc18_21401, undefined, t34648, uint32_t(3)); }); double soft9_21427 = ((num(smear_21409) * m3_21423) * 0.25); double S44_21428 = 1.35; double w_21429 = ((0.3 * m3_21423) * S44_21428); double h4_21430 = ((0.86 * m3_21423) * S44_21428);
(void)({ const Value t34652 = ({ const Value t34651[] = {steel_21426, Value(0.95)}; call(css12_21400, undefined, t34651, uint32_t(2)); }); set(c2_21396, NM(289), t34652, SITE(22343)); t34652; });
(void)({ const double t34653 = Jmax(1.4, (0.13 * m3_21423)); set(c2_21396, NM(290), Value(t34653), SITE(22344)); t34653; });
(void)({ const Value t34654 = c2_21396; invoke(t34654, NM(119), SITE(22345), nullptr, uint32_t(0)); });
(void)({ const Value t34655 = c2_21396; ({ const Value t34656[] = {x_21424, y_21425}; invoke(t34655, NM(326), SITE(22346), t34656, uint32_t(2)); }); });
(void)({ const Value t34657 = c2_21396; ({ const Value t34658[] = {x_21424, Value((num(y_21425) - (high4_21421 * m3_21423)))}; invoke(t34657, NM(276), SITE(22347), t34658, uint32_t(2)); }); });
if (truthy(arm3_21422)) {
{
(void)({ const Value t34659 = c2_21396; ({ const Value t34660[] = {add(x_21424, Value((arm3_21422 * m3_21423))), Value((num(y_21425) - ((high4_21421 + 0.15) * m3_21423)))}; invoke(t34659, NM(276), SITE(22348), t34660, uint32_t(2)); }); });
}
}
(void)({ const Value t34661 = c2_21396; invoke(t34661, NM(291), SITE(22349), nullptr, uint32_t(0)); });
bool flat12_21431 = equal(kind3_21410, TX(606)); Value hx7_21432 = add(x_21424, Value((({ const double t34662 = arm3_21422; truthy(t34662) ? t34662 : 0.0; }) * m3_21423))); double hy2_21433 = (num(y_21425) - (high4_21421 * m3_21423)); double W9_21434 = (flat12_21431 ? h4_21430 : w_21429); double Hh_21435 = (flat12_21431 ? w_21429 : h4_21430);
(void)({ const double t34664 = (1.0 - (0.5 * num(({ const Value t34663[] = {Value((soft9_21427 / 20.0))}; call(G.clamp11_2535, undefined, t34663, uint32_t(1)); })))); set(c2_21396, NM(30), Value(t34664), SITE(22350)); t34664; });
(void)({ const Value t34669 = ({ const Value t34665[] = {({ const Value t34666[] = {({ const Value t34667 = L5_21402; ({ const Value t34668[] = {((equal(get(get(world_21399, NM(104), SITE(22351)), NM(80), SITE(22352)), TX(48)) || equal(get(get(world_21399, NM(104), SITE(22353)), NM(80), SITE(22354)), TX(47))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t34667, NM(193), SITE(22355), t34668, uint32_t(1)); }); }), BLACK23_21406, Value((0.1 + (0.3 * num(get(L5_21402, NM(65), SITE(22356))))))}; call(mixc18_21401, undefined, t34666, uint32_t(3)); })}; call(css12_21400, undefined, t34665, uint32_t(1)); }); set(c2_21396, NM(27), t34669, SITE(22357)); t34669; });
double X0_21436 = ((num(hx7_21432) - (W9_21434 / 2.0)) - (soft9_21427 / 2.0)); double Y0_21437 = (hy2_21433 - ((truthy(arm3_21422) ? 0.1 : 1.0) * Hh_21435));
(void)({ const Value t34670 = c2_21396; ({ const Value t34671[] = {Value(X0_21436), Value(Y0_21437), Value((W9_21434 + soft9_21427)), Value(Hh_21435)}; invoke(t34670, NM(46), SITE(22358), t34671, uint32_t(4)); }); });
double r4_21438 = Jmax(1.3, (w_21429 * 0.34));
(void)({ const Value t34672 = (flat12_21431 ? listed({TX(57), TX(58), TX(59)}) : listed({TX(59), TX(58), TX(57)})); ({ const Value t34673[] = {Value(function(w2218, "", 2, {Value(flat12_21431), Value(X0_21436), Value(soft9_21427), Value(W9_21434), hx7_21432, Value(Y0_21437), Value(Hh_21435), css12_21400, mixc18_21401, BLACK23_21406, c2_21396, Value(r4_21438), L5_21402, now4_21415}, 2))}; invoke(t34672, NM(21), SITE(22359), t34673, uint32_t(1)); }); });
(void)({ const double t34674 = 1.0; set(c2_21396, NM(30), Value(t34674), SITE(22360)); t34674; });
return undefined;
}
// lit8 84215
Value f2419(Value a2_23511, Value j_23512, Box* L5_22070, Value r4_23493, Box* win3_22092, double haze2_23494, Value i_23489) { Globals& G = *now_; if (missing(a2_23511)) a2_23511 = Value(1.0); 
return ({ const Value t40430[] = {G.WARM11_2630, Value(((num((equal(j_23512, ({ 0.0; undefined; })) ? ({ const Value t40431[] = {get(L5_22070->v, NM(630), SITE(25655)), f2416(Value(58.0), undefined, i_23489), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_2590, undefined, t40431, uint32_t(5)); }) : ({ const Value t40432[] = {f2416(Value(60.0), j_23512, i_23489), f2416(Value(61.0), j_23512, i_23489)}; call(win3_22092->v, undefined, t40432, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_23494))) * num(a2_23511)))}; call(G.css2_2554, undefined, t40430, uint32_t(2)); });
}
Value w2419(const Call& c) { (void)c; Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r4_23493 = c.fn->held_()[1]; Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_23494 = num(c.fn->held_()[3]); const Value i_23489 = c.fn->held_()[4]; return Value(f2419(c[0], c[1], L5_22070, r4_23493, win3_22092, haze2_23494, i_23489)); }
// function 85490
Value w2494(const Call& c) { (void)c;     Value q2_24049 = c[0]; 
return q2_24049;
}
// mountain 85519
Value f2496(Value t_24063, Value world_22014, Box* X0_22148, Box* X1_22149, Box* L5_22070, Box* c2_22012, Box* PX_22048, Box* bot_22046, Box* ground8_22106, Box* PY_22049, Box* s2_22035, Box* pale2_22108, Box* v_22022, Box* smear_22114, Box* k_22032, Box* carX_22043, Box* f3_22033, Box* dz_22025, Box* yh_22045, Box* H0_22042, Box* now4_22095, Box* RG_22026, Box* ra_22065, Box* rb_22066, Box* rt_22067, Box* doy_22059) { Globals& G = *now_; 
double TZ2_24064 = 29.0;
Value a2_24065 = get(t_24063, NM(103), SITE(26313)); Value b_24066 = get(t_24063, NM(101), SITE(26314)); double xa_24068 = Jmax(num(X0_22148->v), (num(a2_24065) - 8.0)); double xb_24069 = Jmin(num(X1_22149->v), num(add(b_24066, Value(8.0))));
if ((xb_24069 <= xa_24068)) {
return undefined;
}
double n3_24070 = Jmax(2.0, std::ceil(((xb_24069 - xa_24068) / 2.5)));
Value top3_24071 = f2495(t_24063, X0_22148, X1_22149, PX_22048, PY_22049, world_22014, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042); Value stone3_24072 = ({ const Value t41588[] = {({ const Value t41589 = L5_22070->v; ({ const Value t41590[] = {f2585(TX(1966), now4_22095, RG_22026, ra_22065, rb_22066, rt_22067, doy_22059)}; invoke(t41589, NM(193), SITE(26315), t41590, uint32_t(1)); }); }), G.BLACK8_2634, Value(0.62)}; call(G.mixc3_2555, undefined, t41588, uint32_t(3)); }); Value rock4_24073 = ({ const Value t41591[] = {stone3_24072}; call(G.css2_2554, undefined, t41591, uint32_t(1)); });
(void)({ const Value t41592 = c2_22012->v; invoke(t41592, NM(119), SITE(26316), nullptr, uint32_t(0)); });
(void)({ const Value t41593 = top3_24071; ({ const Value t41594[] = {Value(function(w2498, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 2))}; invoke(t41593, NM(21), SITE(26317), t41594, uint32_t(1)); }); });
(void)({ const Value t41595 = c2_22012->v; ({ const Value t41596[] = {f2571(Value(xb_24069), Value(TZ2_24064), carX_22043, s2_22035, f3_22033, dz_22025), add(bot_22046->v, Value(2.0))}; invoke(t41595, NM(276), SITE(26318), t41596, uint32_t(2)); }); });
(void)({ const Value t41597 = c2_22012->v; ({ const Value t41598[] = {f2571(Value(xa_24068), Value(TZ2_24064), carX_22043, s2_22035, f3_22033, dz_22025), add(bot_22046->v, Value(2.0))}; invoke(t41597, NM(276), SITE(26319), t41598, uint32_t(2)); }); });
(void)({ const Value t41599 = c2_22012->v; invoke(t41599, NM(277), SITE(26320), nullptr, uint32_t(0)); });
(void)({ const Value t41600 = rock4_24073; set(c2_22012->v, NM(27), t41600, SITE(26321)); t41600; });
(void)({ const Value t41601[] = {Value(function(w2499, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 2))}; call(G.row_1084, undefined, t41601, uint32_t(1)); });
(void)({ Value t41605 = c2_22012->v; ({ const Value t41604 = ({ const Value t41602[] = {({ const Value t41603[] = {stone3_24072, ground8_22106->v, Value(0.35)}; call(G.mixc3_2555, undefined, t41603, uint32_t(3)); }), Value(0.5)}; call(G.css2_2554, undefined, t41602, uint32_t(2)); }); set(t41605, NM(289), t41604, SITE(26322)); t41604; }); });
(void)({ const double t41606 = 1.2; set(c2_22012->v, NM(290), Value(t41606), SITE(26323)); t41606; });
(void)({ const Value t41607 = c2_22012->v; invoke(t41607, NM(119), SITE(26324), nullptr, uint32_t(0)); });
(void)({ const Value t41608 = top3_24071; ({ const Value t41609[] = {Value(function(w2500, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 2))}; invoke(t41608, NM(21), SITE(26325), t41609, uint32_t(1)); }); });
(void)({ const Value t41610 = c2_22012->v; invoke(t41610, NM(291), SITE(26326), nullptr, uint32_t(0)); });
(void)({ const Value t41611 = c2_22012->v; invoke(t41611, NM(35), SITE(26327), nullptr, uint32_t(0)); });
(void)({ const Value t41612 = c2_22012->v; invoke(t41612, NM(119), SITE(26328), nullptr, uint32_t(0)); });
(void)({ const Value t41613 = top3_24071; ({ const Value t41614[] = {Value(function(w2501, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 2))}; invoke(t41613, NM(21), SITE(26329), t41614, uint32_t(1)); }); });
(void)({ const Value t41615 = c2_22012->v; ({ const Value t41616[] = {f2571(Value(xb_24069), Value(TZ2_24064), carX_22043, s2_22035, f3_22033, dz_22025), add(bot_22046->v, Value(2.0))}; invoke(t41615, NM(276), SITE(26330), t41616, uint32_t(2)); }); });
(void)({ const Value t41617 = c2_22012->v; ({ const Value t41618[] = {f2571(Value(xa_24068), Value(TZ2_24064), carX_22043, s2_22035, f3_22033, dz_22025), add(bot_22046->v, Value(2.0))}; invoke(t41617, NM(276), SITE(26331), t41618, uint32_t(2)); }); });
(void)({ const Value t41619 = c2_22012->v; invoke(t41619, NM(277), SITE(26332), nullptr, uint32_t(0)); });
(void)({ const Value t41620 = c2_22012->v; invoke(t41620, NM(121), SITE(26333), nullptr, uint32_t(0)); });

double y02_24076 = (std::floor(((({ double t41621 = (num(f2497(s2_22035->v, world_22014)) - 4.0); (t41621 - f2503(s2_22035->v, world_22014, a2_24065)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t41622 = c2_22012->v; invoke(t41622, NM(119), SITE(26334), nullptr, uint32_t(0)); });
{ double y_24094 = (y02_24076 - 1.0);
for (; (y_24094 < (y02_24076 + 22.0)); (y_24094 = (y_24094 + 1.0))) {
{
if (less(({ const Value t41624[] = {get(world_22014, NM(492), SITE(26335)), Value(688.0), Value(y_24094)}; call(G.hash_268, undefined, t41624, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_24095 = 0.0;
for (; (i_24095 <= n3_24070); (i_24095 = (i_24095 + 1.0))) {
{
double X_24096 = (xa_24068 + (((xb_24069 - xa_24068) * i_24095) / n3_24070));
(void)({ const Value t41626 = c2_22012->v; const Value t41627 = element(t41626, (truthy(i_24095) ? TX(257) : TX(258))); ({ const Value t41628[] = {f2571(Value(X_24096), Value(TZ2_24064), carX_22043, s2_22035, f3_22033, dz_22025), Value(f2502(y_24094, X_24096, PY_22049, world_22014, TZ2_24064, a2_24065, yh_22045, H0_22042, f3_22033, dz_22025))}; call(t41627, t41626, t41628, uint32_t(2)); }); });
}
} }
{ double i_24097 = n3_24070;
for (; (i_24097 >= 0.0); (i_24097 = (i_24097 - 1.0))) {
{
double X_24098 = (xa_24068 + (((xb_24069 - xa_24068) * i_24097) / n3_24070));
(void)({ const Value t41630 = c2_22012->v; ({ const Value t41631[] = {f2571(Value(X_24098), Value(TZ2_24064), carX_22043, s2_22035, f3_22033, dz_22025), Value(f2502(({ double t41633 = (y_24094 + 0.35); (t41633 + (0.6 * num(({ const Value t41632[] = {get(world_22014, NM(492), SITE(26336)), Value(689.0), Value(y_24094)}; call(G.hash_268, undefined, t41632, uint32_t(3)); })))); }), X_24098, PY_22049, world_22014, TZ2_24064, a2_24065, yh_22045, H0_22042, f3_22033, dz_22025))}; invoke(t41630, NM(276), SITE(26337), t41631, uint32_t(2)); }); });
}
} }
(void)({ const Value t41634 = c2_22012->v; invoke(t41634, NM(277), SITE(26338), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t41638 = c2_22012->v; ({ const Value t41637 = ({ const Value t41635[] = {({ const Value t41636[] = {stone3_24072, pale2_22108->v, Value(0.17)}; call(G.mixc3_2555, undefined, t41636, uint32_t(3)); }), Value(0.8)}; call(G.css2_2554, undefined, t41635, uint32_t(2)); }); set(t41638, NM(27), t41637, SITE(26339)); t41637; }); });
(void)({ const Value t41639 = c2_22012->v; invoke(t41639, NM(204), SITE(26340), nullptr, uint32_t(0)); });
(void)({ Value t41644 = c2_22012->v; ({ const Value t41643 = ({ const Value t41640[] = {({ const Value t41641[] = {get(L5_22070->v, NM(49), SITE(26341)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc3_2555, undefined, t41641, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t41642[] = {Value((num(v_22022->v) / 90.0))}; call(G.clamp4_264, undefined, t41642, uint32_t(1)); }))))))}; call(G.css2_2554, undefined, t41640, uint32_t(2)); }); set(t41644, NM(289), t41643, SITE(26342)); t41643; }); });
(void)({ const double t41645 = 0.7; set(c2_22012->v, NM(290), Value(t41645), SITE(26343)); t41645; });
(void)({ const Value t41646 = c2_22012->v; invoke(t41646, NM(119), SITE(26344), nullptr, uint32_t(0)); });
{ double y_24099 = (-3.0);
for (; (y_24099 < 8.0); (y_24099 = (y_24099 + 1.0))) {
{
bool pen7_24100 = false;
{ double i_24101 = 0.0;
for (; (i_24101 <= n3_24070); (i_24101 = (i_24101 + 1.0))) {
{
double X_24102 = (xa_24068 + (((xb_24069 - xa_24068) * i_24101) / n3_24070)); Value H7_24103 = ({ Value t41652 = ({ Value t41651 = ({ Value t41649 = add(f2497(s2_22035->v, world_22014), Value(9.0)); add(t41649, Value((y_24099 * 4.6))); }); add(t41651, Value((3.4 * num(({ const Value t41650[] = {get(world_22014, NM(492), SITE(26345)), Value((680.0 + y_24099)), Value((X_24102 / 46.0))}; call(G.noise_269, undefined, t41650, uint32_t(3)); }))))); }); add(t41652, Value((0.06 * (X_24102 - num(s2_22035->v))))); });
if (less(({ const Value t41653[] = {get(world_22014, NM(492), SITE(26346)), Value((690.0 + y_24099)), Value((X_24102 / 26.0))}; call(G.noise_269, undefined, t41653, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_24100 = false);
continue;
}
}
Value p_24104 = listed({f2571(Value(X_24102), Value(TZ2_24064), carX_22043, s2_22035, f3_22033, dz_22025), Value(f2572(H7_24103, Value(TZ2_24064), yh_22045, H0_22042, f3_22033, dz_22025))});
if (pen7_24100) { (void)({ const Value t41654 = c2_22012->v; ({ Arr* t41655 = array(1); spread(t41655, p_24104); const Value t41655r = invoke(t41654, NM(276), SITE(26347), t41655->a, uint32_t(t41655->n)); keep(t41655); t41655r; }); });
 } else { (void)({ const Value t41656 = c2_22012->v; ({ Arr* t41657 = array(1); spread(t41657, p_24104); const Value t41657r = invoke(t41656, NM(326), SITE(26348), t41657->a, uint32_t(t41657->n)); keep(t41657); t41657r; }); });
 }
(void)(pen7_24100 = true);
}
} }
}
} }
(void)({ const Value t41658 = c2_22012->v; invoke(t41658, NM(291), SITE(26349), nullptr, uint32_t(0)); });
(void)({ const Value t41659 = c2_22012->v; invoke(t41659, NM(40), SITE(26350), nullptr, uint32_t(0)); });
double ia_24077 = Jmax(num(a2_24065), num(X0_22148->v)); double ib_24078 = Jmin(num(b_24066), num(X1_22149->v));
if ((ib_24078 <= ia_24077)) {
return undefined;
}
double q2_24079 = Jmax(2.0, std::ceil(((ib_24078 - ia_24077) / 4.0))); double roof6_24080 = 6.2;
(void)({ const Value t41660 = c2_22012->v; invoke(t41660, NM(119), SITE(26351), nullptr, uint32_t(0)); });
{ double i_24105 = 0.0;
for (; (i_24105 <= q2_24079); (i_24105 = (i_24105 + 1.0))) {
{
double X_24106 = (ia_24077 + (((ib_24078 - ia_24077) * i_24105) / q2_24079));
(void)({ const Value t41662 = c2_22012->v; ({ const Value t41663[] = {f2571(Value(X_24106), Value(TZ2_24064), carX_22043, s2_22035, f3_22033, dz_22025), Value(f2572(add(({ const Value t41664 = world_22014; ({ const Value t41665[] = {Value(X_24106)}; invoke(t41664, NM(42), SITE(26352), t41665, uint32_t(1)); }); }), Value(roof6_24080)), Value(TZ2_24064), yh_22045, H0_22042, f3_22033, dz_22025))}; invoke(t41662, NM(276), SITE(26353), t41663, uint32_t(2)); }); });
}
} }
{ double i_24107 = q2_24079;
for (; (i_24107 >= 0.0); (i_24107 = (i_24107 - 1.0))) {
{
double X_24108 = (ia_24077 + (((ib_24078 - ia_24077) * i_24107) / q2_24079));
(void)({ const Value t41667 = c2_22012->v; ({ const Value t41668[] = {f2571(Value(X_24108), Value(TZ2_24064), carX_22043, s2_22035, f3_22033, dz_22025), Value(f2572(Value((num(({ const Value t41669 = world_22014; ({ const Value t41670[] = {Value(X_24108)}; invoke(t41669, NM(42), SITE(26354), t41670, uint32_t(1)); }); })) - 0.4)), Value(TZ2_24064), yh_22045, H0_22042, f3_22033, dz_22025))}; invoke(t41667, NM(276), SITE(26355), t41668, uint32_t(2)); }); });
}
} }
(void)({ const Value t41671 = c2_22012->v; invoke(t41671, NM(277), SITE(26356), nullptr, uint32_t(0)); });
Value warm16_24081 = ((Jmod(num(get(t_24063, NM(85), SITE(26357))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t41675 = c2_22012->v; ({ const Value t41674 = ({ const Value t41672[] = {({ const Value t41673[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm16_24081, Value(0.13)}; call(G.mixc3_2555, undefined, t41673, uint32_t(3)); })}; call(G.css2_2554, undefined, t41672, uint32_t(1)); }); set(t41675, NM(27), t41674, SITE(26358)); t41674; }); });
(void)({ const Value t41676 = c2_22012->v; invoke(t41676, NM(204), SITE(26359), nullptr, uint32_t(0)); });
(void)({ Value t41680 = c2_22012->v; ({ const Value t41679 = ({ const Value t41677[] = {({ const Value t41678[] = {get(L5_22070->v, NM(49), SITE(26360)), warm16_24081, Value(0.3)}; call(G.mixc3_2555, undefined, t41678, uint32_t(3)); }), Value(0.9)}; call(G.css2_2554, undefined, t41677, uint32_t(2)); }); set(t41680, NM(289), t41679, SITE(26361)); t41679; }); });
(void)({ const double t41681 = 1.0; set(c2_22012->v, NM(290), Value(t41681), SITE(26362)); t41681; });
(void)({ const Value t41682 = c2_22012->v; invoke(t41682, NM(291), SITE(26363), nullptr, uint32_t(0)); });
{
Value K2_24109 = ({ const Value t41683[] = {world_22014, t_24063}; call(G.kitOf3_1017, undefined, t41683, uint32_t(2)); }); double still13_24110 = (1.0 / (1.0 + Jpow((num(v_22022->v) / 22.0), 2.0)));
if (truthy(get(K2_24109, NM(1223), SITE(26364)))) {
(void)f2505(0.95, 2.6, ({ const Value t41684[] = {get(K2_24109, NM(1223), SITE(26365)), warm16_24081, Value(0.35)}; call(G.mixc3_2555, undefined, t41684, uint32_t(3)); }), 0.17, c2_22012, q2_24079, ia_24077, ib_24078, PX_22048, TZ2_24064, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, world_22014, yh_22045, H0_22042);
}
(void)f2505(0.0, 0.95, G.BLACK8_2634, 0.22, c2_22012, q2_24079, ia_24077, ib_24078, PX_22048, TZ2_24064, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, world_22014, yh_22045, H0_22042);
if (truthy(get(K2_24109, NM(49), SITE(26366)))) {
(void)f2505(0.95, 1.12, get(K2_24109, NM(49), SITE(26367)), 0.3, c2_22012, q2_24079, ia_24077, ib_24078, PX_22048, TZ2_24064, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, world_22014, yh_22045, H0_22042);
}
(void)f2505(2.58, 2.7, listed({Value(150.0), Value(154.0), Value(154.0)}), 0.16, c2_22012, q2_24079, ia_24077, ib_24078, PX_22048, TZ2_24064, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, world_22014, yh_22045, H0_22042);
{ double n4_24132 = Jmax(1.0, std::ceil(({ double t41686 = (ia_24077 - num(a2_24065)); (t41686 / num(get(K2_24109, NM(590), SITE(26368)))); })));
for (; less(add(a2_24065, Value(({ double t41687 = n4_24132; (t41687 * num(get(K2_24109, NM(590), SITE(26369)))); }))), Value(ib_24078), 0); (n4_24132 = (n4_24132 + 1.0))) {
{
Value X_24133 = add(a2_24065, Value(({ double t41688 = n4_24132; (t41688 * num(get(K2_24109, NM(590), SITE(26370)))); })));
(void)({ Value t41689 = add(X_24133, Value(0.16)); f2506(X_24133, t41689, 0.0, Value(roof6_24080), G.BLACK8_2634, (0.55 * (0.35 + (0.65 * still13_24110))), PX_22048, TZ2_24064, smear_22114, k_22032, PY_22049, c2_22012, carX_22043, s2_22035, f3_22033, dz_22025, world_22014, yh_22045, H0_22042); });
if (truthy(double(i32(n4_24132) & i32(1.0)))) {
(void)({ double t41690 = Jmin(ib_24078, num(add(X_24133, get(K2_24109, NM(590), SITE(26371))))); f2506(X_24133, Value(t41690), 0.95, Value(2.6), G.BLACK8_2634, 0.07, PX_22048, TZ2_24064, smear_22114, k_22032, PY_22049, c2_22012, carX_22043, s2_22035, f3_22033, dz_22025, world_22014, yh_22045, H0_22042); });
}
}
} }
for (Walk t41691(f379(world_22014, t_24063, (ia_24077 - 3.0), (ib_24078 + 3.0), K2_24109)); t41691.next();) { Value g_24134 = t41691.now();
{
if (less(get(g_24134, NM(271), SITE(26372)), Value(0.0), 1)) {
continue;
}
Value N8_24135 = ({ const Value t41692[] = {g_24134}; call(G.niche_1019, undefined, t41692, uint32_t(1)); });
if (truthy(N8_24135)) {
{
bool green5_24136 = equal(get(g_24134, NM(478), SITE(26373)), TX(490));
(void)({ double t41695 = ({ Value t41693 = get(g_24134, NM(477), SITE(26374)); (num(t41693) - num(get(N8_24135, NM(295), SITE(26375)))); }); Value t41696 = ({ Value t41694 = get(g_24134, NM(477), SITE(26376)); add(t41694, get(N8_24135, NM(295), SITE(26377))); }); Value t41697 = get(N8_24135, NM(227), SITE(26378)); f2506(Value(t41695), t41696, 0.15, t41697, (green5_24136 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(226.0), Value(218.0), Value(194.0)})), 0.92, PX_22048, TZ2_24064, smear_22114, k_22032, PY_22049, c2_22012, carX_22043, s2_22035, f3_22033, dz_22025, world_22014, yh_22045, H0_22042); });
(void)({ double t41698 = (num(get(g_24134, NM(477), SITE(26379))) - (green5_24136 ? 0.6 : 0.9)); Value t41699 = add(get(g_24134, NM(477), SITE(26380)), Value((green5_24136 ? 0.6 : 0.0))); f2506(Value(t41698), t41699, (green5_24136 ? 0.15 : 0.9), Value((green5_24136 ? 2.15 : 1.95)), (green5_24136 ? listed({Value(30.0), Value(108.0), Value(66.0)}) : get(K2_24109, NM(1573), SITE(26381))), 0.95, PX_22048, TZ2_24064, smear_22114, k_22032, PY_22049, c2_22012, carX_22043, s2_22035, f3_22033, dz_22025, world_22014, yh_22045, H0_22042); });
(void)({ double t41700 = (num(get(g_24134, NM(477), SITE(26382))) - 0.8); Value t41701 = add(get(g_24134, NM(477), SITE(26383)), Value(0.8)); f2506(Value(t41700), t41701, 2.7, Value(3.3), (green5_24136 ? listed({Value(40.0), Value(160.0), Value(94.0)}) : listed({Value(236.0), Value(122.0), Value(36.0)})), 1.0, PX_22048, TZ2_24064, smear_22114, k_22032, PY_22049, c2_22012, carX_22043, s2_22035, f3_22033, dz_22025, world_22014, yh_22045, H0_22042); });
if (((still13_24110 > 0.3) && less(k_22032->v, Value(6.0), 1))) {
{
Value G22_24137 = ({ const Value t41702[] = {(green5_24136 ? get(K2_24109, NM(653), SITE(26384)) : get(K2_24109, NM(1574), SITE(26385)))}; call(G.strokes_1022, undefined, t41702, uint32_t(1)); }); double z_24138 = (0.38 * num(k_22032->v)); double x02_24139 = ({ Value t41703 = f2571(get(g_24134, NM(477), SITE(26386)), Value(TZ2_24064), carX_22043, s2_22035, f3_22033, dz_22025); (num(t41703) - ((num(get(G22_24137, NM(4), SITE(26387))) * z_24138) / 2.0)); }); double y03_24140 = ({ double t41704 = f2572(f2504(get(g_24134, NM(477), SITE(26388)), world_22014), Value(TZ2_24064), yh_22045, H0_22042, f3_22033, dz_22025); (t41704 - (2.81 * num(k_22032->v))); });
(void)({ Value t41707 = c2_22012->v; ({ const Value t41706 = ({ const Value t41705[] = {listed({Value(240.0), Value(246.0), Value(240.0)}), Value(((still13_24110 - 0.3) / 0.7))}; call(G.css2_2554, undefined, t41705, uint32_t(2)); }); set(t41707, NM(289), t41706, SITE(26389)); t41706; }); });
(void)({ const Value t41708 = TX(241); set(c2_22012->v, NM(325), t41708, SITE(26390)); t41708; });
for (Walk t41709(get(G22_24137, NM(117), SITE(26391))); t41709.next();) { const Value t41710 = listOf(t41709.now()); Value ax2_24141 = element(t41710, 0.0); Value ay2_24142 = element(t41710, 1.0); Value bx4_24143 = element(t41710, 2.0); Value by3_24144 = element(t41710, 3.0); Value th2_24145 = element(t41710, 4.0);
{
(void)({ Value t41712 = c2_22012->v; ({ const double t41711 = Jmax(0.6, (num(th2_24145) * z_24138)); set(t41712, NM(290), Value(t41711), SITE(26392)); t41711; }); });
(void)({ const Value t41713 = c2_22012->v; invoke(t41713, NM(119), SITE(26393), nullptr, uint32_t(0)); });
(void)({ const Value t41714 = c2_22012->v; ({ const Value t41715[] = {Value((x02_24139 + (num(ax2_24141) * z_24138))), Value((y03_24140 - (num(ay2_24142) * z_24138)))}; invoke(t41714, NM(326), SITE(26394), t41715, uint32_t(2)); }); });
(void)({ const Value t41716 = c2_22012->v; ({ const Value t41717[] = {Value((x02_24139 + (num(bx4_24143) * z_24138))), Value((y03_24140 - (num(by3_24144) * z_24138)))}; invoke(t41716, NM(276), SITE(26395), t41717, uint32_t(2)); }); });
(void)({ const Value t41718 = c2_22012->v; invoke(t41718, NM(291), SITE(26396), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
{
(void)({ double t41719 = (num(get(g_24134, NM(477), SITE(26397))) - 0.5); Value t41720 = add(get(g_24134, NM(477), SITE(26398)), Value(0.5)); f2506(Value(t41719), t41720, 0.75, Value(1.75), listed({Value(186.0), Value(46.0), Value(34.0)}), 0.95, PX_22048, TZ2_24064, smear_22114, k_22032, PY_22049, c2_22012, carX_22043, s2_22035, f3_22033, dz_22025, world_22014, yh_22045, H0_22042); });
if (truthy(get(K2_24109, NM(133), SITE(26399)))) {
(void)({ double t41721 = (num(get(g_24134, NM(477), SITE(26400))) - 0.12); Value t41722 = add(get(g_24134, NM(477), SITE(26401)), Value(0.12)); f2506(Value(t41721), t41722, 1.86, Value(2.06), listed({Value(255.0), Value(84.0), Value(64.0)}), 1.0, PX_22048, TZ2_24064, smear_22114, k_22032, PY_22049, c2_22012, carX_22043, s2_22035, f3_22033, dz_22025, world_22014, yh_22045, H0_22042); });
}
}
}
}
}
if (truthy(get(K2_24109, NM(1575), SITE(26402)))) {
{ double n4_24146 = Jmax(1.0, std::ceil(({ double t41724 = (ia_24077 - num(a2_24065)); (t41724 / num(get(K2_24109, NM(1575), SITE(26403)))); })));
for (; less(add(a2_24065, Value(({ double t41725 = n4_24146; (t41725 * num(get(K2_24109, NM(1575), SITE(26404)))); }))), Value(ib_24078), 0); (n4_24146 = (n4_24146 + 1.0))) {
(void)({ Value t41728 = add(a2_24065, Value(({ double t41726 = n4_24146; (t41726 * num(get(K2_24109, NM(1575), SITE(26405)))); }))); Value t41729 = add(add(a2_24065, Value(({ double t41727 = n4_24146; (t41727 * num(get(K2_24109, NM(1575), SITE(26406)))); }))), Value(0.22)); f2506(t41728, t41729, 0.16, Value(0.34), listed({Value(255.0), Value(232.0), Value(180.0)}), 0.95, PX_22048, TZ2_24064, smear_22114, k_22032, PY_22049, c2_22012, carX_22043, s2_22035, f3_22033, dz_22025, world_22014, yh_22045, H0_22042); });
} }
}
if (truthy(get(K2_24109, NM(54), SITE(26407)))) {
{ double n4_24147 = Jmax(0.0, std::ceil((({ double t41731 = (ia_24077 - num(a2_24065)); (t41731 / num(get(K2_24109, NM(54), SITE(26408)))); }) - 0.5)));
for (; less(add(add(a2_24065, Value(({ double t41732 = (n4_24147 + 0.5); (t41732 * num(get(K2_24109, NM(54), SITE(26409)))); }))), Value(4.0)), Value(ib_24078), 0); (n4_24147 = (n4_24147 + 1.0))) {
{
Value X_24148 = add(a2_24065, Value(({ double t41733 = (n4_24147 + 0.5); (t41733 * num(get(K2_24109, NM(54), SITE(26410)))); })));
if (less(add(X_24148, Value(40.0)), b_24066, 1)) {
continue;
}
(void)({ Value t41734 = add(X_24148, Value(3.8)); f2506(X_24148, t41734, 4.4, Value(5.3), listed({Value(70.0), Value(74.0), Value(74.0)}), 0.9, PX_22048, TZ2_24064, smear_22114, k_22032, PY_22049, c2_22012, carX_22043, s2_22035, f3_22033, dz_22025, world_22014, yh_22045, H0_22042); });
(void)({ Value t41735 = add(X_24148, Value(0.3)); Value t41736 = add(X_24148, Value(3.5)); f2506(t41735, t41736, 5.05, Value(5.2), listed({Value(120.0), Value(124.0), Value(124.0)}), 0.5, PX_22048, TZ2_24064, smear_22114, k_22032, PY_22049, c2_22012, carX_22043, s2_22035, f3_22033, dz_22025, world_22014, yh_22045, H0_22042); });
}
} }
}
}
double calm2_24082 = (1.0 / (1.0 + Jpow((num(v_22022->v) / 14.0), 2.0))); double gap3_24083 = 12.0;
(void)({ Value t41739 = c2_22012->v; ({ const Value t41738 = ({ const Value t41737[] = {warm16_24081, Value((0.9 - (0.35 * (1.0 - calm2_24082))))}; call(G.css2_2554, undefined, t41737, uint32_t(2)); }); set(t41739, NM(27), t41738, SITE(26411)); t41738; }); });
(void)({ Value t41742 = c2_22012->v; ({ const Value t41741 = ({ const Value t41740[] = {warm16_24081, Value(((0.16 * calm2_24082) + 0.02))}; call(G.css2_2554, undefined, t41740, uint32_t(2)); }); set(t41742, NM(289), t41741, SITE(26412)); t41741; }); });
{ double X_24149 = (std::ceil((ia_24077 / gap3_24083)) * gap3_24083);
for (; (X_24149 < ib_24078); (void)(X_24149 = (X_24149 + gap3_24083))) {
{
Value x_24150 = f2571(Value(X_24149), Value(TZ2_24064), carX_22043, s2_22035, f3_22033, dz_22025); double y_24151 = f2572(Value((num(add(({ const Value t41744 = world_22014; ({ const Value t41745[] = {Value(X_24149)}; invoke(t41744, NM(42), SITE(26413), t41745, uint32_t(1)); }); }), Value(roof6_24080))) - 0.7)), Value(TZ2_24064), yh_22045, H0_22042, f3_22033, dz_22025); double W9_24152 = ({ double t41747 = (gap3_24083 * num(k_22032->v)); Jmin(t41747, ({ double t41746 = ((2.2 * num(k_22032->v)) * 0.5); (t41746 + ((num(smear_22114->v) * num(k_22032->v)) * 2.2)); })); });
(void)({ Value t41749 = c2_22012->v; ({ const double t41748 = (1.0 / (1.0 + ((W9_24152 / ((9.0 * num(k_22032->v)) / 6.0)) * 0.35))); set(t41749, NM(30), Value(t41748), SITE(26414)); t41748; }); });
(void)({ const Value t41750 = c2_22012->v; ({ const Value t41751[] = {Value((num(x_24150) - (W9_24152 / 2.0))), Value(y_24151), Value(W9_24152), Value(1.4)}; invoke(t41750, NM(46), SITE(26415), t41751, uint32_t(4)); }); });
(void)({ const double t41752 = calm2_24082; set(c2_22012->v, NM(30), Value(t41752), SITE(26416)); t41752; });
Value g_24153 = ({ const Value t41753 = c2_22012->v; ({ const Value t41754[] = {x_24150, Value(y_24151), Value(0.0), x_24150, Value(y_24151), Value((5.6 * num(k_22032->v)))}; invoke(t41753, NM(44), SITE(26417), t41754, uint32_t(6)); }); });
(void)({ const Value t41755 = g_24153; ({ const Value t41756[] = {Value(0.0), ({ const Value t41757[] = {warm16_24081, Value(0.2)}; call(G.css2_2554, undefined, t41757, uint32_t(2)); })}; invoke(t41755, NM(45), SITE(26418), t41756, uint32_t(2)); }); });
(void)({ const Value t41758 = g_24153; ({ const Value t41759[] = {Value(1.0), ({ const Value t41760[] = {warm16_24081, Value(0.0)}; call(G.css2_2554, undefined, t41760, uint32_t(2)); })}; invoke(t41758, NM(45), SITE(26419), t41759, uint32_t(2)); }); });
Value old3_24154 = get(c2_22012->v, NM(27), SITE(26420));
(void)({ const Value t41761 = g_24153; set(c2_22012->v, NM(27), t41761, SITE(26421)); t41761; });
(void)({ const Value t41762 = c2_22012->v; ({ const Value t41763[] = {Value((num(x_24150) - (5.6 * num(k_22032->v)))), Value(y_24151), Value((11.2 * num(k_22032->v))), Value(((roof6_24080 - 0.7) * num(k_22032->v)))}; invoke(t41762, NM(46), SITE(26422), t41763, uint32_t(4)); }); });
(void)({ const Value t41764 = old3_24154; set(c2_22012->v, NM(27), t41764, SITE(26423)); t41764; });
}
} }
(void)({ const double t41765 = 1.0; set(c2_22012->v, NM(30), Value(t41765), SITE(26424)); t41765; });
for (Walk t41766(listed({listed({a2_24065, Value(1.0)}), listed({b_24066, Value((-1.0))})})); t41766.next();) { const Value t41767 = listOf(t41766.now()); Value X_24155 = element(t41767, 0.0); Value d_24156 = element(t41767, 1.0);
if ((less(X_24155, X0_22148->v, 1) && less(X_24155, X1_22149->v, 0))) {
{
Value x_24157 = f2571(X_24155, Value(TZ2_24064), carX_22043, s2_22035, f3_22033, dz_22025); double y_24158 = f2572(({ const Value t41768 = world_22014; ({ const Value t41769[] = {X_24155}; invoke(t41768, NM(42), SITE(26425), t41769, uint32_t(1)); }); }), Value(TZ2_24064), yh_22045, H0_22042, f3_22033, dz_22025);
(void)({ Value t41773 = c2_22012->v; ({ const Value t41772 = ({ const Value t41770[] = {({ const Value t41771[] = {get(L5_22070->v, NM(104), SITE(26426)), get(L5_22070->v, NM(49), SITE(26427)), Value(0.45)}; call(G.mixc3_2555, undefined, t41771, uint32_t(3)); })}; call(G.css2_2554, undefined, t41770, uint32_t(1)); }); set(t41773, NM(27), t41772, SITE(26428)); t41772; }); });
(void)({ const Value t41774 = c2_22012->v; ({ const Value t41775[] = {(less(d_24156, Value(0.0), 1) ? Value((num(x_24157) - (0.9 * num(k_22032->v)))) : x_24157), Value((y_24158 - ((roof6_24080 + 1.6) * num(k_22032->v)))), Value((0.9 * num(k_22032->v))), Value(((roof6_24080 + 1.6) * num(k_22032->v)))}; invoke(t41774, NM(46), SITE(26429), t41775, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 87770
Value w2726(const Call& c) { (void)c;     Value p_25335 = c[0]; 
return element(p_25335, 0.0);
}
// function 89979
Value w2773(const Call& c) { (void)c;     Value q2_25603 = c[0]; 
return ({ const Value t44644 = get(q2_25603, NM(1632), SITE(28330)); truthy(t44644) ? t44644 : Value(0.0); });
}
// over9 90060
Value f2778(Value K2_25664, Value n3_25665, Value z_25666, Value i0_25667, Value N8_25668, Value x02_25669, Value dx_25670, Value SP_25671, Value Y_25672) { Globals& G = *now_; 
Value A3_25673 = ({ Value t44767 = get(K2_25664, NM(646), SITE(28390)); element(t44767, get(K2_25664, NM(647), SITE(28391))); }); Value B14_25674 = ({ Value t44768 = get(K2_25664, NM(646), SITE(28392)); element(t44768, get(K2_25664, NM(649), SITE(28393))); }); const Value t44769 = K2_25664; needObject(t44769); Value c2_25675 = get(t44769, NM(186), SITE(28394)); Value css12_25676 = get(t44769, NM(555), SITE(28395)); Value mixc18_25677 = get(t44769, NM(556), SITE(28396)); Value L5_25678 = get(t44769, NM(207), SITE(28397));
Value steep3_25679 = (less(z_25666, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t44773 = less(z_25666, Value(90.0), 1); !t44773 ? Value(t44773) : ({ const Value t44772 = get(A3_25673, NM(1493), SITE(28401)); truthy(t44772) ? t44772 : get(B14_25674, NM(1493), SITE(28402)); }); })) ? ({ const Value t44770 = get(K2_25664, NM(500), SITE(28398)); ({ const Value t44771[] = {get(K2_25664, NM(103), SITE(28399)), Value(function(w2779, "", 1, {}, 2))}; invoke(t44770, NM(267), SITE(28400), t44771, uint32_t(2)); }); }) : Value(0.0)));
if (truthy(({ const bool t44775 = (less(z_25666, Value(800.0), 1) && less(z_25666, Value(20000.0), 0)); !t44775 ? Value(t44775) : ({ const Value t44774 = get(A3_25673, NM(1633), SITE(28403)); truthy(t44774) ? t44774 : get(B14_25674, NM(1633), SITE(28404)); }); }))) {
{
Value was_25684 = get(c2_25675, NM(30), SITE(28405)); double al_25685 = (num(steep3_25679) * (1.0 - num(({ const Value t44776 = get(K2_25664, NM(500), SITE(28406)); ({ const Value t44777[] = {get(K2_25664, NM(103), SITE(28407)), Value(function(w2781, "", 1, {}, 2))}; invoke(t44776, NM(267), SITE(28408), t44777, uint32_t(2)); }); }))));
if ((al_25685 > 0.02)) {
{
(void)({ const double t44778 = (num(was_25684) * al_25685); set(c2_25675, NM(30), Value(t44778), SITE(28409)); t44778; });
(void)f2774(K2_25664, n3_25665, z_25666, i0_25667, N8_25668, x02_25669, SP_25671, Y_25672);
(void)({ const Value t44779 = was_25684; set(c2_25675, NM(30), t44779, SITE(28410)); t44779; });
}
}
}
} else {
if (less(z_25666, Value(800.0), 1)) {
(void)f2780(Value(function(w2782, "", 0, {K2_25664, n3_25665, z_25666, i0_25667, N8_25668, x02_25669, SP_25671, Y_25672}, 2)), steep3_25679, c2_25675);
}
}
if (truthy(({ const Value t44781 = element(G.ROW4_2855, z_25666); !truthy(t44781) ? t44781 : ({ const Value t44780 = get(A3_25673, NM(1632), SITE(28411)); truthy(t44780) ? t44780 : get(B14_25674, NM(1632), SITE(28412)); }); }))) {
(void)f2771(K2_25664, n3_25665, z_25666, i0_25667, N8_25668, x02_25669, dx_25670, SP_25671, Y_25672);
}
if (truthy(({ const bool t44783 = equal(z_25666, Value(1800.0)); !t44783 ? Value(t44783) : ({ const Value t44782 = get(A3_25673, NM(618), SITE(28413)); truthy(t44782) ? t44782 : get(B14_25674, NM(618), SITE(28414)); }); }))) {
{
(void)({ const Value t44784 = c2_25675; invoke(t44784, NM(119), SITE(28415), nullptr, uint32_t(0)); });
bool any2_25687 = false;
double G22_25688 = 9000.0; Value sd_25689 = get(get(K2_25664, NM(500), SITE(28416)), NM(492), SITE(28417));
{ double i_25690 = (std::floor(((num(i0_25667) * num(dx_25670)) / G22_25688)) - 1.0);
for (; ({ double t44786 = i_25690; (t44786 <= std::ceil(((num(add(i0_25667, N8_25668)) * num(dx_25670)) / G22_25688))); }); (i_25690 = (i_25690 + 1.0))) {
{
double X_25691 = ((i_25690 + 0.5) * G22_25688);
if ((less(({ const Value t44787[] = {sd_25689, Value(1801.0), Value(i_25690)}; call(G.hash_268, undefined, t44787, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t44788 = get(K2_25664, NM(500), SITE(28418)); ({ const Value t44789[] = {Value(X_25691), Value(function(w2783, "", 1, {}, 2))}; invoke(t44788, NM(267), SITE(28419), t44789, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_25692 = (2600.0 + (1800.0 * num(({ const Value t44790[] = {sd_25689, Value(1802.0), Value(i_25690)}; call(G.hash_268, undefined, t44790, uint32_t(3)); })))); Value xa_25693 = ({ const Value t44791 = K2_25664; ({ const Value t44792[] = {Value((X_25691 - (w_25692 / 2.0))), z_25666}; invoke(t44791, NM(592), SITE(28420), t44792, uint32_t(2)); }); }); Value xb_25694 = ({ const Value t44793 = K2_25664; ({ const Value t44794[] = {Value((X_25691 + (w_25692 / 2.0))), z_25666}; invoke(t44793, NM(592), SITE(28421), t44794, uint32_t(2)); }); });
if ((less(xb_25694, get(get(K2_25664, NM(476), SITE(28422)), NM(7), SITE(28423)), 0) || less(xa_25693, get(K2_25664, NM(595), SITE(28424)), 1))) {
continue;
}

{ double e_25698 = 0.0;
for (; (e_25698 <= 16.0); (e_25698 = (e_25698 + 1.0))) {
{
Value x_25699 = ({ const Value t44796[] = {xa_25693, xb_25694, Value((e_25698 / 16.0))}; call(G.mix3_265, undefined, t44796, uint32_t(3)); });
(void)({ const Value t44797 = c2_25675; const Value t44798 = element(t44797, (truthy(e_25698) ? TX(257) : TX(258))); ({ const Value t44799[] = {x_25699, Value((({ Value t44800 = f2784(x_25699, Y_25672, x02_25669, SP_25671, N8_25668); Jmax(num(t44800), num(add(get(K2_25664, NM(856), SITE(28425)), Value(1.0)))); }) + 1.2))}; call(t44798, t44797, t44799, uint32_t(2)); }); });
}
} }
(void)({ const Value t44801 = c2_25675; ({ const Value t44802[] = {Value((num(xb_25694) - 14.0)), add(get(K2_25664, NM(856), SITE(28426)), Value(9.0))}; invoke(t44801, NM(276), SITE(28427), t44802, uint32_t(2)); }); });
(void)({ const Value t44803 = c2_25675; ({ const Value t44804[] = {add(xa_25693, Value(22.0)), add(get(K2_25664, NM(856), SITE(28428)), Value(9.0))}; invoke(t44803, NM(276), SITE(28429), t44804, uint32_t(2)); }); });
(void)({ const Value t44805 = c2_25675; invoke(t44805, NM(277), SITE(28430), nullptr, uint32_t(0)); });
(void)(any2_25687 = true);
}
} }
if (any2_25687) {
{
(void)({ const Value t44811 = ({ const Value t44806[] = {({ const Value t44807[] = {get(L5_25678, NM(104), SITE(28431)), ({ const Value t44808 = L5_25678; ({ const Value t44809[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t44808, NM(193), SITE(28432), t44809, uint32_t(1)); }); }), Value(({ double t44810 = (0.3 + (0.12 * num(get(L5_25678, NM(606), SITE(28433))))); (t44810 + (0.62 * num(get(L5_25678, NM(576), SITE(28434))))); }))}; call(mixc18_25677, undefined, t44807, uint32_t(3)); }), Value(0.82)}; call(css12_25676, undefined, t44806, uint32_t(2)); }); set(c2_25675, NM(27), t44811, SITE(28435)); t44811; });
(void)({ const Value t44812 = c2_25675; invoke(t44812, NM(204), SITE(28436), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t44814 = equal(z_25666, Value(260.0)); !t44814 ? Value(t44814) : ({ const Value t44813 = get(A3_25673, NM(342), SITE(28437)); truthy(t44813) ? t44813 : get(B14_25674, NM(342), SITE(28438)); }); }))) {
{
double m3_25700 = ({ Value t44815 = get(K2_25664, NM(116), SITE(28439)); (num(t44815) / num(add(z_25666, get(K2_25664, NM(587), SITE(28440))))); });
(void)({ const Value t44816 = c2_25675; invoke(t44816, NM(119), SITE(28441), nullptr, uint32_t(0)); });
Box* pen__25702 = box(Value(false));

(void)f2787((-0.6), pen__25702, N8_25668, i0_25667, dx_25670, c2_25675, x02_25669, SP_25671, Y_25672, m3_25700, K2_25664);
(void)({ const Value t44822 = ({ const Value t44817[] = {({ const Value t44818 = K2_25664; ({ const Value t44819[] = {z_25666, ({ const Value t44820 = L5_25678; ({ const Value t44821[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t44820, NM(193), SITE(28442), t44821, uint32_t(1)); }); })}; invoke(t44818, NM(372), SITE(28443), t44819, uint32_t(2)); }); }), Value(0.9)}; call(css12_25676, undefined, t44817, uint32_t(2)); }); set(c2_25675, NM(289), t44822, SITE(28444)); t44822; });
(void)({ const double t44823 = Jmax(1.6, (1.7 * m3_25700)); set(c2_25675, NM(290), Value(t44823), SITE(28445)); t44823; });
(void)({ const Value t44824 = c2_25675; invoke(t44824, NM(291), SITE(28446), nullptr, uint32_t(0)); });
(void)({ const Value t44825 = c2_25675; invoke(t44825, NM(119), SITE(28447), nullptr, uint32_t(0)); });
(void)f2787(0.45, pen__25702, N8_25668, i0_25667, dx_25670, c2_25675, x02_25669, SP_25671, Y_25672, m3_25700, K2_25664);
(void)({ const Value t44828 = ({ const Value t44826[] = {({ const Value t44827[] = {get(K2_25664, NM(49), SITE(28448)), get(L5_25678, NM(579), SITE(28449)), Value(0.3)}; call(mixc18_25677, undefined, t44827, uint32_t(3)); }), Value(0.7)}; call(css12_25676, undefined, t44826, uint32_t(2)); }); set(c2_25675, NM(289), t44828, SITE(28450)); t44828; });
(void)({ const double t44829 = 0.8; set(c2_25675, NM(290), Value(t44829), SITE(28451)); t44829; });
(void)({ const Value t44830 = c2_25675; invoke(t44830, NM(291), SITE(28452), nullptr, uint32_t(0)); });
(void)({ const Value t44831 = c2_25675; invoke(t44831, NM(119), SITE(28453), nullptr, uint32_t(0)); });
{ double i_25708 = std::floor(((num(i0_25667) * num(dx_25670)) / 48.0));
for (; ({ double t44833 = i_25708; (t44833 < ((num(add(i0_25667, N8_25668)) * num(dx_25670)) / 48.0)); }); (i_25708 = (i_25708 + 1.0))) {
{
double X_25709 = (i_25708 * 48.0);
if (!f2785(X_25709, K2_25664)) {
continue;
}
Value x_25710 = ({ const Value t44834 = K2_25664; ({ const Value t44835[] = {Value(X_25709), z_25666}; invoke(t44834, NM(592), SITE(28454), t44835, uint32_t(2)); }); }); Value y_25711 = element(Y_25672, ({ const Value t44836[] = {Value(Jround(((num(x_25710) - num(x02_25669)) / num(SP_25671)))), Value(0.0), Value((num(N8_25668) - 1.0))}; call(G.clamp4_264, undefined, t44836, uint32_t(3)); }));
(void)({ const Value t44837 = c2_25675; ({ const Value t44838[] = {x_25710, y_25711}; invoke(t44837, NM(326), SITE(28455), t44838, uint32_t(2)); }); });
(void)({ const Value t44839 = c2_25675; ({ const Value t44840[] = {x_25710, Value((num(y_25711) - (6.4 * m3_25700)))}; invoke(t44839, NM(276), SITE(28456), t44840, uint32_t(2)); }); });
(void)({ const Value t44841 = c2_25675; ({ const Value t44842[] = {Value((num(x_25710) - (1.2 * m3_25700))), Value((num(y_25711) - (5.9 * m3_25700)))}; invoke(t44841, NM(326), SITE(28457), t44842, uint32_t(2)); }); });
(void)({ const Value t44843 = c2_25675; ({ const Value t44844[] = {add(x_25710, Value((1.2 * m3_25700))), Value((num(y_25711) - (5.9 * m3_25700)))}; invoke(t44843, NM(276), SITE(28458), t44844, uint32_t(2)); }); });
}
} }
(void)({ const Value t44847 = ({ const Value t44845[] = {({ const Value t44846[] = {get(K2_25664, NM(49), SITE(28459)), get(L5_25678, NM(579), SITE(28460)), Value(0.35)}; call(mixc18_25677, undefined, t44846, uint32_t(3)); }), Value(0.55)}; call(css12_25676, undefined, t44845, uint32_t(2)); }); set(c2_25675, NM(289), t44847, SITE(28461)); t44847; });
(void)({ const double t44848 = 0.8; set(c2_25675, NM(290), Value(t44848), SITE(28462)); t44848; });
(void)({ const Value t44849 = c2_25675; invoke(t44849, NM(291), SITE(28463), nullptr, uint32_t(0)); });
}
}
if (((less(z_25666, Value(900.0), 0) && less(z_25666, Value(90.0), 1)) && less(get(L5_25678, NM(576), SITE(28464)), Value(0.05), 1))) {
(void)f2780(Value(function(w2788, "", 0, {K2_25664, n3_25665, z_25666, i0_25667, N8_25668, x02_25669, dx_25670, SP_25671, Y_25672}, 2)), steep3_25679, c2_25675);
}
if (truthy(({ const Value t44856 = ({ const Value t44855 = ({ const Value t44853 = ({ const Value t44852 = ({ const Value t44851 = ({ const bool t44850 = equal(z_25666, Value(68.0)); !t44850 ? Value(t44850) : get(A3_25673, NM(744), SITE(28465)); }); !truthy(t44851) ? t44851 : Value(!truthy(get(A3_25673, NM(487), SITE(28466)))); }); !truthy(t44852) ? t44852 : Value(!truthy(get(A3_25673, NM(699), SITE(28467)))); }); !truthy(t44853) ? t44853 : Value(!truthy(get(A3_25673, NM(701), SITE(28468)))); }); !truthy(t44855) ? t44855 : Value(!truthy(get(({ Value t44854 = get(K2_25664, NM(646), SITE(28469)); element(t44854, get(K2_25664, NM(649), SITE(28470))); }), NM(701), SITE(28471)))); }); !truthy(t44856) ? t44856 : Value(!truthy(get(K2_25664, NM(366), SITE(28472)))); }))) {
(void)f2794(K2_25664, Y_25672, i0_25667, N8_25668, x02_25669, dx_25670, SP_25671);
}
return undefined;
}
Value w2778(const Call& c) { (void)c;  return Value(f2778(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 90170
Value w2795(const Call& c) { (void)c;     Value i_25772 = c[0]; 
return Value((!equal(get(i_25772, NM(83), SITE(28521)), TX(616)) || less(get(i_25772, NM(493), SITE(28522)), Value(90.0), 0)));
}
// rail 96960
Value f2953(Value K2_26869) { Globals& G = *now_; 
double z_26870 = 98.0; double m3_26872 = ({ Value t47342 = get(K2_26869, NM(116), SITE(29921)); (num(t47342) / num(add(Value(z_26870), get(K2_26869, NM(587), SITE(29922))))); }); Value xl_26873 = ({ const Value t47343 = K2_26869; ({ const Value t47344[] = {get(K2_26869, NM(103), SITE(29923)), Value(z_26870)}; invoke(t47343, NM(592), SITE(29924), t47344, uint32_t(2)); }); }); double Xa_26874 = ({ Value t47345 = get(K2_26869, NM(103), SITE(29925)); (num(t47345) - (((num(xl_26873) - num(get(get(K2_26869, NM(476), SITE(29926)), NM(7), SITE(29927)))) + 20.0) / m3_26872)); }); Value Xb_26875 = ({ Value t47346 = get(K2_26869, NM(103), SITE(29928)); add(t47346, Value(((num(add(get(K2_26869, NM(595), SITE(29929)), Value(20.0))) - num(xl_26873)) / m3_26872))); });
Value t_26876 = ({ const Value t47347 = get(K2_26869, NM(450), SITE(29930)); ({ const Value t47348[] = {Value(function(w2955, "", 1, {Value(Xa_26874), Xb_26875}, 2))}; invoke(t47347, NM(208), SITE(29931), t47348, uint32_t(1)); }); });
if ((!truthy(t_26876) || !truthy(f2954((num(({ Value t47349 = get(t_26876, NM(103), SITE(29932)); add(t47349, get(t_26876, NM(101), SITE(29933))); })) / 2.0), K2_26869)))) {
return undefined;
}
double a2_26877 = Jmax(Xa_26874, num(add(get(t_26876, NM(103), SITE(29934)), Value(260.0)))); double b_26878 = Jmin(num(Xb_26875), (num(get(t_26876, NM(101), SITE(29935))) - 260.0));
if ((b_26878 <= a2_26877)) {
return undefined;
}
Value hid_26879 = Value(function(w2956, "hid", 1, {K2_26869}, 2)); Value P15_26881 = f477(K2_26869, made(SHAPE(88), {({ const Value t47350 = K2_26869; ({ const Value t47351[] = {get(K2_26869, NM(103), SITE(29936)), Value(z_26870)}; invoke(t47350, NM(592), SITE(29937), t47351, uint32_t(2)); }); }), ({ const Value t47352 = K2_26869; ({ const Value t47353[] = {({ const Value t47354 = get(K2_26869, NM(500), SITE(29938)); ({ const Value t47355[] = {get(K2_26869, NM(103), SITE(29939))}; invoke(t47354, NM(42), SITE(29940), t47355, uint32_t(1)); }); }), Value(z_26870)}; invoke(t47352, NM(593), SITE(29941), t47353, uint32_t(2)); }); }), Value(m3_26872), ({ const Value t47356[] = {K2_26869, Value(z_26870)}; call(G.near23_2756, undefined, t47356, uint32_t(2)); }), ({ const Value t47357 = K2_26869; ({ const Value t47358[] = {get(K2_26869, NM(49), SITE(29942)), Value(0.5)}; invoke(t47357, NM(555), SITE(29943), t47358, uint32_t(2)); }); }), Value(function(w2959, "r", 0, {}, 2))}), undefined); Value q2_26882 = listed({Value(178.0), Value(176.0), Value(170.0)});
(void)({ hid_26879; undefined; });
double n3_26884 = std::ceil(((b_26878 - a2_26877) / 10.0)); Value l_26885 = ({ const Value t47359[] = {Value(n3_26884), Value(function(w2961, "", 1, {Value(a2_26877), Value(b_26878)}, 2))}; call(G.ring2_3029, undefined, t47359, uint32_t(2)); });
{ double X_26895 = (std::ceil((a2_26877 / 32.0)) * 32.0);
for (; (X_26895 < b_26878); (void)(X_26895 = (X_26895 + 32.0))) {
(void)({ const Value t47361 = P15_26881; ({ const Value t47362[] = {listed({listed({Value((({ double t47363 = X_26895; (t47363 - num(get(K2_26869, NM(103), SITE(29944)))); }) - 0.55)), Value((f2960(Value(X_26895), K2_26869) - 2.0))}), listed({Value((({ double t47364 = X_26895; (t47364 - num(get(K2_26869, NM(103), SITE(29945)))); }) - 0.55)), Value((({ double t47365 = f2960(Value(X_26895), K2_26869); (t47365 + f2958(Value(X_26895), K2_26869)); }) - 1.2))}), listed({Value((({ double t47366 = X_26895; (t47366 - num(get(K2_26869, NM(103), SITE(29946)))); }) + 0.55)), Value((({ double t47367 = f2960(Value(X_26895), K2_26869); (t47367 + f2958(Value(X_26895), K2_26869)); }) - 1.2))}), listed({Value((({ double t47368 = X_26895; (t47368 - num(get(K2_26869, NM(103), SITE(29947)))); }) + 0.55)), Value((f2960(Value(X_26895), K2_26869) - 2.0))})}), q2_26882}; invoke(t47361, NM(562), SITE(29948), t47362, uint32_t(2)); }); });
} }
(void)({ const Value t47369 = P15_26881; ({ const Value t47370[] = {({ Arr* t47371 = array(2); spread(t47371, ({ const Value t47372 = l_26885; ({ const Value t47373[] = {Value(function(w2962, "", 1, {K2_26869}, 2))}; invoke(t47372, NM(16), SITE(29949), t47373, uint32_t(1)); }); })); spread(t47371, ({ const Value t47376 = ({ const Value t47375 = ({ const Value t47374 = l_26885; invoke(t47374, NM(74), SITE(29950), nullptr, uint32_t(0)); }); invoke(t47375, NM(59), SITE(29951), nullptr, uint32_t(0)); }); ({ const Value t47377[] = {Value(function(w2963, "", 1, {K2_26869}, 2))}; invoke(t47376, NM(16), SITE(29952), t47377, uint32_t(1)); }); })); Value{t47371}; }), q2_26882}; invoke(t47369, NM(562), SITE(29953), t47370, uint32_t(2)); }); });
for (Walk t47378(listed({listed({add(get(t_26876, NM(103), SITE(29954)), Value(260.0)), Value(1.0)}), listed({Value((num(get(t_26876, NM(101), SITE(29955))) - 260.0)), Value((-1.0))})})); t47378.next();) { const Value t47379 = listOf(t47378.now()); Value X_26898 = element(t47379, 0.0); Value d_26899 = element(t47379, 1.0);
if ((less(X_26898, Value((Xa_26874 - 30.0)), 1) && less(X_26898, add(Xb_26875, Value(30.0)), 0))) {
{
double x_26900 = ({ double t47380 = (num(X_26898) - num(get(K2_26869, NM(103), SITE(29956)))); (t47380 + (less(d_26899, Value(0.0), 1) ? (-4.0) : (-14.0))); }); double y_26901 = f2960(X_26898, K2_26869);
(void)({ const Value t47381 = P15_26881; ({ const Value t47382[] = {Value(x_26900), Value((y_26901 - 2.0)), Value(18.0), Value((f2958(X_26898, K2_26869) + 0.6)), listed({Value(196.0), Value(186.0), Value(170.0)})}; invoke(t47381, NM(476), SITE(29957), t47382, uint32_t(5)); }); });
(void)({ const Value t47383 = P15_26881; ({ const Value t47384[] = {Value((x_26900 - 1.0)), Value(((y_26901 + f2958(X_26898, K2_26869)) + 2.6)), Value(20.0), Value(0.5), listed({Value(150.0), Value(100.0), Value(84.0)})}; invoke(t47383, NM(476), SITE(29958), t47384, uint32_t(5)); }); });
(void)({ const Value t47385 = P15_26881; ({ const Value t47386[] = {listed({listed({listed({Value((x_26900 + 1.0)), Value(((y_26901 + f2958(X_26898, K2_26869)) - 1.6))}), listed({Value((x_26900 + 1.0)), Value(((y_26901 + f2958(X_26898, K2_26869)) + 2.8))})}), listed({listed({Value((x_26900 + 17.0)), Value(((y_26901 + f2958(X_26898, K2_26869)) - 1.6))}), listed({Value((x_26900 + 17.0)), Value(((y_26901 + f2958(X_26898, K2_26869)) + 2.8))})})}), get(P15_26881, NM(190), SITE(29959)), Value(1.2)}; invoke(t47385, NM(210), SITE(29960), t47386, uint32_t(3)); }); });
(void)({ const Value t47387 = P15_26881; ({ const Value t47388[] = {Value((x_26900 + 1.4)), Value((y_26901 + 1.0)), Value(5.0), Value(1.0), Value(3.2), Value(0.0), Value(2.2), Value(2.6), Value(7.0), made(SHAPE(518), {Value(0.8)})}; invoke(t47387, NM(569), SITE(29961), t47388, uint32_t(10)); }); });
}
}
}
double c2_26886 = (num(({ Value t47389 = get(t_26876, NM(103), SITE(29962)); add(t47389, get(t_26876, NM(101), SITE(29963))); })) / 2.0); double way4_26887 = (({ Value t47390 = get(t_26876, NM(101), SITE(29964)); (num(t47390) - num(get(t_26876, NM(103), SITE(29965)))); }) + 500.0);
for (Walk t47391(listed({listed({Value(1.0), Value(0.1)}), listed({Value((-1.0)), Value(0.62)})})); t47391.next();) { const Value t47392 = listOf(t47391.now()); Value dir_26902 = element(t47392, 0.0); Value ph_26903 = element(t47392, 1.0);
{
Value X_26904 = add(Value(c2_26886), ({ const Value t47393[] = {K2_26869, Value(way4_26887), Value(14.0), ph_26903, dir_26902}; call(G.run3_1163, undefined, t47393, uint32_t(5)); }));
if (((less(X_26904, Value((a2_26877 - 30.0)), 0) || less(X_26904, Value((b_26878 + 30.0)), 1)) || ({ double t47395 = std::fabs((num(X_26904) - c2_26886)); (t47395 > ((({ Value t47394 = get(t_26876, NM(101), SITE(29966)); (num(t47394) - num(get(t_26876, NM(103), SITE(29967)))); }) / 2.0) - 300.0)); }))) {
continue;
}
{ double e_26905 = 0.0;
for (; (e_26905 < 4.0); (e_26905 = (e_26905 + 1.0))) {
{
double x_26906 = ({ double t47397 = (num(X_26904) - num(get(K2_26869, NM(103), SITE(29968)))); (t47397 + ((e_26905 - 1.5) * 9.6)); }); double y_26907 = (({ double t47398 = f2960(X_26904, K2_26869); (t47398 + f2958(X_26904, K2_26869)); }) - 0.9); double w_26908 = 9.2;
(void)({ const Value t47399 = P15_26881; ({ const Value t47400[] = {listed({listed({Value((x_26906 - (w_26908 / 2.0))), Value(y_26907)}), listed({Value(((x_26906 - (w_26908 / 2.0)) - ((less(dir_26902, Value(0.0), 0) && !truthy(e_26905)) ? 1.6 : 0.0))), Value((y_26907 + 1.6))}), listed({Value((x_26906 - (w_26908 / 2.0))), Value((y_26907 + 3.7))}), listed({Value((x_26906 + (w_26908 / 2.0))), Value((y_26907 + 3.7))}), listed({Value(((x_26906 + (w_26908 / 2.0)) + ((less(dir_26902, Value(0.0), 1) && (e_26905 == 3.0)) ? 1.6 : 0.0))), Value((y_26907 + 1.6))}), listed({Value((x_26906 + (w_26908 / 2.0))), Value(y_26907)})}), listed({Value(226.0), Value(228.0), Value(230.0)})}; invoke(t47399, NM(562), SITE(29969), t47400, uint32_t(2)); }); });
(void)({ const Value t47401 = P15_26881; ({ const Value t47402[] = {Value(((x_26906 - (w_26908 / 2.0)) + 0.5)), Value((y_26907 + 1.7)), Value((w_26908 - 1.0)), Value(1.3), ({ const Value t47403 = K2_26869; ({ const Value t47404[] = {({ const Value t47405 = K2_26869; ({ const Value t47406[] = {({ const Value t47407 = get(K2_26869, NM(207), SITE(29970)); ({ const Value t47408[] = {listed({Value(60.0), Value(72.0), Value(82.0)})}; invoke(t47407, NM(193), SITE(29971), t47408, uint32_t(1)); }); }), G.WARM4_1157, Value((0.85 * num(({ const Value t47409 = get(K2_26869, NM(207), SITE(29972)); ({ const Value t47410[] = {Value(0.3), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t47409, NM(220), SITE(29973), t47410, uint32_t(4)); }); }))))}; invoke(t47405, NM(556), SITE(29974), t47406, uint32_t(3)); }); })}; invoke(t47403, NM(555), SITE(29975), t47404, uint32_t(1)); }); }), Value(false)}; invoke(t47401, NM(476), SITE(29976), t47402, uint32_t(6)); }); });
(void)({ const Value t47411 = P15_26881; ({ const Value t47412[] = {Value((x_26906 - (w_26908 / 2.0))), Value((y_26907 + 0.7)), Value(w_26908), Value(0.5), listed({Value(70.0), Value(110.0), Value(170.0)}), Value(false)}; invoke(t47411, NM(476), SITE(29977), t47412, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// over11 99440
Value f3018(Value K2_27267, Value n3_27268, Value z_27269, Value i0_27270, Value N8_27271, Value x02_27272, Value dx_27273, Value SP_27274, Value Y_27275) { Globals& G = *now_; 
if ((equal(z_27269, Value(480.0)) && (less(({ Value t48247; t48247 = ({ const Value t48249 = get(({ Value t48248 = get(K2_27267, NM(646), SITE(30460)); element(t48248, get(K2_27267, NM(647), SITE(30461))); }), NM(701), SITE(30462)); if (t48249.none()) goto L48246; get(t48249, NM(702), SITE(30463)); }); L48246: t48247; }), Value(1.0), 1) || less(({ Value t48251; t48251 = ({ const Value t48253 = get(({ Value t48252 = get(K2_27267, NM(646), SITE(30464)); element(t48252, get(K2_27267, NM(649), SITE(30465))); }), NM(701), SITE(30466)); if (t48253.none()) goto L48250; get(t48253, NM(702), SITE(30467)); }); L48250: t48251; }), Value(1.0), 1)))) {
(void)f3012(K2_27267);
}
Value A3_27276 = ({ Value t48254 = get(K2_27267, NM(646), SITE(30468)); element(t48254, get(K2_27267, NM(647), SITE(30469))); }); Value B14_27277 = ({ Value t48255 = get(K2_27267, NM(646), SITE(30470)); element(t48255, get(K2_27267, NM(649), SITE(30471))); }); const Value t48256 = K2_27267; needObject(t48256); Value c2_27278 = get(t48256, NM(186), SITE(30472)); Value css12_27279 = get(t48256, NM(555), SITE(30473)); Value mixc18_27280 = get(t48256, NM(556), SITE(30474)); Value L5_27281 = get(t48256, NM(207), SITE(30475)); Value sharp_27282 = ({ const Value t48257[] = {({ const Value t48258 = get(A3_27276, NM(1587), SITE(30476)); truthy(t48258) ? t48258 : Value(0.0); }), ({ const Value t48259 = get(B14_27277, NM(1587), SITE(30477)); truthy(t48259) ? t48259 : Value(0.0); }), ({ const Value t48260 = get(K2_27267, NM(1591), SITE(30478)); truthy(t48260) ? t48260 : Value(0.0); })}; call(G.mix3_265, undefined, t48257, uint32_t(3)); }); Value tables_27283 = ({ const Value t48261[] = {({ const Value t48262 = get(A3_27276, NM(1663), SITE(30479)); truthy(t48262) ? t48262 : Value(0.0); }), ({ const Value t48263 = get(B14_27277, NM(1663), SITE(30480)); truthy(t48263) ? t48263 : Value(0.0); }), ({ const Value t48264 = get(K2_27267, NM(1591), SITE(30481)); truthy(t48264) ? t48264 : Value(0.0); })}; call(G.mix3_265, undefined, t48261, uint32_t(3)); }); Value air_27284 = ({ const Value t48265 = K2_27267; ({ const Value t48266[] = {z_27269}; invoke(t48265, NM(589), SITE(30482), t48266, uint32_t(1)); }); }); Value sun_27285 = ({ const Value t48267[] = {Value(0.35), Value(1.0), ({ const Value t48268[] = {get(L5_27281, NM(575), SITE(30483)), Value(0.01), Value(0.12)}; call(G.ease_267, undefined, t48268, uint32_t(3)); })}; call(G.mix3_265, undefined, t48267, uint32_t(3)); });
if ((less(sharp_27282, Value(0.05), 1) && less(z_27269, Value(200.0), 1))) {
{
double M7_27286 = 100.0; Value R6_27287 = ({ Value t48270; t48270 = ({ const Value t48271 = get(get(K2_27267, NM(104), SITE(30484)), NM(855), SITE(30485)); if (t48271.none()) goto L48269; element(t48271, n3_27268); }); L48269: t48270; }); Value lv_27288 = ({ const Value t48279 = ({ const Value t48278 = ({ Value t48273; t48273 = ({ const Value t48274 = get(A3_27276, NM(701), SITE(30486)); if (t48274.none()) goto L48272; get(t48274, NM(702), SITE(30487)); }); L48272: t48273; }); truthy(t48278) ? t48278 : ({ Value t48276; t48276 = ({ const Value t48277 = get(B14_27277, NM(701), SITE(30488)); if (t48277.none()) goto L48275; get(t48277, NM(702), SITE(30489)); }); L48275: t48276; }); }); truthy(t48279) ? t48279 : Value(0.0); }); Value V5_27289 = ({ const Value t48281 = G.over11_7663; Value t48280 = get(t48281, NM(296), SITE(30490)); if (!truthy(t48280)) { t48280 = ({ const Value t48282[] = {Value(1200.0)}; construct(global(NM(205), SITE(30492)), t48282, uint32_t(1)); }); set(t48281, NM(296), t48280, SITE(30491)); } t48280; });
{ double k_27293 = ((-2.0) * M7_27286);
for (; ({ double t48284 = k_27293; less(Value(t48284), add(add(N8_27271, Value(M7_27286)), Value(1.0)), 2); }); (k_27293 = (k_27293 + 1.0))) {
if (((k_27293 >= 0.0) && less(Value(k_27293), N8_27271, 0))) {
(void)({ double t48286 = (k_27293 + (2.0 * M7_27286)); ({ const Value t48285 = element(Y_27275, k_27293); put(V5_27289, Value(t48286), t48285); t48285; }); });
} else {
if (!truthy(R6_27287)) {
(void)({ double t48288 = (k_27293 + (2.0 * M7_27286)); ({ const Value t48287 = element(Y_27275, ((k_27293 < 0.0) ? 0.0 : (num(N8_27271) - 1.0))); put(V5_27289, Value(t48288), t48287); t48287; }); });
} else {
{
Value q2_27294 = ({ const Value t48289 = get(K2_27267, NM(104), SITE(30493)); ({ const Value t48290[] = {n3_27268, get(K2_27267, NM(116), SITE(30494)), add(i0_27270, Value(k_27293))}; invoke(t48289, NM(1494), SITE(30495), t48290, uint32_t(3)); }); });
(void)({ double t48295 = (k_27293 + (2.0 * M7_27286)); ({ const Value t48294 = ({ const Value t48291 = K2_27267; ({ const Value t48292[] = {(truthy(element(get(R6_27287, NM(724), SITE(30499)), q2_27294)) ? Value(({ Value t48293 = element(get(R6_27287, NM(140), SITE(30496)), q2_27294); Jmax(num(t48293), num((less(element(get(R6_27287, NM(724), SITE(30497)), q2_27294), Value(1.0), 1) ? lv_27288 : Value(0.0)))); })) : element(get(R6_27287, NM(140), SITE(30498)), q2_27294)), z_27269}; invoke(t48291, NM(593), SITE(30500), t48292, uint32_t(2)); }); }); put(V5_27289, Value(t48295), t48294); t48294; }); });
}
}
}
} }
double from4_27291 = 0.0;
while (((from4_27291 > (-M7_27286)) && !({ Value t48296 = f3019(from4_27291, V5_27289, M7_27286); less(t48296, Value((num(f3019((from4_27291 - 1.0), V5_27289, M7_27286)) - 0.3)), 0); }))) {
(from4_27291 = (from4_27291 - 1.0));
}
if ((from4_27291 == (-M7_27286))) {
(void)(from4_27291 = ((-Jmod((Jmod(num(i0_27270), 64.0) + 64.0), 64.0)) - 64.0));
}
(void)({ const Value t48297 = c2_27278; invoke(t48297, NM(119), SITE(30501), nullptr, uint32_t(0)); });
{ double i_27295 = from4_27291;
for (; ({ double t48299 = i_27295; less(Value(t48299), add(N8_27271, Value(3.0)), 0); }); (i_27295 = (i_27295 + 1.0))) {
{
if (!(({ Value t48300 = f3019(i_27295, V5_27289, M7_27286); less(t48300, f3019((i_27295 - 1.0), V5_27289, M7_27286), 0); }) && ({ Value t48301 = f3019(i_27295, V5_27289, M7_27286); less(t48301, f3019((i_27295 + 1.0), V5_27289, M7_27286), 2); }))) {
continue;
}
double e_27296 = i_27295; Value top3_27297 = f3019(i_27295, V5_27289, M7_27286);
while ((({ double t48302 = e_27296; less(Value(t48302), add(N8_27271, Value(M7_27286)), 0); }) && ({ Value t48303 = f3019((e_27296 + 1.0), V5_27289, M7_27286); less(t48303, Value((num(f3019(e_27296, V5_27289, M7_27286)) - 0.3)), 3); }))) {
(e_27296 = (e_27296 + 1.0));
}
double fall3_27298 = (num(f3019(e_27296, V5_27289, M7_27286)) - num(top3_27297));
if (((fall3_27298 < 3.0) || (e_27296 < (-1.0)))) {
{
(void)(i_27295 = ({ double t48304 = i_27295; Jmax(t48304, e_27296); }));
continue;
}
}
Value x_27299 = add(x02_27272, Value((i_27295 * num(SP_27274)))); Value xe_27300 = add(x02_27272, Value((e_27296 * num(SP_27274))));
(void)({ const Value t48305 = c2_27278; ({ const Value t48306[] = {x_27299, top3_27297}; invoke(t48305, NM(326), SITE(30502), t48306, uint32_t(2)); }); });
{ double q2_27302 = (i_27295 + 1.0);
for (; ({ double t48308 = q2_27302; (t48308 <= e_27296); }); (q2_27302 = (q2_27302 + 1.0))) {
(void)({ const Value t48309 = c2_27278; ({ const Value t48310[] = {add(x02_27272, Value((q2_27302 * num(SP_27274)))), f3019(q2_27302, V5_27289, M7_27286)}; invoke(t48309, NM(276), SITE(30503), t48310, uint32_t(2)); }); });
} }
double lean6_27301 = (({ double t48312 = (num(({ const Value t48311[] = {get(get(K2_27267, NM(500), SITE(30504)), NM(492), SITE(30505)), add(Value(1801.0), n3_27268), add(i0_27270, Value(i_27295))}; call(G.hash_268, undefined, t48311, uint32_t(3)); })) - 0.35); (t48312 * (num(xe_27300) - num(x_27299))); }) * 0.7);
(void)({ const Value t48313 = c2_27278; ({ const Value t48314[] = {({ const Value t48315[] = {x_27299, xe_27300, Value(0.72)}; call(G.mix3_265, undefined, t48315, uint32_t(3)); }), add(f3019(e_27296, V5_27289, M7_27286), Value((fall3_27298 * 0.16))), add(x_27299, Value(lean6_27301)), add(top3_27297, Value((fall3_27298 * 0.9))), add(x_27299, Value((lean6_27301 * 0.4))), add(top3_27297, Value((fall3_27298 * 0.45)))}; invoke(t48313, NM(338), SITE(30506), t48314, uint32_t(6)); }); });
(void)({ const Value t48316 = c2_27278; ({ const Value t48317[] = {Value((num(x_27299) - ((num(xe_27300) - num(x_27299)) * 0.06))), add(top3_27297, Value((fall3_27298 * 0.2))), x_27299, top3_27297}; invoke(t48316, NM(327), SITE(30507), t48317, uint32_t(4)); }); });
(void)(i_27295 = e_27296);
}
} }
(void)({ const Value t48322 = ({ const Value t48318[] = {({ const Value t48319[] = {({ const Value t48320[] = {get(L5_27281, NM(104), SITE(30508)), listed({Value(96.0), Value(44.0), Value(40.0)}), Value(0.4)}; call(mixc18_27280, undefined, t48320, uint32_t(3)); }), get(L5_27281, NM(579), SITE(30509)), Value((num(air_27284) * 0.7))}; call(mixc18_27280, undefined, t48319, uint32_t(3)); }), Value(({ double t48321 = ((0.42 * num(sharp_27282)) * num(sun_27285)); (t48321 * (0.3 + (0.7 * num(get(L5_27281, NM(576), SITE(30510)))))); }))}; call(css12_27279, undefined, t48318, uint32_t(2)); }); set(c2_27278, NM(27), t48322, SITE(30511)); t48322; });
(void)({ const Value t48323 = c2_27278; invoke(t48323, NM(204), SITE(30512), nullptr, uint32_t(0)); });
if (less(z_27269, Value(2700.0), 0)) {
{
(void)({ const Value t48324 = c2_27278; invoke(t48324, NM(119), SITE(30513), nullptr, uint32_t(0)); });
{ double i_27303 = 1.0;
for (; ({ double t48326 = i_27303; (t48326 < (num(N8_27271) - 1.0)); }); (i_27303 = (i_27303 + 1.0))) {
if ((({ Value t48327 = element(Y_27275, i_27303); less(t48327, element(Y_27275, (i_27303 - 1.0)), 0); }) || ({ Value t48328 = element(Y_27275, i_27303); less(t48328, element(Y_27275, (i_27303 + 1.0)), 0); }))) {
{
(void)({ const Value t48329 = c2_27278; ({ const Value t48330[] = {add(x02_27272, Value(((i_27303 - 0.5) * num(SP_27274)))), Value((num(({ Value t48331 = element(Y_27275, i_27303); add(t48331, element(Y_27275, (i_27303 - 1.0))); })) / 2.0))}; invoke(t48329, NM(326), SITE(30514), t48330, uint32_t(2)); }); });
(void)({ const Value t48332 = c2_27278; ({ const Value t48333[] = {add(x02_27272, Value((i_27303 * num(SP_27274)))), element(Y_27275, i_27303)}; invoke(t48332, NM(276), SITE(30515), t48333, uint32_t(2)); }); });
(void)({ const Value t48334 = c2_27278; ({ const Value t48335[] = {add(x02_27272, Value(((i_27303 + 0.5) * num(SP_27274)))), Value((num(({ Value t48336 = element(Y_27275, i_27303); add(t48336, element(Y_27275, (i_27303 + 1.0))); })) / 2.0))}; invoke(t48334, NM(276), SITE(30516), t48335, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t48341 = ({ const Value t48337[] = {({ const Value t48338[] = {G.WARM13_3086, G.WHITE12_3085, Value(0.4)}; call(mixc18_27280, undefined, t48338, uint32_t(3)); }), Value(({ double t48340 = ({ double t48339 = ((0.25 * num(sharp_27282)) * num(sun_27285)); (t48339 * num(get(L5_27281, NM(576), SITE(30517)))); }); (t48340 * (1.0 - num(air_27284))); }))}; call(css12_27279, undefined, t48337, uint32_t(2)); }); set(c2_27278, NM(289), t48341, SITE(30518)); t48341; });
(void)({ const double t48342 = 1.0; set(c2_27278, NM(290), Value(t48342), SITE(30519)); t48342; });
(void)({ const Value t48343 = c2_27278; invoke(t48343, NM(291), SITE(30520), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(tables_27283, Value(0.05), 1) && less(z_27269, Value(1300.0), 1))) {
{
double m3_27304 = ({ Value t48344 = get(K2_27267, NM(116), SITE(30521)); (num(t48344) / num(add(z_27269, get(K2_27267, NM(587), SITE(30522))))); }); Value base11_27305 = ({ Value t48347 = ({ const Value t48345 = get(K2_27267, NM(500), SITE(30523)); ({ const Value t48346[] = {get(K2_27267, NM(103), SITE(30524))}; invoke(t48345, NM(42), SITE(30525), t48346, uint32_t(1)); }); }); add(t48347, Value((Jmin((num(z_27269) - 45.0), 5000.0) * 0.004))); }); double sheet10_27306 = (less(z_27269, Value(2600.0), 0) ? 120.0 : (less(z_27269, Value(5000.0), 0) ? 190.0 : (less(z_27269, Value(9000.0), 0) ? 330.0 : (less(z_27269, Value(20000.0), 0) ? 560.0 : 900.0)))); Value dark5_27307 = ({ const Value t48348[] = {({ const Value t48349[] = {get(L5_27281, NM(104), SITE(30526)), ({ const Value t48350 = L5_27281; ({ const Value t48351[] = {listed({Value(84.0), Value(62.0), Value(58.0)})}; invoke(t48350, NM(193), SITE(30527), t48351, uint32_t(1)); }); }), Value(0.6)}; call(mixc18_27280, undefined, t48349, uint32_t(3)); }), get(L5_27281, NM(579), SITE(30528)), Value((num(air_27284) * 0.75))}; call(mixc18_27280, undefined, t48348, uint32_t(3)); }); Value F6_27308 = ({ const Value t48352[] = {Value(0.65), Value(0.3), get(L5_27281, NM(607), SITE(30529))}; call(G.mix3_265, undefined, t48352, uint32_t(3)); });
Value T_2_27309 = ({ const Value t48353[] = {N8_27271}; construct(global(NM(205), SITE(30530)), t48353, uint32_t(1)); });
{ double i_27312 = 0.0;
for (; less(Value(i_27312), N8_27271, 0); (i_27312 = (i_27312 + 1.0))) {
(void)({ double t48358 = i_27312; ({ const double t48357 = ((num(({ const Value t48355 = get(K2_27267, NM(104), SITE(30531)); ({ const Value t48356[] = {Value((num(add(i0_27270, Value(i_27312))) * num(dx_27273))), z_27269}; invoke(t48355, NM(81), SITE(30532), t48356, uint32_t(2)); }); })) - num(base11_27305)) / sheet10_27306); put(T_2_27309, Value(t48358), Value(t48357)); t48357; }); });
} }

(void)({ const Value t48359 = c2_27278; invoke(t48359, NM(119), SITE(30533), nullptr, uint32_t(0)); });
Value cr_27311 = Value(array());
{ double i_27314 = 0.0;
for (; less(Value(i_27314), N8_27271, 0); (i_27314 = (i_27314 + 1.0))) {
{
if (less(f3020(i_27314, T_2_27309), Value(0.84), 2)) {
continue;
}
double e_27315 = i_27314;
while ((({ double t48361 = e_27315; (t48361 < (num(N8_27271) - 1.0)); }) && less(f3020((e_27315 + 1.0), T_2_27309), Value(0.84), 1))) {
(e_27315 = (e_27315 + 1.0));
}
double h4_27316 = Jmax(2.0, ((0.34 * sheet10_27306) * m3_27304)); Value u_27319 = ({ double t48362 = i_27314; f3022(t48362, (i_27314 - 1.0), N8_27271, T_2_27309); }); Value v_27320 = ({ double t48363 = e_27315; f3022(t48363, (e_27315 + 1.0), N8_27271, T_2_27309); }); Value P15_27322 = ({ double t48364 = i_27314; f3023(t48364, (i_27314 - 1.0), u_27319, x02_27272, SP_27274, Y_27275, K2_27267, n3_27268, i0_27270); }); Value Q6_27323 = ({ double t48365 = e_27315; f3023(t48365, (e_27315 + 1.0), v_27320, x02_27272, SP_27274, Y_27275, K2_27267, n3_27268, i0_27270); });
(void)({ const Value t48366 = c2_27278; ({ const Value t48367[] = {Value(({ Value t48368 = element(P15_27322, 0.0); (num(t48368) - (0.4 * num(SP_27274))); })), ({ Value t48369 = element(P15_27322, 1.0); add(t48369, Value((h4_27316 * num(element(P15_27322, 2.0))))); })}; invoke(t48366, NM(326), SITE(30534), t48367, uint32_t(2)); }); });
(void)({ const Value t48370 = c2_27278; ({ const Value t48371[] = {element(P15_27322, 0.0), element(P15_27322, 1.0)}; invoke(t48370, NM(276), SITE(30535), t48371, uint32_t(2)); }); });
{ double q2_27330 = i_27314;
for (; ({ double t48373 = q2_27330; (t48373 <= e_27315); }); (q2_27330 = (q2_27330 + 1.0))) {
(void)({ const Value t48374 = c2_27278; ({ const Value t48375[] = {add(x02_27272, Value((q2_27330 * num(SP_27274)))), element(Y_27275, q2_27330)}; invoke(t48374, NM(276), SITE(30536), t48375, uint32_t(2)); }); });
} }
(void)({ const Value t48376 = c2_27278; ({ const Value t48377[] = {element(Q6_27323, 0.0), element(Q6_27323, 1.0)}; invoke(t48376, NM(276), SITE(30537), t48377, uint32_t(2)); }); });
(void)({ const Value t48378 = c2_27278; ({ const Value t48379[] = {({ Value t48380 = element(Q6_27323, 0.0); add(t48380, Value((0.4 * num(SP_27274)))); }), ({ Value t48381 = element(Q6_27323, 1.0); add(t48381, Value((h4_27316 * num(element(Q6_27323, 2.0))))); })}; invoke(t48378, NM(276), SITE(30538), t48379, uint32_t(2)); }); });
{ double q2_27331 = e_27315;
for (; ({ double t48383 = q2_27331; (t48383 >= i_27314); }); (q2_27331 = (q2_27331 - 1.0))) {
(void)({ const Value t48384 = c2_27278; ({ const Value t48385[] = {add(x02_27272, Value((q2_27331 * num(SP_27274)))), ({ Value t48386 = element(Y_27275, q2_27331); add(t48386, Value((h4_27316 * f3021(q2_27331, K2_27267, n3_27268, i0_27270)))); })}; invoke(t48384, NM(276), SITE(30539), t48385, uint32_t(2)); }); });
} }
(void)({ const Value t48387 = c2_27278; invoke(t48387, NM(277), SITE(30540), nullptr, uint32_t(0)); });
{ double q2_27332 = i_27314;
for (; ({ double t48389 = q2_27332; (t48389 <= e_27315); }); (q2_27332 = (q2_27332 + 1.0))) {
if (less(({ const Value t48390[] = {get(get(K2_27267, NM(500), SITE(30541)), NM(492), SITE(30542)), add(Value(1812.0), n3_27268), add(i0_27270, Value(q2_27332))}; call(G.hash_268, undefined, t48390, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t48391 = cr_27311; ({ const Value t48392[] = {listed({add(x02_27272, Value((q2_27332 * num(SP_27274)))), element(Y_27275, q2_27332), Value((h4_27316 * ({ Value t48397 = (truthy(({ const bool t48394 = ({ double t48393 = q2_27332; (t48393 == i_27314); }); !t48394 ? Value(t48394) : Value(i_27314); })) ? u_27319 : Value(1.0)); Jmin(num(t48397), num(((({ double t48395 = q2_27332; (t48395 == e_27315); }) && ({ double t48396 = e_27315; (t48396 < (num(N8_27271) - 1.0)); })) ? v_27320 : Value(1.0)))); })))})}; invoke(t48391, NM(2), SITE(30543), t48392, uint32_t(1)); }); });
}
} }
(void)(i_27314 = e_27315);
}
} }
(void)({ const Value t48399 = ({ const Value t48398[] = {dark5_27307, Value((num(F6_27308) * num(tables_27283)))}; call(css12_27279, undefined, t48398, uint32_t(2)); }); set(c2_27278, NM(27), t48399, SITE(30544)); t48399; });
(void)({ const Value t48400 = c2_27278; invoke(t48400, NM(204), SITE(30545), nullptr, uint32_t(0)); });
if (less(z_27269, Value(9000.0), 0)) {
{
(void)({ const Value t48401 = c2_27278; invoke(t48401, NM(119), SITE(30546), nullptr, uint32_t(0)); });
for (Walk t48402(cr_27311); t48402.next();) { const Value t48403 = listOf(t48402.now()); Value x_27333 = element(t48403, 0.0); Value y_27334 = element(t48403, 1.0); Value h4_27335 = element(t48403, 2.0);
{
(void)({ const Value t48404 = c2_27278; ({ const Value t48405[] = {x_27333, add(y_27334, Value((num(h4_27335) * 0.2)))}; invoke(t48404, NM(326), SITE(30547), t48405, uint32_t(2)); }); });
(void)({ const Value t48406 = c2_27278; ({ const Value t48407[] = {add(x_27333, Value(1.0)), add(y_27334, Value((num(h4_27335) * 0.9)))}; invoke(t48406, NM(276), SITE(30548), t48407, uint32_t(2)); }); });
}
}
(void)({ const Value t48410 = ({ const Value t48408[] = {({ const Value t48409[] = {dark5_27307, G.BLACK10_3087, Value(0.4)}; call(mixc18_27280, undefined, t48409, uint32_t(3)); }), Value((0.5 * num(tables_27283)))}; call(css12_27279, undefined, t48408, uint32_t(2)); }); set(c2_27278, NM(289), t48410, SITE(30549)); t48410; });
(void)({ const double t48411 = 0.8; set(c2_27278, NM(290), Value(t48411), SITE(30550)); t48411; });
(void)({ const Value t48412 = c2_27278; invoke(t48412, NM(291), SITE(30551), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48413 = c2_27278; invoke(t48413, NM(119), SITE(30552), nullptr, uint32_t(0)); });
{ double i_27336 = 1.0;
for (; less(Value(i_27336), N8_27271, 0); (i_27336 = (i_27336 + 1.0))) {
for (Walk t48415(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.22), Value(1.0)})})); t48415.next();) { const Value t48416 = listOf(t48415.now()); Value u_27337 = element(t48416, 0.0); Value t_27338 = element(t48416, 1.0);
{
Value a2_27339 = f3020(i_27336, T_2_27309); Value b_27340 = f3020((i_27336 - 1.0), T_2_27309);
if ((less(a2_27339, add(u_27337, Value(0.05)), 1) && less(b_27340, add(u_27337, Value(0.05)), 1))) {
{
(void)({ const Value t48417 = c2_27278; ({ const Value t48418[] = {add(x02_27272, Value(((i_27336 - 1.0) * num(SP_27274)))), ({ Value t48419 = element(Y_27275, (i_27336 - 1.0)); add(t48419, Value((((num(b_27340) - num(u_27337)) * sheet10_27306) * m3_27304))); })}; invoke(t48417, NM(326), SITE(30553), t48418, uint32_t(2)); }); });
(void)({ const Value t48420 = c2_27278; ({ const Value t48421[] = {add(x02_27272, Value((i_27336 * num(SP_27274)))), ({ Value t48422 = element(Y_27275, i_27336); add(t48422, Value((((num(a2_27339) - num(u_27337)) * sheet10_27306) * m3_27304))); })}; invoke(t48420, NM(276), SITE(30554), t48421, uint32_t(2)); }); });
}
}
(void)({ t_27338; undefined; });
}
}
} }
(void)({ const Value t48425 = ({ const Value t48423[] = {dark5_27307, Value(({ double t48424 = (0.3 * num(tables_27283)); (t48424 * (1.0 - num(air_27284))); }))}; call(css12_27279, undefined, t48423, uint32_t(2)); }); set(c2_27278, NM(289), t48425, SITE(30555)); t48425; });
(void)({ const double t48426 = Jmax(0.8, (5.0 * m3_27304)); set(c2_27278, NM(290), Value(t48426), SITE(30556)); t48426; });
(void)({ const Value t48427 = c2_27278; invoke(t48427, NM(291), SITE(30557), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3018(const Call& c) { (void)c;  return Value(f3018(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 101491
Value w3134(const Call& c) { (void)c;     Value q2_28209 = c[0]; 
return ({ const Value t50157 = get(q2_28209, NM(1683), SITE(31639)); truthy(t50157) ? t50157 : Value(0.0); });
}
// mudhouse 105295
Value f3226(Value K2_29118, Value P15_29119, Value mat5_29120, Value r4_29121, Value w_29122, Value h4_29123, Value col_29124, bool big4_29125) { Globals& G = *now_; 
Value c1_29126 = ({ const Value t52079[] = {col_29124}; call(mat5_29120, undefined, t52079, uint32_t(1)); });
(void)({ const Value t52080 = P15_29119; ({ const Value t52081[] = {listed({listed({Value((((-num(w_29122)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_29122)) / 2.0)), h4_29123}), listed({Value((num(w_29122) / 2.0)), h4_29123}), listed({Value(((num(w_29122) / 2.0) + 0.2)), Value(0.0)})}), c1_29126}; invoke(t52080, NM(562), SITE(32675), t52081, uint32_t(2)); }); });
if (big4_29125) {
{
{ double e_29127 = 0.0;
for (; ({ double t52083 = e_29127; (t52083 < (num(w_29122) / 1.1)); }); (e_29127 = (e_29127 + 1.0))) {
(void)({ const Value t52084 = P15_29119; ({ const Value t52085[] = {Value((({ double t52086 = ((-num(w_29122)) / 2.0); (t52086 + (e_29127 * 1.1)); }) + 0.1)), h4_29123, Value(0.55), Value(0.45), c1_29126}; invoke(t52084, NM(476), SITE(32676), t52085, uint32_t(5)); }); });
} }
(void)({ const Value t52087 = P15_29119; ({ const Value t52088[] = {listed({listed({listed({Value(((-num(w_29122)) / 2.0)), Value((num(h4_29123) - 0.3))}), listed({Value((num(w_29122) / 2.0)), Value((num(h4_29123) - 0.3))})})}), ({ const Value t52089[] = {K2_29118, Value(0.2)}; call(G.shade8_3292, undefined, t52089, uint32_t(2)); }), Value(0.8)}; invoke(t52087, NM(210), SITE(32677), t52088, uint32_t(3)); }); });
}
}
(void)({ const Value t52090 = P15_29119; ({ const Value t52091[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t52092[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_29120, undefined, t52092, uint32_t(1)); })}; invoke(t52090, NM(747), SITE(32678), t52091, uint32_t(2)); }); });
for (Walk t52093(listed({Value((-1.0)), Value(1.0)})); t52093.next();) { Value d_29128 = t52093.now();
if (less(w_29122, Value(5.0), 1)) {
(void)({ const Value t52094 = P15_29119; ({ const Value t52095[] = {Value((((num(d_29128) * num(w_29122)) * 0.32) - 0.3)), Value((num(h4_29123) * 0.6)), Value(0.6), Value(0.7), ({ const Value t52096[] = {K2_29118, ({ const Value t52097[] = {add(Value(30.0), d_29128)}; call(r4_29121, undefined, t52097, uint32_t(1)); })}; call(G.pane7_3173, undefined, t52096, uint32_t(2)); })}; invoke(t52094, NM(476), SITE(32679), t52095, uint32_t(5)); }); });
}
}
return undefined;
}
// function 111342
Value w3312(const Call& c) { (void)c;   const double a2_29892 = num(c.fn->held_()[0]); const double w_29893 = num(c.fn->held_()[1]);  Value __29909 = c[0]; Value e_29910 = c[1]; 
return Value(((a2_29892 - 0.5) + ((num(e_29910) * (w_29893 + 1.0)) / 4.0)));
}
// function 115056
Value w3374(const Call& c) { (void)c;      
return construct(global(NM(306), SITE(34598)), nullptr, uint32_t(0));
}
// rails 117413
Value f3498(Value K2_31279, Value Q6_31280, double z_31281, Value U2_31282) { 
if (truthy(get(K2_31279, NM(1720), SITE(35567)))) {
{
(void)({ const Value t56978 = K2_31279; ({ const Value t56979[] = {TX(2189), made(SHAPE(560), {Value(z_31281)})}; invoke(t56978, NM(1720), SITE(35568), t56979, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_31281), Value(function(w3499, "", 0, {K2_31279, Value(z_31281), Q6_31280, U2_31282}, 2))})});
}
// G22 118081
Value f3563(double X_31744, Value world_31732) { 
return ({ const Value t58272 = world_31732; ({ const Value t58273[] = {Value(X_31744)}; invoke(t58272, NM(42), SITE(36292), t58273, uint32_t(1)); }); });
}
// shell3 118198
Value f3570(Value K2_31795, Value Q6_31796, Value pass2_31797) { Globals& G = *now_; 
const Value t58403 = Q6_31796; needObject(t58403); Value d_31798 = get(t58403, NM(550), SITE(36396)); const Value t58404 = K2_31795; needObject(t58404); Value c2_31799 = get(t58404, NM(186), SITE(36397)); Value css12_31800 = get(t58404, NM(555), SITE(36398)); Value mixc18_31801 = get(t58404, NM(556), SITE(36399)); Value L5_31802 = get(t58404, NM(207), SITE(36400)); Value f3_31803 = get(t58404, NM(116), SITE(36401)); Value dz_31804 = get(t58404, NM(587), SITE(36402)); Value G22_31805 = ({ const Value t58405 = Q6_31796; ({ const Value t58406[] = {get(d_31798, NM(331), SITE(36403))}; invoke(t58405, NM(640), SITE(36404), t58406, uint32_t(1)); }); }); double Zc_31806 = (-num(dz_31804)); Value day17_31807 = get(L5_31802, NM(576), SITE(36405)); Value lines7_31808 = listed({construct(global(NM(679), SITE(36406)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(36407)), nullptr, uint32_t(0))}); Value P15_31809 = ({ const Value t58407[] = {({ const Value t58409 = ({ Obj* t58408 = object(1); copyInto(t58408, Value(object())); Value{t58408}; }); !truthy(t58409) ? t58409 : get(K2_31795, NM(500), SITE(36408)); }), add(TX(295), Value(Jround(num(get(d_31798, NM(103), SITE(36409)))))), Value(function(w3571, "", 0, {d_31798}, 2))}; call(G.remember_3687, undefined, t58407, uint32_t(3)); });
double out10_31810 = Jmax(0.0, ({ double t58412 = ({ double t58411 = ({ Value t58410 = get(K2_31795, NM(103), SITE(36410)); (num(t58410) - num(get(d_31798, NM(331), SITE(36411)))); }); Jhypot(t58411, (Zc_31806 - num(get(d_31798, NM(1745), SITE(36412))))); }); (t58412 - num(get(d_31798, NM(329), SITE(36413)))); })); double near15_31814 = (6.0 - num(dz_31804));
if ((equal(pass2_31797, TX(272)) && less(get(L5_31802, NM(65), SITE(36414)), Value(0.02), 1))) {
{
Value x_31833 = ({ const Value t58413 = K2_31795; ({ const Value t58414[] = {get(d_31798, NM(331), SITE(36415)), get(d_31798, NM(1745), SITE(36416))}; invoke(t58413, NM(592), SITE(36417), t58414, uint32_t(2)); }); }); Value y_31834 = ({ const Value t58415 = K2_31795; ({ const Value t58416[] = {G22_31805, get(d_31798, NM(1745), SITE(36418))}; invoke(t58415, NM(593), SITE(36419), t58416, uint32_t(2)); }); }); double R6_31835 = ({ double t58418 = (num(get(d_31798, NM(329), SITE(36420))) * num(f3_31803)); (t58418 / num(({ Value t58417 = add(get(d_31798, NM(1745), SITE(36421)), dz_31804); add(t58417, Value((num(get(d_31798, NM(329), SITE(36422))) * 0.4))); }))); });
(void)({ const Value t58419[] = {K2_31795, x_31833, y_31834, Value((R6_31835 * 1.25)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(({ double t58421 = (0.3 * num(get(L5_31802, NM(65), SITE(36423)))); (t58421 * num(({ const Value t58420[] = {Value(out10_31810), Value(0.0), Value(260.0)}; call(G.ease_267, undefined, t58420, uint32_t(3)); }))); }))}; call(G.glow3_3175, undefined, t58419, uint32_t(6)); });
}
}

{ double i_31837 = 0.0;
for (; ({ double t58423 = i_31837; (t58423 < G.NU_3721); }); (i_31837 = (i_31837 + 1.0))) {
{ double j_31838 = 0.0;
for (; ({ double t58425 = j_31838; (t58425 < G.NV2_3722); }); (j_31838 = (j_31838 + 1.0))) {
{
Value a2_31839 = ({ Value t58426 = element(P15_31809, i_31837); element(t58426, j_31838); }); Value b_31840 = ({ Value t58427 = element(P15_31809, (i_31837 + 1.0)); element(t58427, j_31838); }); Value e_31841 = ({ Value t58428 = element(P15_31809, (i_31837 + 1.0)); element(t58428, (j_31838 + 1.0)); }); Value g_31842 = ({ Value t58429 = element(P15_31809, i_31837); element(t58429, (j_31838 + 1.0)); }); Value mid6_31843 = listed({Value((num(({ Value t58430 = element(a2_31839, 0.0); add(t58430, element(e_31841, 0.0)); })) / 2.0)), Value((num(({ Value t58431 = element(a2_31839, 1.0); add(t58431, element(e_31841, 1.0)); })) / 2.0)), Value((num(({ Value t58432 = element(a2_31839, 2.0); add(t58432, element(e_31841, 2.0)); })) / 2.0)), Value((num(({ Value t58433 = element(a2_31839, 3.0); add(t58433, element(e_31841, 3.0)); })) / 2.0)), Value((num(({ Value t58434 = element(a2_31839, 4.0); add(t58434, element(e_31841, 4.0)); })) / 2.0)), Value((num(({ Value t58435 = element(a2_31839, 5.0); add(t58435, element(e_31841, 5.0)); })) / 2.0))});
if ((f3577(mid6_31843, pass2_31797, K2_31795, Zc_31806, G22_31805) && ({ double t58439 = ({ Value t58436 = element(a2_31839, 1.0); Value t58437 = element(b_31840, 1.0); Value t58438 = element(e_31841, 1.0); Jmin(Jmin(Jmin(num(t58436), num(t58437)), num(t58438)), num(element(g_31842, 1.0))); }); (t58439 > (12.0 - num(dz_31804))); }))) {
{
Value r4_31844 = ({ const Value t58440[] = {get(d_31798, NM(492), SITE(36424)), Value(i_31837), Value(j_31838)}; call(G.hash_268, undefined, t58440, uint32_t(3)); }); Value far8_31845 = ({ const Value t58441[] = {Value(({ Value t58442 = element(a2_31839, 1.0); Jmin(num(t58442), num(element(b_31840, 1.0))); })), Value(12.0), Value(60.0)}; call(G.ease_267, undefined, t58441, uint32_t(3)); }); double al_31846 = (equal(pass2_31797, TX(272)) ? ({ double t58446 = ({ double t58445 = ({ double t58444 = (0.05 + (0.07 * num(r4_31844))); (t58444 * Jpow((1.0 - ({ double t58443 = j_31838; (t58443 / G.NV2_3722); })), 1.2)); }); (t58445 * (0.35 + (0.65 * num(day17_31807)))); }); (t58446 + ((0.03 * num(get(L5_31802, NM(65), SITE(36425)))) * num(r4_31844))); }) : ({ double t58448 = ({ double t58447 = (0.045 + (0.1 * Jpow(num(r4_31844), 2.0))); (t58447 * (0.5 + (0.5 * num(day17_31807)))); }); (t58448 + ((0.05 * num(get(L5_31802, NM(65), SITE(36426)))) * num(r4_31844))); }));
double x02_31847 = ({ Value t58449 = f3573(a2_31839, K2_31795); Value t58450 = f3573(b_31840, K2_31795); Value t58451 = f3573(e_31841, K2_31795); Jmin(Jmin(Jmin(num(t58449), num(t58450)), num(t58451)), num(f3573(g_31842, K2_31795))); }); double x12_31848 = ({ Value t58452 = f3573(a2_31839, K2_31795); Value t58453 = f3573(b_31840, K2_31795); Value t58454 = f3573(e_31841, K2_31795); Jmax(Jmax(Jmax(num(t58452), num(t58453)), num(t58454)), num(f3573(g_31842, K2_31795))); });
if ((less(Value(x12_31848), get(get(K2_31795, NM(476), SITE(36427)), NM(7), SITE(36428)), 1) && less(Value(x02_31847), get(K2_31795, NM(595), SITE(36429)), 0))) {
{
(void)({ const Value t58455 = c2_31799; invoke(t58455, NM(119), SITE(36430), nullptr, uint32_t(0)); });
(void)({ const Value t58456 = c2_31799; ({ const Value t58457[] = {f3573(a2_31839, K2_31795), f3574(a2_31839, K2_31795, G22_31805)}; invoke(t58456, NM(326), SITE(36431), t58457, uint32_t(2)); }); });
(void)({ const Value t58458 = c2_31799; ({ const Value t58459[] = {f3573(b_31840, K2_31795), f3574(b_31840, K2_31795, G22_31805)}; invoke(t58458, NM(276), SITE(36432), t58459, uint32_t(2)); }); });
(void)({ const Value t58460 = c2_31799; ({ const Value t58461[] = {f3573(e_31841, K2_31795), f3574(e_31841, K2_31795, G22_31805)}; invoke(t58460, NM(276), SITE(36433), t58461, uint32_t(2)); }); });
(void)({ const Value t58462 = c2_31799; ({ const Value t58463[] = {f3573(g_31842, K2_31795), f3574(g_31842, K2_31795, G22_31805)}; invoke(t58462, NM(276), SITE(36434), t58463, uint32_t(2)); }); });
(void)({ const Value t58464 = c2_31799; invoke(t58464, NM(277), SITE(36435), nullptr, uint32_t(0)); });
double sun_31849 = ((equal(pass2_31797, TX(132)) && less(get(L5_31802, NM(585), SITE(36440)), Value(0.1), 1)) ? ({ Value t58471 = ({ const Value t58465[] = {Value(((({ double t58470 = ({ double t58469 = ({ double t58467 = ({ Value t58466 = get(L5_31802, NM(271), SITE(36436)); (num(t58466) * num(element(mid6_31843, 3.0))); }); (t58467 * num(get(d_31798, NM(329), SITE(36437)))); }); (t58469 + ({ double t58468 = (0.3 * num(element(mid6_31843, 5.0))); (t58468 * num(get(d_31798, NM(227), SITE(36438)))); })); }); (t58470 + (0.35 * std::sin((i_31837 * 2.3)))); }) - 0.72) * 3.0))}; call(G.clamp4_264, undefined, t58465, uint32_t(1)); }); (num(t58471) * num(get(L5_31802, NM(585), SITE(36439)))); }) : 0.0);
(void)({ const Value t58475 = ({ const Value t58472[] = {((sun_31849 > 0.02) ? ({ const Value t58473[] = {listed({Value(150.0), Value(190.0), Value(230.0)}), G.WHITE20_3678, Value(sun_31849)}; call(mixc18_31801, undefined, t58473, uint32_t(3)); }) : (equal(pass2_31797, TX(272)) ? listed({Value(128.0), Value(166.0), Value(214.0)}) : ({ const Value t58474[] = {listed({Value(160.0), Value(192.0), Value(224.0)}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.6 * num(get(L5_31802, NM(65), SITE(36441)))))}; call(mixc18_31801, undefined, t58474, uint32_t(3)); }))), Value(((al_31846 + (0.4 * sun_31849)) * num(far8_31845)))}; call(css12_31800, undefined, t58472, uint32_t(2)); }); set(c2_31799, NM(27), t58475, SITE(36442)); t58475; });
(void)({ const Value t58476 = c2_31799; invoke(t58476, NM(204), SITE(36443), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t58477(listed({listed({a2_31839, g_31842, Value(1.0)}), listed({a2_31839, b_31840, Value(0.0)})})); t58477.next();) { const Value t58478 = listOf(t58477.now()); Value p_31850 = element(t58478, 0.0); Value q2_31851 = element(t58478, 1.0); Value up__31852 = element(t58478, 2.0);
{
Value m3_31853 = ({ const Value t58479 = p_31850; ({ const Value t58480[] = {Value(function(w3578, "", 2, {q2_31851}, 2))}; invoke(t58479, NM(16), SITE(36444), t58480, uint32_t(1)); }); });
if (!f3577(m3_31853, pass2_31797, K2_31795, Zc_31806, G22_31805)) {
continue;
}
Value l_31854 = f3575(p_31850, q2_31851, near15_31814);
if (!truthy(l_31854)) {
continue;
}
Value z_31855 = add(Value(Jmax(near15_31814, (num(({ Value t58481 = element(element(l_31854, 0.0), 1.0); add(t58481, element(element(l_31854, 1.0), 1.0)); })) / 2.0))), dz_31804); Value x02_31856 = f3573(element(l_31854, 0.0), K2_31795); Value x12_31857 = f3573(element(l_31854, 1.0), K2_31795);
if (((Jmax(num(x02_31856), num(x12_31857)) < (num(get(get(K2_31795, NM(476), SITE(36445)), NM(7), SITE(36446))) - 20.0)) || less(Value(Jmin(num(x02_31856), num(x12_31857))), add(get(K2_31795, NM(595), SITE(36447)), Value(20.0)), 1))) {
continue;
}
Value w_31858 = ({ const Value t58482[] = {Value((((truthy(({ const Value t58483 = up__31852; !truthy(t58483) ? t58483 : Value(!truthy(Jmod(i_31837, 4.0))); })) ? 2.4 : ((j_31838 == 0.0) ? 3.0 : 1.1)) * num(f3_31803)) / num(z_31855))), Value(0.7), Value(9.0)}; call(G.clamp4_264, undefined, t58482, uint32_t(3)); }); double k_31859 = Jround((num(w_31858) * 2.0)); Value S44_31860 = element(lines7_31808, (truthy(({ const Value t58484 = up__31852; !truthy(t58484) ? t58484 : Value(!truthy(Jmod(i_31837, 4.0))); })) ? 1.0 : 0.0));
Value t_31861 = ({ const Value t58485 = S44_31860; ({ const Value t58486[] = {Value(k_31859)}; invoke(t58485, NM(75), SITE(36448), t58486, uint32_t(1)); }); });
if (!truthy(t_31861)) {
(void)({ const Value t58487 = S44_31860; ({ const Value t58488[] = {Value(k_31859), (t_31861 = Value(array()))}; invoke(t58487, NM(76), SITE(36449), t58488, uint32_t(2)); }); });
}
(void)({ const Value t58489 = t_31861; ({ const Value t58490[] = {x02_31856, f3574(element(l_31854, 0.0), K2_31795, G22_31805), x12_31857, f3574(element(l_31854, 1.0), K2_31795, G22_31805)}; invoke(t58489, NM(2), SITE(36450), t58490, uint32_t(4)); }); });
}
}
}
} }
} }
for (Walk t58491(({ const Value t58493 = lines7_31808; invoke(t58493, NM(71), SITE(36451), nullptr, uint32_t(0)); })); t58491.next();) { const Value t58492 = listOf(t58491.now()); Value n3_31864 = element(t58492, 0.0); Value S44_31865 = element(t58492, 1.0);
for (Walk t58494(S44_31865); t58494.next();) { const Value t58495 = listOf(t58494.now()); Value k_31866 = element(t58495, 0.0); Value l_31867 = element(t58495, 1.0);
{
(void)({ const Value t58496 = c2_31799; invoke(t58496, NM(119), SITE(36452), nullptr, uint32_t(0)); });
{ double i_31869 = 0.0;
for (; ({ double t58498 = i_31869; less(Value(t58498), lengthOf(l_31867, SITE(36453)), 0); }); (void)(i_31869 = (i_31869 + 4.0))) {
{
(void)({ const Value t58499 = c2_31799; ({ const Value t58500[] = {element(l_31867, i_31869), element(l_31867, (i_31869 + 1.0))}; invoke(t58499, NM(326), SITE(36454), t58500, uint32_t(2)); }); });
(void)({ const Value t58501 = c2_31799; ({ const Value t58502[] = {element(l_31867, (i_31869 + 2.0)), element(l_31867, (i_31869 + 3.0))}; invoke(t58501, NM(276), SITE(36455), t58502, uint32_t(2)); }); });
}
} }
Value col_31868 = ({ const Value t58503[] = {({ const Value t58504 = L5_31802; ({ const Value t58505[] = {listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t58504, NM(193), SITE(36456), t58505, uint32_t(1)); }); }), get(L5_31802, NM(104), SITE(36457)), Value((equal(pass2_31797, TX(272)) ? 0.3 : 0.12))}; call(mixc18_31801, undefined, t58503, uint32_t(3)); });
(void)({ const Value t58506 = TX(225); set(c2_31799, NM(325), t58506, SITE(36458)); t58506; });
(void)({ const Value t58509 = ({ const Value t58507[] = {col_31868, Value(({ double t58508 = (equal(pass2_31797, TX(272)) ? 0.5 : 0.85); (t58508 * (truthy(n3_31864) ? 1.0 : 0.8)); }))}; call(css12_31800, undefined, t58507, uint32_t(2)); }); set(c2_31799, NM(289), t58509, SITE(36459)); t58509; });
(void)({ const double t58510 = (num(k_31866) / 2.0); set(c2_31799, NM(290), Value(t58510), SITE(36460)); t58510; });
(void)({ const Value t58511 = c2_31799; invoke(t58511, NM(291), SITE(36461), nullptr, uint32_t(0)); });
if (truthy(({ const Value t58513 = ({ const Value t58512 = n3_31864; !truthy(t58512) ? t58512 : Value(less(get(L5_31802, NM(65), SITE(36462)), Value(0.05), 1)); }); !truthy(t58513) ? t58513 : Value(!equal(pass2_31797, TX(1125))); }))) {
{
(void)({ const Value t58515 = ({ const Value t58514[] = {listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.3 * num(get(L5_31802, NM(65), SITE(36463)))))}; call(css12_31800, undefined, t58514, uint32_t(2)); }); set(c2_31799, NM(289), t58515, SITE(36464)); t58515; });
(void)({ const double t58516 = Jmax(0.7, (num(k_31866) / 6.0)); set(c2_31799, NM(290), Value(t58516), SITE(36465)); t58516; });
(void)({ const Value t58517 = c2_31799; invoke(t58517, NM(291), SITE(36466), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58518 = TX(241); set(c2_31799, NM(325), t58518, SITE(36467)); t58518; });
}
}
}
return undefined;
}
// at19 118320
double f3587(double n3_31920, Box* i_31911, Value Q6_31906) { 
return Jmod(({ double t58640 = f3586(num(i_31911->v), n3_31920, Q6_31906); (t58640 + (({ double t58639 = f3586(num(i_31911->v), n3_31920, Q6_31906); (t58639 == f3586((num(i_31911->v) - 1.0), n3_31920, Q6_31906)); }) ? 1.0 : 0.0)); }), n3_31920);
}
// function 118760
Value w3632(const Call& c) { Globals& G = *now_; (void)c;   const double q2_32221 = num(c.fn->held_()[0]); const double d_32208 = num(c.fn->held_()[1]); const Value m3_32219 = c.fn->held_()[2]; const double R6_32220 = num(c.fn->held_()[3]);  Value i_32223 = c[0]; 
double a2_32224 = ((q2_32221 + ((d_32208 > 0.0) ? 0.0 : M_PI)) + ((num(i_32223) * G.TAU50_3726) / 3.0));
return listed({add(element(m3_32219, 0.0), Value(((std::cos(a2_32224) * R6_32220) * 1.25))), add(element(m3_32219, 1.0), Value(((std::sin(a2_32224) * R6_32220) * 0.52)))});
}
// function 123035
Value w3821(const Call& c) { (void)c;   const Value a2_33719 = c.fn->held_()[0]; const double h4_33721 = num(c.fn->held_()[1]);  Value __33745 = c[0]; Value e_33746 = c[1]; Value l_33747 = c[2]; 
return listed({({ Value t62551 = add(a2_33719, Value(0.2)); add(t62551, Value((num(e_33746) * 0.7))); }), Value((h4_33721 - 1.08))});
}
// function 129784
Value w4151(const Call& c) { (void)c;   const Value l_36084 = c.fn->held_()[0]; Box* I2_36122 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_36146 = c[0]; Value i_36147 = c[1]; 
double v_36148 = 1.0;
for (Walk t68013(listed({element(l_36084, double(i32(num(add(i_36147, Value(1.0)))) & i32(3.0))), element(l_36084, double(i32(num(add(i_36147, Value(3.0)))) & i32(3.0)))})); t68013.next();) { Value g_36149 = t68013.now();
if (({ bool t68016 = ({ Value t68014 = get(get(g_36149, NM(1195), SITE(41869)), NM(116), SITE(41870)); equal(t68014, I2_36122->v); }); !(t68016 == ({ Value t68015 = get(get(e_36146, NM(1195), SITE(41871)), NM(116), SITE(41872)); equal(t68015, I2_36122->v); })); })) {
(void)(v_36148 = ({ double t68018 = v_36148; Jmin(t68018, num(f4121(e_36146, g_36149, (std::fabs(({ Value t68017 = get(g_36149, NM(103), SITE(41873)); (num(t68017) - num(get(e_36146, NM(103), SITE(41874)))); })) > 0.01)))); }));
}
}
return Value((({ Value t68019 = get(get(e_36146, NM(1195), SITE(41875)), NM(116), SITE(41876)); equal(t68019, I2_36122->v); }) ? (0.5 - (0.5 * v_36148)) : (0.5 + (0.5 * v_36148))));
}
// function 129789
Value w4152(const Call& c) { (void)c;   Box* I2_36122 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* near15_36124 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_36082 = c.fn->held_()[2];  Value e_36150 = c[0]; 
return f4146(e_36150, (({ Value t68020 = get(get(e_36150, NM(1195), SITE(41878)), NM(116), SITE(41879)); equal(t68020, I2_36122->v); }) ? get(e_36150, NM(1195), SITE(41877)) : near15_36124->v), sc_36082);
}
// function 129814
Value w4170(const Call& c) { (void)c;     Value e_36181 = c[0]; 
return get(get(e_36181, NM(1195), SITE(41927)), NM(61), SITE(41928));
}
// function 130196
Value w4236(const Call& c) { (void)c;   const double X_36752 = num(c.fn->held_()[0]);  Value q2_36767 = c[0]; 
return Value(((X_36752 > (num(get(q2_36767, NM(103), SITE(42569))) - 14.0)) && less(Value(X_36752), add(get(q2_36767, NM(101), SITE(42570)), Value(14.0)), 0)));
}
// function 130201
Value w4239(const Call& c) { (void)c;   const Value u_36763 = c.fn->held_()[0];  Value q2_36770 = c[0]; 
return Value(less(u_36763, element(q2_36770, 1.0), 0));
}
// function 130267
Value w4252(const Call& c) { (void)c;   const double X_36848 = num(c.fn->held_()[0]);  Value q3_36861 = c[0]; 
return Value(((X_36848 > (num(get(q3_36861, NM(103), SITE(42681))) - 4.0)) && less(Value(X_36848), add(get(q3_36861, NM(101), SITE(42682)), Value(4.0)), 0)));
}
// function 130467
Value w4284(const Call& c) { (void)c;   const Value X_37120 = c.fn->held_()[0]; const Value r4_37121 = c.fn->held_()[1];  Value q2_37123 = c[0]; 
return Value((less(X_37120, Value((num(get(q2_37123, NM(103), SITE(42956))) - num(r4_37121))), 1) && less(X_37120, add(get(q2_37123, NM(101), SITE(42957)), r4_37121), 0)));
}
// at19 131368
Value f4350(Value p_37642, Value o_37643, double h4_37644, Value out10_37621) { 
return listed({({ Value t70430 = get(p_37642, NM(7), SITE(43517)); add(t70430, Value((num(get(p_37642, NM(186), SITE(43518))) * num(o_37643)))); }), Value(({ Value t70431 = add(get(p_37642, NM(542), SITE(43519)), Value(h4_37644)); (num(t70431) - num(get(out10_37621, NM(8), SITE(43520)))); })), ({ Value t70432 = get(p_37642, NM(493), SITE(43521)); add(t70432, Value((num(get(p_37642, NM(126), SITE(43522))) * num(o_37643)))); })});
}
// function 131375
Value w4357(const Call& c) { (void)c;   const Value ro_37635 = c.fn->held_()[0];  Value p2_37660 = c[0]; 
return add(f4352(p2_37660), Value(0.4));
}
// arch2 131832
Value f4365(Value q2_37709, double n3_37710) { if (missing(n3_37710)) n3_37710 = 24.0; 
double a2_37711 = ((-num(get(q2_37709, NM(1784), SITE(43547)))) - 1.0); Value b_37712 = add(get(q2_37709, NM(1785), SITE(43548)), Value(1.0)); double m3_37713 = (num(add(Value(a2_37711), b_37712)) / 2.0); double r4_37714 = ((num(b_37712) - a2_37711) / 2.0); Value l_37715 = listed({listed({Value(a2_37711), Value(0.0)})});
{ double i_37716 = 0.0;
for (; (i_37716 <= n3_37710); (i_37716 = (i_37716 + 1.0))) {
{
double u_37717 = (-std::cos(((M_PI * i_37716) / n3_37710)));
(void)({ const Value t70482 = l_37715; ({ const Value t70483[] = {listed({Value((m3_37713 + (r4_37714 * u_37717))), Value((2.75 + (2.95 * Jpow(std::sqrt(Jmax(0.0, (1.0 - (u_37717 * u_37717)))), 0.92))))})}; invoke(t70482, NM(2), SITE(43549), t70483, uint32_t(1)); }); });
}
} }
(void)({ const Value t70484 = l_37715; ({ const Value t70485[] = {listed({b_37712, Value(0.0)})}; invoke(t70484, NM(2), SITE(43550), t70485, uint32_t(1)); }); });
return l_37715;
}
// dk 132348
Value f4424(Value v_38278, double f3_38279) { 
return ({ const Value t71438 = v_38278; ({ const Value t71439[] = {Value(function(w4425, "", 1, {Value(f3_38279)}, 2))}; invoke(t71438, NM(16), SITE(43998), t71439, uint32_t(1)); }); });
}
// afar 138264
Value f4736(Value i_40320, Value a2_40321, Value what_40322) { Globals& G = *now_; 
Value f3_40323 = get(i_40320, NM(655), SITE(46393)); Value H7_40324 = ({ const Value t74812[] = {what_40322}; call(G.hintOf_4538, undefined, t74812, uint32_t(1)); });
(void)f4721(f3_40323);
Value phi_40325 = ({ const Value t74813 = get(H7_40324, NM(639), SITE(46394)); !t74813.none() ? t74813 : Value(0.62); }); double cs2_40326 = std::cos(num(phi_40325)); double sn_40327 = std::sin(num(phi_40325)); double fx2_40328 = std::sin(num(a2_40321)); double fz_40329 = (-std::cos(num(a2_40321))); double rx_40330 = std::cos(num(a2_40321)); double rz_40331 = std::sin(num(a2_40321)); Value ex_40332 = listed({Value(((cs2_40326 * fx2_40328) + (sn_40327 * rx_40330))), Value(((cs2_40326 * fz_40329) + (sn_40327 * rz_40331)))}); Value eb_40333 = listed({Value((((-cs2_40326) * rx_40330) + (sn_40327 * fx2_40328))), Value((((-cs2_40326) * rz_40331) + (sn_40327 * fz_40329)))}); Value at19_40334 = Value(function(w4737, "at19", 3, {ex_40332, eb_40333}, 2));
return made(SHAPE(709), {ex_40332, eb_40333, listed({Value(rx_40330), Value(rz_40331)}), Value(function(w4738, "body", 1, {at19_40334, ex_40332, eb_40333, H7_40324}, 2)), Value(function(w4739, "sheet", 2, {at19_40334, ex_40332, eb_40333}, 2))});
}
// mast4 140424
bool f4937(double X_41664, double i0_41623, double G22_41618, double i1_41624) { 
return ((X_41664 > (i0_41623 * G22_41618)) && (X_41664 < (i1_41624 * G22_41618)));
}
// out10 140575
double f4964(double b_41827, double H7_41816, Value n3_41817, Value sd_41787, Value C7_41790, Value X_41804, double z_41796) { Globals& G = *now_; 
return ({ double t77433 = (Jmin(9.0, (H7_41816 * 0.07)) * ((num(n3_41817) - 1.0) - b_41827)); (t77433 + (Jmin(5.0, (H7_41816 * 0.06)) * num(({ const Value t77432[] = {add(sd_41787, get(C7_41790, NM(221), SITE(48161))), Value((1631.0 + b_41827)), Value(((num(X_41804) / 26.0) + z_41796))}; call(G.noise_269, undefined, t77432, uint32_t(3)); })))); });
}
// function 145829
Value w5282(const Call& c) { (void)c;      
return Value(1.0);
}
// function 164928
Value w5515(const Call& c) { (void)c;   const Value q2_45276 = c.fn->held_()[0];  Value s2_45296 = c[0]; Value v_45297 = c[1]; Value i_45298 = c[2]; 
return add(s2_45296, Value((truthy(i_45298) ? Jmax(0.0, (num(v_45297) - num(({ Value t83365 = get(q2_45276, NM(1461), SITE(52075)); element(t83365, (num(i_45298) - 1.0)); })))) : 0.0)));
}
// retune 170467
Value f5534(Value s2_45413) { Globals& G = *now_; 
(void)({ const Value t83612 = s2_45413; Value t83611 = get(t83612, NM(2086), SITE(52251)); if (!truthy(t83611)) { t83611 = Value(object()); set(t83612, NM(2086), t83611, SITE(52252)); } t83611; });
Value all6_45414 = ({ const Value t83618 = ({ Arr* t83613 = array(3); spread(t83613, ({ const Value t83614 = get(s2_45413, NM(1508), SITE(52253)); truthy(t83614) ? t83614 : Value(array()); })); t83613->push(get(s2_45413, NM(2087), SITE(52254))); spread(t83613, ({ const Value t83616 = ({ const Value t83615 = get(s2_45413, NM(1310), SITE(52255)); truthy(t83615) ? t83615 : Value(array()); }); ({ const Value t83617[] = {Value(function(w5535, "", 1, {}, 2))}; invoke(t83616, NM(16), SITE(52256), t83617, uint32_t(1)); }); })); Value{t83613}; }); ({ const Value t83619[] = {global(NM(332), SITE(52257))}; invoke(t83618, NM(70), SITE(52258), t83619, uint32_t(1)); }); });
for (Keys t83620(G.RETUNED_5650); t83620.next();) { Value key7_45416 = t83620.now();
{
double i_45417 = num(key7_45416); const Value t83621 = listOf(element(G.RETUNED_5650, key7_45416)); Value v_45418 = element(t83621, 0.0); Value k_45419 = element(t83621, 1.0);
if (less(({ const Value t83622 = element(get(s2_45413, NM(2086), SITE(52259)), i_45417); truthy(t83622) ? t83622 : Value(0.0); }), v_45418, 3)) {
continue;
}
(void)({ const Value t83623 = v_45418; put(get(s2_45413, NM(2086), SITE(52260)), Value(i_45417), t83623); t83623; });

for (Walk t83624(all6_45414); t83624.next();) { Value c2_45421 = t83624.now();
if (equal(get(c2_45421, NM(495), SITE(52261)), Value(i_45417))) {
{
for (Walk t83625(({ const Value t83626 = get(c2_45421, NM(2088), SITE(52262)); truthy(t83626) ? t83626 : Value(array()); })); t83625.next();) { Value l_45422 = t83625.now();
if (truthy(get(l_45422, NM(2089), SITE(52263)))) {
(void)({ const double t83629 = (Jround((({ Value t83628 = get(l_45422, NM(2089), SITE(52264)); (num(t83628) * num(({ const Value t83627 = element(k_45419, get(l_45422, NM(550), SITE(52265))); truthy(t83627) ? t83627 : Value(1.0); }))); }) * 1000.0)) / 1000.0); set(l_45422, NM(2089), Value(t83629), SITE(52266)); t83629; });
}
}
}
}
}
if (truthy(({ Value t83631; t83631 = ({ const Value t83632 = get(s2_45413, NM(610), SITE(52267)); if (t83632.none()) goto L83630; element(t83632, i_45417); }); L83630: t83631; }))) {
(void)({ Value t83635 = get(s2_45413, NM(610), SITE(52269)); ({ const double t83634 = (Jround((({ Value t83633 = element(get(s2_45413, NM(610), SITE(52268)), i_45417); (num(t83633) * num(element(k_45419, 2.0))); }) * 1000.0)) / 1000.0); put(t83635, Value(i_45417), Value(t83634)); t83634; }); });
}
{
Value t_45423 = ({ const Value t83642 = ({ Value t83637; t83637 = ({ const Value t83638 = get(get(s2_45413, NM(2088), SITE(52270)), NM(2070), SITE(52271)); if (t83638.none()) goto L83636; element(t83638, i_45417); }); L83636: t83637; }); truthy(t83642) ? t83642 : ({ Value t83640; t83640 = ({ const Value t83641 = get(get(s2_45413, NM(2088), SITE(52272)), NM(57), SITE(52273)); if (t83641.none()) goto L83639; element(t83641, i_45417); }); L83639: t83640; }); });
if (truthy(t_45423)) {
(void)({ const Value t83643 = f5536(s2_45413, i_45417); ({ const Value t83644[] = {t_45423}; invoke(t83643, NM(1181), SITE(52274), t83644, uint32_t(1)); }); });
}
for (Walk t83645(listed({TX(3002), TX(2688)})); t83645.next();) { Value q2_45424 = t83645.now();
if (truthy(element(get(s2_45413, NM(2088), SITE(52275)), q2_45424))) {
(void)eraseAt(element(get(s2_45413, NM(2088), SITE(52276)), q2_45424), Value(i_45417));
}
}
}
for (Keys t83646(k_45419); t83646.next();) { Value d_45425 = t83646.now();
{
Value m3_45426 = ({ Value t83648; t83648 = ({ const Value t83649 = get(s2_45413, NM(1215), SITE(52277)); if (t83649.none()) goto L83647; element(t83649, glue({Value(i_45417), TX(2883), d_45425})); }); L83647: t83648; });
if (truthy(({ Value t83651; t83651 = ({ const Value t83652 = m3_45426; if (t83652.none()) goto L83650; get(t83652, NM(2089), SITE(52278)); }); L83650: t83651; }))) {
{
(void)({ const Value t83655 = ({ Arr* t83653 = array(2); t83653->push(get(m3_45426, NM(2089), SITE(52279))); spread(t83653, ({ const Value t83654 = get(m3_45426, NM(1305), SITE(52280)); truthy(t83654) ? t83654 : Value(array()); })); Value{t83653}; }); set(m3_45426, NM(1305), t83655, SITE(52281)); t83655; });
(void)eraseName(m3_45426, NM(2089));
}
}
}
}
if (truthy(({ Value t83657; t83657 = ({ const Value t83658 = get(s2_45413, NM(2074), SITE(52282)); if (t83658.none()) goto L83656; get(t83658, NM(2070), SITE(52283)); }); L83656: t83657; }))) {
{
for (Keys t83659(get(get(s2_45413, NM(2074), SITE(52284)), NM(2070), SITE(52285))); t83659.next();) { Value id_45427 = t83659.now();
if (equal(element(element(get(get(s2_45413, NM(2074), SITE(52286)), NM(2070), SITE(52287)), id_45427), 1.0), Value(i_45417))) {
{
(void)({ const Value t83665 = ({ const Value t83661 = ({ const Value t83664 = get(s2_45413, NM(2074), SITE(52290)); Value t83663 = get(t83664, NM(1305), SITE(52288)); if (!truthy(t83663)) { t83663 = Value(object()); set(t83664, NM(1305), t83663, SITE(52289)); } t83663; }); const Value t83662 = id_45427; Value t83660 = element(t83661, t83662); if (!truthy(t83660)) { t83660 = Value(array()); put(t83661, t83662, t83660); } t83660; }); ({ const Value t83666[] = {element(get(get(s2_45413, NM(2074), SITE(52291)), NM(2070), SITE(52292)), id_45427)}; invoke(t83665, NM(1181), SITE(52293), t83666, uint32_t(1)); }); });
(void)eraseAt(get(get(s2_45413, NM(2074), SITE(52294)), NM(2070), SITE(52295)), id_45427);
}
}
}
}
}
}
}
return s2_45413;
}
// function 170863
Value w5560(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_45574 = c.fn->held_()[0];  Value t2_45584 = c[0]; 
return Value((less(get(t2_45584, NM(81), SITE(52645)), now4_45574, 2) && ({ Value t83921 = get(t2_45584, NM(126), SITE(52646)); less(t83921, lengthOf(get(({ Value t83920 = G.DOOMED_131; element(t83920, get(t2_45584, NM(152), SITE(52647))); }), NM(2161), SITE(52648)), SITE(52649)), 0); })));
}
// dream2 170514
Value f5598(Value s2_45691, Box* die2_45447) { Globals& G = *now_; 
Value l_45692 = ({ const Value t84188 = global(NM(50), SITE(52944)); ({ const Value t84189[] = {G.DOOMED_131}; invoke(t84188, NM(112), SITE(52945), t84189, uint32_t(1)); }); }); Value gone2_45693 = ({ const Value t84190 = get(get(s2_45691, NM(2142), SITE(52946)), NM(2147), SITE(52947)); truthy(t84190) ? t84190 : Value(array()); }); double n3_45694 = std::floor(({ Value t84193 = ({ const Value t84191[] = {({ const Value t84192 = get(s2_45691, NM(492), SITE(52948)); truthy(t84192) ? t84192 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_45447->v, undefined, t84191, uint32_t(3)); }); (num(t84193) * num(lengthOf(l_45692, SITE(52949)))); })); Value d_45695 = get(get(s2_45691, NM(2142), SITE(52950)), NM(2145), SITE(52951));
if (truthy(d_45695)) {
return listed({get(d_45695, NM(152), SITE(52952))});
}
return ({ const Value t84198 = ({ const Value t84196 = ({ const Value t84194 = l_45692; ({ const Value t84195[] = {Value(function(w5599, "", 2, {l_45692, Value(n3_45694)}, 2))}; invoke(t84194, NM(16), SITE(52953), t84195, uint32_t(1)); }); }); ({ const Value t84197[] = {Value(function(w5600, "", 1, {gone2_45693}, 2))}; invoke(t84196, NM(70), SITE(52954), t84197, uint32_t(1)); }); }); ({ const Value t84199[] = {Value(0.0), Value(2.0)}; invoke(t84198, NM(74), SITE(52955), t84199, uint32_t(2)); }); });
}
// ok 170801
Value w5644(const Call& c) { (void)c;      
return Value(true);
}
// function 173121
Value w5813(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46405 = c.fn->held_()[0]; const Value i_46406 = c.fn->held_()[1];  Value m3_46414 = c[0]; Value x_46415 = c[1]; 
return add(m3_46414, Value((truthy(({ const bool t86162 = less(get(({ Value t86160 = G.FAULTS_5738; element(t86160, get(x_46415, NM(116), SITE(54731))); }), NM(781), SITE(54732)), Value(0.05), 1); !t86162 ? Value(t86162) : ({ const Value t86161[] = {s2_46405, Value(0.6)}; call(G.hit_5712, undefined, t86161, uint32_t(2)); }); })) ? (({ Value t86159 = get(({ Value t86154 = G.FAULTS_5738; element(t86154, get(x_46415, NM(116), SITE(54727))); }), NM(781), SITE(54728)); (num(t86159) * num(({ const Value t86158 = ({ Value t86157 = ({ const Value t86155[] = {i_46406}; call(G.baseOf2_5789, undefined, t86155, uint32_t(1)); }); element(t86157, get(({ Value t86156 = G.FAULTS_5738; element(t86156, get(x_46415, NM(116), SITE(54729))); }), NM(1945), SITE(54730))); }); truthy(t86158) ? t86158 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// situation 173339
Value f5844(Value s2_46508) { Globals& G = *now_; 
Value seen4_46509 = ({ const Value t86443 = get(s2_46508, NM(2142), SITE(54988)); Value t86442 = get(t86443, NM(363), SITE(54986)); if (!truthy(t86442)) { t86442 = Value(array()); set(t86443, NM(363), t86442, SITE(54987)); } t86442; }); Value free__46510 = ({ const Value t86446 = ({ const Value t86444 = global(NM(50), SITE(54989)); ({ const Value t86445[] = {G.SITS4_5885}; invoke(t86444, NM(112), SITE(54990), t86445, uint32_t(1)); }); }); ({ const Value t86447[] = {Value(function(w5845, "", 1, {seen4_46509, s2_46508}, 2))}; invoke(t86446, NM(70), SITE(54991), t86447, uint32_t(1)); }); });
if (less(lengthOf(seen4_46509, SITE(54992)), Value(13.0), 1)) {
(void)({ const Value t86448 = seen4_46509; ({ const Value t86449[] = {Value(0.0), Value(8.0)}; invoke(t86448, NM(526), SITE(54993), t86449, uint32_t(2)); }); });
}
Value k_46511 = ({ const Value t86450[] = {s2_46508, free__46510}; call(G.pick4_5710, undefined, t86450, uint32_t(2)); });
if (!truthy(k_46511)) {
return null;
}
(void)({ const Value t86451 = seen4_46509; ({ const Value t86452[] = {k_46511}; invoke(t86451, NM(2), SITE(54994), t86452, uint32_t(1)); }); });
Value q2_46512 = element(G.SITS4_5885, k_46511); Value id_46513 = ({ const Value t86458 = get(q2_46512, NM(80), SITE(54995)); truthy(t86458) ? t86458 : (truthy(get(q2_46512, NM(425), SITE(54999))) ? ({ const Value t86453[] = {s2_46508, ({ const Value t86456 = ({ const Value t86454 = global(NM(50), SITE(54996)); ({ const Value t86455[] = {G.RIVALS_5769}; invoke(t86454, NM(112), SITE(54997), t86455, uint32_t(1)); }); }); ({ const Value t86457[] = {Value(function(w5846, "", 1, {s2_46508}, 2))}; invoke(t86456, NM(70), SITE(54998), t86457, uint32_t(1)); }); })}; call(G.pick4_5710, undefined, t86453, uint32_t(2)); }) : null); }); Value r4_46514 = ({ const Value t86459 = element(G.RIVALS_5769, id_46513); truthy(t86459) ? t86459 : s2_46508; });
return made(SHAPE(939), {k_46511, id_46513, ({ const Value t86460 = q2_46512; ({ const Value t86461[] = {r4_46514}; invoke(t86460, NM(107), SITE(55000), t86461, uint32_t(1)); }); }), ({ const Value t86462 = q2_46512; ({ const Value t86463[] = {r4_46514}; invoke(t86462, NM(39), SITE(55001), t86463, uint32_t(1)); }); }), get(q2_46512, NM(60), SITE(55002)), (equal(Value(kindOf(get(q2_46512, NM(129), SITE(55005)))), TX(543)) ? ({ const Value t86464 = q2_46512; ({ const Value t86465[] = {r4_46514}; invoke(t86464, NM(129), SITE(55003), t86465, uint32_t(1)); }); }) : get(q2_46512, NM(129), SITE(55004)))});
}
// function 175124
Value w5934(const Call& c) { (void)c;     Value c2_46875 = c[0]; 
return Value(!truthy(get(c2_46875, NM(2321), SITE(56710))));
}
// function 176461
Value w6039(const Call& c) { (void)c;   const Value p2_47228 = c.fn->held_()[0]; const Value s2_47181 = c.fn->held_()[1];  const Value t89130 = listOf(c[0]); Value a2_47229 = element(t89130, 0.0); Value b_47230 = element(t89130, 1.0); Value u_47231 = element(t89130, 2.0); Value v_47232 = element(t89130, 3.0); Value r4_47233 = element(t89130, 4.0); Value n3_47234 = c[1]; 
return ({ const Value t89131 = p2_47228; ({ const Value t89132[] = {a2_47229, b_47230, Value(function(w6040, "", 1, {u_47231, v_47232, n3_47234, s2_47181}, 2)), r4_47233}; invoke(t89131, NM(664), SITE(57526), t89132, uint32_t(4)); }); });
}
// function 176471
Value w6041(const Call& c) { (void)c;     Value p2_47236 = c[0]; 
(void)({ const Value t89143 = p2_47236; ({ const Value t89144[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(4143)}; invoke(t89143, NM(61), SITE(57535), t89144, uint32_t(5)); }); });
for (Walk t89145(listed({Value(0.12), Value(1.1)})); t89145.next();) { Value a2_47237 = t89145.now();
(void)({ const Value t89146 = p2_47236; ({ const Value t89147[] = {listed({listed({a2_47237, Value(0.0)}), listed({a2_47237, Value((-0.16))}), listed({add(a2_47237, Value(0.001)), Value(0.0)})}), TX(1840), Value(0.02)}; invoke(t89146, NM(117), SITE(57536), t89147, uint32_t(3)); }); });
}
return undefined;
}
// function 176550
Value w6072(const Call& c) { (void)c;     Value p2_47291 = c[0]; 
(void)({ const Value t89281 = p2_47291; ({ const Value t89282[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(4130), Value(0.02)}; invoke(t89281, NM(171), SITE(57603), t89282, uint32_t(6)); }); });
(void)({ const Value t89283 = p2_47291; ({ const Value t89284[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(4130)}; invoke(t89283, NM(124), SITE(57604), t89284, uint32_t(2)); }); });
(void)({ const Value t89285 = p2_47291; ({ const Value t89286[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(4130), Value(0.026)}; invoke(t89285, NM(171), SITE(57605), t89286, uint32_t(6)); }); });
return undefined;
}
// function 177052
Value w6093(const Call& c) { (void)c;   const Value P15_47383 = c.fn->held_()[0];  Value p2_47399 = c[0]; 
return ({ const Value t89494 = p2_47399; ({ const Value t89495[] = {Value((-0.05)), Value(0.0), add(get(get(get(P15_47383, NM(81), SITE(57782)), NM(796), SITE(57783)), NM(4), SITE(57784)), Value(0.1)), Value(0.05), TX(4216)}; invoke(t89494, NM(61), SITE(57785), t89495, uint32_t(5)); }); });
}
// X 180062
double f6336(double q2_48188, double a2_48185) { 
return ((a2_48185 + 0.1) + (q2_48188 * 0.135));
}
// view 180808
Value w6395(const Call& c) { Globals& G = *now_; (void)c;   const double x02_48358 = num(c.fn->held_()[0]); const double mid6_48360 = num(c.fn->held_()[1]);  Value t_48361 = c[0]; 
return (truthy(({ const Value t92218[] = {t_48361, Value(7.4), Value(10.6)}; call(G.on7_6192, undefined, t92218, uint32_t(3)); })) ? listed({Value((x02_48358 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t92214[] = {Value((mid6_48360 - 0.45)), Value(mid6_48360), ({ const Value t92215[] = {t_48361, Value(4.0), Value(5.4)}; call(G.S37_6191, undefined, t92215, uint32_t(3)); })}; call(G.mix24_6186, undefined, t92214, uint32_t(3)); }), Value(1.15), ({ const Value t92216[] = {Value(1.12), Value(1.3), ({ const Value t92217[] = {t_48361, Value(4.0), Value(5.4)}; call(G.S37_6191, undefined, t92217, uint32_t(3)); })}; call(G.mix24_6186, undefined, t92216, uint32_t(3)); })}));
}
// at 180893
Value w6421(const Call& c) { Globals& G = *now_; (void)c;   const double dies_48446 = num(c.fn->held_()[0]); const Value X_48445 = c.fn->held_()[1]; const Value G22_48444 = c.fn->held_()[2]; const Value d_48442 = c.fn->held_()[3]; const Value pitch_48450 = c.fn->held_()[4]; const double len3_48447 = num(c.fn->held_()[5]);  Value t_48453 = c[0]; 
Value run9_48454 = ({ const Value t92324[] = {t_48453, Value(0.6), Value(dies_48446)}; call(G.on7_6192, undefined, t92324, uint32_t(3)); }); Value bad_48455 = ({ const Value t92325[] = {t_48453, Value((dies_48446 - 1.6)), Value(dies_48446)}; call(G.on7_6192, undefined, t92325, uint32_t(3)); }); double hop2_48456 = Jmax(0.0, (1.0 - (std::fabs((num(t_48453) - dies_48446)) * 7.0))); double j_48457 = (truthy(run9_48454) ? ({ double t92326 = (truthy(bad_48455) ? 0.016 : 0.007); (t92326 * std::sin((num(t_48453) * (truthy(bad_48455) ? 47.0 : 83.0)))); }) : 0.0); Value y_48458 = ({ Value t92327 = listed({listed({Value(0.0), X_48445, TX(1209)}), listed({Value(3.4), X_48445, TX(4713)}), listed({Value((dies_48446 + 0.4)), X_48445, TX(500)}), listed({Value(10.6), Value((num(X_48445) - 0.3)), TX(4390)}), listed({Value(12.0), Value((num(X_48445) - 0.3)), TX(1122)}), listed({Value(14.4), Value((num(X_48445) - 0.3)), TX(1375)})}); f6103(t_48453, TX(3153), t92327, made(SHAPE(272), {Value((-1.0))})); }); Value z_48459 = ({ Value t92328 = listed({listed({Value(0.0), add(X_48445, Value(0.85)), TX(1236)}), listed({Value(3.4), add(X_48445, Value(0.85)), TX(1261)}), listed({Value((dies_48446 - 0.5)), add(X_48445, Value(0.85)), TX(500)}), listed({Value((dies_48446 + 0.4)), add(X_48445, Value(0.85)), TX(1382)}), listed({Value(11.4), add(X_48445, Value(0.85)), TX(1442)})}); f6103(t_48453, TX(3069), t92328, made(SHAPE(272), {Value((-1.0))})); });
if (equal(get(y_48458, NM(361), SITE(59314)), TX(4713))) {
{
(void)({ const Value t92329 = TX(500); set(y_48458, NM(361), t92329, SITE(59315)); t92329; });
(void)({ const Value t92330 = made(SHAPE(1063), {Value(((-0.18) + (0.05 * std::sin((num(t_48453) * 9.0)))))}); set(y_48458, NM(876), t92330, SITE(59316)); t92330; });
}
}
if (truthy(({ const Value t92331[] = {t_48453, Value(10.7), Value(12.0)}; call(G.on7_6192, undefined, t92331, uint32_t(3)); }))) {
(void)({ double t92334 = (num(get(G22_48444, NM(166), SITE(59317))) - 0.02); f6104(y_48458, Value(t92334), ({ const Value t92332[] = {Value(0.3), Value(1.1), ({ const Value t92333[] = {t_48453, Value(11.3), Value(12.0)}; call(G.S37_6191, undefined, t92333, uint32_t(3)); })}; call(G.mix24_6186, undefined, t92332, uint32_t(3)); }), undefined); });
}
return made(SHAPE(1065), {({ Obj* t92335 = object(4); copyInto(t92335, ({ const Value t92336[] = {d_48442}; call(G.low7_6213, undefined, t92336, uint32_t(1)); })); t92335->put(NM(98), run9_48454); t92335->put(NM(2436), Value(j_48457)); t92335->put(NM(380), Value((num(pitch_48450) - (0.02 * hop2_48456)))); Value{t92335}; }), listed({z_48459, y_48458}), listed({({ const Value t92337[] = {d_48442, G22_48444, Value((num(pitch_48450) - (0.02 * hop2_48456))), Value(0.0), Value(j_48457), made(SHAPE(1066), {Value(f6419(t_48453, dies_48446))})}; call(G.ghost_6216, undefined, t92337, uint32_t(6)); })}), ({ const Value t92340 = ({ const Value t92338 = listed({Value(9.2), Value(9.9)}); ({ const Value t92339[] = {Value(function(w6422, "", 1, {t_48453}, 2))}; invoke(t92338, NM(70), SITE(59318), t92339, uint32_t(1)); }); }); ({ const Value t92341[] = {Value(function(w6423, "", 1, {G22_48444}, 2))}; invoke(t92340, NM(16), SITE(59319), t92341, uint32_t(1)); }); }), made(SHAPE(1053), {Value(({ Value t92344 = ({ const Value t92342[] = {t_48453, Value(1.6), Value(3.0)}; call(G.S37_6191, undefined, t92342, uint32_t(3)); }); (num(t92344) * (1.0 - num(({ const Value t92343[] = {t_48453, Value(12.0), Value(13.5)}; call(G.S37_6191, undefined, t92343, uint32_t(3)); })))); }))}), Value(function(w6426, "fx", 2, {t_48453, Value(dies_48446), G22_48444, d_48442, Value(len3_48447)}, 2)), listed({Value(function(w6427, "", 1, {t_48453, X_48445}, 2))})});
}
// function 180929
Value w6438(const Call& c) { Globals& G = *now_; (void)c;   const Value u_48501 = c.fn->held_()[0]; const Value G22_48491 = c.fn->held_()[1]; const double x02_48496 = num(c.fn->held_()[2]); const double f3_48502 = num(c.fn->held_()[3]); const bool run9_48500 = truthy(c.fn->held_()[4]); const Value t_48499 = c.fn->held_()[5]; const double j_48505 = num(c.fn->held_()[6]);  Value p_48508 = c[0]; 
if (less(u_48501, Value(1.0), 0)) {
(void)({ const Value t92393 = p_48508; ({ const Value t92394[] = {({ const Value t92395[] = {Value((num(get(G22_48491, NM(394), SITE(59352))) - 0.2)), Value(x02_48496), Value(f3_48502)}; call(G.mix24_6186, undefined, t92395, uint32_t(3)); }), Value((num(({ const Value t92396[] = {Value(0.39), Value(0.0), Value(f3_48502)}; call(G.mix24_6186, undefined, t92396, uint32_t(3)); })) - 0.03)), Value(function(w6439, "", 1, {Value(run9_48500), t_48499}, 2)), Value(0.035)}; invoke(t92393, NM(664), SITE(59353), t92394, uint32_t(4)); }); });
} else {
(void)({ const Value t92397[] = {p_48508, Value(x02_48496), made(SHAPE(1071), {Value(run9_48500), t_48499}), Value((j_48505 * 0.6))}; call(G.dropped_6218, undefined, t92397, uint32_t(4)); });
}
return undefined;
}
// tells 180957
Value f6449(Value c2_48535, Value d_48536) { Globals& G = *now_; 
const Value t92438 = c2_48535; needObject(t92438); Value P15_48537 = get(t92438, NM(876), SITE(59389)); Value G22_48538 = get(t92438, NM(703), SITE(59390)); bool v_48539 = equal(get(d_48536, NM(152), SITE(59391)), TX(4684)); Value X_48540 = add(get(P15_48537, NM(61), SITE(59392)), Value(0.15)); Value r4_48541 = ({ const Value t92439[] = {TX(3050), add(get(P15_48537, NM(595), SITE(59393)), Value(0.4))}; construct(G.Way2_6032, t92439, uint32_t(2)); }); Value z_48542 = ({ const Value t92440[] = {TX(3069), add(get(P15_48537, NM(595), SITE(59394)), Value(1.0))}; construct(G.Way2_6032, t92440, uint32_t(2)); });
(void)({ const Value t92449 = ({ const Value t92447 = ({ const Value t92445 = ({ const Value t92443 = ({ const Value t92441 = r4_48541; ({ const Value t92442[] = {add(X_48540, Value(0.95)), Value(1.2)}; invoke(t92441, NM(1127), SITE(59395), t92442, uint32_t(2)); }); }); ({ const Value t92444[] = {Value((-1.0))}; invoke(t92443, NM(169), SITE(59396), t92444, uint32_t(1)); }); }); ({ const Value t92446[] = {TX(500), Value(2.0), made(SHAPE(1039), {made(SHAPE(1063), {Value(0.2)})})}; invoke(t92445, NM(1131), SITE(59397), t92446, uint32_t(3)); }); }); ({ const Value t92448[] = {TX(497), Value(9.0)}; invoke(t92447, NM(1131), SITE(59398), t92448, uint32_t(2)); }); }); invoke(t92449, NM(101), SITE(59399), nullptr, uint32_t(0)); });
(void)({ const Value t92456 = ({ const Value t92454 = ({ const Value t92452 = ({ const Value t92450 = z_48542; ({ const Value t92451[] = {add(X_48540, Value(1.6)), Value(1.2)}; invoke(t92450, NM(1127), SITE(59400), t92451, uint32_t(2)); }); }); ({ const Value t92453[] = {Value((-1.0))}; invoke(t92452, NM(169), SITE(59401), t92453, uint32_t(1)); }); }); ({ const Value t92455[] = {TX(500), Value(20.0), made(SHAPE(1039), {made(SHAPE(1063), {Value(0.3)})})}; invoke(t92454, NM(1131), SITE(59402), t92455, uint32_t(3)); }); }); invoke(t92456, NM(101), SITE(59403), nullptr, uint32_t(0)); });
return made(SHAPE(1076), {Value(6.2), listed({add(X_48540, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(3050), (truthy(({ const Value t92457[] = {d_48536}; call(G.eased_6227, undefined, t92457, uint32_t(1)); })) ? TX(4716) : TX(4717))})}), listed({listed({Value(0.1), TX(4703), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w6450, "at", 1, {r4_48541, Value(v_48539), d_48536, G22_48538, z_48542, X_48540}, 2))});
}
// function 181037
Value w6481(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48608 = c.fn->held_()[0]; const Value t_48618 = c.fn->held_()[1]; const double hit3_48610 = num(c.fn->held_()[2]);  Value p_48626 = c[0]; 
return ({ const Value t92614[] = {p_48626, get(P15_48608, NM(621), SITE(59529)), f6477(t_48618, hit3_48610), Value(0.0)}; call(G.mesh2_2490, undefined, t92614, uint32_t(4)); });
}
// function 181588
Value w6599(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49095 = c[0]; 
return ({ const Value t93483[] = {p2_49095}; call(G.silencer_2429, undefined, t93483, uint32_t(1)); });
}
// T6 188871
Value f6775(Value q2_49871, double W9_49872, double w_49867, Value p_49858, Value k_49865) { if (missing(W9_49872)) W9_49872 = w_49867; 
return ({ const Value t94938 = p_49858; ({ const Value t94939[] = {q2_49871, k_49865, Value(W9_49872)}; invoke(t94938, NM(570), SITE(61155), t94939, uint32_t(3)); }); });
}
// hushed 193519
Value f6821() { Globals& G = *now_; 
Value own9_49996 = get(get(G.S43_6759, NM(829), SITE(61555)), NM(484), SITE(61556));
{ Box* n3_49997 = box(Value(1.0));
for (bool t95343 = false;; t95343 = true) { if (t95343) { n3_49997 = box(n3_49997->v); (n3_49997->v = Value((num(n3_49997->v) + 1.0)));
 } if (!less(n3_49997->v, Value(6.0), 0)) break;
(void)({ const Value t95344[] = {Value(function(w6822, "", 0, {own9_49996, Value(reinterpret_cast<uint64_t>(n3_49997), 0)}, 2)), Value((num(n3_49997->v) * 22.0))}; call(global(NM(223), SITE(61557)), undefined, t95344, uint32_t(2)); });
} }
(void)({ const Value t95345[] = {G.sets_8441, Value(140.0)}; call(global(NM(223), SITE(61558)), undefined, t95345, uint32_t(2)); });
return undefined;
}
// text 196849
Value f6895(Value el2_50243, Value s2_50244) { 
if (!equal(get(get(el2_50243, NM(105), SITE(62859)), NM(103), SITE(62860)), s2_50244)) {
{
(void)({ const Value t96581 = s2_50244; set(get(el2_50243, NM(105), SITE(62861)), NM(103), t96581, SITE(62862)); t96581; });
(void)({ const Value t96582 = s2_50244; set(el2_50243, NM(109), t96582, SITE(62863)); t96582; });
(void)({ const Value t96583 = el2_50243; ({ const Value t96584[] = {({ const Value t96585 = global(NM(5), SITE(62864)); ({ const Value t96586[] = {TX(2583)}; invoke(t96585, NM(41), SITE(62865), t96586, uint32_t(1)); }); })}; invoke(t96583, NM(2553), SITE(62866), t96584, uint32_t(1)); }); });
}
}
return undefined;
}
// picture4 197367
Value f6904(Value now4_50326) { Globals& G = *now_; 
(void)({ const Value t97216 = G.beat2_7183; ({ const Value t97217[] = {now4_50326}; invoke(t97216, NM(1307), SITE(63612), t97217, uint32_t(1)); }); });
(void)({ Value t97219 = G.TICK_248; ({ const Value t97218 = get(G.beat2_7183, NM(174), SITE(63613)); set(t97219, NM(174), t97218, SITE(63614)); t97218; }); });
(void)({ const Value t97220 = now4_50326; set(G.TICK_248, NM(2514), t97220, SITE(63615)); t97220; });
double dt_50327 = Jmin(0.1, (num(get(G.beat2_7183, NM(2636), SITE(63616))) / 1000.0));
(void)({ const Value t97221[] = {Value(dt_50327)}; call(G.standStill_6951, undefined, t97221, uint32_t(1)); });
Box* t_50328 = box(({ const Value t97222 = G.host4_6740; ({ const Value t97223[] = {get(G.beat2_7183, NM(174), SITE(63617))}; invoke(t97222, NM(386), SITE(63618), t97223, uint32_t(1)); }); }));
(void)({ const Value t97224[] = {get(G.beat2_7183, NM(174), SITE(63619))}; call(G.step4_5176, undefined, t97224, uint32_t(1)); });
(void)({ const Value t97225 = G.evening2_6994; ({ const Value t97226[] = {now4_50326}; invoke(t97225, NM(1307), SITE(63620), t97226, uint32_t(1)); }); });
if (truthy(({ const bool t97227 = (equal(get(G.S43_6759, NM(1221), SITE(63621)), TX(2385)) && equal(get(G.S43_6759, NM(603), SITE(63622)), TX(2385))); !t97227 ? Value(t97227) : get(t_50328->v, NM(127), SITE(63623)); }))) {
(void)(t_50328->v = ({ Obj* t97228 = object(3); copyInto(t97228, t_50328->v); t97228->put(NM(2), get(t_50328->v, NM(127), SITE(63624))); t97228->put(NM(127), Value(0.0)); Value{t97228}; }));
}
if (truthy(({ const bool t97230 = (({ Value t97229 = get(t_50328->v, NM(0), SITE(63625)); equal(t97229, ({ 0.0; undefined; })); }) || !truthy(get(G.S43_6759, NM(1137), SITE(63626)))); t97230 ? Value(t97230) : G.hello_6980; }))) {
return undefined;
}
(void)({ const Value t97231 = G.report_247; ({ const Value t97232[] = {TX(5350)}; invoke(t97231, NM(986), SITE(63627), t97232, uint32_t(1)); }); });
(void)f6899(t_50328->v, dt_50327);
(void)({ const Value t97233 = G.report_247; ({ const Value t97234[] = {TX(3957)}; invoke(t97233, NM(986), SITE(63628), t97234, uint32_t(1)); }); });
if ((equal(get(G.S43_6759, NM(603), SITE(63629)), TX(637)) || equal(get(G.S43_6759, NM(603), SITE(63630)), TX(5098)))) {
(void)({ Value t97236; t97236 = ({ const Value t97238 = ({ const Value t97237 = get(G.CHIP_48, NM(586), SITE(63631)); if (t97237.none()) goto L97235; get(t97237, NM(2414), SITE(63632)); }); if (t97238.none()) goto L97235; ({ const Value t97239[] = {Value(false)}; invoke(t97238, NM(2637), SITE(63633), t97239, uint32_t(1)); }); }); L97235: t97236; });
}
(void)f6900();
if (equal(get(G.S43_6759, NM(603), SITE(63634)), TX(637))) {
{
(void)({ const Value t97240 = G.garage2_7083; ({ const Value t97241[] = {t_50328->v}; invoke(t97240, NM(386), SITE(63635), t97241, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S43_6759, NM(603), SITE(63636)), TX(5098))) {
{
(void)({ const Value t97242 = G.career_7086; ({ const Value t97243[] = {Value(dt_50327)}; invoke(t97242, NM(386), SITE(63637), t97243, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S43_6759, NM(1221), SITE(63638)), TX(3061))) {
{
(void)({ const Value t97244 = G.venue_7078; ({ const Value t97245[] = {Value(dt_50327), made(SHAPE(1247), {Value(equal(get(G.S43_6759, NM(1221), SITE(63639)), TX(52))), Value(((!!truthy(get(G.S43_6759, NM(680), SITE(63640))) || equal(get(G.S43_6759, NM(1221), SITE(63641)), TX(2385))) || !!truthy(call(G.friend_5175, undefined, nullptr, uint32_t(0))))), Value(function(w6905, "send", 2, {}, 2)), get(t_50328->v, NM(1911), SITE(63642)), get(t_50328->v, NM(1519), SITE(63643))})}; invoke(t97244, NM(681), SITE(63644), t97245, uint32_t(2)); }); });
(void)({ Value t97247 = get(G.strip5_6751, NM(2201), SITE(63646)); ({ const Value t97246 = get(G.venue_7078, NM(86), SITE(63645)); set(t97247, NM(86), t97246, SITE(63647)); t97246; }); });
if ((equal(get(G.S43_6759, NM(1221), SITE(63648)), TX(52)) && !truthy(call(G.friend_5175, undefined, nullptr, uint32_t(0))))) {
(void)f6901(t_50328->v, dt_50327);
}
if (truthy(({ const Value t97250 = ({ const Value t97249 = ({ const Value t97248 = get(G.S43_6759, NM(617), SITE(63649)); !truthy(t97248) ? t97248 : Value(less(get(t_50328->v, NM(1912), SITE(63650)), Value(1.0), 3)); }); !truthy(t97249) ? t97249 : Value(less(get(t_50328->v, NM(1912), SITE(63651)), Value(3.0), 2)); }); !truthy(t97250) ? t97250 : Value(!truthy(get(G.venue_7078, NM(628), SITE(63652)))); }))) {
(void)({ Value t97252 = get(G.S43_6759, NM(617), SITE(63654)); ({ const Value t97251 = get(G.venue_7078, NM(1634), SITE(63653)); set(t97252, NM(754), t97251, SITE(63655)); t97251; }); });
}
if ((((equal(get(G.S43_6759, NM(1221), SITE(63656)), TX(52)) && !less(get(t_50328->v, NM(1912), SITE(63657)), Value(0.0), 1)) && ({ Value t97253 = get(G.S43_6759, NM(1520), SITE(63658)); !equal(t97253, get(G.venue_7078, NM(640), SITE(63659))); })) && !truthy(({ Value t97255; t97255 = ({ const Value t97256 = get(G.S43_6759, NM(680), SITE(63660)); if (t97256.none()) goto L97254; get(t97256, NM(2235), SITE(63661)); }); L97254: t97255; })))) {
(void)f6811(undefined);
}
if (((equal(get(G.S43_6759, NM(1221), SITE(63662)), TX(52)) && !less(get(t_50328->v, NM(1912), SITE(63663)), Value(0.0), 1)) && (std::fabs(({ Value t97258 = ({ const Value t97257 = get(G.S43_6759, NM(673), SITE(63664)); truthy(t97257) ? t97257 : Value(1.0); }); (num(t97258) - num(get(G.venue_7078, NM(673), SITE(63665)))); })) > 0.08))) {
{
(void)({ Value t97260 = G.S43_6759; ({ const Value t97259 = get(G.venue_7078, NM(673), SITE(63666)); set(t97260, NM(673), t97259, SITE(63667)); t97259; }); });
Value k_50331 = ({ Value t97263 = get(G.S43_6759, NM(1137), SITE(63669)); ({ const Value t97262 = ({ const Value t97261[] = {get(G.S43_6759, NM(495), SITE(63668))}; call(G.track2_6764, undefined, t97261, uint32_t(1)); }); set(t97263, NM(1556), t97262, SITE(63670)); t97262; }); });
(void)({ const Value t97264 = G.strip5_6751; ({ const Value t97265[] = {get(G.S43_6759, NM(495), SITE(63671)), get(G.S43_6759, NM(1137), SITE(63672)), k_50331}; invoke(t97264, NM(2526), SITE(63673), t97265, uint32_t(3)); }); });
(void)({ const Value t97266 = G.host4_6740; ({ const Value t97267[] = {TX(3008), made(SHAPE(1209), {Value(7.0), get(k_50331, NM(2023), SITE(63674))})}; invoke(t97266, NM(2527), SITE(63675), t97267, uint32_t(2)); }); });
(void)({ const Value t97268 = G.stand8_6742; ({ const Value t97269[] = {made(SHAPE(1218), {get(G.S43_6759, NM(495), SITE(63676)), get(k_50331, NM(1852), SITE(63677)), ({ Value t97270 = get(k_50331, NM(1852), SITE(63678)); add(t97270, get(k_50331, NM(2023), SITE(63679))); })})}; invoke(t97268, NM(2201), SITE(63680), t97269, uint32_t(1)); }); });
(void)f6828();
}
}
if (((equal(get(G.S43_6759, NM(1221), SITE(63681)), TX(52)) && !less(get(t_50328->v, NM(1912), SITE(63682)), Value(0.0), 1)) && ({ Value t97271 = get(G.S43_6759, NM(674), SITE(63683)); !equal(t97271, get(G.venue_7078, NM(674), SITE(63684))); }))) {
{
Value first4_50332 = ({ const Value t97275 = ({ const Value t97274 = ({ const bool t97273 = ({ Value t97272 = get(G.S43_6759, NM(674), SITE(63685)); equal(t97272, ({ 0.0; undefined; })); }); !t97273 ? Value(t97273) : get(G.venue_7078, NM(628), SITE(63686)); }); !truthy(t97274) ? t97274 : Value(!truthy(get(get(G.venue_7078, NM(640), SITE(63687)), NM(2019), SITE(63688)))); }); !truthy(t97275) ? t97275 : Value(equal(get(get(G.venue_7078, NM(640), SITE(63689)), NM(183), SITE(63690)), Value(1.0))); });
(void)({ Value t97277 = G.S43_6759; ({ const Value t97276 = get(G.venue_7078, NM(674), SITE(63691)); set(t97277, NM(674), t97276, SITE(63692)); t97276; }); });
if (!truthy(first4_50332)) {
(void)f6828();
}
}
}
}
}
if (((((((equal(get(G.S43_6759, NM(1221), SITE(63693)), TX(3061)) && equal(get(G.S43_6759, NM(603), SITE(63694)), TX(3061))) && !truthy(get(G.S43_6759, NM(680), SITE(63695)))) && !truthy(get(G.tour_7077, NM(2528), SITE(63696)))) && ({ Value t97278 = get(G.S43_6759, NM(2530), SITE(63697)); equal(t97278, get(G.S43_6759, NM(495), SITE(63698))); })) && less(get(t_50328->v, NM(2584), SITE(63699)), Value(0.0), 3)) && (({ Value t97280 = ({ const Value t97279 = global(NM(218), SITE(63700)); invoke(t97279, NM(219), SITE(63701), nullptr, uint32_t(0)); }); (num(t97280) - num(get(G.S43_6759, NM(2534), SITE(63702)))); }) > 1200.0))) {
{
if ((std::fabs(({ Value t97283 = ({ const Value t97282 = ({ Value t97281 = G.tanks_6781; element(t97281, get(G.S43_6759, NM(495), SITE(63703))); }); !t97282.none() ? t97282 : Value((-1.0)); }); (num(t97283) - num(get(t_50328->v, NM(2584), SITE(63704)))); })) > 0.02)) {
{
(void)({ Value t97285 = G.tanks_6781; Value t97286 = get(G.S43_6759, NM(495), SITE(63706)); ({ const Value t97284 = get(t_50328->v, NM(2584), SITE(63705)); put(t97285, t97286, t97284); t97284; }); });
(void)({ const double t97287 = 1.0; set(G.tanks_6781, NM(81), Value(t97287), SITE(63707)); t97287; });
}
}
}
}
(void)({ const Value t97288[] = {t_50328->v, (equal(get(G.S43_6759, NM(1221), SITE(63711)), TX(3061)) ? Value(!!truthy(get(G.tour_7077, NM(65), SITE(63708)))) : ({ const bool t97289 = equal(get(G.S43_6759, NM(1221), SITE(63709)), TX(52)); !t97289 ? Value(t97289) : get(G.venue_7078, NM(65), SITE(63710)); }))}; call(G.lampStep_6904, undefined, t97288, uint32_t(2)); });
(void)({ Value t97297 = G.tour_7077; ({ const Value t97296 = ({ Value t97295 = get(G.strip5_6751, NM(2201), SITE(63716)); ({ const Value t97294 = ({ Value t97293 = get(G.stage_6752, NM(2201), SITE(63714)); ({ const Value t97292 = ({ Value t97291 = get(G.tour_7077, NM(2201), SITE(63712)); ({ const Value t97290 = G.lamps3_6897; set(t97291, NM(197), t97290, SITE(63713)); t97290; }); }); set(t97293, NM(197), t97292, SITE(63715)); t97292; }); }); set(t97295, NM(197), t97294, SITE(63717)); t97294; }); }); set(t97297, NM(197), t97296, SITE(63718)); t97296; }); });
(void)({ const Value t97298[] = {t_50328->v, Value(dt_50327)}; call(G.wipeStep_6896, undefined, t97298, uint32_t(2)); });
(void)({ Value t97302 = G.tour_7077; ({ const Value t97301 = ({ Value t97300 = G.strip5_6751; ({ const Value t97299 = G.wipers_6889; set(t97300, NM(2638), t97299, SITE(63719)); t97299; }); }); set(t97302, NM(2638), t97301, SITE(63720)); t97301; }); });
if (truthy(({ const Value t97306 = ({ const bool t97303 = (less(get(G.S43_6759, NM(2026), SITE(63721)), Value(0.0), 1) || less(get(G.S43_6759, NM(392), SITE(63722)), Value(0.0), 1)); t97303 ? Value(t97303) : get(G.onGrid2_6813, NM(1567), SITE(63723)); }); !truthy(t97306) ? t97306 : Value((({ Value t97305 = ({ const Value t97304 = global(NM(218), SITE(63724)); invoke(t97304, NM(219), SITE(63725), nullptr, uint32_t(0)); }); (num(t97305) - num(G.heldAt_6811)); }) > 250.0)); }))) {
(void)call(G.pedals_6814, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S43_6759, NM(1221), SITE(63726)), TX(3061))) {
{
{
Value q2_50334 = ({ const Value t97307[] = {TX(5173)}; call(G.__6732, undefined, t97307, uint32_t(1)); }); bool off3_50335 = (!truthy(get(G.tour_7077, NM(2528), SITE(63727))) && !truthy(({ const Value t97311 = get(G.tour_7077, NM(1849), SITE(63728)); !truthy(t97311) ? t97311 : ({ Value t97309; t97309 = ({ const Value t97310 = get(G.tour_7077, NM(1595), SITE(63729)); if (t97310.none()) goto L97308; get(t97310, NM(2629), SITE(63730)); }); L97308: t97309; }); })));
if ((equal(get(G.S43_6759, NM(603), SITE(63731)), TX(3061)) && !equal(get(q2_50334, NM(1158), SITE(63732)), Value(off3_50335)))) {
(void)({ const bool t97312 = off3_50335; set(q2_50334, NM(1158), Value(t97312), SITE(63733)); t97312; });
}
if (truthy(get(G.tour_7077, NM(2528), SITE(63734)))) {
{
Value a2_50336 = (truthy(({ const Value t97314 = get(G.tilt_6981, NM(220), SITE(63736)); !truthy(t97314) ? t97314 : Value(!truthy(G.sheet9_6983)); })) ? ({ const Value t97313 = get(G.tilt_6981, NM(2639), SITE(63735)); truthy(t97313) ? t97313 : Value(0.0); }) : Value(0.0));
(void)({ const Value t97315 = G.tour_7077; ({ const Value t97316[] = {TX(5351), Value((Jsign(num(a2_50336)) * Jmin(1.0, (Jmax(0.0, (std::fabs(num(a2_50336)) - 2.0)) / 20.0))))}; invoke(t97315, NM(761), SITE(63737), t97316, uint32_t(2)); }); });
(void)({ const Value t97317 = G.tour_7077; ({ const Value t97318[] = {TX(31), (truthy(G.sheet9_6983) ? Value(0.0) : ({ const Value t97319 = G.pad2_7148; invoke(t97319, NM(245), SITE(63738), nullptr, uint32_t(0)); }))}; invoke(t97317, NM(761), SITE(63739), t97318, uint32_t(2)); }); });
}
}
}
(void)({ const double t97320 = dt_50327; set(G.tour_7077, NM(2640), Value(t97320), SITE(63740)); t97320; });
(void)({ const Value t97321 = G.tour_7077; ({ const Value t97322[] = {t_50328->v, Value((truthy(get(G.halt_6950, NM(220), SITE(63741))) ? 0.0 : dt_50327))}; invoke(t97321, NM(681), SITE(63742), t97322, uint32_t(2)); }); });
(void)({ Value t97323 = t_50328->v; f6882(t97323, (truthy(get(G.halt_6950, NM(220), SITE(63743))) ? 0.0 : dt_50327)); });
(void)({ const Value t97324 = G.report_247; ({ const Value t97325[] = {TX(604)}; invoke(t97324, NM(986), SITE(63744), t97325, uint32_t(1)); }); });
(void)({ Value t97327 = G.tour_7077; ({ const Value t97326 = G.trip3_7161; set(t97327, NM(2641), t97326, SITE(63745)); t97326; }); });
{
Value go4_50337 = ({ const Value t97332 = ({ const Value t97328 = get(G.body2_6733, NM(18), SITE(63746)); ({ const Value t97329[] = {TX(5194)}; invoke(t97328, NM(2081), SITE(63747), t97329, uint32_t(1)); }); }); !truthy(t97332) ? t97332 : Value(!truthy(({ const Value t97330 = get(G.body2_6733, NM(18), SITE(63748)); ({ const Value t97331[] = {TX(5352)}; invoke(t97330, NM(2081), SITE(63749), t97331, uint32_t(1)); }); }))); });
if (!truthy(go4_50337)) {
(void)(G.coverAt_6959 = ({ const Value t97333 = global(NM(218), SITE(63750)); invoke(t97333, NM(219), SITE(63751), nullptr, uint32_t(0)); }));
}
(void)({ Value t97340 = G.tour_7077; ({ const Value t97339 = ({ const Value t97338 = go4_50337; !truthy(t97338) ? t97338 : Value((!truthy(({ const Value t97334 = get(G.body2_6733, NM(18), SITE(63752)); ({ const Value t97335[] = {TX(1949)}; invoke(t97334, NM(2081), SITE(63753), t97335, uint32_t(1)); }); })) || (({ Value t97337 = ({ const Value t97336 = global(NM(218), SITE(63754)); invoke(t97336, NM(219), SITE(63755), nullptr, uint32_t(0)); }); (num(t97337) - num(G.coverAt_6959)); }) > 320.0))); }); set(t97340, NM(530), t97339, SITE(63756)); t97339; }); });
}
(void)({ const Value t97341[] = {Value(function(w6906, "", 0, {Value(reinterpret_cast<uint64_t>(t_50328), 0)}, 2))}; call(G.safely_7181, undefined, t97341, uint32_t(1)); });
(void)({ const Value t97342 = G.report_247; ({ const Value t97343[] = {TX(3061)}; invoke(t97342, NM(986), SITE(63757), t97343, uint32_t(1)); }); });
Value c2_50333 = ({ const Value t97344[] = {TX(5184)}; call(G.__6732, undefined, t97344, uint32_t(1)); });
(void)({ const Value t97345 = get(c2_50333, NM(18), SITE(63758)); ({ const Value t97346[] = {TX(2612), Value((less(get(t_50328->v, NM(2609), SITE(63759)), Value(0.0), 1) || less(({ Value t97348; t97348 = ({ const Value t97349 = get(G.tour_7077, NM(2642), SITE(63760)); if (t97349.none()) goto L97347; get(t97349, NM(1308), SITE(63761)); }); L97347: t97348; }), Value(0.0), 1)))}; invoke(t97345, NM(19), SITE(63762), t97346, uint32_t(2)); }); });
(void)f61(c2_50333, TX(5185), undefined);
}
}
(void)({ const Value t97350[] = {Value(dt_50327)}; call(G.showBuild_6955, undefined, t97350, uint32_t(1)); });
(void)({ const Value t97351 = G.radio2_6744; ({ const Value t97352[] = {({ const Value t97354 = ({ const bool t97353 = equal(get(G.S43_6759, NM(1221), SITE(63763)), TX(2385)); !t97353 ? Value(t97353) : get(G.S43_6759, NM(2546), SITE(63764)); }); !truthy(t97354) ? t97354 : Value(!truthy(get(global(NM(5), SITE(63765)), NM(1158), SITE(63766)))); })}; invoke(t97351, NM(681), SITE(63767), t97352, uint32_t(1)); }); });
(void)({ Value t97356 = G.curve8_6750; ({ const Value t97355 = (equal(get(G.S43_6759, NM(1221), SITE(63768)), TX(2385)) ? G.stage_6752 : null); set(t97356, NM(617), t97355, SITE(63769)); t97355; }); });
if (equal(get(G.S43_6759, NM(1221), SITE(63770)), TX(2385))) {
{
(void)({ const Value t97357 = G.stage_6752; ({ const Value t97358[] = {t_50328->v, Value(dt_50327)}; invoke(t97357, NM(681), SITE(63771), t97358, uint32_t(2)); }); });
if (truthy(get(get(G.stage_6752, NM(103), SITE(63772)), NM(4), SITE(63773)))) {
(void)({ const Value t97359[] = {Value(function(w6907, "", 0, {Value(reinterpret_cast<uint64_t>(t_50328), 0)}, 2))}; call(G.safely_7181, undefined, t97359, uint32_t(1)); });
}
}
}
{
Value B14_50338 = get(G.body2_6733, NM(18), SITE(63774));
if (truthy(({ const bool t97364 = !truthy(({ const Value t97360 = B14_50338; ({ const Value t97361[] = {TX(5194)}; invoke(t97360, NM(2081), SITE(63775), t97361, uint32_t(1)); }); })); t97364 ? Value(t97364) : ({ const Value t97362 = B14_50338; ({ const Value t97363[] = {TX(5352)}; invoke(t97362, NM(2081), SITE(63776), t97363, uint32_t(1)); }); }); }))) {
(void)(G.coverAt_6959 = ({ const Value t97365 = global(NM(218), SITE(63777)); invoke(t97365, NM(219), SITE(63778), nullptr, uint32_t(0)); }));
}
(void)({ Value t97375 = G.HUD_71; ({ const Value t97374 = ({ const Value t97373 = ({ const Value t97370 = ({ const Value t97366 = B14_50338; ({ const Value t97367[] = {TX(1949)}; invoke(t97366, NM(2081), SITE(63779), t97367, uint32_t(1)); }); }); !truthy(t97370) ? t97370 : ({ const Value t97368 = B14_50338; ({ const Value t97369[] = {TX(5115)}; invoke(t97368, NM(2081), SITE(63780), t97369, uint32_t(1)); }); }); }); !truthy(t97373) ? t97373 : Value((({ Value t97372 = ({ const Value t97371 = global(NM(218), SITE(63781)); invoke(t97371, NM(219), SITE(63782), nullptr, uint32_t(0)); }); (num(t97372) - num(G.coverAt_6959)); }) < 320.0)); }); set(t97375, NM(1063), t97374, SITE(63783)); t97374; }); });
}
(void)f6898(t_50328->v);
{
Value seat3_50339 = ({ const Value t97384 = ({ const Value t97380 = ({ const Value t97378 = ({ const Value t97376 = get(G.body2_6733, NM(18), SITE(63784)); ({ const Value t97377[] = {TX(5114)}; invoke(t97376, NM(2081), SITE(63785), t97377, uint32_t(1)); }); }); !truthy(t97378) ? t97378 : Value(!!truthy(get(G.mini_6747, NM(186), SITE(63786)))); }); !truthy(t97380) ? t97380 : Value(!equal(get(({ const Value t97379[] = {get(get(G.mini_6747, NM(103), SITE(63788)), NM(605), SITE(63789))}; call(global(NM(2643), SITE(63787)), undefined, t97379, uint32_t(1)); }), NM(2644), SITE(63790)), TX(305))); }); !truthy(t97384) ? t97384 : Value(!!truthy(({ Value t97382; t97382 = ({ const Value t97383 = (equal(get(G.S43_6759, NM(1221), SITE(63794)), TX(3061)) ? get(G.tour_7077, NM(1595), SITE(63791)) : (equal(get(G.S43_6759, NM(1221), SITE(63793)), TX(52)) ? get(G.strip5_6751, NM(1595), SITE(63792)) : null)); if (t97383.none()) goto L97381; get(t97383, NM(2629), SITE(63795)); }); L97381: t97382; }))); });
if (!equal(({ const Value t97385 = get(G.body2_6733, NM(18), SITE(63796)); ({ const Value t97386[] = {TX(5115)}; invoke(t97385, NM(2081), SITE(63797), t97386, uint32_t(1)); }); }), seat3_50339)) {
{
(void)({ const Value t97387 = get(G.body2_6733, NM(18), SITE(63798)); ({ const Value t97388[] = {TX(5115), seat3_50339}; invoke(t97387, NM(19), SITE(63799), t97388, uint32_t(2)); }); });
(void)({ Value t97391 = G.tour_7077; ({ const double t97390 = ({ const double t97389 = 0.0; set(G.strip5_6751, NM(1822), Value(t97389), SITE(63800)); t97389; }); set(t97391, NM(1822), Value(t97390), SITE(63801)); t97390; }); });
(void)({ Value t97393 = G.mini_6747; ({ const Value t97392 = (truthy(seat3_50339) ? G.tach_6745 : null); set(t97393, NM(417), t97392, SITE(63802)); t97392; }); });
(void)({ Value t97396 = get(G.mini_6747, NM(103), SITE(63805)); ({ const bool t97395 = ({ const bool t97394 = true; set(get(G.tach_6745, NM(103), SITE(63803)), NM(2568), Value(t97394), SITE(63804)); t97394; }); set(t97396, NM(2568), Value(t97395), SITE(63806)); t97395; }); });
}
}
Value two11_50340 = ({ const Value t97399 = seat3_50339; !truthy(t97399) ? t97399 : ({ const Value t97397 = G.BIKE_6855; ({ const Value t97398[] = {get(G.S43_6759, NM(495), SITE(63807))}; invoke(t97397, NM(443), SITE(63808), t97398, uint32_t(1)); }); }); });
if (!equal(({ const Value t97400 = get(G.body2_6733, NM(18), SITE(63809)); ({ const Value t97401[] = {TX(979)}; invoke(t97400, NM(2081), SITE(63810), t97401, uint32_t(1)); }); }), two11_50340)) {
{
(void)({ const Value t97402 = get(G.body2_6733, NM(18), SITE(63811)); ({ const Value t97403[] = {TX(979), two11_50340}; invoke(t97402, NM(19), SITE(63812), t97403, uint32_t(2)); }); });
(void)({ Value t97406 = G.tour_7077; ({ const double t97405 = ({ const double t97404 = 0.0; set(G.strip5_6751, NM(1822), Value(t97404), SITE(63813)); t97404; }); set(t97406, NM(1822), Value(t97405), SITE(63814)); t97405; }); });
}
}
Value off3_50341 = ({ const Value t97410 = seat3_50339; !truthy(t97410) ? t97410 : Value(!!truthy(({ Value t97408; t97408 = ({ const Value t97409 = (equal(get(G.S43_6759, NM(1221), SITE(63817)), TX(3061)) ? get(G.tour_7077, NM(1595), SITE(63815)) : get(G.strip5_6751, NM(1595), SITE(63816))); if (t97409.none()) goto L97407; get(t97409, NM(595), SITE(63818)); }); L97407: t97408; }))); });
if (!equal(({ const Value t97411 = get(G.body2_6733, NM(18), SITE(63819)); ({ const Value t97412[] = {TX(5353)}; invoke(t97411, NM(2081), SITE(63820), t97412, uint32_t(1)); }); }), off3_50341)) {
{
(void)({ const Value t97413 = get(G.body2_6733, NM(18), SITE(63821)); ({ const Value t97414[] = {TX(5353), off3_50341}; invoke(t97413, NM(19), SITE(63822), t97414, uint32_t(2)); }); });
(void)({ Value t97417 = G.tour_7077; ({ const double t97416 = ({ const double t97415 = 0.0; set(G.strip5_6751, NM(1822), Value(t97415), SITE(63823)); t97415; }); set(t97417, NM(1822), Value(t97416), SITE(63824)); t97416; }); });
}
}
}
if (less(get(G.EYE_113, NM(34), SITE(63825)), Value(0.0), 1)) {
({ const Value t97418 = G.EYE_113; const Value t97420 = get(t97418, NM(34), SITE(63826)); const double t97421 = (num(t97420) - 1.0); set(t97418, NM(34), Value(t97421), SITE(63827)); t97421; });
}
{
(void)({ Value t97423 = G.EYE_113; ({ const bool t97422 = equal(get(G.S43_6759, NM(1221), SITE(63828)), TX(52)); set(t97423, NM(680), Value(t97422), SITE(63829)); t97422; }); });
Value run9_50342 = ({ const Value t97424 = get(G.EYE_113, NM(680), SITE(63830)); !truthy(t97424) ? t97424 : Value((equal(get(t_50328->v, NM(1912), SITE(63831)), Value(1.0)) || equal(get(t_50328->v, NM(1912), SITE(63832)), Value(2.0)))); }); double e_50343 = Jmin(1.0, Jmax(0.0, num(({ Value t97425 = get(G.EYE_113, NM(220), SITE(63833)); add(t97425, Value(((truthy(run9_50342) ? dt_50327 : (-dt_50327)) * 4.0))); }))));
(void)({ const double t97426 = e_50343; set(G.EYE_113, NM(220), Value(t97426), SITE(63834)); t97426; });
if (!equal(({ const Value t97427 = get(G.body2_6733, NM(18), SITE(63835)); ({ const Value t97428[] = {TX(3169)}; invoke(t97427, NM(2081), SITE(63836), t97428, uint32_t(1)); }); }), run9_50342)) {
(void)({ const Value t97429 = get(G.body2_6733, NM(18), SITE(63837)); ({ const Value t97430[] = {TX(3169), run9_50342}; invoke(t97429, NM(19), SITE(63838), t97430, uint32_t(2)); }); });
}
}
{
Value l_50344 = get(G.SEEN_178, NM(133), SITE(63839)); double to2_50345 = ((!equal(get(G.S43_6759, NM(1221), SITE(63840)), TX(2385)) && less(get(G.lamps3_6897, NM(433), SITE(63841)), Value(0.0), 1)) ? 1.0 : 0.0);
(void)({ const Value t97433 = ((std::fabs((to2_50345 - num(get(l_50344, NM(220), SITE(63845))))) < 0.01) ? Value(to2_50345) : ({ Value t97432 = get(l_50344, NM(220), SITE(63842)); add(t97432, Value(({ double t97431 = (less(Value(to2_50345), get(l_50344, NM(220), SITE(63843)), 1) ? 1.0 : (-1.0)); (t97431 * Jmin(std::fabs((to2_50345 - num(get(l_50344, NM(220), SITE(63844))))), (dt_50327 / 0.3))); }))); })); set(l_50344, NM(220), t97433, SITE(63846)); t97433; });
(void)({ const Value t97435 = ({ const Value t97434 = (equal(get(G.S43_6759, NM(1221), SITE(63850)), TX(3061)) ? get(G.tour_7077, NM(756), SITE(63847)) : (equal(get(G.S43_6759, NM(1221), SITE(63849)), TX(52)) ? get(G.strip5_6751, NM(756), SITE(63848)) : null)); truthy(t97434) ? t97434 : call(G.noon_350, undefined, nullptr, uint32_t(0)); }); set(l_50344, NM(756), t97435, SITE(63851)); t97435; });
if (truthy(({ const bool t97438 = ({ Value t97437 = G.nightI_6887; !equal(t97437, ({ const Value t97436[] = {get(G.S43_6759, NM(495), SITE(63852))}; call(G.bodyOf_127, undefined, t97436, uint32_t(1)); })); }); !t97438 ? Value(t97438) : G.panels_6886; }))) {
{
(void)(G.nightI_6887 = ({ const Value t97439[] = {get(G.S43_6759, NM(495), SITE(63853))}; call(G.bodyOf_127, undefined, t97439, uint32_t(1)); }));
(void)({ const Value t97440 = global(NM(50), SITE(63854)); ({ const Value t97441[] = {l_50344, ({ const Value t97442[] = {G.nightI_6887}; call(G.nightOf_6888, undefined, t97442, uint32_t(1)); })}; invoke(t97440, NM(55), SITE(63855), t97441, uint32_t(2)); }); });
}
}
(void)({ const Value t97444 = ({ const Value t97443 = get(G.lamps3_6897, NM(1487), SITE(63856)); !truthy(t97443) ? t97443 : Value(less(get(t_50328->v, NM(449), SITE(63857)), Value(0.0), 1)); }); set(l_50344, NM(1487), t97444, SITE(63858)); t97444; });
}
(void)({ const Value t97445 = global(NM(50), SITE(63859)); ({ const Value t97446[] = {G.SEEN_178, made(SHAPE(1248), {get(get(get(G.S43_6759, NM(1137), SITE(63860)), NM(2345), SITE(63861)), NM(2054), SITE(63862)), Value((!!truthy(get(get(G.S43_6759, NM(2536), SITE(63863)), NM(189), SITE(63864))) && !equal(get(get(G.S43_6759, NM(233), SITE(63865)), NM(189), SITE(63866)), Value(4.0)))), ({ Value t97447 = listed({TX(195), TX(3363), TX(1781), TX(5354), TX(3559)}); element(t97447, get(get(G.S43_6759, NM(233), SITE(63867)), NM(189), SITE(63868))); }), get(G.tach_6745, NM(424), SITE(63869)), get(G.tach_6745, NM(814), SITE(63870))})}; invoke(t97445, NM(55), SITE(63871), t97446, uint32_t(2)); }); });
if (less(get(G.HUD_71, NM(551), SITE(63872)), Value(3.0), 0)) {
{
(void)({ const Value t97448 = G.tach_6745; ({ const Value t97449[] = {t_50328->v, G.SEEN_178, Value(dt_50327)}; invoke(t97448, NM(451), SITE(63873), t97449, uint32_t(3)); }); });
if (truthy(get(get(G.mini_6747, NM(103), SITE(63874)), NM(4), SITE(63875)))) {
(void)({ const Value t97450 = G.mini_6747; ({ const Value t97451[] = {t_50328->v}; invoke(t97450, NM(451), SITE(63876), t97451, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_6746, NM(103), SITE(63877)), NM(4), SITE(63878)))) {
(void)({ const Value t97452 = G.chan_6746; ({ const Value t97453[] = {t_50328->v, Value(dt_50327)}; invoke(t97452, NM(451), SITE(63879), t97453, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces2_6748, NM(103), SITE(63880)), NM(4), SITE(63881)))) {
(void)({ const Value t97454 = G.traces2_6748; ({ const Value t97455[] = {t_50328->v}; invoke(t97454, NM(451), SITE(63882), t97455, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_6749, NM(103), SITE(63883)), NM(4), SITE(63884)))) {
(void)({ const Value t97456 = G.cyl_6749; ({ const Value t97457[] = {t_50328->v, get(G.host4_6740, NM(2646), SITE(63885))}; invoke(t97456, NM(451), SITE(63886), t97457, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve8_6750, NM(103), SITE(63887)), NM(4), SITE(63888)))) {
(void)({ const Value t97458 = G.curve8_6750; ({ const Value t97459[] = {t_50328->v}; invoke(t97458, NM(451), SITE(63889), t97459, uint32_t(1)); }); });
}
(void)({ const Value t97460 = G.report_247; ({ const Value t97461[] = {TX(5355)}; invoke(t97460, NM(986), SITE(63890), t97461, uint32_t(1)); }); });
if (truthy(({ const Value t97462 = get(get(G.strip5_6751, NM(103), SITE(63891)), NM(4), SITE(63892)); !truthy(t97462) ? t97462 : Value(equal(get(G.S43_6759, NM(1221), SITE(63893)), TX(52))); }))) {
{
(void)({ const Value t97463[] = {Value(function(w6908, "", 0, {Value(reinterpret_cast<uint64_t>(t_50328), 0), Value(dt_50327)}, 2))}; call(G.safely_7181, undefined, t97463, uint32_t(1)); });
(void)({ const Value t97464 = G.report_247; ({ const Value t97465[] = {TX(52)}; invoke(t97464, NM(986), SITE(63894), t97465, uint32_t(1)); }); });
}
}
if (((G.slow4_7157 = (G.slow4_7157 + dt_50327)) > 0.5)) {
{
(void)(G.slow4_7157 = 0.0);
(void)({ Value t97468 = ({ const Value t97466[] = {TX(5358)}; call(G.__6732, undefined, t97466, uint32_t(1)); }); ({ const Value t97467 = glue({TX(5356), Value(Jround((num(get(G.host4_6740, NM(2647), SITE(63895))) * 100.0))), TX(5357)}); set(t97468, NM(109), t97467, SITE(63896)); t97467; }); });
}
}
return undefined;
}
// keys 713
Value w7012(const Call& c) { (void)c;      
return Value((truthy(({ const Value t98206 = get(get(global(NM(5), SITE(64638)), NM(6), SITE(64639)), NM(18), SITE(64640)); ({ const Value t98207[] = {TX(5057)}; invoke(t98206, NM(2081), SITE(64641), t98207, uint32_t(1)); }); })) ? 0.0 : 38.0));
}
// setCar 1319
Value w7118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51054 = c[0]; 
(void)({ const Value t99204 = car3_51054; set(self, NM(1137), t99204, SITE(65533)); t99204; });
(void)({ const double t99205 = 40.0; set(self, NM(13), Value(t99205), SITE(65534)); t99205; });
(void)({ const bool t99206 = true; set(get(self, NM(103), SITE(65535)), NM(2568), Value(t99206), SITE(65536)); t99206; });
return undefined;
}
// drums 1493
Value f7147(Value p_51200, Value s2_51201, Value x_51202, Value y_51203, double h4_51204, double n3_51205, Value ink2_51206, Value bed3_51207, Value SOFT11_51186) { if (missing(ink2_51206)) ink2_51206 = TX(5511); if (missing(bed3_51207)) bed3_51207 = TX(5512); 
if (truthy(get(p_51200, NM(2334), SITE(65754)))) {
return undefined;
}
if (truthy(get(p_51200, NM(774), SITE(65755)))) {
(void)({ const Value t99459 = p_51200; ({ const Value t99460[] = {s2_51201, x_51202, y_51203}; invoke(t99459, NM(2182), SITE(65756), t99460, uint32_t(3)); }); });
}
(void)(s2_51201 = ({ const Value t99461 = Value(toStr(s2_51201)); ({ const Value t99462[] = {Value(n3_51205), TX(67)}; invoke(t99461, NM(1194), SITE(65757), t99462, uint32_t(2)); }); }));
double w_51208 = (h4_51204 * 0.82); double W9_51209 = (n3_51205 * w_51208);
(void)({ const Value t99463 = p_51200; ({ const Value t99464[] = {Value(((num(x_51202) - (W9_51209 / 2.0)) - 2.0)), Value((num(y_51203) - (h4_51204 * 0.68))), Value((W9_51209 + 4.0)), Value((h4_51204 * 1.36)), Value(2.0), TX(5513), TX(5514)}; invoke(t99463, NM(476), SITE(65758), t99464, uint32_t(7)); }); });
{ double i_51210 = 0.0;
for (; (i_51210 < n3_51205); (i_51210 = (i_51210 + 1.0))) {
{
double l_51211 = ({ double t99466 = (num(x_51202) - (W9_51209 / 2.0)); (t99466 + (i_51210 * w_51208)); });
(void)({ const Value t99467 = p_51200; ({ const Value t99468[] = {Value((l_51211 + 0.6)), Value((num(y_51203) - (h4_51204 * 0.62))), Value((w_51208 - 1.2)), Value((h4_51204 * 1.24)), bed3_51207}; invoke(t99467, NM(120), SITE(65759), t99468, uint32_t(5)); }); });
(void)({ const Value t99469 = p_51200; ({ const Value t99470[] = {Value((l_51211 + 0.6)), Value((num(y_51203) - (h4_51204 * 0.62))), Value((w_51208 - 1.2)), Value((h4_51204 * 0.22)), TX(352)}; invoke(t99469, NM(120), SITE(65760), t99470, uint32_t(5)); }); });
(void)({ const Value t99471 = p_51200; ({ const Value t99472[] = {Value((l_51211 + 0.6)), add(y_51203, Value((h4_51204 * 0.4))), Value((w_51208 - 1.2)), Value((h4_51204 * 0.22)), TX(352)}; invoke(t99471, NM(120), SITE(65761), t99472, uint32_t(5)); }); });
if (equal(({ Value t99473 = s2_51201; element(t99473, i_51210); }), TX(67))) {
(void)({ const Value t99474 = p_51200; ({ const Value t99475[] = {Value((l_51211 + 0.6)), Value((num(y_51203) - (h4_51204 * 0.62))), Value((w_51208 - 1.2)), Value((h4_51204 * 1.24)), TX(5515)}; invoke(t99474, NM(120), SITE(65762), t99475, uint32_t(5)); }); });
} else {
(void)({ const Value t99476 = p_51200; ({ const Value t99477[] = {({ Value t99478 = s2_51201; element(t99478, i_51210); }), Value((l_51211 + (w_51208 / 2.0))), y_51203, Value((h4_51204 * 0.8)), ink2_51206, SOFT11_51186}; invoke(t99476, NM(2731), SITE(65763), t99477, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// live 1778
Value w7179(const Call& c) { (void)c;   const Value press3_51175 = c.fn->held_()[0]; const Value oilP2_51171 = c.fn->held_()[1]; const Value water5_51173 = c.fn->held_()[2]; const Value fuel2_51174 = c.fn->held_()[3]; const Value clamp64_51170 = c.fn->held_()[4]; const Value TALL10_51183 = c.fn->held_()[5]; const Value num22_51177 = c.fn->held_()[6]; const Value clk2_51168 = c.fn->held_()[7]; const Value TOP17_51190 = c.fn->held_()[8]; const Value bodyOf3_51180 = c.fn->held_()[9]; const Value U2_51179 = c.fn->held_()[10];  Value p_51373 = c[0]; Value S44_51374 = c[1]; Value D11_51375 = c[2]; Value v_51376 = c[3]; 
Value t_51377 = get(v_51376, NM(174), SITE(65995));
(void)({ const Value t99874 = listed({({ const Value t99870[] = {t_51377, D11_51375}; call(press3_51175, undefined, t99870, uint32_t(2)); }), ({ const Value t99871[] = {t_51377}; call(oilP2_51171, undefined, t99871, uint32_t(1)); }), ({ const Value t99872[] = {t_51377}; call(water5_51173, undefined, t99872, uint32_t(1)); }), ({ const Value t99873[] = {t_51377, D11_51375}; call(fuel2_51174, undefined, t99873, uint32_t(2)); })}); ({ const Value t99875[] = {Value(function(w7180, "", 2, {clamp64_51170, p_51373}, 2))}; invoke(t99874, NM(21), SITE(65996), t99875, uint32_t(1)); }); });
(void)({ const Value t99876 = p_51373; ({ const Value t99877[] = {get(v_51376, NM(38), SITE(65997)), Value((-68.0)), Value(36.0), Value(15.0), ({ const Value t99878 = v_51376; ({ const Value t99879[] = {TX(4831), TX(5630)}; invoke(t99878, NM(190), SITE(65998), t99879, uint32_t(2)); }); }), ({ Obj* t99880 = object(2); copyInto(t99880, TALL10_51183); t99880->put(NM(1960), Value(20.0)); Value{t99880}; })}; invoke(t99876, NM(2731), SITE(65999), t99877, uint32_t(6)); }); });
(void)({ const Value t99881[] = {p_51373, get(v_51376, NM(1110), SITE(66000)), Value(68.0), Value(37.0), Value(18.0), TX(4831), Value(40.0)}; call(num22_51177, undefined, t99881, uint32_t(7)); });
for (Walk t99882(listed({listed({Value(68.0), ({ const Value t99884[] = {Value(((-130.0) + (260.0 * num(f7152(v_51376, f7148(D11_51375, TOP17_51190, bodyOf3_51180), clamp64_51170, U2_51179)))))}; call(clk2_51168, undefined, t99884, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t99885 = p_51373; ({ const Value t99886[] = {S44_51374, get(v_51376, NM(0), SITE(66001))}; invoke(t99885, NM(1502), SITE(66002), t99886, uint32_t(2)); }); })})})); t99882.next();) { const Value t99883 = listOf(t99882.now()); Value x_51381 = element(t99883, 0.0); Value w_51382 = element(t99883, 1.0);
{
(void)({ const Value t99887 = p_51373; ({ const Value t99888[] = {x_51381, Value((-12.0)), w_51382, TX(5562), Value(56.0), Value(4.0), TX(5631), Value(0.0)}; invoke(t99887, NM(1512), SITE(66003), t99888, uint32_t(8)); }); });
(void)({ const Value t99889 = p_51373; ({ const Value t99890[] = {x_51381, Value((-12.0)), Value(10.0), TX(408)}; invoke(t99889, NM(349), SITE(66004), t99890, uint32_t(4)); }); });
(void)({ const Value t99891 = p_51373; ({ const Value t99892[] = {x_51381, Value((-12.0)), Value(10.0), Value(1.0), TX(1882)}; invoke(t99891, NM(48), SITE(66005), t99892, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2324
Value w7214(const Call& c) { (void)c; Value self = c.self;  const Value water5_51173 = c.fn->held_()[0]; const Value oilP2_51171 = c.fn->held_()[1]; const Value fuel2_51174 = c.fn->held_()[2]; const Value TAU90_51178 = c.fn->held_()[3]; const Value clk2_51168 = c.fn->held_()[4]; const Value SOFT11_51186 = c.fn->held_()[5]; const Value TOP17_51190 = c.fn->held_()[6]; const Value bodyOf3_51180 = c.fn->held_()[7]; const Value clamp64_51170 = c.fn->held_()[8]; const Value U2_51179 = c.fn->held_()[9];  Value p_51632 = c[0]; Value S44_51633 = c[1]; Value D11_51634 = c[2]; Value v_51635 = c[3]; 
Value t_51636 = get(v_51635, NM(174), SITE(66439)); Value N8_51637 = TX(5815); Value d_51638 = construct(global(NM(768), SITE(66440)), nullptr, uint32_t(0));
(void)({ const Value t100647 = listed({({ const Value t100644[] = {t_51636}; call(water5_51173, undefined, t100644, uint32_t(1)); }), ({ const Value t100645[] = {t_51636}; call(oilP2_51171, undefined, t100645, uint32_t(1)); }), ({ const Value t100646[] = {t_51636, D11_51634}; call(fuel2_51174, undefined, t100646, uint32_t(2)); }), Value((truthy(get(t_51636, NM(2531), SITE(66442))) ? 0.56 : (truthy(get(v_51635, NM(220), SITE(66441))) ? 0.36 : 0.5)))}); ({ const Value t100648[] = {Value(function(w7215, "", 2, {p_51632, N8_51637, self}, 2))}; invoke(t100647, NM(21), SITE(66443), t100648, uint32_t(1)); }); });
double h4_51639 = ({ double t100651 = Jmod(num(({ const Value t100649 = d_51638; invoke(t100649, NM(1381), SITE(66444), nullptr, uint32_t(0)); })), 12.0); (t100651 + (num(({ const Value t100650 = d_51638; invoke(t100650, NM(1382), SITE(66445), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_51640 = ({ const Value t100652 = d_51638; invoke(t100652, NM(1382), SITE(66446), nullptr, uint32_t(0)); });
(void)({ const Value t100653 = p_51632; ({ const Value t100654[] = {Value(70.0), Value(6.0), Value((((h4_51639 / 12.0) * num(TAU90_51178)) - (M_PI / 2.0))), TX(5533), Value(8.4), Value(2.0), N8_51637, Value(0.0)}; invoke(t100653, NM(1512), SITE(66447), t100654, uint32_t(8)); }); });
(void)({ const Value t100655 = p_51632; ({ const Value t100656[] = {Value(70.0), Value(6.0), Value((((num(m3_51640) / 60.0) * num(TAU90_51178)) - (M_PI / 2.0))), TX(5533), Value(12.6), Value(1.6), N8_51637, Value(0.0)}; invoke(t100655, NM(1512), SITE(66448), t100656, uint32_t(8)); }); });
(void)f7147(p_51632, get(v_51635, NM(1110), SITE(66449)), Value((-70.0)), Value(9.0), 10.0, 3.0, undefined, undefined, SOFT11_51186);
(void)({ Value t100659 = get(v_51635, NM(38), SITE(66450)); f7147(p_51632, t100659, Value((-70.0)), Value((-11.6)), 9.0, 1.0, ({ const Value t100657 = v_51635; ({ const Value t100658[] = {TX(5511), TX(5532)}; invoke(t100657, NM(190), SITE(66451), t100658, uint32_t(2)); }); }), undefined, SOFT11_51186); });
for (Walk t100660(listed({listed({Value((-70.0)), ({ const Value t100662[] = {Value(((-130.0) + (260.0 * num(f7152(v_51635, f7148(D11_51634, TOP17_51190, bodyOf3_51180), clamp64_51170, U2_51179)))))}; call(clk2_51168, undefined, t100662, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t100663 = p_51632; ({ const Value t100664[] = {S44_51633, get(v_51635, NM(0), SITE(66452))}; invoke(t100663, NM(1502), SITE(66453), t100664, uint32_t(2)); }); })})})); t100660.next();) { const Value t100661 = listOf(t100660.now()); Value X_51643 = element(t100661, 0.0); Value w_51644 = element(t100661, 1.0);
{
(void)({ const Value t100665 = p_51632; ({ const Value t100666[] = {X_51643, Value((-30.0)), w_51644, TX(5609), Value(54.0), Value(3.4), N8_51637, Value(10.0)}; invoke(t100665, NM(1512), SITE(66454), t100666, uint32_t(8)); }); });
(void)({ const Value t100667 = p_51632; ({ const Value t100668[] = {X_51643, Value((-30.0)), Value(7.4), TX(5816)}; invoke(t100667, NM(349), SITE(66455), t100668, uint32_t(4)); }); });
(void)({ const Value t100669 = p_51632; ({ const Value t100670[] = {X_51643, Value((-30.0)), Value(3.0), TX(5817)}; invoke(t100669, NM(349), SITE(66456), t100670, uint32_t(4)); }); });
}
}
return undefined;
}
// max 2398
Value w7221(const Call& c) { (void)c;      
return Value(7000.0);
}
// function 3293
Value w7298(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52248 = c.fn->held_()[0]; const Value clk2_51168 = c.fn->held_()[1]; const Value clamp64_51170 = c.fn->held_()[2]; const Value N8_52253 = c.fn->held_()[3]; const Value hub2_52254 = c.fn->held_()[4];  Value f3_52255 = c[0]; Value i_52256 = c[1]; 
const Value t102163 = listOf(element(get(self, NM(1253), SITE(67321)), i_52256)); Value X_52257 = element(t102163, 0.0); Value y_52258 = element(t102163, 1.0); Value d_52259 = element(t102163, 2.0);
(void)({ const Value t102164 = p_52248; ({ const Value t102165[] = {X_52257, y_52258, ({ const Value t102166[] = {Value((num(d_52259) * ((-52.0) + (80.0 * num(({ const Value t102167[] = {f3_52255, Value((-0.02)), Value(1.02)}; call(clamp64_51170, undefined, t102167, uint32_t(3)); }))))))}; call(clk2_51168, undefined, t102166, uint32_t(1)); }), TX(5562), Value(17.0), Value(2.0), N8_52253, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102164, NM(1512), SITE(67322), t102165, uint32_t(9)); }); });
(void)({ const Value t102168 = p_52248; ({ const Value t102169[] = {X_52257, y_52258, Value(4.4), hub2_52254}; invoke(t102168, NM(349), SITE(67323), t102169, uint32_t(4)); }); });
(void)({ const Value t102170 = p_52248; ({ const Value t102171[] = {X_52257, y_52258, Value(4.4), Value(0.7), TX(6059)}; invoke(t102170, NM(48), SITE(67324), t102171, uint32_t(5)); }); });
return undefined;
}
// live 3618
Value w7330(const Call& c) { (void)c;   const Value clamp64_51170 = c.fn->held_()[0]; const Value fuel2_51174 = c.fn->held_()[1]; const Value W0_51193 = c.fn->held_()[2]; const Value SOFT11_51186 = c.fn->held_()[3]; const Value clk2_51168 = c.fn->held_()[4]; const Value TOP17_51190 = c.fn->held_()[5]; const Value bodyOf3_51180 = c.fn->held_()[6]; const Value U2_51179 = c.fn->held_()[7];  Value p_52470 = c[0]; Value S44_52471 = c[1]; Value D11_52472 = c[2]; Value v_52473 = c[3]; 
Value t_52474 = get(v_52473, NM(174), SITE(67601)); Value f3_52475 = ({ const Value t102644[] = {({ const Value t102645[] = {t_52474, D11_52472}; call(fuel2_51174, undefined, t102645, uint32_t(2)); })}; call(clamp64_51170, undefined, t102644, uint32_t(1)); }); Value R6_52476 = TX(5671);
(void)({ const Value t102646 = p_52470; ({ const Value t102647[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_52475)))), Value(5.8), Value((68.0 * num(f3_52475))), TX(6116)}; invoke(t102646, NM(120), SITE(67602), t102647, uint32_t(5)); }); });
(void)({ const Value t102648 = p_52470; ({ const Value t102649[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_52475)))), Value(5.8), Value(1.6), TX(6117)}; invoke(t102648, NM(120), SITE(67603), t102649, uint32_t(5)); }); });
(void)({ const Value t102650 = p_52470; ({ const Value t102651[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(6118), ({ const Value t102652 = get(v_52473, NM(220), SITE(67604)); !truthy(t102652) ? t102652 : Value(!truthy(get(t_52474, NM(2531), SITE(67605)))); }), TX(6109)}; invoke(t102650, NM(133), SITE(67606), t102651, uint32_t(6)); }); });
(void)f7147(p_52470, get(v_52473, NM(1110), SITE(67607)), Value((-64.0)), Value(32.0), 10.5, 3.0, undefined, undefined, SOFT11_51186);
(void)({ const Value t102653 = p_52470; ({ const Value t102654[] = {get(v_52473, NM(38), SITE(67608)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t102655 = v_52473; ({ const Value t102656[] = {W0_51193, TX(6119)}; invoke(t102655, NM(190), SITE(67609), t102656, uint32_t(2)); }); }), ({ Obj* t102657 = object(2); copyInto(t102657, SOFT11_51186); t102657->put(NM(1960), Value(18.0)); Value{t102657}; })}; invoke(t102653, NM(2731), SITE(67610), t102654, uint32_t(6)); }); });
for (Walk t102658(listed({listed({Value((-64.0)), ({ const Value t102660[] = {Value(((-132.0) + (264.0 * num(f7152(v_52473, f7149(D11_52472, TOP17_51190, bodyOf3_51180), clamp64_51170, U2_51179)))))}; call(clk2_51168, undefined, t102660, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t102661 = p_52470; ({ const Value t102662[] = {S44_52471, get(v_52473, NM(0), SITE(67611))}; invoke(t102661, NM(1502), SITE(67612), t102662, uint32_t(2)); }); }), Value(46.0)})})); t102658.next();) { const Value t102659 = listOf(t102658.now()); Value x_52477 = element(t102659, 0.0); Value w_52478 = element(t102659, 1.0); Value L5_52479 = element(t102659, 2.0);
{
(void)({ const Value t102663 = p_52470; ({ const Value t102664[] = {x_52477, Value(8.0), w_52478, TX(5533), L5_52479, Value(4.4), R6_52476, Value(12.0)}; invoke(t102663, NM(1512), SITE(67613), t102664, uint32_t(8)); }); });
(void)({ const Value t102665 = p_52470; ({ const Value t102666[] = {x_52477, Value(8.0), Value(7.4), TX(5773)}; invoke(t102665, NM(349), SITE(67614), t102666, uint32_t(4)); }); });
(void)({ const Value t102667 = p_52470; ({ const Value t102668[] = {x_52477, Value(8.0), Value(7.4), Value(1.0), TX(6119)}; invoke(t102667, NM(48), SITE(67615), t102668, uint32_t(5)); }); });
}
}
return undefined;
}
// back 6804
Value w7601(const Call& c) { Globals& G = *now_; (void)c;     Value p_53854 = c[0]; Value S44_53855 = c[1]; 
Value x_53856 = get(p_53854, NM(7), SITE(70046));
(void)({ const Value t106391 = x_53856; invoke(t106391, NM(119), SITE(70047), nullptr, uint32_t(0)); });
(void)({ const Value t106392 = x_53856; ({ const Value t106393[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU2_135)}; invoke(t106392, NM(324), SITE(70048), t106393, uint32_t(7)); }); });
(void)({ const Value t106396 = ({ const Value t106394 = p_53854; ({ const Value t106395[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5953), TX(5515)}; invoke(t106394, NM(335), SITE(70049), t106395, uint32_t(6)); }); }); set(x_53856, NM(27), t106396, SITE(70050)); t106396; });
(void)({ const Value t106397 = x_53856; invoke(t106397, NM(204), SITE(70051), nullptr, uint32_t(0)); });
(void)({ const Value t106398 = TX(6211); set(x_53856, NM(289), t106398, SITE(70052)); t106398; });
(void)({ const double t106399 = 1.4; set(x_53856, NM(290), Value(t106399), SITE(70053)); t106399; });
(void)({ const Value t106400 = x_53856; invoke(t106400, NM(291), SITE(70054), nullptr, uint32_t(0)); });
(void)({ const Value t106401 = x_53856; invoke(t106401, NM(119), SITE(70055), nullptr, uint32_t(0)); });
(void)({ const Value t106402 = x_53856; ({ const Value t106403[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU2_135)}; invoke(t106402, NM(324), SITE(70056), t106403, uint32_t(7)); }); });
(void)({ const Value t106404 = TX(5795); set(x_53856, NM(27), t106404, SITE(70057)); t106404; });
(void)({ const Value t106405 = x_53856; invoke(t106405, NM(204), SITE(70058), nullptr, uint32_t(0)); });
for (Walk t106406(listed({Value((-1.0)), Value(1.0)})); t106406.next();) { Value m3_53857 = t106406.now();
{
(void)({ const Value t106407 = p_53854; ({ const Value t106408[] = {Value(((num(m3_53857) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(6666), TX(5879), Value(1.2)}; invoke(t106407, NM(476), SITE(70059), t106408, uint32_t(8)); }); });
{ double i_53858 = 0.0;
for (; (i_53858 < 3.0); (i_53858 = (i_53858 + 1.0))) {
(void)({ const Value t106410 = p_53854; ({ const Value t106411[] = {Value(((num(m3_53857) * 146.0) - 8.0)), Value(((-34.0) + (i_53858 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_53858 == 1.0) ? TX(6667) : TX(4017))}; invoke(t106410, NM(476), SITE(70060), t106411, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t106412 = p_53854; ({ const Value t106413[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(5513)}; invoke(t106412, NM(349), SITE(70061), t106413, uint32_t(4)); }); });
(void)({ const Value t106414 = p_53854; ({ const Value t106415[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t106416 = p_53854; ({ const Value t106417[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t106416, NM(312), SITE(70062), t106417, uint32_t(3)); }); })}; invoke(t106414, NM(48), SITE(70063), t106415, uint32_t(5)); }); });
(void)({ const Value t106418 = p_53854; ({ const Value t106419[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(5513)}; invoke(t106418, NM(349), SITE(70064), t106419, uint32_t(4)); }); });
(void)({ const Value t106420 = p_53854; ({ const Value t106421[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t106422 = p_53854; ({ const Value t106423[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t106422, NM(312), SITE(70065), t106423, uint32_t(3)); }); })}; invoke(t106420, NM(48), SITE(70066), t106421, uint32_t(5)); }); });
(void)({ const Value t106424 = p_53854; ({ const Value t106425[] = {add(TX(5624), get(S44_53855, NM(2734), SITE(70067))), Value((-50.0)), Value(45.0), Value(7.4), TX(6668)}; invoke(t106424, NM(440), SITE(70068), t106425, uint32_t(5)); }); });
return undefined;
}
// state 7388
Value w7649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54165 = c[0]; Value t_54166 = c[1]; Value L5_54167 = c[2]; Value left_54168 = c[3]; 
bool slides_54169 = (std::fabs(num(get(t_54166, NM(2206), SITE(70909)))) > 0.3); double turns_54170 = std::fabs(num(get(t_54166, NM(2773), SITE(70910))));
Value s2_54171 = (!truthy(get(t_54166, NM(449), SITE(70934))) ? null : (truthy(get(t_54166, NM(2617), SITE(70933))) ? listed({TX(6695), get(G.C_30, NM(32), SITE(70911))}) : (!truthy(get(t_54166, NM(2531), SITE(70932))) ? listed({TX(6696), get(G.C_30, NM(32), SITE(70912))}) : (truthy(get(t_54166, NM(2244), SITE(70931))) ? listed({TX(6697), get(G.C_30, NM(24), SITE(70913))}) : (truthy(get(t_54166, NM(2138), SITE(70930))) ? listed({TX(6698), get(G.C_30, NM(24), SITE(70914))}) : (truthy(get(t_54166, NM(1799), SITE(70929))) ? listed({TX(6699), get(G.C_30, NM(32), SITE(70915))}) : (truthy(get(t_54166, NM(2551), SITE(70928))) ? listed({TX(6700), TX(6701)}) : (truthy(get(t_54166, NM(2006), SITE(70927))) ? listed({TX(6702), get(G.C_30, NM(24), SITE(70916))}) : (((slides_54169 && (turns_54170 > 6.0)) && (turns_54170 > std::fabs(num(get(t_54166, NM(1991), SITE(70926)))))) ? listed({TX(6703), get(G.C_30, NM(32), SITE(70917))}) : (((slides_54169 && (std::fabs(num(get(t_54166, NM(1991), SITE(70924)))) > 5.0)) && (turns_54170 < std::fabs(num(get(t_54166, NM(1991), SITE(70925)))))) ? listed({TX(6704), get(G.C_30, NM(32), SITE(70918))}) : (truthy(get(t_54166, NM(2760), SITE(70923))) ? listed({TX(6705), get(G.C_30, NM(211), SITE(70919))}) : (((less(get(t_54166, NM(1512), SITE(70921)), Value(0.05), 1) && less(get(t_54166, NM(1991), SITE(70922)), Value(3.0), 1)) && !truthy(left_54168)) ? listed({TX(6706), get(G.C_30, NM(24), SITE(70920))}) : null))))))))))));
if (!truthy(s2_54171)) {
return undefined;
}
double room9_54172 = (({ Value t107210 = get(self, NM(2701), SITE(70935)); (num(t107210) - num(get(self, NM(1419), SITE(70936)))); }) - 12.0);
double q2_54174 = f7650(element(s2_54171, 0.0), x_54165, room9_54172);
if ((q2_54174 < 9.9)) {
{
Value k_54176 = ({ Value t107211 = G.SHORT2_179; element(t107211, element(s2_54171, 0.0)); });
if ((!truthy(k_54176) || ((q2_54174 = f7650(k_54176, x_54165, room9_54172)) < 9.9))) {
return undefined;
}
(void)({ const Value t107212 = k_54176; put(s2_54171, Value(0.0), t107212); t107212; });
}
}
(void)({ const Value t107214 = ({ const Value t107213[] = {Value(q2_54174), Value(600.0)}; call(G.F_31, undefined, t107213, uint32_t(2)); }); set(x_54165, NM(26), t107214, SITE(70937)); t107214; });
(void)({ const Value t107215 = (truthy(left_54168) ? TX(13) : TX(11)); set(x_54165, NM(31), t107215, SITE(70938)); t107215; });
(void)({ const Value t107216 = TX(2629); set(x_54165, NM(1896), t107216, SITE(70939)); t107216; });
(void)({ const Value t107218 = ((({ Value t107217 = element(s2_54171, 1.0); equal(t107217, get(G.C_30, NM(24), SITE(70940))); }) && less(get(x_54165, NM(25), SITE(70941)), Value(0.0), 1)) ? G.BLUSH_56 : element(s2_54171, 1.0)); set(x_54165, NM(27), t107218, SITE(70942)); t107218; });
(void)({ const Value t107219[] = {x_54165, element(s2_54171, 0.0), (truthy(left_54168) ? add(get(self, NM(1419), SITE(70943)), Value(6.0)) : Value((num(({ Value t107220 = get(self, NM(1419), SITE(70944)); add(t107220, get(self, NM(2701), SITE(70945))); })) / 2.0))), Value((num(get(L5_54167, NM(2080), SITE(70946))) - 3.0)), Value(2.0)}; call(G.ink_55, undefined, t107219, uint32_t(5)); });
(void)({ const Value t107221 = TX(13); set(x_54165, NM(31), t107221, SITE(70947)); t107221; });
return undefined;
}
// v 7511
Value w7672(const Call& c) { Globals& G = *now_; (void)c;     Value t_54243 = c[0]; 
return Value(({ double t107346 = std::fabs(num(({ const Value t107345 = get(t_54243, NM(1991), SITE(71034)); truthy(t107345) ? t107345 : Value(0.0); }))); (t107346 * num(get(G.U_21, NM(152), SITE(71035)))); }));
}
// on 7655
Value w7693(const Call& c) { Globals& G = *now_; (void)c;     Value p_54335 = c[0]; Value v_54336 = c[1]; Value t_54337 = c[2]; 
Value f3_54338 = ({ const Value t107473[] = {Value(((({ Value t107474 = get(v_54336, NM(0), SITE(71134)); (num(t107474) / num(get(v_54336, NM(2070), SITE(71135)))); }) - 0.8) / 0.2))}; call(G.clamp3_188, undefined, t107473, uint32_t(1)); }); Value I2_54339 = TX(6310);
{ double i_54340 = 0.0;
for (; (i_54340 < 10.0); (i_54340 = (i_54340 + 1.0))) {
{
bool on14_54341 = ({ double t107476 = (num(f3_54338) * 10.0); (t107476 > i_54340); }); Value c2_54342 = ((i_54340 < 4.0) ? TX(6723) : ((i_54340 < 8.0) ? TX(6724) : TX(6725)));
if (on14_54341) {
{
(void)({ const double t107477 = 0.25; set(get(p_54335, NM(7), SITE(71136)), NM(30), Value(t107477), SITE(71137)); t107477; });
(void)({ const Value t107478 = p_54335; ({ const Value t107479[] = {Value(((-5.4) + (i_54340 * 1.2))), Value((-5.0)), Value(0.8), c2_54342}; invoke(t107478, NM(349), SITE(71138), t107479, uint32_t(4)); }); });
(void)({ const double t107480 = 1.0; set(get(p_54335, NM(7), SITE(71139)), NM(30), Value(t107480), SITE(71140)); t107480; });
}
}
(void)({ const Value t107481 = p_54335; ({ const Value t107482[] = {Value(((-5.4) + (i_54340 * 1.2))), Value((-5.0)), Value(0.42), (on14_54341 ? c2_54342 : TX(652))}; invoke(t107481, NM(349), SITE(71141), t107482, uint32_t(4)); }); });
}
} }
(void)({ const Value t107483 = p_54335; ({ const Value t107484[] = {get(v_54336, NM(38), SITE(71142)), Value(0.0), Value(0.2), Value(4.6), I2_54339, made(SHAPE(1269), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t107483, NM(2664), SITE(71143), t107484, uint32_t(6)); }); });
(void)({ const Value t107485 = p_54335; ({ const Value t107486[] = {Value((Jround((num(get(v_54336, NM(0), SITE(71144))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_54339, G.TALL2_202}; invoke(t107485, NM(2664), SITE(71145), t107486, uint32_t(6)); }); });
(void)({ const Value t107487 = p_54335; ({ const Value t107488[] = {get(v_54336, NM(1110), SITE(71146)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_54339, G.TALL2_202}; invoke(t107487, NM(2664), SITE(71147), t107488, uint32_t(6)); }); });
(void)({ const Value t107489 = p_54335; ({ const Value t107490[] = {Value(Jround(num(get(v_54336, NM(1592), SITE(71148))))), Value((-4.0)), Value(2.0), Value(1.1), I2_54339, G.TALL2_202}; invoke(t107489, NM(2664), SITE(71149), t107490, uint32_t(6)); }); });
(void)({ const Value t107491 = p_54335; ({ const Value t107492[] = {Value(Jround(num(get(v_54336, NM(2532), SITE(71150))))), Value(4.0), Value(2.0), Value(1.1), I2_54339, G.TALL2_202}; invoke(t107491, NM(2664), SITE(71151), t107492, uint32_t(6)); }); });
(void)({ const Value t107493[] = {p_54335, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t107494 = get(v_54336, NM(0), SITE(71152)); (num(t107494) / num(get(v_54336, NM(130), SITE(71153)))); })), I2_54339, TX(6726)}; call(G.bar_214, undefined, t107493, uint32_t(8)); });
return undefined;
}
// on 7766
Value w7699(const Call& c) { Globals& G = *now_; (void)c;     Value p_54377 = c[0]; Value v_54378 = c[1]; Value t_54379 = c[2]; 
Value I2_54380 = TX(6743); double n3_54382 = 38.0;
{ double i_54384 = 0.0;
for (; (i_54384 < n3_54382); (i_54384 = (i_54384 + 1.0))) {
(void)({ const Value t107545[] = {p_54377, Value(0.0), Value(4.2), Value((({ double t107547 = (i_54384 / n3_54382); (t107547 >= ({ Value t107546 = get(v_54378, NM(24), SITE(71197)); (num(t107546) / num(get(v_54378, NM(130), SITE(71198)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f7700((i_54384 / n3_54382)), Value(0.012)), Value((num(f7700(((i_54384 + 1.0) / n3_54382))) - 0.012)), (({ double t107549 = (i_54384 / n3_54382); (t107549 < ({ Value t107548 = get(v_54378, NM(0), SITE(71199)); (num(t107548) / num(get(v_54378, NM(130), SITE(71200)))); })); }) ? I2_54380 : TX(6744))}; call(G.wedge_217, undefined, t107545, uint32_t(8)); });
} }
{ double i_54385 = 0.0;
for (; ({ double t107551 = i_54385; (t107551 <= (num(get(v_54378, NM(130), SITE(71201))) / 1000.0)); }); (void)(i_54385 = (i_54385 + 2.0))) {
{
Value g_54386 = f7700(({ double t107552 = (i_54385 * 1000.0); (t107552 / num(get(v_54378, NM(130), SITE(71202)))); }));
(void)({ const Value t107553 = p_54377; ({ const Value t107554[] = {Value(i_54385), Value((std::cos(num(g_54386)) * 5.9)), Value((3.8 + (std::sin(num(g_54386)) * 5.7))), Value(1.1), I2_54380}; invoke(t107553, NM(2664), SITE(71203), t107554, uint32_t(5)); }); });
}
} }
(void)({ const Value t107555 = p_54377; ({ const Value t107556[] = {get(v_54378, NM(1110), SITE(71204)), Value(0.0), Value(1.4), Value(2.4), I2_54380, Value(0.0), made(SHAPE(1368), {Value(0.06)})}; invoke(t107555, NM(2738), SITE(71205), t107556, uint32_t(7)); }); });
(void)({ const Value t107557 = p_54377; ({ const Value t107558[] = {get(G.U_21, NM(126), SITE(71206)), Value(0.0), Value(3.6), Value(1.05), I2_54380}; invoke(t107557, NM(2776), SITE(71207), t107558, uint32_t(5)); }); });
(void)({ const Value t107559 = p_54377; ({ const Value t107560[] = {TX(5972), Value((-8.8)), Value((-4.6)), Value(1.5), I2_54380}; invoke(t107559, NM(1622), SITE(71208), t107560, uint32_t(5)); }); });
(void)({ const Value t107561 = p_54377; ({ const Value t107562[] = {Value(Jround(num(get(v_54378, NM(1592), SITE(71209))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_54380, Value(0.0)}; invoke(t107561, NM(2738), SITE(71210), t107562, uint32_t(6)); }); });
(void)({ const Value t107563 = p_54377; ({ const Value t107564[] = {TX(5973), Value(6.0), Value((-4.6)), Value(1.5), I2_54380}; invoke(t107563, NM(1622), SITE(71211), t107564, uint32_t(5)); }); });
(void)({ const Value t107565 = p_54377; ({ const Value t107566[] = {Value(Jround(num(get(v_54378, NM(2532), SITE(71212))))), Value(8.6), Value((-4.6)), Value(1.3), I2_54380, Value(0.0)}; invoke(t107565, NM(2738), SITE(71213), t107566, uint32_t(6)); }); });
return undefined;
}
// function 8803
Value w7826(const Call& c) { (void)c;     Value v_54918 = c[0]; 
return Value(less(v_54918, Value(21.5), 1));
}
// lanesOf 9544
Value w7886(const Call& c) { (void)c;     Value q2_55129 = c[0]; Value dir_55130 = c[1]; 
return Value(std::floor(num(add((less(dir_55130, Value(0.0), 1) ? get(q2_55129, NM(126), SITE(72871)) : get(q2_55129, NM(302), SITE(72872))), Value(0.02)))));
}
// taper 9619
Value w7890(const Call& c) { Globals& G = *now_; (void)c;     Value a2_55145 = c[0]; Value b_55146 = c[1]; 
return Value(((({ Value t109430 = ({ const Value t109426 = G.WIDE3_309; ({ const Value t109427[] = {a2_55145}; invoke(t109426, NM(84), SITE(72892), t109427, uint32_t(1)); }); }); !equal(t109430, ({ const Value t109428 = G.WIDE3_309; ({ const Value t109429[] = {b_55146}; invoke(t109428, NM(84), SITE(72893), t109429, uint32_t(1)); }); })); }) || (equal(a2_55145, TX(6825)) || equal(b_55146, TX(6825)))) ? 130.0 : 75.0));
}
// ov2 11016
Value w8019(const Call& c) { (void)c;     Value x_55898 = c[0]; Value y_55899 = c[1]; Value a2_55900 = c[2]; Value t110779 = c[3]; if (t110779.undef()) t110779 = a2_55900; Value b_55901 = t110779; 
return glue({TX(89), Value((num(x_55898) - num(a2_55900))), TX(1), y_55899, TX(6898), a2_55900, TX(1), b_55901, TX(2757), add(x_55898, a2_55900), TX(1), y_55899, TX(6898), a2_55900, TX(1), b_55901, TX(2757), Value((num(x_55898) - num(a2_55900))), TX(1), y_55899, TX(91)});
}
// function 11067
Value w8032(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_55957 = c.fn->held_()[0]; const Value x02_55958 = c.fn->held_()[1]; const Value y_55960 = c.fn->held_()[2]; const Value drop4_55964 = c.fn->held_()[3]; const Value w_55961 = c.fn->held_()[4]; const Value x12_55959 = c.fn->held_()[5]; const double mid6_55969 = num(c.fn->held_()[6]); const double rise_55970 = num(c.fn->held_()[7]); const Value k2_55965 = c.fn->held_()[8];  Value s2_55976 = c[0]; 
(void)({ const Value t110851[] = {K2_55957, listed({listed({x02_55958, Value((num(y_55960) - num(drop4_55964))), Value((num(s2_55976) * num(w_55961)))}), listed({x12_55959, Value((num(y_55960) - num(drop4_55964))), Value((num(s2_55976) * num(w_55961)))}), listed({x12_55959, add(y_55960, Value(0.5)), Value((num(s2_55976) * num(w_55961)))}), listed({Value(mid6_55969), add(add(y_55960, Value(rise_55970)), Value(0.5)), Value((num(s2_55976) * num(w_55961)))})}), k2_55965, listed({Value(0.0), Value(0.0), s2_55976})}; call(G.flat_431, undefined, t110851, uint32_t(4)); });
(void)({ const Value t110852[] = {K2_55957, listed({listed({x02_55958, Value((num(y_55960) - num(drop4_55964))), Value((num(s2_55976) * num(w_55961)))}), listed({Value(mid6_55969), add(add(y_55960, Value(rise_55970)), Value(0.5)), Value((num(s2_55976) * num(w_55961)))}), listed({x02_55958, add(y_55960, Value(0.5)), Value((num(s2_55976) * num(w_55961)))})}), k2_55965, listed({Value(0.0), Value(0.0), s2_55976})}; call(G.flat_431, undefined, t110852, uint32_t(4)); });
return undefined;
}
// built 11189
Value w8046(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56013 = c[0]; 

(void)({ const Value t110990 = K2_56013; ({ const Value t110991[] = {listed({Value(44.0), Value(53.0), Value(10.0)}), listed({Value(236.0), Value(0.0), Value(9.0)})}; invoke(t110990, NM(1853), SITE(73870), t110991, uint32_t(2)); }); });
(void)({ const Value t110992[] = {K2_56013, Value(100.0), Value(21.0), Value(0.0), Value(9.0), TX(6924)}; call(G.roll_435, undefined, t110992, uint32_t(6)); });
(void)({ const Value t110993[] = {Value(function(w8049, "", 1, {K2_56013}, 2))}; call(G.both_434, undefined, t110993, uint32_t(1)); });
(void)({ const Value t110994[] = {Value(function(w8050, "", 1, {K2_56013}, 2))}; call(G.both_434, undefined, t110994, uint32_t(1)); });
(void)({ const Value t110995 = K2_56013; ({ const Value t110996[] = {listed({listed({Value(78.0), Value(44.0), Value(0.0), Value(4.0), Value(8.0)}), listed({Value(100.0), Value(46.0), Value(0.0), Value(4.0), Value(8.0)}), listed({Value(118.0), Value(38.0), Value(0.0), Value(3.0), Value(8.0)})}), G.GREEN_424, Value(10.0), Value(1.0), Value(0.4)}; invoke(t110995, NM(570), SITE(73871), t110996, uint32_t(5)); }); });
(void)({ const Value t110997 = K2_56013; ({ const Value t110998[] = {listed({listed({Value(104.0), Value(44.0), Value(0.0), Value(14.0), Value(16.0)}), listed({Value(101.0), Value(56.0), Value(0.0), Value(20.0), Value(34.0)}), listed({Value(92.0), Value(74.0), Value(0.0), Value(24.0), Value(50.0)}), listed({Value(78.0), Value(94.0), Value(0.0), Value(18.0), Value(60.0)}), listed({Value(74.0), Value(100.0), Value(0.0), Value(14.0), Value(60.0)})}), G.GREEN_424, Value(18.0), Value(1.0), Value(0.25)}; invoke(t110997, NM(570), SITE(73872), t110998, uint32_t(5)); }); });
(void)({ const Value t110999 = K2_56013; ({ const Value t111000[] = {listed({listed({Value(112.0), Value(74.0), Value(0.0), Value(10.0), Value(10.0)}), listed({Value(121.0), Value(74.0), Value(0.0), Value(10.0), Value(10.0)})}), G.CHROME_417, Value(14.0), Value(1.0), Value(0.1)}; invoke(t110999, NM(570), SITE(73873), t111000, uint32_t(5)); }); });
(void)({ const Value t111001 = K2_56013; ({ const Value t111002[] = {listed({listed({Value(122.4), Value(65.0), Value((-9.0))}), listed({Value(122.4), Value(65.0), Value(9.0)}), listed({Value(122.4), Value(83.0), Value(9.0)}), listed({Value(122.4), Value(83.0), Value((-9.0))})}), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; invoke(t111001, NM(1961), SITE(73874), t111002, uint32_t(3)); }); });
(void)({ const Value t111003[] = {Value(function(w8051, "", 1, {K2_56013}, 2))}; call(G.both_434, undefined, t111003, uint32_t(1)); });
(void)({ const Value t111004 = K2_56013; ({ const Value t111005[] = {listed({listed({Value(86.0), Value(100.0), Value((-57.0))}), listed({Value(86.0), Value(100.0), Value(57.0)}), listed({Value(68.0), Value(152.0), Value(54.0)}), listed({Value(68.0), Value(152.0), Value((-54.0))})}), TX(132), ({ const Value t111006[] = {listed({Value(0.94), Value(0.33), Value(0.0)})}; call(G.unit_430, undefined, t111006, uint32_t(1)); })}; invoke(t111004, NM(1961), SITE(73875), t111005, uint32_t(3)); }); });
(void)({ const Value t111007[] = {Value(function(w8052, "", 1, {K2_56013}, 2))}; call(G.both_434, undefined, t111007, uint32_t(1)); });
(void)({ const Value t111008[] = {K2_56013, listed({Value(87.0), Value(100.0), Value((-58.0))}), listed({Value(87.0), Value(100.0), Value(58.0)}), Value(2.2), G.DARK3_418}; call(G.rod_433, undefined, t111008, uint32_t(5)); });
(void)({ const Value t111009[] = {K2_56013, Value((-132.0)), Value(30.0), Value((-56.0)), Value(78.0), Value(34.0), Value(56.0), G.FLOOR_422}; call(G.box2_432, undefined, t111009, uint32_t(8)); });
(void)({ const Value t111010[] = {Value(function(w8053, "", 1, {K2_56013}, 2))}; call(G.both_434, undefined, t111010, uint32_t(1)); });
(void)({ const Value t111011[] = {K2_56013, Value((-134.0)), Value(34.0), Value((-58.0)), Value((-130.0)), Value(92.0), Value(58.0), G.GREEN_424}; call(G.box2_432, undefined, t111011, uint32_t(8)); });
Value side8_56016 = f8054(171.0, 63.0);
(void)({ const Value t111012[] = {K2_56013, listed({listed({Value((-134.0)), f8054(166.0, 61.0)}), listed({Value((-120.0)), side8_56016}), listed({Value((-84.0)), side8_56016})}), G.YELLOW_425, listed({Value((-100.0)), Value(100.0)})}; call(G.skin_436, undefined, t111012, uint32_t(4)); });
(void)({ const Value t111013[] = {K2_56013, listed({listed({Value((-84.0)), ({ const Value t111014 = side8_56016; ({ const Value t111015[] = {Value(2.0), Value(12.0)}; invoke(t111014, NM(74), SITE(73876), t111015, uint32_t(2)); }); })}), listed({Value(40.0), ({ const Value t111016 = f8054(173.0, 62.0); ({ const Value t111017[] = {Value(2.0), Value(12.0)}; invoke(t111016, NM(74), SITE(73877), t111017, uint32_t(2)); }); })}), listed({Value(76.0), ({ const Value t111018 = f8054(163.0, 58.0); ({ const Value t111019[] = {Value(2.0), Value(12.0)}; invoke(t111018, NM(74), SITE(73878), t111019, uint32_t(2)); }); })})}), G.YELLOW_425, listed({Value(0.0), Value(100.0)})}; call(G.skin_436, undefined, t111013, uint32_t(4)); });
Value E2_56017 = f8054(166.0, 61.0); Value pc_56018 = listed({Value((-134.6)), Value(95.0), Value(0.0)});
{ double i_56035 = 0.0;
for (; ({ double t111021 = i_56035; (t111021 < ((num(lengthOf(E2_56017, SITE(73879))) / 2.0) - 1.0)); }); (i_56035 = (i_56035 + 1.0))) {
{
const Value t111022 = listOf(element(E2_56017, i_56035)); Value z_56036 = element(t111022, 0.0); Value y_56037 = element(t111022, 1.0); const Value t111023 = listOf(element(E2_56017, (i_56035 + 1.0))); Value z1_56038 = element(t111023, 0.0); Value y12_56039 = element(t111023, 1.0);
(void)({ const Value t111024 = K2_56013; ({ const Value t111025[] = {listed({listed({element(pc_56018, 0.0), y_56037, Value((-num(z_56036)))}), listed({element(pc_56018, 0.0), y_56037, z_56036}), listed({element(pc_56018, 0.0), y12_56039, z1_56038}), listed({element(pc_56018, 0.0), y12_56039, Value((-num(z1_56038)))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111024, NM(1961), SITE(73880), t111025, uint32_t(3)); }); });
}
} }
(void)({ const Value t111026 = K2_56013; ({ const Value t111027[] = {listed({listed({Value((-134.6)), Value(35.0), Value((-64.0))}), listed({Value((-134.6)), Value(35.0), Value(64.0)}), listed({Value((-134.6)), Value(95.0), Value(64.0)}), listed({Value((-134.6)), Value(95.0), Value((-64.0))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111026, NM(1961), SITE(73881), t111027, uint32_t(3)); }); });
(void)({ const Value t111028 = K2_56013; ({ const Value t111029[] = {listed({listed({Value((-52.0)), Value(60.0), Value((-56.0)), Value(6.0), Value(22.0)}), listed({Value((-52.0)), Value(60.0), Value(56.0), Value(6.0), Value(22.0)})}), G.DARK3_418, Value(10.0), Value(1.0), Value(0.1)}; invoke(t111028, NM(570), SITE(73882), t111029, uint32_t(5)); }); });
(void)({ const Value t111030 = K2_56013; ({ const Value t111031[] = {listed({listed({Value((-80.0)), Value(66.0), Value(0.0), Value(6.0), Value(54.0)}), listed({Value((-86.0)), Value(112.0), Value(0.0), Value(5.0), Value(54.0)})}), G.DARK3_418, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111030, NM(570), SITE(73883), t111031, uint32_t(5)); }); });
(void)({ const Value t111032[] = {K2_56013, Value(8.0), Value(34.0), Value((-16.0)), Value(40.0), Value(58.0), Value(16.0), G.DARK3_418}; call(G.box2_432, undefined, t111032, uint32_t(8)); });
(void)({ const Value t111033 = K2_56013; ({ const Value t111034[] = {listed({listed({Value(4.0), Value(64.0), Value(0.0), Value(5.0), Value(24.0)}), listed({Value(42.0), Value(64.0), Value(0.0), Value(5.0), Value(22.0)})}), G.DARK3_418, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111033, NM(570), SITE(73884), t111034, uint32_t(5)); }); });
(void)({ const Value t111035[] = {K2_56013, listed({Value(84.0), Value(74.0), Value(0.0)}), listed({Value(70.0), Value(97.0), Value(0.0)}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111035, uint32_t(5)); });
(void)({ const Value t111036[] = {K2_56013, listed({Value(66.0), Value(97.0), Value((-30.0))}), listed({Value(66.0), Value(97.0), Value(30.0)}), Value(1.7), G.DARK3_418}; call(G.rod_433, undefined, t111036, uint32_t(5)); });
(void)({ const Value t111037[] = {K2_56013, listed({Value((-138.0)), Value(33.0), Value((-56.0))}), listed({Value((-138.0)), Value(33.0), Value(56.0)}), Value(2.6), G.DARK3_418, Value(8.0)}; call(G.rod_433, undefined, t111037, uint32_t(6)); });
return undefined;
}
// function 11200
Value w8049(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56013 = c.fn->held_()[0];  Value s2_56028 = c[0]; 
return ({ const Value t111048[] = {K2_56013, Value((-92.0)), Value(21.0), Value((num(s2_56028) * 53.0)), Value(10.0), TX(6924)}; call(G.roll_435, undefined, t111048, uint32_t(6)); });
}
// back 11948
Value w8119(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56229 = c[0]; 
(void)({ const Value t111667[] = {P15_56229, TX(6949)}; call(G.line_468, undefined, t111667, uint32_t(2)); });
(void)({ const Value t111668 = P15_56229; ({ const Value t111669[] = {({ const Value t111670[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_447, undefined, t111670, uint32_t(5)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t111668, NM(117), SITE(74064), t111669, uint32_t(4)); }); });
(void)({ const Value t111671 = P15_56229; ({ const Value t111672[] = {({ const Value t111673[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx3_445, undefined, t111673, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t111671, NM(116), SITE(74065), t111672, uint32_t(3)); }); });
(void)({ const Value t111674[] = {P15_56229, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(6950), Value(true), Value(2.2)}; call(G.lam_7223, undefined, t111674, uint32_t(5)); });
(void)({ const Value t111675 = P15_56229; ({ const Value t111676[] = {TX(287), ({ const Value t111677[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx3_445, undefined, t111677, uint32_t(5)); })}; invoke(t111675, NM(133), SITE(74066), t111676, uint32_t(2)); }); });
(void)({ const Value t111678 = P15_56229; ({ const Value t111679[] = {({ const Value t111680[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx3_445, undefined, t111680, uint32_t(5)); }), TX(6943)}; invoke(t111678, NM(129), SITE(74067), t111679, uint32_t(2)); }); });
return undefined;
}
// first 14458
Value w8306(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56673 = c[0]; 
(void)({ const Value t114262[] = {P15_56673, Value(118.0), Value(118.0), TX(129)}; call(G.deck_529, undefined, t114262, uint32_t(4)); });
Value O2_56674 = TX(7122);
(void)({ const Value t114263 = P15_56673; ({ const Value t114264[] = {O2_56674, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t114263, NM(116), SITE(74824), t114264, uint32_t(2)); }); });
(void)({ const Value t114265[] = {P15_56673, O2_56674, Value(function(w8307, "", 0, {P15_56673, O2_56674}, 2))}; call(G.inside3_452, undefined, t114265, uint32_t(3)); });
return undefined;
}
// first 14818
Value w8336(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56742 = c[0]; Value back6_56743 = c[1]; 
(void)({ const Value t114705 = P15_56742; ({ const Value t114706[] = {Value(112.0), Value(36.0), Value(20.0)}; invoke(t114705, NM(150), SITE(74958), t114706, uint32_t(3)); }); });
(void)({ const Value t114707 = P15_56742; ({ const Value t114708[] = {({ const Value t114709[] = {Value(98.0), Value(76.0), Value(125.0), Value(81.0), Value(3.0)}; call(G.bx3_445, undefined, t114709, uint32_t(5)); }), TX(152)}; invoke(t114707, NM(129), SITE(74959), t114708, uint32_t(2)); }); });
(void)({ const Value t114710 = P15_56742; ({ const Value t114711[] = {({ const Value t114712[] = {Value(98.0), Value(60.0), Value(102.0), Value(78.0), Value(1.0)}; call(G.bx3_445, undefined, t114712, uint32_t(5)); }), TX(152)}; invoke(t114710, NM(129), SITE(74960), t114711, uint32_t(2)); }); });
(void)({ const Value t114713 = P15_56742; ({ const Value t114714[] = {({ const Value t114715[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx3_445, undefined, t114715, uint32_t(5)); }), TX(152)}; invoke(t114713, NM(116), SITE(74961), t114714, uint32_t(2)); }); });
(void)({ const Value t114716 = P15_56742; ({ const Value t114717[] = {({ const Value t114718[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx3_445, undefined, t114718, uint32_t(5)); }), Value(36.0), Value(44.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t114716, NM(127), SITE(74962), t114717, uint32_t(4)); }); });
(void)({ const Value t114719 = P15_56742; ({ const Value t114720[] = {({ const Value t114721[] = {listed({Value(44.0), Value(42.0), Value(1.0)}), listed({Value(52.0), Value(42.0), Value(1.0)}), listed({Value(84.0), Value(104.0), Value(1.0)}), listed({Value(76.0), Value(104.0), Value(1.0)})}; call(G.pp_444, undefined, t114721, uint32_t(4)); }), TX(129)}; invoke(t114719, NM(129), SITE(74963), t114720, uint32_t(2)); }); });
(void)({ const Value t114722 = P15_56742; ({ const Value t114723[] = {({ const Value t114724[] = {Value(66.0), Value(180.0), Value(70.0), Value(286.0)}; call(G.bx3_445, undefined, t114724, uint32_t(4)); }), TX(152)}; invoke(t114722, NM(129), SITE(74964), t114723, uint32_t(2)); }); });
(void)({ const Value t114725 = P15_56742; ({ const Value t114726[] = {TX(7149), Value(0.9), TX(70), Value(0.4)}; invoke(t114725, NM(128), SITE(74965), t114726, uint32_t(4)); }); });
Value t_56744 = ({ const Value t114727[] = {Value(284.0), Value(92.0), Value(297.0), Value(86.0), Value(5.0), Value(0.0), Value(1.2)}; call(G.pan_447, undefined, t114727, uint32_t(7)); });
(void)({ const Value t114728 = P15_56742; ({ const Value t114729[] = {t_56744, TX(113)}; invoke(t114728, NM(116), SITE(74966), t114729, uint32_t(2)); }); });
(void)({ const Value t114730 = P15_56742; ({ const Value t114731[] = {t_56744, Value(284.0), Value(299.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t114730, NM(127), SITE(74967), t114731, uint32_t(4)); }); });
(void)({ const Value t114732 = P15_56742; ({ const Value t114733[] = {t_56744, Value(0.5), TX(123), Value(0.6)}; invoke(t114732, NM(117), SITE(74968), t114733, uint32_t(4)); }); });
Value c2_56745 = ({ const Value t114734[] = {listed({Value((-34.0)), Value(180.0), Value(3.0)}), listed({Value(34.0), Value(180.0), Value(3.0)}), listed({Value(30.0), Value(238.0), Value(5.0)}), listed({Value((-30.0)), Value(238.0), Value(5.0)})}; call(G.pp_444, undefined, t114734, uint32_t(4)); });
(void)({ const Value t114735 = P15_56742; ({ const Value t114736[] = {c2_56745, TX(113)}; invoke(t114735, NM(116), SITE(74969), t114736, uint32_t(2)); }); });
(void)({ const Value t114737 = P15_56742; ({ const Value t114738[] = {c2_56745, Value(180.0), Value(238.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t114737, NM(127), SITE(74970), t114738, uint32_t(4)); }); });
(void)({ const Value t114739 = P15_56742; ({ const Value t114740[] = {c2_56745, Value(0.5), TX(123), Value(0.6)}; invoke(t114739, NM(117), SITE(74971), t114740, uint32_t(4)); }); });
(void)({ const Value t114741 = P15_56742; ({ const Value t114742[] = {({ const Value t114743[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan_447, undefined, t114743, uint32_t(5)); }), G.SKY_455, Value(0.85)}; invoke(t114741, NM(116), SITE(74972), t114742, uint32_t(3)); }); });
(void)({ const Value t114744 = P15_56742; ({ const Value t114745[] = {({ const Value t114746[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan_447, undefined, t114746, uint32_t(5)); }), Value(1.2), TX(119), Value(0.9)}; invoke(t114744, NM(117), SITE(74973), t114745, uint32_t(4)); }); });
if (truthy(back6_56743)) {
{
(void)({ const Value t114747 = P15_56742; ({ const Value t114748[] = {({ const Value t114749[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx3_445, undefined, t114749, uint32_t(5)); }), listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t114747, NM(116), SITE(74974), t114748, uint32_t(2)); }); });
(void)({ const Value t114750 = P15_56742; ({ const Value t114751[] = {({ const Value t114752[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx3_445, undefined, t114752, uint32_t(5)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t114750, NM(117), SITE(74975), t114751, uint32_t(4)); }); });
}
}
for (Walk t114753(listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); t114753.next();) { Value x_56746 = t114753.now();
(void)({ const Value t114754 = P15_56742; ({ const Value t114755[] = {glue({TX(89), x_56746, TX(7150), Value((num(x_56746) * 1.3)), TX(7151)}), Value(2.0), TX(119), Value(1.0)}; invoke(t114754, NM(117), SITE(74976), t114755, uint32_t(4)); }); });
}
return undefined;
}
// function 16036
Value w8423(const Call& c) { (void)c;   const Value P15_56997 = c.fn->held_()[0];   
return f132(P15_56997, 138.0, 150.0, 80.0);
}
// dash 16746
Value w8472(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57149 = c[0]; 
(void)({ const Value t117386 = P15_57149; ({ const Value t117387[] = {({ const Value t117388[] = {TX(7497)}; call(G.s_576, undefined, t117388, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t117386, NM(116), SITE(75899), t117387, uint32_t(2)); }); });
(void)({ const Value t117389 = P15_57149; ({ const Value t117390[] = {({ const Value t117391[] = {TX(7498)}; call(G.s_576, undefined, t117391, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t117389, NM(127), SITE(75900), t117390, uint32_t(4)); }); });
(void)({ const Value t117392 = P15_57149; ({ const Value t117393[] = {({ const Value t117394[] = {TX(7499)}; call(G.s_576, undefined, t117394, uint32_t(1)); }), TX(70)}; invoke(t117392, NM(116), SITE(75901), t117393, uint32_t(2)); }); });
(void)({ const Value t117395 = P15_57149; ({ const Value t117396[] = {({ const Value t117397[] = {TX(7499)}; call(G.s_576, undefined, t117397, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t117395, NM(117), SITE(75902), t117396, uint32_t(4)); }); });
(void)({ const Value t117398 = P15_57149; ({ const Value t117399[] = {TX(7500), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t117398, NM(117), SITE(75903), t117399, uint32_t(4)); }); });
{ double y_57151 = (-29.4);
for (; (y_57151 > (-37.6)); (void)(y_57151 = (y_57151 - 1.9))) {
(void)({ const Value t117401 = P15_57149; ({ const Value t117402[] = {glue({TX(7501), Value(y_57151), TX(7502), Value((y_57151 - 0.1)), TX(7503)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t117401, NM(117), SITE(75904), t117402, uint32_t(4)); }); });
} }
(void)({ const Value t117403 = P15_57149; ({ const Value t117404[] = {({ const Value t117405[] = {TX(7504)}; call(G.s_576, undefined, t117405, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t117403, NM(116), SITE(75905), t117404, uint32_t(2)); }); });
(void)({ const Value t117406 = P15_57149; ({ const Value t117407[] = {({ const Value t117408[] = {TX(7505)}; call(G.s_576, undefined, t117408, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t117406, NM(116), SITE(75906), t117407, uint32_t(2)); }); });
(void)({ const Value t117409 = P15_57149; ({ const Value t117410[] = {({ const Value t117411[] = {TX(7506)}; call(G.s_576, undefined, t117411, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t117409, NM(116), SITE(75907), t117410, uint32_t(3)); }); });
(void)({ const Value t117412 = P15_57149; ({ const Value t117413[] = {({ const Value t117414[] = {TX(7507)}; call(G.s_576, undefined, t117414, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t117412, NM(116), SITE(75908), t117413, uint32_t(2)); }); });
(void)({ const Value t117415 = P15_57149; ({ const Value t117416[] = {({ const Value t117417[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box3_580, undefined, t117417, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t117415, NM(116), SITE(75909), t117416, uint32_t(2)); }); });
(void)({ const Value t117418 = P15_57149; ({ const Value t117419[] = {({ const Value t117420[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box3_580, undefined, t117420, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t117418, NM(116), SITE(75910), t117419, uint32_t(2)); }); });
(void)({ const Value t117421 = P15_57149; ({ const Value t117422[] = {({ const Value t117423[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box3_580, undefined, t117423, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t117421, NM(116), SITE(75911), t117422, uint32_t(2)); }); });
(void)({ const Value t117424 = P15_57149; ({ const Value t117425[] = {({ const Value t117426[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring_579, undefined, t117426, uint32_t(3)); }), TX(70)}; invoke(t117424, NM(116), SITE(75912), t117425, uint32_t(2)); }); });
(void)({ const Value t117427 = P15_57149; ({ const Value t117428[] = {({ const Value t117429[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring_579, undefined, t117429, uint32_t(3)); }), TX(70)}; invoke(t117427, NM(116), SITE(75913), t117428, uint32_t(2)); }); });
for (Walk t117430(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t117430.next();) { Value x_57152 = t117430.now();
{
(void)({ const Value t117431 = P15_57149; ({ const Value t117432[] = {({ const Value t117433[] = {x_57152, Value((-40.4)), Value(1.3)}; call(G.ring_579, undefined, t117433, uint32_t(3)); }), TX(70)}; invoke(t117431, NM(116), SITE(75914), t117432, uint32_t(2)); }); });
(void)({ const Value t117434 = P15_57149; ({ const Value t117435[] = {({ const Value t117436[] = {x_57152, Value((-40.4)), Value(1.3)}; call(G.ring_579, undefined, t117436, uint32_t(3)); }), Value(0.25), TX(129), Value(0.7)}; invoke(t117434, NM(117), SITE(75915), t117435, uint32_t(4)); }); });
}
}
(void)({ const Value t117437 = P15_57149; ({ const Value t117438[] = {({ const Value t117439[] = {TX(7508)}; call(G.s_576, undefined, t117439, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t117437, NM(117), SITE(75916), t117438, uint32_t(4)); }); });
Value H7_57150 = ({ const Value t117440[] = {TX(7509)}; call(G.s_576, undefined, t117440, uint32_t(1)); });
(void)({ const Value t117441 = P15_57149; ({ const Value t117442[] = {H7_57150, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t117441, NM(116), SITE(75917), t117442, uint32_t(2)); }); });
(void)({ const Value t117443 = P15_57149; ({ const Value t117444[] = {H7_57150, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t117443, NM(127), SITE(75918), t117444, uint32_t(4)); }); });
(void)({ const Value t117445 = P15_57149; ({ const Value t117446[] = {({ const Value t117447[] = {TX(7510)}; call(G.s_576, undefined, t117447, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t117445, NM(116), SITE(75919), t117446, uint32_t(2)); }); });
(void)({ const Value t117448 = P15_57149; ({ const Value t117449[] = {({ const Value t117450[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring_579, undefined, t117450, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t117448, NM(116), SITE(75920), t117449, uint32_t(2)); }); });
(void)({ const Value t117451 = P15_57149; ({ const Value t117452[] = {({ const Value t117453[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring_579, undefined, t117453, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t117451, NM(117), SITE(75921), t117452, uint32_t(4)); }); });
(void)({ const Value t117454 = P15_57149; ({ const Value t117455[] = {({ const Value t117456[] = {TX(7511)}; call(G.s_576, undefined, t117456, uint32_t(1)); }), TX(70)}; invoke(t117454, NM(116), SITE(75922), t117455, uint32_t(2)); }); });
(void)({ const Value t117457 = P15_57149; ({ const Value t117458[] = {({ const Value t117459[] = {TX(7512)}; call(G.s_576, undefined, t117459, uint32_t(1)); }), TX(70)}; invoke(t117457, NM(116), SITE(75923), t117458, uint32_t(2)); }); });
(void)({ const Value t117460 = P15_57149; ({ const Value t117461[] = {({ const Value t117462[] = {TX(7513)}; call(G.s_576, undefined, t117462, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t117460, NM(116), SITE(75924), t117461, uint32_t(2)); }); });
return undefined;
}
// front 18227
Value w8515(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57531 = c[0]; 
Value B14_57532 = ({ const Value t120409[] = {G.S4_593, TX(8071)}; call(G.hull_578, undefined, t120409, uint32_t(2)); });
(void)({ const Value t120410 = P15_57531; ({ const Value t120411[] = {Value(82.6), Value(36.2), Value(27.5)}; invoke(t120410, NM(150), SITE(76955), t120411, uint32_t(3)); }); });
(void)({ const Value t120412 = P15_57531; ({ const Value t120413[] = {({ const Value t120414[] = {TX(8072)}; call(G.m_577, undefined, t120414, uint32_t(1)); }), TX(70)}; invoke(t120412, NM(116), SITE(76956), t120413, uint32_t(2)); }); });
(void)({ const Value t120415 = P15_57531; ({ const Value t120416[] = {B14_57532}; invoke(t120415, NM(116), SITE(76957), t120416, uint32_t(1)); }); });
(void)({ const Value t120417[] = {P15_57531, B14_57532, Value(197.0), Value(127.6), Value(18.0), Value(60.0)}; call(G.round3_581, undefined, t120417, uint32_t(6)); });
(void)({ const Value t120418 = P15_57531; ({ const Value t120419[] = {({ const Value t120420[] = {TX(8073)}; call(G.s_576, undefined, t120420, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120418, NM(128), SITE(76958), t120419, uint32_t(4)); }); });
(void)({ const Value t120421 = P15_57531; ({ const Value t120422[] = {({ const Value t120423[] = {TX(8074)}; call(G.m_577, undefined, t120423, uint32_t(1)); }), TX(70)}; invoke(t120421, NM(116), SITE(76959), t120422, uint32_t(2)); }); });
(void)({ const Value t120424 = P15_57531; ({ const Value t120425[] = {({ const Value t120426[] = {TX(8075)}; call(G.m_577, undefined, t120426, uint32_t(1)); }), Value(93.0), Value(123.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t120424, NM(127), SITE(76960), t120425, uint32_t(4)); }); });
(void)({ const Value t120427 = P15_57531; ({ const Value t120428[] = {({ const Value t120429[] = {TX(8076)}; call(G.s_576, undefined, t120429, uint32_t(1)); }), Value(0.7), TX(70), Value(1.0)}; invoke(t120427, NM(117), SITE(76961), t120428, uint32_t(4)); }); });
(void)({ const Value t120430 = P15_57531; ({ const Value t120431[] = {({ const Value t120432[] = {TX(8077)}; call(G.s_576, undefined, t120432, uint32_t(1)); }), Value(0.8), TX(70), Value(1.0)}; invoke(t120430, NM(117), SITE(76962), t120431, uint32_t(4)); }); });
(void)({ const Value t120433 = P15_57531; ({ const Value t120434[] = {({ const Value t120435[] = {TX(8078)}; call(G.s_576, undefined, t120435, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t120433, NM(128), SITE(76963), t120434, uint32_t(4)); }); });
Value R6_57533 = ({ const Value t120436[] = {TX(8079)}; call(G.s_576, undefined, t120436, uint32_t(1)); });
(void)({ const Value t120437 = P15_57531; ({ const Value t120438[] = {({ const Value t120439[] = {TX(8080)}; call(G.s_576, undefined, t120439, uint32_t(1)); }), Value(1.4), TX(281), Value(1.0)}; invoke(t120437, NM(128), SITE(76964), t120438, uint32_t(4)); }); });
(void)({ const Value t120440 = P15_57531; ({ const Value t120441[] = {R6_57533}; invoke(t120440, NM(129), SITE(76965), t120441, uint32_t(1)); }); });
(void)({ const Value t120442 = P15_57531; ({ const Value t120443[] = {R6_57533, Value(94.0), Value(104.4), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t120442, NM(135), SITE(76966), t120443, uint32_t(4)); }); });
(void)({ const Value t120444 = P15_57531; ({ const Value t120445[] = {R6_57533, Value(0.35), TX(123), Value(0.6)}; invoke(t120444, NM(128), SITE(76967), t120445, uint32_t(4)); }); });
Value K2_57534 = ({ const Value t120446[] = {TX(8081)}; call(G.m_577, undefined, t120446, uint32_t(1)); });
(void)({ const Value t120447 = P15_57531; ({ const Value t120448[] = {K2_57534, Value(60.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.35), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t120447, NM(127), SITE(76968), t120448, uint32_t(4)); }); });
(void)({ const Value t120449 = P15_57531; ({ const Value t120450[] = {({ const Value t120451[] = {TX(8082)}; call(G.s_576, undefined, t120451, uint32_t(1)); }), Value(80.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.04)}), listed({Value(0.6), TX(281), Value(0.34)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t120449, NM(135), SITE(76969), t120450, uint32_t(4)); }); });
(void)({ const Value t120452 = P15_57531; ({ const Value t120453[] = {({ const Value t120454[] = {TX(8083)}; call(G.s_576, undefined, t120454, uint32_t(1)); }), Value(0.3), TX(123), Value(0.4)}; invoke(t120452, NM(128), SITE(76970), t120453, uint32_t(4)); }); });
(void)({ const Value t120455 = P15_57531; ({ const Value t120456[] = {({ const Value t120457[] = {TX(8084)}; call(G.s_576, undefined, t120457, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t120455, NM(117), SITE(76971), t120456, uint32_t(4)); }); });
(void)({ const Value t120458 = P15_57531; ({ const Value t120459[] = {TX(8085), Value(0.45), TX(123), Value(0.75)}; invoke(t120458, NM(128), SITE(76972), t120459, uint32_t(4)); }); });
(void)({ const Value t120460 = P15_57531; ({ const Value t120461[] = {({ const Value t120462[] = {TX(8086)}; call(G.s_576, undefined, t120462, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t120460, NM(128), SITE(76973), t120461, uint32_t(4)); }); });
(void)({ const Value t120463 = P15_57531; ({ const Value t120464[] = {({ const Value t120465[] = {TX(8087)}; call(G.s_576, undefined, t120465, uint32_t(1)); }), Value(70.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t120463, NM(135), SITE(76974), t120464, uint32_t(4)); }); });
(void)({ const Value t120466 = P15_57531; ({ const Value t120467[] = {({ const Value t120468[] = {TX(8088)}; call(G.m_577, undefined, t120468, uint32_t(1)); }), Value(48.0), Value(61.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t120466, NM(127), SITE(76975), t120467, uint32_t(4)); }); });
Value A3_57535 = ({ const Value t120469[] = {TX(8089)}; call(G.s_576, undefined, t120469, uint32_t(1)); });
(void)({ const Value t120470 = P15_57531; ({ const Value t120471[] = {A3_57535, TX(70)}; invoke(t120470, NM(129), SITE(76976), t120471, uint32_t(2)); }); });
(void)({ const Value t120472 = P15_57531; ({ const Value t120473[] = {A3_57535, Value(64.0), Value(76.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(0.5), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t120472, NM(135), SITE(76977), t120473, uint32_t(4)); }); });
(void)({ const Value t120474 = P15_57531; ({ const Value t120475[] = {A3_57535, Value(0.4), TX(123), Value(0.7)}; invoke(t120474, NM(128), SITE(76978), t120475, uint32_t(4)); }); });
Value L5_57536 = ({ const Value t120476[] = {TX(8090)}; call(G.s_576, undefined, t120476, uint32_t(1)); });
(void)({ const Value t120477 = P15_57531; ({ const Value t120478[] = {L5_57536, listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t120477, NM(129), SITE(76979), t120478, uint32_t(2)); }); });
(void)({ const Value t120479 = P15_57531; ({ const Value t120480[] = {L5_57536, Value(52.0), Value(78.0), listed({listed({Value(0.0), listed({Value(150.0), Value(160.0), Value(167.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(107.0)}), Value(0.25)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(158.0)}), Value(0.4)})})}; invoke(t120479, NM(135), SITE(76980), t120480, uint32_t(4)); }); });
(void)({ const Value t120481 = P15_57531; ({ const Value t120482[] = {({ const Value t120483[] = {Value(75.6), Value(66.6), Value(5.2)}; call(G.ring_579, undefined, t120483, uint32_t(3)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t120481, NM(129), SITE(76981), t120482, uint32_t(2)); }); });
(void)({ const Value t120484 = P15_57531; ({ const Value t120485[] = {TX(117), ({ const Value t120486[] = {Value(75.6), Value(66.6), Value(4.4)}; call(G.ring_579, undefined, t120486, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(192.0)})}; invoke(t120484, NM(133), SITE(76982), t120485, uint32_t(3)); }); });
(void)({ const Value t120487 = P15_57531; ({ const Value t120488[] = {({ const Value t120489[] = {Value(75.6), Value(66.6), Value(2.6)}; call(G.ring_579, undefined, t120489, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(108.0), Value(115.0)}), Value(0.8)}; invoke(t120487, NM(128), SITE(76983), t120488, uint32_t(4)); }); });
{ double q2_57542 = 0.0;
for (; (q2_57542 < 3.0); (q2_57542 = (q2_57542 + 1.0))) {
(void)({ const Value t120491 = P15_57531; ({ const Value t120492[] = {({ const Value t120493[] = {Value((80.6 + (q2_57542 * 0.5))), Value((75.4 - (q2_57542 * 1.9))), Value(4.2), Value(1.0), Value(0.4)}; call(G.box3_580, undefined, t120493, uint32_t(5)); }), listed({Value(206.0), Value(214.0), Value(219.0)})}; invoke(t120491, NM(129), SITE(76984), t120492, uint32_t(2)); }); });
} }
(void)({ const Value t120494 = P15_57531; ({ const Value t120495[] = {TX(143), ({ const Value t120496[] = {TX(8091)}; call(G.s_576, undefined, t120496, uint32_t(1)); }), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t120494, NM(133), SITE(76985), t120495, uint32_t(3)); }); });
(void)({ const Value t120497 = P15_57531; ({ const Value t120498[] = {TX(7016), ({ const Value t120499[] = {TX(8092)}; call(G.s_576, undefined, t120499, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(167.0)})}; invoke(t120497, NM(133), SITE(76986), t120498, uint32_t(3)); }); });
(void)({ const Value t120500 = P15_57531; ({ const Value t120501[] = {L5_57536, Value(0.5), TX(123), Value(0.9)}; invoke(t120500, NM(128), SITE(76987), t120501, uint32_t(4)); }); });
Value M7_57537 = ({ const Value t120502[] = {TX(8093)}; call(G.m_577, undefined, t120502, uint32_t(1)); });
(void)({ const Value t120503 = P15_57531; ({ const Value t120504[] = {M7_57537, TX(70)}; invoke(t120503, NM(116), SITE(76988), t120504, uint32_t(2)); }); });
(void)({ const Value t120505 = P15_57531; ({ const Value t120506[] = {M7_57537, Value(0.5), TX(123), Value(0.8)}; invoke(t120505, NM(117), SITE(76989), t120506, uint32_t(4)); }); });
Value N8_57538 = ({ const Value t120507[] = {TX(8094)}; call(G.m_577, undefined, t120507, uint32_t(1)); });
(void)({ const Value t120508 = P15_57531; ({ const Value t120509[] = {N8_57538, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t120508, NM(116), SITE(76990), t120509, uint32_t(2)); }); });
{ double y_57543 = 26.2; double q2_57544 = 0.0;
for (; (y_57543 < 47.4); (void)(y_57543 = (y_57543 + 1.2)), (q2_57544 = (q2_57544 + 1.0))) {
{ double x_57545 = (Jmod(q2_57544, 2.0) * 1.1);
for (; (x_57545 < 60.0); (void)(x_57545 = (x_57545 + 2.2))) {
if ((x_57545 < 0.1)) {
(void)({ const Value t120512 = P15_57531; ({ const Value t120513[] = {glue({TX(8095), Value(y_57543), TX(127), Value((y_57543 + 0.5)), TX(8096), Value(y_57543), TX(127), Value((y_57543 - 0.5)), TX(91)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t120512, NM(116), SITE(76991), t120513, uint32_t(3)); }); });
} else {
if (({ double t120514 = x_57545; (t120514 < ((y_57543 < 32.0) ? (42.0 + ((y_57543 - 25.4) * 1.6)) : (52.6 + ((y_57543 - 32.0) * 0.52)))); })) {
(void)({ const Value t120515 = P15_57531; ({ const Value t120516[] = {glue({TX(89), Value((x_57545 - 0.9)), TX(1), Value(y_57543), TX(69), Value(x_57545), TX(1), Value((y_57543 + 0.5)), TX(69), Value((x_57545 + 0.9)), TX(1), Value(y_57543), TX(69), Value(x_57545), TX(1), Value((y_57543 - 0.5)), TX(91)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t120515, NM(129), SITE(76992), t120516, uint32_t(3)); }); });
}
}
} }
} }
(void)({ const Value t120517 = P15_57531; ({ const Value t120518[] = {({ const Value t120519[] = {TX(8097)}; call(G.s_576, undefined, t120519, uint32_t(1)); }), Value(0.6), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t120517, NM(117), SITE(76993), t120518, uint32_t(4)); }); });
Value T6_57539 = ({ const Value t120520[] = {TX(8098)}; call(G.s_576, undefined, t120520, uint32_t(1)); });
(void)({ const Value t120521 = P15_57531; ({ const Value t120522[] = {T6_57539, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t120521, NM(129), SITE(76994), t120522, uint32_t(2)); }); });
(void)({ const Value t120523 = P15_57531; ({ const Value t120524[] = {T6_57539, Value(20.0), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.4)})})}; invoke(t120523, NM(135), SITE(76995), t120524, uint32_t(4)); }); });
(void)({ const Value t120525 = P15_57531; ({ const Value t120526[] = {({ const Value t120527[] = {TX(8099)}; call(G.s_576, undefined, t120527, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t120525, NM(128), SITE(76996), t120526, uint32_t(4)); }); });
{ double y_57546 = 27.0; double q2_57547 = 0.0;
for (; (y_57546 < 46.6); (void)(y_57546 = (y_57546 + 1.2)), (q2_57547 = (q2_57547 + 1.0))) {
{ double x_57548 = (58.0 + (Jmod(q2_57547, 2.0) * 1.1));
for (; (x_57548 < 74.0); (void)(x_57548 = (x_57548 + 2.2))) {
if ((({ double t120530 = x_57548; (t120530 > (57.6 + ((y_57546 - 27.0) * 0.42))); }) && ({ double t120531 = x_57548; (t120531 < (66.6 + ((y_57546 - 26.0) * 0.44))); }))) {
(void)({ const Value t120532 = P15_57531; ({ const Value t120533[] = {glue({TX(89), Value((x_57548 - 0.9)), TX(1), Value(y_57546), TX(69), Value(x_57548), TX(1), Value((y_57546 + 0.5)), TX(69), Value((x_57548 + 0.9)), TX(1), Value(y_57546), TX(69), Value(x_57548), TX(1), Value((y_57546 - 0.5)), TX(91)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t120532, NM(129), SITE(76997), t120533, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t120534 = P15_57531; ({ const Value t120535[] = {({ const Value t120536[] = {TX(8100)}; call(G.s_576, undefined, t120536, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t120534, NM(129), SITE(76998), t120535, uint32_t(2)); }); });
(void)({ const Value t120537[] = {P15_57531, ({ const Value t120538[] = {TX(8101)}; call(G.m_577, undefined, t120538, uint32_t(1)); }), Value(46.0), Value(53.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t120537, uint32_t(6)); });
(void)({ const Value t120539 = P15_57531; ({ const Value t120540[] = {({ const Value t120541[] = {TX(8102)}; call(G.s_576, undefined, t120541, uint32_t(1)); }), Value(0.3), TX(123), Value(0.45)}; invoke(t120539, NM(117), SITE(76999), t120540, uint32_t(4)); }); });
(void)({ const Value t120542 = P15_57531; ({ const Value t120543[] = {({ const Value t120544[] = {TX(8103)}; call(G.s_576, undefined, t120544, uint32_t(1)); }), Value(24.0), Value(46.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t120542, NM(135), SITE(77000), t120543, uint32_t(4)); }); });
Value Y_57540 = ({ const Value t120545[] = {TX(8104)}; call(G.m_577, undefined, t120545, uint32_t(1)); });
(void)({ const Value t120546 = P15_57531; ({ const Value t120547[] = {Y_57540}; invoke(t120546, NM(116), SITE(77001), t120547, uint32_t(1)); }); });
(void)({ const Value t120548 = P15_57531; ({ const Value t120549[] = {Y_57540, Value(13.6), Value(26.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.3)}), listed({Value(0.36), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t120548, NM(127), SITE(77002), t120549, uint32_t(4)); }); });
(void)({ const Value t120550 = P15_57531; ({ const Value t120551[] = {({ const Value t120552[] = {TX(8105)}; call(G.s_576, undefined, t120552, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t120550, NM(117), SITE(77003), t120551, uint32_t(4)); }); });
Value W9_57541 = ({ const Value t120553[] = {TX(8106)}; call(G.s_576, undefined, t120553, uint32_t(1)); });
(void)({ const Value t120554 = P15_57531; ({ const Value t120555[] = {W9_57541, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t120554, NM(129), SITE(77004), t120555, uint32_t(2)); }); });
(void)({ const Value t120556 = P15_57531; ({ const Value t120557[] = {W9_57541, Value(14.0), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t120556, NM(135), SITE(77005), t120557, uint32_t(4)); }); });
(void)({ const Value t120558 = P15_57531; ({ const Value t120559[] = {({ const Value t120560[] = {TX(8107)}; call(G.s_576, undefined, t120560, uint32_t(1)); }), Value(0.35), listed({Value(118.0), Value(124.0), Value(128.0)}), Value(0.7)}; invoke(t120558, NM(128), SITE(77006), t120559, uint32_t(4)); }); });
return undefined;
}
// side2 20000
Value w8588(const Call& c) { Globals& G = *now_; (void)c;     Value S44_57790 = c[0]; Value bare6_57791 = c[1]; 
Value J4_57792 = ({ const Value t121172[] = {S44_57790}; call(G.sitting_656, undefined, t121172, uint32_t(1)); }); Value up6_57793 = get(J4_57792, NM(145), SITE(77326)); Value n3_57794 = listed({Value((-num(element(up6_57793, 1.0)))), element(up6_57793, 0.0)}); Value H7_57796 = get(J4_57792, NM(255), SITE(77327)); Value l_57797 = ({ const Value t121175 = ({ const Value t121173 = f188(J4_57792, made(SHAPE(1433), {Value(1.0)})); ({ const Value t121174[] = {Value(function(w8590, "", 1, {}, 2))}; invoke(t121173, NM(70), SITE(77328), t121174, uint32_t(1)); }); }); ({ const Value t121176[] = {Value(function(w8591, "", 1, {}, 2))}; invoke(t121175, NM(16), SITE(77329), t121176, uint32_t(1)); }); }); Value back6_57798 = listed({f8589(12.0, 15.0, J4_57792, up6_57793, n3_57794), f8589(34.0, 15.5, J4_57792, up6_57793, n3_57794), f8589(50.0, 14.5, J4_57792, up6_57793, n3_57794)});
(void)({ const Value t121177 = l_57797; ({ Arr* t121178 = array(2); spread(t121178, ({ const Value t121179[] = {element(H7_57796, 0.0), element(H7_57796, 1.0)}; call(G.face2_660, undefined, t121179, uint32_t(2)); })); t121178->push(({ const Value t121180 = back6_57798; ({ const Value t121181[] = {Value(function(w8592, "", 1, {}, 2))}; invoke(t121180, NM(16), SITE(77330), t121181, uint32_t(1)); }); })); const Value t121178r = invoke(t121177, NM(2), SITE(77331), t121178->a, uint32_t(t121178->n)); keep(t121178); t121178r; }); });
if (!truthy(bare6_57791)) {
{
double x_57804 = (num(element(H7_57796, 0.0)) - 19.5); double y_57805 = (num(element(H7_57796, 1.0)) - 1.0);
(void)({ const Value t121182 = l_57797; ({ const Value t121183[] = {listed({({ const Value t121184[] = {Value((x_57804 - (num(element(up6_57793, 0.0)) * 7.0))), Value((y_57805 - 7.0)), Value(4.0)}; call(G.st2_657, undefined, t121184, uint32_t(3)); }), ({ const Value t121185[] = {Value(x_57804), Value(y_57805), Value(4.6)}; call(G.st2_657, undefined, t121185, uint32_t(3)); }), ({ const Value t121186[] = {Value((x_57804 + (num(element(up6_57793, 0.0)) * 6.0))), Value((y_57805 + 6.0)), Value(3.8)}; call(G.st2_657, undefined, t121186, uint32_t(3)); })}), listed({({ const Value t121187[] = {element(element(back6_57798, 2.0), 0.0), element(element(back6_57798, 2.0), 1.0), Value(1.2)}; call(G.st2_657, undefined, t121187, uint32_t(3)); }), ({ const Value t121188[] = {Value(x_57804), Value((y_57805 - 6.0)), Value(1.2)}; call(G.st2_657, undefined, t121188, uint32_t(3)); })})}; invoke(t121182, NM(2), SITE(77332), t121183, uint32_t(2)); }); });
}
}
if (truthy(element(S44_57790, 7.0))) {
{
const Value t121189 = listOf(element(S44_57790, 7.0)); Value y_57806 = element(t121189, 0.0); Value X_57807 = tail(t121189, 1);
for (Walk t121190(X_57807); t121190.next();) { Value x_57808 = t121190.now();
{
Value a2_57809 = ({ const Value t121194 = ({ const Value t121192 = ({ Value t121191 = f185(made(SHAPE(1447), {listed({x_57808, y_57806}), Value(((-10.0) - Jmod(num(x_57808), 3.0))), Value(((-3.0) + Jmod(num(x_57808), 5.0))), listed({add(x_57808, Value(30.0)), add(y_57806, Value(10.0)), Value(12.0)}), Value(0.3)})); f188(t121191, made(SHAPE(1433), {Value(1.0)})); }); ({ const Value t121193[] = {Value(function(w8593, "", 1, {}, 2))}; invoke(t121192, NM(70), SITE(77333), t121193, uint32_t(1)); }); }); ({ const Value t121195[] = {Value(function(w8594, "", 1, {}, 2))}; invoke(t121194, NM(16), SITE(77334), t121195, uint32_t(1)); }); }); Value e_57810 = element(({ const Value t121196 = a2_57809; ({ const Value t121197[] = {Value(function(w8595, "", 1, {}, 2))}; invoke(t121196, NM(208), SITE(77335), t121197, uint32_t(1)); }); }), 1.0);
(void)({ const Value t121198 = l_57797; ({ Arr* t121199 = array(2); spread(t121199, a2_57809); spread(t121199, ({ const Value t121200[] = {add(element(e_57810, 0.0), Value(2.0)), add(element(e_57810, 1.0), Value(7.6))}; call(G.face2_660, undefined, t121200, uint32_t(2)); })); const Value t121199r = invoke(t121198, NM(2), SITE(77336), t121199->a, uint32_t(t121199->n)); keep(t121199); t121199r; }); });
}
}
}
}
if (truthy(element(S44_57790, 3.0))) {
(void)({ const Value t121201 = l_57797; ({ const Value t121202[] = {listed({({ const Value t121203[] = {add(element(S44_57790, 3.0), Value(3.0)), add(element(S44_57790, 4.0), Value(17.0)), Value(1.5)}; call(G.st2_657, undefined, t121203, uint32_t(3)); }), ({ const Value t121204[] = {Value((num(element(S44_57790, 3.0)) - 4.0)), element(S44_57790, 4.0), Value(1.5)}; call(G.st2_657, undefined, t121204, uint32_t(3)); }), ({ const Value t121205[] = {Value((num(element(S44_57790, 3.0)) - 11.0)), Value((num(element(S44_57790, 4.0)) - 17.0)), Value(1.5)}; call(G.st2_657, undefined, t121205, uint32_t(3)); })})}; invoke(t121201, NM(2), SITE(77337), t121202, uint32_t(1)); }); });
}
return l_57797;
}
// function 20002
Value w8592(const Call& c) { Globals& G = *now_; (void)c;     Value p_57803 = c[0]; 
return ({ const Value t121210[] = {element(p_57803, 0.0), element(p_57803, 1.0), Value(5.0)}; call(G.st2_657, undefined, t121210, uint32_t(3)); });
}
// function 20217
Value w8618(const Call& c) { (void)c;     Value q2_57874 = c[0]; 
return ({ const Value t121356 = q2_57874; invoke(t121356, NM(328), SITE(77409), nullptr, uint32_t(0)); });
}
// at19 23770
Value f8629(Value x_57939, Value y_57940, Value B14_57922, Value P15_57923) { 
(void)({ const double t121477 = Jmin(num(element(B14_57922, 0.0)), num(x_57939)); put(B14_57922, Value(0.0), Value(t121477)); t121477; });
(void)({ const double t121478 = Jmin(num(element(B14_57922, 1.0)), num(y_57940)); put(B14_57922, Value(1.0), Value(t121478)); t121478; });
(void)({ const double t121479 = Jmax(num(element(B14_57922, 2.0)), num(x_57939)); put(B14_57922, Value(2.0), Value(t121479)); t121479; });
(void)({ const double t121480 = Jmax(num(element(B14_57922, 3.0)), num(y_57940)); put(B14_57922, Value(3.0), Value(t121480)); t121480; });
if (less(lengthOf(P15_57923, SITE(77463)), Value(400.0), 0)) {
(void)({ const Value t121481 = P15_57923; ({ const Value t121482[] = {listed({x_57939, y_57940})}; invoke(t121481, NM(2), SITE(77464), t121482, uint32_t(1)); }); });
}
return undefined;
}
// function 24030
Value w8673(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_58032 = c.fn->held_()[0];   
Value v_58033 = ({ const Value t121715 = ({ const Value t121713 = h4_58032; ({ const Value t121714[] = {regex(TX(310), "gi")}; invoke(t121713, NM(309), SITE(77623), t121714, uint32_t(1)); }); }); ({ const Value t121716[] = {Value(function(w8674, "", 1, {}, 2))}; invoke(t121715, NM(16), SITE(77624), t121716, uint32_t(1)); }); }); double t_58034 = num(({ const Value t121719 = ({ const Value t121717 = global(NM(14), SITE(77625)); ({ Arr* t121718 = array(1); spread(t121718, v_58033); const Value t121718r = invoke(t121717, NM(130), SITE(77626), t121718->a, uint32_t(t121718->n)); keep(t121718); t121718r; }); }); truthy(t121719) ? t121719 : Value(1.0); })); double sat_58035 = (1.0 - (num(({ const Value t121720 = global(NM(14), SITE(77627)); ({ Arr* t121721 = array(1); spread(t121721, v_58033); const Value t121721r = invoke(t121720, NM(134), SITE(77628), t121721->a, uint32_t(t121721->n)); keep(t121721); t121721r; }); })) / t_58034));
return ({ const Value t121722[] = {add(TX(1788), ({ const Value t121725 = ({ const Value t121723 = v_58033; ({ const Value t121724[] = {Value(function(w8675, "", 1, {Value(t_58034)}, 2))}; invoke(t121723, NM(16), SITE(77629), t121724, uint32_t(1)); }); }); ({ const Value t121726[] = {TX(2)}; invoke(t121725, NM(17), SITE(77630), t121726, uint32_t(1)); }); })), TX(309), Value((1.0 - (0.52 * sat_58035)))}; call(G.mix4_712, undefined, t121722, uint32_t(3)); });
}
// function 25429
Value w8700(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58110 = c[0]; 
Value a2_58111 = ({ const Value t121855[] = {s2_58110}; call(G.list_734, undefined, t121855, uint32_t(1)); }); Value m3_58112 = ({ const Value t121856[] = {a2_58111}; call(G.flip_736, undefined, t121856, uint32_t(1)); });
if (equal(element(element(a2_58111, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t121857 = m3_58112; invoke(t121857, NM(79), SITE(77676), nullptr, uint32_t(0)); });
}
return ({ const Value t121858[] = {({ Arr* t121859 = array(2); spread(t121859, m3_58112); spread(t121859, a2_58111); Value{t121859}; }), Value(false)}; call(G.curve_735, undefined, t121858, uint32_t(2)); });
}
// dash 27142
Value w8776(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58486 = c[0]; 
(void)({ const Value t125406 = P15_58486; ({ const Value t125407[] = {({ const Value t125408[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box4_742, undefined, t125408, uint32_t(5)); }), TX(116)}; invoke(t125406, NM(129), SITE(78844), t125407, uint32_t(2)); }); });
(void)({ const Value t125409 = P15_58486; ({ const Value t125410[] = {({ const Value t125411[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box4_742, undefined, t125411, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t125409, NM(135), SITE(78845), t125410, uint32_t(4)); }); });
Value t_58487 = ({ const Value t125412[] = {TX(8832)}; call(G.half_737, undefined, t125412, uint32_t(1)); });
(void)({ const Value t125413 = P15_58486; ({ const Value t125414[] = {t_58487}; invoke(t125413, NM(116), SITE(78846), t125414, uint32_t(1)); }); });
(void)({ const Value t125415 = P15_58486; ({ const Value t125416[] = {t_58487, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.5), TX(1971), Value(0.1)}), listed({Value(0.85), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t125415, NM(127), SITE(78847), t125416, uint32_t(4)); }); });
(void)({ const Value t125417 = P15_58486; ({ const Value t125418[] = {t_58487, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1971), Value(0.9)}), listed({Value(0.24), TX(1971), Value(0.0)}), listed({Value(0.33), TX(113), Value(0.35)}), listed({Value(0.42), TX(1971), Value(0.0)}), listed({Value(0.58), TX(1971), Value(0.0)}), listed({Value(0.67), TX(113), Value(0.35)}), listed({Value(0.76), TX(1971), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t125417, NM(131), SITE(78848), t125418, uint32_t(4)); }); });
(void)({ const Value t125419 = P15_58486; ({ const Value t125420[] = {t_58487, Value(0.5), TX(123), Value(0.8)}; invoke(t125419, NM(117), SITE(78849), t125420, uint32_t(4)); }); });
Value c2_58488 = ({ const Value t125421[] = {TX(8833)}; call(G.half_737, undefined, t125421, uint32_t(1)); });
(void)({ const Value t125422 = P15_58486; ({ const Value t125423[] = {c2_58488, TX(116)}; invoke(t125422, NM(116), SITE(78850), t125423, uint32_t(2)); }); });
(void)({ const Value t125424 = P15_58486; ({ const Value t125425[] = {c2_58488, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(116)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), TX(92)})})}; invoke(t125424, NM(127), SITE(78851), t125425, uint32_t(4)); }); });
(void)({ const Value t125426 = P15_58486; ({ const Value t125427[] = {c2_58488, Value(0.45), TX(70), Value(0.6)}; invoke(t125426, NM(117), SITE(78852), t125427, uint32_t(4)); }); });
Value in__58489 = ({ const Value t125428[] = {TX(8834)}; call(G.half_737, undefined, t125428, uint32_t(1)); });
(void)({ const Value t125429 = P15_58486; ({ const Value t125430[] = {in__58489, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t125429, NM(116), SITE(78853), t125430, uint32_t(2)); }); });
(void)({ const Value t125431 = P15_58486; ({ const Value t125432[] = {in__58489, Value((-70.0)), Value((-46.8)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t125431, NM(127), SITE(78854), t125432, uint32_t(4)); }); });
(void)({ const Value t125433 = P15_58486; ({ const Value t125434[] = {in__58489, Value(0.35), TX(70), Value(0.7)}; invoke(t125433, NM(117), SITE(78855), t125434, uint32_t(4)); }); });
(void)({ const Value t125435 = P15_58486; ({ const Value t125436[] = {TX(8835), Value(0.5), TX(70), Value(0.8)}; invoke(t125435, NM(128), SITE(78856), t125436, uint32_t(4)); }); });
(void)({ const Value t125437 = P15_58486; ({ const Value t125438[] = {({ const Value t125439[] = {Value(18.0), Value((-37.4)), Value(4.2), Value(3.0)}; call(G.ov4_741, undefined, t125439, uint32_t(4)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t125437, NM(116), SITE(78857), t125438, uint32_t(2)); }); });
(void)({ const Value t125440 = P15_58486; ({ const Value t125441[] = {({ const Value t125442[] = {Value(18.0), Value((-37.4)), Value(4.2), Value(3.0)}; call(G.ov4_741, undefined, t125442, uint32_t(4)); }), Value((-40.4)), Value((-34.4)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(92), Value(0.05)}), listed({Value(0.6), TX(92), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125440, NM(127), SITE(78858), t125441, uint32_t(4)); }); });
(void)({ const Value t125443 = P15_58486; ({ const Value t125444[] = {({ const Value t125445[] = {Value(18.0), Value((-37.4)), Value(4.2), Value(3.0)}; call(G.ov4_741, undefined, t125445, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t125443, NM(117), SITE(78859), t125444, uint32_t(4)); }); });
(void)({ const Value t125446 = P15_58486; ({ const Value t125447[] = {({ const Value t125448[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov4_741, undefined, t125448, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t125446, NM(116), SITE(78860), t125447, uint32_t(2)); }); });
(void)({ const Value t125449 = P15_58486; ({ const Value t125450[] = {({ const Value t125451[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov4_741, undefined, t125451, uint32_t(3)); }), TX(70)}; invoke(t125449, NM(116), SITE(78861), t125450, uint32_t(2)); }); });
for (Walk t125452(listed({listed({Value((-8.9)), Value((-28.8)), TX(59)}), listed({Value(8.9), Value((-28.8)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(10.5), Value((-39.0)), TX(149)})})); t125452.next();) { const Value t125453 = listOf(t125452.now()); Value x_58490 = element(t125453, 0.0); Value y_58491 = element(t125453, 1.0); Value q2_58492 = element(t125453, 2.0);
(void)({ const Value t125454 = P15_58486; ({ const Value t125455[] = {({ const Value t125456[] = {x_58490, y_58491, Value(0.9)}; call(G.ov4_741, undefined, t125456, uint32_t(3)); }), q2_58492}; invoke(t125454, NM(116), SITE(78862), t125455, uint32_t(2)); }); });
}
return undefined;
}
// vent3 28291
Value w8850(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58794 = c[0]; Value x_58795 = c[1]; Value y_58796 = c[2]; Value r4_58797 = c[3]; Value t126566 = c[4]; if (t126566.undef()) t126566 = TX(119); Value rim4_58798 = t126566; 
(void)({ const Value t126567 = P15_58794; ({ const Value t126568[] = {({ const Value t126569[] = {x_58795, y_58796, r4_58797}; call(G.ell_805, undefined, t126569, uint32_t(3)); }), TX(70)}; invoke(t126567, NM(116), SITE(79273), t126568, uint32_t(2)); }); });
(void)({ const Value t126570 = P15_58794; ({ const Value t126571[] = {({ const Value t126572[] = {x_58795, y_58796, r4_58797}; call(G.ell_805, undefined, t126572, uint32_t(3)); }), Value(1.0), rim4_58798, Value(1.0)}; invoke(t126570, NM(117), SITE(79274), t126571, uint32_t(4)); }); });
for (Walk t126573(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t126573.next();) { Value q2_58799 = t126573.now();
(void)({ const Value t126574 = P15_58794; ({ const Value t126575[] = {glue({TX(89), Value(((num(x_58795) - (num(r4_58797) * std::sqrt((1.0 - (num(q2_58799) * num(q2_58799)))))) + 0.8)), TX(1), add(y_58796, Value((num(q2_58799) * num(r4_58797)))), TX(69), Value((num(add(x_58795, Value((num(r4_58797) * std::sqrt((1.0 - (num(q2_58799) * num(q2_58799)))))))) - 0.8)), TX(1), add(y_58796, Value((num(q2_58799) * num(r4_58797))))}), Value(0.6), TX(129), Value(0.6)}; invoke(t126574, NM(117), SITE(79275), t126575, uint32_t(4)); }); });
}
(void)({ const Value t126576 = P15_58794; ({ const Value t126577[] = {glue({TX(89), x_58795, TX(1), Value(((num(y_58796) - num(r4_58797)) + 1.0)), TX(2726), Value(((2.0 * num(r4_58797)) - 2.0))}), Value(0.6), TX(129), Value(0.6)}; invoke(t126576, NM(117), SITE(79276), t126577, uint32_t(4)); }); });
return undefined;
}
// draw 29391
Value w8891(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59019 = c[0]; 
(void)({ const Value t128399 = P15_59019; ({ const Value t128400[] = {({ const Value t128401[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_805, undefined, t128401, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t128399, NM(117), SITE(80009), t128400, uint32_t(4)); }); });
(void)({ const Value t128402 = P15_59019; ({ const Value t128403[] = {({ const Value t128404[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_805, undefined, t128404, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t128402, NM(117), SITE(80010), t128403, uint32_t(4)); }); });
for (Walk t128405(listed({Value(1.0), Value((-1.0))})); t128405.next();) { Value s2_59020 = t128405.now();
{
Value S44_59021 = glue({TX(89), Value((num(s2_59020) * 3.0)), TX(9392), Value((num(s2_59020) * 7.0)), TX(9393), Value((num(s2_59020) * 12.0)), TX(9394), Value((num(s2_59020) * 18.4)), TX(9395), Value((num(s2_59020) * 18.8)), TX(9396), Value((num(s2_59020) * 12.0)), TX(9397), Value((num(s2_59020) * 7.0)), TX(9398), Value((num(s2_59020) * 3.0)), TX(9399)});
(void)({ const Value t128406 = P15_59019; ({ const Value t128407[] = {S44_59021, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t128406, NM(116), SITE(80011), t128407, uint32_t(2)); }); });
(void)({ const Value t128408 = P15_59019; ({ const Value t128409[] = {glue({TX(89), Value((num(s2_59020) * 4.0)), TX(9400), Value((num(s2_59020) * 8.0)), TX(9401), Value((num(s2_59020) * 12.0)), TX(9402), Value((num(s2_59020) * 17.6)), TX(9403)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t128408, NM(117), SITE(80012), t128409, uint32_t(4)); }); });
(void)({ const Value t128410 = P15_59019; ({ const Value t128411[] = {S44_59021, Value(0.3), TX(70), Value(0.7)}; invoke(t128410, NM(117), SITE(80013), t128411, uint32_t(4)); }); });
}
}
(void)({ const Value t128412 = P15_59019; ({ const Value t128413[] = {({ const Value t128414[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_805, undefined, t128414, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t128412, NM(116), SITE(80014), t128413, uint32_t(2)); }); });
(void)({ const Value t128415 = P15_59019; ({ const Value t128416[] = {({ const Value t128417[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_805, undefined, t128417, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t128415, NM(117), SITE(80015), t128416, uint32_t(4)); }); });
(void)({ const Value t128418 = P15_59019; ({ const Value t128419[] = {({ const Value t128420[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_805, undefined, t128420, uint32_t(3)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t128418, NM(117), SITE(80016), t128419, uint32_t(4)); }); });
(void)({ const Value t128421 = P15_59019; ({ const Value t128422[] = {({ const Value t128423[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_805, undefined, t128423, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t128421, NM(127), SITE(80017), t128422, uint32_t(4)); }); });
return undefined;
}
// function 35804
Value w9252(const Call& c) { (void)c;   const Value u_61181 = c.fn->held_()[0]; const Value v_61182 = c.fn->held_()[1];  const Value t139933 = listOf(c[0]); Value x_61199 = element(t139933, 0.0); Value y_61200 = element(t139933, 1.0); 
return listed({add(u_61181, x_61199), add(v_61182, y_61200)});
}
// function 36363
Value w9285(const Call& c) { (void)c;   const Value r4_61306 = c.fn->held_()[0];  Value q2_61309 = c[0]; Value i_61310 = c[1]; 
return listed({({ Value t140541 = element(r4_61306, 0.0); add(t140541, Value((3.2 * std::cos((num(i_61310) * 0.628))))); }), ({ Value t140542 = element(r4_61306, 1.0); add(t140542, Value((3.2 * std::sin((num(i_61310) * 0.628))))); })});
}
// function 36546
Value w9297(const Call& c) { (void)c;   const Value x_61342 = c.fn->held_()[0]; const double m3_61336 = num(c.fn->held_()[1]); const Value y_61343 = c.fn->held_()[2];  const Value t140788 = listOf(c[0]); Value a2_61344 = element(t140788, 0.0); Value b_61345 = element(t140788, 1.0); 
return listed({add(add(add(x_61342, Value(1.2)), Value(m3_61336)), a2_61344), add(y_61343, b_61345)});
}
// clear 37862
Value w9399(const Call& c) { (void)c;     Value l_61691 = c[0]; Value X_61692 = c[1]; Value r4_61693 = c[2]; 
return Value(!truthy(({ const Value t142042 = l_61691; ({ const Value t142043[] = {Value(function(w9400, "", 1, {X_61692, r4_61693}, 2))}; invoke(t142042, NM(73), SITE(85315), t142043, uint32_t(1)); }); })));
}
// roundRect 38327
Value w9425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_61756 = restArgs(c, 0); 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142143 = get(G.P_1053, NM(1626), SITE(85390)); ({ const Value t142144[] = {self, l_61756}; invoke(t142143, NM(547), SITE(85391), t142144, uint32_t(2)); }); });
return undefined;
}
// each 39188
Value w9526(const Call& c) { (void)c;     Value a2_62240 = c[0]; Value n3_62241 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_62240))), (1.0 / num(n3_62241)))));
}
// shores 40143
Value w9566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_62399 = c[0]; Value X_62400 = c[1]; Value t143174 = c[2]; if (t143174.undef()) t143174 = Value(false); Value on14_62401 = t143174; 
double u_62402 = ({ double t143175 = (num(X_62400) - num(get(b_62399, NM(103), SITE(86196)))); (t143175 / num(get(b_62399, NM(295), SITE(86197)))); }); double a2_62403 = Jmin(1.0, std::fabs(u_62402));
if (((a2_62403 >= 1.0) && !truthy(on14_62401))) {
return null;
}
Value sd_62404 = get(get(self, NM(4), SITE(86198)), NM(492), SITE(86199)); double n3_62405 = double(i32(num(get(b_62399, NM(495), SITE(86200)))) & i32(65535.0));
if (truthy(get(get(b_62399, NM(152), SITE(86201)), NM(617), SITE(86202)))) {
{
double away3_62410 = (1.0 + (4.5 * Jpow(num(({ const Value t143176[] = {Value(a2_62403), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t143176, uint32_t(3)); })), 2.0))); double bend4_62411 = (truthy(get(get(b_62399, NM(152), SITE(86205)), NM(707), SITE(86206))) ? 1.0 : ({ double t143179 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t143177[] = {sd_62404, Value((2640.0 + n3_62405)), Value((num(X_62400) / (num(get(b_62399, NM(450), SITE(86203))) * 1.9)))}; call(G.noise_269, undefined, t143177, uint32_t(3)); }))))); (t143179 + (0.05 * num(({ const Value t143178[] = {sd_62404, Value((2641.0 + n3_62405)), Value((num(X_62400) / (num(get(b_62399, NM(450), SITE(86204))) * 0.5)))}; call(G.noise_269, undefined, t143178, uint32_t(3)); })))); })); double z_62412 = ((num(get(b_62399, NM(450), SITE(86207))) * away3_62410) * bend4_62411);
return listed({Value(z_62412), Value((z_62412 + ({ double t143184 = ({ double t143182 = ({ Value t143180 = get(b_62399, NM(57), SITE(86208)); (num(t143180) - num(get(b_62399, NM(450), SITE(86209)))); }); (t143182 * (truthy(get(get(b_62399, NM(152), SITE(86211)), NM(707), SITE(86212))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t143181[] = {sd_62404, Value((2642.0 + n3_62405)), Value((num(X_62400) / (num(get(b_62399, NM(450), SITE(86210))) * 0.8)))}; call(G.noise_269, undefined, t143181, uint32_t(3)); })))))); }); (t143184 * (1.0 - num(({ const Value t143183[] = {Value(a2_62403), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t143183, uint32_t(3)); })))); })))});
}
}
double v_62406 = (truthy(get(get(b_62399, NM(152), SITE(86213)), NM(707), SITE(86214))) ? (1.0 - num(({ const Value t143185[] = {Value(a2_62403), Value(0.86), Value(1.0)}; call(G.ease_267, undefined, t143185, uint32_t(3)); }))) : Jpow((1.0 - (a2_62403 * a2_62403)), 0.42)); double s1_62407 = (90.0 + (num(get(b_62399, NM(450), SITE(86215))) * 0.5)); double p_62408 = (v_62406 * num(({ const Value t143186[] = {Value(({ double t143189 = (0.86 + (0.14 * num(({ const Value t143187[] = {sd_62404, Value((2643.0 + n3_62405)), Value((num(X_62400) / s1_62407))}; call(G.noise_269, undefined, t143187, uint32_t(3)); })))); (t143189 - (0.05 * std::fabs(num(({ const Value t143188[] = {sd_62404, Value((2645.0 + n3_62405)), Value(((num(X_62400) / s1_62407) * 3.3))}; call(G.noise_269, undefined, t143188, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp4_264, undefined, t143186, uint32_t(3)); }))); double q2_62409 = (v_62406 * num(({ const Value t143190[] = {Value(({ double t143193 = (0.8 + (0.24 * num(({ const Value t143191[] = {sd_62404, Value((2644.0 + n3_62405)), Value((num(X_62400) / (s1_62407 * 1.3)))}; call(G.noise_269, undefined, t143191, uint32_t(3)); })))); (t143193 + (0.07 * num(({ const Value t143192[] = {sd_62404, Value((2646.0 + n3_62405)), Value(((num(X_62400) / s1_62407) * 3.1))}; call(G.noise_269, undefined, t143192, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp4_264, undefined, t143190, uint32_t(3)); })));
return listed({Value(({ Value t143195 = get(b_62399, NM(58), SITE(86216)); (num(t143195) * std::exp(({ double t143194 = (-num(get(b_62399, NM(329), SITE(86217)))); (t143194 * (truthy(get(get(b_62399, NM(152), SITE(86218)), NM(707), SITE(86219))) ? v_62406 : p_62408)); }))); })), Value(({ Value t143197 = get(b_62399, NM(58), SITE(86220)); (num(t143197) * std::exp(({ Value t143196 = get(b_62399, NM(329), SITE(86221)); (num(t143196) * (truthy(get(get(b_62399, NM(152), SITE(86222)), NM(707), SITE(86223))) ? v_62406 : q2_62409)); }))); }))});
}
// at 40194
Value w9569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62437 = c[0]; Value z_62438 = c[1]; 
if (((({ Value t143252 = get(self, NM(60), SITE(86270)); equal(t143252, ({ 0.0; undefined; })); }) || less(X_62437, get(self, NM(60), SITE(86271)), 0)) || less(X_62437, get(self, NM(129), SITE(86272)), 1))) {
(void)({ const Value t143253 = self; ({ const Value t143254[] = {X_62437, X_62437}; invoke(t143253, NM(100), SITE(86273), t143254, uint32_t(2)); }); });
}
for (Walk t143255(get(self, NM(117), SITE(86274))); t143255.next();) { Value b_62439 = t143255.now();
{
Value S44_62440 = ({ const Value t143256 = self; ({ const Value t143257[] = {b_62439, X_62437}; invoke(t143256, NM(625), SITE(86275), t143257, uint32_t(2)); }); });
if (truthy(({ const Value t143259 = ({ const Value t143258 = S44_62440; !truthy(t143258) ? t143258 : Value(less(z_62438, element(S44_62440, 0.0), 3)); }); !truthy(t143259) ? t143259 : Value(less(z_62438, element(S44_62440, 1.0), 2)); }))) {
return get(b_62439, NM(207), SITE(86276));
}
}
}
return null;
}
// windowsLit 41423
Value w9669(const Call& c) { (void)c;     Value K2_63031 = c[0]; 
return ({ const Value t144802 = K2_63031; ({ const Value t144803[] = {({ const Value t144804 = K2_63031; ({ const Value t144805[] = {({ const Value t144806 = get(K2_63031, NM(207), SITE(87223)); ({ const Value t144807[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t144806, NM(193), SITE(87224), t144807, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t144808 = get(K2_63031, NM(207), SITE(87225)); ({ const Value t144809[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t144808, NM(220), SITE(87226), t144809, uint32_t(4)); }); }))))}; invoke(t144804, NM(556), SITE(87227), t144805, uint32_t(3)); }); })}; invoke(t144802, NM(555), SITE(87228), t144803, uint32_t(1)); }); });
}
// rim4 42228
Value f9772(Value Q6_63459, Value l_63460, Value c2_63433, Value S44_63426, Value K2_63420, Value P15_63428, Value L5_63425) { 
(void)({ const Value t145837 = c2_63433; invoke(t145837, NM(119), SITE(87932), nullptr, uint32_t(0)); });
(void)({ const Value t145838 = l_63460; ({ const Value t145839[] = {Value(function(w9773, "", 2, {c2_63433, Q6_63459}, 2))}; invoke(t145838, NM(21), SITE(87933), t145839, uint32_t(1)); }); });
for (Walk t145840(({ const Value t145843 = ({ Arr* t145842 = array(1); spread(t145842, l_63460); Value{t145842}; }); invoke(t145843, NM(59), SITE(87934), nullptr, uint32_t(0)); })); t145840.next();) { const Value t145841 = listOf(t145840.now()); Value x_63464 = element(t145841, 0.0); Value y2_63465 = element(t145841, 1.0);
(void)({ const Value t145844 = c2_63433; ({ const Value t145845[] = {({ const Value t145846 = Q6_63459; ({ const Value t145847[] = {x_63464}; invoke(t145846, NM(477), SITE(87935), t145847, uint32_t(1)); }); }), ({ const Value t145848 = Q6_63459; ({ const Value t145849[] = {add(y2_63465, get(S44_63426, NM(68), SITE(87936)))}; invoke(t145848, NM(560), SITE(87937), t145849, uint32_t(1)); }); })}; invoke(t145844, NM(276), SITE(87938), t145845, uint32_t(2)); }); });
}
(void)({ const Value t145850 = c2_63433; invoke(t145850, NM(277), SITE(87939), nullptr, uint32_t(0)); });
(void)({ const Value t145856 = ({ const Value t145851 = K2_63420; ({ const Value t145852[] = {({ const Value t145853 = K2_63420; ({ const Value t145854[] = {({ const Value t145855[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; call(P15_63428, undefined, t145855, uint32_t(1)); }), listed({Value(200.0), Value(84.0), Value(58.0)}), Value((0.55 * num(get(L5_63425, NM(65), SITE(87940)))))}; invoke(t145853, NM(556), SITE(87941), t145854, uint32_t(3)); }); })}; invoke(t145851, NM(555), SITE(87942), t145852, uint32_t(1)); }); }); set(c2_63433, NM(27), t145856, SITE(87943)); t145856; });
(void)({ const Value t145857 = c2_63433; invoke(t145857, NM(204), SITE(87944), nullptr, uint32_t(0)); });
(void)({ const Value t145858 = c2_63433; invoke(t145858, NM(291), SITE(87945), nullptr, uint32_t(0)); });
return undefined;
}
// function 42344
Value w9787(const Call& c) { (void)c;     const Value t146116 = listOf(c[0]); Value x_63558 = element(t146116, 0.0); Value o_63559 = element(t146116, 1.0); 
return listed({Value((-num(x_63558))), o_63559});
}
// q2 42960
Value f9846(Value l_63833, Value f3_63834, Value c2_63826, Value X_63828, Value m3_63827, Value y_63829) { 
(void)({ const Value t146872 = c2_63826; invoke(t146872, NM(119), SITE(88579), nullptr, uint32_t(0)); });
(void)({ const Value t146873 = l_63833; ({ const Value t146874[] = {Value(function(w9847, "", 2, {c2_63826, X_63828, m3_63827, y_63829}, 2))}; invoke(t146873, NM(21), SITE(88580), t146874, uint32_t(1)); }); });
(void)({ const Value t146875 = c2_63826; invoke(t146875, NM(277), SITE(88581), nullptr, uint32_t(0)); });
(void)({ const Value t146876 = f3_63834; set(c2_63826, NM(27), t146876, SITE(88582)); t146876; });
(void)({ const Value t146877 = c2_63826; invoke(t146877, NM(204), SITE(88583), nullptr, uint32_t(0)); });
(void)({ const Value t146878 = c2_63826; invoke(t146878, NM(291), SITE(88584), nullptr, uint32_t(0)); });
return undefined;
}
// photo 44252
Value w9938(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64476 = c[0]; Value q2_64477 = c[1]; 
(void)({ const Value t148895 = K2_64476; ({ const Value t148896[] = {get(q2_64477, NM(103), SITE(90067)), get(q2_64477, NM(493), SITE(90068)), ({ Obj* t148897 = object(4); copyInto(t148897, ({ const Value t148898 = K2_64476; ({ const Value t148899[] = {get(q2_64477, NM(495), SITE(90069))}; invoke(t148898, NM(631), SITE(90070), t148899, uint32_t(1)); }); })); t148897->put(NM(84), TX(1075)); t148897->put(NM(370), Value(1.0)); t148897->put(NM(297), Value(1.0)); Value{t148897}; })}; invoke(t148895, NM(505), SITE(90071), t148896, uint32_t(3)); }); });
(void)({ const Value t148900 = K2_64476; ({ const Value t148901[] = {add(get(q2_64477, NM(103), SITE(90072)), Value(3.2)), get(q2_64477, NM(493), SITE(90073)), ({ Obj* t148902 = object(3); copyInto(t148902, ({ const Value t148903 = K2_64476; ({ const Value t148904[] = {add(get(q2_64477, NM(495), SITE(90074)), Value(1.0))}; invoke(t148903, NM(631), SITE(90075), t148904, uint32_t(1)); }); })); t148902->put(NM(361), TX(1413)); t148902->put(NM(370), Value((-1.0))); Value{t148902}; })}; invoke(t148900, NM(505), SITE(90076), t148901, uint32_t(3)); }); });
(void)({ const Value t148905 = K2_64476; ({ const Value t148906[] = {add(get(q2_64477, NM(103), SITE(90077)), Value(4.0)), get(q2_64477, NM(493), SITE(90078)), ({ const Value t148907[] = {K2_64476, add(get(q2_64477, NM(495), SITE(90079)), Value(2.0)), made(SHAPE(272), {Value((-1.0))})}; call(G.kid_1356, undefined, t148907, uint32_t(3)); })}; invoke(t148905, NM(505), SITE(90080), t148906, uint32_t(3)); }); });
(void)({ const Value t148908 = K2_64476; ({ const Value t148909[] = {made(SHAPE(520), {({ Value t148910 = listed({TX(757), TX(187), TX(1738), TX(11707)}); element(t148910, Jmod(std::fabs(num(get(q2_64477, NM(495), SITE(90081)))), 4.0)); }), Value((num(get(q2_64477, NM(103), SITE(90082))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(11723), Value(0.0), Value(1.0), Value(true)}), get(q2_64477, NM(493), SITE(90083)), get(get(K2_64476, NM(500), SITE(90084)), NM(42), SITE(90085))}; invoke(t148908, NM(1596), SITE(90086), t148909, uint32_t(3)); }); });
return undefined;
}
// function 45371
Value w9999(const Call& c) { (void)c;   const double a2_65014 = num(c.fn->held_()[0]); const double w_65016 = num(c.fn->held_()[1]); const double h4_65015 = num(c.fn->held_()[2]);  Value q2_65020 = c[0]; 
return listed({listed({Value((a2_65014 - (w_65016 * 0.42))), Value(((h4_65015 * num(q2_65020)) / 6.0))}), listed({Value((a2_65014 + (w_65016 * 0.36))), Value((((h4_65015 * num(q2_65020)) / 6.0) + 1.0))})});
}
// function 46784
Value w10120(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65773 = c.fn->held_()[0];  Value K2_65774 = c[0]; Value i_65775 = c[1]; Value T6_65776 = c[2]; 
if ((!truthy(({ const Value t152442[] = {K2_65774}; call(G.dug_1431, undefined, t152442, uint32_t(1)); })) || less(({ const Value t152443[] = {K2_65774, i_65775}; call(G.inPit_1430, undefined, t152443, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t152444 = G.sights3_1378; const Value t152445 = element(t152444, k_65773); ({ const Value t152446[] = {K2_65774, i_65775, T6_65776}; call(t152445, t152444, t152446, uint32_t(3)); }); });
} else {
if (less(({ const Value t152447[] = {K2_65774, i_65775}; call(G.inPit_1430, undefined, t152447, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t152448 = G.sights3_1378; ({ Arr* t152449 = array(2); t152449->push(K2_65774); spread(t152449, ({ const Value t152450[] = {K2_65774, i_65775, T6_65776, Value((520.0 + (90.0 * num(({ const Value t152451 = T6_65776; ({ const Value t152452[] = {Value(40.0)}; invoke(t152451, NM(61), SITE(92263), t152452, uint32_t(1)); }); })))))}; call(G.move_1428, undefined, t152450, uint32_t(4)); })); const Value t152449r = invoke(t152448, NM(2929), SITE(92264), t152449->a, uint32_t(t152449->n)); keep(t152449); t152449r; }); });
}
}
return undefined;
}
// bed 47266
Value w10152(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65833 = c[0]; Value a2_65834 = c[1]; Value w_65835 = c[2]; Value n3_65836 = c[3]; Value cols3_65837 = c[4]; Value t152483 = c[5]; if (t152483.undef()) t152483 = Value(0.0); Value b_65838 = t152483; Value t152484 = c[6]; if (t152484.undef()) t152484 = Value(0.6); Value h4_65839 = t152484; 
(void)({ const Value t152485 = P15_65833; ({ const Value t152486[] = {({ Arr* t152487 = array(3); t152487->push(listed({a2_65834, b_65838})); spread(t152487, ({ const Value t152488 = global(NM(122), SITE(92309)); ({ const Value t152489[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w10153, "", 2, {a2_65834, w_65835, b_65838, h4_65839}, 2))}; invoke(t152488, NM(123), SITE(92310), t152489, uint32_t(2)); }); })); t152487->push(listed({add(a2_65834, w_65835), b_65838})); Value{t152487}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t152485, NM(562), SITE(92311), t152486, uint32_t(2)); }); });
{ double e_65842 = 0.0;
for (; less(Value(e_65842), n3_65836, 0); (e_65842 = (e_65842 + 1.0))) {
{
double u_65843 = (0.08 + (0.84 * num(({ const Value t152491[] = {Value(e_65842), n3_65836}; call(G.hash_268, undefined, t152491, uint32_t(2)); }))));
(void)({ const Value t152492 = P15_65833; ({ const Value t152493[] = {add(a2_65834, Value((num(w_65835) * u_65843))), add(add(b_65838, Value(((num(h4_65839) * (0.3 + (0.55 * num(({ const Value t152494[] = {Value(e_65842), n3_65836, Value(2.0)}; call(G.hash_268, undefined, t152494, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_65843))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t152495[] = {Value(e_65842), n3_65836, Value(3.0)}; call(G.hash_268, undefined, t152495, uint32_t(3)); }))))), element(cols3_65837, ({ double t152496 = e_65842; Jmod(t152496, num(lengthOf(cols3_65837, SITE(92312)))); })), Value(false)}; invoke(t152492, NM(349), SITE(92313), t152493, uint32_t(5)); }); });
}
} }
return undefined;
}
// hopharvest 47520
Value w10173(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65978 = c[0]; Value q2_65979 = c[1]; Value T6_65980 = c[2]; 
Value doy_65981 = ({ const Value t152883[] = {K2_65978}; call(G.doyOf_1165, undefined, t152883, uint32_t(1)); }); Value P15_65982 = f477(K2_65978, T6_65980, undefined); bool on14_65983 = (less(doy_65981, Value(236.0), 1) && less(doy_65981, Value(264.0), 0));
if ((on14_65983 && less(get(get(K2_65978, NM(207), SITE(92553)), NM(630), SITE(92554)), Value((-2.0)), 1))) {
{
(void)({ const Value t152884 = K2_65978; ({ const Value t152885[] = {made(SHAPE(1553), {TX(180), get(q2_65979, NM(103), SITE(92555)), Value(1.0), Value(0.0), Value(4.2), TX(11759), Value(0.0), Value(1.0)}), get(q2_65979, NM(493), SITE(92556)), get(T6_65980, NM(1558), SITE(92557))}; invoke(t152884, NM(1596), SITE(92558), t152885, uint32_t(3)); }); });
(void)({ const Value t152886 = P15_65982; ({ const Value t152887[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t152886, NM(476), SITE(92559), t152887, uint32_t(5)); }); });
for (Walk t152888(listed({Value((-7.6)), Value((-4.0))})); t152888.next();) { Value a2_65984 = t152888.now();
(void)({ const Value t152889 = P15_65982; ({ const Value t152890[] = {a2_65984, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t152889, NM(349), SITE(92560), t152890, uint32_t(4)); }); });
}
(void)({ const Value t152891 = P15_65982; ({ const Value t152892[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t152891, NM(562), SITE(92561), t152892, uint32_t(2)); }); });
(void)({ const Value t152893[] = {K2_65978, q2_65979, Value((-9.6)), made(SHAPE(1582), {TX(1076), Value(1.0), Value(2.0), TX(11744)})}; call(G.one5_1445, undefined, t152893, uint32_t(4)); });
(void)({ const Value t152894[] = {K2_65978, q2_65979, Value(3.4), made(SHAPE(56), {TX(1413), Value((-1.0))}), Value(1.0)}; call(G.one5_1445, undefined, t152894, uint32_t(5)); });
}
} else {
{
(void)({ const Value t152895 = P15_65982; ({ const Value t152896[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t152895, NM(476), SITE(92562), t152896, uint32_t(5)); }); });
{ double e_65985 = 0.0;
for (; (e_65985 < 3.0); (e_65985 = (e_65985 + 1.0))) {
(void)({ const Value t152898 = P15_65982; ({ const Value t152899[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_65985 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_65985 * 0.3)))})})}), get(P15_65982, NM(190), SITE(92563)), Value(0.7)}; invoke(t152898, NM(210), SITE(92564), t152899, uint32_t(3)); }); });
} }
(void)({ const Value t152900 = P15_65982; ({ const Value t152901[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t152900, NM(210), SITE(92565), t152901, uint32_t(3)); }); });
}
}
return undefined;
}
// canoes 47580
Value w10179(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66013 = c[0]; Value q2_66014 = c[1]; Value T6_66015 = c[2]; 
Value P15_66016 = f477(K2_66013, T6_66015, undefined);
{ double e_66017 = 0.0;
for (; (e_66017 < 4.0); (e_66017 = (e_66017 + 1.0))) {
{
double b_66018 = (0.5 + (e_66017 * 0.55));
(void)({ const Value t152976 = P15_66016; ({ const Value t152977[] = {listed({listed({Value((-3.6)), Value((b_66018 + 0.15))}), listed({Value((-3.0)), Value(b_66018)}), listed({Value(2.8), Value(b_66018)}), listed({Value(3.4), Value((b_66018 + 0.15))}), listed({Value(2.8), Value((b_66018 + 0.34))}), listed({Value((-3.0)), Value((b_66018 + 0.34))})}), ({ Value t152978 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t152978, e_66017); })}; invoke(t152976, NM(562), SITE(92605), t152977, uint32_t(2)); }); });
}
} }
(void)({ const Value t152979 = P15_66016; ({ const Value t152980[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P15_66016, NM(190), SITE(92606)), Value(1.3)}; invoke(t152979, NM(210), SITE(92607), t152980, uint32_t(3)); }); });
if (truthy(({ const Value t152983 = ({ const Value t152981[] = {K2_66013}; call(G.out_1443, undefined, t152981, uint32_t(1)); }); !truthy(t152983) ? t152983 : ({ const Value t152982[] = {K2_66013}; call(G.warm3_1444, undefined, t152982, uint32_t(1)); }); }))) {
{ double e_66019 = 0.0;
for (; (e_66019 < 3.0); (e_66019 = (e_66019 + 1.0))) {
(void)({ const Value t152985 = K2_66013; ({ const Value t152986[] = {({ Value t152987 = add(get(q2_66014, NM(103), SITE(92608)), Value(4.6)); add(t152987, Value((e_66019 * 1.3))); }), get(q2_66014, NM(493), SITE(92609)), ({ Obj* t152988 = object(5); copyInto(t152988, ({ const Value t152989 = K2_66013; ({ const Value t152990[] = {({ Value t152991 = get(q2_66014, NM(495), SITE(92610)); add(t152991, Value(e_66019)); })}; invoke(t152989, NM(631), SITE(92611), t152990, uint32_t(1)); }); })); t152988->put(NM(460), TX(11763)); t152988->put(NM(84), TX(1389)); t152988->put(NM(370), Value((truthy(double(i32(e_66019) & i32(1.0))) ? (-1.0) : 1.0))); t152988->put(NM(152), Value(((e_66019 == 2.0) ? 0.7 : 1.0))); Value{t152988}; })}; invoke(t152985, NM(505), SITE(92612), t152986, uint32_t(3)); }); });
} }
}
return undefined;
}
// plateauAt 49266
Value w10256(const Call& c) { Globals& G = *now_; (void)c;     Value w_66374 = c[0]; Value X_66375 = c[1]; Value side8_66376 = c[2]; 
return Value((truthy(({ const bool t153902 = (less(side8_66376, Value(0.0), 0) || !equal(get(get(w_66374, NM(104), SITE(93166)), NM(80), SITE(93167)), TX(48))); t153902 ? Value(t153902) : get(w_66374, NM(482), SITE(93168)); })) ? 0.0 : ({ Value t153901 = ({ const Value t153897[] = {({ const Value t153898[] = {w_66374, X_66375}; call(G.rimmed_1489, undefined, t153898, uint32_t(2)); }), Value(0.0), Value(0.1)}; call(G.ease_267, undefined, t153897, uint32_t(3)); }); (num(t153901) * num(({ const Value t153899[] = {({ const Value t153900[] = {get(w_66374, NM(492), SITE(93165)), Value(1730.0), Value((num(X_66375) / 3400.0))}; call(G.noise_269, undefined, t153900, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_267, undefined, t153899, uint32_t(3)); }))); })));
}
// function 51529
Value w10414(const Call& c) { (void)c;   const Value s2_66902 = c.fn->held_()[0];  Value o_66929 = c[0]; 
return Value(({ Value t155163 = get(o_66929, NM(103), SITE(94237)); less(t155163, Value((num(s2_66902) - 500.0)), 0); }));
}
// function 52643
Value w10526(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_67525 = c.fn->held_()[0]; const Value E2_67530 = c.fn->held_()[1];  Value e_67532 = c[0]; 
return Value((((({ Value t156604 = get(e_67532, NM(806), SITE(95707)); !equal(t156604, get(self, NM(790), SITE(95708))); }) && ({ Value t156605 = get(get(e_67532, NM(806), SITE(95709)), NM(370), SITE(95710)); !equal(t156605, get(o_67525, NM(370), SITE(95711))); })) && ({ Value t156606 = get(get(e_67532, NM(806), SITE(95712)), NM(2986), SITE(95713)); !equal(t156606, ({ 0.0; undefined; })); })) && (less(get(o_67525, NM(370), SITE(95720)), Value(0.0), 1) ? ({ double t156608 = (num(({ Value t156607 = get(e_67532, NM(60), SITE(95714)); add(t156607, get(e_67532, NM(129), SITE(95715))); })) / 2.0); less(Value(t156608), get(E2_67530, NM(58), SITE(95716)), 0); }) : ({ double t156610 = (num(({ Value t156609 = get(e_67532, NM(60), SITE(95717)); add(t156609, get(e_67532, NM(129), SITE(95718))); })) / 2.0); less(Value(t156610), get(E2_67530, NM(58), SITE(95719)), 1); }))));
}
// soil 52844
Value w10547(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_67645 = c[0]; 
Value T6_67646 = get(self, NM(790), SITE(95933)); Value E2_67647 = get(T6_67646, NM(588), SITE(95934)); Value M7_67648 = ({ const Value t156829 = self; Value t156828 = get(t156829, NM(3029), SITE(95935)); if (!truthy(t156828)) { t156828 = construct(global(NM(679), SITE(95937)), nullptr, uint32_t(0)); set(t156829, NM(3029), t156828, SITE(95936)); } t156828; });
Value y_67649 = ({ const Value t156830 = M7_67648; ({ const Value t156831[] = {i_67645}; invoke(t156830, NM(75), SITE(95938), t156831, uint32_t(1)); }); });
if (({ Value t156832 = y_67649; equal(t156832, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_67648, NM(111), SITE(95939)), Value(400.0), 1)) {
(void)({ const Value t156833 = M7_67648; invoke(t156833, NM(530), SITE(95940), nullptr, uint32_t(0)); });
}
(void)(y_67649 = Value(9.0));
{ double x_67650 = 0.0;
for (; (x_67650 < 9.0); (void)(x_67650 = (x_67650 + 3.0))) {
{
double X_67651 = ({ double t156835 = (num(i_67645) * 9.0); (t156835 + x_67650); });
(void)(y_67649 = Value(({ Value t156841 = y_67649; Jmin(num(t156841), (num(({ Value t156840 = add(Value(1.9), get(({ const Value t156836 = get(T6_67646, NM(4), SITE(95941)); ({ const Value t156837[] = {Value(X_67651)}; invoke(t156836, NM(497), SITE(95942), t156837, uint32_t(1)); }); }), NM(57), SITE(95943))); add(t156840, (truthy(E2_67647) ? ({ const Value t156838 = E2_67647; ({ const Value t156839[] = {Value(X_67651), Value((-1.0))}; invoke(t156838, NM(1407), SITE(95944), t156839, uint32_t(2)); }); }) : Value(1.0))); })) - 0.08)); })));
}
} }
(void)({ const Value t156842 = M7_67648; ({ const Value t156843[] = {i_67645, y_67649}; invoke(t156842, NM(76), SITE(95945), t156843, uint32_t(2)); }); });
}
}
return y_67649;
}
// between 53257
Value w10577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67843 = c[0]; Value rel_67844 = c[1]; Value g_67845 = c[2]; 
Value T6_67846 = get(self, NM(790), SITE(96505)); double at19_67847 = Jmax((-0.82), num(({ const Value t157406 = T6_67846; ({ const Value t157407[] = {o_67843}; invoke(t157406, NM(673), SITE(96506), t157407, uint32_t(1)); }); }))); Value E2_67848 = ({ const Value t157408 = get(self, NM(846), SITE(96507)); ({ const Value t157409[] = {o_67843, Value(1.0)}; invoke(t157408, NM(1420), SITE(96508), t157409, uint32_t(2)); }); }); double z_67849 = ({ double t157410 = G.OURS_289; (t157410 + (G.LANE_288 * at19_67847)); }); double far8_67850 = Jmin((num(add(get(E2_67848, NM(320), SITE(96509)), Value(0.2))) - 0.95), (z_67849 + 6.0)); Value gap3_67851 = made(SHAPE(1655), {o_67843, get(self, NM(776), SITE(96510)), ({ Value t157415 = get(self, NM(776), SITE(96511)); add(t157415, ({ const Value t157411[] = {Value(({ double t157414 = ({ double t157413 = ({ double t157412 = (less(get(get(T6_67846, NM(732), SITE(96512)), NM(126), SITE(96513)), Value(1.5), 0) ? ((z_67849 + far8_67850) / 2.0) : (z_67849 + 2.4)); (t157412 - G.OURS_289); }); (t157413 / G.LANE_288); }); (t157414 - num(get(self, NM(776), SITE(96514)))); })), Value(0.0), Value(0.6)}; call(G.clamp4_264, undefined, t157411, uint32_t(3)); })); }), add(({ Value t157417 = get(T6_67846, NM(502), SITE(96515)); add(t157417, Value((num(add(({ Value t157416 = add(g_67845, get(o_67843, NM(85), SITE(96516))); add(t157416, get(T6_67846, NM(85), SITE(96517))); }), Value(4.0))) / Jmax(3.0, num(rel_67844))))); }), Value(0.3))});
(void)({ const Value t157418 = gap3_67851; set(self, NM(359), t157418, SITE(96518)); t157418; });
(void)({ const double t157419 = at19_67847; set(o_67843, NM(2986), Value(t157419), SITE(96519)); t157419; });
(void)({ const Value t157420 = get(T6_67846, NM(1049), SITE(96520)); ({ const Value t157421[] = {o_67843, Value(at19_67847), Value(({ Value t157422 = get(gap3_67851, NM(1081), SITE(96521)); (num(t157422) - num(get(T6_67846, NM(502), SITE(96522)))); })), Value(true)}; invoke(t157420, NM(2206), SITE(96523), t157421, uint32_t(4)); }); });
(void)({ const double t157423 = 0.0; set(o_67843, NM(2137), Value(t157423), SITE(96524)); t157423; });
({ const Value t157424 = get(self, NM(1972), SITE(96525)); const Value t157426 = get(t157424, NM(359), SITE(96526)); const double t157427 = (num(t157426) + 1.0); set(t157424, NM(359), Value(t157427), SITE(96527)); t157427; });
(void)({ const double t157428 = 1.0; set(self, NM(2436), Value(t157428), SITE(96528)); t157428; });
(void)({ const Value t157429 = TX(296); set(self, NM(1286), t157429, SITE(96529)); t157429; });
(void)({ const Value t157430 = self; ({ const Value t157431[] = {o_67843, Value(G.LONG2_1620), TX(11837), Value(0.05)}; invoke(t157430, NM(2342), SITE(96530), t157431, uint32_t(4)); }); });
if (less(get(get(T6_67846, NM(732), SITE(96531)), NM(126), SITE(96532)), Value(1.5), 0)) {
{
for (Walk t157432(get(T6_67846, NM(117), SITE(96533))); t157432.next();) { Value e_67852 = t157432.now();
if ((((less(get(e_67852, NM(370), SITE(96534)), Value(0.0), 0) && !truthy(get(e_67852, NM(780), SITE(96535)))) && ({ Value t157433 = get(e_67852, NM(103), SITE(96536)); less(t157433, Value((num(get(T6_67846, NM(103), SITE(96537))) - 10.0)), 1); })) && ({ double t157438 = ({ Value t157434 = get(e_67852, NM(103), SITE(96538)); (num(t157434) - num(get(T6_67846, NM(103), SITE(96539)))); }); (t157438 < ({ Value t157437 = ({ Value t157435 = get(T6_67846, NM(296), SITE(96540)); add(t157435, get(e_67852, NM(296), SITE(96541))); }); (num(t157437) * (({ Value t157436 = get(gap3_67851, NM(1081), SITE(96542)); (num(t157436) - num(get(T6_67846, NM(502), SITE(96543)))); }) + 0.5)); })); }))) {
(void)({ const Value t157439 = get(T6_67846, NM(1049), SITE(96544)); ({ const Value t157440[] = {e_67852, Value((-0.32)), Value((({ Value t157441 = get(gap3_67851, NM(1081), SITE(96545)); (num(t157441) - num(get(T6_67846, NM(502), SITE(96546)))); }) + 0.3)), Value(true)}; invoke(t157439, NM(2206), SITE(96547), t157440, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// at 53652
Value w10598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68016 = c[0]; 
return (less(get(o_68016, NM(370), SITE(97203)), Value(0.0), 1) ? get(o_68016, NM(81), SITE(97199)) : ({ Value t158034 = get(o_68016, NM(81), SITE(97200)); add(t158034, get(get(o_68016, NM(806), SITE(97201)), NM(302), SITE(97202))); }));
}
// function 56247
Value w10801(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_68975 = num(c.fn->held_()[0]); const Value someLane_68989 = c.fn->held_()[1]; const Value on14_69001 = c.fn->held_()[2]; const Value k0_68993 = c.fn->held_()[3]; const Value area6_68981 = c.fn->held_()[4]; const Value w_68973 = c.fn->held_()[5]; const Value free4_68983 = c.fn->held_()[6]; const Value N8_68976 = c.fn->held_()[7]; const Value out10_68972 = c.fn->held_()[8];  Value h4_69085 = c[0]; 
double X_69086 = (S03_68975 + (5.0 * num(({ const Value t161323[] = {Value((10.0 * num(({ const Value t161324[] = {Value(0.0)}; call(h4_69085, undefined, t161324, uint32_t(1)); }))))}; call(G.floor_1820, undefined, t161323, uint32_t(1)); })))); double o_69087 = f10793(Value(X_69086), ({ const Value t161325[] = {Value(1.0)}; call(h4_69085, undefined, t161325, uint32_t(1)); }), w_68973);
if ((!truthy(f10800(Value(X_69086), Value((X_69086 + 5.0)), free4_68983, N8_68976)) || ({ Value t161328 = get(({ const Value t161326 = self; ({ const Value t161327[] = {Value(X_69086)}; invoke(t161326, NM(256), SITE(100819), t161327, uint32_t(1)); }); }), NM(93), SITE(100820)); !equal(t161328, get(k0_68993, NM(93), SITE(100821))); }))) {
return undefined;
}
double n3_69088 = (less(({ const Value t161329[] = {Value(2.0)}; call(h4_69085, undefined, t161329, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__69089 = ({ const Value t161330[] = {Value(3.0)}; call(h4_69085, undefined, t161330, uint32_t(1)); });
(void)({ Value t161331 = listed({listed({Value((X_69086 + 0.05)), Value((o_69087 - 1.8))}), listed({Value(((X_69086 + (5.0 * n3_69088)) - 0.05)), Value((o_69087 - 1.8))}), listed({Value(((X_69086 + (5.0 * n3_69088)) - 0.05)), Value((o_69087 + 1.8))}), listed({Value((X_69086 + 0.05)), Value((o_69087 + 1.8))})}); Value t161332 = (less(new__69089, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__69089, Value(0.7), 0) ? 1.1 : 0.9))); f10783(t161331, t161332, made(SHAPE(1683), {Value((less(new__69089, Value(0.34), 0) ? 0.5 : 0.25))}), out10_68972); });
return undefined;
}
// drip2 56337
Value w10815(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double S03_68975 = num(c.fn->held_()[0]); const Value pit3_68990 = c.fn->held_()[1]; const bool slabs2_68994 = truthy(c.fn->held_()[2]);  Value X_69176 = c[0]; Value o_69177 = c[1]; Value u_69178 = c[2]; Value i_69179 = c[3]; 
if (((less(X_69176, Value(S03_68975), 0) || less(X_69176, Value((S03_68975 + G.CELL6_1813)), 3)) || !truthy(get(({ const Value t161515 = self; ({ const Value t161516[] = {X_69176}; invoke(t161515, NM(256), SITE(100848), t161516, uint32_t(1)); }); }), NM(1715), SITE(100849))))) {
return undefined;
}
Value h4_69180 = Value(function(w10816, "h4", 1, {X_69176, i_69179, self}, 2)); double r4_69181 = (0.16 + (0.15 * num(({ const Value t161517[] = {Value(1.0)}; call(h4_69180, undefined, t161517, uint32_t(1)); }))));
if (less(({ const Value t161518[] = {Value(0.0)}; call(h4_69180, undefined, t161518, uint32_t(1)); }), u_69178, 0)) {
(void)({ const Value t161519[] = {Value(2.0), add(X_69176, Value((1.2 * (num(({ const Value t161520[] = {Value(2.0)}; call(h4_69180, undefined, t161520, uint32_t(1)); })) - 0.5)))), add(o_69177, Value(((num(({ const Value t161521[] = {Value(3.0)}; call(h4_69180, undefined, t161521, uint32_t(1)); })) - 0.5) * 0.34))), f10797(h4_69180, r4_69181, (1.5 + (1.4 * num(({ const Value t161522[] = {Value(4.0)}; call(h4_69180, undefined, t161522, uint32_t(1)); }))))), made(SHAPE(1489), {Value(((slabs2_68994 ? 1.15 : 0.95) * (0.7 + (0.3 * num(({ const Value t161523[] = {Value(5.0)}; call(h4_69180, undefined, t161523, uint32_t(1)); }))))))})}; call(pit3_68990, undefined, t161519, uint32_t(5)); });
}
return undefined;
}
// cough 56576
Value w10876(const Call& c) { Globals& G = *now_; (void)c;     Value t_69433 = c[0]; 
double j_69434 = ({ Value t161930 = ({ const Value t161928[] = {Value(0.0), ({ const Value t161929[] = {Value((num(t_69433) * 11.0))}; call(G.sin3_1842, undefined, t161929, uint32_t(1)); })}; call(G.max3_1845, undefined, t161928, uint32_t(2)); }); (num(t161930) * ((Jmod(num(t_69433), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1694), {Value((0.12 + (0.16 * j_69434))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_69434))});
}
// clap 56664
Value w10915(const Call& c) { Globals& G = *now_; (void)c;     Value t_69489 = c[0]; 
Value u_69490 = ({ const Value t162033[] = {({ const Value t162034[] = {Value((num(t_69489) * 8.0))}; call(G.sin3_1842, undefined, t162034, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162033, uint32_t(1)); });
return made(SHAPE(1697), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_69490))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_69490))))}), Value((0.04 * num(({ const Value t162035[] = {Value((num(t_69489) * 4.0))}; call(G.sin3_1842, undefined, t162035, uint32_t(1)); }))))});
}
// function 60898
Value w11070(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side8_69921 = c.fn->held_()[0]; const Value n3_69920 = c.fn->held_()[1]; const double m3_69922 = num(c.fn->held_()[2]);  Value q2_69937 = c[0]; Value i_69938 = c[1]; 
return ({ const Value t162775 = q2_69937; !truthy(t162775) ? t162775 : Value(!truthy(({ const Value t162773 = self; ({ const Value t162774[] = {Value(f11066(i_69938, n3_69920, m3_69922)), side8_69921}; invoke(t162773, NM(656), SITE(101338), t162774, uint32_t(2)); }); }))); });
}
// function 60992
Value w11086(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_70023 = c.fn->held_()[0]; const Value side8_70022 = c.fn->held_()[1]; const Value n3_70021 = c.fn->held_()[2];   
Value w_70024 = get(self, NM(4), SITE(101474)); double G22_70025 = (truthy(town2_70023) ? G.TOWN2_1970 : G.SPOT_1976);
{ double i_70029 = 0.0;
for (; ({ double t162973 = i_70029; (t162973 < (truthy(town2_70023) ? 2.0 : 4.0)); }); (i_70029 = (i_70029 + 1.0))) {
{
double X_70030 = Jround((num(({ Value t162974 = add(n3_70021, Value(0.1)); add(t162974, Value((0.8 * num(f11087(1.0, i_70029, w_70024, side8_70022, town2_70023, n3_70021))))); })) * G22_70025));
if (truthy(town2_70023)) {
(void)(X_70030 = ((std::floor((X_70030 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_70023) ? ({ const Value t162975 = self; ({ const Value t162976[] = {Value(X_70030), side8_70022}; invoke(t162975, NM(1584), SITE(101475), t162976, uint32_t(2)); }); }) : ({ const Value t162977 = self; ({ const Value t162978[] = {Value(X_70030), side8_70022}; invoke(t162977, NM(3005), SITE(101476), t162978, uint32_t(2)); }); })))) {
continue;
}
Value R6_70031 = get(({ const Value t162979 = w_70024; ({ const Value t162980[] = {Value(X_70030)}; invoke(t162979, NM(480), SITE(101477), t162980, uint32_t(1)); }); }), NM(329), SITE(101478)); Value r4_70032 = (truthy(town2_70023) ? Value(8.0) : ({ Value t162981 = get(G.BAY_1969, NM(295), SITE(101479)); add(t162981, get(G.BAY_1969, NM(617), SITE(101480))); })); Value o_70033 = made(SHAPE(1741), {Value(X_70030), Value((X_70030 - num(r4_70032))), add(Value(X_70030), r4_70032), side8_70022, Value(!!truthy(town2_70023)), Value((equal(({ const Value t162982 = w_70024; ({ const Value t162983[] = {Value(X_70030)}; invoke(t162982, NM(93), SITE(101481), t162983, uint32_t(1)); }); }), TX(43)) && ({ Value t162984 = f11087(2.0, MISSING, w_70024, side8_70022, town2_70023, n3_70021); less(t162984, Value((truthy(get(R6_70031, NM(744), SITE(101482))) ? 0.15 : 0.5)), 0); }))), null}); Value l_70034 = ({ const Value t162990 = ({ Arr* t162985 = array(2); spread(t162985, ({ const Value t162986 = get(R6_70031, NM(461), SITE(101483)); truthy(t162986) ? t162986 : Value(array()); })); spread(t162985, ({ const Value t162988 = ({ const Value t162987 = get(R6_70031, NM(1554), SITE(101484)); truthy(t162987) ? t162987 : Value(array()); }); ({ const Value t162989[] = {Value(function(w11088, "", 1, {}, 2))}; invoke(t162988, NM(16), SITE(101485), t162989, uint32_t(1)); }); })); Value{t162985}; }); ({ const Value t162991[] = {Value(function(w11089, "", 1, {self}, 2))}; invoke(t162990, NM(70), SITE(101486), t162991, uint32_t(1)); }); }); Value sum5_70035 = ({ const Value t162992 = l_70034; ({ const Value t162993[] = {Value(function(w11090, "", 2, {}, 2)), Value(0.0)}; invoke(t162992, NM(132), SITE(101487), t162993, uint32_t(2)); }); });
if ((less(sum5_70035, Value(0.0), 1) && ({ Value t162994 = f11087(3.0, MISSING, w_70024, side8_70022, town2_70023, n3_70021); less(t162994, Value((truthy(town2_70023) ? 0.5 : 0.3)), 0); }))) {
{
double u_70040 = (num(f11087(4.0, MISSING, w_70024, side8_70022, town2_70023, n3_70021)) * num(sum5_70035)); Value p_70041 = element(l_70034, 0.0);
for (Walk t162995(l_70034); t162995.next();) { Value q3_70044 = t162995.now();
if (((u_70040 = ({ double t162997 = u_70040; (t162997 - num(({ const Value t162996[] = {q3_70044}; call(G.much_1989, undefined, t162996, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_70041 = q3_70044);
break;
}
}
}
double id_70042 = ({ double t162999 = ({ double t162998 = (700000.0 + (double(i32(num(n3_70021)) & i32(262143.0)) * 4.0)); (t162998 + (less(side8_70022, Value(0.0), 1) ? 1.0 : 0.0)); }); (t162999 + (truthy(town2_70023) ? 2.0 : 0.0)); }); Value q2_70043 = ({ const Value t163000 = w_70024; ({ const Value t163001[] = {Value(X_70030)}; invoke(t163000, NM(497), SITE(101488), t163001, uint32_t(1)); }); });
(void)({ const Value t163006 = made(SHAPE(1742), {Value(X_70030), (less(side8_70022, Value(0.0), 0) ? ({ Value t163005 = ({ Value t163004 = add(({ const Value t163002 = w_70024; ({ const Value t163003[] = {Value(X_70030), Value((-num(get(q2_70043, NM(302), SITE(101489))))), Value((-1.0))}; invoke(t163002, NM(493), SITE(101490), t163003, uint32_t(3)); }); }), Value(1.9)); add(t163004, get(q2_70043, NM(57), SITE(101491))); }); add(t163005, (truthy(town2_70023) ? get(G.BAY_1969, NM(1584), SITE(101492)) : get(G.BAY_1969, NM(442), SITE(101493)))); }) : Value(37.4)), element(p_70041, 0.0), Value(id_70042), Value(function(w11091, "r", 1, {w_70024, Value(id_70042)}, 2)), element(p_70041, 5.0), side8_70022, (truthy(town2_70023) ? get(G.BAY_1969, NM(1584), SITE(101494)) : get(G.BAY_1969, NM(442), SITE(101495)))}); set(o_70033, NM(806), t163006, SITE(101496)); t163006; });
}
}
if (truthy(({ const bool t163007 = !truthy(town2_70023); t163007 ? Value(t163007) : get(o_70033, NM(806), SITE(101497)); }))) {
return o_70033;
}
}
} }
return null;
}
// function 61409
Value w11148(const Call& c) { (void)c;     const Value t163396 = listOf(c[0]); Value x_70219 = element(t163396, 0.0); Value z_70220 = element(t163396, 1.0); 
return listed({x_70219, z_70220, Value(true)});
}
// glow 62595
Value w11224(const Call& c) { (void)c;   const Value css12_70588 = c.fn->held_()[0]; const Value L5_70590 = c.fn->held_()[1];  Value t164657 = c[0]; if (t164657.undef()) t164657 = Value(1.0); Value al_70594 = t164657; 
return ({ const Value t164658[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L5_70590, NM(65), SITE(102546))))) * num(al_70594)))}; call(css12_70588, undefined, t164658, uint32_t(2)); });
}
// function 67814
static Sleeper g11370(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71102 = c[0]; 
Value a2_71103 = ({ const Value t166676 = S44_71102; ({ const Value t166677[] = {({ const Value t166678 = S44_71102; ({ const Value t166679[] = {TX(1363), TX(1126)}; invoke(t166678, NM(1128), SITE(104253), t166679, uint32_t(2)); }); }), ({ const Value t166680 = S44_71102; ({ const Value t166681[] = {TX(13), TX(9)}; invoke(t166680, NM(1128), SITE(104254), t166681, uint32_t(2)); }); })}; invoke(t166676, NM(1129), SITE(104255), t166677, uint32_t(2)); }); }); Value c2_71104 = ({ const Value t166682 = S44_71102; ({ const Value t166683[] = {TX(11915), ({ Value t166684 = get(a2_71103, NM(7), SITE(104256)); add(t166684, Value((num(get(a2_71103, NM(370), SITE(104257))) * 0.5))); }), Value((num(get(S44_71102, NM(493), SITE(104258))) - 0.05)), made(SHAPE(1115), {({ const Value t166685 = S44_71102; ({ const Value t166686[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t166685, NM(1128), SITE(104259), t166686, uint32_t(3)); }); })})}; invoke(t166682, NM(411), SITE(104260), t166683, uint32_t(4)); }); });
(void)({ const double t166687 = 1.0; set(a2_71103, NM(400), Value(t166687), SITE(104261)); t166687; });
Value push_71105 = Value(function(w11371, "push", 1, {a2_71103, S44_71102, c2_71104}, 0));
(void)({ const Value t166688 = S44_71102; ({ const Value t166689[] = {TX(2245), Value((-24.0)), a2_71103}; invoke(t166688, NM(1113), SITE(104262), t166689, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t166690[] = {Value((num(get(get(S44_71102, NM(1136), SITE(104263)), NM(1073), SITE(104264))) - 0.8))}; call(push_71105, undefined, t166690, uint32_t(1)); })});
(void)(co_await Each{({ const Value t166691 = a2_71103; ({ const Value t166692[] = {TX(1129), Value(2.4)}; invoke(t166691, NM(1131), SITE(104265), t166692, uint32_t(2)); }); })});
(void)({ const bool t166693 = true; set(c2_71104, NM(1135), Value(t166693), SITE(104266)); t166693; });
(void)(co_await Each{({ const Value t166694 = a2_71103; invoke(t166694, NM(715), SITE(104267), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70271
Value w11578(const Call& c) { (void)c;     Value a2_71749 = c[0]; Value b_71750 = c[1]; 
return Value(({ const double t169909 = ({ Value t169907 = element(get(a2_71749, NM(140), SITE(106829)), 0.0); (num(t169907) - num(element(get(b_71750, NM(140), SITE(106830)), 0.0))); }); truthy(t169909) ? t169909 : ({ Value t169908 = element(get(a2_71749, NM(140), SITE(106831)), 1.0); (num(t169908) - num(element(get(b_71750, NM(140), SITE(106832)), 1.0))); }); }));
}
// function 70550
Value w11636(const Call& c) { (void)c;   const Value c2_71938 = c.fn->held_()[0]; const Value X_71940 = c.fn->held_()[1]; const Value Y_71941 = c.fn->held_()[2]; const Value x_71934 = c.fn->held_()[3]; const Value m3_71936 = c.fn->held_()[4]; const Value d_71939 = c.fn->held_()[5]; const Value y_71935 = c.fn->held_()[6];  const Value t170346 = listOf(c[0]); Value u_71953 = element(t170346, 0.0); Value v_71954 = element(t170346, 1.0); Value i_71955 = c[1]; 
return ({ const Value t170347 = c2_71938; const Value t170348 = element(t170347, (truthy(i_71955) ? TX(257) : TX(258))); ({ const Value t170349[] = {f11632(u_71953, x_71934, m3_71936, d_71939), Value(f11633(v_71954, y_71935, m3_71936))}; call(t170348, t170347, t170349, uint32_t(2)); }); });
}
// function 72178
Value w11739(const Call& c) { (void)c;   const double s2_72662 = num(c.fn->held_()[0]);  Value q3_72668 = c[0]; 
return Value(less(get(q3_72668, NM(101), SITE(108157)), Value((s2_72662 - 420.0)), 1));
}
// box 72576
Value w11784(const Call& c) { Globals& G = *now_; (void)c;      
return G.box9_2451;
}
// join 72710
Value w11846(const Call& c) { Globals& G = *now_; (void)c;     Value a2_72848 = c[0]; Value b_72849 = c[1]; Value k_72850 = c[2]; 
Value h4_72851 = ({ const Value t172099[] = {Value((0.5 + ((0.5 * (num(a2_72848) - num(b_72849))) / num(k_72850))))}; call(G.clamp4_264, undefined, t172099, uint32_t(1)); });
return ({ Value t172101 = add(b_72849, Value(((num(a2_72848) - num(b_72849)) * num(h4_72851)))); add(t172101, Value(({ double t172100 = (num(k_72850) * num(h4_72851)); (t172100 * (1.0 - num(h4_72851))); }))); });
}
// free 74136
Value w11935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73589 = c[0]; 
(void)({ const Value t173340 = self; const Value t173342 = get(t173340, NM(1567), SITE(108909)); const double t173343 = (num(t173342) - (truthy(get(q2_73589, NM(60), SITE(108913))) ? ({ double t173345 = ({ Value t173344 = get(q2_73589, NM(863), SITE(108910)); (num(t173344) * num(get(q2_73589, NM(1252), SITE(108911)))); }); (t173345 * (truthy(get(q2_73589, NM(129), SITE(108912))) ? 2.0 : 1.0)); }) : 0.0)); set(t173340, NM(1567), Value(t173343), SITE(108914)); t173343; });
(void)({ const Value t173347 = ({ const Value t173346 = null; set(q2_73589, NM(129), t173346, SITE(108915)); t173346; }); set(q2_73589, NM(60), t173347, SITE(108916)); t173347; });
if (equal(({ Value t173349; t173349 = ({ const Value t173350 = get(self, NM(2132), SITE(108917)); if (t173350.none()) goto L173348; get(t173350, NM(806), SITE(108918)); }); L173348: t173349; }), q2_73589)) {
(void)({ const Value t173351 = null; set(self, NM(2132), t173351, SITE(108919)); t173351; });
}
if (equal(({ Value t173353; t173353 = ({ const Value t173354 = get(self, NM(3156), SITE(108920)); if (t173354.none()) goto L173352; get(t173354, NM(806), SITE(108921)); }); L173352: t173353; }), q2_73589)) {
(void)({ const Value t173355 = null; set(self, NM(3156), t173355, SITE(108922)); t173355; });
}
if (equal(get(self, NM(456), SITE(108923)), q2_73589)) {
(void)({ const Value t173356 = null; set(self, NM(456), t173356, SITE(108924)); t173356; });
}
if (equal(get(self, NM(3157), SITE(108925)), q2_73589)) {
{
(void)({ const Value t173357 = null; set(self, NM(3157), t173357, SITE(108926)); t173357; });
(void)({ const double t173358 = 0.0; set(self, NM(2525), Value(t173358), SITE(108927)); t173358; });
}
}
if (truthy(get(q2_73589, NM(907), SITE(108928)))) {
{
(void)({ Value t173359 = get(q2_73589, NM(907), SITE(108929)); f1971(t173359, get(q2_73589, NM(127), SITE(108930))); });
(void)({ const Value t173361 = ({ const Value t173360 = null; set(q2_73589, NM(127), t173360, SITE(108931)); t173360; }); set(q2_73589, NM(907), t173361, SITE(108932)); t173361; });
}
}
if (truthy(get(q2_73589, NM(1318), SITE(108933)))) {
{
(void)({ Value t173362 = get(get(q2_73589, NM(1318), SITE(108934)), NM(907), SITE(108935)); f1971(t173362, get(get(q2_73589, NM(1318), SITE(108936)), NM(127), SITE(108937))); });
(void)({ const Value t173363 = null; set(q2_73589, NM(1318), t173363, SITE(108938)); t173363; });
}
}
if (truthy(get(q2_73589, NM(1317), SITE(108939)))) {
{
(void)({ const Value t173364 = self; ({ const Value t173365[] = {get(q2_73589, NM(1317), SITE(108940))}; invoke(t173364, NM(735), SITE(108941), t173365, uint32_t(1)); }); });
(void)({ const Value t173366 = null; set(q2_73589, NM(1317), t173366, SITE(108942)); t173366; });
}
}
return undefined;
}
// step 75199
Value w11980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_73810 = c[0]; Value t174246 = c[1]; if (t174246.undef()) t174246 = Value(object()); const Value t174247 = t174246; needObject(t174247); Value t174248 = get(t174247, NM(103), SITE(109834)); if (t174248.undef()) t174248 = Value(0.0); Value s2_73811 = t174248; Value t174249 = get(t174247, NM(296), SITE(109835)); if (t174249.undef()) t174249 = Value(0.0); Value v_73812 = t174249; Value t174250 = get(t174247, NM(174), SITE(109836)); if (t174250.undef()) t174250 = Value(12.0); Value t_73813 = t174250; Value t174251 = get(t174247, NM(1715), SITE(109837)); if (t174251.undef()) t174251 = Value(1.0); Value rate_73814 = t174251; Value t174252 = get(t174247, NM(271), SITE(109838)); if (t174252.undef()) t174252 = Value(0.0); Value side8_73815 = t174252; 
if (truthy(get(self, NM(294), SITE(109839)))) {
{
(void)({ const Value t174255 = ({ const Value t174253 = get(self, NM(500), SITE(109840)); ({ const Value t174254[] = {s2_73811, t_73813}; invoke(t174253, NM(81), SITE(109841), t174254, uint32_t(2)); }); }); set(self, NM(1286), t174255, SITE(109842)); t174255; });
return get(self, NM(1286), SITE(109843));
}
}
(void)(dt_73810 = ({ const Value t174256[] = {dt_73810, Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t174256, uint32_t(3)); }));
{
double e_73821 = (truthy(get(self, NM(1390), SITE(109844))) ? 1.0 : (1.0 - std::exp(((-num(dt_73810)) / 0.9)))); Value k_73822 = get(self, NM(83), SITE(109845));
for (Keys t174257(get(self, NM(3162), SITE(109846))); t174257.next();) { Value q2_73824 = t174257.now();
(void)({ const Value t174258 = get(self, NM(3162), SITE(109847)); const Value t174259 = q2_73824; const Value t174260 = element(t174258, t174259); const Value t174261 = add(t174260, Value((({ Value t174262 = element(get(self, NM(484), SITE(109848)), q2_73824); (num(t174262) - num(element(get(self, NM(3162), SITE(109849)), q2_73824))); }) * e_73821))); put(t174258, t174259, t174261); t174261; });
}
double e2_73823 = (truthy(get(self, NM(1390), SITE(109850))) ? 1.0 : (1.0 - std::exp(((-num(dt_73810)) / 4.0))));
if (truthy(k_73822)) {
(void)({ const Value t174263 = get(self, NM(3175), SITE(109851)); const Value t174264 = Value(0.0); const Value t174265 = element(t174263, t174264); const Value t174266 = add(t174265, Value(({ double t174268 = ({ Value t174267 = element(get(element(G.SKIES_2305, k_73822), NM(186), SITE(109852)), 0.0); (num(t174267) - num(element(get(self, NM(3175), SITE(109853)), 0.0))); }); (t174268 * (less(element(get(self, NM(3175), SITE(109854)), 1.0), Value(0.001), 0) ? 1.0 : e2_73823)); }))); put(t174263, t174264, t174266); t174266; });
}
(void)({ const Value t174269 = get(self, NM(3175), SITE(109855)); const Value t174270 = Value(1.0); const Value t174271 = element(t174269, t174270); const Value t174272 = add(t174271, Value((({ double t174273 = (truthy(k_73822) ? 1.0 : 0.0); (t174273 - num(element(get(self, NM(3175), SITE(109856)), 1.0))); }) * e2_73823))); put(t174269, t174270, t174272); t174272; });
}
(void)({ const Value t174274 = self; const Value t174276 = get(t174274, NM(502), SITE(109857)); const Value t174277 = add(t174276, dt_73810); set(t174274, NM(502), t174277, SITE(109858)); t174277; });
(void)({ const Value t174278 = self; const Value t174280 = get(t174278, NM(1236), SITE(109859)); const Value t174281 = add(t174280, dt_73810); set(t174278, NM(1236), t174281, SITE(109860)); t174281; });
(void)({ const double t174283 = Jmax(0.0, ({ Value t174282 = get(self, NM(1292), SITE(109861)); (num(t174282) - num(dt_73810)); })); set(self, NM(1292), Value(t174283), SITE(109862)); t174283; });
double way4_73816 = (num(s2_73811) - num(get(self, NM(103), SITE(109863))));
(void)({ const Value t174284 = s2_73811; set(self, NM(103), t174284, SITE(109864)); t174284; });
(void)({ const Value t174285 = t_73813; set(self, NM(174), t174285, SITE(109865)); t174285; });
(void)({ const Value t174286 = v_73812; set(self, NM(296), t174286, SITE(109866)); t174286; });
if (less(get(self, NM(125), SITE(109867)), Value(1.0), 0)) {
(void)({ const double t174289 = Jmin(1.0, num(({ Value t174288 = get(self, NM(125), SITE(109868)); add(t174288, Value(({ Value t174287 = dt_73810; (num(t174287) / num(get(self, NM(527), SITE(109869)))); }))); }))); set(self, NM(125), Value(t174289), SITE(109870)); t174289; });
}
{
double k_73825 = (truthy(get(self, NM(1567), SITE(109871))) ? 1.0 : 0.0); double e_73826 = (num(dt_73810) / 9.0);
(void)({ const Value t174292 = (truthy(get(self, NM(1390), SITE(109874))) ? Value(k_73825) : ({ Value t174291 = get(self, NM(1308), SITE(109872)); add(t174291, ({ const Value t174290[] = {Value((k_73825 - num(get(self, NM(1308), SITE(109873))))), Value((-e_73826)), Value(e_73826)}; call(G.clamp4_264, undefined, t174290, uint32_t(3)); })); })); set(self, NM(1308), t174292, SITE(109875)); t174292; });
}
(void)({ const double t174294 = Jmax(0.0, ({ Value t174293 = get(self, NM(1155), SITE(109876)); (num(t174293) - num(dt_73810)); })); set(self, NM(1155), Value(t174294), SITE(109877)); t174294; });
(void)({ const Value t174295 = self; ({ const Value t174296[] = {dt_73810, Value(way4_73816)}; invoke(t174295, NM(3197), SITE(109878), t174296, uint32_t(2)); }); });
Value o_73817 = ({ const Value t174297 = get(self, NM(500), SITE(109879)); ({ const Value t174298[] = {s2_73811, t_73813}; invoke(t174297, NM(81), SITE(109880), t174298, uint32_t(2)); }); });
Value R6_73818 = ({ const Value t174302 = ({ Value t174300; t174300 = ({ const Value t174301 = get(get(self, NM(104), SITE(109881)), NM(675), SITE(109882)); if (t174301.none()) goto L174299; element(t174301, get(o_73817, NM(650), SITE(109883))); }); L174299: t174300; }); truthy(t174302) ? t174302 : Value(object()); });
(void)({ const double t174303 = (truthy(get(R6_73818, NM(744), SITE(109884))) ? 1.0 : 0.0); set(self, NM(744), Value(t174303), SITE(109885)); t174303; });
(void)({ const Value t174305 = (equal(get(self, NM(219), SITE(109889)), TX(3547)) ? get(o_73817, NM(490), SITE(109886)) : ({ const Value t174304 = get(self, NM(2667), SITE(109887)); !t174304.none() ? t174304 : get(o_73817, NM(490), SITE(109888)); })); set(self, NM(2667), t174305, SITE(109890)); t174305; });
(void)({ const Value t174307 = ({ const Value t174306 = get(o_73817, NM(1750), SITE(109891)); !t174306.none() ? t174306 : get(o_73817, NM(490), SITE(109892)); }); set(self, NM(766), t174307, SITE(109893)); t174307; });
if (({ Value t174308 = get(self, NM(3173), SITE(109894)); equal(t174308, Value(G.RANDOM_2339)); })) {
{
if (truthy(get(self, NM(3181), SITE(109895)))) {
{
(void)({ const Value t174309 = self; ({ const Value t174310[] = {(equal(get(self, NM(3181), SITE(109897)), Value(1.0)) ? Value(0.0) : get(self, NM(3181), SITE(109896)))}; invoke(t174309, NM(1285), SITE(109898), t174310, uint32_t(1)); }); });
(void)(o_73817 = ({ const Value t174311 = get(self, NM(500), SITE(109899)); ({ const Value t174312[] = {s2_73811, t_73813}; invoke(t174311, NM(81), SITE(109900), t174312, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t174313 = self; ({ const Value t174314[] = {dt_73810, rate_73814}; invoke(t174313, NM(1830), SITE(109901), t174314, uint32_t(2)); }); });
}
}
}
(void)({ const Value t174315 = self; ({ const Value t174316[] = {dt_73810, o_73817}; invoke(t174315, NM(3198), SITE(109902), t174316, uint32_t(2)); }); });
if (truthy(get(self, NM(1390), SITE(109903)))) {
{
(void)({ const bool t174317 = false; set(self, NM(1390), Value(t174317), SITE(109904)); t174317; });
for (Keys t174318(get(self, NM(640), SITE(109905))); t174318.next();) { Value k_73827 = t174318.now();
(void)({ const double t174319 = 0.0; put(get(self, NM(640), SITE(109906)), k_73827, Value(t174319)); t174319; });
}
{ double i_73828 = 0.0;
for (; (i_73828 < 160.0); (i_73828 = (i_73828 + 1.0))) {
(void)({ const Value t174321 = self; ({ const Value t174322[] = {Value(3.0), o_73817, Value(12.0)}; invoke(t174321, NM(3199), SITE(109907), t174322, uint32_t(3)); }); });
} }
(void)(o_73817 = ({ const Value t174323 = get(self, NM(500), SITE(109908)); ({ const Value t174324[] = {s2_73811, t_73813}; invoke(t174323, NM(81), SITE(109909), t174324, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t174325 = self; ({ const Value t174326[] = {Value(({ Value t174327 = dt_73810; (num(t174327) * (less(get(self, NM(1155), SITE(109910)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_73817, rate_73814}; invoke(t174325, NM(3199), SITE(109911), t174326, uint32_t(3)); }); });
}
{
Value F6_73829 = get(self, NM(1502), SITE(109912));
(void)({ const double t174328 = Jmax(0.2, num(get(F6_73829, NM(578), SITE(109913)))); set(self, NM(1386), Value(t174328), SITE(109914)); t174328; });
(void)({ const double t174329 = (0.62 * (0.22 + (0.4 * num(get(F6_73829, NM(1369), SITE(109915)))))); set(self, NM(1919), Value(t174329), SITE(109916)); t174329; });
(void)({ const double t174330 = Jmax(4.0, num(get(F6_73829, NM(578), SITE(109917)))); set(self, NM(617), Value(t174330), SITE(109918)); t174330; });
(void)({ const double t174332 = ({ Value t174331 = get(o_73817, NM(370), SITE(109919)); (num(t174331) - num(get(o_73817, NM(694), SITE(109920)))); }); set(self, NM(123), Value(t174332), SITE(109921)); t174332; });
}
(void)({ const Value t174333 = o_73817; set(self, NM(1286), t174333, SITE(109922)); t174333; });
double a2_73819 = ({ Value t174334 = get(o_73817, NM(489), SITE(109923)); (num(t174334) * (1.0 - num(get(o_73817, NM(1102), SITE(109924))))); }); double b_73820 = ({ Value t174335 = get(o_73817, NM(489), SITE(109925)); (num(t174335) * num(get(o_73817, NM(1102), SITE(109926)))); });
(void)({ const Value t174336 = get(o_73817, NM(531), SITE(109927)); set(self, NM(1090), t174336, SITE(109928)); t174336; });
(void)({ const Value t174344 = ({ const Value t174337[] = {Value((1.0 - ({ double t174343 = ({ double t174342 = ({ double t174340 = ({ double t174338 = (((1.0 - (0.17 * Jpow(a2_73819, 1.2))) * (1.0 - (0.3 * b_73820))) * (1.0 - (0.26 * num(get(o_73817, NM(1385), SITE(109929)))))); (t174338 * (1.0 - (0.2 * num(get(o_73817, NM(3170), SITE(109930)))))); }); (t174340 * (1.0 - (0.3 * num(({ const Value t174339[] = {get(o_73817, NM(1278), SITE(109931)), Value(0.35), Value(1.0)}; call(G.ease_267, undefined, t174339, uint32_t(3)); }))))); }); (t174342 * (1.0 - (0.45 * (1.0 - num(({ const Value t174341[] = {get(o_73817, NM(531), SITE(109932)), Value(60.0), Value(420.0)}; call(G.ease_267, undefined, t174341, uint32_t(3)); })))))); }); (t174343 * (1.0 - (0.1 * num(get(o_73817, NM(1368), SITE(109933)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t174337, uint32_t(3)); }); set(self, NM(746), t174344, SITE(109934)); t174344; });
(void)({ const Value t174345 = self; const Value t174347 = get(t174345, NM(3011), SITE(109935)); const Value t174348 = add(t174347, Value(({ double t174351 = ({ Value t174350 = ({ const Value t174349[] = {Value((num(get(o_73817, NM(271), SITE(109936))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp4_264, undefined, t174349, uint32_t(3)); }); (num(t174350) - num(get(self, NM(3011), SITE(109937)))); }); (t174351 * (1.0 - std::exp(((-num(dt_73810)) * 2.2)))); }))); set(t174345, NM(3011), t174348, SITE(109938)); t174348; });
(void)({ const Value t174354 = ({ const Value t174352 = self; ({ const Value t174353[] = {s2_73811, side8_73815}; invoke(t174352, NM(176), SITE(109939), t174353, uint32_t(2)); }); }); set(self, NM(3200), t174354, SITE(109940)); t174354; });
return o_73817;
}
// soak 75283
Value w11982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_73840 = c[0]; Value o_73841 = c[1]; Value rate_73842 = c[2]; 
Value g_73843 = get(self, NM(640), SITE(109998)); Value T6_73844 = get(o_73841, NM(490), SITE(109999)); double m3_73845 = ({ double t174415 = (num(dt_73840) / 60.0); (t174415 * num(({ const Value t174414[] = {rate_73842, Value(12.0), Value(90.0)}; call(G.clamp4_264, undefined, t174414, uint32_t(3)); }))); }); bool dry6_73846 = !!truthy(get(o_73841, NM(720), SITE(110000))); Value r4_73847 = (dry6_73846 ? Value(0.0) : get(o_73841, NM(489), SITE(110001))); double liquid_73848 = ({ Value t174417 = ({ const Value t174416[] = {r4_73847}; call(G.mmh_2354, undefined, t174416, uint32_t(1)); }); (num(t174417) * (1.0 - num(get(o_73841, NM(1102), SITE(110002))))); }); double I2_73849 = (liquid_73848 + Jmin(2.6, (({ Value t174418 = get(g_73843, NM(2909), SITE(110003)); (num(t174418) * Jmax(0.0, (num(T6_73844) - 0.5))); }) * 0.3))); Value was_73850 = ({ const Value t174420 = ({ const bool t174419 = equal(get(self, NM(219), SITE(110004)), TX(3547)); !t174419 ? Value(t174419) : get(o_73841, NM(758), SITE(110005)); }); truthy(t174420) ? t174420 : Value(0.0); });
double aim3_73851 = ({ Value t174422 = ({ const Value t174421[] = {Value(I2_73849)}; call(G.film_2360, undefined, t174421, uint32_t(1)); }); double t174423 = (num(was_73850) * 0.2); double t174424 = ((less(get(o_73841, NM(1246), SITE(110007)), Value(0.5), 1) && less(T6_73844, Value(0.0), 1)) ? (0.02 * num(get(o_73841, NM(1246), SITE(110006)))) : 0.0); Jmax(Jmax(Jmax(num(t174422), t174423), t174424), ((less(get(g_73843, NM(561), SITE(110009)), Value(0.1), 1) && less(T6_73844, Value((-4.0)), 1)) ? (0.1 * num(get(g_73843, NM(561), SITE(110008)))) : 0.0)); });
if (less(Value(aim3_73851), get(g_73843, NM(767), SITE(110010)), 1)) {
(void)({ const Value t174425 = g_73843; const Value t174427 = get(t174425, NM(767), SITE(110011)); const Value t174428 = add(t174427, Value(({ double t174429 = (aim3_73851 - num(get(g_73843, NM(767), SITE(110012)))); (t174429 * (1.0 - std::exp(((-num(dt_73840)) / 11.0)))); }))); set(t174425, NM(767), t174428, SITE(110013)); t174428; });
} else {
{
if (less(get(g_73843, NM(767), SITE(110014)), Value(0.25), 1)) {
(void)({ const Value t174430 = g_73843; const Value t174432 = get(t174430, NM(767), SITE(110015)); const double t174433 = (num(t174432) - ({ double t174434 = ((num(get(g_73843, NM(767), SITE(110016))) - Jmax(0.25, aim3_73851)) + 0.01); (t174434 * (1.0 - std::exp(((-num(dt_73840)) / 22.0)))); })); set(t174430, NM(767), Value(t174433), SITE(110017)); t174433; });
}
(void)({ const double t174438 = Jmax(aim3_73851, ({ Value t174437 = get(g_73843, NM(767), SITE(110018)); (num(t174437) - ({ double t174436 = (({ double t174435 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T6_73844))))) * (1.0 + (0.1 * num(get(o_73841, NM(600), SITE(110019)))))); (t174435 * (1.0 - (0.5 * num(get(o_73841, NM(533), SITE(110020)))))); }) * m3_73845); (t174436 * (less(get(self, NM(1155), SITE(110021)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_73843, NM(767), Value(t174438), SITE(110022)); t174438; });
}
}
(void)({ const Value t174442 = ({ const Value t174439[] = {Value(({ Value t174441 = ({ Value t174440 = get(g_73843, NM(1817), SITE(110023)); add(t174440, Value(((((I2_73849 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_73843, NM(1817), SITE(110024))) - 1.2)))) * m3_73845))); }); (num(t174441) - (((0.004 + (0.0004 * Jmax(0.0, num(T6_73844)))) * (less(get(g_73843, NM(1817), SITE(110025)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_73845)); })), Value(0.0), Value(12.0)}; call(G.clamp4_264, undefined, t174439, uint32_t(3)); }); set(g_73843, NM(1817), t174442, SITE(110026)); t174442; });
(void)({ const Value t174444 = ({ const Value t174443[] = {add(get(g_73843, NM(567), SITE(110027)), Value((((Jmax(0.0, (I2_73849 - 24.0)) / 60.0) - 0.12) * m3_73845))), Value(0.0), Value(26.0)}; call(G.clamp4_264, undefined, t174443, uint32_t(3)); }); set(g_73843, NM(567), t174444, SITE(110028)); t174444; });
double fall3_73852 = ((5.0 * Jpow(num(r4_73847), 1.4)) * num(get(o_73841, NM(1102), SITE(110029))));
(void)({ const Value t174450 = ({ const Value t174445[] = {Value((({ double t174449 = ({ Value t174446 = add(get(g_73843, NM(2909), SITE(110030)), Value(((fall3_73852 / 60.0) * m3_73845))); (num(t174446) - ((Jmax(0.0, (num(T6_73844) - 0.5)) * 0.06) * m3_73845)); }); (t174449 - ((({ Value t174448 = get(g_73843, NM(2909), SITE(110031)); (num(t174448) * num(({ const Value t174447[] = {T6_73844, Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t174447, uint32_t(3)); }))); }) * num(dt_73840)) / 22.0)); }) - (truthy(liquid_73848) ? ((liquid_73848 * 0.004) * m3_73845) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t174445, uint32_t(3)); }); set(g_73843, NM(2909), t174450, SITE(110032)); t174450; });
(void)({ const Value t174454 = ({ const Value t174451[] = {({ Value t174453 = get(g_73843, NM(561), SITE(110033)); add(t174453, Value((((((fall3_73852 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t174452[] = {Value((num(T6_73844) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t174452, uint32_t(3)); })) / 25.0)) * num(dt_73840)))); })}; call(G.clamp4_264, undefined, t174451, uint32_t(1)); }); set(g_73843, NM(561), t174454, SITE(110034)); t174454; });
(void)({ const Value t174458 = ({ const Value t174455[] = {({ Value t174457 = get(g_73843, NM(3172), SITE(110035)); add(t174457, Value(((equal(get(self, NM(219), SITE(110036)), TX(12030)) && less(T6_73844, Value(0.0), 0)) ? (num(dt_73840) / 40.0) : ({ double t174456 = ((-num(dt_73840)) / 90.0); (t174456 - ((Jmax(0.0, num(T6_73844)) * num(dt_73840)) / 60.0)); })))); })}; call(G.clamp4_264, undefined, t174455, uint32_t(1)); }); set(g_73843, NM(3172), t174458, SITE(110037)); t174458; });
double most2_73853 = (less(get(g_73843, NM(3172), SITE(110039)), Value(0.3), 1) ? 0.34 : (less(get(g_73843, NM(561), SITE(110038)), Value(0.35), 1) ? 0.1 : 0.55));
(void)({ const Value t174465 = ({ const Value t174459[] = {Value(((less(T6_73844, Value((-0.5)), 0) && less(get(g_73843, NM(3170), SITE(110047)), Value(most2_73853), 1)) ? Jmax(most2_73853, ({ Value t174460 = get(g_73843, NM(3170), SITE(110040)); (num(t174460) - (num(dt_73840) / 40.0)); })) : ({ double t174464 = Jmax(most2_73853, num(get(g_73843, NM(3170), SITE(110041)))); Jmin(t174464, num(({ Value t174463 = get(g_73843, NM(3170), SITE(110042)); add(t174463, Value((less(T6_73844, Value((-0.5)), 0) ? (((less(get(g_73843, NM(767), SITE(110044)), Value(0.04), 1) || less(get(g_73843, NM(3172), SITE(110045)), Value(0.3), 1)) || less(get(g_73843, NM(561), SITE(110046)), Value(0.5), 1)) ? ({ double t174461 = (num(dt_73840) / 80.0); (t174461 * (less(get(g_73843, NM(3172), SITE(110043)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_73840)) / 300.0)) : (((-num(({ const Value t174462[] = {T6_73844, Value(0.3), Value(0.9)}; call(G.clamp4_264, undefined, t174462, uint32_t(3)); }))) * num(dt_73840)) / 12.0)))); }))); }))), Value(0.0), Value(0.55)}; call(G.clamp4_264, undefined, t174459, uint32_t(3)); }); set(g_73843, NM(3170), t174465, SITE(110048)); t174465; });
if ((less(T6_73844, Value((-1.0)), 0) && !truthy(liquid_73848))) {
(void)({ const double t174467 = Jmax(0.0, ({ Value t174466 = get(g_73843, NM(767), SITE(110049)); (num(t174466) - (num(dt_73840) / 200.0)); })); set(g_73843, NM(767), Value(t174467), SITE(110050)); t174467; });
}
{
double u_73854 = ({ double t174472 = (0.96 * num(({ const Value t174468[] = {Value(({ Value t174469 = get(g_73843, NM(561), SITE(110051)); Jmax(num(t174469), (num(get(g_73843, NM(2909), SITE(110052))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_267, undefined, t174468, uint32_t(3)); }))); double t174473 = (0.92 * num(({ const Value t174470[] = {get(o_73841, NM(1278), SITE(110053)), Value(0.34), Value(0.8)}; call(G.ease_267, undefined, t174470, uint32_t(3)); }))); Jmax(Jmax(t174472, t174473), (0.42 * num(({ const Value t174471[] = {get(o_73841, NM(1458), SITE(110054)), Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t174471, uint32_t(3)); })))); });
(void)({ const double t174476 = (less(Value(u_73854), get(g_73843, NM(1266), SITE(110058)), 1) ? Jmin(u_73854, num(({ Value t174474 = get(g_73843, NM(1266), SITE(110055)); add(t174474, Value((num(dt_73840) / (less(get(self, NM(1155), SITE(110056)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_73854, ({ Value t174475 = get(g_73843, NM(1266), SITE(110057)); (num(t174475) - (num(dt_73840) / 80.0)); }))); set(g_73843, NM(1266), Value(t174476), SITE(110059)); t174476; });
}
(void)({ const Value t174480 = ({ const Value t174477[] = {Value(({ Value t174479 = ({ Value t174478 = get(g_73843, NM(534), SITE(110060)); add(t174478, Value((dry6_73846 ? 0.0 : (less(get(o_73841, NM(534), SITE(110062)), Value(0.15), 1) ? ((num(get(o_73841, NM(534), SITE(110061))) * num(dt_73840)) / 45.0) : ((-num(dt_73840)) / 220.0))))); }); (num(t174479) - ((num(r4_73847) * num(dt_73840)) / 30.0)); }))}; call(G.clamp4_264, undefined, t174477, uint32_t(1)); }); set(g_73843, NM(534), t174480, SITE(110063)); t174480; });
return undefined;
}
// dry 75426
Value w11997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_73942 = get(self, NM(1286), SITE(110215));
return Value((!truthy(o_73942) || !(((((less(get(o_73942, NM(489), SITE(110216)), Value(0.02), 1) || less(get(o_73942, NM(754), SITE(110217)), Value(0.05), 1)) || less(get(o_73942, NM(1385), SITE(110218)), Value(0.02), 1)) || less(get(o_73942, NM(3170), SITE(110219)), Value(0.02), 1)) || less(get(o_73942, NM(1368), SITE(110220)), Value(0.02), 1)) || less(get(o_73942, NM(1278), SITE(110221)), Value(0.1), 1))));
}
// share2 75512
Value w11998(const Call& c) { Globals& G = *now_; (void)c;     Value R6_73943 = c[0]; Value name_73944 = c[1]; 
Value m3_73945 = ({ const Value t174698 = G.known2_2377; ({ const Value t174699[] = {R6_73943}; invoke(t174698, NM(75), SITE(110222), t174699, uint32_t(1)); }); });
if (!truthy(m3_73945)) {
(void)({ const Value t174700 = G.known2_2377; ({ const Value t174701[] = {R6_73943, (m3_73945 = Value(object()))}; invoke(t174700, NM(76), SITE(110223), t174701, uint32_t(2)); }); });
}
if (({ Value t174702 = element(m3_73945, name_73944); equal(t174702, ({ 0.0; undefined; })); })) {
{
double n3_73946 = 0.0;
if (truthy(get(R6_73943, NM(1105), SITE(110224)))) {
{ double i_73947 = 0.0;
for (; (i_73947 < 40.0); (i_73947 = (i_73947 + 1.0))) {
{
Value q2_73948 = null;
{ try {
(void)(q2_73948 = ({ const Value t174705 = R6_73943; ({ const Value t174706[] = {Value(((i_73947 + 0.5) / 40.0)), Value(0.0), Value(100.0)}; invoke(t174705, NM(1105), SITE(110225), t174706, uint32_t(3)); }); }));
}
 catch (Thrown& t174704) { (void)t174704; 
} }
if (truthy(({ const Value t174707 = q2_73948; !truthy(t174707) ? t174707 : Value(equal(element(q2_73948, 0.0), name_73944)); }))) {
(n3_73946 = (n3_73946 + 1.0));
}
}
} }
}
(void)({ Value t174709 = m3_73945; ({ const double t174708 = (n3_73946 / 40.0); put(t174709, name_73944, Value(t174708)); t174708; }); });
}
}
return element(m3_73945, name_73944);
}
// r4 76221
Value w12059(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_74192 = c.fn->held_()[0];  Value n4_74197 = c[0]; 
return ({ const Value t175717[] = {get(get(self, NM(4), SITE(110967)), NM(492), SITE(110968)), add(Value(1330.0), n4_74197), id_74192}; call(G.hash_268, undefined, t175717, uint32_t(3)); });
}
// rainAt 76672
Value w12098(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74450 = c[0]; Value t_74451 = c[1]; 
Value W9_74452 = get(self, NM(997), SITE(111498)); double n3_74453 = Jround((num(X_74450) / 400.0)); Value m3_74454 = ({ const Value t176321 = self; Value t176320 = get(t176321, NM(57), SITE(111499)); if (!truthy(t176320)) { t176320 = construct(global(NM(679), SITE(111501)), nullptr, uint32_t(0)); set(t176321, NM(57), t176320, SITE(111500)); } t176320; }); Value v_74455 = ({ const Value t176322 = m3_74454; ({ const Value t176323[] = {Value(n3_74453)}; invoke(t176322, NM(75), SITE(111502), t176323, uint32_t(1)); }); });
if (truthy(({ const Value t176325 = v_74455; !truthy(t176325) ? t176325 : Value((({ Value t176324 = get(self, NM(502), SITE(111503)); (num(t176324) - num(element(v_74455, 2.0))); }) < 3.0)); }))) {
return v_74455;
}
Value o_74456 = ({ const Value t176326 = get(self, NM(4), SITE(111504)); ({ const Value t176327[] = {Value((n3_74453 * 400.0)), t_74451}; invoke(t176326, NM(81), SITE(111505), t176327, uint32_t(2)); }); });
if (less(get(m3_74454, NM(111), SITE(111506)), Value(160.0), 1)) {
(void)({ const Value t176328 = m3_74454; invoke(t176328, NM(530), SITE(111507), nullptr, uint32_t(0)); });
}
Value r4_74457 = listed({(((({ Value t176329 = get(o_74456, NM(757), SITE(111510)); !equal(t176329, ({ 0.0; undefined; })); }) && equal(get(W9_74452, NM(219), SITE(111511)), TX(3547))) && less(get(W9_74452, NM(125), SITE(111512)), Value(1.0), 3)) ? get(o_74456, NM(757), SITE(111508)) : get(o_74456, NM(489), SITE(111509))), get(o_74456, NM(533), SITE(111513)), get(self, NM(502), SITE(111514))});
(void)({ const Value t176330 = m3_74454; ({ const Value t176331[] = {Value(n3_74453), r4_74457}; invoke(t176330, NM(76), SITE(111515), t176331, uint32_t(2)); }); });
return r4_74457;
}
// function 76761
Value w12109(const Call& c) { (void)c;     Value v_74528 = c[0]; 
return Value((num(v_74528) / 100.0));
}
// t 77653
Value w12175(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_75293 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_75376 = c[0]; Value a2_75377 = c[1]; Value b_75378 = c[2]; Value size2_75379 = c[3]; Value col_75380 = c[4]; Value t177863 = c[5]; if (t177863.undef()) t177863 = TX(11); Value al_75381 = t177863; Value t177864 = c[6]; if (t177864.undef()) t177864 = Value(700.0); Value w_75382 = t177864; 
Value x_75383 = get(self, NM(7), SITE(112813)); double z_75384 = ({ double t177865 = (num(get(self, NM(152), SITE(112814))) * num(size2_75379)); (t177865 * num(get(_Pen_75293->v, NM(493), SITE(112815)))); });
if ((z_75384 < 2.2)) {
{
if ((z_75384 > 1.1)) {
{
double l_75385 = ((num(lengthOf(text2_75376, SITE(112816))) * num(size2_75379)) * 0.4);
(void)({ const Value t177866 = self; ({ const Value t177867[] = {(equal(al_75381, TX(13)) ? a2_75377 : Value((equal(al_75381, TX(9)) ? (num(a2_75377) - l_75385) : (num(a2_75377) - (l_75385 / 2.0))))), add(b_75378, Value((num(size2_75379) * 0.18))), Value(l_75385), Value((num(size2_75379) * 0.3)), col_75380, Value(0.0)}; invoke(t177866, NM(61), SITE(112817), t177867, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t177868 = x_75383; invoke(t177868, NM(35), SITE(112818), nullptr, uint32_t(0)); });
(void)({ const Value t177869 = x_75383; ({ const Value t177870[] = {a2_75377, b_75378}; invoke(t177869, NM(187), SITE(112819), t177870, uint32_t(2)); }); });
(void)({ const Value t177871 = x_75383; ({ const Value t177872[] = {Value((num(size2_75379) / 20.0)), Value(((-num(size2_75379)) / 20.0))}; invoke(t177871, NM(188), SITE(112820), t177872, uint32_t(2)); }); });
(void)({ const Value t177873 = glue({w_75382, TX(12066)}); set(x_75383, NM(26), t177873, SITE(112821)); t177873; });
(void)({ const Value t177874 = al_75381; set(x_75383, NM(31), t177874, SITE(112822)); t177874; });
(void)({ const Value t177875 = col_75380; set(x_75383, NM(27), t177875, SITE(112823)); t177875; });
(void)({ const Value t177876 = x_75383; ({ const Value t177877[] = {text2_75376, Value(0.0), Value(0.0)}; invoke(t177876, NM(33), SITE(112824), t177877, uint32_t(3)); }); });
(void)({ const Value t177878 = x_75383; invoke(t177878, NM(40), SITE(112825), nullptr, uint32_t(0)); });
return undefined;
}
// function 80998
Value w12442(const Call& c) { (void)c;   const Value turn8_76475 = c.fn->held_()[0]; const Value X_76477 = c.fn->held_()[1]; const Value paint4_76476 = c.fn->held_()[2];   
return ({ const Value t180333[] = {X_76477, paint4_76476}; call(turn8_76475, undefined, t180333, uint32_t(2)); });
}
// airOf 81918
Value w12518(const Call& c) { Globals& G = *now_; (void)c;     Value place9_76962 = c[0]; Value open11_76963 = c[1]; 
Value o_76964 = ({ Obj* t181322 = object(2); copyInto(t181322, place9_76962); t181322->put(NM(720), ({ 0.0; undefined; })); Value{t181322}; });
for (Walk t181323(G.AIRS_2688); t181323.next();) { Value k_76965 = t181323.now();
if (({ Value t181324 = element(open11_76963, k_76965); !equal(t181324, ({ 0.0; undefined; })); })) {
(void)({ const Value t181325 = element(open11_76963, k_76965); put(o_76964, k_76965, t181325); t181325; });
}
}
return o_76964;
}
// function 88644
Value w12714(const Call& c) { Globals& G = *now_; (void)c;     Value e_78059 = c[0]; 
return ({ const Value t183993 = ({ const Value t183992[] = {e_78059}; call(G.open3_2775, undefined, t183992, uint32_t(1)); }); !truthy(t183993) ? t183993 : Value(less(get(get(e_78059, NM(501), SITE(116536)), NM(42), SITE(116537)), Value(1450.0), 1)); });
}
// postbus 89057
Value w12763(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78299 = c[0]; Value q2_78300 = c[1]; Value T6_78301 = c[2]; 
(void)({ const Value t184484 = K2_78299; ({ const Value t184485[] = {made(SHAPE(1553), {TX(2191), get(q2_78300, NM(103), SITE(116826)), Value(1.0), Value(0.0), Value(11.0), TX(12481), Value(0.0), Value(less(get(get(K2_78299, NM(207), SITE(116827)), NM(630), SITE(116828)), Value(1.0), 1))}), get(q2_78300, NM(493), SITE(116829)), Value(function(w12764, "", 1, {K2_78299, q2_78300}, 2))}; invoke(t184484, NM(1596), SITE(116830), t184485, uint32_t(3)); }); });
if (truthy(({ const Value t184486[] = {K2_78299}; call(G.out4_2789, undefined, t184486, uint32_t(1)); }))) {
{ double e_78303 = 0.0;
for (; (e_78303 < 4.0); (e_78303 = (e_78303 + 1.0))) {
(void)({ const Value t184488[] = {K2_78299, q2_78300, Value((7.2 + (e_78303 * 1.2))), made(SHAPE(276), {Value((truthy(double(i32(e_78303) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_78303) & i32(1.0))) ? TX(511) : TX(1389))}), Value(e_78303)}; call(G.one6_2792, undefined, t184488, uint32_t(5)); });
} }
}
return undefined;
}
// neonText 89666
Value w12824(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78524 = c[0]; Value P15_78525 = c[1]; Value t_78526 = c[2]; Value a2_78527 = c[3]; Value b_78528 = c[4]; Value h4_78529 = c[5]; Value col_78530 = c[6]; Value t185001 = c[7]; if (t185001.undef()) t185001 = Value(1.0); Value on14_78531 = t185001; Value t185002 = c[8]; if (t185002.undef()) t185002 = TX(11); Value al_78532 = t185002; 
double n3_78533 = (num(get(get(K2_78524, NM(207), SITE(117148)), NM(65), SITE(117149))) * num(on14_78531)); const Value t185003 = K2_78524; needObject(t185003); Value c2_78534 = get(t185003, NM(186), SITE(117150));
if (((num(h4_78529) * num(get(P15_78525, NM(302), SITE(117151)))) < 3.4)) {
return undefined;
}
(void)({ const Value t185006 = ({ const Value t185004 = K2_78524; ({ const Value t185005[] = {Value((num(h4_78529) * num(get(P15_78525, NM(302), SITE(117152))))), Value(700.0)}; invoke(t185004, NM(586), SITE(117153), t185005, uint32_t(2)); }); }); set(c2_78534, NM(26), t185006, SITE(117154)); t185006; });
(void)({ const Value t185007 = al_78532; set(c2_78534, NM(31), t185007, SITE(117155)); t185007; });
Value q2_78535 = ({ const Value t185008[] = {Value(n3_78533), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t185008, uint32_t(3)); });
if ((n3_78533 > 0.02)) {
{
(void)({ const Value t185011 = ({ const Value t185009 = K2_78524; ({ const Value t185010[] = {col_78530, Value((0.3 * n3_78533))}; invoke(t185009, NM(555), SITE(117156), t185010, uint32_t(2)); }); }); set(c2_78534, NM(289), t185011, SITE(117157)); t185011; });
(void)({ const double t185012 = 3.0; set(c2_78534, NM(290), Value(t185012), SITE(117158)); t185012; });
(void)({ const Value t185013 = c2_78534; ({ const Value t185014[] = {t_78526, ({ const Value t185015 = P15_78525; ({ const Value t185016[] = {a2_78527}; invoke(t185015, NM(477), SITE(117159), t185016, uint32_t(1)); }); }), ({ const Value t185017 = P15_78525; ({ const Value t185018[] = {b_78528}; invoke(t185017, NM(560), SITE(117160), t185018, uint32_t(1)); }); })}; invoke(t185013, NM(1895), SITE(117161), t185014, uint32_t(3)); }); });
}
}
(void)({ const Value t185031 = ({ const Value t185019 = K2_78524; ({ const Value t185020[] = {({ const Value t185021 = K2_78524; ({ const Value t185022[] = {({ const Value t185023 = K2_78524; ({ const Value t185024[] = {({ const Value t185025 = get(K2_78524, NM(207), SITE(117162)); ({ const Value t185026[] = {({ const Value t185027 = K2_78524; ({ const Value t185028[] = {col_78530, G.WHITE11_2818, Value(0.3)}; invoke(t185027, NM(556), SITE(117163), t185028, uint32_t(3)); }); })}; invoke(t185025, NM(193), SITE(117164), t185026, uint32_t(1)); }); }), get(get(K2_78524, NM(207), SITE(117165)), NM(104), SITE(117166)), Value(0.15)}; invoke(t185023, NM(556), SITE(117167), t185024, uint32_t(3)); }); }), ({ const Value t185029 = K2_78524; ({ const Value t185030[] = {col_78530, G.WHITE11_2818, Value(0.45)}; invoke(t185029, NM(556), SITE(117168), t185030, uint32_t(3)); }); }), q2_78535}; invoke(t185021, NM(556), SITE(117169), t185022, uint32_t(3)); }); }), Value((1.0 - ((num(q2_78535) * 0.7) * (1.0 - n3_78533))))}; invoke(t185019, NM(555), SITE(117170), t185020, uint32_t(2)); }); }); set(c2_78534, NM(27), t185031, SITE(117171)); t185031; });
(void)({ const Value t185032 = c2_78534; ({ const Value t185033[] = {t_78526, ({ const Value t185034 = P15_78525; ({ const Value t185035[] = {a2_78527}; invoke(t185034, NM(477), SITE(117172), t185035, uint32_t(1)); }); }), ({ const Value t185036 = P15_78525; ({ const Value t185037[] = {b_78528}; invoke(t185036, NM(560), SITE(117173), t185037, uint32_t(1)); }); })}; invoke(t185032, NM(33), SITE(117174), t185033, uint32_t(3)); }); });
(void)({ const Value t185038 = TX(13); set(c2_78534, NM(31), t185038, SITE(117175)); t185038; });
(void)({ const double t185039 = 1.0; set(c2_78534, NM(290), Value(t185039), SITE(117176)); t185039; });
return undefined;
}
// nosedown 91116
Value w12955(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79299 = c[0]; Value q2_79300 = c[1]; Value T6_79301 = c[2]; 
Value cols3_79302 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_79303 = 0.0;
for (; (j_79303 < 7.0); (j_79303 = (j_79303 + 1.0))) {
{
const Value t187295 = listOf(({ const Value t187292 = T6_79301; ({ const Value t187293[] = {({ Value t187294 = get(q2_79300, NM(103), SITE(118570)); add(t187294, Value(((j_79303 - 3.0) * 3.1))); })}; invoke(t187292, NM(81), SITE(118571), t187293, uint32_t(1)); }); })); Value x_79304 = element(t187295, 0.0); Value y_79305 = element(t187295, 1.0); Value P15_79306 = ({ const Value t187296[] = {K2_79299, x_79304, y_79305, get(T6_79301, NM(302), SITE(118572)), get(T6_79301, NM(190), SITE(118573))}; call(G.pen4_2825, undefined, t187296, uint32_t(5)); });
(void)({ const Value t187297 = T6_79301; ({ const Value t187298[] = {x_79304, y_79305, Value(0.9)}; invoke(t187297, NM(239), SITE(118574), t187298, uint32_t(3)); }); });
Value l_79307 = ({ const Value t187299 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t187300[] = {Value(function(w12956, "", 1, {}, 2))}; invoke(t187299, NM(16), SITE(118575), t187300, uint32_t(1)); }); });
(void)({ const Value t187301 = P15_79306; ({ const Value t187302[] = {l_79307, ({ const Value t187303 = T6_79301; ({ const Value t187304[] = {element(cols3_79302, Jmod(num(({ double t187305 = j_79303; add(Value(t187305), get(q2_79300, NM(495), SITE(118576))); })), 7.0))}; invoke(t187303, NM(204), SITE(118577), t187304, uint32_t(1)); }); })}; invoke(t187301, NM(562), SITE(118578), t187302, uint32_t(2)); }); });
(void)({ const Value t187306 = P15_79306; ({ const Value t187307[] = {({ const Value t187308 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t187309[] = {Value(function(w12957, "", 1, {}, 2))}; invoke(t187308, NM(16), SITE(118579), t187309, uint32_t(1)); }); }), ({ const Value t187310 = T6_79301; ({ const Value t187311[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t187310, NM(204), SITE(118580), t187311, uint32_t(1)); }); })}; invoke(t187306, NM(562), SITE(118581), t187307, uint32_t(2)); }); });
for (Walk t187312(listed({Value(1.0), Value(3.7)})); t187312.next();) { Value b_79312 = t187312.now();
{
(void)({ const Value t187313 = P15_79306; ({ const Value t187314[] = {Value((0.55 + (num(b_79312) * 0.2))), b_79312, Value(0.36), ({ const Value t187315 = T6_79301; ({ const Value t187316[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t187315, NM(204), SITE(118582), t187316, uint32_t(1)); }); }), Value(true)}; invoke(t187313, NM(349), SITE(118583), t187314, uint32_t(5)); }); });
(void)({ const Value t187317 = P15_79306; ({ const Value t187318[] = {Value((0.55 + (num(b_79312) * 0.2))), b_79312, Value(0.17), ({ const Value t187319 = T6_79301; ({ const Value t187320[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t187319, NM(204), SITE(118584), t187320, uint32_t(1)); }); })}; invoke(t187317, NM(349), SITE(118585), t187318, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_79303) & i32(1.0)))) {
(void)({ const Value t187321 = P15_79306; ({ const Value t187322[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t187323 = T6_79301; ({ const Value t187324[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t187323, NM(204), SITE(118586), t187324, uint32_t(1)); }); }), Value(1.5)}; invoke(t187321, NM(210), SITE(118587), t187322, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 91817
Value w13019(const Call& c) { (void)c;     Value R6_79582 = c[0]; 
return Value((truthy(get(R6_79582, NM(184), SITE(118818))) ? 1.0 : 0.0));
}
// floors 91896
Value w13024(const Call& c) { (void)c;     Value K2_79598 = c[0]; Value P15_79599 = c[1]; Value a2_79600 = c[2]; Value b_79601 = c[3]; Value w_79602 = c[4]; Value h4_79603 = c[5]; Value t187837 = c[6]; if (t187837.undef()) t187837 = Value(3.5); Value fl_79604 = t187837; 
if ((({ Value t187838 = get(P15_79599, NM(302), SITE(118830)); (num(t187838) * num(fl_79604)); }) < 1.6)) {
(void)(fl_79604 = Value((num(fl_79604) * 2.0)));
}
const Value t187839 = K2_79598; needObject(t187839); Value c2_79605 = get(t187839, NM(186), SITE(118831)); double q2_79606 = (1.15 * num(fl_79604)); double n3_79607 = Jmax(1.0, Jround(((num(w_79602) - 1.2) / q2_79606))); double d_79608 = ((num(w_79602) - 1.2) / n3_79607); bool far8_79609 = ((d_79608 * num(get(P15_79599, NM(302), SITE(118832)))) < 3.0);
(void)({ const Value t187842 = ({ const Value t187840 = K2_79598; ({ const Value t187841[] = {listed({Value(22.0), Value(30.0), Value(40.0)}), Value(((far8_79609 ? 0.3 : 0.42) * (0.4 + (0.6 * num(get(get(K2_79598, NM(207), SITE(118833)), NM(576), SITE(118834)))))))}; invoke(t187840, NM(555), SITE(118835), t187841, uint32_t(2)); }); }); set(c2_79605, NM(27), t187842, SITE(118836)); t187842; });
{ Value y_79610 = add(b_79601, fl_79604);
for (; ({ Value t187845 = y_79610; less(t187845, Value((num(add(b_79601, h4_79603)) - 1.0)), 0); }); (void)(y_79610 = ({ Value t187843 = y_79610; add(t187843, fl_79604); }))) {
{
Value v_79611 = ({ const Value t187846 = P15_79599; ({ const Value t187847[] = {Value(({ Value t187848 = y_79610; (num(t187848) - (num(fl_79604) * 0.16)); }))}; invoke(t187846, NM(560), SITE(118837), t187847, uint32_t(1)); }); }); double H7_79612 = ({ double t187849 = (num(fl_79604) * 0.52); (t187849 * num(get(P15_79599, NM(302), SITE(118838)))); });
(void)({ const Value t187850 = c2_79605; invoke(t187850, NM(119), SITE(118839), nullptr, uint32_t(0)); });
if (far8_79609) {
(void)({ const Value t187851 = c2_79605; ({ const Value t187852[] = {Value(({ Value t187857 = ({ const Value t187853 = P15_79599; ({ const Value t187854[] = {add(a2_79600, Value(0.6))}; invoke(t187853, NM(477), SITE(118840), t187854, uint32_t(1)); }); }); Jmin(num(t187857), num(({ const Value t187855 = P15_79599; ({ const Value t187856[] = {Value((num(add(a2_79600, w_79602)) - 0.6))}; invoke(t187855, NM(477), SITE(118841), t187856, uint32_t(1)); }); }))); })), v_79611, Value(({ double t187858 = (num(w_79602) - 1.2); (t187858 * num(get(P15_79599, NM(302), SITE(118842)))); })), Value(H7_79612)}; invoke(t187851, NM(120), SITE(118843), t187852, uint32_t(4)); }); });
} else {
{ double e_79613 = 0.0;
for (; (e_79613 < n3_79607); (e_79613 = (e_79613 + 1.0))) {
(void)({ const Value t187860 = c2_79605; ({ const Value t187861[] = {Value(({ Value t187868 = ({ const Value t187862 = P15_79599; ({ const Value t187863[] = {add(({ Value t187864 = add(a2_79600, Value(0.6)); add(t187864, Value((e_79613 * d_79608))); }), Value((d_79608 * 0.14)))}; invoke(t187862, NM(477), SITE(118844), t187863, uint32_t(1)); }); }); Jmin(num(t187868), num(({ const Value t187865 = P15_79599; ({ const Value t187866[] = {add(({ Value t187867 = add(a2_79600, Value(0.6)); add(t187867, Value((e_79613 * d_79608))); }), Value((d_79608 * 0.86)))}; invoke(t187865, NM(477), SITE(118845), t187866, uint32_t(1)); }); }))); })), v_79611, Value(((d_79608 * 0.72) * num(get(P15_79599, NM(302), SITE(118846))))), Value(H7_79612)}; invoke(t187860, NM(120), SITE(118847), t187861, uint32_t(4)); }); });
} }
}
(void)({ const Value t187869 = c2_79605; invoke(t187869, NM(204), SITE(118848), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 92022
Value w13031(const Call& c) { (void)c;   const Value busy3_79637 = c.fn->held_()[0];  Value q2_79648 = c[0]; Value i_79649 = c[1]; Value a2_79650 = c[2]; 
return Value((!truthy(({ const Value t187924 = busy3_79637; ({ const Value t187925[] = {Value(function(w13032, "", 1, {q2_79648}, 2))}; invoke(t187924, NM(73), SITE(118891), t187925, uint32_t(1)); }); })) && (!truthy(i_79649) || (({ Value t187926 = get(q2_79648, NM(103), SITE(118892)); (num(t187926) - num(get(element(a2_79650, (num(i_79649) - 1.0)), NM(103), SITE(118893)))); }) > 200.0))));
}
// function 92096
Value w13034(const Call& c) { (void)c;   const Value town2_79652 = c.fn->held_()[0];  Value K2_79653 = c[0]; Value l_79654 = c[1]; Value T6_79655 = c[2]; 
for (Walk t187929(l_79654); t187929.next();) { Value p_79656 = t187929.now();
(void)({ const Value t187930 = K2_79653; ({ const Value t187931[] = {glue({TX(12606), get(T6_79655, NM(493), SITE(118898)), TX(115), get(T6_79655, NM(127), SITE(118899)), TX(115), get(p_79656, NM(495), SITE(118900))}), get(p_79656, NM(7), SITE(118901)), get(p_79656, NM(8), SITE(118902)), get(T6_79655, NM(302), SITE(118903)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w13035, "", 2, {p_79656, T6_79655, town2_79652}, 2)), Value(function(w13037, "", 1, {p_79656, T6_79655}, 2))}; invoke(t187930, NM(400), SITE(118904), t187931, uint32_t(7)); }); });
}
return undefined;
}
// cells2 92115
Value w13040(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79666 = c[0]; Value type_79667 = c[1]; Value z_79668 = c[2]; Value G22_79669 = c[3]; Value key7_79670 = c[4]; Value f3_79671 = c[5]; 
double m3_79672 = ({ Value t187955 = get(K2_79666, NM(116), SITE(118934)); (num(t187955) / num(add(z_79668, get(K2_79666, NM(587), SITE(118935))))); }); Value sd_79673 = get(get(K2_79666, NM(500), SITE(118936)), NM(492), SITE(118937)); Value xl_79674 = ({ const Value t187956 = K2_79666; ({ const Value t187957[] = {get(K2_79666, NM(103), SITE(118938)), z_79668}; invoke(t187956, NM(592), SITE(118939), t187957, uint32_t(2)); }); }); double a2_79675 = (std::floor((({ Value t187958 = get(K2_79666, NM(103), SITE(118940)); (num(t187958) - ((num(xl_79674) - num(get(get(K2_79666, NM(476), SITE(118941)), NM(7), SITE(118942)))) / m3_79672)); }) / num(G22_79669))) - 1.0); double b_79676 = std::ceil((num(({ Value t187959 = get(K2_79666, NM(103), SITE(118943)); add(t187959, Value(((num(get(K2_79666, NM(595), SITE(118944))) - num(xl_79674)) / m3_79672))); })) / num(G22_79669))); Value ink2_79677 = ({ const Value t187960 = K2_79666; ({ const Value t187961[] = {get(K2_79666, NM(49), SITE(118945)), Value(0.75)}; invoke(t187960, NM(555), SITE(118946), t187961, uint32_t(2)); }); });
{ Box* i_79678 = box(Value(a2_79675));
for (bool t187962 = false;; t187962 = true) { if (t187962) { i_79678 = box(i_79678->v); (i_79678->v = Value((num(i_79678->v) + 1.0)));
 } if (!less(i_79678->v, Value(b_79676), 2)) break;
{
double X_79679 = (num(i_79678->v) * num(G22_79669)); Value t_79680 = ({ const Value t187963[] = {K2_79666, Value(X_79679), add(Value(X_79679), G22_79669)}; call(G.homeAt_1029, undefined, t187963, uint32_t(3)); });
if (truthy(({ const bool t187969 = ((!truthy(t_79680) || !equal(({ const Value t187964[] = {K2_79666, t_79680}; call(G.typeOf_2922, undefined, t187964, uint32_t(2)); }), type_79667)) || !truthy(({ const Value t187965 = K2_79666; ({ const Value t187966[] = {Value((X_79679 + (num(G22_79669) / 2.0))), Value(((num(G22_79669) / 2.0) + 18.0))}; invoke(t187965, NM(598), SITE(118947), t187966, uint32_t(2)); }); }))); t187969 ? Value(t187969) : ({ const Value t187967 = get(K2_79666, NM(450), SITE(118948)); ({ const Value t187968[] = {Value(function(w13041, "", 1, {Value(X_79679), G22_79669}, 2))}; invoke(t187967, NM(73), SITE(118949), t187968, uint32_t(1)); }); }); }))) {
continue;
}
Value r4_79681 = Value(function(w13042, "r4", 1, {sd_79673, key7_79670, Value(reinterpret_cast<uint64_t>(i_79678), 0)}, 2)); Value x_79682 = ({ const Value t187970 = K2_79666; ({ const Value t187971[] = {Value(X_79679), z_79668}; invoke(t187970, NM(592), SITE(118950), t187971, uint32_t(2)); }); }); Value y_79683 = add(({ const Value t187972 = K2_79666; ({ const Value t187973[] = {({ const Value t187974 = get(K2_79666, NM(500), SITE(118951)); ({ const Value t187975[] = {Value((X_79679 + (num(G22_79669) / 2.0)))}; invoke(t187974, NM(42), SITE(118952), t187975, uint32_t(1)); }); }), z_79668}; invoke(t187972, NM(593), SITE(118953), t187973, uint32_t(2)); }); }), Value(2.0));
Value on14_79684 = ({ const Value t187976[] = {K2_79666, i_79678->v}; call(G.flick2_2829, undefined, t187976, uint32_t(2)); });
(void)({ const Value t187977 = K2_79666; ({ const Value t187978[] = {glue({type_79667, on14_79684, TX(115), i_79678->v}), x_79682, y_79683, Value(m3_79672), listed({Value((-4.0)), Value(26.0), add(G22_79669, Value(5.0)), Value(2.5)}), Value(function(w13043, "", 2, {f3_79671, r4_79681, Value(reinterpret_cast<uint64_t>(i_79678), 0), Value(X_79679), on14_79684}, 2)), Value(function(w13044, "", 1, {x_79682, y_79683, Value(m3_79672), ink2_79677, r4_79681}, 2))}; invoke(t187977, NM(400), SITE(118954), t187978, uint32_t(7)); }); });
}
} }
return undefined;
}
// species 92433
Value w13065(const Call& c) { (void)c;     Value r4_79727 = c[0]; 
return (less(r4_79727, Value(0.4), 0) ? listed({TX(2567), Value(2.2), Value(5.0)}) : (less(r4_79727, Value(0.66), 0) ? listed({TX(26), Value(0.4), Value(1.1)}) : (less(r4_79727, Value(0.8), 0) ? listed({TX(12806), Value(7.0), Value(13.0)}) : listed({TX(542), Value(0.7), Value(3.0)}))));
}
// trackcamp 93520
Value w13132(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79999 = c[0]; Value i_80000 = c[1]; Value T6_80001 = c[2]; 
Value P15_80002 = ({ const Value t188500[] = {K2_79999, T6_80001}; call(G.kit3_2978, undefined, t188500, uint32_t(2)); });
(void)({ const Value t188501 = P15_80002; ({ const Value t188502[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t188501, NM(571), SITE(119246), t188502, uint32_t(5)); }); });
(void)({ const Value t188503 = P15_80002; ({ const Value t188504[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t188503, NM(476), SITE(119247), t188504, uint32_t(5)); }); });
(void)({ const Value t188505 = P15_80002; ({ const Value t188506[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_80000, NM(492), SITE(119248)), made(SHAPE(513), {Value(1.0)})}; invoke(t188505, NM(569), SITE(119249), t188506, uint32_t(10)); }); });
(void)({ const Value t188507 = P15_80002; ({ const Value t188508[] = {TX(12833), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t188507, NM(39), SITE(119250), t188508, uint32_t(5)); }); });
{ double e_80003 = 0.0;
for (; (e_80003 < 3.0); (e_80003 = (e_80003 + 1.0))) {
{
Value a2_80004 = ({ Value t188510 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t188510, e_80003); });
(void)({ const Value t188511 = P15_80002; ({ const Value t188512[] = {a2_80004, Value(0.7), Value(11.0), Value(2.7), ({ Value t188513 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t188513, e_80003); })}; invoke(t188511, NM(476), SITE(119251), t188512, uint32_t(5)); }); });
for (Walk t188514(listed({Value(2.0), Value(3.4)})); t188514.next();) { Value b_80005 = t188514.now();
(void)({ const Value t188515 = P15_80002; ({ const Value t188516[] = {add(a2_80004, b_80005), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t188515, NM(349), SITE(119252), t188516, uint32_t(4)); }); });
}
(void)({ const Value t188517 = P15_80002; ({ const Value t188518[] = {listed({listed({a2_80004, Value(3.4)}), listed({Value((num(a2_80004) - 4.6)), Value(2.5)}), listed({Value((num(a2_80004) - 4.6)), Value(2.3)}), listed({a2_80004, Value(3.0)})}), ({ Value t188519 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t188519, e_80003); })}; invoke(t188517, NM(562), SITE(119253), t188518, uint32_t(2)); }); });
(void)({ const Value t188520 = P15_80002; ({ const Value t188521[] = {listed({listed({listed({Value((num(a2_80004) - 4.5)), Value(0.0)}), listed({Value((num(a2_80004) - 4.5)), Value(2.4)})}), listed({listed({add(a2_80004, Value(0.8)), Value(0.0)}), listed({add(a2_80004, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_80004, Value(0.5)), Value(0.02)}), listed({add(a2_80004, Value(1.1)), Value(0.02)})})}), get(P15_80002, NM(190), SITE(119254)), Value(1.2)}; invoke(t188520, NM(210), SITE(119255), t188521, uint32_t(3)); }); });
(void)({ const Value t188522 = P15_80002; ({ const Value t188523[] = {Value((num(a2_80004) - 1.6)), Value(2.6), Value(2.0)}; invoke(t188522, NM(133), SITE(119256), t188523, uint32_t(3)); }); });
}
} }
(void)({ const Value t188524[] = {K2_79999, i_80000, Value((num(get(i_80000, NM(493), SITE(119257))) - 1.0)), listed({listed({Value((-12.0)), TX(1735), element(G.PAINT_2988, 4.0)}), listed({Value(37.0), TX(757), TX(12834), Value((-1.0)), Value(7.0)})})}; call(G.cars2_2985, undefined, t188524, uint32_t(4)); });
(void)({ const Value t188525[] = {K2_79999, i_80000, Value((num(get(i_80000, NM(493), SITE(119258))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(56), {TX(1076), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(56), {TX(1076), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(298), {TX(1074), Value(1.0)})}), listed({Value(5.0), made(SHAPE(56), {TX(1320), Value((-1.0))})})})}; call(G.people3_2984, undefined, t188525, uint32_t(4)); });
if (truthy(({ const Value t188526[] = {K2_79999}; call(G.day6_2979, undefined, t188526, uint32_t(1)); }))) {
{
(void)({ Value t188532 = get(K2_79999, NM(186), SITE(119262)); ({ const Value t188531 = ({ const Value t188527 = K2_79999; ({ const Value t188528[] = {({ const Value t188529 = get(K2_79999, NM(207), SITE(119259)); ({ const Value t188530[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t188529, NM(193), SITE(119260), t188530, uint32_t(1)); }); })}; invoke(t188527, NM(555), SITE(119261), t188528, uint32_t(1)); }); }); set(t188532, NM(27), t188531, SITE(119263)); t188531; }); });
(void)({ const Value t188533 = P15_80002; ({ const Value t188534[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t188533, NM(562), SITE(119264), t188534, uint32_t(2)); }); });
}
}
return undefined;
}
// of4 93821
Value f13161(Value a2_80199) { Globals& G = *now_; 
return ({ const Value t189073[] = {Value(Jround((num(add(a2_80199, Value(32.0))) / 13.0))), Value(0.0), Value(5.0)}; call(G.clamp4_264, undefined, t189073, uint32_t(3)); });
}
// function 94153
Value w13187(const Call& c) { (void)c;   const Value K2_80353 = c.fn->held_()[0]; const Value P15_80356 = c.fn->held_()[1];  const Value t189612 = listOf(c[0]); Value a2_80372 = element(t189612, 0.0); Value b_80373 = element(t189612, 1.0); Value e_80374 = c[1]; 
return ({ const Value t189613 = get(K2_80353, NM(186), SITE(119925)); const Value t189614 = element(t189613, (truthy(e_80374) ? TX(257) : TX(258))); ({ const Value t189615[] = {({ const Value t189616 = P15_80356; ({ const Value t189617[] = {a2_80372}; invoke(t189616, NM(477), SITE(119926), t189617, uint32_t(1)); }); }), ({ const Value t189618 = P15_80356; ({ const Value t189619[] = {b_80373}; invoke(t189618, NM(560), SITE(119927), t189619, uint32_t(1)); }); })}; call(t189614, t189613, t189615, uint32_t(2)); }); });
}
// function 94714
Value w13241(const Call& c) { (void)c;   const Value K2_80710 = c.fn->held_()[0]; const Value i_80711 = c.fn->held_()[1];  Value X_80725 = c[0]; 
return ({ const Value t190613 = get(K2_80710, NM(104), SITE(120500)); ({ const Value t190614[] = {X_80725, Value((num(get(i_80711, NM(493), SITE(120501))) - 1.0))}; invoke(t190613, NM(81), SITE(120502), t190614, uint32_t(2)); }); });
}
// milepin 95002
Value w13284(const Call& c) { (void)c;     Value K2_80942 = c[0]; Value q2_80943 = c[1]; Value T6_80944 = c[2]; 
Value P15_80945 = f477(K2_80942, T6_80944, undefined);
(void)({ const Value t191127 = P15_80945; ({ const Value t191128[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P15_80945, NM(190), SITE(120857)), Value(1.2)}; invoke(t191127, NM(210), SITE(120858), t191128, uint32_t(3)); }); });
(void)({ const Value t191129 = P15_80945; ({ const Value t191130[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t191129, NM(476), SITE(120859), t191130, uint32_t(5)); }); });
(void)({ const Value t191131 = P15_80945; ({ const Value t191132[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_80943, NM(495), SITE(120860)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t191131, NM(39), SITE(120861), t191132, uint32_t(5)); }); });
for (Walk t191133(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t191133.next();) { Value a2_80946 = t191133.now();
(void)({ const Value t191134 = P15_80945; ({ const Value t191135[] = {listed({listed({Value((num(a2_80946) - 0.25)), Value(0.0)}), listed({a2_80946, Value(0.8)}), listed({add(a2_80946, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t191134, NM(562), SITE(120862), t191135, uint32_t(2)); }); });
}
return undefined;
}
// muledeer 95524
Value w13339(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81242 = c[0]; Value q2_81243 = c[1]; Value T6_81244 = c[2]; 
(void)({ const Value t191877[] = {K2_81242, q2_81243, (less(({ const Value t191878 = T6_81244; ({ const Value t191879[] = {Value(2.0)}; invoke(t191878, NM(61), SITE(121326), t191879, uint32_t(1)); }); }), Value(0.4), 0) ? TX(2032) : TX(2031)), Value((2.0 + double(i32((num(({ const Value t191880 = T6_81244; ({ const Value t191881[] = {Value(1.0)}; invoke(t191880, NM(61), SITE(121327), t191881, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1992), {TX(2031), listed({TX(12881), TX(12912)}), Value(0.86)})}; call(G.flock_3014, undefined, t191877, uint32_t(6)); });
return undefined;
}
// balestack 95961
Value w13392(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81534 = c[0]; Value q2_81535 = c[1]; Value T6_81536 = c[2]; 
Value P15_81537 = f477(K2_81534, T6_81536, undefined); double n3_81538 = 5.0;
(void)({ const Value t192571 = T6_81536; ({ const Value t192572[] = {get(T6_81536, NM(7), SITE(121751)), get(T6_81536, NM(8), SITE(121752)), Value(4.0)}; invoke(t192571, NM(239), SITE(121753), t192572, uint32_t(3)); }); });
{ double r4_81539 = 0.0;
for (; (r4_81539 < 3.0); (r4_81539 = (r4_81539 + 1.0))) {
{ double e_81540 = 0.0;
for (; ({ double t192575 = e_81540; (t192575 < (n3_81538 - r4_81539)); }); (e_81540 = (e_81540 + 1.0))) {
(void)({ const Value t192576 = P15_81537; ({ const Value t192577[] = {Value(({ double t192578 = ((-4.0) + (e_81540 * 1.62)); (t192578 + (r4_81539 * 0.8)); })), Value((r4_81539 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t192579 = r4_81539; (t192579 + e_81540); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t192576, NM(476), SITE(121754), t192577, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t192580[] = {K2_81534}; call(G.snowy6_3002, undefined, t192580, uint32_t(1)); }))) {
(void)({ const Value t192581 = P15_81537; ({ const Value t192582[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t192583 = get(K2_81534, NM(207), SITE(121755)); ({ const Value t192584[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t192583, NM(193), SITE(121756), t192584, uint32_t(1)); }); }), Value(false)}; invoke(t192581, NM(562), SITE(121757), t192582, uint32_t(3)); }); });
}
return undefined;
}
// function 96604
Value w13453(const Call& c) { (void)c;     Value __81949 = c[0]; Value j_81950 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_81950) * 0.52))}), listed({Value(5.0), Value((num(j_81950) * 0.52))})});
}
// night3 96993
Value w13472(const Call& c) { (void)c;     Value e_82054 = c[0]; 
return Value(less(get(e_82054, NM(65), SITE(122657)), Value(0.75), 1));
}
// species 97116
Value w13480(const Call& c) { (void)c;     Value r4_82086 = c[0]; 
return (less(r4_82086, Value(0.34), 0) ? listed({TX(12805), Value(4.0), Value(9.0)}) : (less(r4_82086, Value(0.84), 0) ? listed({TX(12628), Value(1.0), Value(2.4)}) : listed({TX(12629), Value(0.8), Value(1.8)})));
}
// function 97402
Value w13489(const Call& c) { (void)c;     Value p_82097 = c[0]; 
return add(({ const Value t194054 = Value((std::floor((num(p_82097) * 190.0)) / 100.0)); ({ const Value t194055[] = {Value(2.0)}; invoke(t194054, NM(437), SITE(122676), t194055, uint32_t(1)); }); }), TX(14));
}
// reed 97576
Value w13519(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82313 = c[0]; 
Value L5_82314 = Value(array());
{ double i_82315 = 0.0;
for (; (i_82315 < 13.0); (i_82315 = (i_82315 + 1.0))) {
{
double x_82316 = ({ double t194293 = ((i_82315 - 6.0) * 0.1); (t194293 + (0.05 * num(({ const Value t194292[] = {s2_82313, Value(i_82315)}; call(G.hash_268, undefined, t194292, uint32_t(2)); })))); }); double t_82317 = (0.7 + (0.3 * num(({ const Value t194294[] = {s2_82313, Value(i_82315), Value(2.0)}; call(G.hash_268, undefined, t194294, uint32_t(3)); })))); double d_82318 = (0.16 * (num(({ const Value t194295[] = {s2_82313, Value(i_82315), Value(3.0)}; call(G.hash_268, undefined, t194295, uint32_t(3)); })) - 0.4));
(void)({ const Value t194296 = L5_82314; ({ const Value t194297[] = {({ const Value t194298[] = {Value(x_82316), Value(0.0), Value((x_82316 + d_82318)), Value(t_82317), Value(0.013), Value(0.005)}; call(G.stick2_3055, undefined, t194298, uint32_t(6)); })}; invoke(t194296, NM(2), SITE(122726), t194297, uint32_t(1)); }); });
if ((Jmod(i_82315, 3.0) == 0.0)) {
(void)({ const Value t194299 = L5_82314; ({ const Value t194300[] = {listed({listed({Value(((x_82316 + d_82318) - 0.02)), Value((t_82317 - 0.14))}), listed({Value(((x_82316 + d_82318) - 0.035)), Value(t_82317)}), listed({Value((x_82316 + d_82318)), Value((t_82317 + 0.06))}), listed({Value(((x_82316 + d_82318) + 0.035)), Value(t_82317)}), listed({Value(((x_82316 + d_82318) + 0.02)), Value((t_82317 - 0.14))})})}; invoke(t194299, NM(2), SITE(122727), t194300, uint32_t(1)); }); });
}
}
} }
return ({ const Value t194301[] = {({ const Value t194302[] = {L5_82314}; call(G.many2_3054, undefined, t194302, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far4_3058, undefined, t194301, uint32_t(2)); });
}
// function 99708
Value w13765(const Call& c) { (void)c;     Value a2_83501 = c[0]; 
return listed({listed({Value((num(a2_83501) * 0.5)), Value(6.5)}), listed({a2_83501, Value(2.9)})});
}
// up6 99833
Value f13789(Value K3_83595, Value X_83596, Value z_83597, Value go4_83598) { 
const Value t197782 = K3_83595; needObject(t197782); Value c2_83599 = get(t197782, NM(186), SITE(124976)); double d_83600 = (less(z_83597, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t197791 = ({ const Value t197783 = K3_83595; ({ const Value t197784[] = {({ const Value t197785 = get(K3_83595, NM(500), SITE(124977)); ({ const Value t197786[] = {X_83596}; invoke(t197785, NM(42), SITE(124978), t197786, uint32_t(1)); }); }), z_83597}; invoke(t197783, NM(593), SITE(124979), t197784, uint32_t(2)); }); }); (num(t197791) - num(({ const Value t197787 = K3_83595; ({ const Value t197788[] = {({ const Value t197789 = get(K3_83595, NM(104), SITE(124980)); ({ const Value t197790[] = {X_83596, z_83597}; invoke(t197789, NM(81), SITE(124981), t197790, uint32_t(2)); }); }), z_83597}; invoke(t197787, NM(593), SITE(124982), t197788, uint32_t(2)); }); }))); })));
if ((d_83600 > (-1.0))) {
return call(go4_83598, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t197792 = c2_83599; invoke(t197792, NM(35), SITE(124983), nullptr, uint32_t(0)); });
(void)({ const Value t197793 = c2_83599; ({ const Value t197794[] = {Value(0.0), Value(d_83600)}; invoke(t197793, NM(187), SITE(124984), t197794, uint32_t(2)); }); });
(void)call(go4_83598, undefined, nullptr, uint32_t(0));
(void)({ const Value t197795 = c2_83599; invoke(t197795, NM(40), SITE(124985), nullptr, uint32_t(0)); });
return undefined;
}
// behind4 100361
Value w13860(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83812 = c[0]; 
return f3050(K2_83812, made(SHAPE(2073), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w13861, "kinds", 1, {}, 2)), G.draw3_3155}));
}
// turned 100614
Value w13895(const Call& c) { (void)c;     Value l_83949 = c[0]; 
double a2_83950 = 0.0;
{ double i_83951 = 0.0;
for (; ({ double t198778 = i_83951; less(Value(t198778), lengthOf(l_83949, SITE(125560)), 0); }); (i_83951 = (i_83951 + 1.0))) {
{
Value p_83952 = element(l_83949, i_83951); Value q2_83953 = element(l_83949, ({ double t198779 = (i_83951 + 1.0); Jmod(t198779, num(lengthOf(l_83949, SITE(125561)))); }));
(void)(a2_83950 = ({ double t198783 = a2_83950; (t198783 + ({ double t198782 = ({ Value t198780 = element(p_83952, 0.0); (num(t198780) * num(element(q2_83953, 1.0))); }); (t198782 - ({ Value t198781 = element(q2_83953, 0.0); (num(t198781) * num(element(p_83952, 1.0))); })); })); }));
}
} }
return ((a2_83950 < 0.0) ? ({ const Value t198785 = ({ const Value t198784 = l_83949; invoke(t198784, NM(74), SITE(125562), nullptr, uint32_t(0)); }); invoke(t198785, NM(59), SITE(125563), nullptr, uint32_t(0)); }) : l_83949);
}
// hat2 101536
Value w13954(const Call& c) { (void)c;     Value K2_84220 = c[0]; Value x_84221 = c[1]; Value y_84222 = c[2]; Value m3_84223 = c[3]; Value up6_84224 = c[4]; Value w_84225 = c[5]; Value z_84226 = c[6]; 
const Value t199200 = K2_84220; needObject(t199200); Value c2_84227 = get(t199200, NM(186), SITE(125695));
(void)({ const Value t199201 = c2_84227; invoke(t199201, NM(119), SITE(125696), nullptr, uint32_t(0)); });
(void)({ const Value t199202 = c2_84227; ({ const Value t199203[] = {Value((num(x_84221) - (num(w_84225) * num(m3_84223)))), Value((num(y_84222) - ((num(up6_84224) - 0.1) * num(m3_84223))))}; invoke(t199202, NM(326), SITE(125697), t199203, uint32_t(2)); }); });
(void)({ const Value t199204 = c2_84227; ({ const Value t199205[] = {add(x_84221, Value((0.02 * num(m3_84223)))), Value((num(y_84222) - (num(add(up6_84224, Value(0.13))) * num(m3_84223))))}; invoke(t199204, NM(276), SITE(125698), t199205, uint32_t(2)); }); });
(void)({ const Value t199206 = c2_84227; ({ const Value t199207[] = {add(x_84221, Value((num(add(w_84225, Value(0.03))) * num(m3_84223)))), Value((num(y_84222) - ((num(up6_84224) - 0.1) * num(m3_84223))))}; invoke(t199206, NM(276), SITE(125699), t199207, uint32_t(2)); }); });
(void)({ const Value t199208 = c2_84227; ({ const Value t199209[] = {x_84221, Value((num(y_84222) - ((num(up6_84224) - 0.15) * num(m3_84223)))), Value((num(x_84221) - (num(w_84225) * num(m3_84223)))), Value((num(y_84222) - ((num(up6_84224) - 0.1) * num(m3_84223))))}; invoke(t199208, NM(327), SITE(125700), t199209, uint32_t(4)); }); });
(void)({ const Value t199218 = ({ const Value t199210 = K2_84220; ({ const Value t199211[] = {({ const Value t199212 = K2_84220; ({ const Value t199213[] = {({ const Value t199214 = K2_84220; ({ const Value t199215[] = {z_84226, ({ const Value t199216 = get(K2_84220, NM(207), SITE(125701)); ({ const Value t199217[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t199216, NM(193), SITE(125702), t199217, uint32_t(1)); }); })}; invoke(t199214, NM(372), SITE(125703), t199215, uint32_t(2)); }); }), get(get(K2_84220, NM(207), SITE(125704)), NM(104), SITE(125705)), Value((0.3 * num(get(get(K2_84220, NM(207), SITE(125706)), NM(65), SITE(125707)))))}; invoke(t199212, NM(556), SITE(125708), t199213, uint32_t(3)); }); })}; invoke(t199210, NM(555), SITE(125709), t199211, uint32_t(1)); }); }); set(c2_84227, NM(27), t199218, SITE(125710)); t199218; });
(void)({ const Value t199219 = c2_84227; invoke(t199219, NM(204), SITE(125711), nullptr, uint32_t(0)); });
(void)({ const Value t199222 = ({ const Value t199220 = K2_84220; ({ const Value t199221[] = {get(K2_84220, NM(49), SITE(125712)), Value(0.6)}; invoke(t199220, NM(555), SITE(125713), t199221, uint32_t(2)); }); }); set(c2_84227, NM(289), t199222, SITE(125714)); t199222; });
(void)({ const double t199223 = 0.7; set(c2_84227, NM(290), Value(t199223), SITE(125715)); t199223; });
(void)({ const Value t199224 = c2_84227; invoke(t199224, NM(291), SITE(125716), nullptr, uint32_t(0)); });
return undefined;
}
// silk 103564
Value w14092(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85375 = c[0]; Value P15_85376 = c[1]; Value a2_85377 = c[2]; Value b_85378 = c[3]; Value q2_85379 = c[4]; Value t202462 = c[5]; if (t202462.undef()) t202462 = Value(0.3); Value s2_85380 = t202462; 
const Value t202463 = K2_85375; needObject(t202463); Value c2_85381 = get(t202463, NM(186), SITE(127876)); Value x_85382 = ({ const Value t202464 = P15_85376; ({ const Value t202465[] = {a2_85377}; invoke(t202464, NM(477), SITE(127877), t202465, uint32_t(1)); }); }); Value y_85383 = ({ Value t202469 = ({ const Value t202466 = P15_85376; ({ const Value t202467[] = {b_85378}; invoke(t202466, NM(560), SITE(127878), t202467, uint32_t(1)); }); }); add(t202469, Value((0.5 * std::sin(({ double t202468 = (num(get(K2_85375, NM(502), SITE(127879))) * 1.3); (t202468 + (num(a2_85377) * 2.0)); }))))); }); Value n3_85384 = get(get(K2_85375, NM(207), SITE(127880)), NM(65), SITE(127881));
if (less(n3_85384, Value(0.02), 1)) {
(void)({ const Value t202470[] = {K2_85375, x_85382, y_85383, Value((1.3 * num(get(P15_85376, NM(302), SITE(127882))))), q2_85379, Value((0.4 * num(n3_85384)))}; call(G.glow3_3175, undefined, t202470, uint32_t(6)); });
}
(void)({ const Value t202471 = c2_85381; invoke(t202471, NM(119), SITE(127883), nullptr, uint32_t(0)); });
(void)({ const Value t202472 = c2_85381; ({ const Value t202473[] = {x_85382, y_85383, Value(({ double t202474 = (num(s2_85380) * 0.82); (t202474 * num(get(P15_85376, NM(302), SITE(127884)))); })), Value((num(s2_85380) * num(get(P15_85376, NM(302), SITE(127885))))), Value(0.0), Value(0.0), Value(G.TAU42_3249)}; invoke(t202472, NM(324), SITE(127886), t202473, uint32_t(7)); }); });
(void)({ const Value t202483 = ({ const Value t202475 = K2_85375; ({ const Value t202476[] = {({ const Value t202477 = K2_85375; ({ const Value t202478[] = {({ const Value t202479 = get(K2_85375, NM(207), SITE(127887)); ({ const Value t202480[] = {q2_85379}; invoke(t202479, NM(193), SITE(127888), t202480, uint32_t(1)); }); }), ({ const Value t202481 = K2_85375; ({ const Value t202482[] = {q2_85379, G.WHITE15_3250, Value(0.25)}; invoke(t202481, NM(556), SITE(127889), t202482, uint32_t(3)); }); }), n3_85384}; invoke(t202477, NM(556), SITE(127890), t202478, uint32_t(3)); }); }), Value(0.96)}; invoke(t202475, NM(555), SITE(127891), t202476, uint32_t(2)); }); }); set(c2_85381, NM(27), t202483, SITE(127892)); t202483; });
(void)({ const Value t202484 = c2_85381; invoke(t202484, NM(204), SITE(127893), nullptr, uint32_t(0)); });
if (less(get(P15_85376, NM(302), SITE(127894)), Value(5.0), 1)) {
{
(void)({ const Value t202485 = get(P15_85376, NM(190), SITE(127895)); set(c2_85381, NM(289), t202485, SITE(127896)); t202485; });
(void)({ const Value t202486 = c2_85381; invoke(t202486, NM(291), SITE(127897), nullptr, uint32_t(0)); });
(void)({ const Value t202487 = P15_85376; ({ const Value t202488[] = {listed({listed({listed({a2_85377, Value((num(b_85378) - num(s2_85380)))}), listed({a2_85377, Value(((num(b_85378) - num(s2_85380)) - 0.28))})})}), ({ const Value t202489 = K2_85375; ({ const Value t202490[] = {({ const Value t202491 = get(K2_85375, NM(207), SITE(127898)); ({ const Value t202492[] = {q2_85379}; invoke(t202491, NM(193), SITE(127899), t202492, uint32_t(1)); }); })}; invoke(t202489, NM(555), SITE(127900), t202490, uint32_t(1)); }); }), Value(0.8)}; invoke(t202487, NM(210), SITE(127901), t202488, uint32_t(3)); }); });
}
}
return undefined;
}
// function 104075
Value w14107(const Call& c) { (void)c;   const Value a2_85517 = c.fn->held_()[0];  Value __85518 = c[0]; Value e_85519 = c[1]; 
return listed({listed({add(Value((num(a2_85517) - 4.0)), e_85519), Value(0.15)}), listed({add(Value((num(a2_85517) - 4.0)), e_85519), Value(1.0)})});
}
// tukrank 104903
Value w14181(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86128 = c[0]; Value q2_86129 = c[1]; Value T6_86130 = c[2]; 
double n3_86131 = (3.0 + double(i32((num(({ const Value t204819 = T6_86130; ({ const Value t204820[] = {Value(1.0)}; invoke(t204819, NM(61), SITE(129302), t204820, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_86132 = 0.0;
for (; (e_86132 < n3_86131); (e_86132 = (e_86132 + 1.0))) {
(void)({ const Value t204822 = K2_86128; ({ const Value t204823[] = {made(SHAPE(2095), {TX(175), ({ const Value t204824[] = {get(K2_86128, NM(500), SITE(129303)), get(q2_86129, NM(103), SITE(129304))}; call(G.tukAt_993, undefined, t204824, uint32_t(2)); }), ({ Value t204825 = get(q2_86129, NM(495), SITE(129305)); add(t204825, Value(e_86132)); }), ({ Value t204826 = get(q2_86129, NM(103), SITE(129306)); add(t204826, Value(((e_86132 - (n3_86131 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(4.2), ({ Value t204828 = listed({TX(13117), TX(13129), TX(13130), TX(13128), TX(13183)}); element(t204828, Jmod(double(i32(num(({ Value t204827 = get(q2_86129, NM(495), SITE(129307)); add(t204827, Value(e_86132)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_86129, NM(493), SITE(129308)), ({ const Value t204829[] = {K2_86128, q2_86129}; call(G.verge3_3278, undefined, t204829, uint32_t(2)); })}; invoke(t204822, NM(1596), SITE(129309), t204823, uint32_t(3)); }); });
} }
(void)({ const Value t204830 = K2_86128; ({ const Value t204831[] = {Value(((num(get(q2_86129, NM(103), SITE(129310))) - (n3_86131 * 2.4)) - 1.0)), get(q2_86129, NM(493), SITE(129311)), ({ Obj* t204832 = object(4); copyInto(t204832, ({ const Value t204833 = K2_86128; ({ const Value t204834[] = {get(q2_86129, NM(495), SITE(129312))}; invoke(t204833, NM(631), SITE(129313), t204834, uint32_t(1)); }); })); t204832->put(NM(361), TX(1320)); t204832->put(NM(801), TX(1497)); t204832->put(NM(370), Value(1.0)); Value{t204832}; })}; invoke(t204830, NM(505), SITE(129314), t204831, uint32_t(3)); }); });
(void)({ const Value t204835 = K2_86128; ({ const Value t204836[] = {Value(((num(get(q2_86129, NM(103), SITE(129315))) - (n3_86131 * 2.4)) - 2.6)), get(q2_86129, NM(493), SITE(129316)), ({ Obj* t204837 = object(3); copyInto(t204837, ({ const Value t204838 = K2_86128; ({ const Value t204839[] = {add(get(q2_86129, NM(495), SITE(129317)), Value(1.0))}; invoke(t204838, NM(631), SITE(129318), t204839, uint32_t(1)); }); })); t204837->put(NM(361), TX(498)); t204837->put(NM(370), Value(1.0)); Value{t204837}; })}; invoke(t204835, NM(505), SITE(129319), t204836, uint32_t(3)); }); });
return undefined;
}
// teeth 106067
Value f14267(double a2_86726, Value b_86727, Value y_86728, Value q2_86729, Value P15_86722) { 
{ double x_86730 = a2_86726;
for (; ({ double t206493 = x_86730; (t206493 < (num(b_86727) - 0.5)); }); (void)(x_86730 = (x_86730 + 1.6))) {
(void)({ const Value t206494 = P15_86722; ({ const Value t206495[] = {Value(x_86730), y_86728, Value(0.9), Value(1.0), q2_86729}; invoke(t206494, NM(476), SITE(130246), t206495, uint32_t(5)); }); });
} }
return undefined;
}
// species 106852
Value w14350(const Call& c) { (void)c;     Value r4_87153 = c[0]; 
return (less(r4_87153, Value(0.22), 0) ? listed({TX(13208), Value(2.4), Value(4.4)}) : (less(r4_87153, Value(0.4), 0) ? listed({TX(2176), Value(5.0), Value(9.0)}) : (less(r4_87153, Value(0.56), 0) ? listed({TX(13079), Value(9.0), Value(17.0)}) : (less(r4_87153, Value(0.7), 0) ? listed({TX(1980), Value(5.0), Value(9.0)}) : (less(r4_87153, Value(0.8), 0) ? listed({TX(512), Value(4.0), Value(7.0)}) : (less(r4_87153, Value(0.88), 0) ? listed({TX(13069), Value(1.4), Value(3.0)}) : listed({TX(2569), Value(1.8), Value(3.6)})))))));
}
// function 108107
Value w14430(const Call& c) { (void)c;     const Value t207944 = listOf(c[0]); Value k_87340 = element(t207944, 0.0); Value f3_87341 = element(t207944, 1.0); 
return listed({k_87340, Value(function(w14431, "", 1, {f3_87341}, 2))});
}
// cars4 109169
Value w14511(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87592 = c[0]; Value i_87593 = c[1]; Value z_87594 = c[2]; Value l_87595 = c[3]; 
for (Walk t208424(l_87595); t208424.next();) { const Value t208425 = listOf(t208424.now()); Value x_87596 = element(t208425, 0.0); Value k_87597 = element(t208425, 1.0); Value col_87598 = element(t208425, 2.0); Value dir_87599 = element(t208425, 3.0);
(void)({ const Value t208426[] = {K2_87592, made(SHAPE(520), {k_87597, add(get(i_87593, NM(103), SITE(131383)), x_87596), ({ const Value t208427 = dir_87599; truthy(t208427) ? t208427 : Value(1.0); }), Value(0.0), Value(5.0), col_87598, Value(0.0), Value(1.0), Value(true)}), z_87594, Value(function(w14512, "", 1, {z_87594, K2_87592}, 2))}; call(G.park_3425, undefined, t208426, uint32_t(4)); });
}
return undefined;
}
// coco 109308
Value w14527(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208595[] = {Value(8.0), ({ const Value t208596[] = {G.palm4_3189}; call(G.mid3_3204, undefined, t208596, uint32_t(1)); })}; call(G.set7_3181, undefined, t208595, uint32_t(2)); });
}
// royal 109308
Value w14528(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208597[] = {Value(4.0), ({ const Value t208598[] = {G.royal_3429}; call(G.mid3_3204, undefined, t208598, uint32_t(1)); })}; call(G.set7_3181, undefined, t208597, uint32_t(2)); });
}
// Y 109774
Value w14554(const Call& c) { (void)c;   const Value y_87792 = c.fn->held_()[0];   
return y_87792;
}
// boards 110638
Value w14624(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88393 = c[0]; Value q2_88394 = c[1]; Value T6_88395 = c[2]; 
Value P15_88396 = ({ const Value t210886[] = {K2_88393, T6_88395}; call(G.small6_3422, undefined, t210886, uint32_t(2)); }); const Value t210887 = T6_88395; needObject(t210887); Value r4_88397 = get(t210887, NM(61), SITE(132777));
{ double j_88398 = 0.0;
for (; (j_88398 < 7.0); (j_88398 = (j_88398 + 1.0))) {
{
double a2_88399 = ((-3.0) + (j_88398 * 0.85)); double h4_88400 = (2.0 + (0.7 * num(({ const Value t210889[] = {Value(j_88398)}; call(r4_88397, undefined, t210889, uint32_t(1)); })))); double t_88401 = (0.18 * (num(({ const Value t210890[] = {Value((20.0 + j_88398))}; call(r4_88397, undefined, t210890, uint32_t(1)); })) - 0.3));
(void)({ const Value t210891 = P15_88396; ({ const Value t210892[] = {listed({listed({Value((a2_88399 - 0.16)), Value(0.0)}), listed({Value(((a2_88399 - 0.34) + (t_88401 * 0.5))), Value((h4_88400 * 0.5)), Value((a2_88399 + t_88401)), Value(h4_88400)}), listed({Value(((a2_88399 + 0.34) + (t_88401 * 0.5))), Value((h4_88400 * 0.5)), Value((a2_88399 + 0.16)), Value(0.0)})}), ({ const Value t210893 = T6_88395; ({ const Value t210894[] = {({ Value t210897 = G.SHADE_3417; element(t210897, Jmod(({ double t210896 = j_88398; (t210896 + double(i32((num(({ const Value t210895[] = {Value(9.0)}; call(r4_88397, undefined, t210895, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t210893, NM(204), SITE(132778), t210894, uint32_t(1)); }); })}; invoke(t210891, NM(747), SITE(132779), t210892, uint32_t(2)); }); });
(void)({ const Value t210898 = P15_88396; ({ const Value t210899[] = {listed({listed({listed({Value(a2_88399), Value(0.1)}), listed({Value((a2_88399 + t_88401)), Value((h4_88400 - 0.1))})})}), ({ const Value t210900 = K2_88393; ({ const Value t210901[] = {G.WHITE17_3410, Value(0.55)}; invoke(t210900, NM(555), SITE(132780), t210901, uint32_t(2)); }); }), Value(0.8)}; invoke(t210898, NM(210), SITE(132781), t210899, uint32_t(3)); }); });
}
} }
(void)({ const Value t210902 = P15_88396; ({ const Value t210903[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t210904 = T6_88395; ({ const Value t210905[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t210904, NM(204), SITE(132782), t210905, uint32_t(1)); }); })}; invoke(t210902, NM(476), SITE(132783), t210903, uint32_t(5)); }); });
if (less(get(get(K2_88393, NM(207), SITE(132784)), NM(65), SITE(132785)), Value(0.5), 0)) {
(void)({ const Value t210906[] = {K2_88393, add(get(q2_88394, NM(103), SITE(132786)), Value(4.2)), get(q2_88394, NM(493), SITE(132787)), get(q2_88394, NM(495), SITE(132788)), made(SHAPE(635), {TX(500)})}; call(G.swim_3428, undefined, t210906, uint32_t(5)); });
}
return undefined;
}
// function 110804
Value w14642(const Call& c) { (void)c;   const Value K2_88541 = c.fn->held_()[0]; const Value q2_88542 = c.fn->held_()[1];  Value X_88545 = c[0]; 
return ({ const Value t211253 = get(K2_88541, NM(104), SITE(133046)); ({ const Value t211254[] = {X_88545, get(q2_88542, NM(493), SITE(133047))}; invoke(t211253, NM(81), SITE(133048), t211254, uint32_t(2)); }); });
}
// keydeer 110846
Value w14646(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88572 = c[0]; Value q2_88573 = c[1]; Value T6_88574 = c[2]; 
double n3_88575 = (1.0 + double(i32((num(({ const Value t211333 = T6_88574; ({ const Value t211334[] = {Value(1.0)}; invoke(t211333, NM(61), SITE(133109), t211334, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_88577 = 0.0;
for (; (j_88577 < n3_88575); (j_88577 = (j_88577 + 1.0))) {
(void)({ const Value t211336 = K2_88572; ({ const Value t211337[] = {TX(2031), ({ Value t211338 = get(q2_88573, NM(103), SITE(133110)); add(t211338, Value((j_88577 * 1.8))); }), ({ Value t211339 = get(q2_88573, NM(493), SITE(133111)); add(t211339, Value((0.4 * j_88577))); }), made(SHAPE(2122), {Value((less(({ const Value t211340 = T6_88574; ({ const Value t211341[] = {Value((4.0 + j_88577))}; invoke(t211340, NM(61), SITE(133112), t211341, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t211342 = (num(get(K2_88572, NM(502), SITE(133113))) * 0.3); (t211342 + (j_88577 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(13409), Value(({ double t211343 = (num(get(K2_88572, NM(502), SITE(133114))) * 2.0); (t211343 + j_88577); }))})}; invoke(t211336, NM(1152), SITE(133115), t211337, uint32_t(4)); }); });
} }
Value P15_88576 = ({ const Value t211344[] = {K2_88572, T6_88574}; call(G.small6_3422, undefined, t211344, uint32_t(2)); });
(void)({ const Value t211345 = P15_88576; ({ const Value t211346[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t211347 = T6_88574; ({ const Value t211348[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t211347, NM(204), SITE(133116), t211348, uint32_t(1)); }); }), Value(1.6)}; invoke(t211345, NM(210), SITE(133117), t211346, uint32_t(3)); }); });
(void)({ const Value t211349 = P15_88576; ({ const Value t211350[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t211351 = T6_88574; ({ const Value t211352[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t211351, NM(204), SITE(133118), t211352, uint32_t(1)); }); })}; invoke(t211349, NM(562), SITE(133119), t211350, uint32_t(2)); }); });
(void)({ const Value t211353 = P15_88576; ({ const Value t211354[] = {TX(13410), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t211355 = K2_88572; ({ const Value t211356[] = {G.BLACK15_3412}; invoke(t211355, NM(555), SITE(133120), t211356, uint32_t(1)); }); })}; invoke(t211353, NM(39), SITE(133121), t211354, uint32_t(5)); }); });
return undefined;
}
// gator 110940
Value w14656(const Call& c) { (void)c;     Value K2_88630 = c[0]; Value q2_88631 = c[1]; Value T6_88632 = c[2]; 
double n3_88633 = (1.0 + double(i32((num(({ const Value t211551 = T6_88632; ({ const Value t211552[] = {Value(1.0)}; invoke(t211551, NM(61), SITE(133243), t211552, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_88634 = 0.0;
for (; (j_88634 < n3_88633); (j_88634 = (j_88634 + 1.0))) {
(void)({ const Value t211554 = K2_88630; ({ const Value t211555[] = {TX(1450), ({ Value t211556 = get(q2_88631, NM(103), SITE(133244)); add(t211556, Value((j_88634 * 3.6))); }), ({ Value t211557 = get(q2_88631, NM(493), SITE(133245)); add(t211557, Value((0.5 * j_88634))); }), made(SHAPE(2124), {Value((less(({ const Value t211558 = T6_88632; ({ const Value t211559[] = {Value((3.0 + j_88634))}; invoke(t211558, NM(61), SITE(133246), t211559, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t211560 = listed({TX(13420), TX(13421), TX(13422)}); element(t211560, Jmod(j_88634, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t211561 = T6_88632; ({ const Value t211562[] = {Value((6.0 + j_88634))}; invoke(t211561, NM(61), SITE(133247), t211562, uint32_t(1)); }); })))))})}; invoke(t211554, NM(1152), SITE(133248), t211555, uint32_t(4)); }); });
} }
return undefined;
}
// shade 111395
Value w14695(const Call& c) { (void)c;      
return undefined;
}
// function 113116
Value w14816(const Call& c) { (void)c;     Value __89693 = c[0]; Value e_89694 = c[1]; 
return listed({Value(((-46.0) + (num(e_89694) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_89694) * 2.0)))))});
}
// function 113233
Value w14836(const Call& c) { (void)c;     Value x_89792 = c[0]; 
return f14833(listed({listed({add(x_89792, Value(0.5)), Value(0.4)}), listed({add(x_89792, Value(0.5)), Value(13.0)})}));
}
// species 114692
Value w14965(const Call& c) { (void)c;     Value r4_90312 = c[0]; 
return (less(r4_90312, Value(0.34), 0) ? listed({TX(2241), Value(11.0), Value(19.0)}) : (less(r4_90312, Value(0.62), 0) ? listed({TX(2247), Value(8.0), Value(16.0)}) : (less(r4_90312, Value(0.84), 0) ? listed({TX(13511), Value(16.0), Value(26.0)}) : listed({TX(13478), Value(13.0), Value(22.0)}))));
}
// r4 115979
Value f15093(double i_90925, Value sd_90915) { Globals& G = *now_; 
return ({ const Value t217462[] = {sd_90915, Value(62.0), Value(i_90925)}; call(G.hash_268, undefined, t217462, uint32_t(3)); });
}
// old 116097
Value w15101(const Call& c) { (void)c;     Value r4_90982 = c[0]; 
return Value((9.6 + (5.4 * num(r4_90982))));
}
// line 116130
Value w15108(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91000 = c[0]; Value w_91001 = c[1]; 
for (Walk t217627(listed({Value((-1.0)), Value(1.0)})); t217627.next();) { Value s2_91002 = t217627.now();
{
(void)({ const Value t217628 = B14_91000; ({ const Value t217629[] = {listed({listed({Value(((num(s2_91002) * num(w_91001)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_91002) * num(w_91001)) / 2.0)), Value(2.1)})}), G.POST2_3664, Value(0.1)}; invoke(t217628, NM(49), SITE(136637), t217629, uint32_t(3)); }); });
(void)({ const Value t217630 = B14_91000; ({ const Value t217631[] = {listed({listed({Value((((num(s2_91002) * num(w_91001)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_91002) * num(w_91001)) / 2.0) + 0.4)), Value(2.0)})}), G.POST2_3664, Value(0.08)}; invoke(t217630, NM(49), SITE(136638), t217631, uint32_t(3)); }); });
}
}
(void)({ const Value t217632 = B14_91000; ({ const Value t217633[] = {listed({listed({Value(((-num(w_91001)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_91001) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t217632, NM(49), SITE(136639), t217633, uint32_t(3)); }); });
return undefined;
}
// ground 116735
Value w15193(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91293 = c.fn->held_()[0]; const Value d_91294 = c.fn->held_()[1];  Value X_91299 = c[0]; 
return Value((num(({ const Value t218338 = w_91293; ({ const Value t218339[] = {({ const Value t218340[] = {X_91299, get(d_91294, NM(103), SITE(137103)), get(d_91294, NM(101), SITE(137104))}; call(G.clamp4_264, undefined, t218340, uint32_t(3)); })}; invoke(t218338, NM(42), SITE(137105), t218339, uint32_t(1)); }); })) - 0.35));
}
// place32 118352
Value w15231(const Call& c) { Globals& G = *now_; (void)c;     Value w_91407 = c[0]; Value q2_91408 = c[1]; Value side8_91409 = c[2]; 
return ({ const Value t218542[] = {w_91407, ({ Value t218544 = (less(side8_91409, Value(0.0), 1) ? TX(17) : TX(473)); add(t218544, Value(Jround(num(({ const Value t218543 = get(q2_91408, NM(60), SITE(137254)); !t218543.none() ? t218543 : get(q2_91408, NM(103), SITE(137255)); }))))); }), Value(function(w15232, "", 0, {q2_91408, w_91407, side8_91409}, 2))}; call(G.remember_3687, undefined, t218542, uint32_t(3)); });
}
// sunmast 119678
Value w15316(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91736 = c[0]; Value i_91737 = c[1]; Value T6_91738 = c[2]; 
Value P15_91739 = ({ const Value t219283[] = {K2_91736, i_91737, T6_91738}; call(G.begin2_3838, undefined, t219283, uint32_t(3)); }); Value mat5_91740 = ({ const Value t219284[] = {K2_91736, T6_91738}; call(G.matOf_3855, undefined, t219284, uint32_t(2)); }); double n3_91741 = (3.0 + Jmod(num(get(i_91737, NM(492), SITE(137658))), 3.0));
{ double e_91742 = 0.0;
for (; (e_91742 < n3_91741); (e_91742 = (e_91742 + 1.0))) {
{
double x_91743 = ((e_91742 - ((n3_91741 - 1.0) / 2.0)) * 27.0); double h4_91744 = (24.0 + (5.0 * num(({ const Value t219286[] = {get(i_91737, NM(492), SITE(137659)), Value(e_91742)}; call(G.hash_268, undefined, t219286, uint32_t(2)); })))); double a2_91745 = (0.35 + (0.65 * std::fabs(std::cos(({ double t219290 = ({ Value t219289 = get(get(get(K2_91736, NM(602), SITE(137660)), NM(575), SITE(137661)), NM(608), SITE(137662)); (num(t219289) - num(({ const Value t219287 = get(K2_91736, NM(500), SITE(137663)); ({ const Value t219288[] = {get(i_91737, NM(103), SITE(137664))}; invoke(t219287, NM(694), SITE(137665), t219288, uint32_t(1)); }); }))); }); (t219290 + (e_91742 * 0.04)); }))))); double w_91746 = (4.4 * a2_91745);
(void)({ const Value t219291 = P15_91739; ({ const Value t219292[] = {listed({listed({listed({Value((x_91743 - 3.4)), Value(0.0)}), listed({Value(x_91743), Value(4.0)})}), listed({listed({Value((x_91743 + 3.4)), Value(0.0)}), listed({Value(x_91743), Value(4.0)})}), listed({listed({Value(x_91743), Value(0.0)}), listed({Value(x_91743), Value((h4_91744 + 1.4))})})}), ({ const Value t219293[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_91740, undefined, t219293, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_91739, NM(302), SITE(137666))))))}; invoke(t219291, NM(210), SITE(137667), t219292, uint32_t(3)); }); });
(void)({ const Value t219294 = P15_91739; ({ const Value t219295[] = {Value((x_91743 - w_91746)), Value(5.4), Value((2.0 * w_91746)), Value((h4_91744 - 5.4)), ({ const Value t219296[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_91740, undefined, t219296, uint32_t(1)); })}; invoke(t219294, NM(476), SITE(137668), t219295, uint32_t(5)); }); });
Value l_91747 = listed({listed({listed({Value(x_91743), Value(5.4)}), listed({Value(x_91743), Value(h4_91744)})})});
{ double y_91748 = 8.0;
for (; (y_91748 < h4_91744); (void)(y_91748 = (y_91748 + 3.0))) {
(void)({ const Value t219298 = l_91747; ({ const Value t219299[] = {listed({listed({Value((x_91743 - w_91746)), Value(y_91748)}), listed({Value((x_91743 + w_91746)), Value(y_91748)})})}; invoke(t219298, NM(2), SITE(137669), t219299, uint32_t(1)); }); });
} }
(void)({ const Value t219300 = P15_91739; ({ const Value t219301[] = {l_91747, ({ const Value t219302[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_91740, undefined, t219302, uint32_t(1)); }), Value(0.7)}; invoke(t219300, NM(210), SITE(137670), t219301, uint32_t(3)); }); });
if (less(get(get(K2_91736, NM(207), SITE(137671)), NM(585), SITE(137672)), Value(0.1), 1)) {
{
(void)({ const Value t219303 = get(K2_91736, NM(186), SITE(137673)); const Value t219305 = get(t219303, NM(30), SITE(137674)); const double t219306 = (num(t219305) * (0.3 * num(get(get(K2_91736, NM(207), SITE(137675)), NM(585), SITE(137676))))); set(t219303, NM(30), Value(t219306), SITE(137677)); t219306; });
(void)({ const Value t219307 = P15_91739; ({ const Value t219308[] = {listed({listed({Value((x_91743 - w_91746)), Value(9.0)}), listed({Value((x_91743 + w_91746)), Value(14.0)}), listed({Value((x_91743 + w_91746)), Value(19.0)}), listed({Value((x_91743 - w_91746)), Value(14.0)})}), ({ const Value t219309[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_91740, undefined, t219309, uint32_t(1)); }), Value(false)}; invoke(t219307, NM(562), SITE(137678), t219308, uint32_t(3)); }); });
(void)({ const Value t219310 = get(K2_91736, NM(186), SITE(137679)); const Value t219312 = get(t219310, NM(30), SITE(137680)); const double t219313 = (num(t219312) / (0.3 * num(get(get(K2_91736, NM(207), SITE(137681)), NM(585), SITE(137682))))); set(t219310, NM(30), Value(t219313), SITE(137683)); t219313; });
}
}
(void)({ const Value t219314[] = {K2_91736, P15_91739, Value(x_91743), Value((h4_91744 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_91742 * 0.7))}; call(G.blinker_3856, undefined, t219314, uint32_t(7)); });
}
} }
return undefined;
}
// observatory 121012
Value w15404(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92281 = c[0]; Value i_92282 = c[1]; Value T6_92283 = c[2]; 
Value P15_92284 = ({ const Value t220940[] = {K2_92281, i_92282, T6_92283}; call(G.begin2_3838, undefined, t220940, uint32_t(3)); }); Value mat5_92285 = ({ const Value t220941[] = {K2_92281, T6_92283}; call(G.matOf_3855, undefined, t220941, uint32_t(2)); }); const Value t220942 = K2_92281; needObject(t220942); Value L5_92286 = get(t220942, NM(207), SITE(138635)); Value c2_92287 = get(t220942, NM(186), SITE(138636)); double a2_92288 = (0.75 + (0.15 * std::sin(num(({ double t220943 = (num(get(K2_92281, NM(502), SITE(138637))) * 0.02); add(Value(t220943), get(i_92282, NM(492), SITE(138638))); })))));
(void)({ const Value t220944 = P15_92284; ({ const Value t220945[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t220946[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_92285, undefined, t220946, uint32_t(1)); })}; invoke(t220944, NM(476), SITE(138639), t220945, uint32_t(5)); }); });
(void)({ const Value t220947 = P15_92284; ({ const Value t220948[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t220949[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_92285, undefined, t220949, uint32_t(1)); })}; invoke(t220947, NM(747), SITE(138640), t220948, uint32_t(2)); }); });
(void)({ const Value t220950 = P15_92284; ({ const Value t220951[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t220952[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_92285, undefined, t220952, uint32_t(1)); })}; invoke(t220950, NM(562), SITE(138641), t220951, uint32_t(2)); }); });
double u_92289 = std::cos(a2_92288); double v_92290 = std::sin(a2_92288);
(void)({ const Value t220953 = P15_92284; ({ const Value t220954[] = {listed({f15405((-2.0), (-1.4), u_92289, v_92290), f15405(13.0, (-1.4), u_92289, v_92290), f15405(13.0, 1.4, u_92289, v_92290), f15405((-2.0), 1.4, u_92289, v_92290)}), ({ const Value t220955[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_92285, undefined, t220955, uint32_t(1)); })}; invoke(t220953, NM(562), SITE(138642), t220954, uint32_t(2)); }); });
(void)({ const Value t220956 = P15_92284; ({ const Value t220957[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t220958[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_92285, undefined, t220958, uint32_t(1)); })}; invoke(t220956, NM(476), SITE(138643), t220957, uint32_t(5)); }); });
{ double e_92294 = 0.0;
for (; (e_92294 < 5.0); (e_92294 = (e_92294 + 1.0))) {
{
(void)({ const Value t220962 = ({ const Value t220960[] = {K2_92281, ({ const Value t220961[] = {get(i_92282, NM(492), SITE(138644)), Value(e_92294)}; call(G.hash_268, undefined, t220961, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane7_3173, undefined, t220960, uint32_t(3)); }); set(c2_92287, NM(27), t220962, SITE(138645)); t220962; });
(void)({ const Value t220963 = c2_92287; ({ const Value t220964[] = {({ const Value t220965 = P15_92284; ({ const Value t220966[] = {Value(((-13.0) + (e_92294 * 5.4)))}; invoke(t220965, NM(477), SITE(138646), t220966, uint32_t(1)); }); }), ({ const Value t220967 = P15_92284; ({ const Value t220968[] = {Value(6.4)}; invoke(t220967, NM(560), SITE(138647), t220968, uint32_t(1)); }); }), Value((2.0 * num(get(P15_92284, NM(302), SITE(138648))))), Value((2.0 * num(get(P15_92284, NM(302), SITE(138649)))))}; invoke(t220963, NM(46), SITE(138650), t220964, uint32_t(4)); }); });
}
} }
(void)({ const Value t220969 = P15_92284; ({ const Value t220970[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t220969, NM(210), SITE(138651), t220970, uint32_t(3)); }); });
(void)({ Value t220973 = ({ const Value t220971[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_92285, undefined, t220971, uint32_t(1)); }); f3721(K2_92281, P15_92284, 40.0, Value(9.0), Value(5.0), Value(1.1), t220973, ({ const Value t220972[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_92285, undefined, t220972, uint32_t(1)); })); });
(void)({ L5_92286; undefined; });
return undefined;
}
// polar 121463
Value w15447(const Call& c) { Globals& G = *now_; (void)c;     Value X_92549 = c[0]; Value z_92550 = c[1]; Value base11_92551 = c[2]; Value k_92552 = c[3]; Value sd_92553 = c[4]; 
Value n3_92554 = ({ const Value t221577[] = {sd_92553, k_92552, X_92549, Value(((num(z_92550) * 0.42) + 230.0)), Value(((num(z_92550) * 0.15) + 70.0)), Value(((num(z_92550) * 0.05) + 22.0))}; call(G.N34_3867, undefined, t221577, uint32_t(6)); }); double r4_92555 = (1.0 - std::fabs(num(({ const Value t221578[] = {sd_92553, add(k_92552, Value(120.0)), Value((num(X_92549) / ((num(z_92550) * 0.4) + 300.0)))}; call(G.noise_269, undefined, t221578, uint32_t(3)); })))); Value far8_92556 = ({ const Value t221579[] = {z_92550, Value(700.0), Value(3000.0)}; call(G.ease_267, undefined, t221579, uint32_t(3)); });
return Value(({ double t221596 = ({ double t221590 = ({ double t221584 = ({ double t221583 = (num(base11_92551) - 0.5); (t221583 - ({ double t221582 = (11.0 * num(({ const Value t221580[] = {z_92550, Value(62.0), Value(230.0)}; call(G.ease_267, undefined, t221580, uint32_t(3)); }))); (t221582 * (1.0 - num(({ const Value t221581[] = {z_92550, Value(500.0), Value(1400.0)}; call(G.ease_267, undefined, t221581, uint32_t(3)); })))); })); }); (t221584 + (Jmin(5.0, (num(z_92550) * 0.013)) * num(n3_92554))); }); (t221590 + ({ double t221589 = ((({ double t221586 = (1.0 - num(far8_92556)); (t221586 * num(({ const Value t221585[] = {z_92550, Value(200.0), Value(480.0)}; call(G.ease_267, undefined, t221585, uint32_t(3)); }))); }) * num(z_92550)) * 0.06); (t221589 * num(({ const Value t221587[] = {({ const Value t221588[] = {sd_92553, add(k_92552, Value(260.0)), Value((num(X_92549) / ((num(z_92550) * 0.5) + 500.0)))}; call(G.noise_269, undefined, t221588, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t221587, uint32_t(3)); }))); })); }); (t221596 + (num(far8_92556) * ({ double t221595 = (num(z_92550) * 0.02); (t221595 + ({ double t221594 = ((num(({ const Value t221591[] = {z_92550}; call(G.upTo_3871, undefined, t221591, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r4_92555) * r4_92555))); (t221594 * num(({ const Value t221592[] = {({ const Value t221593[] = {add(n3_92554, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_267, undefined, t221593, uint32_t(3)); })}; call(G.S18_3868, undefined, t221592, uint32_t(1)); }))); })); }))); }));
}
// bare 121746
Value w15478(const Call& c) { Globals& G = *now_; (void)c;     Value d_92625 = c[0]; 
return Value(({ double t221663 = (1.0 - num(({ const Value t221661[] = {d_92625, Value(84.0), Value(108.0)}; call(G.ease_267, undefined, t221661, uint32_t(3)); }))); Jmax(t221663, num(({ const Value t221662[] = {d_92625, Value(340.0), Value(352.0)}; call(G.ease_267, undefined, t221662, uint32_t(3)); }))); }));
}
// cicada 121747
Value w15479(const Call& c) { (void)c;     Value d_92626 = c[0]; 
return Value((less(d_92626, Value(194.0), 1) && less(d_92626, Value(250.0), 0)));
}
// crop2 121749
Value w15480(const Call& c) { (void)c;     Value d_92627 = c[0]; 
(void)(d_92627 = Value(Jmod((Jmod(num(d_92627), 365.0) + 365.0), 365.0)));
for (Walk t221664(listed({listed({Value(108.0), Value(128.0), TX(496)}), listed({Value(128.0), Value(156.0), TX(50)}), listed({Value(156.0), Value(230.0), TX(57)}), listed({Value(230.0), Value(268.0), TX(2180)})})); t221664.next();) { const Value t221665 = listOf(t221664.now()); Value a2_92628 = element(t221665, 0.0); Value b_92629 = element(t221665, 1.0); Value k_92630 = element(t221665, 2.0);
if ((less(d_92627, a2_92628, 3) && less(d_92627, b_92629, 0))) {
return listed({k_92630, Value(({ double t221666 = (num(d_92627) - num(a2_92628)); (t221666 / (num(b_92629) - num(a2_92628))); }))});
}
}
return listed({TX(2181), Value((less(d_92627, Value(268.0), 1) ? ((num(d_92627) - 268.0) / 205.0) : (num(add(d_92627, Value(97.0))) / 205.0)))});
}
// ajisai 122038
Value w15520(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92914 = c[0]; 
return ({ const Value t222175[] = {({ Arr* t222176 = array(2); t222176->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t222176, ({ const Value t222180 = ({ Arr* t222177 = array(1); spread(t222177, ({ const Value t222179 = ({ const Value t222178[] = {Value(6.0)}; call(global(NM(122), SITE(139300)), undefined, t222178, uint32_t(1)); }); invoke(t222179, NM(112), SITE(139301), nullptr, uint32_t(0)); })); Value{t222177}; }); ({ const Value t222181[] = {Value(function(w15521, "", 1, {s2_92914}, 2))}; invoke(t222180, NM(16), SITE(139302), t222181, uint32_t(1)); }); })); Value{t222176}; })}; call(G.many3_3183, undefined, t222175, uint32_t(1)); });
}
// grow2 122133
Value w15535(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92985 = c[0]; Value P15_92986 = c[1]; Value a2_92987 = c[2]; Value h4_92988 = c[3]; Value name_92989 = c[4]; Value s2_92990 = c[5]; Value q2_92991 = c[6]; Value t222306 = c[7]; if (t222306.undef()) t222306 = Value(0.0); Value y02_92992 = t222306; Value t222307 = c[8]; if (t222307.undef()) t222307 = Value(1.0); Value w_92993 = t222307; 
const Value t222308 = K2_92985; needObject(t222308); Value c2_92994 = get(t222308, NM(186), SITE(139327)); Value g_92995 = ({ const Value t222309[] = {name_92989, s2_92990}; call(G.treeOf_3941, undefined, t222309, uint32_t(2)); }); Value l_92996 = (truthy(({ const Value t222311 = get(g_92995, NM(51), SITE(139332)); !truthy(t222311) ? t222311 : Value(((num(h4_92988) * num(get(P15_92986, NM(302), SITE(139333)))) > 16.0)); })) ? get(g_92995, NM(51), SITE(139328)) : (truthy(get(g_92995, NM(57), SITE(139331))) ? listed({get(g_92995, NM(57), SITE(139329))}) : ({ const Value t222310 = get(g_92995, NM(51), SITE(139330)); truthy(t222310) ? t222310 : listed({g_92995}); }))); Value at19_92997 = Value(function(w15536, "at19", 1, {P15_92986, a2_92987, h4_92988, w_92993, y02_92992}, 2));
Value col_92999 = ({ const Value t222319 = ({ const Value t222318 = ({ const Value t222315 = q2_92991; truthy(t222315) ? t222315 : ({ Value t222313; t222313 = ({ const Value t222314 = get(K2_92985, NM(3355), SITE(139334)); if (t222314.none()) goto L222312; element(t222314, name_92989); }); L222312: t222313; }); }); truthy(t222318) ? t222318 : element(({ const Value t222316[] = {get(get(K2_92985, NM(104), SITE(139335)), NM(1067), SITE(139336)), ({ const Value t222317[] = {K2_92985}; call(G.dayOf2_3892, undefined, t222317, uint32_t(1)); })}; call(G.season3_3944, undefined, t222316, uint32_t(2)); }), name_92989); }); truthy(t222319) ? t222319 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t222320 = c2_92994; invoke(t222320, NM(119), SITE(139337), nullptr, uint32_t(0)); });
for (Walk t222321(l_92996); t222321.next();) { Value e_93005 = t222321.now();
if (less(lengthOf(e_93005, SITE(139338)), Value(2.0), 1)) {
(void)f15537(e_93005, c2_92994, at19_92997);
}
}
(void)({ const Value t222327 = (equal(Value(kindOf(col_92999)), TX(523)) ? col_92999 : ({ const Value t222323 = ({ const Value t222322[] = {K2_92985}; call(G.near6_3171, undefined, t222322, uint32_t(1)); }); ({ const Value t222324[] = {(truthy(get(K2_92985, NM(584), SITE(139340))) ? ({ const Value t222325 = K2_92985; ({ const Value t222326[] = {col_92999, Value(0.7)}; invoke(t222325, NM(584), SITE(139339), t222326, uint32_t(2)); }); }) : col_92999)}; call(t222323, undefined, t222324, uint32_t(1)); }); })); set(c2_92994, NM(27), t222327, SITE(139341)); t222327; });
(void)({ const Value t222328 = c2_92994; invoke(t222328, NM(204), SITE(139342), nullptr, uint32_t(0)); });
if (truthy(({ const Value t222329 = get(g_92995, NM(52), SITE(139343)); !truthy(t222329) ? t222329 : Value(((num(h4_92988) * num(get(P15_92986, NM(302), SITE(139344)))) > 16.0)); }))) {
{
(void)({ const Value t222330 = c2_92994; invoke(t222330, NM(119), SITE(139345), nullptr, uint32_t(0)); });
(void)f15537(get(g_92995, NM(52), SITE(139346)), c2_92994, at19_92997);
(void)({ const Value t222334 = ({ const Value t222332 = ({ const Value t222331[] = {K2_92985}; call(G.near6_3171, undefined, t222331, uint32_t(1)); }); ({ const Value t222333[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t222332, undefined, t222333, uint32_t(1)); }); }); set(c2_92994, NM(27), t222334, SITE(139347)); t222334; });
(void)({ const Value t222335 = c2_92994; invoke(t222335, NM(204), SITE(139348), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// flank2 122644
Value w15556(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93089 = c[0]; Value P15_93090 = c[1]; Value o_93091 = restArgs(c, 2); 
return ({ const Value t222500[] = {K2_93089, P15_93090, Value(function(w15557, "", 2, {o_93091}, 2))}; call(G.under5_2609, undefined, t222500, uint32_t(3)); });
}
// farmhouse 124894
Value w15632(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93519 = c[0]; Value i_93520 = c[1]; Value T6_93521 = c[2]; 
(void)({ Value t223217 = ({ const Value t223216[] = {K2_93519, T6_93521}; call(G.at10_4012, undefined, t223216, uint32_t(2)); }); f3985(K2_93519, t223217, 0.0, get(i_93520, NM(492), SITE(139784)), undefined); });
if (less(({ const Value t223218 = T6_93521; ({ const Value t223219[] = {Value(1.0)}; invoke(t223218, NM(61), SITE(139785), t223219, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t223220[] = {K2_93519, Value((num(get(i_93520, NM(103), SITE(139786))) - 9.0)), Value((num(get(i_93520, NM(493), SITE(139787))) - 3.0)), (less(({ const Value t223221 = T6_93521; ({ const Value t223222[] = {Value(2.0)}; invoke(t223221, NM(61), SITE(139788), t223222, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2528) : TX(2437)), Value(1.0), get(i_93520, NM(492), SITE(139789))}; call(G.park3_4015, undefined, t223220, uint32_t(6)); });
}
return undefined;
}
// function 125019
Value w15644(const Call& c) { (void)c;     Value a2_93614 = c[0]; 
return listed({listed({a2_93614, Value(2.0)}), listed({a2_93614, Value(17.0)})});
}
// kiln 125187
Value w15664(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93745 = c[0]; Value i_93746 = c[1]; Value T6_93747 = c[2]; 
Value P15_93748 = ({ const Value t223863[] = {K2_93745, T6_93747}; call(G.at10_4012, undefined, t223863, uint32_t(2)); }); Value f3_93749 = ({ const Value t223864[] = {K2_93745}; call(G.near6_3171, undefined, t223864, uint32_t(1)); }); Value s2_93750 = get(i_93746, NM(492), SITE(140130)); double n3_93751 = 6.0;
(void)({ const Value t223865 = P15_93748; ({ const Value t223866[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t223867[] = {listed({Value(92.0), Value(106.0), Value(69.0)})}; call(f3_93749, undefined, t223867, uint32_t(1)); })}; invoke(t223865, NM(747), SITE(140131), t223866, uint32_t(2)); }); });
(void)({ const Value t223868 = P15_93748; ({ const Value t223869[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t223870[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_93749, undefined, t223870, uint32_t(1)); }), Value(1.2)}; invoke(t223868, NM(210), SITE(140132), t223869, uint32_t(3)); }); });
{ double e_93752 = (n3_93751 - 1.0);
for (; (e_93752 >= 0.0); (e_93752 = (e_93752 - 1.0))) {
{
double a2_93753 = ((-9.0) + (e_93752 * 3.6)); double y_93754 = (e_93752 * 1.1);
(void)({ const Value t223872 = P15_93748; ({ const Value t223873[] = {listed({listed({Value((a2_93753 - 2.0)), Value((y_93754 - 1.0))}), listed({Value((a2_93753 - 2.0)), Value((y_93754 + 1.6)), Value((a2_93753 - 1.0)), Value((y_93754 + 2.4))}), listed({Value((a2_93753 + 0.4)), Value((y_93754 + 3.2)), Value((a2_93753 + 1.7)), Value((y_93754 + 2.2))}), listed({Value((a2_93753 + 2.6)), Value((y_93754 + 1.2)), Value((a2_93753 + 2.6)), Value((y_93754 - 1.0))})}), ({ const Value t223874[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_93749, undefined, t223874, uint32_t(1)); })}; invoke(t223872, NM(747), SITE(140133), t223873, uint32_t(2)); }); });
(void)({ const Value t223875 = P15_93748; ({ const Value t223876[] = {listed({listed({Value((a2_93753 - 0.5)), Value((y_93754 - 0.4))}), listed({Value((a2_93753 - 0.5)), Value((y_93754 + 0.8)), Value((a2_93753 + 0.2)), Value((y_93754 + 0.9))}), listed({Value((a2_93753 + 0.9)), Value((y_93754 + 0.8)), Value((a2_93753 + 0.9)), Value((y_93754 - 0.4))})}), ({ const Value t223877 = K2_93745; ({ const Value t223878[] = {({ const Value t223879 = K2_93745; ({ const Value t223880[] = {({ const Value t223881 = get(K2_93745, NM(207), SITE(140134)); ({ const Value t223882[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t223881, NM(193), SITE(140135), t223882, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t223883 = T6_93747; ({ const Value t223884[] = {Value(1.0)}; invoke(t223883, NM(61), SITE(140136), t223884, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t223879, NM(556), SITE(140137), t223880, uint32_t(3)); }); })}; invoke(t223877, NM(555), SITE(140138), t223878, uint32_t(1)); }); })}; invoke(t223875, NM(747), SITE(140139), t223876, uint32_t(2)); }); });
}
} }
(void)({ const Value t223885 = P15_93748; ({ const Value t223886[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t223887[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_93749, undefined, t223887, uint32_t(1)); })}; invoke(t223885, NM(562), SITE(140140), t223886, uint32_t(2)); }); });
(void)({ const Value t223888 = P15_93748; ({ const Value t223889[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t223890[] = {element(G.WOOD5_4001, 0.0)}; call(f3_93749, undefined, t223890, uint32_t(1)); }), Value(1.4)}; invoke(t223888, NM(210), SITE(140141), t223889, uint32_t(3)); }); });
(void)({ const Value t223891 = P15_93748; ({ const Value t223892[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t223893[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_93749, undefined, t223893, uint32_t(1)); })}; invoke(t223891, NM(476), SITE(140142), t223892, uint32_t(5)); }); });
(void)({ const Value t223894[] = {K2_93745, P15_93748, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_93750, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_3953, undefined, t223894, uint32_t(9)); });
{ double y_93755 = 0.0;
for (; (y_93755 < 3.0); (y_93755 = (y_93755 + 1.0))) {
{
(void)({ const Value t223896 = P15_93748; ({ const Value t223897[] = {Value((-24.0)), Value((0.5 + (y_93755 * 0.9))), Value(9.0), Value(0.1), ({ const Value t223898[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_93749, undefined, t223898, uint32_t(1)); }), Value(false)}; invoke(t223896, NM(476), SITE(140143), t223897, uint32_t(6)); }); });
{ double e_93756 = 0.0;
for (; (e_93756 < 10.0); (e_93756 = (e_93756 + 1.0))) {
(void)({ const Value t223900 = P15_93748; ({ const Value t223901[] = {listed({listed({Value(((-23.7) + (e_93756 * 0.9))), Value((0.6 + (y_93755 * 0.9)))}), listed({Value(((-23.9) + (e_93756 * 0.9))), Value((1.0 + (y_93755 * 0.9))), Value(((-23.5) + (e_93756 * 0.9))), Value((1.15 + (y_93755 * 0.9)))}), listed({Value(((-23.2) + (e_93756 * 0.9))), Value((1.15 + (y_93755 * 0.9)))}), listed({Value(((-22.9) + (e_93756 * 0.9))), Value((1.0 + (y_93755 * 0.9))), Value(((-23.1) + (e_93756 * 0.9))), Value((0.6 + (y_93755 * 0.9)))})}), ({ const Value t223902[] = {({ Value t223905 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t223905, ({ const Value t223903[] = {add(Value(({ double t223904 = (e_93756 * 3.0); (t223904 + y_93755); })), s2_93750), Value(4.0)}; call(G.mod2_3958, undefined, t223903, uint32_t(2)); })); })}; call(f3_93749, undefined, t223902, uint32_t(1)); }), Value(false)}; invoke(t223900, NM(747), SITE(140144), t223901, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// waterwheel 125447
Value w15684(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93929 = c[0]; Value i_93930 = c[1]; Value T6_93931 = c[2]; 
Value P15_93932 = ({ const Value t224486[] = {K2_93929, T6_93931}; call(G.at10_4012, undefined, t224486, uint32_t(2)); }); Value f3_93933 = ({ const Value t224487[] = {K2_93929}; call(G.near6_3171, undefined, t224487, uint32_t(1)); }); const Value t224488 = K2_93929; needObject(t224488); Value c2_93934 = get(t224488, NM(186), SITE(140451)); Value a2_93935 = ({ const Value t224489 = K2_93929; ({ const Value t224490[] = {add(TX(13068), ({ const Value t224491[] = {get(i_93930, NM(492), SITE(140452)), Value(9.0)}; call(G.mod2_3958, undefined, t224491, uint32_t(2)); })), Value(0.5)}; invoke(t224489, NM(639), SITE(140453), t224490, uint32_t(2)); }); }); double R6_93936 = 2.6;
(void)({ const Value t224492 = P15_93932; ({ const Value t224493[] = {Value((-6.0)), Value(0.0), Value(6.0), Value(3.0), ({ const Value t224494[] = {listed({Value(128.0), Value(102.0), Value(78.0)})}; call(f3_93933, undefined, t224494, uint32_t(1)); })}; invoke(t224492, NM(476), SITE(140454), t224493, uint32_t(5)); }); });
(void)({ const Value t224495 = P15_93932; ({ const Value t224496[] = {Value((-5.2)), Value(0.0), Value(1.4), Value(2.1), ({ const Value t224497[] = {listed({Value(84.0), Value(64.0), Value(50.0)})}; call(f3_93933, undefined, t224497, uint32_t(1)); })}; invoke(t224495, NM(476), SITE(140455), t224496, uint32_t(5)); }); });
(void)({ const Value t224498[] = {K2_93929, P15_93932, Value((-3.0)), Value(1.0), Value(2.0), Value(1.1), ({ const Value t224499[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_93933, undefined, t224499, uint32_t(1)); }), get(i_93930, NM(492), SITE(140456))}; call(G.lattice2_4005, undefined, t224498, uint32_t(8)); });
(void)({ const Value t224500[] = {K2_93929, P15_93932, Value((-3.0)), Value(6.0), Value(2.9), Value(3.6), ({ const Value t224501[] = {G.THATCH4_4027}; call(f3_93933, undefined, t224501, uint32_t(1)); }), made(SHAPE(2213), {Value(0.9), Value(1.0)})}; call(G.roof4_3913, undefined, t224500, uint32_t(8)); });
(void)({ const Value t224502 = P15_93932; ({ const Value t224503[] = {listed({listed({listed({Value(0.0), Value(5.0)}), listed({Value(9.0), Value(5.6)})})}), ({ const Value t224504[] = {listed({Value(120.0), Value(94.0), Value(70.0)})}; call(f3_93933, undefined, t224504, uint32_t(1)); }), Value(Jmax(2.0, (0.4 * num(get(P15_93932, NM(302), SITE(140457))))))}; invoke(t224502, NM(210), SITE(140458), t224503, uint32_t(3)); }); });
(void)({ const Value t224506 = ({ const Value t224505[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_93933, undefined, t224505, uint32_t(1)); }); set(c2_93934, NM(289), t224506, SITE(140459)); t224506; });
(void)({ const double t224507 = Jmax(1.4, (0.26 * num(get(P15_93932, NM(302), SITE(140460))))); set(c2_93934, NM(290), Value(t224507), SITE(140461)); t224507; });
(void)({ const Value t224508 = c2_93934; invoke(t224508, NM(119), SITE(140462), nullptr, uint32_t(0)); });
(void)({ const Value t224509 = c2_93934; ({ const Value t224510[] = {({ const Value t224511 = P15_93932; ({ const Value t224512[] = {Value(2.8)}; invoke(t224511, NM(477), SITE(140463), t224512, uint32_t(1)); }); }), ({ const Value t224513 = P15_93932; ({ const Value t224514[] = {Value(2.5)}; invoke(t224513, NM(560), SITE(140464), t224514, uint32_t(1)); }); }), Value((R6_93936 * num(get(P15_93932, NM(302), SITE(140465))))), Value(0.0), Value(G.TAU54_3883)}; invoke(t224509, NM(275), SITE(140466), t224510, uint32_t(5)); }); });
(void)({ const Value t224515 = c2_93934; ({ const Value t224516[] = {({ const Value t224517 = P15_93932; ({ const Value t224518[] = {Value((2.8 + (R6_93936 * 0.8)))}; invoke(t224517, NM(477), SITE(140467), t224518, uint32_t(1)); }); }), ({ const Value t224519 = P15_93932; ({ const Value t224520[] = {Value(2.5)}; invoke(t224519, NM(560), SITE(140468), t224520, uint32_t(1)); }); })}; invoke(t224515, NM(326), SITE(140469), t224516, uint32_t(2)); }); });
(void)({ const Value t224521 = c2_93934; ({ const Value t224522[] = {({ const Value t224523 = P15_93932; ({ const Value t224524[] = {Value(2.8)}; invoke(t224523, NM(477), SITE(140470), t224524, uint32_t(1)); }); }), ({ const Value t224525 = P15_93932; ({ const Value t224526[] = {Value(2.5)}; invoke(t224525, NM(560), SITE(140471), t224526, uint32_t(1)); }); }), Value(((R6_93936 * 0.8) * num(get(P15_93932, NM(302), SITE(140472))))), Value(0.0), Value(G.TAU54_3883)}; invoke(t224521, NM(275), SITE(140473), t224522, uint32_t(5)); }); });
(void)({ const Value t224527 = c2_93934; invoke(t224527, NM(291), SITE(140474), nullptr, uint32_t(0)); });
(void)({ const Value t224528 = P15_93932; ({ const Value t224529[] = {({ const Value t224530 = global(NM(122), SITE(140475)); ({ const Value t224531[] = {made(SHAPE(6), {Value(10.0)}), Value(function(w15685, "", 2, {a2_93935, Value(R6_93936)}, 2))}; invoke(t224530, NM(123), SITE(140476), t224531, uint32_t(2)); }); }), ({ const Value t224532[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_93933, undefined, t224532, uint32_t(1)); }), Value(Jmax(1.0, (0.15 * num(get(P15_93932, NM(302), SITE(140477))))))}; invoke(t224528, NM(210), SITE(140478), t224529, uint32_t(3)); }); });
{
Value wet7_93939 = ({ const Value t224533 = K2_93929; ({ const Value t224534[] = {({ const Value t224535 = get(K2_93929, NM(207), SITE(140479)); ({ const Value t224536[] = {listed({Value(206.0), Value(222.0), Value(230.0)})}; invoke(t224535, NM(193), SITE(140480), t224536, uint32_t(1)); }); }), Value(0.62)}; invoke(t224533, NM(555), SITE(140481), t224534, uint32_t(2)); }); }); Value l_93940 = Value(array());
{ double e_93941 = 0.0;
for (; (e_93941 < 14.0); (e_93941 = (e_93941 + 1.0))) {
{
Value u_93942 = ({ Value t224538 = get(K2_93929, NM(502), SITE(140482)); double t224539 = e_93941; f417(t224538, 0.5, t224539, Value(14.0), get(i_93930, NM(492), SITE(140483))); }); double g_93943 = ((-1.25) + (2.5 * num(u_93942))); double r4_93944 = (R6_93936 * (1.06 + (0.1 * num(({ const Value t224540[] = {Value(e_93941), Value(3.0)}; call(G.hash_268, undefined, t224540, uint32_t(2)); }))))); double x_93945 = (2.8 + (std::cos(g_93943) * r4_93944)); double y_93946 = Jmax(0.2, (2.5 - (std::sin(g_93943) * r4_93944)));
(void)({ const Value t224541 = l_93940; ({ const Value t224542[] = {listed({listed({Value(x_93945), Value(y_93946)}), listed({Value((x_93945 + 0.02)), Value(Jmax(0.1, (y_93946 - 0.34)))})})}; invoke(t224541, NM(2), SITE(140484), t224542, uint32_t(1)); }); });
}
} }
(void)({ const Value t224543 = P15_93932; ({ const Value t224544[] = {l_93940, wet7_93939, Value(Jmax(1.0, (0.07 * num(get(P15_93932, NM(302), SITE(140485))))))}; invoke(t224543, NM(210), SITE(140486), t224544, uint32_t(3)); }); });
(void)({ const Value t224545 = P15_93932; ({ const Value t224546[] = {listed({listed({Value(0.4), Value(5.15)}), listed({Value(2.6), Value(5.3), Value(3.4), Value(5.1)})}), null, wet7_93939}; invoke(t224545, NM(747), SITE(140487), t224546, uint32_t(3)); }); });
(void)({ const Value t224547 = P15_93932; ({ const Value t224548[] = {listed({listed({listed({Value(0.2), Value(5.0)}), listed({Value(0.2), Value(0.0)})}), listed({listed({Value(8.8), Value(5.5)}), listed({Value(8.8), Value(0.0)})})}), ({ const Value t224549[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_93933, undefined, t224549, uint32_t(1)); }), Value(1.3)}; invoke(t224547, NM(210), SITE(140488), t224548, uint32_t(3)); }); });
}
(void)({ const Value t224550 = P15_93932; ({ const Value t224551[] = {listed({listed({Value((-1.0)), Value(0.2)}), listed({Value(9.0), Value(0.2)}), listed({Value(10.0), Value((-0.8))}), listed({Value((-1.0)), Value((-0.8))})}), ({ const Value t224552 = K2_93929; ({ const Value t224553[] = {({ const Value t224554 = K2_93929; ({ const Value t224555[] = {get(get(K2_93929, NM(207), SITE(140489)), NM(579), SITE(140490)), ({ const Value t224556 = get(K2_93929, NM(207), SITE(140491)); ({ const Value t224557[] = {listed({Value(90.0), Value(120.0), Value(130.0)})}; invoke(t224556, NM(193), SITE(140492), t224557, uint32_t(1)); }); }), Value(0.4)}; invoke(t224554, NM(556), SITE(140493), t224555, uint32_t(3)); }); }), Value(0.9)}; invoke(t224552, NM(555), SITE(140494), t224553, uint32_t(2)); }); }), Value(false)}; invoke(t224550, NM(562), SITE(140495), t224551, uint32_t(3)); }); });
(void)({ const Value t224558[] = {K2_93929, P15_93932, Value((-1.2)), Value(10.0), Value((-0.8)), get(i_93930, NM(492), SITE(140496)), Value(9.0)}; call(G.rim3_4035, undefined, t224558, uint32_t(7)); });
(void)({ const Value t224559[] = {K2_93929, P15_93932, Value(11.4), Value(6.0), TX(2477), ({ const Value t224560[] = {get(i_93930, NM(492), SITE(140497)), Value(6.0)}; call(G.mod2_3958, undefined, t224560, uint32_t(2)); })}; call(G.grow2_3945, undefined, t224559, uint32_t(6)); });
return undefined;
}
// hasa 126332
Value w15768(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94454 = c[0]; Value q2_94455 = c[1]; Value T6_94456 = c[2]; 
Value P15_94457 = ({ const Value t225971[] = {K2_94454, T6_94456}; call(G.at11_4051, undefined, t225971, uint32_t(2)); }); Value f3_94458 = ({ const Value t225972[] = {K2_94454}; call(G.near6_3171, undefined, t225972, uint32_t(1)); }); double n3_94459 = 5.0;
{ double e_94460 = 0.0;
for (; (e_94460 <= n3_94459); (e_94460 = (e_94460 + 1.0))) {
{
double a2_94461 = ((-6.0) + (e_94460 * 2.4));
(void)({ const Value t225974 = P15_94457; ({ const Value t225975[] = {listed({listed({listed({Value((a2_94461 - 0.3)), Value(0.0)}), listed({Value(a2_94461), Value(1.7)})}), listed({listed({Value((a2_94461 + 0.3)), Value(0.0)}), listed({Value(a2_94461), Value(1.7)})})}), ({ const Value t225976[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_94458, undefined, t225976, uint32_t(1)); }), Value(1.2)}; invoke(t225974, NM(210), SITE(141247), t225975, uint32_t(3)); }); });
}
} }
(void)({ const Value t225977 = P15_94457; ({ const Value t225978[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t225979[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_94458, undefined, t225979, uint32_t(1)); }), Value(1.4)}; invoke(t225977, NM(210), SITE(141248), t225978, uint32_t(3)); }); });
{ double e_94462 = 0.0;
for (; (e_94462 < 30.0); (e_94462 = (e_94462 + 1.0))) {
{
double a2_94463 = ((-6.0) + (e_94462 * 0.4));
(void)({ const Value t225981 = P15_94457; ({ const Value t225982[] = {listed({listed({Value(a2_94463), Value(1.6)}), listed({Value((a2_94463 + 0.38)), Value(1.6)}), listed({Value((a2_94463 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t225983[] = {get(q2_94455, NM(495), SITE(141249)), Value(e_94462)}; call(G.hash_268, undefined, t225983, uint32_t(2)); })))))}), listed({Value((a2_94463 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t225984[] = {get(q2_94455, NM(495), SITE(141250)), Value((e_94462 + 40.0))}; call(G.hash_268, undefined, t225984, uint32_t(2)); })))))})}), ({ const Value t225985[] = {({ const Value t225986[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t225987[] = {get(q2_94455, NM(495), SITE(141251)), Value(e_94462), Value(3.0)}; call(G.hash_268, undefined, t225987, uint32_t(3)); })}; call(G.rgb9_3899, undefined, t225986, uint32_t(3)); })}; call(f3_94458, undefined, t225985, uint32_t(1)); }), Value((less(get(P15_94457, NM(302), SITE(141252)), Value(7.0), 1) && (Jmod(e_94462, 3.0) == 0.0)))}; invoke(t225981, NM(562), SITE(141253), t225982, uint32_t(3)); }); });
}
} }
return undefined;
}
// pilgrims 126434
Value w15777(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94539 = c[0]; Value q2_94540 = c[1]; Value T6_94541 = c[2]; 
(void)({ const Value t226187[] = {K2_94539, q2_94540, T6_94541, Value((2.0 + double(i32((num(({ const Value t226188 = T6_94541; ({ const Value t226189[] = {Value(3.0)}; invoke(t226188, NM(61), SITE(141372), t226189, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w15778, "", 4, {K2_94539, q2_94540, T6_94541}, 2))}; call(G.walkers3_4055, undefined, t226187, uint32_t(7)); });
return undefined;
}
// kimonos 126510
Value w15787(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94604 = c[0]; Value q2_94605 = c[1]; Value T6_94606 = c[2]; 
double n3_94607 = (1.0 + double(i32((num(({ const Value t226353 = T6_94606; ({ const Value t226354[] = {Value(3.0)}; invoke(t226353, NM(61), SITE(141469), t226354, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_94608 = ({ const Value t226355 = G.WHEN_3897; ({ const Value t226356[] = {({ const Value t226357[] = {K2_94604}; call(G.dayOf2_3892, undefined, t226357, uint32_t(1)); })}; invoke(t226355, NM(1780), SITE(141470), t226356, uint32_t(1)); }); }); bool still13_94609 = less(({ const Value t226358 = T6_94606; ({ const Value t226359[] = {Value(4.0)}; invoke(t226358, NM(61), SITE(141471), t226359, uint32_t(1)); }); }), Value(0.3), 0); bool par_94610 = ((less(get(get(K2_94604, NM(207), SITE(141472)), NM(576), SITE(141473)), Value(0.7), 1) && less(get(get(K2_94604, NM(501), SITE(141474)), NM(533), SITE(141475)), Value(0.5), 0)) && less(({ const Value t226360 = T6_94606; ({ const Value t226361[] = {Value(5.0)}; invoke(t226360, NM(61), SITE(141476), t226361, uint32_t(1)); }); }), Value(0.45), 0));
Value one11_94611 = Value(function(w15788, "one11", 4, {K2_94604, q2_94605, summer3_94608, Value(par_94610), T6_94606}, 2));
if (still13_94609) {
{ double j_94619 = 0.0;
for (; (j_94619 < n3_94607); (j_94619 = (j_94619 + 1.0))) {
(void)({ Value t226364 = ({ Value t226363 = get(q2_94605, NM(103), SITE(141477)); add(t226363, Value((j_94619 * 0.9))); }); double t226365 = j_94619; f15788(t226364, Value(t226365), Value((truthy(double(i32(j_94619) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K2_94604, q2_94605, summer3_94608, par_94610, T6_94606); });
} }
} else {
(void)({ const Value t226366[] = {K2_94604, q2_94605, T6_94606, Value(n3_94607), Value(44.0), Value(0.75), one11_94611}; call(G.walkers3_4055, undefined, t226366, uint32_t(7)); });
}
return undefined;
}
// luckycat 126660
Value w15804(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94709 = c[0]; Value q2_94710 = c[1]; Value T6_94711 = c[2]; 
Value P15_94712 = ({ const Value t226732[] = {K2_94709, T6_94711}; call(G.at11_4051, undefined, t226732, uint32_t(2)); }); Value f3_94713 = ({ const Value t226733[] = {K2_94709}; call(G.near6_3171, undefined, t226733, uint32_t(1)); }); Value w_94714 = ({ const Value t226734[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_94713, undefined, t226734, uint32_t(1)); }); Value r4_94715 = ({ const Value t226735[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_94713, undefined, t226735, uint32_t(1)); }); Value g_94716 = ({ const Value t226736[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_94713, undefined, t226736, uint32_t(1)); }); double up6_94717 = (0.14 * std::sin((num(get(K2_94709, NM(502), SITE(141687))) * 2.6)));
(void)({ const Value t226737 = T6_94711; ({ const Value t226738[] = {get(T6_94711, NM(7), SITE(141688)), get(T6_94711, NM(8), SITE(141689)), Value(0.7)}; invoke(t226737, NM(239), SITE(141690), t226738, uint32_t(3)); }); });
(void)({ const Value t226739 = P15_94712; ({ const Value t226740[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t226741[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_94713, undefined, t226741, uint32_t(1)); })}; invoke(t226739, NM(476), SITE(141691), t226740, uint32_t(5)); }); });
(void)({ const Value t226742 = P15_94712; ({ const Value t226743[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_94714}; invoke(t226742, NM(747), SITE(141692), t226743, uint32_t(2)); }); });
(void)({ const Value t226744 = P15_94712; ({ const Value t226745[] = {Value(0.0), Value(1.62), Value(0.44), w_94714}; invoke(t226744, NM(349), SITE(141693), t226745, uint32_t(4)); }); });
(void)({ const Value t226746 = P15_94712; ({ const Value t226747[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_94714}; invoke(t226746, NM(562), SITE(141694), t226747, uint32_t(2)); }); });
(void)({ const Value t226748 = P15_94712; ({ const Value t226749[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_94714}; invoke(t226748, NM(562), SITE(141695), t226749, uint32_t(2)); }); });
(void)({ const Value t226750 = P15_94712; ({ const Value t226751[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_94717))})})}), w_94714, Value(Jmax(2.4, (0.2 * num(get(P15_94712, NM(302), SITE(141696))))))}; invoke(t226750, NM(210), SITE(141697), t226751, uint32_t(3)); }); });
(void)({ const Value t226752 = P15_94712; ({ const Value t226753[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r4_94715, Value(Jmax(1.6, (0.1 * num(get(P15_94712, NM(302), SITE(141698))))))}; invoke(t226752, NM(210), SITE(141699), t226753, uint32_t(3)); }); });
(void)({ const Value t226754 = P15_94712; ({ const Value t226755[] = {Value(0.0), Value(1.18), Value(0.1), g_94716, Value(false)}; invoke(t226754, NM(349), SITE(141700), t226755, uint32_t(5)); }); });
(void)({ const Value t226756 = P15_94712; ({ const Value t226757[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_94716}; invoke(t226756, NM(476), SITE(141701), t226757, uint32_t(5)); }); });
(void)({ const Value t226758 = P15_94712; ({ const Value t226759[] = {TX(13781), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t226760[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_94713, undefined, t226760, uint32_t(1)); })}; invoke(t226758, NM(39), SITE(141702), t226759, uint32_t(5)); }); });
(void)({ const Value t226761 = P15_94712; ({ const Value t226762[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t226763[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_94713, undefined, t226763, uint32_t(1)); }), Value(1.1)}; invoke(t226761, NM(210), SITE(141703), t226762, uint32_t(3)); }); });
return undefined;
}
// jogger 126679
Value w15806(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94724 = c[0]; Value q2_94725 = c[1]; Value T6_94726 = c[2]; 
(void)({ const Value t226770[] = {K2_94724, get(q2_94725, NM(103), SITE(141716)), get(q2_94725, NM(493), SITE(141717)), get(q2_94725, NM(495), SITE(141718)), Value(80.0), Value(2.9), Value(object()), Value(function(w15807, "", 3, {K2_94724, q2_94725}, 2))}; call(G.goes_4016, undefined, t226770, uint32_t(8)); });
return undefined;
}
// foxshrine 126920
Value w15834(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94907 = c[0]; Value q2_94908 = c[1]; Value T6_94909 = c[2]; 
Value P15_94910 = ({ const Value t227288[] = {K2_94907, T6_94909}; call(G.at11_4051, undefined, t227288, uint32_t(2)); });
(void)({ const Value t227289 = T6_94909; ({ const Value t227290[] = {get(T6_94909, NM(7), SITE(142010)), get(T6_94909, NM(8), SITE(142011)), Value(1.6)}; invoke(t227289, NM(239), SITE(142012), t227290, uint32_t(3)); }); });
{ double e_94912 = 3.0;
for (; (e_94912 >= 0.0); (e_94912 = (e_94912 - 1.0))) {
(void)({ const Value t227292[] = {K2_94907, P15_94910, Value(((-0.9) + (e_94912 * 0.62))), Value((2.5 - (e_94912 * 0.14))), G.VERM_3889, Value(object())}; call(G.torii_3915, undefined, t227292, uint32_t(6)); });
} }
(void)({ const Value t227293[] = {K2_94907, P15_94910, Value(2.6), Value(1.0)}; call(G.foxes_4038, undefined, t227293, uint32_t(4)); });
Value f3_94911 = ({ const Value t227294[] = {K2_94907}; call(G.near6_3171, undefined, t227294, uint32_t(1)); });
(void)({ const Value t227295 = P15_94910; ({ const Value t227296[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t227297[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_94911, undefined, t227297, uint32_t(1)); })}; invoke(t227295, NM(476), SITE(142013), t227296, uint32_t(5)); }); });
(void)({ const Value t227298 = P15_94910; ({ const Value t227299[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t227300[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_94911, undefined, t227300, uint32_t(1)); })}; invoke(t227298, NM(476), SITE(142014), t227299, uint32_t(5)); }); });
(void)({ const Value t227301 = P15_94910; ({ const Value t227302[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t227303[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_94911, undefined, t227303, uint32_t(1)); })}; invoke(t227301, NM(562), SITE(142015), t227302, uint32_t(2)); }); });
return undefined;
}
// snowman 126989
Value w15844(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94967 = c[0]; Value q2_94968 = c[1]; Value T6_94969 = c[2]; 
Value P15_94970 = ({ const Value t227420[] = {K2_94967, T6_94969}; call(G.at11_4051, undefined, t227420, uint32_t(2)); }); Value w_94971 = ({ const Value t227421 = K2_94967; ({ const Value t227422[] = {({ const Value t227423 = K2_94967; ({ const Value t227424[] = {({ const Value t227425 = get(K2_94967, NM(207), SITE(142069)); ({ const Value t227426[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t227425, NM(193), SITE(142070), t227426, uint32_t(1)); }); }), get(get(K2_94967, NM(207), SITE(142071)), NM(104), SITE(142072)), Value(0.1)}; invoke(t227423, NM(556), SITE(142073), t227424, uint32_t(3)); }); })}; invoke(t227421, NM(555), SITE(142074), t227422, uint32_t(1)); }); }); Value f3_94972 = ({ const Value t227427[] = {K2_94967}; call(G.near6_3171, undefined, t227427, uint32_t(1)); });
if (less(get(K2_94967, NM(613), SITE(142075)), Value(0.3), 0)) {
return ({ const Value t227428 = P15_94970; ({ const Value t227429[] = {Value(0.0), Value(0.12), Value(0.14), w_94971, Value(false)}; invoke(t227428, NM(349), SITE(142076), t227429, uint32_t(5)); }); });
}
(void)({ const Value t227430 = T6_94969; ({ const Value t227431[] = {get(T6_94969, NM(7), SITE(142077)), get(T6_94969, NM(8), SITE(142078)), Value(0.6)}; invoke(t227430, NM(239), SITE(142079), t227431, uint32_t(3)); }); });
(void)({ const Value t227432 = P15_94970; ({ const Value t227433[] = {Value(0.0), Value(0.42), Value(0.46), w_94971}; invoke(t227432, NM(349), SITE(142080), t227433, uint32_t(4)); }); });
(void)({ const Value t227434 = P15_94970; ({ const Value t227435[] = {Value(0.0), Value(1.08), Value(0.34), w_94971}; invoke(t227434, NM(349), SITE(142081), t227435, uint32_t(4)); }); });
(void)({ const Value t227436 = P15_94970; ({ const Value t227437[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t227438[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_94972, undefined, t227438, uint32_t(1)); })}; invoke(t227436, NM(476), SITE(142082), t227437, uint32_t(5)); }); });
(void)({ const Value t227439 = P15_94970; ({ const Value t227440[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t227441[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_94972, undefined, t227441, uint32_t(1)); }), Value(false)}; invoke(t227439, NM(349), SITE(142083), t227440, uint32_t(5)); }); });
(void)({ const Value t227442 = P15_94970; ({ const Value t227443[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t227444[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_94972, undefined, t227444, uint32_t(1)); }), Value(false)}; invoke(t227442, NM(349), SITE(142084), t227443, uint32_t(5)); }); });
(void)({ const Value t227445 = P15_94970; ({ const Value t227446[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t227447[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_94972, undefined, t227447, uint32_t(1)); }), Value(1.2)}; invoke(t227445, NM(210), SITE(142085), t227446, uint32_t(3)); }); });
if ((less(({ const Value t227448 = T6_94969; ({ const Value t227449[] = {Value(1.0)}; invoke(t227448, NM(61), SITE(142086), t227449, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K2_94967, NM(207), SITE(142087)), NM(576), SITE(142088)), Value(0.3), 1))) {
(void)({ const Value t227450 = K2_94967; ({ const Value t227451[] = {add(get(q2_94968, NM(103), SITE(142089)), Value(1.3)), get(q2_94968, NM(493), SITE(142090)), ({ Obj* t227452 = object(5); copyInto(t227452, ({ const Value t227453 = K2_94967; ({ const Value t227454[] = {get(q2_94968, NM(495), SITE(142091))}; invoke(t227453, NM(631), SITE(142092), t227454, uint32_t(1)); }); })); t227452->put(NM(152), Value(0.66)); t227452->put(NM(297), Value(3.0)); t227452->put(NM(469), TX(1004)); t227452->put(NM(370), Value((-1.0))); Value{t227452}; })}; invoke(t227450, NM(505), SITE(142093), t227451, uint32_t(3)); }); });
}
return undefined;
}
// function 128102
Value w15923(const Call& c) { Globals& G = *now_; (void)c;     Value e_95280 = c[0]; 
return ({ const Value t227990 = ({ const Value t227988[] = {e_95280}; call(G.white_4098, undefined, t227988, uint32_t(1)); }); !truthy(t227990) ? t227990 : ({ const Value t227989[] = {e_95280}; call(G.day16_4094, undefined, t227989, uint32_t(1)); }); });
}
// hasWord 131123
Value w16142(const Call& c) { Globals& G = *now_; (void)c;     Value w_96364 = c[0]; Value i_96365 = c[1]; 
return Value(!!truthy(({ const Value t229765[] = {w_96364, i_96365}; call(G.wordFor_4295, undefined, t229765, uint32_t(2)); })));
}
// dim9 131979
Value w16208(const Call& c) { (void)c;     Value c2_96759 = c[0]; Value k_96760 = c[1]; 
return listed({Value((num(element(c2_96759, 0.0)) * num(k_96760))), Value((num(element(c2_96759, 1.0)) * num(k_96760))), Value((num(element(c2_96759, 2.0)) * num(k_96760)))});
}
// horn 132889
Value w16252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97003 = c[0]; Value d_97004 = c[1]; Value t230730 = c[2]; if (t230730.undef()) t230730 = Value(4.0); Value h4_97005 = t230730; 
(void)({ const Value t230731 = self; ({ const Value t230732[] = {X_97003, d_97004}; invoke(t230731, NM(81), SITE(144126), t230732, uint32_t(2)); }); });
(void)({ const Value t230733 = self; ({ const Value t230734[] = {X_97003, d_97004, Value(0.0), h4_97005, Value(0.08), get(G.C2_4379, NM(1847), SITE(144127))}; invoke(t230733, NM(725), SITE(144128), t230734, uint32_t(6)); }); });
for (Walk t230735(listed({Value((-1.0)), Value(1.0)})); t230735.next();) { Value e_97006 = t230735.now();
(void)({ const Value t230736 = self; ({ const Value t230737[] = {listed({listed({X_97003, Value((num(h4_97005) - 0.22)), d_97004}), listed({add(X_97003, Value((num(e_97006) * 0.55))), Value((num(h4_97005) - 0.38)), Value((num(d_97004) - 0.1))}), listed({add(X_97003, Value((num(e_97006) * 0.55))), add(h4_97005, Value(0.16)), Value((num(d_97004) - 0.1))}), listed({X_97003, Value((num(h4_97005) - 0.06)), d_97004})}), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t230736, NM(169), SITE(144129), t230737, uint32_t(2)); }); });
}
return undefined;
}
// plastic 133374
Value w16297(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97383 = c[0]; Value a2_97384 = c[1]; Value b_97385 = c[2]; 
{ double X_97386 = (std::ceil((num(a2_97384) / 2.0)) * 2.0);
for (; less(Value(X_97386), b_97385, 0); (void)(X_97386 = (X_97386 + 2.0))) {
{
Value c2_97387 = (truthy(double(i32(Jround((X_97386 / 2.0))) & i32(1.0))) ? listed({Value(164.0), Value(74.0), Value(60.0)}) : listed({Value(198.0), Value(196.0), Value(188.0)}));
(void)({ const Value t231491 = K2_97383; ({ const Value t231492[] = {listed({listed({Value((X_97386 + 0.03)), Value(0.0), Value(0.0)}), listed({Value((X_97386 + 1.97)), Value(0.0), Value(0.0)}), listed({Value((X_97386 + 1.9)), Value(0.92), Value(0.16)}), listed({Value((X_97386 + 0.1)), Value(0.92), Value(0.16)})}), ({ const Value t231493[] = {c2_97387, Value(0.92)}; call(G.dim10_4378, undefined, t231493, uint32_t(2)); })}; invoke(t231491, NM(169), SITE(144452), t231492, uint32_t(2)); }); });
(void)({ const Value t231494 = K2_97383; ({ const Value t231495[] = {Value((X_97386 + 0.35)), Value((X_97386 + 1.65)), Value(0.3), Value(0.52), Value(0.03), ({ const Value t231496[] = {c2_97387, Value(0.78)}; call(G.dim10_4378, undefined, t231496, uint32_t(2)); })}; invoke(t231494, NM(621), SITE(144453), t231495, uint32_t(6)); }); });
(void)({ const Value t231497 = K2_97383; ({ const Value t231498[] = {Value((X_97386 + 0.1)), Value((X_97386 + 1.9)), Value(0.16), Value(0.36), Value(0.92), Value(0.92), ({ const Value t231499[] = {c2_97387, Value(1.06)}; call(G.dim10_4378, undefined, t231499, uint32_t(2)); })}; invoke(t231497, NM(700), SITE(144454), t231498, uint32_t(7)); }); });
}
} }
return undefined;
}
// build 133796
Value w16343(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97657 = c[0]; Value X_97658 = c[1]; Value near15_97659 = c[2]; Value s2_97660 = c[3]; 
Value n3_97661 = get(K2_97657, NM(126), SITE(144757));
(void)({ const Value t232130 = K2_97657; ({ const Value t232131[] = {add(X_97658, Value(12.0)), Value(3.0)}; invoke(t232130, NM(81), SITE(144758), t232131, uint32_t(2)); }); });
if (less(near15_97659, Value(0.05), 1)) {
(void)({ const Value t232132[] = {K2_97657, Value((num(X_97658) - 4.0)), add(X_97658, Value(30.0)), Value(3.0)}; call(G.reeds_4392, undefined, t232132, uint32_t(4)); });
}
(void)({ const Value t232133 = near15_97659; set(K2_97657, NM(280), t232133, SITE(144759)); t232133; });
(void)({ const Value t232134 = K2_97657; ({ const Value t232135[] = {Value((num(X_97658) - 3.0)), add(X_97658, Value(28.0)), Value(3.2), Value(0.8)}; invoke(t232134, NM(1837), SITE(144760), t232135, uint32_t(4)); }); });
(void)({ const Value t232136 = K2_97657; ({ const Value t232137[] = {Value((num(X_97658) - 3.0)), add(X_97658, Value(28.0)), Value(3.9), Value(1.1), Value(0.46)}; invoke(t232136, NM(1837), SITE(144761), t232137, uint32_t(5)); }); });
(void)({ const double t232138 = 1.0; set(K2_97657, NM(280), Value(t232138), SITE(144762)); t232138; });
Value x_97662 = X_97658;
if (equal(n3_97661, Value((less(s2_97660, Value(0.0), 0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t232139 = K2_97657; ({ const Value t232140[] = {add(x_97662, Value(6.0)), Value(8.0)}; invoke(t232139, NM(81), SITE(144763), t232140, uint32_t(2)); }); });
for (Walk t232141(listed({Value(0.6), Value(6.0), Value(11.4)})); t232141.next();) { Value a2_97663 = t232141.now();
for (Walk t232142(listed({Value(8.0), Value(13.0)})); t232142.next();) { Value d_97664 = t232142.now();
(void)({ const Value t232143 = K2_97657; ({ const Value t232144[] = {add(x_97662, a2_97663), d_97664, Value(0.0), Value(2.6), Value(0.2), get(G.C2_4379, NM(52), SITE(144764))}; invoke(t232143, NM(725), SITE(144765), t232144, uint32_t(6)); }); });
}
}
(void)({ const Value t232145 = K2_97657; ({ const Value t232146[] = {Value((num(x_97662) - 0.6)), add(x_97662, Value(12.6)), Value(7.0), Value(10.5), Value(2.0), Value(4.7), listed({Value(150.0), Value(128.0), Value(86.0)})}; invoke(t232145, NM(700), SITE(144766), t232146, uint32_t(7)); }); });
(void)({ const Value t232147 = K2_97657; ({ const Value t232148[] = {Value((num(x_97662) - 0.6)), add(x_97662, Value(12.6)), Value(14.0), Value(10.5), Value(2.0), Value(4.7), ({ const Value t232149[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim10_4378, undefined, t232149, uint32_t(2)); })}; invoke(t232147, NM(700), SITE(144767), t232148, uint32_t(7)); }); });
{ double i_97665 = 0.0;
for (; (i_97665 < 12.0); (i_97665 = (i_97665 + 1.0))) {
(void)({ const Value t232151 = K2_97657; ({ const Value t232152[] = {Value(({ double t232153 = (num(x_97662) - 0.6); (t232153 + (i_97665 * 1.1)); })), Value(({ double t232154 = (num(x_97662) - 0.1); (t232154 + (i_97665 * 1.1)); })), Value(1.8), Value(2.05), Value(6.98), ({ const Value t232155[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim10_4378, undefined, t232155, uint32_t(2)); })}; invoke(t232151, NM(621), SITE(144768), t232152, uint32_t(6)); }); });
} }
(void)({ const Value t232156 = K2_97657; ({ const Value t232157[] = {add(x_97662, Value(1.0)), add(x_97662, Value(11.0)), Value(8.6), Value(9.4), Value(0.0), Value(1.0), ({ const Value t232158[] = {get(G.C2_4379, NM(53), SITE(144769)), Value(0.9)}; call(G.dim10_4378, undefined, t232158, uint32_t(2)); })}; invoke(t232156, NM(476), SITE(144770), t232157, uint32_t(7)); }); });
{ double i_97666 = 0.0;
for (; (i_97666 < 5.0); (i_97666 = (i_97666 + 1.0))) {
(void)({ const Value t232160 = K2_97657; ({ const Value t232161[] = {({ Value t232162 = add(x_97662, Value(1.6)); add(t232162, Value((i_97666 * 2.1))); }), Value(9.8), Value(0.4)}; invoke(t232160, NM(1778), SITE(144771), t232161, uint32_t(3)); }); });
} }
(void)({ const Value t232163 = get(K2_97657, NM(197), SITE(144772)); ({ const Value t232164[] = {made(SHAPE(2251), {add(x_97662, Value(6.0)), Value(8.0), Value(2.3), Value(3.0), listed({Value(1.0), Value(0.82), Value(0.54)}), Value(0.42), Value(1.4), Value(1.0)})}; invoke(t232163, NM(2), SITE(144773), t232164, uint32_t(1)); }); });
(void)({ const Value t232165 = K2_97657; ({ const Value t232166[] = {add(x_97662, Value(1.0)), add(x_97662, Value(11.0)), Value(2.2), Value(2.25), Value(8.2), get(G.C2_4379, NM(133), SITE(144774)), Value(2.0)}; invoke(t232165, NM(621), SITE(144775), t232166, uint32_t(7)); }); });
(void)(x_97662 = add(x_97662, Value(14.0)));
}
}
if (equal(n3_97661, Value((less(s2_97660, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t232167 = K2_97657; ({ const Value t232168[] = {add(X_97658, Value(10.0)), Value(13.0)}; invoke(t232167, NM(81), SITE(144776), t232168, uint32_t(2)); }); });
(void)f4442(K2_97657, add(X_97658, Value(5.0)), 13.0);
(void)(x_97662 = add(x_97662, Value(14.0)));
}
}
if (equal(n3_97661, Value((less(s2_97660, Value(0.0), 0) ? (-1.0) : 3.0)))) {
{
(void)({ const Value t232169 = K2_97657; ({ const Value t232170[] = {add(X_97658, Value(4.0)), Value(9.0)}; invoke(t232169, NM(81), SITE(144777), t232170, uint32_t(2)); }); });
for (Walk t232171(listed({Value(0.0), Value(2.4)})); t232171.next();) { Value a2_97667 = t232171.now();
for (Walk t232172(listed({Value(9.0), Value(11.4)})); t232172.next();) { Value d_97668 = t232172.now();
(void)({ const Value t232173 = K2_97657; ({ const Value t232174[] = {add(add(X_97658, Value(2.0)), a2_97667), d_97668, Value(0.0), Value(5.4), Value(0.16), get(G.C2_4379, NM(2477), SITE(144778))}; invoke(t232173, NM(725), SITE(144779), t232174, uint32_t(6)); }); });
}
}
(void)({ const Value t232175 = K2_97657; ({ const Value t232176[] = {add(X_97658, Value(1.7)), add(X_97658, Value(4.7)), Value(8.8), Value(11.6), Value(5.4), Value(7.4), listed({Value(96.0), Value(104.0), Value(100.0)})}; invoke(t232175, NM(476), SITE(144780), t232176, uint32_t(7)); }); });
(void)(x_97662 = add(x_97662, Value(7.0)));
}
}
while (({ Value t232177 = x_97662; less(t232177, add(X_97658, Value(23.0)), 0); })) {
{
Value q2_97669 = ({ const Value t232178 = K2_97657; invoke(t232178, NM(61), SITE(144781), nullptr, uint32_t(0)); });
if (({ Value t232180 = ({ const Value t232179 = K2_97657; invoke(t232179, NM(61), SITE(144782), nullptr, uint32_t(0)); }); less(t232180, Value((0.3 + (0.7 * num(near15_97659)))), 1); })) {
{
(void)(x_97662 = add(x_97662, Value(7.0)));
continue;
}
}
if (less(q2_97669, Value(0.4), 0)) {
{
(void)({ const Value t232181 = K2_97657; ({ const Value t232182[] = {x_97662, Value(6.4)}; invoke(t232181, NM(81), SITE(144783), t232182, uint32_t(2)); }); });
(void)({ const Value t232183 = K2_97657; ({ const Value t232184[] = {x_97662, Value(6.4), ({ const Value t232185 = K2_97657; ({ const Value t232186[] = {G.CARS3_4382}; invoke(t232185, NM(1128), SITE(144784), t232186, uint32_t(1)); }); }), Value(3.0)}; invoke(t232183, NM(1846), SITE(144785), t232184, uint32_t(4)); }); });
(void)({ const Value t232187 = K2_97657; ({ const Value t232188[] = {add(x_97662, Value(2.8)), Value(7.2), Value(1.84), Value(1.0)}; invoke(t232187, NM(1778), SITE(144786), t232188, uint32_t(4)); }); });
(void)(x_97662 = add(x_97662, Value(6.4)));
}
} else {
if (less(q2_97669, Value(0.62), 0)) {
{
(void)({ const Value t232189 = K2_97657; ({ const Value t232190[] = {x_97662, Value(6.0), Value(3.0), ({ const Value t232191 = K2_97657; ({ const Value t232192[] = {listed({get(G.C2_4379, NM(1840), SITE(144787)), get(G.C2_4379, NM(97), SITE(144788)), listed({Value(142.0), Value(74.0), Value(52.0)})})}; invoke(t232191, NM(1128), SITE(144789), t232192, uint32_t(1)); }); }), made(SHAPE(679), {listed({listed({Value(142.0), Value(86.0), Value(44.0)}), listed({Value(176.0), Value(140.0), Value(62.0)}), listed({Value(96.0), Value(108.0), Value(54.0)}), listed({Value(120.0), Value(56.0), Value(40.0)})})})}; invoke(t232189, NM(1839), SITE(144790), t232190, uint32_t(5)); }); });
(void)(x_97662 = add(x_97662, Value(4.0)));
}
} else {
if (less(q2_97669, Value(0.8), 0)) {
{
(void)({ const Value t232193 = K2_97657; ({ const Value t232194[] = {x_97662, Value(8.0), ({ const Value t232195 = K2_97657; ({ const Value t232196[] = {listed({listed({Value(178.0), Value(172.0), Value(156.0)}), listed({Value(150.0), Value(120.0), Value(74.0)}), listed({Value(96.0), Value(112.0), Value(112.0)})})}; invoke(t232195, NM(1128), SITE(144791), t232196, uint32_t(1)); }); }), Value(4.8), Value(2.2)}; invoke(t232193, NM(1842), SITE(144792), t232194, uint32_t(5)); }); });
{ double i_97670 = 0.0;
for (; (i_97670 < 4.0); (i_97670 = (i_97670 + 1.0))) {
(void)({ const Value t232198 = K2_97657; ({ const Value t232199[] = {({ Value t232200 = add(x_97662, Value(0.5)); add(t232200, Value((i_97670 * 0.75))); }), Value(8.8), Value(2.24), Value(1.0)}; invoke(t232198, NM(1778), SITE(144793), t232199, uint32_t(4)); }); });
} }
(void)(x_97662 = add(x_97662, Value(6.0)));
}
} else {
{
(void)({ const Value t232201 = K2_97657; ({ const Value t232202[] = {x_97662, Value(6.0)}; invoke(t232201, NM(81), SITE(144794), t232202, uint32_t(2)); }); });
(void)({ const Value t232203 = K2_97657; ({ const Value t232204[] = {add(x_97662, Value(1.4)), Value(6.0), ({ const Value t232205 = K2_97657; ({ const Value t232206[] = {listed({get(G.C2_4379, NM(24), SITE(144795)), get(G.C2_4379, NM(1840), SITE(144796)), get(G.C2_4379, NM(1656), SITE(144797))})}; invoke(t232205, NM(1128), SITE(144798), t232206, uint32_t(1)); }); })}; invoke(t232203, NM(1841), SITE(144799), t232204, uint32_t(3)); }); });
(void)({ const Value t232207 = K2_97657; ({ const Value t232208[] = {add(x_97662, Value(0.8)), add(x_97662, Value(2.2)), Value(6.0), Value(6.6), Value(0.0), Value(0.7), listed({Value(92.0), Value(74.0), Value(58.0)})}; invoke(t232207, NM(476), SITE(144800), t232208, uint32_t(7)); }); });
(void)({ const Value t232209 = K2_97657; ({ const Value t232210[] = {add(x_97662, Value(1.4)), Value(6.9), Value(0.4)}; invoke(t232209, NM(1778), SITE(144801), t232210, uint32_t(3)); }); });
(void)(x_97662 = add(x_97662, Value(4.0)));
}
}
}
}
}
}
if (((Jmod(num(n3_97661), 3.0) == 0.0) && less(X_97658, Value(420.0), 0))) {
(void)({ const Value t232211 = K2_97657; ({ const Value t232212[] = {Value((num(X_97658) - 2.4)), Value(2.6)}; invoke(t232211, NM(3399), SITE(144802), t232212, uint32_t(2)); }); });
}
if ((Jmod(num(n3_97661), 3.0) == 1.0)) {
(void)({ const Value t232213 = K2_97657; ({ const Value t232214[] = {Value((num(X_97658) - 2.5)), Value(3.2), Value(4.6), ({ const Value t232215 = K2_97657; ({ const Value t232216[] = {listed({get(G.C2_4379, NM(1840), SITE(144803)), get(G.C2_4379, NM(97), SITE(144804)), get(G.C2_4379, NM(24), SITE(144805))})}; invoke(t232215, NM(1128), SITE(144806), t232216, uint32_t(1)); }); })}; invoke(t232213, NM(3400), SITE(144807), t232214, uint32_t(4)); }); });
}
return undefined;
}
// function 136070
Value w16515(const Call& c) { (void)c;     Value f3_98457 = c[0]; 
return get(f3_98457, NM(1788), SITE(145999));
}
// wr 136157
Value f16537(Value e_98579, double o3_98580, Value r4_98581, Value W9_98532) { 
Value v_98582 = ({ const Value t234392[] = {e_98579, Value(o3_98580)}; call(W9_98532, undefined, t234392, uint32_t(2)); });
return listed({({ Value t234393 = element(v_98582, 0.0); add(t234393, Value((num(r4_98581) * 0.55))); }), ({ Value t234394 = element(v_98582, 1.0); add(t234394, Value((num(r4_98581) * 0.5))); })});
}
// function 136340
Value w16571(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_98822 = c.fn->held_()[0];  Value i_98823 = c[0]; 
return Value(({ double t234678 = std::fabs((num(get(i_98823, NM(103), SITE(146238))) - num(s2_98822))); less(Value(t234678), add(get(G.STOP_1480, NM(123), SITE(146239)), Value(30.0)), 0); }));
}
// function 136485
Value w16613(const Call& c) { (void)c;   const Value o_99011 = c.fn->held_()[0];  Value f3_99026 = c[0]; 
return Value((num(({ const Value t234911[] = {f3_99026}; call(o_99011, undefined, t234911, uint32_t(1)); })) - 2.2));
}
// function 136947
Value w16708(const Call& c) { (void)c;   const double o0_99460 = num(c.fn->held_()[0]);  Value e_99463 = c[0]; 
return listed({Value(({ double t235576 = ({ double t235575 = (num(get(e_99463, NM(103), SITE(147017))) - o0_99460); Jhypot(t235575, num(get(e_99463, NM(493), SITE(147018)))); }); (t235576 + (equal(get(get(e_99463, NM(550), SITE(147019)), NM(83), SITE(147020)), TX(1531)) ? 400.0 : 0.0)); })), e_99463});
}
// middle2 137395
Value w16748(const Call& c) { Globals& G = *now_; (void)c;     Value p_99665 = c[0]; 
double a2_99666 = 0.0; double x_99667 = 0.0;
{ double i_99668 = 0.0; double j_99669 = (num(lengthOf(p_99665, SITE(147187))) - 1.0);
for (; ({ double t235776 = i_99668; less(Value(t235776), lengthOf(p_99665, SITE(147188)), 0); }); (void)(j_99669 = ({ const double t235774 = i_99668; i_99668 = (t235774 + 1.0); t235774; }))) {
{
double k_99670 = ({ double t235779 = ({ Value t235777 = element(element(p_99665, j_99669), 0.0); (num(t235777) * num(element(element(p_99665, i_99668), 1.0))); }); (t235779 - ({ Value t235778 = element(element(p_99665, i_99668), 0.0); (num(t235778) * num(element(element(p_99665, j_99669), 1.0))); })); });
(void)(a2_99666 = (a2_99666 + k_99670));
(void)(x_99667 = ({ double t235781 = x_99667; (t235781 + (num(({ Value t235780 = element(element(p_99665, j_99669), 0.0); add(t235780, element(element(p_99665, i_99668), 0.0)); })) * k_99670)); }));
}
} }
return (less(({ const Value t235783[] = {Value(a2_99666)}; call(G.abs10_4496, undefined, t235783, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_99665, 0.0), 0.0) : Value(({ double t235782 = (x_99667 / 3.0); (t235782 / a2_99666); })));
}
// constructor 139242
Value w16839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value site_99949 = c[0]; Value t236394 = c[1]; if (t236394.undef()) t236394 = Value(7.0); Value seed2_99950 = t236394; 
(void)({ const Value t236397 = ({ const Value t236396 = ({ Value t236395 = G.ACTS_4592; element(t236395, get(site_99949, NM(234), SITE(147554))); }); truthy(t236396) ? t236396 : null; }); set(self, NM(1914), t236397, SITE(147555)); t236397; });
(void)({ const Value t236398 = get(site_99949, NM(234), SITE(147556)); set(self, NM(1136), t236398, SITE(147557)); t236398; });
(void)({ const Value t236401 = ({ const Value t236400 = ({ Value t236399 = G.PLACE_4590; element(t236399, get(site_99949, NM(234), SITE(147558))); }); truthy(t236400) ? t236400 : Value(0.0); }); set(self, NM(81), t236401, SITE(147559)); t236401; });
(void)({ const Value t236402 = seed2_99950; set(self, NM(492), t236402, SITE(147560)); t236402; });
(void)({ const double t236403 = 0.0; set(self, NM(174), Value(t236403), SITE(147561)); t236403; });
(void)({ const double t236404 = 0.0; set(self, NM(126), Value(t236404), SITE(147562)); t236404; });
(void)({ const Value t236405 = Value(object()); set(self, NM(2777), t236405, SITE(147563)); t236405; });
(void)({ const Value t236406 = null; set(self, NM(2189), t236406, SITE(147564)); t236406; });
(void)({ const Value t236407 = Value(array()); set(self, NM(1331), t236407, SITE(147565)); t236407; });
(void)({ const double t236408 = 0.0; set(self, NM(1073), Value(t236408), SITE(147566)); t236408; });
(void)({ const double t236409 = 14.0; set(self, NM(113), Value(t236409), SITE(147567)); t236409; });
(void)({ const bool t236410 = false; set(self, NM(1132), Value(t236410), SITE(147568)); t236410; });
(void)({ const bool t236411 = false; set(self, NM(2122), Value(t236411), SITE(147569)); t236411; });
(void)({ const double t236412 = 200.0; set(self, NM(586), Value(t236412), SITE(147570)); t236412; });
return self;
}
// marks 141122
Value w16937(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S03_100338 = c[0]; Value len3_100339 = c[1]; Value fine2_100340 = c[2]; 
Value w_100341 = get(self, NM(4), SITE(148300)); Value M7_100342 = ({ Value t237314; t237314 = ({ const Value t237315 = get(self, NM(606), SITE(148301)); if (t237315.none()) goto L237313; ({ const Value t237316[] = {S03_100338, add(S03_100338, len3_100339)}; invoke(t237315, NM(450), SITE(148302), t237316, uint32_t(2)); }); }); L237313: t237314; }); Value more8_100343 = (truthy(M7_100342) ? ({ const Value t237319 = ({ const Value t237317 = w_100341; ({ const Value t237318[] = {Value((num(S03_100338) - 5.0)), add(add(S03_100338, len3_100339), Value(5.0)), TX(61)}; invoke(t237317, NM(100), SITE(148303), t237318, uint32_t(3)); }); }); ({ const Value t237320[] = {Value(function(w16938, "", 1, {}, 2))}; invoke(t237319, NM(206), SITE(148304), t237320, uint32_t(1)); }); }) : f4364(w_100341, S03_100338, add(S03_100338, len3_100339)));
(void)({ const Value t237321 = more8_100343; ({ Arr* t237322 = array(1); spread(t237322, ({ Value t237323 = get(self, NM(104), SITE(148305)); f4070(w_100341, t237323, S03_100338, add(S03_100338, len3_100339), fine2_100340); })); const Value t237322r = invoke(t237321, NM(2), SITE(148306), t237322->a, uint32_t(t237322->n)); keep(t237322); t237322r; }); });
if (truthy(({ const Value t237325 = ({ const Value t237324 = fine2_100340; !truthy(t237324) ? t237324 : Value(!truthy(M7_100342)); }); !truthy(t237325) ? t237325 : Value(!truthy(get(w_100341, NM(482), SITE(148307)))); }))) {
for (Walk t237326(({ const Value t237327 = get(self, NM(104), SITE(148308)); ({ const Value t237328[] = {Value((num(S03_100338) - 30.0)), add(add(S03_100338, len3_100339), Value(30.0))}; invoke(t237327, NM(1472), SITE(148309), t237328, uint32_t(2)); }); })); t237326.next();) { Value q2_100345 = t237326.now();
for (Walk t237329(listed({Value(0.0), Value(3.0), Value(6.0), Value(10.0), Value(15.0), Value(20.0), Value(26.0)})); t237329.next();) { Value e_100346 = t237329.now();
(void)({ const Value t237330 = more8_100343; ({ const Value t237331[] = {add(get(q2_100345, NM(60), SITE(148310)), e_100346), Value((num(get(q2_100345, NM(129), SITE(148311))) - num(e_100346)))}; invoke(t237330, NM(2), SITE(148312), t237331, uint32_t(2)); }); });
}
}
}
return more8_100343;
}
// function 142060
Value w17097(const Call& c) { (void)c;   const Value X_101187 = c.fn->held_()[0];  Value i_101193 = c[0]; 
return Value((less(X_101187, Value((num(get(i_101193, NM(103), SITE(149837))) - 9.0)), 1) && less(X_101187, add(get(i_101193, NM(101), SITE(149838)), Value(9.0)), 0)));
}
// function 142215
Value w17134(const Call& c) { (void)c;   const Value X_101377 = c.fn->held_()[0]; const Value z_101367 = c.fn->held_()[1];  Value q3_101402 = c[0]; 
return Value(((less(X_101377, Value((num(get(q3_101402, NM(103), SITE(150171))) - 6.0)), 1) && less(X_101377, add(get(q3_101402, NM(101), SITE(150172)), Value(6.0)), 0)) && less(z_101367, Value(300.0), 0)));
}
// paint4 142483
Value f17173(Value at19_101673, Value draw5_101674, Value st6_101664, Value i_101655, Value opt_101662, Value f3_101659, Value old3_101661) { 
Value t_101675 = get(st6_101664, NM(502), SITE(151161));
(void)({ const Value t240341 = ({ const Value t240340 = i_101655; Value t240339 = get(t240340, NM(1117), SITE(151162)); if (t240339.none()) { t240339 = t_101675; set(t240340, NM(1117), t240339, SITE(151163)); } t240339; }); set(st6_101664, NM(502), t240341, SITE(151164)); t240341; });
Value c2_101676 = undefined;
{ Finally fin_240342([&] {
(void)({ const Value t240343 = t_101675; set(st6_101664, NM(502), t240343, SITE(151165)); t240343; });
});
{
(void)(c2_101676 = ({ const Value t240344 = st6_101664; ({ const Value t240345[] = {({ Obj* t240346 = object(5); copyInto(t240346, at19_101673); copyInto(t240346, opt_101662); t240346->put(NM(152), Value((num(get(at19_101673, NM(152), SITE(151166))) * num(f3_101659)))); t240346->put(NM(3), Value(f17172(get(at19_101673, NM(3), SITE(151167)), f3_101659))); t240346->put(NM(226), ({ const Value t240347 = get(at19_101673, NM(226), SITE(151168)); !truthy(t240347) ? t240347 : Value(f17172(get(at19_101673, NM(226), SITE(151169)), f3_101659)); })); Value{t240346}; }), draw5_101674}; invoke(t240344, NM(193), SITE(151170), t240345, uint32_t(2)); }); }));
}
}
if (truthy(c2_101676)) {
{
(void)({ const Value t240348 = get(c2_101676, NM(476), SITE(151171)); set(i_101655, NM(476), t240348, SITE(151172)); t240348; });
(void)({ Value t240350 = c2_101676; ({ const Value t240349 = get(st6_101664, NM(66), SITE(151173)); set(t240350, NM(66), t240349, SITE(151174)); t240349; }); });
}
} else {
(void)({ const bool t240351 = true; set(i_101655, NM(1890), Value(t240351), SITE(151175)); t240351; });
}
if (truthy(old3_101661)) {
(void)({ const Value t240352 = old3_101661; invoke(t240352, NM(735), SITE(151176), nullptr, uint32_t(0)); });
}
return c2_101676;
}
Value w17173(const Call& c) { (void)c; const Value st6_101664 = c.fn->held_()[0]; const Value i_101655 = c.fn->held_()[1]; const Value opt_101662 = c.fn->held_()[2]; const Value f3_101659 = c.fn->held_()[3]; const Value old3_101661 = c.fn->held_()[4]; return Value(f17173(c[0], c[1], st6_101664, i_101655, opt_101662, f3_101659, old3_101661)); }
// back3 142864
Value w17212(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101962 = c[0]; Value out10_101963 = c[1]; Value H7_101964 = c[2]; Value solid3_101965 = c[3]; 
Value c2_101966 = get(i_101962, NM(1820), SITE(151544)); Value V5_101967 = Value(array()); Value S44_101968 = Value(array()); Value sg_101969 = get(i_101962, NM(271), SITE(151545)); double lat2_101970 = (num(sg_101969) * (num(get(i_101962, NM(493), SITE(151546))) - 30.0)); Value hs_101971 = construct(global(NM(679), SITE(151547)), nullptr, uint32_t(0)); Value rise_101972 = Value(function(w17213, "rise", 1, {hs_101971, out10_101963, Value(lat2_101970), sg_101969, i_101962, self}, 2)); Value r0_101973 = ({ const Value t240657[] = {get(i_101962, NM(477), SITE(151548))}; call(rise_101972, undefined, t240657, uint32_t(1)); }); Value r12_101974 = ({ const Value t240658[] = {({ Value t240659 = get(i_101962, NM(477), SITE(151549)); add(t240659, get(i_101962, NM(997), SITE(151550))); })}; call(rise_101972, undefined, t240658, uint32_t(1)); }); bool level2_101975 = ((std::fabs((num(r12_101974) - num(r0_101973))) < 0.8) && (std::fabs((num(({ const Value t240660[] = {({ Value t240661 = get(i_101962, NM(477), SITE(151551)); add(t240661, Value((num(get(i_101962, NM(997), SITE(151552))) / 2.0))); })}; call(rise_101972, undefined, t240660, uint32_t(1)); })) - num(r0_101973))) < 0.8)); double n3_101976 = (level2_101975 ? std::ceil((num(get(i_101962, NM(997), SITE(151553))) / 50.0)) : std::ceil((num(get(i_101962, NM(997), SITE(151554))) / 10.0))); Value up6_101977 = (level2_101975 ? Value(function(w17214, "", 0, {r0_101973}, 2)) : rise_101972); double Y0_101978 = (num(H7_101964) - num(get(out10_101963, NM(8), SITE(151555)))); Value u_101979 = Value(function(w17215, "u", 1, {c2_101966}, 2)); Value at19_101980 = Value(function(w17216, "at19", 2, {out10_101963, Value(Y0_101978), up6_101977, self}, 2));
if (!truthy(solid3_101965)) {
{
{ double j_102000 = 0.0;
for (; (j_102000 < n3_101976); (j_102000 = (j_102000 + 1.0))) {
{
double ma_102001 = ({ double t240664 = ((-num(get(i_101962, NM(997), SITE(151556)))) / 2.0); (t240664 + (({ Value t240663 = get(i_101962, NM(997), SITE(151557)); (num(t240663) * j_102000); }) / n3_101976)); }); double mb_102002 = ({ double t240666 = ((-num(get(i_101962, NM(997), SITE(151558)))) / 2.0); (t240666 + (({ Value t240665 = get(i_101962, NM(997), SITE(151559)); (num(t240665) * (j_102000 + 1.0)); }) / n3_101976)); });
(void)({ Value t240673 = ({ const Value t240667[] = {({ Value t240669 = get(i_101962, NM(477), SITE(151560)); add(t240669, Value((({ Value t240668 = get(i_101962, NM(997), SITE(151561)); (num(t240668) * j_102000); }) / n3_101976))); }), Value(lat2_101970)}; call(at19_101980, undefined, t240667, uint32_t(2)); }); Value t240674 = ({ const Value t240670[] = {({ Value t240672 = get(i_101962, NM(477), SITE(151562)); add(t240672, Value((({ Value t240671 = get(i_101962, NM(997), SITE(151563)); (num(t240671) * (j_102000 + 1.0)); }) / n3_101976))); }), Value(lat2_101970)}; call(at19_101980, undefined, t240670, uint32_t(2)); }); Value t240675 = get(c2_101966, NM(368), SITE(151564)); Value t240676 = get(c2_101966, NM(369), SITE(151565)); double t240677 = f17215(Value((less(sg_101969, Value(0.0), 0) ? ma_102001 : (-ma_102001))), c2_101966); f17217(V5_101967, t240673, t240674, t240675, t240676, t240677, f17215(Value((less(sg_101969, Value(0.0), 0) ? mb_102002 : (-mb_102002))), c2_101966), c2_101966); });
}
} }
for (Walk t240678(({ const Value t240680 = get(c2_101966, NM(621), SITE(151566)); truthy(t240680) ? t240680 : Value(array()); })); t240678.next();) { const Value t240679 = listOf(t240678.now()); Value m3_102003 = element(t240679, 0.0); Value h4_102004 = element(t240679, 1.0); Value s2_102005 = element(t240679, 3.0);
{
if ((((num(s2_102005) * (-num(sg_101969))) < 0.0) || less(h4_102004, Value(5.0), 0))) {
continue;
}
double X_102006 = ({ Value t240682 = ({ Value t240681 = get(i_101962, NM(477), SITE(151567)); add(t240681, Value((num(get(i_101962, NM(997), SITE(151568))) / 2.0))); }); (num(t240682) - (num(sg_101969) * num(m3_102003))); }); double deep4_102007 = Jmin(24.0, (6.0 + (num(h4_102004) * 0.4)));
if ((less(Value(X_102006), get(i_101962, NM(477), SITE(151569)), 0) || less(Value(X_102006), ({ Value t240683 = get(i_101962, NM(477), SITE(151570)); add(t240683, get(i_101962, NM(997), SITE(151571))); }), 1))) {
continue;
}
(void)({ Value t240687 = ({ const Value t240684[] = {Value(X_102006), Value(lat2_101970)}; call(at19_101980, undefined, t240684, uint32_t(2)); }); Value t240688 = ({ const Value t240685[] = {Value(X_102006), Value((lat2_101970 + (num(sg_101969) * deep4_102007)))}; call(at19_101980, undefined, t240685, uint32_t(2)); }); double t240689 = Jmax(num(get(c2_101966, NM(368), SITE(151572))), (-3.0)); double t240690 = ({ Value t240686 = get(c2_101966, NM(369), SITE(151573)); Jmin(num(t240686), num(add(h4_102004, Value(0.4)))); }); double t240691 = f17215(add(m3_102003, Value((num(s2_102005) * 0.3))), c2_101966); f17217(S44_101968, t240687, t240688, Value(t240689), Value(t240690), t240691, f17215(add(m3_102003, Value(((num(s2_102005) * deep4_102007) * 0.7))), c2_101966), c2_101966); });
}
}
(void)({ const Value t240695 = ({ const Value t240692 = get(self, NM(522), SITE(151574)); ({ const Value t240693[] = {TX(2617), ({ const Value t240694[] = {V5_101967}; construct(global(NM(205), SITE(151575)), t240694, uint32_t(1)); })}; invoke(t240692, NM(1889), SITE(151576), t240693, uint32_t(2)); }); }); set(i_101962, NM(302), t240695, SITE(151577)); t240695; });
if (truthy(lengthOf(S44_101968, SITE(151578)))) {
(void)({ const Value t240699 = ({ const Value t240696 = get(self, NM(522), SITE(151579)); ({ const Value t240697[] = {TX(2617), ({ const Value t240698[] = {S44_101968}; construct(global(NM(205), SITE(151580)), t240698, uint32_t(1)); })}; invoke(t240696, NM(1889), SITE(151581), t240697, uint32_t(2)); }); }); set(i_101962, NM(568), t240699, SITE(151582)); t240699; });
}
(void)({ const bool t240700 = true; set(i_101962, NM(3511), Value(t240700), SITE(151583)); t240700; });
}
}
if ((less(get(i_101962, NM(493), SITE(151584)), Value(260.0), 0) && !truthy(solid3_101965))) {
(void)({ const Value t240701 = self; ({ const Value t240702[] = {i_101962, Value(function(w17218, "", 2, {at19_101980, i_101962, sg_101969, Value(lat2_101970)}, 2)), Value((num(get(i_101962, NM(997), SITE(151585))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_101979}; invoke(t240701, NM(3512), SITE(151586), t240702, uint32_t(6)); }); });
}
return undefined;
}
// path3 143559
Value w17277(const Call& c) { Globals& G = *now_; (void)c;     Value d_102391 = c[0]; 
Value p_102392 = ({ const Value t241787 = G.kept14_4734; ({ const Value t241788[] = {d_102391}; invoke(t241787, NM(75), SITE(152725), t241788, uint32_t(1)); }); });
if (!truthy(p_102392)) {
{
if (less(get(G.kept14_4734, NM(111), SITE(152726)), Value(4000.0), 1)) {
(void)({ const Value t241789 = G.kept14_4734; invoke(t241789, NM(530), SITE(152727), nullptr, uint32_t(0)); });
}
Value a2_102393 = ({ const Value t241790[] = {d_102391}; construct(global(NM(274), SITE(152728)), t241790, uint32_t(1)); }); Value b_102394 = construct(global(NM(274), SITE(152729)), nullptr, uint32_t(0));
(void)({ const Value t241791 = b_102394; ({ const Value t241792[] = {a2_102393, G.M6_4733}; invoke(t241791, NM(379), SITE(152730), t241792, uint32_t(2)); }); });
Value both2_102395 = ({ const Value t241793[] = {a2_102393}; construct(global(NM(274), SITE(152731)), t241793, uint32_t(1)); });
(void)({ const Value t241794 = both2_102395; ({ const Value t241795[] = {b_102394}; invoke(t241794, NM(379), SITE(152732), t241795, uint32_t(1)); }); });
(void)({ const Value t241796 = G.kept14_4734; ({ const Value t241797[] = {d_102391, (p_102392 = listed({a2_102393, both2_102395, b_102394}))}; invoke(t241796, NM(76), SITE(152733), t241797, uint32_t(2)); }); });
}
}
return p_102392;
}
// function 143638
Value w17294(const Call& c) { (void)c;     Value q2_102450 = c[0]; 
return Value(equal(element(q2_102450, 1.0), TX(120)));
}
// need3 144999
double f17326(double q2_102568, Value b2_102569, Value h4_102561, Value y02_102563) { 
double a3_102570 = (-9.0);
{ double i_102571 = 3.0;
for (; ({ double t242129 = i_102571; less(Value(t242129), lengthOf(get(h4_102561, NM(688), SITE(152963)), SITE(152964)), 0); }); (i_102571 = (i_102571 + 1.0))) {
(void)(a3_102570 = ({ double t242132 = a3_102570; Jmax(t242132, (num(({ double t242131 = (q2_102568 * num(add(Value((i_102571 * 0.05)), b2_102569))); add(Value(t242131), ({ Value t242130 = get(h4_102561, NM(688), SITE(152965)); element(t242130, i_102571); })); })) - num(y02_102563))); }));
} }
return a3_102570;
}
// function 145204
Value w17387(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_102827 = c.fn->held_()[0]; const Value tail4_102828 = c.fn->held_()[1];  Value t_102829 = c[0]; 
return ({ const Value t242474 = G.SHAPES3_4766; const Value t242475 = element(t242474, element(element(G.OUT2_2492, place9_102827), 0.0)); ({ const Value t242476[] = {({ const Value t242477[] = {t_102829}; construct(G.Shape_4763, t242477, uint32_t(1)); }), t_102829, tail4_102828}; call(t242475, t242474, t242476, uint32_t(3)); }); });
}
// THROW 146858
Value w17554(const Call& c) { (void)c;     Value attr_103695 = c[0]; Value body3_103696 = c[1]; Value cut3_103697 = c[2]; 
return listed({glue({TX(13956), attr_103695, TX(13962), body3_103696, TX(13963)}), glue({TX(13964), cut3_103697, TX(13965)})});
}
// function 147798
Value w17601(const Call& c) { (void)c;   const Value was_103952 = c.fn->held_()[0]; const Value i_103950 = c.fn->held_()[1]; const Value v_103951 = c.fn->held_()[2];  Value q2_103955 = c[0]; Value n3_103956 = c[1]; 
return ({ const Value t245599 = global(NM(50), SITE(155944)); ({ const Value t245600[] = {({ const Value t245601 = element(was_103952, n3_103956); truthy(t245601) ? t245601 : Value(object()); }), element(q2_103955, 3.0), made(SHAPE(2408), {Value(({ Value t245603 = ({ Value t245602 = get(i_103950, NM(477), SITE(155945)); add(t245602, element(q2_103955, 1.0)); }); (num(t245603) - num(get(v_103951, NM(103), SITE(155946)))); })), get(v_103951, NM(271), SITE(155947)), add(Value((num(get(v_103951, NM(495), SITE(155948))) * 8.0)), n3_103956), Value(0.0), ({ const Value t245604 = get(element(q2_103955, 3.0), NM(442), SITE(155949)); truthy(t245604) ? t245604 : Value(1.0); })})}; invoke(t245599, NM(55), SITE(155950), t245600, uint32_t(3)); }); });
}
// sure 148728
Value w17680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_104270 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_104395 = c[0]; Value f3_104396 = c[1]; 
{ try {
return call(f3_104396, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t246515) { (void)t246515; Value e_104397 = t246515.v;
Value T6_104398 = ({ const Value t246517 = _Ahead_104270->v; Value t246516 = get(t246517, NM(2235), SITE(156676)); if (!truthy(t246516)) { t246516 = construct(global(NM(679), SITE(156678)), nullptr, uint32_t(0)); set(t246517, NM(2235), t246516, SITE(156677)); } t246516; }); Value k_104399 = ({ Value t246518 = add(name_104395, TX(2952)); add(t246518, get(e_104397, NM(2816), SITE(156679))); }); Value n3_104400 = ({ const Value t246521 = ({ const Value t246519 = T6_104398; ({ const Value t246520[] = {k_104399}; invoke(t246519, NM(75), SITE(156680), t246520, uint32_t(1)); }); }); truthy(t246521) ? t246521 : Value(0.0); });
(void)({ const Value t246522 = T6_104398; ({ const Value t246523[] = {k_104399, add(n3_104400, Value(1.0))}; invoke(t246522, NM(76), SITE(156681), t246523, uint32_t(2)); }); });
if (!truthy(n3_104400)) {
(void)({ const Value t246524 = global(NM(2497), SITE(156682)); ({ const Value t246525[] = {TX(2903), k_104399, ({ const Value t246531 = ({ const Value t246529 = ({ const Value t246527 = ({ const Value t246526 = get(e_104397, NM(1612), SITE(156683)); truthy(t246526) ? t246526 : TX(2); }); ({ const Value t246528[] = {TX(2063)}; invoke(t246527, NM(20), SITE(156684), t246528, uint32_t(1)); }); }); ({ const Value t246530[] = {Value(1.0), Value(4.0)}; invoke(t246529, NM(74), SITE(156685), t246530, uint32_t(2)); }); }); ({ const Value t246532[] = {TX(67)}; invoke(t246531, NM(17), SITE(156686), t246532, uint32_t(1)); }); })}; invoke(t246524, NM(32), SITE(156687), t246525, uint32_t(3)); }); });
}
return null;
} }
}
// whole2 149692
Value w17775(const Call& c) { Globals& G = *now_; (void)c;     Value i_105041 = c[0]; Value C7_105042 = c[1]; Value m3_105043 = c[2]; Value half6_105044 = c[3]; Value a2_105045 = c[4]; Value b_105046 = c[5]; Value at19_105047 = c[6]; Value s2_105048 = c[7]; 
Value L5_105049 = ({ const Value t248461 = ({ const Value t248460[] = {i_105041, C7_105042}; call(G.small_231, undefined, t248460, uint32_t(2)); }); ({ const Value t248462[] = {Value(function(w17776, "", 1, {}, 2))}; invoke(t248461, NM(70), SITE(158436), t248462, uint32_t(1)); }); });
Value best2_105051 = m3_105043; double low9_105052 = f17777(m3_105043, L5_105049, half6_105044);
if (!truthy(low9_105052)) {
return m3_105043;
}
{ double d_105058 = 0.1;
for (; (d_105058 <= 4.5); (void)(d_105058 = (d_105058 + 0.1))) {
for (Walk t248464(listed({add(m3_105043, Value((num(s2_105048) * d_105058))), Value((num(m3_105043) - (num(s2_105048) * d_105058)))})); t248464.next();) { Value v_105059 = t248464.now();
{
if (((less(v_105059, a2_105045, 0) || less(v_105059, b_105046, 1)) || ((!equal(at19_105047, null) && ({ double t248465 = (num(s2_105048) * num(v_105059)); (t248465 < (num(s2_105048) * num(at19_105047))); })) && ({ double t248466 = (num(s2_105048) * num(v_105059)); (t248466 < (num(s2_105048) * num(m3_105043))); })))) {
continue;
}
double n3_105060 = f17777(v_105059, L5_105049, half6_105044);
if ((n3_105060 < low9_105052)) {
{
(void)(low9_105052 = n3_105060);
(void)(best2_105051 = v_105059);
}
}
}
}
} }
return best2_105051;
}
// constructor 149715
Value w17779(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t248476[] = {call(G.sheet6_4960, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t248476, uint32_t(1), fresh); });
(void)({ Value t248478 = get(self, NM(103), SITE(158441)); ({ const Value t248477 = Value(function(w17780, "", 0, {}, 2)); set(t248478, NM(1960), t248477, SITE(158442)); t248477; }); });
return self;
}
// tone 149806
Value w17797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_105098 = c[0]; 
double a2_105099 = (0.8 + (0.045 * num(({ const Value t248532 = get(self, NM(613), SITE(158495)); truthy(t248532) ? t248532 : Value(0.0); }))));
return Value(function(w17798, "", 1, {L5_105098, Value(a2_105099)}, 2));
}
// noise3 150934
Value w17870(const Call& c) { Globals& G = *now_; (void)c;     Value u_105660 = c[0]; Value s2_105661 = c[1]; 
double i_105662 = std::floor(num(u_105660)); double f3_105663 = (num(u_105660) - i_105662); Value a2_105664 = ({ const Value t249900[] = {add(Value((i_105662 * 7919.0)), s2_105661)}; call(G.grain_5001, undefined, t249900, uint32_t(1)); }); Value b_105665 = ({ const Value t249901[] = {add(Value(((i_105662 + 1.0) * 7919.0)), s2_105661)}; call(G.grain_5001, undefined, t249901, uint32_t(1)); });
return add(a2_105664, Value(((((num(b_105665) - num(a2_105664)) * f3_105663) * f3_105663) * (3.0 - (2.0 * f3_105663)))));
}
// sweep 151373
Value w17919(const Call& c) { Globals& G = *now_; (void)c;     Value o_105876 = c[0]; Value u_105877 = c[1]; 
(void)({ const Value t250286[] = {o_105876, Value((G.STAND2_5032 - 0.05)), Value(20.0), Value(24.0), TX(14025), TX(1375)}; call(G.pose3_5048, undefined, t250286, uint32_t(6)); });
double s2_105878 = std::sin(((num(u_105877) * G.TAU63_5008) * 0.7));
(void)({ const Value t250287 = o_105876; const Value t250288 = Value(9.0); const Value t250289 = element(t250287, t250288); const Value t250290 = add(t250289, Value((0.12 * s2_105878))); put(t250287, t250288, t250290); t250290; });
(void)({ const Value t250291 = o_105876; const Value t250292 = Value(11.0); const Value t250293 = element(t250291, t250292); const Value t250294 = add(t250293, Value((0.1 * s2_105878))); put(t250291, t250292, t250294); t250294; });
(void)({ const double t250295 = 0.18; put(o_105876, Value(3.0), Value(t250295)); t250295; });
(void)({ const double t250296 = (-0.16); put(o_105876, Value(6.0), Value(t250296)); t250296; });
return undefined;
}
// playing 152017
Value w17953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_106008 = get(self, NM(2254), SITE(160308));
return Value((!!truthy(get(self, NM(702), SITE(160309))) && (((less(lengthOf(get(self, NM(200), SITE(160310)), SITE(160311)), Value(0.0), 1) || !!truthy(get(self, NM(404), SITE(160312)))) || (!!truthy(get(self, NM(2194), SITE(160313))) && less(get(get(self, NM(2194), SITE(160314)), NM(174), SITE(160315)), Value(3.0), 0))) || (!!truthy(w_106008) && less(get(w_106008, NM(1571), SITE(160316)), Value((-45.0)), 1)))));
}
// T6 152233
double f17973(double s2_106124, double w_106110) { 
return (s2_106124 / w_106110);
}
// car 153004
Value w18014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106499 = c[0]; Value v_106500 = c[1]; Value look7_106501 = c[2]; 
if (!truthy(get(self, NM(3447), SITE(161761)))) {
return undefined;
}
Value g_106502 = get(self, NM(3447), SITE(161762)); Value k_106503 = get(v_106500, NM(152), SITE(161763)); Value p_106504 = get(self, NM(2039), SITE(161764)); Value c2_106505 = get(self, NM(2194), SITE(161765)); bool on14_106506 = less(get(self, NM(702), SITE(161766)), Value(0.0), 1); Value ox_106507 = ({ const Value t252529 = v_106500; ({ const Value t252530[] = {get(self, NM(321), SITE(161767))}; invoke(t252529, NM(477), SITE(161768), t252530, uint32_t(1)); }); }); Value y_106508 = get(v_106500, NM(8), SITE(161769)); Value t_106509 = get(self, NM(219), SITE(161770)); Value o_106510 = get(self, NM(2053), SITE(161771));
(void)({ const Value t252531 = x_106499; invoke(t252531, NM(35), SITE(161772), nullptr, uint32_t(0)); });
if (on14_106506) {
{
if (less(get(p_106504, NM(376), SITE(161773)), Value(0.002), 1)) {
(void)f18015(Value(0.0), Value((-num(get(p_106504, NM(376), SITE(161774))))), x_106499, ox_106507, k_106503, y_106508);
}
if (less(get(p_106504, NM(882), SITE(161775)), Value(0.002), 1)) {
(void)({ Value t252533 = ({ Value t252532 = get(g_106502, NM(149), SITE(161776)); add(t252532, Value((num(get(g_106502, NM(3451), SITE(161777))) * 0.3))); }); f18015(t252533, get(p_106504, NM(882), SITE(161778)), x_106499, ox_106507, k_106503, y_106508); });
}
if (truthy(({ const Value t252534 = get(self, NM(2254), SITE(161779)); !truthy(t252534) ? t252534 : get(get(self, NM(2254), SITE(161780)), NM(145), SITE(161781)); }))) {
(void)({ Value t252535 = get(g_106502, NM(149), SITE(161782)); f18015(t252535, Value((num(get(get(self, NM(2254), SITE(161783)), NM(145), SITE(161784))) * 0.13)), x_106499, ox_106507, k_106503, y_106508); });
}
if (truthy(({ const Value t252536 = c2_106505; !truthy(t252536) ? t252536 : get(c2_106505, NM(2909), SITE(161785)); }))) {
{
(void)({ const Value t252537 = x_106499; ({ const Value t252538[] = {Value(0.0), y_106508}; invoke(t252537, NM(187), SITE(161786), t252538, uint32_t(2)); }); });
(void)({ const Value t252539 = x_106499; ({ const Value t252540[] = {Value(1.0), ({ const Value t252541[] = {Value(1.0), Value(0.42), get(c2_106505, NM(2909), SITE(161787))}; call(G.mix12_5014, undefined, t252541, uint32_t(3)); })}; invoke(t252539, NM(188), SITE(161788), t252540, uint32_t(2)); }); });
(void)({ const Value t252542 = x_106499; ({ const Value t252543[] = {Value(0.0), Value((-num(y_106508)))}; invoke(t252542, NM(187), SITE(161789), t252543, uint32_t(2)); }); });
}
}
}
}
double small11_106512 = ((((std::fabs(num(get(p_106504, NM(2436), SITE(161792)))) * num(k_106503)) < 0.35) && (std::fabs(num(get(p_106504, NM(2436), SITE(161793)))) > 0.0001)) ? (Jsign(num(get(p_106504, NM(2436), SITE(161790)))) * 0.35) : ((num(get(p_106504, NM(2436), SITE(161791))) * num(k_106503)) * 0.5)); double dy_106513 = (on14_106506 ? ((num(({ Value t252546 = ({ Value t252544 = get(p_106504, NM(3734), SITE(161794)); add(t252544, get(p_106504, NM(1038), SITE(161795))); }); add(t252546, ({ const Value t252545 = get(self, NM(3802), SITE(161796)); truthy(t252545) ? t252545 : Value(0.0); })); })) * num(k_106503)) + small11_106512) : 0.0);
(void)({ const double t252548 = (truthy(get(self, NM(2244), SITE(161802))) ? (truthy(get(get(self, NM(2244), SITE(161800)), NM(81), SITE(161801))) ? (num(lengthOf(get(({ Value t252547 = G.ART2_708; element(t252547, get(self, NM(495), SITE(161797))); }), NM(236), SITE(161798)), SITE(161799))) - 1.0) : 0.0) : (-1.0)); set(o_106510, NM(212), Value(t252548), SITE(161803)); t252548; });
Value J4_106514 = ({ const bool t252549 = (on14_106506 && !truthy(c2_106505)); !t252549 ? Value(t252549) : get(self, NM(3178), SITE(161804)); });
(void)({ const double t252552 = ({ double t252551 = (truthy(({ const Value t252550 = get(self, NM(2244), SITE(161806)); !truthy(t252550) ? t252550 : Value(on14_106506); })) ? (num(get(p_106504, NM(3735), SITE(161805))) * 0.5) : 0.0); (t252551 - num((truthy(J4_106514) ? get(J4_106514, NM(882), SITE(161807)) : Value(0.0)))); }); set(o_106510, NM(434), Value(t252552), SITE(161808)); t252552; });
(void)({ const Value t252559 = (!on14_106506 ? Value(0.0) : (truthy(c2_106505) ? Value((num(get(p_106504, NM(380), SITE(161809))) * 0.5)) : ({ Value t252558 = ({ Value t252557 = ({ Value t252554 = get(p_106504, NM(380), SITE(161810)); add(t252554, Value(({ Value t252553 = get(p_106504, NM(2436), SITE(161811)); (num(t252553) / num(get(self, NM(435), SITE(161812)))); }))); }); add(t252557, Value((truthy(get(self, NM(2244), SITE(161817))) ? ({ double t252556 = ({ double t252555 = (truthy(get(get(self, NM(2244), SITE(161813)), NM(81), SITE(161814))) ? (-1.0) : 1.0); (t252555 * num(get(p_106504, NM(3735), SITE(161815)))); }); (t252556 / num(get(self, NM(435), SITE(161816)))); }) : 0.0))); }); add(t252558, (truthy(J4_106514) ? get(J4_106514, NM(849), SITE(161818)) : Value(0.0))); }))); set(o_106510, NM(380), t252559, SITE(161819)); t252559; });
(void)({ const Value t252560 = get(p_106504, NM(374), SITE(161820)); set(o_106510, NM(374), t252560, SITE(161821)); t252560; });
(void)({ const Value t252561 = get(p_106504, NM(735), SITE(161822)); set(o_106510, NM(444), t252561, SITE(161823)); t252561; });
(void)({ const Value t252562 = get(self, NM(441), SITE(161824)); set(o_106510, NM(441), t252562, SITE(161825)); t252562; });
if (less(get(self, NM(441), SITE(161826)), Value(0.0), 1)) {
(void)({ const Value t252563 = o_106510; const Value t252565 = get(t252563, NM(380), SITE(161827)); const double t252566 = (num(t252565) - 0.055); set(t252563, NM(380), Value(t252566), SITE(161828)); t252566; });
}
(void)({ const Value t252567 = get(p_106504, NM(362), SITE(161829)); set(o_106510, NM(362), t252567, SITE(161830)); t252567; });
if ((((!truthy(get(self, NM(3803), SITE(161831))) || ({ Value t252568 = element(get(self, NM(3803), SITE(161832)), 0.0); !equal(t252568, get(self, NM(495), SITE(161833))); })) || ({ Value t252569 = element(get(self, NM(3803), SITE(161834)), 1.0); !equal(t252569, get(self, NM(1750), SITE(161835))); })) || ({ Value t252570 = element(get(self, NM(3803), SITE(161836)), 3.0); !equal(t252570, Value(!!truthy(get(self, NM(281), SITE(161837))))); }))) {
(void)({ const Value t252573 = listed({get(self, NM(495), SITE(161838)), get(self, NM(1750), SITE(161839)), ({ const Value t252571[] = {get(self, NM(495), SITE(161840)), get(self, NM(1750), SITE(161841)), ({ const Value t252572 = get(self, NM(1082), SITE(161842)); !truthy(t252572) ? t252572 : Value(!truthy(get(self, NM(281), SITE(161843)))); })}; call(G.racer_729, undefined, t252571, uint32_t(3)); }), Value(!!truthy(get(self, NM(281), SITE(161844))))}); set(self, NM(3803), t252573, SITE(161845)); t252573; });
}
(void)({ const Value t252574 = (truthy(get(self, NM(3797), SITE(161847))) ? G.DRIVES_730 : element(get(self, NM(3803), SITE(161846)), 2.0)); set(o_106510, NM(425), t252574, SITE(161848)); t252574; });
(void)({ const bool t252575 = less(get(t_106509, NM(392), SITE(161849)), Value(0.05), 1); set(o_106510, NM(392), Value(t252575), SITE(161850)); t252575; });
if (equal(get(self, NM(83), SITE(161851)), TX(558))) {
{
(void)({ const Value t252576 = get(p_106504, NM(411), SITE(161852)); set(o_106510, NM(411), t252576, SITE(161853)); t252576; });
(void)({ const Value t252579 = (truthy(c2_106505) ? Value(0.0) : ({ const Value t252577[] = {Value(((num(({ const Value t252578 = get(t_106509, NM(0), SITE(161854)); truthy(t252578) ? t252578 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp19_5013, undefined, t252577, uint32_t(1)); })); set(o_106510, NM(412), t252579, SITE(161855)); t252579; });
(void)({ const Value t252580 = get(self, NM(381), SITE(161856)); set(o_106510, NM(381), t252580, SITE(161857)); t252580; });
}
}
(void)({ const Value t252582 = ({ const Value t252581[] = {get(self, NM(425), SITE(161858))}; call(G.worn_383, undefined, t252581, uint32_t(1)); }); set(o_106510, NM(193), t252582, SITE(161859)); t252582; });
(void)({ const Value t252583 = null; set(o_106510, NM(372), t252583, SITE(161860)); t252583; });
if (truthy(look7_106501)) {
(void)({ const Value t252584 = global(NM(50), SITE(161861)); ({ const Value t252585[] = {o_106510, look7_106501}; invoke(t252584, NM(55), SITE(161862), t252585, uint32_t(2)); }); });
}
if (({ Value t252586 = get(o_106510, NM(723), SITE(161863)); !equal(t252586, ({ 0.0; undefined; })); })) {
{
Value w_106517 = ({ const Value t252587 = get(o_106510, NM(448), SITE(161864)); truthy(t252587) ? t252587 : Value(0.0); });
(void)({ const Value t252588 = (truthy(get(self, NM(2008), SITE(161866))) ? w_106517 : get(o_106510, NM(723), SITE(161865))); set(o_106510, NM(447), t252588, SITE(161867)); t252588; });
if (equal(get(self, NM(2008), SITE(161868)), Value(1.0))) {
(void)({ const Value t252589 = get(o_106510, NM(723), SITE(161869)); set(o_106510, NM(448), t252589, SITE(161870)); t252589; });
}
}
}
(void)({ const Value t252590 = get(get(o_106510, NM(193), SITE(161871)), NM(186), SITE(161872)); set(self, NM(1750), t252590, SITE(161873)); t252590; });
(void)({ const Value t252593 = (truthy(get(o_106510, NM(372), SITE(161879))) ? ({ const Value t252591 = o_106510; ({ const Value t252592[] = {get(get(o_106510, NM(193), SITE(161874)), NM(186), SITE(161875))}; invoke(t252591, NM(372), SITE(161876), t252592, uint32_t(1)); }); }) : get(get(o_106510, NM(193), SITE(161877)), NM(186), SITE(161878))); set(self, NM(1223), t252593, SITE(161880)); t252593; });
(void)({ const Value t252594 = get(o_106510, NM(372), SITE(161881)); set(self, NM(372), t252594, SITE(161882)); t252594; });
(void)({ const Value t252596 = ({ const Value t252595 = look7_106501; !truthy(t252595) ? t252595 : get(look7_106501, NM(49), SITE(161883)); }); set(self, NM(2768), t252596, SITE(161884)); t252596; });
(void)({ const Value t252600 = (truthy(({ const Value t252599 = ({ const bool t252598 = on14_106506; !t252598 ? Value(t252598) : get(self, NM(404), SITE(161886)); }); !truthy(t252599) ? t252599 : get(self, NM(257), SITE(161887)); })) ? ({ const Value t252597 = self; invoke(t252597, NM(403), SITE(161885), nullptr, uint32_t(0)); }) : null); set(o_106510, NM(403), t252600, SITE(161888)); t252600; });
if (truthy(get(self, NM(197), SITE(161889)))) {
{
Value q2_106518 = get(self, NM(197), SITE(161890));
(void)({ const bool t252601 = less(get(q2_106518, NM(392), SITE(161891)), Value(0.05), 1); set(o_106510, NM(392), Value(t252601), SITE(161892)); t252601; });
(void)({ const bool t252602 = (less(get(q2_106518, NM(433), SITE(161893)), Value(0.05), 1) || less(get(q2_106518, NM(227), SITE(161894)), Value(0.05), 1)); set(o_106510, NM(98), Value(t252602), SITE(161895)); t252602; });
(void)({ const bool t252608 = !!truthy(({ const Value t252607 = ({ const Value t252606 = ({ const Value t252605 = ({ const Value t252604 = ({ const bool t252603 = on14_106506; !t252603 ? Value(t252603) : get(self, NM(404), SITE(161896)); }); !truthy(t252604) ? t252604 : Value(!truthy(get(self, NM(257), SITE(161897)))); }); !truthy(t252605) ? t252605 : Value(less(get(get(self, NM(404), SITE(161898)), NM(174), SITE(161899)), Value(0.3), 1)); }); !truthy(t252606) ? t252606 : Value(less(get(get(self, NM(404), SITE(161900)), NM(174), SITE(161901)), Value(2.1), 0)); }); !truthy(t252607) ? t252607 : Value((Jmod((num(get(get(self, NM(404), SITE(161902)), NM(174), SITE(161903))) - 0.3), 0.6) < 0.3)); })); set(o_106510, NM(399), Value(t252608), SITE(161904)); t252608; });
if (truthy(get(o_106510, NM(399), SITE(161905)))) {
(void)({ const bool t252609 = true; set(o_106510, NM(98), Value(t252609), SITE(161906)); t252609; });
}
}
}
if (((((!truthy(c2_106505) || less(get(c2_106505, NM(116), SITE(161907)), Value(0.02), 0)) || equal(get(self, NM(83), SITE(161908)), TX(772))) || equal(get(self, NM(83), SITE(161909)), TX(558))) || equal(get(self, NM(83), SITE(161910)), TX(4196)))) {
{
if (truthy(({ Value t252610 = G.OUT2_2492; element(t252610, get(self, NM(425), SITE(161911))); }))) {
(void)({ const Value t252611 = self; ({ const Value t252612[] = {x_106499, ox_106507, Value((num(y_106508) - dy_106513)), k_106503, o_106510, look7_106501}; invoke(t252611, NM(3804), SITE(161912), t252612, uint32_t(6)); }); });
}
(void)({ Value t252613 = get(self, NM(495), SITE(161913)); f301(x_106499, t252613, ox_106507, Value((num(y_106508) - dy_106513)), k_106503, o_106510); });
}
} else {
(void)({ const Value t252614 = self; ({ const Value t252615[] = {x_106499, ox_106507, y_106508, k_106503, c2_106505, o_106510}; invoke(t252614, NM(1563), SITE(161914), t252615, uint32_t(6)); }); });
}
(void)({ const Value t252616 = x_106499; invoke(t252616, NM(40), SITE(161915), nullptr, uint32_t(0)); });
if (on14_106506) {
{
(void)({ const Value t252617 = x_106499; invoke(t252617, NM(35), SITE(161916), nullptr, uint32_t(0)); });
(void)({ const Value t252618 = self; ({ const Value t252619[] = {x_106499, v_106500, ox_106507, y_106508, k_106503}; invoke(t252618, NM(3805), SITE(161917), t252619, uint32_t(5)); }); });
(void)({ const Value t252620 = x_106499; invoke(t252620, NM(40), SITE(161918), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// helm 153400
Value w18040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_106731 = ({ Value t253080 = G.ART2_708; element(t253080, get(self, NM(495), SITE(162347))); });
return ({ const Value t253082 = ({ const Value t253081 = get(a2_106731, NM(281), SITE(162348)); truthy(t253081) ? t253081 : get(a2_106731, NM(1778), SITE(162349)); }); truthy(t253082) ? t253082 : listed({element(get(self, NM(801), SITE(162350)), 0.0), get(get(self, NM(3447), SITE(162351)), NM(227), SITE(162352))}); });
}
// steam 154243
Value w18094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107232 = c[0]; Value q2_107233 = c[1]; Value L5_107234 = c[2]; 
Value C7_107235 = get(self, NM(186), SITE(163492)); Value f3_107236 = get(self, NM(767), SITE(163493)); Value u_107237 = get(self, NM(174), SITE(163494));
if (truthy(({ const Value t254401 = ({ const Value t254400 = ({ const Value t254399 = ({ const Value t254398 = ({ const Value t254397 = get(A3_107232, NM(3613), SITE(163495)); truthy(t254397) ? t254397 : Value(!equal(get(self, NM(83), SITE(163496)), TX(1563))); }); truthy(t254398) ? t254398 : Value(!less(get(C7_107235, NM(2133), SITE(163497)), Value(0.2), 1)); }); truthy(t254399) ? t254399 : Value(less(u_107237, Value(0.0), 0)); }); truthy(t254400) ? t254400 : Value(less(u_107237, Value(9.0), 1)); }); truthy(t254401) ? t254401 : Value(equal(get(C7_107235, NM(83), SITE(163498)), TX(772))); }))) {
return undefined;
}
double v_107238 = std::fabs(num(({ const Value t254402 = get(f3_107236, NM(296), SITE(163499)); !t254402.none() ? t254402 : get(self, NM(1110), SITE(163500)); }))); double much2_107239 = ({ double t254405 = ({ double t254403 = (0.45 + (0.55 * std::exp(((-num(u_107237)) * 0.7)))); (t254403 * std::exp(((-Jmax(0.0, (num(u_107237) - 4.0))) * 0.6))); }); (t254405 * num(({ const Value t254404[] = {Value((num(u_107237) * 7.0))}; call(G.clamp20_5086, undefined, t254404, uint32_t(1)); }))); }); double T6_107240 = (1.15 / (0.7 + (v_107238 * 0.07))); Value mid6_107241 = (truthy(get(self, NM(484), SITE(163505))) ? get(get(self, NM(124), SITE(163501)), NM(642), SITE(163502)) : Value(({ Value t254406 = get(f3_107236, NM(321), SITE(163503)); (num(t254406) - num(get(C7_107235, NM(148), SITE(163504)))); }))); Value white2_107242 = ({ const Value t254407 = L5_107234; ({ const Value t254408[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t254407, NM(193), SITE(163506), t254408, uint32_t(1)); }); }); Value blue2_107243 = ({ const Value t254409 = L5_107234; ({ const Value t254410[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t254409, NM(193), SITE(163507), t254410, uint32_t(1)); }); });
Value o_107244 = ({ const Value t254411 = self; ({ const Value t254412[] = {A3_107232, q2_107233, mid6_107241, get(get(self, NM(124), SITE(163508)), NM(271), SITE(163509)), Value(0.0)}; invoke(t254411, NM(81), SITE(163510), t254412, uint32_t(5)); }); }); double eye5_107245 = ({ double t254417 = ({ double t254414 = ({ Value t254413 = element(get(A3_107232, NM(287), SITE(163511)), 0.0); (num(t254413) - num(element(o_107244, 0.0))); }); (t254414 * num(element(get(A3_107232, NM(1822), SITE(163512)), 0.0))); }); (t254417 + ({ double t254416 = ({ Value t254415 = element(get(A3_107232, NM(287), SITE(163513)), 2.0); (num(t254415) - num(element(o_107244, 2.0))); }); (t254416 * num(element(get(A3_107232, NM(1822), SITE(163514)), 2.0))); })); }); double from4_107246 = (num(get(C7_107235, NM(85), SITE(163515))) * 0.44);
{ double i_107247 = 0.0;
for (; (i_107247 < 22.0); (i_107247 = (i_107247 + 1.0))) {
{
double a2_107248 = ({ double t254419 = (num(u_107237) / T6_107240); (t254419 + (i_107247 / 22.0)); }); double w_107249 = Jmod(a2_107248, 1.0); double n3_107250 = ((std::floor(a2_107248) * 22.0) + i_107247); Value x_107251 = ({ const Value t254420[] = {Value((from4_107246 - (0.5 * num(({ const Value t254421[] = {Value((n3_107250 + 5.0))}; call(G.rand_5092, undefined, t254421, uint32_t(1)); }))))), Value((eye5_107245 + 0.8)), Value(w_107249)}; call(G.mix13_5087, undefined, t254420, uint32_t(3)); }); double near15_107252 = (num(x_107251) - eye5_107245);
if ((near15_107252 < 0.75)) {
continue;
}
double side8_107253 = (({ double t254423 = (num(({ const Value t254422[] = {Value((n3_107250 + 9.0))}; call(G.rand_5092, undefined, t254422, uint32_t(1)); })) - 0.5); (t254423 * num(get(C7_107235, NM(4), SITE(163516)))); }) * (0.85 + (0.3 * w_107249))); Value y_107254 = ({ const Value t254424[] = {Value((num(get(C7_107235, NM(140), SITE(163517))) * 0.52)), Value(({ double t254427 = (({ Value t254425 = element(get(A3_107232, NM(287), SITE(163518)), 1.0); (num(t254425) - num(element(o_107244, 1.0))); }) - 0.25); (t254427 + (0.55 * num(({ const Value t254426[] = {Value((n3_107250 + 7.0))}; call(G.rand_5092, undefined, t254426, uint32_t(1)); })))); })), Value(Jpow(w_107249, 0.8))}; call(G.mix13_5087, undefined, t254424, uint32_t(3)); }); Value p_107255 = ({ const Value t254428 = self; ({ const Value t254429[] = {A3_107232, q2_107233, add(mid6_107241, x_107251), add(get(get(self, NM(124), SITE(163519)), NM(271), SITE(163520)), Value(side8_107253)), y_107254}; invoke(t254428, NM(81), SITE(163521), t254429, uint32_t(5)); }); });
(void)({ const Value t254430 = get(A3_107232, NM(3161), SITE(163522)); ({ const Value t254431[] = {element(p_107255, 0.0), element(p_107255, 1.0), element(p_107255, 2.0), Value((0.24 + (0.46 * w_107249))), (less(({ const Value t254432[] = {Value((n3_107250 + 1.0))}; call(G.rand_5092, undefined, t254432, uint32_t(1)); }), Value(0.65), 0) ? white2_107242 : blue2_107243), Value(Jmin(1.0, ({ double t254435 = ((((0.85 * much2_107239) * Jmin(1.0, (w_107249 * 5.0))) * (1.0 - (w_107249 * 0.55))) * num(({ const Value t254433[] = {Value(((near15_107252 - 0.75) / 0.4))}; call(G.clamp20_5086, undefined, t254433, uint32_t(1)); }))); (t254435 / num(({ const Value t254434[] = {Value(((near15_107252 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp20_5086, undefined, t254434, uint32_t(2)); }))); })))}; invoke(t254430, NM(261), SITE(163523), t254431, uint32_t(6)); }); });
}
} }
return undefined;
}
// warm14 154440
Value w18104(const Call& c) { Globals& G = *now_; (void)c;     Value worker_107308 = c[0]; 
(void)({ const Value t254545 = G.GL2_4845; invoke(t254545, NM(766), SITE(163620), nullptr, uint32_t(0)); });
if (truthy(worker_107308)) {
(void)call(G.warm13_4784, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// copy 155648
Value w18235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t256481 = global(NM(2603), SITE(165603)); ({ const Value t256482[] = {made(SHAPE(2521), {TX(14127), Value(1.0), get(get(self, NM(219), SITE(165604)), NM(91), SITE(165605)), ({ const Value t256483 = global(NM(50), SITE(165606)); ({ const Value t256484[] = {({ const Value t256486 = ({ const Value t256485[] = {get(G.D8_5143, NM(219), SITE(165607))}; call(G.keys3_5141, undefined, t256485, uint32_t(1)); }); ({ const Value t256487[] = {Value(function(w18236, "", 1, {}, 2))}; invoke(t256486, NM(16), SITE(165608), t256487, uint32_t(1)); }); })}; invoke(t256483, NM(1380), SITE(165609), t256484, uint32_t(1)); }); })})}; invoke(t256481, NM(2604), SITE(165610), t256482, uint32_t(1)); }); });
}
// function 155857
Value w18258(const Call& c) { (void)c;   Box* id_107893 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle5_107909 = c.fn->held_()[1]; Box* x02_107894 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_107895 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way4_107901 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_107897 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_107896 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on14_107899 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last4_107898 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at19_107903 = c.fn->held_()[9]; Box* W9_107900 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land2_107902 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_107928 = c[0]; 
if (truthy(({ const Value t256650 = ({ const bool t256647 = !equal(id_107893->v, null); t256647 ? Value(t256647) : get(e_107928, NM(2677), SITE(165776)); }); truthy(t256650) ? t256650 : Value(!truthy(({ const Value t256648 = get(e_107928, NM(3868), SITE(165777)); ({ const Value t256649[] = {TX(14143)}; invoke(t256648, NM(2602), SITE(165778), t256649, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f18255(land2_107902);
(void)(id_107893->v = get(e_107928, NM(2563), SITE(165779)));
(void)(x02_107894->v = get(e_107928, NM(2558), SITE(165780)));
(void)(y02_107895->v = get(e_107928, NM(2559), SITE(165781)));
(void)(dx_107896->v = (vx_107897->v = (way4_107901->v = Value(0.0))));
(void)(on14_107899->v = Value(false));
(void)(last4_107898->v = get(e_107928, NM(2672), SITE(165782)));
(void)(W9_107900->v = ({ const Value t256651 = get(call(at19_107903, undefined, nullptr, uint32_t(0)), NM(3839), SITE(165783)); truthy(t256651) ? t256651 : Value(1.0); }));
return undefined;
}
// open 155898
Value w18263(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107934 = c[0]; 
(void)({ const Value t256667 = i_107934; set(self, NM(495), t256667, SITE(165795)); t256667; });
const Value t256668 = get(self, NM(3849), SITE(165796)); needObject(t256668); Value cars6_107935 = get(t256668, NM(1508), SITE(165797)); Value best2_107936 = get(t256668, NM(2070), SITE(165798));
Value by3_107937 = ({ const Value t256669 = get(get(self, NM(3849), SITE(165799)), NM(1637), SITE(165800)); ({ const Value t256670[] = {TX(14140), TX(2862)}; invoke(t256669, NM(75), SITE(165801), t256670, uint32_t(2)); }); });
(void)({ Value t256686 = get(self, NM(100), SITE(165808)); ({ const Value t256685 = ({ Value t256684 = glue({TX(14148), ({ const Value t256673 = ({ const Value t256671 = G.SORTS_5131; ({ const Value t256672[] = {Value(function(w18264, "", 1, {by3_107937}, 2))}; invoke(t256671, NM(16), SITE(165802), t256672, uint32_t(1)); }); }); ({ const Value t256674[] = {TX(2)}; invoke(t256673, NM(17), SITE(165803), t256674, uint32_t(1)); }); }), TX(2848)}); add(t256684, ({ const Value t256682 = ({ const Value t256680 = f5387(({ const Value t256679 = ({ Value t256676; t256676 = ({ const Value t256677 = get(self, NM(3849), SITE(165804)); const Value t256678 = get(t256677, NM(100), SITE(165805)); if (t256678.none()) goto L256675; call(t256678, t256677, nullptr, uint32_t(0)); }); L256675: t256676; }); truthy(t256679) ? t256679 : cars6_107935; }), by3_107937); ({ const Value t256681[] = {Value(function(w18265, "", 1, {best2_107936, i_107934, self}, 2))}; invoke(t256680, NM(16), SITE(165806), t256681, uint32_t(1)); }); }); ({ const Value t256683[] = {TX(2)}; invoke(t256682, NM(17), SITE(165807), t256683, uint32_t(1)); }); })); }); set(t256686, NM(108), t256685, SITE(165809)); t256685; }); });
(void)({ const Value t256689 = ({ const Value t256687 = get(self, NM(100), SITE(165810)); ({ const Value t256688[] = {TX(14149)}; invoke(t256687, NM(2578), SITE(165811), t256688, uint32_t(1)); }); }); ({ const Value t256690[] = {Value(function(w18267, "", 1, {i_107934}, 2))}; invoke(t256689, NM(21), SITE(165812), t256690, uint32_t(1)); }); });
(void)({ const Value t256691 = G.U_21; ({ const Value t256692[] = {null, element(cars6_107935, i_107934)}; invoke(t256691, NM(76), SITE(165813), t256692, uint32_t(2)); }); });
(void)({ Value t256694; t256694 = ({ const Value t256697 = ({ const Value t256695 = get(self, NM(100), SITE(165814)); ({ const Value t256696[] = {TX(14150)}; invoke(t256695, NM(2574), SITE(165815), t256696, uint32_t(1)); }); }); if (t256697.none()) goto L256693; ({ const Value t256698[] = {made(SHAPE(2525), {TX(14151), TX(11)})}; invoke(t256697, NM(3875), SITE(165816), t256698, uint32_t(1)); }); }); L256693: t256694; });
Value c2_107938 = element(cars6_107935, i_107934); Value s2_107939 = get(c2_107938, NM(1266), SITE(165817)); Value t_107940 = ({ const Value t256701 = ({ const Value t256699 = get(self, NM(3849), SITE(165818)); ({ const Value t256700[] = {i_107934}; invoke(t256699, NM(3876), SITE(165819), t256700, uint32_t(1)); }); }); set(self, NM(174), t256701, SITE(165820)); t256701; }); Value b_107941 = ({ const Value t256702[] = {i_107934}; call(best2_107936, undefined, t256702, uint32_t(1)); }); bool na_107942 = equal(get(s2_107939, NM(2058), SITE(165821)), TX(1326));
Value open11_107943 = get(get(get(get(self, NM(3849), SITE(165822)), NM(3869), SITE(165823)), NM(2536), SITE(165824)), NM(2345), SITE(165825)); Value fuel2_107944 = get(get(get(get(self, NM(3849), SITE(165826)), NM(3869), SITE(165827)), NM(2536), SITE(165828)), NM(710), SITE(165829));
(void)({ Value t256777 = get(self, NM(476), SITE(165909)); ({ const Value t256776 = glue({TX(14152), ({ const Value t256705 = ({ const Value t256703 = element(G.PAINTS_371, i_107934); ({ const Value t256704[] = {Value(function(w18269, "", 2, {i_107934}, 2))}; invoke(t256703, NM(16), SITE(165830), t256704, uint32_t(1)); }); }); ({ const Value t256706[] = {TX(2)}; invoke(t256705, NM(17), SITE(165831), t256706, uint32_t(1)); }); }), TX(14153), ({ const Value t256707[] = {get(({ const Value t256708[] = {i_107934}; call(G.worn_383, undefined, t256708, uint32_t(1)); }), NM(126), SITE(165832))}; call(G.h_5152, undefined, t256707, uint32_t(1)); }), TX(14154), ({ const Value t256709[] = {({ const Value t256710[] = {c2_107938}; call(G.called_5151, undefined, t256710, uint32_t(1)); })}; call(G.h_5152, undefined, t256709, uint32_t(1)); }), TX(14155), ({ const Value t256711[] = {({ const Value t256712[] = {c2_107938}; call(G.called_5151, undefined, t256712, uint32_t(1)); })}; call(G.h_5152, undefined, t256711, uint32_t(1)); }), TX(14156), (truthy(({ const Value t256714[] = {i_107934}; call(G.own7_5150, undefined, t256714, uint32_t(1)); })) ? glue({TX(14157), ({ const Value t256713[] = {get(s2_107939, NM(91), SITE(165833))}; call(G.h_5152, undefined, t256713, uint32_t(1)); }), TX(14158)}) : TX(2)), ({ const Value t256715[] = {get(s2_107939, NM(1993), SITE(165834))}; call(G.h_5152, undefined, t256715, uint32_t(1)); }), TX(2803), (truthy(({ const Value t256716[] = {i_107934}; call(G.has7_5122, undefined, t256716, uint32_t(1)); })) ? TX(14159) : TX(2)), TX(14160), ({ const Value t256717 = G.U_21; ({ const Value t256718[] = {TX(2823), get(c2_107938, NM(2002), SITE(165835))}; invoke(t256717, NM(103), SITE(165836), t256718, uint32_t(2)); }); }), TX(14161), ({ const Value t256719 = G.U_21; ({ const Value t256720[] = {TX(2835), get(s2_107939, NM(2517), SITE(165837))}; invoke(t256719, NM(103), SITE(165838), t256720, uint32_t(2)); }); }), TX(14162), get(({ Value t256721 = G.DIST2_24; element(t256721, get(get(get(self, NM(3849), SITE(165839)), NM(3869), SITE(165840)), NM(1450), SITE(165841))); }), NM(91), SITE(165842)), TX(2855), ({ const Value t256723 = get(({ Value t256722 = get(c2_107938, NM(1450), SITE(165843)); element(t256722, get(get(get(self, NM(3849), SITE(165844)), NM(3869), SITE(165845)), NM(1450), SITE(165846))); }), NM(2021), SITE(165847)); ({ const Value t256724[] = {Value(2.0)}; invoke(t256723, NM(437), SITE(165848), t256724, uint32_t(1)); }); }), TX(14163), (truthy(b_107941) ? add(({ const Value t256725 = get(b_107941, NM(2089), SITE(165849)); ({ const Value t256726[] = {Value(2.0)}; invoke(t256725, NM(437), SITE(165850), t256726, uint32_t(1)); }); }), TX(2837)) : TX(14164)), TX(14165), (truthy(open11_107943) ? TX(2) : glue({TX(14166)})), TX(14167), (na_107942 ? TX(2) : f18268(TX(5225), (equal(get(s2_107939, NM(2058), SITE(165851)), TX(2875)) ? TX(14168) : TX(14169)), 0.6, Value(1.8), 0.01, TX(14170), open11_107943)), TX(14171), f18268(TX(4819), TX(14172), 0.0, Value(0.8), 0.05, TX(14173), open11_107943), TX(14171), f18268(TX(14174), TX(14175), 0.9, Value(1.2), 0.01, TX(14176), open11_107943), TX(14171), (!truthy(fuel2_107944) ? TX(2) : ({ Value t256732 = get(({ const Value t256727[] = {s2_107939}; call(G.tankOf_27, undefined, t256727, uint32_t(1)); }), NM(130), SITE(165852)); f18268(TX(54), TX(14177), 0.1, t256732, 0.1, glue({(!equal(({ const Value t256730 = G.U_21; ({ const Value t256731[] = {TX(5322)}; invoke(t256730, NM(91), SITE(165854), t256731, uint32_t(1)); }); }), TX(473)) ? glue({TX(14178), (equal(({ const Value t256728 = G.U_21; ({ const Value t256729[] = {TX(2835)}; invoke(t256728, NM(91), SITE(165853), t256729, uint32_t(1)); }); }), TX(7377)) ? TX(14179) : TX(14180))}) : TX(14181)), TX(14182)}), open11_107943); })), TX(14171), f18268(TX(2350), TX(14183), 0.1, Value(0.8), 0.01, TX(14184), open11_107943), TX(14171), (truthy(get(s2_107939, NM(411), SITE(165860))) ? TX(2) : glue({TX(14185), get(f5272(({ const Value t256733 = G.TYRES_5153; ({ const Value t256734[] = {Value(function(w18270, "", 2, {}, 2))}; invoke(t256733, NM(16), SITE(165855), t256734, uint32_t(1)); }); }), MISSING), NM(22), SITE(165856)), TX(5095), ({ const Value t256737 = ({ const Value t256735 = G.TYRES_5153; ({ const Value t256736[] = {Value(function(w18271, "", 2, {t_107940, open11_107943}, 2))}; invoke(t256735, NM(16), SITE(165857), t256736, uint32_t(1)); }); }); ({ const Value t256738[] = {TX(2)}; invoke(t256737, NM(17), SITE(165858), t256738, uint32_t(1)); }); }), TX(14186), element(({ Value t256740 = G.TYRES_5153; element(t256740, ({ const Value t256739 = get(t_107940, NM(979), SITE(165859)); truthy(t256739) ? t256739 : Value(0.0); })); }), 1.0), TX(14187), f18268(TX(4834), TX(14188), 0.7, Value(1.5), 0.05, TX(14189), open11_107943)})), TX(14190), (truthy(open11_107943) ? TX(14191) : TX(2)), (truthy(({ const Value t256741 = get(self, NM(3849), SITE(165861)); invoke(t256741, NM(3877), SITE(165862), nullptr, uint32_t(0)); })) ? TX(14192) : TX(2)), TX(14193), f18268(TX(4835), TX(14194), 0.6, Value(1.8), 0.01, TX(14195), open11_107943), ({ const Value t256744 = ({ const Value t256742 = get(s2_107939, NM(2025), SITE(165863)); ({ const Value t256743[] = {Value(function(w18272, "", 2, {open11_107943}, 2))}; invoke(t256742, NM(16), SITE(165864), t256743, uint32_t(1)); }); }); ({ const Value t256745[] = {TX(2)}; invoke(t256744, NM(17), SITE(165865), t256745, uint32_t(1)); }); }), TX(14196), ({ const Value t256746 = G.U_21; ({ const Value t256747[] = {TX(2835), get(s2_107939, NM(2517), SITE(165866))}; invoke(t256746, NM(103), SITE(165867), t256747, uint32_t(2)); }); }), TX(14162), get(({ Value t256748 = G.DIST2_24; element(t256748, get(get(get(self, NM(3849), SITE(165868)), NM(3869), SITE(165869)), NM(1450), SITE(165870))); }), NM(91), SITE(165871)), TX(2855), ({ const Value t256750 = get(({ Value t256749 = get(c2_107938, NM(1450), SITE(165872)); element(t256749, get(get(get(self, NM(3849), SITE(165873)), NM(3869), SITE(165874)), NM(1450), SITE(165875))); }), NM(2021), SITE(165876)); ({ const Value t256751[] = {Value(3.0)}; invoke(t256750, NM(437), SITE(165877), t256751, uint32_t(1)); }); }), TX(14197), ({ const Value t256752 = G.U_21; ({ const Value t256753[] = {get(({ Value t256754 = get(c2_107938, NM(1450), SITE(165878)); element(t256754, get(get(get(self, NM(3849), SITE(165879)), NM(3869), SITE(165880)), NM(1450), SITE(165881))); }), NM(2022), SITE(165882))}; invoke(t256752, NM(296), SITE(165883), t256753, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(165884)), TX(14198), ({ const Value t256755 = get(self, NM(3849), SITE(165885)); invoke(t256755, NM(3878), SITE(165886), nullptr, uint32_t(0)); }), TX(2855), (truthy(b_107941) ? ({ Value t256761 = add(({ Value t256760 = add(({ const Value t256756 = get(b_107941, NM(2089), SITE(165887)); ({ const Value t256757[] = {Value(3.0)}; invoke(t256756, NM(437), SITE(165888), t256757, uint32_t(1)); }); }), TX(14197)); add(t256760, ({ const Value t256758 = G.U_21; ({ const Value t256759[] = {get(b_107941, NM(2022), SITE(165889))}; invoke(t256758, NM(296), SITE(165890), t256759, uint32_t(1)); }); })); }), TX(67)); add(t256761, get(G.U_21, NM(126), SITE(165891))); }) : TX(14164)), TX(2856), (truthy(lengthOf(({ const Value t256768 = get(self, NM(3849), SITE(165896)); ({ const Value t256769[] = {i_107934}; invoke(t256768, NM(3879), SITE(165897), t256769, uint32_t(1)); }); }), SITE(165898))) ? glue({TX(14199), ({ const Value t256766 = ({ const Value t256764 = ({ const Value t256762 = get(self, NM(3849), SITE(165892)); ({ const Value t256763[] = {i_107934}; invoke(t256762, NM(3879), SITE(165893), t256763, uint32_t(1)); }); }); ({ const Value t256765[] = {Value(function(w18273, "", 1, {}, 2))}; invoke(t256764, NM(16), SITE(165894), t256765, uint32_t(1)); }); }); ({ const Value t256767[] = {TX(2834)}; invoke(t256766, NM(17), SITE(165895), t256767, uint32_t(1)); }); }), TX(14200)}) : TX(2)), TX(14201), ({ const Value t256770 = G.U_21; ({ const Value t256771[] = {TX(2638), get(({ Value t256772 = get(c2_107938, NM(1450), SITE(165899)); element(t256772, get(get(get(self, NM(3849), SITE(165900)), NM(3869), SITE(165901)), NM(1450), SITE(165902))); }), NM(2023), SITE(165903))}; invoke(t256770, NM(103), SITE(165904), t256771, uint32_t(2)); }); }), TX(14202), (truthy(get(c2_107938, NM(2616), SITE(165908))) ? ({ Value t256775 = add(add(TX(14203), ({ const Value t256773 = G.U_21; ({ const Value t256774[] = {get(c2_107938, NM(2616), SITE(165905))}; invoke(t256773, NM(296), SITE(165906), t256774, uint32_t(1)); }); })), TX(67)); add(t256775, get(G.U_21, NM(126), SITE(165907))); }) : TX(305)), TX(14204), f5382(i_107934)}); set(t256777, NM(108), t256776, SITE(165910)); t256776; }); });
(void)({ const Value t256778 = self; invoke(t256778, NM(271), SITE(165911), nullptr, uint32_t(0)); });
{
Value t2_107967 = ({ const Value t256779 = get(self, NM(476), SITE(165912)); ({ const Value t256780[] = {TX(14143)}; invoke(t256779, NM(2574), SITE(165913), t256780, uint32_t(1)); }); });
Box* was_107968 = box(({ Value t256781 = add(get(t2_107967, NM(3839), SITE(165914)), TX(2686)); add(t256781, get(t2_107967, NM(3880), SITE(165915))); }));
(void)({ Value t256783; t256783 = ({ const Value t256784 = get(self, NM(287), SITE(165916)); if (t256784.none()) goto L256782; invoke(t256784, NM(3881), SITE(165917), nullptr, uint32_t(0)); }); L256782: t256783; });
(void)({ const Value t256786 = ({ const Value t256785[] = {Value(function(w18274, "", 0, {t2_107967, Value(reinterpret_cast<uint64_t>(was_107968), 0), self}, 2))}; construct(global(NM(2683), SITE(165918)), t256785, uint32_t(1)); }); set(self, NM(287), t256786, SITE(165919)); t256786; });
(void)({ const Value t256787 = get(self, NM(287), SITE(165920)); ({ const Value t256788[] = {t2_107967}; invoke(t256787, NM(2684), SITE(165921), t256788, uint32_t(1)); }); });
}
(void)({ const Value t256792 = ({ const Value t256789[] = {({ const Value t256790 = get(self, NM(476), SITE(165922)); ({ const Value t256791[] = {TX(14205)}; invoke(t256790, NM(2574), SITE(165923), t256791, uint32_t(1)); }); })}; construct(G.Curve_123, t256789, uint32_t(1)); }); set(self, NM(747), t256792, SITE(165924)); t256792; });
(void)({ const Value t256796 = ({ const Value t256793[] = {({ const Value t256794 = get(self, NM(476), SITE(165925)); ({ const Value t256795[] = {TX(14206)}; invoke(t256794, NM(2574), SITE(165926), t256795, uint32_t(1)); }); })}; construct(G.Gears_124, t256793, uint32_t(1)); }); set(self, NM(2052), t256796, SITE(165927)); t256796; });
(void)({ Value t256798 = get(get(self, NM(2052), SITE(165928)), NM(103), SITE(165929)); ({ const Value t256797 = Value(function(w18275, "", 0, {self}, 2)); set(t256798, NM(2682), t256797, SITE(165930)); t256797; }); });
(void)({ const Value t256801 = ({ const Value t256799 = get(self, NM(476), SITE(165931)); ({ const Value t256800[] = {TX(14207)}; invoke(t256799, NM(2578), SITE(165932), t256800, uint32_t(1)); }); }); ({ const Value t256802[] = {Value(function(w18276, "", 1, {t_107940, self}, 2))}; invoke(t256801, NM(21), SITE(165933), t256802, uint32_t(1)); }); });
(void)({ Value t256804 = get(self, NM(476), SITE(165934)); ({ const Value t256803 = Value(function(w18278, "", 1, {i_107934, t_107940, self}, 2)); set(t256804, NM(3866), t256803, SITE(165935)); t256803; }); });
(void)({ const Value t256805 = self; invoke(t256805, NM(3870), SITE(165936), nullptr, uint32_t(0)); });
(void)({ const Value t256806 = self; ({ const Value t256807[] = {i_107934, t_107940}; invoke(t256806, NM(2050), SITE(165937), t256807, uint32_t(2)); }); });
return undefined;
}
// again 156020
Value w18286(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t256989 = self; invoke(t256989, NM(271), SITE(166131), nullptr, uint32_t(0)); });
}
// hear 156656
Value w18336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slot_108124 = c[0]; Value a2_108125 = c[1]; 
Value H7_108126 = get(self, NM(542), SITE(166375));
if (!truthy(get(self, NM(450), SITE(166376)))) {
return undefined;
}
if (!truthy(H7_108126)) {
{
if ((less(slot_108124, Value(0.0), 0) && less(lengthOf(get(self, NM(2485), SITE(166377)), SITE(166378)), Value(200.0), 0))) {
(void)({ const Value t257250 = get(self, NM(2485), SITE(166379)); ({ const Value t257251[] = {a2_108125}; invoke(t257250, NM(2), SITE(166380), t257251, uint32_t(1)); }); });
}
return undefined;
}
}
if (less(slot_108124, Value(0.0), 3)) {
{
if (less(slot_108124, Value(3.0), 0)) {
(void)({ const Value t257252 = a2_108125; put(get(self, NM(1390), SITE(166381)), slot_108124, t257252); t257252; });
}
return undefined;
}
}
if (({ Value t257253 = element(a2_108125, 1.0); !equal(t257253, get(self, NM(80), SITE(166382))); })) {
return undefined;
}
Value S44_108127 = G.SAY4_5201; double other2_108128 = (1.0 - num(get(self, NM(1283), SITE(166383))));
if (({ Value t257254 = element(a2_108125, 0.0); equal(t257254, get(S44_108127, NM(3902), SITE(166384))); })) {
{
(void)({ Value t257256 = get(self, NM(1850), SITE(166385)); ({ const bool t257255 = equal(element(a2_108125, 2.0), Value(1.0)); put(t257256, Value(other2_108128), Value(t257255)); t257255; }); });
if (!equal(element(a2_108125, 2.0), Value(1.0))) {
(void)({ const Value t257257 = self; invoke(t257257, NM(1122), SITE(166386), nullptr, uint32_t(0)); });
}
}
} else {
if (({ Value t257258 = element(a2_108125, 0.0); equal(t257258, get(S44_108127, NM(3903), SITE(166387))); })) {
(void)({ const Value t257259 = self; ({ const Value t257260[] = {TX(13)}; invoke(t257259, NM(660), SITE(166388), t257260, uint32_t(1)); }); });
} else {
if ((({ Value t257261 = element(a2_108125, 0.0); equal(t257261, get(S44_108127, NM(3904), SITE(166389))); }) && !truthy(get(self, NM(2414), SITE(166390))))) {
{
Value c2_108129 = get(get(self, NM(153), SITE(166391)), NM(2211), SITE(166392)); Value go4_108130 = element(a2_108125, 2.0); Value first4_108131 = element(a2_108125, 3.0);
if (((less(go4_108130, Value((num(c2_108129) - 10000.0)), 1) && less(go4_108130, add(c2_108129, Value(30000.0)), 0)) && less(first4_108131, go4_108130, 2))) {
{
(void)({ const Value t257262 = go4_108130; set(self, NM(3895), t257262, SITE(166393)); t257262; });
(void)({ const Value t257263 = first4_108131; set(self, NM(123), t257263, SITE(166394)); t257263; });
}
}
}
} else {
if ((({ Value t257264 = element(a2_108125, 0.0); equal(t257264, get(S44_108127, NM(3901), SITE(166395))); }) && !truthy(get(self, NM(2414), SITE(166396))))) {
{
if ((!equal(get(get(H7_108126, NM(219), SITE(166397)), NM(1912), SITE(166398)), TX(2896)) && !equal(get(get(H7_108126, NM(219), SITE(166399)), NM(1912), SITE(166400)), TX(2895)))) {
(void)({ const Value t257265 = null; set(self, NM(3895), t257265, SITE(166401)); t257265; });
}
}
} else {
if (({ Value t257266 = element(a2_108125, 0.0); equal(t257266, get(S44_108127, NM(3905), SITE(166402))); })) {
{
Value b_108132 = ({ const Value t257267 = self; ({ const Value t257268[] = {element(a2_108125, 2.0)}; invoke(t257267, NM(425), SITE(166403), t257268, uint32_t(1)); }); });
if (truthy(({ const bool t257272 = (!truthy(({ Value t257270; t257270 = ({ const Value t257271 = b_108132; if (t257271.none()) goto L257269; get(t257271, NM(2038), SITE(166404)); }); L257269: t257270; })) || !equal(get(b_108132, NM(502), SITE(166405)), null)); t257272 ? Value(t257272) : get(b_108132, NM(143), SITE(166406)); }))) {
return undefined;
}
(void)({ const Value t257274 = ({ const Value t257273[] = {a2_108125, Value(4.0), Value(0.0), Value(60.0)}; call(G.num5_5219, undefined, t257273, uint32_t(4)); }); set(b_108132, NM(2072), t257274, SITE(166407)); t257274; });
(void)({ const Value t257276 = ({ const Value t257275[] = {a2_108125, Value(5.0), Value(0.0), Value(800.0)}; call(G.num5_5219, undefined, t257275, uint32_t(4)); }); set(b_108132, NM(13), t257276, SITE(166408)); t257276; });
(void)({ const Value t257278 = ({ const Value t257277[] = {a2_108125, Value(6.0), Value(0.0), Value(100.0)}; call(G.num5_5219, undefined, t257277, uint32_t(4)); }); set(b_108132, NM(2033), t257278, SITE(166409)); t257278; });
Value out10_108133 = ({ const Value t257280 = ({ Value t257279 = G.OUTS_5214; element(t257279, element(a2_108125, 7.0)); }); truthy(t257280) ? t257280 : TX(2); });
if (truthy(out10_108133)) {
{
(void)({ const Value t257281 = out10_108133; set(b_108132, NM(143), t257281, SITE(166410)); t257281; });
(void)({ const Value t257282 = get(get(H7_108126, NM(219), SITE(166411)), NM(174), SITE(166412)); set(b_108132, NM(3750), t257282, SITE(166413)); t257282; });
}
} else {
{
(void)({ const Value t257284 = ({ const Value t257283[] = {a2_108125, Value(3.0), Value(1.0), Value(36000.0), Value(10000.0)}; call(G.num5_5219, undefined, t257283, uint32_t(5)); }); set(b_108132, NM(502), t257284, SITE(166414)); t257284; });
(void)({ const Value t257285 = get(b_108132, NM(502), SITE(166415)); set(b_108132, NM(732), t257285, SITE(166416)); t257285; });
}
}
if (truthy(get(b_108132, NM(1606), SITE(166417)))) {
(void)({ const bool t257286 = true; set(self, NM(1751), Value(t257286), SITE(166418)); t257286; });
}
}
} else {
if (({ Value t257287 = element(a2_108125, 0.0); equal(t257287, get(S44_108127, NM(3906), SITE(166419))); })) {
(void)({ const Value t257288 = self; ({ const Value t257289[] = {H7_108126, a2_108125}; invoke(t257288, NM(1451), SITE(166420), t257289, uint32_t(2)); }); });
} else {
if (((((({ Value t257290 = element(a2_108125, 0.0); equal(t257290, get(S44_108127, NM(3907), SITE(166421))); }) && !truthy(get(self, NM(2414), SITE(166422)))) && less(element(a2_108125, 2.0), Value(0.0), 3)) && less(element(a2_108125, 2.0), Value(1000000.0), 0)) && less(lengthOf(a2_108125, SITE(166423)), Value(8.0), 1))) {
{
Value t_108134 = ({ const Value t257292 = ({ const Value t257291[] = {a2_108125, Value(8.0), Value(120.0)}; call(G.word4_5217, undefined, t257291, uint32_t(3)); }); ({ const Value t257293[] = {TX(254)}; invoke(t257292, NM(20), SITE(166424), t257293, uint32_t(1)); }); });
(void)({ const Value t257294 = get(H7_108126, NM(1186), SITE(166425)); ({ const Value t257295[] = {element(a2_108125, 2.0), made(SHAPE(2529), {({ const Value t257296 = self; ({ const Value t257297[] = {element(a2_108125, 3.0)}; invoke(t257296, NM(81), SITE(166426), t257297, uint32_t(1)); }); }), ({ const Value t257298[] = {a2_108125, Value(4.0), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5219, undefined, t257298, uint32_t(5)); }), ({ const Value t257299[] = {a2_108125, Value(5.0), Value(0.0), Value(90.0), Value(100.0)}; call(G.num5_5219, undefined, t257299, uint32_t(5)); }), ({ const Value t257300[] = {a2_108125, Value(6.0), Value(0.5), Value(3.0), Value(100.0)}; call(G.num5_5219, undefined, t257300, uint32_t(5)); }), ({ const Value t257301[] = {a2_108125, Value(7.0), Value(200.0), Value(60000.0)}; call(G.num5_5219, undefined, t257301, uint32_t(4)); }), element(t_108134, 0.0), ({ const Value t257302 = element(t_108134, 1.0); truthy(t257302) ? t257302 : TX(2); }), element(t_108134, 2.0), element(t_108134, 3.0), ({ const Value t257303 = element(t_108134, 4.0); truthy(t257303) ? t257303 : TX(2); }), ({ const Value t257304 = element(t_108134, 5.0); truthy(t257304) ? t257304 : TX(2); })})}; invoke(t257294, NM(307), SITE(166427), t257295, uint32_t(2)); }); });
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
// before 156754
Value w18344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108168 = c[0]; Value dt_108169 = c[1]; 
(void)({ const Value t257407 = H7_108168; set(self, NM(542), t257407, SITE(166502)); t257407; });
if (truthy(lengthOf(get(self, NM(2485), SITE(166503)), SITE(166504)))) {
for (Walk t257408(({ const Value t257409 = get(self, NM(2485), SITE(166505)); ({ const Value t257410[] = {Value(0.0)}; invoke(t257409, NM(526), SITE(166506), t257410, uint32_t(1)); }); })); t257408.next();) { Value a2_108176 = t257408.now();
(void)({ const Value t257411 = self; ({ const Value t257412[] = {Value((-1.0)), a2_108176}; invoke(t257411, NM(2182), SITE(166507), t257412, uint32_t(2)); }); });
}
}
Value c2_108170 = get(get(self, NM(153), SITE(166508)), NM(2211), SITE(166509)); Value F6_108171 = get(self, NM(1390), SITE(166510));
(void)({ const double t257413 = (num(c2_108170) - (num(dt_108169) * 1000.0)); set(self, NM(481), Value(t257413), SITE(166511)); t257413; });
{ double i_108177 = 0.0;
for (; (i_108177 < 3.0); (i_108177 = (i_108177 + 1.0))) {
if (truthy(element(F6_108171, i_108177))) {
{
if (truthy(i_108177)) {
(void)({ const Value t257415 = self; ({ const Value t257416[] = {H7_108168, element(F6_108171, i_108177)}; invoke(t257415, NM(2379), SITE(166512), t257416, uint32_t(2)); }); });
} else {
(void)({ const Value t257417 = self; ({ const Value t257418[] = {H7_108168, element(F6_108171, i_108177)}; invoke(t257417, NM(3910), SITE(166513), t257418, uint32_t(2)); }); });
}
(void)({ const Value t257419 = null; put(F6_108171, Value(i_108177), t257419); t257419; });
}
}
} }
Value W9_108172 = get(H7_108168, NM(219), SITE(166514)); bool still13_108173 = (std::fabs(num(get(get(H7_108168, NM(1062), SITE(166515)), NM(296), SITE(166516)))) < 0.3); bool early3_108174 = (equal(get(W9_108172, NM(1912), SITE(166517)), TX(2396)) || equal(get(W9_108172, NM(1912), SITE(166518)), TX(644)));
(void)({ const double t257421 = ({ const double t257420 = 0.0; set(self, NM(3899), Value(t257420), SITE(166519)); t257420; }); set(self, NM(2994), Value(t257421), SITE(166520)); t257421; });
if (early3_108174) {
(void)({ Value t257423 = get(self, NM(1850), SITE(166523)); Value t257424 = get(self, NM(1283), SITE(166524)); ({ const bool t257422 = ((!truthy(get(W9_108172, NM(1567), SITE(166521))) && !truthy(get(self, NM(3896), SITE(166522)))) && still13_108173); put(t257423, t257424, Value(t257422)); t257422; }); });
}
(void)({ const bool t257425 = false; set(self, NM(3896), Value(t257425), SITE(166525)); t257425; });
if (({ Value t257427 = get(self, NM(2235), SITE(166526)); !equal(t257427, ({ Value t257426 = get(self, NM(1850), SITE(166527)); element(t257426, get(self, NM(1283), SITE(166528))); })); })) {
{
(void)({ const Value t257429 = ({ Value t257428 = get(self, NM(1850), SITE(166529)); element(t257428, get(self, NM(1283), SITE(166530))); }); set(self, NM(2235), t257429, SITE(166531)); t257429; });
(void)({ const Value t257430 = self; ({ const Value t257431[] = {get(G.SAY4_5201, NM(3902), SITE(166532)), listed({Value((truthy(get(self, NM(2235), SITE(166533))) ? 1.0 : 0.0))})}; invoke(t257430, NM(1173), SITE(166534), t257431, uint32_t(2)); }); });
}
}
if (truthy(get(self, NM(450), SITE(166535)))) {
(void)({ const Value t257432 = self; ({ const Value t257433[] = {H7_108168, c2_108170}; invoke(t257432, NM(3777), SITE(166536), t257433, uint32_t(2)); }); });
}
Value all6_108175 = (truthy(get(self, NM(450), SITE(166544))) ? ({ const Value t257436 = ({ const Value t257434 = get(self, NM(2097), SITE(166537)); !truthy(t257434) ? t257434 : Value(!truthy(get(get(self, NM(153), SITE(166538)), NM(1571), SITE(166539)))); }); !truthy(t257436) ? t257436 : Value(({ Value t257435 = get(get(self, NM(153), SITE(166540)), NM(2334), SITE(166541)); less(t257435, Value(G.QUIET_5209), 0); })); }) : ({ Value t257437 = get(self, NM(1850), SITE(166542)); element(t257437, get(self, NM(1283), SITE(166543))); }));
if (truthy(({ const Value t257438 = get(self, NM(2414), SITE(166545)); !truthy(t257438) ? t257438 : Value(early3_108174); }))) {
{
if (truthy(({ const bool t257439 = equal(get(self, NM(3895), SITE(166546)), null); !t257439 ? Value(t257439) : all6_108175; }))) {
{
(void)({ const double t257440 = Jround(num(add(c2_108170, Value(G.SEEN8_5205)))); set(self, NM(123), Value(t257440), SITE(166547)); t257440; });
(void)({ const double t257444 = Jround(num(({ Value t257443 = ({ Value t257442 = get(self, NM(123), SITE(166548)); add(t257442, Value(({ double t257441 = G.LAMPS6_5207; (t257441 * G.LAMP8_5206); }))); }); add(t257443, Value((num(get(H7_108168, NM(761), SITE(166549))) * 1000.0))); }))); set(self, NM(3895), Value(t257444), SITE(166550)); t257444; });
(void)({ const Value t257445 = self; ({ const Value t257446[] = {get(G.SAY4_5201, NM(3904), SITE(166551)), listed({get(self, NM(3895), SITE(166552)), get(self, NM(123), SITE(166553))})}; invoke(t257445, NM(1173), SITE(166554), t257446, uint32_t(2)); }); });
}
} else {
if (!truthy(all6_108175)) {
(void)({ const Value t257447 = self; invoke(t257447, NM(1122), SITE(166555), nullptr, uint32_t(0)); });
}
}
}
}
{ double i_108178 = (num(lengthOf(get(self, NM(2), SITE(166556)), SITE(166557))) - 1.0);
for (; (i_108178 >= 0.0); (i_108178 = (i_108178 - 1.0))) {
{
Value p_108179 = ({ Value t257449 = get(self, NM(2), SITE(166558)); element(t257449, i_108178); }); double k_108180 = Jmin(1.0, (num(dt_108169) / num(get(p_108179, NM(12), SITE(166559)))));
(void)({ const Value t257450 = self; const Value t257452 = get(t257450, NM(2994), SITE(166560)); const Value t257453 = add(t257452, Value((num(get(p_108179, NM(2994), SITE(166561))) * k_108180))); set(t257450, NM(2994), t257453, SITE(166562)); t257453; });
(void)({ const Value t257454 = self; const Value t257456 = get(t257454, NM(3899), SITE(166563)); const Value t257457 = add(t257456, Value((num(get(p_108179, NM(3899), SITE(166564))) * k_108180))); set(t257454, NM(3899), t257457, SITE(166565)); t257457; });
(void)({ const Value t257458 = p_108179; const Value t257460 = get(t257458, NM(2994), SITE(166566)); const double t257461 = (num(t257460) - (num(get(p_108179, NM(2994), SITE(166567))) * k_108180)); set(t257458, NM(2994), Value(t257461), SITE(166568)); t257461; });
(void)({ const Value t257462 = p_108179; const Value t257464 = get(t257462, NM(3899), SITE(166569)); const double t257465 = (num(t257464) - (num(get(p_108179, NM(3899), SITE(166570))) * k_108180)); set(t257462, NM(3899), Value(t257465), SITE(166571)); t257465; });
(void)({ const Value t257466 = p_108179; const Value t257468 = get(t257466, NM(12), SITE(166572)); const double t257469 = (num(t257468) - num(dt_108169)); set(t257466, NM(12), Value(t257469), SITE(166573)); t257469; });
if (({ Value t257470 = get(p_108179, NM(125), SITE(166574)); less(t257470, get(get(H7_108168, NM(1070), SITE(166575)), NM(2982), SITE(166576)), 3); })) {
{
(void)({ Value t257472 = get(H7_108168, NM(1070), SITE(166578)); ({ const Value t257471 = get(p_108179, NM(125), SITE(166577)); set(t257472, NM(2982), t257471, SITE(166579)); t257471; }); });
(void)({ Value t257474 = get(H7_108168, NM(1070), SITE(166581)); ({ const Value t257473 = get(p_108179, NM(271), SITE(166580)); set(t257474, NM(271), t257473, SITE(166582)); t257473; }); });
(void)({ Value t257476 = get(H7_108168, NM(1070), SITE(166584)); ({ const Value t257475 = get(p_108179, NM(425), SITE(166583)); set(t257476, NM(425), t257475, SITE(166585)); t257475; }); });
}
}
(void)({ const double t257477 = 0.0; set(p_108179, NM(125), Value(t257477), SITE(166586)); t257477; });
if (less(get(p_108179, NM(12), SITE(166587)), Value(0.000001), 2)) {
(void)({ const Value t257478 = get(self, NM(2), SITE(166588)); ({ const Value t257479[] = {Value(i_108178), Value(1.0)}; invoke(t257478, NM(526), SITE(166589), t257479, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// reset 157190
Value w18379(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t257989 = 0.0; set(self, NM(296), Value(t257989), SITE(167021)); t257989; });
(void)({ const double t257990 = 1.0; set(self, NM(38), Value(t257990), SITE(167022)); t257990; });
(void)({ const Value t257991 = get(get(self, NM(806), SITE(167023)), NM(2024), SITE(167024)); set(self, NM(0), t257991, SITE(167025)); t257991; });
(void)({ const Value t257992 = get(get(self, NM(806), SITE(167026)), NM(1764), SITE(167027)); set(self, NM(1069), t257992, SITE(167028)); t257992; });
(void)({ const double t257993 = 0.0; set(self, NM(3108), Value(t257993), SITE(167029)); t257993; });
(void)({ const double t257994 = 0.0; set(self, NM(1996), Value(t257994), SITE(167030)); t257994; });
(void)({ const double t257995 = 0.4; set(self, NM(2340), Value(t257995), SITE(167031)); t257995; });
(void)({ const double t257996 = 0.0; set(self, NM(2026), Value(t257996), SITE(167032)); t257996; });
(void)({ const double t257997 = 0.0; set(self, NM(60), Value(t257997), SITE(167033)); t257997; });
(void)({ const double t257998 = 0.0; set(self, NM(1154), Value(t257998), SITE(167034)); t257998; });
return undefined;
}
// them 157870
Value w18428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108662 = c[0]; Value slot_108663 = c[1]; 
Value i_108664 = get(n3_108662, NM(2027), SITE(167770)); Value k_108665 = ({ const Value t258723[] = {i_108664}; call(G.bodyOf_127, undefined, t258723, uint32_t(1)); }); double no_108666 = (truthy(get(n3_108662, NM(3933), SITE(167771))) ? 1.0 : 0.0);
return made(SHAPE(2542), {Value(no_108666), get(n3_108662, NM(2029), SITE(167772)), ({ const Value t258724 = get(self, NM(60), SITE(167773)); ({ const Value t258725[] = {i_108664}; invoke(t258724, NM(3934), SITE(167774), t258725, uint32_t(1)); }); }), k_108665, ({ const Value t258726[] = {({ const Value t258733 = ({ const double t258732 = num(({ const Value t258727 = n3_108662; ({ const Value t258728[] = {TX(14278)}; invoke(t258727, NM(2028), SITE(167775), t258728, uint32_t(1)); }); })); truthy(t258732) ? Value(t258732) : ({ Value t258730; t258730 = ({ const Value t258731 = f5439(k_108665); if (t258731.none()) goto L258729; get(t258731, NM(2010), SITE(167776)); }); L258729: t258730; }); }); truthy(t258733) ? t258733 : Value(1400.0); }), Value(100.0), Value(40000.0)}; call(G.clamp4_264, undefined, t258726, uint32_t(3)); }), ({ const Value t258734[] = {Value(({ const double t258737 = num(({ const Value t258735 = n3_108662; ({ const Value t258736[] = {TX(14279)}; invoke(t258735, NM(2028), SITE(167777), t258736, uint32_t(1)); }); })); truthy(t258737) ? t258737 : 1.0; })), Value(0.3), Value(4.0)}; call(G.clamp4_264, undefined, t258734, uint32_t(3)); }), ({ const Value t258738[] = {k_108665, ({ const Value t258739 = n3_108662; ({ const Value t258740[] = {TX(2590)}; invoke(t258739, NM(2028), SITE(167778), t258740, uint32_t(1)); }); })}; call(G.coatOf_5178, undefined, t258738, uint32_t(2)); }), slot_108663});
}
// fade 159346
Value w18585(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_109149 = c[0]; Value to2_109150 = c[1]; Value s2_109151 = c[2]; Value end2_109152 = c[3]; 
if (!truthy(({ Value t260758; t260758 = ({ const Value t260759 = b_109149; if (t260759.none()) goto L260757; get(t260759, NM(870), SITE(169936)); }); L260757: t260758; }))) {
{
if (truthy(b_109149)) {
(void)({ const bool t260760 = true; set(b_109149, NM(2359), Value(t260760), SITE(169937)); t260760; });
}
return undefined;
}
}
Value a2_109153 = get(get(self, NM(2204), SITE(169938)), NM(4023), SITE(169939));
(void)({ const Value t260761 = get(get(b_109149, NM(870), SITE(169940)), NM(870), SITE(169941)); ({ const Value t260762[] = {to2_109150, a2_109153, Value(Jmax(0.02, (num(s2_109151) / 3.0)))}; invoke(t260761, NM(4025), SITE(169942), t260762, uint32_t(3)); }); });
if (truthy(end2_109152)) {
{ try {
(void)({ const Value t260764 = get(b_109149, NM(1061), SITE(169943)); ({ const Value t260765[] = {add(a2_109153, Value((num(s2_109151) * 1.6)))}; invoke(t260764, NM(1150), SITE(169944), t260765, uint32_t(1)); }); });
}
 catch (Thrown& t260763) { (void)t260763; 
} }
}
return undefined;
}
// function 159484
Value w18609(const Call& c) { Globals& G = *now_; (void)c;     Value e_109212 = c[0]; 
return Value(({ double t261019 = ({ double t261018 = ({ Value t261015 = ({ const Value t261012[] = {e_109212, TX(2213), TX(14431), TX(11661), TX(11727), TX(610)}; call(G.at16_5322, undefined, t261012, uint32_t(6)); }); (num(t261015) * num(({ const Value t261013 = e_109212; ({ const Value t261014[] = {Value((-3.0)), Value(2.0)}; invoke(t261013, NM(651), SITE(170152), t261014, uint32_t(2)); }); }))); }); (t261018 * num(({ const Value t261016 = e_109212; ({ const Value t261017[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t261016, NM(678), SITE(170153), t261017, uint32_t(3)); }); }))); }); (t261019 * (truthy(get(e_109212, NM(1885), SITE(170154))) ? 0.5 : 1.0)); }));
}
// function 159544
Value w18666(const Call& c) { (void)c;     Value e_109269 = c[0]; 
return Value((({ double t261470 = ({ Value t261467 = ({ const Value t261463 = e_109269; ({ const Value t261464[] = {TX(646)}; invoke(t261463, NM(81), SITE(170375), t261464, uint32_t(1)); }); }); (num(t261467) * num(({ const Value t261465 = e_109269; ({ const Value t261466[] = {Value((-1.0)), Value(4.0)}; invoke(t261465, NM(651), SITE(170376), t261466, uint32_t(2)); }); }))); }); (t261470 * num(({ const Value t261468 = e_109269; ({ const Value t261469[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t261468, NM(678), SITE(170377), t261469, uint32_t(3)); }); }))); }) * 0.7));
}
// lim4 159726
Value w18822(const Call& c) { (void)c;     Value x_109428 = c[0]; Value t262400 = c[1]; if (t262400.undef()) t262400 = Value(0.0); Value a2_109429 = t262400; Value t262401 = c[2]; if (t262401.undef()) t262401 = Value(1.0); Value b_109430 = t262401; 
return (less(x_109428, a2_109429, 0) ? a2_109429 : (less(x_109428, b_109430, 1) ? b_109430 : x_109428));
}
// function 159769
Value w18824(const Call& c) { (void)c;     Value e_109435 = c[0]; 
return Value((({ double t262413 = ({ double t262412 = ({ Value t262409 = ({ const Value t262405 = e_109435; ({ const Value t262406[] = {TX(265), TX(600), TX(14434)}; invoke(t262405, NM(81), SITE(170809), t262406, uint32_t(3)); }); }); (num(t262409) * num(({ const Value t262407 = e_109435; ({ const Value t262408[] = {Value((-5.0)), Value(1.0)}; invoke(t262407, NM(651), SITE(170810), t262408, uint32_t(2)); }); }))); }); (t262412 * num(({ const Value t262410 = e_109435; ({ const Value t262411[] = {Value(50.0), Value(200.0)}; invoke(t262410, NM(678), SITE(170811), t262411, uint32_t(2)); }); }))); }); (t262413 * double(less(get(e_109435, NM(140), SITE(170812)), Value(2200.0), 0))); }) * 1.5));
}
// function 159874
Value w18923(const Call& c) { (void)c;     Value e_109534 = c[0]; 
return Value(({ double t263111 = ({ double t263109 = (0.15 + (0.8 * num(({ const Value t263105 = e_109534; ({ const Value t263106[] = {Value(1500.0)}; invoke(t263105, NM(450), SITE(171190), t263106, uint32_t(1)); }); })))); (t263109 * num(({ const Value t263107 = e_109534; ({ const Value t263108[] = {TX(628), TX(492), TX(3652)}; invoke(t263107, NM(81), SITE(171191), t263108, uint32_t(3)); }); }))); }); (t263111 * ({ double t263110 = (0.5 + (0.6 * num(get(e_109534, NM(426), SITE(171192))))); (t263110 + (0.3 * num(get(e_109534, NM(607), SITE(171193))))); })); }));
}
// do 160311
Value w19025(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_109785 = c.fn->held_()[0]; const Value C7_109767 = c.fn->held_()[1]; const Value L5_109788 = c.fn->held_()[2]; const Value rate_109787 = c.fn->held_()[3];   
return ({ const Value t264237 = get(self, NM(171), SITE(172112)); ({ const Value t264238[] = {made(SHAPE(2593), {k_109785, TX(14416), get(C7_109767, NM(103), SITE(172113)), get(C7_109767, NM(493), SITE(172114)), Value(25.0), Value(({ Value t264242 = ({ const Value t264239 = self; ({ const Value t264240[] = {L5_109788, get(C7_109767, NM(103), SITE(172115)), get(C7_109767, NM(493), SITE(172116)), Value(25.0)}; invoke(t264239, NM(4085), SITE(172117), t264240, uint32_t(4)); }); }); (num(t264242) - (0.8 * num(({ const Value t264241 = self; invoke(t264241, NM(1383), SITE(172118), nullptr, uint32_t(0)); })))); })), rate_109787})}; invoke(t264237, NM(1103), SITE(172119), t264238, uint32_t(1)); }); });
}
// call 160736
Value w19070(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_109972 = c[0]; 
if ((less(get(self, NM(500), SITE(172766)), Value(0.004), 0) || !truthy(({ Value t264926 = get(self, NM(3976), SITE(172767)); element(t264926, get(q2_109972, NM(152), SITE(172768))); })))) {
return null;
}
double from4_109973 = ({ double t264929 = ({ Value t264927 = get(q2_109972, NM(7), SITE(172769)); (num(t264927) - num(get(get(self, NM(4103), SITE(172770)), NM(1911), SITE(172771)))); }); Value t264930 = get(q2_109972, NM(493), SITE(172772)); Jhypot({t264929, num(t264930), num(({ const Value t264928 = get(q2_109972, NM(140), SITE(172773)); truthy(t264928) ? t264928 : Value(0.0); }))}); });
return ({ const Value t264931 = self; ({ const Value t264932[] = {made(SHAPE(2620), {get(q2_109972, NM(152), SITE(172774)), get(q2_109972, NM(296), SITE(172775)), made(SHAPE(661), {get(q2_109972, NM(7), SITE(172776)), get(q2_109972, NM(493), SITE(172777)), ({ const Value t264933 = get(q2_109972, NM(140), SITE(172778)); truthy(t264933) ? t264933 : Value(0.0); })}), ({ const Value t264934 = get(q2_109972, NM(2862), SITE(172779)); truthy(t264934) ? t264934 : Value(0.0); }), get(q2_109972, NM(4085), SITE(172780)), Value(Jmax(5.0, from4_109973)), Value(((-18.0) + (0.7 * (({ Value t264935 = get(q2_109972, NM(4085), SITE(172781)); Jmin(num(t264935), (46.0 + (0.5 * (num(get(q2_109972, NM(4085), SITE(172782))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t264936 = get(q2_109972, NM(1715), SITE(172783)); truthy(t264936) ? t264936 : Value(1.0); }), TX(1968), ({ const Value t264937 = get(q2_109972, NM(4007), SITE(172784)); truthy(t264937) ? t264937 : Value(1.0); }), ({ const Value t264938 = get(q2_109972, NM(732), SITE(172785)); truthy(t264938) ? t264938 : Value(0.0); }), Value((num(({ const Value t264939 = self; invoke(t264939, NM(1383), SITE(172786), nullptr, uint32_t(0)); })) * 99.0)), get(q2_109972, NM(123), SITE(172787))})}; invoke(t264931, NM(1139), SITE(172788), t264932, uint32_t(1)); }); });
}
// life 160774
Value w19074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_109987 = c[0]; Value t264997 = c[1]; if (t264997.undef()) t264997 = Value(0.0); Value look7_109988 = t264997; 
Value l_109989 = ({ const Value t264998 = get(L5_109987, NM(143), SITE(172832)); ({ const Value t264999[] = {Value(0.0)}; invoke(t264998, NM(526), SITE(172833), t264999, uint32_t(1)); }); });
if (!truthy(get(self, NM(2097), SITE(172834)))) {
return undefined;
}
for (Walk t265000(l_109989); t265000.next();) { Value q2_109991 = t265000.now();
{
Value all6_109992 = ({ const Value t265001 = self; ({ const Value t265002[] = {get(q2_109991, NM(152), SITE(172835))}; invoke(t265001, NM(1115), SITE(172836), t265002, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_109992, SITE(172837)))) {
continue;
}
Value k_109993 = element(all6_109992, double(i32(({ Value t265004 = ({ const Value t265003 = self; invoke(t265003, NM(1383), SITE(172838), nullptr, uint32_t(0)); }); (num(t265004) * num(lengthOf(all6_109992, SITE(172839)))); })) | i32(0.0)));
if ((less(lengthOf(all6_109992, SITE(172840)), Value(1.0), 1) && ({ Value t265008 = k_109993; equal(t265008, ({ Value t265006; t265006 = ({ const Value t265007 = get(self, NM(4108), SITE(172841)); if (t265007.none()) goto L265005; element(t265007, get(q2_109991, NM(152), SITE(172842))); }); L265005: t265006; })); }))) {
(void)(k_109993 = element(all6_109992, ({ Value t265011 = add(({ const Value t265009 = all6_109992; ({ const Value t265010[] = {k_109993}; invoke(t265009, NM(229), SITE(172843), t265010, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t265011), num(lengthOf(all6_109992, SITE(172844)))); })));
}
(void)({ Value t265015 = ({ const Value t265013 = self; Value t265012 = get(t265013, NM(4108), SITE(172845)); if (!truthy(t265012)) { t265012 = Value(object()); set(t265013, NM(4108), t265012, SITE(172846)); } t265012; }); Value t265016 = get(q2_109991, NM(152), SITE(172847)); ({ const Value t265014 = k_109993; put(t265015, t265016, t265014); t265014; }); });
const Value t265019 = listOf(({ const Value t265017 = self; ({ const Value t265018[] = {q2_109991, L5_109987, look7_109988}; invoke(t265017, NM(2221), SITE(172848), t265018, uint32_t(3)); }); })); Value v_109994 = element(t265019, 0.0); Value d_109995 = element(t265019, 1.0);
(void)({ const Value t265020 = self; ({ const Value t265021[] = {k_109993, ({ const Value t265022 = get(q2_109991, NM(1069), SITE(172849)); truthy(t265022) ? t265022 : Value(0.0); }), add(get(q2_109991, NM(1114), SITE(172850)), d_109995), made(SHAPE(2623), {v_109994, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_109991, NM(493), SITE(172851))) - 16.0))))), Value((less(get(q2_109991, NM(1114), SITE(172852)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(14526), ({ const Value t265023 = get(self, NM(1126), SITE(172853)); !truthy(t265023) ? t265023 : Value(!truthy(get(q2_109991, NM(1623), SITE(172854)))); })})}; invoke(t265020, NM(4020), SITE(172855), t265021, uint32_t(4)); }); });
}
}
double near15_109990 = 0.0;
for (Walk t265024(({ const Value t265027 = self; Value t265026 = get(t265027, NM(4109), SITE(172856)); if (!truthy(t265026)) { t265026 = construct(global(NM(679), SITE(172858)), nullptr, uint32_t(0)); set(t265027, NM(4109), t265026, SITE(172857)); } t265026; })); t265024.next();) { const Value t265025 = listOf(t265024.now()); Value q2_109996 = element(t265025, 0.0); Value b_109997 = element(t265025, 1.0);
if (!truthy(({ const Value t265028 = get(L5_109987, NM(3142), SITE(172859)); ({ const Value t265029[] = {q2_109996}; invoke(t265028, NM(84), SITE(172860), t265029, uint32_t(1)); }); }))) {
{
(void)({ const Value t265030 = get(self, NM(4109), SITE(172861)); ({ const Value t265031[] = {q2_109996}; invoke(t265030, NM(115), SITE(172862), t265031, uint32_t(1)); }); });
(void)({ const bool t265032 = true; set(b_109997, NM(2359), Value(t265032), SITE(172863)); t265032; });
(void)({ const Value t265033 = self; ({ const Value t265034[] = {b_109997, Value(0.8)}; invoke(t265033, NM(4110), SITE(172864), t265034, uint32_t(2)); }); });
}
}
}
for (Walk t265035(get(L5_109987, NM(3142), SITE(172865))); t265035.next();) { Value q2_109998 = t265035.now();
{
Value b_109999 = ({ const Value t265036 = get(self, NM(4109), SITE(172866)); ({ const Value t265037[] = {q2_109998}; invoke(t265036, NM(75), SITE(172867), t265037, uint32_t(1)); }); });
if (!truthy(b_109999)) {
{
(void)({ const Value t265038 = get(self, NM(4109), SITE(172868)); ({ const Value t265039[] = {q2_109998, (b_109999 = Value(object()))}; invoke(t265038, NM(76), SITE(172869), t265039, uint32_t(2)); }); });
(void)({ const Value t265040 = self; ({ const Value t265041[] = {q2_109998, b_109999}; invoke(t265040, NM(4111), SITE(172870), t265041, uint32_t(2)); }); });
}
}
const Value t265044 = listOf(({ const Value t265042 = self; ({ const Value t265043[] = {get(q2_109998, NM(60), SITE(172871)), L5_109987, look7_109988}; invoke(t265042, NM(2221), SITE(172872), t265043, uint32_t(3)); }); })); Value v_110000 = element(t265044, 0.0); Value d_110001 = element(t265044, 1.0);
if (truthy(get(b_109999, NM(870), SITE(172873)))) {
{
Value a2_110002 = get(get(self, NM(2204), SITE(172874)), NM(4023), SITE(172875));
(void)({ const Value t265045 = get(get(b_109999, NM(870), SITE(172876)), NM(870), SITE(172877)); ({ const Value t265046[] = {({ const Value t265047[] = {add(get(q2_109998, NM(1114), SITE(172878)), d_110001)}; call(G.db2_5355, undefined, t265047, uint32_t(1)); }), a2_110002, Value(0.25)}; invoke(t265045, NM(4025), SITE(172879), t265046, uint32_t(3)); }); });
(void)({ Value t265049; t265049 = ({ const Value t265051 = ({ const Value t265050 = get(b_109999, NM(971), SITE(172880)); if (t265050.none()) goto L265048; get(t265050, NM(971), SITE(172881)); }); ({ const Value t265052[] = {v_110000, a2_110002, Value(0.2)}; invoke(t265051, NM(4025), SITE(172882), t265052, uint32_t(3)); }); }); L265048: t265049; });
(void)(near15_109990 = 1.0);
}
}
}
}
(void)({ const double t265053 = near15_109990; set(self, NM(4112), Value(t265053), SITE(172883)); t265053; });
return undefined;
}
// function 160893
Value w19084(const Call& c) { (void)c;     Value p_110037 = c[0]; 
return Value((!equal(get(p_110037, NM(2327), SITE(173007)), TX(650)) || equal(get(p_110037, NM(152), SITE(173008)), TX(14530))));
}
// ctxOk 161160
Value w19121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t265566; t265566 = ({ const Value t265567 = get(self, NM(140), SITE(173378)); if (t265567.none()) goto L265565; get(t265567, NM(2204), SITE(173379)); }); L265565: t265566; })) && !equal(get(get(get(self, NM(140), SITE(173380)), NM(2204), SITE(173381)), NM(777), SITE(173382)), TX(4860))));
}
// local 162012
Value w19205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_110511 = c[0]; 
Value l_110512 = ({ Value t266762; t266762 = element(({ const Value t266763 = get(self, NM(876), SITE(174555)); if (t266763.none()) goto L266761; get(t266763, NM(789), SITE(174556)); }), g_110511); L266761: t266762; });
if (!truthy(l_110512)) {
return null;
}
Value t_110513 = ({ const Value t266764 = global(NM(768), SITE(174557)); invoke(t266764, NM(219), SITE(174558), nullptr, uint32_t(0)); }); Value H7_110514 = get(self, NM(2115), SITE(174559)); Value m3_110515 = ({ Value t266766; t266766 = ({ const Value t266767 = self; const Value t266768 = get(t266767, NM(2221), SITE(174560)); if (t266768.none()) goto L266765; call(t266768, t266767, nullptr, uint32_t(0)); }); L266765: t266766; }); Value lim9_110516 = ({ Value t266769 = G.LIMIT_5387; element(t266769, get(get(self, NM(76), SITE(174561)), NM(110), SITE(174562))); }); Value ok2_110517 = ({ const Value t266770 = l_110512; ({ const Value t266771[] = {Value(function(w19206, "", 1, {m3_110515}, 2))}; invoke(t266770, NM(70), SITE(174563), t266771, uint32_t(1)); }); }); Value fresh5_110518 = ({ const Value t266772 = ok2_110517; ({ const Value t266773[] = {Value(function(w19207, "", 1, {t_110513, H7_110514}, 2))}; invoke(t266772, NM(70), SITE(174564), t266773, uint32_t(1)); }); });
if (truthy(({ const bool t266776 = !truthy(lengthOf(fresh5_110518, SITE(174565))); !t266776 ? Value(t266776) : ({ const Value t266774 = G.ONCE3_5391; ({ const Value t266775[] = {g_110511}; invoke(t266774, NM(84), SITE(174566), t266775, uint32_t(1)); }); }); }))) {
return null;
}
Value pool4_110519 = ({ const Value t266777 = fresh5_110518; ({ const Value t266778[] = {Value(function(w19208, "", 1, {lim9_110516}, 2))}; invoke(t266777, NM(70), SITE(174567), t266778, uint32_t(1)); }); });
if (!truthy(lengthOf(pool4_110519, SITE(174568)))) {
(void)(pool4_110519 = (truthy(lengthOf(fresh5_110518, SITE(174573))) ? fresh5_110518 : ({ const Value t266782 = ({ const Value t266780 = ({ const Value t266779 = ok2_110517; invoke(t266779, NM(74), SITE(174569), nullptr, uint32_t(0)); }); ({ const Value t266781[] = {Value(function(w19209, "", 2, {H7_110514}, 2))}; invoke(t266780, NM(78), SITE(174570), t266781, uint32_t(1)); }); }); ({ const Value t266783[] = {Value(0.0), Value(Jmax(1.0, double(i32(num(lengthOf(ok2_110517, SITE(174571)))) >> (u32(1.0) & 31))))}; invoke(t266782, NM(74), SITE(174572), t266783, uint32_t(2)); }); })));
}
Value c2_110520 = ({ Value t266786 = pool4_110519; element(t266786, std::floor(({ Value t266785 = ({ const Value t266784 = self; invoke(t266784, NM(1383), SITE(174574), nullptr, uint32_t(0)); }); (num(t266785) * num(lengthOf(pool4_110519, SITE(174575)))); }))); });
if (truthy(c2_110520)) {
{
(void)({ const Value t266787 = t_110513; put(H7_110514, get(c2_110520, NM(80), SITE(174576)), t266787); t266787; });
(void)({ const Value t266788 = self; invoke(t266788, NM(400), SITE(174577), nullptr, uint32_t(0)); });
}
}
return ({ const Value t266789 = c2_110520; truthy(t266789) ? t266789 : null; });
}
// news2 162109
Value w19229(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value lim9_110582 = c.fn->held_()[0];  Value q2_110587 = c[0]; 
return Value(({ Value t267004 = ({ const Value t267002 = element(q2_110587, 2.0); ({ const Value t267003[] = {Value(function(w19230, "", 2, {q2_110587, lim9_110582, self}, 2)), Value(0.0)}; invoke(t267002, NM(132), SITE(174714), t267003, uint32_t(2)); }); }); (num(t267004) / num(lengthOf(element(q2_110587, 2.0), SITE(174715)))); }));
}
// function 162304
Value w19295(const Call& c) { (void)c;     Value x_110758 = c[0]; 
return (equal(Value(kindOf(x_110758)), TX(523)) ? add(TX(12235), x_110758) : x_110758);
}
// event 162423
Value w19306(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_110777 = c[0]; Value a2_110778 = c[1]; Value b_110779 = c[2]; 
(void)({ const Value t267515 = get(self, NM(2201), SITE(175098)); ({ const Value t267516[] = {e_110777, a2_110778, b_110779}; invoke(t267515, NM(2239), SITE(175099), t267516, uint32_t(3)); }); });
return undefined;
}
// function 162989
Value w19346(const Call& c) { (void)c;     Value q2_111040 = c[0]; 
return Value(less(element(q2_111040, 0.0), Value(300.0), 1));
}
// roofed 163645
Value w19383(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t269196; t269196 = ({ const Value t269197 = get(self, NM(3085), SITE(176526)); if (t269197.none()) goto L269195; get(t269197, NM(565), SITE(176527)); }); L269195: t269196; })));
}
// grade 163732
Value w19406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t269327 = (num(({ const Value t269321 = ({ const Value t269319 = global(NM(50), SITE(176639)); ({ const Value t269320[] = {G.GROUNDS_5157}; invoke(t269319, NM(1411), SITE(176640), t269320, uint32_t(1)); }); }); ({ const Value t269322[] = {get(self, NM(640), SITE(176641))}; invoke(t269321, NM(229), SITE(176642), t269322, uint32_t(1)); }); })) * 10000.0); (t269327 + (truthy(get(self, NM(628), SITE(176646))) ? 0.0 : ({ double t269326 = (1.0 + Jround((num(({ const Value t269323 = self; ({ const Value t269324[] = {Value(12.0)}; invoke(t269323, NM(87), SITE(176643), t269324, uint32_t(1)); }); })) * 12.0))); (t269326 + (100.0 * Jround((num(({ const Value t269325 = get(get(self, NM(501), SITE(176644)), NM(578), SITE(176645)); truthy(t269325) ? t269325 : Value(0.0); })) / 3.0)))); }))); }));
}
// tone3 163866
Value f19423(Value q2_111474, Value a2_111475, Value L5_111450, Value lit8_111454, double hazy2_111458) { Globals& G = *now_; if (missing(a2_111475)) a2_111475 = Value(0.0); 
return ({ const Value t269783[] = {({ const Value t269784[] = {({ const Value t269785[] = {({ const Value t269786 = L5_111450; ({ const Value t269787[] = {q2_111474}; invoke(t269786, NM(193), SITE(177050), t269787, uint32_t(1)); }); }), q2_111474, Value((0.42 * num(lit8_111454)))}; call(G.mixc3_2555, undefined, t269785, uint32_t(3)); }), get(L5_111450, NM(579), SITE(177051)), ({ const Value t269788[] = {add(Value(hazy2_111458), a2_111475)}; call(G.clamp4_264, undefined, t269788, uint32_t(1)); })}; call(G.mixc3_2555, undefined, t269784, uint32_t(3)); })}; call(G.css2_2554, undefined, t269783, uint32_t(1)); });
}
Value w19423(const Call& c) { (void)c; const Value L5_111450 = c.fn->held_()[0]; const Value lit8_111454 = c.fn->held_()[1]; const double hazy2_111458 = num(c.fn->held_()[2]); return Value(f19423(c[0], c[1], L5_111450, lit8_111454, hazy2_111458)); }
// function 164210
Value w19469(const Call& c) { (void)c;     Value v_111780 = c[0]; 
return Value((1.0 + ((num(v_111780) - 1.0) * 0.62)));
}
// step 165393
Value w19570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t271383 = c[0]; needObject(t271383); Value v_112228 = get(t271383, NM(296), SITE(178537)); Value dt_112229 = get(t271383, NM(2636), SITE(178538)); Value red_112230 = get(t271383, NM(24), SITE(178539)); Value t271384 = get(t271383, NM(2026), SITE(178540)); if (t271384.undef()) t271384 = Value(0.0); Value gas_112231 = t271384; Value t271385 = get(t271383, NM(191), SITE(178541)); if (t271385.undef()) t271385 = Value(0.0); Value foot8_112232 = t271385; Value t271386 = get(t271383, NM(2609), SITE(178542)); if (t271386.undef()) t271386 = Value(0.0); Value cruise_112233 = t271386; Value t271387 = get(t271383, NM(476), SITE(178543)); if (t271387.undef()) t271387 = Value(0.0); Value box11_112234 = t271387; Value t271388 = get(t271383, NM(38), SITE(178544)); if (t271388.undef()) t271388 = Value(1.0); Value gear_112235 = t271388; Value t271389 = get(t271383, NM(0), SITE(178545)); if (t271389.undef()) t271389 = Value(2000.0); Value rpm_112236 = t271389; Value t271390 = get(t271383, NM(2024), SITE(178546)); if (t271390.undef()) t271390 = Value(800.0); Value idle5_112237 = t271390; Value t271391 = get(t271383, NM(2005), SITE(178547)); if (t271391.undef()) t271391 = Value(6000.0); Value redline_112238 = t271391; Value t271392 = get(t271383, NM(2595), SITE(178548)); if (t271392.undef()) t271392 = Value(0.0); Value shifting_112239 = t271392; 
if (!less(dt_112229, Value(0.0), 1)) {
return (truthy(get(self, NM(220), SITE(178550))) ? get(self, NM(143), SITE(178549)) : null);
}
(void)({ const Value t271393 = self; const Value t271395 = get(t271393, NM(1069), SITE(178551)); const Value t271396 = add(t271395, dt_112229); set(t271393, NM(1069), t271396, SITE(178552)); t271396; });
(void)({ const Value t271397 = self; const Value t271399 = get(t271397, NM(174), SITE(178553)); const Value t271400 = add(t271399, dt_112229); set(t271397, NM(174), t271400, SITE(178554)); t271400; });
if (equal(get(self, NM(1305), SITE(178555)), null)) {
(void)({ const Value t271401 = v_112228; set(self, NM(1305), t271401, SITE(178556)); t271401; });
}
if (less(get(self, NM(1069), SITE(178557)), Value(0.2), 1)) {
{
(void)({ const Value t271402 = self; const Value t271404 = get(t271402, NM(2663), SITE(178558)); const Value t271405 = add(t271404, Value((({ Value t271408 = ({ const Value t271406[] = {Value(({ double t271407 = (num(get(self, NM(1305), SITE(178559))) - num(v_112228)); (t271407 / num(get(self, NM(1069), SITE(178560)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp29_5475, undefined, t271406, uint32_t(3)); }); (num(t271408) - num(get(self, NM(2663), SITE(178561)))); }) * 0.6))); set(t271402, NM(2663), t271405, SITE(178562)); t271405; });
(void)({ const Value t271409 = v_112228; set(self, NM(1305), t271409, SITE(178563)); t271409; });
(void)({ const double t271410 = 0.0; set(self, NM(1069), Value(t271410), SITE(178564)); t271410; });
}
}
if (((((!truthy(red_112230) || less(gas_112231, Value(0.05), 1)) || less(cruise_112233, Value(0.0), 1)) || less(v_112228, Value((-0.2)), 0)) || (less(foot8_112232, Value(0.05), 1) && !truthy(get(self, NM(220), SITE(178565)))))) {
{
(void)({ const bool t271411 = false; set(self, NM(220), Value(t271411), SITE(178566)); t271411; });
(void)({ const double t271412 = 0.0; set(self, NM(129), Value(t271412), SITE(178567)); t271412; });
return null;
}
}
double dv3_112240 = Jmax(0.0, (num(v_112228) - num(get(red_112230, NM(296), SITE(178568))))); double need3_112241 = ((dv3_112240 * dv3_112240) / (2.0 * Jmax(0.4, num(get(red_112230, NM(550), SITE(178569))))));
if (!truthy(get(self, NM(220), SITE(178570)))) {
{
if (((((need3_112241 < 1.0) || (need3_112241 > 5.0)) || less(get(red_112230, NM(550), SITE(178571)), Value(1.0), 0)) || less(v_112228, Value(1.0), 0))) {
return null;
}
(void)({ const bool t271413 = true; set(self, NM(220), Value(t271413), SITE(178572)); t271413; });
(void)({ const double t271414 = 0.0; set(self, NM(129), Value(t271414), SITE(178573)); t271414; });
}
}
if (less(v_112228, Value(0.15), 0)) {
(void)({ const double t271415 = 0.35; set(self, NM(129), Value(t271415), SITE(178574)); t271415; });
} else {
{
double want_112243 = Jmin(4.5, ((less(get(red_112230, NM(550), SITE(178575)), Value(1.5), 0) && less(v_112228, Value(2.0), 0)) ? 1.6 : need3_112241));
(void)({ const Value t271419 = ({ const Value t271416[] = {({ Value t271418 = get(self, NM(129), SITE(178576)); add(t271418, Value((num(({ const Value t271417[] = {Value(((want_112243 - num(get(self, NM(2663), SITE(178577)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp29_5475, undefined, t271417, uint32_t(3)); })) * num(dt_112229)))); }), Value(0.0), Value(0.7)}; call(G.clamp29_5475, undefined, t271416, uint32_t(3)); }); set(self, NM(129), t271419, SITE(178578)); t271419; });
}
}
Value act5_112242 = Value(array());
if (truthy(({ const Value t271424 = ({ const Value t271422 = ({ const Value t271421 = ({ const Value t271420 = box11_112234; !truthy(t271420) ? t271420 : Value(less(gear_112235, Value(1.0), 1)); }); !truthy(t271421) ? t271421 : Value(!truthy(shifting_112239)); }); !truthy(t271422) ? t271422 : Value(less(get(self, NM(174), SITE(178579)), Value(0.45), 1)); }); !truthy(t271424) ? t271424 : Value(less(rpm_112236, Value(({ double t271423 = (num(idle5_112237) * 1.7); Jmax(t271423, (num(redline_112238) * 0.24)); })), 0)); }))) {
{
(void)({ const double t271425 = 0.0; set(self, NM(174), Value(t271425), SITE(178580)); t271425; });
(void)({ const Value t271426 = act5_112242; ({ const Value t271427[] = {TX(3001)}; invoke(t271426, NM(2), SITE(178581), t271427, uint32_t(1)); }); });
}
}
return ({ const Value t271428 = made(SHAPE(2700), {get(self, NM(129), SITE(178582)), Value(0.0), Value(true), act5_112242}); set(self, NM(143), t271428, SITE(178583)); t271428; });
}
// giveUp 166843
Value w19690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_112763 = c[0]; 
(void)({ const Value t273365 = global(NM(2497), SITE(180546)); ({ const Value t273366[] = {TX(14676), why_112763}; invoke(t273365, NM(32), SITE(180547), t273366, uint32_t(2)); }); });
(void)({ const bool t273367 = true; set(self, NM(1764), Value(t273367), SITE(180548)); t273367; });
(void)({ const Value t273368 = TX(2); set(self, NM(2591), t273368, SITE(180549)); t273368; });
(void)({ Value t273370; t273370 = ({ const Value t273371 = get(self, NM(1595), SITE(180550)); if (t273371.none()) goto L273369; ({ const Value t273372[] = {Value(0.0)}; invoke(t273371, NM(723), SITE(180551), t273372, uint32_t(1)); }); }); L273369: t273370; });
return undefined;
}
// constructor 168319
Value w19835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_113483 = c[0]; Value o_113484 = c[1]; 
Box* loop2_113491 = box();
(void)({ const Value t275698 = el2_113483; set(self, NM(605), t275698, SITE(183195)); t275698; });
(void)({ const Value t275699 = o_113484; set(self, NM(171), t275699, SITE(183196)); t275699; });
(void)({ const double t275700 = 0.0; set(self, NM(174), Value(t275700), SITE(183197)); t275700; });
(void)({ const double t275702 = ({ const double t275701 = 0.0; set(self, NM(81), Value(t275701), SITE(183198)); t275701; }); set(self, NM(2124), Value(t275702), SITE(183199)); t275702; });
(void)({ const double t275704 = ({ const double t275703 = 1.0; set(self, NM(7), Value(t275703), SITE(183200)); t275703; }); set(self, NM(776), Value(t275704), SITE(183201)); t275704; });
(void)({ const double t275705 = 0.0; set(self, NM(2862), Value(t275705), SITE(183202)); t275705; });
(void)({ const double t275706 = 0.0; set(self, NM(474), Value(t275706), SITE(183203)); t275706; });
(void)({ const Value t275707 = TX(767); set(self, NM(1221), t275707, SITE(183204)); t275707; });
(void)({ const Value t275708 = Value(object()); set(self, NM(446), t275708, SITE(183205)); t275708; });
(void)({ const Value t275709 = Value(object()); set(self, NM(4253), t275709, SITE(183206)); t275709; });
(void)({ const Value t275710 = Value(array()); set(self, NM(3377), t275710, SITE(183207)); t275710; });
(void)({ const Value t275711 = construct(G.Beat_250, nullptr, uint32_t(0)); set(self, NM(1039), t275711, SITE(183208)); t275711; });
(void)({ const double t275712 = (-99.0); set(self, NM(1303), Value(t275712), SITE(183209)); t275712; });
(void)({ const double t275713 = 0.0; set(self, NM(152), Value(t275713), SITE(183210)); t275713; });
(void)({ const double t275714 = 0.0; set(self, NM(1989), Value(t275714), SITE(183211)); t275714; });
(void)({ const double t275715 = 0.0; set(self, NM(2777), Value(t275715), SITE(183212)); t275715; });
(void)({ const double t275716 = 0.0; set(self, NM(2769), Value(t275716), SITE(183213)); t275716; });
(void)({ const Value t275717 = null; set(self, NM(4254), t275717, SITE(183214)); t275717; });
Value last4_113485 = (truthy(get(o_113484, NM(1390), SITE(183216))) ? glue({TX(14781)}) : glue({TX(14782), (truthy(get(o_113484, NM(1756), SITE(183215))) ? TX(3147) : TX(14783)), TX(5147)}));
(void)({ const Value t275743 = glue({TX(14784), get(G.SAY6_5575, NM(233), SITE(183217)), TX(14785), ({ const Value t275718[] = {Value((-1.0))}; call(G.arrow_5578, undefined, t275718, uint32_t(1)); }), TX(14786), ({ const Value t275719[] = {Value(1.0)}; call(G.arrow_5578, undefined, t275719, uint32_t(1)); }), TX(14787), ({ const Value t275722 = ({ const Value t275720 = G.LANDS7_5570; ({ const Value t275721[] = {Value(function(w19836, "", 1, {o_113484}, 2))}; invoke(t275720, NM(16), SITE(183218), t275721, uint32_t(1)); }); }); ({ const Value t275723[] = {TX(2)}; invoke(t275722, NM(17), SITE(183219), t275723, uint32_t(1)); }); }), TX(14788), ({ const Value t275726 = ({ const Value t275724 = G.VIEWS2_5572; ({ const Value t275725[] = {Value(function(w19837, "", 1, {}, 2))}; invoke(t275724, NM(16), SITE(183220), t275725, uint32_t(1)); }); }); ({ const Value t275727[] = {TX(2)}; invoke(t275726, NM(17), SITE(183221), t275727, uint32_t(1)); }); }), TX(14789), ({ const Value t275730 = ({ const Value t275728 = G.DO2_5573; ({ const Value t275729[] = {Value(function(w19838, "", 1, {}, 2))}; invoke(t275728, NM(16), SITE(183222), t275729, uint32_t(1)); }); }); ({ const Value t275731[] = {TX(2)}; invoke(t275730, NM(17), SITE(183223), t275731, uint32_t(1)); }); }), TX(14790), (truthy(get(o_113484, NM(1390), SITE(183224))) ? TX(14791) : TX(14792)), TX(14793), ({ const Value t275734 = ({ const Value t275732 = G.REAL_5574; ({ const Value t275733[] = {Value(function(w19839, "", 2, {}, 2))}; invoke(t275732, NM(16), SITE(183225), t275733, uint32_t(1)); }); }); ({ const Value t275735[] = {TX(2)}; invoke(t275734, NM(17), SITE(183226), t275735, uint32_t(1)); }); }), TX(14794), ({ const Value t275736 = get(o_113484, NM(1961), SITE(183227)); truthy(t275736) ? t275736 : TX(2); }), TX(14795), last4_113485, (truthy(get(o_113484, NM(1390), SITE(183228))) ? TX(14796) : TX(2)), TX(14797), ({ const Value t275741 = ({ const Value t275739 = ({ const Value t275737 = G.LANDS7_5570; ({ const Value t275738[] = {Value(0.0), Value(G.PAGES_5568)}; invoke(t275737, NM(74), SITE(183229), t275738, uint32_t(2)); }); }); ({ const Value t275740[] = {Value(function(w19840, "", 0, {}, 2))}; invoke(t275739, NM(16), SITE(183230), t275740, uint32_t(1)); }); }); ({ const Value t275742[] = {TX(2)}; invoke(t275741, NM(17), SITE(183231), t275742, uint32_t(1)); }); }), TX(14798)}); set(el2_113483, NM(108), t275743, SITE(183232)); t275743; });

(void)({ const Value t275747 = ({ Arr* t275744 = array(1); spread(t275744, ({ const Value t275745 = el2_113483; ({ const Value t275746[] = {TX(14799)}; invoke(t275745, NM(2578), SITE(183233), t275746, uint32_t(1)); }); })); Value{t275744}; }); set(self, NM(4255), t275747, SITE(183234)); t275747; });
(void)({ const Value t275751 = ({ Arr* t275748 = array(1); spread(t275748, ({ const Value t275749 = el2_113483; ({ const Value t275750[] = {TX(14800)}; invoke(t275749, NM(2578), SITE(183235), t275750, uint32_t(1)); }); })); Value{t275748}; }); set(self, NM(1041), t275751, SITE(183236)); t275751; });
(void)({ const Value t275752 = f19841(TX(14801), el2_113483); set(self, NM(186), t275752, SITE(183237)); t275752; });
(void)({ const Value t275755 = ({ const Value t275753 = get(self, NM(186), SITE(183238)); ({ const Value t275754[] = {TX(20), made(SHAPE(2765), {Value(true)})}; invoke(t275753, NM(43), SITE(183239), t275754, uint32_t(2)); }); }); set(self, NM(1393), t275755, SITE(183240)); t275755; });
(void)({ const Value t275756 = f19841(TX(14802), el2_113483); set(self, NM(1173), t275756, SITE(183241)); t275756; });
(void)({ const bool t275757 = false; set(el2_113483, NM(1158), Value(t275757), SITE(183242)); t275757; });
(void)({ Value t275759 = f19841(TX(14803), el2_113483); ({ const Value t275758 = Value(function(w19842, "", 0, {self}, 2)); set(t275759, NM(3866), t275758, SITE(183243)); t275758; }); });
(void)({ Value t275761 = f19841(TX(14804), el2_113483); ({ const Value t275760 = Value(function(w19843, "", 0, {self}, 2)); set(t275761, NM(3866), t275760, SITE(183244)); t275760; }); });
(void)({ Value t275763 = f19841(TX(14805), el2_113483); ({ const Value t275762 = Value(function(w19844, "", 0, {self}, 2)); set(t275763, NM(3866), t275762, SITE(183245)); t275762; }); });
for (Walk t275764(({ const Value t275765 = el2_113483; ({ const Value t275766[] = {TX(14806)}; invoke(t275765, NM(2578), SITE(183246), t275766, uint32_t(1)); }); })); t275764.next();) { Value b_113502 = t275764.now();
(void)({ const Value t275767 = Value(function(w19845, "", 0, {b_113502, self}, 2)); set(b_113502, NM(3866), t275767, SITE(183247)); t275767; });
}
for (Walk t275768(({ const Value t275769 = el2_113483; ({ const Value t275770[] = {TX(14807)}; invoke(t275769, NM(2578), SITE(183248), t275770, uint32_t(1)); }); })); t275768.next();) { Value b_113503 = t275768.now();
(void)({ const Value t275771 = Value(function(w19846, "", 0, {b_113503, self}, 2)); set(b_113503, NM(3866), t275771, SITE(183249)); t275771; });
}
Box* f3_113487 = box(null);
Value down5_113488 = Value(function(w19847, "down5", 1, {Value(reinterpret_cast<uint64_t>(f3_113487), 0), self}, 2)); Value move3_113489 = Value(function(w19848, "move3", 1, {Value(reinterpret_cast<uint64_t>(f3_113487), 0), el2_113483, self}, 2));
Value up6_113490 = Value(function(w19849, "up6", 1, {Value(reinterpret_cast<uint64_t>(f3_113487), 0), self}, 2));
(void)({ const Value t275772 = listed({listed({TX(5106), down5_113488}), listed({TX(5107), move3_113489}), listed({TX(5108), up6_113490}), listed({TX(5109), up6_113490})}); set(self, NM(1208), t275772, SITE(183250)); t275772; });
for (Walk t275773(get(self, NM(1208), SITE(183251))); t275773.next();) { const Value t275774 = listOf(t275773.now()); Value k_113516 = element(t275774, 0.0); Value g_113517 = element(t275774, 1.0);
(void)({ const Value t275775 = el2_113483; ({ const Value t275776[] = {k_113516, g_113517}; invoke(t275775, NM(2560), SITE(183252), t275776, uint32_t(2)); }); });
}
(void)({ const Value t275777 = Value(function(w19851, "", 1, {self}, 2)); set(self, NM(1150), t275777, SITE(183253)); t275777; });
(void)({ const Value t275778 = el2_113483; ({ const Value t275779[] = {TX(4712), get(self, NM(1150), SITE(183254)), Value(true)}; invoke(t275778, NM(2560), SITE(183255), t275779, uint32_t(3)); }); });
for (Walk t275780(({ Arr* t275781 = array(4); t275781->push(TX(2743)); spread(t275781, G.LANDS7_5570); spread(t275781, ({ const Value t275782 = G.VIEWS2_5572; ({ const Value t275783[] = {Value(function(w19852, "", 1, {}, 2))}; invoke(t275782, NM(16), SITE(183256), t275783, uint32_t(1)); }); })); spread(t275781, ({ const Value t275784 = G.DO2_5573; ({ const Value t275785[] = {Value(function(w19853, "", 1, {}, 2))}; invoke(t275784, NM(16), SITE(183257), t275785, uint32_t(1)); }); })); Value{t275781}; })); t275780.next();) { Value n3_113521 = t275780.now();
(void)({ const Value t275786 = self; ({ const Value t275787[] = {n3_113521}; invoke(t275786, NM(1321), SITE(183258), t275787, uint32_t(1)); }); });
}
(void)({ const Value t275788 = self; invoke(t275788, NM(986), SITE(183259), nullptr, uint32_t(0)); });
loop2_113491->v = Value(function(w19854, "loop2", 1, {Value(reinterpret_cast<uint64_t>(loop2_113491), 0), self}, 2));
(void)({ const Value t275789[] = {loop2_113491->v}; call(global(NM(2635), SITE(183260)), undefined, t275789, uint32_t(1)); });
return self;
}
// near15 170359
Value f20009(Value b_114232, Value g_114233, bool ahead3_114234, Value m3_114225) { 
if (truthy(({ const bool t278218 = !truthy(b_114232); t278218 ? Value(t278218) : get(b_114232, NM(143), SITE(185750)); }))) {
return null;
}
(void)({ const Value t278219 = get(b_114232, NM(91), SITE(185751)); set(g_114233, NM(91), t278219, SITE(185752)); t278219; });
(void)({ const double t278221 = std::fabs(({ Value t278220 = get(b_114232, NM(103), SITE(185753)); (num(t278220) - num(get(m3_114225, NM(103), SITE(185754)))); })); set(g_114233, NM(302), Value(t278221), SITE(185755)); t278221; });
(void)({ const double t278224 = ((!equal(get(b_114232, NM(502), SITE(185761)), null) && !equal(get(m3_114225, NM(502), SITE(185762)), null)) ? std::fabs(({ Value t278222 = get(b_114232, NM(502), SITE(185756)); (num(t278222) - num(get(m3_114225, NM(502), SITE(185757)))); })) : ({ Value t278223 = get(g_114233, NM(302), SITE(185758)); (num(t278223) / Jmax(5.0, num((ahead3_114234 ? get(m3_114225, NM(296), SITE(185759)) : get(b_114232, NM(296), SITE(185760)))))); })); set(g_114233, NM(359), Value(t278224), SITE(185763)); t278224; });
return g_114233;
}
// function 170412
Value w20014(const Call& c) { (void)c;   const Value rows6_114250 = c.fn->held_()[0];  Value q3_114258 = c[0]; Value i_114259 = c[1]; 
(void)({ const Value t278257 = add(i_114259, Value(1.0)); set(q3_114258, NM(1136), t278257, SITE(185826)); t278257; });
(void)({ const Value t278259 = (equal(get(q3_114258, NM(502), SITE(185829)), null) ? null : Value(({ Value t278258 = get(q3_114258, NM(502), SITE(185827)); (num(t278258) - num(get(element(rows6_114250, 0.0), NM(502), SITE(185828)))); }))); set(q3_114258, NM(359), t278259, SITE(185830)); t278259; });
return undefined;
}
// listsOf 170462
Value w20019(const Call& c) { Globals& G = *now_; (void)c;     Value i_114266 = c[0]; 
Value v_114267 = ({ const Value t278267 = ({ Value t278265; t278265 = ({ const Value t278266 = element(G.RETUNED_5650, i_114266); if (t278266.none()) goto L278264; element(t278266, 0.0); }); L278264: t278265; }); truthy(t278267) ? t278267 : Value(0.0); });
return ({ Arr* t278268 = array(3); spread(t278268, ({ const Value t278269 = global(NM(122), SITE(185832)); ({ const Value t278270[] = {made(SHAPE(6), {v_114267}), Value(function(w20020, "", 2, {v_114267}, 2))}; invoke(t278269, NM(123), SITE(185833), t278270, uint32_t(2)); }); })); t278268->push(TX(14909)); t278268->push(TX(14910)); Value{t278268}; });
}
// sec4 170989
Value w20027(const Call& c) { (void)c;     Value v_114278 = c[0]; 
return ({ const Value t278282 = v_114278; ({ const Value t278283[] = {Value(2.0)}; invoke(t278282, NM(437), SITE(185845), t278283, uint32_t(1)); }); });
}
// act 171046
Value w20045(const Call& c) { (void)c;     Value x_114295 = c[0]; Value k_114296 = c[1]; Value D11_114297 = c[2]; 
if (equal(k_114296, TX(4245))) {
{
(void)({ const double t278291 = 1.0; set(get(x_114295, NM(116), SITE(185868)), NM(1898), Value(t278291), SITE(185869)); t278291; });
(void)({ const Value t278292 = D11_114297; ({ const Value t278293[] = {get(x_114295, NM(103), SITE(185870)), Value((-2.0)), TX(3049)}; invoke(t278292, NM(1075), SITE(185871), t278293, uint32_t(3)); }); });
(void)({ const Value t278294 = D11_114297; ({ const Value t278295[] = {get(x_114295, NM(103), SITE(185872)), TX(14967), TX(14968)}; invoke(t278294, NM(1143), SITE(185873), t278295, uint32_t(3)); }); });
}
}
return undefined;
}
// ask 171069
Value w20050(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13888), TX(14984), TX(14985)}), listed({TX(14986), TX(14987), TX(14988)})})});
}
// none 171490
Value w20188(const Call& c) { (void)c;     Value x_114422 = c[0]; 
(void)({ const double t278369 = 1.0; set(get(x_114422, NM(116), SITE(185984)), NM(2217), Value(t278369), SITE(185985)); t278369; });
return TX(15516);
}
// function 171858
Value w20284(const Call& c) { (void)c;     Value x_114519 = c[0]; 
return get(get(x_114519, NM(116), SITE(186167)), NM(2198), SITE(186168));
}
// setting 172734
Value w20395(const Call& c) { (void)c;     Value car3_114703 = c[0]; 
return glue({({ const Value t278690 = ({ Value t278688; t278688 = ({ const Value t278689 = get(car3_114703, NM(76), SITE(186366)); if (t278689.none()) goto L278687; get(t278689, NM(2288), SITE(186367)); }); L278687: t278688; }); truthy(t278690) ? t278690 : Value(0.0); }), TX(255), ({ const Value t278694 = ({ Value t278692; t278692 = ({ const Value t278693 = get(car3_114703, NM(76), SITE(186368)); if (t278693.none()) goto L278691; get(t278693, NM(2054), SITE(186369)); }); L278691: t278692; }); truthy(t278694) ? t278694 : Value(1.0); }), TX(255), get(get(car3_114703, NM(1844), SITE(186370)), NM(83), SITE(186371))});
}
// function 172878
Value w20442(const Call& c) { (void)c;   const Value car3_114798 = c.fn->held_()[0];  Value l_114799 = c[0]; 
return Value(({ Value t278878 = ({ const Value t278877 = get(car3_114798, NM(2185), SITE(186484)); truthy(t278877) ? t278877 : Value(0.0); }); less(t278878, get(l_114799, NM(81), SITE(186485)), 3); }));
}
// asked5 172934
Value w20463(const Call& c) { (void)c;     Value s2_114834 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t278968 = get(s2_114834, NM(2310), SITE(186539)); truthy(t278968) ? t278968 : Value(0.0); }))))));
}
// win 173246
Value w20494(const Call& c) { (void)c;      
return made(SHAPE(2818), {TX(264), Value(1.0), TX(15943)});
}
// trial 174156
Value w20670(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115205 = c[0]; 
Value e_115206 = get(s2_115205, NM(2239), SITE(187525));
(void)({ const Value t280261[] = {({ const Value t280263 = ({ const Value t280262 = e_115206; !truthy(t280262) ? t280262 : Value(equal(get(e_115206, NM(1912), SITE(187526)), TX(3636))); }); !truthy(t280263) ? t280263 : Value(less(get(e_115206, NM(2325), SITE(187527)), Value(0.0), 1)); }), TX(16191)}; call(G.need2_5892, undefined, t280261, uint32_t(2)); });
(void)({ const Value t280264 = TX(3655); set(e_115206, NM(1221), t280264, SITE(187528)); t280264; });
(void)({ const Value t280265 = TX(965); set(e_115206, NM(1912), t280265, SITE(187529)); t280265; });
return undefined;
}
// home 174227
Value w20679(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115230 = c[0]; 
Value e_115231 = get(s2_115230, NM(2239), SITE(187603));
(void)({ const Value t280343[] = {e_115231, TX(16201)}; call(G.need2_5892, undefined, t280343, uint32_t(2)); });
if (equal(get(e_115231, NM(83), SITE(187604)), TX(3296))) {
return ({ const Value t280344 = G.WAY6_5972; ({ const Value t280345[] = {s2_115230}; invoke(t280344, NM(715), SITE(187605), t280345, uint32_t(1)); }); });
}
if ((equal(get(e_115231, NM(1912), SITE(187606)), TX(3636)) || equal(get(e_115231, NM(1912), SITE(187607)), TX(965)))) {
{
(void)({ const Value t280346 = get(e_115231, NM(2237), SITE(187608)); ({ const Value t280347[] = {TX(16202)}; invoke(t280346, NM(2), SITE(187609), t280347, uint32_t(1)); }); });
if (!equal(get(e_115231, NM(83), SITE(187610)), TX(3552))) {
(void)({ const bool t280348 = true; set(e_115231, NM(2374), Value(t280348), SITE(187611)); t280348; });
}
}
}
(void)f5917(s2_115230);
return undefined;
}
// finalPrice 174255
Value w20690(const Call& c) { Globals& G = *now_; (void)c;     Value i_115244 = c[0]; Value t280367 = c[1]; if (t280367.undef()) t280367 = TX(3153); Value who3_115245 = t280367; 
return ({ const Value t280368[] = {({ Value t280375 = ({ const Value t280369[] = {Value((num(({ Value t280371; t280371 = ({ const Value t280372 = element(G.CARS6_5716, i_115244); if (t280372.none()) goto L280370; get(t280372, NM(476), SITE(187628)); }); L280370: t280371; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp40_5701, undefined, t280369, uint32_t(3)); }); add(t280375, Value((equal(who3_115245, TX(3153)) ? 0.0 : ({ double t280374 = (truthy(({ const Value t280373[] = {i_115244}; call(G.bikey_5730, undefined, t280373, uint32_t(1)); })) ? 1.0 : 3.0); (t280374 * num(get(element(G.HANDS_5750, who3_115245), NM(1715), SITE(187629)))); })))); })}; call(G.round52_5706, undefined, t280368, uint32_t(1)); });
}
// weekly 174273
Value w20700(const Call& c) { Globals& G = *now_; (void)c;     Value l_115265 = c[0]; 
return ({ const Value t280405 = get(l_115265, NM(2120), SITE(187658)); truthy(t280405) ? t280405 : ({ const Value t280404[] = {Value(Jround((num(get(l_115265, NM(1305), SITE(187659))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp40_5701, undefined, t280404, uint32_t(3)); }); });
}
// summary 175324
Value w20745(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115363 = c[0]; 
return (truthy(s2_115363) ? made(SHAPE(2836), {get(s2_115363, NM(425), SITE(187816)), get(s2_115363, NM(678), SITE(187817)), get(s2_115363, NM(2120), SITE(187818)), get(s2_115363, NM(2105), SITE(187819)), ({ const Value t280596 = get(s2_115363, NM(1508), SITE(187820)); ({ const Value t280597[] = {Value(function(w20746, "", 1, {}, 2))}; invoke(t280596, NM(16), SITE(187821), t280597, uint32_t(1)); }); }), glue({TX(3910), get(s2_115363, NM(678), SITE(187822)), TX(16246), get(s2_115363, NM(2120), SITE(187823)), TX(3037), ({ const Value t280598[] = {get(s2_115363, NM(2105), SITE(187824))}; call(G.money_5705, undefined, t280598, uint32_t(1)); }), (truthy(lengthOf(get(s2_115363, NM(1508), SITE(187827)), SITE(187828))) ? glue({TX(2834), ({ const Value t280599[] = {get(element(get(s2_115363, NM(1508), SITE(187825)), 0.0), NM(495), SITE(187826))}; call(G.ours2_5725, undefined, t280599, uint32_t(1)); })}) : TX(16247)), (truthy(({ const Value t280602[] = {s2_115363}; call(G.place6_5948, undefined, t280602, uint32_t(1)); })) ? glue({TX(3037), ({ const Value t280600[] = {({ const Value t280601[] = {s2_115363}; call(G.place6_5948, undefined, t280601, uint32_t(1)); })}; call(G.cap3_5779, undefined, t280600, uint32_t(1)); })}) : TX(2)), TX(2883)})}) : null);
}
// function 175410
Value w20766(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_115400 = c.fn->held_()[0]; const Value s2_115401 = c.fn->held_()[1];  Value v_115403 = c[0]; 
return ({ const Value t280679[] = {(truthy(get(q2_115400, NM(1119), SITE(187938))) ? v_115403 : ({ const Value t280680[] = {s2_115401, v_115403}; call(G.pays_5952, undefined, t280680, uint32_t(2)); }))}; call(G.money_5705, undefined, t280679, uint32_t(1)); });
}
// function 175484
Value w20795(const Call& c) { Globals& G = *now_; (void)c;   const Value l_115468 = c.fn->held_()[0];  Value q2_115479 = c[0]; 
return Value(Jpow((num(q2_115479) - ({ Value t281159 = ({ const Value t281158[] = {l_115468}; call(G.sum3_5704, undefined, t281158, uint32_t(1)); }); (num(t281159) / num(lengthOf(l_115468, SITE(188467)))); })), 2.0));
}
// function 175574
Value w20869(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115597 = c.fn->held_()[0];  const Value t281771 = c[0]; needObject(t281771); Value q2_115605 = get(t281771, NM(806), SITE(189039)); Value m3_115606 = get(t281771, NM(302), SITE(189040)); Value n3_115607 = c[1]; 
return ({ const Value t281772[] = {glue({get(q2_115605, NM(576), SITE(189041)), TX(2952), get(q2_115605, NM(91), SITE(189042))}), listed({TX(3931), get(q2_115605, NM(221), SITE(189043))}), made(SHAPE(2886), {({ const Value t281773[] = {q2_115605, s2_115597}; call(G.shortly_5953, undefined, t281773, uint32_t(2)); }), ({ const Value t281774 = get(m3_115606, NM(2329), SITE(189044)); !t281774.none() ? t281774 : Value(0.0); }), (truthy(({ const Value t281777 = get(m3_115606, NM(442), SITE(189046)); !truthy(t281777) ? t281777 : Value(!truthy(({ const Value t281775 = regex(TX(3967), ""); ({ const Value t281776[] = {get(m3_115606, NM(442), SITE(189047))}; invoke(t281775, NM(72), SITE(189048), t281776, uint32_t(1)); }); }))); })) ? get(m3_115606, NM(442), SITE(189045)) : TX(2)), Value(!truthy(n3_115607))})}; call(G.go_5963, undefined, t281772, uint32_t(3)); });
}
// function 175594
Value w20886(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115631 = c.fn->held_()[0];  Value h4_115642 = c[0]; Value k2_115643 = c[1]; 
return listed({({ const Value t281913[] = {({ const Value t281914[] = {get(h4_115642, NM(495), SITE(189204))}; call(G.carName_5722, undefined, t281914, uint32_t(1)); }), listed({TX(3613), k2_115643, Value(0.0)}), made(SHAPE(853), {get(h4_115642, NM(576), SITE(189205)), glue({TX(3951), ({ const Value t281915[] = {Value((num(element(get(({ Value t281916 = G.T5_5721; element(t281916, get(h4_115642, NM(495), SITE(189206))); }), NM(2021), SITE(189207)), 2.0)) * 1.012))}; call(G.sec5_5707, undefined, t281915, uint32_t(1)); }), TX(16647), ({ const Value t281917[] = {get(h4_115642, NM(2270), SITE(189208))}; call(G.money_5705, undefined, t281917, uint32_t(1)); }), TX(2883), (less(get(({ Value t281918 = G.CARS6_5716; element(t281918, get(h4_115642, NM(495), SITE(189209))); }), NM(2245), SITE(189210)), Value(60000.0), 1) ? TX(16648) : TX(2))}), ((({ Value t281922 = get(get(s2_115631, NM(2142), SITE(189215)), NM(4326), SITE(189216)); less(t281922, ({ const Value t281921[] = {s2_115631}; call(G.stamp2_5819, undefined, t281921, uint32_t(1)); }), 1); }) && less(get(({ Value t281923 = G.CARS6_5716; element(t281923, get(h4_115642, NM(495), SITE(189217))); }), NM(2245), SITE(189218)), Value(20000.0), 3)) ? TX(16170) : ((less(get(({ Value t281919 = G.CARS6_5716; element(t281919, get(h4_115642, NM(495), SITE(189211))); }), NM(2245), SITE(189212)), Value(60000.0), 1) && ({ Value t281920 = get(s2_115631, NM(2105), SITE(189213)); less(t281920, add(get(h4_115642, NM(576), SITE(189214)), Value(2500.0)), 0); })) ? TX(16649) : TX(2)))})}; call(G.ch_5962, undefined, t281913, uint32_t(3)); }), ({ const Value t281924[] = {glue({({ const Value t281925[] = {get(h4_115642, NM(495), SITE(189219))}; call(G.carName_5722, undefined, t281925, uint32_t(1)); }), TX(16650)}), listed({TX(3613), k2_115643, Value(1.0)}), made(SHAPE(853), {({ Value t281927 = get(h4_115642, NM(576), SITE(189220)); add(t281927, ({ const Value t281926[] = {Value((num(get(h4_115642, NM(576), SITE(189221))) * 0.45))}; call(G.round52_5706, undefined, t281926, uint32_t(1)); })); }), glue({TX(16651), ({ const Value t281928[] = {({ const Value t281929[] = {Value((num(get(h4_115642, NM(2270), SITE(189222))) * 0.3))}; call(G.round52_5706, undefined, t281929, uint32_t(1)); })}; call(G.money_5705, undefined, t281928, uint32_t(1)); }), TX(2883)}), ((({ Value t281933 = get(get(s2_115631, NM(2142), SITE(189227)), NM(4326), SITE(189228)); less(t281933, ({ const Value t281932[] = {s2_115631}; call(G.stamp2_5819, undefined, t281932, uint32_t(1)); }), 1); }) && less(get(({ Value t281934 = G.CARS6_5716; element(t281934, get(h4_115642, NM(495), SITE(189229))); }), NM(2245), SITE(189230)), Value(20000.0), 3)) ? TX(16170) : ((less(get(({ Value t281930 = G.CARS6_5716; element(t281930, get(h4_115642, NM(495), SITE(189223))); }), NM(2245), SITE(189224)), Value(60000.0), 1) && ({ Value t281931 = get(s2_115631, NM(2105), SITE(189225)); less(t281931, Value(((num(get(h4_115642, NM(576), SITE(189226))) * 1.45) + 2500.0)), 0); })) ? TX(16649) : TX(2)))})}; call(G.ch_5962, undefined, t281924, uint32_t(3)); })});
}
// people 175598
Value w20890(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115647 = c[0]; 
return made(SHAPE(2892), {TX(3957), TX(3959), ({ Value t281939 = listed({TX(16653), TX(16654), TX(16655), TX(16656)}); element(t281939, ({ const Value t281938[] = {s2_115647}; call(G.tier_5875, undefined, t281938, uint32_t(1)); })); }), G.SCREENS_5965, ({ const Value t281942 = ({ const Value t281940 = global(NM(50), SITE(189237)); ({ const Value t281941[] = {G.RIVALS_5769}; invoke(t281940, NM(71), SITE(189238), t281941, uint32_t(1)); }); }); ({ const Value t281943[] = {Value(function(w20891, "", 1, {s2_115647}, 2))}; invoke(t281942, NM(16), SITE(189239), t281943, uint32_t(1)); }); })});
}
// hold 175652
Value w20916(const Call& c) { Globals& G = *now_; (void)c;     Value s0_115686 = c[0]; Value res_115687 = c[1]; 
Value s2_115688 = ({ const Value t282054[] = {s0_115686}; call(global(NM(2187), SITE(189346)), undefined, t282054, uint32_t(1)); });
(void)({ const Value t282055 = G.WAY6_5972; ({ const Value t282056[] = {s2_115688, res_115687}; invoke(t282055, NM(761), SITE(189347), t282056, uint32_t(2)); }); });
return s2_115688;
}
// ctx 175665
Value w20925(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115706 = c[0]; 
return ({ const Value t282078 = G.TALE_5974; ({ const Value t282079[] = {s2_115706}; invoke(t282078, NM(2204), SITE(189366), t282079, uint32_t(1)); }); });
}
// function 176059
Value w20994(const Call& c) { (void)c;   const Value S44_115903 = c.fn->held_()[0]; const Value broke_115901 = c.fn->held_()[1];   
return ({ const Value t282718 = ({ Value t282716; t282716 = ({ const Value t282717 = get(S44_115903, NM(680), SITE(190222)); if (t282717.none()) goto L282715; get(t282717, NM(2178), SITE(190223)); }); L282715: t282716; }); !truthy(t282718) ? t282718 : call(broke_115901, undefined, nullptr, uint32_t(0)); });
}
// function 176890
Value w21073(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_116083 = c.fn->held_()[0]; const Value i_116082 = c.fn->held_()[1]; const Value w_116081 = c.fn->held_()[2]; const Value paper2_116045 = c.fn->held_()[3];  Value p2_116084 = c[0]; 
(void)({ const Value t283173 = get(p2_116084, NM(7), SITE(190686)); invoke(t283173, NM(119), SITE(190687), nullptr, uint32_t(0)); });
{ double q2_116085 = 0.0;
for (; (q2_116085 <= 22.0); (q2_116085 = (q2_116085 + 1.0))) {
{
double e_116086 = ({ double t283175 = (q2_116085 / 22.0); (t283175 * num(G.TAU71_6008)); }); double m3_116087 = (num(r4_116083) * ({ double t283176 = (1.0 + (0.022 * std::sin(num(add(Value((q2_116085 * 5.1)), i_116082))))); (t283176 + (truthy(double(i32(q2_116085) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t283177 = get(p2_116084, NM(7), SITE(190688)); ({ const Value t283178[] = {Value((std::cos(e_116086) * m3_116087)), Value(Jmax(((-num(get(w_116081, NM(61), SITE(190689)))) + 0.004), (std::sin(e_116086) * m3_116087)))}; invoke(t283177, NM(276), SITE(190690), t283178, uint32_t(2)); }); });
}
} }
(void)({ const Value t283179 = get(p2_116084, NM(7), SITE(190691)); invoke(t283179, NM(277), SITE(190692), nullptr, uint32_t(0)); });
(void)({ Value t283183 = get(p2_116084, NM(7), SITE(190694)); ({ const Value t283182 = ({ const Value t283180 = p2_116084; ({ Arr* t283181 = array(5); t283181->push(Value((-num(r4_116083)))); t283181->push(r4_116083); t283181->push(r4_116083); t283181->push(Value((-num(r4_116083)))); spread(t283181, (truthy(paper2_116045) ? listed({listed({Value(0.0), TX(16783)}), listed({Value(0.35), TX(652)}), listed({Value(1.0), TX(6156)})}) : listed({listed({Value(0.0), TX(6079)}), listed({Value(0.6), TX(4781)}), listed({Value(1.0), TX(435)})}))); const Value t283181r = invoke(t283180, NM(127), SITE(190693), t283181->a, uint32_t(t283181->n)); keep(t283181); t283181r; }); }); set(t283183, NM(27), t283182, SITE(190695)); t283182; }); });
(void)({ const Value t283184 = get(p2_116084, NM(7), SITE(190696)); invoke(t283184, NM(204), SITE(190697), nullptr, uint32_t(0)); });
(void)({ const Value t283185 = p2_116084; ({ const Value t283186[] = {Value(1.0), Value(0.008)}; invoke(t283185, NM(190), SITE(190698), t283186, uint32_t(2)); }); });
{ double q2_116088 = 0.0;
for (; (q2_116088 < 7.0); (q2_116088 = (q2_116088 + 1.0))) {
{
Value e_116089 = add(Value((q2_116088 * 0.9)), i_116082);
(void)({ const Value t283188 = p2_116084; ({ const Value t283189[] = {listed({listed({Value(((std::cos(num(e_116089)) * num(r4_116083)) * 0.25)), Value(((std::sin(num(e_116089)) * num(r4_116083)) * 0.25))}), listed({Value(((std::cos(num(add(e_116089, Value(0.25)))) * num(r4_116083)) * 0.82)), Value(((std::sin(num(add(e_116089, Value(0.25)))) * num(r4_116083)) * 0.82))})}), (truthy(paper2_116045) ? TX(16784) : TX(16785)), Value(0.009)}; invoke(t283188, NM(117), SITE(190699), t283189, uint32_t(3)); }); });
}
} }
return undefined;
}
// line10 176932
Value f21078(Value P15_116108, Value u2_116109, Value dk_116101, Value x_116090) { Globals& G = *now_; 
if (less(u2_116109, Value(0.0), 2)) {
return undefined;
}
for (Walk t283260(listed({listed({({ const Value t283262 = dk_116101; truthy(t283262) ? t283262 : TX(451); }), Value(6.4)}), listed({({ const Value t283263 = dk_116101; truthy(t283263) ? t283263 : TX(16789); }), Value(4.0)})})); t283260.next();) { const Value t283261 = listOf(t283260.now()); Value c2_116110 = element(t283261, 0.0); Value w_116111 = element(t283261, 1.0);
{
(void)({ const Value t283264 = c2_116110; set(x_116090, NM(289), t283264, SITE(190753)); t283264; });
(void)({ const Value t283265 = w_116111; set(x_116090, NM(290), t283265, SITE(190754)); t283265; });
(void)({ const Value t283266 = x_116090; invoke(t283266, NM(119), SITE(190755), nullptr, uint32_t(0)); });
(void)({ const Value t283267 = x_116090; ({ Arr* t283268 = array(1); spread(t283268, element(P15_116108, 0.0)); const Value t283268r = invoke(t283267, NM(326), SITE(190756), t283268->a, uint32_t(t283268->n)); keep(t283268); t283268r; }); });
(void)({ const Value t283269 = x_116090; ({ const Value t283270[] = {({ const Value t283271[] = {element(element(P15_116108, 0.0), 0.0), element(element(P15_116108, 1.0), 0.0), u2_116109}; call(G.mix17_6006, undefined, t283271, uint32_t(3)); }), ({ const Value t283272[] = {element(element(P15_116108, 0.0), 1.0), element(element(P15_116108, 1.0), 1.0), u2_116109}; call(G.mix17_6006, undefined, t283272, uint32_t(3)); })}; invoke(t283269, NM(276), SITE(190757), t283270, uint32_t(2)); }); });
(void)({ const Value t283273 = x_116090; invoke(t283273, NM(291), SITE(190758), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// longest 177290
Value w21127(const Call& c) { (void)c;     Value w_116228 = restArgs(c, 0); 
return ({ const Value t283498 = global(NM(14), SITE(191012)); ({ Arr* t283499 = array(1); spread(t283499, ({ const Value t283500 = w_116228; ({ const Value t283501[] = {Value(function(w21128, "", 1, {}, 2))}; invoke(t283500, NM(16), SITE(191013), t283501, uint32_t(1)); }); })); const Value t283499r = invoke(t283498, NM(130), SITE(191014), t283499->a, uint32_t(t283499->n)); keep(t283499); t283499r; }); });
}
// star 177321
Value w21155(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_6076;
}
// function 178084
Value w21227(const Call& c) { (void)c;   const Value o_116432 = c.fn->held_()[0]; const double a2_116433 = num(c.fn->held_()[1]);  Value p_116434 = c[0]; 
return ({ const Value t284054 = p_116434; ({ const Value t284055[] = {Value(0.0), Value(0.0), Value(function(w21228, "", 1, {o_116432}, 2)), Value(a2_116433)}; invoke(t284054, NM(664), SITE(191335), t284055, uint32_t(4)); }); });
}
// function 179720
Value w21471(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116947 = c.fn->held_()[0];  Value p_116948 = c[0]; 
return ({ const Value t285436[] = {p_116948, get(c2_116947, NM(174), SITE(192374)), made(SHAPE(1163), {get(get(c2_116947, NM(103), SITE(192375)), NM(4376), SITE(192376))})}; call(G.cold2_6158, undefined, t285436, uint32_t(3)); });
}
// function 179771
Value w21487(const Call& c) { (void)c;   const Value c2_116975 = c.fn->held_()[0];  Value p_116977 = c[0]; 
{ double n3_116980 = 1.0;
for (; (n3_116980 < 5.0); (n3_116980 = (n3_116980 + 1.0))) {
(void)({ const Value t285522 = p_116977; ({ const Value t285523[] = {listed({listed({Value(((-n3_116980) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_116980) * 0.055))})}), TX(17076), Value(0.003)}; invoke(t285522, NM(117), SITE(192482), t285523, uint32_t(3)); }); });
} }
double u_116978 = (0.5 + (0.5 * std::sin((num(get(c2_116975, NM(174), SITE(192483))) * 0.31)))); double y_116979 = ((-0.06) - (0.24 * u_116978));
(void)({ const Value t285524 = p_116977; ({ const Value t285525[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_116979)})}), TX(17077), Value(0.003)}; invoke(t285524, NM(117), SITE(192484), t285525, uint32_t(3)); }); });
(void)({ const Value t285526 = p_116977; ({ const Value t285527[] = {Value((-0.02)), Value(y_116979), Value(0.011), TX(17078), Value(0.0)}; invoke(t285526, NM(171), SITE(192485), t285527, uint32_t(5)); }); });
for (Walk t285528(listed({Value((-1.0)), Value(1.0)})); t285528.next();) { Value d_116981 = t285528.now();
{ double n3_116982 = 0.0;
for (; (n3_116982 < 3.0); (n3_116982 = (n3_116982 + 1.0))) {
(void)({ const Value t285530 = p_116977; ({ const Value t285531[] = {listed({listed({Value((-0.02)), Value(y_116979)}), listed({Value(((-0.02) + (num(d_116981) * 0.018))), Value(((y_116979 + 0.01) - (n3_116982 * 0.009)))})}), TX(17078), Value(0.003)}; invoke(t285530, NM(117), SITE(192486), t285531, uint32_t(3)); }); });
} }
}
return undefined;
}
// at 179962
Value w21513(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117053 = c.fn->held_()[0]; const Value P15_117052 = c.fn->held_()[1];  Value t_117054 = c[0]; 
return made(SHAPE(2940), {({ const Value t285747 = w_117053; ({ const Value t285748[] = {t_117054}; invoke(t285747, NM(81), SITE(192639), t285748, uint32_t(1)); }); }), (truthy(({ const Value t285749[] = {t_117054, Value(5.0), Value(7.6)}; call(G.on6_6144, undefined, t285749, uint32_t(3)); })) ? listed({Value(function(w21514, "", 1, {P15_117052}, 2))}) : Value(array()))});
}
// standing4 180689
Value w21656(const Call& c) { Globals& G = *now_; (void)c;     Value k_117413 = c[0]; Value G22_117414 = c[1]; Value dead2_117415 = c[2]; 
Value d_117416 = made(SHAPE(229), {k_117413}); Value at19_117417 = (truthy(dead2_117415) ? ({ const Value t286748[] = {d_117416, G22_117414}; call(G.wrecked_6226, undefined, t286748, uint32_t(2)); }) : ({ const Value t286749[] = {d_117416}; call(G.low7_6213, undefined, t286749, uint32_t(1)); })); const Value t286750 = at19_117417; needObject(t286750); Value hood_117418 = get(t286750, NM(164), SITE(193239)); Value car3_117419 = restOf(t286750, {NM(164)});
return made(SHAPE(2966), {car3_117419, listed({({ const Value t286751[] = {d_117416, G22_117414, ({ const Value t286752 = get(at19_117417, NM(380), SITE(193240)); truthy(t286752) ? t286752 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2967), {dead2_117415, Value((truthy(dead2_117415) ? 0.25 : 0.0))})}; call(G.ghost_6216, undefined, t286751, uint32_t(6)); })})});
}
// onseat 180760
Value w21661(const Call& c) { (void)c;     Value p_117430 = c[0]; Value x_117431 = c[1]; Value y_117432 = c[2]; Value bottle2_117433 = c[3]; 
(void)({ const Value t286772 = p_117430; ({ const Value t286773[] = {Value((num(x_117431) - 0.9)), Value((num(y_117432) - 0.7)), Value(1.8), Value(1.4), TX(376), Value(0.0)}; invoke(t286772, NM(61), SITE(193250), t286773, uint32_t(6)); }); });
(void)({ const Value t286774 = p_117430; ({ const Value t286775[] = {x_117431, y_117432, Value(function(w21662, "", 1, {bottle2_117433}, 2))}; invoke(t286774, NM(664), SITE(193251), t286775, uint32_t(3)); }); });
return undefined;
}
// nuts 181375
Value w21690(const Call& c) { Globals& G = *now_; (void)c;     Value p_117526 = c[0]; Value x_117527 = c[1]; Value y_117528 = c[2]; Value t_117529 = c[3]; Value t286937 = c[4]; if (t286937.undef()) t286937 = Value(0.054); Value r4_117530 = t286937; Value one11_117531 = c[5]; 
if (truthy(one11_117531)) {
{
if (less(t_117529, Value(0.8), 0)) {
(void)({ const Value t286938 = p_117526; ({ const Value t286939[] = {x_117527, y_117528, Value(0.02), TX(4067), Value(0.8)}; invoke(t286938, NM(171), SITE(193344), t286939, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_117532 = 0.0;
for (; (n3_117532 < 5.0); (n3_117532 = (n3_117532 + 1.0))) {
if (less(t_117529, Value(({ double t286941 = (n3_117532 + 1.0); (t286941 * G.NUT_6251); })), 0)) {
{
double a2_117533 = ((({ double t286942 = n3_117532; (t286942 * num(G.TAU78_6248)); }) / 5.0) + 0.3);
(void)({ const Value t286943 = p_117526; ({ const Value t286944[] = {add(x_117527, Value((std::cos(a2_117533) * num(r4_117530)))), add(y_117528, Value((std::sin(a2_117533) * num(r4_117530)))), Value(0.012), TX(4067), Value(0.6)}; invoke(t286943, NM(171), SITE(193345), t286944, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// standBack 181741
Value w21695(const Call& c) { (void)c;     Value t_117553 = c[0]; Value c2_117554 = c[1]; Value far8_117555 = c[2]; Value d_117556 = c[3]; 
Value from4_117557 = add(far8_117555, Value((num(d_117556) * 0.55))); Value to2_117558 = add(far8_117555, Value((num(d_117556) * 1.35)));
return ({ Value t286965 = get(c2_117554, NM(425), SITE(193370)); Value t286966 = listed({listed({Value(8.7), from4_117557, TX(4390)}), listed({Value(9.0), from4_117557, TX(272), made(SHAPE(1026), {Value(1.0)})}), listed({Value(9.7), to2_117558, TX(272)}), listed({Value(10.7), to2_117558, TX(272)}), listed({Value(11.4), to2_117558, (equal(get(c2_117554, NM(425), SITE(193371)), TX(3157)) ? TX(1236) : TX(1396))})}); f6103(t_117553, t286965, t286966, made(SHAPE(272), {Value((-num(d_117556)))})); });
}
// function 182423
Value w21822(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117891 = c[0]; 
const Value t287750 = c2_117891; needObject(t287750); Value P15_117892 = get(t287750, NM(876), SITE(193994)); double x_117893 = (num(get(get(get(P15_117892, NM(81), SITE(193995)), NM(875), SITE(193996)), NM(7), SITE(193997))) - 0.22); Value k_117894 = ({ const Value t287751[] = {TX(1399), Value((num(get(P15_117892, NM(12), SITE(193998))) - 0.5)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6032, t287751, uint32_t(3)); }); Value h4_117895 = ({ const Value t287752[] = {TX(3159), get(P15_117892, NM(715), SITE(193999))}; construct(G.Way2_6032, t287752, uint32_t(2)); });
(void)({ const Value t287755 = ({ const Value t287753 = k_117894; ({ const Value t287754[] = {Value(x_117893), Value(1.1)}; invoke(t287753, NM(1127), SITE(194000), t287754, uint32_t(2)); }); }); ({ const Value t287756[] = {Value(1.0)}; invoke(t287755, NM(169), SITE(194001), t287756, uint32_t(1)); }); });
Value t0_117896 = get(k_117894, NM(174), SITE(194002));
(void)({ const Value t287763 = ({ const Value t287761 = ({ const Value t287759 = ({ const Value t287757 = k_117894; ({ const Value t287758[] = {TX(4390), Value(4.6), made(SHAPE(181), {TX(4240)})}; invoke(t287757, NM(1131), SITE(194003), t287758, uint32_t(3)); }); }); ({ const Value t287760[] = {TX(1261), Value(2.6)}; invoke(t287759, NM(1131), SITE(194004), t287760, uint32_t(2)); }); }); ({ const Value t287762[] = {Value((num(get(P15_117892, NM(12), SITE(194005))) - 0.5)), Value(1.2)}; invoke(t287761, NM(1127), SITE(194006), t287762, uint32_t(2)); }); }); ({ const Value t287764[] = {Value(1.0)}; invoke(t287763, NM(101), SITE(194007), t287764, uint32_t(1)); }); });
return made(SHAPE(2930), {get(k_117894, NM(174), SITE(194008)), listed({listed({Value(((((x_117893 - num(get(P15_117892, NM(12), SITE(194009)))) + 0.5) / 1.1) + 4.8)), TX(1399), TX(17264)})}), ({ const Value t287768 = ({ const Value t287766 = ({ const Value t287765[] = {add(t0_117896, Value(0.1)), add(t0_117896, Value(4.5))}; call(G.backs2_6027, undefined, t287765, uint32_t(2)); }); ({ const Value t287767[] = {Value(function(w21823, "", 2, {}, 2))}; invoke(t287766, NM(70), SITE(194010), t287767, uint32_t(1)); }); }); ({ const Value t287769[] = {Value(function(w21824, "", 1, {}, 2))}; invoke(t287768, NM(16), SITE(194011), t287769, uint32_t(1)); }); }), Value(function(w21825, "at", 1, {k_117894, Value(x_117893), t0_117896}, 2))});
}
// function 183531
Value w21981(const Call& c) { (void)c;     Value q3_118287 = c[0]; 
return Value(equal(get(q3_118287, NM(80), SITE(195470)), TX(17298)));
}
// shows 183861
Value w22043(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_118492 = c[0]; 
return ({ const Value t289873 = ({ const bool t289872 = equal(({ Value t289867; t289867 = ({ const Value t289868 = v_118492; if (t289868.none()) goto L289866; get(t289868, NM(2169), SITE(196053)); }); L289866: t289867; }), TX(637)); t289872 ? Value(t289872) : ({ Value t289870; t289870 = ({ const Value t289871 = v_118492; if (t289871.none()) goto L289869; get(t289871, NM(673), SITE(196054)); }); L289869: t289870; }); }); !truthy(t289873) ? t289873 : Value(!looseEqual(get(v_118492, NM(495), SITE(196055)), null)); });
}
// low9 184021
double f22079(double n3_118579, Value car3_118574) { Globals& G = *now_; 
return (Jround((num(({ const Value t290153[] = {Value(((n3_118579 - num(get(car3_118574, NM(6), SITE(196346)))) / n3_118579))}; call(G.clamp54_6331, undefined, t290153, uint32_t(1)); })) * 10.0)) / 10.0);
}
// function 184164
Value w22106(const Call& c) { (void)c;   const Value t_118639 = c.fn->held_()[0]; const Value kick_118640 = c.fn->held_()[1];  Value p2_118659 = c[0]; 
double s2_118660 = (0.03 * std::sin((num(t_118639) * 2.4)));
(void)({ const Value t290293 = p2_118659; ({ const Value t290294[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(652), Value(0.022)}; invoke(t290293, NM(171), SITE(196460), t290294, uint32_t(6)); }); });
(void)({ const Value t290295 = p2_118659; ({ const Value t290296[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(652), Value(0.022)}; invoke(t290295, NM(171), SITE(196461), t290296, uint32_t(6)); }); });
(void)({ const Value t290297 = p2_118659; ({ const Value t290298[] = {Value(s2_118660), Value(0.3), Value(function(w22107, "", 1, {t_118639, kick_118640}, 2))}; invoke(t290297, NM(664), SITE(196462), t290298, uint32_t(3)); }); });
return undefined;
}
// S42 184321
Value w22130(const Call& c) { Globals& G = *now_; (void)c;     Value t_118704 = c[0]; Value a2_118705 = c[1]; Value b_118706 = c[2]; 
return ({ const Value t290346[] = {Value(({ double t290347 = (num(t_118704) - num(a2_118705)); (t290347 / (num(b_118706) - num(a2_118705))); }))}; call(G.ease26_6359, undefined, t290346, uint32_t(1)); });
}
// wob 186102
Value f22349(double v_119600, Value V5_119570, Value r4_119595, Box* j_119593, double s2_119573) { 
return ({ Value t292825 = ({ Value t292821 = get(V5_119570, NM(7), SITE(198394)); add(t292821, Value(({ Value t292820 = ({ const Value t292819[] = {Value(1.0)}; call(r4_119595, undefined, t292819, uint32_t(1)); }); (num(t292820) * num(get(V5_119570, NM(4), SITE(198395)))); }))); }); add(t292825, Value((({ double t292824 = (2.6 * std::sin(({ double t292822 = ((v_119600 * num(get(V5_119570, NM(140), SITE(198396)))) * 0.021); (t292822 + (num(j_119593->v) * 2.0)); }))); (t292824 + (1.1 * std::sin(num(({ double t292823 = ((v_119600 * num(get(V5_119570, NM(140), SITE(198397)))) * 0.057); add(Value(t292823), j_119593->v); }))))); }) * s2_119573))); });
}
// skip 186537
Value w22426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(1132), SITE(198736)))) {
return Value(false);
}
(void)({ Value t293375; t293375 = ({ const Value t293376 = get(get(self, NM(3849), SITE(198737)), NM(1113), SITE(198738)); if (t293376.none()) goto L293374; invoke(t293376, NM(4396), SITE(198739), nullptr, uint32_t(0)); }); L293374: t293375; });
(void)({ const Value t293377 = get(get(self, NM(876), SITE(198740)), NM(101), SITE(198741)); set(self, NM(174), t293377, SITE(198742)); t293377; });
(void)({ const bool t293378 = true; set(self, NM(1390), Value(t293378), SITE(198743)); t293378; });
(void)({ const Value t293379 = self; invoke(t293379, NM(1972), SITE(198744), nullptr, uint32_t(0)); });
return Value(true);
}
// count 186545
Value w22427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 186812
Value w22462(const Call& c) { (void)c;     Value p2_120021 = c[0]; 
return ({ const Value t293805 = p2_120021; ({ const Value t293806[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t293805, NM(239), SITE(199080), t293806, uint32_t(4)); }); });
}
// bill 186816
Value w22463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120023 = c[0]; Value n3_120024 = c[1]; 
Value c2_120025 = ({ Value t293807 = listed({listed({TX(17674), TX(17675)}), listed({TX(17768), TX(17769)}), listed({TX(17770), TX(17771)})}); element(t293807, Jmod(num(n3_120024), 3.0)); });
(void)({ const Value t293808 = p_120023; ({ const Value t293809[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t293810 = p_120023; ({ const Value t293811[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_120025, 1.0)}), listed({Value(0.5), element(c2_120025, 0.0)}), listed({Value(1.0), element(c2_120025, 1.0)})}; invoke(t293810, NM(127), SITE(199081), t293811, uint32_t(7)); }); }), TX(17772), Value(0.001), Value(0.0014)}; invoke(t293808, NM(61), SITE(199082), t293809, uint32_t(8)); }); });
(void)({ const Value t293812 = p_120023; ({ const Value t293813[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(17773), Value(0.002), Value(0.0012)}; invoke(t293812, NM(61), SITE(199083), t293813, uint32_t(8)); }); });
(void)({ const Value t293814 = p_120023; ({ const Value t293815[] = {TX(2917), Value(0.0), Value((-0.026)), Value(0.02), TX(17680)}; invoke(t293814, NM(174), SITE(199084), t293815, uint32_t(5)); }); });
(void)({ const Value t293816 = p_120023; ({ const Value t293817[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(17677), TX(17676), Value(0.001)}; invoke(t293816, NM(171), SITE(199085), t293817, uint32_t(6)); }); });
return undefined;
}
// function 186827
Value w22467(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_120035 = num(c.fn->held_()[0]); const Value tip2_120034 = c.fn->held_()[1]; const double H7_120036 = num(c.fn->held_()[2]); const double r4_120037 = num(c.fn->held_()[3]); const Value q2_120027 = c.fn->held_()[4]; const Value arm3_120028 = c.fn->held_()[5];  Value p2_120040 = c[0]; 
return ({ const Value t293840 = p2_120040; ({ const Value t293841[] = {Value(((-W9_120035) * num(tip2_120034))), Value(0.0), Value(function(w22468, "", 1, {Value(W9_120035), Value(H7_120036), Value(r4_120037), q2_120027, tip2_120034, arm3_120028, self}, 2))}; invoke(t293840, NM(664), SITE(199099), t293841, uint32_t(3)); }); });
}
// function 188139
Value w22654(const Call& c) { (void)c;     Value p2_120730 = c[0]; 
(void)({ const Value t295531 = p2_120730; ({ const Value t295532[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(984), {Value(1.0), Value(1.0)})}; invoke(t295531, NM(1137), SITE(199936), t295532, uint32_t(5)); }); });
(void)({ const Value t295533 = p2_120730; ({ const Value t295534[] = {TX(17966), Value(0.0), Value(0.36), Value(0.1), TX(1840)}; invoke(t295533, NM(174), SITE(199937), t295534, uint32_t(5)); }); });
return undefined;
}
// function 188176
Value w22664(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120747 = c[0]; 
return ({ const Value t295598[] = {p2_120747, made(SHAPE(1199), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_6530, undefined, t295598, uint32_t(6)); });
}
// LOOK9 188949
Value w22756(const Call& c) { Globals& G = *now_; (void)c;     Value who3_121008 = c[0]; 
return ({ const Value t296313 = ({ const Value t296312 = ({ const Value t296311 = ({ const Value t296310 = element(G.OWN10_6577, who3_121008); truthy(t296310) ? t296310 : element(made(SHAPE(3118), {get(G.LOOKS6_6278, NM(4439), SITE(200321)), get(G.LOOKS6_6278, NM(455), SITE(200322)), get(G.LOOKS6_6278, NM(2319), SITE(200323))}), who3_121008); }); truthy(t296311) ? t296311 : element(G.WHO2_6525, who3_121008); }); truthy(t296312) ? t296312 : element(G.LOOKS6_6278, who3_121008); }); truthy(t296313) ? t296313 : get(G.LOOKS6_6278, NM(1119), SITE(200324)); });
}
// over 189739
Value w22896(const Call& c) { Globals& G = *now_; (void)c;     Value p_121433 = c[0]; Value t_121434 = c[1]; Value q3_121435 = c[2]; 
for (Walk t297501(listed({Value(0.8), Value(3.6), Value(6.4)})); t297501.next();) { Value a2_121437 = t297501.now();
{
double f3_121438 = ((equal(a2_121437, Value(6.4)) && (({ Value t297504 = ({ const Value t297502[] = {Value((num(t_121434) * 11.0))}; call(G.sin12_6574, undefined, t297502, uint32_t(1)); }); (num(t297504) * num(({ const Value t297503[] = {Value((num(t_121434) * 1.7))}; call(G.sin12_6574, undefined, t297503, uint32_t(1)); }))); }) > 0.82)) ? 0.3 : 1.0);
(void)({ const Value t297505 = p_121433; ({ const Value t297506[] = {add(a2_121437, Value(0.6)), Value(2.45), Value(1.0), listed({Value(236.0), Value(255.0), Value(214.0)}), Value((0.42 * f3_121438)), Value(0.4)}; invoke(t297505, NM(524), SITE(200861), t297506, uint32_t(6)); }); });
}
}
Value g_121436 = ({ Value t297508; t297508 = ({ const Value t297509 = get(q3_121435, NM(177), SITE(200862)); if (t297509.none()) goto L297507; get(t297509, NM(4442), SITE(200863)); }); L297507: t297508; });
if (!equal(g_121436, ({ 0.0; undefined; }))) {
(void)({ const Value t297510 = p_121433; ({ const Value t297511[] = {Value(5.9), Value(0.9), Value(1.2), listed({Value(255.0), Value(190.0), Value(70.0)}), Value((0.22 * (0.5 + (0.5 * num(({ const Value t297512[] = {Value((num(t_121434) * 7.0))}; call(G.sin12_6574, undefined, t297512, uint32_t(1)); }))))))}; invoke(t297510, NM(524), SITE(200864), t297511, uint32_t(5)); }); });
}
return undefined;
}
// function 190491
Value w23030(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121825 = c[0]; 
(void)({ const Value t298534 = p3_121825; ({ const Value t298535[] = {Value(0.0), Value(0.0), Value(0.15), Value(0.035), TX(17728), G.INK22_6571, Value(0.003)}; invoke(t298534, NM(549), SITE(201321), t298535, uint32_t(7)); }); });
(void)({ const Value t298536 = p3_121825; ({ const Value t298537[] = {TX(18477), TX(17728), G.INK22_6571, Value(0.003)}; invoke(t298536, NM(550), SITE(201322), t298537, uint32_t(4)); }); });
(void)({ const Value t298538 = p3_121825; ({ const Value t298539[] = {Value((-0.084)), Value(0.008), Value(0.168), Value(0.024), TX(4031), Value(0.0)}; invoke(t298538, NM(61), SITE(201323), t298539, uint32_t(6)); }); });
return undefined;
}
// over 190604
Value w23055(const Call& c) { Globals& G = *now_; (void)c;     Value p_121902 = c[0]; Value t_121903 = c[1]; 
(void)({ const Value t298728 = p_121902; ({ const Value t298729[] = {Value(1.45), Value(0.55), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.4), Value(0.35)}; invoke(t298728, NM(524), SITE(201409), t298729, uint32_t(6)); }); });
{ double i_121904 = 0.0;
for (; (i_121904 < 6.0); (i_121904 = (i_121904 + 1.0))) {
{
double u_121905 = Jmod(num(({ double t298732 = (num(t_121903) * 0.12); add(Value(t298732), ({ const Value t298731[] = {Value(i_121904), Value(5.0)}; call(G.hash_268, undefined, t298731, uint32_t(2)); })); })), 1.0);
(void)({ const Value t298733 = p_121902; ({ const Value t298734[] = {Value((1.1 + (0.7 * num(({ const Value t298735[] = {Value(i_121904), Value(1.0)}; call(G.hash_268, undefined, t298735, uint32_t(2)); }))))), Value((0.35 + (0.4 * u_121905))), Value(0.006), glue({TX(350), Value((0.6 * (1.0 - u_121905))), TX(22)}), Value(0.0)}; invoke(t298733, NM(171), SITE(201410), t298734, uint32_t(5)); }); });
}
} }
return undefined;
}
// live 190897
Value w23115(const Call& c) { Globals& G = *now_; (void)c;     Value p_122088 = c[0]; Value t_122089 = c[1]; Value q3_122090 = c[2]; 
double y_122091 = ((num(get(q3_122090, NM(542), SITE(201628))) / 2.0) - 0.15); Value u_122092 = ({ const Value t299179[] = {q3_122090, t_122089, Value(0.6), Value(0.5)}; call(G.since_6620, undefined, t299179, uint32_t(4)); }); Value v_122093 = ({ const Value t299180[] = {q3_122090, t_122089, Value(1.4), Value(1.2)}; call(G.since_6620, undefined, t299180, uint32_t(4)); });
(void)({ const Value t299181 = p_122088; ({ const Value t299182[] = {Value(0.13), Value(y_122091), Value(function(w23116, "", 1, {u_122092, v_122093}, 2)), Value(0.03)}; invoke(t299181, NM(664), SITE(201629), t299182, uint32_t(4)); }); });
(void)f6774(p_122088, TX(5015), Value(0.02), Value((y_122091 + 0.08)), Value(0.15), 0.8, get(G.CUFF_6624, NM(85), SITE(201630)));
(void)({ double t299185 = ((y_122091 + 0.16) + (0.004 * num(({ const Value t299183[] = {t_122089}; call(G.sin12_6574, undefined, t299183, uint32_t(1)); })))); f6774(p_122088, TX(5015), Value(0.53), Value(t299185), Value(0.1), 0.75, ({ Obj* t299184 = object(2); copyInto(t299184, get(G.CUFF_6624, NM(3723), SITE(201631))); t299184->put(NM(370), Value((-1.0))); Value{t299184}; })); });
return undefined;
}
// all 191401
Value w23201(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double n3_122339 = 0.0;
(void)({ const bool t299924 = true; set(self, NM(845), Value(t299924), SITE(202237)); t299924; });
while (truthy(({ const Value t299926 = lengthOf(get(self, NM(210), SITE(202238)), SITE(202239)); !truthy(t299926) ? t299926 : Value((({ const double t299925 = n3_122339; n3_122339 = (t299925 + 1.0); t299925; }) < 60.0)); }))) {
{
Value told5_122340 = get(self, NM(2235), SITE(202240));
(void)({ const Value t299927 = self; invoke(t299927, NM(113), SITE(202241), nullptr, uint32_t(0)); });
if (!equal(told5_122340, get(self, NM(2235), SITE(202242)))) {
break;
}
}
}
(void)({ const bool t299928 = false; set(self, NM(845), Value(t299928), SITE(202243)); t299928; });
(void)({ Value t299930; t299930 = ({ const Value t299931 = get(get(self, NM(3849), SITE(202244)), NM(2384), SITE(202245)); if (t299931.none()) goto L299929; invoke(t299931, NM(1150), SITE(202246), nullptr, uint32_t(0)); }); L299929: t299930; });
return undefined;
}
// function 191517
Value w23216(const Call& c) { (void)c;     Value p_122369 = c[0]; 
return element(p_122369, 1.0);
}
// function 193051
Value w23582(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_123320 = c[0]; 
return ({ const Value t302846 = self; ({ const Value t302847[] = {g_123320}; invoke(t302846, NM(476), SITE(204797), t302847, uint32_t(1)); }); });
}
// helped 194030
Value w23686(const Call& c) { Globals& G = *now_; (void)c;     Value a2_123498 = c[0]; 
if ((!truthy(a2_123498) && !truthy(G.aided_6810))) {
return undefined;
}
Value was_123499 = G.aided_6810;
(void)(G.aided_6810 = (truthy(({ Value t303703; t303703 = ({ const Value t303704 = a2_123498; if (t303704.none()) goto L303702; get(t303704, NM(485), SITE(205603)); }); L303702: t303703; })) ? a2_123498 : null));
if (truthy(({ const Value t303705 = G.aided_6810; truthy(t303705) ? t303705 : was_123499; }))) {
(void)call(G.pedals_6814, undefined, nullptr, uint32_t(0));
}
for (Walk t303706(({ const Value t303710 = ({ Value t303708; t303708 = ({ const Value t303709 = a2_123498; if (t303709.none()) goto L303707; get(t303709, NM(2189), SITE(205604)); }); L303707: t303708; }); truthy(t303710) ? t303710 : Value(array()); })); t303706.next();) { Value k_123500 = t303706.now();
if (equal(k_123500, TX(13488))) { if (!truthy(G.handOn_6858)) { (void)(G.handSelf_6861 = true);
(void)({ const Value t303711[] = {Value(true)}; call(G.takes2_6871, undefined, t303711, uint32_t(1)); });
(void)({ const Value t303712[] = {Value(true)}; call(G.hand6_6862, undefined, t303712, uint32_t(1)); });
 }
 } else { if (((equal(k_123500, TX(3141)) || equal(k_123500, TX(5217))) || equal(k_123500, TX(5040)))) { (void)({ const Value t303713 = G.host4_6740; ({ const Value t303714[] = {TX(5217), made(SHAPE(119), {(equal(k_123500, TX(3141)) ? Value(Jmax(50.0, num(get(get(G.host4_6740, NM(219), SITE(205605)), NM(1991), SITE(205606))))) : ({ const Value t303715 = get(a2_123498, NM(1991), SITE(205607)); truthy(t303715) ? t303715 : Value(0.0); }))})}; invoke(t303713, NM(2527), SITE(205608), t303714, uint32_t(2)); }); });
 } else { (void)({ const Value t303716 = G.host4_6740; ({ const Value t303717[] = {TX(5198), made(SHAPE(119), {Value((equal(k_123500, TX(3001)) ? (-1.0) : 0.0))})}; invoke(t303716, NM(2527), SITE(205609), t303717, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// easy 194667
Value w23778(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(get(G.S43_6759, NM(2536), SITE(206112)), NM(766), SITE(206113)), Value(2.0), 0));
}
// phase 194700
Value w23787(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304248 = get(get(G.host4_6740, NM(219), SITE(206136)), NM(1912), SITE(206137)); truthy(t304248) ? t304248 : Value(0.0); });
}
// function 195007
Value w23830(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_123647 = c.fn->held_()[0];  Value e_123650 = c[0]; 
if (equal(get(G.S43_6759, NM(603), SITE(206391)), TX(3061))) {
{
(void)f23829(e_123650);
{ try {
(void)({ const Value t304504 = f3_123647; ({ const Value t304505[] = {get(e_123650, NM(2563), SITE(206392))}; invoke(t304504, NM(2564), SITE(206393), t304505, uint32_t(1)); }); });
}
 catch (Thrown& t304503) { (void)t304503; 
} }
}
}
return undefined;
}
// function 195181
Value w23872(const Call& c) { Globals& G = *now_; (void)c;   const Value v_123716 = c.fn->held_()[0];  Value e_123717 = c[0]; 
return ({ const Value t304640[] = {element(e_123717, 0.0), v_123716}; call(G.isOn_6999, undefined, t304640, uint32_t(2)); });
}
// function 195225
Value w23891(const Call& c) { (void)c;     Value l_123752 = c[0]; 
return get(l_123752, NM(91), SITE(206601));
}
// RUMBLES 195294
Value w23936(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_123821 = ({ const Value t305049 = G.rum_7147; invoke(t305049, NM(907), SITE(206844), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad2_7148, NM(220), SITE(206846))) ? TX(19566) : (truthy(c2_123821) ? TX(19567) : (equal(c2_123821, null) ? TX(19568) : (truthy(get(G.rum_7147, NM(3849), SITE(206845))) ? TX(19569) : TX(19570)))));
}
// road 195416
Value w23972(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t305275(G.TOUR_5539); t305275.next();) { Value k_123868 = t305275.now();
if (!truthy(({ const Value t305276 = G.SKYSET_7052; ({ const Value t305277[] = {k_123868}; invoke(t305276, NM(443), SITE(207016), t305277, uint32_t(1)); }); }))) {
(void)({ const Value t305278 = G.tour_7077; ({ const Value t305279[] = {k_123868, element(G.TOUR_5539, k_123868)}; invoke(t305278, NM(716), SITE(207017), t305279, uint32_t(2)); }); });
}
}
(void)({ const Value t305280 = G.tour_7077; invoke(t305280, NM(137), SITE(207018), nullptr, uint32_t(0)); });
return undefined;
}
// main 195434
Value w23982(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305320 = ({ const Value t305317 = ({ const Value t305314 = ({ const Value t305313 = ({ const Value t305312 = ({ const Value t305311 = ({ const Value t305310 = ({ const Value t305309 = ({ const bool t305308 = equal(get(G.S43_6759, NM(702), SITE(207041)), Value(0.0)); !t305308 ? Value(t305308) : ({ const Value t305307 = G.isStd_7058; invoke(t305307, NM(2536), SITE(207042), nullptr, uint32_t(0)); }); }); !truthy(t305309) ? t305309 : Value(equal(get(G.S43_6759, NM(2539), SITE(207043)), Value(0.9))); }); !truthy(t305310) ? t305310 : Value(!truthy(get(G.S43_6759, NM(956), SITE(207044)))); }); !truthy(t305311) ? t305311 : Value(equal(get(G.S43_6759, NM(57), SITE(207045)), Value(2.0))); }); !truthy(t305312) ? t305312 : Value(!truthy(get(get(G.S43_6759, NM(233), SITE(207046)), NM(1077), SITE(207047)))); }); !truthy(t305313) ? t305313 : Value(!truthy(get(get(G.S43_6759, NM(233), SITE(207048)), NM(4492), SITE(207049)))); }); !truthy(t305314) ? t305314 : Value(!truthy(get(get(G.S43_6759, NM(233), SITE(207050)), NM(4491), SITE(207051)))); }); !truthy(t305317) ? t305317 : ({ const Value t305315 = G.TOUCH_7054; ({ const Value t305316[] = {Value(function(w23983, "", 1, {}, 2))}; invoke(t305315, NM(597), SITE(207052), t305316, uint32_t(1)); }); }); }); !truthy(t305320) ? t305320 : ({ const Value t305318 = listed({TX(14670), TX(14305), TX(1968), TX(14675)}); ({ const Value t305319[] = {Value(function(w23984, "", 1, {}, 2))}; invoke(t305318, NM(597), SITE(207053), t305319, uint32_t(1)); }); }); });
}
// coursesIn 196092
Value w24086(const Call& c) { Globals& G = *now_; (void)c;     Value n3_123966 = c[0]; 
return ({ const Value t305886 = G.COURSES_5280; ({ const Value t305887[] = {Value(function(w24087, "", 1, {n3_123966}, 2))}; invoke(t305886, NM(70), SITE(207547), t305887, uint32_t(1)); }); });
}
// function 196328
Value w24116(const Call& c) { (void)c;   const Value k_124012 = c.fn->held_()[0];  Value b_124013 = c[0]; 
return ({ const Value t306031 = get(b_124013, NM(18), SITE(207691)); ({ const Value t306032[] = {TX(2612), Value(equal(get(get(b_124013, NM(105), SITE(207692)), NM(1127), SITE(207693)), k_124012))}; invoke(t306031, NM(19), SITE(207694), t306032, uint32_t(2)); }); });
}
// function 196588
Value w24186(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306347 = G.host4_6740; ({ const Value t306348[] = {TX(3364)}; invoke(t306347, NM(2527), SITE(207898), t306348, uint32_t(1)); }); });
}
// course 197700
Value w24250(const Call& c) { Globals& G = *now_; (void)c;      
return get(({ const Value t306734[] = {get(G.pick6_7087, NM(104), SITE(208265))}; call(G.chosenIn_7091, undefined, t306734, uint32_t(1)); }), NM(80), SITE(208266));
}
// function 197775
Value w24269(const Call& c) { Globals& G = *now_; (void)c;   const Value e_124173 = c.fn->held_()[0];   
return ({ const Value t306771[] = {get(e_124173, NM(235), SITE(208299))}; call(G.take2_7197, undefined, t306771, uint32_t(1)); });
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)w163, "carforms.js:384 function"},
{(const void*)w267, "carart.js:1396 closePath"},
{(const void*)f312, "carart.js:1520 hatOf"},
{(const void*)f319, "carart.js:1540 coat_"},
{(const void*)f331, "carart.js:1576 laced"},
{(const void*)w342, "carart.js:1596 function"},
{(const void*)f405, "townfolk.js:66 disc2"},
{(const void*)f554, "germanyview.js:120 y"},
{(const void*)w581, "germanystation.js:124 function"},
{(const void*)f591, "alpsview.js:27 X"},
{(const void*)f616, "window.js:20 ink2"},
{(const void*)f894, "roadsolid.js:9 steer"},
{(const void*)f927, "blobs.js:3 inPool"},
{(const void*)w1036, "figure.js:213 harp"},
{(const void*)f1134, "wildkin.js:99 part3"},
{(const void*)w1136, "wildkin.js:100 function"},
{(const void*)w1191, "stationroom.js:83 function"},
{(const void*)w1396, "stationlocal.js:93 function"},
{(const void*)w1441, "stationlocal.js:124 function"},
{(const void*)g1478, "stationlocal.js:141 function"}, {(const void*)w1478, "stationlocal.js:141 function"},
{(const void*)g1500, "stationlocal.js:160 function"}, {(const void*)w1500, "stationlocal.js:160 function"},
{(const void*)g1539, "stationwild.js:19 function"}, {(const void*)w1539, "stationwild.js:19 function"},
{(const void*)w1542, "stationwild.js:19 function"},
{(const void*)g1798, "stationmoonrest.js:46 function"}, {(const void*)w1798, "stationmoonrest.js:46 function"},
{(const void*)w1829, "stationmoon.js:16 function"},
{(const void*)w1919, "stationlife.js:238 tone"},
{(const void*)w2170, "roadpaint.js:72 function"},
{(const void*)f2191, "roadpaint.js:86 in1"},
{(const void*)w2217, "roadpaint.js:111 function"},
{(const void*)f2419, "roadview.js:589 lit8"}, {(const void*)w2419, "roadview.js:589 lit8"},
{(const void*)w2494, "roadview.js:750 function"},
{(const void*)f2496, "roadview.js:755 mountain"},
{(const void*)w2726, "alpsvillage.js:34 function"},
{(const void*)w2773, "nevadaview.js:99 function"},
{(const void*)f2778, "nevadaview.js:115 over9"}, {(const void*)w2778, "nevadaview.js:115 over9"},
{(const void*)w2795, "nevadaview.js:136 function"},
{(const void*)f2953, "nevadacity.js:159 rail"},
{(const void*)f3018, "africaview.js:115 over11"}, {(const void*)w3018, "africaview.js:115 over11"},
{(const void*)w3134, "asiaview.js:202 function"},
{(const void*)f3226, "africaplaces.js:74 mudhouse"},
{(const void*)w3312, "floridaview.js:345 function"},
{(const void*)w3374, "moonlock.js:42 function"},
{(const void*)f3498, "mooncity.js:125 rails"},
{(const void*)f3563, "mooncity.js:199 G22"},
{(const void*)f3570, "mooncity.js:211 shell3"},
{(const void*)f3587, "mooncity.js:231 at19"},
{(const void*)w3632, "moonsky.js:80 function"},
{(const void*)w3821, "japantokyo.js:101 function"},
{(const void*)w4151, "earth.js:82 function"},
{(const void*)w4152, "earth.js:83 function"},
{(const void*)w4170, "earth.js:90 function"},
{(const void*)w4236, "gorge.js:82 function"},
{(const void*)w4239, "gorge.js:84 function"},
{(const void*)w4252, "stand.js:29 function"},
{(const void*)w4284, "sown.js:48 function"},
{(const void*)f4350, "gallery.js:15 at19"},
{(const void*)w4357, "gallery.js:17 function"},
{(const void*)f4365, "portal.js:21 arch2"},
{(const void*)f4424, "fans.js:31 dk"},
{(const void*)f4736, "houses.js:26 afar"},
{(const void*)f4937, "tokyo.js:24 mast4"},
{(const void*)f4964, "cliffs.js:13 out10"},
{(const void*)w5282, "rows.js:12 function"},
{(const void*)w5515, "board.js:137 function"},
{(const void*)f5534, "retuned.js:38 retune"},
{(const void*)w5560, "builder.js:88 function"},
{(const void*)f5598, "builder.js:15 dream2"},
{(const void*)w5644, "builder.js:69 ok"},
{(const void*)w5813, "career.js:399 function"},
{(const void*)f5844, "career.js:507 situation"},
{(const void*)w5934, "career.js:872 function"},
{(const void*)w6039, "shoprudy.js:33 function"},
{(const void*)w6041, "shoprudy.js:34 function"},
{(const void*)w6072, "shoprudy.js:49 function"},
{(const void*)w6093, "shopmarta.js:19 function"},
{(const void*)f6336, "shopshed.js:11 X"},
{(const void*)w6395, "shopshed.js:184 view"},
{(const void*)w6421, "shopshed.js:216 at"},
{(const void*)w6438, "shopshed.js:233 function"},
{(const void*)f6449, "shopshed.js:245 tells"},
{(const void*)w6481, "shopshed.js:272 function"},
{(const void*)w6599, "shopacts.js:91 function"},
{(const void*)f6775, "storynear.js:89 T6"},
{(const void*)f6821, "main.js:100 hushed"},
{(const void*)f6895, "main.js:668 text"},
{(const void*)f6904, "main.js:786 picture4"},
{(const void*)w7012, "draw.js:179 keys"},
{(const void*)w7118, "draw.js:336 setCar"},
{(const void*)f7147, "dials2.js:6 drums"},
{(const void*)w7179, "dials2.js:64 live"},
{(const void*)w7214, "dials2.js:171 live"},
{(const void*)w7221, "dials2.js:186 max"},
{(const void*)w7298, "dials2.js:376 function"},
{(const void*)w7330, "dials2.js:449 live"},
{(const void*)w7601, "dials.js:455 back"},
{(const void*)w7649, "dials.js:597 state"},
{(const void*)w7672, "clocks.js:23 v"},
{(const void*)w7693, "clocks.js:73 on"},
{(const void*)w7699, "clocks.js:114 on"},
{(const void*)w7826, "report.js:42 function"},
{(const void*)w7886, "roadshape.js:22 lanesOf"},
{(const void*)w7890, "roadshape.js:56 taper"},
{(const void*)w8019, "threewheel.js:7 ov2"},
{(const void*)w8032, "threewheel.js:21 function"},
{(const void*)w8046, "threewheel.js:47 built"},
{(const void*)w8049, "threewheel.js:49 function"},
{(const void*)w8119, "traffic.js:130 back"},
{(const void*)w8306, "traffic.js:470 first"},
{(const void*)w8336, "traffic.js:515 first"},
{(const void*)w8423, "traffic.js:660 function"},
{(const void*)w8472, "eight.js:202 dash"},
{(const void*)w8515, "v12.js:42 front"},
{(const void*)w8588, "dusk.js:22 side2"},
{(const void*)w8592, "dusk.js:24 function"},
{(const void*)w8618, "carpipes.js:18 function"},
{(const void*)f8629, "carart.js:1429 at19"},
{(const void*)w8673, "carart.js:1498 function"},
{(const void*)w8700, "young.js:12 function"},
{(const void*)w8776, "young.js:614 dash"},
{(const void*)w8850, "street.js:48 vent3"},
{(const void*)w8891, "street.js:422 draw"},
{(const void*)w9252, "room.js:65 function"},
{(const void*)w9285, "eight.js:8 function"},
{(const void*)w9297, "eight.js:75 function"},
{(const void*)w9399, "built.js:32 clear"},
{(const void*)w9425, "form.js:43 roundRect"},
{(const void*)w9526, "shadows.js:12 each"},
{(const void*)w9566, "water.js:66 shores"},
{(const void*)w9569, "water.js:83 at"},
{(const void*)w9669, "germanydom.js:12 windowsLit"},
{(const void*)f9772, "pumproofs.js:68 rim4"},
{(const void*)w9787, "germanystation.js:37 function"},
{(const void*)f9846, "alpsview.js:41 q2"},
{(const void*)w9938, "alpsview.js:165 photo"},
{(const void*)w9999, "germanysights.js:104 function"},
{(const void*)w10120, "germanyland.js:178 function"},
{(const void*)w10152, "germanylittles.js:10 bed"},
{(const void*)w10173, "germanylittles.js:52 hopharvest"},
{(const void*)w10179, "germanylittles.js:63 canoes"},
{(const void*)w10256, "groves.js:17 plateauAt"},
{(const void*)w10414, "roadfast.js:63 function"},
{(const void*)w10526, "roadroom.js:68 function"},
{(const void*)w10547, "roadhand.js:46 soil"},
{(const void*)w10577, "roadhand.js:117 between"},
{(const void*)w10598, "roadround.js:9 at"},
{(const void*)w10801, "roadage.js:108 function"},
{(const void*)w10815, "roadage.js:132 drip2"},
{(const void*)w10876, "figure.js:28 cough"},
{(const void*)w10915, "figure.js:68 clap"},
{(const void*)w11070, "roadside.js:52 function"},
{(const void*)w11086, "roadside.js:87 function"},
{(const void*)w11148, "stationroom.js:22 function"},
{(const void*)w11224, "roadstop.js:48 glow"},
{(const void*)g11370, "stationplays.js:81 function"}, {(const void*)w11370, "stationplays.js:81 function"},
{(const void*)w11578, "stationlife.js:177 function"},
{(const void*)w11636, "stationlife.js:247 function"},
{(const void*)w11739, "roadherd.js:17 function"},
{(const void*)w11784, "shopthings.js:1 box"},
{(const void*)w11846, "cloudpaint.js:27 join"},
{(const void*)w11935, "clouds.js:173 free"},
{(const void*)w11980, "weather.js:152 step"},
{(const void*)w11982, "weather.js:171 soak"},
{(const void*)w11997, "weather.js:226 dry"},
{(const void*)w11998, "drift.js:7 share2"},
{(const void*)w12059, "wild.js:103 r4"},
{(const void*)w12098, "weatherview.js:48 rainAt"},
{(const void*)w12109, "weatherview.js:69 function"},
{(const void*)w12175, "shopthings.js:34 t"},
{(const void*)w12442, "stills.js:32 function"},
{(const void*)w12518, "roadview.js:190 airOf"},
{(const void*)w12714, "alpsregions.js:41 function"},
{(const void*)w12763, "alpslittles.js:68 postbus"},
{(const void*)w12824, "nevadaview.js:21 neonText"},
{(const void*)w12955, "nevadaview.js:301 nosedown"},
{(const void*)w13019, "nevadaland.js:76 function"},
{(const void*)w13024, "nevadaland.js:102 floors"},
{(const void*)w13031, "nevadaland.js:124 function"},
{(const void*)w13034, "nevadaland.js:142 function"},
{(const void*)w13040, "nevadaland.js:147 cells2"},
{(const void*)w13065, "nevadaregions.js:22 species"},
{(const void*)w13132, "nevadasights.js:33 trackcamp"},
{(const void*)f13161, "nevadasights.js:62 of4"},
{(const void*)w13187, "nevadasights.js:94 function"},
{(const void*)w13241, "nevadasights.js:155 function"},
{(const void*)w13284, "nevadalittles.js:38 milepin"},
{(const void*)w13339, "nevadalittles.js:112 muledeer"},
{(const void*)w13392, "nevadalittles.js:173 balestack"},
{(const void*)w13453, "nevadacity.js:95 function"},
{(const void*)w13472, "nevada.js:4 night3"},
{(const void*)w13480, "nevada.js:32 species"},
{(const void*)w13489, "nevada.js:92 function"},
{(const void*)w13519, "africaplants.js:28 reed"},
{(const void*)w13765, "africaview.js:158 function"},
{(const void*)f13789, "stalls.js:22 up6"},
{(const void*)w13860, "africamarket.js:56 behind4"},
{(const void*)w13895, "asiaview.js:33 turned"},
{(const void*)w13954, "asiaview.js:215 hat2"},
{(const void*)w14092, "asiaplaces.js:82 silk"},
{(const void*)w14107, "asiaplaces.js:166 function"},
{(const void*)w14181, "asiaplaces.js:246 tukrank"},
{(const void*)f14267, "africaplaces.js:180 teeth"},
{(const void*)w14350, "africa.js:75 species"},
{(const void*)w14430, "asiabazaar.js:55 function"},
{(const void*)w14511, "floridaview.js:13 cars4"},
{(const void*)w14527, "floridaview.js:30 coco"},
{(const void*)w14528, "floridaview.js:30 royal"},
{(const void*)w14554, "floridaview.js:142 Y"},
{(const void*)w14624, "floridaview.js:229 boards"},
{(const void*)w14642, "floridaview.js:247 function"},
{(const void*)w14646, "floridaview.js:252 keydeer"},
{(const void*)w14656, "floridaview.js:263 gator"},
{(const void*)w14695, "floridaview.js:352 shade"},
{(const void*)w14816, "floridaplaces.js:226 function"},
{(const void*)w14836, "floridaplaces.js:240 function"},
{(const void*)w14965, "florida.js:93 species"},
{(const void*)f15093, "moontown.js:36 r4"},
{(const void*)w15101, "moontown.js:46 old"},
{(const void*)w15108, "moontown.js:53 line"},
{(const void*)w15193, "mooncity.js:16 ground"},
{(const void*)w15231, "mooncity.js:239 place32"},
{(const void*)w15316, "moonsights.js:20 sunmast"},
{(const void*)w15404, "dreamview.js:119 observatory"},
{(const void*)w15447, "dream.js:14 polar"},
{(const void*)w15478, "japankit.js:17 bare"},
{(const void*)w15479, "japankit.js:17 cicada"},
{(const void*)w15480, "japankit.js:19 crop2"},
{(const void*)w15520, "japankit.js:98 ajisai"},
{(const void*)w15535, "japankit.js:116 grow2"},
{(const void*)w15556, "japantokyo.js:21 flank2"},
{(const void*)w15632, "japanplaces.js:17 farmhouse"},
{(const void*)w15644, "japanplaces.js:33 function"},
{(const void*)w15664, "japanplaces.js:45 kiln"},
{(const void*)w15684, "japanplaces.js:69 waterwheel"},
{(const void*)w15768, "japanlittles.js:70 hasa"},
{(const void*)w15777, "japanlittles.js:80 pilgrims"},
{(const void*)w15787, "japanlittles.js:89 kimonos"},
{(const void*)w15804, "japanlittles.js:105 luckycat"},
{(const void*)w15806, "japanlittles.js:107 jogger"},
{(const void*)w15834, "japanlittles.js:135 foxshrine"},
{(const void*)w15844, "japanlittles.js:145 snowman"},
{(const void*)w15923, "japan.js:91 function"},
{(const void*)w16142, "roofs.js:148 hasWord"},
{(const void*)w16208, "borewall.js:4 dim9"},
{(const void*)w16252, "sites.js:64 horn"},
{(const void*)w16297, "sites.js:130 plastic"},
{(const void*)w16343, "sites.js:194 build"},
{(const void*)w16515, "moon.js:74 function"},
{(const void*)f16537, "moon.js:92 wr"},
{(const void*)w16571, "moon.js:126 function"},
{(const void*)w16613, "moon.js:152 function"},
{(const void*)w16708, "moon.js:221 function"},
{(const void*)w16748, "form3.js:71 middle2"},
{(const void*)w16839, "cast.js:15 constructor"},
{(const void*)w16937, "scene.js:103 marks"},
{(const void*)w17097, "scene.js:278 function"},
{(const void*)w17134, "scene.js:307 function"},
{(const void*)f17173, "scene.js:366 paint4"}, {(const void*)w17173, "scene.js:366 paint4"},
{(const void*)w17212, "scene.js:426 back3"},
{(const void*)w17277, "pen.js:13 path3"},
{(const void*)w17294, "pen.js:30 function"},
{(const void*)f17326, "solid.js:167 need3"},
{(const void*)w17387, "out.js:71 function"},
{(const void*)w17554, "gl.js:73 THROW"},
{(const void*)w17601, "others.js:55 function"},
{(const void*)w17680, "view.js:36 sure"},
{(const void*)w17775, "cab.js:13 whole2"},
{(const void*)w17779, "cab.js:23 constructor"},
{(const void*)w17797, "cab.js:47 tone"},
{(const void*)w17870, "heat.js:4 noise3"},
{(const void*)w17919, "scene.js:150 sweep"},
{(const void*)w17953, "scene.js:286 playing"},
{(const void*)f17973, "scene.js:359 T6"},
{(const void*)w18014, "scene.js:557 car"},
{(const void*)w18040, "scene.js:618 helm"},
{(const void*)w18094, "crash.js:111 steam"},
{(const void*)w18104, "ride.js:5 warm14"},
{(const void*)w18235, "profile.js:18 copy"},
{(const void*)w18258, "garage.js:38 function"},
{(const void*)w18263, "garage.js:44 open"},
{(const void*)w18286, "garage.js:75 again"},
{(const void*)w18336, "link.js:25 hear"},
{(const void*)w18344, "link.js:49 before"},
{(const void*)w18379, "pace.js:26 reset"},
{(const void*)w18428, "eveningroad.js:12 them"},
{(const void*)w18585, "crowd.js:287 fade"},
{(const void*)w18609, "surroundlife.js:19 function"},
{(const void*)w18666, "surroundlife.js:78 function"},
{(const void*)w18822, "surround.js:6 lim4"},
{(const void*)w18824, "surround.js:35 function"},
{(const void*)w18923, "surround.js:138 function"},
{(const void*)w19025, "surround.js:253 do"},
{(const void*)w19070, "station.js:70 call"},
{(const void*)w19074, "station.js:81 life"},
{(const void*)w19084, "station.js:100 function"},
{(const void*)w19121, "station.js:158 ctxOk"},
{(const void*)w19205, "announcer.js:46 local"},
{(const void*)w19229, "announcer.js:69 news2"},
{(const void*)w19295, "announcer.js:126 function"},
{(const void*)w19306, "stage.js:25 event"},
{(const void*)w19346, "stage.js:120 function"},
{(const void*)w19383, "venue.js:36 roofed"},
{(const void*)w19406, "venue.js:66 grade"},
{(const void*)f19423, "venue.js:103 tone3"}, {(const void*)w19423, "venue.js:103 tone3"},
{(const void*)w19469, "venue.js:157 function"},
{(const void*)w19570, "roadaid.js:45 step"},
{(const void*)w19690, "tour.js:67 giveUp"},
{(const void*)w19835, "hello.js:21 constructor"},
{(const void*)f20009, "heat.js:89 near15"},
{(const void*)w20014, "heat.js:98 function"},
{(const void*)w20019, "retuned.js:35 listsOf"},
{(const void*)w20027, "story.js:22 sec4"},
{(const void*)w20045, "story.js:55 act"},
{(const void*)w20050, "story.js:67 ask"},
{(const void*)w20188, "story.js:308 none"},
{(const void*)w20284, "story.js:481 function"},
{(const void*)w20395, "career.js:233 setting"},
{(const void*)w20442, "career.js:314 function"},
{(const void*)w20463, "career.js:350 asked5"},
{(const void*)w20494, "career.js:462 win"},
{(const void*)w20670, "career.js:627 trial"},
{(const void*)w20679, "career.js:638 home"},
{(const void*)w20690, "career.js:644 finalPrice"},
{(const void*)w20700, "career.js:653 weekly"},
{(const void*)w20745, "career.js:914 summary"},
{(const void*)w20766, "career.js:963 function"},
{(const void*)w20795, "career.js:1001 function"},
{(const void*)w20869, "career.js:1039 function"},
{(const void*)w20886, "career.js:1051 function"},
{(const void*)w20890, "career.js:1054 people"},
{(const void*)w20916, "career.js:1073 hold"},
{(const void*)w20925, "career.js:1075 ctx"},
{(const void*)w20994, "careerrun.js:128 function"},
{(const void*)w21073, "shopcar.js:35 function"},
{(const void*)f21078, "shopcar.js:41 line10"},
{(const void*)w21127, "shopway.js:28 longest"},
{(const void*)w21155, "shopollie.js:1 star"},
{(const void*)w21227, "shopollie.js:103 function"},
{(const void*)w21471, "shophome.js:93 function"},
{(const void*)w21487, "shophome.js:100 function"},
{(const void*)w21513, "shophome.js:134 at"},
{(const void*)w21656, "shopshed.js:158 standing4"},
{(const void*)w21661, "shopshed.js:177 onseat"},
{(const void*)w21690, "shopacts.js:10 nuts"},
{(const void*)w21695, "shopacts.js:166 standBack"},
{(const void*)w21822, "shoplife.js:49 function"},
{(const void*)w21981, "shop.js:74 function"},
{(const void*)w22043, "shopview.js:21 shows"},
{(const void*)f22079, "shopdeal.js:16 low9"},
{(const void*)w22106, "shopdeal.js:55 function"},
{(const void*)w22130, "shopbig.js:4 S42"},
{(const void*)f22349, "firstevening.js:140 wob"},
{(const void*)w22426, "tin.js:45 skip"},
{(const void*)w22427, "tin.js:46 count"},
{(const void*)w22462, "tin.js:104 function"},
{(const void*)w22463, "tin.js:105 bill"},
{(const void*)w22467, "tin.js:109 function"},
{(const void*)w22654, "weekcard.js:146 function"},
{(const void*)w22664, "weekcard.js:150 function"},
{(const void*)w22756, "storyart.js:18 LOOK9"},
{(const void*)w22896, "storyart.js:120 over"},
{(const void*)w23030, "storyart.js:189 function"},
{(const void*)w23055, "storyart.js:196 over"},
{(const void*)w23115, "storyart.js:217 live"},
{(const void*)w23201, "storyview.js:54 all"},
{(const void*)w23216, "roadpages.js:19 function"},
{(const void*)w23582, "careerview.js:265 function"},
{(const void*)w23686, "main.js:213 helped"},
{(const void*)w23778, "main.js:306 easy"},
{(const void*)w23787, "main.js:312 phase"},
{(const void*)w23830, "main.js:352 function"},
{(const void*)w23872, "main.js:398 function"},
{(const void*)w23891, "main.js:414 function"},
{(const void*)w23936, "main.js:444 RUMBLES"},
{(const void*)w23972, "main.js:474 road"},
{(const void*)w23982, "main.js:477 main"},
{(const void*)w24086, "main.js:561 coursesIn"},
{(const void*)w24116, "main.js:593 function"},
{(const void*)w24186, "main.js:638 function"},
{(const void*)w24250, "main.js:831 course"},
{(const void*)w24269, "makerwork.js:5 function"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
