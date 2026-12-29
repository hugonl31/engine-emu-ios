#include "game.hpp"
// lit 8827
Value f130(Value ctx_7203, Value L2_7204) { Globals& G = *now_; 
if ((!truthy(G.P_274) || (!equal(get(ctx_7203, NM(278), SITE(978)), Value(true)) && !instanceOf(ctx_7203, global(NM(279), SITE(979)))))) {
return undefined;
}
if (truthy(G.c_276)) {
(void)f132();
}
(void)(G.c_276 = ctx_7203);
(void)(G.kx_284 = (G.ky_285 = Value(1.0)));
(void)({ const double t1521 = 0.0; set(G.stack_286, NM(7), Value(t1521), SITE(980)); t1521; });
(void)(G.x0_277 = (G.y0_278 = Value(1000000000.0)));
(void)(G.x1_279 = (G.y1_280 = Value((-1000000000.0))));
(void)(G.off_282 = num((G.n_283 = Value(0.0))));
Value q2_7205 = ({ const Value t1524 = ({ const Value t1522 = get(L2_7204, NM(233), SITE(981)); ({ const Value t1523[] = {Value(function(w131, "", 1, {}, 2))}; invoke(t1522, NM(41), SITE(982), t1523, uint32_t(1)); }); }); ({ const Value t1525[] = {TX(25)}; invoke(t1524, NM(42), SITE(983), t1525, uint32_t(1)); }); }); double l_7206 = ({ const double t1527 = ({ Value t1526 = get(L2_7204, NM(0), SITE(984)); Jhypot(num(t1526), num(get(L2_7204, NM(33), SITE(985)))); }); truthy(t1527) ? t1527 : 1.0; });
(void)(G.S3_281 = made(SHAPE(19), {Value((num(get(L2_7204, NM(0), SITE(986))) / l_7206)), Value((num(get(L2_7204, NM(33), SITE(987))) / l_7206)), get(L2_7204, NM(263), SITE(988)), Value((less(get(L2_7204, NM(179), SITE(989)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(73), q2_7205, TX(25), ({ const Value t1528 = get(L2_7204, NM(100), SITE(990)); ({ const Value t1529[] = {Value(3.0)}; invoke(t1528, NM(145), SITE(991), t1529, uint32_t(1)); }); }), TX(74)}), glue({TX(73), q2_7205, TX(25), ({ const Value t1530 = Value((num(get(L2_7204, NM(100), SITE(992))) * 0.25)); ({ const Value t1531[] = {Value(3.0)}; invoke(t1530, NM(145), SITE(993), t1531, uint32_t(1)); }); }), TX(74)}), TX(99), glue({TX(100), ({ const Value t1532 = get(L2_7204, NM(281), SITE(994)); ({ const Value t1533[] = {Value(3.0)}; invoke(t1532, NM(145), SITE(995), t1533, uint32_t(1)); }); }), TX(74)})}));
if (equal(get(ctx_7203, NM(278), SITE(996)), Value(true))) {
{
(void)({ const Value t1534 = global(NM(282), SITE(997)); ({ const Value t1535[] = {ctx_7203, get(G.S3_281, NM(0), SITE(998)), get(G.S3_281, NM(33), SITE(999)), get(G.S3_281, NM(263), SITE(1000)), get(G.S3_281, NM(280), SITE(1001)), get(G.S3_281, NM(274), SITE(1002)), get(G.S3_281, NM(275), SITE(1003)), get(G.S3_281, NM(276), SITE(1004)), get(G.S3_281, NM(277), SITE(1005))}; invoke(t1534, NM(171), SITE(1006), t1535, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t1536(G.NAMES_275); t1536.next();) { Value k_7208 = t1536.now();
(void)({ const Value t1537 = element(G.OWN2_306, k_7208); put(ctx_7203, k_7208, t1537); t1537; });
}
return undefined;
}
// foot7 11814
double f211(double q2_7939, Value a2_7933, Value y_7887, double W6_7891, Value m3_7885, double H5_7892, Value i_7879) { 
return ((({ Value t3078 = element(a2_7933, 1.0); (num(t3078) - (num(y_7887) - (f207((1.0 + (q2_7939 / W6_7891)), H5_7892, i_7879) * num(m3_7885)))); }) / num(m3_7885)) - 2.0);
}
// function 16667
Value w261(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_8322 = c.fn->held_()[0]; const Value floor9_8334 = c.fn->held_()[1]; Box* trend_8333 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R3_8319 = c.fn->held_()[3]; Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_8317 = c.fn->held_()[5];  Value x2_8403 = c[0]; Value i_8404 = c[1]; 
double w_8405 = ({ double t4243 = ({ Value t4242 = ({ const Value t4240[] = {x2_8403, Value(0.0), Value(2500.0)}; call(G.ease_28, undefined, t4240, uint32_t(3)); }); (num(t4242) * num(({ const Value t4241[] = {Value((num(L2_8322) - num(x2_8403))), Value(0.0), Value(2500.0)}; call(G.ease_28, undefined, t4241, uint32_t(3)); }))); }); (t4243 * num(f259(x2_8403, seed2_8250, id_8317))); });
return Value(Jmax(num(floor9_8334), num(({ Value t4250 = ({ const Value t4244[] = {x2_8403}; call(trend_8333->v, undefined, t4244, uint32_t(1)); }); add(t4250, Value((w_8405 * ({ double t4249 = ({ Value t4246 = get(R3_8319, NM(449), SITE(2724)); (num(t4246) * num(({ const Value t4245[] = {seed2_8250->v, add(Value(300.0), id_8317), Value(((num(x2_8403) / num(get(R3_8319, NM(24), SITE(2725)))) * 2.0))}; call(G.noise_30, undefined, t4245, uint32_t(3)); }))); }); (t4249 + ({ Value t4248 = get(R3_8319, NM(450), SITE(2726)); (num(t4248) * ((num(({ const Value t4247[] = {seed2_8250->v, Value(52.0), id_8317, i_8404}; call(G.hash_29, undefined, t4247, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// next3 16598
Value f323(Value c2_8667, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250) { 
return (({ Value t4518 = add(get(c2_8667, NM(78), SITE(2912)), Value(1.0)); less(t4518, lengthOf(f316(get(c2_8667, NM(327), SITE(2913)), journeys9_8260, JOURNEYS_8254, seed2_8250), SITE(2914)), 0); }) ? ({ Value t4517 = f316(get(c2_8667, NM(327), SITE(2909)), journeys9_8260, JOURNEYS_8254, seed2_8250); element(t4517, add(get(c2_8667, NM(78), SITE(2910)), Value(1.0))); }) : element(f316(add(get(c2_8667, NM(327), SITE(2911)), Value(1.0)), journeys9_8260, JOURNEYS_8254, seed2_8250), 0.0));
}
// drawn 16621
Value f344(Value j_8709, Value key7_8710, Box* seed2_8250, Box* REG_8253, Box* journeys9_8260, Box* JOURNEYS_8254) { Globals& G = *now_; 
if (truthy(({ const Value t4587 = ({ const Value t4584 = G.ONE_247; ({ const Value t4585[] = {key7_8710}; invoke(t4584, NM(10), SITE(2961), t4585, uint32_t(1)); }); }); !truthy(t4587) ? t4587 : Value(Jmod((Jmod(num(add(j_8709, Value(std::floor((num(({ const Value t4586[] = {seed2_8250->v, Value(61.0), f338(key7_8710)}; call(G.hash_29, undefined, t4586, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_8711 = f341(j_8709, key7_8710, REG_8253, journeys9_8260, JOURNEYS_8254, seed2_8250);
return (truthy(lengthOf(l_8711, SITE(2963))) ? element(l_8711, std::floor(({ Value t4589 = ({ const Value t4588[] = {seed2_8250->v, Value(62.0), j_8709, f338(key7_8710)}; call(G.hash_29, undefined, t4588, uint32_t(4)); }); (num(t4589) * num(lengthOf(l_8711, SITE(2962)))); }))) : null);
}
// function 17101
Value w370(const Call& c) { (void)c;   Box* day0_8258 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_8802 = c.fn->held_()[1];  Value R3_8804 = c[0]; 
return (equal(Value(kindOf(get(R3_8804, NM(319), SITE(3102)))), TX(96)) ? ({ const Value t4731 = R3_8804; ({ const Value t4732[] = {Value(Jmod(num(add(add(day0_8258->v, Value((num(t_8802) / 24.0))), Value(365.0))), 365.0))}; invoke(t4731, NM(319), SITE(3100), t4732, uint32_t(1)); }); }) : ({ const Value t4733 = get(R3_8804, NM(319), SITE(3101)); truthy(t4733) ? t4733 : Value(0.0); }));
}
// function 17195
Value w393(const Call& c) { (void)c;   const double x_8870 = num(c.fn->held_()[0]);  Value w_8871 = c[0]; 
return Value((less(Value(x_8870), get(w_8871, NM(0), SITE(3143)), 3) && less(Value(x_8870), get(w_8871, NM(82), SITE(3144)), 0)));
}
// function 17865
Value w429(const Call& c) { (void)c;     Value x_9176 = c[0]; 
return x_9176;
}
// caps 21909
Value f470(Value l2_9653, double more7_9654, double least_9655, Value c2_9590) { Globals& G = *now_; 
(void)({ const Value t6615 = c2_9590; invoke(t6615, NM(132), SITE(4548), nullptr, uint32_t(0)); });
for (Walk t6616(l2_9653); t6616.next();) { const Value t6617 = listOf(t6616.now()); Value p_9656 = element(t6617, 0.0); Value T4_9657 = element(t6617, 1.0);
{
double r_9658 = (num(({ const Value t6618[] = {add(T4_9657, Value(more7_9654)), Value(least_9655)}; call(G.max2_671, undefined, t6618, uint32_t(2)); })) / 2.0);
{ double i_9659 = 0.0;
for (; ({ double t6621 = i_9659; less(Value(t6621), ({ const Value t6620[] = {Value(1.0), Value((num(lengthOf(p_9656, SITE(4549))) - 1.0))}; call(G.max2_671, undefined, t6620, uint32_t(2)); }), 0); }); (i_9659 = (i_9659 + 1.0))) {
{
const Value t6622 = listOf(element(p_9656, i_9659)); Value x02_9660 = element(t6622, 0.0); Value y02_9661 = element(t6622, 1.0); const Value t6624 = listOf(({ const Value t6623 = element(p_9656, (i_9659 + 1.0)); truthy(t6623) ? t6623 : element(p_9656, i_9659); })); Value x12_9662 = element(t6624, 0.0); Value y12_9663 = element(t6624, 1.0); double t2_9664 = ({ double t6625 = (num(y12_9663) - num(y02_9661)); std::atan2(t6625, (num(x12_9662) - num(x02_9660))); });
(void)({ const Value t6626 = c2_9590; ({ const Value t6627[] = {add(x12_9662, Value((r_9658 * num(({ const Value t6628[] = {Value(t2_9664)}; call(G.sin2_668, undefined, t6628, uint32_t(1)); }))))), Value((num(y12_9663) - (r_9658 * num(({ const Value t6629[] = {Value(t2_9664)}; call(G.cos2_669, undefined, t6629, uint32_t(1)); })))))}; invoke(t6626, NM(139), SITE(4550), t6627, uint32_t(2)); }); });
(void)({ const Value t6630 = c2_9590; ({ const Value t6631[] = {x12_9662, y12_9663, Value(r_9658), Value((t2_9664 - (num(G.PI3_673) / 2.0))), Value((t2_9664 + (num(G.PI3_673) / 2.0)))}; invoke(t6630, NM(146), SITE(4551), t6631, uint32_t(5)); }); });
(void)({ const Value t6632 = c2_9590; ({ const Value t6633[] = {x02_9660, y02_9661, Value(r_9658), Value((t2_9664 + (num(G.PI3_673) / 2.0))), Value((t2_9664 + (num(G.PI3_673) * 1.5)))}; invoke(t6632, NM(146), SITE(4552), t6633, uint32_t(5)); }); });
(void)({ const Value t6634 = c2_9590; invoke(t6634, NM(137), SITE(4553), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// tray 22503
Value w557(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
(void)({ double t7214 = (num(x_9750) - 0.1); Value t7215 = add(y_9751, Value(0.03)); f494(Value(t7214), t7215, 0.4, 0.03, ({ const Value t7213[] = {TX(69)}; call(tint4_9742, undefined, t7213, uint32_t(1)); }), undefined, area5_9745); });
for (Walk t7216(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t7216.next();) { Value a2_9792 = t7216.now();
(void)({ Value t7218 = add(x_9750, a2_9792); Value t7219 = add(y_9751, Value(0.06)); f494(t7218, t7219, 0.06, 0.1, ({ const Value t7217[] = {TX(386)}; call(tint4_9742, undefined, t7217, uint32_t(1)); }), Value(false), area5_9745); });
}
return undefined;
}
// toe 23211
Value f602(Value l_10036, Value q2_9830, Box* c2_9824, Value suit2_9844, Value L42_9853, bool close3_9841, double down5_9870, Value o_9829, Value base9_9847) { Globals& G = *now_; 
const Value t8126 = listOf(element(get(l_10036, NM(571), SITE(5283)), 4.0)); Value fx2_10037 = element(t8126, 0.0); Value fy2_10038 = element(t8126, 1.0); Value w_10039 = element(get(l_10036, NM(32), SITE(5284)), 4.0);
if (truthy(get(q2_9830, NM(732), SITE(5285)))) {
{
(void)({ const Value t8127 = c2_9824->v; invoke(t8127, NM(132), SITE(5286), nullptr, uint32_t(0)); });
(void)({ const Value t8128 = c2_9824->v; ({ const Value t8129[] = {add(fx2_10037, Value(0.022)), add(fy2_10038, Value(0.004)), Value((num(w_10039) * 1.5)), Value((num(w_10039) * 0.86)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8128, NM(133), SITE(5287), t8129, uint32_t(7)); }); });
(void)({ Value t8132 = c2_9824->v; ({ const Value t8131 = (truthy(suit2_9844) ? get(suit2_9844, NM(742), SITE(5288)) : (truthy(get(l_10036, NM(305), SITE(5289))) ? ({ const Value t8130[] = {L42_9853, TX(438), Value(0.34)}; call(G.blend2_702, undefined, t8130, uint32_t(3)); }) : L42_9853)); set(t8132, NM(49), t8131, SITE(5290)); t8131; }); });
(void)({ const Value t8133 = c2_9824->v; invoke(t8133, NM(134), SITE(5291), nullptr, uint32_t(0)); });
if (((close3_9841 && !truthy(get(l_10036, NM(305), SITE(5292)))) && !truthy(suit2_9844))) {
{
(void)({ const Value t8134 = c2_9824->v; invoke(t8134, NM(132), SITE(5293), nullptr, uint32_t(0)); });
for (Walk t8135(listed({Value(0.0), Value(0.032)})); t8135.next();) { Value d_10041 = t8135.now();
{
(void)({ const Value t8136 = c2_9824->v; ({ const Value t8137[] = {add(add(fx2_10037, d_10041), Value(0.012)), add(fy2_10038, Value(0.012))}; invoke(t8136, NM(139), SITE(5294), t8137, uint32_t(2)); }); });
(void)({ const Value t8138 = c2_9824->v; ({ const Value t8139[] = {add(add(fx2_10037, d_10041), Value(0.022)), Value((num(fy2_10038) - 0.016))}; invoke(t8138, NM(138), SITE(5295), t8139, uint32_t(2)); }); });
}
}
(void)({ const Value t8140 = TX(467); set(c2_9824->v, NM(131), t8140, SITE(5296)); t8140; });
(void)({ const double t8141 = 0.008; set(c2_9824->v, NM(135), Value(t8141), SITE(5297)); t8141; });
(void)({ const Value t8142 = c2_9824->v; invoke(t8142, NM(136), SITE(5298), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
double up6_10040 = (less(fy2_10038, Value(0.03), 1) ? (-0.5) : 0.0);
(void)({ const Value t8143 = c2_9824->v; invoke(t8143, NM(54), SITE(5299), nullptr, uint32_t(0)); });
(void)({ const Value t8144 = c2_9824->v; ({ const Value t8145[] = {fx2_10037, fy2_10038}; invoke(t8144, NM(153), SITE(5300), t8145, uint32_t(2)); }); });
(void)({ const Value t8146 = c2_9824->v; ({ const Value t8147[] = {Value((truthy(down5_9870) ? (-1.2) : up6_10040))}; invoke(t8146, NM(526), SITE(5301), t8147, uint32_t(1)); }); });
(void)({ const Value t8148 = c2_9824->v; invoke(t8148, NM(132), SITE(5302), nullptr, uint32_t(0)); });
(void)({ const Value t8149 = c2_9824->v; ({ const Value t8150[] = {Value(((-num(w_10039)) * 0.85)), Value(0.035)}; invoke(t8149, NM(139), SITE(5303), t8150, uint32_t(2)); }); });
(void)({ const Value t8151 = c2_9824->v; ({ const Value t8152[] = {Value((num(w_10039) * 0.8)), Value(0.035)}; invoke(t8151, NM(138), SITE(5304), t8152, uint32_t(2)); }); });
(void)({ const Value t8153 = c2_9824->v; ({ const Value t8154[] = {Value((num(w_10039) * 1.55)), Value((-0.02))}; invoke(t8153, NM(138), SITE(5305), t8154, uint32_t(2)); }); });
(void)({ const Value t8155 = c2_9824->v; ({ const Value t8156[] = {Value(((-num(w_10039)) * 1.05)), Value((-0.02))}; invoke(t8155, NM(138), SITE(5306), t8156, uint32_t(2)); }); });
(void)({ const Value t8157 = c2_9824->v; invoke(t8157, NM(137), SITE(5307), nullptr, uint32_t(0)); });
(void)({ Value t8163 = c2_9824->v; ({ const Value t8162 = (truthy(suit2_9844) ? get(suit2_9844, NM(742), SITE(5308)) : (truthy(({ const Value t8161 = get(o_9829, NM(255), SITE(5311)); !truthy(t8161) ? t8161 : get(q2_9830, NM(763), SITE(5312)); })) ? ({ const Value t8158 = o_9829; ({ const Value t8159[] = {get(q2_9830, NM(763), SITE(5309))}; invoke(t8158, NM(255), SITE(5310), t8159, uint32_t(1)); }); }) : ({ const Value t8160[] = {base9_9847, TX(468), Value(0.75)}; call(G.blend2_702, undefined, t8160, uint32_t(3)); }))); set(t8163, NM(49), t8162, SITE(5313)); t8162; }); });
if (truthy(get(l_10036, NM(305), SITE(5314)))) {
(void)({ Value t8166 = c2_9824->v; ({ const Value t8165 = ({ const Value t8164[] = {get(c2_9824->v, NM(49), SITE(5315)), TX(438), Value(0.3)}; call(G.blend2_702, undefined, t8164, uint32_t(3)); }); set(t8166, NM(49), t8165, SITE(5316)); t8165; }); });
}
(void)({ const Value t8167 = c2_9824->v; invoke(t8167, NM(134), SITE(5317), nullptr, uint32_t(0)); });
(void)({ const Value t8168 = c2_9824->v; invoke(t8168, NM(61), SITE(5318), nullptr, uint32_t(0)); });
return undefined;
}
Value w602(const Call& c) { (void)c; const Value q2_9830 = c.fn->held_()[0]; Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value suit2_9844 = c.fn->held_()[2]; const Value L42_9853 = c.fn->held_()[3]; const bool close3_9841 = truthy(c.fn->held_()[4]); const double down5_9870 = num(c.fn->held_()[5]); const Value o_9829 = c.fn->held_()[6]; const Value base9_9847 = c.fn->held_()[7]; return Value(f602(c[0], q2_9830, c2_9824, suit2_9844, L42_9853, close3_9841, down5_9870, o_9829, base9_9847)); }
// function 26553
Value w714(const Call& c) { (void)c;     Value v_10990 = c[0]; 
return Value((num(v_10990) * 0.8));
}
// function 28242
Value w862(const Call& c) { (void)c;     Value S38_11641 = c[0]; 
return ({ Obj* t13576 = object(4); copyInto(t13576, ({ const Value t13577 = S38_11641; ({ const Value t13578[] = {({ const Value t13579 = S38_11641; ({ const Value t13580[] = {TX(653), TX(867)}; invoke(t13579, NM(887), SITE(8629), t13580, uint32_t(2)); }); })}; invoke(t13577, NM(877), SITE(8630), t13578, uint32_t(1)); }); })); t13576->put(NM(119), ({ const Value t13581 = S38_11641; ({ const Value t13582[] = {TX(412), TX(942)}; invoke(t13581, NM(887), SITE(8631), t13582, uint32_t(2)); }); })); t13576->put(NM(115), Value(4.0)); t13576->put(NM(116), ({ const Value t13583 = S38_11641; ({ const Value t13584[] = {TX(818), TX(412)}; invoke(t13583, NM(887), SITE(8632), t13584, uint32_t(2)); }); })); Value{t13576}; });
}
// h4 28551
Value f914(Value S37_11740) { 
return ({ const Value t14223 = S37_11740; ({ const Value t14224[] = {listed({TX(847)}), listed({TX(990), TX(606)}), listed({TX(991)}), listed({TX(992)}), listed({TX(847), TX(993)})}; invoke(t14223, NM(887), SITE(9076), t14224, uint32_t(5)); }); });
}
// function 28822
Value w964(const Call& c) { (void)c;   const Value S37_11839 = c.fn->held_()[0];  Value d_11846 = c[0]; 
return ({ const Value t14805 = Value(function(w965, "", 0, {d_11846, S37_11839}, 0)); call(t14805, undefined, nullptr, uint32_t(0)); });
}
// function 29088
static Sleeper g1012(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11943 = c[0]; 
Value a2_11944 = ({ const Value t15456 = S37_11943; ({ const Value t15457[] = {({ const Value t15458 = S37_11943; ({ const Value t15459[] = {TX(653), made(SHAPE(201), {TX(1038), TX(1038), Value(1.0), Value(1.0), Value(6.0), TX(1039), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t15458, NM(877), SITE(9914), t15459, uint32_t(2)); }); }), TX(35)}; invoke(t15456, NM(888), SITE(9915), t15457, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15460 = a2_11944; ({ const Value t15461[] = {get(S37_11943, NM(0), SITE(9916)), get(S37_11943, NM(74), SITE(9917))}; invoke(t15460, NM(886), SITE(9918), t15461, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15462 = a2_11944; ({ const Value t15463[] = {TX(1040), Value(6.0)}; invoke(t15462, NM(890), SITE(9919), t15463, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15464 = a2_11944; ({ const Value t15465[] = {TX(889), Value(3.4)}; invoke(t15464, NM(890), SITE(9920), t15465, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15466 = a2_11944; ({ const Value t15467[] = {Value(1.0)}; invoke(t15466, NM(892), SITE(9921), t15467, uint32_t(1)); }); })});
co_return undefined;
}
Value w1012(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1012(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29242
static Sleeper g1028(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11983 = c[0]; 
Value b_11984 = ({ const Value t15738 = S37_11983; ({ const Value t15739[] = {({ Obj* t15740 = object(8); copyInto(t15740, ({ const Value t15741 = S37_11983; ({ const Value t15742[] = {TX(867)}; invoke(t15741, NM(877), SITE(10079), t15742, uint32_t(1)); }); })); t15740->put(NM(102), TX(1093)); t15740->put(NM(103), TX(1093)); t15740->put(NM(110), Value(1.1)); t15740->put(NM(113), Value(0.0)); t15740->put(NM(115), Value(0.0)); t15740->put(NM(631), Value(0.0)); t15740->put(NM(617), TX(1093)); Value{t15740}; }), TX(35)}; invoke(t15738, NM(888), SITE(10080), t15739, uint32_t(2)); }); }); Value g_11985 = ({ const Value t15743 = S37_11983; ({ const Value t15744[] = {TX(893), TX(35)}; invoke(t15743, NM(888), SITE(10081), t15744, uint32_t(2)); }); }); Value l_11986 = ({ const Value t15745[] = {S37_11983, listed({TX(893), TX(867), TX(16), TX(702)}), Value(4.0), TX(35)}; call(G.group2_923, undefined, t15745, uint32_t(4)); });
(void)({ const Value t15746 = l_11986; ({ const Value t15747[] = {Value(function(w1029, "", 1, {}, 2))}; invoke(t15746, NM(12), SITE(10082), t15747, uint32_t(1)); }); });
(void)({ const Value t15748 = TX(1094); set(b_11984, NM(10), t15748, SITE(10083)); t15748; });
(void)(co_await Each{({ const Value t15749 = S37_11983; ({ Arr* t15750 = array(3); t15750->push(({ const Value t15751 = g_11985; ({ const Value t15752[] = {add(get(S37_11983, NM(0), SITE(10084)), Value(0.4)), get(S37_11983, NM(74), SITE(10085))}; invoke(t15751, NM(886), SITE(10086), t15752, uint32_t(2)); }); })); t15750->push(({ const Value t15753 = b_11984; ({ const Value t15754[] = {Value((num(get(S37_11983, NM(0), SITE(10087))) - 0.3)), get(S37_11983, NM(74), SITE(10088))}; invoke(t15753, NM(886), SITE(10089), t15754, uint32_t(2)); }); })); spread(t15750, ({ const Value t15755 = l_11986; ({ const Value t15756[] = {Value(function(w1030, "", 2, {S37_11983}, 2))}; invoke(t15755, NM(41), SITE(10090), t15756, uint32_t(1)); }); })); const Value t15750r = invoke(t15749, NM(232), SITE(10091), t15750->a, uint32_t(t15750->n)); keep(t15750); t15750r; }); })});
(void)({ const double t15757 = (-1.0); set(g_11985, NM(85), Value(t15757), SITE(10092)); t15757; });
(void)({ const double t15758 = 1.0; set(b_11984, NM(85), Value(t15758), SITE(10093)); t15758; });
(void)(co_await Each{({ const Value t15759 = S37_11983; ({ Arr* t15760 = array(3); t15760->push(({ const Value t15761 = b_11984; ({ const Value t15762[] = {TX(1095), Value(3.0)}; invoke(t15761, NM(890), SITE(10094), t15762, uint32_t(2)); }); })); t15760->push(({ const Value t15763 = g_11985; ({ const Value t15764[] = {TX(1095), Value(3.0)}; invoke(t15763, NM(890), SITE(10095), t15764, uint32_t(2)); }); })); spread(t15760, ({ const Value t15765 = l_11986; ({ const Value t15766[] = {Value(function(w1031, "", 1, {}, 2))}; invoke(t15765, NM(41), SITE(10096), t15766, uint32_t(1)); }); })); const Value t15760r = invoke(t15759, NM(232), SITE(10097), t15760->a, uint32_t(t15760->n)); keep(t15760); t15760r; }); })});
(void)({ const Value t15767 = S37_11983; ({ const Value t15768[] = {TX(772), Value((-14.0)), element(l_11986, 0.0)}; invoke(t15767, NM(870), SITE(10098), t15768, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15769 = S37_11983; ({ Arr* t15770 = array(3); t15770->push(({ const Value t15771 = b_11984; ({ const Value t15772[] = {TX(954), Value(6.0)}; invoke(t15771, NM(890), SITE(10099), t15772, uint32_t(2)); }); })); t15770->push(({ const Value t15773 = g_11985; ({ const Value t15774[] = {TX(954), Value(6.0)}; invoke(t15773, NM(890), SITE(10100), t15774, uint32_t(2)); }); })); spread(t15770, ({ const Value t15775 = l_11986; ({ const Value t15776[] = {Value(function(w1032, "", 1, {}, 2))}; invoke(t15775, NM(41), SITE(10101), t15776, uint32_t(1)); }); })); const Value t15770r = invoke(t15769, NM(232), SITE(10102), t15770->a, uint32_t(t15770->n)); keep(t15770); t15770r; }); })});
(void)({ const double t15777 = (-1.0); set(b_11984, NM(85), Value(t15777), SITE(10103)); t15777; });
(void)(co_await Each{({ const Value t15778 = S37_11983; ({ Arr* t15779 = array(2); t15779->push(({ const Value t15780 = b_11984; ({ const Value t15781[] = {TX(916), Value(1.4)}; invoke(t15780, NM(890), SITE(10104), t15781, uint32_t(2)); }); })); spread(t15779, ({ const Value t15782 = l_11986; ({ const Value t15783[] = {Value(function(w1033, "", 1, {}, 2))}; invoke(t15782, NM(41), SITE(10105), t15783, uint32_t(1)); }); })); const Value t15779r = invoke(t15778, NM(232), SITE(10106), t15779->a, uint32_t(t15779->n)); keep(t15779); t15779r; }); })});
(void)({ const Value t15784 = ({ 0.0; undefined; }); set(b_11984, NM(10), t15784, SITE(10107)); t15784; });
(void)({ const Value t15785 = TX(1094); set(element(l_11986, 1.0), NM(10), t15785, SITE(10108)); t15785; });
(void)(co_await Each{({ const Value t15786 = element(l_11986, 1.0); ({ const Value t15787[] = {TX(772), Value(2.4)}; invoke(t15786, NM(890), SITE(10109), t15787, uint32_t(2)); }); })});
(void)({ const Value t15788 = S37_11983; ({ const Value t15789[] = {TX(1015), Value((-18.0)), element(l_11986, 1.0)}; invoke(t15788, NM(870), SITE(10110), t15789, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15790 = S37_11983; ({ Arr* t15791 = array(1); spread(t15791, ({ const Value t15793 = ({ Arr* t15792 = array(3); t15792->push(b_11984); t15792->push(g_11985); spread(t15792, l_11986); Value{t15792}; }); ({ const Value t15794[] = {Value(function(w1034, "", 1, {}, 2))}; invoke(t15793, NM(41), SITE(10111), t15794, uint32_t(1)); }); })); const Value t15791r = invoke(t15790, NM(232), SITE(10112), t15791->a, uint32_t(t15791->n)); keep(t15791); t15791r; }); })});
co_return undefined;
}
Value w1028(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1028(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29404
Value w1052(const Call& c) { (void)c;   const Value p_12037 = c.fn->held_()[0];  Value b_12038 = c[0]; 
return ({ const Value t16173 = b_12038; ({ const Value t16174[] = {p_12037, Value(3.0)}; invoke(t16173, NM(890), SITE(10362), t16174, uint32_t(2)); }); });
}
// function 30370
Value w1160(const Call& c) { (void)c;   const Value b_12270 = c.fn->held_()[0]; const Value S37_12264 = c.fn->held_()[1];  Value q2_12274 = c[0]; Value i_12275 = c[1]; 
return ({ const Value t18196 = q2_12274; ({ const Value t18197[] = {({ Value t18198 = add(get(b_12270, NM(0), SITE(11805)), Value(0.7)); add(t18198, Value((num(i_12275) * 0.8))); }), get(S37_12264, NM(74), SITE(11806))}; invoke(t18196, NM(886), SITE(11807), t18197, uint32_t(2)); }); });
}
// function 30396
Value w1165(const Call& c) { (void)c;     Value a2_12284 = c[0]; 
return ({ const Value t18237 = TX(771); set(a2_12284, NM(84), t18237, SITE(11830)); t18237; });
}
// function 30547
Value w1176(const Call& c) { (void)c;   const Value S37_12315 = c.fn->held_()[0]; const Value k_12318 = c.fn->held_()[1]; const Value T4_12317 = c.fn->held_()[2];  Value q2_12321 = c[0]; Value i_12322 = c[1]; 
return ({ const Value t18434 = S37_12315; ({ const Value t18435[] = {({ const Value t18436 = Value(function(w1177, "", 0, {k_12318, q2_12321, i_12322, S37_12315, T4_12317}, 0)); call(t18436, undefined, nullptr, uint32_t(0)); })}; invoke(t18434, NM(283), SITE(11929), t18435, uint32_t(1)); }); });
}
// function 30869
Value w1223(const Call& c) { (void)c;     Value q2_12440 = c[0]; 
return Value(({ const bool t19139 = true; set(q2_12440, NM(896), Value(t19139), SITE(12375)); t19139; }));
}
// wc2 31172
Value f1253(Value S37_12551) { Globals& G = *now_; 
return made(SHAPE(185), {get(G.WC_898, NM(826), SITE(12783)), Value(24.2)});
}
// function 31248
static Sleeper g1258(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12571 = c[0]; 
Value T4_12572 = ({ const Value t19928 = get(S37_12571, NM(839), SITE(12904)); ({ const Value t19929[] = {S37_12571, get(S37_12571, NM(0), SITE(12905))}; invoke(t19928, NM(926), SITE(12906), t19929, uint32_t(2)); }); });
if (!truthy(T4_12572)) {
co_return undefined;
}
Value a2_12573 = ({ const Value t19930 = S37_12571; ({ const Value t19931[] = {({ const Value t19932 = S37_12571; ({ const Value t19933[] = {TX(670), TX(867), TX(653), TX(699), TX(16)}; invoke(t19932, NM(887), SITE(12907), t19933, uint32_t(5)); }); }), ({ const Value t19934 = S37_12571; ({ const Value t19935[] = {TX(35), TX(32)}; invoke(t19934, NM(887), SITE(12908), t19935, uint32_t(2)); }); })}; invoke(t19930, NM(888), SITE(12909), t19931, uint32_t(2)); }); }); const Value t19937 = listOf(({ const Value t19936[] = {T4_12572}; call(G.seats_926, undefined, t19936, uint32_t(1)); })); Value q2_12574 = element(t19937, 0.0);
(void)({ const Value t19938 = ({ 0.0; undefined; }); set(a2_12573, NM(10), t19938, SITE(12910)); t19938; });
(void)(co_await Each{({ const Value t19939 = a2_12573; ({ const Value t19940[] = {element(q2_12574, 0.0), element(q2_12574, 1.0), G.slow_932}; invoke(t19939, NM(886), SITE(12911), t19940, uint32_t(3)); }); })});
(void)({ const Value t19941 = element(q2_12574, 2.0); set(a2_12573, NM(85), t19941, SITE(12912)); t19941; });
Value k_12575 = ({ const Value t19942 = S37_12571; ({ const Value t19943[] = {TX(1254), Value((num(get(T4_12572, NM(0), SITE(12913))) - 0.2)), Value((G.TZ_897 - 0.06)), made(SHAPE(193), {Value(0.77), ({ const Value t19944 = S37_12571; ({ const Value t19945[] = {TX(1255), TX(1256), TX(1228)}; invoke(t19944, NM(887), SITE(12914), t19945, uint32_t(3)); }); })})}; invoke(t19942, NM(895), SITE(12915), t19943, uint32_t(4)); }); });
(void)({ const Value t19947 = ({ const Value t19946 = TX(847); set(a2_12573, NM(84), t19946, SITE(12916)); t19946; }); set(a2_12573, NM(433), t19947, SITE(12917)); t19947; });
{ double i_12576 = 0.0;
for (; ({ double t19951 = i_12576; less(Value(t19951), ({ const Value t19949 = S37_12571; ({ const Value t19950[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t19949, NM(887), SITE(12918), t19950, uint32_t(3)); }); }), 0); }); (i_12576 = (i_12576 + 1.0))) {
{
Value p_12577 = ({ const Value t19952 = S37_12571; ({ const Value t19953[] = {TX(1149), TX(990), TX(847), TX(991), ((i_12576 > 3.0) ? TX(992) : TX(847))}; invoke(t19952, NM(887), SITE(12919), t19953, uint32_t(5)); }); });
(void)({ const bool t19954 = equal(p_12577, TX(990)); set(k_12575, NM(919), Value(t19954), SITE(12920)); t19954; });
(void)(co_await Each{({ const Value t19955 = a2_12573; ({ const Value t19956[] = {p_12577, (equal(p_12577, TX(992)) ? ({ const Value t19957 = S37_12571; ({ const Value t19958[] = {Value(10.0), Value(20.0)}; invoke(t19957, NM(86), SITE(12921), t19958, uint32_t(2)); }); }) : ({ const Value t19959 = S37_12571; ({ const Value t19960[] = {Value(4.0), Value(9.0)}; invoke(t19959, NM(86), SITE(12922), t19960, uint32_t(2)); }); })), made(SHAPE(95), {(equal(p_12577, TX(1149)) ? TX(657) : (equal(p_12577, TX(990)) ? TX(675) : (equal(p_12577, TX(991)) ? TX(46) : ({ 0.0; undefined; })))), get(k_12575, NM(121), SITE(12923))})}; invoke(t19955, NM(890), SITE(12924), t19956, uint32_t(3)); }); })});
(void)({ const bool t19961 = false; set(k_12575, NM(919), Value(t19961), SITE(12925)); t19961; });
}
} }
(void)({ const double t19962 = 0.0; set(a2_12573, NM(433), Value(t19962), SITE(12926)); t19962; });
(void)({ const bool t19963 = true; set(k_12575, NM(896), Value(t19963), SITE(12927)); t19963; });
(void)(co_await Each{({ const Value t19964 = a2_12573; ({ const Value t19965[] = {TX(711), Value(3.0)}; invoke(t19964, NM(890), SITE(12928), t19965, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19966 = a2_12573; ({ const Value t19967[] = {Value(0.0), G.slow_932}; invoke(t19966, NM(892), SITE(12929), t19967, uint32_t(2)); }); })});
co_return undefined;
}
Value w1258(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1258(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32992
Value w1323(const Call& c) { (void)c;     Value a2_12811 = c[0]; 
return Value(({ const double t21491 = (-1.0); set(a2_12811, NM(85), Value(t21491), SITE(13887)); t21491; }));
}
// function 33030
static Sleeper g1334(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r_12835 = c.fn->held_()[0]; Box* t_12836 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S37_12834 = c.fn->held_()[2];  
while (!truthy(get(r_12835, NM(445), SITE(13968)))) {
{
(void)(t_12836->v = ({ Value t21618 = t_12836->v; add(t21618, (co_await Rest{undefined})); }));
(void)({ const Value t21620 = ({ Value t21619 = get(S37_12834, NM(0), SITE(13969)); add(t21619, Value((0.05 * std::sin((num(t_12836->v) * 7.0))))); }); set(r_12835, NM(0), t21620, SITE(13970)); t21620; });
}
}
co_return undefined;
}
Value w1334(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1334(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33174
static Sleeper g1355(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12877 = c[0]; 
const Value t21932 = listOf(({ const Value t21931[] = {S37_12877, listed({TX(925), TX(702)}), Value(2.0)}; call(G.group4_949, undefined, t21931, uint32_t(3)); })); Value a2_12878 = element(t21932, 0.0); Value b_12879 = element(t21932, 1.0);
(void)(co_await Each{({ const Value t21933 = S37_12877; ({ const Value t21934[] = {({ const Value t21935 = a2_12878; ({ const Value t21936[] = {Value((num(get(S37_12877, NM(0), SITE(14188))) - 2.4)), get(S37_12877, NM(74), SITE(14189))}; invoke(t21935, NM(886), SITE(14190), t21936, uint32_t(2)); }); }), ({ const Value t21937 = b_12879; ({ const Value t21938[] = {add(get(S37_12877, NM(0), SITE(14191)), Value(2.4)), get(S37_12877, NM(74), SITE(14192))}; invoke(t21937, NM(886), SITE(14193), t21938, uint32_t(2)); }); })}; invoke(t21933, NM(232), SITE(14194), t21934, uint32_t(2)); }); })});
(void)({ const double t21939 = 1.0; set(a2_12878, NM(85), Value(t21939), SITE(14195)); t21939; });
(void)({ const double t21940 = (-1.0); set(b_12879, NM(85), Value(t21940), SITE(14196)); t21940; });
Value p_12880 = ({ const Value t21941 = S37_12877; ({ const Value t21942[] = {TX(1313), add(get(a2_12878, NM(0), SITE(14197)), Value(0.3)), get(S37_12877, NM(74), SITE(14198)), made(SHAPE(235), {Value(0.9)})}; invoke(t21941, NM(895), SITE(14199), t21942, uint32_t(4)); }); });
Value from3_12881 = a2_12878; Value to_12882 = b_12879;
{ double i_12883 = 0.0;
for (; ({ double t21946 = i_12883; less(Value(t21946), ({ const Value t21944 = S37_12877; ({ const Value t21945[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t21944, NM(887), SITE(14200), t21945, uint32_t(3)); }); }), 0); }); (i_12883 = (i_12883 + 1.0))) {
{
(void)({ const Value t21947 = get(from3_12881, NM(85), SITE(14201)); set(p_12880, NM(85), t21947, SITE(14202)); t21947; });
(void)(co_await Each{({ const Value t21948 = from3_12881; ({ const Value t21949[] = {TX(916), Value(0.5)}; invoke(t21948, NM(890), SITE(14203), t21949, uint32_t(2)); }); })});
Value x02_12884 = ({ Value t21950 = get(from3_12881, NM(0), SITE(14204)); add(t21950, Value((0.3 * num(get(from3_12881, NM(85), SITE(14205)))))); }); double x12_12885 = ({ Value t21951 = get(to_12882, NM(0), SITE(14206)); (num(t21951) - (0.3 * num(get(from3_12881, NM(85), SITE(14207))))); }); double T4_12886 = 5.0;
double t_12887 = 0.0;
while ((t_12887 < 1.0)) {
{
(void)(t_12887 = Jmin(1.0, ({ double t21952 = t_12887; (t21952 + (num((co_await Rest{undefined})) / T4_12886)); })));
(void)({ const Value t21954 = add(x02_12884, Value(({ double t21953 = (x12_12885 - num(x02_12884)); (t21953 * t_12887); }))); set(p_12880, NM(0), t21954, SITE(14208)); t21954; });
(void)({ const double t21957 = ({ double t21956 = (0.9 + ({ double t21955 = (2.6 * t_12887); (t21955 * (1.0 - t_12887)); })); (t21956 + (0.12 * std::sin((t_12887 * 9.0)))); }); set(p_12880, NM(603), Value(t21957), SITE(14209)); t21957; });
}
}
(void)(co_await Each{({ const Value t21958 = to_12882; ({ const Value t21959[] = {TX(1013), Value(0.6)}; invoke(t21958, NM(890), SITE(14210), t21959, uint32_t(2)); }); })});
(void)({ const Value t21960 = listed({to_12882, from3_12881}); const Value t21961 = listOf(t21960); from3_12881 = element(t21961, 0.0); to_12882 = element(t21961, 1.0); t21960; });
}
} }
(void)({ const Value t21962 = S37_12877; ({ const Value t21963[] = {TX(939), Value((-18.0)), a2_12878}; invoke(t21962, NM(870), SITE(14211), t21963, uint32_t(3)); }); });
(void)({ const bool t21964 = true; set(p_12880, NM(896), Value(t21964), SITE(14212)); t21964; });
(void)(co_await Each{({ const Value t21965 = S37_12877; ({ const Value t21966[] = {({ const Value t21967 = a2_12878; ({ const Value t21968[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t21967, NM(892), SITE(14213), t21968, uint32_t(2)); }); }), ({ const Value t21969 = b_12879; ({ const Value t21970[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t21969, NM(892), SITE(14214), t21970, uint32_t(2)); }); })}; invoke(t21965, NM(232), SITE(14215), t21966, uint32_t(2)); }); })});
co_return undefined;
}
Value w1355(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1355(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37339
Value w1452(const Call& c) { (void)c;     Value l_13412 = c[0]; 
return Value(less(lengthOf(l_13412, SITE(15489)), Value(2.0), 1));
}
// function 38250
Value w1486(const Call& c) { (void)c;     Value a2_13788 = c[0]; Value b_13789 = c[1]; 
return add(a2_13788, b_13789);
}
// function 40826
Value w1507(const Call& c) { (void)c;     Value t_13975 = c[0]; 
return ({ const Value t24494 = t_13975; invoke(t24494, NM(1025), SITE(16111), nullptr, uint32_t(0)); });
}
// ray 40932
Value f1529(Value P14_14105, double t_14106, double r0_14107, Value w0_14108, Value r12_14109, Value w1_14110) { 
double c2_14111 = std::cos(t_14106); double s2_14112 = std::sin(t_14106);
(void)({ const Value t24768 = P14_14105; ({ Arr* t24769 = array(1); spread(t24769, f1530(Value(r0_14107), w0_14108, c2_14111, s2_14112)); const Value t24769r = invoke(t24768, NM(139), SITE(16235), t24769->a, uint32_t(t24769->n)); keep(t24769); t24769r; }); });
(void)({ const Value t24770 = P14_14105; ({ Arr* t24771 = array(1); spread(t24771, f1530(r12_14109, w1_14110, c2_14111, s2_14112)); const Value t24771r = invoke(t24770, NM(138), SITE(16236), t24771->a, uint32_t(t24771->n)); keep(t24771); t24771r; }); });
return undefined;
}
// wheels2 42309
Value f1609(Value a2_14261, Value wheel5_14319, Value P14_14272, Value lv_14268, Value d_14262, Value o_14260, Value ctx_14255, Value base9_14283, double fin_14269) { 
(void)({ const Value t26498 = get(a2_14261, NM(552), SITE(17591)); ({ const Value t26499[] = {wheel5_14319}; invoke(t26498, NM(12), SITE(17592), t26499, uint32_t(1)); }); });
if (truthy(({ const Value t26501 = ({ const bool t26500 = (!truthy(P14_14272) || !truthy(lv_14268)); t26500 ? Value(t26500) : get(a2_14261, NM(425), SITE(17593)); }); truthy(t26501) ? t26501 : get(d_14262, NM(233), SITE(17594)); }))) {
return undefined;
}
(void)({ const Value t26502 = get(a2_14261, NM(552), SITE(17595)); ({ const Value t26503[] = {Value(function(w1610, "", 2, {o_14260, ctx_14255, base9_14283, Value(fin_14269)}, 2))}; invoke(t26502, NM(12), SITE(17596), t26503, uint32_t(1)); }); });
return undefined;
}
// function 42886
Value w1657(const Call& c) { (void)c;   const Value c2_14895 = c.fn->held_()[0];  Value p_14987 = c[0]; Value x_14988 = c[1]; Value y_14989 = c[2]; Value k_14990 = c[3]; 
if (equal(get(p_14987, NM(107), SITE(17898)), TX(1569))) {
(void)f1656(p_14987, x_14988, y_14989, k_14990, ((-0.08) * num(k_14990)), 1.06, c2_14895);
}
return undefined;
}
// h4 43822
Value f1699(double e_15247, Value hash3_15198, Value sd_15203, Box* i_15241) { 
return ({ const Value t27553[] = {sd_15203, Value((1762.0 + e_15247)), i_15241->v}; call(hash3_15198, undefined, t27553, uint32_t(3)); });
}
// function 43914
Value w1722(const Call& c) { Globals& G = *now_; (void)c;   Box* l_15362 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_15363 = c[0]; 
return ({ Value t27741 = ({ const Value t27739[] = {q2_15363}; call(G.base_39, undefined, t27739, uint32_t(1)); }); add(t27741, Value(({ double t27740 = G.LANE_32; (t27740 * (num(l_15362->v) - 0.5)); }))); });
}
// pole2 44073
Value f1759(Value z_15510, Value X_15511, double high4_15512, double arm3_15513, Value out7_15485, Value f3_15494, Value dz_15495, Value PX_15487, Value PY_15488, Value world_15489, Value mixc12_15491, Value L2_15492, Value kind3_15500, Value smear_15499, Value css11_15490, Value c2_15486, Value BLACK22_15496, Value now3_15506) { 
return ({ const Value t27889 = out7_15485; ({ const Value t27890[] = {listed({z_15510, Value(function(w1760, "", 0, {f3_15494, z_15510, dz_15495, PX_15487, X_15511, PY_15488, world_15489, mixc12_15491, L2_15492, kind3_15500, smear_15499, css11_15490, c2_15486, Value(high4_15512), Value(arm3_15513), BLACK22_15496, now3_15506}, 2))})}; invoke(t27889, NM(5), SITE(18490), t27890, uint32_t(1)); }); });
}
// function 48744
Value w1840(const Call& c) { Globals& G = *now_; (void)c;   const Value co__16650 = c.fn->held_()[0];  Value u_16787 = c[0]; 
return ({ Arr* t30191 = array(1); spread(t30191, f1838((({ double t30194 = Jround(({ Value t30193 = ({ const Value t30192[] = {u_16787}; call(G.clamp_25, undefined, t30192, uint32_t(1)); }); (num(t30193) * (G.TX_1343 - 1.0)); })); (t30194 * num(G.NV_1317)); }) * 3.0), Value(0.8), co__16650)); const Value t30191r = call(G.rgb2_1324, undefined, t30191->a, uint32_t(t30191->n)); keep(t30191); t30191r; });
}
// function 51254
Value w1937(const Call& c) { Globals& G = *now_; (void)c;   const Value l_17879 = c.fn->held_()[0]; Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_17880 = c.fn->held_()[2]; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_17901 = c[0]; 
if (truthy(get(element(l_17879, i_17901), NM(201), SITE(21642)))) {
{
if (truthy(WX_17147->v)) {
(void)(G.BEND_1423 = ({ const Value t33436 = WX_17147->v; ({ const Value t33437[] = {element(l_17879, add(i_17901, Value(1.0))), element(l_17879, add(i_17901, Value(4.0))), name_17880}; invoke(t33436, NM(411), SITE(21643), t33437, uint32_t(3)); }); }));
}
for (Walk t33438(get(element(l_17879, i_17901), NM(201), SITE(21644))); t33438.next();) { Value q2_17902 = t33438.now();
(void)({ const Value t33439[] = {c2_17093->v, q2_17902, element(l_17879, add(i_17901, Value(1.0))), element(l_17879, add(i_17901, Value(2.0))), element(l_17879, add(i_17901, Value(3.0)))}; call(G.poly_1424, undefined, t33439, uint32_t(5)); });
}
}
}
return undefined;
}
// put5 51328
Value f1947(Value pick7_17948, Value col_17949, double al_17950, double from3_17951, Box* c2_17093, Value l_17919, Value name_17920, Box* WX_17147, Value line_2_17929, Value move__17928) { Globals& G = *now_; if (missing(from3_17951)) from3_17951 = 0.0; 
if ((al_17950 < 0.02)) {
return undefined;
}
bool any2_17952 = false;
(void)({ const Value t33522 = c2_17093->v; invoke(t33522, NM(132), SITE(21690), nullptr, uint32_t(0)); });
{ double i_17953 = 0.0;
for (; ({ double t33524 = i_17953; less(Value(t33524), lengthOf(l_17919, SITE(21691)), 0); }); (void)(i_17953 = (i_17953 + 5.0))) {
{
Value T5_17954 = element(l_17919, (i_17953 + 3.0));
if (less(T5_17954, Value((28.0 + from3_17951)), 0)) {
continue;
}
Value w2_17955 = ({ const Value t33525[] = {name_17920, element(l_17919, i_17953)}; call(G.workOf_259, undefined, t33525, uint32_t(2)); });
if (!truthy(w2_17955)) {
return undefined;
}
if (truthy(WX_17147->v)) {
(void)(G.BEND_1423 = ({ const Value t33526 = WX_17147->v; ({ const Value t33527[] = {element(l_17919, (i_17953 + 1.0)), element(l_17919, (i_17953 + 4.0)), name_17920}; invoke(t33526, NM(411), SITE(21692), t33527, uint32_t(3)); }); }));
}
for (Walk t33528(({ const Value t33529[] = {w2_17955}; call(pick7_17948, undefined, t33529, uint32_t(1)); })); t33528.next();) { Value q2_17956 = t33528.now();
{
Value X_17957 = element(l_17919, (i_17953 + 1.0)); Value Y2_17958 = element(l_17919, (i_17953 + 2.0));
(void)(any2_17952 = true);
if (equal(get(c2_17093->v, NM(278), SITE(21693)), Value(true))) {
{
(void)({ const Value t33530 = c2_17093->v; ({ const Value t33531[] = {q2_17956, X_17957, Y2_17958, T5_17954, Value(1.0), G.BEND_1423}; invoke(t33530, NM(1311), SITE(21694), t33531, uint32_t(6)); }); });
continue;
}
}
{ double e_17959 = 0.0;
for (; ({ double t33533 = e_17959; less(Value(t33533), lengthOf(q2_17956, SITE(21695)), 0); }); (e_17959 = (e_17959 + 1.0))) {
{
Value y_17960 = element(element(q2_17956, e_17959), 1.0); Value x_17961 = add(X_17957, Value((num(({ Value t33534 = element(element(q2_17956, e_17959), 0.0); add(t33534, Value(((num(G.BEND_1423) * num(y_17960)) * num(y_17960)))); })) * num(T5_17954))));
if (truthy(e_17959)) { (void)({ const Value t33535 = line_2_17929; ({ const Value t33536[] = {c2_17093->v, x_17961, Value((num(Y2_17958) - (num(y_17960) * num(T5_17954))))}; invoke(t33535, NM(272), SITE(21696), t33536, uint32_t(3)); }); });
 } else { (void)({ const Value t33537 = move__17928; ({ const Value t33538[] = {c2_17093->v, x_17961, Value((num(Y2_17958) - (num(y_17960) * num(T5_17954))))}; invoke(t33537, NM(272), SITE(21697), t33538, uint32_t(3)); }); });
 }
}
} }
(void)(any2_17952 = true);
}
}
}
} }
if (any2_17952) {
{
(void)({ Value t33542 = c2_17093->v; ({ const Value t33541 = ({ const Value t33539[] = {col_17949, ({ const Value t33540[] = {Value(al_17950)}; call(G.clamp_25, undefined, t33540, uint32_t(1)); })}; call(G.css_1312, undefined, t33539, uint32_t(2)); }); set(t33542, NM(49), t33541, SITE(21698)); t33541; }); });
(void)({ const Value t33543[] = {Value(function(w1948, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; call(G.plain_308, undefined, t33543, uint32_t(1)); });
}
}
return undefined;
}
// on13 51414
Value f1959(double X_18023, Value world_17095, bool pole2_18010, Value st4_17096) { 
Value q2_18024 = ({ const Value t33656 = world_17095; ({ const Value t33657[] = {Value(X_18023)}; invoke(t33656, NM(381), SITE(21761), t33657, uint32_t(1)); }); });
return ({ const Value t33661 = ({ const Value t33658 = q2_18024; !truthy(t33658) ? t33658 : Value(equal(get(q2_18024, NM(435), SITE(21762)), Value(pole2_18010))); }); !truthy(t33661) ? t33661 : Value(!truthy(get(({ const Value t33659 = world_17095; ({ const Value t33660[] = {Value(X_18023), get(st4_17096, NM(93), SITE(21763))}; invoke(t33659, NM(6), SITE(21764), t33660, uint32_t(2)); }); }), NM(427), SITE(21765)))); });
}
// animal 52202
Value f1996(Value k2_18358, Value X_18359, Value z_18360, Value o_18361, Box* note2_17191, Box* c2_17093, Box* PX_17125, Value box10_17094, Box* right_17124, Box* f3_17114, Box* dz_17106, Box* PY_17126, Value world_17095, Box* land_17111, Box* tone3_17186, Box* L2_17146, Box* airy2_17184, Box* time_17108, Box* line8_17182, Box* WX_17147, Box* here3_17117, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119, Value st4_17096, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Box* v_17103, Box* vel_17102, Box* k_17113, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* pale2_17181, Box* white2_17140, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193) { Globals& G = *now_; 
if (truthy(note2_17191->v)) {
return ({ ({ const Value t34802 = note2_17191->v; ({ const Value t34803[] = {listed({k2_18358, X_18359, z_18360, o_18361, get(c2_17093->v, NM(151), SITE(22429))})}; invoke(t34802, NM(5), SITE(22430), t34803, uint32_t(1)); }); }); undefined; });
}
Value x_18362 = f2094(X_18359, z_18360, carX_17120, s2_17116, f3_17114, dz_17106);
if ((less(x_18362, Value((num(get(box10_17094, NM(0), SITE(22431))) - 40.0)), 0) || less(x_18362, add(right_17124->v, Value(40.0)), 1))) {
return undefined;
}
double m3_18363 = (num(f3_17114->v) / num(add(z_18360, dz_17106->v))); Value y_18364 = ({ const Value t34809 = get(o_18361, NM(33), SITE(22432)); !t34809.none() ? t34809 : Value(({ double t34808 = f2095((less(z_18360, Value(52.0), 0) ? ({ const Value t34804 = world_17095; ({ const Value t34805[] = {X_18359}; invoke(t34804, NM(338), SITE(22433), t34805, uint32_t(1)); }); }) : ({ const Value t34806 = land_17111->v; ({ const Value t34807[] = {X_18359, z_18360}; invoke(t34806, NM(6), SITE(22434), t34807, uint32_t(2)); }); })), z_18360, yh_17122, H0_17119, f3_17114, dz_17106); (t34808 + (less(z_18360, Value(52.0), 0) ? 0.0 : 1.0)); })); }); Value dim6_18365 = Value(function(w1997, "dim6", 1, {Value(reinterpret_cast<uint64_t>(tone3_17186), 0), z_18360, Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), st4_17096, Value(reinterpret_cast<uint64_t>(here3_17117), 0)}, 2)); double far6_18366 = f2112(z_18360, st4_17096, here3_17117); Value B12_18367 = ({ const Value t34813 = ({ Value t34811; t34811 = ({ const Value t34812 = get(get(world_17095, NM(62), SITE(22435)), NM(985), SITE(22436)); if (t34812.none()) goto L34810; element(t34812, k2_18358); }); L34810: t34811; }); truthy(t34813) ? t34813 : element(G.BEASTS_772, k2_18358); });
if (less(get(L2_17146->v, NM(222), SITE(22437)), Value(0.05), 1)) {
{
(void)({ Value t34816 = c2_17093->v; ({ const Value t34815 = ({ const Value t34814[] = {G.BLACK6_1389, Value((0.28 * num(get(L2_17146->v, NM(222), SITE(22438)))))}; call(G.css_1312, undefined, t34814, uint32_t(2)); }); set(t34816, NM(49), t34815, SITE(22439)); t34815; }); });
(void)({ const Value t34817 = c2_17093->v; invoke(t34817, NM(132), SITE(22440), nullptr, uint32_t(0)); });
(void)({ const Value t34818 = c2_17093->v; ({ const Value t34819[] = {x_18362, y_18364, Value((({ Value t34822 = ({ const Value t34820 = get(B12_18367, NM(263), SITE(22441)); truthy(t34820) ? t34820 : Value((less(get(B12_18367, NM(401), SITE(22442)), Value(1.0), 1) ? 1.05 : 0.5)); }); (num(t34822) * num(({ const Value t34821 = get(o_18361, NM(107), SITE(22443)); truthy(t34821) ? t34821 : Value(1.0); }))); }) * m3_18363)), Value(Jmax(0.9, (0.09 * m3_18363))), Value(0.0), Value(0.0), Value(G.TAU30_1375)}; invoke(t34818, NM(133), SITE(22444), t34819, uint32_t(7)); }); });
(void)({ const Value t34823 = c2_17093->v; invoke(t34823, NM(134), SITE(22445), nullptr, uint32_t(0)); });
}
}
Value g_18368 = (less(z_18360, Value(52.0), 0) ? Value(0.0) : ({ const Value t34824[] = {Value((({ Value t34829 = ({ const Value t34825 = land_17111->v; ({ const Value t34826[] = {add(X_18359, Value(1.5)), z_18360}; invoke(t34825, NM(6), SITE(22446), t34826, uint32_t(2)); }); }); (num(t34829) - num(({ const Value t34827 = land_17111->v; ({ const Value t34828[] = {Value((num(X_18359) - 1.5)), z_18360}; invoke(t34827, NM(6), SITE(22447), t34828, uint32_t(2)); }); }))); }) / 3.0)), Value((-0.5)), Value(0.5)}; call(G.clamp_25, undefined, t34824, uint32_t(3)); }));
if (truthy(get(B12_18367, NM(271), SITE(22448)))) {
return ({ const Value t34830 = B12_18367; ({ const Value t34831[] = {c2_17093->v, x_18362, y_18364, Value(m3_18363), ({ Obj* t34832 = object(6); copyInto(t34832, o_18361); t34832->put(NM(94), time_17108->v); t34832->put(NM(143), Value((std::atan(num(g_18368)) * 0.5))); t34832->put(NM(248), Value(function(w1998, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_17186), 0), z_18360, Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), st4_17096, Value(reinterpret_cast<uint64_t>(here3_17117), 0)}, 2))); t34832->put(NM(195), ({ const Value t34833[] = {line8_17182->v, Value(((0.6 - (0.1 * num(get(L2_17146->v, NM(223), SITE(22449))))) * (1.0 - far6_18366)))}; call(G.css_1312, undefined, t34833, uint32_t(2)); })); t34832->put(NM(32), Value(0.75)); Value{t34832}; })}; invoke(t34830, NM(271), SITE(22450), t34831, uint32_t(5)); }); });
}
(void)({ Value t34842 = c2_17093->v; f673(t34842, k2_18358, x_18362, y_18364, Value(m3_18363), ({ Obj* t34834 = object(13); copyInto(t34834, o_18361); t34834->put(NM(94), time_17108->v); t34834->put(NM(255), (({ Value t34835 = get(o_18361, NM(1), SITE(22451)); !equal(t34835, ({ 0.0; undefined; })); }) ? dim6_18365 : ({ 0.0; undefined; }))); t34834->put(NM(229), dim6_18365); t34834->put(NM(143), Value((std::atan(num(g_18368)) * 0.8))); t34834->put(NM(134), f1997(get(o_18361, NM(199), SITE(22452)), undefined, tone3_17186, z_18360, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); t34834->put(NM(281), f1997(get(o_18361, NM(199), SITE(22453)), Value(0.35), tone3_17186, z_18360, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); t34834->put(NM(723), ({ const Value t34836 = get(o_18361, NM(723), SITE(22454)); !truthy(t34836) ? t34836 : f1997(get(o_18361, NM(723), SITE(22455)), undefined, tone3_17186, z_18360, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); })); t34834->put(NM(515), ({ const Value t34837 = get(o_18361, NM(515), SITE(22456)); !truthy(t34837) ? t34837 : f1997(get(o_18361, NM(515), SITE(22457)), undefined, tone3_17186, z_18360, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); })); t34834->put(NM(751), ({ const Value t34838 = get(o_18361, NM(751), SITE(22458)); !truthy(t34838) ? t34838 : f1997(TX(1324), undefined, tone3_17186, z_18360, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); })); t34834->put(NM(753), f1997(({ const Value t34839 = get(o_18361, NM(753), SITE(22459)); truthy(t34839) ? t34839 : TX(455); }), undefined, tone3_17186, z_18360, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); t34834->put(NM(195), ({ const Value t34840[] = {({ const Value t34841[] = {line8_17182->v, f1999(get(o_18361, NM(199), SITE(22460)), L2_17146), Value(0.35)}; call(G.mixc_1313, undefined, t34841, uint32_t(3)); }), Value(((0.75 - (0.3 * num(get(L2_17146->v, NM(223), SITE(22461))))) * (1.0 - far6_18366)))}; call(G.css_1312, undefined, t34840, uint32_t(2)); })); t34834->put(NM(32), Value(0.75)); Value{t34834}; })); });
if (truthy(({ const Value t34843 = WX_17147->v; !truthy(t34843) ? t34843 : Value(less(get(here3_17117->v, NM(70), SITE(22462)), Value(3.0), 0)); }))) {
(void)({ const Value t34844 = WX_17147->v; ({ const Value t34845[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), x_18362, y_18364, Value(m3_18363), ({ const Value t34846 = get(o_18361, NM(85), SITE(22463)); truthy(t34846) ? t34846 : Value(1.0); }), X_18359, B12_18367}; invoke(t34844, NM(762), SITE(22464), t34845, uint32_t(7)); }); });
}
return undefined;
}
Value w1996(const Call& c) { (void)c; Box* note2_17191 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_17094 = c.fn->held_()[3]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_17095 = c.fn->held_()[8]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_17096 = c.fn->held_()[21]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f1996(c[0], c[1], c[2], c[3], note2_17191, c2_17093, PX_17125, box10_17094, right_17124, f3_17114, dz_17106, PY_17126, world_17095, land_17111, tone3_17186, L2_17146, airy2_17184, time_17108, line8_17182, WX_17147, here3_17117, carX_17120, s2_17116, yh_17122, H0_17119, st4_17096, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, v_17103, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)); }
// stones 52607
Value f2022(Value g_18516, Value zf_18517, Box* X02_17221, Box* X12_17222, Box* f3_17114, Box* dz_17106, Box* smear_17187, Box* PX_17125, Box* PY_17126, Value world_17095, Box* c2_17093, Box* along3_17294, Box* L2_17146, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
double a2_18518 = ({ Value t35220 = get(g_18516, NM(100), SITE(22673)); Jmax(num(t35220), (num(X02_17221->v) - 6.0)); }); double b_18519 = ({ Value t35221 = get(g_18516, NM(169), SITE(22674)); Jmin(num(t35221), num(add(X12_17222->v, Value(6.0)))); });
if ((b_18519 <= a2_18518)) {
return undefined;
}
double m3_18520 = (num(f3_17114->v) / num(add(({ const Value t35222[] = {Value(((a2_18518 + b_18519) / 2.0))}; call(zf_18517, undefined, t35222, uint32_t(1)); }), dz_17106->v))); double fade2_18521 = (1.0 - (0.7 * num(({ const Value t35223[] = {Value(((num(smear_17187->v) * m3_18520) / 16.0))}; call(G.clamp_25, undefined, t35223, uint32_t(1)); })))); bool wall4_18522 = equal(get(g_18516, NM(9), SITE(22675)), Value(1.0));
(void)({ const Value t35224 = c2_17093->v; invoke(t35224, NM(132), SITE(22676), nullptr, uint32_t(0)); });
if (wall4_18522) {
{
Value XS_18527 = f2004(Value(a2_18518), Value(b_18519), Value(3.0));
(void)({ const Value t35225 = XS_18527; ({ const Value t35226[] = {Value(function(w2025, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), zf_18517, Value(reinterpret_cast<uint64_t>(PY_17126), 0), world_17095, Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), g_18516, Value(m3_18520)}, 2))}; invoke(t35225, NM(12), SITE(22677), t35226, uint32_t(1)); }); });
{ double i_18532 = (num(lengthOf(XS_18527, SITE(22678))) - 1.0);
for (; (i_18532 >= 0.0); (i_18532 = (i_18532 - 1.0))) {
(void)({ const Value t35228 = c2_17093->v; ({ Arr* t35229 = array(1); spread(t35229, f2023(element(XS_18527, i_18532), PX_17125, zf_18517, PY_17126, world_17095, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); const Value t35229r = invoke(t35228, NM(138), SITE(22679), t35229->a, uint32_t(t35229->n)); keep(t35229); t35229r; }); });
} }
(void)({ const Value t35230 = c2_17093->v; invoke(t35230, NM(137), SITE(22680), nullptr, uint32_t(0)); });
}
} else {
{ double X_18533 = (std::ceil(((a2_18518 + 0.9) / 5.0)) * 5.0);
for (; (X_18533 < (b_18519 - 0.9)); (void)(X_18533 = (X_18533 + 5.0))) {
{
const Value t35232 = listOf(f2023(Value(X_18533), PX_17125, zf_18517, PY_17126, world_17095, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); Value x_18534 = element(t35232, 0.0); Value y_18535 = element(t35232, 1.0); double W6_18536 = ((1.7 * m3_18520) + ((num(smear_17187->v) * m3_18520) * 0.5));
(void)({ const Value t35233 = c2_17093->v; ({ const Value t35234[] = {x_18534, Value((num(y_18535) - (0.55 * m3_18520))), Value(W6_18536), Value(((0.55 * m3_18520) + 1.0))}; invoke(t35233, NM(227), SITE(22681), t35234, uint32_t(4)); }); });
}
} }
}
(void)({ Value t35239 = c2_17093->v; ({ const Value t35238 = ({ const Value t35235[] = {({ const Value t35236 = L2_17146->v; ({ const Value t35237[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t35236, NM(229), SITE(22682), t35237, uint32_t(1)); }); })}; call(G.css_1312, undefined, t35235, uint32_t(1)); }); set(t35239, NM(49), t35238, SITE(22683)); t35238; }); });
(void)({ const Value t35240 = c2_17093->v; invoke(t35240, NM(134), SITE(22684), nullptr, uint32_t(0)); });
(void)({ Value t35246 = c2_17093->v; ({ const Value t35245 = ({ const Value t35241[] = {({ const Value t35242[] = {({ const Value t35243 = L2_17146->v; ({ const Value t35244[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t35243, NM(229), SITE(22685), t35244, uint32_t(1)); }); }), G.BLACK6_1389, Value(0.42)}; call(G.mixc_1313, undefined, t35242, uint32_t(3)); }), Value(0.6)}; call(G.css_1312, undefined, t35241, uint32_t(2)); }); set(t35246, NM(131), t35245, SITE(22686)); t35245; }); });
(void)({ const double t35247 = 0.9; set(c2_17093->v, NM(135), Value(t35247), SITE(22687)); t35247; });
(void)({ const Value t35248 = c2_17093->v; invoke(t35248, NM(136), SITE(22688), nullptr, uint32_t(0)); });
if ((wall4_18522 && (fade2_18521 > 0.35))) {
{
(void)({ const Value t35249 = c2_17093->v; invoke(t35249, NM(132), SITE(22689), nullptr, uint32_t(0)); });
{ double X_18537 = (std::ceil((a2_18518 / 1.1)) * 1.1);
for (; (X_18537 < b_18519); (void)(X_18537 = (X_18537 + 1.1))) {
{
double j_18538 = Jround((X_18537 / 1.1)); const Value t35251 = listOf(f2023(Value(X_18537), PX_17125, zf_18517, PY_17126, world_17095, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); Value x_18539 = element(t35251, 0.0); Value y_18540 = element(t35251, 1.0); double h5_18541 = (f2024(Value(X_18537), g_18516, m3_18520) / 0.78); double u_18542 = (truthy(double(i32(j_18538) & i32(1.0))) ? 0.42 : 0.0);
(void)({ const Value t35252 = c2_17093->v; ({ const Value t35253[] = {x_18539, Value((num(y_18540) - (u_18542 * h5_18541)))}; invoke(t35252, NM(139), SITE(22690), t35253, uint32_t(2)); }); });
(void)({ const Value t35254 = c2_17093->v; ({ const Value t35255[] = {x_18539, Value((num(y_18540) - (Jmin(0.78, (u_18542 + 0.38)) * h5_18541)))}; invoke(t35254, NM(138), SITE(22691), t35255, uint32_t(2)); }); });
}
} }
(void)({ const Value t35256 = f2004(Value(a2_18518), Value(b_18519), Value(3.0)); ({ const Value t35257[] = {Value(function(w2026, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), zf_18517, Value(reinterpret_cast<uint64_t>(PY_17126), 0), world_17095, Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), g_18516, Value(m3_18520)}, 2))}; invoke(t35256, NM(12), SITE(22692), t35257, uint32_t(1)); }); });
(void)({ Value t35262 = c2_17093->v; ({ const Value t35261 = ({ const Value t35258[] = {({ const Value t35259 = L2_17146->v; ({ const Value t35260[] = {listed({Value(90.0), Value(86.0), Value(78.0)})}; invoke(t35259, NM(229), SITE(22693), t35260, uint32_t(1)); }); }), Value((0.8 * fade2_18521))}; call(G.css_1312, undefined, t35258, uint32_t(2)); }); set(t35262, NM(131), t35261, SITE(22694)); t35261; }); });
(void)({ const double t35263 = 0.7; set(c2_17093->v, NM(135), Value(t35263), SITE(22695)); t35263; });
(void)({ const Value t35264 = c2_17093->v; invoke(t35264, NM(136), SITE(22696), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rail2 52678
Value f2034(Value a2_18574, Value b_18575, Value z__18576, Value up__18577, Value alpha_18578, Value tip2_18579, Box* X02_17221, Box* X12_17222, Box* f3_17114, Box* dz_17106, Box* c2_17093, Box* along3_17294, Box* PX_17125, Box* PY_17126, Value world_17095, Box* L2_17146, Box* pale2_17181, Box* smear_17187, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
(void)(a2_18574 = Value(Jmax(num(a2_18574), num(X02_17221->v))));
(void)(b_18575 = Value(Jmin(num(b_18575), num(X12_17222->v))));
if (({ Value t35341 = b_18575; less(t35341, a2_18574, 2); })) {
return undefined;
}
Value zf_18580 = (equal(Value(kindOf(z__18576)), TX(96)) ? z__18576 : Value(function(w2035, "", 0, {z__18576}, 2))); Value z_18581 = ({ const Value t35342[] = {Value((num(({ Value t35343 = a2_18574; add(t35343, b_18575); })) / 2.0))}; call(zf_18580, undefined, t35342, uint32_t(1)); }); Value up6_18582 = up__18577; double m3_18584 = (num(f3_17114->v) / num(add(z_18581, dz_17106->v)));
(void)({ const Value t35344 = c2_17093->v; invoke(t35344, NM(132), SITE(22735), nullptr, uint32_t(0)); });
Value XS_18585 = ({ Value t35345 = a2_18574; f2004(t35345, b_18575, Value(3.0)); }); double n3_18586 = (num(lengthOf(XS_18585, SITE(22736))) - 1.0);
{ double i_18590 = 0.0;
for (; (i_18590 <= n3_18586); (i_18590 = (i_18590 + 1.0))) {
{
Value X_18591 = element(XS_18585, i_18590);
(void)({ const Value t35347 = c2_17093->v; const Value t35348 = element(t35347, (truthy(i_18590) ? TX(87) : TX(88))); ({ const Value t35349[] = {f2094(X_18591, ({ const Value t35350[] = {X_18591}; call(zf_18580, undefined, t35350, uint32_t(1)); }), carX_17120, s2_17116, f3_17114, dz_17106), Value(({ double t35355 = (num(({ Value t35353 = ({ const Value t35351 = world_17095; ({ const Value t35352[] = {X_18591}; invoke(t35351, NM(338), SITE(22737), t35352, uint32_t(1)); }); }); add(t35353, Value(f2036(X_18591, up__18577, tip2_18579))); })) - 0.16); f2095(Value(t35355), ({ const Value t35354[] = {X_18591}; call(zf_18580, undefined, t35354, uint32_t(1)); }), yh_17122, H0_17119, f3_17114, dz_17106); }))}; call(t35348, t35347, t35349, uint32_t(2)); }); });
}
} }
Value steel_18587 = ({ const Value t35356[] = {({ const Value t35357 = L2_17146->v; ({ const Value t35358[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t35357, NM(229), SITE(22738), t35358, uint32_t(1)); }); }), pale2_17181->v, Value(0.3)}; call(G.mixc_1313, undefined, t35356, uint32_t(3)); });
(void)({ Value t35362 = c2_17093->v; ({ const Value t35361 = ({ const Value t35359[] = {({ const Value t35360[] = {steel_18587, G.BLACK6_1389, Value(0.22)}; call(G.mixc_1313, undefined, t35360, uint32_t(3)); }), alpha_18578}; call(G.css_1312, undefined, t35359, uint32_t(2)); }); set(t35362, NM(131), t35361, SITE(22739)); t35361; }); });
(void)({ const double t35363 = Jmax(1.2, (0.31 * m3_18584)); set(c2_17093->v, NM(135), Value(t35363), SITE(22740)); t35363; });
(void)({ const Value t35364 = c2_17093->v; invoke(t35364, NM(136), SITE(22741), nullptr, uint32_t(0)); });
if ((m3_18584 > 5.0)) {
{
(void)({ Value t35367 = c2_17093->v; ({ const Value t35366 = ({ const Value t35365[] = {steel_18587, alpha_18578}; call(G.css_1312, undefined, t35365, uint32_t(2)); }); set(t35367, NM(131), t35366, SITE(22742)); t35366; }); });
(void)({ const Value t35368 = c2_17093->v; invoke(t35368, NM(54), SITE(22743), nullptr, uint32_t(0)); });
for (Walk t35369(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t35369.next();) { const Value t35370 = listOf(t35369.now()); Value e_18592 = element(t35370, 0.0); Value w2_18593 = element(t35370, 1.0);
{
(void)({ const Value t35371 = c2_17093->v; ({ const Value t35372[] = {Value(0.0), Value((num(e_18592) * m3_18584))}; invoke(t35371, NM(153), SITE(22744), t35372, uint32_t(2)); }); });
(void)({ Value t35374 = c2_17093->v; ({ const double t35373 = (num(w2_18593) * m3_18584); set(t35374, NM(135), Value(t35373), SITE(22745)); t35373; }); });
(void)({ const Value t35375 = c2_17093->v; invoke(t35375, NM(136), SITE(22746), nullptr, uint32_t(0)); });
(void)({ const Value t35376 = c2_17093->v; ({ const Value t35377[] = {Value(0.0), Value(((-num(e_18592)) * m3_18584))}; invoke(t35376, NM(153), SITE(22747), t35377, uint32_t(2)); }); });
}
}
(void)({ const Value t35378 = c2_17093->v; invoke(t35378, NM(61), SITE(22748), nullptr, uint32_t(0)); });
}
}
double fade2_18588 = (1.0 - num(({ const Value t35379[] = {Value((num(smear_17187->v) / 2.2))}; call(G.clamp_25, undefined, t35379, uint32_t(1)); })));
if ((fade2_18588 > 0.03)) {
{
(void)({ const Value t35380 = c2_17093->v; invoke(t35380, NM(132), SITE(22749), nullptr, uint32_t(0)); });
{ double X_18594 = (std::ceil((num(a2_18574) / 4.0)) * 4.0);
for (; ({ double t35382 = X_18594; less(Value(t35382), b_18575, 0); }); (void)(X_18594 = (X_18594 + 4.0))) {
{
Value H5_18595 = ({ const Value t35383 = world_17095; ({ const Value t35384[] = {Value(X_18594)}; invoke(t35383, NM(338), SITE(22750), t35384, uint32_t(1)); }); }); Value x_18596 = ({ double t35386 = X_18594; f2094(Value(t35386), ({ const Value t35385[] = {Value(X_18594)}; call(zf_18580, undefined, t35385, uint32_t(1)); }), carX_17120, s2_17116, f3_17114, dz_17106); });
(void)({ const Value t35387 = c2_17093->v; ({ const Value t35388[] = {x_18596, Value(f2095(H5_18595, ({ const Value t35389[] = {Value(X_18594)}; call(zf_18580, undefined, t35389, uint32_t(1)); }), yh_17122, H0_17119, f3_17114, dz_17106))}; invoke(t35387, NM(139), SITE(22751), t35388, uint32_t(2)); }); });
(void)({ const Value t35390 = c2_17093->v; ({ const Value t35391[] = {x_18596, Value(({ Value t35393 = add(H5_18595, Value(Jmax(0.0, f2036(Value(X_18594), up__18577, tip2_18579)))); f2095(t35393, ({ const Value t35392[] = {Value(X_18594)}; call(zf_18580, undefined, t35392, uint32_t(1)); }), yh_17122, H0_17119, f3_17114, dz_17106); }))}; invoke(t35390, NM(138), SITE(22752), t35391, uint32_t(2)); }); });
}
} }
(void)({ Value t35399 = c2_17093->v; ({ const Value t35398 = ({ const Value t35394[] = {({ const Value t35395[] = {({ const Value t35396 = L2_17146->v; ({ const Value t35397[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t35396, NM(229), SITE(22753), t35397, uint32_t(1)); }); }), pale2_17181->v, Value(0.25)}; call(G.mixc_1313, undefined, t35395, uint32_t(3)); }), Value((num(alpha_18578) * fade2_18588))}; call(G.css_1312, undefined, t35394, uint32_t(2)); }); set(t35399, NM(131), t35398, SITE(22754)); t35398; }); });
(void)({ const double t35400 = Jmax(0.8, (0.1 * m3_18584)); set(c2_17093->v, NM(135), Value(t35400), SITE(22755)); t35400; });
(void)({ const Value t35401 = c2_17093->v; invoke(t35401, NM(136), SITE(22756), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2034(const Call& c) { (void)c; Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_17095 = c.fn->held_()[8]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2034(c[0], c[1], c[2], c[3], c[4], c[5], X02_17221, X12_17222, f3_17114, dz_17106, c2_17093, along3_17294, PX_17125, PY_17126, world_17095, L2_17146, pale2_17181, smear_17187, carX_17120, s2_17116, yh_17122, H0_17119)); }
// skip 53308
bool f2087(double X_18929, double z2_18930, Value world_17095, Value V3_17225, Box* X02_17221, double dX_17220, double M6_17223, Value bridges_17230, Box* tunnels_17231, bool town2_18912, Box* near11_17229, Box* stop2_17233) { Globals& G = *now_; if (missing(z2_18930)) z2_18930 = 0.0; 
if (truthy(({ const Value t36658 = ({ const bool t36655 = (z2_18930 > (num(f2144(X_18929, stop2_17233)) - 0.5)); t36655 ? Value(t36655) : ({ Value t36651; t36651 = ({ const Value t36652 = get(world_17095, NM(62), SITE(23493)); const Value t36653 = get(t36652, NM(853), SITE(23494)); if (t36653.none()) goto L36650; ({ const Value t36654[] = {world_17095, Value(X_18929)}; call(t36653, t36652, t36654, uint32_t(2)); }); }); L36650: t36651; }); }); truthy(t36658) ? t36658 : ({ const Value t36657 = get(get(world_17095, NM(62), SITE(23495)), NM(98), SITE(23496)); !truthy(t36657) ? t36657 : Value(less(element(V3_17225, ({ const Value t36656[] = {Value(Jround(((X_18929 - num(X02_17221->v)) / dX_17220))), Value(0.0), Value(M6_17223)}; call(G.clamp_25, undefined, t36656, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t36659(bridges_17230); t36659.next();) { Value b2_18931 = t36659.now();
if (((X_18929 > (num(get(b2_18931, NM(81), SITE(23497))) - 1.0)) && less(Value(X_18929), add(get(b2_18931, NM(82), SITE(23498)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t36660(tunnels_17231->v); t36660.next();) { Value t_18932 = t36660.now();
if (((X_18929 > (num(get(t_18932, NM(81), SITE(23499))) - 8.0)) && less(Value(X_18929), add(get(t_18932, NM(82), SITE(23500)), Value(8.0)), 0))) {
return true;
}
}
if (town2_18912) {
{
for (Walk t36661(near11_17229->v); t36661.next();) { Value i_18933 = t36661.now();
if ((equal(get(i_18933, NM(9), SITE(23501)), TX(182)) && (std::fabs((X_18929 - num(get(i_18933, NM(81), SITE(23502))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// function 56918
Value w2264(const Call& c) { (void)c;     Value q2_19910 = c[0]; 
return ({ const Value t38080 = get(q2_19910, NM(1475), SITE(24496)); truthy(t38080) ? t38080 : Value(0.0); });
}
// free4 57100
Value f2285(double X_20077, Value busy3_20067) { 
return ({ const Value t38355 = busy3_20067; ({ const Value t38356[] = {Value(function(w2286, "", 2, {Value(X_20077)}, 2)), Value(1.0)}; invoke(t38355, NM(473), SITE(24680), t38356, uint32_t(2)); }); });
}
// trail 66415
Value f2510(Value K_21654, Value o_21655, Value x_21656, Value y_21657, Value m3_21658, Value z_21659) { Globals& G = *now_; 
double v_21660 = std::fabs(num(({ const Value t41807 = get(o_21655, NM(141), SITE(26774)); truthy(t41807) ? t41807 : Value(0.0); })));
if ((((v_21660 < 4.0) || less(get(get(K_21654, NM(91), SITE(26775)), NM(463), SITE(26776)), Value(0.3), 1)) || equal(get(o_21655, NM(107), SITE(26777)), TX(1826)))) {
return undefined;
}
if (!equal(get(({ const Value t41808 = get(K_21654, NM(90), SITE(26778)); ({ const Value t41809[] = {get(o_21655, NM(81), SITE(26779)), get(get(K_21654, NM(92), SITE(26780)), NM(93), SITE(26781))}; invoke(t41808, NM(6), SITE(26782), t41809, uint32_t(2)); }); }), NM(458), SITE(26783)), TX(180))) {
return undefined;
}
const Value t41810 = K_21654; needObject(t41810); Value c2_21661 = get(t41810, NM(99), SITE(26784)); Value css11_21662 = get(t41810, NM(188), SITE(26785)); Value mixc12_21663 = get(t41810, NM(189), SITE(26786)); Value L2_21664 = get(t41810, NM(190), SITE(26787)); Value dir_21665 = ({ const Value t41811 = get(o_21655, NM(85), SITE(26788)); truthy(t41811) ? t41811 : Value(1.0); }); Value k_21666 = ({ const Value t41812[] = {Value(((v_21660 - 4.0) / 18.0))}; call(G.clamp_25, undefined, t41812, uint32_t(1)); }); double rear2_21667 = ({ Value t41814 = get(o_21655, NM(81), SITE(26789)); (num(t41814) - ((num(dir_21665) * num(({ const Value t41813 = get(o_21655, NM(11), SITE(26790)); truthy(t41813) ? t41813 : Value(4.0); }))) * 0.4)); }); double step3_21668 = (0.85 + (0.35 * num(k_21666))); double life_21669 = (1.1 + (1.6 * num(k_21666))); Value H5_21670 = get(get(K_21654, NM(90), SITE(26791)), NM(338), SITE(26792));
Value col_21671 = ({ const Value t41815[] = {({ const Value t41816[] = {get(K_21654, NM(336), SITE(26793)), get(L2_21664, NM(62), SITE(26794)), Value((0.2 * num(get(L2_21664, NM(179), SITE(26795)))))}; call(mixc12_21663, undefined, t41816, uint32_t(3)); }), ({ const Value t41817[] = {get(L2_21664, NM(238), SITE(26796)), listed({Value(255.0), Value(226.0), Value(190.0)}), Value((0.25 * num(get(L2_21664, NM(223), SITE(26797)))))}; call(mixc12_21663, undefined, t41817, uint32_t(3)); }), Value(0.5)}; call(mixc12_21663, undefined, t41815, uint32_t(3)); }); double n3_21672 = Jmin((truthy(get(o_21655, NM(1115), SITE(26798))) ? 20.0 : 12.0), std::ceil(((v_21660 * life_21669) / step3_21668))); double base9_21673 = std::floor(((rear2_21667 * num(dir_21665)) / step3_21668)); double wind_21674 = (num(({ const Value t41818 = get(get(K_21654, NM(91), SITE(26799)), NM(237), SITE(26800)); truthy(t41818) ? t41818 : Value(0.0); })) * 0.35);
{ double j_21675 = n3_21672;
for (; (j_21675 >= 0.0); (j_21675 = (j_21675 - 1.0))) {
{
double id_21676 = (base9_21673 - j_21675); double X_21677 = ((id_21676 * step3_21668) * num(dir_21665)); double age2_21678 = (((rear2_21667 - X_21677) * num(dir_21665)) / v_21660); double a2_21679 = (age2_21678 / (((n3_21672 * step3_21668) / v_21660) + 0.01));
if (((age2_21678 < 0.0) || (a2_21679 >= 1.0))) {
continue;
}
Value h4_21680 = ({ const Value t41820[] = {Value(double(i32(num(get(o_21655, NM(1), SITE(26801)))) | i32(0.0))), Value(1840.0), Value(id_21676)}; call(G.hash_29, undefined, t41820, uint32_t(3)); }); double r_21681 = ((0.5 + ({ double t41821 = ((1.0 + (1.5 * num(k_21666))) * std::sqrt(age2_21678)); (t41821 * (0.75 + (0.5 * num(h4_21680)))); })) * num(m3_21658)); Value px3_21682 = ({ const Value t41822 = K_21654; ({ const Value t41823[] = {Value((X_21677 + (wind_21674 * age2_21678))), z_21659}; invoke(t41822, NM(260), SITE(26802), t41823, uint32_t(2)); }); }); double py2_21683 = ({ Value t41827 = ({ const Value t41824 = K_21654; ({ const Value t41825[] = {({ const Value t41826[] = {Value(X_21677)}; call(H5_21670, undefined, t41826, uint32_t(1)); }), z_21659}; invoke(t41824, NM(261), SITE(26803), t41825, uint32_t(2)); }); }); (num(t41827) - (r_21681 * (0.45 + (0.3 * num(h4_21680))))); }); double al_21684 = ({ double t41830 = ({ double t41829 = ((0.1 + (0.26 * num(k_21666))) * (1.0 - a2_21679)); (t41829 * num(({ const Value t41828[] = {Value(a2_21679), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t41828, uint32_t(3)); }))); }); (t41830 * (1.0 - (2.5 * num(get(get(K_21654, NM(91), SITE(26804)), NM(463), SITE(26805)))))); });
if ((less(px3_21682, Value((num(get(get(K_21654, NM(204), SITE(26806)), NM(0), SITE(26807))) - r_21681)), 0) || less(px3_21682, add(get(K_21654, NM(264), SITE(26808)), Value(r_21681)), 1))) {
continue;
}
Value g_21685 = ({ const Value t41831 = c2_21661; ({ const Value t41832[] = {px3_21682, Value(py2_21683), Value(0.0), px3_21682, Value(py2_21683), Value(r_21681)}; invoke(t41831, NM(236), SITE(26809), t41832, uint32_t(6)); }); });
(void)({ const Value t41833 = g_21685; ({ const Value t41834[] = {Value(0.0), ({ const Value t41835[] = {col_21671, Value(al_21684)}; call(css11_21662, undefined, t41835, uint32_t(2)); })}; invoke(t41833, NM(226), SITE(26810), t41834, uint32_t(2)); }); });
(void)({ const Value t41836 = g_21685; ({ const Value t41837[] = {Value(0.55), ({ const Value t41838[] = {col_21671, Value((al_21684 * 0.6))}; call(css11_21662, undefined, t41838, uint32_t(2)); })}; invoke(t41836, NM(226), SITE(26811), t41837, uint32_t(2)); }); });
(void)({ const Value t41839 = g_21685; ({ const Value t41840[] = {Value(1.0), ({ const Value t41841[] = {col_21671, Value(0.0)}; call(css11_21662, undefined, t41841, uint32_t(2)); })}; invoke(t41839, NM(226), SITE(26812), t41840, uint32_t(2)); }); });
(void)({ const Value t41842 = g_21685; set(c2_21661, NM(49), t41842, SITE(26813)); t41842; });
(void)({ const Value t41843 = c2_21661; ({ const Value t41844[] = {Value((num(px3_21682) - r_21681)), Value((py2_21683 - r_21681)), Value((r_21681 * 2.0)), Value((r_21681 * 2.0))}; invoke(t41843, NM(235), SITE(26814), t41844, uint32_t(4)); }); });
}
} }
(void)({ listed({x_21656, y_21657}); undefined; });
return undefined;
}
Value w2510(const Call& c) { (void)c;  return Value(f2510(c[0], c[1], c[2], c[3], c[4], c[5])); }
// H5 68073
Value f2612(Value X_22399, Value world_22377) { 
return ({ const Value t43307 = world_22377; ({ const Value t43308[] = {X_22399}; invoke(t43307, NM(338), SITE(27721), t43308, uint32_t(1)); }); });
}
// at11 71694
Value f2690(Value X_23148, Value z_23149, Value PX_23141, Value PY_23142, Value H5_23145) { 
return listed({({ const Value t44968[] = {X_23148, z_23149}; call(PX_23141, undefined, t44968, uint32_t(2)); }), ({ const Value t44969[] = {H5_23145, z_23149}; call(PY_23142, undefined, t44969, uint32_t(2)); })});
}
// function 81718
Value w2867(const Call& c) { (void)c;   const Value q2_24692 = c.fn->held_()[0]; Box* k_24779 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_24780 = c[0]; 
double x_24781 = ({ double t48635 = ({ double t48634 = ({ Value t48633 = ({ Value t48632 = get(q2_24692, NM(1547), SITE(30708)); element(t48632, k_24779->v); }); (num(t48633) - num(get(o_24780, NM(81), SITE(30709)))); }); (t48634 * num(get(o_24780, NM(85), SITE(30710)))); }); (t48635 - (num(get(o_24780, NM(11), SITE(30711))) / 2.0)); });
return Value(((x_24781 < (10.0 + (({ Value t48636 = get(o_24780, NM(141), SITE(30712)); (num(t48636) * num(get(o_24780, NM(141), SITE(30713)))); }) / 5.0))) && (x_24781 > ((-num(get(o_24780, NM(11), SITE(30714)))) - 2.0))));
}
// function 83764
Value w2939(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_25305 = c.fn->held_()[0]; const double z_25332 = num(c.fn->held_()[1]); const Value thing2_25307 = c.fn->held_()[2]; const bool rock2_25304 = truthy(c.fn->held_()[3]); const Value Q_25296 = c.fn->held_()[4]; const Value K_25295 = c.fn->held_()[5]; const Value busy3_25302 = c.fn->held_()[6]; const Value time_25300 = c.fn->held_()[7];  Value i_25333 = c[0]; Value r_25334 = c[1]; 
double X_25335 = (num(add(i_25333, Value(0.5))) * 15.0);
if (!f2934(Value(X_25335), Value(z_25332), Value(10.0), K_25295, Q_25296)) {
return undefined;
}
if (less(({ const Value t49760[] = {Value(0.0)}; call(r_25334, undefined, t49760, uint32_t(1)); }), Value(0.14), 0)) {
{
for (Walk t49761(listed({Value((-4.4)), Value(0.0), Value(4.2)})); t49761.next();) { Value e_25339 = t49761.now();
(void)({ Value t49765 = add(Value(X_25335), e_25339); Value t49766 = add(Value((z_25332 - 1.0)), ({ const Value t49762[] = {Value(double(i32(num(add(e_25339, Value(9.0)))) | i32(0.0)))}; call(r_25334, undefined, t49762, uint32_t(1)); })); double t49767 = double(i32((5.0 + (2.0 * num(({ const Value t49763[] = {Value(2.0)}; call(r_25334, undefined, t49763, uint32_t(1)); }))))) | i32(0.0)); double t49768 = double(i32((7.0 + (3.0 * num(({ const Value t49764[] = {Value(3.0)}; call(r_25334, undefined, t49764, uint32_t(1)); }))))) | i32(0.0)); double t49769 = double(i32(double(i32(num(add(Value((num(i_25333) * 7.0)), e_25339))) | i32(0.0))) & i32(15.0)); f2937(TX(243), t49765, t49766, Value(t49767), Value(t49768), Value(t49769), get(G.TOWER2_2374, NM(221), SITE(31486)), seen2_25305, K_25295, Q_25296); });
}
return undefined;
}
}
double h4_25336 = Jround((4.6 + (3.3 * (1.0 + double(i32((Jpow(num(({ const Value t49770[] = {Value(1.0)}; call(r_25334, undefined, t49770, uint32_t(1)); })), 1.4) * (rock2_25304 ? 7.0 : 4.0))) | i32(0.0)))))); double sd_25337 = std::floor((100000.0 * num(({ const Value t49771[] = {Value(4.0)}; call(r_25334, undefined, t49771, uint32_t(1)); }))));
Value own8_25338 = ({ const bool t49775 = less(({ const Value t49772[] = {Value(5.0)}; call(r_25334, undefined, t49772, uint32_t(1)); }), Value(0.74), 0); !t49775 ? Value(t49775) : ({ const Value t49773[] = {get(Q_25296, NM(1160), SITE(31487)), ({ const Value t49774[] = {Value(6.0)}; call(r_25334, undefined, t49774, uint32_t(1)); })}; call(G.frontOf_2396, undefined, t49773, uint32_t(2)); }); });
if (truthy(own8_25338)) {
{
if (({ Value t49778 = ({ const Value t49776 = Q_25296; ({ const Value t49777[] = {Value(X_25335), Value(z_25332)}; invoke(t49776, NM(1560), SITE(31488), t49777, uint32_t(2)); }); }); less(t49778, add(get(own8_25338, NM(155), SITE(31489)), Value(5.0)), 0); })) {
return undefined;
}
(void)({ const Value t49779[] = {K_25295, glue({TX(1982), get(Q_25296, NM(1), SITE(31490)), get(Q_25296, NM(1160), SITE(31491)), TX(470), i_25333}), Value(15.6), Value((-0.3)), Value(({ Value t49782 = ({ Value t49780 = get(own8_25338, NM(155), SITE(31492)); add(t49780, get(own8_25338, NM(38), SITE(31493))); }); Jmin(num(t49782), num(({ const Value t49781[] = {K_25295, Value(z_25332)}; call(G.up2_2427, undefined, t49781, uint32_t(2)); }))); })), ({ const Value t49783 = K_25295; ({ const Value t49784[] = {Value(X_25335), Value(z_25332)}; invoke(t49783, NM(260), SITE(31494), t49784, uint32_t(2)); }); }), ({ const Value t49785 = K_25295; ({ const Value t49786[] = {add(({ const Value t49787 = Q_25296; ({ const Value t49788[] = {Value(X_25335)}; invoke(t49787, NM(336), SITE(31495), t49788, uint32_t(1)); }); }), Value(0.3)), Value(z_25332)}; invoke(t49785, NM(261), SITE(31496), t49786, uint32_t(2)); }); }), Value(({ Value t49789 = get(K_25295, NM(154), SITE(31497)); (num(t49789) / num(add(Value(z_25332), get(K_25295, NM(249), SITE(31498))))); })), Value(function(w2940, "", 1, {Q_25296, own8_25338, Value(sd_25337), i_25333}, 2))}; call(G.lay_5622, undefined, t49779, uint32_t(9)); });
}
} else {
if (less(({ const Value t49790 = Q_25296; ({ const Value t49791[] = {Value(X_25335), Value(z_25332)}; invoke(t49790, NM(1560), SITE(31499), t49791, uint32_t(2)); }); }), Value(h4_25336), 0)) {
return undefined;
} else {
(void)({ const Value t49792[] = {K_25295, glue({TX(1982), get(Q_25296, NM(1), SITE(31500)), get(Q_25296, NM(1160), SITE(31501)), TX(470), i_25333}), Value(15.6), Value((-0.3)), Value(Jmin((h4_25336 + 5.0), num(({ const Value t49793[] = {K_25295, Value(z_25332)}; call(G.up2_2427, undefined, t49793, uint32_t(2)); })))), ({ const Value t49794 = K_25295; ({ const Value t49795[] = {Value(X_25335), Value(z_25332)}; invoke(t49794, NM(260), SITE(31502), t49795, uint32_t(2)); }); }), ({ const Value t49796 = K_25295; ({ const Value t49797[] = {add(({ const Value t49798 = Q_25296; ({ const Value t49799[] = {Value(X_25335)}; invoke(t49798, NM(336), SITE(31503), t49799, uint32_t(1)); }); }), Value(0.3)), Value(z_25332)}; invoke(t49796, NM(261), SITE(31504), t49797, uint32_t(2)); }); }), Value(({ Value t49800 = get(K_25295, NM(154), SITE(31505)); (num(t49800) / num(add(Value(z_25332), get(K_25295, NM(249), SITE(31506))))); })), Value(function(w2941, "", 1, {Value(h4_25336), Value(sd_25337), Value(rock2_25304), i_25333, Q_25296}, 2))}; call(G.lay_5622, undefined, t49792, uint32_t(9)); });
}
}
if (!truthy(get(K_25295, NM(1569), SITE(31507)))) {
{
{ double e_25342 = 0.0;
for (; (e_25342 < 2.0); (e_25342 = (e_25342 + 1.0))) {
if (({ Value t49803 = ({ const Value t49802[] = {Value((10.0 + e_25342))}; call(r_25334, undefined, t49802, uint32_t(1)); }); less(t49803, Value(((0.55 * num(busy3_25302)) + 0.1)), 0); })) {
{
double T4_25343 = (14.0 + (16.0 * num(({ const Value t49804[] = {Value((12.0 + e_25342))}; call(r_25334, undefined, t49804, uint32_t(1)); })))); double u_25344 = Jmod((num(add(time_25300, Value((90.0 * num(({ const Value t49805[] = {Value((14.0 + e_25342))}; call(r_25334, undefined, t49805, uint32_t(1)); })))))) / T4_25343), 2.0); double q2_25345 = ((u_25344 < 1.0) ? u_25344 : (2.0 - u_25344)); double a2_25346 = ({ double t49808 = (num(({ const Value t49806[] = {Value(q2_25345), Value(0.1), Value(0.42)}; call(G.ease_28, undefined, t49806, uint32_t(3)); })) * 0.5); (t49808 + (num(({ const Value t49807[] = {Value(q2_25345), Value(0.6), Value(0.9)}; call(G.ease_28, undefined, t49807, uint32_t(3)); })) * 0.5)); }); double dir_25347 = ((u_25344 < 1.0) ? 1.0 : (-1.0)); bool go4_25348 = (((q2_25345 > 0.1) && (q2_25345 < 0.42)) || ((q2_25345 > 0.6) && (q2_25345 < 0.9)));
(void)({ double t49814 = (truthy(own8_25338) ? (z_25332 - 0.8) : (z_25332 + 0.4)); Value t49815 = ({ Obj* t49809 = object(5); copyInto(t49809, f2916(Value(std::floor((num(({ const Value t49810[] = {Value((16.0 + e_25342))}; call(r_25334, undefined, t49810, uint32_t(1)); })) * 1000000.0))))); t49809->put(NM(84), (go4_25348 ? ({ 0.0; undefined; }) : ({ Value t49812 = listed({TX(48), TX(45), TX(743), TX(47)}); element(t49812, double(i32((num(({ const Value t49811[] = {Value((18.0 + e_25342))}; call(r_25334, undefined, t49811, uint32_t(1)); })) * 4.0)) | i32(0.0))); }))); t49809->put(NM(79), (go4_25348 ? Value((((a2_25346 * 7.6) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t49809->put(NM(85), Value(dir_25347)); t49809->put(NM(1), Value(({ double t49813 = (num(i_25333) * 3.0); (t49813 + e_25342); }))); Value{t49809}; }); f2919(K_25295, Value(((X_25335 - 5.0) + (7.6 * a2_25346))), Value(t49814), t49815, (truthy(own8_25338) ? 0.0 : 0.35)); });
}
}
} }
}
}
if (((!truthy(own8_25338) && (h4_25336 > 9.0)) && less(({ const Value t49816[] = {Value(20.0)}; call(r_25334, undefined, t49816, uint32_t(1)); }), Value(0.5), 0))) {
{
Value l_25349 = ({ const Value t49817[] = {Value(sd_25337), Value(14.4), Value(h4_25336)}; call(G.balconies_2436, undefined, t49817, uint32_t(3)); }); Value q2_25350 = element(l_25349, double(i32(({ Value t49819 = ({ const Value t49818[] = {Value(21.0)}; call(r_25334, undefined, t49818, uint32_t(1)); }); (num(t49819) * num(lengthOf(l_25349, SITE(31508)))); })) | i32(0.0)));
if (truthy(q2_25350)) {
{
Value x_25351 = ({ Value t49822 = add(Value(X_25335), element(q2_25350, 0.0)); add(t49822, Value(({ Value t49821 = element(q2_25350, 1.0); (num(t49821) * (0.68 + (0.24 * num(({ const Value t49820[] = {Value(22.0)}; call(r_25334, undefined, t49820, uint32_t(1)); }))))); }))); }); double m3_25352 = ({ Value t49823 = get(K_25295, NM(154), SITE(31509)); (num(t49823) / num(add(Value(z_25332), get(K_25295, NM(249), SITE(31510))))); }); Value P15_25353 = ({ const Value t49824[] = {K_25295, ({ const Value t49825 = K_25295; ({ const Value t49826[] = {x_25351, Value(z_25332)}; invoke(t49825, NM(260), SITE(31511), t49826, uint32_t(2)); }); }), ({ const Value t49827 = K_25295; ({ const Value t49828[] = {({ const Value t49829 = get(K_25295, NM(90), SITE(31512)); ({ const Value t49830[] = {x_25351}; invoke(t49829, NM(338), SITE(31513), t49830, uint32_t(1)); }); }), Value(z_25332)}; invoke(t49827, NM(261), SITE(31514), t49828, uint32_t(2)); }); }), Value(m3_25352), ({ const Value t49831 = K_25295; ({ const Value t49832[] = {get(K_25295, NM(195), SITE(31515)), Value(0.5)}; invoke(t49831, NM(188), SITE(31516), t49832, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t49824, uint32_t(5)); }); Value t_25354 = ({ const Value t49833 = K_25295; ({ const Value t49834[] = {({ const Value t49835 = K_25295; ({ const Value t49836[] = {({ const Value t49837 = get(K_25295, NM(190), SITE(31517)); ({ const Value t49838[] = {listed({Value(200.0), Value(206.0), Value(206.0)})}; invoke(t49837, NM(229), SITE(31518), t49838, uint32_t(1)); }); }), listed({Value(96.0), Value(100.0), Value(104.0)}), get(get(K_25295, NM(190), SITE(31519)), NM(179), SITE(31520))}; invoke(t49835, NM(189), SITE(31521), t49836, uint32_t(3)); }); })}; invoke(t49833, NM(188), SITE(31522), t49834, uint32_t(1)); }); });
(void)({ Value t49844 = ({ Obj* t49839 = object(4); copyInto(t49839, f2916(Value(std::floor((num(({ const Value t49840[] = {Value(23.0)}; call(r_25334, undefined, t49840, uint32_t(1)); })) * 1000000.0))))); t49839->put(NM(84), ({ Value t49842 = listed({TX(48), TX(655), TX(46), TX(45)}); element(t49842, double(i32((num(({ const Value t49841[] = {Value(24.0)}; call(r_25334, undefined, t49841, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t49839->put(NM(85), Value((less(({ const Value t49843[] = {Value(25.0)}; call(r_25334, undefined, t49843, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t49839->put(NM(1), i_25333); Value{t49839}; }); f2919(K_25295, x_25351, Value(z_25332), t49844, (num(element(q2_25350, 2.0)) - 0.13)); });
(void)({ const Value t49845 = P15_25353; ({ const Value t49846[] = {listed({listed({listed({Value((-0.5)), add(element(q2_25350, 2.0), Value(0.65))}), listed({Value(0.5), add(element(q2_25350, 2.0), Value(0.65))})})}), t_25354, Value(Jmax(1.0, (0.07 * m3_25352)))}; invoke(t49845, NM(205), SITE(31523), t49846, uint32_t(3)); }); });
(void)({ const Value t49847 = P15_25353; ({ const Value t49848[] = {({ const Value t49849 = listed({Value((-0.4)), Value(0.0), Value(0.4)}); ({ const Value t49850[] = {Value(function(w2942, "", 1, {q2_25350}, 2))}; invoke(t49849, NM(41), SITE(31524), t49850, uint32_t(1)); }); }), t_25354, Value(Jmax(0.7, (0.03 * m3_25352)))}; invoke(t49847, NM(205), SITE(31525), t49848, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 84332
Value w3011(const Call& c) { Globals& G = *now_; (void)c;   const double w_25676 = num(c.fn->held_()[0]); const double h4_25677 = num(c.fn->held_()[1]); const double sd_25675 = num(c.fn->held_()[2]);  Value B8_25679 = c[0]; 
return ({ const Value t50638 = G.TOWER2_2374; ({ const Value t50639[] = {B8_25679, Value(w_25676), Value(h4_25677), Value(sd_25675)}; invoke(t50638, NM(221), SITE(31938), t50639, uint32_t(4)); }); });
}
// shell 84759
Value f3048(Value K_25977, Value Q_25978, Value pass2_25979) { Globals& G = *now_; 
const Value t51463 = Q_25978; needObject(t51463); Value d_25980 = get(t51463, NM(755), SITE(32462)); const Value t51464 = K_25977; needObject(t51464); Value c2_25981 = get(t51464, NM(99), SITE(32463)); Value css11_25982 = get(t51464, NM(188), SITE(32464)); Value mixc12_25983 = get(t51464, NM(189), SITE(32465)); Value L2_25984 = get(t51464, NM(190), SITE(32466)); Value f3_25985 = get(t51464, NM(154), SITE(32467)); Value dz_25986 = get(t51464, NM(249), SITE(32468)); Value G14_25987 = ({ const Value t51465 = Q_25978; ({ const Value t51466[] = {get(d_25980, NM(1027), SITE(32469))}; invoke(t51465, NM(336), SITE(32470), t51466, uint32_t(1)); }); }); double Zc_25988 = (-num(dz_25986)); Value day17_25989 = get(L2_25984, NM(223), SITE(32471)); Value lines2_25990 = listed({construct(global(NM(369), SITE(32472)), nullptr, uint32_t(0)), construct(global(NM(369), SITE(32473)), nullptr, uint32_t(0))}); Value P14_25991 = ({ const Value t51467[] = {({ const Value t51469 = ({ Obj* t51468 = object(1); copyInto(t51468, Value(object())); Value{t51468}; }); !truthy(t51469) ? t51469 : get(K_25977, NM(90), SITE(32474)); }), add(TX(476), Value(Jround(num(get(d_25980, NM(81), SITE(32475)))))), Value(function(w3049, "", 0, {d_25980}, 2))}; call(G.remember_2420, undefined, t51467, uint32_t(3)); });
double out7_25992 = Jmax(0.0, ({ double t51472 = ({ double t51471 = ({ Value t51470 = get(K_25977, NM(81), SITE(32476)); (num(t51470) - num(get(d_25980, NM(1027), SITE(32477)))); }); Jhypot(t51471, (Zc_25988 - num(get(d_25980, NM(1584), SITE(32478))))); }); (t51472 - num(get(d_25980, NM(65), SITE(32479)))); })); double near11_25996 = (6.0 - num(dz_25986));
if ((equal(pass2_25979, TX(643)) && less(get(L2_25984, NM(179), SITE(32480)), Value(0.02), 1))) {
{
Value x_26015 = ({ const Value t51473 = K_25977; ({ const Value t51474[] = {get(d_25980, NM(1027), SITE(32481)), get(d_25980, NM(1584), SITE(32482))}; invoke(t51473, NM(260), SITE(32483), t51474, uint32_t(2)); }); }); Value y_26016 = ({ const Value t51475 = K_25977; ({ const Value t51476[] = {G14_25987, get(d_25980, NM(1584), SITE(32484))}; invoke(t51475, NM(261), SITE(32485), t51476, uint32_t(2)); }); }); double R3_26017 = ({ double t51478 = (num(get(d_25980, NM(65), SITE(32486))) * num(f3_25985)); (t51478 / num(({ Value t51477 = add(get(d_25980, NM(1584), SITE(32487)), dz_25986); add(t51477, Value((num(get(d_25980, NM(65), SITE(32488))) * 0.4))); }))); });
(void)({ const Value t51479[] = {K_25977, x_26015, y_26016, Value((R3_26017 * 1.25)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(({ double t51481 = (0.3 * num(get(L2_25984, NM(179), SITE(32489)))); (t51481 * num(({ const Value t51480[] = {Value(out7_25992), Value(0.0), Value(260.0)}; call(G.ease_28, undefined, t51480, uint32_t(3)); }))); }))}; call(G.glow2_1917, undefined, t51479, uint32_t(6)); });
}
}

{ double i_26019 = 0.0;
for (; ({ double t51483 = i_26019; (t51483 < G.NU_2454); }); (i_26019 = (i_26019 + 1.0))) {
{ double j_26020 = 0.0;
for (; ({ double t51485 = j_26020; (t51485 < G.NV2_2455); }); (j_26020 = (j_26020 + 1.0))) {
{
Value a2_26021 = ({ Value t51486 = element(P14_25991, i_26019); element(t51486, j_26020); }); Value b_26022 = ({ Value t51487 = element(P14_25991, (i_26019 + 1.0)); element(t51487, j_26020); }); Value e_26023 = ({ Value t51488 = element(P14_25991, (i_26019 + 1.0)); element(t51488, (j_26020 + 1.0)); }); Value g_26024 = ({ Value t51489 = element(P14_25991, i_26019); element(t51489, (j_26020 + 1.0)); }); Value mid6_26025 = listed({Value((num(({ Value t51490 = element(a2_26021, 0.0); add(t51490, element(e_26023, 0.0)); })) / 2.0)), Value((num(({ Value t51491 = element(a2_26021, 1.0); add(t51491, element(e_26023, 1.0)); })) / 2.0)), Value((num(({ Value t51492 = element(a2_26021, 2.0); add(t51492, element(e_26023, 2.0)); })) / 2.0)), Value((num(({ Value t51493 = element(a2_26021, 3.0); add(t51493, element(e_26023, 3.0)); })) / 2.0)), Value((num(({ Value t51494 = element(a2_26021, 4.0); add(t51494, element(e_26023, 4.0)); })) / 2.0)), Value((num(({ Value t51495 = element(a2_26021, 5.0); add(t51495, element(e_26023, 5.0)); })) / 2.0))});
if ((f3055(mid6_26025, pass2_25979, K_25977, Zc_25988, G14_25987) && ({ double t51499 = ({ Value t51496 = element(a2_26021, 1.0); Value t51497 = element(b_26022, 1.0); Value t51498 = element(e_26023, 1.0); Jmin(Jmin(Jmin(num(t51496), num(t51497)), num(t51498)), num(element(g_26024, 1.0))); }); (t51499 > (12.0 - num(dz_25986))); }))) {
{
Value r_26026 = ({ const Value t51500[] = {get(d_25980, NM(72), SITE(32490)), Value(i_26019), Value(j_26020)}; call(G.hash_29, undefined, t51500, uint32_t(3)); }); Value far6_26027 = ({ const Value t51501[] = {Value(({ Value t51502 = element(a2_26021, 1.0); Jmin(num(t51502), num(element(b_26022, 1.0))); })), Value(12.0), Value(60.0)}; call(G.ease_28, undefined, t51501, uint32_t(3)); }); double al_26028 = (equal(pass2_25979, TX(643)) ? ({ double t51506 = ({ double t51505 = ({ double t51504 = (0.05 + (0.07 * num(r_26026))); (t51504 * Jpow((1.0 - ({ double t51503 = j_26020; (t51503 / G.NV2_2455); })), 1.2)); }); (t51505 * (0.35 + (0.65 * num(day17_25989)))); }); (t51506 + ((0.03 * num(get(L2_25984, NM(179), SITE(32491)))) * num(r_26026))); }) : ({ double t51508 = ({ double t51507 = (0.045 + (0.1 * Jpow(num(r_26026), 2.0))); (t51507 * (0.5 + (0.5 * num(day17_25989)))); }); (t51508 + ((0.05 * num(get(L2_25984, NM(179), SITE(32492)))) * num(r_26026))); }));
double x02_26029 = ({ Value t51509 = f3051(a2_26021, K_25977); Value t51510 = f3051(b_26022, K_25977); Value t51511 = f3051(e_26023, K_25977); Jmin(Jmin(Jmin(num(t51509), num(t51510)), num(t51511)), num(f3051(g_26024, K_25977))); }); double x12_26030 = ({ Value t51512 = f3051(a2_26021, K_25977); Value t51513 = f3051(b_26022, K_25977); Value t51514 = f3051(e_26023, K_25977); Jmax(Jmax(Jmax(num(t51512), num(t51513)), num(t51514)), num(f3051(g_26024, K_25977))); });
if ((less(Value(x12_26030), get(get(K_25977, NM(204), SITE(32493)), NM(0), SITE(32494)), 1) && less(Value(x02_26029), get(K_25977, NM(264), SITE(32495)), 0))) {
{
(void)({ const Value t51515 = c2_25981; invoke(t51515, NM(132), SITE(32496), nullptr, uint32_t(0)); });
(void)({ const Value t51516 = c2_25981; ({ const Value t51517[] = {f3051(a2_26021, K_25977), f3052(a2_26021, K_25977, G14_25987)}; invoke(t51516, NM(139), SITE(32497), t51517, uint32_t(2)); }); });
(void)({ const Value t51518 = c2_25981; ({ const Value t51519[] = {f3051(b_26022, K_25977), f3052(b_26022, K_25977, G14_25987)}; invoke(t51518, NM(138), SITE(32498), t51519, uint32_t(2)); }); });
(void)({ const Value t51520 = c2_25981; ({ const Value t51521[] = {f3051(e_26023, K_25977), f3052(e_26023, K_25977, G14_25987)}; invoke(t51520, NM(138), SITE(32499), t51521, uint32_t(2)); }); });
(void)({ const Value t51522 = c2_25981; ({ const Value t51523[] = {f3051(g_26024, K_25977), f3052(g_26024, K_25977, G14_25987)}; invoke(t51522, NM(138), SITE(32500), t51523, uint32_t(2)); }); });
(void)({ const Value t51524 = c2_25981; invoke(t51524, NM(137), SITE(32501), nullptr, uint32_t(0)); });
double sun_26031 = ((equal(pass2_25979, TX(645)) && less(get(L2_25984, NM(246), SITE(32506)), Value(0.1), 1)) ? ({ Value t51531 = ({ const Value t51525[] = {Value(((({ double t51530 = ({ double t51529 = ({ double t51527 = ({ Value t51526 = get(L2_25984, NM(77), SITE(32502)); (num(t51526) * num(element(mid6_26025, 3.0))); }); (t51527 * num(get(d_25980, NM(65), SITE(32503)))); }); (t51529 + ({ double t51528 = (0.3 * num(element(mid6_26025, 5.0))); (t51528 * num(get(d_25980, NM(401), SITE(32504)))); })); }); (t51530 + (0.35 * std::sin((i_26019 * 2.3)))); }) - 0.72) * 3.0))}; call(G.clamp_25, undefined, t51525, uint32_t(1)); }); (num(t51531) * num(get(L2_25984, NM(246), SITE(32505)))); }) : 0.0);
(void)({ const Value t51535 = ({ const Value t51532[] = {((sun_26031 > 0.02) ? ({ const Value t51533[] = {listed({Value(150.0), Value(190.0), Value(230.0)}), G.WHITE18_2411, Value(sun_26031)}; call(mixc12_25983, undefined, t51533, uint32_t(3)); }) : (equal(pass2_25979, TX(643)) ? listed({Value(128.0), Value(166.0), Value(214.0)}) : ({ const Value t51534[] = {listed({Value(160.0), Value(192.0), Value(224.0)}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.6 * num(get(L2_25984, NM(179), SITE(32507)))))}; call(mixc12_25983, undefined, t51534, uint32_t(3)); }))), Value(((al_26028 + (0.4 * sun_26031)) * num(far6_26027)))}; call(css11_25982, undefined, t51532, uint32_t(2)); }); set(c2_25981, NM(49), t51535, SITE(32508)); t51535; });
(void)({ const Value t51536 = c2_25981; invoke(t51536, NM(134), SITE(32509), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t51537(listed({listed({a2_26021, g_26024, Value(1.0)}), listed({a2_26021, b_26022, Value(0.0)})})); t51537.next();) { const Value t51538 = listOf(t51537.now()); Value p_26032 = element(t51538, 0.0); Value q2_26033 = element(t51538, 1.0); Value up__26034 = element(t51538, 2.0);
{
Value m3_26035 = ({ const Value t51539 = p_26032; ({ const Value t51540[] = {Value(function(w3056, "", 2, {q2_26033}, 2))}; invoke(t51539, NM(41), SITE(32510), t51540, uint32_t(1)); }); });
if (!f3055(m3_26035, pass2_25979, K_25977, Zc_25988, G14_25987)) {
continue;
}
Value l_26036 = f3053(p_26032, q2_26033, near11_25996);
if (!truthy(l_26036)) {
continue;
}
Value z_26037 = add(Value(Jmax(near11_25996, (num(({ Value t51541 = element(element(l_26036, 0.0), 1.0); add(t51541, element(element(l_26036, 1.0), 1.0)); })) / 2.0))), dz_25986); Value x02_26038 = f3051(element(l_26036, 0.0), K_25977); Value x12_26039 = f3051(element(l_26036, 1.0), K_25977);
if (((Jmax(num(x02_26038), num(x12_26039)) < (num(get(get(K_25977, NM(204), SITE(32511)), NM(0), SITE(32512))) - 20.0)) || less(Value(Jmin(num(x02_26038), num(x12_26039))), add(get(K_25977, NM(264), SITE(32513)), Value(20.0)), 1))) {
continue;
}
Value w_26040 = ({ const Value t51542[] = {Value((((truthy(({ const Value t51543 = up__26034; !truthy(t51543) ? t51543 : Value(!truthy(Jmod(i_26019, 4.0))); })) ? 2.4 : ((j_26020 == 0.0) ? 3.0 : 1.1)) * num(f3_25985)) / num(z_26037))), Value(0.7), Value(9.0)}; call(G.clamp_25, undefined, t51542, uint32_t(3)); }); double k_26041 = Jround((num(w_26040) * 2.0)); Value S37_26042 = element(lines2_25990, (truthy(({ const Value t51544 = up__26034; !truthy(t51544) ? t51544 : Value(!truthy(Jmod(i_26019, 4.0))); })) ? 1.0 : 0.0));
Value t_26043 = ({ const Value t51545 = S37_26042; ({ const Value t51546[] = {Value(k_26041)}; invoke(t51545, NM(147), SITE(32514), t51546, uint32_t(1)); }); });
if (!truthy(t_26043)) {
(void)({ const Value t51547 = S37_26042; ({ const Value t51548[] = {Value(k_26041), (t_26043 = Value(array()))}; invoke(t51547, NM(150), SITE(32515), t51548, uint32_t(2)); }); });
}
(void)({ const Value t51549 = t_26043; ({ const Value t51550[] = {x02_26038, f3052(element(l_26036, 0.0), K_25977, G14_25987), x12_26039, f3052(element(l_26036, 1.0), K_25977, G14_25987)}; invoke(t51549, NM(5), SITE(32516), t51550, uint32_t(4)); }); });
}
}
}
} }
} }
for (Walk t51551(({ const Value t51553 = lines2_25990; invoke(t51553, NM(3), SITE(32517), nullptr, uint32_t(0)); })); t51551.next();) { const Value t51552 = listOf(t51551.now()); Value n3_26046 = element(t51552, 0.0); Value S37_26047 = element(t51552, 1.0);
for (Walk t51554(S37_26047); t51554.next();) { const Value t51555 = listOf(t51554.now()); Value k_26048 = element(t51555, 0.0); Value l_26049 = element(t51555, 1.0);
{
(void)({ const Value t51556 = c2_25981; invoke(t51556, NM(132), SITE(32518), nullptr, uint32_t(0)); });
{ double i_26051 = 0.0;
for (; ({ double t51558 = i_26051; less(Value(t51558), lengthOf(l_26049, SITE(32519)), 0); }); (void)(i_26051 = (i_26051 + 4.0))) {
{
(void)({ const Value t51559 = c2_25981; ({ const Value t51560[] = {element(l_26049, i_26051), element(l_26049, (i_26051 + 1.0))}; invoke(t51559, NM(139), SITE(32520), t51560, uint32_t(2)); }); });
(void)({ const Value t51561 = c2_25981; ({ const Value t51562[] = {element(l_26049, (i_26051 + 2.0)), element(l_26049, (i_26051 + 3.0))}; invoke(t51561, NM(138), SITE(32521), t51562, uint32_t(2)); }); });
}
} }
Value col_26050 = ({ const Value t51563[] = {({ const Value t51564 = L2_25984; ({ const Value t51565[] = {listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t51564, NM(229), SITE(32522), t51565, uint32_t(1)); }); }), get(L2_25984, NM(62), SITE(32523)), Value((equal(pass2_25979, TX(643)) ? 0.3 : 0.12))}; call(mixc12_25983, undefined, t51563, uint32_t(3)); });
(void)({ const Value t51566 = TX(70); set(c2_25981, NM(130), t51566, SITE(32524)); t51566; });
(void)({ const Value t51569 = ({ const Value t51567[] = {col_26050, Value(({ double t51568 = (equal(pass2_25979, TX(643)) ? 0.5 : 0.85); (t51568 * (truthy(n3_26046) ? 1.0 : 0.8)); }))}; call(css11_25982, undefined, t51567, uint32_t(2)); }); set(c2_25981, NM(131), t51569, SITE(32525)); t51569; });
(void)({ const double t51570 = (num(k_26048) / 2.0); set(c2_25981, NM(135), Value(t51570), SITE(32526)); t51570; });
(void)({ const Value t51571 = c2_25981; invoke(t51571, NM(136), SITE(32527), nullptr, uint32_t(0)); });
if (truthy(({ const Value t51573 = ({ const Value t51572 = n3_26046; !truthy(t51572) ? t51572 : Value(less(get(L2_25984, NM(179), SITE(32528)), Value(0.05), 1)); }); !truthy(t51573) ? t51573 : Value(!equal(pass2_25979, TX(659))); }))) {
{
(void)({ const Value t51575 = ({ const Value t51574[] = {listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.3 * num(get(L2_25984, NM(179), SITE(32529)))))}; call(css11_25982, undefined, t51574, uint32_t(2)); }); set(c2_25981, NM(131), t51575, SITE(32530)); t51575; });
(void)({ const double t51576 = Jmax(0.7, (num(k_26048) / 6.0)); set(c2_25981, NM(135), Value(t51576), SITE(32531)); t51576; });
(void)({ const Value t51577 = c2_25981; invoke(t51577, NM(136), SITE(32532), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t51578 = TX(647); set(c2_25981, NM(130), t51578, SITE(32533)); t51578; });
}
}
}
return undefined;
}
// leg3 86964
Value f3168(Value q2_26859, Value B8_26846, Value x_26849, Value P14_26848) { 
(void)({ const Value t53306 = B8_26846; ({ const Value t53307[] = {listed({listed({listed({add(x_26849, Value((num(q2_26859) * 1.78))), Value(0.0)}), listed({add(x_26849, Value((num(q2_26859) * 1.8))), Value(1.5)}), listed({add(x_26849, Value((num(q2_26859) * 1.5))), Value(2.3)})}), listed({listed({add(x_26849, Value((num(q2_26859) * 1.8))), Value(1.5)}), listed({add(x_26849, Value((num(q2_26859) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B8_26846, NM(191), SITE(33599)))))), Value(1.0), ({ const Value t53308[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P14_26848, undefined, t53308, uint32_t(1)); })}; invoke(t53306, NM(205), SITE(33600), t53307, uint32_t(4)); }); });
(void)({ const Value t53309 = B8_26846; ({ const Value t53310[] = {Value((num(add(x_26849, Value((num(q2_26859) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t53311[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P14_26848, undefined, t53311, uint32_t(1)); })}; invoke(t53309, NM(227), SITE(33601), t53310, uint32_t(5)); }); });
return undefined;
}
// function 87302
Value w3195(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27082 = c.fn->held_()[0]; const Value o_27083 = c.fn->held_()[1];  Value c2_27092 = c[0]; Value dim6_27093 = c[1]; 
Value lw_27094 = get(c2_27092, NM(135), SITE(33922));
for (Walk t53768(listed({Value((-1.14)), Value(1.14)})); t53768.next();) { Value x_27095 = t53768.now();
{
(void)({ const Value t53769 = c2_27092; invoke(t53769, NM(132), SITE(33923), nullptr, uint32_t(0)); });
(void)({ const Value t53770 = c2_27092; ({ const Value t53771[] = {x_27095, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU49_2562)}; invoke(t53770, NM(146), SITE(33924), t53771, uint32_t(5)); }); });
(void)({ const Value t53774 = ({ const Value t53772 = K_27082; ({ const Value t53773[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t53772, NM(188), SITE(33925), t53773, uint32_t(2)); }); }); set(c2_27092, NM(49), t53774, SITE(33926)); t53774; });
(void)({ const Value t53775 = c2_27092; invoke(t53775, NM(134), SITE(33927), nullptr, uint32_t(0)); });
(void)({ const Value t53777 = ({ const Value t53776[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim6_27093, undefined, t53776, uint32_t(1)); }); set(c2_27092, NM(131), t53777, SITE(33928)); t53777; });
(void)({ const double t53778 = 0.09; set(c2_27092, NM(135), Value(t53778), SITE(33929)); t53778; });
(void)({ const Value t53779 = c2_27092; invoke(t53779, NM(136), SITE(33930), nullptr, uint32_t(0)); });
(void)({ const double t53780 = Jmax(0.025, num(lw_27094)); set(c2_27092, NM(135), Value(t53780), SITE(33931)); t53780; });
(void)({ const Value t53781 = c2_27092; invoke(t53781, NM(132), SITE(33932), nullptr, uint32_t(0)); });
{ double e_27096 = 0.0;
for (; (e_27096 < 8.0); (e_27096 = (e_27096 + 1.0))) {
{
double a2_27097 = ({ double t53785 = ({ double t53783 = (e_27096 / 8.0); (t53783 * G.TAU49_2562); }); (t53785 - (num(({ const Value t53784 = get(o_27083, NM(516), SITE(33933)); truthy(t53784) ? t53784 : Value(0.0); })) / 0.41)); });
(void)({ const Value t53786 = c2_27092; ({ const Value t53787[] = {add(x_27095, Value((0.1 * std::cos(a2_27097)))), Value((0.41 + (0.1 * std::sin(a2_27097))))}; invoke(t53786, NM(139), SITE(33934), t53787, uint32_t(2)); }); });
(void)({ const Value t53788 = c2_27092; ({ const Value t53789[] = {add(x_27095, Value((0.33 * std::cos(a2_27097)))), Value((0.41 + (0.33 * std::sin(a2_27097))))}; invoke(t53788, NM(138), SITE(33935), t53789, uint32_t(2)); }); });
}
} }
(void)({ const Value t53790 = c2_27092; invoke(t53790, NM(136), SITE(33936), nullptr, uint32_t(0)); });
(void)({ const Value t53791 = c2_27092; invoke(t53791, NM(132), SITE(33937), nullptr, uint32_t(0)); });
(void)({ const Value t53792 = c2_27092; ({ const Value t53793[] = {x_27095, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU49_2562)}; invoke(t53792, NM(146), SITE(33938), t53793, uint32_t(5)); }); });
(void)({ const Value t53795 = ({ const Value t53794[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim6_27093, undefined, t53794, uint32_t(1)); }); set(c2_27092, NM(49), t53795, SITE(33939)); t53795; });
(void)({ const Value t53796 = c2_27092; invoke(t53796, NM(134), SITE(33940), nullptr, uint32_t(0)); });
}
}
(void)({ const double t53797 = (num(lw_27094) * 0.9); set(c2_27092, NM(135), Value(t53797), SITE(33941)); t53797; });
(void)({ const Value t53800 = ({ const Value t53798 = K_27082; ({ const Value t53799[] = {get(K_27082, NM(195), SITE(33942)), Value(0.85)}; invoke(t53798, NM(188), SITE(33943), t53799, uint32_t(2)); }); }); set(c2_27092, NM(131), t53800, SITE(33944)); t53800; });
(void)({ const Value t53802 = ({ const Value t53801[] = {G.GOLD3_2572}; call(dim6_27093, undefined, t53801, uint32_t(1)); }); set(c2_27092, NM(49), t53802, SITE(33945)); t53802; });
(void)({ const Value t53803 = c2_27092; invoke(t53803, NM(132), SITE(33946), nullptr, uint32_t(0)); });
(void)({ const Value t53804 = c2_27092; ({ const Value t53805[] = {Value((-1.52)), Value(2.62)}; invoke(t53804, NM(139), SITE(33947), t53805, uint32_t(2)); }); });
(void)({ const Value t53806 = c2_27092; ({ const Value t53807[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t53806, NM(322), SITE(33948), t53807, uint32_t(4)); }); });
(void)({ const Value t53808 = c2_27092; invoke(t53808, NM(137), SITE(33949), nullptr, uint32_t(0)); });
(void)({ const Value t53809 = c2_27092; invoke(t53809, NM(134), SITE(33950), nullptr, uint32_t(0)); });
(void)({ const Value t53810 = c2_27092; invoke(t53810, NM(136), SITE(33951), nullptr, uint32_t(0)); });
(void)({ const Value t53811 = c2_27092; invoke(t53811, NM(132), SITE(33952), nullptr, uint32_t(0)); });
(void)({ const Value t53812 = c2_27092; ({ const Value t53813[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t53812, NM(227), SITE(33953), t53813, uint32_t(4)); }); });
(void)({ const Value t53815 = ({ const Value t53814[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim6_27093, undefined, t53814, uint32_t(1)); }); set(c2_27092, NM(49), t53815, SITE(33954)); t53815; });
(void)({ const Value t53816 = c2_27092; invoke(t53816, NM(134), SITE(33955), nullptr, uint32_t(0)); });
(void)({ const Value t53817 = c2_27092; invoke(t53817, NM(136), SITE(33956), nullptr, uint32_t(0)); });
return undefined;
}
// glassdome 87341
Value f3196(Value K_27098, Value P14_27099, Value x_27100, Value R3_27101, Value o_27102) { Globals& G = *now_; if (missing(o_27102)) o_27102 = Value(object()); 
const Value t53818 = K_27098; needObject(t53818); Value c2_27103 = get(t53818, NM(99), SITE(33957)); Value L2_27104 = get(t53818, NM(190), SITE(33958)); Value mat5_27105 = get(o_27102, NM(197), SITE(33959)); Value seed2_27106 = ({ const Value t53819 = get(o_27102, NM(72), SITE(33960)); truthy(t53819) ? t53819 : Value(1.0); }); Value h4_27107 = ({ const Value t53820 = get(o_27102, NM(155), SITE(33961)); truthy(t53820) ? t53820 : Value(0.62); }); Value n3_27108 = get(L2_27104, NM(179), SITE(33962)); Value inside9_27109 = ({ const Value t53821 = K_27098; ({ const Value t53822[] = {({ const Value t53823 = K_27098; ({ const Value t53824[] = {({ const Value t53825 = mat5_27105; ({ const Value t53826[] = {({ const Value t53827 = get(o_27102, NM(404), SITE(33963)); truthy(t53827) ? t53827 : listed({Value(120.0), Value(156.0), Value(132.0)}); })}; invoke(t53825, NM(1593), SITE(33964), t53826, uint32_t(1)); }); }), ({ const Value t53828 = get(o_27102, NM(280), SITE(33965)); truthy(t53828) ? t53828 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.55 * num(n3_27108)))}; invoke(t53823, NM(189), SITE(33966), t53824, uint32_t(3)); }); })}; invoke(t53821, NM(188), SITE(33967), t53822, uint32_t(1)); }); });
if (less(n3_27108, Value(0.02), 1)) {
(void)({ const Value t53829[] = {K_27098, ({ const Value t53830 = P14_27099; ({ const Value t53831[] = {x_27100}; invoke(t53830, NM(76), SITE(33968), t53831, uint32_t(1)); }); }), ({ const Value t53832 = P14_27099; ({ const Value t53833[] = {Value((num(R3_27101) * 0.2))}; invoke(t53832, NM(198), SITE(33969), t53833, uint32_t(1)); }); }), Value(((num(R3_27101) * num(get(P14_27099, NM(191), SITE(33970)))) * 1.7)), ({ const Value t53834 = get(o_27102, NM(280), SITE(33971)); truthy(t53834) ? t53834 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.26 * num(n3_27108)))}; call(G.glow2_1917, undefined, t53829, uint32_t(6)); });
}
Value line8_27111 = ({ const Value t53835 = global(NM(126), SITE(33972)); ({ const Value t53836[] = {made(SHAPE(9), {Value(25.0)}), Value(function(w3198, "", 2, {x_27100, R3_27101, h4_27107}, 2))}; invoke(t53835, NM(127), SITE(33973), t53836, uint32_t(2)); }); });
(void)({ const Value t53837 = P14_27099; ({ const Value t53838[] = {line8_27111, inside9_27109, Value(false)}; invoke(t53837, NM(203), SITE(33974), t53838, uint32_t(3)); }); });
if (((num(get(P14_27099, NM(191), SITE(33975))) * num(R3_27101)) > 12.0)) {
{
(void)({ const Value t53846 = ({ const Value t53839 = K_27098; ({ const Value t53840[] = {({ const Value t53841 = K_27098; ({ const Value t53842[] = {({ const Value t53843 = mat5_27105; ({ const Value t53844[] = {({ const Value t53845 = get(o_27102, NM(841), SITE(33976)); truthy(t53845) ? t53845 : listed({Value(76.0), Value(118.0), Value(66.0)}); })}; invoke(t53843, NM(1593), SITE(33977), t53844, uint32_t(1)); }); }), listed({Value(120.0), Value(190.0), Value(110.0)}), Value((0.3 * num(n3_27108)))}; invoke(t53841, NM(189), SITE(33978), t53842, uint32_t(3)); }); })}; invoke(t53839, NM(188), SITE(33979), t53840, uint32_t(1)); }); }); set(c2_27103, NM(49), t53846, SITE(33980)); t53846; });
(void)({ const Value t53847 = c2_27103; invoke(t53847, NM(132), SITE(33981), nullptr, uint32_t(0)); });
{ double i_27117 = 0.0;
for (; (i_27117 < 13.0); (i_27117 = (i_27117 + 1.0))) {
{
double u_27118 = ((((i_27117 + 0.5) / 13.0) * 1.8) - 0.9); double r_27119 = (num(R3_27101) * (0.07 + (0.1 * num(({ const Value t53849[] = {seed2_27106, Value(i_27117)}; call(G.hash_29, undefined, t53849, uint32_t(2)); }))))); double y_27120 = ({ double t53851 = (f3197(u_27118, R3_27101, h4_27107) - r_27119); Jmin(t53851, Jmax(r_27119, (num(R3_27101) * (0.06 + (0.22 * num(({ const Value t53850[] = {seed2_27106, Value(i_27117), Value(2.0)}; call(G.hash_29, undefined, t53850, uint32_t(3)); }))))))); });
if ((y_27120 < (r_27119 * 0.9))) {
continue;
}
(void)({ const Value t53852 = c2_27103; ({ const Value t53853[] = {({ const Value t53854 = P14_27099; ({ const Value t53855[] = {add(add(x_27100, Value((u_27118 * num(R3_27101)))), Value(r_27119))}; invoke(t53854, NM(76), SITE(33982), t53855, uint32_t(1)); }); }), ({ const Value t53856 = P14_27099; ({ const Value t53857[] = {Value(y_27120)}; invoke(t53856, NM(198), SITE(33983), t53857, uint32_t(1)); }); })}; invoke(t53852, NM(139), SITE(33984), t53853, uint32_t(2)); }); });
(void)({ const Value t53858 = c2_27103; ({ const Value t53859[] = {({ const Value t53860 = P14_27099; ({ const Value t53861[] = {add(x_27100, Value((u_27118 * num(R3_27101))))}; invoke(t53860, NM(76), SITE(33985), t53861, uint32_t(1)); }); }), ({ const Value t53862 = P14_27099; ({ const Value t53863[] = {Value(y_27120)}; invoke(t53862, NM(198), SITE(33986), t53863, uint32_t(1)); }); }), Value((r_27119 * num(get(P14_27099, NM(191), SITE(33987))))), Value(0.0), Value(G.TAU49_2562)}; invoke(t53858, NM(146), SITE(33988), t53859, uint32_t(5)); }); });
(void)({ const Value t53864 = c2_27103; ({ const Value t53865[] = {Value((num(({ const Value t53866 = P14_27099; ({ const Value t53867[] = {add(x_27100, Value((u_27118 * num(R3_27101))))}; invoke(t53866, NM(76), SITE(33989), t53867, uint32_t(1)); }); })) - 0.5)), ({ const Value t53868 = P14_27099; ({ const Value t53869[] = {Value(y_27120)}; invoke(t53868, NM(198), SITE(33990), t53869, uint32_t(1)); }); }), Value(1.0), Value((y_27120 * num(get(P14_27099, NM(191), SITE(33991)))))}; invoke(t53864, NM(227), SITE(33992), t53865, uint32_t(4)); }); });
}
} }
(void)({ const Value t53870 = c2_27103; invoke(t53870, NM(134), SITE(33993), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53871 = P14_27099; ({ const Value t53872[] = {listed({line8_27111}), null, Value(1.1)}; invoke(t53871, NM(205), SITE(33994), t53872, uint32_t(3)); }); });
Value ribs3_27112 = Value(array());
for (Walk t53873(listed({Value((-0.72)), Value((-0.36)), Value(0.0), Value(0.36), Value(0.72)})); t53873.next();) { Value u_27121 = t53873.now();
(void)({ const Value t53874 = ribs3_27112; ({ const Value t53875[] = {({ const Value t53876 = global(NM(126), SITE(33995)); ({ const Value t53877[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w3199, "", 2, {x_27100, u_27121, R3_27101, h4_27107}, 2))}; invoke(t53876, NM(127), SITE(33996), t53877, uint32_t(2)); }); })}; invoke(t53874, NM(5), SITE(33997), t53875, uint32_t(1)); }); });
}
for (Walk t53878(listed({Value(0.36), Value(0.7)})); t53878.next();) { Value v_27125 = t53878.now();
(void)({ const Value t53879 = ribs3_27112; ({ const Value t53880[] = {listed({listed({Value((num(x_27100) - (num(R3_27101) * std::cos((num(v_27125) * 1.2))))), Value(({ double t53881 = (num(R3_27101) * num(h4_27107)); (t53881 * std::sin((num(v_27125) * 1.2))); }))}), listed({add(x_27100, Value((num(R3_27101) * std::cos((num(v_27125) * 1.2))))), Value(({ double t53882 = (num(R3_27101) * num(h4_27107)); (t53882 * std::sin((num(v_27125) * 1.2))); }))})})}; invoke(t53879, NM(5), SITE(33998), t53880, uint32_t(1)); }); });
}
(void)({ const Value t53883 = c2_27103; const Value t53885 = get(t53883, NM(151), SITE(33999)); const double t53886 = (num(t53885) * 0.6); set(t53883, NM(151), Value(t53886), SITE(34000)); t53886; });
(void)({ const Value t53887 = P14_27099; ({ const Value t53888[] = {ribs3_27112, null, Value(0.7)}; invoke(t53887, NM(205), SITE(34001), t53888, uint32_t(3)); }); });
(void)({ const Value t53889 = c2_27103; const Value t53891 = get(t53889, NM(151), SITE(34002)); const double t53892 = (num(t53891) / 0.6); set(t53889, NM(151), Value(t53892), SITE(34003)); t53892; });
(void)({ const Value t53893 = P14_27099; ({ const Value t53894[] = {Value((num(x_27100) - (num(R3_27101) * 1.04))), Value((-0.3)), Value((num(R3_27101) * 2.08)), Value(Jmax(0.6, (num(R3_27101) * 0.06))), ({ const Value t53895[] = {({ const Value t53896 = get(o_27102, NM(161), SITE(34004)); truthy(t53896) ? t53896 : listed({Value(150.0), Value(150.0), Value(146.0)}); })}; call(mat5_27105, undefined, t53895, uint32_t(1)); })}; invoke(t53893, NM(204), SITE(34005), t53894, uint32_t(5)); }); });
return undefined;
}
// function 87949
Value w3222(const Call& c) { (void)c;   const Value u_27249 = c.fn->held_()[0];  Value __27250 = c[0]; Value e_27251 = c[1]; 
double a2_27252 = ((M_PI * num(e_27251)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_27252) * 9.0) * num(u_27249)))), Value(((std::sin(a2_27252) * 9.2) * num(u_27249)))});
}
// fuji 88754
Value f3225(Value K_27267) { Globals& G = *now_; 
const Value t54146 = K_27267; needObject(t54146); Value c2_27268 = get(t54146, NM(99), SITE(34138)); Value L2_27269 = get(t54146, NM(190), SITE(34139)); Value css11_27270 = get(t54146, NM(188), SITE(34140)); Value mixc12_27271 = get(t54146, NM(189), SITE(34141)); Value world_27272 = get(t54146, NM(90), SITE(34142)); Value here3_27273 = get(t54146, NM(91), SITE(34143)); Value here__27274 = ({ const Value t54147 = world_27272; ({ const Value t54148[] = {get(K_27267, NM(81), SITE(34144))}; invoke(t54147, NM(64), SITE(34145), t54148, uint32_t(1)); }); }); Value far6_27275 = get(get(here__27274, NM(65), SITE(34146)), NM(1595), SITE(34147)); double on13_27276 = std::fabs(((2.0 * num(({ const Value t54149 = world_27272; ({ const Value t54150[] = {get(K_27267, NM(81), SITE(34148)), Value(function(w3226, "", 1, {}, 2))}; invoke(t54149, NM(266), SITE(34149), t54150, uint32_t(2)); }); }))) - 1.0));
Value X_27277 = null;
if ((on13_27276 < 0.02)) {
return undefined;
}
if (truthy(far6_27275)) {
{
Value a2_27297 = get(here__27274, NM(324), SITE(34150)); Value b_27298 = get(here__27274, NM(82), SITE(34151));
{ Value q2_27299 = undefined;
for (; truthy(({ const Value t54155 = get(get((q2_27299 = ({ const Value t54152 = world_27272; ({ const Value t54153[] = {Value((num(a2_27297) - 1.0))}; invoke(t54152, NM(64), SITE(34152), t54153, uint32_t(1)); }); })), NM(65), SITE(34153)), NM(1595), SITE(34154)); !truthy(t54155) ? t54155 : Value((({ Value t54154 = get(here__27274, NM(324), SITE(34155)); (num(t54154) - num(a2_27297)); }) < 60000.0)); })); ) {
(void)(a2_27297 = get(q2_27299, NM(324), SITE(34156)));
} }
{ Value q2_27300 = undefined;
for (; truthy(({ const Value t54160 = get(get((q2_27300 = ({ const Value t54157 = world_27272; ({ const Value t54158[] = {add(b_27298, Value(1.0))}; invoke(t54157, NM(64), SITE(34157), t54158, uint32_t(1)); }); })), NM(65), SITE(34158)), NM(1595), SITE(34159)); !truthy(t54160) ? t54160 : Value((({ Value t54159 = b_27298; (num(t54159) - num(get(here__27274, NM(82), SITE(34160)))); }) < 60000.0)); })); ) {
(void)(b_27298 = get(q2_27300, NM(82), SITE(34161)));
} }
(void)(X_27277 = Value((num(({ Value t54161 = a2_27297; add(t54161, b_27298); })) / 2.0)));
}
} else {
(void)(X_27277 = ({ const Value t54162[] = {world_27272, get(K_27267, NM(81), SITE(34162))}; call(G.placeOf_2684, undefined, t54162, uint32_t(2)); }));
}
if (looseEqual(X_27277, null)) {
return undefined;
}
double D9_27278 = (truthy(far6_27275) ? 98000.0 : 14500.0); Value x_27279 = ({ const Value t54163 = K_27267; ({ const Value t54164[] = {X_27277, Value(D9_27278)}; invoke(t54163, NM(260), SITE(34163), t54164, uint32_t(2)); }); }); double u_27280 = ((num(get(K_27267, NM(154), SITE(34164))) / D9_27278) * 1000.0);
if ((less(x_27279, Value((num(get(get(K_27267, NM(204), SITE(34165)), NM(0), SITE(34166))) - (26.0 * u_27280))), 0) || less(x_27279, add(get(K_27267, NM(264), SITE(34167)), Value((26.0 * u_27280))), 1))) {
return undefined;
}
double clear_27281 = ({ double t54170 = ({ double t54167 = (1.0 - num(({ const Value t54165[] = {get(here3_27273, NM(159), SITE(34168)), Value(0.62), Value(0.93)}; call(G.ease_28, undefined, t54165, uint32_t(3)); }))); (t54167 * (1.0 - num(({ const Value t54166[] = {get(here3_27273, NM(69), SITE(34169)), Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t54166, uint32_t(3)); })))); }); (t54170 * (1.0 - num(({ const Value t54168[] = {({ const Value t54169 = get(here3_27273, NM(1154), SITE(34170)); truthy(t54169) ? t54169 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t54168, uint32_t(3)); })))); });
if ((clear_27281 < 0.02)) {
return undefined;
}
Value d_27282 = ({ const Value t54171[] = {K_27267}; call(G.dayOf2_2627, undefined, t54171, uint32_t(1)); }); Value base9_27283 = ({ const Value t54172 = K_27267; ({ const Value t54173[] = {Value((truthy(far6_27275) ? 100.0 : 380.0)), Value(D9_27278)}; invoke(t54172, NM(261), SITE(34171), t54173, uint32_t(2)); }); }); double sun_27285 = ((std::sin(({ Value t54176 = get(get(get(K_27267, NM(287), SITE(34172)), NM(222), SITE(34173)), NM(293), SITE(34174)); (num(t54176) - (num(({ const Value t54174 = world_27272; ({ const Value t54175[] = {get(K_27267, NM(81), SITE(34175))}; invoke(t54174, NM(384), SITE(34176), t54175, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)); Value summer3_27286 = ({ const Value t54177[] = {d_27282, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span4_2631, undefined, t54177, uint32_t(5)); }); double al_27287 = ((clear_27281 * on13_27276) * (truthy(far6_27275) ? 0.75 : 1.0));
Value air_27288 = (truthy(far6_27275) ? Value(0.74) : ({ const Value t54178[] = {Value(0.56), Value(0.42), ({ const Value t54179[] = {get(get(get(K_27267, NM(287), SITE(34177)), NM(222), SITE(34178)), NM(290), SITE(34179)), Value(0.05), Value(0.5)}; call(G.ease_28, undefined, t54179, uint32_t(3)); })}; call(G.mix_26, undefined, t54178, uint32_t(3)); })); Value rock2_27289 = ({ const Value t54180[] = {({ const Value t54181[] = {({ const Value t54182 = L2_27269; ({ const Value t54183[] = {({ const Value t54184[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_27286}; call(G.rgb4_2634, undefined, t54184, uint32_t(3)); })}; invoke(t54182, NM(180), SITE(34180), t54183, uint32_t(1)); }); }), get(L2_27269, NM(238), SITE(34181)), air_27288}; call(mixc12_27271, undefined, t54181, uint32_t(3)); }), get(L2_27269, NM(62), SITE(34182)), Value((0.25 * (1.0 - num(get(L2_27269, NM(223), SITE(34183))))))}; call(mixc12_27271, undefined, t54180, uint32_t(3)); }); Value snow2_27290 = ({ const Value t54185[] = {({ const Value t54186[] = {({ const Value t54187 = L2_27269; ({ const Value t54188[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t54187, NM(180), SITE(34184), t54188, uint32_t(1)); }); }), get(L2_27269, NM(238), SITE(34185)), Value((num(air_27288) * 0.42))}; call(mixc12_27271, undefined, t54186, uint32_t(3)); }), get(L2_27269, NM(62), SITE(34186)), Value((0.5 * (1.0 - num(get(L2_27269, NM(223), SITE(34187))))))}; call(mixc12_27271, undefined, t54185, uint32_t(3)); });
Value flat9_27292 = ({ const Value t54189 = K_27267; ({ const Value t54190[] = {Value(0.0), Value(D9_27278)}; invoke(t54189, NM(261), SITE(34188), t54190, uint32_t(2)); }); });
if (!truthy(get(K_27267, NM(1439), SITE(34189)))) {
return f3229(c2_27268, al_27287, x_27279, u_27280, base9_27283, css11_27270, rock2_27289, mixc12_27271, L2_27269, d_27282, snow2_27290, far6_27275, sun_27285);
}
double w_27294 = ({ Value t54191 = get(K_27267, NM(264), SITE(34190)); (num(t54191) - num(get(get(K_27267, NM(204), SITE(34191)), NM(0), SITE(34192)))); });
(void)({ const Value t54192 = c2_27268; invoke(t54192, NM(54), SITE(34193), nullptr, uint32_t(0)); });
(void)({ const Value t54193 = c2_27268; invoke(t54193, NM(132), SITE(34194), nullptr, uint32_t(0)); });
(void)({ const Value t54194 = c2_27268; ({ const Value t54195[] = {get(get(K_27267, NM(204), SITE(34195)), NM(0), SITE(34196)), get(get(K_27267, NM(204), SITE(34197)), NM(33), SITE(34198)), Value(w_27294), Value((({ Value t54196 = get(K_27267, NM(574), SITE(34199)); (num(t54196) - num(get(get(K_27267, NM(204), SITE(34200)), NM(33), SITE(34201)))); }) + 0.5))}; invoke(t54194, NM(227), SITE(34202), t54195, uint32_t(4)); }); });
(void)({ const Value t54197 = c2_27268; invoke(t54197, NM(254), SITE(34203), nullptr, uint32_t(0)); });
(void)f3229(c2_27268, al_27287, x_27279, u_27280, base9_27283, css11_27270, rock2_27289, mixc12_27271, L2_27269, d_27282, snow2_27290, far6_27275, sun_27285);
(void)({ const Value t54198 = c2_27268; invoke(t54198, NM(61), SITE(34204), nullptr, uint32_t(0)); });
double calm2_27295 = (0.5 * (1.0 - (1.15 * num(({ const Value t54199[] = {K_27267}; call(G.roughOf_323, undefined, t54199, uint32_t(1)); })))));
if (truthy(({ const bool t54203 = ((calm2_27295 > 0.04) && !truthy(far6_27275)); !t54203 ? Value(t54203) : ({ const Value t54202 = get(({ Value t54200 = get(K_27267, NM(344), SITE(34205)); element(t54200, get(K_27267, NM(345), SITE(34206))); }), NM(394), SITE(34207)); truthy(t54202) ? t54202 : get(({ Value t54201 = get(K_27267, NM(344), SITE(34208)); element(t54201, get(K_27267, NM(347), SITE(34209))); }), NM(394), SITE(34210)); }); }))) {
{
(void)({ const Value t54204 = c2_27268; invoke(t54204, NM(54), SITE(34211), nullptr, uint32_t(0)); });
(void)({ const Value t54205 = c2_27268; invoke(t54205, NM(132), SITE(34212), nullptr, uint32_t(0)); });
(void)({ const Value t54206 = c2_27268; ({ const Value t54207[] = {get(get(K_27267, NM(204), SITE(34213)), NM(0), SITE(34214)), get(K_27267, NM(574), SITE(34215)), Value(w_27294), Value(({ Value t54208 = get(K_27267, NM(258), SITE(34216)); (num(t54208) - num(get(K_27267, NM(574), SITE(34217)))); }))}; invoke(t54206, NM(227), SITE(34218), t54207, uint32_t(4)); }); });
(void)({ const Value t54209 = c2_27268; invoke(t54209, NM(254), SITE(34219), nullptr, uint32_t(0)); });
(void)({ const Value t54210 = c2_27268; ({ const Value t54211[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat9_27292)))}; invoke(t54210, NM(1462), SITE(34220), t54211, uint32_t(6)); }); });
(void)({ const Value t54212 = c2_27268; const Value t54214 = get(t54212, NM(151), SITE(34221)); const double t54215 = (num(t54214) * calm2_27295); set(t54212, NM(151), Value(t54215), SITE(34222)); t54215; });
(void)f3229(c2_27268, al_27287, x_27279, u_27280, base9_27283, css11_27270, rock2_27289, mixc12_27271, L2_27269, d_27282, snow2_27290, far6_27275, sun_27285);
(void)({ const Value t54216 = c2_27268; invoke(t54216, NM(61), SITE(34223), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 88861
Value w3236(const Call& c) { (void)c;     Value q2_27383 = c[0]; 
return Value((truthy(get(q2_27383, NM(1513), SITE(34330))) ? 1.0 : 0.0));
}
// function 88999
Value w3253(const Call& c) { (void)c;   const Value z_27468 = c.fn->held_()[0]; const Value world_27479 = c.fn->held_()[1];  Value q2_27519 = c[0]; 
return Value(((((equal(get(q2_27519, NM(9), SITE(34505)), TX(159)) && ({ Value t54746 = get(q2_27519, NM(74), SITE(34506)); less(t54746, Value((num(z_27468) * 0.8)), 3); })) && less(get(q2_27519, NM(74), SITE(34507)), Value(2000.0), 0)) && !truthy(({ const Value t54747 = get(get(world_27479, NM(62), SITE(34508)), NM(1401), SITE(34509)); ({ const Value t54748[] = {get(q2_27519, NM(140), SITE(34510))}; invoke(t54747, NM(10), SITE(34511), t54748, uint32_t(1)); }); }))) && !equal(get(q2_27519, NM(140), SITE(34512)), TX(2061))));
}
// shopfront2 89536
Value f3290(Value K_27864, Value P14_27865, Value a2_27866, double w_27867, double h4_27868, Value s2_27869, Value X_27870, Value o_27871) { Globals& G = *now_; if (missing(o_27871)) o_27871 = Value(object()); 
const Value t55362 = K_27864; needObject(t55362); Value L2_27872 = get(t55362, NM(190), SITE(34931)); Value k_27873 = ({ const Value t55364 = get(o_27871, NM(107), SITE(34932)); !t55364.none() ? t55364 : ({ const Value t55363[] = {s2_27869, Value(1.0)}; call(G.hash_29, undefined, t55363, uint32_t(2)); }); }); Value f3_27874 = ({ const Value t55365[] = {K_27864}; call(G.near6_1913, undefined, t55365, uint32_t(1)); }); bool big3_27875 = less(get(P14_27865, NM(191), SITE(34933)), Value(5.0), 1); Value t_27876 = ({ const Value t55366[] = {K_27864}; call(G.hourOf_2628, undefined, t55366, uint32_t(1)); }); bool open10_27877 = ((less(t_27876, Value((7.0 + (3.0 * num(({ const Value t55367[] = {s2_27869, Value(2.0)}; call(G.hash_29, undefined, t55367, uint32_t(2)); }))))), 1) && less(t_27876, Value((22.5 + (2.0 * num(({ const Value t55368[] = {s2_27869, Value(3.0)}; call(G.hash_29, undefined, t55368, uint32_t(2)); }))))), 0)) || less(t_27876, Value((1.4 * num(({ const Value t55369[] = {s2_27869, Value(4.0)}; call(G.hash_29, undefined, t55369, uint32_t(2)); })))), 0)); Value warm14_27878 = ({ const Value t55370 = K_27864; ({ const Value t55371[] = {({ const Value t55372 = K_27864; ({ const Value t55373[] = {({ const Value t55374 = L2_27872; ({ const Value t55375[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; invoke(t55374, NM(229), SITE(34934), t55375, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((open10_27877 ? ((0.86 * num(({ const Value t55376[] = {K_27864}; call(G.eve3_2639, undefined, t55376, uint32_t(1)); }))) + 0.1) : 0.06))}; invoke(t55372, NM(189), SITE(34935), t55373, uint32_t(3)); }); })}; invoke(t55370, NM(188), SITE(34936), t55371, uint32_t(1)); }); }); Value cool_27879 = ({ const Value t55377 = K_27864; ({ const Value t55378[] = {({ const Value t55379 = K_27864; ({ const Value t55380[] = {({ const Value t55381 = L2_27872; ({ const Value t55382[] = {listed({Value(126.0), Value(136.0), Value(142.0)})}; invoke(t55381, NM(229), SITE(34937), t55382, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((open10_27877 ? ((0.9 * num(({ const Value t55383[] = {K_27864}; call(G.eve3_2639, undefined, t55383, uint32_t(1)); }))) + 0.12) : 0.05))}; invoke(t55379, NM(189), SITE(34938), t55380, uint32_t(3)); }); })}; invoke(t55377, NM(188), SITE(34939), t55378, uint32_t(1)); }); }); Value q2_27880 = ({ Value t55385 = G.BAND_2626; element(t55385, double(i32((num(({ const Value t55384[] = {s2_27869, Value(5.0)}; call(G.hash_29, undefined, t55384, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
if ((open10_27877 && less(({ const Value t55386[] = {K_27864}; call(G.eve3_2639, undefined, t55386, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t55387[] = {K_27864, add(add(X_27870, a2_27866), Value((w_27867 / 2.0))), ({ Value t55388 = G.SHOPLIGHT_2714; element(t55388, (less(k_27873, Value(0.26), 0) ? 0.0 : (less(k_27873, Value(0.46), 0) ? 1.0 : (less(k_27873, Value(0.6), 0) ? 2.0 : (less(k_27873, Value(0.8), 0) ? 3.0 : 4.0))))); }), Value(0.8)}; call(G.shine2_2728, undefined, t55387, uint32_t(4)); });
}
if (!open10_27877) {
{
(void)({ const Value t55389 = P14_27865; ({ const Value t55390[] = {a2_27866, Value(0.0), Value(w_27867), Value((h4_27868 - 0.7)), ({ const Value t55391[] = {listed({Value(146.0), Value(148.0), Value(146.0)})}; call(f3_27874, undefined, t55391, uint32_t(1)); })}; invoke(t55389, NM(204), SITE(34940), t55390, uint32_t(5)); }); });
if (big3_27875) {
(void)({ const Value t55392 = P14_27865; ({ const Value t55393[] = {({ const Value t55394 = global(NM(126), SITE(34941)); ({ const Value t55395[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w3291, "", 2, {a2_27866, Value(w_27867)}, 2))}; invoke(t55394, NM(127), SITE(34942), t55395, uint32_t(2)); }); }), ({ const Value t55396[] = {K_27864, Value(0.18)}; call(G.shade7_2647, undefined, t55396, uint32_t(2)); }), Value(0.6)}; invoke(t55392, NM(205), SITE(34943), t55393, uint32_t(3)); }); });
}
(void)({ const Value t55397[] = {K_27864, P14_27865, a2_27866, Value((h4_27868 - 0.75)), Value(w_27867), Value(0.75), ({ const Value t55398[] = {get(G.WORD_2636, NM(826), SITE(34944)), s2_27869}; call(G.turnOf_2691, undefined, t55398, uint32_t(2)); }), q2_27880, made(SHAPE(509), {Value(0.1)})}; call(G.plate2_2645, undefined, t55397, uint32_t(9)); });
return undefined;
}
}
if (less(k_27873, Value(0.3), 0)) {
{
(void)({ const Value t55399 = P14_27865; ({ const Value t55400[] = {a2_27866, Value(0.0), Value(w_27867), Value(h4_27868), ({ const Value t55401[] = {listed({Value(96.0), Value(70.0), Value(52.0)})}; call(f3_27874, undefined, t55401, uint32_t(1)); })}; invoke(t55399, NM(204), SITE(34945), t55400, uint32_t(5)); }); });
(void)({ const Value t55402 = P14_27865; ({ const Value t55403[] = {add(a2_27866, Value(0.3)), Value(0.9), Value((w_27867 * 0.5)), Value(1.35), warm14_27878}; invoke(t55402, NM(204), SITE(34946), t55403, uint32_t(5)); }); });
(void)({ const Value t55404 = P14_27865; ({ const Value t55405[] = {add(a2_27866, Value((w_27867 * 0.6))), Value(0.0), Value((w_27867 * 0.32)), Value(2.15), warm14_27878}; invoke(t55404, NM(204), SITE(34947), t55405, uint32_t(5)); }); });
if (big3_27875) {
(void)({ const Value t55406 = P14_27865; ({ const Value t55407[] = {({ Arr* t55408 = array(1); spread(t55408, ({ const Value t55409 = global(NM(126), SITE(34948)); ({ const Value t55410[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w3292, "", 2, {a2_27866, Value(w_27867)}, 2))}; invoke(t55409, NM(127), SITE(34949), t55410, uint32_t(2)); }); })); Value{t55408}; }), ({ const Value t55411[] = {listed({Value(70.0), Value(50.0), Value(38.0)})}; call(f3_27874, undefined, t55411, uint32_t(1)); }), Value(0.8)}; invoke(t55406, NM(205), SITE(34950), t55407, uint32_t(3)); }); });
}
(void)({ const Value t55412[] = {K_27864, P14_27865, add(a2_27866, Value((w_27867 * 0.55))), Value(2.35), Value((w_27867 * 0.42)), Value(0.78), ({ Value t55413 = listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(44.0), Value(74.0), Value(60.0)})}); element(t55413, (truthy(double(i32(num(s2_27869)) & i32(1.0))) ? 0.0 : 1.0)); }), ({ const Value t55414[] = {listed({TX(2074), TX(2075), TX(2076), TX(2077), TX(2078), TX(2077)}), s2_27869}; call(G.turnOf_2691, undefined, t55414, uint32_t(2)); })}; call(G.noren_2653, undefined, t55412, uint32_t(8)); });
(void)({ const Value t55415[] = {K_27864, P14_27865, Value(function(w3293, "", 2, {a2_27866, Value(h4_27868), Value(w_27867), s2_27869}, 2))}; call(G.alive_1366, undefined, t55415, uint32_t(3)); });
(void)({ const Value t55416[] = {K_27864, P14_27865, Value(function(w3294, "", 2, {a2_27866, Value(w_27867), s2_27869}, 2))}; call(G.alive_1366, undefined, t55416, uint32_t(3)); });
if (less(({ const Value t55417[] = {s2_27869, Value(10.0)}; call(G.hash_29, undefined, t55417, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t55418 = P14_27865; ({ const Value t55419[] = {add(a2_27866, Value(0.4)), Value(0.0), Value(0.7), Value(0.85), ({ const Value t55420[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_27874, undefined, t55420, uint32_t(1)); })}; invoke(t55418, NM(204), SITE(34951), t55419, uint32_t(5)); }); });
}
}
} else {
if (less(k_27873, Value(0.46), 0)) {
{
(void)({ const Value t55421 = P14_27865; ({ const Value t55422[] = {a2_27866, Value(0.0), Value(w_27867), Value(h4_27868), cool_27879}; invoke(t55421, NM(204), SITE(34952), t55422, uint32_t(5)); }); });
{ double e_27889 = 0.0;
for (; (e_27889 < (w_27867 / 0.62)); (e_27889 = (e_27889 + 1.0))) {
{ double j_27890 = 0.0;
for (; (j_27890 < 3.0); (j_27890 = (j_27890 + 1.0))) {
(void)({ const Value t55425 = P14_27865; ({ const Value t55426[] = {({ Value t55427 = add(a2_27866, Value(0.1)); add(t55427, Value((e_27889 * 0.62))); }), Value((0.1 + (j_27890 * 0.58))), Value(0.5), Value(0.46), ({ const Value t55428[] = {({ Value t55430 = G.BAND_2626; element(t55430, double(i32((num(({ const Value t55429[] = {s2_27869, Value(e_27889), Value((j_27890 + 20.0))}; call(G.hash_29, undefined, t55429, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_27874, undefined, t55428, uint32_t(1)); }), Value(false)}; invoke(t55425, NM(204), SITE(34953), t55426, uint32_t(6)); }); });
} }
} }
(void)({ const Value t55431[] = {K_27864, P14_27865, a2_27866, Value((h4_27868 - 0.95)), Value(w_27867), Value(0.95), ({ const Value t55432[] = {listed({TX(2079), TX(2080), TX(2081), TX(2082), TX(2073), TX(2083)}), s2_27869}; call(G.turnOf_2691, undefined, t55432, uint32_t(2)); }), (less(({ const Value t55433[] = {s2_27869, Value(8.0)}; call(G.hash_29, undefined, t55433, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(236.0), Value(196.0), Value(40.0)}) : q2_27880), made(SHAPE(510), {Value(1.0), (less(({ const Value t55434[] = {s2_27869, Value(8.0)}; call(G.hash_29, undefined, t55434, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(190.0), Value(30.0), Value(34.0)}) : null)})}; call(G.plate2_2645, undefined, t55431, uint32_t(9)); });
}
} else {
if (less(k_27873, Value(0.53), 0)) {
{
(void)({ const Value t55435 = P14_27865; ({ const Value t55436[] = {a2_27866, Value(0.0), Value(w_27867), Value(h4_27868), ({ const Value t55437 = K_27864; ({ const Value t55438[] = {({ const Value t55439 = K_27864; ({ const Value t55440[] = {({ const Value t55441 = L2_27872; ({ const Value t55442[] = {listed({Value(176.0), Value(60.0), Value(110.0)})}; invoke(t55441, NM(229), SITE(34954), t55442, uint32_t(1)); }); }), listed({Value(255.0), Value(120.0), Value(180.0)}), Value((0.7 * num(({ const Value t55443[] = {K_27864}; call(G.eve3_2639, undefined, t55443, uint32_t(1)); }))))}; invoke(t55439, NM(189), SITE(34955), t55440, uint32_t(3)); }); })}; invoke(t55437, NM(188), SITE(34956), t55438, uint32_t(1)); }); })}; invoke(t55435, NM(204), SITE(34957), t55436, uint32_t(5)); }); });
{ double e_27891 = 0.0;
for (; (e_27891 < 4.0); (e_27891 = (e_27891 + 1.0))) {
{
(void)({ const Value t55445 = P14_27865; ({ const Value t55446[] = {({ Value t55447 = add(a2_27866, Value(0.3)); add(t55447, Value(((e_27891 * (w_27867 - 0.6)) / 4.0))); }), Value(0.15), Value((((w_27867 - 0.6) / 4.0) - 0.15)), Value(2.2), ({ const Value t55448 = K_27864; ({ const Value t55449[] = {({ const Value t55450 = K_27864; ({ const Value t55451[] = {({ const Value t55452 = L2_27872; ({ const Value t55453[] = {listed({Value(60.0), Value(60.0), Value(90.0)})}; invoke(t55452, NM(229), SITE(34958), t55453, uint32_t(1)); }); }), ({ const Value t55454[] = {listed({listed({Value(255.0), Value(220.0), Value(120.0)}), listed({Value(140.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(150.0), Value(210.0)})}), ({ const Value t55455[] = {s2_27869, Value(e_27891), Value(3.0)}; call(G.hash_29, undefined, t55455, uint32_t(3)); })}; call(G.pickOf2_2694, undefined, t55454, uint32_t(2)); }), Value(((0.85 * num(({ const Value t55456[] = {K_27864}; call(G.eve3_2639, undefined, t55456, uint32_t(1)); }))) + 0.1))}; invoke(t55450, NM(189), SITE(34959), t55451, uint32_t(3)); }); })}; invoke(t55448, NM(188), SITE(34960), t55449, uint32_t(1)); }); })}; invoke(t55445, NM(204), SITE(34961), t55446, uint32_t(5)); }); });
}
} }
(void)({ const Value t55457[] = {K_27864, P14_27865, a2_27866, Value((h4_27868 - 1.0)), Value(w_27867), Value(1.0), ({ const Value t55458[] = {listed({TX(2084), TX(2085), TX(2086), TX(2087)}), ({ const Value t55459[] = {s2_27869, Value(7.0)}; call(G.hash_29, undefined, t55459, uint32_t(2)); })}; call(G.pickOf2_2694, undefined, t55458, uint32_t(2)); }), ({ const Value t55460[] = {listed({listed({Value(44.0), Value(40.0), Value(120.0)}), listed({Value(170.0), Value(30.0), Value(90.0)}), listed({Value(30.0), Value(90.0), Value(130.0)})}), ({ const Value t55461[] = {s2_27869, Value(8.0)}; call(G.hash_29, undefined, t55461, uint32_t(2)); })}; call(G.pickOf2_2694, undefined, t55460, uint32_t(2)); }), made(SHAPE(510), {Value(1.0), listed({Value(255.0), Value(226.0), Value(90.0)})})}; call(G.plate2_2645, undefined, t55457, uint32_t(9)); });
(void)({ const Value t55462[] = {K_27864, P14_27865, ({ const Value t55465 = ({ const Value t55463 = global(NM(126), SITE(34962)); ({ const Value t55464[] = {made(SHAPE(9), {Value(Jmax(3.0, double(i32((w_27867 * 1.4)) | i32(0.0))))}), Value(function(w3295, "", 3, {a2_27866, Value(h4_27868)}, 2))}; invoke(t55463, NM(127), SITE(34963), t55464, uint32_t(2)); }); }); ({ const Value t55466[] = {Value(function(w3296, "", 2, {K_27864}, 2))}; invoke(t55465, NM(4), SITE(34964), t55466, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(130.0)}), Value(0.9), Value(1.0)}; call(G.lampRow_1966, undefined, t55462, uint32_t(6)); });
}
} else {
if (less(k_27873, Value(0.8), 0)) {
{
(void)({ const Value t55467 = P14_27865; ({ const Value t55468[] = {a2_27866, Value(0.0), Value(w_27867), Value(h4_27868), ({ const Value t55469[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_27874, undefined, t55469, uint32_t(1)); })}; invoke(t55467, NM(204), SITE(34965), t55468, uint32_t(5)); }); });
(void)({ const Value t55470 = P14_27865; ({ const Value t55471[] = {add(a2_27866, Value(0.3)), Value(0.25), Value((w_27867 - 0.6)), Value((h4_27868 - 1.3)), warm14_27878}; invoke(t55470, NM(204), SITE(34966), t55471, uint32_t(5)); }); });
if (big3_27875) {
{
(void)({ const Value t55472 = P14_27865; ({ const Value t55473[] = {listed({listed({listed({add(a2_27866, Value((w_27867 * 0.5))), Value(0.25)}), listed({add(a2_27866, Value((w_27867 * 0.5))), Value((h4_27868 - 1.05))})})}), ({ const Value t55474[] = {listed({Value(90.0), Value(90.0), Value(90.0)})}; call(f3_27874, undefined, t55474, uint32_t(1)); }), Value(1.0)}; invoke(t55472, NM(205), SITE(34967), t55473, uint32_t(3)); }); });
Value what_27897 = ({ const Value t55475[] = {listed({TX(2088), TX(2089), TX(2090), TX(2091), TX(2092), TX(2093)}), s2_27869}; call(G.turnOf_2691, undefined, t55475, uint32_t(2)); }); Value wood4_27898 = ({ const Value t55476[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_27874, undefined, t55476, uint32_t(1)); });
if (equal(what_27897, TX(2089))) {
{ double e_27899 = 0.0;
for (; (e_27899 < 3.0); (e_27899 = (e_27899 + 1.0))) {
{
Value x_27900 = add(a2_27866, Value((w_27867 * (0.2 + (0.24 * e_27899)))));
(void)({ const Value t55478 = P14_27865; ({ const Value t55479[] = {x_27900, Value(1.62), Value(0.13), ({ const Value t55480[] = {listed({Value(214.0), Value(196.0), Value(178.0)})}; call(f3_27874, undefined, t55480, uint32_t(1)); }), Value(false)}; invoke(t55478, NM(207), SITE(34968), t55479, uint32_t(5)); }); });
(void)({ const Value t55481 = P14_27865; ({ const Value t55482[] = {listed({listed({Value((num(x_27900) - 0.24)), Value(1.44)}), listed({add(x_27900, Value(0.24)), Value(1.44)}), listed({add(x_27900, Value(0.17)), Value(0.6)}), listed({Value((num(x_27900) - 0.17)), Value(0.6)})}), ({ const Value t55483[] = {({ Value t55485 = G.BAND_2626; element(t55485, double(i32((num(({ const Value t55484[] = {s2_27869, Value(e_27899), Value(9.0)}; call(G.hash_29, undefined, t55484, uint32_t(3)); })) * 8.0)) | i32(0.0))); })}; call(f3_27874, undefined, t55483, uint32_t(1)); }), Value(false)}; invoke(t55481, NM(203), SITE(34969), t55482, uint32_t(3)); }); });
}
} }
} else {
if ((equal(what_27897, TX(2090)) || equal(what_27897, TX(2092)))) {
{ double e_27901 = 0.0;
for (; (e_27901 < 3.0); (e_27901 = (e_27901 + 1.0))) {
{
Value x_27902 = add(a2_27866, Value((w_27867 * (0.2 + (0.27 * e_27901)))));
(void)({ const Value t55487 = P14_27865; ({ const Value t55488[] = {Value((num(x_27902) - 0.42)), Value(0.95), Value(0.84), Value(0.07), wood4_27898, Value(false)}; invoke(t55487, NM(204), SITE(34970), t55488, uint32_t(6)); }); });
(void)({ const Value t55489 = P14_27865; ({ const Value t55490[] = {Value((num(x_27902) - 0.04)), Value(0.25), Value(0.08), Value(0.7), wood4_27898, Value(false)}; invoke(t55489, NM(204), SITE(34971), t55490, uint32_t(6)); }); });
for (Walk t55491(listed({Value((-1.0)), Value(1.0)})); t55491.next();) { Value d_27903 = t55491.now();
if (less(({ const Value t55492[] = {s2_27869, Value(e_27901), add(Value(20.0), d_27903)}; call(G.hash_29, undefined, t55492, uint32_t(3)); }), Value(0.62), 0)) {
{
(void)({ const Value t55493 = P14_27865; ({ const Value t55494[] = {add(x_27902, Value((num(d_27903) * 0.66))), Value(1.5), Value(0.12), ({ const Value t55495[] = {listed({Value(206.0), Value(176.0), Value(150.0)})}; call(f3_27874, undefined, t55495, uint32_t(1)); }), Value(false)}; invoke(t55493, NM(207), SITE(34972), t55494, uint32_t(5)); }); });
(void)({ const Value t55496 = P14_27865; ({ const Value t55497[] = {listed({listed({add(x_27902, Value((num(d_27903) * 0.5))), Value(1.36)}), listed({add(x_27902, Value((num(d_27903) * 0.84))), Value(1.36)}), listed({add(x_27902, Value((num(d_27903) * 0.88))), Value(0.7)}), listed({add(x_27902, Value((num(d_27903) * 0.46))), Value(0.7)})}), ({ const Value t55498[] = {({ const Value t55501 = ({ Value t55500 = G.BAND_2626; element(t55500, double(i32((num(({ const Value t55499[] = {s2_27869, Value(e_27901), add(Value(30.0), d_27903)}; call(G.hash_29, undefined, t55499, uint32_t(3)); })) * 8.0)) | i32(0.0))); }); ({ const Value t55502[] = {Value(function(w3297, "", 1, {}, 2))}; invoke(t55501, NM(41), SITE(34973), t55502, uint32_t(1)); }); })}; call(f3_27874, undefined, t55498, uint32_t(1)); }), Value(false)}; invoke(t55496, NM(203), SITE(34974), t55497, uint32_t(3)); }); });
}
}
}
(void)({ const Value t55503 = P14_27865; ({ const Value t55504[] = {Value((num(x_27902) - 0.06)), Value(1.02), Value(0.12), Value(0.12), ({ const Value t55505[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_27874, undefined, t55505, uint32_t(1)); }), Value(false)}; invoke(t55503, NM(204), SITE(34975), t55504, uint32_t(6)); }); });
}
} }
} else {
if (equal(what_27897, TX(2093))) {
{ double j_27905 = 0.0;
for (; (j_27905 < 3.0); (j_27905 = (j_27905 + 1.0))) {
{
(void)({ const Value t55507 = P14_27865; ({ const Value t55508[] = {add(a2_27866, Value(0.5)), Value((0.5 + (j_27905 * 0.55))), Value((w_27867 - 1.0)), Value(0.06), wood4_27898, Value(false)}; invoke(t55507, NM(204), SITE(34976), t55508, uint32_t(6)); }); });
{ double e_27906 = 0.0;
for (; (e_27906 < ((w_27867 - 1.2) / 0.3)); (e_27906 = (e_27906 + 1.0))) {
(void)({ const Value t55510 = P14_27865; ({ const Value t55511[] = {({ Value t55512 = add(a2_27866, Value(0.6)); add(t55512, Value((e_27906 * 0.3))); }), Value((0.56 + (j_27905 * 0.55))), Value(0.2), Value((0.3 + (0.1 * num(({ const Value t55513[] = {s2_27869, Value(e_27906), Value(j_27905)}; call(G.hash_29, undefined, t55513, uint32_t(3)); }))))), ({ const Value t55514[] = {({ Value t55516 = G.BAND_2626; element(t55516, double(i32((num(({ const Value t55515[] = {s2_27869, Value(e_27906), Value((j_27905 + 40.0))}; call(G.hash_29, undefined, t55515, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_27874, undefined, t55514, uint32_t(1)); }), Value(false)}; invoke(t55510, NM(204), SITE(34977), t55511, uint32_t(6)); }); });
} }
}
} }
} else {
if (equal(what_27897, TX(2091))) {
{ double e_27907 = 0.0;
for (; (e_27907 < 7.0); (e_27907 = (e_27907 + 1.0))) {
{
Value x_27908 = ({ Value t55518 = add(a2_27866, Value(0.8)); add(t55518, Value(((e_27907 * (w_27867 - 1.6)) / 6.0))); }); Value q3_27909 = ({ Value t55520 = listed({listed({Value(230.0), Value(120.0), Value(150.0)}), listed({Value(240.0), Value(210.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(230.0)}), listed({Value(200.0), Value(80.0), Value(90.0)}), listed({Value(150.0), Value(120.0), Value(200.0)})}); element(t55520, double(i32((num(({ const Value t55519[] = {s2_27869, Value(e_27907), Value(44.0)}; call(G.hash_29, undefined, t55519, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t55521 = P14_27865; ({ const Value t55522[] = {Value((num(x_27908) - 0.16)), Value(0.25), Value(0.32), Value(0.45), ({ const Value t55523[] = {listed({Value(120.0), Value(130.0), Value(134.0)})}; call(f3_27874, undefined, t55523, uint32_t(1)); }), Value(false)}; invoke(t55521, NM(204), SITE(34978), t55522, uint32_t(6)); }); });
(void)({ const Value t55524 = P14_27865; ({ const Value t55525[] = {listed({listed({Value((num(x_27908) - 0.15)), Value(0.7)}), listed({add(x_27908, Value(0.15)), Value(0.7)}), listed({add(x_27908, Value(0.28)), Value(1.15)}), listed({Value((num(x_27908) - 0.28)), Value(1.15)})}), ({ const Value t55526[] = {listed({Value(84.0), Value(122.0), Value(66.0)})}; call(f3_27874, undefined, t55526, uint32_t(1)); }), Value(false)}; invoke(t55524, NM(203), SITE(34979), t55525, uint32_t(3)); }); });
for (Walk t55527(listed({Value((-0.18)), Value(0.0), Value(0.18)})); t55527.next();) { Value d_27910 = t55527.now();
(void)({ const Value t55528 = P14_27865; ({ const Value t55529[] = {add(x_27908, d_27910), Value((1.2 + (0.08 * num(({ const Value t55530[] = {s2_27869, Value(e_27907), Value(((num(d_27910) * 9.0) + 5.0))}; call(G.hash_29, undefined, t55530, uint32_t(3)); }))))), Value(0.1), ({ const Value t55531[] = {q3_27909}; call(f3_27874, undefined, t55531, uint32_t(1)); }), Value(false)}; invoke(t55528, NM(207), SITE(34980), t55529, uint32_t(5)); }); });
}
}
} }
} else {
{ double j_27911 = 0.0;
for (; (j_27911 < 2.0); (j_27911 = (j_27911 + 1.0))) {
{
(void)({ const Value t55533 = P14_27865; ({ const Value t55534[] = {add(a2_27866, Value(0.5)), Value((0.8 + (j_27911 * 0.6))), Value((w_27867 - 1.0)), Value(0.05), ({ const Value t55535[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(f3_27874, undefined, t55535, uint32_t(1)); }), Value(false)}; invoke(t55533, NM(204), SITE(34981), t55534, uint32_t(6)); }); });
{ double e_27912 = 0.0;
for (; (e_27912 < ((w_27867 - 1.4) / 0.62)); (e_27912 = (e_27912 + 1.0))) {
{
(void)({ const Value t55537 = P14_27865; ({ const Value t55538[] = {({ Value t55539 = add(a2_27866, Value(0.7)); add(t55539, Value((e_27912 * 0.62))); }), Value((0.9 + (j_27911 * 0.6))), Value(0.15), Value(0.1), ({ const Value t55540[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_27874, undefined, t55540, uint32_t(1)); }), Value(false)}; invoke(t55537, NM(204), SITE(34982), t55538, uint32_t(6)); }); });
(void)({ const Value t55541 = P14_27865; ({ const Value t55542[] = {({ Value t55543 = add(a2_27866, Value(0.9)); add(t55543, Value((e_27912 * 0.62))); }), Value((0.9 + (j_27911 * 0.6))), Value(0.15), Value(0.1), ({ const Value t55544[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_27874, undefined, t55544, uint32_t(1)); }), Value(false)}; invoke(t55541, NM(204), SITE(34983), t55542, uint32_t(6)); }); });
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
(void)({ const Value t55545[] = {K_27864, P14_27865, add(a2_27866, Value(0.2)), Value((h4_27868 - 0.92)), Value((w_27867 - 0.4)), Value(0.74), ({ const Value t55546[] = {listed({TX(2088), TX(2089), TX(2090), TX(2091), TX(2092), TX(2093)}), s2_27869}; call(G.turnOf_2691, undefined, t55546, uint32_t(2)); }), listed({Value(238.0), Value(234.0), Value(222.0)}), made(SHAPE(511), {listed({Value(48.0), Value(44.0), Value(44.0)}), Value(0.8)})}; call(G.plate2_2645, undefined, t55545, uint32_t(9)); });
}
} else {
{
(void)({ const Value t55547 = P14_27865; ({ const Value t55548[] = {a2_27866, Value(0.0), Value(w_27867), Value(h4_27868), ({ const Value t55549[] = {listed({Value(170.0), Value(164.0), Value(152.0)})}; call(f3_27874, undefined, t55549, uint32_t(1)); })}; invoke(t55547, NM(204), SITE(34984), t55548, uint32_t(5)); }); });
(void)({ const Value t55550 = P14_27865; ({ const Value t55551[] = {add(a2_27866, Value((w_27867 * 0.56))), Value(0.0), Value((w_27867 * 0.36)), Value(2.4), cool_27879}; invoke(t55550, NM(204), SITE(34985), t55551, uint32_t(5)); }); });
(void)({ const Value t55552 = P14_27865; ({ const Value t55553[] = {add(a2_27866, Value(0.2)), Value(0.7), Value((w_27867 * 0.3)), Value(1.9), ({ const Value t55554[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_27874, undefined, t55554, uint32_t(1)); })}; invoke(t55552, NM(204), SITE(34986), t55553, uint32_t(5)); }); });
if (big3_27875) {
{ double e_27913 = 0.0;
for (; (e_27913 < 5.0); (e_27913 = (e_27913 + 1.0))) {
(void)({ const Value t55556 = P14_27865; ({ const Value t55557[] = {add(a2_27866, Value(0.28)), Value((0.84 + (e_27913 * 0.34))), Value(((w_27867 * 0.3) - 0.16)), Value(0.26), ({ const Value t55558[] = {K_27864, ({ Value t55560 = G.BAND_2626; element(t55560, double(i32((num(({ const Value t55559[] = {s2_27869, Value(e_27913)}; call(G.hash_29, undefined, t55559, uint32_t(2)); })) * 8.0)) | i32(0.0))); }), Value(1.0)}; call(G.lit4_2641, undefined, t55558, uint32_t(3)); }), Value(false)}; invoke(t55556, NM(204), SITE(34987), t55557, uint32_t(6)); }); });
} }
}
(void)f3298(K_27864, P14_27865, add(a2_27866, Value((w_27867 * 0.36))), s2_27869, MISSING);
(void)({ const Value t55561[] = {K_27864, P14_27865, a2_27866, Value((h4_27868 - 0.7)), Value(w_27867), Value(0.7), ({ const Value t55562[] = {get(G.WORD_2636, NM(1605), SITE(34988)), s2_27869}; call(G.turnOf_2691, undefined, t55562, uint32_t(2)); }), listed({Value(228.0), Value(226.0), Value(218.0)}), made(SHAPE(511), {listed({Value(50.0), Value(60.0), Value(80.0)}), Value(0.5)})}; call(G.plate2_2645, undefined, t55561, uint32_t(9)); });
}
}
}
}
}
return undefined;
}
// overCity 90351
Value f3382(Value K_28465, Value n3_28466, Value z_28467, Value i0_28468, Value N8_28469, Value x02_28470, Value dx_28471, Value SP_28472, Value Y_28473) { 
Value A3_28474 = ({ Value t56992 = get(K_28465, NM(344), SITE(35656)); element(t56992, get(K_28465, NM(345), SITE(35657))); }); Value B8_28475 = ({ Value t56993 = get(K_28465, NM(344), SITE(35658)); element(t56993, get(K_28465, NM(347), SITE(35659))); });
if (truthy(({ const Value t56996 = ({ const bool t56994 = equal(z_28467, Value(900.0)); !t56994 ? Value(t56994) : f3383(TX(2126), A3_28474, B8_28475); }); truthy(t56996) ? t56996 : ({ const bool t56995 = equal(z_28467, Value(1800.0)); !t56995 ? Value(t56995) : f3383(TX(2127), A3_28474, B8_28475); }); }))) {
for (Walk t56997(listed({Value((num(get(K_28465, NM(81), SITE(35660))) - 2000.0)), get(K_28465, NM(81), SITE(35661)), add(get(K_28465, NM(81), SITE(35662)), Value(2000.0))})); t56997.next();) { Value X_28478 = t56997.now();
{
Value q2_28479 = ({ const Value t56998 = get(K_28465, NM(90), SITE(35663)); ({ const Value t56999[] = {X_28478}; invoke(t56998, NM(64), SITE(35664), t56999, uint32_t(1)); }); });
if ((!equal(X_28478, get(K_28465, NM(81), SITE(35665))) && equal(q2_28479, ({ const Value t57000 = get(K_28465, NM(90), SITE(35666)); ({ const Value t57001[] = {get(K_28465, NM(81), SITE(35667))}; invoke(t57000, NM(64), SITE(35668), t57001, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t57002 = get(get(q2_28479, NM(65), SITE(35669)), NM(1602), SITE(35670)); !truthy(t57002) ? t57002 : Value(equal(z_28467, Value(900.0))); }))) {
(void)f3282(K_28465, (num(({ Value t57003 = get(q2_28479, NM(324), SITE(35671)); add(t57003, get(q2_28479, NM(82), SITE(35672))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t57004 = get(get(q2_28479, NM(65), SITE(35673)), NM(1612), SITE(35674)); !truthy(t57004) ? t57004 : Value(equal(z_28467, Value(1800.0))); }))) {
(void)f3285(K_28465, (num(({ Value t57005 = get(q2_28479, NM(324), SITE(35675)); add(t57005, get(q2_28479, NM(82), SITE(35676))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t57007 = equal(z_28467, Value(1800.0)); !t57007 ? Value(t57007) : ({ const Value t57006 = f3383(TX(1638), A3_28474, B8_28475); truthy(t57006) ? t57006 : f3383(TX(2063), A3_28474, B8_28475); }); }))) {
(void)f3368(K_28465, ({ const Value t57008 = get(K_28465, NM(90), SITE(35677)); ({ const Value t57009[] = {get(K_28465, NM(81), SITE(35678)), Value(function(w3384, "", 1, {}, 2))}; invoke(t57008, NM(266), SITE(35679), t57009, uint32_t(2)); }); }));
}
if (truthy(({ const Value t57011 = ({ const Value t57010 = f3383(TX(1638), A3_28474, B8_28475); !truthy(t57010) ? t57010 : Value(less(z_28467, Value(900.0), 2)); }); !truthy(t57011) ? t57011 : Value(less(z_28467, Value(150.0), 3)); }))) {
(void)f3277(K_28465, z_28467, i0_28468, N8_28469, x02_28470, dx_28471, SP_28472, Y_28473, undefined);
}
if (truthy(({ const Value t57013 = ({ const Value t57012 = f3383(TX(2063), A3_28474, B8_28475); !truthy(t57012) ? t57012 : Value(less(z_28467, Value(900.0), 3)); }); !truthy(t57013) ? t57013 : Value(less(z_28467, Value(3600.0), 2)); }))) {
{
(void)f3277(K_28465, z_28467, i0_28468, N8_28469, x02_28470, dx_28471, SP_28472, Y_28473, TX(2063));
if (equal(z_28467, Value(900.0))) {
for (Walk t57014(listed({Value((num(get(K_28465, NM(81), SITE(35680))) - 1200.0)), get(K_28465, NM(81), SITE(35681)), add(get(K_28465, NM(81), SITE(35682)), Value(1200.0))})); t57014.next();) { Value X_28481 = t57014.now();
{
Value q2_28482 = ({ const Value t57015 = get(K_28465, NM(90), SITE(35683)); ({ const Value t57016[] = {X_28481}; invoke(t57015, NM(64), SITE(35684), t57016, uint32_t(1)); }); });
if ((!equal(X_28481, get(K_28465, NM(81), SITE(35685))) && equal(q2_28482, ({ const Value t57017 = get(K_28465, NM(90), SITE(35686)); ({ const Value t57018[] = {get(K_28465, NM(81), SITE(35687))}; invoke(t57017, NM(64), SITE(35688), t57018, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_28482, NM(65), SITE(35689)), NM(1613), SITE(35690)))) {
(void)f3287(K_28465, ({ Value t57020 = get(q2_28482, NM(324), SITE(35691)); add(t57020, Value((({ Value t57019 = get(q2_28482, NM(82), SITE(35692)); (num(t57019) - num(get(q2_28482, NM(324), SITE(35693)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3382(const Call& c) { (void)c;  return Value(f3382(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 90622
Value w3405(const Call& c) { Globals& G = *now_; (void)c;     Value K2_28624 = c[0]; Value P14_28625 = c[1]; Value r_28626 = c[2]; Value i_28627 = c[3]; Value G14_28628 = c[4]; Value X_28629 = c[5]; 
double n3_28630 = std::fabs(num(i_28627));
if (less(({ const Value t57421[] = {Value(1.0)}; call(r_28626, undefined, t57421, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t57422[] = {K2_28624, P14_28625, Value((num(G14_28628) * 0.4)), Value(7.0), TX(2150), ({ const Value t57423[] = {Value(n3_28630), Value(6.0)}; call(G.mod2_2693, undefined, t57423, uint32_t(2)); })}; call(G.grow2_2680, undefined, t57422, uint32_t(6)); });
(void)({ const Value t57424[] = {K2_28624, P14_28625, Value((num(G14_28628) * 0.78)), Value(2.0)}; call(G.lantern_2737, undefined, t57424, uint32_t(4)); });
(void)({ const Value t57425 = P14_28625; ({ const Value t57426[] = {({ Arr* t57427 = array(3); t57427->push(listed({listed({Value(0.0), Value(0.5)}), listed({G14_28628, Value(0.5)})})); t57427->push(listed({listed({Value(0.0), Value(1.0)}), listed({G14_28628, Value(1.0)})})); spread(t57427, ({ const Value t57428 = global(NM(126), SITE(35851)); ({ const Value t57429[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w3406, "", 2, {G14_28628}, 2))}; invoke(t57428, NM(127), SITE(35852), t57429, uint32_t(2)); }); })); Value{t57427}; }), ({ const Value t57431 = ({ const Value t57430[] = {K2_28624}; call(G.near6_1913, undefined, t57430, uint32_t(1)); }); ({ const Value t57432[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t57431, undefined, t57432, uint32_t(1)); }); }), Value(1.3)}; invoke(t57425, NM(205), SITE(35853), t57426, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t57433[] = {Value(1.0)}; call(r_28626, undefined, t57433, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t57434[] = {K2_28624, P14_28625, Value(0.6), Value((num(G14_28628) - 1.4)), Value(n3_28630)}; call(G.storehouse_2742, undefined, t57434, uint32_t(5)); });
} else {
(void)f3399(K2_28624, P14_28625, 0.2, (num(G14_28628) - 0.5), n3_28630, X_28629);
}
}
return undefined;
}
// function 92374
Value w3468(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29172 = c.fn->held_()[0]; const Value b_29173 = c.fn->held_()[1]; const Value world_29165 = c.fn->held_()[2];  Value X_29174 = c[0]; 
return Value(((less(X_29174, a2_29172, 1) && less(X_29174, b_29173, 0)) && less(({ const Value t59149[] = {get(world_29165, NM(72), SITE(36660)), Value(4811.0), Value((num(X_29174) / 260.0))}; call(G.noise_30, undefined, t59149, uint32_t(3)); }), Value((-0.05)), 1)));
}
// go4 94837
Value f3489(Value c2_29356, Value x_29357, Value y_29358, Value r_29359, Box* cur_29345, Box* subs_29344, Box* M6_29343) { Globals& G = *now_; 
if (!truthy(cur_29345->v)) {
{
(void)({ const Value t59556 = subs_29344->v; ({ const Value t59557[] = {(cur_29345->v = Value(array()))}; invoke(t59556, NM(5), SITE(36897), t59557, uint32_t(1)); }); });
}
}
if (truthy(r_29359)) {
(void)({ const double t59558 = 1.0; set(cur_29345->v, NM(40), Value(t59558), SITE(36898)); t59558; });
}
if (({ Value t59559 = lengthOf(cur_29345->v, SITE(36899)); less(t59559, Value(G.MOST9_2867), 0); })) {
(void)({ const Value t59560 = cur_29345->v; ({ const Value t59561[] = {f3488(c2_29356, x_29357, y_29358, M6_29343)}; invoke(t59560, NM(5), SITE(36900), t59561, uint32_t(1)); }); });
} else {
(void)({ const double t59562 = 1.0; set(cur_29345->v, NM(1545), Value(t59562), SITE(36901)); t59562; });
}
return undefined;
}
// function 95910
Value w3537(const Call& c) { (void)c;     Value x_29644 = c[0]; Value y_29645 = c[1]; 
return Value((num(x_29644) - num(y_29645)));
}
// function 97951
Value w3585(const Call& c) { Globals& G = *now_; (void)c;   const Value l_30027 = c.fn->held_()[0]; const Value by2_30032 = c.fn->held_()[1]; const double G14_30030 = num(c.fn->held_()[2]); const Value box10_30028 = c.fn->held_()[3];  Value i_30045 = c[0]; Value n3_30046 = c[1]; 
Value s2_30047 = element(l_30027, i_30045);
{ double r_30048 = 0.0; bool go4_30049 = true;
for (; (go4_30049 && (r_30048 < 6.0)); (r_30048 = (r_30048 + 1.0))) {
{
(void)(go4_30049 = false);
{ double m3_30050 = 0.0;
for (; less(Value(m3_30050), n3_30046, 0); (m3_30050 = (m3_30050 + 1.0))) {
{
Value q2_30051 = element(l_30027, element(by2_30032, m3_30050));
if (!f3579(i_30045, element(by2_30032, m3_30050), box10_30028)) {
continue;
}
bool wide3_30052 = less(({ const Value t60880[] = {get(s2_30047, NM(297), SITE(37841)), get(s2_30047, NM(597), SITE(37842)), get(q2_30051, NM(297), SITE(37843)), get(q2_30051, NM(597), SITE(37844))}; call(G.cross2_2987, undefined, t60880, uint32_t(4)); }), Value(0.15), 1); bool deep4_30053 = less(({ const Value t60881[] = {get(s2_30047, NM(169), SITE(37845)), ({ Value t60882 = get(s2_30047, NM(169), SITE(37846)); add(t60882, get(s2_30047, NM(827), SITE(37847))); }), get(q2_30051, NM(169), SITE(37848)), ({ Value t60883 = get(q2_30051, NM(169), SITE(37849)); add(t60883, get(q2_30051, NM(827), SITE(37850))); })}; call(G.cross2_2987, undefined, t60881, uint32_t(4)); }), Value(0.15), 1);
if ((wide3_30052 && less(({ const Value t60884[] = {Value(({ double t60887 = ({ Value t60886 = ({ Value t60885 = get(s2_30047, NM(169), SITE(37851)); add(t60885, get(s2_30047, NM(827), SITE(37852))); }); (num(t60886) - num(get(q2_30051, NM(169), SITE(37853)))); }); (t60887 - num(get(q2_30051, NM(827), SITE(37854)))); }))}; call(G.abs10_2978, undefined, t60884, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t60888 = s2_30047; const Value t60890 = get(t60888, NM(827), SITE(37855)); const Value t60891 = add(t60890, Value((less(get(s2_30047, NM(827), SITE(37856)), Value(0.5), 1) ? (-G14_30030) : G14_30030))); set(t60888, NM(827), t60891, SITE(37857)); t60891; });
(void)(go4_30049 = true);
}
}
if ((wide3_30052 && less(({ const Value t60892[] = {Value(({ Value t60893 = get(s2_30047, NM(169), SITE(37858)); (num(t60893) - num(get(q2_30051, NM(169), SITE(37859)))); }))}; call(G.abs10_2978, undefined, t60892, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t60894 = s2_30047; const Value t60896 = get(t60894, NM(169), SITE(37860)); const double t60897 = (num(t60896) - G14_30030); set(t60894, NM(169), Value(t60897), SITE(37861)); t60897; });
(void)({ const Value t60898 = s2_30047; const Value t60900 = get(t60898, NM(827), SITE(37862)); const Value t60901 = add(t60900, Value(G14_30030)); set(t60898, NM(827), t60901, SITE(37863)); t60901; });
(void)(go4_30049 = true);
}
}
if (((((wide3_30052 && deep4_30053) && !truthy(get(s2_30047, NM(209), SITE(37864)))) && !truthy(get(q2_30051, NM(209), SITE(37865)))) && less(({ const Value t60902[] = {Value(({ Value t60903 = get(s2_30047, NM(599), SITE(37866)); (num(t60903) - num(get(q2_30051, NM(599), SITE(37867)))); }))}; call(G.abs10_2978, undefined, t60902, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t60906 = ({ const Value t60904 = get(s2_30047, NM(571), SITE(37868)); ({ const Value t60905[] = {Value(function(w3586, "", 1, {s2_30047, Value(G14_30030)}, 2))}; invoke(t60904, NM(41), SITE(37869), t60905, uint32_t(1)); }); }); set(s2_30047, NM(571), t60906, SITE(37870)); t60906; });
(void)({ const Value t60907 = s2_30047; const Value t60909 = get(t60907, NM(599), SITE(37871)); const double t60910 = (num(t60909) - G14_30030); set(t60907, NM(599), Value(t60910), SITE(37872)); t60910; });
(void)(go4_30049 = true);
}
}
if ((deep4_30053 && less(({ const Value t60911[] = {Value(({ Value t60912 = get(s2_30047, NM(297), SITE(37873)); (num(t60912) - num(get(q2_30051, NM(297), SITE(37874)))); }))}; call(G.abs10_2978, undefined, t60911, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f3580(s2_30047, get(s2_30047, NM(297), SITE(37875)), G14_30030);
(void)({ const Value t60913 = s2_30047; const Value t60915 = get(t60913, NM(297), SITE(37876)); const Value t60916 = add(t60915, Value(G14_30030)); set(t60913, NM(297), t60916, SITE(37877)); t60916; });
(void)(go4_30049 = true);
}
}
if ((deep4_30053 && less(({ const Value t60917[] = {Value(({ Value t60918 = get(s2_30047, NM(597), SITE(37878)); (num(t60918) - num(get(q2_30051, NM(597), SITE(37879)))); }))}; call(G.abs10_2978, undefined, t60917, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f3580(s2_30047, get(s2_30047, NM(597), SITE(37880)), (-G14_30030));
(void)({ const Value t60919 = s2_30047; const Value t60921 = get(t60919, NM(597), SITE(37881)); const double t60922 = (num(t60921) - G14_30030); set(t60919, NM(597), Value(t60922), SITE(37882)); t60922; });
(void)(go4_30049 = true);
}
}
}
} }
}
} }
(void)({ const double t60924 = ({ Value t60923 = get(s2_30047, NM(597), SITE(37883)); (num(t60923) - num(get(s2_30047, NM(297), SITE(37884)))); }); set(s2_30047, NM(32), Value(t60924), SITE(37885)); t60924; });
return undefined;
}
// function 98238
Value w3616(const Call& c) { (void)c;   const Value z_30186 = c.fn->held_()[0]; const double ha_30197 = num(c.fn->held_()[1]); const double hb_30198 = num(c.fn->held_()[2]); const Value a2_30195 = c.fn->held_()[3]; const Value b_30196 = c.fn->held_()[4];  Value v_30209 = c[0]; 
return listed({element(v_30209, 0.0), element(v_30209, 1.0), add(z_30186, f3614(element(v_30209, 0.0), ha_30197, hb_30198, a2_30195, b_30196))});
}
// function 98808
Value w3725(const Call& c) { (void)c;   const double n3_30779 = num(c.fn->held_()[0]); const double more7_30791 = num(c.fn->held_()[1]); const double cx_30780 = num(c.fn->held_()[2]); const Value at11_30776 = c.fn->held_()[3]; const Value f3_30775 = c.fn->held_()[4]; const double y_30792 = num(c.fn->held_()[5]); const double cb_30781 = num(c.fn->held_()[6]);  Value __30793 = c[0]; Value e_30794 = c[1]; 
double a2_30795 = (((num(e_30794) / n3_30779) * M_PI) * 2.0); double c2_30796 = std::cos(a2_30795); double s2_30797 = std::sin(a2_30795); double w_30798 = ((more7_30791 + (2.6 * std::sin(((a2_30795 * 3.0) + cx_30780)))) + (1.5 * std::sin(((a2_30795 * 7.0) + 1.0))));
return ({ const Value t62016[] = {Value((cx_30780 + ((Jsign(c2_30796) * Jpow(std::fabs(c2_30796), 0.6)) * ((({ Value t62017 = get(f3_30775, NM(597), SITE(38839)); (num(t62017) - num(get(f3_30775, NM(297), SITE(38840)))); }) / 2.0) + w_30798)))), Value(y_30792), Value((cb_30781 + ((Jsign(s2_30797) * Jpow(std::fabs(s2_30797), 0.6)) * ((({ Value t62018 = get(f3_30775, NM(1642), SITE(38841)); (num(t62018) - num(get(f3_30775, NM(1641), SITE(38842)))); }) / 2.0) + w_30798))))}; call(at11_30776, undefined, t62016, uint32_t(3)); });
}
// U2 98823
double f3727(Value x_30815, Value c2_30808) { 
return ({ double t62063 = (num(x_30815) - num(get(c2_30808, NM(297), SITE(38882)))); (t62063 / ({ Value t62062 = get(c2_30808, NM(597), SITE(38883)); (num(t62062) - num(get(c2_30808, NM(297), SITE(38884)))); })); });
}
// draw 101976
Value w3861(const Call& c) { (void)c;   const Value o_31659 = c.fn->held_()[0]; const Value A3_31666 = c.fn->held_()[1];  Value c2_31669 = c[0]; Value k_31670 = c[1]; 
(void)({ const Value t63368 = c2_31669; invoke(t63368, NM(54), SITE(39605), nullptr, uint32_t(0)); });
(void)({ Value t63369 = get(o_31659, NM(1365), SITE(39606)); double t63370 = (((-num(get(A3_31666, NM(509), SITE(39607)))) * 100.0) * num(k_31670)); double t63371 = (100.0 * num(k_31670)); f1558(c2_31669, t63369, Value(t63370), Value(0.0), Value(t63371), made(SHAPE(577), {Value(1.0), get(o_31659, NM(229), SITE(39608)), Value(function(w3862, "tone", 1, {}, 2)), TX(281), Value(!truthy(get(o_31659, NM(514), SITE(39609)))), Value(2.0)})); });
(void)({ const Value t63372 = c2_31669; invoke(t63372, NM(61), SITE(39610), nullptr, uint32_t(0)); });
return undefined;
}
// wideH 102170
double f3903(Value y_31844, double zH_31785, Value E2_31755, Value w_31764, Value len_31766, Value Ol_31774) { Globals& G = *now_; 
Value z_31845 = add(Value(zH_31785), y_31844); Value t_31846 = f3902(z_31845, Ol_31774, len_31766); Value s2_31847 = get(E2_31755, NM(1695), SITE(40051));
Value q2_31848 = Value(0.0);
{ double i_31849 = 1.0;
for (; ({ double t64160 = i_31849; less(Value(t64160), lengthOf(s2_31847, SITE(40052)), 0); }); (i_31849 = (i_31849 + 1.0))) {
if (({ double t64161 = (num(t_31846) - 3.0); less(Value(t64161), element(element(s2_31847, i_31849), 1.0), 2); })) {
{
(void)(q2_31848 = ({ const Value t64162[] = {element(element(s2_31847, (i_31849 - 1.0)), 0.0), element(element(s2_31847, i_31849), 0.0), ({ const Value t64163[] = {Value(({ double t64166 = ({ double t64164 = (num(t_31846) - 3.0); (t64164 - num(element(element(s2_31847, (i_31849 - 1.0)), 1.0))); }); (t64166 / Jmax(0.01, ({ Value t64165 = element(element(s2_31847, i_31849), 1.0); (num(t64165) - num(element(element(s2_31847, (i_31849 - 1.0)), 1.0))); }))); }))}; call(G.clamp_25, undefined, t64163, uint32_t(1)); })}; call(G.mix_26, undefined, t64162, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t64169 = ({ const Value t64167 = q2_31848; truthy(t64167) ? t64167 : Value((num(w_31764) / 2.0)); }); (num(t64169) * num(({ const Value t64168[] = {get(E2_31755, NM(418), SITE(40053)), Value((num(z_31845) / num(len_31766)))}; call(G.line4_3155, undefined, t64168, uint32_t(2)); }))); });
}
Value w3903(const Call& c) { (void)c; const double zH_31785 = num(c.fn->held_()[0]); const Value E2_31755 = c.fn->held_()[1]; const Value w_31764 = c.fn->held_()[2]; const Value len_31766 = c.fn->held_()[3]; const Value Ol_31774 = c.fn->held_()[4]; return Value(f3903(c[0], zH_31785, E2_31755, w_31764, len_31766, Ol_31774)); }
// freight 104968
Value f4062(Value P14_32666, Value k_32667, double x_32668, double y_32669, double m3_32670, Value col_32671, bool front5_32672) { Globals& G = *now_; 
Value c2_32673 = get(P14_32666, NM(99), SITE(40487)); Value o_32674 = get(P14_32666, NM(80), SITE(40488)); Value b_32675 = get(P14_32666, NM(107), SITE(40489));
(void)({ const Value t65173 = c2_32673; invoke(t65173, NM(54), SITE(40490), nullptr, uint32_t(0)); });
(void)({ const Value t65174 = c2_32673; ({ const Value t65175[] = {Value(x_32668), Value(y_32669)}; invoke(t65174, NM(153), SITE(40491), t65175, uint32_t(2)); }); });
(void)({ const Value t65176 = c2_32673; ({ const Value t65177[] = {Value(m3_32670), Value(m3_32670)}; invoke(t65176, NM(128), SITE(40492), t65177, uint32_t(2)); }); });
(void)({ const Value t65178 = made(SHAPE(595), {Value(true)}); set(P14_32666, NM(80), t65178, SITE(40493)); t65178; });
(void)({ const Value t65188 = ({ Obj* t65179 = object(6); copyInto(t65179, b_32675); t65179->put(NM(31), col_32671); t65179->put(NM(98), ({ const Value t65180 = col_32671; ({ const Value t65181[] = {Value(function(w4063, "", 1, {}, 2))}; invoke(t65180, NM(41), SITE(40494), t65181, uint32_t(1)); }); })); t65179->put(NM(179), ({ const Value t65182 = col_32671; ({ const Value t65183[] = {Value(function(w4064, "", 1, {}, 2))}; invoke(t65182, NM(41), SITE(40495), t65183, uint32_t(1)); }); })); t65179->put(NM(233), ({ const Value t65184 = col_32671; ({ const Value t65185[] = {Value(function(w4065, "", 1, {}, 2))}; invoke(t65184, NM(41), SITE(40496), t65185, uint32_t(1)); }); })); t65179->put(NM(196), ({ const Value t65186 = col_32671; ({ const Value t65187[] = {Value(function(w4066, "", 1, {}, 2))}; invoke(t65186, NM(41), SITE(40497), t65187, uint32_t(1)); }); })); Value{t65179}; }); set(P14_32666, NM(107), t65188, SITE(40498)); t65188; });
(void)({ const Value t65189 = element(G.KINDS7_3188, k_32667); const Value t65190 = element(t65189, (front5_32672 ? TX(645) : TX(2321))); ({ const Value t65191[] = {P14_32666}; call(t65190, t65189, t65191, uint32_t(1)); }); });
(void)({ const Value t65192 = o_32674; set(P14_32666, NM(80), t65192, SITE(40499)); t65192; });
(void)({ const Value t65193 = b_32675; set(P14_32666, NM(107), t65193, SITE(40500)); t65193; });
(void)({ const Value t65194 = c2_32673; invoke(t65194, NM(61), SITE(40501), nullptr, uint32_t(0)); });
return undefined;
}
// clip 125428
Value w4123(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33015 = c.fn->held_()[0]; const Value C3_33012 = c.fn->held_()[1]; const Value i_33011 = c.fn->held_()[2]; const double s2_33016 = num(c.fn->held_()[3]); const Value near11_33017 = c.fn->held_()[4]; const Value far6_33018 = c.fn->held_()[5];  Value c2_33030 = c[0]; Value kind3_33031 = c[1]; 
if (!truthy(get(q2_33015, NM(425), SITE(40913)))) {
(void)({ const Value t66017 = c2_33030; ({ const Value t66018[] = {f4119(kind3_33031, near11_33017, s2_33016, far6_33018)}; invoke(t66017, NM(254), SITE(40914), t66018, uint32_t(1)); }); });
}
if (truthy(({ const Value t66020 = ({ const bool t66019 = ((equal(kind3_33031, TX(2370)) && !truthy(get(q2_33015, NM(425), SITE(40915)))) && (!equal(get(C3_33012, NM(77), SITE(40916)), TX(1405)) || equal(i_33011, Value(33.0)))); !t66019 ? Value(t66019) : get(get(q2_33015, NM(173), SITE(40917)), NM(161), SITE(40918)); }); !truthy(t66020) ? t66020 : Value(!truthy(element(G.street_default2_3651, i_33011))); }))) {
{
const Value t66021 = listOf(get(get(q2_33015, NM(173), SITE(40919)), NM(161), SITE(40920))); Value a2_33032 = element(t66021, 0.0); Value b_33033 = element(t66021, 1.0); const Value t66023 = listOf(({ const Value t66022 = get(get(q2_33015, NM(173), SITE(40921)), NM(38), SITE(40922)); truthy(t66022) ? t66022 : listed({add(a2_33032, Value(20.0)), add(b_33033, Value(60.0))}); })); Value u_33034 = element(t66023, 0.0); Value v_33035 = element(t66023, 1.0); double n3_33036 = ({ double t66024 = (94.0 - num(b_33033)); (t66024 / (num(v_33035) - num(b_33033))); }); Value p_33038 = ({ const Value t66025[] = {({ Value t66026 = add(TX(2371), f4124(s2_33016, a2_33032, b_33033, u_33034, n3_33036)); add(t66026, (equal(get(C3_33012, NM(77), SITE(40923)), TX(1405)) ? f4124((-s2_33016), a2_33032, b_33033, u_33034, n3_33036) : TX(26))); })}; construct(global(NM(342), SITE(40924)), t66025, uint32_t(1)); });
(void)({ const Value t66027 = c2_33030; ({ const Value t66028[] = {p_33038, TX(194)}; invoke(t66027, NM(254), SITE(40925), t66028, uint32_t(2)); }); });
}
}
return undefined;
}
// face4 130726
Value f4177(Value l_33474, double v_33475, Value x_33444, Value P14_33459, Value light4_33450, Value c2_33458) { Globals& G = *now_; 
(void)({ const Value t67117 = x_33444; invoke(t67117, NM(132), SITE(41513), nullptr, uint32_t(0)); });
(void)({ const Value t67118 = l_33474; ({ const Value t67119[] = {Value(function(w4178, "", 2, {x_33444, P14_33459}, 2))}; invoke(t67118, NM(12), SITE(41514), t67119, uint32_t(1)); }); });
(void)({ const Value t67120 = x_33444; invoke(t67120, NM(137), SITE(41515), nullptr, uint32_t(0)); });
(void)({ const Value t67122 = ({ const Value t67121[] = {f4174(v_33475, light4_33450, c2_33458)}; call(G.css7_3899, undefined, t67121, uint32_t(1)); }); set(x_33444, NM(49), t67122, SITE(41516)); t67122; });
(void)({ const Value t67123 = x_33444; invoke(t67123, NM(134), SITE(41517), nullptr, uint32_t(0)); });
(void)({ const Value t67125 = ({ const Value t67124[] = {f4174(v_33475, light4_33450, c2_33458)}; call(G.css7_3899, undefined, t67124, uint32_t(1)); }); set(x_33444, NM(131), t67125, SITE(41518)); t67125; });
(void)({ const double t67126 = 1.0; set(x_33444, NM(135), Value(t67126), SITE(41519)); t67126; });
(void)({ const Value t67127 = x_33444; invoke(t67127, NM(136), SITE(41520), nullptr, uint32_t(0)); });
return undefined;
}
// function 132118
Value w4218(const Call& c) { (void)c;   const Value finish2_33678 = c.fn->held_()[0];  Value p2_33685 = c[0]; 
return Value(less(p2_33685, finish2_33678, 3));
}
// function 139492
Value w4287(const Call& c) { (void)c;   const Value b_34040 = c.fn->held_()[0];  Value x2_34047 = c[0]; 
return Value(!truthy(({ const Value t68234 = get(b_34040, NM(825), SITE(42483)); ({ const Value t68235[] = {get(x2_34047, NM(1), SITE(42484))}; invoke(t68234, NM(241), SITE(42485), t68235, uint32_t(1)); }); })));
}
// function 139174
Value w4323(const Call& c) { (void)c;   const Value mine4_34134 = c.fn->held_()[0]; Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_34136 = c[0]; 
return Value(!truthy(f4322(x_34136, FAULTS2_33826)));
}
// q2 139788
Value f4382(Value wear3_34283, Value s2_34281) { Globals& G = *now_; 
return ({ const Value t68918[] = {Value(({ double t68920 = (100.0 - (num(wear3_34283) * num(({ const Value t68919[] = {s2_34281, Value(35.0), Value(85.0)}; call(G.between5_4138, undefined, t68919, uint32_t(3)); })))); (t68920 - (5.0 * f4367(s2_34281))); })), Value(12.0), Value(97.0)}; call(G.clamp28_4128, undefined, t68918, uint32_t(3)); });
}
// function 140062
Value w4412(const Call& c) { (void)c;   const Value s2_34392 = c.fn->held_()[0];  Value id2_34404 = c[0]; 
return Value(!truthy(get(element(get(s2_34392, NM(1841), SITE(43346)), id2_34404), NM(1094), SITE(43347))));
}
// enter 141407
Value f4479(Value s2_34636, Value key7_34637, Value ref_34638, double cover3_34639) { Globals& G = *now_; 
(void)({ const Value t70062[] = {s2_34636}; call(G.free2_4290, undefined, t70062, uint32_t(1)); });
Value m3_34640 = f4474(s2_34636, key7_34637, ref_34638);
(void)({ const Value t70063[] = {Value(!truthy(get(m3_34640, NM(820), SITE(44080)))), get(m3_34640, NM(820), SITE(44081))}; call(G.need2_4289, undefined, t70063, uint32_t(2)); });
Value q2_34641 = get(m3_34640, NM(524), SITE(44082));
(void)({ const Value t70064[] = {({ const bool t70065 = !truthy(get(m3_34640, NM(1964), SITE(44083))); t70065 ? Value(t70065) : Value(cover3_34639); }), TX(3056)}; call(G.need2_4289, undefined, t70064, uint32_t(2)); });
if (truthy(({ const double t70069 = cover3_34639; !truthy(t70069) ? Value(t70069) : ({ Value t70067; t70067 = ({ const Value t70068 = get(m3_34640, NM(898), SITE(44084)); if (t70068.none()) goto L70066; get(t70068, NM(1818), SITE(44085)); }); L70066: t70067; }); }))) {
(void)({ const Value t70070[] = {TX(3057)}; call(G.stop_4288, undefined, t70070, uint32_t(1)); });
}
if (truthy(({ const Value t70072 = ({ const double t70071 = cover3_34639; !truthy(t70071) ? Value(t70071) : get(m3_34640, NM(898), SITE(44086)); }); !truthy(t70072) ? t70072 : Value(!truthy(get(get(m3_34640, NM(898), SITE(44087)), NM(1842), SITE(44088)))); }))) {
{
(void)({ const Value t70073[] = {Value(({ Value t70075 = get(s2_34636, NM(1894), SITE(44089)); less(t70075, ({ const Value t70074[] = {s2_34636}; call(G.stamp2_4225, undefined, t70074, uint32_t(1)); }), 2); })), TX(3058)}; call(G.need2_4289, undefined, t70073, uint32_t(2)); });
(void)({ const Value t70076[] = {s2_34636, ({ Value t70078 = get(m3_34640, NM(1963), SITE(44090)); add(t70078, ({ const Value t70077[] = {s2_34636, get(m3_34640, NM(898), SITE(44091))}; call(G.premiumOf_4304, undefined, t70077, uint32_t(2)); })); })}; call(G.cash_4292, undefined, t70076, uint32_t(2)); });
}
}
if (truthy(get(q2_34641, NM(878), SITE(44092)))) {
(void)({ const Value t70079[] = {Value(less(get(s2_34636, NM(18), SITE(44093)), Value(50.0), 3)), TX(3059)}; call(G.need2_4289, undefined, t70079, uint32_t(2)); });
}
if (equal(get(q2_34641, NM(223), SITE(44094)), TX(2985))) {
{
(void)({ const Value t70080[] = {s2_34636}; call(G.evening_4291, undefined, t70080, uint32_t(1)); });
(void)({ const bool t70081 = true; set(s2_34636, NM(1888), Value(t70081), SITE(44095)); t70081; });
}
} else {
(void)({ const bool t70082 = true; set(s2_34636, NM(1889), Value(t70082), SITE(44096)); t70082; });
}
Value e_34642 = ({ const Value t70099 = made(SHAPE(703), {key7_34637, get(q2_34641, NM(9), SITE(44097)), get(q2_34641, NM(18), SITE(44098)), get(q2_34641, NM(1925), SITE(44099)), get(q2_34641, NM(1960), SITE(44100)), (truthy(get(m3_34640, NM(1962), SITE(44101))) ? TX(3060) : ref_34638), get(q2_34641, NM(1300), SITE(44102)), Value(!!truthy(get(q2_34641, NM(1920), SITE(44103)))), Value(!!truthy(get(q2_34641, NM(59), SITE(44104)))), Value(!!truthy(get(q2_34641, NM(1664), SITE(44105)))), Value(!!truthy(get(q2_34641, NM(1286), SITE(44106)))), get(q2_34641, NM(930), SITE(44107)), Value(0.0), get(q2_34641, NM(1958), SITE(44108)), ({ const Value t70083 = get(q2_34641, NM(1423), SITE(44109)); truthy(t70083) ? t70083 : Value(0.0); }), ({ const Value t70084 = get(q2_34641, NM(1882), SITE(44110)); truthy(t70084) ? t70084 : Value(array()); }), ({ const Value t70085 = get(q2_34641, NM(1959), SITE(44111)); truthy(t70085) ? t70085 : Value(0.0); }), ({ const Value t70086 = get(q2_34641, NM(603), SITE(44112)); truthy(t70086) ? t70086 : Value(0.0); }), ({ const Value t70087 = get(q2_34641, NM(1407), SITE(44113)); truthy(t70087) ? t70087 : Value(1.0); }), ({ const Value t70091 = ({ Value t70089; t70089 = ({ const Value t70090 = get(m3_34640, NM(898), SITE(44114)); if (t70090.none()) goto L70088; get(t70090, NM(78), SITE(44115)); }); L70088: t70089; }); !t70091.none() ? t70091 : get(q2_34641, NM(878), SITE(44116)); }), ({ const Value t70092 = get(q2_34641, NM(1420), SITE(44117)); truthy(t70092) ? t70092 : TX(26); }), (truthy(get(m3_34640, NM(898), SITE(44122))) ? ({ const Value t70094 = ({ Value t70093 = get(get(s2_34636, NM(1802), SITE(44118)), NM(1908), SITE(44119)); element(t70093, get(get(m3_34640, NM(898), SITE(44120)), NM(78), SITE(44121))); }); !t70094.none() ? t70094 : Value(99.0); }) : Value(99.0)), TX(3061), TX(26), null, null, null, Value(0.0), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), Value(0.0), Value(0.0), Value((equal(key7_34637, TX(3025)) || equal(get(q2_34641, NM(9), SITE(44123)), TX(3020)))), ({ const Value t70098 = ({ Value t70096; t70096 = ({ const Value t70097 = get(m3_34640, NM(1962), SITE(44124)); if (t70097.none()) goto L70095; get(t70097, NM(14), SITE(44125)); }); L70095: t70096; }); truthy(t70098) ? t70098 : Value(0.0); }), Value(0.0)}); set(s2_34636, NM(1899), t70099, SITE(44126)); t70099; });
if (truthy(get(m3_34640, NM(1962), SITE(44127)))) {
{
(void)({ const Value t70100 = get(m3_34640, NM(898), SITE(44128)); set(e_34642, NM(878), t70100, SITE(44129)); t70100; });
(void)({ const Value t70101 = get(get(m3_34640, NM(1962), SITE(44130)), NM(1682), SITE(44131)); set(e_34642, NM(924), t70101, SITE(44132)); t70101; });
(void)({ const Value t70102 = Value(array()); set(s2_34636, NM(1897), t70102, SITE(44133)); t70102; });
}
}
if (truthy(get(q2_34641, NM(878), SITE(44134)))) {
{
(void)({ const Value t70105 = ({ Obj* t70103 = object(3); copyInto(t70103, ({ const Value t70104[] = {s2_34636, made(SHAPE(679), {Value(0.0), Value(0.0)})}; call(G.lent_4313, undefined, t70104, uint32_t(2)); })); t70103->put(NM(78), get(q2_34641, NM(878), SITE(44135))); t70103->put(NM(1824), made(SHAPE(669), {TX(2797), Value(95.0)})); Value{t70103}; }); set(e_34642, NM(878), t70105, SITE(44136)); t70105; });
(void)({ const Value t70106 = TX(3060); set(e_34642, NM(1965), t70106, SITE(44137)); t70106; });
(void)({ const bool t70107 = true; set(e_34642, NM(1003), Value(t70107), SITE(44138)); t70107; });
}
}
Value car3_34643 = ({ const Value t70108[] = {s2_34636}; call(G.carOf_4303, undefined, t70108, uint32_t(1)); });
if (truthy(({ const bool t70109 = !truthy(get(e_34642, NM(14), SITE(44139))); !t70109 ? Value(t70109) : get(q2_34641, NM(1881), SITE(44140)); }))) {
(void)f4379(s2_34636, Value((-num(get(q2_34641, NM(1881), SITE(44141))))), TX(3062));
}
if (truthy(({ const Value t70111 = ({ const double t70110 = cover3_34639; !truthy(t70110) ? Value(t70110) : Value(!truthy(get(car3_34643, NM(1842), SITE(44142)))); }); !truthy(t70111) ? t70111 : Value(!truthy(get(e_34642, NM(878), SITE(44143)))); }))) {
{
Value p_34644 = ({ const Value t70112[] = {s2_34636, car3_34643}; call(G.premiumOf_4304, undefined, t70112, uint32_t(2)); });
(void)f4379(s2_34636, Value((-num(p_34644))), TX(3063));
(void)({ const Value t70113 = p_34644; set(e_34642, NM(816), t70113, SITE(44144)); t70113; });
(void)({ const Value t70115 = ({ const Value t70114[] = {s2_34636, car3_34643}; call(G.riskOf_4305, undefined, t70114, uint32_t(2)); }); set(e_34642, NM(1115), t70115, SITE(44145)); t70115; });
(void)({ const Value t70117 = ({ const Value t70116[] = {Value((f4383(car3_34643) * 0.84))}; call(G.round52_4133, undefined, t70116, uint32_t(1)); }); set(e_34642, NM(1972), t70117, SITE(44146)); t70117; });
}
}
if (!truthy(get(e_34642, NM(878), SITE(44147)))) {
{
Value went_34645 = ({ const Value t70118[] = {s2_34636, q2_34641, car3_34643}; call(G.isThere_4310, undefined, t70118, uint32_t(3)); });
if (truthy(({ const Value t70119 = get(q2_34641, NM(1961), SITE(44148)); !truthy(t70119) ? t70119 : Value(!truthy(went_34645)); }))) {
(void)f4379(s2_34636, Value((-num(get(q2_34641, NM(1961), SITE(44149))))), TX(3051));
}
if (!truthy(went_34645)) {
(void)f4379(s2_34636, Value((-num(({ const Value t70120[] = {q2_34641, car3_34643}; call(G.tripFuel_4311, undefined, t70120, uint32_t(2)); })))), TX(17));
}
}
}
if (truthy(get(q2_34641, NM(1920), SITE(44150)))) {
{
(void)({ const Value t70125 = ({ const Value t70121[] = {({ Value t70124 = ({ const Value t70122[] = {car3_34643, get(q2_34641, NM(1300), SITE(44151))}; call(G.expected_4222, undefined, t70122, uint32_t(2)); }); add(t70124, Value((less(lengthOf(({ const Value t70123[] = {car3_34643, get(q2_34641, NM(1300), SITE(44152))}; call(G.lastRuns_4221, undefined, t70123, uint32_t(2)); }), SITE(44153)), Value(2.0), 0) ? 0.06 : 0.0))); })}; call(G.r2_4129, undefined, t70121, uint32_t(1)); }); set(e_34642, NM(1921), t70125, SITE(44154)); t70125; });
if (truthy(get(q2_34641, NM(1023), SITE(44155)))) {
(void)({ const Value t70127 = ({ const Value t70126[] = {get(e_34642, NM(1921), SITE(44156)), get(q2_34641, NM(1023), SITE(44157)), get(q2_34641, NM(587), SITE(44158))}; call(G.clamp28_4128, undefined, t70126, uint32_t(3)); }); set(e_34642, NM(1921), t70127, SITE(44159)); t70127; });
}
}
}
if (equal(get(q2_34641, NM(9), SITE(44160)), TX(511))) {
{
(void)({ const Value t70132 = ({ const Value t70128[] = {s2_34636, ({ Arr* t70129 = array(2); t70129->push(TX(2701)); spread(t70129, ({ const Value t70130 = f4392(s2_34636, get(q2_34641, NM(1925), SITE(44161))); ({ const Value t70131[] = {Value(0.0), Value(15.0)}; invoke(t70130, NM(187), SITE(44162), t70131, uint32_t(2)); }); })); Value{t70129}; })}; call(G.shuffle_4140, undefined, t70128, uint32_t(2)); }); set(e_34642, NM(1969), t70132, SITE(44163)); t70132; });
for (Walk t70133(({ const Value t70134 = global(NM(2), SITE(44164)); ({ const Value t70135[] = {G.CLASSES_4169}; invoke(t70134, NM(415), SITE(44165), t70135, uint32_t(1)); }); })); t70133.next();) { Value c2_34646 = t70133.now();
if (!equal(c2_34646, get(q2_34641, NM(1925), SITE(44166)))) {
(void)({ Value t70137 = add(TX(3064), c2_34646); ({ const Value t70136 = f4398(s2_34636, c2_34646); put(e_34642, t70137, t70136); t70136; }); });
}
}
for (Walk t70138(get(e_34642, NM(1969), SITE(44167))); t70138.next();) { Value id_34647 = t70138.now();
(void)({ const Value t70139[] = {s2_34636, get(q2_34641, NM(1925), SITE(44168)), id_34647, Value(16.0)}; call(G.score_4233, undefined, t70139, uint32_t(4)); });
}
}
}
if (equal(get(q2_34641, NM(9), SITE(44169)), TX(3002))) {
{
Value l_34648 = ({ const Value t70152 = ({ const Value t70140[] = {s2_34636, ({ const Value t70150 = ({ Arr* t70141 = array(1); spread(t70141, ({ const Value t70142[] = {({ Arr* t70143 = array(3); spread(t70143, ({ const Value t70144 = global(NM(2), SITE(44170)); ({ const Value t70145[] = {G.RIVALS_4186}; invoke(t70144, NM(415), SITE(44171), t70145, uint32_t(1)); }); })); spread(t70143, ({ const Value t70146 = get(get(s2_34636, NM(1835), SITE(44172)), NM(1973), SITE(44173)); ({ const Value t70147[] = {Value(function(w4480, "", 1, {}, 2))}; invoke(t70146, NM(41), SITE(44174), t70147, uint32_t(1)); }); })); spread(t70143, ({ const Value t70148 = get(get(s2_34636, NM(1835), SITE(44175)), NM(1664), SITE(44176)); ({ const Value t70149[] = {Value(function(w4481, "", 1, {}, 2))}; invoke(t70148, NM(41), SITE(44177), t70149, uint32_t(1)); }); })); Value{t70143}; })}; construct(global(NM(428), SITE(44178)), t70142, uint32_t(1)); })); Value{t70141}; }); ({ const Value t70151[] = {Value(function(w4482, "", 1, {s2_34636}, 2))}; invoke(t70150, NM(4), SITE(44179), t70151, uint32_t(1)); }); })}; call(G.shuffle_4140, undefined, t70140, uint32_t(2)); }); ({ const Value t70153[] = {Value(0.0), Value((Jpow(2.0, num(get(q2_34641, NM(930), SITE(44180)))) - 1.0))}; invoke(t70152, NM(187), SITE(44181), t70153, uint32_t(2)); }); });
while (({ Value t70154 = lengthOf(l_34648, SITE(44182)); less(t70154, Value((Jpow(2.0, num(get(q2_34641, NM(930), SITE(44183)))) - 1.0)), 0); })) {
{
Value n3_34652 = glue({({ const Value t70155[] = {s2_34636, G.FIRST4_4189}; call(G.pick4_4137, undefined, t70155, uint32_t(2)); }), TX(183), ({ const Value t70156[] = {s2_34636, G.LAST_4190}; call(G.pick4_4137, undefined, t70156, uint32_t(2)); })});
if (truthy(({ const Value t70157 = l_34648; ({ const Value t70158[] = {n3_34652}; invoke(t70157, NM(241), SITE(44184), t70158, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t70159 = l_34648; ({ const Value t70160[] = {n3_34652}; invoke(t70159, NM(5), SITE(44185), t70160, uint32_t(1)); }); });
(void)({ Value t70171 = ({ const Value t70169 = e_34642; Value t70168 = get(t70169, NM(1370), SITE(44189)); if (!truthy(t70168)) { t70168 = Value(object()); set(t70169, NM(1370), t70168, SITE(44190)); } t70168; }); ({ const Value t70170 = made(SHAPE(704), {n3_34652, ({ const Value t70161[] = {s2_34636, ({ const Value t70162 = get(G.LOCALCARS_4191, NM(1973), SITE(44186)); ({ const Value t70163[] = {get(G.LOCALCARS_4191, NM(1664), SITE(44187))}; invoke(t70162, NM(360), SITE(44188), t70163, uint32_t(1)); }); })}; call(G.pick4_4137, undefined, t70161, uint32_t(2)); }), ({ const Value t70164[] = {({ const Value t70165[] = {s2_34636, Value(0.05), Value(0.1)}; call(G.between5_4138, undefined, t70165, uint32_t(3)); })}; call(G.r3_4130, undefined, t70164, uint32_t(1)); }), Value(0.03), Value(0.035), Value(0.8), ({ const Value t70166[] = {({ const Value t70167[] = {s2_34636, Value(0.99), Value(1.03)}; call(G.between5_4138, undefined, t70167, uint32_t(3)); })}; call(G.r3_4130, undefined, t70166, uint32_t(1)); }), Value(0.01)}); put(t70171, n3_34652, t70170); t70170; }); });
}
}
(void)({ const Value t70174 = ({ const Value t70172[] = {s2_34636, ({ Arr* t70173 = array(2); t70173->push(TX(2701)); spread(t70173, l_34648); Value{t70173}; })}; call(G.shuffle_4140, undefined, t70172, uint32_t(2)); }); set(e_34642, NM(1969), t70174, SITE(44191)); t70174; });
}
}
if (equal(get(q2_34641, NM(167), SITE(44192)), TX(2997))) {
(void)({ const Value t70181 = ({ Arr* t70175 = array(2); t70175->push(TX(2701)); spread(t70175, ({ const Value t70179 = ({ const Value t70177 = ({ const Value t70176[] = {s2_34636, get(get(s2_34636, NM(1835), SITE(44193)), NM(1974), SITE(44194))}; call(G.shuffle_4140, undefined, t70176, uint32_t(2)); }); ({ const Value t70178[] = {Value(0.0), Value(3.0)}; invoke(t70177, NM(187), SITE(44195), t70178, uint32_t(2)); }); }); ({ const Value t70180[] = {Value(function(w4483, "", 1, {}, 2))}; invoke(t70179, NM(41), SITE(44196), t70180, uint32_t(1)); }); })); Value{t70175}; }); set(e_34642, NM(1969), t70181, SITE(44197)); t70181; });
} else {
if (equal(get(q2_34641, NM(9), SITE(44198)), TX(2796))) {
{
Value c2_34654 = ({ const Value t70182[] = {s2_34636}; call(G.classFor_4278, undefined, t70182, uint32_t(1)); }); Value l_34655 = ({ const Value t70188 = ({ const Value t70183[] = {s2_34636, ({ const Value t70186 = ({ const Value t70184 = global(NM(2), SITE(44199)); ({ const Value t70185[] = {G.RIVALS_4186}; invoke(t70184, NM(415), SITE(44200), t70185, uint32_t(1)); }); }); ({ const Value t70187[] = {Value(function(w4484, "", 1, {s2_34636}, 2))}; invoke(t70186, NM(4), SITE(44201), t70187, uint32_t(1)); }); })}; call(G.shuffle_4140, undefined, t70183, uint32_t(2)); }); ({ const Value t70189[] = {Value(0.0), Value(4.0)}; invoke(t70188, NM(187), SITE(44202), t70189, uint32_t(2)); }); });
(void)({ const Value t70197 = ({ const Value t70190[] = {s2_34636, ({ const Value t70195 = ({ Arr* t70191 = array(3); t70191->push(TX(2701)); spread(t70191, l_34655); spread(t70191, ({ const Value t70193 = ({ const Value t70192[] = {s2_34636, element(get(s2_34636, NM(1835), SITE(44203)), c2_34654)}; call(G.shuffle_4140, undefined, t70192, uint32_t(2)); }); ({ const Value t70194[] = {Value(function(w4485, "", 1, {}, 2))}; invoke(t70193, NM(41), SITE(44204), t70194, uint32_t(1)); }); })); Value{t70191}; }); ({ const Value t70196[] = {Value(0.0), Value(8.0)}; invoke(t70195, NM(187), SITE(44205), t70196, uint32_t(2)); }); })}; call(G.shuffle_4140, undefined, t70190, uint32_t(2)); }); set(e_34642, NM(1969), t70197, SITE(44206)); t70197; });
}
}
}
if (equal(get(q2_34641, NM(9), SITE(44207)), TX(2925))) {
{
Value l_34658 = ({ const Value t70203 = ({ const Value t70198[] = {s2_34636, ({ const Value t70201 = ({ const Value t70199 = global(NM(2), SITE(44208)); ({ const Value t70200[] = {G.RIVALS_4186}; invoke(t70199, NM(415), SITE(44209), t70200, uint32_t(1)); }); }); ({ const Value t70202[] = {Value(function(w4486, "", 1, {q2_34641, s2_34636}, 2))}; invoke(t70201, NM(4), SITE(44210), t70202, uint32_t(1)); }); })}; call(G.shuffle_4140, undefined, t70198, uint32_t(2)); }); ({ const Value t70204[] = {Value(0.0), Value(4.0)}; invoke(t70203, NM(187), SITE(44211), t70204, uint32_t(2)); }); }); Value names6_34659 = ({ const Value t70206 = ({ const Value t70205[] = {s2_34636, get(get(s2_34636, NM(1835), SITE(44212)), NM(1664), SITE(44213))}; call(G.shuffle_4140, undefined, t70205, uint32_t(2)); }); ({ const Value t70207[] = {Value(function(w4487, "", 1, {}, 2))}; invoke(t70206, NM(41), SITE(44214), t70207, uint32_t(1)); }); });
(void)({ const Value t70209 = ({ Arr* t70208 = array(2); t70208->push(TX(2701)); spread(t70208, l_34658); Value{t70208}; }); set(e_34642, NM(1969), t70209, SITE(44215)); t70209; });
while (less(lengthOf(get(e_34642, NM(1969), SITE(44216)), SITE(44217)), Value(8.0), 0)) {
{
Value n3_34662 = element(names6_34659, lengthOf(get(e_34642, NM(1969), SITE(44218)), SITE(44219)));
(void)({ const Value t70210 = get(e_34642, NM(1969), SITE(44220)); ({ const Value t70211[] = {n3_34662}; invoke(t70210, NM(5), SITE(44221), t70211, uint32_t(1)); }); });
(void)({ Value t70221 = ({ const Value t70219 = e_34642; Value t70218 = get(t70219, NM(1975), SITE(44225)); if (!truthy(t70218)) { t70218 = Value(object()); set(t70219, NM(1975), t70218, SITE(44226)); } t70218; }); ({ const Value t70220 = (equal(get(q2_34641, NM(1960), SITE(44224)), TX(2996)) ? ({ const Value t70212[] = {s2_34636, car3_34643}; call(G.otherBuilder_4314, undefined, t70212, uint32_t(2)); }) : made(SHAPE(705), {({ const Value t70213[] = {s2_34636, ({ const Value t70214 = get(q2_34641, NM(1363), SITE(44222)); ({ const Value t70215[] = {Value(function(w4488, "", 1, {q2_34641}, 2))}; invoke(t70214, NM(4), SITE(44223), t70215, uint32_t(1)); }); })}; call(G.pick4_4137, undefined, t70213, uint32_t(2)); }), ({ const Value t70216[] = {({ const Value t70217[] = {s2_34636, Value(0.97), Value(1.03)}; call(G.between5_4138, undefined, t70217, uint32_t(3)); })}; call(G.r3_4130, undefined, t70216, uint32_t(1)); })})); put(t70221, n3_34662, t70220); t70220; }); });
}
}
(void)({ const Value t70223 = ({ const Value t70222[] = {s2_34636, get(e_34642, NM(1969), SITE(44227))}; call(G.shuffle_4140, undefined, t70222, uint32_t(2)); }); set(e_34642, NM(1969), t70223, SITE(44228)); t70223; });
}
}
if (equal(get(q2_34641, NM(9), SITE(44229)), TX(3020))) {
{
(void)({ const Value t70225 = ({ Obj* t70224 = object(1); copyInto(t70224, get(q2_34641, NM(192), SITE(44230))); Value{t70224}; }); set(e_34642, NM(192), t70225, SITE(44231)); t70225; });
(void)({ const Value t70226 = get(get(q2_34641, NM(192), SITE(44232)), NM(1682), SITE(44233)); set(e_34642, NM(1967), t70226, SITE(44234)); t70226; });
(void)({ const Value t70227 = get(get(q2_34641, NM(192), SITE(44235)), NM(900), SITE(44236)); set(e_34642, NM(894), t70227, SITE(44237)); t70227; });
(void)({ const Value t70230 = ({ const Value t70228 = get(s2_34636, NM(1825), SITE(44238)); ({ const Value t70229[] = {Value(function(w4489, "", 1, {q2_34641}, 2))}; invoke(t70228, NM(4), SITE(44239), t70229, uint32_t(1)); }); }); set(s2_34636, NM(1825), t70230, SITE(44240)); t70230; });
(void)({ const Value t70231 = listed({TX(2701), get(e_34642, NM(1967), SITE(44241))}); set(e_34642, NM(1969), t70231, SITE(44242)); t70231; });
}
}
if (equal(get(q2_34641, NM(9), SITE(44243)), TX(2934))) {
{
(void)({ const Value t70234 = listed({TX(2701), add(TX(3065), ({ const Value t70232[] = {({ const Value t70233[] = {get(q2_34641, NM(878), SITE(44244))}; call(G.foeOf_4308, undefined, t70233, uint32_t(1)); })}; call(G.carName_4149, undefined, t70232, uint32_t(1)); }))}); set(e_34642, NM(1969), t70234, SITE(44245)); t70234; });
(void)({ const Value t70236 = ({ const Value t70235[] = {get(q2_34641, NM(878), SITE(44246))}; call(G.foeOf_4308, undefined, t70235, uint32_t(1)); }); set(e_34642, NM(1976), t70236, SITE(44247)); t70236; });
}
}
if (equal(get(q2_34641, NM(9), SITE(44248)), TX(3009))) {
{
(void)({ const Value t70245 = ({ const Value t70244 = ({ Value t70238; t70238 = ({ const Value t70240 = ({ Value t70239 = get(s2_34636, NM(980), SITE(44249)); element(t70239, glue({get(car3_34643, NM(78), SITE(44250)), TX(2621), get(q2_34641, NM(1300), SITE(44251))})); }); if (t70240.none()) goto L70237; get(t70240, NM(1919), SITE(44252)); }); L70237: t70238; }); !t70244.none() ? t70244 : ({ const Value t70241[] = {Value((num(({ Value t70243 = get(({ Value t70242 = G.T3_4148; element(t70242, get(car3_34643, NM(78), SITE(44253))); }), NM(1774), SITE(44254)); element(t70243, get(q2_34641, NM(1300), SITE(44255))); })) * 0.99))}; call(G.r3_4130, undefined, t70241, uint32_t(1)); }); }); set(e_34642, NM(723), t70245, SITE(44256)); t70245; });
}
}
if (truthy(({ const Value t70246 = listed({TX(511), TX(2925), TX(3002), TX(2796)}); ({ const Value t70247[] = {get(q2_34641, NM(9), SITE(44257))}; invoke(t70246, NM(241), SITE(44258), t70247, uint32_t(1)); }); }))) {
(void)({ const Value t70248[] = {s2_34636, Value((less(get(s2_34636, NM(18), SITE(44259)), Value(50.0), 0) ? 0.5 : 0.2))}; call(G.known2_4203, undefined, t70248, uint32_t(2)); });
}
if (truthy(get(q2_34641, NM(930), SITE(44260)))) {
(void)f4490(s2_34636);
}
return undefined;
}
// function 141982
Value w4526(const Call& c) { (void)c;     Value x_34836 = c[0]; 
return ({ const Value t71049 = regex(TX(3229), ""); ({ const Value t71050[] = {x_34836}; invoke(t71049, NM(186), SITE(45172), t71050, uint32_t(1)); }); });
}
// function 142271
Value w4587(const Call& c) { (void)c;   const Value s2_34929 = c.fn->held_()[0];  Value g_34980 = c[0]; 
return ({ Obj* t71605 = object(2); copyInto(t71605, g_34980); t71605->put(NM(1843), ({ const Value t71606 = get(g_34980, NM(1843), SITE(45709)); ({ const Value t71607[] = {Value(function(w4588, "", 1, {s2_34929}, 2))}; invoke(t71606, NM(41), SITE(45710), t71607, uint32_t(1)); }); })); Value{t71605}; });
}
// function 143718
Value w4677(const Call& c) { (void)c;     Value p2_35332 = c[0]; 
(void)({ const Value t72424 = p2_35332; ({ const Value t72425[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(1532), Value(0.8), Value(0.008)}; invoke(t72424, NM(97), SITE(46242), t72425, uint32_t(7)); }); });
(void)({ const Value t72426 = p2_35332; ({ const Value t72427[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(1525), Value(0.5), Value(0.005)}; invoke(t72426, NM(97), SITE(46243), t72427, uint32_t(7)); }); });
return undefined;
}
// function 144518
Value w4747(const Call& c) { (void)c;     Value p2_35612 = c[0]; 
(void)({ const Value t72979 = p2_35612; ({ const Value t72980[] = {TX(3696), TX(3579), TX(3697), Value(0.006)}; invoke(t72979, NM(755), SITE(46571), t72980, uint32_t(4)); }); });
return undefined;
}
// function 144530
Value w4751(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35618 = c[0]; 
(void)({ const Value t72988 = p2_35618; ({ const Value t72989[] = {TX(3700), TX(3701)}; invoke(t72988, NM(755), SITE(46578), t72989, uint32_t(2)); }); });
(void)({ const Value t72990 = p2_35618; ({ const Value t72991[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(3702), G.BRASS_4438, Value(0.008)}; invoke(t72990, NM(97), SITE(46579), t72991, uint32_t(7)); }); });
(void)({ const Value t72992 = p2_35618; ({ const Value t72993[] = {({ const Value t72994 = global(NM(126), SITE(46580)); ({ const Value t72995[] = {made(SHAPE(9), {Value(8.0)}), Value(function(w4752, "", 2, {}, 2))}; invoke(t72994, NM(127), SITE(46581), t72995, uint32_t(2)); }); }), TX(3703)}; invoke(t72992, NM(571), SITE(46582), t72993, uint32_t(2)); }); });
(void)({ const Value t72996 = p2_35618; ({ const Value t72997[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_4438}; invoke(t72996, NM(80), SITE(46583), t72997, uint32_t(4)); }); });
(void)({ const Value t72998 = p2_35618; ({ const Value t72999[] = {Value(0.21), Value(0.51), Value(0.158), TX(3704)}; invoke(t72998, NM(80), SITE(46584), t72999, uint32_t(4)); }); });
return undefined;
}
// function 144989
Value w4786(const Call& c) { (void)c;     Value p2_35724 = c[0]; 
(void)({ const Value t73301 = p2_35724; ({ const Value t73302[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(3784)}; invoke(t73301, NM(97), SITE(46742), t73302, uint32_t(5)); }); });
(void)({ const Value t73303 = p2_35724; ({ const Value t73304[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(3785), Value(0.006)}; invoke(t73303, NM(156), SITE(46743), t73304, uint32_t(3)); }); });
(void)({ const Value t73305 = p2_35724; ({ const Value t73306[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(3778), Value(0.0)}; invoke(t73305, NM(97), SITE(46744), t73306, uint32_t(6)); }); });
(void)({ const Value t73307 = p2_35724; ({ const Value t73308[] = {TX(3786), Value(0.11), Value(0.02), Value(0.017), TX(3710)}; invoke(t73307, NM(93), SITE(46745), t73308, uint32_t(5)); }); });
return undefined;
}
// function 146568
Value w4917(const Call& c) { (void)c;     Value p2_36132 = c[0]; 
(void)({ const Value t74640 = p2_36132; ({ const Value t74641[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(3973)}; invoke(t74640, NM(97), SITE(47450), t74641, uint32_t(5)); }); });
(void)({ const Value t74642 = p2_36132; ({ const Value t74643[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4027), Value(0.0)}; invoke(t74642, NM(97), SITE(47451), t74643, uint32_t(6)); }); });
(void)({ const Value t74644 = listed({listed({TX(3542), Value(0.1), TX(4028)}), listed({TX(4029), Value(0.2), TX(4030)}), listed({TX(4031), Value(0.3), TX(3790)})}); ({ const Value t74645[] = {Value(function(w4918, "", 1, {p2_36132}, 2))}; invoke(t74644, NM(12), SITE(47452), t74645, uint32_t(1)); }); });
(void)({ const Value t74646 = p2_36132; ({ const Value t74647[] = {TX(4032), Value(0.2), Value((-0.035)), Value(0.034), TX(3888)}; invoke(t74646, NM(93), SITE(47453), t74647, uint32_t(5)); }); });
return undefined;
}
// hot3 147634
double f5013(Value t_36428, double dies_36423) { Globals& G = *now_; 
return ({ double t75327 = (0.9 * num(({ const Value t75325[] = {t_36428, Value(2.6), Value(dies_36423)}; call(G.S19_4564, undefined, t75325, uint32_t(3)); }))); (t75327 * (1.0 - (0.75 * num(({ const Value t75326[] = {t_36428, Value(dies_36423), Value((dies_36423 + 5.0))}; call(G.S19_4564, undefined, t75326, uint32_t(3)); }))))); });
}
// function 147836
Value w5094(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36655 = c.fn->held_()[0]; const Value X_36652 = c.fn->held_()[1]; const bool v_36651 = truthy(c.fn->held_()[2]);  Value p_36659 = c[0]; 
if (truthy(({ const Value t75701[] = {t_36655, Value(3.6), Value(8.0)}; call(G.on6_4565, undefined, t75701, uint32_t(3)); }))) {
(void)({ const Value t75702 = p_36659; ({ const Value t75703[] = {add(X_36652, Value(0.58)), Value(1.1), Value(function(w5095, "", 1, {Value(v_36651)}, 2))}; invoke(t75702, NM(404), SITE(48100), t75703, uint32_t(3)); }); });
}
if (less(t_36655, Value(9.0), 1)) {
(void)({ const Value t75704 = p_36659; ({ const Value t75705[] = {add(X_36652, Value(0.72)), Value(1.12), Value(function(w5096, "", 1, {}, 2))}; invoke(t75704, NM(404), SITE(48101), t75705, uint32_t(3)); }); });
}
return undefined;
}
// at 147924
Value w5112(const Call& c) { Globals& G = *now_; (void)c;   const double b_36704 = num(c.fn->held_()[0]); const double a2_36703 = num(c.fn->held_()[1]); const Value from3_36714 = c.fn->held_()[2]; const double go4_36709 = num(c.fn->held_()[3]); const double top2_36710 = num(c.fn->held_()[4]); const Value G14_36702 = c.fn->held_()[5]; const Value x02_36707 = c.fn->held_()[6]; const Value x12_36708 = c.fn->held_()[7]; const Value tall_36713 = c.fn->held_()[8]; const double m3_36712 = num(c.fn->held_()[9]); const double c2_36705 = num(c.fn->held_()[10]); const double d_36706 = num(c.fn->held_()[11]); const double back4_36715 = num(c.fn->held_()[12]); const double low9_36711 = num(c.fn->held_()[13]);  Value t_36716 = c[0]; 
if (less(t_36716, Value(b_36704), 0)) {
{
Value u2_36719 = ({ const Value t75879[] = {Value(((num(t_36716) - a2_36703) / (b_36704 - a2_36703)))}; call(G.clamp38_4607, undefined, t75879, uint32_t(1)); }); Value x2_36720 = add(from3_36714, Value((go4_36709 * num(u2_36719))));
return made(SHAPE(850), {x2_36720, Value(top2_36710), Value(1.0), (less(t_36716, Value(a2_36703), 0) ? (less(get(G14_36702, NM(401), SITE(48214)), Value(2.1), 1) ? listed({listed({Value((num(x02_36707) - 0.3)), add(x12_36708, Value(0.3)), tall_36713, add(get(G14_36702, NM(401), SITE(48213)), Value(0.3))})}) : Value(array())) : ({ Arr* t75880 = array(2); spread(t75880, (less(get(G14_36702, NM(401), SITE(48216)), Value(2.1), 1) ? listed({listed({Value((num(x02_36707) - 0.3)), add(x12_36708, Value(0.3)), tall_36713, add(get(G14_36702, NM(401), SITE(48215)), Value(0.3))})}) : Value(array()))); t75880->push(listed({Value((num(x02_36707) - 0.3)), x2_36720, Value((m3_36712 - 0.08)), tall_36713})); Value{t75880}; }))});
}
}
Value u_36717 = ({ const Value t75881[] = {Value(((num(t_36716) - c2_36705) / (d_36706 - c2_36705)))}; call(G.clamp38_4607, undefined, t75881, uint32_t(1)); }); double x_36718 = (back4_36715 + (go4_36709 * num(u_36717)));
return made(SHAPE(850), {Value(x_36718), Value(low9_36711), Value(0.0), (less(t_36716, Value(d_36706), 0) ? listed({listed({Value((num(x02_36707) - 0.3)), add(x12_36708, Value(0.3)), Value((m3_36712 - 0.08)), add(get(G14_36702, NM(401), SITE(48217)), Value(0.3))}), listed({Value((num(x02_36707) - 0.3)), Value(x_36718), Value((-0.2)), Value((m3_36712 + 0.06))})}) : null)});
}
// sheet9 147977
Value f5118(Value p_36756, Value G14_36737, Value t_36749, double D9_36742, double A3_36739) { 
double a2_36757 = (num(get(G14_36737, NM(509), SITE(48264))) - 0.5); Value b_36758 = add(get(G14_36737, NM(507), SITE(48265)), Value(0.55)); double h4_36759 = Jmax(2.6, num(add(get(G14_36737, NM(401), SITE(48266)), Value(0.4))));
(void)({ const Value t75922 = p_36756; ({ const Value t75923[] = {Value(a2_36757), Value(0.01), Value((num(b_36758) - a2_36757)), Value(h4_36759), TX(4180), TX(4181), Value(0.0), Value(0.01)}; invoke(t75922, NM(97), SITE(48267), t75923, uint32_t(8)); }); });
{ double x_36760 = (a2_36757 + 0.22); double n3_36761 = 0.0;
for (; less(Value(x_36760), b_36758, 0); (void)(x_36760 = (x_36760 + 0.31)), (n3_36761 = (n3_36761 + 1.0))) {
(void)({ const Value t75925 = p_36756; ({ const Value t75926[] = {listed({listed({Value(x_36760), Value(h4_36759)}), listed({Value(({ double t75929 = ({ double t75927 = x_36760; (t75927 + (0.05 * std::sin((n3_36761 * 2.3)))); }); (t75929 + ((less(t_36749, Value(D9_36742), 0) && less(t_36749, Value(A3_36739), 1)) ? (0.012 * std::sin(({ double t75928 = (num(t_36749) * 5.0); (t75928 + n3_36761); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_36761) & i32(1.0))) ? TX(4182) : TX(4183)), Value(0.016)}; invoke(t75925, NM(156), SITE(48268), t75926, uint32_t(3)); }); });
} }
{ double x_36762 = (a2_36757 + 0.1);
for (; less(Value(x_36762), b_36758, 0); (void)(x_36762 = (x_36762 + 0.72))) {
(void)({ const Value t75931 = p_36756; ({ const Value t75932[] = {Value(x_36762), Value((h4_36759 - 0.02)), Value(function(w5119, "", 1, {}, 2)), Value((0.06 * std::sin((x_36762 * 5.0))))}; invoke(t75931, NM(404), SITE(48269), t75932, uint32_t(4)); }); });
} }
return undefined;
}
Value w5118(const Call& c) { (void)c; const Value G14_36737 = c.fn->held_()[0]; const Value t_36749 = c.fn->held_()[1]; const double D9_36742 = num(c.fn->held_()[2]); const double A3_36739 = num(c.fn->held_()[3]); return Value(f5118(c[0], G14_36737, t_36749, D9_36742, A3_36739)); }
// booth 148005
Value f5123(Value c2_36776, Value from3_36777, Value wild3_36778) { Globals& G = *now_; 
const Value t75946 = c2_36776; needObject(t75946); Value G14_36779 = get(t75946, NM(398), SITE(48275)); Value col_36780 = (truthy(wild3_36778) ? get(({ Value t75949 = G.WILD3_1071; element(t75949, ({ const Value t75947 = get(c2_36776, NM(990), SITE(48276)); ({ const Value t75948[] = {Value(2.0)}; invoke(t75947, NM(187), SITE(48277), t75948, uint32_t(1)); }); })); }), NM(99), SITE(48278)) : get(({ const Value t75950[] = {get(G14_36779, NM(78), SITE(48279)), get(c2_36776, NM(990), SITE(48280))}; call(G.paintOf2_1073, undefined, t75950, uint32_t(2)); }), NM(99), SITE(48281))); double A3_36781 = 1.52; double B8_36782 = 3.08; Value way2_36783 = f5111(G14_36779, 0.16, A3_36781, (A3_36781 + 0.06), (B8_36782 - 0.06)); Value look7_36784 = (truthy(wild3_36778) ? made(SHAPE(864), {TX(4184), Value(0.0), TX(4185), Value(0.95)}) : made(SHAPE(865), {TX(4186), Value(0.45), TX(3853)})); Value base9_36785 = ({ Obj* t75951 = object(4); copyInto(t75951, G.WHITE29_4615); copyInto(t75951, look7_36784); t75951->put(NM(635), Value(1.0)); t75951->put(NM(121), TX(4187)); Value{t75951}; }); double wx_36786 = (num(get(G14_36779, NM(509), SITE(48282))) - 0.8); double high4_36787 = Jmax(2.95, num(add(get(G14_36779, NM(401), SITE(48283)), Value(0.75)))); Value lx2_36788 = ({ Value t75952 = get(G14_36779, NM(507), SITE(48284)); add(t75952, Value((truthy(get(G14_36779, NM(1140), SITE(48285))) ? 0.75 : 0.62))); });
Value host4_36789 = made(SHAPE(866), {get(c2_36776, NM(877), SITE(48286)), Value((wx_36786 + 0.4)), Value((-1.0)), TX(922), Value(1.0), Value(1.0)});
Value scene3_36790 = Value(function(w5124, "scene3", 7, {G14_36779, Value(high4_36787), Value(wx_36786), host4_36789}, 2));
return made(SHAPE(852), {TX(3894), Value(4.9), listed({Value(0.16), Value((B8_36782 - 0.02))}), listed({Value(A3_36781), Value(B8_36782)}), Value(function(w5125, "view", 1, {G14_36779, Value(B8_36782)}, 2)), listed({listed({Value(0.5), get(c2_36776, NM(877), SITE(48287)), (truthy(wild3_36778) ? TX(1902) : TX(4188))})}), listed({listed({Value(0.0), TX(4188), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(747), Value(0.0), Value(0.5), Value((A3_36781 - 0.02))}), listed({Value((A3_36781 + 0.06)), TX(747), Value(0.0), Value(0.5), Value((B8_36782 - 0.06))}), listed({Value((B8_36782 + 0.15)), TX(3651)})}), Value(function(w5126, "at", 1, {Value(B8_36782), way2_36783, base9_36785, Value(A3_36781), from3_36777, scene3_36790, host4_36789, G14_36779, col_36780, lx2_36788}, 0))});
}
// function 148021
Value w5128(const Call& c) { (void)c;   const Value X_36803 = c.fn->held_()[0]; const double py2_36804 = num(c.fn->held_()[1]); const Value hot3_36802 = c.fn->held_()[2];  Value x_36810 = c[0]; Value V3_36811 = c[1]; Value X__36812 = c[2]; 
(void)({ const Value t75975 = x_36810; invoke(t75975, NM(54), SITE(48300), nullptr, uint32_t(0)); });
(void)({ const Value t75976 = TX(283); set(x_36810, NM(273), t75976, SITE(48301)); t75976; });
Value cx_36813 = ({ const Value t75977[] = {Value((num(X_36803) - 1.05))}; call(X__36812, undefined, t75977, uint32_t(1)); }); double y_36814 = ({ Value t75978 = get(V3_36811, NM(33), SITE(48302)); (num(t75978) - ((py2_36804 - 0.3) * num(get(V3_36811, NM(107), SITE(48303))))); });
(void)({ double t75979 = (0.85 * num(get(V3_36811, NM(107), SITE(48304)))); double t75980 = (0.5 * num(get(V3_36811, NM(107), SITE(48305)))); Value t75981 = listed({Value(255.0), Value(96.0), Value(30.0)}); f1825(x_36810, cx_36813, Value(y_36814), Value(t75979), Value(t75980), t75981, Value((0.4 * num(hot3_36802)))); });
(void)({ double t75983 = ({ Value t75982 = get(V3_36811, NM(33), SITE(48306)); (num(t75982) - ((py2_36804 - 0.06) * num(get(V3_36811, NM(107), SITE(48307))))); }); double t75984 = (0.55 * num(get(V3_36811, NM(107), SITE(48308)))); double t75985 = (0.12 * num(get(V3_36811, NM(107), SITE(48309)))); Value t75986 = listed({Value(255.0), Value(170.0), Value(90.0)}); f1825(x_36810, cx_36813, Value(t75983), Value(t75984), Value(t75985), t75986, Value((0.55 * num(hot3_36802)))); });
(void)({ const Value t75987 = x_36810; invoke(t75987, NM(61), SITE(48310), nullptr, uint32_t(0)); });
return undefined;
}
// lamp7 148031
Value f5129(Value p_36815, Value X_36816, double y_36817, Value hot3_36818, Value G14_36819) { 
(void)({ const Value t75988 = p_36815; ({ const Value t75989[] = {X_36816, Value(0.0), Value(function(w5130, "", 1, {}, 2))}; invoke(t75988, NM(404), SITE(48311), t75989, uint32_t(3)); }); });
(void)({ const Value t75990 = p_36815; ({ const Value t75991[] = {listed({listed({Value((num(X_36816) - 0.42)), Value(0.075)}), listed({add(X_36816, Value(0.34)), Value(0.075)})}), TX(3606), Value(0.05)}; invoke(t75990, NM(215), SITE(48312), t75991, uint32_t(3)); }); });
for (Walk t75992(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t75992.next();) { Value q2_36821 = t75992.now();
(void)({ const Value t75993 = p_36815; ({ const Value t75994[] = {add(X_36816, q2_36821), Value(0.035), Value(0.035), TX(349)}; invoke(t75993, NM(80), SITE(48313), t75994, uint32_t(4)); }); });
}
(void)({ const Value t75995 = p_36815; ({ const Value t75996[] = {listed({listed({X_36816, Value(0.08)}), listed({X_36816, Value((y_36817 + 0.34))})}), TX(4130), Value(0.055)}; invoke(t75995, NM(215), SITE(48314), t75996, uint32_t(3)); }); });
(void)({ const Value t75997 = p_36815; ({ const Value t75998[] = {Value((num(X_36816) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(2397), Value(1.0), Value(0.015)}; invoke(t75997, NM(97), SITE(48315), t75998, uint32_t(7)); }); });
(void)({ const Value t75999 = p_36815; ({ const Value t76000[] = {add(X_36816, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_36818, Value(0.5), 1) ? TX(4189) : TX(1539)), Value(0.5)}; invoke(t75999, NM(80), SITE(48316), t76000, uint32_t(5)); }); });
(void)({ const Value t76001 = p_36815; ({ const Value t76002[] = {listed({listed({add(X_36816, Value(0.16)), Value((y_36817 + 0.26))}), listed({X_36816, Value((y_36817 + 0.3))}), listed({Value((num(X_36816) - 0.95)), Value((y_36817 + 0.18))})}), TX(3606), Value(0.04)}; invoke(t76001, NM(215), SITE(48317), t76002, uint32_t(3)); }); });
(void)({ const Value t76003 = p_36815; ({ const Value t76004[] = {listed({listed({X_36816, Value((y_36817 - 0.12))}), listed({Value((num(X_36816) - 0.42)), Value((y_36817 + 0.2))})}), TX(1538), Value(0.022)}; invoke(t76003, NM(215), SITE(48318), t76004, uint32_t(3)); }); });
(void)({ const Value t76005 = p_36815; ({ const Value t76006[] = {listed({listed({Value((num(X_36816) - 1.05)), Value((y_36817 + 0.19))}), listed({Value((num(X_36816) - 1.05)), Value((y_36817 + 0.06))})}), TX(2404), Value(0.035)}; invoke(t76005, NM(215), SITE(48319), t76006, uint32_t(3)); }); });
(void)({ const Value t76007 = p_36815; ({ const Value t76008[] = {listed({listed({Value((num(X_36816) - 1.6)), Value((y_36817 + 0.09))}), listed({Value((num(X_36816) - 0.5)), Value((y_36817 + 0.09))}), listed({Value((num(X_36816) - 0.44)), Value((y_36817 - 0.03))}), listed({Value((num(X_36816) - 1.66)), Value((y_36817 - 0.03))})}), TX(4190)}; invoke(t76007, NM(571), SITE(48320), t76008, uint32_t(2)); }); });
(void)({ const Value t76009 = p_36815; ({ const Value t76010[] = {Value((num(X_36816) - 1.62)), Value((y_36817 - 0.055)), Value(1.14), Value(0.035), (less(hot3_36818, Value(0.05), 1) ? glue({TX(4191), Value(double(i32((120.0 + (90.0 * num(hot3_36818)))) | i32(0.0))), TX(25), Value(double(i32((60.0 + (60.0 * num(hot3_36818)))) | i32(0.0))), TX(74)}) : TX(4192)), Value(0.6)}; invoke(t76009, NM(97), SITE(48321), t76010, uint32_t(6)); }); });
{ double n3_36822 = 0.0;
for (; (n3_36822 < 6.0); (n3_36822 = (n3_36822 + 1.0))) {
(void)({ const Value t76012 = p_36815; ({ const Value t76013[] = {listed({listed({Value(({ double t76014 = (num(X_36816) - 1.52); (t76014 + (n3_36822 * 0.19)); })), Value((y_36817 - 0.06))}), listed({Value(({ double t76015 = (num(X_36816) - 1.52); (t76015 + (n3_36822 * 0.19)); })), Value((y_36817 - 0.02))})}), TX(4193), Value(0.01)}; invoke(t76012, NM(156), SITE(48322), t76013, uint32_t(3)); }); });
} }
return undefined;
}
// rub 148390
Value f5208(Value c2_37115) { 
const Value t76564 = c2_37115; needObject(t76564); Value G14_37116 = get(t76564, NM(398), SITE(48605)); Value bike_37117 = get(G14_37116, NM(1140), SITE(48606)); Value X_37118 = (truthy(bike_37117) ? add(get(G14_37116, NM(1805), SITE(48607)), Value(0.12)) : Value((({ Value t76565 = get(get(G14_37116, NM(330), SITE(48608)), NM(0), SITE(48609)); (num(t76565) - num(get(get(G14_37116, NM(330), SITE(48610)), NM(97), SITE(48611)))); }) - 0.3))); double y_37119 = (truthy(bike_37117) ? (num(get(G14_37116, NM(401), SITE(48612))) * 0.62) : Jmax(0.42, num(add(get(G14_37116, NM(503), SITE(48613)), Value(0.3))))); double mx_37120 = (num(X_37118) - 0.62);
return made(SHAPE(758), {TX(440), listed({X_37118, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_37115, NM(877), SITE(48614)), TX(3646)})}), listed({listed({Value(0.0), TX(4234), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w5209, "at", 1, {c2_37115, Value(mx_37120), X_37118, Value(y_37119)}, 0))});
}
// at 151092
Value w5307(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37548 = c.fn->held_()[0]; const Value b_37549 = c.fn->held_()[1]; const double cut3_37550 = num(c.fn->held_()[2]); const Value e_37547 = c.fn->held_()[3];  Value t_37553 = c[0]; 
double j_37554 = (0.006 * std::sin((num(t_37553) * 88.0))); Value men_37555 = listed({made(SHAPE(831), {TX(2701), a2_37548, Value((-1.0)), (less(t_37553, Value(4.0), 0) ? TX(922) : TX(797)), t_37553}), made(SHAPE(831), {TX(4050), add(a2_37548, Value(1.2)), Value((-1.0)), (less(t_37553, Value(3.2), 0) ? TX(743) : TX(4075)), t_37553})});
if (!equal(b_37549, TX(2701))) {
(void)({ const Value t77359 = men_37555; ({ const Value t77360[] = {made(SHAPE(921), {b_37549, add(a2_37548, Value(0.56)), Value((-1.0)), (less(t_37553, Value(3.4), 0) ? TX(922) : TX(797)), Value(Jmax(0.0, (num(t_37553) - 3.4))), Value(1.0)})}; invoke(t77359, NM(5), SITE(49205), t77360, uint32_t(1)); }); });
}
return made(SHAPE(924), {made(SHAPE(925), {Value(1.0), Value(true), Value(j_37554)}), men_37555, made(SHAPE(807), {({ const Value t77361[] = {t_37553, Value((cut3_37550 - 0.4)), Value((cut3_37550 + 1.0))}; call(G.S35_4734, undefined, t77361, uint32_t(3)); })}), Value(function(w5308, "fx", 2, {t_37553, e_37547}, 2))});
}
// function 156143
Value w5368(const Call& c) { Globals& G = *now_; (void)c;     const Value t77848 = listOf(c[0]); Value k_37804 = element(t77848, 0.0); Value v_37805 = element(t77848, 1.0); 
return ({ const Value t77849 = G.host3_4947; ({ const Value t77850[] = {TX(2552), made(SHAPE(946), {k_37804, v_37805})}; invoke(t77849, NM(2174), SITE(49637), t77850, uint32_t(2)); }); });
}
// rivalNow 156314
Value f5383(Value t_37837) { Globals& G = *now_; 
Value r_37838 = get(G.S36_4966, NM(2204), SITE(49854));
return ({ const Value t78010 = r_37838; !truthy(t78010) ? t78010 : made(SHAPE(959), {get(r_37838, NM(18), SITE(49855)), ({ const Value t78007[] = {get(r_37838, NM(1680), SITE(49856)), Value((Jmax(0.0, ({ Value t78009 = get(t_37837, NM(25), SITE(49857)); (num(t78009) - num(({ const Value t78008 = get(r_37838, NM(822), SITE(49858)); truthy(t78008) ? t78008 : Value(0.0); }))); })) * 10.0))}; call(G.along2_3948, undefined, t78007, uint32_t(2)); }), get(r_37838, NM(9), SITE(49859)), get(r_37838, NM(1820), SITE(49860))}); });
}
// function 156570
Value w5387(const Call& c) { (void)c;     Value n3_37874 = c[0]; 
return add(n3_37874, TX(2621));
}
// off 371
Value w5505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t79750 = 0.0; set(self, NM(93), Value(t79750), SITE(51729)); t79750; });
(void)({ const double t79751 = 0.0; set(self, NM(107), Value(t79751), SITE(51730)); t79751; });
(void)({ const double t79752 = 0.0; set(self, NM(1476), Value(t79752), SITE(51731)); t79752; });
(void)({ const bool t79753 = false; set(self, NM(1003), Value(t79753), SITE(51732)); t79753; });
(void)({ const double t79754 = 0.0; set(self, NM(497), Value(t79754), SITE(51733)); t79754; });
(void)({ const Value t79755 = TX(26); set(self, NM(60), t79755, SITE(51734)); t79755; });
return undefined;
}
// tracksOf 603
Value w5533(const Call& c) { (void)c;     Value q2_38244 = c[0]; 
return Value((2.0 * ({ double t79903 = Jround(num(add(get(q2_38244, NM(86), SITE(51822)), Value(0.3)))); (t79903 + Jround(num(add(get(q2_38244, NM(191), SITE(51823)), Value(0.3))))); })));
}
// thing2 1004
Value f5566(double X_38529, double z_38530, double W6_38531, double H5_38532, Value col_38533, bool round13_38534, Value k_38535, Value f3_38480, Value dz_38481, double sm_38496, Value PX_38482, Value PY_38483, Value world_38484, Value q2_38494, Value box10_38490, Value right_38491, Value open10_38497, Value c2_38479, Value css11_38487) { Globals& G = *now_; if (missing(k_38535)) k_38535 = Value(1.0); 
double m3_38536 = (num(f3_38480) / num(add(Value(z_38530), dz_38481))); double sx_38537 = (sm_38496 * m3_38536); double w_38538 = (W6_38531 * m3_38536); Value x_38539 = ({ const Value t80540[] = {Value(X_38529), Value(z_38530)}; call(PX_38482, undefined, t80540, uint32_t(2)); }); Value y_38540 = ({ const Value t80541[] = {({ const Value t80542 = world_38484; ({ const Value t80543[] = {Value(X_38529)}; invoke(t80542, NM(338), SITE(52350), t80543, uint32_t(1)); }); }), Value(z_38530)}; call(PY_38483, undefined, t80541, uint32_t(2)); }); double a2_38541 = (((w_38538 / (w_38538 + sx_38537)) * num(q2_38494)) * num(k_38535));
if (((({ Value t80544 = add(add(x_38539, Value(w_38538)), Value(sx_38537)); less(t80544, get(box10_38490, NM(0), SITE(52351)), 0); }) || less(Value(((num(x_38539) - w_38538) - sx_38537)), right_38491, 1)) || !truthy(({ const Value t80545[] = {Value(X_38529)}; call(open10_38497, undefined, t80545, uint32_t(1)); })))) {
return undefined;
}
double h4_38542 = (H5_38532 * m3_38536); double x02_38543 = (num(x_38539) - ((w_38538 + sx_38537) / 2.0)); Value x12_38544 = add(x_38539, Value(((w_38538 + sx_38537) / 2.0))); Value g_38545 = ({ const Value t80546 = c2_38479; ({ const Value t80547[] = {Value(x02_38543), Value(0.0), x12_38544, Value(0.0)}; invoke(t80546, NM(225), SITE(52352), t80547, uint32_t(4)); }); }); Value e_38546 = ({ const Value t80548[] = {Value((sx_38537 / (w_38538 + sx_38537))), Value(0.08), Value(0.5)}; call(G.clamp_25, undefined, t80548, uint32_t(3)); });
(void)({ const Value t80549 = g_38545; ({ const Value t80550[] = {Value(0.0), ({ const Value t80551[] = {col_38533, Value(0.0)}; call(css11_38487, undefined, t80551, uint32_t(2)); })}; invoke(t80549, NM(226), SITE(52353), t80550, uint32_t(2)); }); });
(void)({ const Value t80552 = g_38545; ({ const Value t80553[] = {e_38546, ({ const Value t80554[] = {col_38533, Value(a2_38541)}; call(css11_38487, undefined, t80554, uint32_t(2)); })}; invoke(t80552, NM(226), SITE(52354), t80553, uint32_t(2)); }); });
(void)({ const Value t80555 = g_38545; ({ const Value t80556[] = {Value((1.0 - num(e_38546))), ({ const Value t80557[] = {col_38533, Value(a2_38541)}; call(css11_38487, undefined, t80557, uint32_t(2)); })}; invoke(t80555, NM(226), SITE(52355), t80556, uint32_t(2)); }); });
(void)({ const Value t80558 = g_38545; ({ const Value t80559[] = {Value(1.0), ({ const Value t80560[] = {col_38533, Value(0.0)}; call(css11_38487, undefined, t80560, uint32_t(2)); })}; invoke(t80558, NM(226), SITE(52356), t80559, uint32_t(2)); }); });
(void)({ const Value t80561 = g_38545; set(c2_38479, NM(49), t80561, SITE(52357)); t80561; });
if (round13_38534) {
{
(void)({ const Value t80562 = c2_38479; invoke(t80562, NM(132), SITE(52358), nullptr, uint32_t(0)); });
(void)({ const Value t80563 = c2_38479; ({ const Value t80564[] = {x_38539, y_38540, Value(((w_38538 + sx_38537) / 2.0)), Value(h4_38542), Value(0.0), Value(M_PI), Value(G.TAU_63)}; invoke(t80563, NM(133), SITE(52359), t80564, uint32_t(7)); }); });
(void)({ const Value t80565 = c2_38479; invoke(t80565, NM(134), SITE(52360), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t80566 = c2_38479; ({ const Value t80567[] = {Value(x02_38543), Value((num(y_38540) - h4_38542)), Value((num(x12_38544) - x02_38543)), Value((h4_38542 + 4.0))}; invoke(t80566, NM(235), SITE(52361), t80567, uint32_t(4)); }); });
}
return undefined;
}
// function 1195
Value w5582(const Call& c) { (void)c;   const double a2_38667 = num(c.fn->held_()[0]); const double b_38668 = num(c.fn->held_()[1]); const Value n3_38666 = c.fn->held_()[2];  Value __38669 = c[0]; Value i_38670 = c[1]; 
return Value((a2_38667 + ({ double t80714 = ((b_38668 - a2_38667) * num(i_38670)); (t80714 / (num(n3_38666) - 1.0)); })));
}
// passOn 1371
Value w5591(const Call& c) { (void)c;     Value F6_38693 = c[0]; 
for (Walk t80885(listed({TX(4418), TX(4419), TX(4420), TX(4421), TX(4120), TX(4652)})); t80885.next();) { Value k_38694 = t80885.now();
(void)({ const Value t80886 = get(F6_38693, NM(596), SITE(52666)); ({ const Value t80887[] = {k_38694, Value(function(w5592, "", 1, {F6_38693, k_38694}, 2))}; invoke(t80886, NM(2215), SITE(52667), t80887, uint32_t(2)); }); });
}
return undefined;
}
// draw 1703
Value w5641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_38856 = c[0]; 
Value x_38857 = ({ const Value t81276 = get(self, NM(81), SITE(53057)); invoke(t81276, NM(1193), SITE(53058), nullptr, uint32_t(0)); });
if (truthy(({ const bool t81278 = (!truthy(x_38857) || !truthy(get(self, NM(99), SITE(53059)))); t81278 ? Value(t81278) : ({ const Value t81277 = get(G.HUD_142, NM(1545), SITE(53060)); !truthy(t81277) ? t81277 : Value(!truthy(get(self, NM(537), SITE(53061)))); }); }))) {
return undefined;
}
if (truthy(({ const Value t81279 = get(self, NM(537), SITE(53062)); truthy(t81279) ? t81279 : get(G.low_139, NM(2223), SITE(53063)); }))) {
return ({ const Value t81280 = self; ({ const Value t81281[] = {x_38857, t_38856}; invoke(t81280, NM(205), SITE(53064), t81281, uint32_t(2)); }); });
}
const Value t81282 = get(self, NM(81), SITE(53065)); needObject(t81282); Value w_38858 = get(t81282, NM(32), SITE(53066)); Value h4_38859 = get(t81282, NM(155), SITE(53067)); double L2_38860 = std::ceil((num(lengthOf(get(self, NM(99), SITE(53068)), SITE(53069))) / 2.0)); Value row7_38861 = ({ const Value t81283 = get(self, NM(1345), SITE(53070)); !truthy(t81283) ? t81283 : lengthOf(get(self, NM(99), SITE(53071)), SITE(53072)); }); Value cw_38862 = (truthy(row7_38861) ? Value(((num(w_38858) - (14.0 * (num(row7_38861) - 1.0))) / num(row7_38861))) : ({ const Value t81284[] = {w_38858}; call(G.flank_143, undefined, t81284, uint32_t(1)); })); double ch2_38863 = (truthy(row7_38861) ? 62.0 : Jmin(66.0, (num(h4_38859) / 4.0))); double y02_38864 = ((num(h4_38859) - (ch2_38863 * 4.0)) / 2.0); double fs_38866 = Jmin(Jmin(25.0, (ch2_38863 * 0.42)), Jmax(13.0, ((ch2_38863 - 31.0) / 0.82)));
if (truthy(({ const Value t81285 = get(get(self, NM(81), SITE(53073)), NM(2228), SITE(53074)); truthy(t81285) ? t81285 : Value(!truthy(get(self, NM(2409), SITE(53075)))); }))) {
{
(void)({ const Value t81287 = ({ const Value t81286[] = {Value(100.0), Value(600.0)}; call(G.F_114, undefined, t81286, uint32_t(2)); }); set(x_38857, NM(48), t81287, SITE(53076)); t81287; });
double n3_38868 = (num(get(({ const Value t81288 = x_38857; ({ const Value t81289[] = {TX(33)}; invoke(t81288, NM(50), SITE(53077), t81289, uint32_t(1)); }); }), NM(51), SITE(53078))) / 100.0); double dot2_38869 = (num(get(({ const Value t81290 = x_38857; ({ const Value t81291[] = {TX(2621)}; invoke(t81290, NM(50), SITE(53079), t81291, uint32_t(1)); }); }), NM(51), SITE(53080))) / 100.0); double minus_38870 = (num(get(({ const Value t81292 = x_38857; ({ const Value t81293[] = {TX(4406)}; invoke(t81292, NM(50), SITE(53081), t81293, uint32_t(1)); }); }), NM(51), SITE(53082))) / 100.0);
(void)({ const Value t81295 = ({ const Value t81294[] = {Value(12.0)}; call(G.F_114, undefined, t81294, uint32_t(1)); }); set(x_38857, NM(48), t81295, SITE(53083)); t81295; });
(void)({ const Value t81298 = ({ const Value t81296 = get(self, NM(99), SITE(53084)); ({ const Value t81297[] = {Value(function(w5643, "", 1, {Value(dot2_38869), Value(minus_38870), Value(n3_38868), Value(fs_38866), cw_38862, x_38857}, 2))}; invoke(t81296, NM(41), SITE(53085), t81297, uint32_t(1)); }); }); set(self, NM(2409), t81298, SITE(53086)); t81298; });
}
}
(void)({ const Value t81299 = get(self, NM(81), SITE(53087)); ({ const Value t81300[] = {Value(function(w5646, "", 1, {Value(ch2_38863), Value(fs_38866), cw_38862, row7_38861, h4_38859, Value(L2_38860), w_38858, Value(y02_38864), self}, 2))}; invoke(t81299, NM(2408), SITE(53088), t81300, uint32_t(1)); }); });
if (truthy(get(G.EYE_145, NM(171), SITE(53089)))) {
{
(void)({ const Value t81301 = TX(1723); set(x_38857, NM(273), t81301, SITE(53090)); t81301; });
(void)({ const Value t81302 = glue({TX(4715), Value((1.0 - (0.72 * num(get(G.EYE_145, NM(171), SITE(53091)))))), TX(74)}); set(x_38857, NM(49), t81302, SITE(53092)); t81302; });
(void)({ const Value t81303 = x_38857; ({ const Value t81304[] = {Value(0.0), Value(0.0), w_38858, h4_38859}; invoke(t81303, NM(235), SITE(53093), t81304, uint32_t(4)); }); });
(void)({ const Value t81305 = TX(98); set(x_38857, NM(273), t81305, SITE(53094)); t81305; });
}
}
(void)({ const Value t81306 = get(self, NM(99), SITE(53095)); ({ const Value t81307[] = {Value(function(w5648, "", 2, {Value(ch2_38863), t_38856, cw_38862, x_38857, row7_38861, h4_38859, Value(L2_38860), w_38858, Value(y02_38864), self}, 2))}; invoke(t81306, NM(12), SITE(53096), t81307, uint32_t(1)); }); });
(void)({ const double t81308 = 1.0; set(x_38857, NM(151), Value(t81308), SITE(53097)); t81308; });
return undefined;
}
// max 3377
Value w5801(const Call& c) { (void)c;     Value r_39891 = c[0]; 
return Value((std::ceil(((num(r_39891) * 1.1) / 1000.0)) * 1000.0));
}
// ticks 5061
Value w5917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_40682 = c[0]; Value r_40683 = c[1]; Value t85408 = c[2]; if (t85408.undef()) t85408 = Value(object()); const Value t85409 = t85408; needObject(t85409); Value t85410 = get(t85409, NM(2441), SITE(55625)); if (t85410.undef()) t85410 = Value(10.0); Value div_40684 = t85410; Value t85411 = get(t85409, NM(523), SITE(55626)); if (t85411.undef()) t85411 = Value(5.0); Value mid6_40685 = t85411; Value t85412 = get(t85409, NM(190), SITE(55627)); if (t85412.undef()) t85412 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L2_40686 = t85412; Value t85413 = get(t85409, NM(736), SITE(55628)); if (t85413.undef()) t85413 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W6_40687 = t85413; Value t85414 = get(t85409, NM(99), SITE(55629)); if (t85414.undef()) t85414 = listed({TX(1341), TX(1341), TX(5394)}); Value c2_40688 = t85414; Value red_40689 = get(t85409, NM(1067), SITE(55630)); Value dots2_40690 = get(t85409, NM(791), SITE(55631)); Value t85415 = get(t85409, NM(127), SITE(55632)); if (t85415.undef()) t85415 = Value(0.0); Value from3_40691 = t85415; 
Value x_40692 = get(self, NM(0), SITE(55633)); double st4_40693 = (num(get(S37_40682, NM(2452), SITE(55634))) / num(div_40684));
{ double i_40694 = 0.0;
for (; ({ double t85417 = (i_40694 * st4_40693); less(Value(t85417), add(get(S37_40682, NM(252), SITE(55635)), Value(1.0)), 2); }); (i_40694 = (i_40694 + 1.0))) {
{
double v_40695 = (i_40694 * st4_40693); double b_40696 = ((Jmod(i_40694, num(div_40684)) == 0.0) ? 0.0 : ((Jmod(i_40694, num(mid6_40685)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L2_40686, b_40696)) || less(Value(v_40695), from3_40691, 0))) {
continue;
}
Value a2_40697 = ({ const Value t85418 = self; ({ const Value t85419[] = {S37_40682, Value(v_40695)}; invoke(t85418, NM(1353), SITE(55636), t85419, uint32_t(2)); }); }); double C1_40698 = std::cos(num(a2_40697)); double S110_40699 = std::sin(num(a2_40697)); Value col_40700 = (truthy(({ const Value t85420 = red_40689; !truthy(t85420) ? t85420 : Value((v_40695 >= (num(get(S37_40682, NM(1067), SITE(55637))) - 1.0))); })) ? red_40689 : element(c2_40688, b_40696));
if (truthy(({ const Value t85421 = dots2_40690; !truthy(t85421) ? t85421 : Value(b_40696); }))) {
(void)({ const Value t85422 = self; ({ const Value t85423[] = {({ Value t85424 = get(S37_40682, NM(0), SITE(55638)); add(t85424, Value((C1_40698 * num(r_40683)))); }), ({ Value t85425 = get(S37_40682, NM(33), SITE(55639)); add(t85425, Value((S110_40699 * num(r_40683)))); }), element(W6_40687, b_40696), col_40700}; invoke(t85422, NM(207), SITE(55640), t85423, uint32_t(4)); }); });
} else {
{
(void)({ const Value t85426 = col_40700; set(x_40692, NM(131), t85426, SITE(55641)); t85426; });
(void)({ const Value t85427 = element(W6_40687, b_40696); set(x_40692, NM(135), t85427, SITE(55642)); t85427; });
(void)({ const Value t85428 = x_40692; invoke(t85428, NM(132), SITE(55643), nullptr, uint32_t(0)); });
(void)({ const Value t85429 = x_40692; ({ const Value t85430[] = {({ Value t85431 = get(S37_40682, NM(0), SITE(55644)); add(t85431, Value((C1_40698 * (num(r_40683) - num(element(L2_40686, b_40696)))))); }), ({ Value t85432 = get(S37_40682, NM(33), SITE(55645)); add(t85432, Value((S110_40699 * (num(r_40683) - num(element(L2_40686, b_40696)))))); })}; invoke(t85429, NM(139), SITE(55646), t85430, uint32_t(2)); }); });
(void)({ const Value t85433 = x_40692; ({ const Value t85434[] = {({ Value t85435 = get(S37_40682, NM(0), SITE(55647)); add(t85435, Value((C1_40698 * num(r_40683)))); }), ({ Value t85436 = get(S37_40682, NM(33), SITE(55648)); add(t85436, Value((S110_40699 * num(r_40683)))); })}; invoke(t85433, NM(138), SITE(55649), t85434, uint32_t(2)); }); });
(void)({ const Value t85437 = x_40692; invoke(t85437, NM(136), SITE(55650), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// live 5154
Value w5932(const Call& c) { Globals& G = *now_; (void)c;     Value p_40770 = c[0]; Value S37_40771 = c[1]; Value D9_40772 = c[2]; Value v_40773 = c[3]; 
(void)({ const Value t85558 = p_40770; ({ const Value t85559[] = {Value(0.0), Value(0.0), ({ const Value t85560 = p_40770; ({ const Value t85561[] = {S37_40771, get(v_40773, NM(28), SITE(55746))}; invoke(t85560, NM(1353), SITE(55747), t85561, uint32_t(2)); }); }), TX(4797), Value(88.0), Value(6.0), TX(5403), Value(16.0)}; invoke(t85558, NM(522), SITE(55748), t85559, uint32_t(8)); }); });
(void)({ const Value t85562 = p_40770; ({ const Value t85563[] = {Value(0.0), Value(0.0), Value(9.0), TX(5404)}; invoke(t85562, NM(207), SITE(55749), t85563, uint32_t(4)); }); });
(void)({ const Value t85564 = p_40770; ({ const Value t85565[] = {get(v_40773, NM(57), SITE(55750)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t85566 = v_40773; ({ const Value t85567[] = {TX(1544), TX(5401)}; invoke(t85566, NM(196), SITE(55751), t85567, uint32_t(2)); }); }), G.DIN_190}; invoke(t85564, NM(2430), SITE(55752), t85565, uint32_t(6)); }); });
(void)({ const Value t85568[] = {p_40770, get(v_40773, NM(867), SITE(55753)), Value(0.0), Value(72.0), Value(24.0), TX(1544), Value(54.0)}; call(G.num2_196, undefined, t85568, uint32_t(7)); });
(void)({ const Value t85569 = p_40770; ({ const Value t85570[] = {get(v_40773, NM(2439), SITE(55754)), Value(0.0), Value(90.0), Value(8.0), TX(5402)}; invoke(t85569, NM(60), SITE(55755), t85570, uint32_t(5)); }); });
return undefined;
}
// function 6690
Value w6070(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41442 = c.fn->held_()[0]; const Value S37_41440 = c.fn->held_()[1]; const Value p_41439 = c.fn->held_()[2];  Value i_41443 = c[0]; Value f3_41444 = c[1]; 
if (truthy(({ const Value t87855 = v_41442; ({ const Value t87856[] = {Value((num(f3_41444) * num(get(S37_41440, NM(252), SITE(57185)))))}; invoke(t87855, NM(180), SITE(57186), t87856, uint32_t(1)); }); }))) {
(void)({ const Value t87857 = self; ({ const Value t87858[] = {p_41439, f3_41444, (({ double t87860 = (num(f3_41444) * num(get(S37_41440, NM(252), SITE(57189)))); less(Value(t87860), get(S37_41440, NM(1067), SITE(57190)), 3); }) ? TX(5860) : (({ double t87859 = (num(f3_41444) * num(get(S37_41440, NM(252), SITE(57187)))); (t87859 > (num(get(S37_41440, NM(1067), SITE(57188))) * 0.78)); }) ? TX(5855) : TX(5858)))}; invoke(t87857, NM(1564), SITE(57191), t87858, uint32_t(3)); }); });
}
return undefined;
}
// live 6927
Value w6095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41550 = c[0]; Value S37_41551 = c[1]; Value D9_41552 = c[2]; Value v_41553 = c[3]; 
Value x_41554 = get(p_41550, NM(0), SITE(57422));
(void)({ const Value t88197 = x_41554; invoke(t88197, NM(54), SITE(57423), nullptr, uint32_t(0)); });
(void)({ const Value t88198 = x_41554; invoke(t88198, NM(132), SITE(57424), nullptr, uint32_t(0)); });
(void)({ const Value t88199 = x_41554; ({ const Value t88200[] = {Value((-50.0)), Value(2.0), Value(57.5), Value(0.0), Value(G.TAU3_166)}; invoke(t88199, NM(146), SITE(57425), t88200, uint32_t(5)); }); });
(void)({ const Value t88201 = x_41554; invoke(t88201, NM(254), SITE(57426), nullptr, uint32_t(0)); });
(void)({ const Value t88202 = p_41550; ({ const Value t88203[] = {Value((-110.0)), Value((-34.0)), Value(120.0), Value(64.0), ({ const Value t88204 = p_41550; ({ const Value t88205[] = {Value((-107.0)), Value(0.0), Value(7.0), Value(0.0), TX(4949), TX(5911), TX(5912), TX(5911), TX(4949)}; invoke(t88204, NM(1031), SITE(57427), t88205, uint32_t(9)); }); })}; invoke(t88202, NM(227), SITE(57428), t88203, uint32_t(5)); }); });
{ double q2_41556 = 0.0;
for (; ({ double t88208 = q2_41556; less(Value(t88208), add(get(S37_41551, NM(252), SITE(57430)), Value(1.0)), 2); }); (void)(q2_41556 = ({ double t88206 = q2_41556; (t88206 + (num(get(S37_41551, NM(2452), SITE(57429))) / 10.0)); }))) {
{
const Value t88211 = listOf(({ const Value t88209 = self; ({ const Value t88210[] = {S37_41551, Value(q2_41556), get(v_41553, NM(28), SITE(57431))}; invoke(t88209, NM(601), SITE(57432), t88210, uint32_t(3)); }); })); Value a2_41557 = element(t88211, 0.0); Value px3_41558 = element(t88211, 1.0);
if ((std::fabs(num(a2_41557)) > 1.45)) {
continue;
}
double c2_41559 = std::cos(num(a2_41557)); double i_41560 = Jround(({ double t88212 = q2_41556; (t88212 / (num(get(S37_41551, NM(2452), SITE(57433))) / 10.0)); })); bool red_41561 = ({ double t88213 = q2_41556; (t88213 >= (num(get(S37_41551, NM(1067), SITE(57434))) - 1.0)); }); double h4_41562 = ((Jmod(i_41560, 10.0) == 0.0) ? 14.0 : ((Jmod(i_41560, 5.0) == 0.0) ? 10.0 : 6.0));
(void)({ const Value t88214 = p_41550; ({ const Value t88215[] = {Value((num(px3_41558) - (1.2 * c2_41559))), Value((-34.0)), Value((2.4 * c2_41559)), Value(h4_41562), (red_41561 ? TX(4887) : TX(5913))}; invoke(t88214, NM(227), SITE(57435), t88215, uint32_t(5)); }); });
if ((Jmod(i_41560, 10.0) == 0.0)) {
{
(void)({ const Value t88216 = x_41554; invoke(t88216, NM(54), SITE(57436), nullptr, uint32_t(0)); });
(void)({ const Value t88217 = x_41554; ({ const Value t88218[] = {px3_41558, Value(7.0)}; invoke(t88217, NM(153), SITE(57437), t88218, uint32_t(2)); }); });
(void)({ const Value t88219 = x_41554; ({ const Value t88220[] = {Value((Jmax(0.25, c2_41559) * (1.0 + (0.12 * c2_41559)))), Value((1.0 + (0.12 * c2_41559)))}; invoke(t88219, NM(128), SITE(57438), t88220, uint32_t(2)); }); });
(void)({ const Value t88221 = p_41550; ({ const Value t88222[] = {Value(({ double t88223 = q2_41556; (t88223 / num(get(S37_41551, NM(2433), SITE(57439)))); })), Value(0.0), Value(0.0), Value(30.0), (red_41561 ? TX(4887) : TX(5913)), ({ Obj* t88224 = object(2); copyInto(t88224, G.AIR2_194); t88224->put(NM(2400), Value(44.0)); Value{t88224}; })}; invoke(t88221, NM(2430), SITE(57440), t88222, uint32_t(6)); }); });
(void)({ const Value t88225 = x_41554; invoke(t88225, NM(61), SITE(57441), nullptr, uint32_t(0)); });
}
}
}
} }
Value g_41555 = ({ const Value t88226 = x_41554; ({ const Value t88227[] = {Value((-66.0)), Value((-20.0)), Value(4.0), Value((-50.0)), Value(2.0), Value(58.0)}; invoke(t88226, NM(236), SITE(57442), t88227, uint32_t(6)); }); });
(void)({ const Value t88228 = g_41555; ({ const Value t88229[] = {Value(0.0), TX(5914)}; invoke(t88228, NM(226), SITE(57443), t88229, uint32_t(2)); }); });
(void)({ const Value t88230 = g_41555; ({ const Value t88231[] = {Value(0.45), TX(5915)}; invoke(t88230, NM(226), SITE(57444), t88231, uint32_t(2)); }); });
(void)({ const Value t88232 = g_41555; ({ const Value t88233[] = {Value(1.0), TX(3822)}; invoke(t88232, NM(226), SITE(57445), t88233, uint32_t(2)); }); });
(void)({ const Value t88234 = g_41555; set(x_41554, NM(49), t88234, SITE(57446)); t88234; });
(void)({ const Value t88235 = x_41554; ({ const Value t88236[] = {Value((-110.0)), Value((-56.0)), Value(120.0), Value(116.0)}; invoke(t88235, NM(235), SITE(57447), t88236, uint32_t(4)); }); });
(void)({ const Value t88237 = x_41554; invoke(t88237, NM(61), SITE(57448), nullptr, uint32_t(0)); });
(void)({ const Value t88238 = p_41550; ({ const Value t88239[] = {TX(4822), Value(2.2), Value((-50.0)), Value((-36.0)), Value((-50.0)), Value((-18.0))}; invoke(t88238, NM(195), SITE(57449), t88239, uint32_t(6)); }); });
(void)({ const Value t88240 = p_41550; ({ const Value t88241[] = {TX(4822), Value(2.2), Value((-50.0)), Value(24.0), Value((-50.0)), Value(32.0)}; invoke(t88240, NM(195), SITE(57450), t88241, uint32_t(6)); }); });
(void)({ const Value t88242 = p_41550; ({ const Value t88243[] = {Value(38.0), Value((-31.0)), Value(56.0), Value(28.0), Value(4.0), TX(5104)}; invoke(t88242, NM(204), SITE(57451), t88243, uint32_t(6)); }); });
(void)({ const Value t88244 = p_41550; ({ const Value t88245[] = {get(v_41553, NM(867), SITE(57452)), Value(66.0), Value((-17.0)), Value(20.0), TX(5913), ({ Obj* t88246 = object(2); copyInto(t88246, G.AIR2_194); t88246->put(NM(2400), Value(50.0)); Value{t88246}; })}; invoke(t88244, NM(2430), SITE(57453), t88245, uint32_t(6)); }); });
(void)({ const Value t88247 = p_41550; ({ const Value t88248[] = {get(v_41553, NM(2439), SITE(57454)), Value(66.0), Value(6.0), Value(8.4), TX(5910), made(SHAPE(1024), {Value(40.0)})}; invoke(t88247, NM(60), SITE(57455), t88248, uint32_t(6)); }); });
(void)({ const Value t88249 = p_41550; ({ const Value t88250[] = {get(v_41553, NM(57), SITE(57456)), Value(66.0), Value(24.0), Value(17.0), ({ const Value t88251 = v_41553; ({ const Value t88252[] = {TX(5916), TX(5917)}; invoke(t88251, NM(196), SITE(57457), t88252, uint32_t(2)); }); }), ({ Obj* t88253 = object(1); copyInto(t88253, G.AIR2_194); Value{t88253}; })}; invoke(t88249, NM(2430), SITE(57458), t88250, uint32_t(6)); }); });
return undefined;
}
// ink 7111
Value w6109(const Call& c) { (void)c;   const Value t_41611 = c.fn->held_()[0];  Value a2_41648 = c[0]; Value b_41649 = c[1]; 
return (truthy(get(t_41611, NM(2248), SITE(57708))) ? b_41649 : a2_41648);
}
// function 9370
Value w6229(const Call& c) { (void)c;   const Value c2_42113 = c.fn->held_()[0]; const Value X_42114 = c.fn->held_()[1]; const Value Y_42115 = c.fn->held_()[2]; const Value x_42108 = c.fn->held_()[3]; const Value m3_42110 = c.fn->held_()[4]; const Value dir_42112 = c.fn->held_()[5]; const Value y_42109 = c.fn->held_()[6];  const Value t89304 = listOf(c[0]); Value a2_42129 = element(t89304, 0.0); Value b_42130 = element(t89304, 1.0); Value i_42131 = c[1]; 
return ({ const Value t89305 = c2_42113; const Value t89306 = element(t89305, (truthy(i_42131) ? TX(87) : TX(88))); ({ const Value t89307[] = {f6224(a2_42129, x_42108, m3_42110, dir_42112), Value(f6225(b_42130, y_42109, m3_42110))}; call(t89306, t89305, t89307, uint32_t(2)); }); });
}
// has 10536
Value w6331(const Call& c) { (void)c;     Value R3_42756 = c[0]; 
return get(R3_42756, NM(2474), SITE(59371));
}
// soil 11520
double f6411(Value a2_43296, Value K_43270, Value i_43271, double w_43281) { 
return ({ Value t92376 = ({ const Value t92371 = get(K_43270, NM(62), SITE(60355)); ({ const Value t92372[] = {({ Value t92373 = get(i_43271, NM(81), SITE(60356)); add(t92373, Value((num(a2_43296) * w_43281))); }), get(i_43271, NM(74), SITE(60357))}; invoke(t92371, NM(6), SITE(60358), t92372, uint32_t(2)); }); }); (num(t92376) - num(({ const Value t92374 = get(K_43270, NM(62), SITE(60359)); ({ const Value t92375[] = {get(i_43271, NM(81), SITE(60360)), get(i_43271, NM(74), SITE(60361))}; invoke(t92374, NM(6), SITE(60362), t92375, uint32_t(2)); }); }))); });
}
// stadel 11996
Value w6436(const Call& c) { Globals& G = *now_; (void)c;     Value K_43453 = c[0]; Value q2_43454 = c[1]; Value T4_43455 = c[2]; 
Value w_43456 = ({ const Value t92756[] = {K_43453, get(T4_43455, NM(0), SITE(60647)), get(T4_43455, NM(33), SITE(60648)), get(T4_43455, NM(191), SITE(60649)), get(q2_43454, NM(78), SITE(60650)), Value(function(w6437, "", 1, {T4_43455}, 2))}; call(G.hut_419, undefined, t92756, uint32_t(6)); });
(void)({ const Value t92757 = T4_43455; ({ const Value t92758[] = {({ Value t92760 = get(T4_43455, NM(0), SITE(60651)); add(t92760, Value(({ double t92759 = (num(w_43456) / 2.0); (t92759 * num(get(T4_43455, NM(191), SITE(60652)))); }))); }), get(T4_43455, NM(33), SITE(60653)), Value((num(w_43456) * 0.55))}; invoke(t92757, NM(281), SITE(60654), t92758, uint32_t(3)); }); });
return undefined;
}
// function 13454
Value w6517(const Call& c) { (void)c;     const Value t95200 = listOf(c[0]); Value a2_44194 = element(t95200, 0.0); Value b_44195 = element(t95200, 1.0); 
return listed({a2_44194, Value((num(b_44195) - 7.0))});
}
// function 13901
Value w6547(const Call& c) { (void)c;     Value p_44449 = c[0]; Value q2_44450 = c[1]; 
return Value(({ Value t96016 = element(q2_44450, 1.0); (num(t96016) - num(element(p_44449, 1.0))); }));
}
// brassband 15645
Value w6694(const Call& c) { Globals& G = *now_; (void)c;     Value K_45194 = c[0]; Value q2_45195 = c[1]; Value T4_45196 = c[2]; 
if ((!truthy(({ const Value t97716[] = {K_45194}; call(G.out_496, undefined, t97716, uint32_t(1)); })) || !truthy(({ const Value t97717[] = {K_45194}; call(G.warm2_497, undefined, t97717, uint32_t(1)); })))) {
return undefined;
}
Value P14_45197 = f89(K_45194, T4_45196, undefined);
(void)({ const Value t97718 = P14_45197; ({ const Value t97719[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t97718, NM(204), SITE(63873), t97719, uint32_t(5)); }); });
{ double e_45198 = 0.0;
for (; (e_45198 < 7.0); (e_45198 = (e_45198 + 1.0))) {
{
double a2_45199 = ((-4.2) + (e_45198 * 1.4)); const Value t97723 = listOf(({ const Value t97721 = T4_45196; ({ const Value t97722[] = {add(get(q2_45195, NM(81), SITE(63874)), Value(a2_45199))}; invoke(t97721, NM(6), SITE(63875), t97722, uint32_t(1)); }); })); Value x_45200 = element(t97723, 0.0); Value y_45201 = element(t97723, 1.0);
(void)({ const Value t97724 = K_45194; ({ const Value t97725[] = {get(P14_45197, NM(99), SITE(63876)), x_45200, Value((num(y_45201) - (0.55 * num(get(T4_45196, NM(191), SITE(63877)))))), get(T4_45196, NM(191), SITE(63878)), ({ Obj* t97726 = object(9); copyInto(t97726, ({ const Value t97727 = K_45194; ({ const Value t97728[] = {({ Value t97729 = get(q2_45195, NM(78), SITE(63879)); add(t97729, Value(e_45198)); })}; invoke(t97727, NM(323), SITE(63880), t97728, uint32_t(1)); }); })); t97726->put(NM(102), ({ const Value t97730 = T4_45196; ({ const Value t97731[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t97730, NM(134), SITE(63881), t97731, uint32_t(1)); }); })); t97726->put(NM(103), ({ const Value t97732 = T4_45196; ({ const Value t97733[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t97732, NM(134), SITE(63882), t97733, uint32_t(1)); }); })); t97726->put(NM(105), ({ const Value t97734 = T4_45196; ({ const Value t97735[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t97734, NM(134), SITE(63883), t97735, uint32_t(1)); }); })); t97726->put(NM(115), Value(2.0)); t97726->put(NM(116), ({ const Value t97736 = T4_45196; ({ const Value t97737[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t97736, NM(134), SITE(63884), t97737, uint32_t(1)); }); })); t97726->put(NM(10), TX(606)); t97726->put(NM(195), get(T4_45196, NM(196), SITE(63885))); t97726->put(NM(94), ({ Value t97738 = get(K_45194, NM(94), SITE(63886)); add(t97738, Value(e_45198)); })); Value{t97726}; })}; invoke(t97724, NM(1452), SITE(63887), t97725, uint32_t(5)); }); });
(void)({ const Value t97739 = P14_45197; ({ const Value t97740[] = {Value((a2_45199 + 0.45)), Value(1.95), Value(((e_45198 == 3.0) ? 0.5 : 0.26)), ((e_45198 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t97739, NM(207), SITE(63888), t97740, uint32_t(4)); }); });
}
} }
{ double e_45202 = 0.0;
for (; (e_45202 < 6.0); (e_45202 = (e_45202 + 1.0))) {
(void)({ const Value t97742[] = {P14_45197, Value(((-5.0) + (e_45202 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes_500, undefined, t97742, uint32_t(9)); });
} }
return undefined;
}
// cranes 15684
Value w6698(const Call& c) { Globals& G = *now_; (void)c;     Value K_45221 = c[0]; Value q2_45222 = c[1]; Value T4_45223 = c[2]; 
Value doy_45224 = ({ const Value t97786[] = {K_45221}; call(G.doyOf_270, undefined, t97786, uint32_t(1)); });
double n3_45225 = (((less(doy_45224, Value(250.0), 1) && less(doy_45224, Value(320.0), 0)) || (less(doy_45224, Value(60.0), 1) && less(doy_45224, Value(95.0), 0))) ? 12.0 : 3.0); const Value t97787 = K_45221; needObject(t97787); Value c2_45226 = get(t97787, NM(99), SITE(63909));
{ double e_45227 = 0.0;
for (; (e_45227 < n3_45225); (e_45227 = (e_45227 + 1.0))) {
{
Value X_45228 = ({ Value t97792 = ({ Value t97789 = get(q2_45222, NM(81), SITE(63910)); add(t97789, Value(((e_45227 - (n3_45225 / 2.0)) * 3.0))); }); add(t97792, Value((2.0 * num(({ const Value t97790 = T4_45223; ({ const Value t97791[] = {Value(e_45227)}; invoke(t97790, NM(97), SITE(63911), t97791, uint32_t(1)); }); }))))); }); const Value t97795 = listOf(({ const Value t97793 = T4_45223; ({ const Value t97794[] = {X_45228}; invoke(t97793, NM(6), SITE(63912), t97794, uint32_t(1)); }); })); Value x_45229 = element(t97795, 0.0); Value y_45230 = element(t97795, 1.0); Value P14_45231 = ({ Value t97799 = ({ Obj* t97796 = object(3); copyInto(t97796, T4_45223); t97796->put(NM(0), x_45229); t97796->put(NM(33), y_45230); Value{t97796}; }); f89(K_45221, t97799, made(SHAPE(171), {Value((less(({ const Value t97797 = T4_45223; ({ const Value t97798[] = {Value((e_45227 + 20.0))}; invoke(t97797, NM(97), SITE(63913), t97798, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_45232 = ((std::sin(({ double t97800 = (num(get(K_45221, NM(94), SITE(63914))) * 0.3); (t97800 + (e_45227 * 2.2)); })) > 0.2) && !(e_45227 == 1.0));
(void)({ const Value t97801 = P14_45231; ({ const Value t97802[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t97801, NM(205), SITE(63915), t97802, uint32_t(3)); }); });
(void)({ const Value t97803 = P14_45231; ({ const Value t97804[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t97803, NM(208), SITE(63916), t97804, uint32_t(5)); }); });
(void)({ const Value t97805 = P14_45231; ({ const Value t97806[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t97805, NM(203), SITE(63917), t97806, uint32_t(3)); }); });
(void)({ const Value t97807 = P14_45231; ({ const Value t97808[] = {listed({(eat_45232 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t97807, NM(205), SITE(63918), t97808, uint32_t(3)); }); });
(void)({ const Value t97809 = P14_45231; ({ const Value t97810[] = {Value((eat_45232 ? 0.62 : 0.43)), Value((eat_45232 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t97809, NM(207), SITE(63919), t97810, uint32_t(5)); }); });
}
} }
(void)({ c2_45226; undefined; });
return undefined;
}
// boars 16089
Value w6731(const Call& c) { (void)c;     Value K_45458 = c[0]; Value q2_45459 = c[1]; Value T4_45460 = c[2]; 
(void)({ const Value t98526 = K_45458; ({ const Value t98527[] = {q2_45459, TX(1679), made(SHAPE(1106), {Value((4.0 + double(i32((num(({ const Value t98528 = T4_45460; ({ const Value t98529[] = {Value(1.0)}; invoke(t98528, NM(97), SITE(64390), t98529, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(614)}), listed({TX(6128)}), listed({TX(6129)})})})}; invoke(t98526, NM(1419), SITE(64391), t98527, uint32_t(3)); }); });
return undefined;
}
// juniper 16170
Value w6740(const Call& c) { (void)c;     Value set7_45501 = c[0]; Value h4_45502 = c[1]; 
return ({ const Value t98621[] = {Value(5.0), Value(function(w6741, "", 1, {h4_45502}, 2))}; call(set7_45501, undefined, t98621, uint32_t(2)); });
}
// box2 17649
Value w6777(const Call& c) { Globals& G = *now_; (void)c;     Value more7_45600 = c[0]; 
return ({ Obj* t98724 = object(9); t98724->put(NM(507), Value(1.5)); t98724->put(NM(508), Value((-12.1))); t98724->put(NM(401), Value(4.0)); t98724->put(NM(169), TX(6133)); t98724->put(NM(527), G.UNDER_567); t98724->put(NM(156), TX(6134)); t98724->put(NM(32), G.BOG_566); t98724->put(NM(509), listed({Value((-12.1)), Value(1.0)})); copyInto(t98724, more7_45600); Value{t98724}; });
}
// function 19568
Value w6926(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_46217 = c.fn->held_()[0]; Box* far6_46218 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_46219 = c[0]; Value i_46220 = c[1]; 
if (({ double t100398 = std::fabs((num(get(q2_46219, NM(81), SITE(66195))) - num(s2_46217))); (t100398 > std::fabs((num(get(({ Value t100397 = get(self, NM(156), SITE(66196)); element(t100397, far6_46218->v); }), NM(81), SITE(66197))) - num(s2_46217)))); })) {
(void)(far6_46218->v = i_46220);
}
return undefined;
}
// rate 19639
Value w6932(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46242 = c[0]; 
return Value(({ double t100487 = ({ double t100486 = (1.25 * num(get(self, NM(611), SITE(66272)))); (t100486 * (truthy(get(o_46242, NM(562), SITE(66273))) ? 0.78 : 1.0)); }); Jmin(t100487, (0.1 + (num(get(o_46242, NM(141), SITE(66274))) * 0.14))); }));
}
// clear 21224
Value w7035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47004 = c[0]; Value v_47005 = c[1]; 
Value l_47006 = get(self, NM(156), SITE(68999));
{ double i_47007 = (num(lengthOf(l_47006, SITE(69000))) - 1.0);
for (; (i_47007 >= 0.0); (i_47007 = (i_47007 - 1.0))) {
{
Value o_47008 = element(l_47006, i_47007); double d_47009 = (num(get(o_47008, NM(81), SITE(69001))) - num(s2_47004));
if (truthy(({ const Value t102860 = ({ const Value t102859 = ({ const bool t102858 = less(get(o_47008, NM(85), SITE(69002)), Value(0.0), 0); t102858 ? Value(t102858) : get(o_47008, NM(497), SITE(69003)); }); truthy(t102859) ? t102859 : Value(less(get(o_47008, NM(6), SITE(69004)), Value(0.4), 0)); }); truthy(t102860) ? t102860 : get(o_47008, NM(499), SITE(69005)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(522), SITE(69006)), NM(171), SITE(69007))) && (d_47009 > (G.SIGHT_646 + 20.0))) && less(v_47005, add(get(o_47008, NM(141), SITE(69008)), Value(2.0)), 1)) && ((d_47009 / (num(v_47005) - num(get(o_47008, NM(141), SITE(69009))))) < 6.0))) {
{
for (Walk t102861(l_47006); t102861.next();) { Value q2_47010 = t102861.now();
if (((((!equal(q2_47010, o_47008) && less(get(q2_47010, NM(85), SITE(69010)), Value(0.0), 1)) && less(get(q2_47010, NM(6), SITE(69011)), Value(0.5), 0)) && !truthy(get(q2_47010, NM(497), SITE(69012)))) && ({ double t102865 = std::fabs(({ Value t102862 = get(q2_47010, NM(81), SITE(69013)); (num(t102862) - num(get(o_47008, NM(81), SITE(69014)))); })); (t102865 < ({ double t102864 = ((num(({ Value t102863 = get(q2_47010, NM(11), SITE(69015)); add(t102863, get(o_47008, NM(11), SITE(69016))); })) / 2.0) + 12.0); (t102864 + ((num(v_47005) - num(get(o_47008, NM(141), SITE(69017)))) * 0.5)); })); }))) {
{
(void)({ const Value t102866 = l_47006; ({ const Value t102867[] = {Value(i_47007), Value(1.0)}; invoke(t102866, NM(284), SITE(69018), t102867, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t102868(l_47006); t102868.next();) { Value o_47011 = t102868.now();
{
(void)({ const double t102869 = 0.0; set(o_47011, NM(5), Value(t102869), SITE(69019)); t102869; });
if (truthy(({ const Value t102871 = ({ const bool t102870 = less(get(o_47011, NM(85), SITE(69020)), Value(0.0), 0); t102870 ? Value(t102870) : get(o_47011, NM(497), SITE(69021)); }); truthy(t102871) ? t102871 : Value(less(get(o_47011, NM(6), SITE(69022)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(892), SITE(69023)), Value(0.6), 1) || less(get(self, NM(2320), SITE(69024)), Value(7.0), 1))) {
{
if ((((less(get(o_47011, NM(81), SITE(69025)), s2_47004, 1) && less(get(self, NM(892), SITE(69026)), Value(0.6), 1)) && less(v_47005, get(o_47011, NM(141), SITE(69027)), 1)) && (({ double t102872 = (num(get(o_47011, NM(81), SITE(69028))) - num(s2_47004)); (t102872 / (num(v_47005) - num(get(o_47011, NM(141), SITE(69029))))); }) < 6.0))) {
(void)({ const double t102873 = 5.0; set(o_47011, NM(5), Value(t102873), SITE(69030)); t102873; });
}
continue;
}
}
double d_47012 = (num(get(o_47011, NM(81), SITE(69031))) - num(s2_47004));
if ((((d_47012 > 0.0) && less(v_47005, get(o_47011, NM(141), SITE(69032)), 1)) && ((d_47012 / (num(v_47005) - num(get(o_47011, NM(141), SITE(69033))))) < 6.0))) {
(void)({ const double t102874 = 5.0; set(o_47011, NM(5), Value(t102874), SITE(69034)); t102874; });
} else {
if (((std::fabs(d_47012) < ((num(({ Value t102875 = get(o_47011, NM(11), SITE(69035)); add(t102875, get(self, NM(11), SITE(69036))); })) / 2.0) + 9.0)) && ({ Value t102876 = get(o_47011, NM(2406), SITE(69037)); equal(t102876, ({ 0.0; undefined; })); }))) {
(void)({ const double t102880 = (((((d_47012 > 0.0) || ({ Value t102877 = get(o_47011, NM(141), SITE(69038)); less(t102877, add(v_47005, Value(4.0)), 1); })) && ({ Value t102878 = get(o_47011, NM(565), SITE(69039)); less(t102878, add(v_47005, Value(3.0)), 1); })) && ({ Value t102879 = get(o_47011, NM(2169), SITE(69040)); less(t102879, Value((num(v_47005) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_47011, NM(5), Value(t102880), SITE(69041)); t102880; });
}
}
}
}
return undefined;
}
// sitguitar 21736
Value w7094(const Call& c) { Globals& G = *now_; (void)c;     Value t_47130 = c[0]; 
return made(SHAPE(1241), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t103053[] = {Value((num(t_47130) * 9.0))}; call(G.sin2_668, undefined, t103053, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t103054[] = {Value((num(t_47130) * 2.0))}; call(G.sin2_668, undefined, t103054, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t103055[] = {Value(0.0), ({ const Value t103056[] = {Value((num(t_47130) * 9.0))}; call(G.sin2_668, undefined, t103056, uint32_t(1)); })}; call(G.max2_671, undefined, t103055, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t103057[] = {Value((num(t_47130) * 4.5))}; call(G.sin2_668, undefined, t103057, uint32_t(1)); })))))});
}
// hug 21784
Value w7130(const Call& c) { Globals& G = *now_; (void)c;     Value t_47165 = c[0]; 
return made(SHAPE(566), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t103114[] = {Value((num(t_47165) * 5.0))}; call(G.sin2_668, undefined, t103114, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// monkeyWalk 25315
Value w7213(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47429 = c[0]; Value x_47430 = c[1]; Value y_47431 = c[2]; Value m3_47432 = c[3]; Value o_47433 = c[4]; 
return f649(c2_47429, x_47430, y_47431, m3_47432, o_47433, get(G.KINDS3_758, NM(2608), SITE(69260)), 1.0);
}
// on 25782
Value w7250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_47570 = c[0]; Value side7_47571 = c[1]; 
double m3_47572 = ({ double t103789 = G.CELL4_788; (t103789 / G.STEP3_789); }); double n3_47573 = std::floor((num(i_47570) / m3_47572));
return ({ Value t103792 = ({ const Value t103790 = self; ({ const Value t103791[] = {Value(n3_47573), side7_47571}; invoke(t103790, NM(1564), SITE(69443), t103791, uint32_t(2)); }); }); element(t103792, (num(i_47570) - (n3_47573 * m3_47572))); });
}
// function 26208
Value w7311(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G14_47794 = c.fn->held_()[0];  Value x_47798 = c[0]; 
return Value((((less(x_47798, Value((num(element(G14_47794, 0.0)) - 0.3)), 0) || less(x_47798, add(element(G14_47794, 1.0), Value(0.3)), 1)) && less(x_47798, add(get(get(self, NM(2072), SITE(69791)), NM(100), SITE(69792)), Value(0.2)), 1)) && less(x_47798, Value((num(get(get(self, NM(2072), SITE(69793)), NM(169), SITE(69794))) - 0.2)), 0)));
}
// function 27784
Value w7420(const Call& c) { (void)c;   const Value s2_48196 = c.fn->held_()[0]; const Value a2_48197 = c.fn->held_()[1]; const double gap3_48201 = num(c.fn->held_()[2]); const Value b_48198 = c.fn->held_()[3];  Value c2_48205 = c[0]; Value i_48206 = c[1]; 
(void)({ const Value t105862 = (less(s2_48196, Value(0.0), 1) ? Value(({ double t105860 = (num(a2_48197) - 1.0); (t105860 - (num(i_48206) * gap3_48201)); })) : ({ Value t105861 = add(b_48198, Value(1.0)); add(t105861, Value((num(i_48206) * gap3_48201))); })); set(c2_48205, NM(0), t105862, SITE(71238)); t105862; });
return undefined;
}
// ladder 34878
Value w7789(const Call& c) { Globals& G = *now_; (void)c;     Value K_49510 = c[0]; Value a2_49511 = c[1]; Value x_49512 = c[2]; Value y_49513 = c[3]; Value m3_49514 = c[4]; Value t_49515 = c[5]; 
Value P14_49516 = ({ const Value t110567[] = {K_49510, a2_49511, x_49512, y_49513, m3_49514}; call(G.pen2_997, undefined, t110567, uint32_t(5)); }); Value q2_49517 = ({ const Value t110568[] = {TX(1039)}; call(t_49515, undefined, t110568, uint32_t(1)); });
(void)({ const Value t110569 = P14_49516; ({ const Value t110570[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_49517, Value(0.05)}; invoke(t110569, NM(195), SITE(74815), t110570, uint32_t(3)); }); });
(void)({ const Value t110571 = P14_49516; ({ const Value t110572[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_49517, Value(0.05)}; invoke(t110571, NM(195), SITE(74816), t110572, uint32_t(3)); }); });
{ double i_49518 = 1.0;
for (; (i_49518 < 10.0); (i_49518 = (i_49518 + 1.0))) {
(void)({ const Value t110574 = P14_49516; ({ const Value t110575[] = {listed({listed({Value(((-0.5) + (i_49518 * 0.06))), Value((i_49518 * 0.32))}), listed({Value(((-0.2) + (i_49518 * 0.055))), Value((i_49518 * 0.32))})}), q2_49517}; invoke(t110574, NM(195), SITE(74817), t110575, uint32_t(2)); }); });
} }
return undefined;
}
// draw 36243
Value w7846(const Call& c) { Globals& G = *now_; (void)c;   const Value k_49899 = c.fn->held_()[0];  Value c2_49900 = c[0]; Value x_49901 = c[1]; Value y_49902 = c[2]; Value m3_49903 = c[3]; Value o_49904 = c[4]; 
return f1421(c2_49900, k_49899, x_49901, y_49902, m3_49903, ({ Obj* t111626 = object(2); copyInto(t111626, o_49904); t111626->put(NM(962), ({ const Value t111627[] = {element(G.WILD2_1015, k_49899), get(o_49904, NM(248), SITE(75553)), made(SHAPE(1348), {get(o_49904, NM(195), SITE(75554)), ({ const Value t111629 = get(o_49904, NM(990), SITE(75555)); !truthy(t111629) ? t111629 : ({ Obj* t111628 = object(2); copyInto(t111628, get(element(G.WILD2_1015, k_49899), NM(199), SITE(75556))); copyInto(t111628, get(o_49904, NM(990), SITE(75557))); Value{t111628}; }); })})}; call(G.tint2_1019, undefined, t111627, uint32_t(3)); })); Value{t111626}; }));
}
// first 38033
Value w7919(const Call& c) { Globals& G = *now_; (void)c;     Value i_50267 = c[0]; 
return ({ const Value t112331 = element(G.FIRST_1074, i_50267); !t112331.none() ? t112331 : Value(0.0); });
}
// worn2 43150
Value w8001(const Call& c) { Globals& G = *now_; (void)c;     Value s2_50589 = c[0]; Value k_50590 = c[1]; 
double x_50591 = Jmod(num(s2_50589), G.LOOP_1162);
return Value(({ double t113020 = ({ double t113018 = (0.5 + (0.23 * num(({ const Value t113016[] = {Value(((x_50591 * 0.83) + (num(k_50590) * 2.1)))}; call(G.sin8_1154, undefined, t113016, uint32_t(1)); })))); (t113018 + (0.15 * num(({ const Value t113017[] = {Value(((x_50591 * 0.197) + (num(k_50590) * 4.3)))}; call(G.sin8_1154, undefined, t113017, uint32_t(1)); })))); }); (t113020 + (0.12 * num(({ const Value t113019[] = {Value(((x_50591 * 2.17) + (num(k_50590) * 1.3)))}; call(G.sin8_1154, undefined, t113019, uint32_t(1)); })))); }));
}
// h 43197
Value w8010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_50619 = c[0]; Value i_50620 = c[1]; Value t113074 = c[2]; if (t113074.undef()) t113074 = Value(0.0); Value j_50621 = t113074; 
return ({ const Value t113075[] = {get(self, NM(72), SITE(76601)), add(Value(G.SALT_1147), e_50619), i_50620, j_50621}; call(G.hash_29, undefined, t113075, uint32_t(4)); });
}
// h4 43220
Value w8023(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_50636 = c.fn->held_()[0]; const Value i_50642 = c.fn->held_()[1];  Value e_50656 = c[0]; 
return ({ const Value t113153 = self; ({ const Value t113154[] = {add(e_50656, Value((less(side7_50636, Value(0.0), 0) ? 20.0 : 0.0))), i_50642}; invoke(t113153, NM(155), SITE(76650), t113154, uint32_t(2)); }); });
}
// dirt2 43510
Value w8080(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_50970 = c[0]; 
return Value(equal(get(({ const Value t113720 = self; ({ const Value t113721[] = {X_50970}; invoke(t113720, NM(351), SITE(76865), t113721, uint32_t(1)); }); }), NM(9), SITE(76866)), TX(5)));
}
// day_ 45218
Value w8178(const Call& c) { Globals& G = *now_; (void)c;     Value h4_51731 = c[0]; 
return Value(({ Value t114752 = ({ const Value t114750[] = {h4_51731, Value(8.4), Value(12.2)}; call(G.ease_28, undefined, t114750, uint32_t(3)); }); (num(t114752) * (1.0 - num(({ const Value t114751[] = {h4_51731, Value(17.6), Value(20.4)}; call(G.ease_28, undefined, t114751, uint32_t(3)); })))); }));
}
// mmh 45998
Value w8206(const Call& c) { Globals& G = *now_; (void)c;     Value r_51892 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t115229[] = {r_51892}; call(G.clamp_25, undefined, t115229, uint32_t(1)); })), 2.6)));
}
// snowman 47120
Value w8294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52299 = c[0]; Value P14_52300 = c[1]; Value r_52301 = c[2]; Value thumb_52302 = c[3]; 
Value w_52303 = get(c2_52299, NM(135), SITE(78942));
(void)({ const Value t116889 = ({ const Value t116888[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P14_52300, undefined, t116888, uint32_t(1)); }); set(c2_52299, NM(49), t116889, SITE(78943)); t116889; });
for (Walk t116890(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t116890.next();) { const Value t116891 = listOf(t116890.now()); Value y_52304 = element(t116891, 0.0); Value R3_52305 = element(t116891, 1.0);
{
(void)({ const Value t116892 = c2_52299; invoke(t116892, NM(132), SITE(78944), nullptr, uint32_t(0)); });
(void)({ const Value t116893 = c2_52299; ({ const Value t116894[] = {Value(0.0), y_52304, R3_52305, Value(0.0), Value(G.TAU26_1287)}; invoke(t116893, NM(146), SITE(78945), t116894, uint32_t(5)); }); });
(void)({ const Value t116895 = c2_52299; invoke(t116895, NM(134), SITE(78946), nullptr, uint32_t(0)); });
(void)({ const double t116896 = (num(w_52303) * 0.7); set(c2_52299, NM(135), Value(t116896), SITE(78947)); t116896; });
(void)({ const Value t116897 = c2_52299; invoke(t116897, NM(136), SITE(78948), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t116899 = ({ const Value t116898[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P14_52300, undefined, t116898, uint32_t(1)); }); set(c2_52299, NM(49), t116899, SITE(78949)); t116899; });
(void)({ const Value t116900 = c2_52299; invoke(t116900, NM(132), SITE(78950), nullptr, uint32_t(0)); });
(void)({ const Value t116901 = c2_52299; ({ const Value t116902[] = {Value(0.2), Value(1.74)}; invoke(t116901, NM(139), SITE(78951), t116902, uint32_t(2)); }); });
(void)({ const Value t116903 = c2_52299; ({ const Value t116904[] = {Value(0.52), Value(1.68)}; invoke(t116903, NM(138), SITE(78952), t116904, uint32_t(2)); }); });
(void)({ const Value t116905 = c2_52299; ({ const Value t116906[] = {Value(0.21), Value(1.64)}; invoke(t116905, NM(138), SITE(78953), t116906, uint32_t(2)); }); });
(void)({ const Value t116907 = c2_52299; invoke(t116907, NM(134), SITE(78954), nullptr, uint32_t(0)); });
(void)({ const Value t116909 = ({ const Value t116908[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P14_52300, undefined, t116908, uint32_t(1)); }); set(c2_52299, NM(49), t116909, SITE(78955)); t116909; });
(void)({ const Value t116910 = c2_52299; invoke(t116910, NM(132), SITE(78956), nullptr, uint32_t(0)); });
(void)({ const Value t116911 = c2_52299; ({ const Value t116912[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU26_1287)}; invoke(t116911, NM(146), SITE(78957), t116912, uint32_t(5)); }); });
for (Walk t116913(listed({Value(1.05), Value(1.25)})); t116913.next();) { Value y_52306 = t116913.now();
{
(void)({ const Value t116914 = c2_52299; ({ const Value t116915[] = {Value(0.34), y_52306}; invoke(t116914, NM(139), SITE(78958), t116915, uint32_t(2)); }); });
(void)({ const Value t116916 = c2_52299; ({ const Value t116917[] = {Value(0.32), y_52306, Value(0.035), Value(0.0), Value(G.TAU26_1287)}; invoke(t116916, NM(146), SITE(78959), t116917, uint32_t(5)); }); });
}
}
(void)({ const Value t116918 = c2_52299; invoke(t116918, NM(134), SITE(78960), nullptr, uint32_t(0)); });
if (less(r_52301, Value(0.6), 0)) {
{
(void)({ const Value t116919 = c2_52299; ({ const Value t116920[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t116919, NM(235), SITE(78961), t116920, uint32_t(4)); }); });
(void)({ const Value t116921 = c2_52299; ({ const Value t116922[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t116921, NM(235), SITE(78962), t116922, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t116924 = ({ const Value t116923[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P14_52300, undefined, t116923, uint32_t(1)); }); set(c2_52299, NM(49), t116924, SITE(78963)); t116924; });
(void)({ const Value t116925 = c2_52299; invoke(t116925, NM(132), SITE(78964), nullptr, uint32_t(0)); });
(void)({ const Value t116926 = c2_52299; ({ const Value t116927[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t116926, NM(146), SITE(78965), t116927, uint32_t(5)); }); });
(void)({ const Value t116928 = c2_52299; invoke(t116928, NM(134), SITE(78966), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t116930 = ({ const Value t116929[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P14_52300, undefined, t116929, uint32_t(1)); }); set(c2_52299, NM(131), t116930, SITE(78967)); t116930; });
(void)({ const double t116931 = Jmax(0.05, num(w_52303)); set(c2_52299, NM(135), Value(t116931), SITE(78968)); t116931; });
(void)({ const Value t116932 = c2_52299; invoke(t116932, NM(132), SITE(78969), nullptr, uint32_t(0)); });
(void)({ const Value t116933 = c2_52299; ({ const Value t116934[] = {Value((-0.3)), Value(1.3)}; invoke(t116933, NM(139), SITE(78970), t116934, uint32_t(2)); }); });
(void)({ const Value t116935 = c2_52299; ({ const Value t116936[] = {Value((-0.75)), Value(1.05)}; invoke(t116935, NM(138), SITE(78971), t116936, uint32_t(2)); }); });
if (truthy(thumb_52302)) {
{
(void)({ const Value t116937 = c2_52299; ({ const Value t116938[] = {Value(0.3), Value(1.28)}; invoke(t116937, NM(139), SITE(78972), t116938, uint32_t(2)); }); });
(void)({ const Value t116939 = c2_52299; ({ const Value t116940[] = {Value(0.8), Value(1.36)}; invoke(t116939, NM(138), SITE(78973), t116940, uint32_t(2)); }); });
(void)({ const Value t116941 = c2_52299; ({ const Value t116942[] = {Value(0.84), Value(1.58)}; invoke(t116941, NM(138), SITE(78974), t116942, uint32_t(2)); }); });
(void)({ const Value t116943 = c2_52299; ({ const Value t116944[] = {Value(0.8), Value(1.36)}; invoke(t116943, NM(139), SITE(78975), t116944, uint32_t(2)); }); });
(void)({ const Value t116945 = c2_52299; ({ const Value t116946[] = {Value(0.96), Value(1.36)}; invoke(t116945, NM(138), SITE(78976), t116946, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t116947 = c2_52299; ({ const Value t116948[] = {Value(0.3), Value(1.28)}; invoke(t116947, NM(139), SITE(78977), t116948, uint32_t(2)); }); });
(void)({ const Value t116949 = c2_52299; ({ const Value t116950[] = {Value(0.72), Value(1.5)}; invoke(t116949, NM(138), SITE(78978), t116950, uint32_t(2)); }); });
}
}
(void)({ const Value t116951 = c2_52299; invoke(t116951, NM(136), SITE(78979), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 47556
Value w8330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_52538 = c[0]; 
(void)({ const Value t117517 = world_52538; set(self, NM(32), t117517, SITE(79469)); t117517; });
(void)({ const Value t117518 = null; set(self, NM(94), t117518, SITE(79470)); t117518; });
(void)({ const double t117519 = 0.0; set(self, NM(1197), Value(t117519), SITE(79471)); t117519; });
(void)({ const double t117520 = 0.0; set(self, NM(1819), Value(t117520), SITE(79472)); t117520; });
(void)({ const double t117521 = 0.0; set(self, NM(2725), Value(t117521), SITE(79473)); t117521; });
(void)({ const double t117522 = 0.0; set(self, NM(500), Value(t117522), SITE(79474)); t117522; });
(void)({ const double t117523 = 1.0; set(self, NM(863), Value(t117523), SITE(79475)); t117523; });
(void)({ const Value t117525 = ({ const Value t117524[] = {self}; construct(G.Wild_1292, t117524, uint32_t(1)); }); set(self, NM(1010), t117525, SITE(79476)); t117525; });
(void)({ const Value t117526 = G.soft3_5434; set(self, NM(59), t117526, SITE(79477)); t117526; });
return self;
}
// between 47660
Value w8337(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52603 = c[0]; Value was_52604 = c[1]; Value z_52605 = c[2]; 
if (less(get(get(K_52603, NM(91), SITE(79621)), NM(157), SITE(79622)), Value(1800.0), 0)) {
{
for (Walk t117660(listed({Value(700.0), Value(150.0)})); t117660.next();) { Value q2_52607 = t117660.now();
if ((less(was_52604, q2_52607, 3) && less(z_52605, q2_52607, 0))) {
(void)({ const Value t117661 = self; ({ const Value t117662[] = {K_52603, q2_52607}; invoke(t117661, NM(2728), SITE(79623), t117662, uint32_t(2)); }); });
}
}
}
}
Value t_52606 = get(get(self, NM(736), SITE(79624)), NM(2690), SITE(79625));
if (truthy(({ const Value t117664 = ({ const Value t117663 = t_52606; !truthy(t117663) ? t117663 : Value(less(was_52604, get(t_52606, NM(74), SITE(79626)), 3)); }); !truthy(t117664) ? t117664 : Value(less(z_52605, get(t_52606, NM(74), SITE(79627)), 0)); }))) {
(void)({ const Value t117665 = get(self, NM(1010), SITE(79628)); ({ const Value t117666[] = {K_52603}; invoke(t117665, NM(2689), SITE(79629), t117666, uint32_t(1)); }); });
}
(void)f1805(K_52603, was_52604, z_52605);
return undefined;
}
// river3 53795
Value w8505(const Call& c) { (void)c;     Value K_53941 = c[0]; 
return ({ const Value t120116 = get(({ Value t120114 = get(K_53941, NM(344), SITE(81404)); element(t120114, get(K_53941, NM(345), SITE(81405))); }), NM(394), SITE(81406)); truthy(t120116) ? t120116 : get(({ Value t120115 = get(K_53941, NM(344), SITE(81407)); element(t120115, get(K_53941, NM(347), SITE(81408))); }), NM(394), SITE(81409)); });
}
// function 54887
Value w8607(const Call& c) { (void)c;   const Value a2_54654 = c.fn->held_()[0];  Value __54657 = c[0]; Value e_54658 = c[1]; 
return listed({listed({({ Value t122099 = add(a2_54654, Value(0.44)); add(t122099, Value((num(e_54658) * 0.62))); }), Value(0.0)}), listed({({ Value t122100 = add(a2_54654, Value(0.4)); add(t122100, Value((num(e_54658) * 0.62))); }), Value(1.66)})});
}
// autumn 55389
Value w8676(const Call& c) { Globals& G = *now_; (void)c;     Value e_54964 = c[0]; 
return ({ const bool t122701 = (less(get(e_54964, NM(301), SITE(82990)), Value(250.0), 1) && less(get(e_54964, NM(301), SITE(82991)), Value(310.0), 0)); !t122701 ? Value(t122701) : ({ const Value t122700[] = {e_54964}; call(G.day2_1518, undefined, t122700, uint32_t(1)); }); });
}
// function 57715
Value w8875(const Call& c) { (void)c;   const Value K_55903 = c.fn->held_()[0]; const Value i_55904 = c.fn->held_()[1];  Value X_55912 = c[0]; 
return ({ const Value t125173 = get(K_55903, NM(62), SITE(84479)); ({ const Value t125174[] = {X_55912, Value((num(get(i_55904, NM(74), SITE(84480))) - 2.0))}; invoke(t125173, NM(6), SITE(84481), t125174, uint32_t(2)); }); });
}
// share 58693
Value w8985(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_56463 = c.fn->held_()[0]; const Value K_56454 = c.fn->held_()[1];  Value X_56464 = c[0]; Value zz_56465 = c[1]; 
return Value(({ Value t126432 = ({ const Value t126428[] = {sd_56463, X_56464, zz_56465}; call(G.mesa2_1627, undefined, t126428, uint32_t(3)); }); (num(t126432) * num(({ const Value t126430 = ({ const Value t126429[] = {K_56454, TX(6478)}; call(G.share_1632, undefined, t126429, uint32_t(2)); }); ({ const Value t126431[] = {X_56464}; call(t126430, undefined, t126431, uint32_t(1)); }); }))); }));
}
// conjurer 62072
Value w9277(const Call& c) { Globals& G = *now_; (void)c;     Value K_57971 = c[0]; Value q2_57972 = c[1]; Value T4_57973 = c[2]; 
if (less(get(get(K_57971, NM(91), SITE(87552)), NM(69), SITE(87553)), Value(0.3), 1)) {
return undefined;
}
Value P14_57974 = f89(K_57971, T4_57973, undefined); double t_57975 = (num(get(K_57971, NM(94), SITE(87554))) * 2.2);
(void)({ const Value t130081 = P14_57974; ({ const Value t130082[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t130081, NM(204), SITE(87555), t130082, uint32_t(5)); }); });
(void)({ const Value t130083[] = {K_57971, q2_57972, Value((-1.1)), made(SHAPE(1521), {Value(1.0), TX(7038), TX(7038), Value(2.0), TX(7039), TX(608)})}; call(G.one4_1743, undefined, t130083, uint32_t(4)); });
{ double e_57976 = 0.0;
for (; (e_57976 < 4.0); (e_57976 = (e_57976 + 1.0))) {
{
double u_57977 = Jmod(((t_57975 / 4.0) + (e_57976 / 4.0)), 1.0);
(void)({ const Value t130085 = P14_57974; ({ const Value t130086[] = {Value(((-0.5) + (1.1 * u_57977))), Value((1.3 + ((3.4 * u_57977) * (1.0 - u_57977)))), Value(0.1), ({ Value t130087 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t130087, e_57976); }), Value(false)}; invoke(t130085, NM(207), SITE(87556), t130086, uint32_t(5)); }); });
}
} }
{ double e_57978 = 0.0;
for (; (e_57978 < 5.0); (e_57978 = (e_57978 + 1.0))) {
(void)({ const Value t130089[] = {K_57971, q2_57972, Value((2.0 + (e_57978 * 0.8))), made(SHAPE(1522), {Value((-1.0)), Value(((e_57978 == 1.0) ? 0.7 : 1.0)), ((e_57978 == 3.0) ? TX(607) : ({ 0.0; undefined; }))}), Value((2.0 + e_57978))}; call(G.one4_1743, undefined, t130089, uint32_t(5)); });
} }
return undefined;
}
// prairiedogs 62657
Value w9342(const Call& c) { Globals& G = *now_; (void)c;     Value K_58319 = c[0]; Value q2_58320 = c[1]; Value T4_58321 = c[2]; 
Value P14_58322 = f89(K_58319, T4_58321, undefined); Value hide_58323 = ({ const Value t130968[] = {Value(std::sin(num(({ double t130969 = (num(get(K_58319, NM(94), SITE(88080))) * 0.17); add(Value(t130969), get(q2_58320, NM(78), SITE(88081))); })))), Value(0.86), Value(0.95)}; call(G.ease_28, undefined, t130968, uint32_t(3)); });
{ double e_58324 = 0.0;
for (; (e_58324 < 6.0); (e_58324 = (e_58324 + 1.0))) {
{
Value a2_58325 = ({ double t130973 = ((e_58324 - 2.5) * 1.7); add(Value(t130973), ({ const Value t130971 = T4_58321; ({ const Value t130972[] = {Value(e_58324)}; invoke(t130971, NM(97), SITE(88082), t130972, uint32_t(1)); }); })); }); bool up6_58326 = (std::sin(({ double t130974 = (num(get(K_58319, NM(94), SITE(88083))) * 0.3); (t130974 + (e_58324 * 2.0)); })) > 0.3);
(void)({ const Value t130975 = P14_58322; ({ const Value t130976[] = {listed({listed({Value((num(a2_58325) - 0.6)), Value(0.0)}), listed({Value((num(a2_58325) - 0.25)), Value(0.2)}), listed({add(a2_58325, Value(0.25)), Value(0.2)}), listed({add(a2_58325, Value(0.6)), Value(0.0)})}), ({ const Value t130977 = K_58319; ({ const Value t130978[] = {({ const Value t130979 = get(K_58319, NM(190), SITE(88084)); ({ const Value t130980[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t130979, NM(229), SITE(88085), t130980, uint32_t(1)); }); }), Value(0.5)}; invoke(t130977, NM(245), SITE(88086), t130978, uint32_t(2)); }); })}; invoke(t130975, NM(203), SITE(88087), t130976, uint32_t(2)); }); });
if ((less(hide_58323, Value(0.5), 0) || (e_58324 == 1.0))) {
(void)({ const Value t130981 = K_58319; ({ const Value t130982[] = {((up6_58326 || (e_58324 == 1.0)) ? TX(6030) : TX(722)), add(add(get(q2_58320, NM(81), SITE(88088)), a2_58325), Value(0.1)), get(q2_58320, NM(74), SITE(88089)), made(SHAPE(1550), {Value((truthy(double(i32(e_58324) & i32(1.0))) ? 1.0 : (-1.0))), TX(7096), Value(0.72), Value(({ Value t130985 = element(({ const Value t130983 = T4_58321; ({ const Value t130984[] = {add(get(q2_58320, NM(81), SITE(88090)), a2_58325)}; invoke(t130983, NM(6), SITE(88091), t130984, uint32_t(1)); }); }), 1.0); (num(t130985) - (0.14 * num(get(T4_58321, NM(191), SITE(88092))))); }))})}; invoke(t130981, NM(914), SITE(88093), t130982, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// ring 62927
Value w9381(const Call& c) { (void)c;     Value n3_58533 = c[0]; Value f3_58534 = c[1]; 
return ({ const Value t131443 = global(NM(126), SITE(88396)); ({ const Value t131444[] = {made(SHAPE(9), {add(n3_58533, Value(1.0))}), Value(function(w9382, "", 2, {f3_58534, n3_58533}, 2))}; invoke(t131443, NM(127), SITE(88397), t131444, uint32_t(2)); }); });
}
// many2 64192
Value w9454(const Call& c) { (void)c;     Value l_58961 = c[0]; Value wood4_58962 = c[1]; 
return ({ const Value t132629 = global(NM(2), SITE(89114)); ({ const Value t132630[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1558), {l_58961, wood4_58962})}; invoke(t132629, NM(400), SITE(89115), t132630, uint32_t(2)); }); });
}
// mopane 64404
Value w9506(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132922[] = {Value(6.0), G.mopane_1809}; call(G.set5_1792, undefined, t132922, uint32_t(2)); });
}
// bikeman 64930
Value w9587(const Call& c) { (void)c;     Value K_59533 = c[0]; Value q2_59534 = c[1]; Value T4_59535 = c[2]; 
double far6_59536 = 90.0; double v_59537 = 4.2; double u_59538 = Jmod(num(({ double t133471 = ((num(get(K_59533, NM(94), SITE(89485))) * v_59537) / far6_59536); add(Value(t133471), ({ const Value t133469 = T4_59535; ({ const Value t133470[] = {Value(1.0)}; invoke(t133469, NM(97), SITE(89486), t133470, uint32_t(1)); }); })); })), 2.0); double dir_59539 = ((u_59538 < 1.0) ? 1.0 : (-1.0)); double a2_59540 = (((u_59538 < 1.0) ? u_59538 : (2.0 - u_59538)) * far6_59536); Value k_59541 = ({ const Value t133472 = T4_59535; ({ const Value t133473[] = {Value(2.0)}; invoke(t133472, NM(97), SITE(89487), t133473, uint32_t(1)); }); });
(void)({ double t133474 = (num(add(get(q2_59534, NM(81), SITE(89488)), Value(a2_59540))) - (far6_59536 / 2.0)); Value t133475 = get(q2_59534, NM(74), SITE(89489)); Value t133476 = Value(function(w9588, "", 1, {k_59541, T4_59535}, 2)); f2464(K_59533, t133474, t133475, dir_59539, a2_59540, t133476, get(q2_59534, NM(78), SITE(89490))); });
return undefined;
}
// hens 65010
Value w9602(const Call& c) { (void)c;     Value K_59597 = c[0]; Value q2_59598 = c[1]; Value T4_59599 = c[2]; 
{ double j_59600 = 0.0;
for (; (j_59600 < 5.0); (j_59600 = (j_59600 + 1.0))) {
{
double t_59601 = ({ double t133699 = (num(get(K_59597, NM(94), SITE(89630))) * 0.35); (t133699 + (j_59600 * 1.7)); });
(void)({ const Value t133700 = K_59597; ({ const Value t133701[] = {TX(1009), add(({ Value t133702 = get(q2_59598, NM(81), SITE(89631)); add(t133702, Value((j_59600 * 0.9))); }), Value((std::sin(t_59601) * 0.7))), Value((num(({ Value t133703 = get(q2_59598, NM(74), SITE(89632)); add(t133703, Value((0.5 * Jmod(j_59600, 3.0)))); })) - 0.5)), made(SHAPE(1592), {Value(((std::cos(t_59601) > 0.0) ? 1.0 : (-1.0))), Value((t_59601 * 7.0)), Value(((std::sin(({ double t133704 = (num(get(K_59597, NM(94), SITE(89633))) * 2.0); (t133704 + (j_59600 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t133705 = listed({TX(7195), TX(7196), TX(7197)}); element(t133705, Jmod(j_59600, 3.0)); })})}; invoke(t133700, NM(914), SITE(89634), t133701, uint32_t(4)); }); });
}
} }
return undefined;
}
// ripple 65371
Value w9642(const Call& c) { Globals& G = *now_; (void)c;     Value K_59840 = c[0]; Value x_59841 = c[1]; Value y_59842 = c[2]; Value w_59843 = c[3]; Value t134423 = c[4]; if (t134423.undef()) t134423 = Value(3.0); Value n3_59844 = t134423; 
const Value t134424 = K_59840; needObject(t134424); Value c2_59845 = get(t134424, NM(99), SITE(90092));
(void)({ const Value t134427 = ({ const Value t134425 = K_59840; ({ const Value t134426[] = {G.WHITE10_1824, Value((0.35 * (0.3 + (0.7 * num(get(get(K_59840, NM(190), SITE(90093)), NM(223), SITE(90094)))))))}; invoke(t134425, NM(188), SITE(90095), t134426, uint32_t(2)); }); }); set(c2_59845, NM(131), t134427, SITE(90096)); t134427; });
(void)({ const double t134428 = 0.8; set(c2_59845, NM(135), Value(t134428), SITE(90097)); t134428; });
(void)({ const Value t134429 = c2_59845; invoke(t134429, NM(132), SITE(90098), nullptr, uint32_t(0)); });
{ double e_59846 = 0.0;
for (; less(Value(e_59846), n3_59844, 0); (e_59846 = (e_59846 + 1.0))) {
{
Value u_59847 = ({ Value t134431 = get(K_59840, NM(94), SITE(90099)); f45(t134431, 0.3, e_59846, n3_59844, undefined); });
(void)({ const Value t134432 = c2_59845; ({ const Value t134433[] = {Value((num(x_59841) - (num(w_59843) * num(add(Value(0.6), u_59847))))), add(y_59842, Value((num(u_59847) * 3.0)))}; invoke(t134432, NM(139), SITE(90100), t134433, uint32_t(2)); }); });
(void)({ const Value t134434 = c2_59845; ({ const Value t134435[] = {add(x_59841, Value((num(w_59843) * num(add(Value(0.6), u_59847))))), add(y_59842, Value((num(u_59847) * 3.0)))}; invoke(t134434, NM(138), SITE(90101), t134435, uint32_t(2)); }); });
}
} }
(void)({ const Value t134436 = c2_59845; invoke(t134436, NM(136), SITE(90102), nullptr, uint32_t(0)); });
return undefined;
}
// function 66768
Value w9773(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_60481 = c.fn->held_()[0];   
{ double e_60484 = 0.0;
for (; (e_60484 < 5.0); (e_60484 = (e_60484 + 1.0))) {
(void)({ double t136444 = ((-1.5) + (e_60484 * 0.74)); double t136445 = (0.34 + (0.16 * num(({ const Value t136440 = S37_60481; ({ const Value t136441[] = {Value((20.0 + e_60484))}; invoke(t136440, NM(97), SITE(91451), t136441, uint32_t(1)); }); })))); Value t136446 = ({ Value t136443 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_1887, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t136443, Jmod(double(i32(num(({ double t136442 = e_60484; add(Value(t136442), get(S37_60481, NM(78), SITE(91452))); }))) & i32(7.0)), 5.0)); }); f2521(S37_60481, t136444, 0.08, 0.68, t136445, t136446, 4.0, (e_60484 * 7.0)); });
} }
(void)({ const Value t136447 = get(S37_60481, NM(956), SITE(91453)); ({ const Value t136448[] = {add(get(S37_60481, NM(76), SITE(91454)), Value(0.2)), add(get(S37_60481, NM(74), SITE(91455)), Value(0.3)), ({ Obj* t136449 = object(6); copyInto(t136449, ({ const Value t136450 = get(S37_60481, NM(956), SITE(91456)); ({ const Value t136451[] = {Value(double(i32(num(get(S37_60481, NM(78), SITE(91457)))) & i32(1023.0)))}; invoke(t136450, NM(323), SITE(91458), t136451, uint32_t(1)); }); })); t136449->put(NM(84), TX(847)); t136449->put(NM(512), TX(909)); t136449->put(NM(85), Value(1.0)); t136449->put(NM(115), Value(2.0)); t136449->put(NM(116), TX(731)); Value{t136449}; })}; invoke(t136447, NM(96), SITE(91459), t136448, uint32_t(3)); }); });
return undefined;
}
// function 66830
Value w9782(const Call& c) { (void)c;   const Value P14_60505 = c.fn->held_()[0]; const Value mat5_60506 = c.fn->held_()[1];   
{ double e_60515 = 0.0;
for (; (e_60515 < 3.0); (e_60515 = (e_60515 + 1.0))) {
{
double x_60516 = (1.5 + (e_60515 * 0.62)); double h4_60517 = 1.05;
(void)({ const Value t136524 = P14_60505; ({ const Value t136525[] = {listed({listed({Value((x_60516 - 0.24)), Value(0.0)}), listed({Value((x_60516 - 0.3)), Value(0.6)}), listed({Value((x_60516 - 0.2)), Value(h4_60517)}), listed({Value((x_60516 + 0.2)), Value(h4_60517)}), listed({Value((x_60516 + 0.3)), Value(0.6)}), listed({Value((x_60516 + 0.24)), Value(0.0)})}), ({ const Value t136526[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_60506, undefined, t136526, uint32_t(1)); })}; invoke(t136524, NM(203), SITE(91499), t136525, uint32_t(2)); }); });
(void)({ const Value t136527 = P14_60505; ({ const Value t136528[] = {listed({listed({Value((x_60516 - 0.22)), Value((h4_60517 - 0.04))}), listed({Value((x_60516 - 0.1)), Value((h4_60517 + 0.2))}), listed({Value((x_60516 + 0.12)), Value((h4_60517 + 0.2))}), listed({Value((x_60516 + 0.22)), Value((h4_60517 - 0.04))})}), ({ const Value t136529[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_60506, undefined, t136529, uint32_t(1)); })}; invoke(t136527, NM(203), SITE(91500), t136528, uint32_t(2)); }); });
}
} }
return undefined;
}
// petrol 69019
Value w9950(const Call& c) { Globals& G = *now_; (void)c;     Value K_61553 = c[0]; Value q2_61554 = c[1]; Value T4_61555 = c[2]; 
const Value t139479 = T4_61555; needObject(t139479); Value m3_61556 = get(t139479, NM(191), SITE(93311)); Value r_61557 = get(t139479, NM(97), SITE(93312)); Value P14_61558 = ({ const Value t139480[] = {K_61553, get(T4_61555, NM(0), SITE(93313)), get(T4_61555, NM(33), SITE(93314)), m3_61556, get(T4_61555, NM(196), SITE(93315))}; call(G.pen4_1916, undefined, t139480, uint32_t(5)); }); Value f3_61559 = get(T4_61555, NM(134), SITE(93316));
(void)({ const Value t139481 = T4_61555; ({ const Value t139482[] = {get(T4_61555, NM(0), SITE(93317)), get(T4_61555, NM(33), SITE(93318)), Value(1.0)}; invoke(t139481, NM(281), SITE(93319), t139482, uint32_t(3)); }); });
(void)({ const double t139483 = 0.9; set(get(K_61553, NM(99), SITE(93320)), NM(135), Value(t139483), SITE(93321)); t139483; });
(void)({ const Value t139484 = P14_61558; ({ const Value t139485[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t139486[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_61559, undefined, t139486, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_61556))))}; invoke(t139484, NM(205), SITE(93322), t139485, uint32_t(3)); }); });
{ double e_61560 = 0.0;
for (; (e_61560 < 8.0); (e_61560 = (e_61560 + 1.0))) {
{
double a2_61561 = ((-0.86) + (Jmod(e_61560, 4.0) * 0.4)); double b_61562 = ((e_61560 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t139488 = P14_61558; ({ const Value t139489[] = {Value(a2_61561), Value(b_61562), Value(0.22), Value(0.3), ({ const Value t139490[] = {(truthy(Jmod(e_61560, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_61559, undefined, t139490, uint32_t(1)); })}; invoke(t139488, NM(204), SITE(93323), t139489, uint32_t(5)); }); });
(void)({ const Value t139491 = P14_61558; ({ const Value t139492[] = {Value((a2_61561 + 0.07)), Value((b_61562 + 0.3)), Value(0.08), Value(0.12), ({ const Value t139493[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_61559, undefined, t139493, uint32_t(1)); }), Value(false)}; invoke(t139491, NM(204), SITE(93324), t139492, uint32_t(6)); }); });
}
} }
(void)({ const Value t139494 = P14_61558; ({ const Value t139495[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t139496[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_61559, undefined, t139496, uint32_t(1)); })}; invoke(t139494, NM(204), SITE(93325), t139495, uint32_t(5)); }); });
(void)({ const Value t139497 = P14_61558; ({ const Value t139498[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t139497, NM(205), SITE(93326), t139498, uint32_t(1)); }); });
(void)({ const Value t139499 = P14_61558; ({ const Value t139500[] = {TX(7273), Value(1.75), Value(0.74), Value(0.38), ({ const Value t139501 = K_61553; ({ const Value t139502[] = {({ const Value t139503 = get(K_61553, NM(190), SITE(93327)); ({ const Value t139504[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t139503, NM(229), SITE(93328), t139504, uint32_t(1)); }); })}; invoke(t139501, NM(188), SITE(93329), t139502, uint32_t(1)); }); })}; invoke(t139499, NM(60), SITE(93330), t139500, uint32_t(5)); }); });
if (less(({ const Value t139505[] = {Value(1.0)}; call(r_61557, undefined, t139505, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t139506[] = {P14_61558, Value((-2.0)), ({ const Value t139507[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_61559, undefined, t139507, uint32_t(1)); })}; call(G.stool_1971, undefined, t139506, uint32_t(3)); });
(void)({ const Value t139508 = K_61553; ({ const Value t139509[] = {Value((num(get(q2_61554, NM(81), SITE(93331))) - 2.0)), get(q2_61554, NM(74), SITE(93332)), ({ Obj* t139510 = object(2); copyInto(t139510, ({ const Value t139511 = K_61553; ({ const Value t139512[] = {get(q2_61554, NM(78), SITE(93333))}; invoke(t139511, NM(323), SITE(93334), t139512, uint32_t(1)); }); })); t139510->put(NM(84), TX(847)); Value{t139510}; })}; invoke(t139508, NM(96), SITE(93335), t139509, uint32_t(3)); }); });
}
}
if (less(({ const Value t139513[] = {Value(2.0)}; call(r_61557, undefined, t139513, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t139514[] = {K_61553, add(get(q2_61554, NM(81), SITE(93336)), Value(4.0)), get(q2_61554, NM(74), SITE(93337)), add(get(q2_61554, NM(78), SITE(93338)), Value(2.0))}; call(G.scoot_1973, undefined, t139514, uint32_t(4)); });
}
return undefined;
}
// groves2 69925
Value w10019(const Call& c) { Globals& G = *now_; (void)c;     Value X_62046 = c[0]; Value z_62047 = c[1]; Value base9_62048 = c[2]; Value k_62049 = c[3]; Value sd_62050 = c[4]; 
double n3_62051 = ({ double t140758 = (num(({ const Value t140756[] = {sd_62050, k_62049, Value((num(X_62046) / ((num(z_62047) * 0.42) + 200.0)))}; call(G.noise_30, undefined, t140756, uint32_t(3)); })) * 0.65); (t140758 + (num(({ const Value t140757[] = {sd_62050, add(k_62049, Value(40.0)), Value((num(X_62046) / ((num(z_62047) * 0.15) + 60.0)))}; call(G.noise_30, undefined, t140757, uint32_t(3)); })) * 0.35)); }); double off3_62052 = Jmax(0.0, (num(z_62047) - 46.0)); double r_62053 = (1.06 - Jhypot(num(({ const Value t140759[] = {sd_62050, add(k_62049, Value(100.0)), Value((num(X_62046) / ((num(z_62047) * 0.3) + 420.0)))}; call(G.noise_30, undefined, t140759, uint32_t(3)); })), 0.18));
return Value(({ double t140760 = ((num(base9_62048) - 0.6) + ((Jmin(off3_62052, 1500.0) * 0.045) * (0.3 + n3_62051))); (t140760 + (less(z_62047, Value(2500.0), 0) ? 0.0 : ((((less(z_62047, Value(9000.0), 0) ? 130.0 : 460.0) * r_62053) * r_62053) + (60.0 * n3_62051)))); }));
}
// caverock 70592
Value w10028(const Call& c) { Globals& G = *now_; (void)c;     Value K_62128 = c[0]; Value i_62129 = c[1]; Value T4_62130 = c[2]; 
const Value t141011 = T4_62130; needObject(t141011); Value r_62131 = get(t141011, NM(97), SITE(94380)); Value P14_62132 = ({ const Value t141012[] = {K_62128, T4_62130, Value((less(({ const Value t141013[] = {Value(1.0)}; call(r_62131, undefined, t141013, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_1986, undefined, t141012, uint32_t(4)); }); const Value t141014 = K_62128; needObject(t141014); Value c2_62133 = get(t141014, NM(99), SITE(94381)); double W6_62134 = (17.0 + (5.0 * num(({ const Value t141015[] = {Value(2.0)}; call(r_62131, undefined, t141015, uint32_t(1)); })))); double H5_62135 = (20.0 + (9.0 * num(({ const Value t141016[] = {Value(3.0)}; call(r_62131, undefined, t141016, uint32_t(1)); })))); Value st4_62136 = ({ const Value t141017 = T4_62130; ({ const Value t141018[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t141017, NM(197), SITE(94382), t141018, uint32_t(1)); }); }); Value dk_62137 = ({ const Value t141019 = T4_62130; ({ const Value t141020[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t141019, NM(197), SITE(94383), t141020, uint32_t(1)); }); }); Value leaf4_62138 = ({ const Value t141021 = T4_62130; ({ const Value t141022[] = {listed({Value(72.0), Value(104.0), Value(56.0)})}; invoke(t141021, NM(197), SITE(94384), t141022, uint32_t(1)); }); }); Value leaf22_62139 = ({ const Value t141023 = T4_62130; ({ const Value t141024[] = {listed({Value(90.0), Value(122.0), Value(62.0)})}; invoke(t141023, NM(197), SITE(94385), t141024, uint32_t(1)); }); }); Value l_62140 = listed({listed({Value(((-W6_62134) - 2.0)), Value((-1.0))})});
{ double e_62144 = 0.0;
for (; (e_62144 <= 14.0); (e_62144 = (e_62144 + 1.0))) {
{
double u_62145 = (((e_62144 / 14.0) * 2.0) - 1.0); double h4_62146 = ((H5_62135 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_62145), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t141026[] = {Value((20.0 + e_62144))}; call(r_62131, undefined, t141026, uint32_t(1)); })) - 0.5))));
(void)({ const Value t141027 = l_62140; ({ const Value t141028[] = {listed({Value((u_62145 * W6_62134)), Value(Jmax(0.4, h4_62146))})}; invoke(t141027, NM(5), SITE(94386), t141028, uint32_t(1)); }); });
}
} }
(void)({ const Value t141029 = l_62140; ({ const Value t141030[] = {listed({Value((W6_62134 + 2.0)), Value((-1.0))})}; invoke(t141029, NM(5), SITE(94387), t141030, uint32_t(1)); }); });
(void)({ const Value t141031 = P14_62132; ({ const Value t141032[] = {l_62140, st4_62136}; invoke(t141031, NM(203), SITE(94388), t141032, uint32_t(2)); }); });
{ double e_62147 = 0.0;
for (; (e_62147 < 7.0); (e_62147 = (e_62147 + 1.0))) {
{
double a2_62148 = (((num(({ const Value t141034[] = {Value((40.0 + e_62147))}; call(r_62131, undefined, t141034, uint32_t(1)); })) - 0.5) * 1.6) * W6_62134); double b_62149 = (H5_62135 * (0.35 + (0.5 * num(({ const Value t141035[] = {Value((50.0 + e_62147))}; call(r_62131, undefined, t141035, uint32_t(1)); })))));
(void)({ const Value t141036 = P14_62132; ({ const Value t141037[] = {listed({listed({Value(a2_62148), Value(b_62149)}), listed({Value((a2_62148 + 1.4)), Value((b_62149 + 1.0))}), listed({Value((a2_62148 + 2.0)), Value((b_62149 - 3.0))}), listed({Value((a2_62148 + 1.2)), Value((b_62149 - 6.4))}), listed({Value((a2_62148 + 0.3)), Value((b_62149 - 4.0))})}), dk_62137, Value(false)}; invoke(t141036, NM(203), SITE(94389), t141037, uint32_t(3)); }); });
}
} }
(void)({ const Value t141038 = P14_62132; ({ const Value t141039[] = {({ const Value t141040 = global(NM(126), SITE(94390)); ({ const Value t141041[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w10029, "", 2, {r_62131, Value(W6_62134), Value(H5_62135)}, 2))}; invoke(t141040, NM(127), SITE(94391), t141041, uint32_t(2)); }); }), ({ const Value t141042[] = {K_62128, Value(0.32)}; call(G.shade5_1987, undefined, t141042, uint32_t(2)); }), Value(0.9)}; invoke(t141038, NM(205), SITE(94392), t141039, uint32_t(3)); }); });
{ double e_62154 = 0.0;
for (; (e_62154 < 11.0); (e_62154 = (e_62154 + 1.0))) {
{
double u_62155 = (((e_62154 / 10.0) * 2.0) - 1.0); double h4_62156 = (H5_62135 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_62155), 3.4))), 0.6));
(void)({ const Value t141044 = P14_62132; ({ const Value t141045[] = {({ const Value t141046[] = {({ Value t141047 = get(i_62129, NM(72), SITE(94393)); add(t141047, Value(e_62154)); }), Value((u_62155 * W6_62134)), Value(Jmax(1.4, (h4_62156 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t141048[] = {Value((100.0 + e_62154))}; call(r_62131, undefined, t141048, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t141049[] = {Value((112.0 + e_62154))}; call(r_62131, undefined, t141049, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob2_1930, undefined, t141046, uint32_t(7)); }), (truthy(double(i32(e_62154) & i32(1.0))) ? leaf4_62138 : leaf22_62139)}; invoke(t141044, NM(203), SITE(94394), t141045, uint32_t(2)); }); });
}
} }
double cy_62141 = 5.4;
(void)({ const Value t141050 = P14_62132; ({ const Value t141051[] = {listed({listed({Value((-4.4)), Value(cy_62141)}), listed({Value((-5.0)), Value((cy_62141 + 4.6)), Value((-1.6)), Value((cy_62141 + 6.0))}), listed({Value(1.4), Value((cy_62141 + 6.8)), Value(3.6), Value((cy_62141 + 4.0))}), listed({Value(4.6), Value((cy_62141 + 2.0)), Value(3.8), Value(cy_62141)})}), ({ const Value t141052 = K_62128; ({ const Value t141053[] = {({ const Value t141054 = K_62128; ({ const Value t141055[] = {G.BLACK11_1984, get(get(K_62128, NM(190), SITE(94395)), NM(62), SITE(94396)), Value(0.4)}; invoke(t141054, NM(189), SITE(94397), t141055, uint32_t(3)); }); }), Value(0.92)}; invoke(t141052, NM(188), SITE(94398), t141053, uint32_t(2)); }); })}; invoke(t141050, NM(456), SITE(94399), t141051, uint32_t(2)); }); });
{ double e_62157 = 0.0;
for (; (e_62157 < 5.0); (e_62157 = (e_62157 + 1.0))) {
(void)({ const Value t141057 = P14_62132; ({ const Value t141058[] = {listed({listed({Value(((-3.0) + (e_62157 * 1.4))), Value(((cy_62141 + 5.6) - (0.3 * std::fabs((e_62157 - 2.0)))))}), listed({Value(((-2.7) + (e_62157 * 1.4))), add(Value((cy_62141 + 3.8)), ({ const Value t141059[] = {Value((130.0 + e_62157))}; call(r_62131, undefined, t141059, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_62157 * 1.4))), Value(((cy_62141 + 5.6) - (0.3 * std::fabs((e_62157 - 2.0)))))})}), st4_62136, Value(false)}; invoke(t141057, NM(203), SITE(94400), t141058, uint32_t(3)); }); });
} }
Value gold_62142 = ({ const Value t141060 = T4_62130; ({ const Value t141061[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t141060, NM(197), SITE(94401), t141061, uint32_t(1)); }); });
(void)({ const Value t141062 = P14_62132; ({ const Value t141063[] = {listed({listed({Value((-1.4)), Value(cy_62141)}), listed({Value((-1.5)), Value((cy_62141 + 0.6)), Value((-0.6)), Value((cy_62141 + 0.7))}), listed({Value((-0.8)), Value((cy_62141 + 1.7)), Value((-0.3)), Value((cy_62141 + 1.9))}), listed({Value((-0.4)), Value((cy_62141 + 2.5)), Value(0.0), Value((cy_62141 + 2.8))}), listed({Value(0.4), Value((cy_62141 + 2.5)), Value(0.3), Value((cy_62141 + 1.9))}), listed({Value(0.8), Value((cy_62141 + 1.7)), Value(0.6), Value((cy_62141 + 0.7))}), listed({Value(1.5), Value((cy_62141 + 0.6)), Value(1.4), Value(cy_62141)})}), gold_62142}; invoke(t141062, NM(456), SITE(94402), t141063, uint32_t(2)); }); });
if (less(get(get(K_62128, NM(190), SITE(94403)), NM(179), SITE(94404)), Value(0.01), 1)) {
{
(void)({ const Value t141064[] = {K_62128, ({ const Value t141065 = P14_62132; ({ const Value t141066[] = {Value(0.0)}; invoke(t141065, NM(76), SITE(94405), t141066, uint32_t(1)); }); }), ({ const Value t141067 = P14_62132; ({ const Value t141068[] = {Value((cy_62141 + 1.6))}; invoke(t141067, NM(198), SITE(94406), t141068, uint32_t(1)); }); }), Value((5.0 * num(get(T4_62130, NM(191), SITE(94407))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K_62128, NM(190), SITE(94408)), NM(179), SITE(94409)))))}; call(G.glow2_1917, undefined, t141064, uint32_t(6)); });
(void)({ const Value t141069[] = {K_62128, P14_62132, listed({listed({Value((-3.0)), Value((cy_62141 + 0.5))}), listed({Value(3.0), Value((cy_62141 + 0.5))})}), G.WARM12_1983, Value(1.0), Value(1.2)}; call(G.lampRow_1966, undefined, t141069, uint32_t(6)); });
}
}
(void)({ const Value t141070 = P14_62132; ({ const Value t141071[] = {listed({listed({Value(3.6), Value((cy_62141 + 0.1))}), listed({Value((-4.6)), Value((cy_62141 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t141072 = T4_62130; ({ const Value t141073[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t141072, NM(197), SITE(94410), t141073, uint32_t(1)); }); })}; invoke(t141070, NM(203), SITE(94411), t141071, uint32_t(2)); }); });
(void)({ const Value t141074 = P14_62132; ({ const Value t141075[] = {({ Arr* t141076 = array(2); t141076->push(listed({listed({Value((-4.6)), Value((cy_62141 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t141076, ({ const Value t141077 = global(NM(126), SITE(94412)); ({ const Value t141078[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w10030, "", 2, {Value(cy_62141)}, 2))}; invoke(t141077, NM(127), SITE(94413), t141078, uint32_t(2)); }); })); Value{t141076}; }), ({ const Value t141079 = T4_62130; ({ const Value t141080[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t141079, NM(197), SITE(94414), t141080, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_62130, NM(191), SITE(94415))))))}; invoke(t141074, NM(205), SITE(94416), t141075, uint32_t(3)); }); });
Value f3_62143 = Value(array());
{ double e_62160 = 0.0;
for (; (e_62160 <= 8.0); (e_62160 = (e_62160 + 1.0))) {
(void)({ const Value t141082 = f3_62143; ({ const Value t141083[] = {listed({Value((4.0 + (e_62160 * 1.1))), Value(({ double t141084 = ((cy_62141 + 4.0) - (e_62160 * 0.55)); (t141084 - (0.7 * std::sin(((e_62160 / 8.0) * M_PI)))); }))})}; invoke(t141082, NM(5), SITE(94417), t141083, uint32_t(1)); }); });
} }
(void)({ const Value t141085 = P14_62132; ({ const Value t141086[] = {listed({f3_62143}), get(T4_62130, NM(195), SITE(94418)), Value(0.7)}; invoke(t141085, NM(205), SITE(94419), t141086, uint32_t(3)); }); });
(void)({ const Value t141087 = f3_62143; ({ const Value t141088[] = {Value(function(w10031, "", 2, {P14_62132, K_62128, T4_62130}, 2))}; invoke(t141087, NM(12), SITE(94420), t141088, uint32_t(1)); }); });
if ((less(get(T4_62130, NM(191), SITE(94421)), Value(3.0), 1) && less(get(get(K_62128, NM(190), SITE(94422)), NM(179), SITE(94423)), Value(0.7), 0))) {
{
(void)({ const Value t141089 = K_62128; ({ const Value t141090[] = {Value(({ Value t141091 = get(i_62129, NM(81), SITE(94424)); (num(t141091) - (num(get(P14_62132, NM(85), SITE(94425))) * 13.5)); })), Value((num(get(i_62129, NM(74), SITE(94426))) - 1.6)), ({ Obj* t141092 = object(3); copyInto(t141092, ({ const Value t141093 = K_62128; ({ const Value t141094[] = {get(i_62129, NM(72), SITE(94427))}; invoke(t141093, NM(323), SITE(94428), t141094, uint32_t(1)); }); })); t141092->put(NM(85), get(P14_62132, NM(85), SITE(94429))); t141092->put(NM(10), TX(607)); Value{t141092}; })}; invoke(t141089, NM(96), SITE(94430), t141090, uint32_t(3)); }); });
(void)({ const Value t141095 = K_62128; ({ const Value t141096[] = {Value(({ Value t141097 = get(i_62129, NM(81), SITE(94431)); (num(t141097) - (num(get(P14_62132, NM(85), SITE(94432))) * 14.6)); })), Value((num(get(i_62129, NM(74), SITE(94433))) - 1.6)), ({ Obj* t141098 = object(3); copyInto(t141098, ({ const Value t141099 = K_62128; ({ const Value t141100[] = {add(get(i_62129, NM(72), SITE(94434)), Value(3.0))}; invoke(t141099, NM(323), SITE(94435), t141100, uint32_t(1)); }); })); t141098->put(NM(85), get(P14_62132, NM(85), SITE(94436))); t141098->put(NM(107), Value(0.64)); Value{t141098}; })}; invoke(t141095, NM(96), SITE(94437), t141096, uint32_t(3)); }); });
}
}
(void)({ c2_62133; undefined; });
return undefined;
}
// function 71000
Value w10066(const Call& c) { (void)c;     Value __62449 = c[0]; Value e_62450 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_62450) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_62450) * 2.92))), Value(2.6)})});
}
// kampung 71103
Value w10077(const Call& c) { Globals& G = *now_; (void)c;     Value K_62527 = c[0]; Value i_62528 = c[1]; Value T4_62529 = c[2]; 
const Value t142245 = T4_62529; needObject(t142245); Value r_62530 = get(t142245, NM(97), SITE(95093)); Value P14_62531 = ({ const Value t142246[] = {K_62527, T4_62529, Value((less(({ const Value t142247[] = {Value(1.0)}; call(r_62530, undefined, t142247, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_1986, undefined, t142246, uint32_t(4)); }); double n3_62532 = (2.0 + double(i32((num(({ const Value t142248[] = {Value(2.0)}; call(r_62530, undefined, t142248, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_62533 = box(Value(((-n3_62532) * 8.6)));
(void)({ const Value t142249[] = {K_62527, P14_62531, Value((num(a2_62533->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t142250 = T4_62529; ({ const Value t142251[] = {listed({Value(80.0), Value(114.0), Value(58.0)})}; invoke(t142250, NM(197), SITE(95094), t142251, uint32_t(1)); }); })}; call(G.plant2_1960, undefined, t142249, uint32_t(6)); });
{ double j_62534 = 0.0;
for (; (j_62534 < n3_62532); (j_62534 = (j_62534 + 1.0))) {
{
double w_62535 = (9.0 + (2.6 * num(({ const Value t142253[] = {Value((10.0 + j_62534))}; call(r_62530, undefined, t142253, uint32_t(1)); })))); double up6_62536 = 1.4; Value wall4_62537 = ({ const Value t142254 = T4_62529; ({ const Value t142255[] = {({ Value t142257 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t142257, double(i32((num(({ const Value t142256[] = {Value((20.0 + j_62534))}; call(r_62530, undefined, t142256, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t142254, NM(197), SITE(95095), t142255, uint32_t(1)); }); }); Value trim_62538 = ({ const Value t142258 = T4_62529; ({ const Value t142259[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t142258, NM(197), SITE(95096), t142259, uint32_t(1)); }); }); Value roof4_62539 = ({ const Value t142260 = T4_62529; ({ const Value t142261[] = {({ Value t142263 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t142263, double(i32((num(({ const Value t142262[] = {Value((30.0 + j_62534))}; call(r_62530, undefined, t142262, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t142260, NM(197), SITE(95097), t142261, uint32_t(1)); }); });
(void)({ const Value t142264 = P14_62531; ({ const Value t142265[] = {({ const Value t142266 = global(NM(126), SITE(95098)); ({ const Value t142267[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10078, "", 2, {Value(reinterpret_cast<uint64_t>(a2_62533), 0), Value(w_62535), Value(up6_62536)}, 2))}; invoke(t142266, NM(127), SITE(95099), t142267, uint32_t(2)); }); }), ({ const Value t142268 = T4_62529; ({ const Value t142269[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t142268, NM(197), SITE(95100), t142269, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T4_62529, NM(191), SITE(95101))))))}; invoke(t142264, NM(205), SITE(95102), t142265, uint32_t(3)); }); });
(void)({ const Value t142270 = P14_62531; ({ const Value t142271[] = {a2_62533->v, Value(up6_62536), Value(w_62535), Value(2.8), wall4_62537}; invoke(t142270, NM(204), SITE(95103), t142271, uint32_t(5)); }); });
{ double e_62542 = 0.0;
for (; (e_62542 < 4.0); (e_62542 = (e_62542 + 1.0))) {
{
double x_62543 = num(({ Value t142273 = add(a2_62533->v, Value(0.7)); add(t142273, Value(((e_62542 * (w_62535 - 1.2)) / 4.0))); }));
(void)({ const Value t142274 = P14_62531; ({ const Value t142275[] = {Value(x_62543), Value((up6_62536 + 0.25)), Value(1.1), Value(2.1), ({ const Value t142276[] = {K_62527, ({ const Value t142277[] = {Value(({ double t142278 = (40.0 + (j_62534 * 4.0)); (t142278 + e_62542); }))}; call(r_62530, undefined, t142277, uint32_t(1)); })}; call(G.pane3_1915, undefined, t142276, uint32_t(2)); })}; invoke(t142274, NM(204), SITE(95104), t142275, uint32_t(5)); }); });
(void)({ const Value t142279 = P14_62531; ({ const Value t142280[] = {listed({listed({listed({Value((x_62543 + 0.55)), Value((up6_62536 + 0.25))}), listed({Value((x_62543 + 0.55)), Value((up6_62536 + 2.35))})}), listed({listed({Value(x_62543), Value((up6_62536 + 0.9))}), listed({Value((x_62543 + 1.1)), Value((up6_62536 + 0.9))})})}), trim_62538, Value(0.8)}; invoke(t142279, NM(205), SITE(95105), t142280, uint32_t(3)); }); });
}
} }
(void)({ const Value t142281 = P14_62531; ({ const Value t142282[] = {listed({listed({Value((num(a2_62533->v) - 1.0)), Value((up6_62536 + 2.6))}), listed({add(a2_62533->v, Value(1.6)), Value((up6_62536 + 5.4))}), listed({Value((num(add(a2_62533->v, Value(w_62535))) - 1.6)), Value((up6_62536 + 5.4))}), listed({add(add(a2_62533->v, Value(w_62535)), Value(1.0)), Value((up6_62536 + 2.6))})}), roof4_62539}; invoke(t142281, NM(203), SITE(95106), t142282, uint32_t(2)); }); });
(void)({ const Value t142283 = P14_62531; ({ const Value t142284[] = {listed({listed({add(a2_62533->v, Value((w_62535 * 0.3))), Value((up6_62536 + 2.6))}), listed({add(a2_62533->v, Value((w_62535 * 0.5))), Value((up6_62536 + 4.8))}), listed({add(a2_62533->v, Value((w_62535 * 0.7))), Value((up6_62536 + 2.6))})}), wall4_62537}; invoke(t142283, NM(203), SITE(95107), t142284, uint32_t(2)); }); });
(void)({ const Value t142285 = P14_62531; ({ const Value t142286[] = {listed({listed({listed({add(a2_62533->v, Value((w_62535 * 0.27))), Value((up6_62536 + 2.5))}), listed({add(a2_62533->v, Value((w_62535 * 0.5))), Value((up6_62536 + 5.0))}), listed({add(a2_62533->v, Value((w_62535 * 0.73))), Value((up6_62536 + 2.5))})})}), trim_62538, Value(Jmax(1.0, (0.16 * num(get(T4_62529, NM(191), SITE(95108))))))}; invoke(t142285, NM(205), SITE(95109), t142286, uint32_t(3)); }); });
(void)({ const Value t142287 = P14_62531; ({ const Value t142288[] = {listed({listed({Value((num(a2_62533->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_62533->v) - 2.2)), Value(0.9), Value((num(a2_62533->v) - 0.4)), Value((up6_62536 + 0.5))}), listed({a2_62533->v, Value((up6_62536 + 0.5))}), listed({a2_62533->v, Value(0.0)})}), ({ const Value t142289 = T4_62529; ({ const Value t142290[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t142289, NM(197), SITE(95110), t142290, uint32_t(1)); }); })}; invoke(t142287, NM(456), SITE(95111), t142288, uint32_t(2)); }); });
(void)({ const Value t142291 = P14_62531; ({ const Value t142292[] = {listed({listed({listed({Value((num(a2_62533->v) - 2.0)), Value(0.4)}), listed({a2_62533->v, Value(0.4)})}), listed({listed({Value((num(a2_62533->v) - 1.4)), Value(0.8)}), listed({a2_62533->v, Value(0.8)})})}), ({ const Value t142293 = T4_62529; ({ const Value t142294[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t142293, NM(197), SITE(95112), t142294, uint32_t(1)); }); }), Value(1.0)}; invoke(t142291, NM(205), SITE(95113), t142292, uint32_t(3)); }); });
if (less(({ const Value t142295[] = {Value((50.0 + j_62534))}; call(r_62530, undefined, t142295, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t142296[] = {K_62527, ({ Value t142298 = get(i_62528, NM(81), SITE(95114)); add(t142298, Value(({ Value t142297 = get(P14_62531, NM(85), SITE(95115)); (num(t142297) * num(add(a2_62533->v, Value((w_62535 * 0.5))))); }))); }), Value((num(get(i_62528, NM(74), SITE(95116))) - 1.6)), Value(double(i32(num(({ double t142299 = j_62534; add(Value(t142299), get(i_62528, NM(72), SITE(95117))); }))) & i32(7.0)))}; call(G.scoot_1973, undefined, t142296, uint32_t(4)); });
}
(void)({ const Value t142300[] = {K_62527, P14_62531, add(add(a2_62533->v, Value(w_62535)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t142301[] = {Value((60.0 + j_62534))}; call(r_62530, undefined, t142301, uint32_t(1)); }))))), Value((2.0 + j_62534)), ({ const Value t142302 = T4_62529; ({ const Value t142303[] = {listed({Value(84.0), Value(118.0), Value(60.0)})}; invoke(t142302, NM(197), SITE(95118), t142303, uint32_t(1)); }); })}; call(G.plant2_1960, undefined, t142300, uint32_t(6)); });
(void)(a2_62533->v = ({ Value t142305 = a2_62533->v; add(t142305, Value(((w_62535 + 5.0) + (2.0 * num(({ const Value t142304[] = {Value((70.0 + j_62534))}; call(r_62530, undefined, t142304, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K_62527, NM(190), SITE(95119)), NM(179), SITE(95120)), Value(0.01), 1)) {
(void)({ const Value t142306[] = {K_62527, P14_62531, listed({listed({Value((((-n3_62532) * 8.6) - 0.4)), Value(3.4)})}), G.WARM12_1983, Value(1.0), Value(2.4)}; call(G.lampRow_1966, undefined, t142306, uint32_t(6)); });
}
return undefined;
}
// marabout 72395
Value w10171(const Call& c) { Globals& G = *now_; (void)c;     Value K_63233 = c[0]; Value i_63234 = c[1]; Value T4_63235 = c[2]; 
Value P14_63236 = ({ const Value t144171[] = {K_63233, T4_63235, Value(1.0), Value(1.0)}; call(G.P02_2024, undefined, t144171, uint32_t(4)); }); Value w_63237 = ({ const Value t144172 = T4_63235; ({ const Value t144173[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t144172, NM(197), SITE(96218), t144173, uint32_t(1)); }); });
(void)({ const Value t144174 = P14_63236; ({ const Value t144175[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_63237}; invoke(t144174, NM(204), SITE(96219), t144175, uint32_t(5)); }); });
for (Walk t144176(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t144176.next();) { Value a2_63238 = t144176.now();
(void)({ const Value t144177 = P14_63236; ({ const Value t144178[] = {listed({listed({a2_63238, Value(3.6)}), listed({add(a2_63238, Value(0.1)), Value(4.1)}), listed({add(a2_63238, Value(0.35)), Value(4.4)}), listed({add(a2_63238, Value(0.6)), Value(4.1)}), listed({add(a2_63238, Value(0.7)), Value(3.6)})}), w_63237}; invoke(t144177, NM(203), SITE(96220), t144178, uint32_t(2)); }); });
}
(void)({ const Value t144179 = P14_63236; ({ const Value t144180[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_63237}; invoke(t144179, NM(456), SITE(96221), t144180, uint32_t(2)); }); });
(void)({ const Value t144181 = P14_63236; ({ const Value t144182[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t144183 = T4_63235; ({ const Value t144184[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t144183, NM(197), SITE(96222), t144184, uint32_t(1)); }); })}; invoke(t144181, NM(207), SITE(96223), t144182, uint32_t(4)); }); });
(void)({ const Value t144185 = P14_63236; ({ const Value t144186[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t144187 = T4_63235; ({ const Value t144188[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t144187, NM(197), SITE(96224), t144188, uint32_t(1)); }); })}; invoke(t144185, NM(456), SITE(96225), t144186, uint32_t(2)); }); });
(void)({ const Value t144189 = P14_63236; ({ const Value t144190[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_63237}; invoke(t144189, NM(204), SITE(96226), t144190, uint32_t(5)); }); });
(void)({ const Value t144191 = P14_63236; ({ const Value t144192[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_63237}; invoke(t144191, NM(204), SITE(96227), t144192, uint32_t(5)); }); });
(void)({ Value t144193 = add(get(i_63234, NM(81), SITE(96228)), Value(7.0)); Value t144194 = add(get(i_63234, NM(74), SITE(96229)), Value(1.0)); double t144195 = double(i32(num(get(i_63234, NM(72), SITE(96230)))) & i32(7.0)); f2458(K_63233, TX(7217), t144193, t144194, Value(5.0), Value(t144195), get(T4_63235, NM(197), SITE(96231)), undefined, undefined); });
if (less(get(get(K_63233, NM(190), SITE(96232)), NM(179), SITE(96233)), Value(0.01), 1)) {
(void)({ const Value t144196[] = {K_63233, P14_63236, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_2023, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t144196, uint32_t(6)); });
}
return undefined;
}
// blanketriders 72980
Value w10231(const Call& c) { Globals& G = *now_; (void)c;     Value K_63650 = c[0]; Value q2_63651 = c[1]; Value T4_63652 = c[2]; 
double n3_63653 = (1.0 + double(i32((num(({ const Value t145495 = T4_63652; ({ const Value t145496[] = {Value(1.0)}; invoke(t145495, NM(97), SITE(97076), t145496, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_63654 = (less(({ const Value t145497 = T4_63652; ({ const Value t145498[] = {Value(2.0)}; invoke(t145497, NM(97), SITE(97077), t145498, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_63655 = less(({ const Value t145499 = T4_63652; ({ const Value t145500[] = {Value(4.0)}; invoke(t145499, NM(97), SITE(97078), t145500, uint32_t(1)); }); }), Value(0.7), 0); const Value t145502 = listOf((run9_63655 ? ({ const Value t145501[] = {K_63650, T4_63652, Value(1.7), Value(36.0)}; call(G.pace2_2052, undefined, t145501, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_63656 = element(t145502, 0.0); Value a2_63657 = element(t145502, 1.0); Value f3_63658 = get(T4_63652, NM(134), SITE(97079));
(void)({ const Value t145503[] = {K_63650, a2_63657, Value(function(w10232, "", 0, {Value(n3_63653), q2_63651, Value(dir_63654), u_63656, K_63650, T4_63652, Value(run9_63655), f3_63658}, 2))}; call(G.faded_2053, undefined, t145503, uint32_t(3)); });
return undefined;
}
// function 74419
Value w10319(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63904 = c.fn->held_()[0]; const Value K_63907 = c.fn->held_()[1];   
{ double e_63908 = 0.0;
for (; (e_63908 < 5.0); (e_63908 = (e_63908 + 1.0))) {
{
double x_63909 = ((-1.55) + (e_63908 * 0.7));
(void)f2523(S37_63904, x_63909, 0.04, 0.64, 0.16, undefined);
(void)({ double t145896 = (0.24 + (0.14 * num(({ const Value t145892 = S37_63904; ({ const Value t145893[] = {Value((20.0 + e_63908))}; invoke(t145892, NM(97), SITE(97243), t145893, uint32_t(1)); }); })))); Value t145897 = ({ Value t145895 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t145895, Jmod(double(i32(num(({ double t145894 = e_63908; add(Value(t145894), get(S37_63904, NM(78), SITE(97244))); }))) & i32(31.0)), 5.0)); }); f2521(S37_63904, x_63909, 0.18, 0.56, t145896, t145897, 5.0, (e_63908 * 7.0)); });
}
} }
(void)({ const Value t145898[] = {K_63907, add(get(S37_63904, NM(76), SITE(97245)), Value(2.2)), add(get(S37_63904, NM(74), SITE(97246)), Value(0.2)), Value(double(i32(num(get(S37_63904, NM(78), SITE(97247)))) & i32(4095.0))), made(SHAPE(1161), {Value((-1.0)), TX(847)})}; call(G.farmer_1959, undefined, t145898, uint32_t(5)); });
return undefined;
}
// species 75047
Value w10402(const Call& c) { (void)c;     Value r_64213 = c[0]; 
return (less(r_64213, Value(0.44), 0) ? listed({TX(7380), Value(13.0), Value(25.0)}) : (less(r_64213, Value(0.6), 0) ? listed({TX(7381), Value(11.0), Value(18.0)}) : (less(r_64213, Value(0.74), 0) ? listed({TX(7379), Value(8.0), Value(14.0)}) : (less(r_64213, Value(0.86), 0) ? listed({TX(1017), Value(2.6), Value(5.0)}) : (less(r_64213, Value(0.94), 0) ? listed({TX(6739), Value(8.0), Value(14.0)}) : listed({TX(7382), Value(1.2), Value(2.6)}))))));
}
// tint 75741
Value w10436(const Call& c) { (void)c;   const Value f3_64299 = c.fn->held_()[0]; const Value K_64287 = c.fn->held_()[1];  Value q2_64301 = c[0]; 
return (((equal(Value(kindOf(q2_64301)), TX(86)) && equal(element(q2_64301, 0.0), TX(1325))) && equal(lengthOf(q2_64301, SITE(97753)), Value(7.0))) ? ({ const Value t146741[] = {({ const Value t146742 = K_64287; ({ const Value t146743[] = {q2_64301}; invoke(t146742, NM(1440), SITE(97752), t146743, uint32_t(1)); }); })}; call(f3_64299, undefined, t146741, uint32_t(1)); }) : q2_64301);
}
// balloons 76886
Value w10519(const Call& c) { Globals& G = *now_; (void)c;     Value K_64861 = c[0]; Value i_64862 = c[1]; Value T4_64863 = c[2]; 
const Value t148505 = K_64861; needObject(t148505); Value c2_64864 = get(t148505, NM(99), SITE(98746)); Value time_64865 = get(t148505, NM(94), SITE(98747)); Value L2_64866 = get(t148505, NM(190), SITE(98748)); double a2_64867 = ({ double t148509 = ({ Value t148508 = ({ const Value t148506[] = {Value(Jmod(num(get(get(K_64861, NM(92), SITE(98749)), NM(93), SITE(98750))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_28, undefined, t148506, uint32_t(3)); }); (num(t148508) * (1.0 - num(({ const Value t148507[] = {Value(Jmod(num(get(get(K_64861, NM(92), SITE(98751)), NM(93), SITE(98752))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_28, undefined, t148507, uint32_t(3)); })))); }); (t148509 * ((less(get(get(K_64861, NM(91), SITE(98753)), NM(285), SITE(98754)), Value(7.0), 0) && less(get(get(K_64861, NM(91), SITE(98755)), NM(69), SITE(98756)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_64867 < 0.02)) {
return undefined;
}
(void)({ const Value t148510 = c2_64864; invoke(t148510, NM(54), SITE(98757), nullptr, uint32_t(0)); });
(void)({ const double t148511 = a2_64867; set(c2_64864, NM(151), Value(t148511), SITE(98758)); t148511; });
{ Box* j_64868 = box(Value(0.0));
for (bool t148512 = false;; t148512 = true) { if (t148512) { j_64868 = box(j_64868->v); (j_64868->v = Value((num(j_64868->v) + 1.0)));
 } if (!less(j_64868->v, Value(4.0), 0)) break;
{
double z_64870 = ({ Value t148513 = get(i_64862, NM(74), SITE(98759)); (num(t148513) * (0.8 + (0.6 * num(f10520(1.0, i_64862, j_64868))))); }); double m3_64871 = ({ Value t148514 = get(K_64861, NM(154), SITE(98760)); (num(t148514) / num(add(Value(z_64870), get(K_64861, NM(249), SITE(98761))))); }); Value P14_64872 = ({ const Value t148515[] = {K_64861, ({ const Value t148516 = K_64861; ({ const Value t148517[] = {({ Value t148519 = ({ Value t148518 = get(i_64862, NM(81), SITE(98762)); add(t148518, Value(((num(j_64868->v) - 1.5) * 90.0))); }); add(t148519, Value((40.0 * num(f10520(2.0, i_64862, j_64868))))); }), Value(z_64870)}; invoke(t148516, NM(260), SITE(98763), t148517, uint32_t(2)); }); }), Value(({ Value t148527 = add(get(get(K_64861, NM(204), SITE(98764)), NM(33), SITE(98765)), Value(116.0)); Jmax(num(t148527), ({ Value t148526 = ({ const Value t148520 = K_64861; ({ const Value t148521[] = {({ const Value t148522 = get(K_64861, NM(90), SITE(98766)); ({ const Value t148523[] = {get(i_64862, NM(81), SITE(98767))}; invoke(t148522, NM(338), SITE(98768), t148523, uint32_t(1)); }); }), Value(z_64870)}; invoke(t148520, NM(261), SITE(98769), t148521, uint32_t(2)); }); }); (num(t148526) - (({ double t148525 = (20.0 + (60.0 * num(f10520(3.0, i_64862, j_64868)))); (t148525 + (4.0 * std::sin(num(({ double t148524 = (num(time_64865) * 0.05); add(Value(t148524), j_64868->v); }))))); }) * m3_64871)); })); })), Value((Jmax(m3_64871, 0.5) * 1.2)), get(T4_64863, NM(195), SITE(98770))}; call(G.pen4_1916, undefined, t148515, uint32_t(5)); }); Value cols_64873 = listed({({ Value t148529 = G.SHADE_2149; element(t148529, Jmod(num(({ Value t148528 = j_64868->v; add(t148528, get(i_64862, NM(72), SITE(98771))); })), 6.0)); }), ({ Value t148531 = G.SHADE_2149; element(t148531, Jmod(num(({ double t148530 = ((num(j_64868->v) * 2.0) + 3.0); add(Value(t148530), get(i_64862, NM(72), SITE(98772))); })), 6.0)); })});
(void)({ const double t148532 = 0.8; set(c2_64864, NM(135), Value(t148532), SITE(98773)); t148532; });
{ double e_64876 = 0.0;
for (; (e_64876 < 6.0); (e_64876 = (e_64876 + 1.0))) {
{

(void)({ const Value t148534 = P14_64872; ({ const Value t148535[] = {listed({listed({Value((f10521(e_64876) * 0.16)), Value(0.0)}), listed({Value(f10521(e_64876)), Value(6.0), Value(f10521(e_64876)), Value(12.0)}), listed({Value(f10521(e_64876)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f10521((e_64876 + 1.0))), Value(20.0), Value(f10521((e_64876 + 1.0))), Value(12.0)}), listed({Value(f10521((e_64876 + 1.0))), Value(6.0), Value((f10521((e_64876 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t148536 = T4_64863; ({ const Value t148537[] = {element(cols_64873, double(i32(e_64876) & i32(1.0)))}; invoke(t148536, NM(197), SITE(98774), t148537, uint32_t(1)); }); }), Value(false)}; invoke(t148534, NM(456), SITE(98775), t148535, uint32_t(3)); }); });
}
} }
(void)({ const Value t148538 = P14_64872; ({ const Value t148539[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t148538, NM(456), SITE(98776), t148539, uint32_t(2)); }); });
(void)({ const Value t148540 = P14_64872; ({ const Value t148541[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t148542 = T4_64863; ({ const Value t148543[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t148542, NM(197), SITE(98777), t148543, uint32_t(1)); }); })}; invoke(t148540, NM(204), SITE(98778), t148541, uint32_t(5)); }); });
(void)({ const Value t148544 = P14_64872; ({ const Value t148545[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t148544, NM(205), SITE(98779), t148545, uint32_t(1)); }); });
double fire4_64874 = ((std::sin(({ double t148546 = (num(time_64865) * 0.7); (t148546 + (num(j_64868->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_64874)) {
(void)({ const Value t148547[] = {K_64861, ({ const Value t148548 = P14_64872; ({ const Value t148549[] = {Value(0.0)}; invoke(t148548, NM(76), SITE(98780), t148549, uint32_t(1)); }); }), ({ const Value t148550 = P14_64872; ({ const Value t148551[] = {Value(3.0)}; invoke(t148550, NM(198), SITE(98781), t148551, uint32_t(1)); }); }), Value((12.0 * num(get(P14_64872, NM(191), SITE(98782))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L2_64866, NM(179), SITE(98783))))))}; call(G.glow2_1917, undefined, t148547, uint32_t(6)); });
}
}
} }
(void)({ const Value t148552 = c2_64864; invoke(t148552, NM(61), SITE(98784), nullptr, uint32_t(0)); });
return undefined;
}
// r 77955
Value f10615(Value n3_65543, Value i_65533) { Globals& G = *now_; 
return ({ const Value t150529[] = {get(i_65533, NM(72), SITE(100076)), n3_65543}; call(G.hash_29, undefined, t150529, uint32_t(2)); });
}
Value w10615(const Call& c) { (void)c; const Value i_65533 = c.fn->held_()[0]; return Value(f10615(c[0], i_65533)); }
// rows_ 78759
Value w10652(const Call& c) { (void)c;     Value P14_65727 = c[0]; Value a2_65728 = c[1]; Value b_65729 = c[2]; Value n3_65730 = c[3]; Value y02_65731 = c[4]; Value y12_65732 = c[5]; 
return ({ const Value t150855 = global(NM(126), SITE(100242)); ({ const Value t150856[] = {made(SHAPE(9), {add(n3_65730, Value(1.0))}), Value(function(w10653, "", 2, {a2_65728, b_65729, n3_65730, y02_65731, y12_65732}, 2))}; invoke(t150855, NM(127), SITE(100243), t150856, uint32_t(2)); }); });
}
// function 78963
Value w10672(const Call& c) { (void)c;     Value x_65878 = c[0]; 
return listed({x_65878, Value(3.6)});
}
// function 79029
Value w10679(const Call& c) { (void)c;     Value __65923 = c[0]; Value e_65924 = c[1]; 
return listed({listed({Value((19.0 - (num(e_65924) * 0.09))), Value((0.5 + (num(e_65924) * 0.5)))}), listed({Value((19.7 - (num(e_65924) * 0.09))), Value((0.5 + (num(e_65924) * 0.5)))})});
}
// function 79861
Value w10760(const Call& c) { (void)c;     Value x_66513 = c[0]; 
return listed({listed({x_66513, Value((-0.5))}), listed({x_66513, Value(2.2)})});
}
// function 80537
Value w10831(const Call& c) { (void)c;   const double a2_66903 = num(c.fn->held_()[0]);  Value __66909 = c[0]; Value e_66910 = c[1]; 
return listed({listed({Value(((a2_66903 + 6.5) + (num(e_66910) * 6.5))), Value(4.0)}), listed({Value(((a2_66903 + 6.5) + (num(e_66910) * 6.5))), Value(31.0)})});
}
// function 80857
Value w10860(const Call& c) { Globals& G = *now_; (void)c;     Value e_66977 = c[0]; 
return ({ const Value t154655 = ({ const Value t154654[] = {e_66977}; call(G.fair3_2294, undefined, t154654, uint32_t(1)); }); !truthy(t154655) ? t154655 : Value((less(get(e_66977, NM(301), SITE(102302)), Value(290.0), 1) || less(get(e_66977, NM(301), SITE(102303)), Value(150.0), 0))); });
}
// species 80974
Value w10865(const Call& c) { (void)c;     Value r_66982 = c[0]; 
return (less(r_66982, Value(0.5), 0) ? listed({TX(1906), Value(11.0), Value(17.0)}) : (less(r_66982, Value(0.82), 0) ? listed({TX(1905), Value(7.0), Value(12.0)}) : listed({TX(1952), Value(1.6), Value(3.0)})));
}
// roofOver 81873
Value w10932(const Call& c) { Globals& G = *now_; (void)c;     Value w_67140 = c[0]; Value s2_67141 = c[1]; 
Value c2_67142 = ({ const Value t154876[] = {w_67140, s2_67141}; call(G.chapter_2338, undefined, t154876, uint32_t(2)); }); Value q2_67143 = ({ const Value t154877 = get(c2_67142, NM(1108), SITE(102517)); truthy(t154877) ? t154877 : get(c2_67142, NM(813), SITE(102518)); });
if (!truthy(q2_67143)) {
return TX(26);
}
Value l_67144 = get(q2_67143, NM(2827), SITE(102519));
return ((less(s2_67141, element(get(element(l_67144, 0.0), NM(1547), SITE(102521)), 0.0), 1) && less(s2_67141, ({ const Value t154880 = get(({ const Value t154878 = l_67144; ({ const Value t154879[] = {Value((-1.0))}; invoke(t154878, NM(6), SITE(102522), t154879, uint32_t(1)); }); }), NM(1547), SITE(102523)); ({ const Value t154881[] = {Value((-1.0))}; invoke(t154880, NM(6), SITE(102524), t154881, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_67142, NM(1108), SITE(102520))) ? TX(1617) : TX(1394)) : TX(26));
}
// low 82286
Value w10983(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67401 = c[0]; Value w_67402 = c[1]; Value h4_67403 = c[2]; Value sd_67404 = c[3]; 
double x_67405 = ((-num(w_67402)) / 2.0); Box* i_67406 = box(Value(0.0));
while (({ double t155335 = x_67405; (t155335 < ((num(w_67402) / 2.0) - 5.0)); })) {
{
double W6_67408 = ({ double t155337 = (7.0 + (7.0 * num(f10984(1.0, sd_67404, i_67406)))); Jmin(t155337, ({ double t155336 = (num(w_67402) / 2.0); (t155336 - x_67405); })); }); double hh_67409 = (num(h4_67403) * (0.4 + (0.6 * num(f10984(2.0, sd_67404, i_67406))))); Value st4_67410 = ({ Value t155338 = listed({element(G.STONE3_2364, 0.0), element(G.STONE3_2364, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t155338, double(i32((num(f10984(3.0, sd_67404, i_67406)) * 4.0)) | i32(0.0))); });
if (less(f10984(4.0, sd_67404, i_67406), Value(0.22), 0)) {
{
(void)({ const Value t155339 = B8_67401; ({ const Value t155340[] = {listed({listed({Value(x_67405), Value(0.0)}), listed({Value(x_67405), Value((hh_67409 * 0.3))}), listed({Value(x_67405), Value((hh_67409 * 0.8)), Value((x_67405 + (W6_67408 / 2.0))), Value((hh_67409 * 0.8))}), listed({Value((x_67405 + W6_67408)), Value((hh_67409 * 0.8)), Value((x_67405 + W6_67408)), Value((hh_67409 * 0.3))}), listed({Value((x_67405 + W6_67408)), Value(0.0)})}), st4_67410}; invoke(t155339, NM(203), SITE(102764), t155340, uint32_t(2)); }); });
(void)({ const Value t155341 = B8_67401; ({ const Value t155342[] = {Value((x_67405 + 1.0)), Value(((x_67405 + W6_67408) - 1.0)), Value(1.0), Value((hh_67409 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_67404, i_67406->v), Value(0.7)}; invoke(t155341, NM(1568), SITE(102765), t155342, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t155343 = B8_67401; ({ const Value t155344[] = {Value(x_67405), Value(0.0), Value(W6_67408), Value(hh_67409), st4_67410}; invoke(t155343, NM(204), SITE(102766), t155344, uint32_t(5)); }); });
(void)({ const Value t155345 = B8_67401; ({ const Value t155346[] = {Value((x_67405 + 0.6)), Value(((x_67405 + W6_67408) - 0.6)), Value(0.6), Value((hh_67409 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_67404, i_67406->v), Value(0.68)}; invoke(t155345, NM(1568), SITE(102767), t155346, uint32_t(10)); }); });
(void)({ const Value t155347 = B8_67401; ({ const Value t155348[] = {Value(x_67405), Value(hh_67409), Value(W6_67408), Value(1.6), add(sd_67404, i_67406->v)}; invoke(t155347, NM(25), SITE(102768), t155348, uint32_t(5)); }); });
}
}
(void)(x_67405 = (x_67405 + (W6_67408 + 0.4)));
(i_67406->v = Value((num(i_67406->v) + 1.0)));
}
}
return undefined;
}
// kid2 82836
Value w11051(const Call& c) { (void)c;     Value E2_67780 = c[0]; Value k_67781 = c[1]; Value x_67782 = c[2]; Value o_67783 = c[3]; 
return ({ const Value t156155 = E2_67780; ({ const Value t156156[] = {k_67781, x_67782, ({ Obj* t156157 = object(5); t156157->put(NM(107), Value((0.6 + (0.12 * num(({ const Value t156158 = E2_67780; ({ const Value t156159[] = {add(k_67781, Value(30.0))}; invoke(t156158, NM(97), SITE(103094), t156159, uint32_t(1)); }); })))))); t156157->put(NM(117), Value(0.0)); t156157->put(NM(111), Value(0.0)); t156157->put(NM(119), Value(0.0)); copyInto(t156157, o_67783); Value{t156157}; })}; invoke(t156155, NM(877), SITE(103095), t156156, uint32_t(3)); }); });
}
// swing 82877
Value w11057(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67799 = c[0]; 
(void)({ const Value t156223 = E2_67799; ({ const Value t156224[] = {TX(1321), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t156223, NM(421), SITE(103141), t156224, uint32_t(5)); }); });
double L2_67800 = 3.5;
for (Walk t156225(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t156225.next();) { const Value t156226 = listOf(t156225.now()); Value k_67801 = element(t156226, 0.0); Value x_67802 = element(t156226, 1.0); Value T4_67803 = element(t156226, 2.0);
{
double a2_67804 = (truthy(({ const bool t156230 = less(get(E2_67799, NM(891), SITE(103143)), Value(0.3), 1); !t156230 ? Value(t156230) : get(E2_67799, NM(223), SITE(103144)); })) ? (0.55 * std::sin(({ double t156229 = ({ Value t156227 = add(get(E2_67799, NM(93), SITE(103142)), T4_67803); (num(t156227) * G.TAU43_2375); }); (t156229 / ({ double t156228 = G.TAU43_2375; (t156228 * std::sqrt((L2_67800 / G.G6_2376))); })); }))) : 0.0); Value sx_67805 = add(x_67802, Value((((equal(k_67801, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_67804)) * L2_67800))); double sy_67806 = (4.2 - (std::cos(a2_67804) * L2_67800));
(void)({ const Value t156231 = get(E2_67799, NM(601), SITE(103145)); ({ const Value t156232[] = {listed({listed({listed({x_67802, Value(4.2)}), listed({sx_67805, Value(sy_67806)})})}), ({ const Value t156233 = E2_67799; ({ const Value t156234[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t156233, NM(199), SITE(103146), t156234, uint32_t(1)); }); }), Value(1.0)}; invoke(t156231, NM(205), SITE(103147), t156232, uint32_t(3)); }); });
(void)({ const Value t156235 = get(E2_67799, NM(601), SITE(103148)); ({ const Value t156236[] = {Value((num(sx_67805) - 0.25)), Value((sy_67806 - 0.05)), Value(0.5), Value(0.06), ({ const Value t156237 = E2_67799; ({ const Value t156238[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t156237, NM(199), SITE(103149), t156238, uint32_t(1)); }); }), Value(false)}; invoke(t156235, NM(204), SITE(103150), t156236, uint32_t(6)); }); });
if (truthy(({ const bool t156239 = less(get(E2_67799, NM(891), SITE(103151)), Value(0.3), 1); !t156239 ? Value(t156239) : get(E2_67799, NM(223), SITE(103152)); }))) {
(void)({ const Value t156240[] = {E2_67799, k_67801, Value((num(sx_67805) - 0.1)), made(SHAPE(1695), {TX(847), Value(1.0), Value((sy_67806 - 0.3))})}; call(G.kid2_2403, undefined, t156240, uint32_t(4)); });
}
}
}
return undefined;
}
// a 84004
Value w11143(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// lonesuit 86457
Value w11248(const Call& c) { Globals& G = *now_; (void)c;     Value K_68544 = c[0]; Value q2_68545 = c[1]; 
(void)({ const Value t158011[] = {K_68544, get(q2_68545, NM(81), SITE(104290)), get(q2_68545, NM(74), SITE(104291)), made(SHAPE(1732), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE_2583, 1.0)})}; call(G.who_2584, undefined, t158011, uint32_t(4)); });
return undefined;
}
// vine 86615
Value w11256(const Call& c) { Globals& G = *now_; (void)c;     Value K_68582 = c[0]; Value P14_68583 = c[1]; Value x_68584 = c[2]; Value y_68585 = c[3]; Value l_68586 = c[4]; Value sd_68587 = c[5]; Value mat5_68588 = c[6]; 
const Value t158104 = K_68582; needObject(t158104); Value c2_68589 = get(t158104, NM(99), SITE(104335));
(void)({ const Value t158107 = ({ const Value t158105[] = {({ Value t158106 = G.LEAF4_2537; element(t158106, Jmod(num(sd_68587), 3.0)); })}; call(mat5_68588, undefined, t158105, uint32_t(1)); }); set(c2_68589, NM(49), t158107, SITE(104336)); t158107; });
(void)({ const Value t158108 = c2_68589; invoke(t158108, NM(132), SITE(104337), nullptr, uint32_t(0)); });
{ double e_68590 = 0.0;
for (; ({ double t158110 = e_68590; (t158110 < (num(l_68586) / 0.24)); }); (e_68590 = (e_68590 + 1.0))) {
{
Value u_68591 = add(x_68584, Value((0.12 * std::sin(num(add(Value((e_68590 * 1.3)), sd_68587)))))); double v_68592 = (num(y_68585) - (e_68590 * 0.24)); double r_68593 = (0.15 - (0.02 * double(i32(e_68590) & i32(1.0))));
(void)({ const Value t158111 = c2_68589; ({ const Value t158112[] = {({ Value t158115 = ({ const Value t158113 = P14_68583; ({ const Value t158114[] = {u_68591}; invoke(t158113, NM(76), SITE(104338), t158114, uint32_t(1)); }); }); add(t158115, Value((r_68593 * num(get(P14_68583, NM(191), SITE(104339)))))); }), ({ const Value t158116 = P14_68583; ({ const Value t158117[] = {Value(v_68592)}; invoke(t158116, NM(198), SITE(104340), t158117, uint32_t(1)); }); })}; invoke(t158111, NM(139), SITE(104341), t158112, uint32_t(2)); }); });
(void)({ const Value t158118 = c2_68589; ({ const Value t158119[] = {({ const Value t158120 = P14_68583; ({ const Value t158121[] = {u_68591}; invoke(t158120, NM(76), SITE(104342), t158121, uint32_t(1)); }); }), ({ const Value t158122 = P14_68583; ({ const Value t158123[] = {Value(v_68592)}; invoke(t158122, NM(198), SITE(104343), t158123, uint32_t(1)); }); }), Value((r_68593 * num(get(P14_68583, NM(191), SITE(104344))))), Value(0.0), Value(G.TAU48_2529)}; invoke(t158118, NM(146), SITE(104345), t158119, uint32_t(5)); }); });
}
} }
(void)({ const Value t158124 = c2_68589; invoke(t158124, NM(134), SITE(104346), nullptr, uint32_t(0)); });
return undefined;
}
// c4 87402
Value w11307(const Call& c) { Globals& G = *now_; (void)c;     Value K_68847 = c[0]; Value P14_68848 = c[1]; Value x_68849 = c[2]; Value y_68850 = c[3]; Value col_68851 = c[4]; Value a2_68852 = c[5]; 
(void)({ Value t158831 = get(K_68847, NM(99), SITE(104752)); ({ const Value t158830 = ({ const Value t158828 = K_68847; ({ const Value t158829[] = {col_68851, Value((num(a2_68852) * (0.4 + (0.6 * num(get(get(K_68847, NM(190), SITE(104749)), NM(179), SITE(104750)))))))}; invoke(t158828, NM(188), SITE(104751), t158829, uint32_t(2)); }); }); set(t158831, NM(49), t158830, SITE(104753)); t158830; }); });
(void)({ const Value t158832 = get(K_68847, NM(99), SITE(104754)); ({ const Value t158833[] = {Value((num(({ const Value t158834 = P14_68848; ({ const Value t158835[] = {x_68849}; invoke(t158834, NM(76), SITE(104755), t158835, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t158836 = P14_68848; ({ const Value t158837[] = {y_68850}; invoke(t158836, NM(198), SITE(104756), t158837, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t158832, NM(235), SITE(104757), t158833, uint32_t(4)); }); });
if ((less(a2_68852, Value(0.5), 1) && less(get(get(K_68847, NM(190), SITE(104758)), NM(179), SITE(104759)), Value(0.05), 1))) {
(void)({ const Value t158838[] = {K_68847, ({ const Value t158839 = P14_68848; ({ const Value t158840[] = {x_68849}; invoke(t158839, NM(76), SITE(104760), t158840, uint32_t(1)); }); }), ({ const Value t158841 = P14_68848; ({ const Value t158842[] = {y_68850}; invoke(t158841, NM(198), SITE(104761), t158842, uint32_t(1)); }); }), Value(9.0), col_68851, Value((0.5 * num(get(get(K_68847, NM(190), SITE(104762)), NM(179), SITE(104763)))))}; call(G.glow2_1917, undefined, t158838, uint32_t(6)); });
}
return undefined;
}
// function 88523
Value w11424(const Call& c) { (void)c;   const Value x_69493 = c.fn->held_()[0]; const Value w_69495 = c.fn->held_()[1]; const Value y_69494 = c.fn->held_()[2]; const Value h4_69496 = c.fn->held_()[3];  Value u_69503 = c[0]; 
return listed({listed({Value((num(x_69493) - ({ double t160344 = (num(w_69495) * 0.5); (t160344 * std::sqrt((1.0 - (((4.0 * num(u_69503)) * num(u_69503)) * 0.9)))); }))), add(y_69494, Value((num(u_69503) * num(h4_69496))))}), listed({add(x_69493, Value(({ double t160345 = (num(w_69495) * 0.5); (t160345 * std::sqrt((1.0 - (((4.0 * num(u_69503)) * num(u_69503)) * 0.9)))); }))), add(y_69494, Value((num(u_69503) * num(h4_69496))))})});
}
// villa 89888
Value w11508(const Call& c) { Globals& G = *now_; (void)c;     Value l_69942 = restArgs(c, 0); 
return ({ Arr* t161005 = array(3); t161005->push(TX(6481)); t161005->push(G.villa__5758); spread(t161005, l_69942); const Value t161005r = call(G.whole_2697, undefined, t161005->a, uint32_t(t161005->n)); keep(t161005); t161005r; });
}
// pole 90706
Value w11533(const Call& c) { Globals& G = *now_; (void)c;     Value K_70089 = c[0]; Value P14_70090 = c[1]; Value a2_70091 = c[2]; Value h4_70092 = c[3]; Value w_70093 = c[4]; Value hh_70094 = c[5]; Value t_70095 = c[6]; Value q2_70096 = c[7]; Value t161242 = c[8]; if (t161242.undef()) t161242 = Value(object()); Value o_70097 = t161242; 
Value f3_70098 = ({ const Value t161243[] = {K_70089}; call(G.near6_1913, undefined, t161243, uint32_t(1)); });
(void)({ const Value t161244 = P14_70090; ({ const Value t161245[] = {listed({listed({listed({a2_70091, Value(0.0)}), listed({a2_70091, h4_70092})})}), ({ const Value t161246[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_70098, undefined, t161246, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P14_70090, NM(191), SITE(106013))))))}; invoke(t161244, NM(205), SITE(106014), t161245, uint32_t(3)); }); });
(void)({ const Value t161247[] = {K_70089, P14_70090, Value((num(a2_70091) - (num(w_70093) / 2.0))), h4_70092, w_70093, hh_70094, t_70095, q2_70096, o_70097}; call(G.plate2_2645, undefined, t161247, uint32_t(9)); });
return undefined;
}
// function 91617
Value w11562(const Call& c) { (void)c;     Value __70319 = c[0]; Value e_70320 = c[1]; 
return listed({Value(((-46.0) + (num(e_70320) * 11.4))), Value(5.0), TX(2118)});
}
// laketorii 91800
Value w11577(const Call& c) { Globals& G = *now_; (void)c;     Value K_70458 = c[0]; Value i_70459 = c[1]; Value T4_70460 = c[2]; 
Value P14_70461 = ({ const Value t162288[] = {K_70458, get(T4_70460, NM(76), SITE(106543)), ({ const Value t162289 = K_70458; ({ const Value t162290[] = {Value(0.0), get(i_70459, NM(74), SITE(106544))}; invoke(t162289, NM(261), SITE(106545), t162290, uint32_t(2)); }); }), get(T4_70460, NM(191), SITE(106546)), get(T4_70460, NM(195), SITE(106547))}; call(G.pen5_2630, undefined, t162288, uint32_t(5)); });
(void)({ const Value t162291[] = {K_70458, P14_70461, Value(0.0), Value(9.0), G.VERM_2624, made(SHAPE(1762), {Value(1.0)})}; call(G.torii_2650, undefined, t162291, uint32_t(6)); });
(void)({ const Value t162292[] = {K_70458, P14_70461, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_2765, undefined, t162292, uint32_t(4)); });
(void)({ const Value t162293 = P14_70461; ({ const Value t162294[] = {({ const Value t162295[] = {get(i_70459, NM(72), SITE(106548)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_1930, undefined, t162295, uint32_t(7)); }), ({ const Value t162296 = T4_70460; ({ const Value t162297[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t162296, NM(197), SITE(106549), t162297, uint32_t(1)); }); })}; invoke(t162293, NM(203), SITE(106550), t162294, uint32_t(2)); }); });
return undefined;
}
// rickshaw 93173
Value w11717(const Call& c) { Globals& G = *now_; (void)c;     Value K_71388 = c[0]; Value q2_71389 = c[1]; Value T4_71390 = c[2]; 
Value one7_71391 = Value(function(w11718, "one7", 3, {K_71388, q2_71389, T4_71390}, 2));
(void)({ const Value t165033[] = {K_71388, get(q2_71389, NM(81), SITE(108072)), get(q2_71389, NM(74), SITE(108073)), get(q2_71389, NM(78), SITE(108074)), Value(60.0), Value(1.9), Value(object()), one7_71391}; call(G.goes_2747, undefined, t165033, uint32_t(8)); });
return undefined;
}
// function 95457
Value w11890(const Call& c) { (void)c;   const Value k_72158 = c.fn->held_()[0];  Value v_72159 = c[0]; 
return Value((num(v_72159) * num(k_72158)));
}
// function 95603
Value w11902(const Call& c) { (void)c;   const Value g_72207 = c.fn->held_()[0];  Value i_72216 = c[0]; 
return Value(({ Value t166823 = get(i_72216, NM(81), SITE(109188)); !equal(t166823, get(g_72207, NM(81), SITE(109189))); }));
}
// function 95700
Value w11921(const Call& c) { Globals& G = *now_; (void)c;   const Value b_72330 = c.fn->held_()[0]; const Value t_72331 = c.fn->held_()[1];  Value v_72332 = c[0]; Value i_72333 = c[1]; 
return ({ const Value t166994[] = {v_72332, element(b_72330, i_72333), t_72331}; call(G.mix_26, undefined, t166994, uint32_t(3)); });
}
// seamOn 95884
Value w11941(const Call& c) { (void)c;     Value f3_72482 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_72482)))));
}
// function 97161
Value w12180(const Call& c) { (void)c;   const Value o_73604 = c.fn->held_()[0]; const Value e_73612 = c.fn->held_()[1];  Value f3_73614 = c[0]; 
return add(({ const Value t168860[] = {f3_73614}; call(o_73604, undefined, t168860, uint32_t(1)); }), e_73612);
}
// blow 99322
Value w12349(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_74302 = c[0]; Value kind3_74303 = c[1]; 
double v_74304 = (num(kmh_74302) / 3.6); Value hard_74305 = ({ const Value t169879[] = {Value((num(kmh_74302) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp10_3048, undefined, t169879, uint32_t(3)); }); Value fold2_74306 = ({ const Value t169880[] = {Value((((num(kmh_74302) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t169881 = element(G.MOST11_3064, kind3_74303); !t169881.none() ? t169881 : Value(1.0); })}; call(G.clamp10_3048, undefined, t169880, uint32_t(3)); }); double mean_74307 = ({ double t169883 = G.G9_3047; (t169883 * num(({ const Value t169882[] = {Value((16.0 + ((num(kmh_74302) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp10_3048, undefined, t169882, uint32_t(3)); }))); }); double all6_74308 = Jmax(num(add(fold2_74306, Value(0.06))), ((v_74304 * v_74304) / (2.0 * mean_74307))); double give_74309 = (all6_74308 - num(fold2_74306)); Value e_74310 = ({ const Value t169884[] = {Value((0.33 - (num(fold2_74306) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp10_3048, undefined, t169884, uint32_t(3)); });
return made(SHAPE(1819), {Value(0.0), Value(v_74304), kmh_74302, hard_74305, fold2_74306, Value(give_74309), Value(all6_74308), Value(((M_PI * all6_74308) / (2.0 * v_74304))), Value(Jmin(1.6, ({ double t169885 = Jpow((v_74304 * num(e_74310)), 2.0); (t169885 / ((2.0 * 0.55) * G.G9_3047)); }))), e_74310, Value(0.0), Value(0.0), Value(0.0), Value((give_74309 * ((give_74309 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_74302, Value(25.0), 0) ? 0.0 : (less(kmh_74302, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_74305))))});
}
// constructor 99389
Value w12353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t169901 = ({ const Value t169900[] = {Value((G.NS2_3055 * 9.0))}; construct(global(NM(485), SITE(111402)), t169900, uint32_t(1)); }); set(self, NM(616), t169901, SITE(111403)); t169901; });
(void)({ const Value t169903 = ({ const Value t169902[] = {Value((G.NK_3056 * 6.0))}; construct(global(NM(485), SITE(111404)), t169902, uint32_t(1)); }); set(self, NM(956), t169903, SITE(111405)); t169903; });
(void)({ const Value t169905 = ({ const Value t169904[] = {Value((G.NB_3057 * 11.0))}; construct(global(NM(485), SITE(111406)), t169904, uint32_t(1)); }); set(self, NM(766), t169905, SITE(111407)); t169905; });
(void)({ const Value t169907 = ({ const Value t169906[] = {Value((G.NB_3057 * 3.0))}; construct(global(NM(485), SITE(111408)), t169906, uint32_t(1)); }); set(self, NM(585), t169907, SITE(111409)); t169907; });
(void)({ const Value t169909 = ({ const Value t169908[] = {Value((G.NM3_3058 * 4.0))}; construct(global(NM(485), SITE(111410)), t169908, uint32_t(1)); }); set(self, NM(1122), t169909, SITE(111411)); t169909; });
(void)({ const double t169910 = 0.0; set(self, NM(29), Value(t169910), SITE(111412)); t169910; });
(void)({ const double t169913 = ({ const double t169912 = ({ const double t169911 = 0.0; set(self, NM(2922), Value(t169911), SITE(111413)); t169911; }); set(self, NM(2923), Value(t169912), SITE(111414)); t169912; }); set(self, NM(2924), Value(t169913), SITE(111415)); t169913; });
(void)({ const Value t169915 = ({ const Value t169914[] = {Value(12.0)}; construct(global(NM(485), SITE(111416)), t169914, uint32_t(1)); }); set(self, NM(2532), t169915, SITE(111417)); t169915; });
(void)({ const double t169916 = (-0.5); set(self, NM(237), Value(t169916), SITE(111418)); t169916; });
(void)({ const double t169917 = 0.0; set(self, NM(193), Value(t169917), SITE(111419)); t169917; });
return self;
}
// tend 101388
Value w12591(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_75686 = c[0]; Value tex2_75687 = c[1]; Value all6_75688 = c[2]; 
Value q2_75689 = get(self, NM(1593), SITE(114170));
if (!truthy(q2_75689)) {
return undefined;
}
(void)({ const Value t172831 = tex2_75687; set(self, NM(1283), t172831, SITE(114171)); t172831; });
Value A3_75690 = ({ const Value t172832 = tex2_75687; ({ const Value t172833[] = {get(q2_75689, NM(1), SITE(114172))}; invoke(t172832, NM(147), SITE(114173), t172833, uint32_t(1)); }); }); Value g_75691 = get(gl_75686, NM(192), SITE(114174));
if (!truthy(A3_75690)) {
return undefined;
}
if (!truthy(get(self, NM(1345), SITE(114175)))) {
{
(void)({ const Value t172835 = self; Value t172834 = get(t172835, NM(1629), SITE(114176)); if (!truthy(t172834)) { t172834 = Value(array()); set(t172835, NM(1629), t172834, SITE(114177)); } t172834; });
Value i_75693 = ({ const Value t172836 = get(self, NM(1629), SITE(114178)); ({ const Value t172837[] = {Value(function(w12592, "", 1, {self}, 2))}; invoke(t172836, NM(475), SITE(114179), t172837, uint32_t(1)); }); });
Value t_75694 = (less(i_75693, Value(0.0), 0) ? null : element(get(self, NM(1629), SITE(114180)), i_75693));
if (((!truthy(t_75694) || ({ Value t172838 = get(t_75694, NM(32), SITE(114181)); !equal(t172838, get(A3_75690, NM(32), SITE(114182))); })) || ({ Value t172839 = get(t_75694, NM(155), SITE(114183)); !equal(t172839, get(A3_75690, NM(155), SITE(114184))); }))) {
{
if (truthy(t_75694)) {
{
(void)({ const Value t172840 = gl_75686; ({ const Value t172841[] = {t_75694}; invoke(t172840, NM(896), SITE(114185), t172841, uint32_t(1)); }); });
(void)({ const Value t172842 = get(self, NM(1629), SITE(114186)); ({ const Value t172843[] = {i_75693, Value(1.0)}; invoke(t172842, NM(284), SITE(114187), t172843, uint32_t(2)); }); });
}
}
(void)({ const Value t172844 = get(self, NM(1629), SITE(114188)); ({ const Value t172845[] = {(t_75694 = ({ const Value t172846 = gl_75686; ({ const Value t172847[] = {get(A3_75690, NM(32), SITE(114189)), get(A3_75690, NM(155), SITE(114190))}; invoke(t172846, NM(1461), SITE(114191), t172847, uint32_t(2)); }); }))}; invoke(t172844, NM(5), SITE(114192), t172845, uint32_t(1)); }); });
}
}
(void)({ const Value t172848 = t_75694; set(q2_75689, NM(93), t172848, SITE(114193)); t172848; });
}
}
Value n3_75692 = (truthy(({ const Value t172849 = all6_75688; truthy(t172849) ? t172849 : Value(!truthy(element(get(self, NM(107), SITE(114195)), 0.0))); })) ? get(A3_75690, NM(155), SITE(114194)) : Value(128.0));
(void)({ const Value t172850 = g_75691; ({ const Value t172851[] = {get(g_75691, NM(2973), SITE(114196)), get(get(q2_75689, NM(93), SITE(114197)), NM(154), SITE(114198))}; invoke(t172850, NM(2974), SITE(114199), t172851, uint32_t(2)); }); });
(void)({ const Value t172852 = g_75691; ({ const Value t172853[] = {Value(0.0), Value(0.0), get(A3_75690, NM(32), SITE(114200)), get(A3_75690, NM(155), SITE(114201))}; invoke(t172852, NM(2975), SITE(114202), t172853, uint32_t(4)); }); });
(void)({ const Value t172854 = g_75691; ({ const Value t172855[] = {get(g_75691, NM(2976), SITE(114203))}; invoke(t172854, NM(1676), SITE(114204), t172855, uint32_t(1)); }); });
(void)({ const Value t172856 = g_75691; ({ const Value t172857[] = {Value(0.0), get(self, NM(1345), SITE(114205)), get(A3_75690, NM(32), SITE(114206)), n3_75692}; invoke(t172856, NM(2977), SITE(114207), t172857, uint32_t(4)); }); });
(void)({ const Value t172858 = g_75691; ({ const Value t172859[] = {get(g_75691, NM(1675), SITE(114208))}; invoke(t172858, NM(2978), SITE(114209), t172859, uint32_t(1)); }); });
(void)({ const Value t172860 = g_75691; ({ const Value t172861[] = {get(g_75691, NM(2979), SITE(114210))}; invoke(t172860, NM(2978), SITE(114211), t172861, uint32_t(1)); }); });
(void)({ const Value t172862 = gl_75686; ({ const Value t172863[] = {A3_75690, Value(0.0)}; invoke(t172862, NM(887), SITE(114212), t172863, uint32_t(2)); }); });
(void)({ const Value t172864 = gl_75686; ({ const Value t172865[] = {TX(7997), made(SHAPE(1855), {Value(0.0)})}; invoke(t172864, NM(568), SITE(114213), t172865, uint32_t(2)); }); });
(void)({ const Value t172866 = g_75691; ({ const Value t172867[] = {get(get(gl_75686, NM(1588), SITE(114214)), NM(141), SITE(114215))}; invoke(t172866, NM(2980), SITE(114216), t172867, uint32_t(1)); }); });
(void)({ const Value t172868 = g_75691; ({ const Value t172869[] = {get(g_75691, NM(2981), SITE(114217)), Value(0.0), Value(4.0)}; invoke(t172868, NM(2982), SITE(114218), t172869, uint32_t(3)); }); });
(void)({ const Value t172870 = g_75691; ({ const Value t172871[] = {get(g_75691, NM(2976), SITE(114219))}; invoke(t172870, NM(2978), SITE(114220), t172871, uint32_t(1)); }); });
(void)({ const Value t172872 = g_75691; ({ const Value t172873[] = {get(g_75691, NM(2973), SITE(114221)), null}; invoke(t172872, NM(2974), SITE(114222), t172873, uint32_t(2)); }); });
(void)({ const Value t172874 = g_75691; ({ const Value t172875[] = {null}; invoke(t172874, NM(2980), SITE(114223), t172875, uint32_t(1)); }); });
(void)({ const Value t172876 = self; const Value t172878 = get(t172876, NM(1345), SITE(114224)); const Value t172879 = add(t172878, n3_75692); set(t172876, NM(1345), t172879, SITE(114225)); t172879; });
if (({ Value t172880 = get(self, NM(1345), SITE(114226)); less(t172880, get(A3_75690, NM(155), SITE(114227)), 3); })) {
{
(void)({ const Value t172881 = null; set(self, NM(1593), t172881, SITE(114228)); t172881; });
(void)({ const Value t172882 = self; ({ const Value t172883[] = {q2_75689}; invoke(t172882, NM(1003), SITE(114229), t172883, uint32_t(1)); }); });
}
}
return undefined;
}
// function 102699
Value w12651(const Call& c) { (void)c;   const double cr_75935 = num(c.fn->held_()[0]); const Value x02_75938 = c.fn->held_()[1]; const double sr_75936 = num(c.fn->held_()[2]);  Value v_75944 = c[0]; Value i_75945 = c[1]; 
return Value(({ double t173435 = (num(v_75944) * cr_75935); (t173435 - (num(element(x02_75938, i_75945)) * sr_75936)); }));
}
// drv 102778
Value w12670(const Call& c) { (void)c;     Value P14_76020 = c[0]; Value q2_76021 = c[1]; 
return Value((equal(({ const Value t173566 = ({ const Value t173565 = get(get(P14_76020, NM(80), SITE(114698)), NM(77), SITE(114699)); truthy(t173565) ? t173565 : get(q2_76021, NM(77), SITE(114700)); }); truthy(t173566) ? t173566 : TX(35); }), TX(35)) ? (-1.0) : 1.0));
}
// back 102965
Value w12679(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76062 = c[0]; 
(void)({ const Value t173620 = P14_76062; ({ const Value t173621[] = {({ const Value t173622[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx_3162, undefined, t173622, uint32_t(4)); }), TX(2304)}; invoke(t173620, NM(154), SITE(114716), t173621, uint32_t(2)); }); });
(void)({ const Value t173623[] = {P14_76062, TX(8010), TX(8011)}; call(G.line5_3185, undefined, t173623, uint32_t(3)); });
(void)({ const Value t173624 = P14_76062; ({ const Value t173625[] = {({ const Value t173626[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3162, undefined, t173626, uint32_t(4)); }), TX(2304)}; invoke(t173624, NM(169), SITE(114717), t173625, uint32_t(2)); }); });
(void)({ const Value t173627[] = {P14_76062, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(8012), Value(true), Value(0.8)}; call(G.lam_5878, undefined, t173627, uint32_t(5)); });
(void)({ const Value t173628 = P14_76062; ({ const Value t173629[] = {({ const Value t173630[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx_3162, undefined, t173630, uint32_t(5)); }), TX(1407)}; invoke(t173628, NM(154), SITE(114718), t173629, uint32_t(2)); }); });
return undefined;
}
// bigear 103527
Value w12722(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76154 = c[0]; Value x_76155 = c[1]; Value y_76156 = c[2]; Value w_76157 = c[3]; Value h4_76158 = c[4]; Value back4_76159 = c[5]; Value t174106 = c[6]; if (t174106.undef()) t174106 = Value(6.0); Value arm3_76160 = t174106; 
(void)({ const Value t174107 = P14_76154; ({ const Value t174108[] = {glue({TX(2295), Value((num(x_76155) - 6.0)), TX(25), add(y_76156, Value((num(h4_76158) * 0.42))), TX(2296), add(add(x_76155, arm3_76160), Value(3.0)), TX(25), add(y_76156, Value((num(h4_76158) * 0.42)))}), Value(2.6), TX(2304), Value(1.0)}; invoke(t174107, NM(1709), SITE(114861), t174108, uint32_t(4)); }); });
(void)({ const Value t174109 = P14_76154; ({ const Value t174110[] = {glue({TX(2295), Value((num(x_76155) - 6.0)), TX(25), Value((num(y_76156) - (num(h4_76158) * 0.42))), TX(2296), add(add(x_76155, arm3_76160), Value(3.0)), TX(25), Value((num(y_76156) - (num(h4_76158) * 0.4)))}), Value(2.2), TX(2304), Value(1.0)}; invoke(t174109, NM(1709), SITE(114862), t174110, uint32_t(4)); }); });
Value d_76161 = ({ const Value t174111[] = {add(x_76155, arm3_76160), Value((num(y_76156) - (num(h4_76158) / 2.0))), add(add(x_76155, arm3_76160), w_76157), add(y_76156, Value((num(h4_76158) / 2.0))), Value(4.0)}; call(G.bx_3162, undefined, t174111, uint32_t(5)); });
(void)({ const Value t174112 = P14_76154; ({ const Value t174113[] = {d_76161, TX(2304)}; invoke(t174112, NM(169), SITE(114863), t174113, uint32_t(2)); }); });
if (truthy(back4_76159)) {
{
(void)({ const Value t174114 = P14_76154; ({ const Value t174115[] = {({ const Value t174116[] = {add(add(x_76155, arm3_76160), Value(2.0)), Value((num(y_76156) - (num(h4_76158) * 0.12))), Value((num(add(add(x_76155, arm3_76160), w_76157)) - 2.0)), Value((num(add(y_76156, Value((num(h4_76158) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx_3162, undefined, t174116, uint32_t(5)); }), Value((num(y_76156) - (num(h4_76158) * 0.12))), add(y_76156, Value((num(h4_76158) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t174114, NM(1710), SITE(114864), t174115, uint32_t(4)); }); });
(void)({ const Value t174117 = P14_76154; ({ const Value t174118[] = {({ const Value t174119[] = {add(add(x_76155, arm3_76160), Value(2.0)), Value(((num(y_76156) - (num(h4_76158) / 2.0)) + 2.4)), Value((num(add(add(x_76155, arm3_76160), w_76157)) - 2.0)), Value((num(y_76156) - (num(h4_76158) * 0.16))), Value(2.0)}; call(G.bx_3162, undefined, t174119, uint32_t(5)); }), Value((num(y_76156) - (num(h4_76158) / 2.0))), Value((num(y_76156) - (num(h4_76158) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t174117, NM(1710), SITE(114865), t174118, uint32_t(4)); }); });
}
} else {
(void)({ const Value t174120 = P14_76154; ({ const Value t174121[] = {d_76161, Value((num(y_76156) - (num(h4_76158) / 2.0))), add(y_76156, Value((num(h4_76158) / 2.0))), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.7), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t174120, NM(1710), SITE(114866), t174121, uint32_t(4)); }); });
}
return undefined;
}
// nose 103627
Value w12730(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76181 = c[0]; 
(void)({ const Value t174232 = P14_76181; ({ const Value t174233[] = {({ const Value t174234[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3164, undefined, t174234, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.45)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t174232, NM(192), SITE(114898), t174233, uint32_t(4)); }); });
(void)({ const Value t174235[] = {P14_76181, TX(8073), TX(8074)}; call(G.line5_3185, undefined, t174235, uint32_t(3)); });
(void)({ Value t174236 = listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4056(P14_76181, t174236, TX(35), made(SHAPE(1863), {Value(194.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t174237[] = {P14_76181, Value(92.0)}; call(G.vanface_3215, undefined, t174237, uint32_t(2)); });
Value d_76182 = ({ const Value t174238[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174238, uint32_t(7)); });
(void)({ const Value t174239[] = {P14_76181, d_76182, Value(74.0), Value(97.0)}; call(G.hole2_3187, undefined, t174239, uint32_t(4)); });
(void)({ const Value t174240[] = {P14_76181, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2318), Value(0.8), Value(1.6)}; call(G.slats_3186, undefined, t174240, uint32_t(9)); });
(void)({ const Value t174241[] = {P14_76181, Value(36.0), Value(70.0), TX(2304), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_5881, undefined, t174241, uint32_t(7)); });
(void)({ const Value t174242[] = {P14_76181, ({ const Value t174243[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan_3164, undefined, t174243, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole2_3187, undefined, t174242, uint32_t(4)); });
(void)({ const Value t174244 = P14_76181; ({ const Value t174245[] = {({ const Value t174246[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov_3163, undefined, t174246, uint32_t(4)); }), TX(1408)}; invoke(t174244, NM(169), SITE(114899), t174245, uint32_t(2)); }); });
(void)({ const Value t174247[] = {P14_76181, Value(59.0), TX(1685)}; call(G.plate3_5882, undefined, t174247, uint32_t(3)); });
return undefined;
}
// first 103960
Value w12751(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76238 = c[0]; Value back4_76239 = c[1]; 
if (truthy(back4_76239)) {
(void)({ const Value t174627[] = {P14_76238, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2304), Value(true)}; call(G.ears2_3178, undefined, t174627, uint32_t(7)); });
}
double y_76240 = 211.0;
(void)({ const Value t174628 = P14_76238; ({ const Value t174629[] = {({ const Value t174630[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx_3162, undefined, t174630, uint32_t(5)); }), TX(2304)}; invoke(t174628, NM(154), SITE(114999), t174629, uint32_t(2)); }); });
(void)({ const Value t174631 = P14_76238; ({ const Value t174632[] = {({ const Value t174633[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx_3162, undefined, t174633, uint32_t(4)); }), TX(2304)}; invoke(t174631, NM(169), SITE(115000), t174632, uint32_t(2)); }); });
Value t_76241 = ({ const Value t174634[] = {Value(y_76240), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t174634, uint32_t(7)); });
(void)({ const Value t174635 = P14_76238; ({ const Value t174636[] = {t_76241, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t174635, NM(154), SITE(115001), t174636, uint32_t(2)); }); });
(void)({ const Value t174637 = P14_76238; ({ const Value t174638[] = {t_76241, Value(y_76240), Value(248.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t174637, NM(192), SITE(115002), t174638, uint32_t(4)); }); });
(void)({ const Value t174639 = P14_76238; ({ const Value t174640[] = {glue({TX(8093)}), Value(1.0), TX(1408), Value(0.5)}; invoke(t174639, NM(156), SITE(115003), t174640, uint32_t(4)); }); });
for (Walk t174641(listed({Value(36.0)})); t174641.next();) { Value x_76243 = t174641.now();
(void)({ const Value t174642 = P14_76238; ({ const Value t174643[] = {glue({TX(2295), x_76243, TX(25), Value(y_76240), TX(2296), x_76243, TX(8094)}), Value(1.8), TX(2304), Value(1.0)}; invoke(t174642, NM(1709), SITE(115004), t174643, uint32_t(4)); }); });
}
double sd_76242 = (truthy(back4_76239) ? 1.0 : (-1.0));
(void)({ const Value t174644 = P14_76238; ({ const Value t174645[] = {({ const Value t174646[] = {Value((82.0 * sd_76242)), Value(208.0), Value(6.4)}; call(G.ov_3163, undefined, t174646, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t174644, NM(154), SITE(115005), t174645, uint32_t(2)); }); });
(void)({ const Value t174647 = P14_76238; ({ const Value t174648[] = {({ const Value t174649[] = {Value((82.0 * sd_76242)), Value(208.0), Value(6.4)}; call(G.ov_3163, undefined, t174649, uint32_t(3)); }), Value(0.6), TX(1408), Value(0.6)}; invoke(t174647, NM(156), SITE(115006), t174648, uint32_t(4)); }); });
return undefined;
}
// back 104030
Value w12754(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76249 = c[0]; 
(void)({ const Value t174739 = P14_76249; ({ const Value t174740[] = {({ const Value t174741[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx_3162, undefined, t174741, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.4)}; invoke(t174739, NM(156), SITE(115034), t174740, uint32_t(4)); }); });
(void)({ const Value t174742[] = {P14_76249, Value((-30.0)), Value(176.0), Value(40.0), TX(2318)}; call(G.spare_3208, undefined, t174742, uint32_t(5)); });
(void)({ const Value t174743[] = {P14_76249, ({ const Value t174744[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx_3162, undefined, t174744, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one5_3205, undefined, t174743, uint32_t(5)); });
(void)({ const Value t174745 = P14_76249; ({ const Value t174746[] = {({ const Value t174747[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx_3162, undefined, t174747, uint32_t(4)); }), TX(2349), Value(0.55)}; invoke(t174745, NM(154), SITE(115035), t174746, uint32_t(3)); }); });
(void)({ const Value t174748[] = {P14_76249, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_3206, undefined, t174748, uint32_t(6)); });
(void)({ const Value t174749 = P14_76249; ({ const Value t174750[] = {({ const Value t174751[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3162, undefined, t174751, uint32_t(5)); }), TX(2304)}; invoke(t174749, NM(154), SITE(115036), t174750, uint32_t(2)); }); });
(void)({ const Value t174752 = P14_76249; ({ const Value t174753[] = {({ const Value t174754[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3162, undefined, t174754, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t174752, NM(192), SITE(115037), t174753, uint32_t(4)); }); });
(void)({ const Value t174755[] = {P14_76249, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(8100), Value(false), Value(1.2), TX(2304)}; call(G.lam_5878, undefined, t174755, uint32_t(6)); });
(void)({ const Value t174756 = P14_76249; ({ const Value t174757[] = {({ const Value t174758[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx_3162, undefined, t174758, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t174756, NM(169), SITE(115038), t174757, uint32_t(2)); }); });
(void)({ const Value t174759[] = {P14_76249, Value(73.0), TX(1685)}; call(G.plate3_5882, undefined, t174759, uint32_t(3)); });
(void)({ const Value t174760 = P14_76249; ({ const Value t174761[] = {({ const Value t174762[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx_3162, undefined, t174762, uint32_t(5)); }), TX(22)}; invoke(t174760, NM(169), SITE(115039), t174761, uint32_t(2)); }); });
(void)({ const Value t174763[] = {P14_76249, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe2_3177, undefined, t174763, uint32_t(4)); });
return undefined;
}
// function 104159
Value w12765(const Call& c) { (void)c;   const Value P14_76264 = c.fn->held_()[0];   
for (Walk t174894(listed({Value((-34.0)), Value((-2.0)), Value(24.0), Value(46.0)})); t174894.next();) { Value x_76265 = t174894.now();
(void)f4025(P14_76264, x_76265, Value((152.0 + Jmod(num(x_76265), 3.0))), Value(0.62), 0.4);
}
return undefined;
}
// nose 104305
Value w12777(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76284 = c[0]; 
Value d_76285 = ({ const Value t175029[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx_3162, undefined, t175029, uint32_t(5)); });
(void)({ const Value t175030[] = {P14_76284, d_76285, Value(74.0), Value(92.0)}; call(G.hole2_3187, undefined, t175030, uint32_t(4)); });
(void)({ const Value t175031[] = {P14_76284, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(2318), Value(0.8), Value(1.2)}; call(G.slats_3186, undefined, t175031, uint32_t(9)); });
(void)({ const Value t175032 = P14_76284; ({ const Value t175033[] = {d_76285, Value(1.0), TX(2336), Value(0.7)}; invoke(t175032, NM(156), SITE(115108), t175033, uint32_t(4)); }); });
(void)({ const Value t175034 = P14_76284; ({ const Value t175035[] = {TX(166), ({ const Value t175036[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3162, undefined, t175036, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t175034, NM(217), SITE(115109), t175035, uint32_t(3)); }); });
(void)({ const Value t175037 = P14_76284; ({ const Value t175038[] = {({ const Value t175039[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3162, undefined, t175039, uint32_t(5)); }), Value(1.0), TX(2304), Value(0.9)}; invoke(t175037, NM(1709), SITE(115110), t175038, uint32_t(4)); }); });
(void)({ const Value t175040 = P14_76284; ({ const Value t175041[] = {TX(1711), ({ const Value t175042[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx_3162, undefined, t175042, uint32_t(5)); })}; invoke(t175040, NM(217), SITE(115111), t175041, uint32_t(2)); }); });
for (Walk t175043(listed({Value(70.0), Value(84.0), Value(97.0)})); t175043.next();) { Value y_76286 = t175043.now();
(void)({ const Value t175044 = P14_76284; ({ const Value t175045[] = {glue({TX(8120), y_76286, TX(8121), y_76286}), Value(3.0), TX(2304), Value(1.0)}; invoke(t175044, NM(156), SITE(115112), t175045, uint32_t(4)); }); });
}
for (Walk t175046(listed({Value(50.0), Value(26.0)})); t175046.next();) { Value x_76287 = t175046.now();
(void)({ const Value t175047 = P14_76284; ({ const Value t175048[] = {glue({TX(2295), x_76287, TX(8122), x_76287, TX(8123)}), Value(3.2), TX(2304), Value(1.0)}; invoke(t175047, NM(1709), SITE(115113), t175048, uint32_t(4)); }); });
}
for (Walk t175049(listed({Value(70.6), Value(84.6), Value(97.6)})); t175049.next();) { Value y_76288 = t175049.now();
(void)({ const Value t175050 = P14_76284; ({ const Value t175051[] = {glue({TX(8120), y_76288, TX(8121), y_76288}), Value(0.6), TX(2318), Value(0.6)}; invoke(t175050, NM(156), SITE(115114), t175051, uint32_t(4)); }); });
}
return undefined;
}
// nose 104748
Value w12816(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76361 = c[0]; 
(void)({ Value t175594 = ({ const Value t175593[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_3161, undefined, t175593, uint32_t(4)); }); f4036(P14_76361, t175594, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t175595 = P14_76361; ({ const Value t175596[] = {TX(1711), ({ const Value t175597[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx_3162, undefined, t175597, uint32_t(5)); })}; invoke(t175595, NM(217), SITE(115268), t175596, uint32_t(2)); }); });
(void)({ const Value t175598 = P14_76361; ({ const Value t175599[] = {({ const Value t175600[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx_3162, undefined, t175600, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t175598, NM(156), SITE(115269), t175599, uint32_t(4)); }); });
(void)({ const Value t175601[] = {P14_76361, ({ const Value t175602[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx_3162, undefined, t175602, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole2_3187, undefined, t175601, uint32_t(4)); });
(void)({ const Value t175603[] = {P14_76361, Value(38.0)}; call(G.keip_3233, undefined, t175603, uint32_t(2)); });
return undefined;
}
// first 105379
Value w12860(const Call& c) { (void)c;     Value P14_76458 = c[0]; Value back4_76459 = c[1]; 
Value d_76460 = TX(8171);
if (truthy(back4_76459)) {
{
(void)({ const Value t176075 = P14_76458; ({ const Value t176076[] = {d_76460, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t176075, NM(154), SITE(115402), t176076, uint32_t(2)); }); });
(void)({ const Value t176077 = P14_76458; ({ const Value t176078[] = {d_76460, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t176077, NM(192), SITE(115403), t176078, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 107893
Value w13059(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76987 = c[0]; 
(void)({ const Value t179118 = P14_76987; ({ const Value t179119[] = {({ const Value t179120[] = {TX(8417)}; call(G.s_3291, undefined, t179120, uint32_t(1)); }), TX(2304)}; invoke(t179118, NM(154), SITE(116391), t179119, uint32_t(2)); }); });
(void)({ const Value t179121 = P14_76987; ({ const Value t179122[] = {({ const Value t179123[] = {TX(8418)}; call(G.s_3291, undefined, t179123, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t179121, NM(192), SITE(116392), t179122, uint32_t(4)); }); });
(void)({ const Value t179124 = P14_76987; ({ const Value t179125[] = {({ const Value t179126[] = {TX(8419)}; call(G.s_3291, undefined, t179126, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t179124, NM(154), SITE(116393), t179125, uint32_t(2)); }); });
(void)({ const Value t179127 = P14_76987; ({ const Value t179128[] = {({ const Value t179129[] = {TX(8419)}; call(G.s_3291, undefined, t179129, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t179127, NM(192), SITE(116394), t179128, uint32_t(4)); }); });
(void)({ const Value t179130 = P14_76987; ({ const Value t179131[] = {({ const Value t179132[] = {TX(8420)}; call(G.s_3291, undefined, t179132, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t179130, NM(156), SITE(116395), t179131, uint32_t(4)); }); });
(void)({ const Value t179133 = P14_76987; ({ const Value t179134[] = {({ const Value t179135[] = {TX(8421)}; call(G.s_3291, undefined, t179135, uint32_t(1)); }), TX(2336)}; invoke(t179133, NM(154), SITE(116396), t179134, uint32_t(2)); }); });
for (Walk t179136(listed({Value(28.6), Value(51.8)})); t179136.next();) { Value a2_76989 = t179136.now();
{
(void)({ const Value t179137 = P14_76987; ({ const Value t179138[] = {({ const Value t179139[] = {glue({a2_76989, TX(8422), add(a2_76989, Value(21.8)), TX(8422), add(a2_76989, Value(21.2)), TX(8423), add(a2_76989, Value(1.0)), TX(8424)})}; call(G.s_3291, undefined, t179139, uint32_t(1)); }), TX(1408)}; invoke(t179137, NM(154), SITE(116397), t179138, uint32_t(2)); }); });
{ double y_76990 = (-34.2);
for (; (y_76990 > (-41.0)); (void)(y_76990 = (y_76990 - 2.0))) {
(void)({ const Value t179141 = P14_76987; ({ const Value t179142[] = {glue({TX(2295), add(a2_76989, Value(0.8)), TX(25), Value(y_76990), TX(2296), add(a2_76989, Value(21.0)), TX(25), Value(y_76990)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t179141, NM(156), SITE(116398), t179142, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t179143 = P14_76987; ({ const Value t179144[] = {({ const Value t179145[] = {TX(8425)}; call(G.s_3291, undefined, t179145, uint32_t(1)); }), TX(1408)}; invoke(t179143, NM(154), SITE(116399), t179144, uint32_t(2)); }); });
(void)({ const Value t179146 = P14_76987; ({ const Value t179147[] = {({ const Value t179148[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box4_3295, undefined, t179148, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t179146, NM(154), SITE(116400), t179147, uint32_t(2)); }); });
(void)({ const Value t179149 = P14_76987; ({ const Value t179150[] = {({ const Value t179151[] = {TX(8426)}; call(G.s_3291, undefined, t179151, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t179149, NM(154), SITE(116401), t179150, uint32_t(2)); }); });
(void)({ const Value t179152 = P14_76987; ({ const Value t179153[] = {({ const Value t179154[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring3_3294, undefined, t179154, uint32_t(3)); }), TX(2336)}; invoke(t179152, NM(154), SITE(116402), t179153, uint32_t(2)); }); });
(void)({ const Value t179155 = P14_76987; ({ const Value t179156[] = {({ const Value t179157[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring3_3294, undefined, t179157, uint32_t(3)); }), TX(1408)}; invoke(t179155, NM(154), SITE(116403), t179156, uint32_t(2)); }); });
for (Walk t179158(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t179158.next();) { Value y_76991 = t179158.now();
(void)({ const Value t179159 = P14_76987; ({ const Value t179160[] = {glue({TX(2295), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_76991, Value(34.0))), 2.0))))), TX(25), y_76991, TX(8427), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_76991, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t179159, NM(156), SITE(116404), t179160, uint32_t(4)); }); });
}
Value F6_76988 = ({ const Value t179161[] = {TX(8428)}; call(G.m_3292, undefined, t179161, uint32_t(1)); });
(void)({ const Value t179162 = P14_76987; ({ const Value t179163[] = {F6_76988, TX(2304)}; invoke(t179162, NM(154), SITE(116405), t179163, uint32_t(2)); }); });
(void)({ const Value t179164 = P14_76987; ({ const Value t179165[] = {F6_76988, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t179164, NM(192), SITE(116406), t179165, uint32_t(4)); }); });
(void)({ const Value t179166 = P14_76987; ({ const Value t179167[] = {F6_76988, Value(0.4), TX(1408), Value(0.6)}; invoke(t179166, NM(156), SITE(116407), t179167, uint32_t(4)); }); });
(void)({ const Value t179168 = P14_76987; ({ const Value t179169[] = {({ const Value t179170[] = {TX(8429)}; call(G.s_3291, undefined, t179170, uint32_t(1)); }), TX(1408)}; invoke(t179168, NM(169), SITE(116408), t179169, uint32_t(2)); }); });
(void)({ const Value t179171 = P14_76987; ({ const Value t179172[] = {({ const Value t179173[] = {TX(8430)}; call(G.s_3291, undefined, t179173, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t179171, NM(154), SITE(116409), t179172, uint32_t(2)); }); });
(void)({ const Value t179174 = P14_76987; ({ const Value t179175[] = {({ const Value t179176[] = {TX(8431)}; call(G.s_3291, undefined, t179176, uint32_t(1)); }), TX(1408)}; invoke(t179174, NM(154), SITE(116410), t179175, uint32_t(2)); }); });
(void)({ const Value t179177 = P14_76987; ({ const Value t179178[] = {({ const Value t179179[] = {TX(8432)}; call(G.s_3291, undefined, t179179, uint32_t(1)); }), TX(1408)}; invoke(t179177, NM(154), SITE(116411), t179178, uint32_t(2)); }); });
(void)({ const Value t179180 = P14_76987; ({ const Value t179181[] = {({ const Value t179182[] = {TX(8433)}; call(G.s_3291, undefined, t179182, uint32_t(1)); }), TX(1408)}; invoke(t179180, NM(154), SITE(116412), t179181, uint32_t(2)); }); });
(void)({ const Value t179183 = P14_76987; ({ const Value t179184[] = {({ const Value t179185[] = {TX(8434)}; call(G.s_3291, undefined, t179185, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t179183, NM(154), SITE(116413), t179184, uint32_t(2)); }); });
return undefined;
}
// dash 110280
Value w13166(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77708 = c[0]; 
(void)({ const Value t183994[] = {P14_77708, Value(1.0), Value((-46.0)), Value((-70.0)), Value(110.0), Value(124.0)}; call(G.pillars_3332, undefined, t183994, uint32_t(6)); });
(void)({ const Value t183995 = P14_77708; ({ const Value t183996[] = {({ const Value t183997[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box5_3321, undefined, t183997, uint32_t(5)); }), TX(1408)}; invoke(t183995, NM(154), SITE(118073), t183996, uint32_t(2)); }); });
(void)({ const Value t183998 = P14_77708; ({ const Value t183999[] = {({ const Value t184000[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box5_3321, undefined, t184000, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t183998, NM(192), SITE(118074), t183999, uint32_t(4)); }); });
(void)({ const Value t184001 = P14_77708; ({ const Value t184002[] = {({ const Value t184003[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box5_3321, undefined, t184003, uint32_t(4)); }), TX(1408)}; invoke(t184001, NM(154), SITE(118075), t184002, uint32_t(2)); }); });
Value C3_77709 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K_77710 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_77711 = ({ const Value t184004[] = {TX(9353)}; call(G.shut_3318, undefined, t184004, uint32_t(1)); });
(void)({ const Value t184005 = P14_77708; ({ const Value t184006[] = {d_77711, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t184005, NM(154), SITE(118076), t184006, uint32_t(2)); }); });
(void)({ const Value t184007 = P14_77708; ({ const Value t184008[] = {d_77711, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t184007, NM(192), SITE(118077), t184008, uint32_t(4)); }); });
for (Walk t184009(listed({Value(18.0), Value(48.0)})); t184009.next();) { Value x_77717 = t184009.now();
{
(void)({ const Value t184010 = P14_77708; ({ const Value t184011[] = {({ const Value t184012[] = {x_77717, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box5_3321, undefined, t184012, uint32_t(5)); }), TX(1408)}; invoke(t184010, NM(154), SITE(118078), t184011, uint32_t(2)); }); });
(void)({ const Value t184013 = P14_77708; ({ const Value t184014[] = {glue({TX(2295), add(x_77717, Value(1.0)), TX(9354)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t184013, NM(156), SITE(118079), t184014, uint32_t(4)); }); });
}
}
Value F6_77712 = ({ const Value t184015[] = {TX(9355)}; call(G.shut_3318, undefined, t184015, uint32_t(1)); });
(void)({ const Value t184016 = P14_77708; ({ const Value t184017[] = {F6_77712, C3_77709}; invoke(t184016, NM(154), SITE(118080), t184017, uint32_t(2)); }); });
(void)({ const Value t184018 = P14_77708; ({ const Value t184019[] = {F6_77712, Value((-46.0)), Value((-28.0)), K_77710}; invoke(t184018, NM(192), SITE(118081), t184019, uint32_t(4)); }); });
Value G14_77713 = ({ const Value t184020[] = {TX(9356)}; call(G.shut_3318, undefined, t184020, uint32_t(1)); });
(void)({ const Value t184021 = P14_77708; ({ const Value t184022[] = {G14_77713, C3_77709}; invoke(t184021, NM(154), SITE(118082), t184022, uint32_t(2)); }); });
(void)({ const Value t184023 = P14_77708; ({ const Value t184024[] = {G14_77713, Value((-46.0)), Value((-27.0)), K_77710}; invoke(t184023, NM(192), SITE(118083), t184024, uint32_t(4)); }); });
(void)({ const Value t184025 = P14_77708; ({ const Value t184026[] = {({ const Value t184027[] = {TX(9357)}; call(G.run4_3319, undefined, t184027, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t184025, NM(156), SITE(118084), t184026, uint32_t(4)); }); });
(void)({ const Value t184028 = P14_77708; ({ const Value t184029[] = {({ const Value t184030[] = {TX(9358)}; call(G.run4_3319, undefined, t184030, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t184028, NM(156), SITE(118085), t184029, uint32_t(4)); }); });
{ double x_77718 = 66.0;
for (; (x_77718 < 150.0); (void)(x_77718 = (x_77718 + 3.2))) {
(void)({ const Value t184032 = P14_77708; ({ const Value t184033[] = {glue({TX(2295), Value(x_77718), TX(9359)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t184032, NM(156), SITE(118086), t184033, uint32_t(4)); }); });
} }
(void)({ const Value t184034 = P14_77708; ({ const Value t184035[] = {({ const Value t184036[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov2_3320, undefined, t184036, uint32_t(3)); }), TX(1408)}; invoke(t184034, NM(154), SITE(118087), t184035, uint32_t(2)); }); });
(void)({ const Value t184037 = P14_77708; ({ const Value t184038[] = {({ const Value t184039[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov2_3320, undefined, t184039, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t184037, NM(156), SITE(118088), t184038, uint32_t(4)); }); });
for (Walk t184040(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t184040.next();) { Value y_77719 = t184040.now();
(void)({ const Value t184041 = P14_77708; ({ const Value t184042[] = {glue({TX(8515), y_77719, TX(9360)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t184041, NM(156), SITE(118089), t184042, uint32_t(4)); }); });
}
(void)({ const Value t184043 = P14_77708; ({ const Value t184044[] = {({ const Value t184045[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_3320, undefined, t184045, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t184043, NM(192), SITE(118090), t184044, uint32_t(4)); }); });
(void)({ const Value t184046 = P14_77708; ({ const Value t184047[] = {({ const Value t184048[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_3320, undefined, t184048, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t184046, NM(156), SITE(118091), t184047, uint32_t(4)); }); });
(void)({ const Value t184049 = P14_77708; ({ const Value t184050[] = {({ const Value t184051[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box5_3321, undefined, t184051, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t184049, NM(154), SITE(118092), t184050, uint32_t(2)); }); });
(void)({ const Value t184052 = P14_77708; ({ const Value t184053[] = {({ const Value t184054[] = {TX(9361)}; call(G.shut_3318, undefined, t184054, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t184052, NM(192), SITE(118093), t184053, uint32_t(4)); }); });
(void)({ const Value t184055 = P14_77708; ({ const Value t184056[] = {({ const Value t184057[] = {TX(9362)}; call(G.run4_3319, undefined, t184057, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t184055, NM(156), SITE(118094), t184056, uint32_t(4)); }); });
(void)({ const Value t184058 = P14_77708; ({ const Value t184059[] = {({ const Value t184060[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov2_3320, undefined, t184060, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t184058, NM(154), SITE(118095), t184059, uint32_t(2)); }); });
(void)({ const Value t184061 = P14_77708; ({ const Value t184062[] = {({ const Value t184063[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov2_3320, undefined, t184063, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t184061, NM(156), SITE(118096), t184062, uint32_t(4)); }); });
Value N8_77714 = ({ const Value t184064[] = {TX(9363)}; call(G.shut_3318, undefined, t184064, uint32_t(1)); });
(void)({ const Value t184065 = P14_77708; ({ const Value t184066[] = {N8_77714, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t184065, NM(154), SITE(118097), t184066, uint32_t(2)); }); });
(void)({ const Value t184067 = P14_77708; ({ const Value t184068[] = {N8_77714, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t184067, NM(156), SITE(118098), t184068, uint32_t(4)); }); });
(void)({ const Value t184069 = P14_77708; ({ const Value t184070[] = {({ const Value t184071[] = {TX(9364)}; call(G.shut_3318, undefined, t184071, uint32_t(1)); }), TX(1408)}; invoke(t184069, NM(154), SITE(118099), t184070, uint32_t(2)); }); });
for (Walk t184072(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t184072.next();) { const Value t184073 = listOf(t184072.now()); Value a2_77720 = element(t184073, 0.0); Value b_77721 = element(t184073, 1.0);
{ double y_77722 = (-26.9);
for (; (y_77722 > (-30.4)); (void)(y_77722 = (y_77722 - 1.1))) {
{ Value x_77723 = a2_77720;
for (; less(x_77723, b_77721, 0); (void)(x_77723 = add(x_77723, Value(1.3)))) {
(void)({ const Value t184076 = P14_77708; ({ const Value t184077[] = {({ const Value t184078[] = {({ Value t184079 = x_77723; add(t184079, Value((truthy(Jmod(Jround((y_77722 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_77722), Value(0.5)}; call(G.ov2_3320, undefined, t184078, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t184076, NM(156), SITE(118100), t184077, uint32_t(4)); }); });
} }
} }
}
Value L2_77715 = ({ const Value t184080[] = {TX(9365)}; call(G.shut_3318, undefined, t184080, uint32_t(1)); });
(void)({ const Value t184081 = P14_77708; ({ const Value t184082[] = {L2_77715, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t184081, NM(154), SITE(118101), t184082, uint32_t(2)); }); });
(void)({ const Value t184083 = P14_77708; ({ const Value t184084[] = {L2_77715, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t184083, NM(156), SITE(118102), t184084, uint32_t(4)); }); });
{ double i_77724 = 0.0;
for (; (i_77724 < 9.0); (i_77724 = (i_77724 + 1.0))) {
{
double a2_77725 = (M_PI * (0.12 + (0.095 * i_77724)));
(void)({ const Value t184086 = P14_77708; ({ const Value t184087[] = {({ const Value t184088[] = {({ const Value t184089[] = {Value((37.7 - (std::cos(a2_77725) * 9.0)))}; call(G.R_3312, undefined, t184089, uint32_t(1)); }), ({ const Value t184090[] = {Value(((-33.0) + (std::sin(a2_77725) * 7.6)))}; call(G.R_3312, undefined, t184090, uint32_t(1)); }), Value(0.42)}; call(G.ov2_3320, undefined, t184088, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t184086, NM(154), SITE(118103), t184087, uint32_t(2)); }); });
}
} }
(void)({ const Value t184091 = P14_77708; ({ const Value t184092[] = {({ const Value t184093[] = {TX(9366)}; call(G.shut_3318, undefined, t184093, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t184091, NM(154), SITE(118104), t184092, uint32_t(2)); }); });
(void)({ const Value t184094 = P14_77708; ({ const Value t184095[] = {({ const Value t184096[] = {TX(9366)}; call(G.shut_3318, undefined, t184096, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t184094, NM(192), SITE(118105), t184095, uint32_t(4)); }); });
for (Walk t184097(({ const Value t184099 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t184099, NM(3), SITE(118106), nullptr, uint32_t(0)); })); t184097.next();) { const Value t184098 = listOf(t184097.now()); Value i_77726 = element(t184098, 0.0); Value x_77727 = element(t184098, 1.0);
{
(void)({ const Value t184100 = P14_77708; ({ const Value t184101[] = {({ const Value t184102[] = {x_77727, Value((-41.0)), Value(2.1)}; call(G.ov2_3320, undefined, t184102, uint32_t(3)); }), TX(1408)}; invoke(t184100, NM(154), SITE(118107), t184101, uint32_t(2)); }); });
(void)({ const Value t184103 = P14_77708; ({ const Value t184104[] = {({ const Value t184105[] = {x_77727, Value((-41.0)), Value(1.9)}; call(G.ov2_3320, undefined, t184105, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.95)}; invoke(t184103, NM(156), SITE(118108), t184104, uint32_t(4)); }); });
if (equal(i_77726, Value(1.0))) {
(void)({ const Value t184106 = P14_77708; ({ const Value t184107[] = {({ const Value t184108[] = {x_77727, Value((-41.0)), Value(1.1)}; call(G.ov2_3320, undefined, t184108, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t184106, NM(154), SITE(118109), t184107, uint32_t(2)); }); });
} else {
(void)({ const Value t184109 = P14_77708; ({ const Value t184110[] = {glue({TX(2295), Value((num(x_77727) - 0.9)), TX(9367)}), Value(0.4), TX(2336), Value(0.8)}; invoke(t184109, NM(156), SITE(118110), t184110, uint32_t(4)); }); });
}
}
}
Value B8_77716 = ({ const Value t184111[] = {TX(9368)}; call(G.shut_3318, undefined, t184111, uint32_t(1)); });
(void)({ const Value t184112 = P14_77708; ({ const Value t184113[] = {B8_77716, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t184112, NM(154), SITE(118111), t184113, uint32_t(2)); }); });
(void)({ const Value t184114 = P14_77708; ({ const Value t184115[] = {B8_77716, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t184114, NM(156), SITE(118112), t184115, uint32_t(4)); }); });
for (Walk t184116(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t184116.next();) { const Value t184117 = listOf(t184116.now()); Value x_77728 = element(t184117, 0.0); Value y_77729 = element(t184117, 1.0); Value r_77730 = element(t184117, 2.0);
{
(void)({ const Value t184118 = P14_77708; ({ const Value t184119[] = {({ const Value t184120[] = {x_77728, y_77729, r_77730}; call(G.ov2_3320, undefined, t184120, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t184118, NM(154), SITE(118113), t184119, uint32_t(2)); }); });
(void)({ const Value t184121 = P14_77708; ({ const Value t184122[] = {({ const Value t184123[] = {x_77728, y_77729, r_77730}; call(G.ov2_3320, undefined, t184123, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t184121, NM(156), SITE(118114), t184122, uint32_t(4)); }); });
(void)({ const Value t184124 = P14_77708; ({ const Value t184125[] = {glue({TX(2295), x_77728, TX(25), Value((num(y_77729) - (num(r_77730) * 0.7))), TX(2301), Value((num(r_77730) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t184124, NM(156), SITE(118115), t184125, uint32_t(4)); }); });
}
}
(void)({ const Value t184126 = P14_77708; ({ const Value t184127[] = {({ const Value t184128[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box5_3321, undefined, t184128, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t184126, NM(154), SITE(118116), t184127, uint32_t(2)); }); });
(void)({ const Value t184129 = P14_77708; ({ const Value t184130[] = {({ const Value t184131[] = {TX(9369)}; call(G.shut_3318, undefined, t184131, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t184129, NM(192), SITE(118117), t184130, uint32_t(4)); }); });
(void)({ const Value t184132 = P14_77708; ({ const Value t184133[] = {({ const Value t184134[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box5_3321, undefined, t184134, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t184132, NM(154), SITE(118118), t184133, uint32_t(2)); }); });
(void)({ const Value t184135 = P14_77708; ({ const Value t184136[] = {({ const Value t184137[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box5_3321, undefined, t184137, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t184135, NM(154), SITE(118119), t184136, uint32_t(2)); }); });
(void)({ const Value t184138 = P14_77708; ({ const Value t184139[] = {({ const Value t184140[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box5_3321, undefined, t184140, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_3340}; invoke(t184138, NM(1708), SITE(118120), t184139, uint32_t(4)); }); });
(void)({ const Value t184141 = P14_77708; ({ const Value t184142[] = {({ const Value t184143[] = {TX(9370)}; call(G.shut_3318, undefined, t184143, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_3340}; invoke(t184141, NM(1708), SITE(118121), t184142, uint32_t(4)); }); });
return undefined;
}
// rear 110906
Value w13183(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77819 = c[0]; 
(void)({ const Value t185346 = P14_77819; ({ const Value t185347[] = {({ const Value t185348[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box5_3321, undefined, t185348, uint32_t(4)); }), TX(1408)}; invoke(t185346, NM(154), SITE(118519), t185347, uint32_t(2)); }); });
(void)({ const Value t185349 = P14_77819; ({ const Value t185350[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t185349, NM(513), SITE(118520), t185350, uint32_t(3)); }); });
(void)({ const Value t185351 = P14_77819; ({ const Value t185352[] = {({ const Value t185353[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box5_3321, undefined, t185353, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t185351, NM(192), SITE(118521), t185352, uint32_t(4)); }); });
(void)({ const Value t185354[] = {P14_77819, ({ const Value t185355[] = {G.E58r_3354}; call(G.half2_3316, undefined, t185355, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint2_3323, undefined, t185354, uint32_t(6)); });
(void)({ const Value t185356 = P14_77819; ({ const Value t185357[] = {({ const Value t185358[] = {TX(9609)}; call(G.run4_3319, undefined, t185358, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.65)}; invoke(t185356, NM(1709), SITE(118522), t185357, uint32_t(4)); }); });
(void)({ const Value t185359 = P14_77819; ({ const Value t185360[] = {({ const Value t185361[] = {TX(9610)}; call(G.shut_3318, undefined, t185361, uint32_t(1)); }), TX(1408), Value(0.5)}; invoke(t185359, NM(169), SITE(118523), t185360, uint32_t(3)); }); });
(void)({ const Value t185362[] = {P14_77819, ({ const Value t185363[] = {TX(9611)}; call(G.half2_3316, undefined, t185363, uint32_t(1)); }), ({ const Value t185364[] = {TX(9612)}; call(G.half2_3316, undefined, t185364, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane5_3325, undefined, t185362, uint32_t(5)); });
(void)({ const Value t185365 = P14_77819; ({ const Value t185366[] = {({ const Value t185367[] = {TX(9613)}; call(G.half2_3316, undefined, t185367, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t185365, NM(154), SITE(118524), t185366, uint32_t(2)); }); });
(void)({ const Value t185368 = P14_77819; ({ const Value t185369[] = {({ const Value t185370[] = {TX(9614)}; call(G.arch_3317, undefined, t185370, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t185368, NM(156), SITE(118525), t185369, uint32_t(4)); }); });
(void)({ const Value t185371 = P14_77819; ({ const Value t185372[] = {({ const Value t185373[] = {TX(9615)}; call(G.shut_3318, undefined, t185373, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t185371, NM(169), SITE(118526), t185372, uint32_t(3)); }); });
(void)({ const Value t185374 = P14_77819; ({ const Value t185375[] = {({ const Value t185376[] = {TX(9616)}; call(G.shut_3318, undefined, t185376, uint32_t(1)); }), TX(1408)}; invoke(t185374, NM(154), SITE(118527), t185375, uint32_t(2)); }); });
(void)({ const Value t185377 = P14_77819; ({ const Value t185378[] = {({ const Value t185379[] = {TX(9617)}; call(G.shut_3318, undefined, t185379, uint32_t(1)); }), TX(1408)}; invoke(t185377, NM(169), SITE(118528), t185378, uint32_t(2)); }); });
(void)({ const Value t185380 = P14_77819; ({ const Value t185381[] = {({ const Value t185382[] = {TX(9618)}; call(G.half2_3316, undefined, t185382, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t185380, NM(192), SITE(118529), t185381, uint32_t(4)); }); });
for (Walk t185383(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t185383.next();) { Value y_77820 = t185383.now();
(void)({ const Value t185384 = P14_77819; ({ const Value t185385[] = {glue({TX(9619), y_77820, TX(9620)}), Value(0.4), TX(1408), Value(0.75)}; invoke(t185384, NM(156), SITE(118530), t185385, uint32_t(4)); }); });
}
(void)({ const Value t185386 = P14_77819; ({ const Value t185387[] = {({ const Value t185388[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_3320, undefined, t185388, uint32_t(3)); }), TX(1408)}; invoke(t185386, NM(154), SITE(118531), t185387, uint32_t(2)); }); });
(void)({ const Value t185389 = P14_77819; ({ const Value t185390[] = {({ const Value t185391[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_3320, undefined, t185391, uint32_t(3)); }), Value(0.35), TX(2318), Value(0.6)}; invoke(t185389, NM(156), SITE(118532), t185390, uint32_t(4)); }); });
(void)({ const Value t185392 = P14_77819; ({ const Value t185393[] = {TX(1711), ({ const Value t185394[] = {TX(9621)}; call(G.shut_3318, undefined, t185394, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t185392, NM(217), SITE(118533), t185393, uint32_t(3)); }); });
(void)({ const Value t185395 = P14_77819; ({ const Value t185396[] = {TX(23), ({ const Value t185397[] = {TX(9622)}; call(G.shut_3318, undefined, t185397, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t185395, NM(217), SITE(118534), t185396, uint32_t(3)); }); });
(void)({ const Value t185398 = P14_77819; ({ const Value t185399[] = {TX(2329), ({ const Value t185400[] = {TX(9623)}; call(G.shut_3318, undefined, t185400, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t185398, NM(217), SITE(118535), t185399, uint32_t(3)); }); });
(void)({ const Value t185401 = P14_77819; ({ const Value t185402[] = {({ const Value t185403[] = {TX(9624)}; call(G.shut_3318, undefined, t185403, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t185401, NM(169), SITE(118536), t185402, uint32_t(2)); }); });
for (Walk t185404(listed({Value(57.2), Value(62.6), Value(65.0)})); t185404.next();) { Value y_77821 = t185404.now();
(void)({ const Value t185405 = P14_77819; ({ const Value t185406[] = {glue({TX(9625), y_77821, TX(9626)}), Value(0.25), TX(1408), Value(0.4)}; invoke(t185405, NM(1709), SITE(118537), t185406, uint32_t(4)); }); });
}
(void)({ const Value t185407 = P14_77819; ({ const Value t185408[] = {({ const Value t185409[] = {TX(9627)}; call(G.shut_3318, undefined, t185409, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t185407, NM(1710), SITE(118538), t185408, uint32_t(4)); }); });
(void)({ const Value t185410 = P14_77819; ({ const Value t185411[] = {({ const Value t185412[] = {TX(9628)}; call(G.shut_3318, undefined, t185412, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t185410, NM(169), SITE(118539), t185411, uint32_t(2)); }); });
(void)({ const Value t185413 = P14_77819; ({ const Value t185414[] = {({ const Value t185415[] = {TX(9629)}; call(G.half2_3316, undefined, t185415, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t185413, NM(192), SITE(118540), t185414, uint32_t(4)); }); });
(void)({ const Value t185416 = P14_77819; ({ const Value t185417[] = {({ const Value t185418[] = {TX(9630)}; call(G.arch_3317, undefined, t185418, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t185416, NM(156), SITE(118541), t185417, uint32_t(4)); }); });
(void)({ const Value t185419 = P14_77819; ({ const Value t185420[] = {({ const Value t185421[] = {TX(9631)}; call(G.arch_3317, undefined, t185421, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t185419, NM(156), SITE(118542), t185420, uint32_t(4)); }); });
(void)({ const Value t185422 = P14_77819; ({ const Value t185423[] = {({ const Value t185424[] = {TX(9632)}; call(G.arch_3317, undefined, t185424, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t185422, NM(156), SITE(118543), t185423, uint32_t(4)); }); });
(void)({ const Value t185425 = P14_77819; ({ const Value t185426[] = {({ const Value t185427[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box5_3321, undefined, t185427, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t185425, NM(169), SITE(118544), t185426, uint32_t(3)); }); });
(void)({ const Value t185428 = P14_77819; ({ const Value t185429[] = {({ const Value t185430[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box5_3321, undefined, t185430, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t185428, NM(169), SITE(118545), t185429, uint32_t(2)); }); });
(void)({ const Value t185431 = P14_77819; ({ const Value t185432[] = {({ const Value t185433[] = {TX(9633)}; call(G.half2_3316, undefined, t185433, uint32_t(1)); }), TX(1408), Value(0.45)}; invoke(t185431, NM(154), SITE(118546), t185432, uint32_t(3)); }); });
(void)({ const Value t185434 = P14_77819; ({ const Value t185435[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t185434, NM(542), SITE(118547), t185435, uint32_t(4)); }); });
(void)({ const Value t185436 = P14_77819; ({ const Value t185437[] = {({ const Value t185438[] = {TX(9634)}; call(G.arch_3317, undefined, t185438, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.35)}; invoke(t185436, NM(156), SITE(118548), t185437, uint32_t(4)); }); });
(void)({ const Value t185439 = P14_77819; ({ const Value t185440[] = {({ const Value t185441[] = {TX(9635)}; call(G.shut_3318, undefined, t185441, uint32_t(1)); }), TX(1408)}; invoke(t185439, NM(154), SITE(118549), t185440, uint32_t(2)); }); });
(void)({ const Value t185442 = P14_77819; ({ const Value t185443[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t185442, NM(709), SITE(118550), t185443, uint32_t(5)); }); });
(void)({ const Value t185444 = P14_77819; ({ const Value t185445[] = {({ const Value t185446[] = {TX(9636)}; call(G.run4_3319, undefined, t185446, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t185444, NM(1709), SITE(118551), t185445, uint32_t(4)); }); });
return undefined;
}
// dash 113350
Value w13282(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78314 = c[0]; 
(void)({ const Value t189853 = P14_78314; ({ const Value t189854[] = {TX(10514), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t189853, NM(154), SITE(120124), t189854, uint32_t(2)); }); });
(void)({ const Value t189855 = P14_78314; ({ const Value t189856[] = {TX(10515), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t189855, NM(192), SITE(120125), t189856, uint32_t(4)); }); });
(void)({ const Value t189857 = P14_78314; ({ const Value t189858[] = {TX(10516), TX(1408)}; invoke(t189857, NM(154), SITE(120126), t189858, uint32_t(2)); }); });
(void)({ const Value t189859 = P14_78314; ({ const Value t189860[] = {TX(10517), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t189859, NM(156), SITE(120127), t189860, uint32_t(4)); }); });
(void)({ const Value t189861[] = {P14_78314, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_3397, undefined, t189861, uint32_t(6)); });
Value M6_78315 = TX(10518);
(void)({ const Value t189862 = P14_78314; ({ const Value t189863[] = {M6_78315, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t189862, NM(154), SITE(120128), t189863, uint32_t(2)); }); });
(void)({ const Value t189864 = P14_78314; ({ const Value t189865[] = {M6_78315, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t189864, NM(192), SITE(120129), t189865, uint32_t(4)); }); });
(void)({ const Value t189866 = P14_78314; ({ const Value t189867[] = {M6_78315, Value(0.4), TX(1408), Value(0.7)}; invoke(t189866, NM(156), SITE(120130), t189867, uint32_t(4)); }); });
(void)({ const Value t189868[] = {P14_78314, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3397, undefined, t189868, uint32_t(6)); });
(void)({ const Value t189869[] = {P14_78314, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3397, undefined, t189869, uint32_t(6)); });
(void)({ const Value t189870 = P14_78314; ({ const Value t189871[] = {({ const Value t189872[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box6_3371, undefined, t189872, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t189870, NM(154), SITE(120131), t189871, uint32_t(3)); }); });
(void)({ const Value t189873 = P14_78314; ({ const Value t189874[] = {({ const Value t189875[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box6_3371, undefined, t189875, uint32_t(5)); }), TX(1408)}; invoke(t189873, NM(154), SITE(120132), t189874, uint32_t(2)); }); });
(void)({ const Value t189876 = P14_78314; ({ const Value t189877[] = {({ const Value t189878[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box6_3371, undefined, t189878, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t189876, NM(154), SITE(120133), t189877, uint32_t(2)); }); });
(void)({ const Value t189879 = P14_78314; ({ const Value t189880[] = {({ const Value t189881[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box6_3371, undefined, t189881, uint32_t(5)); }), TX(1408)}; invoke(t189879, NM(154), SITE(120134), t189880, uint32_t(2)); }); });
(void)({ const Value t189882 = P14_78314; ({ const Value t189883[] = {TX(10519), Value(0.5), TX(2318), Value(0.8)}; invoke(t189882, NM(156), SITE(120135), t189883, uint32_t(4)); }); });
(void)({ const Value t189884 = P14_78314; ({ const Value t189885[] = {({ const Value t189886[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_3370, undefined, t189886, uint32_t(3)); }), TX(22)}; invoke(t189884, NM(154), SITE(120136), t189885, uint32_t(2)); }); });
for (Walk t189887(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t189887.next();) { Value y_78316 = t189887.now();
{
(void)({ const Value t189888 = P14_78314; ({ const Value t189889[] = {({ const Value t189890[] = {Value((-27.6)), y_78316, Value(2.2)}; call(G.ell_3370, undefined, t189890, uint32_t(3)); }), TX(1408)}; invoke(t189888, NM(154), SITE(120137), t189889, uint32_t(2)); }); });
(void)({ const Value t189891 = P14_78314; ({ const Value t189892[] = {({ const Value t189893[] = {Value((-27.6)), y_78316, Value(2.2)}; call(G.ell_3370, undefined, t189893, uint32_t(3)); }), Value(0.4), TX(2318), Value(0.9)}; invoke(t189891, NM(156), SITE(120138), t189892, uint32_t(4)); }); });
(void)({ const Value t189894 = P14_78314; ({ const Value t189895[] = {glue({TX(10520), y_78316, TX(10521)}), Value(0.5), TX(1551), Value(0.9)}; invoke(t189894, NM(156), SITE(120139), t189895, uint32_t(4)); }); });
}
}
(void)({ const Value t189896[] = {P14_78314, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3397, undefined, t189896, uint32_t(6)); });
(void)({ const Value t189897 = P14_78314; ({ const Value t189898[] = {TX(10522), Value(0.5), TX(1408), Value(0.6)}; invoke(t189897, NM(156), SITE(120140), t189898, uint32_t(4)); }); });
(void)({ const Value t189899 = P14_78314; ({ const Value t189900[] = {TX(10523), TX(1408), Value(0.6)}; invoke(t189899, NM(154), SITE(120141), t189900, uint32_t(3)); }); });
(void)({ const Value t189901[] = {P14_78314, Value((-51.0)), Value(20.0)}; call(G.mirror7_3376, undefined, t189901, uint32_t(3)); });
return undefined;
}
// wheelM 113999
Value w13326(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78575 = c[0]; 
(void)({ const Value t190982[] = {P14_78575, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim3_3413, undefined, t190982, uint32_t(4)); });
(void)({ const Value t190983 = P14_78575; ({ const Value t190984[] = {TX(10724), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t190983, NM(169), SITE(120577), t190984, uint32_t(2)); }); });
(void)({ const Value t190985 = P14_78575; ({ const Value t190986[] = {TX(10725), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t190985, NM(154), SITE(120578), t190986, uint32_t(2)); }); });
(void)({ const Value t190987 = P14_78575; ({ const Value t190988[] = {TX(10726), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t190987, NM(154), SITE(120579), t190988, uint32_t(2)); }); });
(void)({ const Value t190989 = P14_78575; ({ const Value t190990[] = {TX(10727), TX(22)}; invoke(t190989, NM(154), SITE(120580), t190990, uint32_t(2)); }); });
(void)({ const Value t190991 = P14_78575; ({ const Value t190992[] = {TX(10728), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t190991, NM(154), SITE(120581), t190992, uint32_t(2)); }); });
(void)({ const Value t190993 = P14_78575; ({ const Value t190994[] = {TX(10728), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(2318), Value(0.3)})})}; invoke(t190993, NM(192), SITE(120582), t190994, uint32_t(4)); }); });
(void)({ const Value t190995 = P14_78575; ({ const Value t190996[] = {({ const Value t190997[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_3403, undefined, t190997, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t190995, NM(156), SITE(120583), t190996, uint32_t(4)); }); });
(void)({ const Value t190998 = P14_78575; ({ const Value t190999[] = {({ const Value t191000[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_3402, undefined, t191000, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t190998, NM(169), SITE(120584), t190999, uint32_t(2)); }); });
return undefined;
}
// dash 114589
Value w13345(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78664 = c[0]; 
(void)({ const Value t192048[] = {P14_78664, TX(10943), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid3_3414, undefined, t192048, uint32_t(6)); });
(void)({ const Value t192049 = P14_78664; ({ const Value t192050[] = {TX(10944), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(1408), Value(0.9)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t192049, NM(192), SITE(120980), t192050, uint32_t(4)); }); });
(void)({ const Value t192051 = P14_78664; ({ const Value t192052[] = {({ const Value t192053[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_3402, undefined, t192053, uint32_t(5)); }), TX(1408)}; invoke(t192051, NM(154), SITE(120981), t192052, uint32_t(2)); }); });
{ double i_78666 = 0.0;
for (; (i_78666 < 11.0); (i_78666 = (i_78666 + 1.0))) {
for (Walk t192055(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t192055.next();) { Value y_78667 = t192055.now();
(void)({ const Value t192056 = P14_78664; ({ const Value t192057[] = {({ const Value t192058[] = {Value((39.8 + (i_78666 * 1.36))), y_78667, Value(0.34)}; call(G.el_3403, undefined, t192058, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t192056, NM(154), SITE(120982), t192057, uint32_t(2)); }); });
}
} }
Value b_78665 = TX(10945);
(void)({ const Value t192059 = P14_78664; ({ const Value t192060[] = {b_78665, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t192059, NM(154), SITE(120983), t192060, uint32_t(2)); }); });
(void)({ const Value t192061 = P14_78664; ({ const Value t192062[] = {b_78665, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.8), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t192061, NM(192), SITE(120984), t192062, uint32_t(4)); }); });
(void)({ const Value t192063 = P14_78664; ({ const Value t192064[] = {b_78665, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t192063, NM(156), SITE(120985), t192064, uint32_t(4)); }); });
for (Walk t192065(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t192065.next();) { Value x_78668 = t192065.now();
{
(void)({ const Value t192066 = P14_78664; ({ const Value t192067[] = {({ const Value t192068[] = {x_78668, Value((-40.6)), Value(1.5)}; call(G.el_3403, undefined, t192068, uint32_t(3)); }), TX(1408)}; invoke(t192066, NM(154), SITE(120986), t192067, uint32_t(2)); }); });
(void)({ const Value t192069 = P14_78664; ({ const Value t192070[] = {({ const Value t192071[] = {x_78668, Value((-40.4)), Value(0.9)}; call(G.el_3403, undefined, t192071, uint32_t(3)); }), TX(1407)}; invoke(t192069, NM(154), SITE(120987), t192070, uint32_t(2)); }); });
}
}
(void)({ const Value t192072 = P14_78664; ({ const Value t192073[] = {({ const Value t192074[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_3403, undefined, t192074, uint32_t(3)); }), TX(2317)}; invoke(t192072, NM(154), SITE(120988), t192073, uint32_t(2)); }); });
(void)({ const Value t192075 = P14_78664; ({ const Value t192076[] = {({ const Value t192077[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_3403, undefined, t192077, uint32_t(3)); }), TX(1408)}; invoke(t192075, NM(154), SITE(120989), t192076, uint32_t(2)); }); });
(void)({ const Value t192078 = P14_78664; ({ const Value t192079[] = {TX(10946), Value(0.5), TX(1408), Value(0.8)}; invoke(t192078, NM(156), SITE(120990), t192079, uint32_t(4)); }); });
(void)({ const Value t192080[] = {P14_78664, Value((-48.0)), Value((-23.0)), Value((-68.0)), Value(60.0), Value(5.0), Value(6.0), listed({Value(150.0), Value(156.0), Value(160.0)})}; call(G.pillar_3416, undefined, t192080, uint32_t(8)); });
(void)({ const Value t192081[] = {P14_78664, Value(104.0), Value((-23.0)), Value(126.0), Value(60.0), Value(6.0), Value(8.0), listed({Value(150.0), Value(156.0), Value(160.0)})}; call(G.pillar_3416, undefined, t192081, uint32_t(8)); });
(void)({ const Value t192082[] = {P14_78664, Value((-50.4)), Value((-23.0)), Value((-71.0)), Value(60.0), Value(4.0), Value(6.0)}; call(G.pillar_3416, undefined, t192082, uint32_t(7)); });
(void)({ const Value t192083[] = {P14_78664, Value(107.0), Value((-23.0)), Value(130.0), Value(60.0), Value(5.0), Value(8.0)}; call(G.pillar_3416, undefined, t192083, uint32_t(7)); });
(void)({ const Value t192084[] = {P14_78664, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror8_3415, undefined, t192084, uint32_t(5)); });
return undefined;
}
// draw 119372
Value w13529(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79965 = c[0]; Value L2_79966 = c[1]; Value X_79967 = c[2]; 
const Value t200759 = listOf(({ const Value t200758[] = {P14_79965, L2_79966, X_79967, made(SHAPE(1895), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap2_3483, undefined, t200758, uint32_t(4)); })); Value x_79968 = element(t200759, 0.0); Value y_79969 = element(t200759, 1.0);
Value d_79970 = ({ const Value t200760[] = {Value(((-num(x_79968)) * 0.62)), Value((num(y_79969) - 48.0)), Value((num(x_79968) * 0.62)), Value((num(y_79969) - 31.0)), Value(2.0)}; call(G.box7_3488, undefined, t200760, uint32_t(5)); });
(void)({ const Value t200761 = P14_79965; ({ const Value t200762[] = {d_79970, TX(1408), Value(0.94)}; invoke(t200761, NM(154), SITE(124167), t200762, uint32_t(3)); }); });
{ double i_79971 = 0.0;
for (; (i_79971 < 4.0); (i_79971 = (i_79971 + 1.0))) {
(void)({ const Value t200764 = P14_79965; ({ const Value t200765[] = {glue({TX(2295), ({ const Value t200766[] = {Value(((-num(x_79968)) * 0.6))}; call(G.N5_3479, undefined, t200766, uint32_t(1)); }), TX(25), ({ const Value t200767[] = {Value(({ double t200768 = (num(y_79969) - 45.6); (t200768 + (i_79971 * 4.0)); }))}; call(G.N5_3479, undefined, t200767, uint32_t(1)); }), TX(2296), ({ const Value t200769[] = {Value((num(x_79968) * 0.6))}; call(G.N5_3479, undefined, t200769, uint32_t(1)); }), TX(25), ({ const Value t200770[] = {Value(({ double t200771 = (num(y_79969) - 45.6); (t200771 + (i_79971 * 4.0)); }))}; call(G.N5_3479, undefined, t200770, uint32_t(1)); })}), Value(1.1), TX(1430), Value(0.8)}; invoke(t200764, NM(156), SITE(124168), t200765, uint32_t(4)); }); });
} }
(void)({ const Value t200772[] = {P14_79965, Value((num(x_79968) * 0.55)), Value((num(y_79969) * 0.2)), Value((num(y_79969) * 0.38)), Value(11.0), Value(5.0), Value(false)}; call(G.slits_3487, undefined, t200772, uint32_t(7)); });
for (Walk t200773(listed({Value(0.8)})); t200773.next();) { Value e_79972 = t200773.now();
{
(void)({ const Value t200774 = P14_79965; ({ const Value t200775[] = {({ const Value t200776[] = {Value(((num(x_79968) * num(e_79972)) - 2.0)), Value((num(y_79969) - 9.0)), Value(((num(x_79968) * num(e_79972)) + 2.0)), Value((num(y_79969) - 5.0)), Value(1.9)}; call(G.box7_3488, undefined, t200776, uint32_t(5)); }), TX(1407)}; invoke(t200774, NM(169), SITE(124169), t200775, uint32_t(2)); }); });
(void)({ const Value t200777 = P14_79965; ({ const Value t200778[] = {glue({TX(2295), ({ const Value t200779[] = {Value(((num(x_79968) * num(e_79972)) - 1.4))}; call(G.N5_3479, undefined, t200779, uint32_t(1)); }), TX(25), ({ const Value t200780[] = {Value((num(y_79969) - 7.0))}; call(G.N5_3479, undefined, t200780, uint32_t(1)); }), TX(12577)}), Value(0.5), TX(1408), Value(0.9)}; invoke(t200777, NM(1709), SITE(124170), t200778, uint32_t(4)); }); });
}
}
(void)({ const Value t200781[] = {P14_79965, ({ const Value t200782[] = {Value((num(x_79968) * 0.8)), Value(0.0), Value((num(x_79968) * 0.78)), Value((num(y_79969) - 12.0))}; call(G.two5_3491, undefined, t200782, uint32_t(4)); }), Value(0.18)}; call(G.fold_3485, undefined, t200781, uint32_t(3)); });
return undefined;
}
// get 120133
Value w13617(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_80351 = c[0]; 
return ({ const Value t201794 = get(self, NM(80), SITE(124669)); ({ const Value t201795[] = {id_80351}; invoke(t201794, NM(147), SITE(124670), t201795, uint32_t(1)); }); });
}
// VS 121297
Value w13728(const Call& c) { (void)c;     Value attr_81029 = c[0]; Value out7_81030 = c[1]; Value body3_81031 = c[2]; 
return glue({TX(12615), attr_81029, TX(12616), ({ const Value t203462 = out7_81030; ({ const Value t203463[] = {regex(TX(12617), "g"), TX(2563)}; invoke(t203462, NM(1497), SITE(126065), t203463, uint32_t(2)); }); }), TX(12618), body3_81031, TX(12619)});
}
// function 122031
Value w13794(const Call& c) { (void)c;   const Value L2_81418 = c.fn->held_()[0]; const Value z_81419 = c.fn->held_()[1]; const Value m3_81420 = c.fn->held_()[2];  Value e_81421 = c[0]; Value i_81422 = c[1]; 
Value q2_81423 = ({ const Value t204527 = L2_81418; ({ const Value t204528[] = {e_81421}; invoke(t204527, NM(229), SITE(127042), t204528, uint32_t(1)); }); });
{ double k_81424 = 0.0;
for (; (k_81424 < 3.0); (k_81424 = (k_81424 + 1.0))) {
(void)({ double t204533 = ({ double t204531 = (num(i_81422) * 4.0); (t204531 + k_81424); }); ({ const double t204532 = (({ Value t204530 = element(q2_81423, k_81424); (num(t204530) - num(element(z_81419, k_81424))); }) / 255.0); put(m3_81420, Value(t204533), Value(t204532)); t204532; }); });
} }
return undefined;
}
// function 122241
Value w13808(const Call& c) { (void)c;     Value a2_81581 = c[0]; Value b_81582 = c[1]; 
return Value(({ Value t205293 = get(b_81582, NM(81), SITE(127732)); (num(t205293) - num(get(a2_81581, NM(81), SITE(127733)))); }));
}
// function 122747
Value w13861(const Call& c) { (void)c;   const Value c2_81849 = c.fn->held_()[0];  Value i_81851 = c[0]; 
return ({ const Value t205905[] = {({ const Value t205906 = c2_81849; ({ const Value t205907[] = {i_81851, add(i_81851, Value(2.0))}; invoke(t205906, NM(187), SITE(128321), t205907, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(128320)), undefined, t205905, uint32_t(2)); });
}
// v 122766
Value w13870(const Call& c) { Globals& G = *now_; (void)c;     Value t_81862 = c[0]; 
return Value((truthy(get(t_81862, NM(2178), SITE(128332))) ? 13.9 : (truthy(({ const Value t205923[] = {t_81862}; call(G.lit5_3635, undefined, t205923, uint32_t(1)); })) ? 12.3 : 0.0)));
}
// a2 122907
Value f13890(double f3_81971) { Globals& G = *now_; 
return ({ const Value t206061[] = {({ const Value t206062[] = {Value((-140.0)), Value(140.0), ({ const Value t206063[] = {Value(f3_81971)}; call(G.clamp11_3597, undefined, t206063, uint32_t(1)); })}; call(G.mix8_3598, undefined, t206062, uint32_t(3)); })}; call(G.rad_3599, undefined, t206061, uint32_t(1)); });
}
// step 123593
Value w13959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82350 = c[0]; Value dt_82351 = c[1]; 
Value on13_82352 = ({ const Value t206810[] = {t_82350}; call(G.lit5_3635, undefined, t206810, uint32_t(1)); });
if (truthy(get(self, NM(1313), SITE(129112)))) {
{
(void)({ const Value t206811 = on13_82352; set(self, NM(171), t206811, SITE(129113)); t206811; });
}
} else {
if (truthy(({ const Value t206812 = on13_82352; !truthy(t206812) ? t206812 : Value(!truthy(get(self, NM(171), SITE(129114)))); }))) {
(void)({ const double t206813 = 1.5; set(self, NM(2412), Value(t206813), SITE(129115)); t206813; });
}
}
(void)({ const Value t206814 = on13_82352; set(self, NM(171), t206814, SITE(129116)); t206814; });
if (less(get(self, NM(2412), SITE(129117)), Value(0.0), 1)) {
(void)({ const Value t206815 = self; const Value t206817 = get(t206815, NM(2412), SITE(129118)); const double t206818 = (num(t206817) - num(dt_82351)); set(t206815, NM(2412), Value(t206818), SITE(129119)); t206818; });
}
double sw_82353 = (less(get(self, NM(2412), SITE(129121)), Value(0.3), 1) ? std::sin((num(({ const Value t206819[] = {Value(((1.5 - num(get(self, NM(2412), SITE(129120)))) / 1.2))}; call(G.clamp11_3597, undefined, t206819, uint32_t(1)); })) * M_PI)) : 0.0); Value quick2_82354 = ({ const Value t206820 = get(self, NM(1313), SITE(129122)); truthy(t206820) ? t206820 : Value(less(dt_82351, Value(0.3), 1)); });
(void)({ const double t206821 = 0.0; set(self, NM(1313), Value(t206821), SITE(129123)); t206821; });
(void)({ const Value t206822 = self; const Value t206824 = get(t206822, NM(1204), SITE(129124)); const Value t206825 = add(t206824, Value(((std::fabs(num(({ const Value t206826 = get(t_82350, NM(1739), SITE(129125)); truthy(t206826) ? t206826 : Value(0.0); }))) * num(dt_82351)) / 3600.0))); set(t206822, NM(1204), t206825, SITE(129126)); t206825; });
Value v_82355 = get(self, NM(141), SITE(129127));
for (Walk t206827(get(self, NM(190), SITE(129128))); t206827.next();) { Value c2_82358 = t206827.now();
{
if (!truthy(get(c2_82358, NM(141), SITE(129129)))) {
continue;
}
if (truthy(get(c2_82358, NM(1852), SITE(129130)))) {
{
bool wheel5_82359 = (equal(get(c2_82358, NM(107), SITE(129131)), TX(4722)) && equal(get(c2_82358, NM(2425), SITE(129132)), TX(4742)));
Value aim2_82360 = (truthy(({ const Value t206830 = on13_82352; truthy(t206830) ? t206830 : Value(wheel5_82359); })) ? ({ const Value t206828 = c2_82358; ({ const Value t206829[] = {t_82350}; invoke(t206828, NM(141), SITE(129133), t206829, uint32_t(1)); }); }) : Value(0.0));
if (truthy(({ const Value t206831 = get(c2_82358, NM(2412), SITE(129134)); !truthy(t206831) ? t206831 : Value(sw_82353); }))) {
(void)(aim2_82360 = Value(({ Value t206832 = aim2_82360; Jmax(num(t206832), (sw_82353 * num(get(c2_82358, NM(587), SITE(129135))))); })));
}
(void)(aim2_82360 = Value(({ Value t206833 = aim2_82360; Jmin(num(t206833), (num(get(c2_82358, NM(587), SITE(129136))) * 1.02)); })));
if (truthy(quick2_82354)) {
{
(void)({ const Value t206834 = aim2_82360; set(c2_82358, NM(3121), t206834, SITE(129137)); t206834; });
(void)({ const double t206835 = 0.0; set(c2_82358, NM(951), Value(t206835), SITE(129138)); t206835; });
}
} else {
{
const Value t206838 = listOf(({ const Value t206837 = ({ Value t206836 = G.MOVE2_3612; element(t206836, get(c2_82358, NM(2425), SITE(129139))); }); truthy(t206837) ? t206837 : get(G.MOVE2_3612, NM(387), SITE(129140)); })); Value q2_82361 = element(t206838, 0.0); Value z_82362 = element(t206838, 1.0); double m3_82363 = std::ceil((Jmin(num(dt_82351), 0.1) / 0.008)); double e_82364 = (Jmin(num(dt_82351), 0.1) / m3_82363);
{ double i_82365 = 0.0;
for (; (i_82365 < m3_82363); (i_82365 = (i_82365 + 1.0))) {
{
(void)({ const Value t206840 = c2_82358; const Value t206842 = get(t206840, NM(951), SITE(129141)); const Value t206843 = add(t206842, Value((({ double t206847 = ({ double t206845 = (num(q2_82361) * num(q2_82361)); (t206845 * ({ Value t206844 = aim2_82360; (num(t206844) - num(get(c2_82358, NM(3121), SITE(129142)))); })); }); (t206847 - ({ double t206846 = ((2.0 * num(z_82362)) * num(q2_82361)); (t206846 * num(get(c2_82358, NM(951), SITE(129143)))); })); }) * e_82364))); set(t206840, NM(951), t206843, SITE(129144)); t206843; });
(void)({ const Value t206848 = c2_82358; const Value t206850 = get(t206848, NM(3121), SITE(129145)); const Value t206851 = add(t206850, Value((num(get(c2_82358, NM(951), SITE(129146))) * e_82364))); set(t206848, NM(3121), t206851, SITE(129147)); t206851; });
}
} }
if (!(std::fabs(num(get(c2_82358, NM(3121), SITE(129148)))) < 1000000.0)) {
{
(void)({ const Value t206852 = aim2_82360; set(c2_82358, NM(3121), t206852, SITE(129149)); t206852; });
(void)({ const double t206853 = 0.0; set(c2_82358, NM(951), Value(t206853), SITE(129150)); t206853; });
}
}
}
}
}
} else {
{
Value aim2_82366 = (truthy(on13_82352) ? ({ const Value t206854[] = {({ const Value t206855 = c2_82358; ({ const Value t206856[] = {t_82350, get(self, NM(2072), SITE(129151))}; invoke(t206855, NM(141), SITE(129152), t206856, uint32_t(2)); }); }), element(get(c2_82358, NM(81), SITE(129153)), 0.0), element(get(c2_82358, NM(81), SITE(129154)), 1.0)}; call(G.clamp11_3597, undefined, t206854, uint32_t(3)); }) : ({ const Value t206857 = get(c2_82358, NM(433), SITE(129155)); !t206857.none() ? t206857 : element(get(c2_82358, NM(81), SITE(129156)), 0.0); }));
if (truthy(({ const Value t206858 = get(c2_82358, NM(2412), SITE(129157)); !truthy(t206858) ? t206858 : Value(sw_82353); }))) {
(void)(aim2_82366 = Value(({ Value t206860 = aim2_82366; Jmax(num(t206860), num(({ const Value t206859[] = {element(get(c2_82358, NM(81), SITE(129158)), 0.0), element(get(c2_82358, NM(81), SITE(129159)), 1.0), Value(sw_82353)}; call(G.mix8_3598, undefined, t206859, uint32_t(3)); }))); })));
}
(void)({ const Value t206864 = (truthy(quick2_82354) ? aim2_82366 : ({ Value t206863 = get(c2_82358, NM(3121), SITE(129160)); add(t206863, Value(({ double t206862 = ({ Value t206861 = aim2_82366; (num(t206861) - num(get(c2_82358, NM(3121), SITE(129161)))); }); (t206862 * Jmin(1.0, (num(dt_82351) * num(get(c2_82358, NM(524), SITE(129162)))))); }))); })); set(c2_82358, NM(3121), t206864, SITE(129163)); t206864; });
}
}
}
}
double f3_82356 = (truthy(quick2_82354) ? 1.0 : Jmin(1.0, (num(dt_82351) * 14.0)));
(void)({ const Value t206865 = v_82355; const Value t206867 = get(t206865, NM(28), SITE(129164)); const Value t206868 = add(t206867, Value((({ Value t206870 = ({ const Value t206869 = get(t_82350, NM(28), SITE(129165)); truthy(t206869) ? t206869 : Value(0.0); }); (num(t206870) - num(get(v_82355, NM(28), SITE(129166)))); }) * f3_82356))); set(t206865, NM(28), t206868, SITE(129167)); t206868; });
double s2_82357 = ({ double t206872 = std::fabs(num(({ const Value t206871 = get(t_82350, NM(1739), SITE(129168)); truthy(t206871) ? t206871 : Value(0.0); }))); (t206872 * num(get(G.U_107, NM(107), SITE(129169)))); });
if ((std::fabs((s2_82357 - num(get(v_82355, NM(867), SITE(129170))))) > 0.62)) {
(void)({ const double t206873 = Jround(s2_82357); set(v_82355, NM(867), Value(t206873), SITE(129171)); t206873; });
}
(void)({ const Value t206874 = (equal(get(t_82350, NM(57), SITE(129174)), Value((-1.0))) ? TX(38) : (!truthy(get(t_82350, NM(57), SITE(129173))) ? TX(39) : Value(toStr(get(t_82350, NM(57), SITE(129172)))))); set(v_82355, NM(57), t206874, SITE(129175)); t206874; });
(void)({ const Value t206876 = ({ const Value t206875 = get(t_82350, NM(2437), SITE(129176)); !t206875.none() ? t206875 : Value(20.0); }); set(v_82355, NM(1439), t206876, SITE(129177)); t206876; });
(void)({ const Value t206878 = ({ const Value t206877 = get(t_82350, NM(2179), SITE(129178)); !t206877.none() ? t206877 : Value(20.0); }); set(v_82355, NM(2179), t206878, SITE(129179)); t206878; });
(void)({ const Value t206880 = ({ const Value t206879 = get(t_82350, NM(1803), SITE(129180)); truthy(t206879) ? t206879 : Value(0.0); }); set(v_82355, NM(1803), t206880, SITE(129181)); t206880; });
(void)({ const Value t206884 = ({ const Value t206881[] = {({ const Value t206882 = get(G.KIND10_3611, NM(414), SITE(129182)); ({ const Value t206883[] = {t_82350, get(self, NM(2072), SITE(129183))}; invoke(t206882, NM(141), SITE(129184), t206883, uint32_t(2)); }); })}; call(G.clamp11_3597, undefined, t206881, uint32_t(1)); }); set(v_82355, NM(414), t206884, SITE(129185)); t206884; });
(void)({ const Value t206885 = get(self, NM(1067), SITE(129186)); set(v_82355, NM(1067), t206885, SITE(129187)); t206885; });
(void)({ const Value t206886 = get(self, NM(38), SITE(129188)); set(v_82355, NM(252), t206886, SITE(129189)); t206886; });
(void)({ const double t206887 = (less(get(G.U_107, NM(107), SITE(129190)), Value(1.0), 0) ? 220.0 : 350.0); set(v_82355, NM(2924), Value(t206887), SITE(129191)); t206887; });
(void)({ const Value t206888 = (less(get(t_82350, NM(2254), SITE(129194)), Value(0.0), 1) ? get(t_82350, NM(2254), SITE(129192)) : Value((num(get(self, NM(1067), SITE(129193))) * 0.985))); set(v_82355, NM(1908), t206888, SITE(129195)); t206888; });
return undefined;
}
// high 123819
Value w13983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82484 = c[0]; Value o_82485 = c[1]; 
Value y_82486 = ({ const Value t207161 = (equal(Value(kindOf(t_82484)), TX(86)) ? ({ const Value t207160[] = {t_82484}; call(G.list2_3641, undefined, t207160, uint32_t(1)); }) : t_82484); ({ const Value t207162[] = {Value(function(w13984, "", 1, {o_82485, self}, 2))}; invoke(t207161, NM(41), SITE(129436), t207162, uint32_t(1)); }); });
return listed({({ const Value t207163 = global(NM(39), SITE(129437)); ({ Arr* t207164 = array(1); spread(t207164, y_82486); const Value t207164r = invoke(t207163, NM(251), SITE(129438), t207164->a, uint32_t(t207164->n)); keep(t207164); t207164r; }); }), ({ const Value t207165 = global(NM(39), SITE(129439)); ({ Arr* t207166 = array(1); spread(t207166, y_82486); const Value t207166r = invoke(t207165, NM(252), SITE(129440), t207166->a, uint32_t(t207166->n)); keep(t207166); t207166r; }); })});
}
// door 124065
Value w14025(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82687 = c[0]; 
(void)({ const Value t207605 = D9_82687; ({ const Value t207606[] = {({ const Value t207607 = D9_82687; ({ const Value t207608[] = {Value(0.0), Value(60.0)}; invoke(t207607, NM(1175), SITE(129681), t207608, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.74)}), listed({Value(0.6), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.04)})})}; invoke(t207605, NM(192), SITE(129682), t207606, uint32_t(2)); }); });
(void)({ const Value t207609 = D9_82687; ({ const Value t207610[] = {TX(12756), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t207609, NM(154), SITE(129683), t207610, uint32_t(2)); }); });
(void)({ const Value t207611 = D9_82687; ({ const Value t207612[] = {TX(12757), Value(0.4), TX(1408), Value(0.7)}; invoke(t207611, NM(156), SITE(129684), t207612, uint32_t(4)); }); });
(void)({ const Value t207613 = D9_82687; ({ const Value t207614[] = {({ const Value t207615 = D9_82687; ({ const Value t207616[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t207615, NM(204), SITE(129685), t207616, uint32_t(5)); }); }), TX(1408)}; invoke(t207613, NM(154), SITE(129686), t207614, uint32_t(2)); }); });
(void)({ const Value t207617 = D9_82687; ({ const Value t207618[] = {({ const Value t207619 = D9_82687; ({ const Value t207620[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t207619, NM(204), SITE(129687), t207620, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(1.3)}; invoke(t207617, NM(154), SITE(129688), t207618, uint32_t(4)); }); });
Value I2_82688 = TX(12758);
(void)({ const Value t207621 = D9_82687; ({ const Value t207622[] = {I2_82688, Value(0.4), TX(1408), Value(0.6)}; invoke(t207621, NM(306), SITE(129689), t207622, uint32_t(4)); }); });
(void)({ const Value t207623 = D9_82687; ({ const Value t207624[] = {I2_82688, listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.08)})})}; invoke(t207623, NM(192), SITE(129690), t207624, uint32_t(2)); }); });
(void)({ const Value t207625 = D9_82687; ({ const Value t207626[] = {TX(12759), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t207625, NM(154), SITE(129691), t207626, uint32_t(4)); }); });
(void)({ const Value t207627 = D9_82687; ({ const Value t207628[] = {TX(12760), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t207627, NM(156), SITE(129692), t207628, uint32_t(5)); }); });
(void)({ const Value t207629 = D9_82687; ({ const Value t207630[] = {TX(12761), Value(0.5), TX(1408), Value(0.6)}; invoke(t207629, NM(156), SITE(129693), t207630, uint32_t(4)); }); });
(void)({ const Value t207631[] = {D9_82687, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_3645, undefined, t207631, uint32_t(5)); });
return undefined;
}
// after 124247
Value w14036(const Call& c) { (void)c;     Value D9_82719 = c[0]; Value P14_82720 = c[1]; Value far6_82721 = c[2]; 
if (truthy(far6_82721)) {
return undefined;
}

(void)({ const Value t207837 = P14_82720; ({ const Value t207838[] = {f14037(1.7, D9_82719), TX(1408)}; invoke(t207837, NM(154), SITE(129791), t207838, uint32_t(2)); }); });
(void)({ const Value t207839 = P14_82720; ({ const Value t207840[] = {f14037(1.7, D9_82719), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t207839, NM(156), SITE(129792), t207840, uint32_t(4)); }); });
return undefined;
}
// door 124803
Value w14076(const Call& c) { (void)c;     Value D9_82842 = c[0]; 
(void)({ const Value t208543 = D9_82842; ({ const Value t208544[] = {({ const Value t208545 = D9_82842; ({ const Value t208546[] = {Value(0.0), Value(60.0)}; invoke(t208545, NM(1175), SITE(130124), t208546, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.72)}), listed({Value(0.6), TX(1408), Value(0.34)}), listed({Value(1.0), TX(1408), Value(0.06)})})}; invoke(t208543, NM(192), SITE(130125), t208544, uint32_t(2)); }); });
Value I2_82843 = TX(12888);
(void)({ const Value t208547 = D9_82842; ({ const Value t208548[] = {I2_82843, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t208547, NM(154), SITE(130126), t208548, uint32_t(2)); }); });
(void)({ const Value t208549 = D9_82842; ({ const Value t208550[] = {I2_82843, listed({listed({Value(0.0), TX(1551), Value(0.1)}), listed({Value(0.4), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.55)})})}; invoke(t208549, NM(192), SITE(130127), t208550, uint32_t(2)); }); });
(void)({ const Value t208551 = D9_82842; ({ const Value t208552[] = {I2_82843, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t208551, NM(306), SITE(130128), t208552, uint32_t(4)); }); });
(void)({ const Value t208553 = D9_82842; ({ const Value t208554[] = {TX(12889), Value(0.5), TX(1408), Value(0.7)}; invoke(t208553, NM(156), SITE(130129), t208554, uint32_t(4)); }); });
(void)({ const Value t208555 = D9_82842; ({ const Value t208556[] = {TX(12890), Value(0.5), TX(1408), Value(0.5)}; invoke(t208555, NM(156), SITE(130130), t208556, uint32_t(4)); }); });
(void)({ const Value t208557 = D9_82842; ({ const Value t208558[] = {TX(12891), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t208557, NM(156), SITE(130131), t208558, uint32_t(4)); }); });
(void)({ const Value t208559 = D9_82842; ({ const Value t208560[] = {({ const Value t208561 = D9_82842; ({ const Value t208562[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t208561, NM(40), SITE(130132), t208562, uint32_t(3)); }); }), TX(2317), Value(1.0), Value(1.0)}; invoke(t208559, NM(154), SITE(130133), t208560, uint32_t(4)); }); });
(void)({ const Value t208563 = D9_82842; ({ const Value t208564[] = {TX(12892), Value(1.1), TX(2317), Value(1.0), Value(2.0)}; invoke(t208563, NM(156), SITE(130134), t208564, uint32_t(5)); }); });
for (Walk t208565(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t208565.next();) { const Value t208566 = listOf(t208565.now()); Value b_82844 = element(t208566, 0.0); Value h4_82845 = element(t208566, 1.0);
(void)({ const Value t208567 = D9_82842; ({ const Value t208568[] = {({ const Value t208569 = D9_82842; ({ const Value t208570[] = {b_82844, h4_82845, Value(0.55)}; invoke(t208569, NM(40), SITE(130135), t208570, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t208567, NM(154), SITE(130136), t208568, uint32_t(2)); }); });
}
return undefined;
}
// caliper 126033
Value w14193(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_3718;
}
// mix11 126082
Value w14240(const Call& c) { (void)c;     Value a2_83181 = c[0]; Value b_83182 = c[1]; Value u_83183 = c[2]; 
return add(a2_83181, Value(((num(b_83182) - num(a2_83181)) * num(u_83183))));
}
// clip 126284
Value w14265(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83296 = c[0]; Value b_83297 = c[1]; Value w_83298 = c[2]; Value h4_83299 = c[3]; Value f3_83300 = c[4]; Value t209996 = c[5]; if (t209996.undef()) t209996 = Value(0.0); Value r_83301 = t209996; 
Value x_83302 = get(self, NM(0), SITE(131101));
(void)({ const Value t209997 = x_83302; invoke(t209997, NM(54), SITE(131102), nullptr, uint32_t(0)); });
(void)({ const Value t209998 = x_83302; invoke(t209998, NM(132), SITE(131103), nullptr, uint32_t(0)); });
if (truthy(r_83301)) { (void)({ const Value t209999 = x_83302; ({ const Value t210000[] = {a2_83296, b_83297, w_83298, h4_83299, r_83301}; invoke(t209999, NM(1468), SITE(131104), t210000, uint32_t(5)); }); });
 } else { (void)({ const Value t210001 = x_83302; ({ const Value t210002[] = {a2_83296, b_83297, w_83298, h4_83299}; invoke(t210001, NM(227), SITE(131105), t210002, uint32_t(4)); }); });
 }
(void)({ const Value t210003 = x_83302; invoke(t210003, NM(254), SITE(131106), nullptr, uint32_t(0)); });
(void)({ const Value t210004[] = {self}; call(f3_83300, undefined, t210004, uint32_t(1)); });
(void)({ const Value t210005 = x_83302; invoke(t210005, NM(61), SITE(131107), nullptr, uint32_t(0)); });
return undefined;
}
// brick 126936
Value w14343(const Call& c) { (void)c;     Value p_83560 = c[0]; Value t210884 = c[1]; if (t210884.undef()) t210884 = TX(3486); Value c2_83561 = t210884; 
(void)({ const Value t210885 = p_83560; ({ const Value t210886[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_83561}; invoke(t210885, NM(97), SITE(131587), t210886, uint32_t(5)); }); });
(void)({ const Value t210887 = p_83560; ({ const Value t210888[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5024), Value(0.008)}; invoke(t210887, NM(156), SITE(131588), t210888, uint32_t(3)); }); });
return undefined;
}
// function 127145
Value w14373(const Call& c) { (void)c;   const double L2_83622 = num(c.fn->held_()[0]); const Value R3_83620 = c.fn->held_()[1]; const bool late_83623 = truthy(c.fn->held_()[2]);  Value p2_83628 = c[0]; 
{ double a2_83629 = (-0.3);
for (; (a2_83629 < (L2_83622 + 0.4)); (void)(a2_83629 = (a2_83629 + 0.55))) {
(void)({ const Value t211002 = p2_83628; ({ const Value t211003[] = {Value(a2_83629), Value((0.12 + (num(call(R3_83620, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f14372(TX(13183), TX(13184), late_83623), Value(0.0)}; invoke(t211002, NM(80), SITE(131664), t211003, uint32_t(5)); }); });
} }
(void)({ const Value t211004 = p2_83628; ({ const Value t211005[] = {Value(0.0), Value(0.0), Value(L2_83622), Value(0.2), f14372(TX(13185), TX(13186), late_83623), Value(0.0)}; invoke(t211004, NM(97), SITE(131665), t211005, uint32_t(6)); }); });
for (Walk t211006(listed({listed({Value(0.5), TX(13187), TX(7731)}), listed({Value(1.35), TX(2505), TX(26)}), listed({Value(2.2), TX(4314), TX(13188)})})); t211006.next();) { const Value t211007 = listOf(t211006.now()); Value a2_83630 = element(t211007, 0.0); Value c2_83631 = element(t211007, 1.0); Value t_83632 = element(t211007, 2.0);
(void)({ const Value t211008 = p2_83628; ({ const Value t211009[] = {a2_83630, Value(0.18), Value(function(w14374, "", 1, {c2_83631, t_83632, Value(late_83623)}, 2))}; invoke(t211008, NM(404), SITE(131666), t211009, uint32_t(3)); }); });
}
(void)({ const Value t211010 = p2_83628; ({ const Value t211011[] = {Value((L2_83622 * 0.56)), Value(0.2), Value(function(w14375, "", 1, {Value(late_83623)}, 2))}; invoke(t211010, NM(404), SITE(131667), t211011, uint32_t(3)); }); });
(void)({ const Value t211012 = p2_83628; ({ const Value t211013[] = {Value((L2_83622 - 0.75)), Value(0.2), Value(function(w14376, "", 1, {}, 2))}; invoke(t211012, NM(404), SITE(131668), t211013, uint32_t(3)); }); });
{ double a2_83636 = 0.0;
for (; (a2_83636 < L2_83622); (void)(a2_83636 = (a2_83636 + 0.28))) {
{
Value c2_83637 = ({ Value t211015 = listed({TX(13187), TX(13116), TX(4314)}); element(t211015, Jmod(Jround((a2_83636 / 0.28)), 3.0)); });
(void)({ const Value t211016 = p2_83628; ({ const Value t211017[] = {listed({listed({Value(a2_83636), Value((1.52 + (0.05 * std::sin((a2_83636 * 2.0)))))}), listed({Value((a2_83636 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_83636 * 2.0)))))}), listed({Value((a2_83636 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_83636 * 2.0)))))})}), f14372(c2_83637, TX(13189), late_83623), Value(0.0)}; invoke(t211016, NM(571), SITE(131669), t211017, uint32_t(3)); }); });
}
} }
return undefined;
}
// saw 132028
Value w14782(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2168), SITE(137386)))) {
return undefined;
}
Value c2_85840 = ({ Value t217478 = get(get(self, NM(3283), SITE(137387)), NM(1363), SITE(137388)); element(t217478, get(self, NM(78), SITE(137389))); }); Value car3_85841 = ({ const Value t217479 = self; invoke(t217479, NM(898), SITE(137390), nullptr, uint32_t(0)); });
(void)({ const Value t217480 = get(self, NM(2168), SITE(137391)); ({ const Value t217481[] = {car3_85841, get(car3_85841, NM(1750), SITE(137392)), get(car3_85841, NM(2159), SITE(137393)), get(({ Value t217482 = get(c2_85840, NM(1300), SITE(137394)); element(t217482, get(get(get(self, NM(3283), SITE(137395)), NM(3301), SITE(137396)), NM(1300), SITE(137397))); }), NM(1871), SITE(137398))}; invoke(t217480, NM(271), SITE(137399), t217481, uint32_t(4)); }); });
return undefined;
}
// function 133247
Value w14906(const Call& c) { (void)c;     Value e_86213 = c[0]; 
return Value(({ double t219074 = (({ double t219073 = ({ Value t219070 = ({ const Value t219066 = e_86213; ({ const Value t219067[] = {TX(1708), TX(1654), TX(44)}; invoke(t219066, NM(6), SITE(138916), t219067, uint32_t(3)); }); }); (num(t219070) * num(({ const Value t219068 = e_86213; ({ const Value t219069[] = {Value((-4.0)), Value(2.0)}; invoke(t219068, NM(350), SITE(138917), t219069, uint32_t(2)); }); }))); }); (t219073 * num(add(({ const Value t219071 = e_86213; ({ const Value t219072[] = {Value(60.0), Value(200.0)}; invoke(t219071, NM(368), SITE(138918), t219072, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t219074 * double(less(get(e_86213, NM(155), SITE(138919)), Value(2000.0), 0))); }));
}
// function 133253
Value w14912(const Call& c) { Globals& G = *now_; (void)c;     Value e_86219 = c[0]; 
return Value(({ double t219126 = ({ double t219125 = ({ Value t219122 = ({ const Value t219119[] = {e_86219, TX(1879), TX(13487), TX(6068), TX(6067), TX(148)}; call(G.at9_3975, undefined, t219119, uint32_t(6)); }); (num(t219122) * num(({ const Value t219120 = e_86219; ({ const Value t219121[] = {Value((-3.0)), Value(2.0)}; invoke(t219120, NM(350), SITE(138941), t219121, uint32_t(2)); }); }))); }); (t219125 * num(({ const Value t219123 = e_86219; ({ const Value t219124[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t219123, NM(368), SITE(138942), t219124, uint32_t(3)); }); }))); }); (t219126 * (truthy(get(e_86219, NM(2879), SITE(138943))) ? 0.5 : 1.0)); }));
}
// function 133357
Value w15010(const Call& c) { (void)c;     Value e_86317 = c[0]; 
return Value(({ double t219816 = ({ Value t219814 = ({ const Value t219811 = e_86317; ({ const Value t219812[] = {TX(7380), TX(168), TX(13171), TX(97)}; invoke(t219811, NM(6), SITE(139282), t219812, uint32_t(4)); }); }); (num(t219814) * (truthy(({ const Value t219813 = get(e_86317, NM(1290), SITE(139283)); truthy(t219813) ? t219813 : Value(less(get(e_86317, NM(69), SITE(139284)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t219816 * num(({ Value t219815 = get(e_86317, NM(292), SITE(139285)); add(t219815, Value((0.7 * num(get(e_86317, NM(3415), SITE(139286)))))); }))); }));
}
// function 133407
Value w15056(const Call& c) { Globals& G = *now_; (void)c;     Value e_86363 = c[0]; 
return Value((({ double t220224 = ({ Value t220222 = ({ const Value t220220[] = {e_86363, TX(97), TX(1763), TX(7605), TX(1881), TX(13507)}; call(G.at9_3975, undefined, t220220, uint32_t(6)); }); (num(t220222) * num(({ const Value t220221[] = {e_86363, Value(13.5), Value(19.0)}; call(G.hours_3976, undefined, t220221, uint32_t(3)); }))); }); (t220224 * num(({ const Value t220223[] = {get(e_86363, NM(70), SITE(139455)), Value(20.0), Value(26.0)}; call(G.up3_3973, undefined, t220223, uint32_t(3)); }))); }) * 0.4));
}
// function 133650
Value w15232(const Call& c) { (void)c;     Value e_86547 = c[0]; 
return Value((({ Value t221258 = ({ const Value t221254 = e_86547; ({ const Value t221255[] = {TX(185), TX(13503)}; invoke(t221254, NM(6), SITE(140004), t221255, uint32_t(2)); }); }); (num(t221258) * num(({ const Value t221256 = e_86547; ({ const Value t221257[] = {Value(1.0), Value(6.0)}; invoke(t221256, NM(350), SITE(140005), t221257, uint32_t(2)); }); }))); }) * 0.8));
}
// function 134255
Value w15341(const Call& c) { (void)c;     Value a2_86869 = c[0]; Value b_86870 = c[1]; 
return Value(({ Value t222649 = get(b_86870, NM(3443), SITE(141194)); (num(t222649) - num(get(a2_86869, NM(3443), SITE(141195)))); }));
}
// tune 134732
Value w15391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_87062 = c[0]; 
bool close3_87063 = less(get(self, NM(173), SITE(141862)), Value(0.02), 1); Value soon2_87064 = ({ const bool t223365 = close3_87063; t223365 ? Value(t223365) : ({ const Value t223363 = listed({TX(192), TX(191), TX(2568), TX(3), TX(190), TX(637), TX(638), TX(639)}); ({ const Value t223364[] = {state4_87062}; invoke(t223363, NM(241), SITE(141863), t223364, uint32_t(1)); }); }); }); Value m3_87065 = get(self, NM(907), SITE(141864));
if (less(get(self, NM(2190), SITE(141865)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t223369 = ({ const bool t223366 = !truthy(m3_87065); !t223366 ? Value(t223366) : soon2_87064; }); !truthy(t223369) ? t223369 : Value(({ Value t223368 = get(self, NM(93), SITE(141866)); less(t223368, ({ const Value t223367 = get(self, NM(3474), SITE(141867)); !t223367.none() ? t223367 : Value((-1.0)); }), 1); })); }))) {
{
Value k_87066 = ({ const Value t223370 = self; invoke(t223370, NM(887), SITE(141868), nullptr, uint32_t(0)); });
if (!truthy(k_87066)) {
return undefined;
}
Value l_87067 = ({ const Value t223371 = get(element(get(self, NM(3459), SITE(141869)), k_87066), NM(404), SITE(141870)); truthy(t223371) ? t223371 : listed({Value(0.0)}); });
(void)({ const Value t223374 = made(SHAPE(2131), {k_87066, (truthy(get(self, NM(1290), SITE(141873))) ? Value(0.0) : element(l_87067, double(i32(({ Value t223373 = ({ const Value t223372 = self; invoke(t223372, NM(1274), SITE(141871), nullptr, uint32_t(0)); }); (num(t223373) * num(lengthOf(l_87067, SITE(141872)))); })) | i32(0.0)))), Value(true)}); set(self, NM(907), t223374, SITE(141874)); t223374; });
(void)({ const bool t223375 = false; set(self, NM(1290), Value(t223375), SITE(141875)); t223375; });
if (truthy(({ const Value t223376 = self; invoke(t223376, NM(3380), SITE(141876), nullptr, uint32_t(0)); }))) {
(void)({ const Value t223377 = self; ({ const Value t223378[] = {add(TX(13603), k_87066)}; invoke(t223377, NM(1213), SITE(141877), t223378, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t223379 = m3_87065; !truthy(t223379) ? t223379 : Value(close3_87063); }))) {
{
(void)({ const Value t223380 = null; set(self, NM(896), t223380, SITE(141878)); t223380; });
if (truthy(get(m3_87065, NM(822), SITE(141879)))) {
{
if (truthy(({ const Value t223382 = get(self, NM(155), SITE(141880)); !truthy(t223382) ? t223382 : Value(!truthy(({ const Value t223381 = self; invoke(t223381, NM(757), SITE(141881), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t223383 = false; set(m3_87065, NM(822), Value(t223383), SITE(141882)); t223383; });
(void)({ const Value t223384 = get(self, NM(93), SITE(141883)); set(m3_87065, NM(127), t223384, SITE(141884)); t223384; });
(void)({ const double t223388 = ({ Value t223387 = ({ Value t223386 = get(self, NM(93), SITE(141885)); add(t223386, get(({ Value t223385 = get(self, NM(3459), SITE(141886)); element(t223385, get(m3_87065, NM(107), SITE(141887))); }), NM(81), SITE(141888))); }); (num(t223387) - num(get(m3_87065, NM(6), SITE(141889)))); }); set(m3_87065, NM(479), Value(t223388), SITE(141890)); t223388; });
(void)({ Value t223390; t223390 = ({ const Value t223391 = self; const Value t223392 = get(t223391, NM(1802), SITE(141891)); if (t223392.none()) goto L223389; ({ const Value t223393[] = {made(SHAPE(2132), {get(self, NM(93), SITE(141892)), get(m3_87065, NM(107), SITE(141893)), get(m3_87065, NM(6), SITE(141894))})}; call(t223392, t223391, t223393, uint32_t(1)); }); }); L223389: t223390; });
(void)({ const Value t223394 = self; ({ const Value t223395[] = {m3_87065}; invoke(t223394, NM(883), SITE(141895), t223395, uint32_t(1)); }); });
}
} else {
if (({ Value t223396 = get(self, NM(93), SITE(141896)); less(t223396, add(get(m3_87065, NM(479), SITE(141897)), Value(1.4)), 1); })) {
{
(void)({ const Value t223397 = null; set(self, NM(907), t223397, SITE(141898)); t223397; });
(void)({ const bool t223398 = true; set(self, NM(1290), Value(t223398), SITE(141899)); t223398; });
}
}
}
}
} else {
if (truthy(({ const Value t223400 = ({ const Value t223399 = m3_87065; !truthy(t223399) ? t223399 : Value(!close3_87063); }); !truthy(t223400) ? t223400 : Value(!truthy(get(m3_87065, NM(822), SITE(141900)))); }))) {
{
(void)({ const Value t223402 = self; Value t223401 = get(t223402, NM(896), SITE(141901)); if (t223401.none()) { t223401 = get(self, NM(93), SITE(141903)); set(t223402, NM(896), t223401, SITE(141902)); } t223401; });
if ((({ Value t223403 = get(self, NM(93), SITE(141904)); (num(t223403) - num(get(self, NM(896), SITE(141905)))); }) > 2.5)) {
{
(void)({ const Value t223404 = self; ({ const Value t223405[] = {Value(0.5)}; invoke(t223404, NM(3464), SITE(141906), t223405, uint32_t(1)); }); });
(void)({ const Value t223406 = null; set(self, NM(896), t223406, SITE(141907)); t223406; });
}
}
}
}
}
}
return undefined;
}
// function 134766
Value w15393(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_87079 = c[0]; 
return Value(({ Value t223450 = get(element(get(self, NM(3459), SITE(141937)), k2_87079), NM(62), SITE(141938)); equal(t223450, get(self, NM(62), SITE(141939))); }));
}
// function 135889
Value w15548(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_87635 = c.fn->held_()[0];  Value x_87639 = c[0]; 
return (equal(Value(kindOf(x_87639)), TX(1581)) ? x_87639 : ({ Value t225119; t225119 = ({ const Value t225121 = ({ const Value t225120 = element(get(self, NM(141), SITE(143521)), who4_87635); if (t225120.none()) goto L225118; element(t225120, x_87639); }); if (t225121.none()) goto L225118; element(t225121, 0.0); }); L225118: t225119; }));
}
// box10 136239
Value f15581(Value a2_87785, Value b_87786, Value c2_87787, Value d_87788, Value f3_87789, Value s3_87790, Value lw_87791, Value r_87792, Value x_87763) { Globals& G = *now_; if (missing(s3_87790)) s3_87790 = G.INK8_4047; if (missing(lw_87791)) lw_87791 = Value(1.0); if (missing(r_87792)) r_87792 = Value(1.5); 
(void)({ const Value t225816 = x_87763; invoke(t225816, NM(132), SITE(144154), nullptr, uint32_t(0)); });
if (truthy(get(x_87763, NM(1468), SITE(144155)))) { (void)({ const Value t225817 = x_87763; ({ const Value t225818[] = {a2_87785, b_87786, c2_87787, d_87788, r_87792}; invoke(t225817, NM(1468), SITE(144156), t225818, uint32_t(5)); }); });
 } else { (void)({ const Value t225819 = x_87763; ({ const Value t225820[] = {a2_87785, b_87786, c2_87787, d_87788}; invoke(t225819, NM(227), SITE(144157), t225820, uint32_t(4)); }); });
 }
if (truthy(f3_87789)) {
{
(void)({ const Value t225821 = f3_87789; set(x_87763, NM(49), t225821, SITE(144158)); t225821; });
(void)({ const Value t225822 = x_87763; invoke(t225822, NM(134), SITE(144159), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_87790)) {
{
(void)({ const Value t225823 = s3_87790; set(x_87763, NM(131), t225823, SITE(144160)); t225823; });
(void)({ const Value t225824 = lw_87791; set(x_87763, NM(135), t225824, SITE(144161)); t225824; });
(void)({ const Value t225825 = x_87763; invoke(t225825, NM(136), SITE(144162), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w15581(const Call& c) { (void)c; const Value x_87763 = c.fn->held_()[0]; return Value(f15581(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_87763)); }
// d 138407
double f15749(Value m4_88744, bool mph_88699) { 
return (num(m4_88744) / (mph_88699 ? 1609.34 : 1000.0));
}
// ok 140385
Value w15985(const Call& c) { (void)c;     Value s2_89209 = c[0]; 
return ({ const bool t229628 = less(get(s2_89209, NM(852), SITE(147921)), Value(300.0), 1); !t229628 ? Value(t229628) : lengthOf(get(s2_89209, NM(1363), SITE(147922)), SITE(147923)); });
}
// text 140386
Value w15990(const Call& c) { (void)c;      
return TX(13846);
}
// stage 141217
Value w16121(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89492 = c[0]; Value v_89493 = c[1]; 
Value e_89494 = get(s2_89492, NM(1899), SITE(148768));
(void)({ const Value t230757[] = {({ const Value t230758 = e_89494; !truthy(t230758) ? t230758 : Value(equal(get(e_89494, NM(1681), SITE(148769)), TX(3061))); }), TX(13911)}; call(G.need2_4289, undefined, t230757, uint32_t(2)); });
if (truthy(({ const bool t230759 = !looseEqual(v_89493, null); !t230759 ? Value(t230759) : get(e_89494, NM(1920), SITE(148770)); }))) {
(void)({ const Value t230760 = G.A2_4293; ({ const Value t230761[] = {s2_89492, v_89493}; invoke(t230760, NM(1921), SITE(148771), t230761, uint32_t(2)); }); });
}
(void)({ const Value t230762 = TX(2795); set(e_89494, NM(988), t230762, SITE(148772)); t230762; });
(void)({ const Value t230763 = TX(494); set(e_89494, NM(1681), t230763, SITE(148773)); t230763; });
return undefined;
}
// RANK 142250
Value w16177(const Call& c) { (void)c;     Value q2_89606 = c[0]; 
return (truthy(get(q2_89606, NM(1420), SITE(148991))) ? Value(3.0) : (equal(get(q2_89606, NM(167), SITE(148990)), TX(2997)) ? Value(12.0) : (truthy(get(q2_89606, NM(192), SITE(148989))) ? Value(9.0) : ({ const Value t230978 = ({ Value t230977 = made(SHAPE(2249), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t230977, get(q2_89606, NM(9), SITE(148988))); }); !t230978.none() ? t230978 : Value(0.0); }))));
}
// function 142333
Value w16204(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89656 = c[0]; 
return ({ const Value t231156[] = {glue({TX(14137), ({ const Value t231157[] = {get(c2_89656, NM(78), SITE(149226))}; call(G.the_4153, undefined, t231157, uint32_t(1)); })}), listed({TX(2686), get(c2_89656, NM(1), SITE(149227))}), made(SHAPE(2256), {glue({get(get(c2_89656, NM(1804), SITE(149228)), NM(37), SITE(149229)), TX(2772), (less(get(get(c2_89656, NM(1804), SITE(149230)), NM(37), SITE(149231)), Value(1.0), 1) ? TX(476) : TX(26)), TX(2684)}), Value(1.0)})}; call(G.ch_4341, undefined, t231156, uint32_t(3)); });
}
// function 142434
Value w16266(const Call& c) { (void)c;     Value x_89789 = c[0]; 
return get(get(x_89789, NM(524), SITE(149949)), NM(500), SITE(149950));
}
// function 142475
Value w16301(const Call& c) { Globals& G = *now_; (void)c;     Value f3_89851 = c[0]; 
return get(element(G.FAULTS_4159, f3_89851), NM(99), SITE(150211));
}
// function 142485
Value w16307(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89858 = c.fn->held_()[0];  Value c2_89859 = c[0]; 
return made(SHAPE(2307), {get(element(G.CLASSES_4169, c2_89859), NM(18), SITE(150243)), ({ const Value t232141 = ({ const Value t232139 = f4395(s2_89858, c2_89859); ({ const Value t232140[] = {Value(0.0), Value(10.0)}; invoke(t232139, NM(187), SITE(150244), t232140, uint32_t(2)); }); }); ({ const Value t232142[] = {Value(function(w16308, "", 2, {}, 2))}; invoke(t232141, NM(41), SITE(150245), t232142, uint32_t(1)); }); })});
}
// leave 142580
Value w16341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t232303 = get(self, NM(3283), SITE(150428)); needObject(t232303); Value S37_89921 = get(t232303, NM(616), SITE(150429)); Value host4_89922 = get(t232303, NM(2052), SITE(150430)); Value r_89923 = get(S37_89921, NM(2158), SITE(150431)); Value t_89924 = get(host4_89922, NM(907), SITE(150432));
if (truthy(({ const bool t232304 = !truthy(r_89923); t232304 ? Value(t232304) : get(r_89923, NM(892), SITE(150433)); }))) {
return undefined;
}
if (truthy(get(r_89923, NM(385), SITE(150434)))) {
{
(void)({ const Value t232305 = self; ({ const Value t232306[] = {r_89923, t_89924}; invoke(t232305, NM(2147), SITE(150435), t232306, uint32_t(2)); }); });
Value km_89925 = ({ const Value t232307 = self; ({ const Value t232308[] = {r_89923}; invoke(t232307, NM(305), SITE(150436), t232308, uint32_t(1)); }); });
if (truthy(({ const bool t232315 = ((less(km_89925, Value(0.3), 1) || less(get(r_89923, NM(1936), SITE(150437)), Value(0.2), 1)) || (({ Value t232309 = get(r_89923, NM(3638), SITE(150438)); !equal(t232309, ({ 0.0; undefined; })); }) && ({ Value t232310 = get(t_89924, NM(1780), SITE(150439)); less(t232310, Value((num(get(get(r_89923, NM(898), SITE(150440)), NM(1780), SITE(150441))) - 1.0)), 0); }))); t232315 ? Value(t232315) : ({ const Value t232314 = ({ const Value t232313 = ({ const Value t232311[] = {get(get(r_89923, NM(898), SITE(150442)), NM(78), SITE(150443))}; call(G.doomOf_164, undefined, t232311, uint32_t(1)); }); !truthy(t232313) ? t232313 : ({ const Value t232312[] = {get(get(self, NM(3283), SITE(150444)), NM(616), SITE(150445)), r_89923}; call(G.settled_4356, undefined, t232312, uint32_t(2)); }); }); !truthy(t232314) ? t232314 : Value(less(get(t_89924, NM(1800), SITE(150446)), Value(0.0), 2)); }); }))) {
(void)({ const Value t232316 = self; ({ const Value t232317[] = {r_89923, made(SHAPE(2316), {km_89925, get(r_89923, NM(1936), SITE(150447)), get(r_89923, NM(1937), SITE(150448)), get(r_89923, NM(3638), SITE(150449)), Value((truthy(get(r_89923, NM(86), SITE(150452))) ? ({ Value t232318 = get(r_89923, NM(1127), SITE(150450)); (num(t232318) / num(get(r_89923, NM(86), SITE(150451)))); }) : 0.0)), get(t_89924, NM(1780), SITE(150453)), get(t_89924, NM(1800), SITE(150454)), get(t_89924, NM(1824), SITE(150455)), Value((less(get(t_89924, NM(1810), SITE(150456)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_89924, NM(1939), SITE(150457)), Value(0.0), 1)), ({ Arr* t232319 = array(1); spread(t232319, get(r_89923, NM(1791), SITE(150458))); Value{t232319}; }), get(self, NM(62), SITE(150459))})}; invoke(t232316, NM(390), SITE(150460), t232317, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t232323 = !truthy(get(r_89923, NM(2201), SITE(150461))); !t232323 ? Value(t232323) : ({ const bool t232322 = less(get(t_89924, NM(1681), SITE(150462)), Value(1.0), 3); t232322 ? Value(t232322) : ({ const Value t232320 = self; ({ const Value t232321[] = {r_89923, t_89924}; invoke(t232320, NM(454), SITE(150463), t232321, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t232324 = self; ({ const Value t232325[] = {r_89923, ({ const Value t232326 = self; ({ const Value t232327[] = {t_89924}; invoke(t232326, NM(2210), SITE(150464), t232327, uint32_t(1)); }); })}; invoke(t232324, NM(390), SITE(150465), t232325, uint32_t(2)); }); });
}
}
(void)({ const bool t232328 = true; set(r_89923, NM(892), Value(t232328), SITE(150466)); t232328; });
(void)({ const Value t232329 = self; invoke(t232329, NM(61), SITE(150467), nullptr, uint32_t(0)); });
return undefined;
}
// still 142834
Value w16387(const Call& c) { Globals& G = *now_; (void)c;      
return G.still5_6026;
}
// cover 143568
Value w16448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90174 = c[0]; Value V3_90175 = c[1]; const Value t233019 = c[2]; needObject(t233019); Value t233020 = get(t233019, NM(86), SITE(151340)); if (t233020.undef()) t233020 = Value(1.0); Value n3_90176 = t233020; Value paper2_90177 = get(t233019, NM(666), SITE(151341)); 
Value A3_90178 = ({ Value t233021 = G.ART_1119; element(t233021, get(self, NM(78), SITE(151342))); }); Value G14_90179 = get(self, NM(192), SITE(151343)); Value P14_90180 = ({ const Value t233022[] = {get(self, NM(78), SITE(151344))}; call(G.panes2_1121, undefined, t233022, uint32_t(1)); }); Value k_90181 = get(V3_90175, NM(107), SITE(151345)); Value tape2_90182 = (truthy(paper2_90177) ? TX(14562) : TX(14563)); Value p_90183 = ({ const Value t233023[] = {x_90174, k_90181}; construct(G.Pen4_3708, t233023, uint32_t(2)); });
(void)({ const Value t233024 = x_90174; invoke(t233024, NM(54), SITE(151346), nullptr, uint32_t(0)); });
(void)({ const Value t233025 = x_90174; ({ const Value t233026[] = {({ const Value t233027 = V3_90175; ({ const Value t233028[] = {get(get(self, NM(1153), SITE(151347)), NM(297), SITE(151348))}; invoke(t233027, NM(76), SITE(151349), t233028, uint32_t(1)); }); }), get(V3_90175, NM(33), SITE(151350))}; invoke(t233025, NM(153), SITE(151351), t233026, uint32_t(2)); }); });

(void)({ const Value t233029 = x_90174; ({ const Value t233030[] = {Value(1.0), Value((-1.0))}; invoke(t233029, NM(128), SITE(151352), t233030, uint32_t(2)); }); });
(void)({ const Value t233031 = x_90174; ({ const Value t233032[] = {k_90181, k_90181}; invoke(t233031, NM(128), SITE(151353), t233032, uint32_t(2)); }); });
if (truthy(P14_90180)) {
{
Value B8_90195 = get(P14_90180, NM(204), SITE(151354)); Value big3_90196 = ({ const Value t233033 = B8_90195; ({ const Value t233034[] = {Value(function(w16450, "", 3, {B8_90195}, 2)), Value(0.0)}; invoke(t233033, NM(473), SITE(151355), t233034, uint32_t(2)); }); });
(void)({ const Value t233035 = x_90174; invoke(t233035, NM(54), SITE(151356), nullptr, uint32_t(0)); });
(void)({ const Value t233036 = x_90174; ({ const Value t233037[] = {Value(0.01), Value(0.01)}; invoke(t233036, NM(128), SITE(151357), t233037, uint32_t(2)); }); });
(void)({ const Value t233038 = x_90174; ({ const Value t233039[] = {get(P14_90180, NM(202), SITE(151358))}; invoke(t233038, NM(254), SITE(151359), t233039, uint32_t(1)); }); });
(void)({ const Value t233040 = x_90174; ({ const Value t233041[] = {Value(100.0), Value(100.0)}; invoke(t233040, NM(128), SITE(151360), t233041, uint32_t(2)); }); });
(void)({ const Value t233042 = B8_90195; ({ const Value t233043[] = {Value(function(w16451, "", 2, {n3_90176, B8_90195, big3_90196, paper2_90177, p_90183}, 2))}; invoke(t233042, NM(12), SITE(151361), t233043, uint32_t(1)); }); });
(void)({ const Value t233044 = x_90174; invoke(t233044, NM(61), SITE(151362), nullptr, uint32_t(0)); });
if (less(n3_90176, Value(0.3), 1)) {
{
(void)({ const Value t233045 = x_90174; invoke(t233045, NM(54), SITE(151363), nullptr, uint32_t(0)); });
(void)({ const Value t233046 = x_90174; const Value t233048 = get(t233046, NM(151), SITE(151364)); const double t233049 = (num(t233048) * Jmin(1.0, ((num(n3_90176) * 1.4) - 0.4))); set(t233046, NM(151), Value(t233049), SITE(151365)); t233049; });
(void)({ const Value t233050 = x_90174; ({ const Value t233051[] = {Value(0.01), Value(0.01)}; invoke(t233050, NM(128), SITE(151366), t233051, uint32_t(2)); }); });
(void)({ const Value t233052 = tape2_90182; set(x_90174, NM(131), t233052, SITE(151367)); t233052; });
(void)({ const double t233053 = Jmax(3.0, (120.0 / num(k_90181))); set(x_90174, NM(135), Value(t233053), SITE(151368)); t233053; });
(void)({ const Value t233054 = x_90174; ({ const Value t233055[] = {get(P14_90180, NM(202), SITE(151369))}; invoke(t233054, NM(136), SITE(151370), t233055, uint32_t(1)); }); });
(void)({ const Value t233056 = x_90174; invoke(t233056, NM(61), SITE(151371), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t233057 = !truthy(P14_90180); t233057 ? Value(t233057) : get(G14_90179, NM(1140), SITE(151372)); }))) {
{
double w_90207 = Jmin(0.3, (num(get(G14_90179, NM(11), SITE(151373))) * 0.16)); double a2_90208 = (num(get(G14_90179, NM(1805), SITE(151374))) - w_90207); double b_90209 = Jmax(0.24, num(get(G14_90179, NM(503), SITE(151375)))); double h4_90210 = Jmax(0.24, (num(get(G14_90179, NM(401), SITE(151376))) * 0.34));
if (less(n3_90176, Value(0.4), 1)) {
{
(void)({ const Value t233058 = p_90183; ({ const Value t233059[] = {listed({listed({Value(a2_90208), Value(b_90209)}), listed({Value((a2_90208 + (2.0 * w_90207))), Value((b_90209 + 0.02))}), listed({Value(((a2_90208 + (2.0 * w_90207)) - 0.03)), Value((b_90209 + h4_90210))}), listed({Value((a2_90208 + 0.02)), Value(((b_90209 + h4_90210) + 0.02))})}), (truthy(paper2_90177) ? TX(14564) : TX(14565)), TX(14566), Value(0.008)}; invoke(t233058, NM(571), SITE(151377), t233059, uint32_t(4)); }); });
(void)({ const Value t233060 = x_90174; invoke(t233060, NM(54), SITE(151378), nullptr, uint32_t(0)); });
(void)({ const Value t233061 = x_90174; invoke(t233061, NM(132), SITE(151379), nullptr, uint32_t(0)); });
(void)({ const Value t233062 = x_90174; ({ const Value t233063[] = {Value(a2_90208), Value(b_90209), Value((2.0 * w_90207)), Value(h4_90210)}; invoke(t233062, NM(227), SITE(151380), t233063, uint32_t(4)); }); });
(void)({ const Value t233064 = x_90174; invoke(t233064, NM(254), SITE(151381), nullptr, uint32_t(0)); });
if (truthy(paper2_90177)) {
{
(void)f16449(Value(a2_90208), Value(b_90209), Value((a2_90208 + (2.0 * w_90207))), Value((b_90209 + h4_90210)), null, Value(0.0), paper2_90177, p_90183);
(void)({ const Value t233065 = p_90183; ({ const Value t233066[] = {Value((a2_90208 + 0.02)), Value((b_90209 + (h4_90210 * 0.42))), Value(((2.0 * w_90207) - 0.04)), Value((h4_90210 * 0.44)), TX(14564), Value(0.0)}; invoke(t233065, NM(97), SITE(151382), t233066, uint32_t(6)); }); });
(void)({ const Value t233067 = p_90183; ({ const Value t233068[] = {TX(14567), Value((a2_90208 + w_90207)), Value((b_90209 + (h4_90210 * 0.66))), Value((w_90207 * 0.3)), TX(13115)}; invoke(t233067, NM(93), SITE(151383), t233068, uint32_t(5)); }); });
(void)({ const Value t233069 = p_90183; ({ const Value t233070[] = {TX(14568), Value((a2_90208 + w_90207)), Value((b_90209 + (h4_90210 * 0.46))), Value((w_90207 * 0.27)), TX(13115)}; invoke(t233069, NM(93), SITE(151384), t233070, uint32_t(5)); }); });
}
}
(void)({ const Value t233071 = x_90174; invoke(t233071, NM(61), SITE(151385), nullptr, uint32_t(0)); });
for (Walk t233072(listed({listed({Value(a2_90208), Value((b_90209 + h4_90210))}), listed({Value(((a2_90208 + (2.0 * w_90207)) - 0.03)), Value(((b_90209 + h4_90210) - 0.02))})})); t233072.next();) { Value q2_90211 = t233072.now();
(void)({ const Value t233073 = p_90183; ({ const Value t233074[] = {element(q2_90211, 0.0), element(q2_90211, 1.0), Value(function(w16453, "", 1, {tape2_90182}, 2)), Value(0.7)}; invoke(t233073, NM(404), SITE(151386), t233074, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t233075 = get(A3_90178, NM(552), SITE(151387)); ({ const Value t233076[] = {Value(function(w16454, "", 2, {n3_90176, p_90183, paper2_90177}, 2))}; invoke(t233075, NM(12), SITE(151388), t233076, uint32_t(1)); }); });
(void)({ const Value t233077 = x_90174; invoke(t233077, NM(61), SITE(151389), nullptr, uint32_t(0)); });
return undefined;
}
// function 143901
Value w16485(const Call& c) { (void)c;     Value c2_90304 = c[0]; 
if (truthy(({ Value t233333; t233333 = ({ const Value t233334 = get(get(c2_90304, NM(81), SITE(151625)), NM(1417), SITE(151626)); if (t233334.none()) goto L233332; ({ const Value t233335[] = {TX(3616)}; invoke(t233334, NM(241), SITE(151627), t233335, uint32_t(1)); }); }); L233332: t233333; }))) {
return undefined;
}
(void)({ const Value t233336 = get(c2_90304, NM(1459), SITE(151628)); ({ const Value t233337[] = {get(c2_90304, NM(0), SITE(151629)), made(SHAPE(2333), {Value((1200.0 + (900.0 * std::sin((num(get(c2_90304, NM(93), SITE(151630))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t233336, NM(3521), SITE(151631), t233337, uint32_t(2)); }); });
return undefined;
}
// function 144824
Value w16607(const Call& c) { (void)c;     Value c2_90561 = c[0]; 
return ({ const Value t233983 = get(get(c2_90561, NM(601), SITE(152040)), NM(218), SITE(152041)); ({ const Value t233984[] = {Value(function(w16608, "", 2, {c2_90561}, 2))}; invoke(t233983, NM(12), SITE(152042), t233984, uint32_t(1)); }); });
}
// function 144873
Value w16628(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90598 = c.fn->held_()[0];  Value p_90599 = c[0]; 
Value d_90600 = ({ const Value t234064 = get(get(c2_90598, NM(81), SITE(152127)), NM(2087), SITE(152128)); truthy(t234064) ? t234064 : construct(global(NM(486), SITE(152129)), nullptr, uint32_t(0)); }); Value lit6_90601 = ({ const Value t234069 = ({ const Value t234068 = ({ const Value t234066 = get(get(c2_90598, NM(81), SITE(152130)), NM(3665), SITE(152131)); truthy(t234066) ? t234066 : Value(less(({ const Value t234065 = d_90600; invoke(t234065, NM(1272), SITE(152132), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t234068) ? t234068 : Value(less(({ const Value t234067 = d_90600; invoke(t234067, NM(1272), SITE(152133), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t234069) ? t234069 : Value((Jmod(num(get(c2_90598, NM(93), SITE(152134))), 40.0) < 26.0)); });
if (truthy(lit6_90601)) {
(void)({ const Value t234070 = p_90599; ({ const Value t234071[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t234070, NM(280), SITE(152135), t234071, uint32_t(6)); }); });
}
(void)({ const Value t234072 = p_90599; ({ const Value t234073[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2275), Value(0.0)}; invoke(t234072, NM(97), SITE(152136), t234073, uint32_t(6)); }); });
if (truthy(lit6_90601)) {
(void)({ const Value t234074 = p_90599; ({ const Value t234075[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_90598, NM(93), SITE(152137))) * 14.0))))), TX(14701), Value(0.0)}; invoke(t234074, NM(586), SITE(152138), t234075, uint32_t(6)); }); });
}
(void)({ const Value t234076 = p_90599; ({ const Value t234077[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_4438}; invoke(t234076, NM(80), SITE(152139), t234077, uint32_t(4)); }); });
(void)({ const Value t234078 = p_90599; ({ const Value t234079[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(3974), Value(0.0)}; invoke(t234078, NM(80), SITE(152140), t234079, uint32_t(5)); }); });
double h4_90602 = ({ double t234082 = Jmod(num(({ const Value t234080 = d_90600; invoke(t234080, NM(1272), SITE(152141), nullptr, uint32_t(0)); })), 12.0); (t234082 + (num(({ const Value t234081 = d_90600; invoke(t234081, NM(1273), SITE(152142), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_90603 = (num(({ const Value t234083 = d_90600; invoke(t234083, NM(1273), SITE(152143), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t234084 = p_90599; ({ const Value t234085[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_90602 / 12.0) * num(G.TAU68_4421))) * 0.018))), Value((0.2 + (std::cos(((h4_90602 / 12.0) * num(G.TAU68_4421))) * 0.018)))})}), G.INK11_4425, Value(0.006)}; invoke(t234084, NM(156), SITE(152144), t234085, uint32_t(3)); }); });
(void)({ const Value t234086 = p_90599; ({ const Value t234087[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_90603 * num(G.TAU68_4421))) * 0.029))), Value((0.2 + (std::cos((m3_90603 * num(G.TAU68_4421))) * 0.029)))})}), G.INK11_4425, Value(0.004)}; invoke(t234086, NM(156), SITE(152145), t234087, uint32_t(3)); }); });
if (truthy(get(get(c2_90598, NM(81), SITE(152146)), NM(3666), SITE(152147)))) {
return undefined;
}
if (truthy(lit6_90601)) {
(void)({ const Value t234088 = p_90599; ({ const Value t234089[] = {Value(0.04), Value(0.0), Value(function(w16629, "", 1, {c2_90598}, 2))}; invoke(t234088, NM(404), SITE(152148), t234089, uint32_t(3)); }); });
} else {
{
(void)({ const Value t234090 = p_90599; ({ const Value t234091[] = {TX(14702), TX(13145), Value(0.0)}; invoke(t234090, NM(755), SITE(152149), t234091, uint32_t(3)); }); });
(void)({ const Value t234092 = p_90599; ({ const Value t234093[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(14703), Value(0.0)}; invoke(t234092, NM(97), SITE(152150), t234093, uint32_t(6)); }); });
}
}
return undefined;
}
// function 145046
Value w16650(const Call& c) { Globals& G = *now_; (void)c;   const Value y_90685 = c.fn->held_()[0]; const Value H5_90687 = c.fn->held_()[1]; const Value i_90684 = c.fn->held_()[2]; const Value G14_90683 = c.fn->held_()[3]; const Value x_90686 = c.fn->held_()[4]; const Value t_90688 = c.fn->held_()[5]; const Value pull2_90689 = c.fn->held_()[6]; const Value d_90691 = c.fn->held_()[7]; const Value s2_90690 = c.fn->held_()[8];  Value p_90692 = c[0]; 
Value h4_90693 = add(add(y_90685, H5_90687), Value(0.3)); const Value t234241 = listOf(({ const Value t234239[] = {({ const Value t234240 = i_90684; !t234240.none() ? t234240 : get(G14_90683, NM(78), SITE(152284)); })}; call(G.engineSize_3728, undefined, t234239, uint32_t(1)); })); Value W6_90694 = element(t234241, 0.0);
(void)({ const Value t234242 = p_90692; ({ const Value t234243[] = {x_90686, Value(G.BEAM2_4435), Value(function(w16651, "", 1, {i_90684, h4_90693, t_90688, pull2_90689, d_90691}, 2))}; invoke(t234242, NM(404), SITE(152285), t234243, uint32_t(3)); }); });
if (equal(i_90684, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t234244(listed({Value((-1.0)), Value(1.0)})); t234244.next();) { Value q2_90696 = t234244.now();
(void)({ const Value t234245[] = {p_90692, listed({x_90686, Value((num(h4_90693) - 0.02))}), listed({add(x_90686, Value(((num(q2_90696) * num(W6_90694)) * 0.28))), Value((num(add(y_90685, H5_90687)) - 0.02))})}; call(G.chain_3735, undefined, t234245, uint32_t(3)); });
}
(void)({ const Value t234246 = p_90692; ({ const Value t234247[] = {x_90686, y_90685, Value(function(w16652, "", 1, {i_90684, s2_90690}, 2)), ({ const Value t234248 = get(s2_90690, NM(2077), SITE(152286)); truthy(t234248) ? t234248 : Value(0.0); })}; invoke(t234246, NM(404), SITE(152287), t234247, uint32_t(4)); }); });
return undefined;
}
// plan 145299
Value w16747(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_6053;
}
// function 145834
Value w16798(const Call& c) { (void)c;     Value e_90934 = c[0]; 
return get(e_90934, NM(107), SITE(152815));
}
// function 146627
Value w16877(const Call& c) { (void)c;     const Value t235531 = listOf(c[0]); Value t_91132 = element(t235531, 0.0); Value q2_91133 = element(t235531, 2.0); 
return listed({t_91132, TX(4050), q2_91133});
}
// rest 146798
Value w16936(const Call& c) { (void)c;      
return Value(0.0);
}
// function 148983
Value w17154(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91863 = c[0]; 
const Value t237265 = c2_91863; needObject(t237265); Value P14_91864 = get(t237265, NM(601), SITE(154374)); Value G14_91865 = get(t237265, NM(398), SITE(154375)); Value x_91866 = add(get(P14_91864, NM(99), SITE(154376)), Value(0.7)); Value w_91867 = ({ const Value t237266[] = {TX(2707), get(P14_91864, NM(420), SITE(154377))}; construct(G.Way2_4405, t237266, uint32_t(2)); });
(void)({ const Value t237269 = ({ const Value t237267 = w_91867; ({ const Value t237268[] = {x_91866}; invoke(t237267, NM(886), SITE(154378), t237268, uint32_t(1)); }); }); ({ const Value t237270[] = {Value((-1.0))}; invoke(t237269, NM(613), SITE(154379), t237270, uint32_t(1)); }); });
Value t0_91868 = get(w_91867, NM(93), SITE(154380));
(void)({ const Value t237277 = ({ const Value t237275 = ({ const Value t237273 = ({ const Value t237271 = w_91867; ({ const Value t237272[] = {TX(673), Value(3.4), made(SHAPE(95), {TX(762), TX(319)})}; invoke(t237271, NM(890), SITE(154381), t237272, uint32_t(3)); }); }); ({ const Value t237274[] = {TX(743), Value(1.8)}; invoke(t237273, NM(890), SITE(154382), t237274, uint32_t(2)); }); }); ({ const Value t237276[] = {get(P14_91864, NM(420), SITE(154383))}; invoke(t237275, NM(886), SITE(154384), t237276, uint32_t(1)); }); }); invoke(t237277, NM(82), SITE(154385), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91867, NM(93), SITE(154386)), listed({listed({add(t0_91868, Value(3.5)), TX(2707), TX(15040)})}), Value(array()), Value(function(w17155, "at", 1, {w_91867, x_91866, G14_91865, t0_91868}, 2))});
}
// function 149090
Value w17184(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91958 = c[0]; 
const Value t237558 = c2_91958; needObject(t237558); Value P14_91959 = get(t237558, NM(601), SITE(154595)); Value G14_91960 = get(t237558, NM(398), SITE(154596)); double d_91961 = (truthy(get(G14_91960, NM(525), SITE(154597))) ? (-1.0) : 1.0); double x_91962 = (truthy(get(G14_91960, NM(525), SITE(154601))) ? (num(get(G14_91960, NM(1805), SITE(154598))) - 0.55) : ({ double t237559 = (num(get(G14_91960, NM(507), SITE(154599))) - 0.15); Jmin(t237559, num(add(get(G14_91960, NM(1805), SITE(154600)), Value(0.62)))); })); Value w_91963 = ({ const Value t237560[] = {TX(2707), get(P14_91959, NM(420), SITE(154602))}; construct(G.Way2_4405, t237560, uint32_t(2)); });
(void)({ const Value t237563 = ({ const Value t237561 = w_91963; ({ const Value t237562[] = {Value(x_91962)}; invoke(t237561, NM(886), SITE(154603), t237562, uint32_t(1)); }); }); ({ const Value t237564[] = {Value((-d_91961))}; invoke(t237563, NM(613), SITE(154604), t237564, uint32_t(1)); }); });
Value t0_91964 = get(w_91963, NM(93), SITE(154605));
(void)({ const Value t237571 = ({ const Value t237569 = ({ const Value t237567 = ({ const Value t237565 = w_91963; ({ const Value t237566[] = {TX(4075), Value(4.0), made(SHAPE(95), {TX(4244), TX(3782)})}; invoke(t237565, NM(890), SITE(154606), t237566, uint32_t(3)); }); }); ({ const Value t237568[] = {TX(48), Value(1.6)}; invoke(t237567, NM(890), SITE(154607), t237568, uint32_t(2)); }); }); ({ const Value t237570[] = {get(P14_91959, NM(420), SITE(154608))}; invoke(t237569, NM(886), SITE(154609), t237570, uint32_t(1)); }); }); invoke(t237571, NM(82), SITE(154610), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91963, NM(93), SITE(154611)), listed({listed({add(t0_91964, Value(3.0)), TX(2707), TX(15057)})}), Value(array()), Value(function(w17185, "at", 1, {w_91963, Value(x_91962), Value(d_91961), G14_91960, t0_91964}, 2))});
}
// constructor 149942
Value w17309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_92285 = c[0]; Value t238505 = c[1]; if (t238505.undef()) t238505 = Value(object()); Value host4_92286 = t238505; 
(void)({ const Value t238507 = (truthy(el2_92285) ? ({ const Value t238506[] = {el2_92285}; construct(G.Surface_129, t238506, uint32_t(1)); }) : null); set(self, NM(81), t238507, SITE(155455)); t238507; });
(void)({ const Value t238508 = host4_92286; set(self, NM(2052), t238508, SITE(155456)); t238508; });
(void)({ const Value t238514 = ({ const Value t238513 = ({ Value t238510; t238510 = ({ const Value t238511 = host4_92286; const Value t238512 = get(t238511, NM(539), SITE(155457)); if (t238512.none()) goto L238509; call(t238512, t238511, nullptr, uint32_t(0)); }); L238509: t238510; }); truthy(t238513) ? t238513 : Value(object()); }); set(self, NM(2341), t238514, SITE(155458)); t238514; });
(void)({ const double t238515 = 0.0; set(self, NM(93), Value(t238515), SITE(155459)); t238515; });
(void)({ const Value t238516 = made(SHAPE(2417), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1305), t238516, SITE(155460)); t238516; });
(void)({ const Value t238517 = null; set(self, NM(479), t238517, SITE(155461)); t238517; });
(void)({ const Value t238518 = construct(G.ShopCar_4383, nullptr, uint32_t(0)); set(self, NM(898), t238518, SITE(155462)); t238518; });
(void)({ const Value t238519 = construct(G.Hall_4390, nullptr, uint32_t(0)); set(self, NM(1546), t238519, SITE(155463)); t238519; });
(void)({ const Value t238520 = Value(object()); set(self, NM(1288), t238520, SITE(155464)); t238520; });
(void)({ const Value t238521 = null; set(self, NM(1904), t238521, SITE(155465)); t238521; });
(void)({ const Value t238522 = null; set(self, NM(392), t238522, SITE(155466)); t238522; });
(void)({ const double t238523 = 2.0; set(self, NM(2230), Value(t238523), SITE(155467)); t238523; });
(void)({ const Value t238524 = Value(object()); set(self, NM(3708), t238524, SITE(155468)); t238524; });
(void)({ const double t238525 = 0.0; set(self, NM(3339), Value(t238525), SITE(155469)); t238525; });
return self;
}
// function 150199
Value w17351(const Call& c) { (void)c;     Value a2_92376 = c[0]; Value b_92377 = c[1]; 
return Value(({ Value t239015 = element(a2_92376, 0.0); (num(t239015) - num(element(b_92377, 0.0))); }));
}
// make6 150443
Value w17391(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_92522 = c.fn->held_()[0]; const Value d_92524 = c.fn->held_()[1]; const Value h4_92523 = c.fn->held_()[2]; const Value s2_92528 = c.fn->held_()[3];  Value z2_92533 = c[0]; Value ox2_92534 = c[1]; Value oy2_92535 = c[2]; 
Value c2_92536 = ((!equal(Value(kindOf(globalOr(NM(2286)))), TX(24)) && !truthy(get(self, NM(2474), SITE(156533)))) ? ({ const Value t239559[] = {Value(Jround((num(w_92522) * num(d_92524)))), Value(Jround((num(h4_92523) * num(d_92524))))}; construct(global(NM(2286), SITE(156528)), t239559, uint32_t(2)); }) : ({ const Value t239560 = global(NM(2), SITE(156529)); ({ const Value t239561[] = {({ const Value t239562 = global(NM(30), SITE(156530)); ({ const Value t239563[] = {TX(303)}; invoke(t239562, NM(591), SITE(156531), t239563, uint32_t(1)); }); }), made(SHAPE(569), {Value(Jround((num(w_92522) * num(d_92524)))), Value(Jround((num(h4_92523) * num(d_92524))))})}; invoke(t239560, NM(400), SITE(156532), t239561, uint32_t(2)); }); })); Value b_92537 = ({ const Value t239564 = c2_92536; ({ const Value t239565[] = {TX(304)}; invoke(t239564, NM(592), SITE(156534), t239565, uint32_t(1)); }); });
(void)({ const Value t239566 = b_92537; ({ const Value t239567[] = {Value((num(d_92524) * num(z2_92533))), Value(0.0), Value(0.0), Value((num(d_92524) * num(z2_92533))), Value((num(d_92524) * num(ox2_92534))), Value((num(d_92524) * num(oy2_92535)))}; invoke(t239566, NM(1008), SITE(156535), t239567, uint32_t(6)); }); });
if (truthy(get(s2_92528, NM(2031), SITE(156536)))) {
(void)({ const Value t239568[] = {b_92537}; call(G.readable_4698, undefined, t239568, uint32_t(1)); });
}
Value was_92538 = get(G.Pen4_3708, NM(74), SITE(156537));
(void)({ const Value t239569 = z2_92533; set(G.Pen4_3708, NM(74), t239569, SITE(156538)); t239569; });
if (truthy(({ Value t239570 = G.PLACE3_4605; element(t239570, get(self, NM(392), SITE(156539))); }))) {
(void)({ const Value t239572 = ({ Value t239571 = G.PLACE3_4605; element(t239571, get(self, NM(392), SITE(156540))); }); ({ const Value t239573[] = {b_92537, get(self, NM(2067), SITE(156541)), get(self, NM(418), SITE(156542)), s2_92528, self}; invoke(t239572, NM(497), SITE(156543), t239573, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(392), SITE(156544)), TX(2705))) {
(void)({ Value t239574 = get(self, NM(2067), SITE(156545)); f4619(b_92537, t239574, get(self, NM(418), SITE(156546)), s2_92528); });
} else {
(void)({ Value t239575 = get(self, NM(2067), SITE(156547)); Value t239576 = get(self, NM(418), SITE(156548)); f4683(b_92537, t239575, t239576, s2_92528, get(self, NM(1546), SITE(156549))); });
}
}
(void)({ const Value t239577 = was_92538; set(G.Pen4_3708, NM(74), t239577, SITE(156550)); t239577; });
return c2_92536;
}
// person 150473
Value w17393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92542 = c[0]; Value m3_92543 = c[1]; Value s2_92544 = c[2]; 
Value V3_92545 = get(self, NM(2067), SITE(156559)); double y_92546 = ({ double t239589 = ({ Value t239587 = get(V3_92545, NM(33), SITE(156560)); (num(t239587) - ({ Value t239586 = ({ const Value t239585 = get(m3_92543, NM(33), SITE(156561)); truthy(t239585) ? t239585 : Value(0.0); }); (num(t239586) * num(get(V3_92545, NM(107), SITE(156562)))); })); }); (t239589 - (truthy(get(m3_92543, NM(74), SITE(156565))) ? ({ double t239588 = (equal(get(self, NM(392), SITE(156563)), TX(2707)) ? 0.13 : 0.2); (t239588 * num(get(V3_92545, NM(107), SITE(156564)))); }) : 0.0)); }); Value a2_92547 = ({ const Value t239590 = V3_92545; ({ const Value t239591[] = {get(m3_92543, NM(0), SITE(156566))}; invoke(t239590, NM(76), SITE(156567), t239591, uint32_t(1)); }); }); Value L2_92548 = ({ const Value t239594 = ({ Value t239593 = G.LOOKS4_4651; element(t239593, ({ const Value t239592 = get(m3_92543, NM(351), SITE(156568)); truthy(t239592) ? t239592 : get(m3_92543, NM(877), SITE(156569)); })); }); truthy(t239594) ? t239594 : get(G.LOOKS4_4651, NM(878), SITE(156570)); });
(void)({ double t239595 = (0.3 * num(get(V3_92545, NM(107), SITE(156571)))); double t239596 = Jmax(2.0, (0.055 * num(get(V3_92545, NM(107), SITE(156572))))); f1825(x_92542, a2_92547, Value(y_92546), Value(t239595), Value(t239596), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_92549 = ({ Obj* t239597 = object(4); copyInto(t239597, L2_92548); copyInto(t239597, m3_92543); t239597->put(NM(107), ({ const Value t239598 = get(L2_92548, NM(107), SITE(156573)); truthy(t239598) ? t239598 : Value(1.0); })); t239597->put(NM(94), get(self, NM(93), SITE(156574))); Value{t239597}; });
if (truthy(({ const bool t239601 = ({ Value t239599 = get(o_92549, NM(79), SITE(156575)); !equal(t239599, ({ 0.0; undefined; })); }); !t239601 ? Value(t239601) : ({ const Value t239600 = get(o_92549, NM(10), SITE(156576)); truthy(t239600) ? t239600 : get(o_92549, NM(601), SITE(156577)); }); }))) {
(void)({ const double t239602 = 1.0; set(o_92549, NM(606), Value(t239602), SITE(156578)); t239602; });
}
(void)eraseName(o_92549, NM(0));
(void)eraseName(o_92549, NM(33));
(void)f465(x_92542, a2_92547, Value(y_92546), get(V3_92545, NM(107), SITE(156579)), o_92549);
if (truthy(({ const Value t239608 = ({ const Value t239606 = ({ Value t239604; t239604 = ({ const Value t239605 = get(self, NM(1980), SITE(156580)); if (t239605.none()) goto L239603; get(t239605, NM(1844), SITE(156581)); }); L239603: t239604; }); !truthy(t239606) ? t239606 : Value(equal(get(m3_92543, NM(10), SITE(156582)), TX(235))); }); !truthy(t239608) ? t239608 : Value((({ Value t239607 = get(V3_92545, NM(107), SITE(156583)); (num(t239607) * num(get(G.Pen4_3708, NM(74), SITE(156584)))); }) > 30.0)); }))) {
{
Value d_92550 = ({ const Value t239609 = get(m3_92543, NM(85), SITE(156585)); truthy(t239609) ? t239609 : Value(1.0); });
(void)({ const Value t239611 = ({ const Value t239610[] = {x_92542, get(V3_92545, NM(107), SITE(156586))}; construct(G.Pen4_3708, t239610, uint32_t(2)); }); ({ const Value t239612[] = {add(a2_92547, Value(({ double t239613 = (num(d_92550) * 0.33); (t239613 * num(get(V3_92545, NM(107), SITE(156587)))); }))), Value((y_92546 - ({ double t239615 = (({ Value t239614 = get(m3_92543, NM(79), SITE(156588)); equal(t239614, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t239615 * num(get(V3_92545, NM(107), SITE(156589)))); }))), Value(function(w17394, "", 1, {self}, 2))}; invoke(t239611, NM(6), SITE(156590), t239612, uint32_t(3)); }); });
}
}
return undefined;
}
// function 150543
Value w17410(const Call& c) { (void)c;     Value p2_92602 = c[0]; 
for (Walk t239721(listed({Value(0.03), Value(0.022), Value(0.014)})); t239721.next();) { Value r_92603 = t239721.now();
(void)({ const Value t239722 = p2_92602; ({ const Value t239723[] = {Value(0.0), Value(0.0), Value((num(r_92603) * 0.72)), r_92603, Value(0.0), TX(15109), Value(0.006)}; invoke(t239722, NM(586), SITE(156699), t239723, uint32_t(7)); }); });
}
return undefined;
}
// marks2 150761
Value w17458(const Call& c) { Globals& G = *now_; (void)c;     Value car3_92701 = c[0]; 

return made(SHAPE(2445), {Value(f17461(66.0, car3_92701)), Value((truthy(({ const Value t240077 = get(get(G.FAULTS_4159, NM(2125), SITE(157040)), NM(917), SITE(157041)); ({ const Value t240078[] = {get(car3_92701, NM(78), SITE(157042))}; invoke(t240077, NM(241), SITE(157043), t240078, uint32_t(1)); }); })) ? 0.0 : f17461(48.0, car3_92701))), f17459(TX(2577), car3_92701), f17459(TX(2598), car3_92701), Value((Jround((num(({ const Value t240079[] = {Value(((78.0 - num(get(car3_92701, NM(1780), SITE(157044)))) / 60.0))}; call(G.clamp42_4704, undefined, t240079, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t240080 = f17459(TX(744), car3_92701); truthy(t240080) ? t240080 : f17459(TX(1203), car3_92701); }), f17459(TX(2575), car3_92701), Value((Jround((num(({ const Value t240081[] = {Value(((45.0 - num(get(get(car3_92701, NM(1824), SITE(157045)), NM(37), SITE(157046)))) / 45.0))}; call(G.clamp42_4704, undefined, t240081, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// pipe5 150765
Value w17462(const Call& c) { Globals& G = *now_; (void)c;     Value G14_92707 = c[0]; 
return ({ const Value t240089 = ({ Value t240086; t240086 = ({ const Value t240088 = get(({ Value t240087 = G.ART_1119; element(t240087, get(G14_92707, NM(78), SITE(157051))); }), NM(1018), SITE(157052)); if (t240088.none()) goto L240085; element(t240088, 0.0); }); L240085: t240086; }); truthy(t240089) ? t240089 : made(SHAPE(70), {add(get(G14_92707, NM(509), SITE(157053)), Value(0.1)), Value(0.3)}); });
}
// function 151490
Value w17576(const Call& c) { (void)c;   const Value o_92973 = c.fn->held_()[0];  Value x_92974 = c[0]; Value k_92975 = c[1]; 
return f628(x_92974, TX(1009), Value(0.0), Value(0.0), k_92975, ({ Obj* t240717 = object(2); t240717->put(NM(32), Value(1.0)); copyInto(t240717, o_92973); Value{t240717}; }));
}
// all 152136
Value w17658(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93389 = c[0]; 
return Value((num(({ Value t241708 = ({ const Value t241704 = G.bank5_4808; ({ const Value t241705[] = {c2_93389, Value(0.0)}; invoke(t241704, NM(353), SITE(158060), t241705, uint32_t(2)); }); }); add(t241708, ({ const Value t241706 = G.bank5_4808; ({ const Value t241707[] = {c2_93389, Value(3.0)}; invoke(t241706, NM(353), SITE(158061), t241707, uint32_t(2)); }); })); })) / 2.0));
}
// veil 152728
Value w17721(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_93632 = c[0]; Value V3_93633 = c[1]; 
double a2_93634 = (1.0 - std::fabs(((num(m3_93632) * 2.0) - 1.0)));
(void)({ Value t242536 = get(self, NM(0), SITE(158872)); ({ const Value t242535 = glue({TX(15428), ({ const Value t242533 = Value(a2_93634); ({ const Value t242534[] = {Value(3.0)}; invoke(t242533, NM(145), SITE(158871), t242534, uint32_t(1)); }); }), TX(74)}); set(t242536, NM(49), t242535, SITE(158873)); t242535; }); });
(void)({ const Value t242537 = get(self, NM(0), SITE(158874)); ({ const Value t242538[] = {get(V3_93633, NM(0), SITE(158875)), get(V3_93633, NM(33), SITE(158876)), get(V3_93633, NM(32), SITE(158877)), get(V3_93633, NM(155), SITE(158878))}; invoke(t242537, NM(235), SITE(158879), t242538, uint32_t(4)); }); });
return undefined;
}
// outside 152734
Value w17722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_93635 = c[0]; Value V3_93636 = c[1]; Value t_93637 = c[2]; 
const Value t242539 = self; needObject(t242539); Value x_93638 = get(t242539, NM(0), SITE(158880)); Value L2_93639 = get(t242539, NM(190), SITE(158881)); Value d_93640 = get(t242539, NM(755), SITE(158882)); Value q2_93641 = element(G.PLACES7_4809, id_93635); Value b_93642 = ({ const Value t242540 = self; ({ const Value t242541[] = {id_93635}; invoke(t242540, NM(3750), SITE(158883), t242541, uint32_t(1)); }); }); Value ran2_93643 = (equal(id_93635, TX(2783)) ? get(self, NM(1997), SITE(158884)) : Value(0.0)); Value c2_93644 = made(SHAPE(2478), {t_93637, get(self, NM(798), SITE(158885)), get(L2_93639, NM(141), SITE(158886)), get(self, NM(423), SITE(158887)), d_93640, ({ const bool t242542 = equal(id_93635, get(self, NM(171), SITE(158888))); !t242542 ? Value(t242542) : get(self, NM(3738), SITE(158889)); }), ({ const bool t242543 = (equal(id_93635, TX(2783)) && less(t_93637, Value(G.START3_4786), 1)); !t242543 ? Value(t242543) : get(self, NM(304), SITE(158890)); }), ran2_93643, ((equal(id_93635, TX(2783)) && less(t_93637, Value(G.START3_4786), 1)) ? get(self, NM(3739), SITE(158891)) : null)});
(void)({ const Value t242545 = ({ const Value t242544 = get(c2_93644, NM(304), SITE(158892)); !truthy(t242544) ? t242544 : Value(less(ran2_93643, Value(0.8), 1)); }); set(c2_93644, NM(171), t242545, SITE(158893)); t242545; });
if (equal(id_93635, TX(2783))) {
{
(void)({ const Value t242546 = get(self, NM(898), SITE(158894)); set(c2_93644, NM(898), t242546, SITE(158895)); t242546; });
}
}
if (equal(id_93635, get(self, NM(171), SITE(158896)))) {
(void)({ const Value t242547 = t_93637; set(self, NM(3742), t242547, SITE(158897)); t242547; });
}
Value cam_93645 = ({ const Value t242548 = q2_93641; ({ const Value t242549[] = {c2_93644}; invoke(t242548, NM(1305), SITE(158898), t242549, uint32_t(1)); }); }); double k_93646 = ({ double t242552 = ({ Value t242550 = get(L2_93639, NM(3748), SITE(158899)); (num(t242550) * num(get(cam_93645, NM(74), SITE(158900)))); }); (t242552 * num(({ const Value t242551[] = {get(L2_93639, NM(305), SITE(158901)), Value(1.0), get(get(self, NM(1305), SITE(158902)), NM(818), SITE(158903))}; call(G.mix34_4816, undefined, t242551, uint32_t(3)); }))); }); double X02_93647 = ({ Value t242554 = ({ Value t242553 = get(V3_93636, NM(0), SITE(158904)); add(t242553, Value((num(get(V3_93636, NM(32), SITE(158905))) / 2.0))); }); (num(t242554) - (num(get(cam_93645, NM(0), SITE(158906))) * k_93646)); }); double Y02_93648 = ({ Value t242558 = ({ Value t242555 = get(V3_93636, NM(33), SITE(158907)); add(t242555, get(V3_93636, NM(155), SITE(158908))); }); (num(t242558) - ({ Value t242557 = (truthy(get(self, NM(423), SITE(158913))) ? get(L2_93639, NM(3077), SITE(158909)) : ({ const Value t242556[] = {Value(1.0), get(L2_93639, NM(3077), SITE(158910)), get(get(self, NM(1305), SITE(158911)), NM(818), SITE(158912))}; call(G.mix34_4816, undefined, t242556, uint32_t(3)); })); (num(t242557) * num(get(L2_93639, NM(3748), SITE(158914)))); })); }); double vis_93649 = (num(get(V3_93636, NM(32), SITE(158915))) / k_93646);
(void)({ const Value t242559 = add(get(cam_93645, NM(0), SITE(158916)), Value((vis_93649 / 2.0))); set(c2_93644, NM(160), t242559, SITE(158917)); t242559; });
Value p_93650 = ({ const Value t242560[] = {x_93638, Value(k_93646)}; construct(G.Pen5_4812, t242560, uint32_t(2)); });
(void)({ const Value t242561 = TX(15202); set(x_93638, NM(49), t242561, SITE(158918)); t242561; });
(void)({ const Value t242562 = x_93638; ({ const Value t242563[] = {get(V3_93636, NM(0), SITE(158919)), get(V3_93636, NM(33), SITE(158920)), get(V3_93636, NM(32), SITE(158921)), get(V3_93636, NM(155), SITE(158922))}; invoke(t242562, NM(235), SITE(158923), t242563, uint32_t(4)); }); });
(void)({ const Value t242564 = x_93638; ({ const Value t242565[] = {get(b_93642, NM(99), SITE(158924)), Value((X02_93647 + (num(element(get(b_93642, NM(169), SITE(158925)), 0.0)) * k_93646))), Value((Y02_93648 - (num(get(b_93642, NM(587), SITE(158926))) * k_93646))), Value((({ Value t242566 = element(get(b_93642, NM(169), SITE(158927)), 1.0); (num(t242566) - num(element(get(b_93642, NM(169), SITE(158928)), 0.0))); }) * k_93646)), Value((({ Value t242567 = get(b_93642, NM(587), SITE(158929)); (num(t242567) - num(get(b_93642, NM(1023), SITE(158930)))); }) * k_93646))}; invoke(t242564, NM(152), SITE(158931), t242565, uint32_t(5)); }); });
(void)({ const Value t242568 = p_93650; ({ const Value t242569[] = {Value(X02_93647), Value(Y02_93648), Value(function(w17723, "", 1, {q2_93641, c2_93644}, 2))}; invoke(t242568, NM(6), SITE(158932), t242569, uint32_t(3)); }); });
if (truthy(get(c2_93644, NM(898), SITE(158933)))) {
(void)({ const Value t242570 = get(c2_93644, NM(898), SITE(158934)); set(self, NM(898), t242570, SITE(158935)); t242570; });
}
double n3_93651 = 6.0; double W6_93652 = (std::ceil((num(get(V3_93636, NM(32), SITE(158936))) / n3_93651)) + 3.0); double H5_93653 = (std::ceil((num(get(V3_93636, NM(155), SITE(158937))) / n3_93651)) + 3.0); Value m3_93654 = ({ const Value t242572 = self; Value t242571 = get(t242572, NM(179), SITE(158938)); if (!truthy(t242571)) { t242571 = ({ const Value t242573 = self; ({ const Value t242574[] = {Value(8.0), Value(8.0)}; invoke(t242573, NM(1461), SITE(158940), t242574, uint32_t(2)); }); }); set(t242572, NM(179), t242571, SITE(158939)); } t242571; });
if ((less(get(m3_93654, NM(51), SITE(158941)), Value(W6_93652), 0) || less(get(m3_93654, NM(338), SITE(158942)), Value(H5_93653), 0))) {
{
(void)({ const double t242575 = (W6_93652 + 8.0); set(m3_93654, NM(51), Value(t242575), SITE(158943)); t242575; });
(void)({ const double t242576 = (H5_93653 + 8.0); set(m3_93654, NM(338), Value(t242576), SITE(158944)); t242576; });
}
}
Value y_93655 = ({ const Value t242577 = m3_93654; ({ const Value t242578[] = {TX(304)}; invoke(t242577, NM(592), SITE(158945), t242578, uint32_t(1)); }); });
(void)({ const Value t242579 = TX(98); set(y_93655, NM(273), t242579, SITE(158946)); t242579; });
(void)({ const double t242580 = 1.0; set(y_93655, NM(151), Value(t242580), SITE(158947)); t242580; });
(void)({ const Value t242581 = glue({TX(2251), G.NIGHT2_4764, TX(74)}); set(y_93655, NM(49), t242581, SITE(158948)); t242581; });
(void)({ const Value t242582 = y_93655; ({ const Value t242583[] = {Value(0.0), Value(0.0), Value(W6_93652), Value(H5_93653)}; invoke(t242582, NM(235), SITE(158949), t242583, uint32_t(4)); }); });
(void)({ const Value t242584 = TX(283); set(y_93655, NM(273), t242584, SITE(158950)); t242584; });
for (Walk t242585(({ const Value t242587 = q2_93641; ({ const Value t242588[] = {c2_93644}; invoke(t242587, NM(218), SITE(158951), t242588, uint32_t(1)); }); })); t242585.next();) { const Value t242586 = listOf(t242585.now()); Value a2_93659 = element(t242586, 0.0); Value e_93660 = element(t242586, 1.0); Value rx_93661 = element(t242586, 2.0); Value ry_93662 = element(t242586, 3.0); Value col_93663 = element(t242586, 4.0); Value al_93664 = element(t242586, 5.0);
{ Value i_93665 = al_93664;
for (; less(i_93665, Value(0.005), 1); (void)(i_93665 = Value((num(i_93665) - 1.0)))) {
(void)({ double t242592 = ((({ double t242590 = (X02_93647 + (num(a2_93659) * k_93646)); (t242590 - num(get(V3_93636, NM(0), SITE(158952)))); }) / n3_93651) + 1.0); double t242593 = ((({ double t242591 = (Y02_93648 - (num(e_93660) * k_93646)); (t242591 - num(get(V3_93636, NM(33), SITE(158953)))); }) / n3_93651) + 1.0); double t242594 = ((num(rx_93661) * k_93646) / n3_93651); double t242595 = ((num(ry_93662) * k_93646) / n3_93651); f1825(y_93655, Value(t242592), Value(t242593), Value(t242594), Value(t242595), col_93663, Value(Jmin(1.0, num(i_93665)))); });
} }
}
(void)({ const Value t242596 = TX(1722); set(x_93638, NM(273), t242596, SITE(158954)); t242596; });
(void)({ const Value t242597 = x_93638; ({ const Value t242598[] = {m3_93654, Value(0.0), Value(0.0), Value(W6_93652), Value(H5_93653), Value((num(get(V3_93636, NM(0), SITE(158955))) - n3_93651)), Value((num(get(V3_93636, NM(33), SITE(158956))) - n3_93651)), Value((W6_93652 * n3_93651)), Value((H5_93653 * n3_93651))}; invoke(t242597, NM(152), SITE(158957), t242598, uint32_t(9)); }); });
(void)({ const Value t242599 = TX(98); set(x_93638, NM(273), t242599, SITE(158958)); t242599; });
(void)({ const Value t242600 = p_93650; ({ const Value t242601[] = {Value(X02_93647), Value(Y02_93648), Value(function(w17724, "", 1, {q2_93641, c2_93644}, 2))}; invoke(t242600, NM(6), SITE(158959), t242601, uint32_t(3)); }); });
Value T4_93656 = get(self, NM(798), SITE(158960)); double many4_93657 = Jmin(150.0, (({ Value t242602 = get(V3_93636, NM(32), SITE(158961)); (num(t242602) * num(get(V3_93636, NM(155), SITE(158962)))); }) / 1500.0));
(void)({ const Value t242603 = TX(647); set(x_93638, NM(130), t242603, SITE(158963)); t242603; });
for (Walk t242604(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t242604.next();) { const Value t242605 = listOf(t242604.now()); Value near11_93667 = element(t242605, 0.0); Value a2_93668 = element(t242605, 1.0);
{
(void)({ const Value t242606 = glue({TX(15429), a2_93668, TX(74)}); set(x_93638, NM(131), t242606, SITE(158964)); t242606; });
(void)({ const double t242607 = (truthy(near11_93667) ? 1.1 : 0.8); set(x_93638, NM(135), Value(t242607), SITE(158965)); t242607; });
(void)({ const Value t242608 = x_93638; invoke(t242608, NM(132), SITE(158966), nullptr, uint32_t(0)); });
{ double j_93669 = 0.0;
for (; (j_93669 < (many4_93657 / 2.0)); (j_93669 = (j_93669 + 1.0))) {
{
const Value t242612 = listOf(({ double t242610 = (truthy(near11_93667) ? 1.15 : 0.8); double t242611 = j_93669; f46(T4_93656, Value(t242610), Value(t242611), add(Value(21.0), near11_93667)); })); Value u_93670 = element(t242612, 0.0); Value r_93671 = element(t242612, 1.0); double g_93672 = ({ double t242614 = (truthy(near11_93667) ? 26.0 : 15.0); (t242614 * (0.7 + (0.6 * num(({ const Value t242613[] = {Value(2.0)}; call(r_93671, undefined, t242613, uint32_t(1)); }))))); }); double X_93673 = ({ Value t242618 = ({ Value t242617 = get(V3_93636, NM(0), SITE(158967)); add(t242617, Value(({ double t242616 = ((num(({ const Value t242615[] = {Value(1.0)}; call(r_93671, undefined, t242615, uint32_t(1)); })) * 1.1) - 0.02); (t242616 * num(get(V3_93636, NM(32), SITE(158968)))); }))); }); (num(t242618) - (num(u_93670) * 9.0)); }); double Y_93674 = (num(({ Value t242619 = get(V3_93636, NM(33), SITE(158969)); add(t242619, Value((num(u_93670) * num(add(get(V3_93636, NM(155), SITE(158970)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t242620 = x_93638; ({ const Value t242621[] = {Value(X_93673), Value(Y_93674)}; invoke(t242620, NM(139), SITE(158971), t242621, uint32_t(2)); }); });
(void)({ const Value t242622 = x_93638; ({ const Value t242623[] = {Value((X_93673 + (g_93672 * 0.09))), Value((Y_93674 - g_93672))}; invoke(t242622, NM(138), SITE(158972), t242623, uint32_t(2)); }); });
}
} }
(void)({ const Value t242624 = x_93638; invoke(t242624, NM(136), SITE(158973), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t242625 = TX(15430); set(x_93638, NM(131), t242625, SITE(158974)); t242625; });
(void)({ const double t242626 = 0.8; set(x_93638, NM(135), Value(t242626), SITE(158975)); t242626; });
{ double j_93675 = 0.0;
for (; ({ double t242628 = j_93675; (t242628 < (truthy(get(self, NM(423), SITE(158976))) ? 26.0 : 16.0)); }); (j_93675 = (j_93675 + 1.0))) {
{
const Value t242629 = listOf(f46(T4_93656, Value(1.5), Value(j_93675), Value(60.0))); Value u_93676 = element(t242629, 0.0); Value r_93677 = element(t242629, 1.0);
(void)({ const double t242630 = (0.8 * (1.0 - num(u_93676))); set(x_93638, NM(151), Value(t242630), SITE(158977)); t242630; });
(void)({ const Value t242631 = x_93638; invoke(t242631, NM(132), SITE(158978), nullptr, uint32_t(0)); });
double Y_93678 = (Y02_93648 + ({ double t242634 = (0.25 + ({ Value t242633 = ({ const Value t242632[] = {Value(2.0)}; call(r_93677, undefined, t242632, uint32_t(1)); }); (num(t242633) * (num(get(L2_93639, NM(3077), SITE(158979))) - 0.3)); })); (t242634 * num(get(L2_93639, NM(3748), SITE(158980)))); })); double z_93679 = (0.5 + (((Y_93678 - Y02_93648) / num(get(L2_93639, NM(3748), SITE(158981)))) * 0.5));
(void)({ const Value t242635 = x_93638; ({ const Value t242636[] = {({ Value t242639 = get(V3_93636, NM(0), SITE(158982)); add(t242639, Value(({ Value t242638 = ({ const Value t242637[] = {Value(1.0)}; call(r_93677, undefined, t242637, uint32_t(1)); }); (num(t242638) * num(get(V3_93636, NM(32), SITE(158983)))); }))); }), Value(Y_93678), Value(((1.0 + (7.0 * num(u_93676))) * z_93679)), Value(((0.4 + (2.0 * num(u_93676))) * z_93679)), Value(0.0), Value(0.0), G.TAU79_4813}; invoke(t242635, NM(133), SITE(158984), t242636, uint32_t(7)); }); });
(void)({ const Value t242640 = x_93638; invoke(t242640, NM(136), SITE(158985), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t242641 = 1.0; set(x_93638, NM(151), Value(t242641), SITE(158986)); t242641; });
return undefined;
}
// function 152898
Value w17738(const Call& c) { Globals& G = *now_; (void)c;   const double l_93762 = num(c.fn->held_()[0]);  Value p3_93776 = c[0]; 
(void)({ const Value t242834 = p3_93776; ({ const Value t242835[] = {Value(0.0), Value((-0.019)), Value((l_93762 - 0.06)), Value(0.038), TX(3851), Value(1.0), Value(0.006), Value(0.005)}; invoke(t242834, NM(97), SITE(159134), t242835, uint32_t(8)); }); });
(void)({ const Value t242836 = p3_93776; ({ const Value t242837[] = {listed({listed({Value((l_93762 - 0.06)), Value((-0.019))}), listed({Value(l_93762), Value(0.0)}), listed({Value((l_93762 - 0.06)), Value(0.019)})}), TX(15457), G.INK18_4814, Value(0.005)}; invoke(t242836, NM(571), SITE(159135), t242837, uint32_t(4)); }); });
(void)({ const Value t242838 = p3_93776; ({ const Value t242839[] = {listed({listed({Value((l_93762 - 0.018)), Value((-0.006))}), listed({Value(l_93762), Value(0.0)}), listed({Value((l_93762 - 0.018)), Value(0.006)})}), TX(15455), Value(0.0)}; invoke(t242838, NM(571), SITE(159136), t242839, uint32_t(3)); }); });
(void)({ const Value t242840 = p3_93776; ({ const Value t242841[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(3993), G.INK18_4814, Value(0.0), Value(0.005)}; invoke(t242840, NM(97), SITE(159137), t242841, uint32_t(8)); }); });
return undefined;
}
// function 153495
Value w17834(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_94104 = c.fn->held_()[0]; const Value h4_94105 = c.fn->held_()[1]; const Value i_94099 = c.fn->held_()[2]; const Value what_94097 = c.fn->held_()[3]; const Value size2_94095 = c.fn->held_()[4]; const Value v_94098 = c.fn->held_()[5];  Value p2_94108 = c[0]; 
(void)({ const Value t243641 = p2_94108; ({ const Value t243642[] = {({ Arr* t243643 = array(5); t243643->push(listed({Value(((-num(w_94104)) / 2.0)), Value(0.006)})); t243643->push(listed({Value((num(w_94104) / 2.0)), Value(0.006)})); t243643->push(listed({Value((num(w_94104) / 2.0)), Value(((-num(h4_94105)) + 0.004))})); spread(t243643, ({ const Value t243644 = global(NM(126), SITE(159709)); ({ const Value t243645[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w17835, "", 2, {w_94104, h4_94105}, 2))}; invoke(t243644, NM(127), SITE(159710), t243645, uint32_t(2)); }); })); t243643->push(listed({Value(((-num(w_94104)) / 2.0)), Value(((-num(h4_94105)) + 0.004))})); Value{t243643}; }), ({ Value t243646 = listed({TX(15557), TX(15558), TX(15559)}); element(t243646, Jmod(num(i_94099), 3.0)); }), G.INK19_4839, Value(0.0014)}; invoke(t243641, NM(571), SITE(159711), t243642, uint32_t(4)); }); });
(void)({ const Value t243647 = self; ({ const Value t243648[] = {p2_94108, (equal(what_94097, TX(15555)) ? TX(15560) : ({ const Value t243649 = get(self, NM(755), SITE(159712)); ({ const Value t243650[] = {what_94097}; invoke(t243649, NM(1625), SITE(159713), t243650, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_94095, Value((num(w_94104) * 0.92)), TX(15561), Value(600.0)}; invoke(t243647, NM(60), SITE(159714), t243648, uint32_t(8)); }); });
(void)({ const Value t243651 = self; ({ const Value t243652[] = {p2_94108, ({ Value t243655 = (less(v_94098, Value(0.0), 1) ? TX(4405) : (equal(what_94097, TX(15555)) ? TX(26) : TX(4406))); add(t243655, ({ const Value t243653 = get(self, NM(755), SITE(159715)); ({ const Value t243654[] = {Value(std::fabs(num(v_94098)))}; invoke(t243653, NM(852), SITE(159716), t243654, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_94095) * 1.12)), Value((num(w_94104) * 0.92)), (less(v_94098, Value(0.0), 1) ? TX(15562) : TX(15563)), Value(700.0)}; invoke(t243651, NM(60), SITE(159717), t243652, uint32_t(8)); }); });
for (Walk t243656(listed({Value((-0.004)), Value(0.004)})); t243656.next();) { Value d_94111 = t243656.now();
(void)({ const Value t243657 = p2_94108; ({ const Value t243658[] = {Value((num(d_94111) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_94111, Value(0.0), 0) ? TX(15564) : TX(15565)), G.INK19_4839, Value(0.002), Value(0.0012)}; invoke(t243657, NM(97), SITE(159718), t243658, uint32_t(8)); }); });
}
(void)({ const Value t243659 = p2_94108; ({ const Value t243660[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(13028), Value(0.0)}; invoke(t243659, NM(97), SITE(159719), t243660, uint32_t(6)); }); });
return undefined;
}
// count 153678
Value w17858(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t243847 = get(self, NM(204), SITE(159852)); ({ const bool t243846 = !truthy(get(self, NM(891), SITE(159851))); set(t243847, NM(2250), Value(t243846), SITE(159853)); t243846; }); });
return undefined;
}
// live 154492
Value w17980(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94680 = c.fn->held_()[0]; const double a2_94684 = num(c.fn->held_()[1]); const Value b_94685 = c.fn->held_()[2]; const Value la_94681 = c.fn->held_()[3];  Value p_94691 = c[0]; Value t_94692 = c[1]; 
(void)({ const Value t245000[] = {p_94691, get(q2_94680, NM(815), SITE(160414)), Value(a2_94684)}; call(G.auto_4900, undefined, t245000, uint32_t(3)); });
(void)({ const Value t245001[] = {p_94691, get(q2_94680, NM(3004), SITE(160415)), b_94685}; call(G.auto_4900, undefined, t245001, uint32_t(3)); });
double u_94693 = (less(t_94692, Value(3.2), 0) ? (-1.0) : (less(t_94692, Value(4.4), 0) ? 1.0 : (-1.0)));
if (less(t_94692, Value(1.8), 0)) {
(void)({ const Value t245002[] = {p_94691, t_94692, get(q2_94680, NM(1), SITE(160416)), listed({listed({Value(0.0), add(la_94681, Value(2.9))}), listed({Value(1.8), add(la_94681, Value(1.7))})})}; call(G.walk3_4897, undefined, t245002, uint32_t(4)); });
} else {
(void)({ const Value t245003[] = {p_94691, add(la_94681, Value(1.7)), get(q2_94680, NM(1), SITE(160417)), ({ Obj* t245004 = object(4); t245004->put(NM(93), t_94692); t245004->put(NM(85), Value(u_94693)); t245004->put(NM(84), (less(t_94692, Value(4.6), 0) ? TX(743) : TX(452))); copyInto(t245004, (less(t_94692, Value(4.6), 1) ? made(SHAPE(793), {made(SHAPE(842), {listed({({ const Value t245005[] = {Value(0.1), Value(0.52), ({ const Value t245006[] = {t_94692, Value(4.6), Value(5.0)}; call(G.st3_4843, undefined, t245006, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245005, uint32_t(3)); }), ({ const Value t245007[] = {Value((-0.4)), Value((-0.02)), ({ const Value t245008[] = {t_94692, Value(4.6), Value(5.0)}; call(G.st3_4843, undefined, t245008, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245007, uint32_t(3)); })})})}) : Value(0.0))); Value{t245004}; })}; call(G.man2_4896, undefined, t245003, uint32_t(4)); });
}
return undefined;
}
// van 154979
Value w18057(const Call& c) { (void)c;     Value q2_94897 = c[0]; 
return made(SHAPE(2494), {Value(9.4), Value(8.6), listed({TX(1654), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(958), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1012), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4128), Value((-11.0)), Value(0.3)})}), Value(function(w18058, "live", 2, {}, 2))});
}
// function 155266
Value w18108(const Call& c) { (void)c;     const Value t246019 = listOf(c[0]); Value t_95015 = element(t246019, 0.0); Value n3_95016 = element(t246019, 1.0); Value v_95017 = element(t246019, 2.0); Value s2_95018 = element(t246019, 3.0); Value b_95019 = element(t246019, 4.0); Value till2_95020 = element(t246019, 5.0); 
return listed({t_95015, n3_95016, Value((num(v_95017) - 3.0)), s2_95018, b_95019, till2_95020});
}
// event 155838
Value w18228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95256 = c[0]; 
Value s2_95257 = get(self, NM(81), SITE(161861)); Value cars6_95258 = get(v_95256, NM(1847), SITE(161862)); Value out7_95259 = listed({({ const Value t246972 = self; invoke(t246972, NM(1941), SITE(161863), nullptr, uint32_t(0)); }), glue({TX(15989), ({ const Value t246973[] = {get(v_95256, NM(60), SITE(161864))}; call(G.h3_4931, undefined, t246973, uint32_t(1)); }), TX(4446)})}); Value can5_95260 = ({ const Value t246976 = ({ const Value t246974 = cars6_95258; ({ const Value t246975[] = {Value(function(w18229, "", 1, {}, 2))}; invoke(t246974, NM(447), SITE(161865), t246975, uint32_t(1)); }); }); ({ const Value t246977[] = {Value(function(w18230, "", 1, {}, 2))}; invoke(t246976, NM(8), SITE(161866), t246977, uint32_t(1)); }); });
Box* main_95261 = box(null);
for (Walk t246978(cars6_95258); t246978.next();) { Value g_95264 = t246978.now();
{
Value enter2_95265 = ({ const Value t246979 = get(g_95264, NM(1843), SITE(161867)); ({ const Value t246980[] = {Value(function(w18231, "", 1, {}, 2))}; invoke(t246979, NM(326), SITE(161868), t246980, uint32_t(1)); }); }); Value rest5_95266 = ({ const Value t246981 = get(g_95264, NM(1843), SITE(161869)); ({ const Value t246982[] = {Value(function(w18232, "", 1, {enter2_95265}, 2))}; invoke(t246981, NM(4), SITE(161870), t246982, uint32_t(1)); }); });
if (truthy(({ const Value t246984 = ({ const Value t246983 = enter2_95265; !truthy(t246983) ? t246983 : Value(!truthy(main_95261->v)); }); !truthy(t246984) ? t246984 : Value(!truthy(get(enter2_95265, NM(820), SITE(161871)))); }))) {
{
(void)(main_95261->v = enter2_95265);
}
}
if (truthy(({ const bool t246990 = (!truthy(can5_95260) && !truthy(main_95261->v)); !t246990 ? Value(t246990) : ({ const Value t246985 = regex(TX(3367), ""); ({ const Value t246986[] = {({ Value t246988; t246988 = ({ const Value t246989 = enter2_95265; if (t246989.none()) goto L246987; get(t246989, NM(820), SITE(161872)); }); L246987: t246988; })}; invoke(t246985, NM(186), SITE(161873), t246986, uint32_t(1)); }); }); }))) {
(void)(main_95261->v = ({ const Value t246993 = ({ const Value t246991 = get(g_95264, NM(1843), SITE(161874)); ({ const Value t246992[] = {Value(function(w18233, "", 1, {}, 2))}; invoke(t246991, NM(326), SITE(161875), t246992, uint32_t(1)); }); }); truthy(t246993) ? t246993 : null; }));
}
(void)({ const Value t246994 = out7_95259; ({ const Value t246995[] = {glue({TX(15958), (!looseEqual(get(g_95264, NM(78), SITE(161876)), null) ? glue({TX(15997), ({ const Value t246996[] = {g_95264}; call(G.pic_4924, undefined, t246996, uint32_t(1)); }), TX(4392)}) : TX(26)), (truthy(get(g_95264, NM(1829), SITE(161878))) ? glue({TX(15998), ({ const Value t246997[] = {get(g_95264, NM(1829), SITE(161877))}; call(G.h3_4931, undefined, t246997, uint32_t(1)); }), TX(15947)}) : TX(26)), (truthy(get(g_95264, NM(60), SITE(161880))) ? glue({TX(14529), ({ const Value t246998[] = {get(g_95264, NM(60), SITE(161879))}; call(G.h3_4931, undefined, t246998, uint32_t(1)); }), TX(4446)}) : TX(26)), (truthy(({ const Value t247001 = enter2_95265; !truthy(t247001) ? t247001 : Value(!equal(enter2_95265, main_95261->v)); })) ? ({ const Value t246999 = self; ({ const Value t247000[] = {enter2_95265}; invoke(t246999, NM(1345), SITE(161881), t247000, uint32_t(1)); }); }) : TX(26)), ({ const Value t247006 = ({ const Value t247004 = ({ const Value t247002 = rest5_95266; ({ const Value t247003[] = {Value(function(w18234, "", 1, {Value(reinterpret_cast<uint64_t>(main_95261), 0)}, 2))}; invoke(t247002, NM(4), SITE(161882), t247003, uint32_t(1)); }); }); ({ const Value t247005[] = {Value(function(w18235, "", 1, {self}, 2))}; invoke(t247004, NM(41), SITE(161883), t247005, uint32_t(1)); }); }); ({ const Value t247007[] = {TX(26)}; invoke(t247006, NM(42), SITE(161884), t247007, uint32_t(1)); }); }), TX(4392)})}; invoke(t246994, NM(5), SITE(161885), t246995, uint32_t(1)); }); });
}
}
return made(SHAPE(2547), {get(v_95256, NM(1829), SITE(161886)), get(v_95256, NM(1477), SITE(161887)), listed({TX(2713)}), ({ const Value t247008 = out7_95259; ({ const Value t247009[] = {TX(26)}; invoke(t247008, NM(42), SITE(161888), t247009, uint32_t(1)); }); }), (truthy(main_95261->v) ? ({ const Value t247010 = self; ({ const Value t247011[] = {main_95261->v, get(main_95261->v, NM(451), SITE(161889))}; invoke(t247010, NM(1852), SITE(161890), t247011, uint32_t(2)); }); }) : glue({TX(15999)}))});
}
// function 156101
Value w18319(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95442 = c[0]; 
return Value(({ Value t247559 = get(c2_95442, NM(78), SITE(162459)); equal(t247559, get(G.S36_4966, NM(78), SITE(162460))); }));
}
// function 156213
Value w18328(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_4983, undefined, nullptr, uint32_t(0))));
}
// esc 157228
Value w18456(const Call& c) { (void)c;     Value s2_95569 = c[0]; 
return ({ const Value t248272 = Value(toStr(s2_95569)); ({ const Value t248273[] = {regex(TX(13321), "g"), Value(function(w18457, "", 1, {}, 2))}; invoke(t248272, NM(1497), SITE(163117), t248273, uint32_t(2)); }); });
}
// function 157346
Value w18516(const Call& c) { Globals& G = *now_; (void)c;     Value k_95654 = c[0]; 
return ({ const Value t248633 = ({ const Value t248630 = G.SKYSET_5117; ({ const Value t248631[] = {k_95654}; invoke(t248630, NM(241), SITE(163466), t248631, uint32_t(1)); }); }); truthy(t248633) ? t248633 : Value(({ Value t248632 = element(get(G.tour_5129, NM(150), SITE(163467)), k_95654); equal(t248632, element(G.TOUR_4089, k_95654)); })); });
}
// function 157426
Value w18543(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95684 = c[0]; 
return Value(!equal(q2_95684, G.chosen_5104));
}
// function 157464
Value w18545(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_5123 = Value(0.0));
if (equal(G.sheet8_5089, TX(4126))) {
(void)f5406(G.sheet8_5089, Value(true));
}
return undefined;
}
// spec 157706
Value w18562(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_4966, NM(898), SITE(163749));
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)f130, "form.js:49 lit"},
{(const void*)f211, "alpsview.js:114 foot7"},
{(const void*)w261, "road.js:72 function"},
{(const void*)f323, "road.js:32 next3"},
{(const void*)f344, "road.js:49 drawn"},
{(const void*)w370, "road.js:190 function"},
{(const void*)w393, "road.js:211 function"},
{(const void*)w429, "roadcars.js:96 function"},
{(const void*)f470, "figure.js:151 caps"},
{(const void*)w557, "figure.js:197 tray"},
{(const void*)f602, "fauna.js:181 toe"}, {(const void*)w602, "fauna.js:181 toe"},
{(const void*)w714, "stationroom.js:89 function"},
{(const void*)w862, "stationlocal.js:70 function"},
{(const void*)f914, "stationlocal.js:109 h4"},
{(const void*)w964, "stationlocal.js:131 function"},
{(const void*)g1012, "stationlocal.js:162 function"}, {(const void*)w1012, "stationlocal.js:162 function"},
{(const void*)g1028, "stationwild.js:17 function"}, {(const void*)w1028, "stationwild.js:17 function"},
{(const void*)w1052, "stationwild.js:24 function"},
{(const void*)w1160, "stationwild.js:64 function"},
{(const void*)w1165, "stationwild.js:65 function"},
{(const void*)w1176, "stationrest.js:45 function"},
{(const void*)w1223, "stationrest.js:63 function"},
{(const void*)f1253, "stationmoonrest.js:13 wc2"},
{(const void*)g1258, "stationmoonrest.js:22 function"}, {(const void*)w1258, "stationmoonrest.js:22 function"},
{(const void*)w1323, "stationmoon.js:16 function"},
{(const void*)g1334, "stationmoon.js:19 function"}, {(const void*)w1334, "stationmoon.js:19 function"},
{(const void*)g1355, "stationmoon.js:29 function"}, {(const void*)w1355, "stationmoon.js:29 function"},
{(const void*)w1452, "carforms.js:384 function"},
{(const void*)w1486, "carpipes.js:25 function"},
{(const void*)w1507, "carart.js:1217 function"},
{(const void*)f1529, "carart.js:1242 ray"},
{(const void*)f1609, "carart.js:1445 wheels2"},
{(const void*)w1657, "groundwork.js:19 function"},
{(const void*)f1699, "roadpaint.js:50 h4"},
{(const void*)w1722, "roadpaint.js:69 function"},
{(const void*)f1759, "roadpaint.js:106 pole2"},
{(const void*)w1840, "light.js:109 function"},
{(const void*)w1937, "roadview.js:389 function"},
{(const void*)f1947, "roadview.js:404 put5"},
{(const void*)f1959, "roadview.js:413 on13"},
{(const void*)f1996, "roadview.js:488 animal"}, {(const void*)w1996, "roadview.js:488 animal"},
{(const void*)f2022, "roadview.js:561 stones"},
{(const void*)f2034, "roadview.js:576 rail2"}, {(const void*)w2034, "roadview.js:576 rail2"},
{(const void*)f2087, "roadview.js:677 skip"},
{(const void*)w2264, "nevadaview.js:92 function"},
{(const void*)f2285, "nevadaview.js:128 free4"},
{(const void*)f2510, "africaview.js:145 trail"}, {(const void*)w2510, "africaview.js:145 trail"},
{(const void*)f2612, "asiaview.js:167 H5"},
{(const void*)f2690, "africaplaces.js:35 at11"},
{(const void*)w2867, "moonlock.js:59 function"},
{(const void*)w2939, "mooncity.js:97 function"},
{(const void*)w3011, "mooncity.js:172 function"},
{(const void*)f3048, "mooncity.js:211 shell"},
{(const void*)f3168, "moonrest.js:31 leg3"},
{(const void*)w3195, "dreamview.js:76 function"},
{(const void*)f3196, "dreamview.js:86 glassdome"},
{(const void*)w3222, "dreamview.js:179 function"},
{(const void*)f3225, "japankit.js:123 fuji"},
{(const void*)w3236, "japankit.js:143 function"},
{(const void*)w3253, "japankit.js:168 function"},
{(const void*)f3290, "japantokyo.js:91 shopfront2"},
{(const void*)f3382, "japantokyo.js:227 overCity"}, {(const void*)w3382, "japantokyo.js:227 overCity"},
{(const void*)w3405, "japantowns.js:40 function"},
{(const void*)w3468, "japanroad.js:17 function"},
{(const void*)f3489, "mould.js:11 go4"},
{(const void*)w3537, "mend.js:16 function"},
{(const void*)w3585, "form3.js:63 function"},
{(const void*)w3616, "form3.js:132 function"},
{(const void*)w3725, "houses.js:38 function"},
{(const void*)f3727, "houses.js:43 U2"},
{(const void*)w3861, "solid.js:8 draw"},
{(const void*)f3903, "solid.js:39 wideH"}, {(const void*)w3903, "solid.js:39 wideH"},
{(const void*)f4062, "traffic.js:350 freight"},
{(const void*)w4123, "sides.js:11 clip"},
{(const void*)f4177, "crash.js:131 face4"},
{(const void*)w4218, "rival.js:23 function"},
{(const void*)w4287, "builder.js:123 function"},
{(const void*)w4323, "builder.js:41 function"},
{(const void*)f4382, "career.js:186 q2"},
{(const void*)w4412, "career.js:336 function"},
{(const void*)f4479, "career.js:643 enter"},
{(const void*)w4526, "career.js:771 function"},
{(const void*)w4587, "career.js:848 function"},
{(const void*)w4677, "shopcar.js:54 function"},
{(const void*)w4747, "shopollie.js:62 function"},
{(const void*)w4751, "shopollie.js:65 function"},
{(const void*)w4786, "shopollie.js:129 function"},
{(const void*)w4917, "shophome.js:109 function"},
{(const void*)f5013, "shopshed.js:215 hot3"},
{(const void*)w5094, "shopshed.js:287 function"},
{(const void*)w5112, "shoppaint.js:12 at"},
{(const void*)f5118, "shoppaint.js:32 sheet9"}, {(const void*)w5118, "shoppaint.js:32 sheet9"},
{(const void*)f5123, "shoppaint.js:40 booth"},
{(const void*)w5128, "shoppaint.js:47 function"},
{(const void*)f5129, "shoppaint.js:51 lamp7"},
{(const void*)f5208, "shopacts.js:119 rub"},
{(const void*)w5307, "shopbig.js:15 at"},
{(const void*)w5368, "main.js:64 function"},
{(const void*)f5383, "main.js:113 rivalNow"},
{(const void*)w5387, "main.js:168 function"},
{(const void*)w5505, "ready.js:14 off"},
{(const void*)w5533, "roadshape.js:84 tracksOf"},
{(const void*)f5566, "motion.js:125 thing2"},
{(const void*)w5582, "tune.js:20 function"},
{(const void*)w5591, "draw.js:38 passOn"},
{(const void*)w5641, "draw.js:161 draw"},
{(const void*)w5801, "dials2.js:284 max"},
{(const void*)w5917, "dials.js:95 ticks"},
{(const void*)w5932, "dials.js:122 live"},
{(const void*)w6070, "dials.js:381 function"},
{(const void*)w6095, "dials.js:412 live"},
{(const void*)w6109, "dials.js:457 ink"},
{(const void*)w6229, "germanyview.js:6 function"},
{(const void*)w6331, "germanydom.js:45 has"},
{(const void*)f6411, "alpsview.js:78 soil"},
{(const void*)w6436, "alpsview.js:130 stadel"},
{(const void*)w6517, "germanysights.js:97 function"},
{(const void*)w6547, "germanysights.js:150 function"},
{(const void*)w6694, "germanylittles.js:56 brassband"},
{(const void*)w6698, "germanylittles.js:65 cranes"},
{(const void*)w6731, "germanylittles.js:116 boars"},
{(const void*)w6740, "europe.js:23 juniper"},
{(const void*)w6777, "roadcars.js:8 box2"},
{(const void*)w6926, "roadknown.js:9 function"},
{(const void*)w6932, "roadroom.js:13 rate"},
{(const void*)w7035, "traffic.js:169 clear"},
{(const void*)w7094, "figure.js:58 sitguitar"},
{(const void*)w7130, "figure.js:94 hug"},
{(const void*)w7213, "wildkin.js:137 monkeyWalk"},
{(const void*)w7250, "roadside.js:52 on"},
{(const void*)w7311, "stationroom.js:22 function"},
{(const void*)w7420, "stationlocal.js:8 function"},
{(const void*)w7789, "stationlife.js:256 ladder"},
{(const void*)w7846, "africabeasts.js:123 draw"},
{(const void*)w7919, "paint.js:93 first"},
{(const void*)w8001, "roadage.js:42 worn2"},
{(const void*)w8010, "roadage.js:51 h"},
{(const void*)w8023, "roadage.js:59 h4"},
{(const void*)w8080, "roadage.js:139 dirt2"},
{(const void*)w8178, "clouds.js:50 day_"},
{(const void*)w8206, "weather.js:32 mmh"},
{(const void*)w8294, "wild.js:98 snowman"},
{(const void*)w8330, "weatherview.js:29 constructor"},
{(const void*)w8337, "weatherview.js:54 between"},
{(const void*)w8505, "alpssights.js:4 river3"},
{(const void*)w8607, "alpsvillage.js:57 function"},
{(const void*)w8676, "alpsregions.js:5 autumn"},
{(const void*)w8875, "nevadaview.js:233 function"},
{(const void*)w8985, "nevadaland.js:71 share"},
{(const void*)w9277, "nevadalittles.js:83 conjurer"},
{(const void*)w9342, "nevadalittles.js:158 prairiedogs"},
{(const void*)w9381, "nevadacity.js:14 ring"},
{(const void*)w9454, "africaplants.js:3 many2"},
{(const void*)w9506, "africaplants.js:32 mopane"},
{(const void*)w9587, "africalittles.js:60 bikeman"},
{(const void*)w9602, "africalittles.js:69 hens"},
{(const void*)w9642, "africaview.js:13 ripple"},
{(const void*)w9773, "africamarket.js:13 function"},
{(const void*)w9782, "africamarket.js:21 function"},
{(const void*)w9950, "asiaview.js:311 petrol"},
{(const void*)w10019, "asiaplaces.js:30 groves2"},
{(const void*)w10028, "asiaplaces.js:157 caverock"},
{(const void*)w10066, "asiaplaces.js:199 function"},
{(const void*)w10077, "asiaplaces.js:208 kampung"},
{(const void*)w10171, "africaplaces.js:150 marabout"},
{(const void*)w10231, "africaplaces.js:227 blanketriders"},
{(const void*)w10319, "asiabazaar.js:17 function"},
{(const void*)w10402, "asia.js:46 species"},
{(const void*)w10436, "floridaview.js:17 tint"},
{(const void*)w10519, "floridaview.js:196 balloons"},
{(const void*)f10615, "floridaview.js:350 r"}, {(const void*)w10615, "floridaview.js:350 r"},
{(const void*)w10652, "floridaplaces.js:142 rows_"},
{(const void*)w10672, "floridaplaces.js:161 function"},
{(const void*)w10679, "floridaplaces.js:167 function"},
{(const void*)w10760, "floridaplaces.js:245 function"},
{(const void*)w10831, "floridacity.js:52 function"},
{(const void*)w10860, "florida.js:51 function"},
{(const void*)w10865, "florida.js:64 species"},
{(const void*)w10932, "moonplace.js:30 roofOver"},
{(const void*)w10983, "moonstamp.js:70 low"},
{(const void*)w11051, "moontown.js:75 kid2"},
{(const void*)w11057, "moontown.js:84 swing"},
{(const void*)w11143, "mooncity.js:127 a"},
{(const void*)w11248, "moonsights.js:58 lonesuit"},
{(const void*)w11256, "moonstation.js:16 vine"},
{(const void*)w11307, "dreamview.js:97 c4"},
{(const void*)w11424, "japankit.js:82 function"},
{(const void*)w11508, "japantokyo.js:162 villa"},
{(const void*)w11533, "japansights.js:14 pole"},
{(const void*)w11562, "japanplaces.js:36 function"},
{(const void*)w11577, "japanplaces.js:50 laketorii"},
{(const void*)w11717, "japanlittles.js:109 rickshaw"},
{(const void*)w11890, "gallery.js:4 function"},
{(const void*)w11902, "rails.js:19 function"},
{(const void*)w11921, "rails.js:51 function"},
{(const void*)w11941, "mend.js:7 seamOn"},
{(const void*)w12180, "moon.js:146 function"},
{(const void*)w12349, "loose.js:26 blow"},
{(const void*)w12353, "loose.js:40 constructor"},
{(const void*)w12591, "sky.js:37 tend"},
{(const void*)w12651, "solid.js:129 function"},
{(const void*)w12670, "traffic.js:24 drv"},
{(const void*)w12679, "traffic.js:74 back"},
{(const void*)w12722, "traffic.js:160 bigear"},
{(const void*)w12730, "traffic.js:178 nose"},
{(const void*)w12751, "traffic.js:226 first"},
{(const void*)w12754, "traffic.js:231 back"},
{(const void*)w12765, "traffic.js:249 function"},
{(const void*)w12777, "traffic.js:264 nose"},
{(const void*)w12816, "traffic.js:313 nose"},
{(const void*)w12860, "traffic.js:409 first"},
{(const void*)w13059, "eight.js:80 dash"},
{(const void*)w13166, "young.js:118 dash"},
{(const void*)w13183, "young.js:336 rear"},
{(const void*)w13282, "street.js:357 dash"},
{(const void*)w13326, "icons.js:36 wheelM"},
{(const void*)w13345, "icons.js:301 dash"},
{(const void*)w13529, "hoods.js:39 draw"},
{(const void*)w13617, "mirror.js:11 get"},
{(const void*)w13728, "gl.js:50 VS"},
{(const void*)w13794, "view.js:11 function"},
{(const void*)w13808, "view.js:47 function"},
{(const void*)w13861, "clocks.js:7 function"},
{(const void*)w13870, "clocks.js:21 v"},
{(const void*)f13890, "clocks.js:65 a2"},
{(const void*)w13959, "clocks.js:292 step"},
{(const void*)w13983, "room.js:27 high"},
{(const void*)w14025, "young.js:27 door"},
{(const void*)w14036, "street.js:12 after"},
{(const void*)w14076, "icons.js:22 door"},
{(const void*)w14193, "shopthings.js:1 caliper"},
{(const void*)w14240, "shopthings.js:5 mix11"},
{(const void*)w14265, "shopthings.js:38 clip"},
{(const void*)w14343, "shopthings.js:140 brick"},
{(const void*)w14373, "shopwrecks.js:75 function"},
{(const void*)w14782, "garage.js:89 saw"},
{(const void*)w14906, "surroundlife.js:13 function"},
{(const void*)w14912, "surroundlife.js:19 function"},
{(const void*)w15010, "surroundlife.js:121 function"},
{(const void*)w15056, "surroundlife.js:170 function"},
{(const void*)w15232, "surround.js:145 function"},
{(const void*)w15341, "surround.js:286 function"},
{(const void*)w15391, "station.js:117 tune"},
{(const void*)w15393, "station.js:126 function"},
{(const void*)w15548, "announcer.js:87 function"},
{(const void*)f15581, "stage.js:81 box10"}, {(const void*)w15581, "stage.js:81 box10"},
{(const void*)f15749, "tour.js:162 d"},
{(const void*)w15985, "career.js:452 ok"},
{(const void*)w15990, "career.js:453 text"},
{(const void*)w16121, "career.js:585 stage"},
{(const void*)w16177, "career.js:836 RANK"},
{(const void*)w16204, "career.js:877 function"},
{(const void*)w16266, "career.js:925 function"},
{(const void*)w16301, "career.js:947 function"},
{(const void*)w16307, "career.js:950 function"},
{(const void*)w16341, "careerrun.js:37 leave"},
{(const void*)w16387, "shoprudy.js:1 still"},
{(const void*)w16448, "shopcar.js:26 cover"},
{(const void*)w16485, "shopmarta.js:43 function"},
{(const void*)w16607, "shopollie.js:103 function"},
{(const void*)w16628, "shopollie.js:110 function"},
{(const void*)w16650, "shopollie.js:148 function"},
{(const void*)w16747, "shopdrive.js:1 plan"},
{(const void*)w16798, "shophome.js:8 function"},
{(const void*)w16877, "shophome.js:122 function"},
{(const void*)w16936, "shopshed.js:5 rest"},
{(const void*)w17154, "shoplife.js:34 function"},
{(const void*)w17184, "shoplife.js:43 function"},
{(const void*)w17309, "shop.js:17 constructor"},
{(const void*)w17351, "shop.js:59 function"},
{(const void*)w17391, "shop.js:102 make6"},
{(const void*)w17393, "shop.js:106 person"},
{(const void*)w17410, "shop.js:116 function"},
{(const void*)w17458, "shopdeal.js:16 marks2"},
{(const void*)w17462, "shopdeal.js:17 pipe5"},
{(const void*)w17576, "firstplaces.js:12 function"},
{(const void*)w17658, "firstplaces.js:155 all"},
{(const void*)w17721, "firstevening.js:123 veil"},
{(const void*)w17722, "firstevening.js:124 outside"},
{(const void*)w17738, "firstevening.js:151 function"},
{(const void*)w17834, "tin.js:98 function"},
{(const void*)w17858, "lastweek.js:26 count"},
{(const void*)w17980, "weekcard.js:107 live"},
{(const void*)w18057, "weekcard.js:162 van"},
{(const void*)w18108, "weekcard.js:193 function"},
{(const void*)w18228, "careerview.js:181 event"},
{(const void*)w18319, "main.js:51 function"},
{(const void*)w18328, "main.js:83 function"},
{(const void*)w18456, "main.js:288 esc"},
{(const void*)w18516, "main.js:337 function"},
{(const void*)w18543, "main.js:352 function"},
{(const void*)w18545, "main.js:358 function"},
{(const void*)w18562, "main.js:393 spec"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
