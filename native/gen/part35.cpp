#include "game.hpp"
// there2 7956
Value f75(Value x_6694, Value y_6695, Box* y02_6684, Value leafy_6680) { 
return ({ const bool t776 = less(y_6695, y02_6684->v, 1); !t776 ? Value(t776) : ({ const Value t774 = leafy_6680; ({ const Value t775[] = {Value(function(w76, "", 1, {x_6694, y_6695}, 2))}; invoke(t774, NM(8), SITE(556), t775, uint32_t(1)); }); }); });
}
// function 10415
Value w186(const Call& c) { (void)c;     Value __7719 = c[0]; Value e_7720 = c[1]; 
return listed({Value((38.0 + (num(e_7720) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// function 14463
Value w221(const Call& c) { (void)c;     Value R3_8065 = c[0]; 
return Value((truthy(get(R3_8065, NM(346), SITE(2175))) ? 1.0 : 0.0));
}
// h4 14464
Value f222(double q2_8066, Value sd_8049, Value o_8044) { Globals& G = *now_; 
return ({ const Value t3338[] = {sd_8049, Value((763.0 + q2_8066)), get(o_8044, NM(78), SITE(2176)), get(o_8044, NM(86), SITE(2177))}; call(G.hash_29, undefined, t3338, uint32_t(4)); });
}
// chimney3 14580
Value f234(Value form_8115, Value r_8098, Value P14_8099, Value w_8105, double H5_8109, bool behind6_8116, Value o_8096) { 
if ((!equal(form_8115, TX(144)) && less(({ const Value t3608[] = {Value(5.0)}; call(r_8098, undefined, t3608, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t3609 = P14_8099; ({ const Value t3610[] = {Value((num(w_8105) * (less(({ const Value t3613[] = {Value(19.0)}; call(r_8098, undefined, t3613, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t3611[] = {Value(6.0)}; call(r_8098, undefined, t3611, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t3612[] = {Value(6.0)}; call(r_8098, undefined, t3612, uint32_t(1)); }))))))), Value((H5_8109 + (behind6_8116 ? (num(w_8105) * 0.2) : Jmin(2.2, (truthy(get(o_8096, NM(354), SITE(2336))) ? (num(get(o_8096, NM(354), SITE(2335))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_8116 ? (2.4 + (num(w_8105) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t3609, NM(204), SITE(2337), t3610, uint32_t(5)); }); });
}
return undefined;
}
// put5 16807
Value f271(Value kind4_8492, Value x2_8493, Value o_8494, Value c2_8318, Value items_8360) { if (missing(o_8494)) o_8494 = Value(object()); 
Value it_8495 = ({ Obj* t4325 = object(4); t4325->put(NM(9), kind4_8492); t4325->put(NM(81), add(get(c2_8318, NM(324), SITE(2754)), x2_8493)); t4325->put(NM(0), x2_8493); copyInto(t4325, o_8494); Value{t4325}; });
(void)({ const Value t4326 = items_8360; ({ const Value t4327[] = {it_8495}; invoke(t4326, NM(5), SITE(2755), t4327, uint32_t(1)); }); });
return it_8495;
}
Value w271(const Call& c) { (void)c; const Value c2_8318 = c.fn->held_()[0]; const Value items_8360 = c.fn->held_()[1]; return Value(f271(c[0], c[1], c[2], c2_8318, items_8360)); }
// bust 17451
Value f408(Value c2_9021, Value T4_9022, Value x_9023, Value y_9024, Value id_9025, Value look7_9026, Value o_9027) { Globals& G = *now_; if (missing(o_9027)) o_9027 = Value(object()); 
Value sk_9028 = ({ Value t5032 = G.SKIN2_542; element(t5032, ({ const Value t5030[] = {({ const Value t5031 = element(G.LOOK2_549, look7_9026); truthy(t5031) ? t5031 : get(G.LOOK2_549, NM(511), SITE(3293)); }), id_9025, Value(1.0)}; call(G.of_541, undefined, t5030, uint32_t(3)); })); }); Value k_9029 = ({ const Value t5033 = get(o_9027, NM(107), SITE(3294)); truthy(t5033) ? t5033 : Value(1.0); });
if (equal(get(o_9027, NM(512), SITE(3295)), Value(2.0))) {
{
(void)({ const Value t5035 = ({ const Value t5034[] = {TX(209)}; call(T4_9022, undefined, t5034, uint32_t(1)); }); set(c2_9021, NM(49), t5035, SITE(3296)); t5035; });
(void)({ const Value t5036 = c2_9021; ({ const Value t5037[] = {Value((num(x_9023) - 0.3)), Value((num(y_9024) - 0.75)), Value(0.1), Value(0.52)}; invoke(t5036, NM(235), SITE(3297), t5037, uint32_t(4)); }); });
}
} else {
if (!equal(get(o_9027, NM(512), SITE(3298)), Value(0.0))) {
{
(void)({ const Value t5039 = ({ const Value t5038[] = {TX(221)}; call(T4_9022, undefined, t5038, uint32_t(1)); }); set(c2_9021, NM(49), t5039, SITE(3299)); t5039; });
(void)({ const Value t5040 = c2_9021; invoke(t5040, NM(132), SITE(3300), nullptr, uint32_t(0)); });
(void)({ const Value t5041 = c2_9021; ({ const Value t5042[] = {Value((num(x_9023) - 0.34)), Value((num(y_9024) - 0.75))}; invoke(t5041, NM(139), SITE(3301), t5042, uint32_t(2)); }); });
(void)({ const Value t5043 = c2_9021; ({ const Value t5044[] = {Value((num(x_9023) - 0.36)), Value((num(y_9024) - 0.12))}; invoke(t5043, NM(138), SITE(3302), t5044, uint32_t(2)); }); });
(void)({ const Value t5045 = c2_9021; ({ const Value t5046[] = {Value((num(x_9023) - 0.36)), add(y_9024, Value(0.0)), Value((num(x_9023) - 0.26)), y_9024}; invoke(t5045, NM(322), SITE(3303), t5046, uint32_t(4)); }); });
(void)({ const Value t5047 = c2_9021; ({ const Value t5048[] = {Value((num(x_9023) - 0.16)), Value((num(y_9024) - 0.75))}; invoke(t5047, NM(138), SITE(3304), t5048, uint32_t(2)); }); });
(void)({ const Value t5049 = c2_9021; invoke(t5049, NM(134), SITE(3305), nullptr, uint32_t(0)); });
(void)({ const Value t5050 = c2_9021; invoke(t5050, NM(132), SITE(3306), nullptr, uint32_t(0)); });
(void)({ const Value t5051 = c2_9021; ({ const Value t5052[] = {Value((num(x_9023) - 0.25)), add(y_9024, Value(0.1)), Value(0.06), Value(0.11), Value(0.1), Value(0.0), Value(G.TAU11_534)}; invoke(t5051, NM(133), SITE(3307), t5052, uint32_t(7)); }); });
(void)({ const Value t5053 = c2_9021; invoke(t5053, NM(134), SITE(3308), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t5057 = ({ const Value t5054[] = {({ const Value t5056 = get(o_9027, NM(102), SITE(3309)); truthy(t5056) ? t5056 : ({ const Value t5055[] = {G.SHIRT_544, id_9025, Value(2.0)}; call(G.of_541, undefined, t5055, uint32_t(3)); }); })}; call(T4_9022, undefined, t5054, uint32_t(1)); }); set(c2_9021, NM(49), t5057, SITE(3310)); t5057; });
(void)({ const Value t5058 = c2_9021; invoke(t5058, NM(132), SITE(3311), nullptr, uint32_t(0)); });
(void)({ const Value t5059 = c2_9021; ({ const Value t5060[] = {Value((num(x_9023) - (0.2 * num(k_9029)))), Value((num(y_9024) - 0.7))}; invoke(t5059, NM(139), SITE(3312), t5060, uint32_t(2)); }); });
(void)({ const Value t5061 = c2_9021; ({ const Value t5062[] = {Value((num(x_9023) - (0.24 * num(k_9029)))), Value((num(y_9024) - 0.14)), Value((num(x_9023) - 0.07)), Value((num(y_9024) - 0.1))}; invoke(t5061, NM(322), SITE(3313), t5062, uint32_t(4)); }); });
(void)({ const Value t5063 = c2_9021; ({ const Value t5064[] = {add(x_9023, Value(0.06)), Value((num(y_9024) - 0.1))}; invoke(t5063, NM(138), SITE(3314), t5064, uint32_t(2)); }); });
(void)({ const Value t5065 = c2_9021; ({ const Value t5066[] = {add(x_9023, Value((0.2 * num(k_9029)))), Value((num(y_9024) - 0.16)), add(x_9023, Value((0.18 * num(k_9029)))), Value((num(y_9024) - 0.7))}; invoke(t5065, NM(322), SITE(3315), t5066, uint32_t(4)); }); });
(void)({ const Value t5067 = c2_9021; invoke(t5067, NM(134), SITE(3316), nullptr, uint32_t(0)); });
if (truthy(get(o_9027, NM(513), SITE(3317)))) {
{
(void)({ const Value t5068 = get(c2_9021, NM(49), SITE(3318)); set(c2_9021, NM(131), t5068, SITE(3319)); t5068; });
(void)({ const double t5069 = 0.085; set(c2_9021, NM(135), Value(t5069), SITE(3320)); t5069; });
(void)({ const Value t5070 = TX(70); set(c2_9021, NM(130), t5070, SITE(3321)); t5070; });
(void)({ const Value t5071[] = {c2_9021, listed({listed({x_9023, Value((num(y_9024) - 0.2))}), listed({add(x_9023, Value(0.17)), Value((num(y_9024) - 0.44))}), listed({add(x_9023, Value(0.42)), Value((num(y_9024) - 0.34))})})}; call(G.line2_548, undefined, t5071, uint32_t(2)); });
(void)({ const Value t5072 = c2_9021; invoke(t5072, NM(136), SITE(3322), nullptr, uint32_t(0)); });
(void)({ const Value t5074 = ({ const Value t5073[] = {TX(222)}; call(T4_9022, undefined, t5073, uint32_t(1)); }); set(c2_9021, NM(131), t5074, SITE(3323)); t5074; });
(void)({ const double t5075 = 0.04; set(c2_9021, NM(135), Value(t5075), SITE(3324)); t5075; });
(void)({ const Value t5076[] = {c2_9021, listed({listed({add(x_9023, Value(0.36)), Value((num(y_9024) - 0.5))}), listed({add(x_9023, Value(0.5)), Value((num(y_9024) - 0.2))})})}; call(G.line2_548, undefined, t5076, uint32_t(2)); });
(void)({ const Value t5077 = c2_9021; invoke(t5077, NM(136), SITE(3325), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5079 = ({ const Value t5078[] = {sk_9028}; call(T4_9022, undefined, t5078, uint32_t(1)); }); set(c2_9021, NM(49), t5079, SITE(3326)); t5079; });
(void)({ const Value t5080 = c2_9021; invoke(t5080, NM(132), SITE(3327), nullptr, uint32_t(0)); });
(void)({ const Value t5081 = c2_9021; ({ const Value t5082[] = {Value((num(x_9023) - 0.055)), Value((num(y_9024) - 0.13)), Value(0.1), Value(0.12)}; invoke(t5081, NM(227), SITE(3328), t5082, uint32_t(4)); }); });
(void)({ const Value t5083 = c2_9021; ({ const Value t5084[] = {add(x_9023, Value(0.01)), add(y_9024, Value(0.1)), Value((0.1 * num(k_9029))), Value((0.125 * num(k_9029))), Value((-0.12)), Value(0.0), Value(G.TAU11_534)}; invoke(t5083, NM(133), SITE(3329), t5084, uint32_t(7)); }); });
(void)({ const Value t5085 = c2_9021; invoke(t5085, NM(134), SITE(3330), nullptr, uint32_t(0)); });
(void)({ const Value t5086 = c2_9021; invoke(t5086, NM(132), SITE(3331), nullptr, uint32_t(0)); });
(void)({ const Value t5087 = c2_9021; ({ const Value t5088[] = {add(x_9023, Value((0.1 * num(k_9029)))), add(y_9024, Value(0.085)), Value(0.022), Value(0.0), Value(G.TAU11_534)}; invoke(t5087, NM(146), SITE(3332), t5088, uint32_t(5)); }); });
(void)({ const Value t5089 = c2_9021; invoke(t5089, NM(134), SITE(3333), nullptr, uint32_t(0)); });
(void)({ const Value t5092 = ({ const Value t5090[] = {({ const Value t5091[] = {G.HAIR2_543, id_9025, Value(3.0)}; call(G.of_541, undefined, t5091, uint32_t(3)); })}; call(T4_9022, undefined, t5090, uint32_t(1)); }); set(c2_9021, NM(49), t5092, SITE(3334)); t5092; });
(void)({ const Value t5093 = c2_9021; invoke(t5093, NM(132), SITE(3335), nullptr, uint32_t(0)); });
bool long3_9030 = less(({ const Value t5094[] = {Value(double(i32(num(id_9025)) | i32(0.0))), Value(55.0)}; call(G.hash_29, undefined, t5094, uint32_t(2)); }), Value(0.35), 0);
(void)({ const Value t5095 = c2_9021; ({ const Value t5096[] = {x_9023, add(y_9024, Value(0.12)), Value((0.115 * num(k_9029))), Value(0.5), Value((M_PI * (long3_9030 ? 1.35 : 1.15)))}; invoke(t5095, NM(146), SITE(3336), t5096, uint32_t(5)); }); });
(void)({ const Value t5097 = c2_9021; ({ const Value t5098[] = {Value((num(x_9023) - 0.02)), add(y_9024, Value(0.09))}; invoke(t5097, NM(138), SITE(3337), t5098, uint32_t(2)); }); });
(void)({ const Value t5099 = c2_9021; invoke(t5099, NM(134), SITE(3338), nullptr, uint32_t(0)); });
if (long3_9030) {
{
(void)({ const Value t5100 = c2_9021; invoke(t5100, NM(132), SITE(3339), nullptr, uint32_t(0)); });
(void)({ const Value t5101 = c2_9021; ({ const Value t5102[] = {Value((num(x_9023) - 0.08)), Value((num(y_9024) - 0.02)), Value(0.055), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU11_534)}; invoke(t5101, NM(133), SITE(3340), t5102, uint32_t(7)); }); });
(void)({ const Value t5103 = c2_9021; invoke(t5103, NM(134), SITE(3341), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 17514
Value w410(const Call& c) { Globals& G = *now_; (void)c;   const double id_9038 = num(c.fn->held_()[0]); const Value c2_9031 = c.fn->held_()[1]; const Value T4_9035 = c.fn->held_()[2]; const Value look7_9037 = c.fn->held_()[3];  Value p_9043 = c[0]; Value i_9044 = c[1]; 
if (less(({ const Value t5131[] = {Value(id_9038), Value(56.0), i_9044}; call(G.hash_29, undefined, t5131, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t5133 = element(p_9043, 0.0); Value t5134 = element(p_9043, 1.0); Value t5135 = add(Value((id_9038 * 7.0)), i_9044); f408(c2_9031, T4_9035, t5133, t5134, t5135, look7_9037, made(SHAPE(66), {({ const Value t5132 = element(p_9043, 2.0); !t5132.none() ? t5132 : Value(2.0); })})); });
}
return undefined;
}
// beer 22312
Value w504(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
(void)({ double t7000 = (num(x_9750) - 0.035); double t7001 = (num(y_9751) - 0.04); f494(Value(t7000), Value(t7001), 0.08, 0.13, ({ const Value t6999[] = {TX(330)}; call(tint4_9742, undefined, t6999, uint32_t(1)); }), undefined, area5_9745); });
(void)({ double t7003 = (num(x_9750) - 0.035); Value t7004 = add(y_9751, Value(0.09)); f494(Value(t7003), t7004, 0.08, 0.035, ({ const Value t7002[] = {TX(331)}; call(tint4_9742, undefined, t7002, uint32_t(1)); }), Value(false), area5_9745); });
return undefined;
}
// jack 22490
Value w551(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7199 = listed({listed({x_9750, y_9751}), listed({add(x_9750, Value(0.3)), Value(0.1)})}); f495(t7199, 0.03, ({ const Value t7198[] = {TX(384)}; call(tint4_9742, undefined, t7198, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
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
// fill 24598
Value w645(const Call& c) { (void)c;   Box* c2_10363 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_10382 = c[0]; 
(void)({ const Value t9736 = col_10382; set(c2_10363->v, NM(49), t9736, SITE(6288)); t9736; });
(void)({ const Value t9737 = c2_10363->v; invoke(t9737, NM(134), SITE(6289), nullptr, uint32_t(0)); });
return undefined;
}
// monkey 24661
Value f649(Value c2_10394_p, Value x_10395, Value y_10396, Value m0_10397, Value o_10398, Value q2_10399, double walks_10400) { Globals& G = *now_; Box* c2_10394 = box(c2_10394_p); 
Value K_10401 = f641(c2_10394->v, x_10395, y_10396, m0_10397, o_10398); const Value t9781 = K_10401; needObject(t9781); Value id_10402 = get(t9781, NM(1), SITE(6313)); Value T4_10403 = get(t9781, NM(798), SITE(6314)); Value base9_10404 = get(t9781, NM(799), SITE(6315)); Value far6_10405 = get(t9781, NM(305), SITE(6316)); Value near11_10406 = get(t9781, NM(173), SITE(6317)); Value fine_10407 = get(t9781, NM(801), SITE(6318)); Value close3_10408 = get(t9781, NM(802), SITE(6319)); Value al_10409 = get(t9781, NM(234), SITE(6320)); Value eat_10410 = get(t9781, NM(727), SITE(6321)); Value red_10411 = ({ const Value t9782 = K_10401; ({ const Value t9783[] = {get(q2_10399, NM(105), SITE(6322))}; invoke(t9782, NM(229), SITE(6323), t9783, uint32_t(1)); }); }); Value skin2_10412 = (truthy(get(q2_10399, NM(747), SITE(6324))) ? red_10411 : ({ const Value t9784[] = {red_10411, base9_10404, Value(0.12)}; call(G.blend2_702, undefined, t9784, uint32_t(3)); })); Value hand5_10413 = (truthy(get(q2_10399, NM(747), SITE(6325))) ? ({ const Value t9785[] = {({ const Value t9786[] = {base9_10404, TX(553), Value(0.45)}; call(G.blend2_702, undefined, t9786, uint32_t(3)); }), red_10411, Value(0.3)}; call(G.blend2_702, undefined, t9785, uint32_t(3)); }) : ({ const Value t9787[] = {red_10411, TX(554), Value(0.35)}; call(G.blend2_702, undefined, t9787, uint32_t(3)); })); Value B8_10414 = get(q2_10399, NM(806), SITE(6326));
(void)({ const Value t9788[] = {q2_10399}; call(G.ready_759, undefined, t9788, uint32_t(1)); });
Value look7_10415 = (truthy(({ const Value t9791 = get(K_10401, NM(726), SITE(6328)); truthy(t9791) ? t9791 : Value((less(eat_10410, Value(0.2), 1) && !truthy(get(o_10398, NM(351), SITE(6329))))); })) ? Value(0.0) : ({ const Value t9790 = get(o_10398, NM(351), SITE(6327)); !t9790.none() ? t9790 : ({ const Value t9789[] = {T4_10403, id_10402, Value(8.3), Value(0.5), Value(0.2), Value(0.66), Value(0.035), Value(1.0)}; call(G.spell_727, undefined, t9789, uint32_t(8)); }); })); Value itch_10416 = (truthy(({ const Value t9793 = get(K_10401, NM(726), SITE(6330)); truthy(t9793) ? t9793 : eat_10410; })) ? Value(0.0) : ({ const Value t9792[] = {T4_10403, id_10402, Value(19.0), Value(0.5), Value(0.35), Value(0.6), Value(0.02), Value(2.0)}; call(G.spell_727, undefined, t9792, uint32_t(8)); }));
double ph_10417 = (truthy(walks_10400) ? ({ Value t9795 = ({ const Value t9794 = get(o_10398, NM(79), SITE(6331)); truthy(t9794) ? t9794 : Value(0.0); }); (num(t9795) / G.TAU16_739); }) : 0.0); Value going2_10418 = ({ const double t9797 = walks_10400; !truthy(t9797) ? Value(t9797) : Value(({ Value t9796 = get(o_10398, NM(79), SITE(6332)); !equal(t9796, ({ 0.0; undefined; })); })); }); double bob_10419 = (truthy(going2_10418) ? (0.009 * num(({ const Value t9798[] = {Value(((ph_10417 * G.TAU16_739) * 2.0))}; call(G.sin4_740, undefined, t9798, uint32_t(1)); }))) : 0.0); Value legs_10420 = Value(array()); Value arms_10421 = Value(array()); Value paws_10422 = Value(array());
Box* N8_10423 = box(undefined); Value turn4_10424 = undefined;
if (truthy(walks_10400)) {
{
Value e_10434 = eat_10410;
(void)(N8_10423->v = listed({({ const Value t9799[] = {Value(0.258), Value(0.3), e_10434}; call(G.mix_26, undefined, t9799, uint32_t(3)); }), add(({ const Value t9800[] = {Value(0.4), Value(0.235), e_10434}; call(G.mix_26, undefined, t9800, uint32_t(3)); }), Value((bob_10419 * 0.6)))}));
(void)(turn4_10424 = Value(((-0.1) - (0.75 * num(e_10434)))));
for (Walk t9801(listed({Value(1.0), Value(0.0)})); t9801.next();) { Value f3_10435 = t9801.now();
{

Value h4_10437 = f650((truthy(f3_10435) ? 0.5 : 0.0), 0.125, 0.055, going2_10418, f3_10435, ph_10417); Value a2_10438 = f650((truthy(f3_10435) ? 0.75 : 0.25), 0.125, 0.05, going2_10418, f3_10435, ph_10417); Value H5_10439 = listed({Value(((-0.215) + (truthy(f3_10435) ? 0.025 : 0.0))), Value((0.355 + bob_10419))}); Value A4_10440 = listed({Value((0.195 + (truthy(f3_10435) ? 0.025 : 0.0))), Value(((0.37 + bob_10419) - (num(e_10434) * 0.05)))}); Value F6_10441 = listed({Value((num(({ Value t9802 = element(H5_10439, 0.0); add(t9802, element(h4_10437, 0.0)); })) - 0.01)), add(Value(0.042), element(h4_10437, 1.0))}); Value W6_10442 = listed({add(({ Value t9803 = element(A4_10440, 0.0); add(t9803, element(a2_10438, 0.0)); }), Value(0.005)), add(Value(0.034), element(a2_10438, 1.0))}); Value kn_10443 = ({ const Value t9804[] = {element(H5_10439, 0.0), element(H5_10439, 1.0), element(F6_10441, 0.0), element(F6_10441, 1.0), Value(0.172), Value(0.168), Value(1.0)}; call(G.bend_720, undefined, t9804, uint32_t(7)); }); Value el2_10444 = ({ const Value t9805[] = {element(A4_10440, 0.0), element(A4_10440, 1.0), element(W6_10442, 0.0), element(W6_10442, 1.0), Value(0.172), Value(0.17), Value((-1.0))}; call(G.bend_720, undefined, t9805, uint32_t(7)); }); double lift6_10445 = (num(element(h4_10437, 1.0)) * 1.6); double l2_10446 = (num(element(a2_10438, 1.0)) * 1.4);
(void)({ const Value t9810 = listed({listed({listed({H5_10439, listed({({ const Value t9806[] = {element(H5_10439, 0.0), element(kn_10443, 0.0), Value(0.55)}; call(G.mix_26, undefined, t9806, uint32_t(3)); }), ({ const Value t9807[] = {element(H5_10439, 1.0), element(kn_10443, 1.0), Value(0.55)}; call(G.mix_26, undefined, t9807, uint32_t(3)); })}), kn_10443, listed({({ const Value t9808[] = {element(kn_10443, 0.0), element(F6_10441, 0.0), Value(0.45)}; call(G.mix_26, undefined, t9808, uint32_t(3)); }), ({ const Value t9809[] = {element(kn_10443, 1.0), element(F6_10441, 1.0), Value(0.45)}; call(G.mix_26, undefined, t9809, uint32_t(3)); })}), F6_10441}), listed({Value((0.076 * num(B8_10414))), Value((0.062 * num(B8_10414))), Value((0.044 * num(B8_10414))), Value((0.032 * num(B8_10414))), Value((0.019 * num(B8_10414)))})})}); put(legs_10420, f3_10435, t9810); t9810; });
(void)({ const Value t9815 = listed({listed({listed({listed({Value((num(element(A4_10440, 0.0)) - 0.01)), add(element(A4_10440, 1.0), Value(0.02))}), listed({({ const Value t9811[] = {element(A4_10440, 0.0), element(el2_10444, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9811, uint32_t(3)); }), ({ const Value t9812[] = {element(A4_10440, 1.0), element(el2_10444, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9812, uint32_t(3)); })}), el2_10444, listed({({ const Value t9813[] = {element(el2_10444, 0.0), element(W6_10442, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9813, uint32_t(3)); }), ({ const Value t9814[] = {element(el2_10444, 1.0), element(W6_10442, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9814, uint32_t(3)); })}), W6_10442}), listed({Value((0.06 * num(B8_10414))), Value((0.046 * num(B8_10414))), Value((0.036 * num(B8_10414))), Value((0.029 * num(B8_10414))), Value((0.017 * num(B8_10414)))})})}); put(arms_10421, f3_10435, t9815); t9815; });
(void)({ const Value t9819 = listed({listed({listed({Value((num(element(F6_10441, 0.0)) - 0.024)), Value((num(element(F6_10441, 1.0)) - 0.024))}), listed({add(element(F6_10441, 0.0), Value(0.02)), Value(((num(element(F6_10441, 1.0)) - 0.024) - (lift6_10445 * 0.2)))}), listed({add(element(F6_10441, 0.0), Value(0.072)), ({ const Value t9816[] = {Value(0.011), Value(((num(element(F6_10441, 1.0)) - 0.031) - lift6_10445))}; call(G.max4_742, undefined, t9816, uint32_t(2)); })})}), listed({listed({Value((num(element(W6_10442, 0.0)) - 0.008)), Value((num(element(W6_10442, 1.0)) - 0.012))}), listed({add(element(W6_10442, 0.0), Value(0.024)), ({ const Value t9817[] = {Value(0.012), Value((num(element(W6_10442, 1.0)) - 0.02))}; call(G.max4_742, undefined, t9817, uint32_t(2)); })}), listed({add(element(W6_10442, 0.0), Value(0.056)), ({ const Value t9818[] = {Value(0.01), Value(((num(element(W6_10442, 1.0)) - 0.025) - l2_10446))}; call(G.max4_742, undefined, t9818, uint32_t(2)); })})})}); put(paws_10422, f3_10435, t9819); t9819; });
}
}
}
} else {
{
(void)(N8_10423->v = listed({Value(0.03), Value((0.438 + (truthy(near11_10406) ? (0.004 * num(({ const Value t9820[] = {add(Value((num(T4_10403) * 1.7)), id_10402)}; call(G.sin4_740, undefined, t9820, uint32_t(1)); }))) : 0.0)))}));
(void)(turn4_10424 = Value(((-0.12) * num(eat_10410))));
double s2_10454 = (truthy(eat_10410) ? (num(eat_10410) * num(({ const Value t9821[] = {({ const Value t9822[] = {add(Value((num(T4_10403) * 1.25)), id_10402)}; call(G.sin4_740, undefined, t9822, uint32_t(1)); }), Value((-0.35)), Value(0.1)}; call(G.ease_28, undefined, t9821, uint32_t(3)); }))) : 0.0);
for (Walk t9823(listed({Value(1.0), Value(0.0)})); t9823.next();) { Value f3_10455 = t9823.now();
{
double d_10456 = (truthy(f3_10455) ? 0.045 : 0.0); Value H5_10457 = listed({Value(((-0.09) + d_10456)), Value(0.105)}); Value kn_10458 = listed({Value((0.13 + d_10456)), Value((0.262 + (truthy(f3_10455) ? 0.012 : 0.0)))}); Value F6_10459 = listed({Value((0.088 + d_10456)), Value(0.045)}); Value A4_10460 = listed({Value((0.022 + (d_10456 * 0.6))), Value(0.375)});
Value W6_10461 = listed({Value((0.165 + d_10456)), Value((0.292 + (truthy(f3_10455) ? 0.012 : 0.0)))}); Value tip2_10462 = listed({Value((0.206 + d_10456)), Value(0.246)});
if (!truthy(f3_10455)) {
{
Value to_10464 = (truthy(eat_10410) ? listed({Value(0.115), Value(0.435)}) : listed({Value(0.0), Value(0.5)})); Value k_10465 = (truthy(eat_10410) ? Value(s2_10454) : itch_10416);
(void)(W6_10461 = listed({({ const Value t9824[] = {element(W6_10461, 0.0), element(to_10464, 0.0), k_10465}; call(G.mix_26, undefined, t9824, uint32_t(3)); }), ({ Value t9827 = ({ const Value t9825[] = {element(W6_10461, 1.0), element(to_10464, 1.0), k_10465}; call(G.mix_26, undefined, t9825, uint32_t(3)); }); add(t9827, Value((truthy(itch_10416) ? ((0.014 * num(({ const Value t9826[] = {Value((num(T4_10403) * 34.0))}; call(G.sin4_740, undefined, t9826, uint32_t(1)); }))) * num(itch_10416)) : 0.0))); })}));
(void)(tip2_10462 = listed({({ const Value t9828[] = {element(tip2_10462, 0.0), ({ Value t9829 = element(to_10464, 0.0); add(t9829, Value((truthy(eat_10410) ? 0.042 : 0.012))); }), k_10465}; call(G.mix_26, undefined, t9828, uint32_t(3)); }), ({ Value t9833 = ({ const Value t9830[] = {element(tip2_10462, 1.0), ({ Value t9831 = element(to_10464, 1.0); add(t9831, Value((truthy(eat_10410) ? 0.016 : 0.04))); }), k_10465}; call(G.mix_26, undefined, t9830, uint32_t(3)); }); add(t9833, Value((truthy(itch_10416) ? ((0.018 * num(({ const Value t9832[] = {Value((num(T4_10403) * 34.0))}; call(G.sin4_740, undefined, t9832, uint32_t(1)); }))) * num(itch_10416)) : 0.0))); })}));
}
}
Value el2_10463 = ({ const Value t9834[] = {element(A4_10460, 0.0), element(A4_10460, 1.0), element(W6_10461, 0.0), element(W6_10461, 1.0), Value(0.15), Value(0.145), Value((-1.0))}; call(G.bend_720, undefined, t9834, uint32_t(7)); });
(void)({ const Value t9839 = listed({listed({listed({H5_10457, listed({({ const Value t9835[] = {element(H5_10457, 0.0), element(kn_10458, 0.0), Value(0.55)}; call(G.mix_26, undefined, t9835, uint32_t(3)); }), ({ const Value t9836[] = {element(H5_10457, 1.0), element(kn_10458, 1.0), Value(0.62)}; call(G.mix_26, undefined, t9836, uint32_t(3)); })}), kn_10458}), listed({Value((0.085 * num(B8_10414))), Value((0.07 * num(B8_10414))), Value((0.044 * num(B8_10414)))})}), listed({listed({listed({Value((num(element(kn_10458, 0.0)) - 0.02)), add(element(kn_10458, 1.0), Value(0.008))}), listed({add(element(kn_10458, 0.0), Value(0.004)), Value((num(element(kn_10458, 1.0)) - 0.03))}), listed({add(({ const Value t9837[] = {element(kn_10458, 0.0), element(F6_10459, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9837, uint32_t(3)); }), Value(0.006)), ({ const Value t9838[] = {element(kn_10458, 1.0), element(F6_10459, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9838, uint32_t(3)); })}), F6_10459}), listed({Value((0.03 * num(B8_10414))), Value((0.042 * num(B8_10414))), Value((0.034 * num(B8_10414))), Value((0.02 * num(B8_10414)))})})}); put(legs_10420, f3_10455, t9839); t9839; });
(void)({ const Value t9844 = listed({listed({listed({A4_10460, listed({({ const Value t9840[] = {element(A4_10460, 0.0), element(el2_10463, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9840, uint32_t(3)); }), ({ const Value t9841[] = {element(A4_10460, 1.0), element(el2_10463, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9841, uint32_t(3)); })}), el2_10463, listed({({ const Value t9842[] = {element(el2_10463, 0.0), element(W6_10461, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9842, uint32_t(3)); }), ({ const Value t9843[] = {element(el2_10463, 1.0), element(W6_10461, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9843, uint32_t(3)); })}), W6_10461}), listed({Value((0.054 * num(B8_10414))), Value((0.046 * num(B8_10414))), Value((0.038 * num(B8_10414))), Value((0.031 * num(B8_10414))), Value((0.017 * num(B8_10414)))})})}); put(arms_10421, f3_10455, t9844); t9844; });
(void)({ const Value t9847 = listed({listed({listed({Value((num(element(F6_10459, 0.0)) - 0.026)), Value(0.02)}), listed({add(element(F6_10459, 0.0), Value(0.035)), Value(0.021)}), listed({add(element(F6_10459, 0.0), Value(0.1)), Value(0.013)})}), listed({W6_10461, listed({({ const Value t9845[] = {element(W6_10461, 0.0), element(tip2_10462, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9845, uint32_t(3)); }), add(({ const Value t9846[] = {element(W6_10461, 1.0), element(tip2_10462, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9846, uint32_t(3)); }), Value(0.006))}), tip2_10462})}); put(paws_10422, f3_10455, t9847); t9847; });
}
}
}
}

if (truthy(({ const Value t9848 = fine_10407; truthy(t9848) ? t9848 : get(q2_10399, NM(509), SITE(6333)); }))) {
{
(void)({ const Value t9849 = c2_10394->v; invoke(t9849, NM(132), SITE(6334), nullptr, uint32_t(0)); });
double s2_10470 = (0.05 * num(({ const Value t9850[] = {add(Value((num(({ const Value t9851 = get(o_10398, NM(720), SITE(6335)); truthy(t9851) ? t9851 : T4_10403; })) * 1.1)), id_10402)}; call(G.sin4_740, undefined, t9850, uint32_t(1)); })));
if (!truthy(get(q2_10399, NM(509), SITE(6336)))) {
{
if (truthy(walks_10400)) {
(void)({ Value t9852 = c2_10394->v; Value t9853 = listed({listed({Value((-0.29)), Value(0.43)}), listed({Value((-0.335)), Value(0.462)}), listed({Value((-0.372)), Value((0.458 + (s2_10470 * 0.3)))})}); f588(t9852, t9853, listed({Value(0.03), Value(0.03), Value(0.014)})); });
} else {
(void)({ Value t9854 = c2_10394->v; Value t9855 = listed({listed({Value((-0.21)), Value(0.05)}), listed({Value((-0.262)), Value(0.06)}), listed({Value((-0.292)), Value(0.09)})}); f588(t9854, t9855, listed({Value(0.026), Value(0.028), Value(0.014)})); });
}
}
} else {
if (truthy(walks_10400)) {
(void)({ Value t9856 = c2_10394->v; Value t9857 = listed({listed({Value((-0.28)), Value(0.42)}), listed({Value((-0.38)), Value(0.455)}), listed({Value((-0.475)), Value(0.56)}), listed({Value(((-0.5) + s2_10470)), Value(0.69)}), listed({Value(((-0.44) + (s2_10470 * 1.6))), Value(0.765)})}); f588(t9856, t9857, listed({Value(0.026), Value(0.02), Value(0.016), Value(0.014), Value(0.008)})); });
} else {
(void)({ Value t9858 = c2_10394->v; Value t9859 = listed({listed({Value((-0.19)), Value(0.035)}), listed({Value((-0.32)), Value(0.02)}), listed({Value((-0.44)), Value(0.024)}), listed({Value((-0.54)), Value((0.062 + (s2_10470 * 0.4)))}), listed({Value((-0.565)), Value((0.13 + s2_10470))})}); f588(t9858, t9859, listed({Value(0.024), Value(0.018), Value(0.015), Value(0.013), Value(0.008)})); });
}
}
(void)({ const Value t9860 = K_10401; invoke(t9860, NM(306), SITE(6337), nullptr, uint32_t(0)); });
(void)({ const Value t9861 = K_10401; ({ const Value t9862[] = {(truthy(get(q2_10399, NM(747), SITE(6338))) ? base9_10404 : ({ const Value t9863[] = {base9_10404, TX(438), Value(0.12)}; call(G.blend2_702, undefined, t9863, uint32_t(3)); }))}; invoke(t9861, NM(134), SITE(6339), t9862, uint32_t(1)); }); });
}
}
(void)({ const Value t9864 = c2_10394->v; invoke(t9864, NM(132), SITE(6340), nullptr, uint32_t(0)); });
(void)f651(element(legs_10420, 1.0), c2_10394);
(void)f651(element(arms_10421, 1.0), c2_10394);
(void)({ const Value t9865 = K_10401; invoke(t9865, NM(306), SITE(6341), nullptr, uint32_t(0)); });
(void)({ const Value t9866 = K_10401; ({ const Value t9867[] = {far6_10405}; invoke(t9866, NM(134), SITE(6342), t9867, uint32_t(1)); }); });
if (truthy(fine_10407)) {
(void)f652(1.0, c2_10394, paws_10422, K_10401, hand5_10413);
}

Value body3_10428 = (truthy(walks_10400) ? get(q2_10399, NM(736), SITE(6343)) : get(q2_10399, NM(616), SITE(6344)));
if (truthy(fine_10407)) {
{
(void)({ Value t9869 = c2_10394->v; ({ const double t9868 = (num(al_10409) * num(get(K_10401, NM(160), SITE(6345)))); set(t9869, NM(151), Value(t9868), SITE(6346)); t9868; }); });
(void)({ Value t9871 = c2_10394->v; ({ const Value t9870 = get(K_10401, NM(195), SITE(6347)); set(t9871, NM(131), t9870, SITE(6348)); t9870; }); });
(void)({ Value t9873 = c2_10394->v; ({ const double t9872 = (num(get(K_10401, NM(800), SITE(6349))) * 2.0); set(t9873, NM(135), Value(t9872), SITE(6350)); t9872; }); });
if (truthy(bob_10419)) {
(void)({ const Value t9874 = c2_10394->v; ({ const Value t9875[] = {Value(0.0), Value(bob_10419)}; invoke(t9874, NM(153), SITE(6351), t9875, uint32_t(2)); }); });
}
(void)({ const Value t9876 = c2_10394->v; ({ const Value t9877[] = {body3_10428}; invoke(t9876, NM(136), SITE(6352), t9877, uint32_t(1)); }); });
if (truthy(bob_10419)) {
(void)({ const Value t9878 = c2_10394->v; ({ const Value t9879[] = {Value(0.0), Value((-bob_10419))}; invoke(t9878, NM(153), SITE(6353), t9879, uint32_t(2)); }); });
}
(void)({ const Value t9880 = al_10409; set(c2_10394->v, NM(151), t9880, SITE(6354)); t9880; });
(void)({ const Value t9881 = c2_10394->v; invoke(t9881, NM(132), SITE(6355), nullptr, uint32_t(0)); });
(void)f651(element(legs_10420, 0.0), c2_10394);
if (truthy(walks_10400)) {
(void)f651(element(arms_10421, 0.0), c2_10394);
}
(void)({ const Value t9882 = K_10401; invoke(t9882, NM(306), SITE(6356), nullptr, uint32_t(0)); });
(void)f653(c2_10394, walks_10400, bob_10419, eat_10410, N8_10423, B8_10414);
(void)({ const Value t9883 = K_10401; invoke(t9883, NM(306), SITE(6357), nullptr, uint32_t(0)); });
}
}
Box* A3_10429 = box(al_10409);

if (truthy(bob_10419)) {
(void)({ const Value t9884 = c2_10394->v; ({ const Value t9885[] = {Value(0.0), Value(bob_10419)}; invoke(t9884, NM(153), SITE(6358), t9885, uint32_t(2)); }); });
}
(void)({ Value t9886 = add(TX(555), Value(walks_10400)); Value t9887 = listed({Value((-0.4)), Value((-0.02)), Value(0.34), Value(0.56)}); f654(t9886, t9887, Value(function(w656, "", 0, {base9_10404, Value(reinterpret_cast<uint64_t>(c2_10394), 0), body3_10428, fine_10407, Value(walks_10400)}, 2)), c2_10394, q2_10399, base9_10404, fine_10407, near11_10406, close3_10408, al_10409, A3_10429, K_10401); });
if (truthy(bob_10419)) {
(void)({ const Value t9888 = c2_10394->v; ({ const Value t9889[] = {Value(0.0), Value((-bob_10419))}; invoke(t9888, NM(153), SITE(6359), t9889, uint32_t(2)); }); });
}
if (truthy(({ const Value t9891 = ({ const Value t9890 = get(q2_10399, NM(747), SITE(6360)); !truthy(t9890) ? t9890 : fine_10407; }); !truthy(t9891) ? t9891 : Value(walks_10400); }))) {
{
(void)({ const Value t9892 = c2_10394->v; invoke(t9892, NM(132), SITE(6361), nullptr, uint32_t(0)); });
(void)({ const Value t9893 = c2_10394->v; ({ const Value t9894[] = {Value((-0.318)), Value((0.372 + bob_10419)), Value(0.017), Value(0.03), Value(0.25), Value(0.0), Value(G.TAU16_739)}; invoke(t9893, NM(133), SITE(6362), t9894, uint32_t(7)); }); });
(void)({ const Value t9895 = K_10401; ({ const Value t9896[] = {({ const Value t9897[] = {red_10411, base9_10404, Value(0.25)}; call(G.blend2_702, undefined, t9897, uint32_t(3)); })}; invoke(t9895, NM(134), SITE(6363), t9896, uint32_t(1)); }); });
}
}
(void)({ const Value t9898 = c2_10394->v; invoke(t9898, NM(132), SITE(6364), nullptr, uint32_t(0)); });
(void)f651(element(legs_10420, 0.0), c2_10394);
if (truthy(walks_10400)) {
(void)f651(element(arms_10421, 0.0), c2_10394);
}
(void)({ const Value t9899 = K_10401; ({ const Value t9900[] = {base9_10404}; invoke(t9899, NM(134), SITE(6365), t9900, uint32_t(1)); }); });
if (truthy(fine_10407)) {
(void)({ const Value t9901 = K_10401; ({ const Value t9902[] = {Value((truthy(walks_10400) ? 0.42 : 0.34)), Value(0.3)}; invoke(t9901, NM(805), SITE(6366), t9902, uint32_t(2)); }); });
}
if (truthy(close3_10408)) {
{
(void)({ const Value t9903 = c2_10394->v; invoke(t9903, NM(132), SITE(6367), nullptr, uint32_t(0)); });
if (truthy(walks_10400)) {
{
(void)({ const Value t9904 = c2_10394->v; ({ const Value t9905[] = {Value((-0.13)), Value((0.3 + bob_10419))}; invoke(t9904, NM(139), SITE(6368), t9905, uint32_t(2)); }); });
(void)({ const Value t9906 = c2_10394->v; ({ const Value t9907[] = {Value((-0.115)), Value((0.38 + bob_10419)), Value((-0.17)), Value((0.42 + bob_10419))}; invoke(t9906, NM(322), SITE(6369), t9907, uint32_t(4)); }); });
(void)({ const Value t9908 = c2_10394->v; ({ const Value t9909[] = {Value(0.125), Value((0.3 + bob_10419))}; invoke(t9908, NM(139), SITE(6370), t9909, uint32_t(2)); }); });
(void)({ const Value t9910 = c2_10394->v; ({ const Value t9911[] = {Value(0.115), Value((0.38 + bob_10419)), Value(0.16), Value((0.43 + bob_10419))}; invoke(t9910, NM(322), SITE(6371), t9911, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t9912 = c2_10394->v; ({ const Value t9913[] = {Value((-0.165)), Value(0.17)}; invoke(t9912, NM(139), SITE(6372), t9913, uint32_t(2)); }); });
(void)({ const Value t9914 = c2_10394->v; ({ const Value t9915[] = {Value((-0.09)), Value(0.235), Value(0.06), Value(0.262)}; invoke(t9914, NM(322), SITE(6373), t9915, uint32_t(4)); }); });
(void)({ const Value t9916 = c2_10394->v; ({ const Value t9917[] = {Value(0.02), Value(0.1)}; invoke(t9916, NM(139), SITE(6374), t9917, uint32_t(2)); }); });
(void)({ const Value t9918 = c2_10394->v; ({ const Value t9919[] = {Value(0.045), Value(0.15), Value(0.092), Value(0.18)}; invoke(t9918, NM(322), SITE(6375), t9919, uint32_t(4)); }); });
}
}
(void)({ const Value t9920 = K_10401; ({ const Value t9921[] = {TX(556), Value(0.006)}; invoke(t9920, NM(271), SITE(6376), t9921, uint32_t(2)); }); });
}
}
(void)f653(c2_10394, walks_10400, bob_10419, eat_10410, N8_10423, B8_10414);
(void)({ const Value t9922 = K_10401; ({ const Value t9923[] = {base9_10404}; invoke(t9922, NM(134), SITE(6377), t9923, uint32_t(1)); }); });
if (truthy(fine_10407)) {
(void)f652(0.0, c2_10394, paws_10422, K_10401, hand5_10413);
}
bool front5_10431 = less(look7_10415, Value(0.5), 1); double sq_10432 = (less(look7_10415, Value(0.0), 1) ? (front5_10431 ? (0.55 + ((0.45 * (num(look7_10415) - 0.5)) * 2.0)) : (1.0 - (num(look7_10415) * 0.8))) : 1.0); double hs_10433 = ({ double t9924 = (truthy(get(K_10401, NM(803), SITE(6378))) ? 1.24 : 1.0); (t9924 * (truthy(get(q2_10399, NM(747), SITE(6379))) ? 1.06 : 1.04)); });
(void)({ const Value t9925 = c2_10394->v; invoke(t9925, NM(54), SITE(6380), nullptr, uint32_t(0)); });
(void)({ const Value t9926 = c2_10394->v; ({ const Value t9927[] = {element(N8_10423->v, 0.0), element(N8_10423->v, 1.0)}; invoke(t9926, NM(153), SITE(6381), t9927, uint32_t(2)); }); });
if (front5_10431) {
(void)({ const Value t9928 = c2_10394->v; ({ const Value t9929[] = {Value(0.022), Value(0.0)}; invoke(t9928, NM(153), SITE(6382), t9929, uint32_t(2)); }); });
} else {
(void)({ const Value t9930 = c2_10394->v; ({ const Value t9931[] = {turn4_10424}; invoke(t9930, NM(526), SITE(6383), t9931, uint32_t(1)); }); });
}
(void)({ const Value t9932 = c2_10394->v; ({ const Value t9933[] = {Value((hs_10433 * sq_10432)), Value(hs_10433)}; invoke(t9932, NM(128), SITE(6384), t9933, uint32_t(2)); }); });
if (front5_10431) {
(void)f658(c2_10394->v, K_10401, q2_10399, skin2_10412, base9_10404);
} else {
{
(void)({ Value t9935 = ({ Value t9934 = add(TX(504), skin2_10412); add(t9934, get(K_10401, NM(195), SITE(6385))); }); Value t9936 = listed({Value((-0.14)), Value((-0.1)), Value(0.17), Value(0.22)}); f654(t9935, t9936, Value(function(w657, "", 0, {q2_10399, Value(reinterpret_cast<uint64_t>(A3_10429), 0), K_10401, Value(reinterpret_cast<uint64_t>(c2_10394), 0), fine_10407, base9_10404, m0_10397, skin2_10412, near11_10406}, 2)), c2_10394, q2_10399, base9_10404, fine_10407, near11_10406, close3_10408, al_10409, A3_10429, K_10401); });
(void)({ const Value t9937 = K_10401; ({ const Value t9938[] = {Value(0.074), Value(0.1), Value(0.0098), TX(557)}; invoke(t9937, NM(772), SITE(6386), t9938, uint32_t(4)); }); });
if (truthy(near11_10406)) {
{
(void)({ const Value t9939 = c2_10394->v; invoke(t9939, NM(132), SITE(6387), nullptr, uint32_t(0)); });
(void)({ const Value t9940 = c2_10394->v; ({ const Value t9941[] = {Value(0.121), Value(0.056)}; invoke(t9940, NM(139), SITE(6388), t9941, uint32_t(2)); }); });
(void)({ const Value t9942 = c2_10394->v; ({ const Value t9943[] = {Value(0.114), Value(0.05)}; invoke(t9942, NM(138), SITE(6389), t9943, uint32_t(2)); }); });
(void)({ const Value t9944 = K_10401; ({ const Value t9945[] = {TX(558), Value(0.006)}; invoke(t9944, NM(271), SITE(6390), t9945, uint32_t(2)); }); });
double op_10480 = (truthy(eat_10410) ? (0.006 * num(add(Value(1.0), ({ const Value t9946[] = {Value((num(T4_10403) * 9.0))}; call(G.sin4_740, undefined, t9946, uint32_t(1)); })))) : 0.0);
(void)({ const Value t9947 = c2_10394->v; invoke(t9947, NM(132), SITE(6391), nullptr, uint32_t(0)); });
(void)({ const Value t9948 = c2_10394->v; ({ const Value t9949[] = {Value((truthy(get(q2_10399, NM(747), SITE(6392))) ? 0.127 : 0.135)), Value(0.026)}; invoke(t9948, NM(139), SITE(6393), t9949, uint32_t(2)); }); });
(void)({ const Value t9950 = c2_10394->v; ({ const Value t9951[] = {Value(0.108), Value((0.013 - op_10480)), Value(0.088), Value(0.023)}; invoke(t9950, NM(322), SITE(6394), t9951, uint32_t(4)); }); });
(void)({ const Value t9952 = K_10401; ({ const Value t9953[] = {TX(559), Value(0.0055)}; invoke(t9952, NM(271), SITE(6395), t9953, uint32_t(2)); }); });
(void)({ const Value t9954 = c2_10394->v; invoke(t9954, NM(132), SITE(6396), nullptr, uint32_t(0)); });
(void)({ const Value t9955 = c2_10394->v; ({ const Value t9956[] = {Value(0.087), Value(0.088)}; invoke(t9955, NM(139), SITE(6397), t9956, uint32_t(2)); }); });
(void)({ const Value t9957 = c2_10394->v; ({ const Value t9958[] = {Value(0.08), Value(0.076), Value(0.067), Value(0.077)}; invoke(t9957, NM(322), SITE(6398), t9958, uint32_t(4)); }); });
(void)({ const Value t9959 = K_10401; ({ const Value t9960[] = {TX(560), Value(0.005)}; invoke(t9959, NM(271), SITE(6399), t9960, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t9961 = c2_10394->v; invoke(t9961, NM(61), SITE(6400), nullptr, uint32_t(0)); });
if (!truthy(walks_10400)) {
{
(void)({ const Value t9962 = c2_10394->v; invoke(t9962, NM(132), SITE(6401), nullptr, uint32_t(0)); });
(void)f651(element(arms_10421, 0.0), c2_10394);
(void)({ const Value t9963 = K_10401; invoke(t9963, NM(306), SITE(6402), nullptr, uint32_t(0)); });
(void)({ const Value t9964 = K_10401; ({ const Value t9965[] = {base9_10404}; invoke(t9964, NM(134), SITE(6403), t9965, uint32_t(1)); }); });
(void)({ const Value t9966 = K_10401; ({ const Value t9967[] = {Value(0.4), Value(0.22)}; invoke(t9966, NM(805), SITE(6404), t9967, uint32_t(2)); }); });
if (truthy(fine_10407)) {
{
(void)({ const Value t9968 = c2_10394->v; invoke(t9968, NM(132), SITE(6405), nullptr, uint32_t(0)); });
(void)({ Value t9969 = c2_10394->v; Value t9970 = element(element(paws_10422, 0.0), 1.0); f588(t9969, t9970, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t9971 = K_10401; ({ const Value t9972[] = {hand5_10413}; invoke(t9971, NM(134), SITE(6406), t9972, uint32_t(1)); }); });
if (truthy(({ const bool t9973 = less(eat_10410, Value(0.3), 1); !t9973 ? Value(t9973) : near11_10406; }))) {
{
Value t_10481 = element(element(element(paws_10422, 0.0), 1.0), 2.0);
(void)({ const Value t9974 = c2_10394->v; invoke(t9974, NM(132), SITE(6407), nullptr, uint32_t(0)); });
(void)({ const Value t9975 = c2_10394->v; ({ const Value t9976[] = {add(element(t_10481, 0.0), Value(0.004)), add(element(t_10481, 1.0), Value(0.004)), Value(0.017), Value(0.0), Value(G.TAU16_739)}; invoke(t9975, NM(146), SITE(6408), t9976, uint32_t(5)); }); });
(void)({ const Value t9977 = K_10401; ({ const Value t9978[] = {({ const Value t9979 = K_10401; ({ const Value t9980[] = {TX(561)}; invoke(t9979, NM(229), SITE(6409), t9980, uint32_t(1)); }); })}; invoke(t9977, NM(134), SITE(6410), t9978, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(close3_10408)) {
for (Walk t9981(({ const Value t9982 = element(paws_10422, 0.0); ({ const Value t9983[] = {Value(0.0), Value((truthy(walks_10400) ? 2.0 : 1.0))}; invoke(t9982, NM(187), SITE(6411), t9983, uint32_t(2)); }); })); t9981.next();) { Value p_10482 = t9981.now();
{
(void)({ const Value t9984 = c2_10394->v; invoke(t9984, NM(132), SITE(6412), nullptr, uint32_t(0)); });
for (Walk t9985(listed({Value(0.0), Value(0.014)})); t9985.next();) { Value e_10483 = t9985.now();
{
(void)({ const Value t9986 = c2_10394->v; ({ const Value t9987[] = {Value(((num(element(element(p_10482, 2.0), 0.0)) - num(e_10483)) - 0.022)), add(element(element(p_10482, 2.0), 1.0), Value(0.009))}; invoke(t9986, NM(139), SITE(6413), t9987, uint32_t(2)); }); });
(void)({ const Value t9988 = c2_10394->v; ({ const Value t9989[] = {Value(((num(element(element(p_10482, 2.0), 0.0)) - num(e_10483)) - 0.006)), Value((num(element(element(p_10482, 2.0), 1.0)) - 0.004))}; invoke(t9988, NM(138), SITE(6414), t9989, uint32_t(2)); }); });
}
}
(void)({ const Value t9990 = K_10401; ({ const Value t9991[] = {TX(562), Value(0.004)}; invoke(t9990, NM(271), SITE(6415), t9991, uint32_t(2)); }); });
}
}
}
(void)({ const Value t9992 = c2_10394->v; invoke(t9992, NM(61), SITE(6416), nullptr, uint32_t(0)); });
return undefined;
}
// slab2 27482
Value f772(Value xa_11312, Value xb_11313, Value za_11314, Value zb_11315, Value q2_11316, Value al_11317, Value X02_11285, Value X12_11286, Value c2_11278, Value css11_11280, Value PX_11283, Value PY_11284, Value world_11279) { Globals& G = *now_; if (missing(al_11317)) al_11317 = Value(1.0); 
if ((less(xb_11313, X02_11285, 0) || less(xa_11312, X12_11286, 1))) {
return undefined;
}
(void)({ const Value t12350 = c2_11278; invoke(t12350, NM(132), SITE(7964), nullptr, uint32_t(0)); });
(void)({ const Value t12351 = c2_11278; ({ Arr* t12352 = array(1); spread(t12352, f769(xa_11312, za_11314, PX_11283, PY_11284, world_11279)); const Value t12352r = invoke(t12351, NM(139), SITE(7965), t12352->a, uint32_t(t12352->n)); keep(t12352); t12352r; }); });
(void)({ const Value t12353 = c2_11278; ({ Arr* t12354 = array(1); spread(t12354, f769(xb_11313, za_11314, PX_11283, PY_11284, world_11279)); const Value t12354r = invoke(t12353, NM(138), SITE(7966), t12354->a, uint32_t(t12354->n)); keep(t12354); t12354r; }); });
(void)({ const Value t12355 = c2_11278; ({ Arr* t12356 = array(1); spread(t12356, f769(xb_11313, zb_11315, PX_11283, PY_11284, world_11279)); const Value t12356r = invoke(t12355, NM(138), SITE(7967), t12356->a, uint32_t(t12356->n)); keep(t12356); t12356r; }); });
(void)({ const Value t12357 = c2_11278; ({ Arr* t12358 = array(1); spread(t12358, f769(xa_11312, zb_11315, PX_11283, PY_11284, world_11279)); const Value t12358r = invoke(t12357, NM(138), SITE(7968), t12358->a, uint32_t(t12358->n)); keep(t12358); t12358r; }); });
(void)({ const Value t12359 = c2_11278; invoke(t12359, NM(137), SITE(7969), nullptr, uint32_t(0)); });
(void)({ const Value t12361 = ({ const Value t12360[] = {q2_11316, al_11317}; call(css11_11280, undefined, t12360, uint32_t(2)); }); set(c2_11278, NM(49), t12361, SITE(7970)); t12361; });
(void)({ const Value t12362[] = {Value(function(w773, "", 0, {c2_11278}, 2))}; call(G.plain_308, undefined, t12362, uint32_t(1)); });
return undefined;
}
Value w772(const Call& c) { (void)c; const Value X02_11285 = c.fn->held_()[0]; const Value X12_11286 = c.fn->held_()[1]; const Value c2_11278 = c.fn->held_()[2]; const Value css11_11280 = c.fn->held_()[3]; const Value PX_11283 = c.fn->held_()[4]; const Value PY_11284 = c.fn->held_()[5]; const Value world_11279 = c.fn->held_()[6]; return Value(f772(c[0], c[1], c[2], c[3], c[4], c[5], X02_11285, X12_11286, c2_11278, css11_11280, PX_11283, PY_11284, world_11279)); }
// function 27590
Value w799(const Call& c) { (void)c;   const Value K_11332 = c.fn->held_()[0]; const Value r_11346 = c.fn->held_()[1]; const Value i_11333 = c.fn->held_()[2];  Value q2_11401 = c[0]; Value e_11402 = c[1]; 
return ({ const Value t12518 = ({ Value t12517 = get(K_11332, NM(344), SITE(8052)); element(t12517, get(K_11332, NM(345), SITE(8053))); }); ({ const Value t12519[] = {Value(Jmod(num(add(q2_11401, f777(Value(40.0), i_11333))), 1.0)), Value(0.0), ({ const Value t12520 = get(i_11333, NM(401), SITE(8054)); !t12520.none() ? t12520 : Value(200.0); })}; invoke(t12518, NM(860), SITE(8055), t12519, uint32_t(3)); }); });
}
// function 27754
Value w818(const Call& c) { (void)c;     Value y_11523 = c[0]; 
return listed({listed({Value((-19.2)), y_11523}), listed({Value((-18.65)), y_11523})});
}
// n 28499
Value w907(const Call& c) { (void)c;     Value S37_11727 = c[0]; 
return ({ const Value t14120 = S37_11727; ({ const Value t14121[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t14120, NM(887), SITE(8998), t14121, uint32_t(3)); }); });
}
// function 28562
static Sleeper g919(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11753 = c[0]; 
Value a2_11754 = ({ const Value t14234 = S37_11753; ({ const Value t14235[] = {({ Obj* t14236 = object(5); copyInto(t14236, ({ const Value t14237 = S37_11753; ({ const Value t14238[] = {({ const Value t14239 = S37_11753; ({ const Value t14240[] = {TX(653), TX(16)}; invoke(t14239, NM(887), SITE(9082), t14240, uint32_t(2)); }); })}; invoke(t14237, NM(877), SITE(9083), t14238, uint32_t(1)); }); })); t14236->put(NM(115), Value(1.0)); t14236->put(NM(116), TX(974)); t14236->put(NM(113), Value(1.0)); t14236->put(NM(102), TX(823)); Value{t14236}; }), TX(35)}; invoke(t14234, NM(888), SITE(9084), t14235, uint32_t(2)); }); });
(void)({ const Value t14241 = TX(994); set(a2_11754, NM(10), t14241, SITE(9085)); t14241; });
(void)(co_await Each{({ const Value t14242 = a2_11754; ({ const Value t14243[] = {Value((num(get(S37_11753, NM(0), SITE(9086))) - 1.0)), get(S37_11753, NM(74), SITE(9087))}; invoke(t14242, NM(886), SITE(9088), t14243, uint32_t(2)); }); })});
(void)({ const double t14244 = 1.0; set(a2_11754, NM(85), Value(t14244), SITE(9089)); t14244; });
Value b_11755 = ({ const Value t14245 = S37_11753; ({ const Value t14246[] = {TX(926), Value((num(get(S37_11753, NM(0), SITE(9090))) - 0.4)), get(S37_11753, NM(74), SITE(9091)), made(SHAPE(177), {TX(260)})}; invoke(t14245, NM(895), SITE(9092), t14246, uint32_t(4)); }); });
{ double i_11757 = 0.0;
for (; (i_11757 < 2.0); (i_11757 = (i_11757 + 1.0))) {
(void)(co_await Each{({ const Value t14248 = a2_11754; ({ const Value t14249[] = {TX(995), Value(2.4)}; invoke(t14248, NM(890), SITE(9093), t14249, uint32_t(2)); }); })});
} }
double t_11756 = 0.0;
(void)({ const Value t14250 = S37_11753; ({ const Value t14251[] = {TX(965), Value((-22.0)), a2_11754}; invoke(t14250, NM(870), SITE(9094), t14251, uint32_t(3)); }); });
while ((t_11756 < 1.0)) {
{
(void)(t_11756 = ({ double t14252 = t_11756; (t14252 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t14253 = b_11755; const Value t14255 = get(t14253, NM(0), SITE(9095)); const Value t14256 = add(t14255, Value(0.3)); set(t14253, NM(0), t14256, SITE(9096)); t14256; });
(void)({ const double t14257 = (5.0 * t_11756); set(b_11755, NM(603), Value(t14257), SITE(9097)); t14257; });
}
}
(void)({ const bool t14258 = true; set(b_11755, NM(896), Value(t14258), SITE(9098)); t14258; });
if (truthy(({ const Value t14259 = S37_11753; ({ const Value t14260[] = {Value(0.35)}; invoke(t14259, NM(571), SITE(9099), t14260, uint32_t(1)); }); }))) {
{
(void)({ const Value t14261 = S37_11753; ({ const Value t14262[] = {TX(996), Value((-10.0)), made(SHAPE(185), {add(get(S37_11753, NM(0), SITE(9100)), Value(9.0)), get(G.Z_938, NM(310), SITE(9101))})}; invoke(t14261, NM(870), SITE(9102), t14262, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14263 = a2_11754; ({ const Value t14264[] = {TX(907), Value(2.0)}; invoke(t14263, NM(890), SITE(9103), t14264, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14265 = a2_11754; ({ const Value t14266[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t14265, NM(892), SITE(9104), t14266, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t14267 = a2_11754; ({ const Value t14268[] = {TX(663), Value(3.0)}; invoke(t14267, NM(890), SITE(9105), t14268, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14269 = a2_11754; ({ const Value t14270[] = {Value(1.0)}; invoke(t14269, NM(892), SITE(9106), t14270, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w919(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g919(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28656
static Sleeper g928(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11775 = c[0]; 
Value l_11776 = ({ const Value t14409[] = {S37_11775, Value(function(w929, "", 1, {}, 2)), ({ const Value t14410 = S37_11775; ({ const Value t14411[] = {Value(2.0), Value(3.0)}; invoke(t14410, NM(887), SITE(9216), t14411, uint32_t(2)); }); }), TX(35), Value(1.0)}; call(G.group_920, undefined, t14409, uint32_t(5)); });
(void)({ const Value t14412 = l_11776; ({ const Value t14413[] = {Value(function(w930, "", 1, {}, 2))}; invoke(t14412, NM(12), SITE(9217), t14413, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14414 = S37_11775; ({ Arr* t14415 = array(1); spread(t14415, ({ const Value t14416 = l_11776; ({ const Value t14417[] = {Value(function(w931, "", 2, {S37_11775}, 2))}; invoke(t14416, NM(41), SITE(9218), t14417, uint32_t(1)); }); })); const Value t14415r = invoke(t14414, NM(232), SITE(9219), t14415->a, uint32_t(t14415->n)); keep(t14415); t14415r; }); })});
Value b_11777 = ({ const Value t14418 = S37_11775; ({ const Value t14419[] = {({ const Value t14420 = S37_11775; ({ const Value t14421[] = {TX(867), TX(652), TX(888)}; invoke(t14420, NM(887), SITE(9220), t14421, uint32_t(3)); }); }), TX(32)}; invoke(t14418, NM(888), SITE(9221), t14419, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14422 = b_11777; ({ const Value t14423[] = {add(get(S37_11775, NM(0), SITE(9222)), Value(1.1)), get(S37_11775, NM(74), SITE(9223))}; invoke(t14422, NM(886), SITE(9224), t14423, uint32_t(2)); }); })});
(void)({ const double t14424 = (-1.0); set(b_11777, NM(85), Value(t14424), SITE(9225)); t14424; });
(void)(co_await Each{({ const Value t14425 = S37_11775; ({ const Value t14426[] = {({ const Value t14427 = b_11777; ({ const Value t14428[] = {TX(1006), Value(2.6)}; invoke(t14427, NM(890), SITE(9226), t14428, uint32_t(2)); }); }), ({ const Value t14429 = element(l_11776, 0.0); ({ const Value t14430[] = {TX(900), Value(2.6), made(SHAPE(171), {Value(1.0)})}; invoke(t14429, NM(890), SITE(9227), t14430, uint32_t(3)); }); })}; invoke(t14425, NM(232), SITE(9228), t14426, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14431 = b_11777; ({ const Value t14432[] = {TX(166), Value(2.0), made(SHAPE(92), {TX(308)})}; invoke(t14431, NM(890), SITE(9229), t14432, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14433 = S37_11775; ({ Arr* t14434 = array(2); t14434->push(({ const Value t14435 = b_11777; ({ const Value t14436[] = {TX(1006), Value(3.0)}; invoke(t14435, NM(890), SITE(9230), t14436, uint32_t(2)); }); })); spread(t14434, ({ const Value t14437 = l_11776; ({ const Value t14438[] = {Value(function(w932, "", 1, {}, 2))}; invoke(t14437, NM(41), SITE(9231), t14438, uint32_t(1)); }); })); const Value t14434r = invoke(t14433, NM(232), SITE(9232), t14434->a, uint32_t(t14434->n)); keep(t14434); t14434r; }); })});
(void)({ const Value t14439 = S37_11775; ({ const Value t14440[] = {({ const Value t14441 = b_11777; ({ const Value t14442[] = {Value(1.0)}; invoke(t14441, NM(892), SITE(9233), t14442, uint32_t(1)); }); })}; invoke(t14439, NM(283), SITE(9234), t14440, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14443 = S37_11775; ({ Arr* t14444 = array(1); spread(t14444, ({ const Value t14445 = l_11776; ({ const Value t14446[] = {Value(function(w933, "", 1, {}, 2))}; invoke(t14445, NM(41), SITE(9235), t14446, uint32_t(1)); }); })); const Value t14444r = invoke(t14443, NM(232), SITE(9236), t14444->a, uint32_t(t14444->n)); keep(t14444); t14444r; }); })});
co_return undefined;
}
Value w928(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g928(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29061
static Sleeper g999(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11923 = c[0]; 
Value l_11924 = ({ const Value t15349 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t15350[] = {Value(function(w1000, "", 0, {S37_11923}, 2))}; invoke(t15349, NM(41), SITE(9857), t15350, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15351 = S37_11923; ({ Arr* t15352 = array(1); spread(t15352, ({ const Value t15353 = l_11924; ({ const Value t15354[] = {Value(function(w1001, "", 2, {S37_11923}, 2))}; invoke(t15353, NM(41), SITE(9858), t15354, uint32_t(1)); }); })); const Value t15352r = invoke(t15351, NM(232), SITE(9859), t15352->a, uint32_t(t15352->n)); keep(t15352); t15352r; }); })});
for (Walk t15355(l_11924); t15355.next();) { Value a2_11927 = t15355.now();
(void)({ const double t15356 = 1.0; set(a2_11927, NM(85), Value(t15356), SITE(9860)); t15356; });
}
for (Walk t15357(listed({listed({TX(711), Value(6.0)}), listed({TX(769), Value(6.0)}), listed({TX(956), Value(6.0)}), listed({TX(931), Value(4.0)}), listed({TX(711), Value(5.0)})})); t15357.next();) { const Value t15358 = listOf(t15357.now()); Value p_11928 = element(t15358, 0.0); Value d_11929 = element(t15358, 1.0);
(void)(co_await Each{({ const Value t15359 = S37_11923; ({ Arr* t15360 = array(1); spread(t15360, ({ const Value t15361 = l_11924; ({ const Value t15362[] = {Value(function(w1002, "", 2, {S37_11923, p_11928, d_11929}, 2))}; invoke(t15361, NM(41), SITE(9861), t15362, uint32_t(1)); }); })); const Value t15360r = invoke(t15359, NM(232), SITE(9862), t15360->a, uint32_t(t15360->n)); keep(t15360); t15360r; }); })});
}
(void)(co_await Each{({ const Value t15363 = S37_11923; ({ Arr* t15364 = array(1); spread(t15364, ({ const Value t15365 = l_11924; ({ const Value t15366[] = {Value(function(w1004, "", 1, {S37_11923}, 2))}; invoke(t15365, NM(41), SITE(9863), t15366, uint32_t(1)); }); })); const Value t15364r = invoke(t15363, NM(232), SITE(9864), t15364->a, uint32_t(t15364->n)); keep(t15364); t15364r; }); })});
co_return undefined;
}
Value w999(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g999(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29509
static Sleeper g1060(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12063 = c[0]; 
Value v_12064 = (co_await Each{({ const Value t16391 = S37_12063; ({ const Value t16392[] = {made(SHAPE(218), {TX(1089)})}; invoke(t16391, NM(898), SITE(10509), t16392, uint32_t(1)); }); })});
if (!truthy(v_12064)) {
co_return undefined;
}
Value a2_12065 = ({ const Value t16393 = v_12064; ({ const Value t16394[] = {TX(665)}; invoke(t16393, NM(892), SITE(10510), t16394, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16395 = a2_12065; ({ const Value t16396[] = {add(get(v_12064, NM(508), SITE(10511)), Value(0.5)), get(v_12064, NM(77), SITE(10512))}; invoke(t16395, NM(886), SITE(10513), t16396, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16397 = a2_12065; ({ const Value t16398[] = {TX(638), Value(14.0), made(SHAPE(198), {TX(1063), Value((-1.0))})}; invoke(t16397, NM(890), SITE(10514), t16398, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16399 = a2_12065; ({ const Value t16400[] = {Value(8.0)}; invoke(t16399, NM(331), SITE(10515), t16400, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16401 = v_12064; ({ const Value t16402[] = {a2_12065}; invoke(t16401, NM(899), SITE(10516), t16402, uint32_t(1)); }); })});
(void)({ const Value t16403 = v_12064; invoke(t16403, NM(900), SITE(10517), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16404 = S37_12063; ({ const Value t16405[] = {Value(1.0)}; invoke(t16404, NM(822), SITE(10518), t16405, uint32_t(1)); }); })});
Value b_12066 = ({ const Value t16406 = S37_12063; ({ const Value t16407[] = {TX(888), TX(668)}; invoke(t16406, NM(888), SITE(10519), t16407, uint32_t(2)); }); });
(void)({ const Value t16408 = S37_12063; ({ const Value t16409[] = {TX(1034), Value((-10.0)), b_12066}; invoke(t16408, NM(870), SITE(10520), t16409, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16410 = b_12066; ({ const Value t16411[] = {add(get(v_12064, NM(330), SITE(10521)), Value(1.4)), get(v_12064, NM(77), SITE(10522)), made(SHAPE(179), {Value(true)})}; invoke(t16410, NM(886), SITE(10523), t16411, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16412 = b_12066; ({ const Value t16413[] = {TX(771), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t16412, NM(890), SITE(10524), t16413, uint32_t(3)); }); })});
Value c2_12067 = ({ const Value t16414 = v_12064; ({ const Value t16415[] = {get(a2_12065, NM(9), SITE(10525))}; invoke(t16414, NM(892), SITE(10526), t16415, uint32_t(1)); }); });
(void)({ const Value t16416 = global(NM(2), SITE(10527)); ({ const Value t16417[] = {c2_12067, made(SHAPE(225), {get(a2_12065, NM(102), SITE(10528)), get(a2_12065, NM(103), SITE(10529)), get(a2_12065, NM(104), SITE(10530)), get(a2_12065, NM(105), SITE(10531)), get(a2_12065, NM(107), SITE(10532)), get(a2_12065, NM(115), SITE(10533)), get(a2_12065, NM(116), SITE(10534)), get(a2_12065, NM(123), SITE(10535)), get(a2_12065, NM(110), SITE(10536))})}; invoke(t16416, NM(400), SITE(10537), t16417, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16418 = c2_12067; ({ const Value t16419[] = {add(get(v_12064, NM(508), SITE(10538)), Value(0.5)), get(v_12064, NM(77), SITE(10539))}; invoke(t16418, NM(886), SITE(10540), t16419, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16420 = c2_12067; ({ const Value t16421[] = {TX(907), Value(2.0)}; invoke(t16420, NM(890), SITE(10541), t16421, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16422 = c2_12067; ({ const Value t16423[] = {TX(638), Value(2.0), made(SHAPE(198), {TX(1063), Value((-1.0))})}; invoke(t16422, NM(890), SITE(10542), t16423, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16424 = S37_12063; ({ const Value t16425[] = {({ const Value t16426 = c2_12067; ({ const Value t16427[] = {TX(712), Value(2.0)}; invoke(t16426, NM(890), SITE(10543), t16427, uint32_t(2)); }); }), ({ const Value t16428 = b_12066; ({ const Value t16429[] = {TX(663), Value(3.0)}; invoke(t16428, NM(890), SITE(10544), t16429, uint32_t(2)); }); })}; invoke(t16424, NM(232), SITE(10545), t16425, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16430 = S37_12063; ({ const Value t16431[] = {({ const Value t16432 = v_12064; ({ const Value t16433[] = {c2_12067}; invoke(t16432, NM(899), SITE(10546), t16433, uint32_t(1)); }); }), ({ const Value t16434 = b_12066; invoke(t16434, NM(420), SITE(10547), nullptr, uint32_t(0)); })}; invoke(t16430, NM(232), SITE(10548), t16431, uint32_t(2)); }); })});
(void)({ const Value t16435 = v_12064; invoke(t16435, NM(900), SITE(10549), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16436 = S37_12063; ({ const Value t16437[] = {Value(1.2)}; invoke(t16436, NM(822), SITE(10550), t16437, uint32_t(1)); }); })});
(void)({ const Value t16438 = v_12064; invoke(t16438, NM(901), SITE(10551), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1060(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1060(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29849
static Sleeper g1103(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12155 = c[0]; 
Value v_12156 = (co_await Each{({ const Value t17051 = S37_12155; ({ const Value t17052[] = {made(SHAPE(218), {TX(1089)})}; invoke(t17051, NM(898), SITE(10995), t17052, uint32_t(1)); }); })});
if (!truthy(v_12156)) {
co_return undefined;
}
Value a2_12157 = ({ const Value t17053 = v_12156; ({ const Value t17054[] = {({ const Value t17055 = S37_12155; ({ const Value t17056[] = {TX(699), TX(653), TX(1118)}; invoke(t17055, NM(887), SITE(10996), t17056, uint32_t(3)); }); })}; invoke(t17053, NM(892), SITE(10997), t17054, uint32_t(1)); }); });
(void)({ const double t17057 = 0.0; set(a2_12157, NM(636), Value(t17057), SITE(10998)); t17057; });
(void)(co_await Each{({ const Value t17058 = a2_12157; ({ const Value t17059[] = {add(get(v_12156, NM(508), SITE(10999)), Value(0.5)), get(v_12156, NM(77), SITE(11000))}; invoke(t17058, NM(886), SITE(11001), t17059, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17060 = a2_12157; ({ const Value t17061[] = {TX(638), Value(13.0), made(SHAPE(198), {TX(1063), Value((-1.0))})}; invoke(t17060, NM(890), SITE(11002), t17061, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17062 = a2_12157; ({ const Value t17063[] = {TX(47), Value(1.6), made(SHAPE(171), {Value(1.0)})}; invoke(t17062, NM(890), SITE(11003), t17063, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17064 = a2_12157; ({ const Value t17065[] = {TX(47), Value(1.4), made(SHAPE(171), {Value((-1.0))})}; invoke(t17064, NM(890), SITE(11004), t17065, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17066 = v_12156; ({ const Value t17067[] = {a2_12157}; invoke(t17066, NM(899), SITE(11005), t17067, uint32_t(1)); }); })});
(void)({ const Value t17068 = v_12156; invoke(t17068, NM(900), SITE(11006), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17069 = S37_12155; ({ const Value t17070[] = {Value(1.0)}; invoke(t17069, NM(822), SITE(11007), t17070, uint32_t(1)); }); })});
(void)({ const Value t17071 = v_12156; invoke(t17071, NM(922), SITE(11008), nullptr, uint32_t(0)); });
Value b_12158 = ({ const Value t17072 = S37_12155; ({ const Value t17073[] = {TX(888), TX(668)}; invoke(t17072, NM(888), SITE(11009), t17073, uint32_t(2)); }); });
(void)({ const Value t17074 = S37_12155; ({ const Value t17075[] = {TX(1034), Value((-8.0)), b_12158}; invoke(t17074, NM(870), SITE(11010), t17075, uint32_t(3)); }); });
(void)({ const Value t17076 = TX(609); set(b_12158, NM(10), t17076, SITE(11011)); t17076; });
(void)(co_await Each{({ const Value t17077 = b_12158; ({ const Value t17078[] = {add(({ const Value t17079[] = {S37_12155}; call(G.door_922, undefined, t17079, uint32_t(1)); }), Value(6.0)), get(G.Z_938, NM(923), SITE(11012)), made(SHAPE(179), {Value(true)})}; invoke(t17077, NM(886), SITE(11013), t17078, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17080 = b_12158; ({ const Value t17081[] = {TX(904), Value(3.4)}; invoke(t17080, NM(890), SITE(11014), t17081, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17082 = b_12158; ({ const Value t17083[] = {TX(1021), Value(3.0)}; invoke(t17082, NM(890), SITE(11015), t17083, uint32_t(2)); }); })});
if (truthy(({ const Value t17084 = S37_12155; ({ const Value t17085[] = {Value(0.5)}; invoke(t17084, NM(571), SITE(11016), t17085, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t17086 = b_12158; ({ const Value t17087[] = {TX(901), Value(4.0), made(SHAPE(92), {TX(674)})}; invoke(t17086, NM(890), SITE(11017), t17087, uint32_t(3)); }); })});
Value c2_12159 = (co_await Each{({ const Value t17088[] = {S37_12155, Value((num(({ const Value t17089[] = {S37_12155}; call(G.door_922, undefined, t17089, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_5331, undefined, t17088, uint32_t(3)); })});
if (truthy(c2_12159)) {
{
(void)({ const double t17090 = (-1.0); set(b_12158, NM(85), Value(t17090), SITE(11018)); t17090; });
(void)(co_await Each{({ const Value t17091 = b_12158; ({ const Value t17092[] = {TX(452), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17091, NM(890), SITE(11019), t17092, uint32_t(3)); }); })});
(void)({ const Value t17093 = S37_12155; ({ const Value t17094[] = {TX(718), Value((-10.0)), c2_12159}; invoke(t17093, NM(870), SITE(11020), t17094, uint32_t(3)); }); });
(void)({ const Value t17095 = c2_12159; invoke(t17095, NM(922), SITE(11021), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17096 = b_12158; ({ const Value t17097[] = {TX(797), Value(2.0)}; invoke(t17096, NM(890), SITE(11022), t17097, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t17098 = b_12158; invoke(t17098, NM(420), SITE(11023), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1103(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1103(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29941
static Sleeper g1107(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12171 = c[0]; 
Value w_12172 = ({ const Value t17237 = S37_12171; ({ const Value t17238[] = {TX(652), TX(35)}; invoke(t17237, NM(888), SITE(11113), t17238, uint32_t(2)); }); }); Value t_12173 = ({ const Value t17239 = S37_12171; ({ const Value t17240[] = {({ Obj* t17241 = object(2); copyInto(t17241, ({ const Value t17242 = S37_12171; ({ const Value t17243[] = {TX(1118)}; invoke(t17242, NM(877), SITE(11114), t17243, uint32_t(1)); }); })); t17241->put(NM(636), Value(0.0)); Value{t17241}; }), TX(32)}; invoke(t17239, NM(888), SITE(11115), t17240, uint32_t(2)); }); });
(void)({ const double t17244 = 1.0; set(w_12172, NM(117), Value(t17244), SITE(11116)); t17244; });
(void)(co_await Each{({ const Value t17245 = S37_12171; ({ const Value t17246[] = {({ const Value t17247 = w_12172; ({ const Value t17248[] = {get(S37_12171, NM(0), SITE(11117)), get(S37_12171, NM(74), SITE(11118))}; invoke(t17247, NM(886), SITE(11119), t17248, uint32_t(2)); }); }), ({ const Value t17249 = t_12173; ({ const Value t17250[] = {add(get(S37_12171, NM(0), SITE(11120)), Value(1.2)), get(S37_12171, NM(74), SITE(11121))}; invoke(t17249, NM(886), SITE(11122), t17250, uint32_t(2)); }); })}; invoke(t17245, NM(232), SITE(11123), t17246, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17251 = t_12173; ({ const Value t17252[] = {add(get(S37_12171, NM(0), SITE(11124)), Value(0.5)), get(S37_12171, NM(74), SITE(11125)), made(SHAPE(179), {Value(true)})}; invoke(t17251, NM(886), SITE(11126), t17252, uint32_t(3)); }); })});
(void)({ const Value t17253 = S37_12171; ({ const Value t17254[] = {TX(967), Value((-10.0)), w_12172}; invoke(t17253, NM(870), SITE(11127), t17254, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17255 = S37_12171; ({ const Value t17256[] = {({ const Value t17257 = t_12173; ({ const Value t17258[] = {TX(908), Value(1.6), made(SHAPE(171), {Value((-1.0))})}; invoke(t17257, NM(890), SITE(11128), t17258, uint32_t(3)); }); }), ({ const Value t17259 = w_12172; ({ const Value t17260[] = {TX(908), Value(1.6), made(SHAPE(171), {Value(1.0)})}; invoke(t17259, NM(890), SITE(11129), t17260, uint32_t(3)); }); })}; invoke(t17255, NM(232), SITE(11130), t17256, uint32_t(2)); }); })});
if (truthy(({ const Value t17261 = S37_12171; ({ const Value t17262[] = {Value(0.55)}; invoke(t17261, NM(571), SITE(11131), t17262, uint32_t(1)); }); }))) {
{
(void)({ const Value t17263 = S37_12171; ({ const Value t17264[] = {TX(965), Value((-12.0)), w_12172}; invoke(t17263, NM(870), SITE(11132), t17264, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17265 = S37_12171; ({ const Value t17266[] = {({ const Value t17267 = w_12172; ({ const Value t17268[] = {TX(1129), Value(1.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17267, NM(890), SITE(11133), t17268, uint32_t(3)); }); }), ({ const Value t17269 = t_12173; ({ const Value t17270[] = {TX(907), Value(1.0)}; invoke(t17269, NM(890), SITE(11134), t17270, uint32_t(2)); }); })}; invoke(t17265, NM(232), SITE(11135), t17266, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17271 = S37_12171; ({ const Value t17272[] = {({ const Value t17273 = w_12172; ({ const Value t17274[] = {TX(1129), Value(1.2), made(SHAPE(171), {Value(1.0)})}; invoke(t17273, NM(890), SITE(11136), t17274, uint32_t(3)); }); }), ({ const Value t17275 = t_12173; ({ const Value t17276[] = {TX(986), Value(1.6)}; invoke(t17275, NM(890), SITE(11137), t17276, uint32_t(2)); }); })}; invoke(t17271, NM(232), SITE(11138), t17272, uint32_t(2)); }); })});
(void)({ const Value t17277 = S37_12171; ({ const Value t17278[] = {({ const Value t17279 = t_12173; ({ const Value t17280[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17279, NM(892), SITE(11139), t17280, uint32_t(2)); }); })}; invoke(t17277, NM(283), SITE(11140), t17278, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17281 = w_12172; ({ const Value t17282[] = {TX(667), Value(2.0)}; invoke(t17281, NM(890), SITE(11141), t17282, uint32_t(2)); }); })});
(void)({ const Value t17283 = S37_12171; ({ const Value t17284[] = {TX(946), Value((-14.0)), w_12172}; invoke(t17283, NM(870), SITE(11142), t17284, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17285 = w_12172; ({ const Value t17286[] = {TX(743), Value(3.0)}; invoke(t17285, NM(890), SITE(11143), t17286, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17287 = w_12172; ({ const Value t17288[] = {Value(1.0)}; invoke(t17287, NM(892), SITE(11144), t17288, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t17289 = 0.0; set(w_12172, NM(117), Value(t17289), SITE(11145)); t17289; });
(void)({ const double t17290 = 1.0; set(t_12173, NM(117), Value(t17290), SITE(11146)); t17290; });
Value h4_12174 = ({ const Value t17291 = S37_12171; ({ const Value t17292[] = {({ const Value t17293 = S37_12171; ({ const Value t17294[] = {TX(924), TX(653), TX(740), TX(699)}; invoke(t17293, NM(887), SITE(11147), t17294, uint32_t(4)); }); }), TX(32), get(S37_12171, NM(74), SITE(11148))}; invoke(t17291, NM(888), SITE(11149), t17292, uint32_t(3)); }); }); Value d_12175 = ({ const Value t17300 = ({ const Value t17295 = S37_12171; ({ const Value t17296[] = {Value(0.5)}; invoke(t17295, NM(571), SITE(11150), t17296, uint32_t(1)); }); }); !truthy(t17300) ? t17300 : ({ const Value t17297 = S37_12171; ({ const Value t17298[] = {({ const Value t17299[] = {S37_12171}; call(G.breed_941, undefined, t17299, uint32_t(1)); }), h4_12174}; invoke(t17297, NM(889), SITE(11151), t17298, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t17301 = S37_12171; ({ const Value t17302[] = {({ const Value t17303 = t_12173; ({ const Value t17304[] = {Value((num(element(get(S37_12171, NM(288), SITE(11152)), 1.0)) - 1.0)), get(S37_12171, NM(74), SITE(11153)), made(SHAPE(179), {Value(true)})}; invoke(t17303, NM(886), SITE(11154), t17304, uint32_t(3)); }); }), ({ const Value t17305 = h4_12174; ({ const Value t17306[] = {Value((num(element(get(S37_12171, NM(288), SITE(11155)), 1.0)) - 2.4)), get(S37_12171, NM(74), SITE(11156))}; invoke(t17305, NM(886), SITE(11157), t17306, uint32_t(2)); }); })}; invoke(t17301, NM(232), SITE(11158), t17302, uint32_t(2)); }); })});
if (truthy(d_12175)) {
{
(void)({ const bool t17308 = ({ const bool t17307 = true; set(d_12175, NM(445), Value(t17307), SITE(11159)); t17307; }); set(d_12175, NM(891), Value(t17308), SITE(11160)); t17308; });
(void)({ const Value t17309[] = {S37_12171, d_12175, Value((-8.0))}; call(G.bark_942, undefined, t17309, uint32_t(3)); });
}
}
(void)({ const Value t17310 = S37_12171; ({ const Value t17311[] = {TX(1034), Value((-8.0)), h4_12174}; invoke(t17310, NM(870), SITE(11161), t17311, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17312 = S37_12171; ({ const Value t17313[] = {({ const Value t17314 = t_12173; ({ const Value t17315[] = {TX(986), Value(2.0)}; invoke(t17314, NM(890), SITE(11162), t17315, uint32_t(2)); }); }), ({ const Value t17316 = h4_12174; ({ const Value t17317[] = {TX(743), Value(2.0)}; invoke(t17316, NM(890), SITE(11163), t17317, uint32_t(2)); }); })}; invoke(t17312, NM(232), SITE(11164), t17313, uint32_t(2)); }); })});
(void)({ const double t17318 = 0.0; set(t_12173, NM(117), Value(t17318), SITE(11165)); t17318; });
(void)({ const double t17319 = 1.0; set(h4_12174, NM(117), Value(t17319), SITE(11166)); t17319; });
(void)({ const Value t17320 = S37_12171; ({ const Value t17321[] = {({ const Value t17322 = t_12173; ({ const Value t17323[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17322, NM(892), SITE(11167), t17323, uint32_t(2)); }); })}; invoke(t17320, NM(283), SITE(11168), t17321, uint32_t(1)); }); });
if (truthy(d_12175)) {
(void)({ const bool t17325 = ({ const bool t17324 = false; set(d_12175, NM(445), Value(t17324), SITE(11169)); t17324; }); set(d_12175, NM(891), Value(t17325), SITE(11170)); t17325; });
}
(void)(co_await Each{({ const Value t17326 = h4_12174; ({ const Value t17327[] = {add(get(S37_12171, NM(0), SITE(11171)), Value(0.8)), get(S37_12171, NM(74), SITE(11172))}; invoke(t17326, NM(886), SITE(11173), t17327, uint32_t(2)); }); })});
(void)({ const double t17328 = 0.0; set(h4_12174, NM(117), Value(t17328), SITE(11174)); t17328; });
(void)({ const double t17329 = 1.0; set(w_12172, NM(117), Value(t17329), SITE(11175)); t17329; });
(void)(co_await Each{({ const Value t17330 = S37_12171; ({ const Value t17331[] = {({ const Value t17332 = w_12172; ({ const Value t17333[] = {TX(1097), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17332, NM(890), SITE(11176), t17333, uint32_t(3)); }); }), ({ const Value t17334 = h4_12174; ({ const Value t17335[] = {TX(1097), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t17334, NM(890), SITE(11177), t17335, uint32_t(3)); }); })}; invoke(t17330, NM(232), SITE(11178), t17331, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17336 = S37_12171; ({ const Value t17337[] = {({ const Value t17338 = w_12172; ({ const Value t17339[] = {Value((-1.0))}; invoke(t17338, NM(892), SITE(11179), t17339, uint32_t(1)); }); }), ({ const Value t17340 = h4_12174; ({ const Value t17341[] = {Value(1.0)}; invoke(t17340, NM(892), SITE(11180), t17341, uint32_t(1)); }); })}; invoke(t17336, NM(232), SITE(11181), t17337, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1107(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1107(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pose3 30428
Value f1169(Value p_12298, Value secs_12299, Value o_12300, Value S37_12286, Value a2_12291) { if (missing(o_12300)) o_12300 = Value(object()); 
Value t0_12301 = get(S37_12286, NM(93), SITE(11894));
return ({ const Value t18313 = a2_12291; ({ const Value t18314[] = {p_12298, Value(function(w1170, "", 0, {S37_12286, t0_12301, secs_12299}, 2)), ({ Obj* t18315 = object(2); t18315->put(NM(929), Value(60.0)); copyInto(t18315, o_12300); Value{t18315}; })}; invoke(t18313, NM(890), SITE(11895), t18314, uint32_t(3)); }); });
}
// function 31380
Value w1270(const Call& c) { (void)c;     Value a2_12610 = c[0]; Value i_12611 = c[1]; 
return Value(({ const double t20232 = (truthy(i_12611) ? (-1.0) : 1.0); set(a2_12610, NM(85), Value(t20232), SITE(13087)); t20232; }));
}
// function 41170
Value w1541(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14198 = c.fn->held_()[0];  Value l_14209 = c[0]; 
return ({ const Value t24934 = ({ const Value t24933[] = {l_14209}; call(G.split_1083, undefined, t24933, uint32_t(1)); }); ({ const Value t24935[] = {Value(function(w1542, "", 1, {ax2_14198}, 2))}; invoke(t24934, NM(41), SITE(16338), t24935, uint32_t(1)); }); });
}
// function 41983
Value w1600(const Call& c) { (void)c;   const Value A3_14535 = c.fn->held_()[0]; const Value B8_14536 = c.fn->held_()[1]; const Value base9_14283 = c.fn->held_()[2]; const Value ctx_14255 = c.fn->held_()[3]; const Value line8_14524 = c.fn->held_()[4]; const Value tone3_14273 = c.fn->held_()[5]; const double u_14281 = num(c.fn->held_()[6]);   
(void)f1596(A3_14535, B8_14536, ctx_14255);
(void)({ const Value t26172 = base9_14283; set(ctx_14255, NM(151), t26172, SITE(17356)); t26172; });
(void)({ const Value t26173 = f1597(listed({TX(1528), TX(1529), TX(1530), TX(1531)}), A3_14535, ctx_14255, tone3_14273); set(ctx_14255, NM(49), t26173, SITE(17357)); t26173; });
(void)({ const Value t26174 = ctx_14255; ({ const Value t26175[] = {TX(194)}; invoke(t26174, NM(134), SITE(17358), t26175, uint32_t(1)); }); });
(void)f1560(Value(0.6), Value(0.8), u_14281, ctx_14255, base9_14283);
(void)({ const Value t26176 = line8_14524; set(ctx_14255, NM(131), t26176, SITE(17359)); t26176; });
(void)({ const Value t26177 = ctx_14255; invoke(t26177, NM(136), SITE(17360), nullptr, uint32_t(0)); });
return undefined;
}
// at11 43836
Value f1703(Value X_15293, Value Q_15262, Value X02_15264, Value dX_15266, Value M6_15263) { Globals& G = *now_; 
return ({ const Value t27656 = element(Q_15262, ({ const Value t27655[] = {Value(Jround(((num(X_15293) - num(X02_15264)) / num(dX_15266)))), Value(0.0), M6_15263}; call(G.clamp8_1173, undefined, t27655, uint32_t(3)); })); truthy(t27656) ? t27656 : element(Q_15262, 0.0); });
}
Value w1703(const Call& c) { (void)c; const Value Q_15262 = c.fn->held_()[0]; const Value X02_15264 = c.fn->held_()[1]; const Value dX_15266 = c.fn->held_()[2]; const Value M6_15263 = c.fn->held_()[3]; return Value(f1703(c[0], Q_15262, X02_15264, dX_15266, M6_15263)); }
// family 45314
Value f1787(Value seed2_16163, Value r_16164, double i_16165, Value W6_16166) { Globals& G = *now_; 
Value key7_16167 = glue({seed2_16163, TX(102), get(r_16164, NM(1192), SITE(18927)), TX(102), Value(i_16165)});
Value l_16168 = ({ const Value t29107 = G.FAM_1246; ({ const Value t29108[] = {key7_16167}; invoke(t29107, NM(147), SITE(18928), t29108, uint32_t(1)); }); });
if (truthy(l_16168)) {
return l_16168;
}
if (less(get(G.FAM_1246, NM(148), SITE(18929)), Value(300.0), 1)) {
(void)({ const Value t29109 = G.FAM_1246; invoke(t29109, NM(149), SITE(18930), nullptr, uint32_t(0)); });
}
Box* n3_16169 = box(Value(0.0));

(void)(l_16168 = Value(array()));
bool cb_16172 = equal(get(r_16164, NM(9), SITE(18931)), TX(1587)); double R3_16173 = (cb_16172 ? (num(W6_16166) * 0.5) : (num(W6_16166) * 0.5));
if (cb_16172) {
{ double e_16178 = 0.0; double m3_16179 = (1.0 + double(i32(f1788(0.0, 2.4, seed2_16163, r_16164, i_16165, n3_16169)) | i32(0.0)));
for (; (e_16178 < m3_16179); (e_16178 = (e_16178 + 1.0))) {
{
double w_16180 = ({ double t29111 = f1788(4600.0, 8200.0, seed2_16163, r_16164, i_16165, n3_16169); (t29111 * (1.0 - (0.22 * e_16178))); });
(void)({ const Value t29112 = l_16168; ({ const Value t29113[] = {listed({TX(1593), Value(({ double t29115 = (num(W6_16166) * 0.1); (t29115 + (R3_16173 * ({ double t29114 = (0.55 + (0.38 * e_16178)); (t29114 + f1788((-0.06), 0.1, seed2_16163, r_16164, i_16165, n3_16169)); }))); })), Value(f1788((-3000.0), 4000.0, seed2_16163, r_16164, i_16165, n3_16169)), Value(w_16180), Value(({ double t29116 = f1788(0.62, 1.0, seed2_16163, r_16164, i_16165, n3_16169); (t29116 * (1.0 - (0.16 * e_16178))); })), Value(f1788(850.0, 1000.0, seed2_16163, r_16164, i_16165, n3_16169)), Value(0.9)})}; invoke(t29112, NM(5), SITE(18932), t29113, uint32_t(1)); }); });
}
} }
} else {
{ double e_16181 = 0.0; double m3_16182 = double(i32(f1788(0.0, 2.6, seed2_16163, r_16164, i_16165, n3_16169)) | i32(0.0));
for (; (e_16181 < m3_16182); (e_16181 = (e_16181 + 1.0))) {
(void)({ const Value t29118 = l_16168; ({ const Value t29119[] = {listed({TX(1597), Value(({ double t29120 = (((f1788(0.0, 1.0, seed2_16163, r_16164, i_16165, n3_16169) < 0.66) ? 1.0 : (-1.0)) * R3_16173); (t29120 * f1788(0.9, 2.1, seed2_16163, r_16164, i_16165, n3_16169)); })), Value(f1788((-2500.0), 4000.0, seed2_16163, r_16164, i_16165, n3_16169)), Value(f1789(1800.0, 4200.0, seed2_16163, r_16164, i_16165, n3_16169)), Value(f1788(0.36, 0.5, seed2_16163, r_16164, i_16165, n3_16169)), Value(f1788(980.0, 1080.0, seed2_16163, r_16164, i_16165, n3_16169)), Value(0.86)})}; invoke(t29118, NM(5), SITE(18933), t29119, uint32_t(1)); }); });
} }
}
{ double e_16183 = 0.0; double m3_16184 = Jround((cb_16172 ? f1788(5.0, 11.0, seed2_16163, r_16164, i_16165, n3_16169) : f1788(3.0, 7.0, seed2_16163, r_16164, i_16165, n3_16169)));
for (; (e_16183 < m3_16184); (e_16183 = (e_16183 + 1.0))) {
{
double side7_16185 = ((f1788(0.0, 1.0, seed2_16163, r_16164, i_16165, n3_16169) < 0.58) ? 1.0 : (-1.0)); double w_16186 = f1789((cb_16172 ? 900.0 : 480.0), (cb_16172 ? 5200.0 : 2600.0), seed2_16163, r_16164, i_16165, n3_16169);
(void)({ const Value t29122 = l_16168; ({ const Value t29123[] = {listed({TX(1598), Value(({ double t29124 = (cb_16172 ? (num(W6_16166) * 0.1) : 0.0); (t29124 + ((side7_16185 * R3_16173) * f1788((cb_16172 ? 0.5 : 0.8), (cb_16172 ? 1.9 : 3.0), seed2_16163, r_16164, i_16165, n3_16169))); })), Value(f1788((-5000.0), 5000.0, seed2_16163, r_16164, i_16165, n3_16169)), Value(w_16186), Value(f1788(0.26, 0.42, seed2_16163, r_16164, i_16165, n3_16169)), Value(f1788(980.0, 1150.0, seed2_16163, r_16164, i_16165, n3_16169)), Value(f1788(0.5, 0.85, seed2_16163, r_16164, i_16165, n3_16169))})}; invoke(t29122, NM(5), SITE(18934), t29123, uint32_t(1)); }); });
}
} }
(void)({ const Value t29125 = G.FAM_1246; ({ const Value t29126[] = {key7_16167, l_16168}; invoke(t29125, NM(150), SITE(18935), t29126, uint32_t(2)); }); });
return l_16168;
}
// mean 48729
Value f1839(double ve_16781) { Globals& G = *now_; 
double l_16782 = 0.0; double a2_16783 = 0.0; double b_16784 = 0.0;
{ double k_16785 = 0.0;
for (; (k_16785 < 9.0); (k_16785 = (k_16785 + 1.0))) {
{
Value p_16786 = f1838((({ double t30187 = Jround(({ double t30186 = ((k_16785 + 0.5) / 9.0); (t30186 * (G.TX_1343 - 1.0)); })); (t30187 * num(G.NV_1317)); }) * 3.0), Value(ve_16781), undefined);
(void)(l_16782 = ({ double t30188 = l_16782; (t30188 + (num(element(p_16786, 0.0)) / 9.0)); }));
(void)(a2_16783 = ({ double t30189 = a2_16783; (t30189 + (num(element(p_16786, 1.0)) / 9.0)); }));
(void)(b_16784 = ({ double t30190 = b_16784; (t30190 + (num(element(p_16786, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_16782), Value(a2_16783), Value(b_16784)});
}
// sea 50283
bool f1885(Box* w_17098, Box* f3_17114, Value seaAt_17199, Box* s2_17116, Value world_17095, Box* L2_17146, Box* here3_17117, Box* c2_17093, Box* yh_17122, Box* bot_17123, Value box10_17094, Box* sunEl_17129, Box* right_17124, Box* k_17113, Box* pale2_17181, Box* view10_17127, Value st4_17096, Box* sky2_17128, Box* PX_17125, Box* PY_17126, Box* dz_17106, Box* time_17108, Box* WX_17147, Box* H0_17119, Box* carX_17120) { 
double wide3_17466 = (((num(w_17098->v) * 0.5) * 2400.0) / num(f3_17114->v)); Value own__17467 = seaAt_17199; Value mid6_17469 = ({ const Value t32227[] = {s2_17116->v}; call(own__17467, undefined, t32227, uint32_t(1)); }); Value R3_17470 = f1886(1.0, own__17467, s2_17116, wide3_17466); Value Q_17471 = f1886((-1.0), own__17467, s2_17116, wide3_17466);
if (((!truthy(mid6_17469) && equal(R3_17470, null)) && equal(Q_17471, null))) {
return false;
}
return f1887(world_17095, s2_17116, L2_17146, here3_17117, c2_17093, yh_17122, bot_17123, box10_17094, w_17098, sunEl_17129, right_17124, k_17113, pale2_17181, view10_17127, f3_17114, st4_17096, sky2_17128, PX_17125, PY_17126, dz_17106, time_17108, WX_17147, H0_17119, carX_17120);
}
// function 52861
Value w2049(const Call& c) { (void)c;   Box* X_18678 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_18689 = c[0]; 
return Value((((equal(get(i_18689, NM(9), SITE(22901)), TX(42)) || equal(get(i_18689, NM(9), SITE(22902)), TX(41))) && ({ Value t35706 = X_18678->v; less(t35706, Value((num(get(i_18689, NM(81), SITE(22903))) - 5.0)), 1); })) && ({ Value t35707 = X_18678->v; less(t35707, add(get(i_18689, NM(82), SITE(22904)), Value(5.0)), 0); })));
}
// puff3 53241
Value f2084(Value x_18902, Value y_18903, Value r_18904, Value col_18905, Value a2_18906, Box* c2_17093) { Globals& G = *now_; 
Value g_18907 = ({ const Value t36320 = c2_17093->v; ({ const Value t36321[] = {x_18902, y_18903, Value(0.0), x_18902, y_18903, r_18904}; invoke(t36320, NM(236), SITE(23324), t36321, uint32_t(6)); }); });
(void)({ const Value t36322 = g_18907; ({ const Value t36323[] = {Value(0.0), ({ const Value t36324[] = {col_18905, a2_18906}; call(G.css_1312, undefined, t36324, uint32_t(2)); })}; invoke(t36322, NM(226), SITE(23325), t36323, uint32_t(2)); }); });
(void)({ const Value t36325 = g_18907; ({ const Value t36326[] = {Value(0.5), ({ const Value t36327[] = {col_18905, Value((num(a2_18906) * 0.55))}; call(G.css_1312, undefined, t36327, uint32_t(2)); })}; invoke(t36325, NM(226), SITE(23326), t36326, uint32_t(2)); }); });
(void)({ const Value t36328 = g_18907; ({ const Value t36329[] = {Value(1.0), ({ const Value t36330[] = {col_18905, Value(0.0)}; call(G.css_1312, undefined, t36330, uint32_t(2)); })}; invoke(t36328, NM(226), SITE(23327), t36329, uint32_t(2)); }); });
(void)({ const Value t36331 = g_18907; set(c2_17093->v, NM(49), t36331, SITE(23328)); t36331; });
(void)({ const Value t36332 = c2_17093->v; ({ const Value t36333[] = {Value((num(x_18902) - num(r_18904))), Value((num(y_18903) - num(r_18904))), Value((num(r_18904) * 2.0)), Value((num(r_18904) * 2.0))}; invoke(t36332, NM(235), SITE(23329), t36333, uint32_t(4)); }); });
return undefined;
}
// function 53232
Value w2193(const Call& c) { (void)c;     Value a2_19458 = c[0]; Value b_19459 = c[1]; 
return Value(({ Value t37096 = element(b_19459, 0.0); (num(t37096) - num(element(a2_19458, 0.0))); }));
}
// relief 56926
Value f2265(Value K_19911, Value n3_19912, Value z_19913, Value i0_19914, Value N8_19915, Value x02_19916, Value SP_19917, Value Y_19918) { Globals& G = *now_; 
const Value t38081 = K_19911; needObject(t38081); Value c2_19919 = get(t38081, NM(99), SITE(24497)); Value css11_19920 = get(t38081, NM(188), SITE(24498)); Value mixc12_19921 = get(t38081, NM(189), SITE(24499)); Value L2_19922 = get(t38081, NM(190), SITE(24500)); Value sd_19923 = get(get(K_19911, NM(90), SITE(24501)), NM(72), SITE(24502)); Value sun_19924 = ({ const Value t38082[] = {K_19911}; call(G.sunSide_1594, undefined, t38082, uint32_t(1)); }); double side7_19925 = (-num(sun_19924)); Value g_19926 = ({ const Value t38083[] = {K_19911}; call(G.dusk_1595, undefined, t38083, uint32_t(1)); }); Value air_19927 = ({ const Value t38084 = K_19911; ({ const Value t38085[] = {z_19913}; invoke(t38084, NM(256), SITE(24503), t38085, uint32_t(1)); }); }); double hard_19928 = ({ double t38089 = ({ double t38087 = ({ double t38086 = (0.3 + (0.7 * num(get(L2_19922, NM(222), SITE(24504))))); (t38086 * (0.35 + (0.65 * num(get(L2_19922, NM(223), SITE(24505)))))); }); double t38088 = (0.75 * num(g_19926)); Jmax(Jmax(t38087, t38088), (0.5 * num(get(L2_19922, NM(223), SITE(24506))))); }); (t38089 * (1.0 - (0.55 * num(air_19927)))); }); Value Rw_19929 = element(get(get(K_19911, NM(62), SITE(24507)), NM(573), SITE(24508)), n3_19912); Value feet2_19930 = construct(global(NM(369), SITE(24509)), nullptr, uint32_t(0)); Value dark4_19933 = ({ const Value t38090[] = {({ const Value t38091[] = {get(L2_19922, NM(62), SITE(24510)), get(L2_19922, NM(38), SITE(24511)), Value(0.4)}; call(mixc12_19921, undefined, t38091, uint32_t(3)); }), get(L2_19922, NM(238), SITE(24512)), Value((num(air_19927) * 0.6))}; call(mixc12_19921, undefined, t38090, uint32_t(3)); }); Value S37_19934 = Value(array()); Value G14_19935 = Value(array());
if ((hard_19928 < 0.05)) {
return undefined;
}
if (less(g_19926, Value(0.02), 1)) {
{
(void)({ const Value t38092 = c2_19919; invoke(t38092, NM(132), SITE(24513), nullptr, uint32_t(0)); });
{ double i_19942 = (num(N8_19915) - 1.0);
for (; (i_19942 >= 0.0); (i_19942 = (i_19942 - 1.0))) {
(void)({ const Value t38094 = c2_19919; ({ const Value t38095[] = {add(x02_19916, Value((i_19942 * num(SP_19917)))), Value(({ Value t38096 = element(Y_19918, i_19942); Jmax(num(t38096), num(f2267(Value(i_19942), i0_19914, feet2_19930, Rw_19929, K_19911, n3_19912, z_19913))); }))}; invoke(t38094, NM(138), SITE(24514), t38095, uint32_t(2)); }); });
} }
{ double i_19943 = 0.0;
for (; less(Value(i_19943), N8_19915, 0); (i_19943 = (i_19943 + 1.0))) {
(void)({ const Value t38098 = c2_19919; ({ const Value t38099[] = {add(x02_19916, Value((i_19943 * num(SP_19917)))), element(Y_19918, i_19943)}; invoke(t38098, NM(138), SITE(24515), t38099, uint32_t(2)); }); });
} }
(void)({ const Value t38100 = c2_19919; invoke(t38100, NM(137), SITE(24516), nullptr, uint32_t(0)); });
(void)({ const Value t38103 = ({ const Value t38101[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t38102 = (0.42 * num(g_19926)); (t38102 * (1.0 - (0.4 * num(air_19927)))); }))}; call(css11_19920, undefined, t38101, uint32_t(2)); }); set(c2_19919, NM(49), t38103, SITE(24517)); t38103; });
(void)({ const Value t38104 = c2_19919; invoke(t38104, NM(134), SITE(24518), nullptr, uint32_t(0)); });
}
}
{ double i_19944 = 2.0;
for (; ({ double t38106 = i_19944; (t38106 < (num(N8_19915) - 2.0)); }); (i_19944 = (i_19944 + 1.0))) {
{
if ((({ Value t38107 = f2267(Value(i_19944), i0_19914, feet2_19930, Rw_19929, K_19911, n3_19912, z_19913); (num(t38107) - num(element(Y_19918, i_19944))); }) < 7.0)) {
continue;
}
if ((((({ Value t38108 = element(Y_19918, i_19944); less(t38108, element(Y_19918, (i_19944 - 1.0)), 0); }) && ({ Value t38109 = element(Y_19918, i_19944); less(t38109, element(Y_19918, (i_19944 + 1.0)), 2); })) && ({ Value t38110 = element(Y_19918, i_19944); less(t38110, Value((num(element(Y_19918, (i_19944 - 2.0))) - 0.5)), 0); })) && ({ Value t38111 = element(Y_19918, i_19944); less(t38111, Value((num(element(Y_19918, (i_19944 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t38112 = S37_19934; ({ const Value t38113[] = {Value(i_19944)}; invoke(t38112, NM(5), SITE(24519), t38113, uint32_t(1)); }); });
} else {
if (less(({ const Value t38114[] = {sd_19923, add(Value(1740.0), n3_19912), add(i0_19914, Value(i_19944))}; call(G.hash_29, undefined, t38114, uint32_t(3)); }), Value(0.34), 0)) {
(void)({ const Value t38115 = G14_19935; ({ const Value t38116[] = {Value(i_19944)}; invoke(t38115, NM(5), SITE(24520), t38116, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t38117 = c2_19919; invoke(t38117, NM(132), SITE(24521), nullptr, uint32_t(0)); });
for (Walk t38118(S37_19934); t38118.next();) { Value i_19945 = t38118.now();
{
Value x_19946 = add(x02_19916, Value((num(i_19945) * num(SP_19917)))); Value foot7_19947 = f2267(i_19945, i0_19914, feet2_19930, Rw_19929, K_19911, n3_19912, z_19913); double len_19948 = (num(foot7_19947) - num(element(Y_19918, i_19945))); Value j_19949 = add(i0_19914, i_19945); double lean5_19950 = ((side7_19925 * len_19948) * (0.1 + (0.3 * num(({ const Value t38119[] = {sd_19923, add(Value(1741.0), n3_19912), j_19949}; call(G.hash_29, undefined, t38119, uint32_t(3)); })))));
Value e_19951 = i_19945;
(void)({ const Value t38120 = c2_19919; ({ const Value t38121[] = {x_19946, element(Y_19918, i_19945)}; invoke(t38120, NM(139), SITE(24522), t38121, uint32_t(2)); }); });
while ((((less(add(e_19951, Value(side7_19925)), Value(0.0), 1) && ({ Value t38122 = add(e_19951, Value(side7_19925)); less(t38122, Value((num(N8_19915) - 1.0)), 0); })) && (std::fabs((num(e_19951) - num(i_19945))) < 14.0)) && ({ Value t38123 = element(Y_19918, add(e_19951, Value(side7_19925))); less(t38123, Value((num(element(Y_19918, e_19951)) - 1.0)), 3); }))) {
{
(void)(e_19951 = add(e_19951, Value(side7_19925)));
(void)({ const Value t38124 = c2_19919; ({ const Value t38125[] = {add(x02_19916, Value((num(e_19951) * num(SP_19917)))), element(Y_19918, e_19951)}; invoke(t38124, NM(138), SITE(24523), t38125, uint32_t(2)); }); });
}
}
Value xe_19952 = add(x02_19916, Value((num(e_19951) * num(SP_19917))));
(void)({ const Value t38126 = c2_19919; ({ const Value t38127[] = {add(xe_19952, Value((side7_19925 * 3.0))), ({ const Value t38128[] = {element(Y_19918, e_19951), foot7_19947, Value(0.55)}; call(G.mix_26, undefined, t38128, uint32_t(3)); })}; invoke(t38126, NM(138), SITE(24524), t38127, uint32_t(2)); }); });
{ double q2_19953 = 1.0;
for (; (q2_19953 < 6.0); (q2_19953 = (q2_19953 + 1.0))) {
(void)({ const Value t38130 = c2_19919; ({ const Value t38131[] = {({ const Value t38132[] = {xe_19952, add(x_19946, Value(lean5_19950)), Value((q2_19953 / 6.0))}; call(G.mix_26, undefined, t38132, uint32_t(3)); }), Value((num(foot7_19947) - (len_19948 * (truthy(double(i32(q2_19953) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t38133[] = {sd_19923, Value((1743.0 + q2_19953)), j_19949}; call(G.hash_29, undefined, t38133, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t38134[] = {sd_19923, Value((1743.0 + q2_19953)), j_19949}; call(G.hash_29, undefined, t38134, uint32_t(3)); }))))))))}; invoke(t38130, NM(138), SITE(24525), t38131, uint32_t(2)); }); });
} }
{ double q2_19954 = 5.0;
for (; (q2_19954 > 0.0); (q2_19954 = (q2_19954 - 1.0))) {
{
double u_19955 = (q2_19954 / 5.0);
(void)({ const Value t38136 = c2_19919; ({ const Value t38137[] = {({ Value t38138 = add(x_19946, Value((lean5_19950 * u_19955))); add(t38138, Value(((side7_19925 * (truthy(double(i32(q2_19954) & i32(1.0))) ? 0.07 : (-0.05))) * len_19948))); }), ({ Value t38140 = element(Y_19918, i_19945); add(t38140, Value(((len_19948 * u_19955) * (0.86 + (0.1 * num(({ const Value t38139[] = {sd_19923, Value((1742.0 + q2_19954)), j_19949}; call(G.hash_29, undefined, t38139, uint32_t(3)); }))))))); })}; invoke(t38136, NM(138), SITE(24526), t38137, uint32_t(2)); }); });
}
} }
(void)({ const Value t38141 = c2_19919; invoke(t38141, NM(137), SITE(24527), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38143 = ({ const Value t38142[] = {dark4_19933, Value((0.56 * hard_19928))}; call(css11_19920, undefined, t38142, uint32_t(2)); }); set(c2_19919, NM(49), t38143, SITE(24528)); t38143; });
(void)({ const Value t38144 = c2_19919; invoke(t38144, NM(134), SITE(24529), nullptr, uint32_t(0)); });
(void)({ const Value t38145 = c2_19919; invoke(t38145, NM(132), SITE(24530), nullptr, uint32_t(0)); });
for (Walk t38146(G14_19935); t38146.next();) { Value i_19956 = t38146.now();
{
Value x_19957 = add(add(x02_19916, Value((num(i_19956) * num(SP_19917)))), Value(2.0)); Value foot7_19958 = f2267(i_19956, i0_19914, feet2_19930, Rw_19929, K_19911, n3_19912, z_19913); Value j_19959 = add(i0_19914, i_19956); double len_19960 = ({ double t38148 = (num(foot7_19958) - num(element(Y_19918, i_19956))); (t38148 * (0.3 + (0.4 * num(({ const Value t38147[] = {sd_19923, add(Value(1751.0), n3_19912), j_19959}; call(G.hash_29, undefined, t38147, uint32_t(3)); }))))); }); double w_19961 = (1.4 + (len_19960 * 0.1)); double d_19962 = (((num(({ const Value t38149[] = {sd_19923, add(Value(1752.0), n3_19912), j_19959}; call(G.hash_29, undefined, t38149, uint32_t(3)); })) - 0.5) * len_19960) * 0.4); Value y_19963 = ({ Value t38150 = element(Y_19918, i_19956); add(t38150, Value(((num(foot7_19958) - num(element(Y_19918, i_19956))) * 0.1))); });
(void)({ const Value t38151 = c2_19919; ({ const Value t38152[] = {x_19957, y_19963}; invoke(t38151, NM(139), SITE(24531), t38152, uint32_t(2)); }); });
(void)({ const Value t38153 = c2_19919; ({ const Value t38154[] = {add(add(x_19957, Value((d_19962 * 0.5))), Value((w_19961 * side7_19925))), add(y_19963, Value((len_19960 * 0.5)))}; invoke(t38153, NM(138), SITE(24532), t38154, uint32_t(2)); }); });
(void)({ const Value t38155 = c2_19919; ({ const Value t38156[] = {add(add(x_19957, Value(d_19962)), Value(((w_19961 * side7_19925) * 0.6))), add(y_19963, Value(len_19960))}; invoke(t38155, NM(138), SITE(24533), t38156, uint32_t(2)); }); });
(void)({ const Value t38157 = c2_19919; ({ const Value t38158[] = {add(x_19957, Value((d_19962 * 0.5))), add(y_19963, Value((len_19960 * 0.55)))}; invoke(t38157, NM(138), SITE(24534), t38158, uint32_t(2)); }); });
(void)({ const Value t38159 = c2_19919; invoke(t38159, NM(137), SITE(24535), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38161 = ({ const Value t38160[] = {dark4_19933, Value((0.38 * hard_19928))}; call(css11_19920, undefined, t38160, uint32_t(2)); }); set(c2_19919, NM(49), t38161, SITE(24536)); t38161; });
(void)({ const Value t38162 = c2_19919; invoke(t38162, NM(134), SITE(24537), nullptr, uint32_t(0)); });
(void)({ const Value t38163 = c2_19919; invoke(t38163, NM(132), SITE(24538), nullptr, uint32_t(0)); });
for (Walk t38164(G14_19935); t38164.next();) { Value i_19964 = t38164.now();
{
Value j_19965 = add(i0_19914, i_19964); Value h4_19966 = ({ const Value t38165[] = {sd_19923, add(Value(1753.0), n3_19912), j_19965}; call(G.hash_29, undefined, t38165, uint32_t(3)); }); Value foot7_19967 = f2267(i_19964, i0_19914, feet2_19930, Rw_19929, K_19911, n3_19912, z_19913);
if (less(h4_19966, Value(0.5), 1)) {
continue;
}
double x_19968 = (num(add(x02_19916, Value((num(i_19964) * num(SP_19917))))) - 3.0); Value y_19969 = ({ Value t38167 = element(Y_19918, i_19964); add(t38167, Value(({ double t38166 = (num(foot7_19967) - num(element(Y_19918, i_19964))); (t38166 * (0.24 + (0.4 * num(h4_19966)))); }))); }); double l_19970 = (5.0 + (12.0 * num(h4_19966)));
(void)({ const Value t38168 = c2_19919; ({ const Value t38169[] = {Value(x_19968), y_19969}; invoke(t38168, NM(139), SITE(24539), t38169, uint32_t(2)); }); });
(void)({ const Value t38170 = c2_19919; ({ const Value t38171[] = {Value((x_19968 + l_19970)), add(y_19969, Value((l_19970 * 0.3)))}; invoke(t38170, NM(138), SITE(24540), t38171, uint32_t(2)); }); });
(void)({ const Value t38172 = c2_19919; ({ const Value t38173[] = {Value((x_19968 + (l_19970 * 0.7))), add(y_19969, Value((l_19970 * 0.5)))}; invoke(t38172, NM(138), SITE(24541), t38173, uint32_t(2)); }); });
(void)({ const Value t38174 = c2_19919; invoke(t38174, NM(137), SITE(24542), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38179 = ({ const Value t38175[] = {({ const Value t38176[] = {get(L2_19922, NM(238), SITE(24543)), ({ const Value t38177 = L2_19922; ({ const Value t38178[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t38177, NM(229), SITE(24544), t38178, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_19927))))}; call(mixc12_19921, undefined, t38176, uint32_t(3)); }), Value((0.24 * hard_19928))}; call(css11_19920, undefined, t38175, uint32_t(2)); }); set(c2_19919, NM(49), t38179, SITE(24545)); t38179; });
(void)({ const Value t38180 = c2_19919; invoke(t38180, NM(134), SITE(24546), nullptr, uint32_t(0)); });
return undefined;
}
// graze 64673
Value f2459(Value K_21256, Value q2_21257, Value T4_21258, Value kind3_21259, Value n3_21260, double wide3_21261, Value o_21262) { Globals& G = *now_; if (missing(o_21262)) o_21262 = Value(object()); 
double dir_21263 = (less(({ const Value t40968 = T4_21258; ({ const Value t40969[] = {Value(31.0)}; invoke(t40968, NM(97), SITE(26236), t40969, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_21264 = box(Value(0.0));
for (bool t40970 = false;; t40970 = true) { if (t40970) { j_21264 = box(j_21264->v); (j_21264->v = Value((num(j_21264->v) + 1.0)));
 } if (!less(j_21264->v, n3_21260, 0)) break;
{
Value r_21265 = Value(function(w2460, "r", 1, {q2_21257, Value(reinterpret_cast<uint64_t>(j_21264), 0)}, 2)); Value k_21266 = (truthy(({ const Value t40972 = global(NM(126), SITE(26238)); ({ const Value t40973[] = {kind3_21259}; invoke(t40972, NM(1505), SITE(26239), t40973, uint32_t(1)); }); })) ? element(kind3_21259, ({ Value t40971 = j_21264->v; Jmod(num(t40971), num(lengthOf(kind3_21259, SITE(26237)))); })) : kind3_21259); Value X02_21267 = ({ Value t40975 = ({ Value t40974 = get(q2_21257, NM(81), SITE(26240)); add(t40974, Value((((num(add(j_21264->v, Value(0.5))) / num(n3_21260)) - 0.5) * wide3_21261))); }); add(t40975, Value(((((num(f2460(Value(1.0), q2_21257, j_21264)) - 0.5) * wide3_21261) / num(n3_21260)) * 0.7))); }); Value z_21268 = ({ Value t40977 = get(q2_21257, NM(74), SITE(26241)); add(t40977, Value(({ double t40976 = (num(f2460(Value(2.0), q2_21257, j_21264)) - 0.5); (t40976 * (less(get(q2_21257, NM(74), SITE(26243)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_21257, NM(74), SITE(26242))) - 52.0) * 1.2)) : 1.0)); }))); }); double P14_21269 = (13.0 + (12.0 * num(f2460(Value(3.0), q2_21257, j_21264)))); Value u_21270 = ({ double t40978 = (num(get(K_21256, NM(94), SITE(26244))) / P14_21269); add(Value(t40978), f2460(Value(4.0), q2_21257, j_21264)); }); double i_21271 = std::floor(num(u_21270)); double t_21272 = (num(u_21270) - i_21271); double W6_21273 = 0.34; Value st4_21274 = ({ const Value t40979 = get(o_21262, NM(370), SITE(26245)); !t40979.none() ? t40979 : Value(2.4); }); double dn_21275 = ((Jmod(i_21271, 8.0) < 4.0) ? 1.0 : (-1.0)); double base9_21276 = ({ double t40980 = (((Jmod(i_21271, 8.0) < 4.0) ? Jmod(i_21271, 8.0) : (8.0 - Jmod(i_21271, 8.0))) * num(st4_21274)); (t40980 - (2.0 * num(st4_21274))); }); Value go4_21277 = ({ const Value t40981[] = {Value(t_21272), Value(0.0), Value(W6_21273)}; call(G.ease_28, undefined, t40981, uint32_t(3)); }); Value X_21278 = add(X02_21267, Value((dir_21263 * (base9_21276 + ((dn_21275 * num(go4_21277)) * num(st4_21274)))))); bool on13_21279 = (t_21272 < W6_21273);
double d_21280 = ((dir_21263 * dn_21275) * ((less(f2460(Value(5.0), q2_21257, j_21264), Value(0.22), 0) && !truthy(get(o_21262, NM(1506), SITE(26246)))) ? (-1.0) : 1.0)); bool back4_21281 = !(d_21280 == (dir_21263 * dn_21275));
if (!truthy(({ const Value t40982[] = {K_21256, X_21278, z_21268}; call(G.sees_1839, undefined, t40982, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t40983 = K_21256; ({ const Value t40984[] = {k_21266, X_21278, z_21268, ({ Obj* t40985 = object(6); t40985->put(NM(85), Value(d_21280)); t40985->put(NM(79), (on13_21279 ? Value(((num(go4_21277) * num(st4_21274)) * (back4_21281 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t40985->put(NM(727), Value((on13_21279 ? 0.12 : (truthy(get(o_21262, NM(603), SITE(26247))) ? 0.0 : (less(f2460(Value((6.0 + Jmod(i_21271, 5.0))), q2_21257, j_21264), Value(0.72), 0) ? ({ Value t40988 = ({ const Value t40986[] = {Value(t_21272), Value(W6_21273), Value((W6_21273 + 0.14))}; call(G.ease_28, undefined, t40986, uint32_t(3)); }); (num(t40988) * num(({ const Value t40987[] = {Value(t_21272), Value(1.0), Value(0.9)}; call(G.ease_28, undefined, t40987, uint32_t(3)); }))); }) : 0.06))))); t40985->put(NM(720), Value(({ double t40989 = (num(get(K_21256, NM(94), SITE(26248))) * 1.3); (t40989 + (num(j_21264->v) * 2.0)); }))); t40985->put(NM(107), Value(({ Value t40993 = ({ const Value t40990 = get(o_21262, NM(107), SITE(26249)); truthy(t40990) ? t40990 : Value(1.0); }); (num(t40993) * (({ Value t40992 = f2460(Value(9.0), q2_21257, j_21264); less(t40992, ({ const Value t40991 = get(o_21262, NM(803), SITE(26250)); !t40991.none() ? t40991 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f2460(Value(10.0), q2_21257, j_21264)))))); }))); copyInto(t40985, ({ const Value t40999 = ({ Value t40995; t40995 = ({ const Value t40996 = o_21262; const Value t40997 = get(t40996, NM(932), SITE(26251)); if (t40997.none()) goto L40994; ({ const Value t40998[] = {j_21264->v, r_21265}; call(t40997, t40996, t40998, uint32_t(2)); }); }); L40994: t40995; }); truthy(t40999) ? t40999 : Value(object()); })); Value{t40985}; })}; invoke(t40983, NM(914), SITE(26252), t40984, uint32_t(4)); }); });
}
} }
return undefined;
}
// bicycle 64715
Value f2464(Value K_21312, double X_21313, Value z_21314, double dir_21315, double roll4_21316, Value load_21317, Value i_21318) { Globals& G = *now_; 
(void)({ const Value t41056 = K_21312; ({ const Value t41057[] = {made(SHAPE(415), {TX(1826), Value(X_21313), Value(dir_21315), Value(4.0), Value(1.8), ({ Value t41058 = listed({TX(1656), TX(1827), TX(1828)}); element(t41058, Jmod(num(i_21318), 3.0)); }), Value(roll4_21316), Value(1.0), Value(true)}), z_21314, get(get(K_21312, NM(90), SITE(26290)), NM(338), SITE(26291))}; invoke(t41056, NM(1442), SITE(26292), t41057, uint32_t(3)); }); });
Value P14_21319 = ({ const Value t41059[] = {K_21312, Value(X_21313), z_21314, get(K_21312, NM(196), SITE(26293)), Value(dir_21315)}; call(G.spot_1830, undefined, t41059, uint32_t(5)); }); Value o_21320 = ({ const Value t41060 = K_21312; ({ const Value t41061[] = {Value(((num(i_21318) * 7.0) + 3.0))}; invoke(t41060, NM(323), SITE(26294), t41061, uint32_t(1)); }); }); Value tint4_21321 = Value(function(w2465, "tint4", 1, {K_21312}, 2));
(void)({ Value t41064 = ({ Obj* t41062 = object(2); copyInto(t41062, o_21320); t41062->put(NM(104), TX(1824)); Value{t41062}; }); f2443(P14_21319, roll4_21316, t41064, tint4_21321, ({ const Value t41063 = load_21317; !truthy(t41063) ? t41063 : Value(function(w2466, "", 1, {K_21312, load_21317}, 2)); })); });
return undefined;
}
// function 70503
Value w2684(const Call& c) { (void)c;   const double X_23124 = num(c.fn->held_()[0]); const Value wide3_23121 = c.fn->held_()[1];  Value q2_23131 = c[0]; 
return Value(((equal(get(q2_23131, NM(9), SITE(28573)), TX(159)) && less(get(q2_23131, NM(74), SITE(28574)), Value(90.0), 0)) && ({ double t44901 = std::fabs(((X_23124 + 11.0) - num(get(q2_23131, NM(81), SITE(28575))))); less(Value(t44901), add(({ const Value t44900 = element(wide3_23121, get(q2_23131, NM(140), SITE(28576))); truthy(t44900) ? t44900 : Value(9.0); }), Value(11.0)), 0); })));
}
// conch 77899
Value f2789(Value K_24073, Value P14_24074, Value r_24075, Value mat5_24076, Value i_24077, Value G14_24078, Value X_24079) { Globals& G = *now_; 
const Value t46769 = K_24073; needObject(t46769); Value L2_24080 = get(t46769, NM(190), SITE(29691)); double a2_24081 = 1.0; double w_24082 = (7.0 + (2.6 * num(({ const Value t46770[] = {Value(1.0)}; call(r_24075, undefined, t46770, uint32_t(1)); })))); bool two6_24083 = less(({ const Value t46771[] = {Value(2.0)}; call(r_24075, undefined, t46771, uint32_t(1)); }), Value(0.6), 0); Value wall4_24084 = ({ const Value t46772[] = {({ Value t46774 = G.CONCH_2152; element(t46774, double(i32((num(({ const Value t46773[] = {Value(3.0)}; call(r_24075, undefined, t46773, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_24076, undefined, t46772, uint32_t(1)); }); Value white2_24085 = ({ const Value t46775[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_24076, undefined, t46775, uint32_t(1)); }); Value sh2_24086 = ({ const Value t46776[] = {({ Value t46778 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t46778, double(i32((num(({ const Value t46777[] = {Value(4.0)}; call(r_24075, undefined, t46777, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24076, undefined, t46776, uint32_t(1)); }); Value tin_24087 = ({ const Value t46779[] = {({ Value t46781 = G.TIN3_2151; element(t46781, double(i32((num(({ const Value t46780[] = {Value(5.0)}; call(r_24075, undefined, t46780, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_24076, undefined, t46779, uint32_t(1)); }); double top2_24088 = (two6_24083 ? 7.0 : 4.0); bool big3_24089 = less(get(P14_24074, NM(191), SITE(29692)), Value(4.0), 1);
(void)({ const Value t46782 = P14_24074; ({ const Value t46783[] = {({ const Value t46784 = listed({Value((a2_24081 + 0.4)), Value((a2_24081 + (w_24082 / 2.0))), Value(((a2_24081 + w_24082) - 0.4))}); ({ const Value t46785[] = {Value(function(w2790, "", 1, {}, 2))}; invoke(t46784, NM(41), SITE(29693), t46785, uint32_t(1)); }); }), ({ const Value t46786[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_24076, undefined, t46786, uint32_t(1)); }), Value(2.4)}; invoke(t46782, NM(205), SITE(29694), t46783, uint32_t(3)); }); });
(void)({ const Value t46787 = P14_24074; ({ const Value t46788[] = {Value(a2_24081), Value(0.8), Value(w_24082), Value((top2_24088 - 0.8)), wall4_24084}; invoke(t46787, NM(204), SITE(29695), t46788, uint32_t(5)); }); });
if (big3_24089) {
(void)({ const Value t46789 = P14_24074; ({ const Value t46790[] = {({ const Value t46791 = global(NM(126), SITE(29696)); ({ const Value t46792[] = {made(SHAPE(9), {Value(double(i32(((top2_24088 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w2791, "", 2, {Value(a2_24081), Value(w_24082)}, 2))}; invoke(t46791, NM(127), SITE(29697), t46792, uint32_t(2)); }); }), ({ const Value t46793 = K_24073; ({ const Value t46794[] = {G.BLACK13_2144, Value(0.1)}; invoke(t46793, NM(188), SITE(29698), t46794, uint32_t(2)); }); }), Value(0.7)}; invoke(t46789, NM(205), SITE(29699), t46790, uint32_t(3)); }); });
}
if (less(({ const Value t46795[] = {Value(6.0)}; call(r_24075, undefined, t46795, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t46796 = P14_24074; ({ const Value t46797[] = {listed({listed({Value((a2_24081 - 0.6)), Value((top2_24088 - 0.1))}), listed({Value((a2_24081 + (w_24082 / 2.0))), Value((top2_24088 + 3.1))}), listed({Value(((a2_24081 + w_24082) + 0.6)), Value((top2_24088 - 0.1))})}), tin_24087}; invoke(t46796, NM(203), SITE(29700), t46797, uint32_t(2)); }); });
 } else { (void)({ const Value t46798 = P14_24074; ({ const Value t46799[] = {listed({listed({Value((a2_24081 - 0.6)), Value((top2_24088 - 0.1))}), listed({Value((a2_24081 + (w_24082 * 0.24))), Value((top2_24088 + 2.3))}), listed({Value((a2_24081 + (w_24082 * 0.76))), Value((top2_24088 + 2.3))}), listed({Value(((a2_24081 + w_24082) + 0.6)), Value((top2_24088 - 0.1))})}), tin_24087}; invoke(t46798, NM(203), SITE(29701), t46799, uint32_t(2)); }); });
 }
if (less(({ const Value t46800[] = {Value(6.0)}; call(r_24075, undefined, t46800, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t46801 = P14_24074; ({ const Value t46802[] = {listed({listed({Value((a2_24081 + 0.5)), Value(top2_24088)}), listed({Value((a2_24081 + (w_24082 / 2.0))), Value((top2_24088 + 2.5))}), listed({Value(((a2_24081 + w_24082) - 0.5)), Value(top2_24088)})}), wall4_24084}; invoke(t46801, NM(203), SITE(29702), t46802, uint32_t(2)); }); });
(void)({ const Value t46803 = P14_24074; ({ const Value t46804[] = {Value((a2_24081 + (w_24082 / 2.0))), Value((top2_24088 + 1.0)), Value(0.4), ({ const Value t46805[] = {K_24073, ({ const Value t46806[] = {Value(7.0)}; call(r_24075, undefined, t46806, uint32_t(1)); })}; call(G.pane3_1915, undefined, t46805, uint32_t(2)); })}; invoke(t46803, NM(207), SITE(29703), t46804, uint32_t(4)); }); });
}
} else {
(void)({ const Value t46807 = P14_24074; ({ const Value t46808[] = {Value((a2_24081 + (w_24082 * 0.4))), Value((top2_24088 + 2.2)), Value((w_24082 * 0.2)), Value(0.8), white2_24085}; invoke(t46807, NM(204), SITE(29704), t46808, uint32_t(5)); }); });
}
{ double e_24094 = 0.0;
for (; (e_24094 < (two6_24083 ? 2.0 : 1.0)); (e_24094 = (e_24094 + 1.0))) {
{
double y_24095 = (0.8 + (e_24094 * 3.1));
for (Walk t46810(listed({Value(0.14), Value(0.66)})); t46810.next();) { Value u_24096 = t46810.now();
{
double x_24097 = (a2_24081 + (w_24082 * num(u_24096)));
(void)({ const Value t46811 = P14_24074; ({ const Value t46812[] = {Value(x_24097), Value((y_24095 + 0.7)), Value(1.2), Value(1.7), ({ const Value t46813[] = {K_24073, ({ const Value t46814[] = {i_24077, Value(e_24094), Value(double(i32((num(u_24096) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t46814, uint32_t(3)); })}; call(G.pane3_1915, undefined, t46813, uint32_t(2)); }), Value(big3_24089)}; invoke(t46811, NM(204), SITE(29705), t46812, uint32_t(6)); }); });
(void)({ const Value t46815 = P14_24074; ({ const Value t46816[] = {Value((x_24097 - 0.55)), Value((y_24095 + 0.7)), Value(0.45), Value(1.7), sh2_24086, Value(big3_24089)}; invoke(t46815, NM(204), SITE(29706), t46816, uint32_t(6)); }); });
(void)({ const Value t46817 = P14_24074; ({ const Value t46818[] = {Value((x_24097 + 1.3)), Value((y_24095 + 0.7)), Value(0.45), Value(1.7), sh2_24086, Value(big3_24089)}; invoke(t46817, NM(204), SITE(29707), t46818, uint32_t(6)); }); });
}
}
(void)({ const Value t46819 = P14_24074; ({ const Value t46820[] = {Value(((a2_24081 + (w_24082 / 2.0)) - 0.5)), Value((y_24095 + 0.1)), Value(1.0), Value(2.3), (truthy(e_24094) ? ({ const Value t46821[] = {K_24073, ({ const Value t46822[] = {Value(8.0)}; call(r_24075, undefined, t46822, uint32_t(1)); })}; call(G.pane3_1915, undefined, t46821, uint32_t(2)); }) : sh2_24086)}; invoke(t46819, NM(204), SITE(29708), t46820, uint32_t(5)); }); });
}
} }
Value posts3_24090 = ({ const Value t46823 = global(NM(126), SITE(29709)); ({ const Value t46824[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w2792, "", 2, {Value(a2_24081), Value(w_24082)}, 2))}; invoke(t46823, NM(127), SITE(29710), t46824, uint32_t(2)); }); });
(void)({ const Value t46825 = P14_24074; ({ const Value t46826[] = {Value((a2_24081 - 0.8)), Value(0.6), Value((w_24082 + 1.6)), Value(0.26), white2_24085}; invoke(t46825, NM(204), SITE(29711), t46826, uint32_t(5)); }); });
{ double e_24100 = 0.0;
for (; (e_24100 < (two6_24083 ? 2.0 : 1.0)); (e_24100 = (e_24100 + 1.0))) {
{
double y_24101 = (0.8 + (e_24100 * 3.1));
(void)({ const Value t46828 = P14_24074; ({ const Value t46829[] = {({ const Value t46830 = posts3_24090; ({ const Value t46831[] = {Value(function(w2793, "", 1, {Value(y_24101)}, 2))}; invoke(t46830, NM(41), SITE(29712), t46831, uint32_t(1)); }); }), white2_24085, Value(Jmax(1.3, (0.16 * num(get(P14_24074, NM(191), SITE(29713))))))}; invoke(t46828, NM(205), SITE(29714), t46829, uint32_t(3)); }); });
(void)({ const Value t46832 = P14_24074; ({ const Value t46833[] = {({ Arr* t46834 = array(2); t46834->push(listed({listed({Value((a2_24081 - 0.5)), Value((y_24101 + 0.95))}), listed({Value(((a2_24081 + w_24082) + 0.5)), Value((y_24101 + 0.95))})})); spread(t46834, (big3_24089 ? ({ const Value t46835 = global(NM(126), SITE(29715)); ({ const Value t46836[] = {made(SHAPE(9), {Value(17.0)}), Value(function(w2794, "", 2, {Value(a2_24081), Value(w_24082), Value(y_24101)}, 2))}; invoke(t46835, NM(127), SITE(29716), t46836, uint32_t(2)); }); }) : Value(array()))); Value{t46834}; }), white2_24085, Value(0.9)}; invoke(t46832, NM(205), SITE(29717), t46833, uint32_t(3)); }); });
(void)({ const Value t46837 = P14_24074; ({ const Value t46838[] = {Value((a2_24081 - 0.8)), Value((y_24101 + 2.85)), Value((w_24082 + 1.6)), Value(0.26), white2_24085}; invoke(t46837, NM(204), SITE(29718), t46838, uint32_t(5)); }); });
if (big3_24089) {
(void)({ const Value t46839 = P14_24074; ({ const Value t46840[] = {({ const Value t46843 = ({ const Value t46841 = posts3_24090; ({ const Value t46842[] = {Value(0.0), Value(4.0)}; invoke(t46841, NM(187), SITE(29719), t46842, uint32_t(2)); }); }); ({ const Value t46844[] = {Value(function(w2795, "", 1, {Value(y_24101), Value(w_24082)}, 2))}; invoke(t46843, NM(447), SITE(29720), t46844, uint32_t(1)); }); }), white2_24085, Value(1.0)}; invoke(t46839, NM(205), SITE(29721), t46840, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t46845 = P14_24074; ({ const Value t46846[] = {listed({listed({Value(((a2_24081 + (w_24082 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_24081 + (w_24082 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_24081 + (w_24082 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_24081 + (w_24082 / 2.0)) + 1.0)), Value(0.0)})}), white2_24085}; invoke(t46845, NM(203), SITE(29722), t46846, uint32_t(2)); }); });
(void)({ const Value t46847[] = {K_24073, P14_24074, listed({listed({Value((a2_24081 + (w_24082 / 2.0))), Value(3.3)})}), G.WARM14_2143, ({ const Value t46848 = L2_24080; ({ const Value t46849[] = {({ const Value t46850[] = {Value(9.0)}; call(r_24075, undefined, t46850, uint32_t(1)); }), Value(0.4)}; invoke(t46848, NM(231), SITE(29723), t46849, uint32_t(2)); }); })}; call(G.lampRow_1966, undefined, t46847, uint32_t(5)); });
(void)({ const Value t46851 = P14_24074; ({ const Value t46852[] = {({ Arr* t46853 = array(3); t46853->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G14_24078) - 0.6)), Value(0.75)})})); t46853->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G14_24078) - 0.6)), Value(0.3)})})); spread(t46853, ({ const Value t46854 = global(NM(126), SITE(29724)); ({ const Value t46855[] = {made(SHAPE(9), {Value(24.0)}), Value(function(w2796, "", 2, {G14_24078}, 2))}; invoke(t46854, NM(127), SITE(29725), t46855, uint32_t(2)); }); })); Value{t46853}; }), white2_24085, Value(1.1)}; invoke(t46851, NM(205), SITE(29726), t46852, uint32_t(3)); }); });
if (less(({ const Value t46856[] = {Value(10.0)}; call(r_24075, undefined, t46856, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_24108 = ((a2_24081 + w_24082) + 1.35); double h4_24109 = (0.85 + (0.35 * num(({ const Value t46857[] = {Value(30.0)}; call(r_24075, undefined, t46857, uint32_t(1)); }))));
(void)({ const Value t46858 = P14_24074; ({ const Value t46859[] = {({ const Value t46860[] = {Value(double(i32(num(i_24077)) & i32(255.0))), Value(x_24108), Value(h4_24109), Value(1.25), Value(h4_24109), Value(23.0), Value(0.2)}; call(G.blob2_1930, undefined, t46860, uint32_t(7)); }), ({ const Value t46861[] = {listed({Value(92.0), Value(128.0), Value(70.0)})}; call(mat5_24076, undefined, t46861, uint32_t(1)); }), Value(false)}; invoke(t46858, NM(203), SITE(29727), t46859, uint32_t(3)); }); });
(void)({ const Value t46862[] = {P14_24074, Value(double(i32((num(i_24077) * 5.0)) & i32(1023.0))), Value(x_24108), Value((h4_24109 + 0.1)), Value(0.95), Value((h4_24109 * 0.75)), ({ const Value t46863[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_24076, undefined, t46863, uint32_t(1)); }), ({ const Value t46864[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_24076, undefined, t46864, uint32_t(1)); })}; call(G.bloom_1929, undefined, t46862, uint32_t(8)); });
}
}
if (less(({ const Value t46865[] = {Value(11.0)}; call(r_24075, undefined, t46865, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t46869 = (7.0 + (4.0 * num(({ const Value t46866[] = {Value(12.0)}; call(r_24075, undefined, t46866, uint32_t(1)); })))); double t46870 = (num(i_24077) * 3.0); Value t46871 = ({ const Value t46867[] = {listed({Value(92.0), Value(124.0), Value(64.0)})}; call(mat5_24076, undefined, t46867, uint32_t(1)); }); f2761(K_24073, P14_24074, Value(((a2_24081 + w_24082) + 2.0)), Value(t46869), Value(t46870), t46871, (less(({ const Value t46868[] = {Value(13.0)}; call(r_24075, undefined, t46868, uint32_t(1)); }), Value(0.6), 0) ? TX(1905) : TX(1916))); });
}
if ((less(({ const Value t46872[] = {Value(14.0)}; call(r_24075, undefined, t46872, uint32_t(1)); }), Value(0.35), 0) && less(get(L2_24080, NM(179), SITE(29728)), Value(0.8), 0))) {
(void)({ const Value t46873 = K_24073; ({ const Value t46874[] = {add(add(X_24079, Value(a2_24081)), Value(2.0)), Value(58.6), ({ Obj* t46875 = object(2); copyInto(t46875, ({ const Value t46876 = K_24073; ({ const Value t46877[] = {i_24077}; invoke(t46876, NM(323), SITE(29729), t46877, uint32_t(1)); }); })); t46875->put(NM(84), TX(847)); Value{t46875}; })}; invoke(t46873, NM(96), SITE(29730), t46874, uint32_t(3)); }); });
}
return undefined;
}
Value w2789(const Call& c) { (void)c;  return Value(f2789(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// callehouse 78610
Value f2825(Value K_24436, Value P14_24437, Value r_24438, Value mat5_24439, Value i_24440, Value W6_24441, Value X_24442) { Globals& G = *now_; 
const Value t47596 = K_24436; needObject(t47596); Value L2_24443 = get(t47596, NM(190), SITE(30065)); Value w_24444 = add(W6_24441, Value(0.03)); double kind3_24445 = double(i32((num(({ const Value t47597[] = {Value(1.0)}; call(r_24438, undefined, t47597, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_24446 = ({ Value t47599 = G.LOUD_2251; element(t47599, double(i32((num(({ const Value t47598[] = {Value(2.0)}; call(r_24438, undefined, t47598, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall4_24447 = ({ const Value t47600[] = {wall0_24446}; call(mat5_24439, undefined, t47600, uint32_t(1)); }); Value trim_24448 = ({ const Value t47601[] = {G.CREAM3_2216}; call(mat5_24439, undefined, t47601, uint32_t(1)); }); Value q2_24449 = ({ const Value t47602[] = {({ Value t47606 = G.LOUD_2251; element(t47606, Jmod(double(i32(({ double t47605 = ((num(({ const Value t47603[] = {Value(2.0)}; call(r_24438, undefined, t47603, uint32_t(1)); })) * 8.0) + 2.0); (t47605 + (3.0 * num(({ const Value t47604[] = {Value(3.0)}; call(r_24438, undefined, t47604, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_24439, undefined, t47602, uint32_t(1)); }); Value name_24450 = ({ Value t47607 = G.TIENDA_2252; element(t47607, Jmod(double(i32((num(i_24440) * 7.0)) & i32(1023.0)), 10.0)); }); bool big3_24451 = less(get(P14_24437, NM(191), SITE(30066)), Value(4.0), 1); bool open10_24452 = (less(get(get(K_24436, NM(92), SITE(30067)), NM(93), SITE(30068)), Value(6.0), 1) && less(get(get(K_24436, NM(92), SITE(30069)), NM(93), SITE(30070)), Value(23.0), 0)); double h4_24453 = ((kind3_24445 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t47608[] = {Value(4.0)}; call(r_24438, undefined, t47608, uint32_t(1)); })))));
(void)({ const Value t47609 = P14_24437; ({ const Value t47610[] = {Value(0.0), Value(0.0), w_24444, Value(h4_24453), wall4_24447}; invoke(t47609, NM(204), SITE(30071), t47610, uint32_t(5)); }); });
if ((kind3_24445 == 0.0)) {
{
(void)({ const Value t47611 = P14_24437; ({ const Value t47612[] = {listed({listed({Value((num(w_24444) * 0.2)), Value(h4_24453)}), listed({Value((num(w_24444) * 0.28)), Value((h4_24453 + 1.4))}), listed({Value((num(w_24444) * 0.72)), Value((h4_24453 + 1.4))}), listed({Value((num(w_24444) * 0.8)), Value(h4_24453)})}), wall4_24447}; invoke(t47611, NM(203), SITE(30072), t47612, uint32_t(2)); }); });
(void)({ const Value t47613 = P14_24437; ({ const Value t47614[] = {Value((-0.1)), Value((h4_24453 - 0.1)), add(w_24444, Value(0.2)), Value(0.3), trim_24448}; invoke(t47613, NM(204), SITE(30073), t47614, uint32_t(5)); }); });
}
} else {
if ((kind3_24445 == 2.0)) {
{
(void)({ const Value t47615 = P14_24437; ({ const Value t47616[] = {listed({listed({Value((-0.3)), Value((h4_24453 - 0.2))}), listed({Value((-0.1)), Value((h4_24453 + 0.9))}), listed({add(w_24444, Value(0.1)), Value((h4_24453 + 0.9))}), listed({add(w_24444, Value(0.3)), Value((h4_24453 - 0.2))})}), ({ const Value t47617[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_24439, undefined, t47617, uint32_t(1)); })}; invoke(t47615, NM(203), SITE(30074), t47616, uint32_t(2)); }); });
}
} else {
(void)({ const Value t47618 = P14_24437; ({ const Value t47619[] = {Value((-0.15)), Value(h4_24453), add(w_24444, Value(0.3)), Value(0.45), trim_24448}; invoke(t47618, NM(204), SITE(30075), t47619, uint32_t(5)); }); });
}
}
Value front5_24454 = ({ const Value t47620 = K_24436; ({ const Value t47621[] = {({ const Value t47622 = K_24436; ({ const Value t47623[] = {({ const Value t47624 = L2_24443; ({ const Value t47625[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t47624, NM(229), SITE(30076), t47625, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L2_24443, NM(179), SITE(30077)))) * (open10_24452 ? 1.0 : 0.15)))}; invoke(t47622, NM(189), SITE(30078), t47623, uint32_t(3)); }); })}; invoke(t47620, NM(188), SITE(30079), t47621, uint32_t(1)); }); });
(void)({ const Value t47626 = P14_24437; ({ const Value t47627[] = {Value(0.5), Value(0.1), Value((num(w_24444) - 1.0)), Value(2.5), front5_24454}; invoke(t47626, NM(204), SITE(30080), t47627, uint32_t(5)); }); });
(void)({ const Value t47628 = P14_24437; ({ const Value t47629[] = {Value((num(w_24444) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall4_24447, Value(false)}; invoke(t47628, NM(204), SITE(30081), t47629, uint32_t(6)); }); });
double a2_24455 = 0.7; double b_24456 = ((num(w_24444) * 0.4) - 0.4);
if (less(({ const Value t47630[] = {Value(5.0)}; call(r_24438, undefined, t47630, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t47631 = P14_24437; ({ const Value t47632[] = {Value(a2_24455), Value(0.1), Value(b_24456), Value(1.05), ({ const Value t47633[] = {({ Value t47634 = G.LOUD_2251; element(t47634, double(i32(num(i_24440)) & i32(7.0))); })}; call(mat5_24439, undefined, t47633, uint32_t(1)); })}; invoke(t47631, NM(204), SITE(30082), t47632, uint32_t(5)); }); });
(void)({ const Value t47635 = P14_24437; ({ const Value t47636[] = {Value((a2_24455 - 0.15)), Value(1.1), Value((b_24456 + 0.3)), Value(0.14), trim_24448}; invoke(t47635, NM(204), SITE(30083), t47636, uint32_t(5)); }); });
if (big3_24451) {
{ double e_24459 = 0.0;
for (; (e_24459 < 4.0); (e_24459 = (e_24459 + 1.0))) {
(void)({ const Value t47638 = P14_24437; ({ const Value t47639[] = {Value(((a2_24455 + 0.3) + ((e_24459 * b_24456) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t47640[] = {(truthy(double(i32(e_24459) & i32(1.0))) ? G.CREAM3_2216 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_24439, undefined, t47640, uint32_t(1)); }), Value(false)}; invoke(t47638, NM(204), SITE(30084), t47639, uint32_t(6)); }); });
} }
}
if (open10_24452) {
{
(void)({ const Value t47641[] = {K_24436, add(add(X_24442, Value(a2_24455)), Value((b_24456 * 0.3))), i_24440, made(SHAPE(175), {Value(1.0), TX(606)})}; call(G.person2_2250, undefined, t47641, uint32_t(4)); });
if (less(({ const Value t47642[] = {Value(6.0)}; call(r_24438, undefined, t47642, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t47643[] = {K_24436, add(add(X_24442, Value(a2_24455)), Value((b_24456 * 0.9))), add(i_24440, Value(1.0)), made(SHAPE(171), {Value((-1.0))})}; call(G.person2_2250, undefined, t47643, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t47644 = P14_24437; ({ const Value t47645[] = {Value((a2_24455 + 0.2)), Value(0.3), Value((b_24456 - 0.4)), Value(1.9), ({ const Value t47646[] = {K_24436, ({ const Value t47647[] = {Value(7.0)}; call(r_24438, undefined, t47647, uint32_t(1)); })}; call(G.glass_2225, undefined, t47646, uint32_t(2)); })}; invoke(t47644, NM(204), SITE(30085), t47645, uint32_t(5)); }); });
}
if (big3_24451) {
{
Value g_24460 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_24461 = (num(w_24444) * 0.48); double ww_24462 = ((num(w_24444) - 0.7) - x02_24461);
if (truthy(({ const Value t47648 = regex(TX(1941), ""); ({ const Value t47649[] = {name_24450}; invoke(t47648, NM(186), SITE(30086), t47649, uint32_t(1)); }); }))) {
{ double e_24463 = 0.0;
for (; (e_24463 < 3.0); (e_24463 = (e_24463 + 1.0))) {
{
double x_24464 = (x02_24461 + ((e_24463 * ww_24462) / 3.0)); double q3_24465 = ((ww_24462 / 3.0) - 0.14);
(void)({ const Value t47651 = P14_24437; ({ const Value t47652[] = {Value(x_24464), Value(0.1), Value(q3_24465), Value(0.55), ({ const Value t47653[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_24439, undefined, t47653, uint32_t(1)); })}; invoke(t47651, NM(204), SITE(30087), t47652, uint32_t(5)); }); });
{ double v_24466 = 0.0;
for (; (v_24466 < 7.0); (v_24466 = (v_24466 + 1.0))) {
(void)({ const Value t47655 = P14_24437; ({ const Value t47656[] = {Value(({ double t47657 = ((x_24464 + 0.12) + ((Jmod(v_24466, 4.0) * (q3_24465 - 0.24)) / 3.0)); (t47657 + ((v_24466 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_24466 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t47658[] = {element(g_24460, Jmod(double(i32(num(add(Value(e_24463), i_24440))) & i32(1023.0)), 5.0))}; call(mat5_24439, undefined, t47658, uint32_t(1)); }), Value(false)}; invoke(t47655, NM(207), SITE(30088), t47656, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_24467 = 0.0;
for (; (y2_24467 < 3.0); (y2_24467 = (y2_24467 + 1.0))) {
{
(void)({ const Value t47660 = P14_24437; ({ const Value t47661[] = {Value(x02_24461), Value((0.5 + (y2_24467 * 0.6))), Value(ww_24462), Value(0.06), ({ const Value t47662[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_24439, undefined, t47662, uint32_t(1)); }), Value(false)}; invoke(t47660, NM(204), SITE(30089), t47661, uint32_t(6)); }); });
{ double e_24468 = 0.0;
for (; (e_24468 < 7.0); (e_24468 = (e_24468 + 1.0))) {
if (less(({ const Value t47664[] = {i_24440, Value(y2_24467), Value(e_24468)}; call(G.hash_29, undefined, t47664, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t47665 = P14_24437; ({ const Value t47666[] = {Value(((x02_24461 + 0.08) + ((e_24468 * ww_24462) / 7.0))), Value((0.56 + (y2_24467 * 0.6))), Value(((ww_24462 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t47667[] = {Value(e_24468), Value(y2_24467), i_24440}; call(G.hash_29, undefined, t47667, uint32_t(3)); }))))), ({ const Value t47668[] = {({ const Value t47670 = element(g_24460, Jmod(double(i32(num(add(Value(({ double t47669 = (e_24468 * 2.0); (t47669 + y2_24467); })), i_24440))) & i32(1023.0)), 5.0)); ({ const Value t47671[] = {Value(function(w2826, "", 1, {}, 2))}; invoke(t47670, NM(41), SITE(30090), t47671, uint32_t(1)); }); })}; call(mat5_24439, undefined, t47668, uint32_t(1)); }), Value(false)}; invoke(t47665, NM(204), SITE(30091), t47666, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t47672 = P14_24437; ({ const Value t47673[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_24444, Value(0.1)), Value(2.35)}), listed({Value((num(w_24444) - 0.2)), Value(2.9)})}), q2_24449}; invoke(t47672, NM(203), SITE(30092), t47673, uint32_t(2)); }); });
if (big3_24451) {
(void)({ const Value t47674 = P14_24437; ({ const Value t47675[] = {({ const Value t47676 = global(NM(126), SITE(30093)); ({ const Value t47677[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w2827, "", 2, {w_24444}, 2))}; invoke(t47676, NM(127), SITE(30094), t47677, uint32_t(2)); }); }), trim_24448, Value(1.0)}; invoke(t47674, NM(205), SITE(30095), t47675, uint32_t(3)); }); });
}
double y_24457 = ((kind3_24445 == 1.0) ? 3.0 : (h4_24453 - 1.1)); Value lit6_24458 = ({ const Value t47678[] = {get(L2_24443, NM(179), SITE(30096)), Value(0.02), Value(0.5)}; call(G.ease_28, undefined, t47678, uint32_t(3)); });
if (less(({ const Value t47679[] = {Value(8.0)}; call(r_24438, undefined, t47679, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t47680[] = {K_24436, P14_24437, name_24450, Value((num(w_24444) / 2.0)), Value(y_24457), Value(0.85), ({ const Value t47681 = K_24436; ({ const Value t47682[] = {(less(({ Value t47684 = ({ Value t47683 = element(wall0_24446, 0.0); add(t47683, element(wall0_24446, 1.0)); }); add(t47684, element(wall0_24446, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t47687 = G.NEON3_1911; element(t47687, ({ Value t47686 = listed({TX(1924), TX(1922), TX(1840), TX(22)}); element(t47686, double(i32((num(({ const Value t47685[] = {Value(9.0)}; call(r_24438, undefined, t47685, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t47688[] = {get(L2_24443, NM(179), SITE(30097)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t47688, uint32_t(3)); })}; invoke(t47681, NM(189), SITE(30098), t47682, uint32_t(3)); }); }), Value((open10_24452 ? 1.0 : 0.3))}; call(G.neonText2_1919, undefined, t47680, uint32_t(8)); });
 } else { (void)({ const Value t47689 = P14_24437; ({ const Value t47690[] = {name_24450, Value((num(w_24444) / 2.0)), Value(y_24457), Value(0.8), ({ const Value t47691 = K_24436; ({ const Value t47692[] = {({ const Value t47693 = K_24436; ({ const Value t47694[] = {({ const Value t47695 = L2_24443; ({ const Value t47696[] = {(less(({ Value t47698 = ({ Value t47697 = element(wall0_24446, 0.0); add(t47697, element(wall0_24446, 1.0)); }); add(t47698, element(wall0_24446, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t47695, NM(229), SITE(30099), t47696, uint32_t(1)); }); }), G.WARM15_2210, Value((0.3 * num(lit6_24458)))}; invoke(t47693, NM(189), SITE(30100), t47694, uint32_t(3)); }); })}; invoke(t47691, NM(188), SITE(30101), t47692, uint32_t(1)); }); })}; invoke(t47689, NM(60), SITE(30102), t47690, uint32_t(5)); }); });
 }
if ((kind3_24445 == 1.0)) {
{
for (Walk t47699(listed({Value(0.12), Value(0.42), Value(0.72)})); t47699.next();) { Value u_24472 = t47699.now();
{
(void)({ const Value t47700 = P14_24437; ({ const Value t47701[] = {Value((num(w_24444) * num(u_24472))), Value(4.3), Value((num(w_24444) * 0.16)), Value(2.0), ({ const Value t47702[] = {K_24436, ({ const Value t47703[] = {i_24440, Value(double(i32((num(u_24472) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t47703, uint32_t(2)); })}; call(G.pane3_1915, undefined, t47702, uint32_t(2)); })}; invoke(t47700, NM(204), SITE(30103), t47701, uint32_t(5)); }); });
}
}
(void)({ const Value t47704 = P14_24437; ({ const Value t47705[] = {Value((-0.2)), Value(4.0), add(w_24444, Value(0.4)), Value(0.2), trim_24448}; invoke(t47704, NM(204), SITE(30104), t47705, uint32_t(5)); }); });
(void)({ const Value t47706 = P14_24437; ({ const Value t47707[] = {({ Arr* t47708 = array(2); t47708->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_24444, Value(0.1)), Value(5.0)})})); spread(t47708, ({ const Value t47709 = global(NM(126), SITE(30105)); ({ const Value t47710[] = {made(SHAPE(9), {Value(17.0)}), Value(function(w2828, "", 2, {w_24444}, 2))}; invoke(t47709, NM(127), SITE(30106), t47710, uint32_t(2)); }); })); Value{t47708}; }), ({ const Value t47711[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_24439, undefined, t47711, uint32_t(1)); }), Value(1.0)}; invoke(t47706, NM(205), SITE(30107), t47707, uint32_t(3)); }); });
if (less(({ const Value t47712[] = {Value(10.0)}; call(r_24438, undefined, t47712, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t47713 = P14_24437; ({ const Value t47714[] = {listed({listed({listed({Value((num(w_24444) * 0.26)), Value(5.86)}), listed({Value((num(w_24444) * 0.5)), Value(5.76)}), listed({Value((num(w_24444) * 0.72)), Value(5.86)})})}), ({ const Value t47715[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_24439, undefined, t47715, uint32_t(1)); }), Value(0.8)}; invoke(t47713, NM(205), SITE(30108), t47714, uint32_t(3)); }); });
(void)({ const Value t47716 = P14_24437; ({ const Value t47717[] = {Value((num(w_24444) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t47718[] = {({ Value t47720 = G.LOUD_2251; element(t47720, double(i32((num(({ const Value t47719[] = {Value(11.0)}; call(r_24438, undefined, t47719, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_24439, undefined, t47718, uint32_t(1)); }), Value(false)}; invoke(t47716, NM(204), SITE(30109), t47717, uint32_t(6)); }); });
(void)({ const Value t47721 = P14_24437; ({ const Value t47722[] = {Value(((num(w_24444) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t47723[] = {G.CREAM3_2216}; call(mat5_24439, undefined, t47723, uint32_t(1)); }), Value(false)}; invoke(t47721, NM(204), SITE(30110), t47722, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t47724[] = {Value(12.0)}; call(r_24438, undefined, t47724, uint32_t(1)); }), Value(0.3), 0)) {
(void)f2829(P14_24437, mat5_24439, add(w_24444, Value(0.1)), 1.9, i_24440);
} else {
if (less(({ const Value t47725[] = {Value(12.0)}; call(r_24438, undefined, t47725, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t47729 = (7.0 + (3.0 * num(({ const Value t47726[] = {Value(13.0)}; call(r_24438, undefined, t47726, uint32_t(1)); })))); Value t47730 = ({ const Value t47727[] = {G.LEAF2_2213}; call(mat5_24439, undefined, t47727, uint32_t(1)); }); f2761(K_24436, P14_24437, w_24444, Value(t47729), i_24440, t47730, (less(({ const Value t47728[] = {Value(14.0)}; call(r_24438, undefined, t47728, uint32_t(1)); }), Value(0.5), 0) ? TX(1906) : TX(1905))); });
}
}
return undefined;
}
Value w2825(const Call& c) { (void)c;  return Value(f2825(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// x 83400
Value f2907(double i_25085, Value PX_25068, double i0_25073, double dx_25072, Value z_25062) { 
return ({ const Value t49159[] = {Value(((i0_25073 + i_25085) * dx_25072)), z_25062}; call(PX_25068, undefined, t49159, uint32_t(2)); });
}
// r 83563
Value f2917(double i_25201, Value id_25195) { Globals& G = *now_; 
return ({ const Value t49432[] = {id_25195, Value((7300.0 + i_25201))}; call(G.hash_29, undefined, t49432, uint32_t(2)); });
}
// Y 84772
Value f3052(Value p_26008, Value K_25977, Value G14_25987) { 
return ({ const Value t51601 = K_25977; ({ const Value t51602[] = {add(G14_25987, element(p_26008, 2.0)), element(p_26008, 1.0)}; invoke(t51601, NM(261), SITE(32547), t51602, uint32_t(2)); }); });
}
// guests 85256
Value f3108(Value E2_26349, double view10_26350, Value turn4_26351, double big3_26352) { Globals& G = *now_; 
const Value t52092 = E2_26349; needObject(t52092); Value w_26353 = get(t52092, NM(90), SITE(32915)); Value c2_26354 = get(t52092, NM(99), SITE(32916)); Value L2_26355 = get(t52092, NM(190), SITE(32917)); Value box10_26356 = get(t52092, NM(204), SITE(32918)); Value right_26357 = get(t52092, NM(264), SITE(32919)); Value yh_26358 = get(t52092, NM(574), SITE(32920)); Value f3_26359 = get(t52092, NM(154), SITE(32921)); Value time_26360 = get(t52092, NM(94), SITE(32922)); Value seed2_26361 = get(w_26353, NM(72), SITE(32923)); double wide3_26362 = (truthy(get(get(E2_26349, NM(92), SITE(32926)), NM(40), SITE(32927))) ? Jmin(1.0, (((num(right_26357) - num(get(box10_26356, NM(0), SITE(32924)))) / 2.0) / num(f3_26359))) : std::atan((((num(right_26357) - num(get(box10_26356, NM(0), SITE(32925)))) / 2.0) / num(f3_26359)))); double bright2_26363 = (0.75 + (0.25 * num(get(L2_26355, NM(292), SITE(32928)))));
{
Value e_26364 = f3092(seed2_26361, TX(179), time_26360);
if (truthy(e_26364)) {
{
Value v0_26365 = ({ const Value t52093[] = {w_26353, TX(179), get(e_26364, NM(86), SITE(32929)), Value(view10_26350)}; call(G.start_2477, undefined, t52093, uint32_t(4)); }); double d_26366 = (less(({ const Value t52094 = e_26364; ({ const Value t52095[] = {Value(4.0)}; invoke(t52094, NM(97), SITE(32930), t52095, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_26367 = ({ const Value t52096[] = {add(v0_26365, Value(((d_26366 * ((1.3 * wide3_26362) + 0.3)) * ((2.0 * num(get(e_26364, NM(818), SITE(32931)))) - 1.0)))), Value(({ double t52099 = (0.3 + (0.14 * num(({ const Value t52097 = e_26364; ({ const Value t52098[] = {Value(5.0)}; invoke(t52097, NM(97), SITE(32932), t52098, uint32_t(1)); }); })))); (t52099 - (0.1 * Jpow(((2.0 * num(get(e_26364, NM(818), SITE(32933)))) - 1.0), 2.0))); }))}; call(turn4_26351, undefined, t52096, uint32_t(2)); });
if (truthy(p_26367)) {
{
(void)({ const Value t52100[] = {c2_26354, element(p_26367, 0.0), element(p_26367, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright2_26363)}; call(G.dot_2479, undefined, t52100, uint32_t(6)); });
(void)({ const Value t52102 = ({ const Value t52101[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright2_26363))}; call(G.css_1312, undefined, t52101, uint32_t(2)); }); set(c2_26354, NM(49), t52102, SITE(32934)); t52102; });
(void)({ const Value t52103 = c2_26354; ({ const Value t52104[] = {Value((num(element(p_26367, 0.0)) - 4.5)), Value((num(element(p_26367, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t52103, NM(235), SITE(32935), t52104, uint32_t(4)); }); });
(void)({ const Value t52105 = c2_26354; ({ const Value t52106[] = {add(element(p_26367, 0.0), Value(1.5)), Value((num(element(p_26367, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t52105, NM(235), SITE(32936), t52106, uint32_t(4)); }); });
if ((Jmod(num(time_26360), 2.4) < 0.16)) {
(void)({ const Value t52107[] = {c2_26354, element(p_26367, 0.0), element(p_26367, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp5_2478, undefined, t52107, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_26368 = f3092(seed2_26361, TX(2019), time_26360);
if (truthy(e_26368)) {
{
Value v0_26369 = ({ const Value t52108[] = {w_26353, TX(2019), get(e_26368, NM(86), SITE(32937)), Value(view10_26350)}; call(G.start_2477, undefined, t52108, uint32_t(4)); }); Value t_26370 = get(e_26368, NM(93), SITE(32938)); double h4_26371 = ((1.9 * num(t_26370)) * num(t_26370)); double d_26372 = (less(({ const Value t52109 = e_26368; ({ const Value t52110[] = {Value(4.0)}; invoke(t52109, NM(97), SITE(32939), t52110, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_26373 = ((d_26372 * num(({ const Value t52111[] = {t_26370, Value(18.0), Value(95.0)}; call(G.ease_28, undefined, t52111, uint32_t(3)); }))) * 7600.0); double D9_26374 = 17000.0; Value p_26375 = ({ const Value t52112[] = {add(add(v0_26369, Value((((num(({ const Value t52113 = e_26368; ({ const Value t52114[] = {Value(5.0)}; invoke(t52113, NM(97), SITE(32940), t52114, uint32_t(1)); }); })) - 0.5) * wide3_26362) * 0.9))), Value(std::atan((X_26373 / D9_26374)))), Value(std::atan((h4_26371 / D9_26374)))}; call(turn4_26351, undefined, t52112, uint32_t(2)); });
if (truthy(({ const Value t52116 = p_26375; !truthy(t52116) ? t52116 : Value(({ Value t52115 = element(p_26375, 1.0); less(t52115, Value((num(get(box10_26356, NM(33), SITE(32941))) - 40.0)), 1); })); }))) {
{
const Value t52117 = listOf(p_26375); Value x_26376 = element(t52117, 0.0); Value y_26377 = element(t52117, 1.0); double a2_26378 = Jmin(1.0, (num(t_26370) / 2.0)); double lean5_26379 = ((d_26372 * num(({ const Value t52118[] = {t_26370, Value(14.0), Value(80.0)}; call(G.ease_28, undefined, t52118, uint32_t(3)); }))) * 1.05);
(void)({ const Value t52119 = c2_26354; invoke(t52119, NM(54), SITE(32942), nullptr, uint32_t(0)); });
(void)({ const Value t52120 = c2_26354; ({ const Value t52121[] = {x_26376, y_26377}; invoke(t52120, NM(153), SITE(32943), t52121, uint32_t(2)); }); });
(void)({ const Value t52122 = c2_26354; ({ const Value t52123[] = {Value(((-lean5_26379) * (-1.0)))}; invoke(t52122, NM(526), SITE(32944), t52123, uint32_t(1)); }); });
Value g_26380 = ({ const Value t52124 = c2_26354; ({ const Value t52125[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_26370))) * big3_26352))}; invoke(t52124, NM(225), SITE(32945), t52125, uint32_t(4)); }); }); double W6_26381 = ((3.0 + (0.22 * num(t_26370))) * big3_26352); double l_26382 = ((20.0 + (0.5 * num(t_26370))) * big3_26352);
(void)({ const Value t52126 = g_26380; ({ const Value t52127[] = {Value(0.0), ({ const Value t52128[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_26378))}; call(G.css_1312, undefined, t52128, uint32_t(2)); })}; invoke(t52126, NM(226), SITE(32946), t52127, uint32_t(2)); }); });
(void)({ const Value t52129 = g_26380; ({ const Value t52130[] = {Value(1.0), ({ const Value t52131[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css_1312, undefined, t52131, uint32_t(2)); })}; invoke(t52129, NM(226), SITE(32947), t52130, uint32_t(2)); }); });
(void)({ const Value t52132 = g_26380; set(c2_26354, NM(49), t52132, SITE(32948)); t52132; });
(void)({ const Value t52133 = c2_26354; invoke(t52133, NM(132), SITE(32949), nullptr, uint32_t(0)); });
(void)({ const Value t52134 = c2_26354; ({ const Value t52135[] = {Value((-1.0)), Value(0.0)}; invoke(t52134, NM(139), SITE(32950), t52135, uint32_t(2)); }); });
(void)({ const Value t52136 = c2_26354; ({ const Value t52137[] = {Value(((-W6_26381) * 0.8)), Value((l_26382 * 0.3)), Value((-W6_26381)), Value(l_26382)}; invoke(t52136, NM(322), SITE(32951), t52137, uint32_t(4)); }); });
(void)({ const Value t52138 = c2_26354; ({ const Value t52139[] = {Value(W6_26381), Value(l_26382)}; invoke(t52138, NM(138), SITE(32952), t52139, uint32_t(2)); }); });
(void)({ const Value t52140 = c2_26354; ({ const Value t52141[] = {Value((W6_26381 * 0.8)), Value((l_26382 * 0.3)), Value(1.0), Value(0.0)}; invoke(t52140, NM(322), SITE(32953), t52141, uint32_t(4)); }); });
(void)({ const Value t52142 = c2_26354; invoke(t52142, NM(134), SITE(32954), nullptr, uint32_t(0)); });
(void)({ const Value t52143 = c2_26354; invoke(t52143, NM(61), SITE(32955), nullptr, uint32_t(0)); });
(void)({ const Value t52144[] = {c2_26354, x_26376, y_26377, Value((12.0 * big3_26352)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_26378))}; call(G.lamp5_2478, undefined, t52144, uint32_t(6)); });
(void)({ const Value t52145[] = {c2_26354, x_26376, y_26377, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_26378)}; call(G.dot_2479, undefined, t52145, uint32_t(6)); });
if (less(t_26370, Value(26.0), 0)) {
(void)({ const Value t52146[] = {c2_26354, element(p_26375, 0.0), Value((num(yh_26358) - 2.0)), Value((60.0 * big3_26352)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_26370) / 26.0))))}; call(G.lamp5_2478, undefined, t52146, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_26383 = f3092(seed2_26361, TX(1064), time_26360);
if (truthy(e_26383)) {
{
Value v0_26384 = ({ const Value t52147[] = {w_26353, TX(1064), get(e_26383, NM(86), SITE(32956)), Value(view10_26350)}; call(G.start_2477, undefined, t52147, uint32_t(4)); }); Value way2_26385 = ({ Value t52151 = G.WAYS_2467; element(t52151, std::floor(({ Value t52150 = ({ const Value t52148 = e_26383; ({ const Value t52149[] = {Value(3.0)}; invoke(t52148, NM(97), SITE(32957), t52149, uint32_t(1)); }); }); (num(t52150) * num(lengthOf(G.WAYS_2467, SITE(32958)))); }))); }); double d_26386 = (less(({ const Value t52152 = e_26383; ({ const Value t52153[] = {Value(4.0)}; invoke(t52152, NM(97), SITE(32959), t52153, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_26387 = (0.2 + (0.16 * num(({ const Value t52154 = e_26383; ({ const Value t52155[] = {Value(5.0)}; invoke(t52154, NM(97), SITE(32960), t52155, uint32_t(1)); }); })))); Value u_26388 = get(e_26383, NM(818), SITE(32961));
if (equal(way2_26385, TX(1339))) {
{
Value p_26392 = ({ double t52157 = ((d_26386 * (wide3_26362 + 0.06)) * ((2.0 * num(u_26388)) - 1.0)); f3109(Value(t52157), ({ double t52156 = (el2_26387 + (0.02 * std::sin((num(u_26388) * 9.0)))); (t52156 + (0.012 * std::sin((num(time_26360) * 0.7)))); }), turn4_26351, v0_26384); }); double a2_26393 = (bright2_26363 * (0.62 + (0.38 * std::sin(({ double t52158 = (num(time_26360) * 0.9); (t52158 + (2.0 * std::sin((num(time_26360) * 0.23)))); })))));
if (truthy(p_26392)) {
{
(void)({ const Value t52159[] = {c2_26354, element(p_26392, 0.0), element(p_26392, 1.0), Value((15.0 * big3_26352)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_26393))}; call(G.lamp5_2478, undefined, t52159, uint32_t(6)); });
(void)({ const Value t52160[] = {c2_26354, element(p_26392, 0.0), element(p_26392, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_26393)}; call(G.dot_2479, undefined, t52160, uint32_t(6)); });
}
}
}
} else {
if (equal(way2_26385, TX(2020))) {
for (Walk t52161(listed({Value(0.0), Value(1.0)})); t52161.next();) { Value k_26394 = t52161.now();
{
double q2_26395 = ({ double t52162 = (num(time_26360) * 0.5); (t52162 + (num(k_26394) * M_PI)); }); Value p_26396 = ({ double t52163 = (((d_26386 * (wide3_26362 + 0.06)) * ((2.0 * num(u_26388)) - 1.0)) + (0.022 * std::cos(q2_26395))); f3109(Value(t52163), ((el2_26387 + (0.012 * std::sin(q2_26395))) + (0.03 * num(u_26388))), turn4_26351, v0_26384); });
if (truthy(p_26396)) {
{
(void)({ const Value t52164[] = {c2_26354, element(p_26396, 0.0), element(p_26396, 1.0), Value((11.0 * big3_26352)), (truthy(k_26394) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright2_26363))}; call(G.lamp5_2478, undefined, t52164, uint32_t(6)); });
(void)({ const Value t52165[] = {c2_26354, element(p_26396, 0.0), element(p_26396, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright2_26363)}; call(G.dot_2479, undefined, t52165, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way2_26385, TX(2021))) {
{
Value m3_26397 = f3109(Value(((d_26386 * (wide3_26362 + 0.2)) * ((2.0 * num(u_26388)) - 1.0))), (el2_26387 + 0.06), turn4_26351, v0_26384); double R3_26398 = (21.0 * big3_26352);
if (truthy(m3_26397)) {
{
double q2_26399 = ((-0.12) * d_26386); Value l_26400 = ({ const Value t52166 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t52167[] = {Value(function(w3110, "", 1, {Value(q2_26399), Value(d_26386), m3_26397, Value(R3_26398)}, 2))}; invoke(t52166, NM(41), SITE(32962), t52167, uint32_t(1)); }); });
(void)({ const Value t52168 = c2_26354; invoke(t52168, NM(132), SITE(32963), nullptr, uint32_t(0)); });
(void)({ const Value t52169 = l_26400; ({ const Value t52170[] = {Value(function(w3111, "", 2, {c2_26354}, 2))}; invoke(t52169, NM(12), SITE(32964), t52170, uint32_t(1)); }); });
(void)({ const Value t52171 = c2_26354; invoke(t52171, NM(137), SITE(32965), nullptr, uint32_t(0)); });
(void)({ const Value t52172 = TX(2022); set(c2_26354, NM(49), t52172, SITE(32966)); t52172; });
(void)({ const Value t52173 = c2_26354; invoke(t52173, NM(134), SITE(32967), nullptr, uint32_t(0)); });
(void)({ const Value t52175 = ({ const Value t52174[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css_1312, undefined, t52174, uint32_t(2)); }); set(c2_26354, NM(131), t52175, SITE(32968)); t52175; });
(void)({ const double t52176 = 0.8; set(c2_26354, NM(135), Value(t52176), SITE(32969)); t52176; });
(void)({ const Value t52177 = c2_26354; invoke(t52177, NM(136), SITE(32970), nullptr, uint32_t(0)); });
for (Walk t52178(l_26400); t52178.next();) { Value p_26405 = t52178.now();
{
(void)({ const Value t52179[] = {c2_26354, element(p_26405, 0.0), element(p_26405, 1.0), Value((8.0 * big3_26352)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright2_26363))}; call(G.lamp5_2478, undefined, t52179, uint32_t(6)); });
(void)({ const Value t52180[] = {c2_26354, element(p_26405, 0.0), element(p_26405, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright2_26363))}; call(G.dot_2479, undefined, t52180, uint32_t(6)); });
}
}
(void)({ const Value t52181[] = {c2_26354, element(m3_26397, 0.0), element(m3_26397, 1.0), Value((10.0 * big3_26352)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_26360) * 1.1)))))}; call(G.lamp5_2478, undefined, t52181, uint32_t(6)); });
}
}
}
} else {
{
Value t_26406 = get(e_26383, NM(93), SITE(32971)); Value T4_26407 = get(e_26383, NM(1276), SITE(32972)); double off3_26408 = ({ double t52184 = (M_PI - num(v0_26384)); (t52184 - ({ double t52183 = G.TAU45_2459; (t52183 * Jround(({ double t52182 = (M_PI - num(v0_26384)); (t52182 / G.TAU45_2459); }))); })); }); double stay_26409 = ((((((off3_26408 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t52185 = e_26383; ({ const Value t52186[] = {Value(6.0)}; invoke(t52185, NM(97), SITE(32973), t52186, uint32_t(1)); }); }))))) * wide3_26362); double go4_26410 = (num(T4_26407) - 1.1); double k_26411 = (less(t_26406, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_26406) / 9.0)), 3.0)) : 1.0); double q2_26412 = (less(t_26406, Value(go4_26410), 1) ? Jpow(((num(t_26406) - go4_26410) / 1.1), 2.4) : 0.0); Value p_26413 = ({ Value t52188 = add(({ const Value t52187[] = {Value(((-d_26386) * (wide3_26362 + 0.1))), Value(stay_26409), Value(k_26411)}; call(G.mix_26, undefined, t52187, uint32_t(3)); }), Value((((d_26386 * q2_26412) * 2.2) * wide3_26362))); f3109(t52188, (((el2_26387 + ((0.012 * std::sin((num(time_26360) * 0.6))) * (1.0 - q2_26412))) + (0.14 * (1.0 - k_26411))) + (0.5 * q2_26412)), turn4_26351, v0_26384); });
if (truthy(p_26413)) {
{
double r_26414 = (11.0 * big3_26352); const Value t52189 = listOf(p_26413); Value x_26415 = element(t52189, 0.0); Value y_26416 = element(t52189, 1.0);
if ((q2_26412 > 0.0)) {
{
(void)({ const Value t52191 = ({ const Value t52190[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css_1312, undefined, t52190, uint32_t(2)); }); set(c2_26354, NM(131), t52191, SITE(32974)); t52191; });
(void)({ const double t52192 = 2.0; set(c2_26354, NM(135), Value(t52192), SITE(32975)); t52192; });
(void)({ const Value t52193 = c2_26354; invoke(t52193, NM(132), SITE(32976), nullptr, uint32_t(0)); });
(void)({ const Value t52194 = c2_26354; ({ const Value t52195[] = {x_26415, y_26416}; invoke(t52194, NM(139), SITE(32977), t52195, uint32_t(2)); }); });
(void)({ const Value t52196 = c2_26354; ({ const Value t52197[] = {Value((num(x_26415) - (((d_26386 * 90.0) * big3_26352) * Jmin(1.0, (q2_26412 * 6.0))))), add(y_26416, Value(((22.0 * big3_26352) * Jmin(1.0, (q2_26412 * 6.0)))))}; invoke(t52196, NM(138), SITE(32978), t52197, uint32_t(2)); }); });
(void)({ const Value t52198 = c2_26354; invoke(t52198, NM(136), SITE(32979), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52199[] = {c2_26354, x_26415, add(y_26416, Value(2.0)), Value((r_26414 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_26360) * 1.7)))))}; call(G.lamp5_2478, undefined, t52199, uint32_t(6)); });
(void)({ const Value t52200 = c2_26354; invoke(t52200, NM(54), SITE(32980), nullptr, uint32_t(0)); });
(void)({ const Value t52201 = c2_26354; ({ const Value t52202[] = {x_26415, y_26416}; invoke(t52201, NM(153), SITE(32981), t52202, uint32_t(2)); }); });
(void)({ const Value t52203 = c2_26354; ({ const Value t52204[] = {Value(((-0.06) * d_26386))}; invoke(t52203, NM(526), SITE(32982), t52204, uint32_t(1)); }); });
(void)({ const Value t52205 = c2_26354; invoke(t52205, NM(132), SITE(32983), nullptr, uint32_t(0)); });
(void)({ const Value t52206 = c2_26354; ({ const Value t52207[] = {Value((-r_26414)), Value(0.0)}; invoke(t52206, NM(139), SITE(32984), t52207, uint32_t(2)); }); });
(void)({ const Value t52208 = c2_26354; ({ const Value t52209[] = {Value(((-r_26414) * 0.4)), Value(((-r_26414) * 0.34)), Value(0.0), Value(((-r_26414) * 0.36))}; invoke(t52208, NM(322), SITE(32985), t52209, uint32_t(4)); }); });
(void)({ const Value t52210 = c2_26354; ({ const Value t52211[] = {Value((r_26414 * 0.4)), Value(((-r_26414) * 0.34)), Value(r_26414), Value(0.0)}; invoke(t52210, NM(322), SITE(32986), t52211, uint32_t(4)); }); });
(void)({ const Value t52212 = c2_26354; ({ const Value t52213[] = {Value((r_26414 * 0.4)), Value((r_26414 * 0.2)), Value(0.0), Value((r_26414 * 0.21))}; invoke(t52212, NM(322), SITE(32987), t52213, uint32_t(4)); }); });
(void)({ const Value t52214 = c2_26354; ({ const Value t52215[] = {Value(((-r_26414) * 0.4)), Value((r_26414 * 0.2)), Value((-r_26414)), Value(0.0)}; invoke(t52214, NM(322), SITE(32988), t52215, uint32_t(4)); }); });
(void)({ const Value t52218 = ({ const Value t52216[] = {({ const Value t52217[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L2_26355, NM(223), SITE(32989)))))}; call(G.mixc_1313, undefined, t52217, uint32_t(3)); })}; call(G.css_1312, undefined, t52216, uint32_t(1)); }); set(c2_26354, NM(49), t52218, SITE(32990)); t52218; });
(void)({ const Value t52219 = c2_26354; invoke(t52219, NM(134), SITE(32991), nullptr, uint32_t(0)); });
(void)({ const Value t52221 = ({ const Value t52220[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css_1312, undefined, t52220, uint32_t(2)); }); set(c2_26354, NM(131), t52221, SITE(32992)); t52221; });
(void)({ const double t52222 = 0.8; set(c2_26354, NM(135), Value(t52222), SITE(32993)); t52222; });
(void)({ const Value t52223 = c2_26354; invoke(t52223, NM(136), SITE(32994), nullptr, uint32_t(0)); });
{ double i_26417 = 0.0;
for (; (i_26417 < 5.0); (i_26417 = (i_26417 + 1.0))) {
{
double a2_26418 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t52225 = (num(time_26360) * 2.2); (t52225 - (i_26417 * 1.1)); })))));
(void)({ const Value t52227 = ({ const Value t52226[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_26418)}; call(G.css_1312, undefined, t52226, uint32_t(2)); }); set(c2_26354, NM(49), t52227, SITE(32995)); t52227; });
(void)({ const Value t52228 = c2_26354; ({ const Value t52229[] = {Value(((((i_26417 - 2.0) * r_26414) * 0.34) - 0.7)), Value((r_26414 * 0.06)), Value(1.4), Value(1.4)}; invoke(t52228, NM(235), SITE(32996), t52229, uint32_t(4)); }); });
}
} }
(void)({ const Value t52230 = c2_26354; invoke(t52230, NM(61), SITE(32997), nullptr, uint32_t(0)); });
}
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
// r 85388
Value f3113(double q3_26447, Value w_26420, Value e_26427, Box* i_26439) { Globals& G = *now_; 
return ({ const Value t52268[] = {get(w_26420, NM(72), SITE(33026)), Value((7995.0 + q3_26447)), ({ double t52269 = (num(get(e_26427, NM(86), SITE(33027))) * 64.0); add(Value(t52269), i_26439->v); })}; call(G.hash_29, undefined, t52268, uint32_t(3)); });
}
// edgeOf2 85992
Value f3140(Value K_26682, Value q2_26683, Value S37_26684, double k_26685) { Globals& G = *now_; 
Value X_26686 = element(get(q2_26683, NM(1547), SITE(33339)), k_26685); Value o_26687 = element(get(S37_26684, NM(80), SITE(33340)), k_26685); double m3_26688 = ({ Value t52902 = get(K_26682, NM(154), SITE(33341)); (num(t52902) / num(({ Value t52901 = G.Z0_2480; add(t52901, get(K_26682, NM(249), SITE(33342))); }))); }); const Value t52904 = ({ const Value t52903[] = {K_26682, X_26686}; call(G.quadOf_2508, undefined, t52903, uint32_t(2)); }); needObject(t52904); Value p_26689 = get(t52904, NM(571), SITE(33343)); Value P14_26690 = ({ Arr* t52905 = array(4); t52905->push(K_26682); spread(t52905, ({ const Value t52906[] = {G.Z0_2480, Value(0.0)}; call(p_26689, undefined, t52906, uint32_t(2)); })); t52905->push(Value(m3_26688)); t52905->push(({ const Value t52907 = K_26682; ({ const Value t52908[] = {G.BLACK16_2485, Value(0.7)}; invoke(t52907, NM(188), SITE(33344), t52908, uint32_t(2)); }); })); const Value t52905r = call(G.pen4_1916, undefined, t52905->a, uint32_t(t52905->n)); keep(t52905); t52905r; }); double up6_26691 = (G.HALF3_2483 * num(o_26687));
(void)({ const double t52909 = 0.9; set(get(K_26682, NM(99), SITE(33345)), NM(135), Value(t52909), SITE(33346)); t52909; });
if (((G.HALF3_2483 - up6_26691) > 0.03)) {
(void)f3126(K_26682, P14_26690, 0.0, (G.HALF3_2483 - up6_26691), 1.0);
}
if (({ double t52910 = (G.HALF3_2483 + up6_26691); (t52910 < G.H3_2482); })) {
(void)({ double t52912 = (G.HALF3_2483 + up6_26691); f3126(K_26682, P14_26690, t52912, ({ double t52911 = G.H3_2482; Jmin(t52911, (G.GATE_2314 + up6_26691)); }), (-1.0)); });
}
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
// function 87963
Value w3223(const Call& c) { (void)c;   const double h4_27253 = num(c.fn->held_()[0]);  Value __27254 = c[0]; Value e_27255 = c[1]; 
return listed({listed({Value((0.8 + (num(e_27255) * 0.12))), Value(((h4_27253 * num(add(e_27255, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_27255) * 0.12))), Value(((h4_27253 * num(add(e_27255, Value(1.0)))) / 9.0))})});
}
// paint4 88771
Value f3229(Value c2_27268, double al_27287, Value x_27279, double u_27280, Value base9_27283, Value css11_27270, Value rock2_27289, Value mixc12_27271, Value L2_27269, Value d_27282, Value snow2_27290, Value far6_27275, double sun_27285) { Globals& G = *now_; 
(void)({ const Value t54223 = c2_27268; invoke(t54223, NM(54), SITE(34225), nullptr, uint32_t(0)); });
(void)({ const Value t54224 = c2_27268; const Value t54226 = get(t54224, NM(151), SITE(34226)); const double t54227 = (num(t54226) * al_27287); set(t54224, NM(151), Value(t54227), SITE(34227)); t54227; });
double R3_27303 = 24.0; double n3_27304 = 90.0;
(void)({ const Value t54228 = c2_27268; invoke(t54228, NM(132), SITE(34228), nullptr, uint32_t(0)); });
{ double i_27310 = 0.0;
for (; (i_27310 <= n3_27304); (i_27310 = (i_27310 + 1.0))) {
(void)({ const Value t54230 = c2_27268; const Value t54231 = element(t54230, (truthy(i_27310) ? TX(87) : TX(88))); ({ const Value t54232[] = {add(x_27279, Value((f3230(i_27310, n3_27304, R3_27303) * u_27280))), Value(f3227((f3228(Value(f3230(i_27310, n3_27304, R3_27303)), far6_27275) - 380.0), base9_27283, u_27280))}; call(t54231, t54230, t54232, uint32_t(2)); }); });
} }
(void)({ const Value t54233 = c2_27268; ({ const Value t54234[] = {add(x_27279, Value((R3_27303 * u_27280))), add(base9_27283, Value(40.0))}; invoke(t54233, NM(138), SITE(34229), t54234, uint32_t(2)); }); });
(void)({ const Value t54235 = c2_27268; ({ const Value t54236[] = {Value((num(x_27279) - (R3_27303 * u_27280))), add(base9_27283, Value(40.0))}; invoke(t54235, NM(138), SITE(34230), t54236, uint32_t(2)); }); });
(void)({ const Value t54237 = c2_27268; invoke(t54237, NM(137), SITE(34231), nullptr, uint32_t(0)); });
Value g_27306 = ({ const Value t54238 = c2_27268; ({ const Value t54239[] = {Value(0.0), Value(f3227(3400.0, base9_27283, u_27280)), Value(0.0), add(base9_27283, Value(6.0))}; invoke(t54238, NM(225), SITE(34232), t54239, uint32_t(4)); }); });
(void)({ const Value t54240 = g_27306; ({ const Value t54241[] = {Value(0.0), ({ const Value t54242[] = {rock2_27289}; call(css11_27270, undefined, t54242, uint32_t(1)); })}; invoke(t54240, NM(226), SITE(34233), t54241, uint32_t(2)); }); });
(void)({ const Value t54243 = g_27306; ({ const Value t54244[] = {Value(0.6), ({ const Value t54245[] = {({ const Value t54246[] = {rock2_27289, get(L2_27269, NM(238), SITE(34234)), Value(0.12)}; call(mixc12_27271, undefined, t54246, uint32_t(3)); })}; call(css11_27270, undefined, t54245, uint32_t(1)); })}; invoke(t54243, NM(226), SITE(34235), t54244, uint32_t(2)); }); });
(void)({ const Value t54247 = g_27306; ({ const Value t54248[] = {Value(1.0), ({ const Value t54249[] = {({ const Value t54250[] = {rock2_27289, get(L2_27269, NM(238), SITE(34236)), Value(0.55)}; call(mixc12_27271, undefined, t54250, uint32_t(3)); })}; call(css11_27270, undefined, t54249, uint32_t(1)); })}; invoke(t54247, NM(226), SITE(34237), t54248, uint32_t(2)); }); });
(void)({ const Value t54251 = g_27306; set(c2_27268, NM(49), t54251, SITE(34238)); t54251; });
(void)({ const Value t54252 = c2_27268; invoke(t54252, NM(134), SITE(34239), nullptr, uint32_t(0)); });
Value line8_27307 = ({ const Value t54253[] = {d_27282}; call(G.snowOn2_2683, undefined, t54253, uint32_t(1)); });
if (less(line8_27307, Value(3780.0), 0)) {
{
(void)({ const Value t54254 = c2_27268; invoke(t54254, NM(132), SITE(34240), nullptr, uint32_t(0)); });
Value l_27311 = Value(array());
{ double i_27312 = 0.0;
for (; (i_27312 <= n3_27304); (i_27312 = (i_27312 + 1.0))) {
{
double r_27313 = f3230(i_27312, n3_27304, R3_27303);
if (({ double t54256 = f3228(Value(r_27313), far6_27275); (t54256 > (num(line8_27307) - 260.0)); })) {
(void)({ const Value t54257 = l_27311; ({ const Value t54258[] = {Value(r_27313)}; invoke(t54257, NM(5), SITE(34241), t54258, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_27311, SITE(34242)), Value(2.0), 1)) {
{
(void)({ const Value t54259 = l_27311; ({ const Value t54260[] = {Value(function(w3231, "", 2, {c2_27268, x_27279, Value(u_27280), far6_27275, base9_27283}, 2))}; invoke(t54259, NM(12), SITE(34243), t54260, uint32_t(1)); }); });
Value a2_27314 = element(l_27311, 0.0); Value b_27315 = ({ const Value t54261 = l_27311; ({ const Value t54262[] = {Value((-1.0))}; invoke(t54261, NM(6), SITE(34244), t54262, uint32_t(1)); }); }); double k_27316 = 46.0;
{ double i_27319 = k_27316;
for (; (i_27319 >= 0.0); (i_27319 = (i_27319 - 1.0))) {
{
Value r_27320 = ({ const Value t54264[] = {a2_27314, b_27315, Value((i_27319 / k_27316))}; call(G.mix_26, undefined, t54264, uint32_t(3)); }); double t_27321 = (truthy(double(i32(i_27319) & i32(1.0))) ? 1.0 : 0.0); double h4_27322 = ({ double t54268 = f3228(r_27320, far6_27275); Jmin(t54268, num(({ Value t54267 = add(line8_27307, Value(((truthy(t_27321) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t54265[] = {Value(9.0), Value(i_27319)}; call(G.hash_29, undefined, t54265, uint32_t(2)); }))))))); add(t54267, Value((160.0 * num(({ const Value t54266[] = {Value(3.0), Value(8.0), Value((num(r_27320) * 2.0))}; call(G.noise_30, undefined, t54266, uint32_t(3)); }))))); }))); });
(void)({ const Value t54269 = c2_27268; ({ const Value t54270[] = {add(x_27279, Value(({ double t54272 = (num(r_27320) * u_27280); (t54272 * num(({ const Value t54271[] = {Value(0.9), Value(1.0), Value(t_27321)}; call(G.mix_26, undefined, t54271, uint32_t(3)); }))); }))), Value(f3227((h4_27322 - 380.0), base9_27283, u_27280))}; invoke(t54269, NM(138), SITE(34245), t54270, uint32_t(2)); }); });
}
} }
(void)({ const Value t54273 = c2_27268; invoke(t54273, NM(137), SITE(34246), nullptr, uint32_t(0)); });
(void)({ const Value t54275 = ({ const Value t54274[] = {snow2_27290}; call(css11_27270, undefined, t54274, uint32_t(1)); }); set(c2_27268, NM(49), t54275, SITE(34247)); t54275; });
(void)({ const Value t54276 = c2_27268; invoke(t54276, NM(134), SITE(34248), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far6_27275)) {
{
(void)({ const Value t54277 = c2_27268; invoke(t54277, NM(132), SITE(34249), nullptr, uint32_t(0)); });
{ double i_27323 = 0.0;
for (; (i_27323 <= 30.0); (i_27323 = (i_27323 + 1.0))) {
{
double r_27324 = ((i_27323 / 30.0) * 9.0);
(void)({ const Value t54279 = c2_27268; const Value t54280 = element(t54279, (truthy(i_27323) ? TX(87) : TX(88))); ({ const Value t54281[] = {Value((num(x_27279) - ((sun_27285 * r_27324) * u_27280))), Value(f3227((f3228(Value(((-sun_27285) * r_27324)), far6_27275) - 380.0), base9_27283, u_27280))}; call(t54280, t54279, t54281, uint32_t(2)); }); });
}
} }
(void)({ const Value t54282 = c2_27268; ({ const Value t54283[] = {Value((num(x_27279) - ((sun_27285 * 3.2) * u_27280))), base9_27283}; invoke(t54282, NM(138), SITE(34250), t54283, uint32_t(2)); }); });
(void)({ const Value t54284 = c2_27268; ({ const Value t54285[] = {add(x_27279, Value(((sun_27285 * 0.5) * u_27280))), base9_27283}; invoke(t54284, NM(138), SITE(34251), t54285, uint32_t(2)); }); });
(void)({ const Value t54286 = c2_27268; ({ const Value t54287[] = {Value((num(x_27279) - ((sun_27285 * 0.5) * u_27280))), Value(f3227(1700.0, base9_27283, u_27280))}; invoke(t54286, NM(138), SITE(34252), t54287, uint32_t(2)); }); });
(void)({ const Value t54288 = c2_27268; ({ const Value t54289[] = {add(x_27279, Value(((sun_27285 * 0.12) * u_27280))), Value(f3227(2700.0, base9_27283, u_27280))}; invoke(t54288, NM(138), SITE(34253), t54289, uint32_t(2)); }); });
(void)({ const Value t54290 = c2_27268; invoke(t54290, NM(137), SITE(34254), nullptr, uint32_t(0)); });
(void)({ const Value t54294 = ({ const Value t54291[] = {({ const Value t54292[] = {rock2_27289, ({ const Value t54293[] = {get(L2_27269, NM(38), SITE(34255)), get(L2_27269, NM(62), SITE(34256)), Value(0.4)}; call(mixc12_27271, undefined, t54293, uint32_t(3)); }), Value(0.5)}; call(mixc12_27271, undefined, t54292, uint32_t(3)); }), Value(((0.3 * num(get(L2_27269, NM(222), SITE(34257)))) + 0.1))}; call(css11_27270, undefined, t54291, uint32_t(2)); }); set(c2_27268, NM(49), t54294, SITE(34258)); t54294; });
(void)({ const Value t54295 = c2_27268; invoke(t54295, NM(134), SITE(34259), nullptr, uint32_t(0)); });
(void)({ const Value t54296 = c2_27268; invoke(t54296, NM(132), SITE(34260), nullptr, uint32_t(0)); });
{ double i_27325 = 0.0;
for (; (i_27325 < 13.0); (i_27325 = (i_27325 + 1.0))) {
{
double q2_27326 = (((i_27325 / 12.0) * 2.0) - 1.0); double r0_27327 = (q2_27326 * 0.9); double r12_27328 = (q2_27326 * (2.4 + (1.4 * num(({ const Value t54298[] = {Value(4.0), Value(i_27325)}; call(G.hash_29, undefined, t54298, uint32_t(2)); }))))); double h0_27329 = ({ double t54300 = ((f3228(Value(r0_27327), far6_27275) - 380.0) - 250.0); (t54300 - (300.0 * num(({ const Value t54299[] = {Value(5.0), Value(i_27325)}; call(G.hash_29, undefined, t54299, uint32_t(2)); })))); });
(void)({ const Value t54301 = c2_27268; ({ const Value t54302[] = {add(x_27279, Value((r0_27327 * u_27280))), Value(f3227(Jmin(h0_27329, (f3228(Value(r0_27327), far6_27275) - 420.0)), base9_27283, u_27280))}; invoke(t54301, NM(139), SITE(34261), t54302, uint32_t(2)); }); });
(void)({ const Value t54303 = c2_27268; ({ const Value t54304[] = {add(x_27279, Value((r12_27328 * u_27280))), Value(f3227(({ double t54306 = (f3228(Value(r12_27328), far6_27275) - 520.0); Jmin(t54306, ((h0_27329 - 700.0) - (500.0 * num(({ const Value t54305[] = {Value(6.0), Value(i_27325)}; call(G.hash_29, undefined, t54305, uint32_t(2)); }))))); }), base9_27283, u_27280))}; invoke(t54303, NM(138), SITE(34262), t54304, uint32_t(2)); }); });
}
} }
(void)({ const Value t54309 = ({ const Value t54307[] = {({ const Value t54308[] = {rock2_27289, get(L2_27269, NM(38), SITE(34263)), Value(0.5)}; call(mixc12_27271, undefined, t54308, uint32_t(3)); }), Value(0.22)}; call(css11_27270, undefined, t54307, uint32_t(2)); }); set(c2_27268, NM(131), t54309, SITE(34264)); t54309; });
(void)({ const double t54310 = 0.9; set(c2_27268, NM(135), Value(t54310), SITE(34265)); t54310; });
(void)({ const Value t54311 = c2_27268; invoke(t54311, NM(136), SITE(34266), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54312 = c2_27268; invoke(t54312, NM(61), SITE(34267), nullptr, uint32_t(0)); });
return undefined;
}
// there2 89016
Value f3259(double i_27536, double q2_27537, double a2_27487, double b_27488, Value TH2_27496, Value all6_27495, Value sd_27485, Value n3_27467, Value top2_27493) { Globals& G = *now_; 
Value o_27538 = ({ const Value t54763[] = {Value((i_27536 - a2_27487)), Value(0.0), Value((b_27488 - a2_27487))}; call(G.clamp_25, undefined, t54763, uint32_t(3)); }); double at11_27539 = ((((q2_27537 * ((b_27488 - a2_27487) + 3.0)) + i_27536) - a2_27487) + 1.0);
if (({ Value t54764 = element(TH2_27496, at11_27539); !equal(t54764, ({ 0.0; undefined; })); })) {
return element(TH2_27496, at11_27539);
}
Value D9_27540 = element(all6_27495, o_27538); Value way2_27541 = (((i_27536 < a2_27487) || (i_27536 > b_27488)) ? ({ const Value t54765[] = {sd_27485, add(Value(3587.0), n3_27467), Value(((i_27536 * 0.09) + (q2_27537 * 1.3)))}; call(G.noise_30, undefined, t54765, uint32_t(3)); }) : ({ const Value t54767 = get(D9_27540, NM(1204), SITE(34525)); const Value t54768 = Value(q2_27537); Value t54766 = element(t54767, t54768); if (t54766.none()) { t54766 = ({ const Value t54769[] = {sd_27485, add(Value(3587.0), n3_27467), Value(((i_27536 * 0.09) + (q2_27537 * 1.3)))}; call(G.noise_30, undefined, t54769, uint32_t(3)); }); put(t54767, t54768, t54766); } t54766; }));
return Value(({ const double t54776 = ({ double t54775 = ({ Value t54771 = element(top2_27493, o_27538); Jmin(num(t54771), num(element(top2_27493, ({ const Value t54770[] = {add(o_27538, Value(Jround((11.0 * num(way2_27541))))), Value(0.0), Value((b_27488 - a2_27487))}; call(G.clamp_25, undefined, t54770, uint32_t(3)); })))); }); (t54775 * (truthy(q2_27537) ? 1.0 : ({ double t54774 = (0.55 + (0.45 * num(({ const Value t54772 = element(top2_27493, Jmax(0.0, (num(o_27538) - 2.0))); truthy(t54772) ? t54772 : Value(0.0); })))); Jmin(Jmin(1.0, t54774), (0.55 + (0.45 * num(({ const Value t54773 = element(top2_27493, Jmin((b_27488 - a2_27487), num(add(o_27538, Value(2.0))))); truthy(t54773) ? t54773 : Value(0.0); }))))); }))); }); put(TH2_27496, Value(at11_27539), Value(t54776)); t54776; }));
}
// vend 89614
Value f3298(Value K_27914, Value P14_27915, Value a2_27916, Value s2_27917, double w_27918) { Globals& G = *now_; if (missing(w_27918)) w_27918 = 1.02; 
const Value t55572 = K_27914; needObject(t55572); Value L2_27919 = get(t55572, NM(190), SITE(34990)); Value f3_27920 = ({ const Value t55573[] = {K_27914}; call(G.near6_1913, undefined, t55573, uint32_t(1)); }); Value q2_27921 = ({ Value t55575 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t55575, ({ const Value t55574[] = {s2_27917, Value(5.0)}; call(G.mod2_2693, undefined, t55574, uint32_t(2)); })); }); Value n3_27922 = ({ const Value t55576[] = {K_27914}; call(G.eve3_2639, undefined, t55576, uint32_t(1)); });
if (less(n3_27922, Value(0.03), 1)) {
{
(void)({ const Value t55577[] = {K_27914, ({ const Value t55578 = P14_27915; ({ const Value t55579[] = {add(a2_27916, Value((w_27918 / 2.0)))}; invoke(t55578, NM(76), SITE(34991), t55579, uint32_t(1)); }); }), ({ const Value t55580 = P14_27915; ({ const Value t55581[] = {Value(1.1)}; invoke(t55580, NM(198), SITE(34992), t55581, uint32_t(1)); }); }), Value((2.2 * num(get(P14_27915, NM(191), SITE(34993))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_27922)))}; call(G.glow2_1917, undefined, t55577, uint32_t(6)); });
}
}
(void)({ const Value t55582 = P14_27915; ({ const Value t55583[] = {a2_27916, Value(0.06), Value(w_27918), Value(1.78), ({ const Value t55584[] = {q2_27921}; call(f3_27920, undefined, t55584, uint32_t(1)); })}; invoke(t55582, NM(204), SITE(34994), t55583, uint32_t(5)); }); });
(void)({ const Value t55585 = P14_27915; ({ const Value t55586[] = {add(a2_27916, Value(0.07)), Value(0.84), Value((w_27918 - 0.14)), Value(0.9), ({ const Value t55587 = K_27914; ({ const Value t55588[] = {({ const Value t55589 = K_27914; ({ const Value t55590[] = {({ const Value t55591 = L2_27919; ({ const Value t55592[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t55591, NM(229), SITE(34995), t55592, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_27922}; invoke(t55589, NM(189), SITE(34996), t55590, uint32_t(3)); }); })}; invoke(t55587, NM(188), SITE(34997), t55588, uint32_t(1)); }); })}; invoke(t55585, NM(204), SITE(34998), t55586, uint32_t(5)); }); });
if (less(get(P14_27915, NM(191), SITE(34999)), Value(5.0), 1)) {
{
{ double j_27923 = 0.0;
for (; (j_27923 < 3.0); (j_27923 = (j_27923 + 1.0))) {
{ double e_27924 = 0.0;
for (; (e_27924 < 7.0); (e_27924 = (e_27924 + 1.0))) {
(void)({ const Value t55595 = P14_27915; ({ const Value t55596[] = {({ Value t55597 = add(a2_27916, Value(0.1)); add(t55597, Value(((e_27924 * (w_27918 - 0.2)) / 7.0))); }), Value((0.9 + (j_27923 * 0.28))), Value((((w_27918 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t55598[] = {({ Value t55600 = G.BAND_2626; element(t55600, Jmod(double(i32(num(add(Value(({ double t55599 = (e_27924 * 3.0); (t55599 + (j_27923 * 5.0)); })), s2_27917))) & i32(255.0)), 9.0)); })}; call(f3_27920, undefined, t55598, uint32_t(1)); }), Value(false)}; invoke(t55595, NM(204), SITE(35000), t55596, uint32_t(6)); }); });
} }
} }
(void)({ const Value t55601 = P14_27915; ({ const Value t55602[] = {listed({listed({listed({add(a2_27916, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_27916, Value(w_27918))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_27916, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_27916, Value(w_27918))) - 0.07)), Value(1.44)})})}), ({ const Value t55603 = K_27914; ({ const Value t55604[] = {G.BLACK19_2622, Value(0.3)}; invoke(t55603, NM(188), SITE(35001), t55604, uint32_t(2)); }); }), Value(0.6)}; invoke(t55601, NM(205), SITE(35002), t55602, uint32_t(3)); }); });
(void)({ const Value t55605 = P14_27915; ({ const Value t55606[] = {add(a2_27916, Value(0.14)), Value(0.2), Value((w_27918 * 0.56)), Value(0.24), ({ const Value t55607[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_27920, undefined, t55607, uint32_t(1)); }), Value(false)}; invoke(t55605, NM(204), SITE(35003), t55606, uint32_t(6)); }); });
(void)({ const Value t55608 = P14_27915; ({ const Value t55609[] = {add(a2_27916, Value((w_27918 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t55610[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_27920, undefined, t55610, uint32_t(1)); }), Value(false)}; invoke(t55608, NM(204), SITE(35004), t55609, uint32_t(6)); }); });
}
}
return undefined;
}
// function 89632
Value w3301(const Call& c) { (void)c;     Value v_27952 = c[0]; 
return Value((num(v_27952) * 0.72));
}
// r 89890
Value f3332(double n3_28120, Value s2_28108) { Globals& G = *now_; 
return ({ const Value t56139[] = {s2_28108, Value(n3_28120), Value(41.0)}; call(G.hash_29, undefined, t56139, uint32_t(3)); });
}
// up6 89955
Value f3347(double d_28194, double H5_28139, Value a0_28162, Value b0_28163) { 
return Value(function(w3348, "", 1, {Value(d_28194), Value(H5_28139), a0_28162, b0_28163}, 2));
}
// r 90034
Value f3354(double n3_28260, double s2_28254) { Globals& G = *now_; 
return ({ const Value t56542[] = {Value(s2_28254), Value(n3_28260), Value(71.0)}; call(G.hash_29, undefined, t56542, uint32_t(3)); });
}
// plazaCell 90149
Value f3359(Value K_28313, Value P14_28314, Value r_28315, Value i_28316, Value G14_28317, Value X_28318, Value l_28319) { Globals& G = *now_; 
double n3_28320 = ((std::fabs(num(i_28316)) * 4.0) + 11.0); Value f3_28321 = ({ const Value t56623[] = {K_28313}; call(G.near6_1913, undefined, t56623, uint32_t(1)); }); Value u_28322 = ({ const Value t56624[] = {Value(1.0)}; call(r_28315, undefined, t56624, uint32_t(1)); });
if (less(u_28322, Value(0.56), 0)) {
{
(void)({ const Value t56625[] = {K_28313, P14_28314, Value(0.4), Value(({ double t56627 = (num(G14_28317) - 3.0); (t56627 - (6.0 * num(({ const Value t56626[] = {Value(2.0)}; call(r_28315, undefined, t56626, uint32_t(1)); })))); })), Value(n3_28320), X_28318, Value((6.0 + double(i32((num(({ const Value t56628[] = {Value(3.0)}; call(r_28315, undefined, t56628, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_2718, undefined, t56625, uint32_t(7)); });
return undefined;
}
}
if (less(u_28322, Value(0.72), 0)) {
{
(void)({ const Value t56629[] = {K_28313, X_28318, G14_28317, Value(function(w3360, "", 0, {K_28313, P14_28314, G14_28317, Value(n3_28320), X_28318, r_28315}, 2)), Value(function(w3361, "", 0, {K_28313, P14_28314, G14_28317, Value(n3_28320), X_28318, r_28315}, 2))}; call(G.pair_2720, undefined, t56629, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t56630 = P14_28314; ({ const Value t56631[] = {Value(0.0), Value(0.0), G14_28317, Value(0.35), ({ const Value t56632[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_28321, undefined, t56632, uint32_t(1)); })}; invoke(t56630, NM(204), SITE(35423), t56631, uint32_t(5)); }); });
{ double e_28323 = 0.0;
for (; (e_28323 < 4.0); (e_28323 = (e_28323 + 1.0))) {
(void)({ const Value t56634[] = {K_28313, P14_28314, Value((3.0 + ((e_28323 * num(G14_28317)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t56635[] = {Value(n3_28320), Value(e_28323)}; call(G.hash_29, undefined, t56635, uint32_t(2)); }))))), (truthy(double(i32(e_28323) & i32(1.0))) ? TX(2117) : TX(2118)), ({ const Value t56636[] = {Value((n3_28320 + e_28323)), Value(6.0)}; call(G.mod2_2693, undefined, t56636, uint32_t(2)); })}; call(G.grow2_2680, undefined, t56634, uint32_t(6)); });
} }
if (less(u_28322, Value(0.86), 0)) {
{
(void)({ const Value t56637 = P14_28314; ({ const Value t56638[] = {listed({listed({Value((num(G14_28317) * 0.4)), Value(0.35)}), listed({Value((num(G14_28317) * 0.44)), Value(4.8)}), listed({Value((num(G14_28317) * 0.5)), Value(5.4)}), listed({Value((num(G14_28317) * 0.53)), Value(3.0)}), listed({Value((num(G14_28317) * 0.6)), Value(4.0)}), listed({Value((num(G14_28317) * 0.56)), Value(0.35)})}), ({ const Value t56639[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_28321, undefined, t56639, uint32_t(1)); })}; invoke(t56637, NM(203), SITE(35424), t56638, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t56640 = P14_28314; ({ const Value t56641[] = {Value((num(G14_28317) * 0.3)), Value(0.35), Value((num(G14_28317) * 0.4)), Value(0.5), ({ const Value t56642[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_28321, undefined, t56642, uint32_t(1)); })}; invoke(t56640, NM(204), SITE(35425), t56641, uint32_t(5)); }); });
{ double e_28324 = 0.0;
for (; (e_28324 < 7.0); (e_28324 = (e_28324 + 1.0))) {
{
double x_28325 = (num(G14_28317) * (0.33 + (0.055 * e_28324))); double k_28326 = (1.4 + (1.1 * Jpow(std::sin(({ double t56644 = (num(get(K_28313, NM(94), SITE(35426))) * 0.7); (t56644 + (e_28324 * 0.9)); })), 2.0)));
(void)({ const Value t56645 = P14_28314; ({ const Value t56646[] = {listed({listed({listed({Value(x_28325), Value(0.8)}), listed({Value(x_28325), Value((0.8 + k_28326))})})}), ({ const Value t56647 = K_28313; ({ const Value t56648[] = {({ const Value t56649 = K_28313; ({ const Value t56650[] = {get(get(K_28313, NM(190), SITE(35427)), NM(238), SITE(35428)), G.WHITE23_2619, Value(0.6)}; invoke(t56649, NM(189), SITE(35429), t56650, uint32_t(3)); }); }), Value(0.7)}; invoke(t56647, NM(188), SITE(35430), t56648, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P14_28314, NM(191), SITE(35431))))))}; invoke(t56645, NM(205), SITE(35432), t56646, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3359(const Call& c) { (void)c;  return Value(f3359(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// dome2 90274
Value f3368(Value K_28405, Value on13_28406) { Globals& G = *now_; 
const Value t56850 = K_28405; needObject(t56850); Value c2_28407 = get(t56850, NM(99), SITE(35558)); Value L2_28408 = get(t56850, NM(190), SITE(35559)); double a2_28409 = ({ double t56854 = ({ Value t56852 = get(L2_28408, NM(179), SITE(35560)); (num(t56852) * num(({ const Value t56851[] = {on13_28406}; call(G.clamp_25, undefined, t56851, uint32_t(1)); }))); }); (t56854 * ({ double t56853 = (0.5 + (0.5 * num(get(get(K_28405, NM(91), SITE(35561)), NM(159), SITE(35562))))); (t56853 + (0.3 * num(get(get(K_28405, NM(91), SITE(35563)), NM(69), SITE(35564))))); })); });
if ((a2_28409 < 0.03)) {
return undefined;
}
Value y_28410 = add(get(K_28405, NM(574), SITE(35565)), Value(10.0)); double h4_28411 = (num(get(get(K_28405, NM(204), SITE(35566)), NM(155), SITE(35567))) * 0.44); Value g_28412 = ({ const Value t56855 = c2_28407; ({ const Value t56856[] = {Value(0.0), y_28410, Value(0.0), Value((num(y_28410) - h4_28411))}; invoke(t56855, NM(225), SITE(35568), t56856, uint32_t(4)); }); }); Value neon_28413 = ({ const Value t56857 = get(K_28405, NM(90), SITE(35569)); ({ const Value t56858[] = {get(K_28405, NM(81), SITE(35570)), Value(function(w3369, "", 1, {}, 2))}; invoke(t56857, NM(266), SITE(35571), t56858, uint32_t(2)); }); }); Value q2_28414 = ({ const Value t56859 = K_28405; ({ const Value t56860[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_28413)))}; invoke(t56859, NM(189), SITE(35572), t56860, uint32_t(3)); }); });
(void)({ const Value t56861 = g_28412; ({ const Value t56862[] = {Value(0.0), ({ const Value t56863 = K_28405; ({ const Value t56864[] = {q2_28414, Value((0.6 * a2_28409))}; invoke(t56863, NM(188), SITE(35573), t56864, uint32_t(2)); }); })}; invoke(t56861, NM(226), SITE(35574), t56862, uint32_t(2)); }); });
(void)({ const Value t56865 = g_28412; ({ const Value t56866[] = {Value(0.35), ({ const Value t56867 = K_28405; ({ const Value t56868[] = {({ const Value t56869 = K_28405; ({ const Value t56870[] = {q2_28414, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t56869, NM(189), SITE(35575), t56870, uint32_t(3)); }); }), Value((0.3 * a2_28409))}; invoke(t56867, NM(188), SITE(35576), t56868, uint32_t(2)); }); })}; invoke(t56865, NM(226), SITE(35577), t56866, uint32_t(2)); }); });
(void)({ const Value t56871 = g_28412; ({ const Value t56872[] = {Value(1.0), ({ const Value t56873 = K_28405; ({ const Value t56874[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t56873, NM(188), SITE(35578), t56874, uint32_t(2)); }); })}; invoke(t56871, NM(226), SITE(35579), t56872, uint32_t(2)); }); });
(void)({ const Value t56875 = g_28412; set(c2_28407, NM(49), t56875, SITE(35580)); t56875; });
(void)({ const Value t56876 = c2_28407; ({ const Value t56877[] = {get(get(K_28405, NM(204), SITE(35581)), NM(0), SITE(35582)), Value((num(y_28410) - h4_28411)), get(get(K_28405, NM(204), SITE(35583)), NM(32), SITE(35584)), Value(h4_28411)}; invoke(t56876, NM(235), SITE(35585), t56877, uint32_t(4)); }); });
return undefined;
}
// belltower 90974
Value f3426(Value K_28800, Value P14_28801, double x_28802, Value s2_28803) { Globals& G = *now_; 
Value f3_28804 = ({ const Value t57991[] = {K_28800}; call(G.near6_1913, undefined, t57991, uint32_t(1)); }); Value wood4_28805 = ({ const Value t57992[] = {element(G.WOOD2_2732, 1.0)}; call(f3_28804, undefined, t57992, uint32_t(1)); });
(void)({ const Value t57993 = P14_28801; ({ const Value t57994[] = {Value((x_28802 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t57995[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_28804, undefined, t57995, uint32_t(1)); })}; invoke(t57993, NM(204), SITE(36097), t57994, uint32_t(5)); }); });
(void)({ const Value t57996 = P14_28801; ({ const Value t57997[] = {listed({listed({listed({Value((x_28802 - 2.2)), Value(0.8)}), listed({Value((x_28802 - 1.8)), Value(4.2)})}), listed({listed({Value((x_28802 + 2.2)), Value(0.8)}), listed({Value((x_28802 + 1.8)), Value(4.2)})}), listed({listed({Value((x_28802 - 2.0)), Value(3.6)}), listed({Value((x_28802 + 2.0)), Value(3.6)})})}), wood4_28805, Value(Jmax(1.4, (0.3 * num(get(P14_28801, NM(191), SITE(36098))))))}; invoke(t57996, NM(205), SITE(36099), t57997, uint32_t(3)); }); });
(void)({ const Value t57998 = P14_28801; ({ const Value t57999[] = {listed({listed({Value((x_28802 - 0.75)), Value(1.7)}), listed({Value((x_28802 - 0.7)), Value(3.0), Value((x_28802 - 0.4)), Value(3.4)}), listed({Value(x_28802), Value(3.6), Value((x_28802 + 0.4)), Value(3.4)}), listed({Value((x_28802 + 0.7)), Value(3.0), Value((x_28802 + 0.75)), Value(1.7)})}), ({ const Value t58000[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_28804, undefined, t58000, uint32_t(1)); })}; invoke(t57998, NM(456), SITE(36100), t57999, uint32_t(2)); }); });
double u_28806 = Jmod(num(({ double t58002 = (num(get(K_28800, NM(94), SITE(36101))) / 24.0); add(Value(t58002), ({ const Value t58001[] = {s2_28803, Value(3.0)}; call(G.hash_29, undefined, t58001, uint32_t(2)); })); })), 1.0); double sw_28807 = ((u_28806 < 0.05) ? (std::sin(((u_28806 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t58003 = P14_28801; ({ const Value t58004[] = {listed({listed({listed({Value(((x_28802 - 2.6) + sw_28807)), Value(2.2)}), listed({Value(((x_28802 - 1.2) + sw_28807)), Value(2.2)})})}), ({ const Value t58005[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_28804, undefined, t58005, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P14_28801, NM(191), SITE(36102))))))}; invoke(t58003, NM(205), SITE(36103), t58004, uint32_t(3)); }); });
(void)({ const Value t58006[] = {K_28800, P14_28801, Value(x_28802), Value(4.4), Value(4.1), Value(2.1), ({ const Value t58007[] = {({ Value t58009 = G.TILE5_2731; element(t58009, ({ const Value t58008[] = {s2_28803, Value(3.0)}; call(G.mod2_2693, undefined, t58008, uint32_t(2)); })); })}; call(f3_28804, undefined, t58007, uint32_t(1)); }), made(SHAPE(519), {Value(1.1)})}; call(G.roof2_2648, undefined, t58006, uint32_t(8)); });
return undefined;
}
// bigferry 91245
Value f3443(Value K_29004, Value i_29005, Value T4_29006) { Globals& G = *now_; 
const Value t58633 = listOf(({ const Value t58629[] = {({ Value t58632 = get(K_29004, NM(94), SITE(36401)); add(t58632, Value((500.0 * num(({ const Value t58630 = T4_29006; ({ const Value t58631[] = {Value(1.0)}; invoke(t58630, NM(97), SITE(36402), t58631, uint32_t(1)); }); }))))); }), Value(8.5), Value(1200.0), Value(160.0)}; call(G.lap_1712, undefined, t58629, uint32_t(4)); })); Value u_29007 = element(t58633, 0.0); Value off3_29008 = element(t58633, 1.0); Value h4_29009 = element(t58633, 2.0); Value z_29010 = add(get(i_29005, NM(74), SITE(36403)), off3_29008); Value P14_29011 = ({ const Value t58634[] = {K_29004, ({ const Value t58635 = K_29004; ({ const Value t58636[] = {add(get(i_29005, NM(81), SITE(36404)), u_29007), z_29010}; invoke(t58635, NM(260), SITE(36405), t58636, uint32_t(2)); }); }), ({ const Value t58637 = K_29004; ({ const Value t58638[] = {Value(0.0), z_29010}; invoke(t58637, NM(261), SITE(36406), t58638, uint32_t(2)); }); }), Value(({ Value t58639 = get(K_29004, NM(154), SITE(36407)); (num(t58639) / num(add(z_29010, get(K_29004, NM(249), SITE(36408))))); })), get(T4_29006, NM(195), SITE(36409)), ({ const Value t58640[] = {h4_29009, Value(0.2)}; call(G.broad_1713, undefined, t58640, uint32_t(2)); })}; call(G.pen5_2630, undefined, t58634, uint32_t(6)); }); Value q2_29012 = get(T4_29006, NM(197), SITE(36410)); const Value t58641 = K_29004; needObject(t58641); Value L2_29013 = get(t58641, NM(190), SITE(36411));
if ((({ Value t58645 = ({ const Value t58642 = P14_29011; ({ const Value t58643[] = {Value(0.0)}; invoke(t58642, NM(76), SITE(36412), t58643, uint32_t(1)); }); }); less(t58645, Value(({ Value t58644 = get(get(K_29004, NM(204), SITE(36413)), NM(0), SITE(36414)); (num(t58644) - (160.0 * num(get(P14_29011, NM(191), SITE(36415))))); })), 0); }) || ({ Value t58649 = ({ const Value t58646 = P14_29011; ({ const Value t58647[] = {Value(0.0)}; invoke(t58646, NM(76), SITE(36416), t58647, uint32_t(1)); }); }); less(t58649, ({ Value t58648 = get(K_29004, NM(264), SITE(36417)); add(t58648, Value((160.0 * num(get(P14_29011, NM(191), SITE(36418)))))); }), 1); }))) {
return undefined;
}
(void)({ const Value t58650 = P14_29011; ({ const Value t58651[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-66.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t58652[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; call(q2_29012, undefined, t58652, uint32_t(1)); })}; invoke(t58650, NM(203), SITE(36419), t58651, uint32_t(2)); }); });
(void)({ const Value t58653 = P14_29011; ({ const Value t58654[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-65.0)), Value(3.0)}), listed({Value(65.4), Value(3.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t58655[] = {listed({Value(44.0), Value(70.0), Value(120.0)})}; call(q2_29012, undefined, t58655, uint32_t(1)); })}; invoke(t58653, NM(203), SITE(36420), t58654, uint32_t(2)); }); });
(void)({ const Value t58656 = P14_29011; ({ const Value t58657[] = {Value((-60.0)), Value(9.0), Value(104.0), Value(5.0), ({ const Value t58658[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29012, undefined, t58658, uint32_t(1)); })}; invoke(t58656, NM(204), SITE(36421), t58657, uint32_t(5)); }); });
(void)({ const Value t58659 = P14_29011; ({ const Value t58660[] = {Value((-54.0)), Value(14.0), Value(88.0), Value(4.0), ({ const Value t58661[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29012, undefined, t58661, uint32_t(1)); })}; invoke(t58659, NM(204), SITE(36422), t58660, uint32_t(5)); }); });
(void)({ const Value t58662 = P14_29011; ({ const Value t58663[] = {Value(16.0), Value(18.0), Value(14.0), Value(4.0), ({ const Value t58664[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29012, undefined, t58664, uint32_t(1)); })}; invoke(t58662, NM(204), SITE(36423), t58663, uint32_t(5)); }); });
(void)({ const Value t58665 = P14_29011; ({ const Value t58666[] = {Value((-34.0)), Value(18.0), Value(9.0), Value(8.0), ({ const Value t58667[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_29012, undefined, t58667, uint32_t(1)); })}; invoke(t58665, NM(204), SITE(36424), t58666, uint32_t(5)); }); });
(void)({ const Value t58668 = P14_29011; ({ const Value t58669[] = {Value((-34.0)), Value(22.0), Value(9.0), Value(1.6), ({ const Value t58670[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29012, undefined, t58670, uint32_t(1)); }), Value(false)}; invoke(t58668, NM(204), SITE(36425), t58669, uint32_t(6)); }); });
(void)({ const Value t58671[] = {K_29004, P14_29011, Value((-58.0)), Value(9.6), Value(100.0), Value(8.0), Value(30.0), Value(2.0), get(i_29005, NM(72), SITE(36426)), made(SHAPE(512), {Value(0.5), Value(0.36), Value(1.0)})}; call(G.panes4_2646, undefined, t58671, uint32_t(10)); });
(void)({ const Value t58672 = P14_29011; ({ const Value t58673[] = {Value(17.0), Value(20.0), Value(12.0), Value(1.2), ({ const Value t58674[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; call(q2_29012, undefined, t58674, uint32_t(1)); }), Value(false)}; invoke(t58672, NM(204), SITE(36427), t58673, uint32_t(6)); }); });
if (less(({ const Value t58675[] = {K_29004}; call(G.eve3_2639, undefined, t58675, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t58676 = P14_29011; ({ const Value t58677[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-64.0)), Value(0.8)}), listed({Value((-150.0)), Value(0.2)}), listed({Value((-150.0)), Value((-0.2))})}), ({ const Value t58678 = K_29004; ({ const Value t58679[] = {({ const Value t58680 = K_29004; ({ const Value t58681[] = {get(L2_29013, NM(238), SITE(36428)), G.WHITE23_2619, Value(0.5)}; invoke(t58680, NM(189), SITE(36429), t58681, uint32_t(3)); }); }), Value(0.4)}; invoke(t58678, NM(188), SITE(36430), t58679, uint32_t(2)); }); }), Value(false)}; invoke(t58676, NM(203), SITE(36431), t58677, uint32_t(3)); }); });
}
(void)({ const Value t58682[] = {K_29004, P14_29011, Value((-29.0)), Value(26.0), Value(3.0), Value(24.0), Value(0.5), get(i_29005, NM(72), SITE(36432)), ({ const Value t58683 = K_29004; ({ const Value t58684[] = {get(L2_29013, NM(238), SITE(36433)), listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.3)}; invoke(t58683, NM(189), SITE(36434), t58684, uint32_t(3)); }); })}; call(G.steam_2688, undefined, t58682, uint32_t(9)); });
return undefined;
}
Value w3443(const Call& c) { (void)c;  return Value(f3443(c[0], c[1], c[2])); }
// bezierCurveTo 94896
Value w3497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_29345 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29342 = c.fn->held_()[1]; Box* M6_29343 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_29344 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_29391 = c[0]; Value b_29392 = c[1]; Value d_29393 = c[2]; Value e_29394 = c[3]; Value x_29395 = c[4]; Value y_29396 = c[5]; 
Value o_29397 = ({ Value t59612; t59612 = ({ const Value t59613 = cur_29345->v; if (t59613.none()) goto L59611; element(t59613, (num(lengthOf(cur_29345->v, SITE(36929))) - 1.0)); }); L59611: t59612; });
if (truthy(o_29397)) {
{
Value m3_29398 = f3488(self, a2_29391, b_29392, M6_29343); Value q2_29399 = f3488(self, d_29393, e_29394, M6_29343); Value z_29400 = f3488(self, x_29395, y_29396, M6_29343);
if (({ Value t59614 = lengthOf(cur_29345->v, SITE(36930)); less(t59614, Value(G.MOST9_2867), 0); })) {
for (Walk t59615(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t59615.next();) { Value t_29401 = t59615.now();
(void)({ const Value t59616 = cur_29345->v; ({ const Value t59617[] = {({ const Value t59618 = listed({Value(0.0), Value(1.0)}); ({ const Value t59619[] = {Value(function(w3498, "", 1, {t_29401, o_29397, m3_29398, q2_29399, z_29400}, 2))}; invoke(t59618, NM(41), SITE(36931), t59619, uint32_t(1)); }); })}; invoke(t59616, NM(5), SITE(36932), t59617, uint32_t(1)); }); });
}
} else {
(void)({ const double t59620 = 1.0; set(cur_29345->v, NM(1545), Value(t59620), SITE(36933)); t59620; });
}
(void)({ const double t59621 = 1.0; set(cur_29345->v, NM(40), Value(t59621), SITE(36934)); t59621; });
}
} else {
(void)f3489(self, x_29395, y_29396, Value(1.0), cur_29345, subs_29344, M6_29343);
}
(void)({ const Value t59622 = get(own8_29342, NM(334), SITE(36935)); ({ const Value t59623[] = {self, a2_29391, b_29392, d_29393, e_29394, x_29395, y_29396}; invoke(t59622, NM(272), SITE(36936), t59623, uint32_t(7)); }); });
return undefined;
}
// lo 95501
double f3519(Value p_29564) { 
return ((-num(get(p_29564, NM(1628), SITE(37038)))) - 0.5);
}
Value w3519(const Call& c) { (void)c;  return Value(f3519(c[0])); }
// function 98207
Value w3607(const Call& c) { (void)c;     Value a2_30159 = c[0]; Value b_30160 = c[1]; 
return Value((num(a2_30159) - num(b_30160)));
}
// uv 98345
Value f3652(Value a2_30360, Value y_30361, Value b_30362, Box* B8_30124, Value s2_30112, Value U2_30102, Value sx_30355, Value c0_30096, Value c1_30097, Value card2_30091, double W6_30100, double T4_30101) { 
double t_30363 = ({ double t61452 = (num(b_30362) - num(B8_30124->v)); Jmod(t61452, (2.0 * num(get(s2_30112, NM(32), SITE(38338))))); });
if (({ double t61453 = t_30363; less(Value(t61453), get(s2_30112, NM(32), SITE(38339)), 1); })) {
(void)(t_30363 = ({ double t61454 = (2.0 * num(get(s2_30112, NM(32), SITE(38340)))); (t61454 - t_30363); }));
}
return f3600(((less(sx_30355, Value(0.0), 1) ? less(get(s2_30112, NM(297), SITE(38343)), c0_30096, 0) : less(get(s2_30112, NM(597), SITE(38344)), c1_30097, 2)) ? Value(({ Value t61455 = get(s2_30112, NM(597), SITE(38341)); (num(t61455) - t_30363); })) : ({ Value t61456 = get(s2_30112, NM(297), SITE(38342)); add(t61456, Value(t_30363)); })), y_30361, card2_30091, W6_30100, T4_30101);
}
Value w3652(const Call& c) { (void)c; Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_30112 = c.fn->held_()[1]; const Value U2_30102 = c.fn->held_()[2]; const Value sx_30355 = c.fn->held_()[3]; const Value c0_30096 = c.fn->held_()[4]; const Value c1_30097 = c.fn->held_()[5]; const Value card2_30091 = c.fn->held_()[6]; const double W6_30100 = num(c.fn->held_()[7]); const double T4_30101 = num(c.fn->held_()[8]); return Value(f3652(c[0], c[1], c[2], B8_30124, s2_30112, U2_30102, sx_30355, c0_30096, c1_30097, card2_30091, W6_30100, T4_30101)); }
// e 98846
Value f3731(Value x_30840, Value g_30825, Value P14_30806, Value mid6_30822) { 
return listed({({ Value t62080 = element(g_30825, 0.0); add(t62080, Value(({ Value t62079 = element(get(P14_30806, NM(77), SITE(38893)), 0.0); (num(t62079) * (num(x_30840) - num(mid6_30822))); }))); }), ({ Value t62082 = element(g_30825, 2.0); add(t62082, Value(({ Value t62081 = element(get(P14_30806, NM(77), SITE(38894)), 1.0); (num(t62081) * (num(x_30840) - num(mid6_30822))); }))); })});
}
// tone3 98894
Value w3734(const Call& c) { (void)c;     Value q2_30847 = c[0]; 
return q2_30847;
}
// tower5 99704
Value f3777(double X_31107, double o0_31108, Value s2_31109, Value out7_31086, Value L2_31085, Value cache2_31091, Value sc_31084, Value S03_31088) { Globals& G = *now_; 
double o1_31110 = (o0_31108 + (num(s2_31109) * 7.0)); Value c2_31111 = listed({Value(196.0), Value(192.0), Value(180.0)});
(void)f3787((X_31107 + 3.0), Value((X_31107 + 15.0)), (o0_31108 + (num(s2_31109) * 0.4)), Value(o1_31110), 0.0, 6.4, c2_31111, MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088);
(void)({ double t62678 = (o0_31108 - (num(s2_31109) * 0.2)); double t62679 = (o1_31110 + (num(s2_31109) * 0.3)); f3787((X_31107 + 2.4), Value((X_31107 + 15.6)), t62678, Value(t62679), 6.4, 9.0, f3782(c2_31111, 0.96), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
(void)({ double t62680 = (o0_31108 - (num(s2_31109) * 0.7)); double t62681 = (o1_31110 + (num(s2_31109) * 0.7)); f3787((X_31107 + 2.0), Value((X_31107 + 16.0)), t62680, Value(t62681), 9.0, 9.35, f3782(G.DARK6_3091, 1.6), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
{ double q2_31112 = 0.0;
for (; (q2_31112 < 6.0); (q2_31112 = (q2_31112 + 1.0))) {
(void)({ double t62683 = ((X_31107 + 2.9) + (q2_31112 * 2.1)); double t62684 = ((X_31107 + 4.7) + (q2_31112 * 2.1)); double t62685 = (o0_31108 - (num(s2_31109) * 0.23)); double t62686 = (o0_31108 - (num(s2_31109) * 0.23)); f3785(t62683, Value(t62684), t62685, Value(t62686), Value(7.0), Value(8.6), listed({Value(54.0), Value(74.0), Value(86.0)}), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
} }
{ double q2_31113 = 0.0;
for (; (q2_31113 < 3.0); (q2_31113 = (q2_31113 + 1.0))) {
(void)({ double t62688 = (o0_31108 + (num(s2_31109) * (0.2 + (q2_31113 * 2.3)))); double t62689 = (o0_31108 + (num(s2_31109) * (2.1 + (q2_31113 * 2.3)))); f3785((X_31107 + 2.37), Value((X_31107 + 2.37)), t62688, Value(t62689), Value(7.0), Value(8.6), listed({Value(54.0), Value(74.0), Value(86.0)}), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
} }
for (Walk t62690(listed({Value(1.2), Value(3.8)})); t62690.next();) { Value y_31114 = t62690.now();
{ double q2_31115 = 0.0;
for (; (q2_31115 < 4.0); (q2_31115 = (q2_31115 + 1.0))) {
(void)({ double t62692 = ((X_31107 + 4.0) + (q2_31115 * 2.7)); double t62693 = ((X_31107 + 5.5) + (q2_31115 * 2.7)); double t62694 = (o0_31108 + (num(s2_31109) * 0.37)); double t62695 = (o0_31108 + (num(s2_31109) * 0.37)); Value t62696 = add(y_31114, Value(1.3)); f3785(t62692, Value(t62693), t62694, Value(t62695), y_31114, t62696, listed({Value(62.0), Value(78.0), Value(88.0)}), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
} }
}
(void)({ const Value t62699 = ({ const Value t62698 = out7_31086; Value t62697 = get(t62698, NM(218), SITE(39170)); if (!truthy(t62697)) { t62697 = Value(array()); set(t62698, NM(218), t62697, SITE(39171)); } t62697; }); ({ const Value t62700[] = {made(SHAPE(568), {f3781(Value((X_31107 + 9.0)), Value((o0_31108 - (num(s2_31109) * 0.3))), Value(7.8), out7_31086, cache2_31091, sc_31084, S03_31088), Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(5.0)})}; invoke(t62699, NM(5), SITE(39172), t62700, uint32_t(1)); }); });
return undefined;
}
// smooth3 101819
Value f3836(Value l_31507, double r_31508) { 
Value have2_31509 = ({ const Value t63309 = ({ const Value t63307 = l_31507; ({ const Value t63308[] = {Value(function(w3837, "", 2, {}, 2))}; invoke(t63307, NM(41), SITE(39551), t63308, uint32_t(1)); }); }); ({ const Value t63310[] = {Value(function(w3838, "", 1, {}, 2))}; invoke(t63309, NM(4), SITE(39552), t63310, uint32_t(1)); }); });
if (!truthy(lengthOf(have2_31509, SITE(39553)))) {
return null;
}
return ({ const Value t63311 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t63312[] = {Value(function(w3839, "", 1, {l_31507, have2_31509, Value(r_31508)}, 2))}; invoke(t63311, NM(41), SITE(39554), t63312, uint32_t(1)); }); });
}
// function 101976
Value w3859(const Call& c) { (void)c;   const Value A3_31666 = c.fn->held_()[0];  Value a2_31667 = c[0]; 
return made(SHAPE(576), {Value((({ Value t63367 = get(a2_31667, NM(0), SITE(39601)); (num(t63367) - num(get(A3_31666, NM(509), SITE(39602)))); }) * 100.0)), Value((num(get(a2_31667, NM(97), SITE(39603))) * 100.0))});
}
// rack 105205
Value f4070(Value P14_32700, double back4_32701) { Globals& G = *now_; 
(void)({ const Value t65253[] = {P14_32700, ({ const Value t65254[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx_3162, undefined, t65254, uint32_t(4)); }), Value(function(w4071, "", 0, {P14_32700}, 2))}; call(G.inside7_3169, undefined, t65253, uint32_t(3)); });
Value B8_32702 = (truthy(back4_32701) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f4062(P14_32700, (truthy(back4_32701) ? TX(2112) : TX(1914)), 0.0, 112.0, 1.0, element(B8_32702, 0.0), !truthy(back4_32701));
(void)({ const Value t65255[] = {P14_32700, Value(262.0), Value(122.0), TX(1430)}; call(G.deck2_3246, undefined, t65255, uint32_t(4)); });
(void)f4062(P14_32700, (truthy(back4_32701) ? TX(1816) : TX(2112)), 0.0, 270.0, 0.84, element(B8_32702, 1.0), !truthy(back4_32701));
(void)({ const Value t65256[] = {P14_32700, Value(104.0), Value(124.0), TX(1430)}; call(G.deck2_3246, undefined, t65256, uint32_t(4)); });
for (Walk t65257(listed({listed({Value(106.0), Value(396.0)})})); t65257.next();) { const Value t65258 = listOf(t65257.now()); Value y02_32703 = element(t65258, 0.0); Value y12_32704 = element(t65258, 1.0);
{
Value p_32705 = ({ const Value t65259[] = {Value(112.0), y02_32703, Value(125.0), y12_32704, Value(2.0)}; call(G.bx_3162, undefined, t65259, uint32_t(5)); });
(void)({ const Value t65260 = P14_32700; ({ const Value t65261[] = {p_32705, TX(1430)}; invoke(t65260, NM(169), SITE(40520), t65261, uint32_t(2)); }); });
(void)({ const Value t65262 = P14_32700; ({ const Value t65263[] = {p_32705, y02_32703, y12_32704, listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.5), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t65262, NM(1710), SITE(40521), t65263, uint32_t(4)); }); });
(void)({ const Value t65264 = P14_32700; ({ const Value t65265[] = {p_32705, Value(0.6), TX(2299), Value(0.7)}; invoke(t65264, NM(1709), SITE(40522), t65265, uint32_t(4)); }); });
{ double y_32706 = 128.0;
for (; (y_32706 < 390.0); (void)(y_32706 = (y_32706 + 18.0))) {
(void)({ const Value t65267 = P14_32700; ({ const Value t65268[] = {({ const Value t65269[] = {Value(118.4), Value(y_32706), Value(3.2)}; call(G.ov_3163, undefined, t65269, uint32_t(3)); }), TX(1408), Value(0.8)}; invoke(t65267, NM(169), SITE(40523), t65268, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t65270 = P14_32700; ({ const Value t65271[] = {TX(2326), Value(4.0), TX(2317), Value(1.0)}; invoke(t65270, NM(1709), SITE(40524), t65271, uint32_t(4)); }); });
if (truthy(back4_32701)) {
for (Walk t65272(listed({Value(58.0)})); t65272.next();) { Value x_32707 = t65272.now();
{
Value r_32708 = ({ const Value t65273[] = {Value((num(x_32707) - 20.0)), Value(92.0), add(x_32707, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx_3162, undefined, t65273, uint32_t(5)); });
(void)({ const Value t65274 = P14_32700; ({ const Value t65275[] = {r_32708, TX(2318)}; invoke(t65274, NM(169), SITE(40525), t65275, uint32_t(2)); }); });
{ double q2_32709 = (-14.0);
for (; (q2_32709 < 18.0); (void)(q2_32709 = (q2_32709 + 8.0))) {
(void)({ const Value t65277 = P14_32700; ({ const Value t65278[] = {glue({TX(2295), add(x_32707, Value(q2_32709)), TX(2327), add(x_32707, Value(q2_32709)), TX(2328)}), Value(2.0), TX(1408), Value(0.7)}; invoke(t65277, NM(1709), SITE(40526), t65278, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// function 131695
Value w4209(const Call& c) { (void)c;   const Value el2_33627 = c.fn->held_()[0]; const Value i_33628 = c.fn->held_()[1]; const Value o_33629 = c.fn->held_()[2];   
return f4207(el2_33627, i_33628, o_33629);
}
// function 139073
Value w4303(const Call& c) { (void)c;     Value x_34085 = c[0]; 
return get(x_34085, NM(606), SITE(42557));
}
// function 139324
Value w4346(const Call& c) { (void)c;     Value n3_34200 = c[0]; Value x_34201 = c[1]; 
return add(n3_34200, get(x_34201, NM(1849), SITE(42850)));
}
// listing 140222
Value f4429(Value s2_34464, Value i_34465, Value wear3_34466) { Globals& G = *now_; 
Value w_34467 = ({ const Value t69507 = wear3_34466; !t69507.none() ? t69507 : ({ const Value t69506[] = {Value((0.15 + (0.7 * f4367(s2_34464))))}; call(G.clamp28_4128, undefined, t69506, uint32_t(1)); }); }); Value car3_34468 = f4381(s2_34464, i_34465, w_34467); double v_34469 = f4383(car3_34468); Value blind_34470 = ({ const Value t69508 = get(car3_34468, NM(1801), SITE(43584)); ({ const Value t69509[] = {Value(function(w4430, "", 2, {s2_34464, i_34465}, 2)), Value(0.0)}; invoke(t69508, NM(473), SITE(43585), t69509, uint32_t(2)); }); });
Value mood_34471 = ({ const Value t69510[] = {s2_34464, listed({TX(2922), TX(191), TX(191), TX(2815)})}; call(G.pick4_4137, undefined, t69510, uint32_t(2)); }); Value ask2_34472 = ({ const Value t69511[] = {Value(({ Value t69513 = add(Value(v_34469), blind_34470); (num(t69513) * num((equal(mood_34471, TX(2815)) ? Value(1.02) : ({ const Value t69512[] = {s2_34464, Value(1.06), Value(1.24)}; call(G.between5_4138, undefined, t69512, uint32_t(3)); })))); }))}; call(G.round52_4133, undefined, t69511, uint32_t(1)); });
return made(SHAPE(692), {Value(({ const Value t69514 = s2_34464; const double t69516 = num(get(t69514, NM(1), SITE(43586))); const double t69517 = (t69516 + 1.0); set(t69514, NM(1), Value(t69517), SITE(43587)); t69516; })), car3_34468, ask2_34472, mood_34471, ({ Value t69519 = add(({ const Value t69518[] = {s2_34464}; call(G.stamp2_4225, undefined, t69518, uint32_t(1)); }), Value(1.0)); add(t69519, Value(std::floor((f4367(s2_34464) * 3.0)))); }), Value(array()), Value(false), null, Value(false), ({ const Value t69520[] = {s2_34464, element(G.SELLER_4271, mood_34471)}; call(G.pick4_4137, undefined, t69520, uint32_t(2)); })});
}
// function 141352
Value w4469(const Call& c) { (void)c;   const Value out7_34610 = c.fn->held_()[0];  Value g_34611 = c[0]; Value k_34612 = c[1]; 
return ({ const Value t69986 = out7_34610; ({ const Value t69987[] = {add(TX(3032), k_34612)}; invoke(t69986, NM(5), SITE(44005), t69987, uint32_t(1)); }); });
}
// mayEnter 141372
Value f4474(Value s2_34618, Value key7_34619, Value ref_34620) { Globals& G = *now_; 
Value q2_34621 = f4466(s2_34618, key7_34619);
if (!truthy(q2_34621)) {
return made(SHAPE(700), {TX(3035)});
}
if (truthy(get(q2_34621, NM(878), SITE(44012)))) {
return made(SHAPE(701), {TX(26), null, q2_34621, Value(array())});
}
Value drive3_34622 = (truthy(({ const Value t69996 = Value(toStr(ref_34620)); ({ const Value t69997[] = {TX(2058)}; invoke(t69996, NM(325), SITE(44015), t69997, uint32_t(1)); }); })) ? ({ Value t69995 = get(s2_34618, NM(1897), SITE(44013)); element(t69995, num(element(({ const Value t69993 = Value(toStr(ref_34620)); ({ const Value t69994[] = {TX(102)}; invoke(t69993, NM(45), SITE(44014), t69994, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t69998 = drive3_34622; !truthy(t69998) ? t69998 : Value(!equal(get(drive3_34622, NM(167), SITE(44016)), key7_34619)); }))) {
return made(SHAPE(700), {TX(3036)});
}
Value car3_34623 = (truthy(drive3_34622) ? ({ const Value t69999[] = {s2_34618, drive3_34622}; call(G.lent_4313, undefined, t69999, uint32_t(2)); }) : (equal(ref_34620, TX(3037)) ? get(s2_34618, NM(1890), SITE(44017)) : ({ const Value t70000[] = {s2_34618, ref_34620}; call(G.own7_4226, undefined, t70000, uint32_t(2)); })));
if (!truthy(car3_34623)) {
return made(SHAPE(700), {TX(3038)});
}
double et_34624 = ({ Value t70002 = ({ const Value t70001[] = {car3_34623}; call(G.expected_4222, undefined, t70001, uint32_t(1)); }); Jmin(num(t70002), (f4384(car3_34623, undefined, undefined) * 1.0)); }); Value all6_34625 = ({ Arr* t70003 = array(2); t70003->push(Value(et_34624)); spread(t70003, ({ const Value t70008 = ({ const Value t70006 = ({ const Value t70004 = get(car3_34623, NM(1802), SITE(44018)); ({ const Value t70005[] = {Value(function(w4475, "", 1, {}, 2))}; invoke(t70004, NM(4), SITE(44019), t70005, uint32_t(1)); }); }); ({ const Value t70007[] = {Value(function(w4476, "", 1, {}, 2))}; invoke(t70006, NM(41), SITE(44020), t70007, uint32_t(1)); }); }); ({ const Value t70009[] = {Value((-8.0))}; invoke(t70008, NM(187), SITE(44021), t70009, uint32_t(1)); }); })); Value{t70003}; }); double quick2_34626 = (num(({ const Value t70010 = global(NM(39), SITE(44022)); ({ Arr* t70011 = array(1); spread(t70011, all6_34625); const Value t70011r = invoke(t70010, NM(251), SITE(44023), t70011->a, uint32_t(t70011->n)); keep(t70011); t70011r; }); })) * 0.997);
Value off3_34627 = TX(26);
if (less(get(s2_34618, NM(852), SITE(44024)), Value(0.0), 0)) {
(void)(off3_34627 = TX(3039));
} else {
if ((equal(get(q2_34621, NM(223), SITE(44025)), TX(2985)) && less(get(s2_34618, NM(1849), SITE(44026)), Value(1.0), 0))) {
(void)(off3_34627 = TX(2749));
} else {
if (truthy(({ const bool t70013 = equal(get(q2_34621, NM(223), SITE(44027)), TX(2985)); !t70013 ? Value(t70013) : ({ const Value t70012 = get(s2_34618, NM(1888), SITE(44028)); truthy(t70012) ? t70012 : get(s2_34618, NM(1889), SITE(44029)); }); }))) {
(void)(off3_34627 = TX(3040));
} else {
if (truthy(({ const bool t70014 = !equal(get(q2_34621, NM(223), SITE(44030)), TX(2985)); !t70014 ? Value(t70014) : get(s2_34618, NM(1889), SITE(44031)); }))) {
(void)(off3_34627 = TX(3041));
} else {
if (!truthy(({ const Value t70015[] = {s2_34618, car3_34623}; call(G.ready5_4223, undefined, t70015, uint32_t(2)); }))) {
(void)(off3_34627 = (({ Value t70017 = get(car3_34623, NM(892), SITE(44033)); less(t70017, ({ const Value t70016[] = {s2_34618}; call(G.stamp2_4225, undefined, t70016, uint32_t(1)); }), 1); }) ? TX(2687) : (truthy(get(car3_34623, NM(1804), SITE(44032))) ? TX(3042) : TX(2769))));
} else {
if (less(get(get(car3_34623, NM(1824), SITE(44034)), NM(37), SITE(44035)), Value(4.0), 2)) {
(void)(off3_34627 = TX(3043));
} else {
if (truthy(({ const Value t70020 = get(q2_34621, NM(1363), SITE(44036)); !truthy(t70020) ? t70020 : Value(!truthy(({ const Value t70018 = get(q2_34621, NM(1363), SITE(44037)); ({ const Value t70019[] = {get(car3_34623, NM(78), SITE(44038))}; invoke(t70018, NM(241), SITE(44039), t70019, uint32_t(1)); }); }))); }))) {
(void)(off3_34627 = TX(3044));
} else {
if (truthy(({ const Value t70021 = get(q2_34621, NM(1023), SITE(44040)); !truthy(t70021) ? t70021 : Value(less(Value(quick2_34626), get(q2_34621, NM(1023), SITE(44041)), 0)); }))) {
(void)(off3_34627 = glue({TX(3045)}));
} else {
if (truthy(({ const Value t70022 = get(q2_34621, NM(587), SITE(44042)); !truthy(t70022) ? t70022 : Value(less(Value(quick2_34626), get(q2_34621, NM(587), SITE(44043)), 1)); }))) {
(void)(off3_34627 = TX(3046));
} else {
if (truthy(({ const Value t70027 = ({ const Value t70026 = get(q2_34621, NM(1925), SITE(44044)); !truthy(t70026) ? t70026 : ({ Value t70024; t70024 = ({ const Value t70025 = get(get(s2_34618, NM(1815), SITE(44045)), NM(603), SITE(44046)); if (t70025.none()) goto L70023; element(t70025, get(q2_34621, NM(1925), SITE(44047))); }); L70023: t70024; }); }); !truthy(t70027) ? t70027 : Value(!truthy(drive3_34622)); }))) {
(void)(off3_34627 = TX(3047));
} else {
if (truthy(({ const Value t70031 = ({ const Value t70029 = ({ const Value t70028 = get(q2_34621, NM(192), SITE(44048)); !truthy(t70028) ? t70028 : Value(!truthy(drive3_34622)); }); !truthy(t70029) ? t70029 : Value(!equal(ref_34620, TX(3037))); }); !truthy(t70031) ? t70031 : Value(({ Value t70030 = get(get(q2_34621, NM(192), SITE(44049)), NM(898), SITE(44050)); !equal(t70030, get(car3_34623, NM(1), SITE(44051))); })); }))) {
(void)(off3_34627 = TX(3048));
} else {
if (truthy(({ const Value t70032 = get(q2_34621, NM(192), SITE(44052)); !truthy(t70032) ? t70032 : Value(equal(ref_34620, TX(3037))); }))) {
(void)(off3_34627 = TX(3049));
} else {
if (truthy(({ const Value t70037 = ({ const Value t70036 = get(q2_34621, NM(1960), SITE(44053)); !truthy(t70036) ? t70036 : ({ Value t70034; t70034 = ({ const Value t70035 = get(car3_34623, NM(506), SITE(44054)); if (t70035.none()) goto L70033; get(t70035, NM(1918), SITE(44055)); }); L70033: t70034; }); }); !truthy(t70037) ? t70037 : Value(false); }))) {
(void)(off3_34627 = TX(26));
}
}
}
}
}
}
}
}
}
}
}
}
}
Value miss_34628 = ({ Value t70039 = ({ const Value t70038[] = {car3_34623, Value(quick2_34626)}; call(G.trapOf_4220, undefined, t70038, uint32_t(2)); }); f4385(s2_34618, car3_34623, Value(quick2_34626), t70039, Value((!truthy(get(car3_34623, NM(1842), SITE(44056))) && !truthy(drive3_34622)))); }); Value parts3_34629 = (truthy(drive3_34622) ? Value(array()) : ({ const Value t70044 = listed({listed({TX(3050), get(q2_34621, NM(1881), SITE(44057))}), listed({TX(3051), (truthy(({ const Value t70041[] = {s2_34618, q2_34621, car3_34623}; call(G.isThere_4310, undefined, t70041, uint32_t(3)); })) ? Value(0.0) : ({ const Value t70040 = get(q2_34621, NM(1961), SITE(44058)); truthy(t70040) ? t70040 : Value(0.0); }))}), listed({TX(17), (truthy(({ const Value t70043[] = {s2_34618, q2_34621, car3_34623}; call(G.isThere_4310, undefined, t70043, uint32_t(3)); })) ? Value(0.0) : ({ const Value t70042[] = {q2_34621, car3_34623}; call(G.tripFuel_4311, undefined, t70042, uint32_t(2)); }))})}); ({ const Value t70045[] = {Value(function(w4477, "", 1, {}, 2))}; invoke(t70044, NM(4), SITE(44059), t70045, uint32_t(1)); }); })); Value fee_34630 = ({ const Value t70046[] = {({ const Value t70047 = parts3_34629; ({ const Value t70048[] = {Value(function(w4478, "", 1, {}, 2))}; invoke(t70047, NM(41), SITE(44060), t70048, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t70046, uint32_t(1)); });
if (truthy(({ const bool t70049 = !truthy(off3_34627); !t70049 ? Value(t70049) : lengthOf(miss_34628, SITE(44061)); }))) {
(void)(off3_34627 = glue({get(({ Value t70050 = G.GEAR_4227; element(t70050, element(miss_34628, 0.0)); }), NM(18), SITE(44062)), TX(3052), get(({ Value t70051 = G.GEAR_4227; element(t70051, element(miss_34628, 0.0)); }), NM(1922), SITE(44063)), TX(3053)}));
}
if ((!truthy(off3_34627) && less(get(s2_34618, NM(852), SITE(44064)), fee_34630, 0))) {
(void)(off3_34627 = TX(2963));
}
bool must_34631 = ((!!truthy(({ Value t70053; t70053 = ({ const Value t70054 = get(s2_34618, NM(1851), SITE(44065)); if (t70054.none()) goto L70052; get(t70054, NM(171), SITE(44066)); }); L70052: t70053; })) && ({ Value t70055 = get(get(s2_34618, NM(1851), SITE(44067)), NM(171), SITE(44068)); equal(t70055, get(car3_34623, NM(1), SITE(44069))); })) && equal(get(q2_34621, NM(223), SITE(44070)), TX(2989)));
if (((!truthy(off3_34627) && must_34631) && ({ Value t70057 = get(s2_34618, NM(1894), SITE(44071)); less(t70057, ({ const Value t70056[] = {s2_34618}; call(G.stamp2_4225, undefined, t70056, uint32_t(1)); }), 1); }))) {
(void)(off3_34627 = TX(3054));
}
if (truthy(({ const Value t70061 = ({ const Value t70060 = ({ const bool t70058 = !truthy(off3_34627); !t70058 ? Value(t70058) : get(q2_34621, NM(192), SITE(44072)); }); !truthy(t70060) ? t70060 : Value(({ Value t70059 = get(s2_34618, NM(852), SITE(44073)); less(t70059, get(get(q2_34621, NM(192), SITE(44074)), NM(1934), SITE(44075)), 0); })); }); !truthy(t70061) ? t70061 : Value(!truthy(get(get(q2_34621, NM(192), SITE(44076)), NM(775), SITE(44077)))); }))) {
(void)(off3_34627 = TX(3055));
}
return made(SHAPE(702), {off3_34627, q2_34621, car3_34623, drive3_34622, miss_34628, fee_34630, parts3_34629, Value(must_34631)});
}
// at 144164
Value w4719(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_35481 = c.fn->held_()[0]; const double x_35487 = num(c.fn->held_()[1]); const double d_35486 = num(c.fn->held_()[2]); const double y02_35485 = num(c.fn->held_()[3]); const double X_35484 = num(c.fn->held_()[4]); const Value HITS_35489 = c.fn->held_()[5]; const Value up6_35483 = c.fn->held_()[6]; const double fl_35488 = num(c.fn->held_()[7]);  Value t_35490 = c[0]; 
Value f3_35491 = ({ const Value t72714[] = {Value(((num(t_35490) - 0.75) / 0.33))}; call(G.clamp33_4409, undefined, t72714, uint32_t(1)); }); Value u_35492 = ({ const Value t72715[] = {t_35490, Value(1.9), Value(2.8)}; call(G.S16_4411, undefined, t72715, uint32_t(3)); }); Value m3_35493 = ({ const Value t72716[] = {t_35490, get(c2_35481, NM(877), SITE(46438)), Value(x_35487), Value(d_35486), made(SHAPE(92), {(less(t_35490, Value(0.75), 0) ? TX(3648) : (less(t_35490, Value(2.9), 1) ? TX(3642) : ({ 0.0; undefined; })))})}; call(G.lies2_4418, undefined, t72716, uint32_t(5)); }); Value y_35494 = (less(t_35490, Value(1.7), 0) ? ({ const Value t72717[] = {Value(y02_35485), Value(0.02), Value((num(f3_35491) * num(f3_35491)))}; call(G.mix20_4408, undefined, t72717, uint32_t(3)); }) : ({ const Value t72718[] = {Value(0.1), Value(y02_35485), u_35492}; call(G.mix20_4408, undefined, t72718, uint32_t(3)); }));
if (less(t_35490, Value(0.75), 0)) {
(void)({ const Value t72719[] = {m3_35493, Value((X_35484 + 0.3)), Value(((y02_35485 - 0.04) - num(({ const Value t72720[] = {t_35490, HITS_35489, Value(0.14)}; call(G.blow2_4403, undefined, t72720, uint32_t(3)); }))))}; call(G.reach4_4414, undefined, t72719, uint32_t(3)); });
} else {
if (less(t_35490, Value(2.9), 1)) {
(void)({ const Value t72721[] = {m3_35493, Value((X_35484 + 0.3)), Value(((y02_35485 + 0.04) + (0.03 * num(({ const Value t72722[] = {t_35490, Value(2.95)}; call(G.swing2_4399, undefined, t72722, uint32_t(2)); })))))}; call(G.reach4_4414, undefined, t72721, uint32_t(3)); });
} else {
if (less(t_35490, Value(1.7), 0)) {
(void)({ const Value t72723[] = {m3_35493, Value((X_35484 + 0.36)), Value(0.34)}; call(G.reach4_4414, undefined, t72723, uint32_t(3)); });
} else {
(void)({ const Value t72724[] = {m3_35493, Value((X_35484 + 0.34)), add(y_35494, Value(0.08)), Value(1.0)}; call(G.reach4_4414, undefined, t72724, uint32_t(4)); });
}
}
}
return made(SHAPE(759), {made(SHAPE(235), {up6_35483}), listed({m3_35493}), listed({({ const Value t72725[] = {Value(x_35487), Value(d_35486)}; call(G.board7_4415, undefined, t72725, uint32_t(2)); })}), listed({Value(function(w4720, "", 1, {Value(X_35484), Value(fl_35488), t_35490, y_35494, f3_35491, HITS_35489}, 2))})});
}
// f3 145417
double f4825(double a2_35894, Value u_35892, double W6_35857) { 
return (truthy(u_35892) ? (W6_35857 - a2_35894) : a2_35894);
}
// shedTruck 147365
Value w4950(const Call& c) { Globals& G = *now_; (void)c;     const Value t74931 = c[0]; needObject(t74931); Value P14_36239 = get(t74931, NM(601), SITE(47578)); 
Value X_36240 = add(get(P14_36239, NM(99), SITE(47579)), Value(0.1)); Value r_36241 = ({ const Value t74932[] = {TX(2596), add(X_36240, Value(1.3))}; construct(G.Way2_4405, t74932, uint32_t(2)); }); Value y_36242 = ({ const Value t74933[] = {TX(2701), Value((num(X_36240) - 2.3))}; construct(G.Way2_4405, t74933, uint32_t(2)); });
(void)({ const Value t74944 = ({ const Value t74942 = ({ const Value t74940 = ({ const Value t74938 = ({ const Value t74936 = ({ const Value t74934 = r_36241; ({ const Value t74935[] = {Value((-1.0))}; invoke(t74934, NM(613), SITE(47580), t74935, uint32_t(1)); }); }); ({ const Value t74937[] = {TX(743), Value(3.0)}; invoke(t74936, NM(890), SITE(47581), t74937, uint32_t(2)); }); }); ({ const Value t74939[] = {TX(3644), Value(1.3), made(SHAPE(793), {made(SHAPE(794), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t74938, NM(890), SITE(47582), t74939, uint32_t(3)); }); }); ({ const Value t74941[] = {TX(900), Value(9.0)}; invoke(t74940, NM(890), SITE(47583), t74941, uint32_t(2)); }); }); ({ const Value t74943[] = {TX(773), Value(40.0)}; invoke(t74942, NM(890), SITE(47584), t74943, uint32_t(2)); }); }); invoke(t74944, NM(82), SITE(47585), nullptr, uint32_t(0)); });
(void)({ const Value t74955 = ({ const Value t74953 = ({ const Value t74951 = ({ const Value t74949 = ({ const Value t74947 = ({ const Value t74945 = y_36242; ({ const Value t74946[] = {Value((num(X_36240) - 1.42)), Value(0.9)}; invoke(t74945, NM(886), SITE(47586), t74946, uint32_t(2)); }); }); ({ const Value t74948[] = {Value(1.0)}; invoke(t74947, NM(613), SITE(47587), t74948, uint32_t(1)); }); }); ({ const Value t74950[] = {TX(48), Value(4.0)}; invoke(t74949, NM(890), SITE(47588), t74950, uint32_t(2)); }); }); ({ const Value t74952[] = {TX(771), Value(1.2), made(SHAPE(793), {made(SHAPE(566), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t74951, NM(890), SITE(47589), t74952, uint32_t(3)); }); }); ({ const Value t74954[] = {TX(4075), Value(40.0)}; invoke(t74953, NM(890), SITE(47590), t74954, uint32_t(2)); }); }); invoke(t74955, NM(82), SITE(47591), nullptr, uint32_t(0)); });
return made(SHAPE(795), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w4951, "view", 1, {X_36240}, 2)), listed({listed({Value(0.3), TX(2596), TX(4081)}), listed({Value(7.7), TX(2596), TX(4082)}), listed({Value(12.2), TX(2596), TX(4083)})}), listed({listed({Value(3.02), TX(609), Value(5.0)}), listed({Value(11.73), TX(997), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(433), Value(0.0), Value(0.1)})}), Value(function(w4952, "at", 1, {r_36241, y_36242, X_36240}, 0))});
}
// function 147647
Value w5021(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36430 = c.fn->held_()[0]; const Value X_36422 = c.fn->held_()[1];  Value p_36444 = c[0]; 
if (less(t_36430, Value(12.0), 1)) {
(void)({ const Value t75364[] = {p_36444, Value(((num(X_36422) - 0.3) - 0.27)), Value((less(t_36430, Value(14.4), 1) ? 1.12 : 1.32)), t_36430}; call(G.baked_4598, undefined, t75364, uint32_t(4)); });
}
return undefined;
}
// at 147654
Value w5025(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36448 = c.fn->held_()[0]; const Value X_36452 = c.fn->held_()[1]; const Value P14_36447 = c.fn->held_()[2]; const Value d_36446 = c.fn->held_()[3]; const double dies_36450 = num(c.fn->held_()[4]); const Value pitch_36453 = c.fn->held_()[5]; const double len_36451 = num(c.fn->held_()[6]);  Value t_36456 = c[0]; 
double dx_36457 = f5023(t_36456); Value m3_36458 = ({ Value t75370 = listed({listed({Value(0.0), get(G14_36448, NM(99), SITE(47851)), TX(48), made(SHAPE(813), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G14_36448, NM(99), SITE(47852))) - 0.1)), TX(48), made(SHAPE(455), {Value(1.0)})}), listed({Value(6.4), X_36452, TX(969), made(SHAPE(171), {Value((-1.0))})}), listed({Value(9.4), X_36452, TX(773), made(SHAPE(171), {Value((-1.0))})})}); f4697(t_36456, TX(2701), t75370, Value(object())); }); Value h4_36459 = ({ Value t75371 = listed({listed({Value(0.0), add(get(P14_36447, NM(264), SITE(47853)), Value(0.5)), TX(48)}), listed({Value(5.0), add(get(P14_36447, NM(264), SITE(47854)), Value(0.5)), TX(48)}), listed({Value(8.0), add(X_36452, Value(0.8)), TX(900), made(SHAPE(92), {TX(4122)})})}); f4697(t_36456, TX(4050), t75371, made(SHAPE(171), {Value((-1.0))})); });
if (equal(get(h4_36459, NM(84), SITE(47855)), TX(900))) {
{
(void)eraseName(h4_36459, NM(10));
}
}
return made(SHAPE(814), {({ Obj* t75372 = object(8); t75372->put(NM(193), Value(dx_36457)); t75372->put(NM(1072), Value(less(t_36456, Value(4.5), 0))); t75372->put(NM(516), Value((dx_36457 / num(get(get(G14_36448, NM(330), SITE(47856)), NM(97), SITE(47857)))))); t75372->put(NM(445), Value((dx_36457 / num(get(get(G14_36448, NM(330), SITE(47858)), NM(97), SITE(47859)))))); t75372->put(NM(433), Value(0.0)); copyInto(t75372, ({ const Value t75373[] = {d_36446}; call(G.low7_4586, undefined, t75373, uint32_t(1)); })); t75372->put(NM(26), Value(true)); t75372->put(NM(2078), Value((less(t_36456, Value(dies_36450), 0) ? (0.014 * std::sin((num(t_36456) * 60.0))) : 0.0))); Value{t75372}; }), ({ const Value t75374 = listed({(truthy(get(m3_36458, NM(896), SITE(47860))) ? null : m3_36458), h4_36459}); ({ const Value t75375[] = {global(NM(476), SITE(47861))}; invoke(t75374, NM(4), SITE(47862), t75375, uint32_t(1)); }); }), listed({({ const Value t75376[] = {d_36446, G14_36448, pitch_36453, Value(dx_36457), Value(0.0), made(SHAPE(820), {Value((0.9 * (1.0 - num(({ const Value t75377[] = {t_36456, Value(4.0), Value(10.0)}; call(G.S19_4564, undefined, t75377, uint32_t(3)); })))))})}; call(G.ghost_4589, undefined, t75376, uint32_t(6)); })}), Value(function(w5026, "fx", 2, {G14_36448, t_36456, Value(len_36451), Value(dx_36457)}, 2)), listed({Value(function(w5027, "", 1, {h4_36459}, 2))})});
}
// function 147750
Value w5061(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36553 = c.fn->held_()[0]; const Value t_36562 = c.fn->held_()[1];  Value p_36572 = c[0]; 
return ({ const Value t75562[] = {p_36572, Value((num(get(P14_36553, NM(37), SITE(48003))) - 0.3)), add(get(P14_36553, NM(264), SITE(48004)), Value(0.3)), t_36562}; call(G.ridge6_3788, undefined, t75562, uint32_t(4)); });
}
// function 147752
Value w5065(const Call& c) { (void)c;     Value p4_36576 = c[0]; 
return f4141(p4_36576, undefined);
}
// function 148506
Value w5233(const Call& c) { (void)c;     Value q2_37221 = c[0]; 
return Value(less(element(q2_37221, 0.0), Value(4.0), 0));
}
// now 280
Value w5493(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t79676 = get(G.TICK_13, NM(93), SITE(51655)); !t79676.none() ? t79676 : ({ const Value t79675 = global(NM(997), SITE(51656)); invoke(t79675, NM(907), SITE(51657), nullptr, uint32_t(0)); }); });
}
// usual 513
Value w5529(const Call& c) { Globals& G = *now_; (void)c;     Value land_38230 = c[0]; Value R3_38231 = c[1]; Value road6_38232 = c[2]; 
Value q2_38233 = ({ const Value t79882[] = {land_38230, R3_38231, road6_38232}; call(G.wantOf_53, undefined, t79882, uint32_t(3)); });
for (Keys t79883(q2_38233); t79883.next();) { Value k_38234 = t79883.now();
if (truthy(({ const bool t79884 = less(element(q2_38233, k_38234), Value(1.0), 3); !t79884 ? Value(t79884) : element(G.SHAPES_36, k_38234); }))) {
return ((equal(road6_38232, TX(97)) && equal(k_38234, TX(4638))) ? TX(1970) : k_38234);
}
}
return ((equal(road6_38232, TX(97)) && equal(get(land_38230, NM(1), SITE(51813)), TX(40))) ? TX(3328) : ({ const Value t79885 = element(G.USUAL_46, road6_38232); truthy(t79885) ? t79885 : TX(3328); }));
}
// back 3803
Value w5841(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_40163 = c[0]; Value S37_40164 = c[1]; Value D9_40165 = c[2]; 
Value W6_40166 = TX(5320); Value st4_40167 = made(SHAPE(995), {Value(0.72), Value(0.14), Value(0.9)}); Value x_40168 = get(p_40163, NM(0), SITE(55014));
(void)({ const Value t84427 = p_40163; ({ const Value t84428[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t84429 = p_40163; ({ const Value t84430[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(4984), TX(1514), TX(4801)}; invoke(t84429, NM(1031), SITE(55015), t84430, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t84427, NM(242), SITE(55016), t84428, uint32_t(5)); }); });
(void)({ const Value t84431 = p_40163; ({ const Value t84432[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(4945), TX(4778), Value(1.2)}; invoke(t84431, NM(242), SITE(55017), t84432, uint32_t(5)); }); });
for (Walk t84433(listed({Value((-60.0)), Value(60.0)})); t84433.next();) { Value X_40169 = t84433.now();
{
(void)({ const Value t84434 = p_40163; ({ const Value t84435[] = {X_40169, Value(8.0), Value(60.0), TX(231), TX(4782)}; invoke(t84434, NM(650), SITE(55018), t84435, uint32_t(5)); }); });
(void)({ const Value t84436 = p_40163; ({ const Value t84437[] = {X_40169, Value(8.0), Value(61.0), Value(2.2), ({ const Value t84438 = p_40163; ({ const Value t84439[] = {X_40169, Value(8.0), Value(61.0)}; invoke(t84438, NM(1016), SITE(55019), t84439, uint32_t(3)); }); })}; invoke(t84436, NM(306), SITE(55020), t84437, uint32_t(5)); }); });
(void)({ const Value t84440 = p_40163; ({ const Value t84441[] = {X_40169, Value(8.0), Value(59.6), Value(0.7), TX(4778)}; invoke(t84440, NM(306), SITE(55021), t84441, uint32_t(5)); }); });
}
}
(void)({ const Value t84442 = p_40163; ({ const Value t84443[] = {S37_40164, Value(57.0), made(SHAPE(1020), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W6_40166, W6_40166, W6_40166}), TX(5321)})}; invoke(t84442, NM(2431), SITE(55022), t84443, uint32_t(3)); }); });
(void)({ const Value t84444 = p_40163; ({ const Value t84445[] = {S37_40164, get(S37_40164, NM(1067), SITE(55023)), get(S37_40164, NM(252), SITE(55024)), Value(55.4), Value(3.2), TX(5322)}; invoke(t84444, NM(869), SITE(55025), t84445, uint32_t(6)); }); });
(void)({ const Value t84446 = p_40163; ({ const Value t84447[] = {S37_40164, Value(41.0), Value(11.0), W6_40166, made(SHAPE(1034), {st4_40167})}; invoke(t84446, NM(2432), SITE(55026), t84447, uint32_t(5)); }); });
(void)({ const Value t84448 = p_40163; ({ const Value t84449[] = {add(add(TX(4794), get(S37_40164, NM(2433), SITE(55027))), TX(4808)), Value((-60.0)), Value(45.0), Value(6.8), TX(4793), made(SHAPE(1024), {Value(44.0)})}; invoke(t84448, NM(565), SITE(55028), t84449, uint32_t(6)); }); });
(void)({ const Value t84450[] = {p_40163, Value(60.0), Value(8.0), Value(57.0), Value(f5694(D9_40165)), made(SHAPE(1045), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t84451 = object(2); copyInto(t84451, st4_40167); t84451->put(NM(32), Value(0.64)); Value{t84451}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_39138, undefined, t84450, uint32_t(6)); });
(void)({ const Value t84452 = p_40163; ({ const Value t84453[] = {get(U2_39121, NM(86), SITE(55029)), Value(60.0), Value(45.0), Value(6.8), TX(4793)}; invoke(t84452, NM(565), SITE(55030), t84453, uint32_t(5)); }); });
(void)({ const Value t84454 = get(self, NM(1121), SITE(55031)); ({ const Value t84455[] = {Value(function(w5842, "", 2, {clk2_39110, p_40163, W6_40166, st4_40167}, 2))}; invoke(t84454, NM(12), SITE(55032), t84455, uint32_t(1)); }); });
(void)({ const Value t84456 = p_40163; ({ const Value t84457[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(4782), TX(5125), Value(0.8)}; invoke(t84456, NM(204), SITE(55033), t84457, uint32_t(8)); }); });
return undefined;
}
// function 6432
Value w6033(const Call& c) { Globals& G = *now_; (void)c;   const Value p_41307 = c.fn->held_()[0];  Value f3_41312 = c[0]; Value i_41313 = c[1]; 
Value a2_41314 = ({ const Value t87487[] = {Value(((-76.0) + (num(i_41313) * 38.0)))}; call(G.clk_168, undefined, t87487, uint32_t(1)); });
(void)({ const Value t87488 = p_41307; ({ const Value t87489[] = {Value((std::cos(num(a2_41314)) * 68.0)), Value((4.0 + (std::sin(num(a2_41314)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_41312, TX(4822), Value(0.12)}; invoke(t87488, NM(2436), SITE(56936), t87489, uint32_t(8)); }); });
return undefined;
}
// function 6618
Value w6056(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41397 = c.fn->held_()[0]; const Value S37_41398 = c.fn->held_()[1];  Value i_41402 = c[0]; Value f3_41403 = c[1]; 
return ({ const Value t87759 = self; ({ const Value t87760[] = {p_41397, f3_41403, (({ double t87761 = (num(f3_41403) * num(get(S37_41398, NM(252), SITE(57116)))); less(Value(t87761), get(S37_41398, NM(1067), SITE(57117)), 3); }) ? TX(5841) : TX(5842))}; invoke(t87759, NM(1564), SITE(57118), t87760, uint32_t(3)); }); });
}
// once 7892
Value w6147(const Call& c) { (void)c;     Value world_41804 = c[0]; Value t_41805 = c[1]; Value G14_41806 = c[2]; Value n3_41807 = c[3]; Value key7_41808 = c[4]; 
Value m3_41809 = ({ const Value t88796 = t_41805; Value t88795 = get(t88796, NM(1082), SITE(57946)); if (!truthy(t88795)) { t88795 = Value(object()); set(t88796, NM(1082), t88795, SITE(57947)); } t88795; });
return ({ const Value t88798 = m3_41809; const Value t88799 = key7_41808; Value t88797 = element(t88798, t88799); if (!truthy(t88797)) { t88797 = ({ const Value t88800 = global(NM(126), SITE(57948)); ({ const Value t88801[] = {made(SHAPE(9), {n3_41807}), Value(function(w6148, "", 2, {t_41805, G14_41806, world_41804, key7_41808, n3_41807}, 2))}; invoke(t88800, NM(127), SITE(57949), t88801, uint32_t(2)); }); }); put(t88798, t88799, t88797); } t88797; });
}
// fill 8735
Value w6177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_41942 = c[0]; Value r_41943 = c[1]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_41942, ({ 0.0; undefined; }))) {
return (equal(r_41943, ({ 0.0; undefined; })) ? ({ const Value t88964 = get(G.P_274, NM(134), SITE(58043)); ({ const Value t88965[] = {self, q2_41942}; invoke(t88964, NM(272), SITE(58044), t88965, uint32_t(2)); }); }) : ({ const Value t88966 = get(G.P_274, NM(134), SITE(58045)); ({ const Value t88967[] = {self, q2_41942, r_41943}; invoke(t88966, NM(272), SITE(58046), t88967, uint32_t(3)); }); }));
}
(void)({ const Value t88968 = get(G.P_274, NM(134), SITE(58047)); ({ const Value t88969[] = {self}; invoke(t88968, NM(272), SITE(58048), t88969, uint32_t(1)); }); });
if ((!truthy(G.off_282) && ({ Value t88970 = G.x1_279; less(t88970, G.x0_277, 1); }))) {
(void)f129(false);
}
return undefined;
}
// mirror2 9677
Value w6248(const Call& c) { Globals& G = *now_; (void)c;     Value K_42332 = c[0]; Value a2_42333 = c[1]; Value b_42334 = c[2]; Value y_42335 = c[3]; Value h4_42336 = c[4]; 
return ({ const Value t89942[] = {K_42332, Value(Jmin(num(a2_42333), num(b_42334))), Value(Jmax(num(a2_42333), num(b_42334))), y_42335, Value(Jmax(1.0, num(h4_42336))), Value(Jmax(1.0, (num(h4_42336) / 5.0)))}; call(G.mirrorPx_272, undefined, t89942, uint32_t(6)); });
}
// r 10553
Value w6336(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_42773 = c.fn->held_()[0]; Box* e_42774 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_42777 = c[0]; 
return ({ const Value t90984[] = {sd_42773, e_42774->v, add(q2_42777, Value(50.0))}; call(G.hash_29, undefined, t90984, uint32_t(3)); });
}
// oldmarket 10814
Value w6356(const Call& c) { Globals& G = *now_; (void)c;     Value K_42974 = c[0]; Value i_42975 = c[1]; Value T4_42976 = c[2]; 
Value P14_42977 = f89(K_42974, T4_42976, undefined); Value doy_42978 = ({ const Value t91481[] = {K_42974}; call(G.doyOf_270, undefined, t91481, uint32_t(1)); });
double a2_42979 = (-31.0);
{ double e_42983 = 0.0;
for (; (e_42983 < 8.0); (e_42983 = (e_42983 + 1.0))) {
{
double w_42984 = (6.6 + (2.0 * num(({ const Value t91483[] = {get(i_42975, NM(72), SITE(59710)), Value(e_42983), Value(1.0)}; call(G.hash_29, undefined, t91483, uint32_t(3)); }))));
(void)({ double t91488 = a2_42979; double t91489 = (14.0 + (4.5 * num(({ const Value t91484[] = {get(i_42975, NM(72), SITE(59711)), Value(e_42983), Value(2.0)}; call(G.hash_29, undefined, t91484, uint32_t(3)); })))); Value t91490 = ({ Value t91486 = G.TINTS_389; element(t91486, Jmod(num(({ double t91485 = (e_42983 * 4.0); add(Value(t91485), get(i_42975, NM(72), SITE(59712))); })), 9.0)); }); double t91491 = double(i32(num(({ Value t91487 = get(i_42975, NM(72), SITE(59713)); add(t91487, Value((e_42983 * 5.0))); }))) & i32(4095.0)); f187(P14_42977, t91488, w_42984, t91489, t91490, t91491, get(P14_42977, NM(191), SITE(59714))); });
(void)({ const Value t91492 = P14_42977; ({ const Value t91493[] = {Value((a2_42979 + 0.5)), Value(0.1), Value((w_42984 - 1.0)), Value(2.7), ({ const Value t91494 = K_42974; ({ const Value t91495[] = {({ const Value t91496 = K_42974; ({ const Value t91497[] = {({ const Value t91498 = get(K_42974, NM(190), SITE(59715)); ({ const Value t91499[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t91498, NM(229), SITE(59716), t91499, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t91500 = get(K_42974, NM(190), SITE(59717)); ({ const Value t91501[] = {Value((0.3 + (0.05 * e_42983))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t91500, NM(171), SITE(59718), t91501, uint32_t(4)); }); }))))}; invoke(t91496, NM(189), SITE(59719), t91497, uint32_t(3)); }); })}; invoke(t91494, NM(188), SITE(59720), t91495, uint32_t(1)); }); })}; invoke(t91492, NM(204), SITE(59721), t91493, uint32_t(5)); }); });
(void)({ const Value t91502 = P14_42977; ({ const Value t91503[] = {Value((a2_42979 + 0.2)), Value(2.7), Value((w_42984 - 0.4)), Value(1.15), ({ Value t91504 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t91504, Jmod(e_42983, 4.0)); })}; invoke(t91502, NM(204), SITE(59722), t91503, uint32_t(5)); }); });
(void)({ const Value t91505 = P14_42977; ({ const Value t91506[] = {({ Value t91508 = listed({TX(5978), TX(5979), TX(631), TX(5980), TX(134), TX(5981), TX(5982), TX(5983)}); element(t91508, Jmod(num(({ double t91507 = e_42983; add(Value(t91507), get(i_42975, NM(72), SITE(59723))); })), 8.0)); }), Value((a2_42979 + (w_42984 / 2.0))), Value(2.88), Value(1.06)}; invoke(t91505, NM(60), SITE(59724), t91506, uint32_t(4)); }); });
(void)(a2_42979 = (a2_42979 + w_42984));
}
} }
double fz_42980 = (num(get(i_42975, NM(74), SITE(59725))) - 4.0); Value F6_42981 = f89(K_42974, ({ Obj* t91509 = object(4); copyInto(t91509, T4_42976); t91509->put(NM(76), ({ const Value t91510 = K_42974; ({ const Value t91511[] = {add(get(i_42975, NM(81), SITE(59726)), Value(2.0)), Value(fz_42980)}; invoke(t91510, NM(260), SITE(59727), t91511, uint32_t(2)); }); })); t91509->put(NM(33), add(({ const Value t91512 = K_42974; ({ const Value t91513[] = {({ const Value t91514 = get(K_42974, NM(90), SITE(59728)); ({ const Value t91515[] = {get(i_42975, NM(81), SITE(59729))}; invoke(t91514, NM(338), SITE(59730), t91515, uint32_t(1)); }); }), Value(fz_42980)}; invoke(t91512, NM(261), SITE(59731), t91513, uint32_t(2)); }); }), Value(1.0))); t91509->put(NM(191), Value(({ Value t91516 = get(K_42974, NM(154), SITE(59732)); (num(t91516) / num(add(Value(fz_42980), get(K_42974, NM(249), SITE(59733))))); }))); Value{t91509}; }), undefined);
(void)({ const Value t91517 = F6_42981; ({ const Value t91518[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t91517, NM(204), SITE(59734), t91518, uint32_t(5)); }); });
(void)({ const Value t91519 = F6_42981; ({ const Value t91520[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t91519, NM(215), SITE(59735), t91520, uint32_t(5)); }); });
(void)({ const Value t91521 = F6_42981; ({ const Value t91522[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t91521, NM(207), SITE(59736), t91522, uint32_t(4)); }); });
if (less(get(get(K_42974, NM(91), SITE(59737)), NM(70), SITE(59738)), Value(2.0), 1)) {
for (Walk t91523(listed({Value((-1.0)), Value(1.0)})); t91523.next();) { Value d_42985 = t91523.now();
{
(void)({ const Value t91524 = get(F6_42981, NM(99), SITE(59739)); invoke(t91524, NM(132), SITE(59740), nullptr, uint32_t(0)); });
(void)({ const Value t91525 = get(F6_42981, NM(99), SITE(59741)); ({ const Value t91526[] = {({ const Value t91527 = F6_42981; ({ const Value t91528[] = {Value((num(d_42985) * 0.4))}; invoke(t91527, NM(76), SITE(59742), t91528, uint32_t(1)); }); }), ({ const Value t91529 = F6_42981; ({ const Value t91530[] = {Value(3.4)}; invoke(t91529, NM(198), SITE(59743), t91530, uint32_t(1)); }); })}; invoke(t91525, NM(139), SITE(59744), t91526, uint32_t(2)); }); });
(void)({ const Value t91531 = get(F6_42981, NM(99), SITE(59745)); ({ const Value t91532[] = {({ const Value t91533 = F6_42981; ({ const Value t91534[] = {Value((num(d_42985) * 1.6))}; invoke(t91533, NM(76), SITE(59746), t91534, uint32_t(1)); }); }), ({ const Value t91535 = F6_42981; ({ const Value t91536[] = {Value(3.8)}; invoke(t91535, NM(198), SITE(59747), t91536, uint32_t(1)); }); }), ({ const Value t91537 = F6_42981; ({ const Value t91538[] = {Value((num(d_42985) * 1.9))}; invoke(t91537, NM(76), SITE(59748), t91538, uint32_t(1)); }); }), ({ const Value t91539 = F6_42981; ({ const Value t91540[] = {Value(0.9)}; invoke(t91539, NM(198), SITE(59749), t91540, uint32_t(1)); }); })}; invoke(t91531, NM(322), SITE(59750), t91532, uint32_t(4)); }); });
(void)({ Value t91546 = get(F6_42981, NM(99), SITE(59755)); ({ const Value t91545 = ({ const Value t91541 = K_42974; ({ const Value t91542[] = {({ const Value t91543 = K_42974; ({ const Value t91544[] = {get(get(K_42974, NM(190), SITE(59751)), NM(238), SITE(59752)), G.WHITE2_261, Value(0.5)}; invoke(t91543, NM(189), SITE(59753), t91544, uint32_t(3)); }); }), Value(0.7)}; invoke(t91541, NM(188), SITE(59754), t91542, uint32_t(2)); }); }); set(t91546, NM(131), t91545, SITE(59756)); t91545; }); });
(void)({ const double t91547 = 1.1; set(get(F6_42981, NM(99), SITE(59757)), NM(135), Value(t91547), SITE(59758)); t91547; });
(void)({ const Value t91548 = get(F6_42981, NM(99), SITE(59759)); invoke(t91548, NM(136), SITE(59760), nullptr, uint32_t(0)); });
}
}
}
bool mad_42982 = (less(doy_42978, Value(38.0), 1) && less(doy_42978, Value(62.0), 0));
if (mad_42982) {
{ double e_42986 = 0.0;
for (; (e_42986 < 18.0); (e_42986 = (e_42986 + 1.0))) {
{
double u_42987 = ({ double t91550 = (num(get(K_42974, NM(94), SITE(59761))) * 0.8); (t91550 + e_42986); });
(void)({ const Value t91551 = K_42974; ({ const Value t91552[] = {Value(({ double t91553 = (num(get(i_42975, NM(81), SITE(59762))) - 24.0); (t91553 + (e_42986 * 2.8)); })), Value((fz_42980 - (0.6 * Jmod(e_42986, 2.0)))), made(SHAPE(1115), {({ Value t91554 = listed({TX(5984), TX(5985), TX(5986), TX(5987), TX(5988), TX(5989)}); element(t91554, Jmod(e_42986, 6.0)); }), ({ Value t91555 = listed({TX(5986), TX(5984), TX(5985)}); element(t91555, Jmod(e_42986, 3.0)); }), TX(5990), Value((((Jmod(e_42986, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_42986, 3.0) + 1.0))), ({ Value t91556 = listed({TX(5985), TX(5986), TX(5984)}); element(t91556, Jmod((e_42986 + 1.0), 3.0)); }), ((std::sin(u_42987) > 0.0) ? TX(940) : TX(48)), Value((truthy(double(i32(e_42986) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t91551, NM(96), SITE(59763), t91552, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K_42974, NM(91), SITE(59764)), NM(70), SITE(59765)), Value(9.0), 1) && less(get(get(K_42974, NM(91), SITE(59766)), NM(69), SITE(59767)), Value(0.2), 0)) && less(get(get(K_42974, NM(190), SITE(59768)), NM(321), SITE(59769)), Value((-14.0)), 1))) {
{ double e_42988 = 0.0;
for (; (e_42988 < 5.0); (e_42988 = (e_42988 + 1.0))) {
{
Value x_42989 = ({ Value t91558 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t91558, e_42988); }); Value U2_42990 = F6_42981;
(void)({ const Value t91559 = U2_42990; ({ const Value t91560[] = {listed({listed({listed({Value((num(x_42989) - 2.0)), Value(0.0)}), listed({Value((num(x_42989) - 2.0)), Value(2.5)})})}), get(P14_42977, NM(196), SITE(59770)), Value(1.1)}; invoke(t91559, NM(205), SITE(59771), t91560, uint32_t(3)); }); });
(void)({ const Value t91561 = U2_42990; ({ const Value t91562[] = {listed({listed({Value((num(x_42989) - 3.6)), Value(2.2)}), listed({Value((num(x_42989) - 2.0)), Value(3.0)}), listed({Value((num(x_42989) - 0.4)), Value(2.2)})}), ({ Value t91563 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t91563, Jmod(e_42988, 3.0)); })}; invoke(t91561, NM(203), SITE(59772), t91562, uint32_t(2)); }); });
(void)({ const Value t91564 = U2_42990; ({ const Value t91565[] = {Value((num(x_42989) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t91564, NM(204), SITE(59773), t91565, uint32_t(5)); }); });
(void)({ const Value t91566[] = {K_42974, ({ Obj* t91567 = object(2); copyInto(t91567, i_42975); t91567->put(NM(81), add(add(get(i_42975, NM(81), SITE(59774)), Value(2.0)), x_42989)); Value{t91567}; }), Value((fz_42980 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1116), {TX(847), TX(1025), Value(1.0), TX(606)})}), listed({Value((-1.0)), made(SHAPE(1117), {TX(847), TX(1025), Value((-1.0))}), Value(7.0)})})}; call(G.people_395, undefined, t91566, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t91568[] = {K_42974, i_42975, Value(fz_42980), listed({listed({Value((-12.0)), made(SHAPE(1114), {Value(1.0), Value((num(get(K_42974, NM(94), SITE(59775))) * 5.0))})}), listed({Value(8.0), made(SHAPE(532), {TX(48)})}), listed({Value(14.0), made(SHAPE(532), {TX(46)})})})}; call(G.people_395, undefined, t91568, uint32_t(4)); });
}
}
(void)({ const Value t91569 = P14_42977; ({ const Value t91570[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM3_262, Value(0.28)}; invoke(t91569, NM(219), SITE(59776), t91570, uint32_t(5)); }); });
(void)({ const Value t91571 = P14_42977; ({ const Value t91572[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM3_262, Value(0.28)}; invoke(t91571, NM(219), SITE(59777), t91572, uint32_t(5)); }); });
return undefined;
}
// redtrain 11335
Value w6387(const Call& c) { Globals& G = *now_; (void)c;     Value K_43129 = c[0]; Value i_43130 = c[1]; Value T4_43131 = c[2]; 
const Value t91868 = K_43129; needObject(t91868); Value c2_43132 = get(t91868, NM(99), SITE(60005)); Value css11_43133 = get(t91868, NM(188), SITE(60006)); Value L2_43134 = get(t91868, NM(190), SITE(60007)); const Value t91869 = T4_43131; needObject(t91869); Value m3_43135 = get(t91869, NM(191), SITE(60008)); Value r_43136 = get(t91869, NM(97), SITE(60009)); Value z_43137 = get(i_43130, NM(74), SITE(60010)); const Value t91870 = f50(i_43130, get(K_43129, NM(94), SITE(60011))); needObject(t91870); Value X02_43138 = get(t91870, NM(0), SITE(60012)); Value dir_43139 = get(t91870, NM(85), SITE(60013)); Value n3_43140 = get(t91870, NM(86), SITE(60014)); double va_43141 = (num(get(i_43130, NM(81), SITE(60015))) - 75.0); Value vb_43142 = add(get(i_43130, NM(81), SITE(60016)), Value(75.0)); Value deck3_43143 = add(({ const Value t91871 = get(K_43129, NM(62), SITE(60017)); ({ const Value t91872[] = {get(i_43130, NM(81), SITE(60018)), z_43137}; invoke(t91871, NM(6), SITE(60019), t91872, uint32_t(2)); }); }), Value(13.0));
for (Walk t91873(listed({Value((-1.0)), Value(1.0)})); t91873.next();) { Value d_43150 = t91873.now();
{
Value A3_43151 = ({ Value t91874 = get(i_43130, NM(81), SITE(60020)); add(t91874, Value((num(d_43150) * 74.0))); });
if ((({ double t91876 = ({ Value t91875 = element(f6389(A3_43151, Value(0.0), K_43129, z_43137), 0.0); Jmax(num(t91875), num(element(f6389(add(A3_43151, Value((num(d_43150) * 152.0))), Value(0.0), K_43129, z_43137), 0.0))); }); less(Value(t91876), get(get(K_43129, NM(204), SITE(60021)), NM(0), SITE(60022)), 0); }) || ({ double t91878 = ({ Value t91877 = element(f6389(A3_43151, Value(0.0), K_43129, z_43137), 0.0); Jmin(num(t91877), num(element(f6389(add(A3_43151, Value((num(d_43150) * 152.0))), Value(0.0), K_43129, z_43137), 0.0))); }); less(Value(t91878), get(K_43129, NM(264), SITE(60023)), 1); }))) {
continue;
}
(void)({ const Value t91879 = c2_43132; invoke(t91879, NM(132), SITE(60024), nullptr, uint32_t(0)); });
{ double e_43152 = 0.0;
for (; (e_43152 <= 12.0); (e_43152 = (e_43152 + 1.0))) {
(void)({ const Value t91881 = c2_43132; ({ Arr* t91882 = array(1); spread(t91882, ({ Value t91883 = add(A3_43151, Value(((num(d_43150) * e_43152) * 12.7))); f6389(t91883, f6388(add(A3_43151, Value(((num(d_43150) * e_43152) * 12.7))), i_43130, K_43129, z_43137, deck3_43143), K_43129, z_43137); })); const Value t91882r = invoke(t91881, NM(138), SITE(60025), t91882->a, uint32_t(t91882->n)); keep(t91882); t91882r; }); });
} }
{ double e_43153 = 12.0;
for (; (e_43153 >= 0.0); (e_43153 = (e_43153 - 1.0))) {
(void)({ const Value t91885 = c2_43132; ({ Arr* t91886 = array(1); spread(t91886, ({ Value t91889 = add(A3_43151, Value(((num(d_43150) * e_43153) * 12.7))); f6389(t91889, Value((num(({ const Value t91887 = get(K_43129, NM(62), SITE(60026)); ({ const Value t91888[] = {add(A3_43151, Value(((num(d_43150) * e_43153) * 12.7))), z_43137}; invoke(t91887, NM(6), SITE(60027), t91888, uint32_t(2)); }); })) - 1.5)), K_43129, z_43137); })); const Value t91886r = invoke(t91885, NM(138), SITE(60028), t91886->a, uint32_t(t91886->n)); keep(t91886); t91886r; }); });
} }
(void)({ const Value t91890 = c2_43132; invoke(t91890, NM(137), SITE(60029), nullptr, uint32_t(0)); });
(void)({ const Value t91891 = get(T4_43131, NM(1106), SITE(60030)); set(c2_43132, NM(49), t91891, SITE(60031)); t91891; });
(void)({ const Value t91892 = c2_43132; invoke(t91892, NM(134), SITE(60032), nullptr, uint32_t(0)); });
}
}
if ((({ Value t91893 = element(f6389(vb_43142, Value(0.0), K_43129, z_43137), 0.0); less(t91893, Value((num(get(get(K_43129, NM(204), SITE(60033)), NM(0), SITE(60034))) - 20.0)), 1); }) && ({ Value t91894 = element(f6389(Value(va_43141), Value(0.0), K_43129, z_43137), 0.0); less(t91894, add(get(K_43129, NM(264), SITE(60035)), Value(20.0)), 0); }))) {
{
(void)({ const Value t91895 = c2_43132; invoke(t91895, NM(132), SITE(60036), nullptr, uint32_t(0)); });
(void)({ const Value t91896 = c2_43132; ({ Arr* t91897 = array(1); spread(t91897, f6389(Value(va_43141), deck3_43143, K_43129, z_43137)); const Value t91897r = invoke(t91896, NM(139), SITE(60037), t91897->a, uint32_t(t91897->n)); keep(t91897); t91897r; }); });
(void)({ const Value t91898 = c2_43132; ({ Arr* t91899 = array(1); spread(t91899, f6389(vb_43142, deck3_43143, K_43129, z_43137)); const Value t91899r = invoke(t91898, NM(138), SITE(60038), t91899->a, uint32_t(t91899->n)); keep(t91899); t91899r; }); });
(void)({ const Value t91900 = c2_43132; ({ Arr* t91901 = array(1); spread(t91901, f6389(vb_43142, Value((num(deck3_43143) - 1.4)), K_43129, z_43137)); const Value t91901r = invoke(t91900, NM(138), SITE(60039), t91901->a, uint32_t(t91901->n)); keep(t91901); t91901r; }); });
{ double e_43154 = 6.0;
for (; (e_43154 >= 0.0); (e_43154 = (e_43154 - 1.0))) {
{
double a2_43155 = (va_43141 + (((e_43154 + 0.5) * 150.0) / 7.0));
(void)({ const Value t91903 = c2_43132; ({ Arr* t91904 = array(1); spread(t91904, f6389(Value((a2_43155 + 8.6)), Value((num(deck3_43143) - 8.0)), K_43129, z_43137)); const Value t91904r = invoke(t91903, NM(138), SITE(60040), t91904->a, uint32_t(t91904->n)); keep(t91904); t91904r; }); });
(void)({ const Value t91905 = c2_43132; ({ Arr* t91906 = array(1); spread(t91906, f6389(Value((a2_43155 + 8.6)), Value(f6390((a2_43155 + 8.6), K_43129, z_43137)), K_43129, z_43137)); const Value t91906r = invoke(t91905, NM(138), SITE(60041), t91906->a, uint32_t(t91906->n)); keep(t91906); t91906r; }); });
(void)({ const Value t91907 = c2_43132; ({ Arr* t91908 = array(1); spread(t91908, f6389(Value((a2_43155 + 8.6)), Value((num(deck3_43143) - 8.0)), K_43129, z_43137)); const Value t91908r = invoke(t91907, NM(138), SITE(60042), t91908->a, uint32_t(t91908->n)); keep(t91908); t91908r; }); });
const Value t91909 = listOf(f6389(Value(a2_43155), Value((num(deck3_43143) - 8.0)), K_43129, z_43137)); Value x12_43157 = element(t91909, 0.0); Value y12_43158 = element(t91909, 1.0);
(void)({ const Value t91910 = c2_43132; ({ const Value t91911[] = {x12_43157, y12_43158, Value((8.6 * num(m3_43135))), Value(0.0), Value(M_PI), Value(true)}; invoke(t91910, NM(146), SITE(60043), t91911, uint32_t(6)); }); });
(void)({ const Value t91912 = c2_43132; ({ Arr* t91913 = array(1); spread(t91913, f6389(Value((a2_43155 - 8.6)), Value(f6390((a2_43155 - 8.6), K_43129, z_43137)), K_43129, z_43137)); const Value t91913r = invoke(t91912, NM(138), SITE(60044), t91913->a, uint32_t(t91913->n)); keep(t91913); t91913r; }); });
(void)({ const Value t91914 = c2_43132; ({ Arr* t91915 = array(1); spread(t91915, f6389(Value((a2_43155 - 10.7)), Value(f6390((a2_43155 - 10.0), K_43129, z_43137)), K_43129, z_43137)); const Value t91915r = invoke(t91914, NM(138), SITE(60045), t91915->a, uint32_t(t91915->n)); keep(t91915); t91915r; }); });
if (truthy(e_43154)) {
(void)({ const Value t91916 = c2_43132; ({ Arr* t91917 = array(1); spread(t91917, f6389(Value((a2_43155 - 12.8)), Value(f6390((a2_43155 - 12.0), K_43129, z_43137)), K_43129, z_43137)); const Value t91917r = invoke(t91916, NM(138), SITE(60046), t91917->a, uint32_t(t91917->n)); keep(t91917); t91917r; }); });
}
}
} }
(void)({ const Value t91918 = c2_43132; ({ Arr* t91919 = array(1); spread(t91919, f6389(Value(va_43141), Value((num(deck3_43143) - 1.4)), K_43129, z_43137)); const Value t91919r = invoke(t91918, NM(138), SITE(60047), t91919->a, uint32_t(t91919->n)); keep(t91919); t91919r; }); });
(void)({ const Value t91920 = c2_43132; invoke(t91920, NM(137), SITE(60048), nullptr, uint32_t(0)); });
(void)({ const Value t91923 = ({ const Value t91921 = T4_43131; ({ const Value t91922[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t91921, NM(197), SITE(60049), t91922, uint32_t(1)); }); }); set(c2_43132, NM(49), t91923, SITE(60050)); t91923; });
(void)({ const Value t91924 = c2_43132; invoke(t91924, NM(134), SITE(60051), nullptr, uint32_t(0)); });
(void)({ const Value t91925 = get(T4_43131, NM(195), SITE(60052)); set(c2_43132, NM(131), t91925, SITE(60053)); t91925; });
(void)({ const double t91926 = 0.7; set(c2_43132, NM(135), Value(t91926), SITE(60054)); t91926; });
(void)({ const Value t91927 = c2_43132; invoke(t91927, NM(136), SITE(60055), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t91928 = c2_43132; invoke(t91928, NM(132), SITE(60056), nullptr, uint32_t(0)); });
{ double X_43160 = ({ double t91931 = (num(get(i_43130, NM(81), SITE(60057))) - 900.0); Jmax(t91931, ({ Value t91930 = get(K_43129, NM(88), SITE(60058)); (num(t91930) - ((900.0 * num(z_43137)) / 420.0)); })); });
for (; ({ double t91932 = X_43160; less(Value(t91932), add(get(i_43130, NM(81), SITE(60059)), Value(900.0)), 0); }); (void)(X_43160 = (X_43160 + 30.0))) {
{
const Value t91934 = listOf(({ double t91933 = X_43160; f6389(Value(t91933), f6388(Value(X_43160), i_43130, K_43129, z_43137, deck3_43143), K_43129, z_43137); })); Value x_43161 = element(t91934, 0.0); Value y_43162 = element(t91934, 1.0);
if ((less(x_43161, Value((num(get(get(K_43129, NM(204), SITE(60060)), NM(0), SITE(60061))) - 40.0)), 0) || less(x_43161, add(get(K_43129, NM(264), SITE(60062)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t91935 = c2_43132; ({ const Value t91936[] = {x_43161, y_43162}; invoke(t91935, NM(138), SITE(60063), t91936, uint32_t(2)); }); });
}
} }
(void)({ const Value t91940 = ({ const Value t91937[] = {({ const Value t91938 = K_43129; ({ const Value t91939[] = {get(get(K_43129, NM(190), SITE(60064)), NM(195), SITE(60065)), get(L2_43134, NM(238), SITE(60066)), get(T4_43131, NM(337), SITE(60067))}; invoke(t91938, NM(189), SITE(60068), t91939, uint32_t(3)); }); }), Value(0.5)}; call(css11_43133, undefined, t91937, uint32_t(2)); }); set(c2_43132, NM(131), t91940, SITE(60069)); t91940; });
(void)({ const double t91941 = 0.8; set(c2_43132, NM(135), Value(t91941), SITE(60070)); t91941; });
(void)({ const Value t91942 = c2_43132; invoke(t91942, NM(136), SITE(60071), nullptr, uint32_t(0)); });
{ double j_43163 = 0.0;
for (; less(Value(j_43163), n3_43140, 0); (j_43163 = (j_43163 + 1.0))) {
{
double wx_43164 = (num(X02_43138) - ((num(dir_43139) * j_43163) * 17.4)); Value a2_43165 = f6389(Value((wx_43164 - 8.3)), f6388(Value((wx_43164 - 8.3)), i_43130, K_43129, z_43137, deck3_43143), K_43129, z_43137); Value b_43166 = f6389(Value((wx_43164 + 8.3)), f6388(Value((wx_43164 + 8.3)), i_43130, K_43129, z_43137, deck3_43143), K_43129, z_43137); double q2_43167 = (1.0 - num(({ const Value t91944[] = {Value(std::fabs((wx_43164 - num(get(i_43130, NM(81), SITE(60072)))))), Value(1900.0), Value(2250.0)}; call(G.ease_28, undefined, t91944, uint32_t(3)); })));
if ((((q2_43167 <= 0.0) || ({ double t91946 = ({ Value t91945 = element(a2_43165, 0.0); Jmax(num(t91945), num(element(b_43166, 0.0))); }); less(Value(t91946), get(get(K_43129, NM(204), SITE(60073)), NM(0), SITE(60074)), 0); })) || ({ double t91948 = ({ Value t91947 = element(a2_43165, 0.0); Jmin(num(t91947), num(element(b_43166, 0.0))); }); less(Value(t91948), get(K_43129, NM(264), SITE(60075)), 1); }))) {
continue;
}
(void)({ const Value t91949 = c2_43132; invoke(t91949, NM(54), SITE(60076), nullptr, uint32_t(0)); });
(void)({ const Value t91950 = c2_43132; const Value t91952 = get(t91950, NM(151), SITE(60077)); const double t91953 = (num(t91952) * q2_43167); set(t91950, NM(151), Value(t91953), SITE(60078)); t91953; });
(void)({ const Value t91954 = c2_43132; ({ const Value t91955[] = {Value((num(({ Value t91956 = element(a2_43165, 0.0); add(t91956, element(b_43166, 0.0)); })) / 2.0)), Value((num(({ Value t91957 = element(a2_43165, 1.0); add(t91957, element(b_43166, 1.0)); })) / 2.0))}; invoke(t91954, NM(153), SITE(60079), t91955, uint32_t(2)); }); });
(void)({ const Value t91958 = c2_43132; ({ const Value t91959[] = {Value(({ double t91962 = ({ Value t91960 = element(b_43166, 1.0); (num(t91960) - num(element(a2_43165, 1.0))); }); std::atan2(t91962, ({ Value t91961 = element(b_43166, 0.0); (num(t91961) - num(element(a2_43165, 0.0))); })); }))}; invoke(t91958, NM(526), SITE(60080), t91959, uint32_t(1)); }); });
double W6_43168 = (16.6 * num(m3_43135)); double h4_43169 = (3.5 * num(m3_43135));
(void)({ const Value t91965 = ({ const Value t91963 = T4_43131; ({ const Value t91964[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t91963, NM(197), SITE(60081), t91964, uint32_t(1)); }); }); set(c2_43132, NM(49), t91965, SITE(60082)); t91965; });
(void)({ const Value t91966 = get(T4_43131, NM(195), SITE(60083)); set(c2_43132, NM(131), t91966, SITE(60084)); t91966; });
(void)({ const double t91967 = 0.7; set(c2_43132, NM(135), Value(t91967), SITE(60085)); t91967; });
(void)({ const Value t91968 = c2_43132; invoke(t91968, NM(132), SITE(60086), nullptr, uint32_t(0)); });
(void)({ const Value t91969 = c2_43132; ({ const Value t91970[] = {Value(((-W6_43168) / 2.0)), Value(((-h4_43169) - (0.4 * num(m3_43135)))), Value(W6_43168), Value(h4_43169)}; invoke(t91969, NM(227), SITE(60087), t91970, uint32_t(4)); }); });
(void)({ const Value t91971 = c2_43132; invoke(t91971, NM(134), SITE(60088), nullptr, uint32_t(0)); });
(void)({ const Value t91972 = c2_43132; invoke(t91972, NM(136), SITE(60089), nullptr, uint32_t(0)); });
(void)({ const Value t91977 = ({ const Value t91973[] = {({ const Value t91974[] = {K_43129, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t91975 = L2_43134; ({ const Value t91976[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t91975, NM(171), SITE(60090), t91976, uint32_t(4)); }); }))))}; call(G.lamp_416, undefined, t91974, uint32_t(3)); })}; call(css11_43133, undefined, t91973, uint32_t(1)); }); set(c2_43132, NM(49), t91977, SITE(60091)); t91977; });
double g_43170 = Jmax(3.0, double(i32((W6_43168 / 3.2)) | i32(0.0)));
{ double e_43171 = 0.0;
for (; (e_43171 < Jmin(g_43170, 7.0)); (e_43171 = (e_43171 + 1.0))) {
(void)({ const Value t91979 = c2_43132; ({ const Value t91980[] = {Value((((-W6_43168) * 0.44) + (((e_43171 * W6_43168) * 0.88) / Jmin(g_43170, 7.0)))), Value(((-h4_43169) * 0.86)), Value((((W6_43168 * 0.88) / Jmin(g_43170, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_43169 * 0.36)))}; invoke(t91979, NM(235), SITE(60092), t91980, uint32_t(4)); }); });
} }
if (!truthy(j_43163)) {
{
(void)({ const Value t91982 = ({ const Value t91981[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L2_43134, NM(179), SITE(60093))))))}; call(css11_43133, undefined, t91981, uint32_t(2)); }); set(c2_43132, NM(49), t91982, SITE(60094)); t91982; });
(void)({ const Value t91983 = c2_43132; ({ const Value t91984[] = {Value((((num(dir_43139) * W6_43168) / 2.0) - 1.0)), Value(((-h4_43169) * 0.4)), Value(2.0), Value(1.6)}; invoke(t91983, NM(235), SITE(60095), t91984, uint32_t(4)); }); });
}
}
(void)({ const Value t91985 = c2_43132; invoke(t91985, NM(61), SITE(60096), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 13474
Value w6520(const Call& c) { (void)c;   const double W6_44208 = num(c.fn->held_()[0]);  Value __44212 = c[0]; Value q2_44213 = c[1]; 
return listed({listed({Value(((-W6_44208) + ((num(q2_44213) * W6_44208) / 16.0))), Value(0.7)}), listed({Value((((-W6_44208) + 0.8) + ((num(q2_44213) * W6_44208) / 16.0))), Value(2.7)})});
}
// function 13523
Value w6524(const Call& c) { (void)c;   const double a2_44242 = num(c.fn->held_()[0]); const double w_44244 = num(c.fn->held_()[1]); const double h4_44243 = num(c.fn->held_()[2]);  Value q2_44248 = c[0]; 
return listed({listed({Value((a2_44242 - (w_44244 * 0.42))), Value(((h4_44243 * num(q2_44248)) / 6.0))}), listed({Value((a2_44242 + (w_44244 * 0.36))), Value((((h4_44243 * num(q2_44248)) / 6.0) + 1.0))})});
}
// function 15348
Value w6666(const Call& c) { (void)c;   const Value K_45008 = c.fn->held_()[0]; const Value q2_45009 = c.fn->held_()[1];  Value X2_45015 = c[0]; 
return ({ const Value t97259 = get(K_45008, NM(62), SITE(63594)); ({ const Value t97260[] = {X2_45015, get(q2_45009, NM(74), SITE(63595))}; invoke(t97259, NM(6), SITE(63596), t97260, uint32_t(2)); }); });
}
// species 16323
Value w6749(const Call& c) { (void)c;     Value r_45534 = c[0]; 
return (less(r_45534, Value(0.74), 0) ? listed({TX(90), Value(13.0), Value(25.0)}) : (less(r_45534, Value(0.93), 0) ? listed({TX(70), Value(11.0), Value(19.0)}) : listed({TX(77), Value(1.5), Value(3.5)})));
}
// glazed 17403
Value w6771(const Call& c) { (void)c;     Value q2_45579 = c[0]; 
return ({ const Value t98700 = ({ const Value t98698 = get(q2_45579, NM(169), SITE(64458)); !truthy(t98698) ? t98698 : Value(!truthy(get(q2_45579, NM(240), SITE(64459)))); }); !truthy(t98700) ? t98700 : ({ const Value t98699 = get(q2_45579, NM(192), SITE(64460)); truthy(t98699) ? t98699 : get(q2_45579, NM(515), SITE(64461)); }); });
}
// function 18531
Value w6828(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_45762 = c.fn->held_()[0];  Value o_45767 = c[0]; 
return Value(((((((num(get(o_45767, NM(81), SITE(64890))) - num(s2_45762)) < 130.0) && ((num(get(o_45767, NM(81), SITE(64891))) - num(s2_45762)) > (-70.0))) && !truthy(({ const Value t99205 = G.SILENT_594; ({ const Value t99206[] = {get(o_45767, NM(107), SITE(64892))}; invoke(t99205, NM(10), SITE(64893), t99206, uint32_t(1)); }); }))) && !truthy(get(o_45767, NM(497), SITE(64894)))) && !truthy(get(o_45767, NM(547), SITE(64895)))));
}
// function 19113
Value w6883(const Call& c) { (void)c;     Value q2_45988 = c[0]; 
return Value((({ const Value t99833 = q2_45988; const Value t99835 = get(t99833, NM(86), SITE(65550)); const double t99836 = (num(t99835) - 1.0); set(t99833, NM(86), Value(t99836), SITE(65551)); t99836; }) > 0.0));
}
// drop2 19126
Value w6886(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M6_45999 = c.fn->held_()[0]; const Value t_45996 = c.fn->held_()[1];  Value o_46005 = c[0]; 
(void)({ const Value t99880 = get(self, NM(37), SITE(65587)); ({ const Value t99881[] = {made(SHAPE(1198), {({ const Value t99882 = M6_45999; ({ const Value t99883[] = {o_46005}; invoke(t99882, NM(147), SITE(65588), t99883, uint32_t(1)); }); }), t_45996, Value(3.0)})}; invoke(t99880, NM(5), SITE(65589), t99881, uint32_t(1)); }); });
(void)({ const Value t99884 = M6_45999; ({ const Value t99885[] = {o_46005}; invoke(t99884, NM(471), SITE(65590), t99885, uint32_t(1)); }); });
return undefined;
}
// function 19784
Value w6949(const Call& c) { (void)c;   const Value o_46352 = c.fn->held_()[0];  Value a2_46360 = c[0]; Value b_46361 = c[1]; 
return Value(({ double t100698 = std::fabs(({ Value t100696 = get(a2_46360, NM(81), SITE(66450)); (num(t100696) - num(get(o_46352, NM(81), SITE(66451)))); })); (t100698 - std::fabs(({ Value t100697 = get(b_46361, NM(81), SITE(66452)); (num(t100697) - num(get(o_46352, NM(81), SITE(66453)))); }))); }));
}
// pick 20488
Value w7006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_46682 = c[0]; 
Value e_46683 = ({ const Value t101702 = self; ({ const Value t101703[] = {p_46682}; invoke(t101702, NM(2592), SITE(67510), t101703, uint32_t(1)); }); });
if (truthy(({ const bool t101704 = equal(element(e_46683, 0.0), TX(299)); !t101704 ? Value(t101704) : get(get(self, NM(798), SITE(67511)), NM(558), SITE(67512)); }))) {
(void)(e_46683 = ({ Arr* t101705 = array(2); t101705->push(element(({ const Value t101706[] = {({ const Value t101707 = get(get(get(self, NM(798), SITE(67513)), NM(558), SITE(67514)), NM(1363), SITE(67515)); ({ const Value t101708[] = {Value(function(w7007, "", 1, {self}, 2))}; invoke(t101707, NM(4), SITE(67516), t101708, uint32_t(1)); }); }), ({ const Value t101709 = self; invoke(t101709, NM(1274), SITE(67517), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t101706, uint32_t(2)); }), 0.0)); spread(t101705, ({ const Value t101710 = e_46683; ({ const Value t101711[] = {Value(1.0)}; invoke(t101710, NM(187), SITE(67518), t101711, uint32_t(1)); }); })); Value{t101705}; }));
}
return (truthy(({ const bool t101718 = equal(Value(kindOf(element(e_46683, 0.0))), TX(1581)); t101718 ? Value(t101718) : ({ const Value t101717[] = {element(e_46683, 0.0)}; call(G.isCar_578, undefined, t101717, uint32_t(1)); }); })) ? e_46683 : ({ Arr* t101712 = array(2); t101712->push(({ const Value t101714 = ({ Value t101713 = G.STAND_612; element(t101713, element(e_46683, 0.0)); }); truthy(t101714) ? t101714 : TX(1816); })); spread(t101712, ({ const Value t101715 = e_46683; ({ const Value t101716[] = {Value(1.0)}; invoke(t101715, NM(187), SITE(67519), t101716, uint32_t(1)); }); })); Value{t101712}; }));
}
// argue 21641
Value w7054(const Call& c) { Globals& G = *now_; (void)c;     Value t_47071 = c[0]; 
return made(SHAPE(1231), {Value((0.1 + (0.05 * num(({ const Value t102954[] = {Value((num(t_47071) * 5.0))}; call(G.sin2_668, undefined, t102954, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t102955[] = {Value((num(t_47071) * 8.0))}; call(G.sin2_668, undefined, t102955, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t102956[] = {Value((num(t_47071) * 6.0))}; call(G.sin2_668, undefined, t102956, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t102957[] = {Value((num(t_47071) * 4.0))}; call(G.sin2_668, undefined, t102957, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t102958[] = {Value((num(t_47071) * 7.0))}; call(G.sin2_668, undefined, t102958, uint32_t(1)); }))))});
}
// sitdrink 21693
Value w7076(const Call& c) { Globals& G = *now_; (void)c;     Value t_47104 = c[0]; 
Value u_47105 = ({ const Value t103007[] = {t_47104, Value(6.0), Value(1.4)}; call(G.tog_679, undefined, t103007, uint32_t(3)); });
return made(SHAPE(1240), {Value(0.47), Value(0.0), ({ const Value t103008[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_47105}; call(G.mid2_680, undefined, t103008, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_47105)))});
}
// heavy 21770
Value w7116(const Call& c) { (void)c;      
return made(SHAPE(800), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// knees 21810
Value w7144(const Call& c) { Globals& G = *now_; (void)c;     Value t_47183 = c[0]; 
return made(SHAPE(1264), {Value((0.74 + (0.1 * num(({ const Value t103143[] = {Value((num(t_47183) * 2.4))}; call(G.sin2_668, undefined, t103143, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// P4 22674
Value w7181(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47255 = c[0]; 
return (G.DOM3_698 ? ({ const Value t103263[] = {s2_47255}; construct(global(NM(342), SITE(69128)), t103263, uint32_t(1)); }) : s2_47255);
}
// macaqueWalk 25316
Value w7217(const Call& c) { (void)c;      
return Value(0.4);
}
// function 25363
Value w7224(const Call& c) { (void)c;     Value p_47457 = c[0]; 
return element(p_47457, 1.0);
}
// laneZ2 27451
Value w7409(const Call& c) { Globals& G = *now_; (void)c;     Value d_48151 = c[0]; 
return Value((30.0 - ({ Value t105706 = ({ const Value t105705[] = {d_48151}; call(G.slip_528, undefined, t105705, uint32_t(1)); }); (num(t105706) * num(get(G.STOP_527, NM(820), SITE(71115)))); })));
}
// function 27776
static Sleeper g7419(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_48193 = c.fn->held_()[0]; const Value kind3_48192 = c.fn->held_()[1]; Value S37_48194 = c[0]; 
Value n3_48195 = (equal(Value(kindOf(get(o_48193, NM(86), SITE(71189)))), TX(96)) ? ({ const Value t105792 = o_48193; ({ const Value t105793[] = {S37_48194}; invoke(t105792, NM(86), SITE(71187), t105793, uint32_t(1)); }); }) : ({ const Value t105794 = get(o_48193, NM(86), SITE(71188)); truthy(t105794) ? t105794 : Value(1.0); })); Value s2_48196 = ({ const Value t105795 = S37_48194; ({ const Value t105796[] = {Value((-1.0)), Value(1.0)}; invoke(t105795, NM(887), SITE(71190), t105796, uint32_t(2)); }); }); const Value t105797 = listOf(get(S37_48194, NM(288), SITE(71191))); Value a2_48197 = element(t105797, 0.0); Value b_48198 = element(t105797, 1.0); Value l_48199 = Value(array());
{ double i_48203 = 0.0;
for (; less(Value(i_48203), n3_48195, 0); (i_48203 = (i_48203 + 1.0))) {
{
Value c2_48204 = ({ const Value t105799 = S37_48194; ({ const Value t105800[] = {(truthy(({ const Value t105803 = global(NM(126), SITE(71193)); ({ const Value t105804[] = {kind3_48192}; invoke(t105803, NM(1505), SITE(71194), t105804, uint32_t(1)); }); })) ? ({ const Value t105801 = S37_48194; ({ const Value t105802[] = {kind3_48192}; invoke(t105801, NM(887), SITE(71192), t105802, uint32_t(1)); }); }) : kind3_48192), null, ({ Obj* t105805 = object(5); t105805->put(NM(0), (less(s2_48196, Value(0.0), 1) ? Value(({ double t105808 = (num(a2_48197) - 1.0); (t105808 - ({ double t105807 = i_48203; (t105807 * num(({ const Value t105806 = get(o_48193, NM(267), SITE(71195)); truthy(t105806) ? t105806 : Value(1.2); }))); })); })) : ({ Value t105811 = add(b_48198, Value(1.0)); add(t105811, Value(({ double t105810 = i_48203; (t105810 * num(({ const Value t105809 = get(o_48193, NM(267), SITE(71196)); truthy(t105809) ? t105809 : Value(1.2); }))); }))); }))); t105805->put(NM(74), ({ Value t105814 = get(S37_48194, NM(74), SITE(71197)); add(t105814, ({ const Value t105812 = S37_48194; ({ const Value t105813[] = {Value((-0.25)), Value(0.25)}; invoke(t105812, NM(86), SITE(71198), t105813, uint32_t(2)); }); })); })); t105805->put(NM(107), Value(({ Value t105818 = ({ const Value t105815 = S37_48194; ({ const Value t105816[] = {Value(0.9), Value(1.1)}; invoke(t105815, NM(86), SITE(71199), t105816, uint32_t(2)); }); }); (num(t105818) * (truthy(({ const double t105817 = i_48203; !truthy(t105817) ? Value(t105817) : get(o_48193, NM(803), SITE(71200)); })) ? 0.6 : 1.0)); }))); copyInto(t105805, ({ const Value t105821 = get(o_48193, NM(199), SITE(71201)); !truthy(t105821) ? t105821 : made(SHAPE(474), {({ const Value t105819 = S37_48194; ({ const Value t105820[] = {get(o_48193, NM(199), SITE(71202))}; invoke(t105819, NM(887), SITE(71203), t105820, uint32_t(1)); }); })}); })); copyInto(t105805, ({ const Value t105822 = get(o_48193, NM(723), SITE(71204)); !truthy(t105822) ? t105822 : made(SHAPE(1297), {get(o_48193, NM(723), SITE(71205))}); })); Value{t105805}; })}; invoke(t105799, NM(889), SITE(71206), t105800, uint32_t(3)); }); });
(void)({ const Value t105823 = s2_48196; set(c2_48204, NM(85), t105823, SITE(71207)); t105823; });
(void)({ const Value t105824 = l_48199; ({ const Value t105825[] = {c2_48204}; invoke(t105824, NM(5), SITE(71208), t105825, uint32_t(1)); }); });
}
} }
Value v_48200 = ({ const Value t105826 = get(o_48193, NM(141), SITE(71209)); truthy(t105826) ? t105826 : Value(0.8); }); double gap3_48201 = ({ Value t105830 = ({ const Value t105827 = get(o_48193, NM(267), SITE(71210)); truthy(t105827) ? t105827 : Value(1.1); }); Jmax(num(t105830), ((2.0 * num(({ const Value t105828 = S37_48194; ({ const Value t105829[] = {element(l_48199, 0.0)}; invoke(t105828, NM(314), SITE(71211), t105829, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t105831 = l_48199; ({ const Value t105832[] = {Value(function(w7420, "", 2, {s2_48196, a2_48197, Value(gap3_48201), b_48198}, 2))}; invoke(t105831, NM(12), SITE(71212), t105832, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t105833 = S37_48194; ({ Arr* t105834 = array(1); spread(t105834, ({ const Value t105835 = l_48199; ({ const Value t105836[] = {Value(function(w7421, "", 2, {S37_48194, s2_48196, Value(gap3_48201), v_48200}, 2))}; invoke(t105835, NM(41), SITE(71213), t105836, uint32_t(1)); }); })); const Value t105834r = invoke(t105833, NM(232), SITE(71214), t105834->a, uint32_t(t105834->n)); keep(t105834); t105834r; }); })});
if (truthy(get(o_48193, NM(870), SITE(71215)))) {
(void)({ const Value t105837 = S37_48194; ({ const Value t105838[] = {({ const Value t105839 = S37_48194; ({ const Value t105840[] = {get(o_48193, NM(870), SITE(71216))}; invoke(t105839, NM(887), SITE(71217), t105840, uint32_t(1)); }); }), ({ const Value t105841 = get(o_48193, NM(871), SITE(71218)); truthy(t105841) ? t105841 : Value((-20.0)); }), element(l_48199, 0.0)}; invoke(t105837, NM(870), SITE(71219), t105838, uint32_t(3)); }); });
}
{ double r_48209 = 0.0;
for (; ({ double t105844 = r_48209; less(Value(t105844), ({ const Value t105843 = get(o_48193, NM(882), SITE(71220)); truthy(t105843) ? t105843 : Value(3.0); }), 0); }); (r_48209 = (r_48209 + 1.0))) {
{
(void)(co_await Each{({ const Value t105845 = S37_48194; ({ Arr* t105846 = array(1); spread(t105846, ({ const Value t105847 = l_48199; ({ const Value t105848[] = {Value(function(w7422, "", 1, {S37_48194, v_48200}, 2))}; invoke(t105847, NM(41), SITE(71221), t105848, uint32_t(1)); }); })); const Value t105846r = invoke(t105845, NM(232), SITE(71222), t105846->a, uint32_t(t105846->n)); keep(t105846); t105846r; }); })});
if (truthy(({ const bool t105849 = less(get(get(S37_48194, NM(907), SITE(71223)), NM(915), SITE(71224)), Value(0.5), 1); t105849 ? Value(t105849) : get(get(S37_48194, NM(907), SITE(71225)), NM(753), SITE(71226)); }))) {
{
if (truthy(get(o_48193, NM(870), SITE(71227)))) {
(void)({ const Value t105850 = S37_48194; ({ const Value t105851[] = {({ const Value t105852 = S37_48194; ({ const Value t105853[] = {get(o_48193, NM(870), SITE(71228))}; invoke(t105852, NM(887), SITE(71229), t105853, uint32_t(1)); }); }), ({ const Value t105854 = get(o_48193, NM(871), SITE(71230)); truthy(t105854) ? t105854 : Value((-18.0)); }), element(l_48199, 0.0)}; invoke(t105850, NM(870), SITE(71231), t105851, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_48202 = ({ const bool t105855 = less(get(get(S37_48194, NM(907), SITE(71232)), NM(915), SITE(71233)), Value(0.5), 1); t105855 ? Value(t105855) : get(get(S37_48194, NM(907), SITE(71234)), NM(753), SITE(71235)); });
(void)(co_await Each{({ const Value t105856 = S37_48194; ({ Arr* t105857 = array(1); spread(t105857, ({ const Value t105858 = l_48199; ({ const Value t105859[] = {Value(function(w7424, "", 2, {S37_48194, s2_48196, scared_48202, v_48200}, 2))}; invoke(t105858, NM(41), SITE(71236), t105859, uint32_t(1)); }); })); const Value t105857r = invoke(t105856, NM(232), SITE(71237), t105857->a, uint32_t(t105857->n)); keep(t105857); t105857r; }); })});
co_return undefined;
}
Value w7419(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7419(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 27904
Value w7436(const Call& c) { (void)c;   const Value more7_48237 = c.fn->held_()[0];   
return ({ const Value t106105 = more7_48237; ({ const Value t106106[] = {Value(function(w7437, "", 1, {}, 2))}; invoke(t106105, NM(268), SITE(71421), t106106, uint32_t(1)); }); });
}
// function 32249
static Sleeper g7505(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48441 = c[0]; 
Value a2_48442 = ({ const Value t107158 = S37_48441; ({ const Value t107159[] = {({ const Value t107160 = S37_48441; ({ const Value t107161[] = {TX(699), TX(653), TX(867)}; invoke(t107160, NM(887), SITE(72190), t107161, uint32_t(3)); }); }), ({ const Value t107162 = S37_48441; ({ const Value t107163[] = {TX(35), TX(32)}; invoke(t107162, NM(887), SITE(72191), t107163, uint32_t(2)); }); })}; invoke(t107158, NM(888), SITE(72192), t107159, uint32_t(2)); }); }); Value b_48443 = ({ const Value t107164 = S37_48441; ({ const Value t107165[] = {TX(1209), add(get(S37_48441, NM(0), SITE(72193)), Value(0.6)), add(get(S37_48441, NM(74), SITE(72194)), Value(0.05))}; invoke(t107164, NM(895), SITE(72195), t107165, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107166 = a2_48442; ({ const Value t107167[] = {get(S37_48441, NM(0), SITE(72196)), get(S37_48441, NM(74), SITE(72197))}; invoke(t107166, NM(886), SITE(72198), t107167, uint32_t(2)); }); })});
(void)({ const Value t107168 = S37_48441; ({ const Value t107169[] = {TX(1958), Value((-20.0)), a2_48442}; invoke(t107168, NM(870), SITE(72199), t107169, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107170 = a2_48442; ({ const Value t107171[] = {TX(1096), Value(6.0), made(SHAPE(171), {Value(1.0)})}; invoke(t107170, NM(890), SITE(72200), t107171, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107172 = a2_48442; ({ const Value t107173[] = {TX(743), Value(2.0)}; invoke(t107172, NM(890), SITE(72201), t107173, uint32_t(2)); }); })});
(void)({ const Value t107174 = S37_48441; ({ const Value t107175[] = {TX(1958), Value((-20.0)), a2_48442}; invoke(t107174, NM(870), SITE(72202), t107175, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107176 = a2_48442; ({ const Value t107177[] = {TX(1096), Value(5.0), made(SHAPE(171), {Value(1.0)})}; invoke(t107176, NM(890), SITE(72203), t107177, uint32_t(3)); }); })});
if (truthy(({ const Value t107178 = S37_48441; ({ const Value t107179[] = {Value(0.12)}; invoke(t107178, NM(571), SITE(72204), t107179, uint32_t(1)); }); }))) {
{
(void)({ const Value t107180 = S37_48441; ({ const Value t107181[] = {TX(6230), Value((-8.0)), a2_48442}; invoke(t107180, NM(870), SITE(72205), t107181, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107182 = a2_48442; ({ const Value t107183[] = {TX(907), Value(3.0)}; invoke(t107182, NM(890), SITE(72206), t107183, uint32_t(2)); }); })});
}
}
(void)({ const Value t107184 = S37_48441; ({ const Value t107185[] = {({ const Value t107186 = Value(function(w7506, "", 0, {a2_48442, b_48443}, 0)); call(t107186, undefined, nullptr, uint32_t(0)); })}; invoke(t107184, NM(283), SITE(72207), t107185, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107187 = a2_48442; invoke(t107187, NM(892), SITE(72208), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7505(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7505(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// car 34020
static Sleeper g7627(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t109165 = c[0]; if (t109165.undef()) t109165 = Value(object()); Value o_48834 = t109165; 
Value g_48835 = ({ const Value t109166 = get(get(self, NM(839), SITE(73678)), NM(1370), SITE(73679)); ({ const Value t109167[] = {({ Obj* t109168 = object(3); t109168->put(NM(474), Value(true)); t109168->put(NM(493), TX(1089)); copyInto(t109168, o_48834); Value{t109168}; })}; invoke(t109166, NM(2621), SITE(73680), t109167, uint32_t(1)); }); });
if (!truthy(g_48835)) {
co_return null;
}
(void)({ const Value t109169 = get(self, NM(1363), SITE(73681)); ({ const Value t109170[] = {g_48835}; invoke(t109169, NM(5), SITE(73682), t109170, uint32_t(1)); }); });
(void)({ const Value t109171 = self; set(g_48835, NM(2108), t109171, SITE(73683)); t109171; });
(void)(co_await Each{({ const Value t109172 = self; ({ const Value t109173[] = {Value(function(w7628, "", 0, {g_48835}, 2)), Value(75.0)}; invoke(t109172, NM(903), SITE(73684), t109173, uint32_t(2)); }); })});
if (less(get(g_48835, NM(93), SITE(73685)), Value(0.0), 0)) {
{
(void)({ const bool t109174 = false; set(g_48835, NM(474), Value(t109174), SITE(73686)); t109174; });
co_return null;
}
}
(void)(co_await Each{({ const Value t109175 = self; ({ const Value t109176[] = {Value(0.8)}; invoke(t109175, NM(822), SITE(73687), t109176, uint32_t(1)); }); })});
co_return ({ const Value t109177 = self; ({ const Value t109178[] = {g_48835}; invoke(t109177, NM(2642), SITE(73688), t109178, uint32_t(1)); }); });
}
Value w7627(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7627(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// home 34276
Value w7661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1661), SITE(74063)))) {
(void)({ const bool t109562 = true; set(get(self, NM(1661), SITE(74064)), NM(508), Value(t109562), SITE(74065)); t109562; });
}
return undefined;
}
// pace 34325
Value w7674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_48948 = get(self, NM(907), SITE(74139)); Value H5_48949 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_48950 = Jmod(num(({ const Value t109621 = get(N8_48948, NM(68), SITE(74140)); !t109621.none() ? t109621 : Value(13.0); })), 24.0); Value i_48951 = ({ const Value t109622 = H5_48949; ({ const Value t109623[] = {Value(function(w7675, "", 1, {Value(h4_48950)}, 2))}; invoke(t109622, NM(475), SITE(74141), t109623, uint32_t(1)); }); }); const Value t109624 = listOf(element(H5_48949, (num(i_48951) - 1.0))); Value a2_48952 = element(t109624, 0.0); Value p_48953 = element(t109624, 1.0); const Value t109625 = listOf(element(H5_48949, i_48951)); Value b_48954 = element(t109625, 0.0); Value q2_48955 = element(t109625, 1.0); double c2_48956 = (Jmod((num(({ const Value t109629 = ({ Value t109627; t109627 = ({ const Value t109628 = get(self, NM(897), SITE(74142)); if (t109628.none()) goto L109626; get(t109628, NM(72), SITE(74143)); }); L109626: t109627; }); truthy(t109629) ? t109629 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t109630[] = {Value(({ double t109637 = (({ Value t109635 = add(p_48953, Value(({ double t109632 = ({ double t109631 = (num(q2_48955) - num(p_48953)); (t109631 * (h4_48950 - num(a2_48952))); }); (t109632 / (num(b_48954) - num(a2_48952))); }))); (num(t109635) * num(({ const Value t109634 = ({ Value t109633 = made(SHAPE(1332), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t109633, get(N8_48948, NM(62), SITE(74144))); }); truthy(t109634) ? t109634 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_48956))); (t109637 * (truthy(({ const bool t109636 = less(get(N8_48948, NM(69), SITE(74145)), Value(0.3), 1); t109636 ? Value(t109636) : get(N8_48948, NM(201), SITE(74146)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp5_979, undefined, t109630, uint32_t(3)); });
}
// disc 34682
Value w7750(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49190 = c.fn->held_()[0]; const Value X_49192 = c.fn->held_()[1]; const Value Y_49193 = c.fn->held_()[2]; const Value m3_49188 = c.fn->held_()[3]; const Value line8_49189 = c.fn->held_()[4]; const Value x_49186 = c.fn->held_()[5]; const Value d_49191 = c.fn->held_()[6]; const Value y_49187 = c.fn->held_()[7];  Value u_49208 = c[0]; Value v_49209 = c[1]; Value r_49210 = c[2]; Value col_49211 = c[3]; Value t110225 = c[4]; if (t110225.undef()) t110225 = Value(true); Value ink_49212 = t110225; 
(void)({ const Value t110226 = c2_49190; invoke(t110226, NM(132), SITE(74672), nullptr, uint32_t(0)); });
(void)({ const Value t110227 = c2_49190; ({ const Value t110228[] = {f7745(u_49208, x_49186, m3_49188, d_49191), Value(f7746(v_49209, y_49187, m3_49188)), Value((num(r_49210) * num(m3_49188))), Value(0.0), Value(G.TAU18_978)}; invoke(t110227, NM(146), SITE(74673), t110228, uint32_t(5)); }); });
(void)({ const Value t110229 = col_49211; set(c2_49190, NM(49), t110229, SITE(74674)); t110229; });
(void)({ const Value t110230 = c2_49190; invoke(t110230, NM(134), SITE(74675), nullptr, uint32_t(0)); });
if (truthy(ink_49212)) {
{
(void)({ const Value t110231 = line8_49189; set(c2_49190, NM(131), t110231, SITE(74676)); t110231; });
(void)({ const double t110232 = 0.8; set(c2_49190, NM(135), Value(t110232), SITE(74677)); t110232; });
(void)({ const Value t110233 = c2_49190; invoke(t110233, NM(136), SITE(74678), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 35174
Value w7822(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st4_49756 = c.fn->held_()[0];  const Value t111117 = listOf(c[0]); Value k2_49772 = element(t111117, 0.0); 
Value K2_49773 = element(G.KIND5_1001, k2_49772);
return Value((((!truthy(({ const Value t111118 = get(self, NM(1276), SITE(75198)); ({ const Value t111119[] = {k2_49772}; invoke(t111118, NM(241), SITE(75199), t111119, uint32_t(1)); }); })) && (truthy(get(K2_49773, NM(957), SITE(75204))) ? (({ Value t111120 = get(st4_49756, NM(179), SITE(75200)); less(t111120, Value((equal(k2_49772, TX(6316)) ? 1.1 : 0.35)), 0); }) && less(get(st4_49756, NM(69), SITE(75201)), Value(0.1), 0)) : (less(get(st4_49756, NM(179), SITE(75202)), Value(0.5), 0) && less(get(st4_49756, NM(69), SITE(75203)), Value(0.3), 0)))) && ((!equal(k2_49772, TX(1680)) || less(get(st4_49756, NM(244), SITE(75205)), Value(0.25), 1)) || (less(get(st4_49756, NM(1324), SITE(75206)), Value(0.3), 0) && less(get(st4_49756, NM(1324), SITE(75207)), Value(0.05), 1)))) && ((!equal(k2_49772, TX(5994)) && !equal(k2_49772, TX(6317))) || less(get(st4_49756, NM(1324), SITE(75208)), Value(0.55), 1))));
}
// function 38226
Value w7931(const Call& c) { (void)c;     Value q2_50307 = c[0]; 
return ({ const Value t112431 = q2_50307; ({ const Value t112432[] = {TX(1371)}; invoke(t112431, NM(45), SITE(76129), t112432, uint32_t(1)); }); });
}
// function 43270
Value w8036(const Call& c) { Globals& G = *now_; (void)c;   const Value w_50676 = c.fn->held_()[0];  Value X_50703 = c[0]; 
return Value(({ Value t113256 = ({ const Value t113253[] = {({ const Value t113254 = w_50676; ({ const Value t113255[] = {X_50703}; invoke(t113254, NM(87), SITE(76715), t113255, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t113253, uint32_t(1)); }); (num(t113256) - G.OURS_33); }));
}
// earth 43509
Value w8079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_50961 = c[0]; Value S03_50962 = c[1]; Value k_50963 = c[2]; Value throwN_50964 = c[3]; Value area5_50965 = c[4]; Value line8_50966 = c[5]; Value near11_50967 = c[6]; Value far6_50968 = c[7]; 
Value dirt2_50969 = Value(function(w8080, "dirt2", 1, {self}, 2));
(void)({ const Value t113716[] = {Value(1.1), Value(0.0), Value(function(w8081, "", 1, {S03_50962, dirt2_50969, area5_50965, j_50961, self}, 2))}; call(throwN_50964, undefined, t113716, uint32_t(3)); });
(void)({ const Value t113717[] = {Value(0.32), Value(1.0), Value(function(w8082, "", 1, {S03_50962, dirt2_50969, j_50961, line8_50966, self}, 2))}; call(throwN_50964, undefined, t113717, uint32_t(3)); });
(void)({ const Value t113718[] = {Value(1.6), Value(2.0), Value(function(w8083, "", 2, {S03_50962, near11_50967, far6_50968, dirt2_50969, area5_50965, j_50961, self}, 2))}; call(throwN_50964, undefined, t113718, uint32_t(3)); });
(void)({ const Value t113719[] = {Value(0.7), Value(3.0), Value(function(w8084, "", 1, {S03_50962, j_50961, dirt2_50969, area5_50965, self}, 2))}; call(throwN_50964, undefined, t113719, uint32_t(3)); });
return undefined;
}
// function 54785
Value w8602(const Call& c) { (void)c;   const Value s2_54634 = c.fn->held_()[0];  Value i_54635 = c[0]; 
return ({ const Value t121957[] = {({ const Value t121958 = s2_54634; ({ const Value t121959[] = {i_54635, add(i_54635, Value(2.0))}; invoke(t121958, NM(187), SITE(82536), t121959, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(82535)), undefined, t121957, uint32_t(2)); });
}
// ashore 55373
Value w8668(const Call& c) { (void)c;     Value f3_54951 = c[0]; 
return ({ const Value t122673 = global(NM(2), SITE(82972)); ({ const Value t122674[] = {Value(function(w8669, "", 3, {f3_54951}, 2)), made(SHAPE(755), {f3_54951})}; invoke(t122673, NM(400), SITE(82973), t122674, uint32_t(2)); }); });
}
// shape6 56139
Value w8757(const Call& c) { (void)c;     Value up6_55303 = c[0]; Value down5_55304 = c[1]; Value flat9_55305 = c[2]; Value tall_55306 = c[3]; 
return Value(function(w8758, "", 5, {up6_55303, down5_55304, flat9_55305, tall_55306}, 2));
}
// function 56411
Value w8771(const Call& c) { (void)c;   const Value h4_55337 = c.fn->held_()[0];  Value s2_55339 = c[0]; 
Value l_55340 = Value(array()); double n3_55341 = 9.0;
{ double e_55342 = 0.0;
for (; (e_55342 <= n3_55341); (e_55342 = (e_55342 + 1.0))) {
(void)({ const Value t123422 = l_55340; ({ const Value t123423[] = {listed({Value((-(0.03 + ({ double t123425 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_55342) / n3_55341))))); (t123425 * (0.85 + (0.3 * num(({ const Value t123424[] = {s2_55339, Value(e_55342)}; call(h4_55337, undefined, t123424, uint32_t(2)); }))))); })))), Value(((e_55342 / n3_55341) * 0.96))})}; invoke(t123422, NM(5), SITE(83447), t123423, uint32_t(1)); }); });
} }
(void)({ const Value t123426 = l_55340; ({ const Value t123427[] = {listed({Value(0.0), Value(1.0)})}; invoke(t123426, NM(5), SITE(83448), t123427, uint32_t(1)); }); });
{ double e_55343 = n3_55341;
for (; (e_55343 >= 0.0); (e_55343 = (e_55343 - 1.0))) {
(void)({ const Value t123429 = l_55340; ({ const Value t123430[] = {listed({Value((0.03 + ({ double t123432 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_55343) / n3_55341))))); (t123432 * (0.85 + (0.3 * num(({ const Value t123431[] = {s2_55339, Value(e_55343), Value(1.0)}; call(h4_55337, undefined, t123431, uint32_t(3)); }))))); }))), Value(((e_55343 / n3_55341) * 0.96))})}; invoke(t123429, NM(5), SITE(83449), t123430, uint32_t(1)); }); });
} }
return l_55340;
}
// shop 56448
Value w8776(const Call& c) { (void)c;     Value K_55352 = c[0]; Value i_55353 = c[1]; Value B8_55354 = c[2]; Value T4_55355 = c[3]; 
const Value t123433 = K_55352; needObject(t123433); Value c2_55356 = get(t123433, NM(99), SITE(83455)); Value css11_55357 = get(t123433, NM(188), SITE(83456));
(void)({ Value t123438 = ({ const Value t123434 = B8_55354; ({ const Value t123435[] = {Value((-9.4))}; invoke(t123434, NM(76), SITE(83457), t123435, uint32_t(1)); }); }); Value t123439 = ({ const Value t123436 = B8_55354; ({ const Value t123437[] = {Value(0.0)}; invoke(t123436, NM(198), SITE(83458), t123437, uint32_t(1)); }); }); Value t123440 = get(B8_55354, NM(191), SITE(83459)); f194(K_55352, t123438, t123439, t123440, made(SHAPE(1464), {Value(13.0), Value(2.0), get(i_55353, NM(72), SITE(83460)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t123441 = B8_55354; ({ const Value t123442[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t123443 = T4_55355; ({ const Value t123444[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t123443, NM(601), SITE(83461), t123444, uint32_t(1)); }); })}; invoke(t123441, NM(227), SITE(83462), t123442, uint32_t(5)); }); });
(void)({ const Value t123445 = T4_55355; ({ const Value t123446[] = {B8_55354}; invoke(t123445, NM(392), SITE(83463), t123446, uint32_t(1)); }); });
(void)({ const Value t123447 = c2_55356; invoke(t123447, NM(54), SITE(83464), nullptr, uint32_t(0)); });
(void)({ const Value t123448 = B8_55354; ({ const Value t123449[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t123450 = T4_55355; ({ const Value t123451[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t123450, NM(601), SITE(83465), t123451, uint32_t(1)); }); })}; invoke(t123448, NM(227), SITE(83466), t123449, uint32_t(5)); }); });
(void)({ const Value t123452 = B8_55354; ({ const Value t123453[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t123454 = T4_55355; ({ const Value t123455[] = {(less(get(K_55352, NM(300), SITE(83467)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t123454, NM(601), SITE(83468), t123455, uint32_t(1)); }); })}; invoke(t123452, NM(242), SITE(83469), t123453, uint32_t(2)); }); });
for (Walk t123456(listed({Value(5.0), Value(7.4)})); t123456.next();) { Value x_55358 = t123456.now();
{
(void)({ const Value t123457 = B8_55354; ({ const Value t123458[] = {x_55358, Value(0.9), Value(1.7), Value(1.3), ({ const Value t123459 = T4_55355; ({ const Value t123460[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t123459, NM(601), SITE(83470), t123460, uint32_t(1)); }); })}; invoke(t123457, NM(227), SITE(83471), t123458, uint32_t(5)); }); });
(void)({ const Value t123461 = B8_55354; ({ const Value t123462[] = {x_55358, Value(0.9), Value(1.7), Value(1.3), ({ const Value t123463 = T4_55355; ({ const Value t123464[] = {Value(0.9)}; invoke(t123463, NM(280), SITE(83472), t123464, uint32_t(1)); }); }), Value(false)}; invoke(t123461, NM(227), SITE(83473), t123462, uint32_t(6)); }); });
(void)({ const Value t123465 = B8_55354; ({ const Value t123466[] = {listed({listed({listed({add(x_55358, Value(0.85)), Value(0.9)}), listed({add(x_55358, Value(0.85)), Value(2.2)})}), listed({listed({x_55358, Value(1.6)}), listed({add(x_55358, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t123465, NM(205), SITE(83474), t123466, uint32_t(3)); }); });
for (Walk t123467(listed({Value(0.0), Value(1.0)})); t123467.next();) { Value s2_55359 = t123467.now();
(void)({ const Value t123468 = B8_55354; ({ const Value t123469[] = {listed({listed({add(x_55358, Value((num(s2_55359) * 1.7))), Value(0.9)}), listed({add(x_55358, Value((num(s2_55359) * 1.7))), Value(2.2)}), listed({add(x_55358, Value((truthy(s2_55359) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_55358, Value((truthy(s2_55359) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t123470 = T4_55355; ({ const Value t123471[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t123470, NM(601), SITE(83475), t123471, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t123468, NM(242), SITE(83476), t123469, uint32_t(4)); }); });
}
(void)({ const Value t123472 = B8_55354; ({ const Value t123473[] = {Value((num(x_55358) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t123474 = T4_55355; ({ const Value t123475[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t123474, NM(601), SITE(83477), t123475, uint32_t(1)); }); })}; invoke(t123472, NM(227), SITE(83478), t123473, uint32_t(5)); }); });
(void)({ const Value t123476 = B8_55354; ({ const Value t123477[] = {add(x_55358, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t123478 = T4_55355; ({ const Value t123479[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t123478, NM(601), SITE(83479), t123479, uint32_t(1)); }); })}; invoke(t123476, NM(227), SITE(83480), t123477, uint32_t(5)); }); });
}
}
(void)({ const Value t123480 = B8_55354; ({ const Value t123481[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t123482 = T4_55355; ({ const Value t123483[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t123482, NM(601), SITE(83481), t123483, uint32_t(1)); }); })}; invoke(t123480, NM(227), SITE(83482), t123481, uint32_t(5)); }); });
(void)({ const Value t123484 = B8_55354; ({ const Value t123485[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t123486 = T4_55355; ({ const Value t123487[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t123486, NM(601), SITE(83483), t123487, uint32_t(1)); }); })}; invoke(t123484, NM(227), SITE(83484), t123485, uint32_t(5)); }); });
(void)({ const Value t123488 = B8_55354; ({ const Value t123489[] = {({ Value t123490 = listed({TX(6617), TX(6618), TX(6619)}); element(t123490, Jmod(num(get(i_55353, NM(72), SITE(83485))), 3.0)); }), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t123491[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css11_55357, undefined, t123491, uint32_t(2)); }), Value(700.0)}; invoke(t123488, NM(60), SITE(83486), t123489, uint32_t(6)); }); });
{ double e_55360 = 0.0;
for (; (e_55360 < 5.0); (e_55360 = (e_55360 + 1.0))) {
{ double q2_55361 = 0.0;
for (; ({ double t123494 = q2_55361; (t123494 < (3.0 - double(i32(e_55360) & i32(1.0)))); }); (q2_55361 = (q2_55361 + 1.0))) {
{
(void)({ const Value t123495 = c2_55356; invoke(t123495, NM(132), SITE(83487), nullptr, uint32_t(0)); });
(void)({ const Value t123496 = c2_55356; ({ const Value t123497[] = {({ const Value t123498 = B8_55354; ({ const Value t123499[] = {Value((12.4 + (e_55360 * 0.32)))}; invoke(t123498, NM(76), SITE(83488), t123499, uint32_t(1)); }); }), ({ const Value t123500 = B8_55354; ({ const Value t123501[] = {Value((0.16 + (q2_55361 * 0.3)))}; invoke(t123500, NM(198), SITE(83489), t123501, uint32_t(1)); }); }), Value((0.15 * num(get(B8_55354, NM(191), SITE(83490))))), Value(0.0), Value(7.0)}; invoke(t123496, NM(146), SITE(83491), t123497, uint32_t(5)); }); });
(void)({ const Value t123505 = ({ const Value t123502[] = {({ const Value t123503 = T4_55355; ({ const Value t123504[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t123503, NM(601), SITE(83492), t123504, uint32_t(1)); }); })}; call(css11_55357, undefined, t123502, uint32_t(1)); }); set(c2_55356, NM(49), t123505, SITE(83493)); t123505; });
(void)({ const Value t123506 = c2_55356; invoke(t123506, NM(134), SITE(83494), nullptr, uint32_t(0)); });
(void)({ const Value t123507 = get(T4_55355, NM(196), SITE(83495)); set(c2_55356, NM(131), t123507, SITE(83496)); t123507; });
(void)({ const double t123508 = 0.6; set(c2_55356, NM(135), Value(t123508), SITE(83497)); t123508; });
(void)({ const Value t123509 = c2_55356; invoke(t123509, NM(136), SITE(83498), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t123514 = ({ const Value t123510 = B8_55354; ({ const Value t123511[] = {Value((-11.4))}; invoke(t123510, NM(76), SITE(83499), t123511, uint32_t(1)); }); }); Value t123515 = ({ const Value t123512 = B8_55354; ({ const Value t123513[] = {Value(0.0)}; invoke(t123512, NM(198), SITE(83500), t123513, uint32_t(1)); }); }); Value t123516 = get(B8_55354, NM(191), SITE(83501)); f193(K_55352, t123514, t123515, t123516, 7.0, get(i_55353, NM(72), SITE(83502))); });
(void)({ const Value t123517 = c2_55356; invoke(t123517, NM(61), SITE(83503), nullptr, uint32_t(0)); });
return undefined;
}
// sunSide 56906
Value w8831(const Call& c) { (void)c;     Value K_55589 = c[0]; 
double d_55590 = ({ Value t123899 = get(get(get(K_55589, NM(287), SITE(83687)), NM(222), SITE(83688)), NM(293), SITE(83689)); (num(t123899) - (num(({ const Value t123897 = get(K_55589, NM(90), SITE(83690)); ({ const Value t123898[] = {get(K_55589, NM(81), SITE(83691))}; invoke(t123897, NM(384), SITE(83692), t123898, uint32_t(1)); }); })) - (M_PI / 2.0))); });
return Value(((std::sin(d_55590) >= 0.0) ? 1.0 : (-1.0)));
}
// col 57630
Value f8865(Value q3_55866, Value K_55854, Value i_55855, Value L2_55859, Value g_55862) { 
return ({ const Value t124966 = K_55854; ({ const Value t124967[] = {({ const Value t124968 = K_55854; ({ const Value t124969[] = {({ const Value t124970 = K_55854; ({ const Value t124971[] = {get(i_55855, NM(74), SITE(84336)), ({ const Value t124972 = K_55854; ({ const Value t124973[] = {({ const Value t124974 = L2_55859; ({ const Value t124975[] = {q3_55866}; invoke(t124974, NM(229), SITE(84337), t124975, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_55862)))}; invoke(t124972, NM(189), SITE(84338), t124973, uint32_t(3)); }); })}; invoke(t124970, NM(248), SITE(84339), t124971, uint32_t(2)); }); }), get(L2_55859, NM(62), SITE(84340)), Value((0.3 * (1.0 - num(get(L2_55859, NM(223), SITE(84341))))))}; invoke(t124968, NM(189), SITE(84342), t124969, uint32_t(3)); }); })}; invoke(t124966, NM(188), SITE(84343), t124967, uint32_t(1)); }); });
}
// cowboy 57880
Value w8904(const Call& c) { Globals& G = *now_; (void)c;     Value K_56062 = c[0]; Value q2_56063 = c[1]; Value T4_56064 = c[2]; 
double u_56065 = Jmod(num(({ double t125544 = (num(get(K_56062, NM(94), SITE(84769))) / 45.0); add(Value(t125544), ({ const Value t125542 = T4_56064; ({ const Value t125543[] = {Value(1.0)}; invoke(t125542, NM(97), SITE(84770), t125543, uint32_t(1)); }); })); })), 2.0); double a2_56066 = ((u_56065 < 1.0) ? u_56065 : (2.0 - u_56065)); double dir_56067 = ((u_56065 < 1.0) ? 1.0 : (-1.0)); double go4_56068 = (num(({ const Value t125545[] = {Value(a2_56066), Value(0.05), Value(0.8)}; call(G.ease_28, undefined, t125545, uint32_t(3)); })) * 44.0); bool on13_56069 = ((a2_56066 > 0.05) && (a2_56066 < 0.8));
(void)({ const Value t125546[] = {K_56062, Value((num(add(get(q2_56063, NM(81), SITE(84771)), Value(go4_56068))) - 22.0)), get(q2_56063, NM(74), SITE(84772)), Value(dir_56067), Value((Jmod(num(get(q2_56063, NM(78), SITE(84773))), 89.0) + 1.0)), (on13_56069 ? Value(((go4_56068 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_1608, undefined, t125546, uint32_t(6)); });
if (less(({ const Value t125547 = T4_56064; ({ const Value t125548[] = {Value(3.0)}; invoke(t125547, NM(97), SITE(84774), t125548, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t125549[] = {K_56062, Value((num(add(get(q2_56063, NM(81), SITE(84775)), Value(go4_56068))) - 26.0)), add(get(q2_56063, NM(74), SITE(84776)), Value(3.0)), Value(dir_56067), Value((Jmod(num(get(q2_56063, NM(78), SITE(84777))), 83.0) + 4.0)), (on13_56069 ? Value((((go4_56068 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_1608, undefined, t125549, uint32_t(6)); });
}
if (less(({ const Value t125550 = T4_56064; ({ const Value t125551[] = {Value(4.0)}; invoke(t125550, NM(97), SITE(84778), t125551, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t125552 = K_56062; ({ const Value t125553[] = {TX(495), Value(({ double t125554 = (num(add(get(q2_56063, NM(81), SITE(84779)), Value(go4_56068))) - 18.0); (t125554 + (3.0 * std::sin((num(get(K_56062, NM(94), SITE(84780))) * 0.4)))); })), get(q2_56063, NM(74), SITE(84781)), made(SHAPE(383), {Value(dir_56067), (on13_56069 ? Value((go4_56068 / 0.3)) : ({ 0.0; undefined; })), TX(5990), Value((num(get(K_56062, NM(94), SITE(84782))) * 6.0))})}; invoke(t125552, NM(914), SITE(84783), t125553, uint32_t(4)); }); });
}
return undefined;
}
// reservoir 58340
Value w8945(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56290 = c[0]; Value X_56291 = c[1]; 
return Value(({ double t126233 = (520.0 + (300.0 * num(({ const Value t126231[] = {sd_56290, Value(1426.0), Value((num(X_56291) / 2600.0))}; call(G.noise_30, undefined, t126231, uint32_t(3)); })))); (t126233 + (60.0 * num(({ const Value t126232[] = {sd_56290, Value(1427.0), Value((num(X_56291) / 500.0))}; call(G.noise_30, undefined, t126232, uint32_t(3)); })))); }));
}
// shed 60261
Value w9093(const Call& c) { (void)c;     Value P14_56826 = c[0]; Value a2_56827 = c[1]; Value b_56828 = c[2]; Value w_56829 = c[3]; Value h4_56830 = c[4]; Value q2_56831 = c[5]; Value roof4_56832 = c[6]; Value t126972 = c[7]; if (t126972.undef()) t126972 = Value(false); Value open10_56833 = t126972; 
(void)({ const Value t126973 = P14_56826; ({ const Value t126974[] = {a2_56827, b_56828, w_56829, h4_56830, q2_56831}; invoke(t126973, NM(204), SITE(85628), t126974, uint32_t(5)); }); });
(void)({ const Value t126975 = P14_56826; ({ const Value t126976[] = {listed({listed({Value((num(a2_56827) - 0.8)), Value((num(add(b_56828, h4_56830)) - 0.1))}), listed({add(a2_56827, Value((num(w_56829) / 2.0))), ({ Value t126977 = add(b_56828, h4_56830); add(t126977, Value((num(w_56829) * 0.16))); })}), listed({add(add(a2_56827, w_56829), Value(0.8)), Value((num(add(b_56828, h4_56830)) - 0.1))})}), ({ const Value t126978 = P14_56826; ({ const Value t126979[] = {roof4_56832}; invoke(t126978, NM(209), SITE(85629), t126979, uint32_t(1)); }); })}; invoke(t126975, NM(203), SITE(85630), t126976, uint32_t(2)); }); });
if (truthy(open10_56833)) {
(void)({ const Value t126980 = P14_56826; ({ const Value t126981[] = {add(a2_56827, Value((num(w_56829) * 0.12))), b_56828, Value((num(w_56829) * 0.76)), Value((num(h4_56830) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t126980, NM(204), SITE(85631), t126981, uint32_t(5)); }); });
}
return undefined;
}
// needle 60626
Value w9126(const Call& c) { Globals& G = *now_; (void)c;     Value K_57069 = c[0]; Value i_57070 = c[1]; Value T4_57071 = c[2]; 
double g_57072 = Jmin(1.0, ((158.0 / num(get(T4_57071, NM(191), SITE(86011)))) / 260.0)); Value P14_57073 = ({ const Value t127646[] = {K_57069, T4_57071, made(SHAPE(1143), {Value(g_57072)})}; call(G.kit3_1717, undefined, t127646, uint32_t(3)); }); Value q2_57074 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t127647 = P14_57073; ({ const Value t127648[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_57074}; invoke(t127647, NM(203), SITE(86012), t127648, uint32_t(2)); }); });
(void)({ const Value t127649 = P14_57073; ({ const Value t127650[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t127649, NM(210), SITE(86013), t127650, uint32_t(2)); }); });
(void)({ const Value t127651 = P14_57073; ({ const Value t127652[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t127651, NM(205), SITE(86014), t127652, uint32_t(3)); }); });
(void)({ const Value t127653 = P14_57073; ({ const Value t127654[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t127653, NM(203), SITE(86015), t127654, uint32_t(2)); }); });
(void)({ const Value t127655 = P14_57073; ({ const Value t127656[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_57070, NM(72), SITE(86016)), made(SHAPE(405), {Value(1.0), Value(0.95)})}; invoke(t127655, NM(214), SITE(86017), t127656, uint32_t(10)); }); });
(void)({ const Value t127657 = P14_57073; ({ const Value t127658[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_57074}; invoke(t127657, NM(203), SITE(86018), t127658, uint32_t(2)); }); });
if (less(get(get(K_57069, NM(190), SITE(86019)), NM(179), SITE(86020)), Value(0.02), 1)) {
{
Value C3_57075 = ({ const Value t127659[] = {K_57069, Value(3.0), Value(18.0)}; call(G.hue_1652, undefined, t127659, uint32_t(3)); });
(void)({ const Value t127660 = P14_57073; ({ const Value t127661[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t127662 = K_57069; ({ const Value t127663[] = {C3_57075, Value((0.9 * num(get(get(K_57069, NM(190), SITE(86021)), NM(179), SITE(86022)))))}; invoke(t127662, NM(188), SITE(86023), t127663, uint32_t(2)); }); }), Value(2.0)}; invoke(t127660, NM(205), SITE(86024), t127661, uint32_t(3)); }); });
(void)({ const Value t127664 = P14_57073; ({ const Value t127665[] = {Value(0.0), Value(218.0), Value(46.0), C3_57075, Value(0.24)}; invoke(t127664, NM(219), SITE(86025), t127665, uint32_t(5)); }); });
}
}
(void)({ const Value t127666 = P14_57073; ({ const Value t127667[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t127666, NM(217), SITE(86026), t127667, uint32_t(5)); }); });
return undefined;
}
// logpile 62373
Value w9309(const Call& c) { Globals& G = *now_; (void)c;     Value K_58147 = c[0]; Value q2_58148 = c[1]; Value T4_58149 = c[2]; 
Value P14_58150 = f89(K_58147, T4_58149, undefined);
{ double r_58151 = 0.0;
for (; (r_58151 < 3.0); (r_58151 = (r_58151 + 1.0))) {
{ double e_58152 = 0.0;
for (; ({ double t130562 = e_58152; (t130562 < (8.0 - r_58151)); }); (e_58152 = (e_58152 + 1.0))) {
{
(void)({ const Value t130563 = P14_58150; ({ const Value t130564[] = {Value(({ double t130565 = ((-2.4) + (e_58152 * 0.7)); (t130565 + (r_58151 * 0.35)); })), Value((0.34 + (r_58151 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t130563, NM(207), SITE(87844), t130564, uint32_t(4)); }); });
(void)({ const Value t130566 = P14_58150; ({ const Value t130567[] = {Value(({ double t130568 = ((-2.4) + (e_58152 * 0.7)); (t130568 + (r_58151 * 0.35)); })), Value((0.34 + (r_58151 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t130566, NM(207), SITE(87845), t130567, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t130569[] = {K_58147}; call(G.snowy6_1741, undefined, t130569, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t130573 = less(({ const Value t130570 = T4_58149; ({ const Value t130571[] = {Value(1.0)}; invoke(t130570, NM(97), SITE(87846), t130571, uint32_t(1)); }); }), Value(0.5), 0); !t130573 ? Value(t130573) : ({ const Value t130572[] = {K_58147}; call(G.out4_1740, undefined, t130572, uint32_t(1)); }); }))) {
(void)({ const Value t130574[] = {K_58147, q2_58148, Value(4.2), made(SHAPE(1164), {TX(608), Value((-1.0)), Value(4.0), TX(7061)})}; call(G.one4_1743, undefined, t130574, uint32_t(4)); });
}
return undefined;
}
// orecarts 62542
Value w9331(const Call& c) { (void)c;     Value K_58249 = c[0]; Value q2_58250 = c[1]; Value T4_58251 = c[2]; 
Value P14_58252 = f89(K_58249, T4_58251, undefined);
(void)({ const Value t130794 = P14_58252; ({ const Value t130795[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t130794, NM(205), SITE(87975), t130795, uint32_t(3)); }); });
{ double e_58253 = 0.0;
for (; (e_58253 < 3.0); (e_58253 = (e_58253 + 1.0))) {
{
double a2_58254 = ((-2.8) + (e_58253 * 2.3));
(void)({ const Value t130797 = P14_58252; ({ const Value t130798[] = {listed({listed({Value((a2_58254 - 0.9)), Value(0.5)}), listed({Value((a2_58254 - 1.0)), Value(1.4)}), listed({Value((a2_58254 + 1.0)), Value(1.4)}), listed({Value((a2_58254 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t130797, NM(203), SITE(87976), t130798, uint32_t(2)); }); });
(void)({ const Value t130799 = P14_58252; ({ const Value t130800[] = {listed({listed({Value((a2_58254 - 0.9)), Value(1.4)}), listed({Value((a2_58254 - 0.3)), Value(1.8)}), listed({Value((a2_58254 + 0.5)), Value(1.7)}), listed({Value((a2_58254 + 0.9)), Value(1.4)})}), ({ Value t130801 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t130801, e_58253); })}; invoke(t130799, NM(203), SITE(87977), t130800, uint32_t(2)); }); });
for (Walk t130802(listed({Value((-0.5)), Value(0.5)})); t130802.next();) { Value b_58255 = t130802.now();
(void)({ const Value t130803 = P14_58252; ({ const Value t130804[] = {add(Value(a2_58254), b_58255), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t130803, NM(207), SITE(87978), t130804, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 62671
Value w9345(const Call& c) { (void)c;   const Value K_58330 = c.fn->held_()[0]; const Value q2_58331 = c.fn->held_()[1];  Value X12_58339 = c[0]; 
return ({ const Value t131013 = get(K_58330, NM(62), SITE(88108)); ({ const Value t131014[] = {X12_58339, get(q2_58331, NM(74), SITE(88109))}; invoke(t131013, NM(6), SITE(88110), t131014, uint32_t(2)); }); });
}
// tractorold 62759
Value w9356(const Call& c) { (void)c;     Value K_58402 = c[0]; Value q2_58403 = c[1]; Value T4_58404 = c[2]; 
Value P14_58405 = f89(K_58402, T4_58404, made(SHAPE(171), {Value((less(({ const Value t131156 = T4_58404; ({ const Value t131157[] = {Value(1.0)}; invoke(t131156, NM(97), SITE(88193), t131157, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_58406 = ({ Value t131158 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t131158, Jmod(std::fabs(num(get(q2_58403, NM(78), SITE(88194)))), 3.0)); });
(void)({ const Value t131159 = T4_58404; ({ const Value t131160[] = {get(T4_58404, NM(0), SITE(88195)), get(T4_58404, NM(33), SITE(88196)), Value(1.8)}; invoke(t131159, NM(281), SITE(88197), t131160, uint32_t(3)); }); });
(void)({ const Value t131161 = P14_58405; ({ const Value t131162[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_58406}; invoke(t131161, NM(204), SITE(88198), t131162, uint32_t(5)); }); });
(void)({ const Value t131163 = P14_58405; ({ const Value t131164[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P14_58405, NM(196), SITE(88199)), Value(1.6)}; invoke(t131163, NM(205), SITE(88200), t131164, uint32_t(3)); }); });
(void)({ const Value t131165 = P14_58405; ({ const Value t131166[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P14_58405, NM(196), SITE(88201)), Value(2.2)}; invoke(t131165, NM(205), SITE(88202), t131166, uint32_t(3)); }); });
(void)({ const Value t131167 = P14_58405; ({ const Value t131168[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_58406}; invoke(t131167, NM(204), SITE(88203), t131168, uint32_t(5)); }); });
(void)({ const Value t131169 = P14_58405; ({ const Value t131170[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t131169, NM(207), SITE(88204), t131170, uint32_t(4)); }); });
(void)({ const Value t131171 = P14_58405; ({ const Value t131172[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_58406}; invoke(t131171, NM(207), SITE(88205), t131172, uint32_t(4)); }); });
(void)({ const Value t131173 = P14_58405; ({ const Value t131174[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t131173, NM(207), SITE(88206), t131174, uint32_t(4)); }); });
(void)({ const Value t131175 = P14_58405; ({ const Value t131176[] = {Value(1.3), Value(0.42), Value(0.2), c2_58406}; invoke(t131175, NM(207), SITE(88207), t131176, uint32_t(4)); }); });
return undefined;
}
// cattletrail 62803
Value w9360(const Call& c) { Globals& G = *now_; (void)c;     Value K_58428 = c[0]; Value q2_58429 = c[1]; Value T4_58430 = c[2]; 
Value g_58431 = ({ const Value t131252[] = {K_58428, Value(90.0), Value(1.1), Value((num(({ const Value t131253 = T4_58430; ({ const Value t131254[] = {Value(1.0)}; invoke(t131253, NM(97), SITE(88260), t131254, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t131252, uint32_t(4)); }); Value d_58432 = ({ const Value t131255 = get(g_58431, NM(85), SITE(88261)); truthy(t131255) ? t131255 : Value(1.0); });
{ double e_58433 = 0.0;
for (; (e_58433 < 11.0); (e_58433 = (e_58433 + 1.0))) {
(void)({ const Value t131257 = K_58428; ({ const Value t131258[] = {(less(({ const Value t131259[] = {get(q2_58429, NM(78), SITE(88262)), Value(e_58433), Value(4.0)}; call(G.hash_29, undefined, t131259, uint32_t(3)); }), Value(0.2), 0) ? TX(1681) : TX(433)), Value(({ Value t131263 = ({ Value t131260 = get(q2_58429, NM(81), SITE(88263)); add(t131260, get(g_58431, NM(0), SITE(88264))); }); (num(t131263) - (num(d_58432) * num(({ double t131262 = (e_58433 * 2.5); add(Value(t131262), ({ const Value t131261[] = {get(q2_58429, NM(78), SITE(88265)), Value(e_58433)}; call(G.hash_29, undefined, t131261, uint32_t(2)); })); })))); })), ({ Value t131265 = get(q2_58429, NM(74), SITE(88266)); add(t131265, Value((2.2 * num(({ const Value t131264[] = {get(q2_58429, NM(78), SITE(88267)), Value(e_58433), Value(2.0)}; call(G.hash_29, undefined, t131264, uint32_t(3)); }))))); }), made(SHAPE(1553), {d_58432, Value(({ double t131266 = (num(get(K_58428, NM(94), SITE(88268))) * 2.6); (t131266 + (e_58433 * 1.3)); })), ({ Value t131267 = listed({TX(960), TX(7008), TX(934), TX(7054)}); element(t131267, Jmod(e_58433, 4.0)); }), ((Jmod(e_58433, 4.0) == 1.0) ? TX(6668) : ({ 0.0; undefined; })), ({ Value t131268 = get(K_58428, NM(94), SITE(88269)); add(t131268, Value(e_58433)); })})}; invoke(t131257, NM(914), SITE(88270), t131258, uint32_t(4)); }); });
} }
(void)f2407(K_58428, q2_58429, ({ Value t131269 = get(g_58431, NM(0), SITE(88271)); (num(t131269) - (num(d_58432) * 30.6)); }), d_58432, 1.1, T4_58430, MISSING);
(void)({ const Value t131270 = K_58428; ({ const Value t131271[] = {TX(495), Value(({ Value t131273 = ({ Value t131272 = get(q2_58429, NM(81), SITE(88272)); add(t131272, get(g_58431, NM(0), SITE(88273))); }); (num(t131273) - (num(d_58432) * 28.0)); })), get(q2_58429, NM(74), SITE(88274)), made(SHAPE(1457), {d_58432, Value((num(get(K_58428, NM(94), SITE(88275))) * 6.0)), TX(1975)})}; invoke(t131270, NM(914), SITE(88276), t131271, uint32_t(4)); }); });
return undefined;
}
// function 63316
Value w9407(const Call& c) { Globals& G = *now_; (void)c;     Value u_58757 = c[0]; 
double a2_58758 = ((num(u_58757) * G.TAU6_260) + 0.1); double r_58759 = (truthy(double(i32(Jround((num(u_58757) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_58758) * r_58759))), Value((17.4 + (std::sin(a2_58758) * r_58759)))});
}
// function 63366
Value w9413(const Call& c) { (void)c;     Value __58792 = c[0]; Value e_58793 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_58793) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_58793) * 1.8))), Value(1.05)})});
}
// goats 64627
Value w9525(const Call& c) { (void)c;     Value c2_59263 = c[0]; Value a2_59264 = c[1]; Value b_59265 = c[2]; Value y_59266 = c[3]; 
{ double i_59267 = 0.0;
for (; (i_59267 < 4.0); (i_59267 = (i_59267 + 1.0))) {
{
Value x_59268 = ({ Value t133025 = add(a2_59264, Value(0.25)); add(t133025, Value((({ double t133024 = ((num(b_59265) - num(a2_59264)) - 0.5); (t133024 * i_59267); }) / 3.0))); }); double d_59269 = (truthy(double(i32(i_59267) & i32(1.0))) ? (-1.0) : 1.0); Value h4_59270 = ({ Value t133026 = add(y_59266, Value(0.3)); add(t133026, Value((0.06 * Jmod(i_59267, 3.0)))); });
(void)({ const Value t133027 = c2_59263; ({ const Value t133028[] = {Value((num(x_59268) - (0.2 * d_59269))), y_59266}; invoke(t133027, NM(139), SITE(89216), t133028, uint32_t(2)); }); });
(void)({ const Value t133029 = c2_59263; ({ const Value t133030[] = {Value((num(x_59268) - (0.2 * d_59269))), Value((num(h4_59270) - 0.06))}; invoke(t133029, NM(138), SITE(89217), t133030, uint32_t(2)); }); });
(void)({ const Value t133031 = c2_59263; ({ const Value t133032[] = {add(x_59268, Value((0.1 * d_59269))), h4_59270}; invoke(t133031, NM(138), SITE(89218), t133032, uint32_t(2)); }); });
(void)({ const Value t133033 = c2_59263; ({ const Value t133034[] = {add(x_59268, Value((0.16 * d_59269))), add(h4_59270, Value(0.22))}; invoke(t133033, NM(138), SITE(89219), t133034, uint32_t(2)); }); });
(void)({ const Value t133035 = c2_59263; ({ const Value t133036[] = {add(x_59268, Value((0.1 * d_59269))), add(h4_59270, Value(0.42))}; invoke(t133035, NM(138), SITE(89220), t133036, uint32_t(2)); }); });
(void)({ const Value t133037 = c2_59263; ({ const Value t133038[] = {add(x_59268, Value((0.2 * d_59269))), add(h4_59270, Value(0.26))}; invoke(t133037, NM(138), SITE(89221), t133038, uint32_t(2)); }); });
(void)({ const Value t133039 = c2_59263; ({ const Value t133040[] = {add(x_59268, Value((0.38 * d_59269))), add(h4_59270, Value(0.14))}; invoke(t133039, NM(138), SITE(89222), t133040, uint32_t(2)); }); });
(void)({ const Value t133041 = c2_59263; ({ const Value t133042[] = {add(x_59268, Value((0.36 * d_59269))), add(h4_59270, Value(0.06))}; invoke(t133041, NM(138), SITE(89223), t133042, uint32_t(2)); }); });
(void)({ const Value t133043 = c2_59263; ({ const Value t133044[] = {add(x_59268, Value((0.24 * d_59269))), add(h4_59270, Value(0.06))}; invoke(t133043, NM(138), SITE(89224), t133044, uint32_t(2)); }); });
(void)({ const Value t133045 = c2_59263; ({ const Value t133046[] = {add(x_59268, Value((0.2 * d_59269))), y_59266}; invoke(t133045, NM(138), SITE(89225), t133046, uint32_t(2)); }); });
(void)({ const Value t133047 = c2_59263; invoke(t133047, NM(137), SITE(89226), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// each 64768
Value w9551(const Call& c) { (void)c;     Value j_59375 = c[0]; 
return made(SHAPE(1572), {Value(true), Value((truthy(j_59375) ? 0.5 : 1.0))});
}
// impala 64771
Value w9552(const Call& c) { Globals& G = *now_; (void)c;     Value K_59376 = c[0]; Value q2_59377 = c[1]; Value T4_59378 = c[2]; 
(void)({ Value t133165 = ({ const Value t133164[] = {T4_59378, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_1837, undefined, t133164, uint32_t(4)); }); f2459(K_59376, q2_59377, T4_59378, TX(1333), t133165, 22.0, made(SHAPE(1563), {Value(function(w9553, "each", 2, {}, 2))})); });
return undefined;
}
// weddingtaxi 65094
Value w9612(const Call& c) { Globals& G = *now_; (void)c;     Value K_59654 = c[0]; Value q2_59655 = c[1]; Value T4_59656 = c[2]; 
Value P14_59657 = ({ const Value t133911[] = {K_59654, q2_59655, T4_59656}; call(G.straight2_1836, undefined, t133911, uint32_t(3)); });
(void)({ const Value t133912[] = {K_59654, q2_59655, made(SHAPE(1594), {TX(1032), get(q2_59655, NM(81), SITE(89759)), Value(4.9), TX(7204), TX(7205)})}; call(G.van_1850, undefined, t133912, uint32_t(3)); });
{ double e_59658 = 0.0;
for (; (e_59658 < 9.0); (e_59658 = (e_59658 + 1.0))) {
(void)({ const Value t133914 = P14_59657; ({ const Value t133915[] = {Value(((-2.2) + (e_59658 * 0.55))), Value((2.22 + (0.12 * double(i32(e_59658) & i32(1.0))))), Value(0.13), ({ const Value t133916 = T4_59656; ({ const Value t133917[] = {({ Value t133918 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t133918, Jmod(e_59658, 3.0)); })}; invoke(t133916, NM(134), SITE(89760), t133917, uint32_t(1)); }); }), Value(true)}; invoke(t133914, NM(207), SITE(89761), t133915, uint32_t(5)); }); });
} }
{ double j_59659 = 0.0;
for (; (j_59659 < 7.0); (j_59659 = (j_59659 + 1.0))) {
{
Value X_59660 = ({ Value t133920 = add(get(q2_59655, NM(81), SITE(89762)), Value(3.4)); add(t133920, Value((j_59659 * 0.9))); }); double t_59661 = ({ double t133921 = (num(get(K_59654, NM(94), SITE(89763))) * 4.4); (t133921 + j_59659); });
if (truthy(double(i32(j_59659) & i32(1.0)))) { (void)({ const Value t133922 = K_59654; ({ const Value t133923[] = {X_59660, get(q2_59655, NM(74), SITE(89764)), ({ Obj* t133924 = object(4); copyInto(t133924, ({ const Value t133925 = K_59654; ({ const Value t133926[] = {({ Value t133927 = get(q2_59655, NM(78), SITE(89765)); add(t133927, Value(j_59659)); })}; invoke(t133925, NM(323), SITE(89766), t133926, uint32_t(1)); }); })); t133924->put(NM(84), TX(940)); t133924->put(NM(79), ({ 0.0; undefined; })); t133924->put(NM(85), Value(((std::sin((t_59661 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t133924}; })}; invoke(t133922, NM(96), SITE(89767), t133923, uint32_t(3)); }); });
 } else { (void)({ Value t133929 = get(q2_59655, NM(74), SITE(89768)); Value t133930 = ({ Value t133928 = get(q2_59655, NM(78), SITE(89769)); add(t133928, Value(j_59659)); }); f2462(K_59654, X_59660, t133929, t133930, made(SHAPE(1130), {Value(t_59661), Value((truthy(Jmod(j_59659, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// kraal 65428
Value w9650(const Call& c) { Globals& G = *now_; (void)c;     Value K_59884 = c[0]; Value i_59885 = c[1]; Value T4_59886 = c[2]; 
if (!truthy(({ const Value t134537[] = {K_59884, i_59885, Value((-46.0)), Value(46.0)}; call(G.wide2_1857, undefined, t134537, uint32_t(4)); }))) {
return undefined;
}
double n3_59887 = (3.0 + double(i32((num(({ const Value t134538 = T4_59886; ({ const Value t134539[] = {Value(1.0)}; invoke(t134538, NM(97), SITE(90161), t134539, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit6_59888 = ({ const Value t134540[] = {K_59884}; call(G.lampOn2_1854, undefined, t134540, uint32_t(1)); }); Value wall4_59889 = ({ Value t134543 = G.CLAY2_1828; element(t134543, double(i32((num(({ const Value t134541 = T4_59886; ({ const Value t134542[] = {Value(2.0)}; invoke(t134541, NM(97), SITE(90162), t134542, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_59890 = (equal(get(get(K_59884, NM(91), SITE(90163)), NM(348), SITE(90164)), TX(7215)) || equal(get(K_59884, NM(345), SITE(90165)), TX(7215)));
{
double x_59896 = (f9651((n3_59887 - 1.0), n3_59887, T4_59886) + 15.0); Value P14_59897 = ({ const Value t134544[] = {K_59884, i_59885, T4_59886, Value(x_59896)}; call(G.at5_1856, undefined, t134544, uint32_t(4)); }); Value R3_59898 = ({ Value t134545 = get(T4_59886, NM(197), SITE(90166)); f2453(K_59884, P14_59897, t134545, 0.0, 8.5, get(i_59885, NM(72), SITE(90167))); });
(void)({ const Value t134546 = R3_59898; invoke(t134546, NM(508), SITE(90168), nullptr, uint32_t(0)); });
{ double j_59899 = 0.0;
for (; (j_59899 < 4.0); (j_59899 = (j_59899 + 1.0))) {
(void)({ const Value t134548 = K_59884; ({ const Value t134549[] = {(home2_59890 ? TX(1139) : (less(({ const Value t134550 = T4_59886; ({ const Value t134551[] = {Value(9.0)}; invoke(t134550, NM(97), SITE(90169), t134551, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1139) : TX(677))), Value(({ double t134552 = (num(add(get(i_59885, NM(81), SITE(90170)), Value(x_59896))) - 5.0); (t134552 + (j_59899 * 3.2)); })), get(i_59885, NM(74), SITE(90171)), made(SHAPE(1596), {Value((truthy(double(i32(j_59899) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t134553 = get(K_59884, NM(94), SITE(90172)); add(t134553, Value(j_59899)); }), Value(((j_59899 == 2.0) ? 0.8 : 0.1)), TX(7216), Value(double(i32(j_59899) & i32(3.0)))})}; invoke(t134548, NM(914), SITE(90173), t134549, uint32_t(4)); }); });
} }
(void)({ const Value t134554 = R3_59898; invoke(t134554, NM(330), SITE(90174), nullptr, uint32_t(0)); });
}
{ double e_59900 = 0.0;
for (; (e_59900 < n3_59887); (e_59900 = (e_59900 + 1.0))) {
{
Value P14_59901 = ({ const Value t134556[] = {K_59884, i_59885, T4_59886, Value(f9651(e_59900, n3_59887, T4_59886))}; call(G.at5_1856, undefined, t134556, uint32_t(4)); });
if (truthy(({ const bool t134559 = less(({ const Value t134557 = T4_59886; ({ const Value t134558[] = {Value((40.0 + e_59900))}; invoke(t134557, NM(97), SITE(90175), t134558, uint32_t(1)); }); }), Value(0.24), 0); !t134559 ? Value(t134559) : Value(e_59900); }))) { (void)({ const Value t134560[] = {K_59884, P14_59901, get(T4_59886, NM(197), SITE(90176)), ({ Value t134561 = get(i_59885, NM(72), SITE(90177)); add(t134561, Value(e_59900)); }), made(SHAPE(418), {Value((-3.0)), Value(6.2), lit6_59888, Value(false)})}; call(G.tinhouse_5503, undefined, t134560, uint32_t(5)); });
 } else { (void)({ const Value t134562[] = {K_59884, P14_59901, get(T4_59886, NM(197), SITE(90178)), ({ Value t134563 = get(i_59885, NM(72), SITE(90179)); add(t134563, Value((e_59900 * 3.0))); }), made(SHAPE(1597), {Value((2.1 + (0.7 * num(({ const Value t134564 = T4_59886; ({ const Value t134565[] = {Value((50.0 + e_59900))}; invoke(t134564, NM(97), SITE(90180), t134565, uint32_t(1)); }); }))))), (less(({ const Value t134566 = T4_59886; ({ const Value t134567[] = {Value((60.0 + e_59900))}; invoke(t134566, NM(97), SITE(90181), t134567, uint32_t(1)); }); }), Value(0.6), 0) ? wall4_59889 : ({ 0.0; undefined; })), lit6_59888})}; call(G.rondavel_5502, undefined, t134562, uint32_t(5)); });
 }
}
} }
Value Q_59892 = ({ const Value t134568[] = {K_59884, i_59885, T4_59886, Value((f9651(0.0, n3_59887, T4_59886) - 6.0))}; call(G.at5_1856, undefined, t134568, uint32_t(4)); });
if (less(({ const Value t134569 = T4_59886; ({ const Value t134570[] = {Value(3.0)}; invoke(t134569, NM(97), SITE(90182), t134570, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2452(K_59884, Q_59892, get(T4_59886, NM(197), SITE(90183)), 0.0, MISSING);
} else {
(void)({ double t134572 = (num(({ Value t134571 = get(i_59885, NM(81), SITE(90184)); add(t134571, Value(f9651(0.0, n3_59887, T4_59886))); })) - 7.0); Value t134573 = get(i_59885, NM(74), SITE(90185)); Value t134574 = get(i_59885, NM(72), SITE(90186)); f2458(K_59884, TX(7217), Value(t134572), t134573, Value(7.0), t134574, get(T4_59886, NM(197), SITE(90187)), undefined, undefined); });
}
Value W6_59893 = ({ const Value t134575[] = {K_59884, i_59885, T4_59886, Value((f9651(1.0, n3_59887, T4_59886) - 3.6))}; call(G.at5_1856, undefined, t134575, uint32_t(4)); });
(void)({ const Value t134576[] = {K_59884, ({ const Value t134577[] = {K_59884, get(i_59885, NM(72), SITE(90188)), Value(0.0)}; call(G.day10_1819, undefined, t134577, uint32_t(3)); }), Value(function(w9652, "", 0, {W6_59893, T4_59886, i_59885}, 2))}; call(G.show_1821, undefined, t134576, uint32_t(3)); });
Value nite_59894 = ({ const Value t134578[] = {K_59884, get(i_59885, NM(72), SITE(90189))}; call(G.lamp3_1820, undefined, t134578, uint32_t(2)); });
(void)({ const Value t134579[] = {K_59884, nite_59894, Value(function(w9653, "", 0, {K_59884, i_59885, T4_59886, Value(n3_59887)}, 2))}; call(G.show_1821, undefined, t134579, uint32_t(3)); });
(void)({ const Value t134580[] = {K_59884, Value((1.0 - num(nite_59894))), Value(function(w9654, "", 0, {K_59884, i_59885, Value(n3_59887), T4_59886}, 2))}; call(G.show_1821, undefined, t134580, uint32_t(3)); });
return undefined;
}
// function 66571
Value w9742(const Call& c) { (void)c;   const Value K_60380 = c.fn->held_()[0]; const Value X_60399 = c.fn->held_()[1]; const Value z_60400 = c.fn->held_()[2]; const Value o_60401 = c.fn->held_()[3];   
return ({ const Value t136256 = K_60380; ({ const Value t136257[] = {X_60399, z_60400, o_60401}; invoke(t136256, NM(96), SITE(91358), t136257, uint32_t(3)); }); });
}
// function 67087
Value w9818(const Call& c) { (void)c;   const Value K_60627 = c.fn->held_()[0]; const Value S37_60624 = c.fn->held_()[1];   
(void)({ const Value t136951 = K_60627; ({ const Value t136952[] = {made(SHAPE(415), {TX(1826), add(get(S37_60624, NM(76), SITE(91748)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(1827), Value(0.0), Value(1.0), Value(true)}), get(S37_60624, NM(74), SITE(91749)), get(get(K_60627, NM(90), SITE(91750)), NM(338), SITE(91751))}; invoke(t136951, NM(1442), SITE(91752), t136952, uint32_t(3)); }); });
(void)({ const Value t136953 = S37_60624; ({ const Value t136954[] = {Value(1.6), made(SHAPE(1616), {Value(0.2), TX(608), Value((-1.0))})}; invoke(t136953, NM(96), SITE(91753), t136954, uint32_t(2)); }); });
return undefined;
}
// reed2 67509
Value w9869(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60893 = c[0]; 
Value m3_60894 = Value(array());
{ double i_60895 = 0.0;
for (; (i_60895 < 11.0); (i_60895 = (i_60895 + 1.0))) {
{
double a2_60896 = ({ double t137448 = ((-0.62) + ((1.24 * i_60895) / 10.0)); (t137448 + (0.12 * (num(({ const Value t137447[] = {s2_60893, Value(i_60895)}; call(G.hash_29, undefined, t137447, uint32_t(2)); })) - 0.5))); }); double L2_60897 = (0.62 + (0.3 * num(({ const Value t137449[] = {s2_60893, Value(i_60895), Value(2.0)}; call(G.hash_29, undefined, t137449, uint32_t(3)); })))); double x_60898 = (std::sin(a2_60896) * L2_60897); double y_60899 = (std::cos(a2_60896) * L2_60897);
(void)({ const Value t137450 = m3_60894; ({ const Value t137451[] = {listed({listed({Value(((a2_60896 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_60898 * 0.55) - 0.008)), Value((y_60899 * 0.62))}), listed({Value((x_60898 * 1.12)), Value(y_60899)}), listed({Value(((x_60898 * 0.55) + 0.014)), Value((y_60899 * 0.6))}), listed({Value(((a2_60896 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t137450, NM(5), SITE(92003), t137451, uint32_t(1)); }); });
if ((Jmod(i_60895, 3.0) == 1.0)) {
(void)({ const Value t137452 = m3_60894; ({ const Value t137453[] = {({ const Value t137454[] = {add(s2_60893, Value(i_60895)), Value((x_60898 * 0.8)), Value(Jmin(0.97, (y_60899 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_1930, undefined, t137454, uint32_t(7)); }), ({ const Value t137455[] = {Value((a2_60896 * 0.08)), Value(0.0), Value((x_60898 * 0.8)), Value((y_60899 + 0.06)), Value(0.005)}; call(G.stick3_1927, undefined, t137455, uint32_t(5)); })}; invoke(t137452, NM(5), SITE(92004), t137453, uint32_t(2)); }); });
}
}
} }
return ({ const Value t137456[] = {m3_60894}; call(G.many3_1926, undefined, t137456, uint32_t(1)); });
}
// function 68677
Value w9923(const Call& c) { (void)c;   const double a2_61316 = num(c.fn->held_()[0]); const double w_61318 = num(c.fn->held_()[1]); const double h4_61317 = num(c.fn->held_()[2]);  Value u2_61319 = c[0]; 
return listed({listed({Value((a2_61316 - (w_61318 * 0.56))), Value((4.0 + ((h4_61317 - 4.0) * num(u2_61319))))}), listed({Value((a2_61316 + (w_61318 * 0.56))), Value((4.6 + ((h4_61317 - 4.0) * num(u2_61319))))})});
}
// function 70642
Value w10033(const Call& c) { (void)c;     const Value t141170 = listOf(c[0]); Value a2_62175 = element(t141170, 0.0); 
return listed({listed({a2_62175, Value(0.9)}), listed({a2_62175, Value(2.3)})});
}
// foodcarts 71484
Value w10106(const Call& c) { Globals& G = *now_; (void)c;     Value K_62797 = c[0]; Value q2_62798 = c[1]; Value T4_62799 = c[2]; 
Value f3_62800 = get(T4_62799, NM(134), SITE(95610)); const Value t143060 = K_62797; needObject(t143060); Value L2_62801 = get(t143060, NM(190), SITE(95611)); Value c2_62802 = get(t143060, NM(99), SITE(95612)); Value time_62803 = get(t143060, NM(94), SITE(95613));
{ double j_62804 = 0.0;
for (; (j_62804 < 2.0); (j_62804 = (j_62804 + 1.0))) {
{
Value P14_62805 = ({ const Value t143062[] = {K_62797, ({ Value t143064 = get(T4_62799, NM(0), SITE(95614)); add(t143064, Value(({ double t143063 = (truthy(j_62804) ? 2.8 : (-2.4)); (t143063 * num(get(T4_62799, NM(191), SITE(95615)))); }))); }), get(T4_62799, NM(33), SITE(95616)), get(T4_62799, NM(191), SITE(95617)), get(T4_62799, NM(196), SITE(95618))}; call(G.pen4_1916, undefined, t143062, uint32_t(5)); });
(void)({ const double t143065 = 0.9; set(c2_62802, NM(135), Value(t143065), SITE(95619)); t143065; });
(void)({ const Value t143066 = P14_62805; ({ const Value t143067[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t143068[] = {(truthy(j_62804) ? listed({Value(92.0), Value(150.0), Value(110.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_62800, undefined, t143068, uint32_t(1)); })}; invoke(t143066, NM(204), SITE(95620), t143067, uint32_t(5)); }); });
(void)({ const Value t143069 = P14_62805; ({ const Value t143070[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t143071[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_62800, undefined, t143071, uint32_t(1)); })}; invoke(t143069, NM(207), SITE(95621), t143070, uint32_t(4)); }); });
(void)({ const Value t143072 = P14_62805; ({ const Value t143073[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t143074[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_62800, undefined, t143074, uint32_t(1)); })}; invoke(t143072, NM(207), SITE(95622), t143073, uint32_t(4)); }); });
(void)({ const Value t143075 = P14_62805; ({ const Value t143076[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t143075, NM(205), SITE(95623), t143076, uint32_t(1)); }); });
(void)({ const Value t143077 = P14_62805; ({ const Value t143078[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t143079[] = {(truthy(j_62804) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_62800, undefined, t143079, uint32_t(1)); })}; invoke(t143077, NM(203), SITE(95624), t143078, uint32_t(2)); }); });
if (truthy(j_62804)) {
{
(void)({ const Value t143080 = P14_62805; ({ const Value t143081[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t143082[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_62800, undefined, t143082, uint32_t(1)); })}; invoke(t143080, NM(207), SITE(95625), t143081, uint32_t(4)); }); });
(void)({ const Value t143083 = P14_62805; ({ const Value t143084[] = {({ const Value t143085 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t143086[] = {Value(function(w10107, "", 1, {}, 2))}; invoke(t143085, NM(41), SITE(95626), t143086, uint32_t(1)); }); }), ({ const Value t143087[] = {listed({Value(150.0), Value(172.0), Value(92.0)})}; call(f3_62800, undefined, t143087, uint32_t(1)); }), Value(1.3)}; invoke(t143083, NM(205), SITE(95627), t143084, uint32_t(3)); }); });
}
} else {
{
{ double e_62807 = 0.0;
for (; (e_62807 < 6.0); (e_62807 = (e_62807 + 1.0))) {
(void)({ const Value t143089 = P14_62805; ({ const Value t143090[] = {listed({listed({listed({Value(((-0.8) + (e_62807 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_62807 * 0.28))), Value(1.42)})})}), ({ const Value t143091[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_62800, undefined, t143091, uint32_t(1)); }), Value(1.4)}; invoke(t143089, NM(205), SITE(95628), t143090, uint32_t(3)); }); });
} }
{ double e_62808 = 0.0;
for (; (e_62808 < 4.0); (e_62808 = (e_62808 + 1.0))) {
{
Value u_62809 = f45(time_62803, 0.26, e_62808, Value(4.0), undefined);
(void)({ Value t143100 = ({ const Value t143093 = P14_62805; ({ const Value t143094[] = {Value(((-0.2) + (num(u_62809) * 0.6)))}; invoke(t143093, NM(76), SITE(95629), t143094, uint32_t(1)); }); }); Value t143101 = ({ const Value t143095 = P14_62805; ({ const Value t143096[] = {Value((1.5 + (2.4 * num(u_62809))))}; invoke(t143095, NM(198), SITE(95630), t143096, uint32_t(1)); }); }); double t143102 = ({ double t143097 = (0.14 + (0.6 * num(u_62809))); (t143097 * num(get(T4_62799, NM(191), SITE(95631)))); }); Value t143103 = ({ const Value t143098 = K_62797; ({ const Value t143099[] = {get(L2_62801, NM(238), SITE(95632)), G.WHITE13_1982, Value(0.25)}; invoke(t143098, NM(189), SITE(95633), t143099, uint32_t(3)); }); }); double t143104 = (0.36 * (1.0 - num(u_62809))); f52(c2_62802, t143100, t143101, t143102, t143103, Value(t143104), Value(e_62808)); });
}
} }
}
}
(void)({ const Value t143105 = K_62797; ({ const Value t143106[] = {add(({ Value t143107 = get(q2_62798, NM(81), SITE(95634)); add(t143107, Value((truthy(j_62804) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_62798, NM(74), SITE(95635)), Value(0.3)), ({ Obj* t143108 = object(3); copyInto(t143108, ({ const Value t143109 = K_62797; ({ const Value t143110[] = {({ Value t143111 = get(q2_62798, NM(78), SITE(95636)); add(t143111, Value(j_62804)); })}; invoke(t143109, NM(323), SITE(95637), t143110, uint32_t(1)); }); })); t143108->put(NM(85), Value((-1.0))); t143108->put(NM(84), TX(608)); Value{t143108}; })}; invoke(t143105, NM(96), SITE(95638), t143106, uint32_t(3)); }); });
if (less(get(L2_62801, NM(179), SITE(95639)), Value(0.01), 1)) {
(void)({ const Value t143112[] = {K_62797, P14_62805, listed({listed({Value(0.0), Value(2.1)})}), G.WARM12_1983, Value(1.0), Value(2.0)}; call(G.lampRow_1966, undefined, t143112, uint32_t(6)); });
}
}
} }
{ double e_62810 = 0.0;
for (; (e_62810 < 3.0); (e_62810 = (e_62810 + 1.0))) {
(void)({ const Value t143114 = K_62797; ({ const Value t143115[] = {Value(({ double t143116 = (num(get(q2_62798, NM(81), SITE(95640))) - 5.0); (t143116 - (e_62810 * 0.8)); })), get(q2_62798, NM(74), SITE(95641)), ({ Obj* t143117 = object(3); copyInto(t143117, ({ const Value t143118 = K_62797; ({ const Value t143119[] = {({ Value t143120 = add(get(q2_62798, NM(78), SITE(95642)), Value(5.0)); add(t143120, Value(e_62810)); })}; invoke(t143118, NM(323), SITE(95643), t143119, uint32_t(1)); }); })); t143117->put(NM(85), Value(1.0)); t143117->put(NM(84), ((e_62810 == 1.0) ? TX(46) : TX(48))); Value{t143117}; })}; invoke(t143114, NM(96), SITE(95644), t143115, uint32_t(3)); }); });
} }
return undefined;
}
// rift 71669
Value w10131(const Call& c) { Globals& G = *now_; (void)c;     Value X_62932 = c[0]; Value z_62933 = c[1]; Value base9_62934 = c[2]; Value k_62935 = c[3]; Value sd_62936 = c[4]; 
Value n3_62937 = ({ const Value t143342[] = {sd_62936, k_62935, X_62932, z_62933}; call(G.roll_2031, undefined, t143342, uint32_t(4)); }); double h4_62938 = ({ double t143347 = (num(base9_62934) - ({ double t143344 = G.LAKE_2035; (t143344 * num(({ const Value t143343[] = {z_62933, Value(90.0), Value(900.0)}; call(G.ease_28, undefined, t143343, uint32_t(3)); }))); })); (t143347 + (less(z_62933, Value(700.0), 0) ? ({ double t143346 = (2.6 * num(n3_62937)); (t143346 * num(({ const Value t143345[] = {z_62933, Value(45.0), Value(160.0)}; call(G.ease_28, undefined, t143345, uint32_t(3)); }))); }) : (3.0 * num(n3_62937)))); });
if (less(z_62933, Value(3400.0), 0)) {
return Value(h4_62938);
}
Value w_62939 = ({ const Value t143348[] = {sd_62936, add(k_62935, Value(300.0)), Value((num(X_62932) / ((num(z_62933) * 0.3) + 900.0)))}; call(G.noise_30, undefined, t143348, uint32_t(3)); }); Value cut3_62940 = ({ const Value t143349[] = {sd_62936, add(k_62935, Value(320.0)), Value((num(X_62932) / ((num(z_62933) * 0.06) + 260.0)))}; call(G.noise_30, undefined, t143349, uint32_t(3)); }); Value step3_62941 = ({ const Value t143350[] = {({ const Value t143351[] = {sd_62936, add(k_62935, Value(330.0)), Value((num(X_62932) / 5200.0))}; call(G.noise_30, undefined, t143351, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_28, undefined, t143350, uint32_t(3)); }); double wall4_62942 = (less(z_62933, Value(6500.0), 0) ? 0.0 : (less(z_62933, Value(12000.0), 0) ? (num(step3_62941) * ({ double t143354 = (470.0 + (60.0 * num(({ const Value t143352[] = {cut3_62940, Value((-0.1)), Value(0.2)}; call(G.ease_28, undefined, t143352, uint32_t(3)); })))); (t143354 - (210.0 * num(({ const Value t143353[] = {Value((-num(cut3_62940))), Value(0.3), Value(0.5)}; call(G.ease_28, undefined, t143353, uint32_t(3)); })))); })) : ({ double t143357 = (1120.0 - (160.0 * num(({ const Value t143355[] = {Value((-num(cut3_62940))), Value(0.25), Value(0.5)}; call(G.ease_28, undefined, t143355, uint32_t(3)); })))); (t143357 + (70.0 * num(({ const Value t143356[] = {cut3_62940, Value(0.1), Value(0.2)}; call(G.ease_28, undefined, t143356, uint32_t(3)); })))); }))); double cone5_62943 = ((less(z_62933, Value(6000.0), 1) && less(z_62933, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_62932) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t143359 = (h4_62938 + Jmax((wall4_62942 * ({ double t143358 = (0.92 + (0.16 * num(w_62939))); (t143358 + (0.06 * num(n3_62937))); })), cone5_62943)); (t143359 + (less(z_62933, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_62937))) : 0.0)); }));
}
// lot 71952
Value w10136(const Call& c) { Globals& G = *now_; (void)c;     Value raw_62986 = c[0]; Value i_62987 = c[1]; 
Value own8_62989 = f10137(i_62987, raw_62986);
if (!truthy(double(i32(num(i_62987)) & i32(1.0)))) {
return ({ const Value t143405[] = {i_62987}; call(raw_62986, undefined, t143405, uint32_t(1)); });
}
Value by2_62990 = listed({f10137(Value((num(i_62987) - 1.0)), raw_62986), f10137(add(i_62987, Value(1.0)), raw_62986)});
Value k_62991 = own8_62989;
while (truthy(({ const Value t143406 = by2_62990; ({ const Value t143407[] = {k_62991}; invoke(t143406, NM(241), SITE(95788), t143407, uint32_t(1)); }); }))) {
(void)(k_62991 = Value(Jmod(num(add(k_62991, Value(1.0))), 6.0)));
}
return (equal(k_62991, own8_62989) ? ({ const Value t143408[] = {i_62987}; call(raw_62986, undefined, t143408, uint32_t(1)); }) : Value((num(({ Value t143409 = G.LOTS2_2045; element(t143409, k_62991); })) - 0.03)));
}
// surfers 72194
Value w10148(const Call& c) { Globals& G = *now_; (void)c;     Value K_63071 = c[0]; Value i_63072 = c[1]; Value T4_63073 = c[2]; 
Value m3_63074 = get(T4_63073, NM(191), SITE(95947)); Value y_63075 = ({ const Value t143667 = K_63071; ({ const Value t143668[] = {Value(0.0), get(i_63072, NM(74), SITE(95948))}; invoke(t143667, NM(261), SITE(95949), t143668, uint32_t(2)); }); });
{ double j_63076 = 0.0;
for (; (j_63076 < 5.0); (j_63076 = (j_63076 + 1.0))) {
{
double u_63077 = Jmod(({ double t143670 = (num(get(K_63071, NM(94), SITE(95950))) / 14.0); (t143670 + (j_63076 * 0.31)); }), 1.0); bool ride4_63078 = ((j_63076 < 2.0) && (u_63077 < 0.5)); Value X_63079 = ({ Value t143672 = ({ Value t143671 = get(i_63072, NM(81), SITE(95951)); add(t143671, Value(((j_63076 - 2.0) * 16.0))); }); add(t143672, Value((ride4_63078 ? ((((u_63077 * 2.0) - 0.5) * 34.0) * (truthy(j_63076) ? 1.0 : (-1.0))) : 0.0))); }); Value P14_63080 = ({ const Value t143673[] = {K_63071, ({ const Value t143674 = K_63071; ({ const Value t143675[] = {X_63079, get(i_63072, NM(74), SITE(95952))}; invoke(t143674, NM(260), SITE(95953), t143675, uint32_t(2)); }); }), add(y_63075, Value((ride4_63078 ? 0.0 : (0.6 * std::sin(num(({ Value t143676 = get(K_63071, NM(94), SITE(95954)); add(t143676, Value(j_63076)); }))))))), m3_63074, get(T4_63073, NM(195), SITE(95955)), Value((truthy(j_63076) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t143673, uint32_t(6)); }); Value a2_63081 = get(get(K_63071, NM(99), SITE(95956)), NM(151), SITE(95957));
if (ride4_63078) {
(void)({ Value t143681 = get(K_63071, NM(99), SITE(95958)); ({ const double t143680 = ({ double t143679 = (num(a2_63081) * num(({ const Value t143677[] = {Value(u_63077), Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t143677, uint32_t(3)); }))); (t143679 * num(({ const Value t143678[] = {Value(u_63077), Value(0.5), Value(0.45)}; call(G.ease_28, undefined, t143678, uint32_t(3)); }))); }); set(t143681, NM(151), Value(t143680), SITE(95959)); t143680; }); });
}
(void)({ const Value t143682 = P14_63080; ({ const Value t143683[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t143684 = T4_63073; ({ const Value t143685[] = {({ Value t143686 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t143686, Jmod(j_63076, 3.0)); })}; invoke(t143684, NM(197), SITE(95960), t143685, uint32_t(1)); }); })}; invoke(t143682, NM(456), SITE(95961), t143683, uint32_t(2)); }); });
Value q2_63082 = ({ const Value t143687 = T4_63073; ({ const Value t143688[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t143687, NM(197), SITE(95962), t143688, uint32_t(1)); }); });
if (ride4_63078) {
{
(void)({ const Value t143689 = P14_63080; ({ const Value t143690[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_63082, Value(Jmax(1.2, (0.2 * num(m3_63074))))}; invoke(t143689, NM(205), SITE(95963), t143690, uint32_t(3)); }); });
(void)({ const Value t143691 = P14_63080; ({ const Value t143692[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t143693 = T4_63073; ({ const Value t143694[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t143693, NM(197), SITE(95964), t143694, uint32_t(1)); }); }), Value(false)}; invoke(t143691, NM(207), SITE(95965), t143692, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t143695 = P14_63080; ({ const Value t143696[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_63082, Value(Jmax(1.4, (0.3 * num(m3_63074))))}; invoke(t143695, NM(205), SITE(95966), t143696, uint32_t(3)); }); });
(void)({ const Value t143697 = P14_63080; ({ const Value t143698[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t143699 = T4_63073; ({ const Value t143700[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t143699, NM(197), SITE(95967), t143700, uint32_t(1)); }); }), Value(false)}; invoke(t143697, NM(207), SITE(95968), t143698, uint32_t(5)); }); });
}
}
(void)({ const Value t143701 = a2_63081; set(get(K_63071, NM(99), SITE(95969)), NM(151), t143701, SITE(95970)); t143701; });
}
} }
return undefined;
}
// function 72564
Value w10188(const Call& c) { (void)c;   const Value K_63355 = c.fn->held_()[0]; const Value i_63356 = c.fn->held_()[1];   
(void)({ const Value t144608 = K_63355; ({ const Value t144609[] = {Value((num(get(i_63356, NM(81), SITE(96478))) - 3.0)), Value((num(get(i_63356, NM(74), SITE(96479))) - 1.2)), ({ Obj* t144610 = object(3); copyInto(t144610, ({ const Value t144611 = K_63355; ({ const Value t144612[] = {get(i_63356, NM(72), SITE(96480))}; invoke(t144611, NM(323), SITE(96481), t144612, uint32_t(1)); }); })); t144610->put(NM(84), TX(608)); t144610->put(NM(85), Value(1.0)); Value{t144610}; })}; invoke(t144608, NM(96), SITE(96482), t144609, uint32_t(3)); }); });
(void)({ const Value t144613 = K_63355; ({ const Value t144614[] = {add(get(i_63356, NM(81), SITE(96483)), Value(4.6)), Value((num(get(i_63356, NM(74), SITE(96484))) - 1.2)), ({ Obj* t144615 = object(3); copyInto(t144615, ({ const Value t144616 = K_63355; ({ const Value t144617[] = {add(get(i_63356, NM(72), SITE(96485)), Value(1.0))}; invoke(t144616, NM(323), SITE(96486), t144617, uint32_t(1)); }); })); t144615->put(NM(84), TX(608)); t144615->put(NM(85), Value((-1.0))); Value{t144615}; })}; invoke(t144613, NM(96), SITE(96487), t144614, uint32_t(3)); }); });
(void)({ const Value t144618 = K_63355; ({ const Value t144619[] = {add(get(i_63356, NM(81), SITE(96488)), Value(13.6)), Value((num(get(i_63356, NM(74), SITE(96489))) - 1.0)), ({ Obj* t144620 = object(4); copyInto(t144620, ({ const Value t144621 = K_63355; ({ const Value t144622[] = {add(get(i_63356, NM(72), SITE(96490)), Value(2.0))}; invoke(t144621, NM(323), SITE(96491), t144622, uint32_t(1)); }); })); t144620->put(NM(84), TX(847)); t144620->put(NM(512), TX(1833)); t144620->put(NM(85), Value((-1.0))); Value{t144620}; })}; invoke(t144618, NM(96), SITE(96492), t144619, uint32_t(3)); }); });
return undefined;
}
// tree2 74689
Value w10362(const Call& c) { Globals& G = *now_; (void)c;     Value K_64033 = c[0]; Value X_64034 = c[1]; Value m3_64035 = c[2]; Value i_64036 = c[3]; 
Value P14_64037 = ({ const Value t146259[] = {K_64033, ({ const Value t146260 = K_64033; ({ const Value t146261[] = {X_64034, Value(60.0)}; invoke(t146260, NM(260), SITE(97475), t146261, uint32_t(2)); }); }), add(({ const Value t146262 = K_64033; ({ const Value t146263[] = {({ const Value t146264 = get(K_64033, NM(90), SITE(97476)); ({ const Value t146265[] = {X_64034}; invoke(t146264, NM(338), SITE(97477), t146265, uint32_t(1)); }); }), Value(60.0)}; invoke(t146262, NM(261), SITE(97478), t146263, uint32_t(2)); }); }), Value(1.0)), m3_64035, ({ const Value t146266 = K_64033; ({ const Value t146267[] = {get(K_64033, NM(195), SITE(97479)), Value(0.6)}; invoke(t146266, NM(188), SITE(97480), t146267, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t146259, uint32_t(5)); }); Value mat5_64038 = ({ const Value t146268[] = {K_64033}; call(G.near6_1913, undefined, t146268, uint32_t(1)); }); double s2_64039 = double(i32(num(i_64036)) & i32(255.0)); double h4_64040 = (5.4 + (2.0 * num(({ const Value t146269[] = {i_64036, Value(3.0)}; call(G.hash_29, undefined, t146269, uint32_t(2)); })))); double sw_64041 = (0.1 * std::sin(num(add(Value((num(get(K_64033, NM(94), SITE(97481))) * 0.9)), i_64036))));
(void)({ const Value t146270 = P14_64037; ({ const Value t146271[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_64040 * 0.5))}), listed({Value((-0.1)), Value((h4_64040 * 0.8))})}), listed({listed({Value(0.15), Value((h4_64040 * 0.45))}), listed({Value(1.2), Value((h4_64040 * 0.8))})}), listed({listed({Value(0.1), Value((h4_64040 * 0.5))}), listed({Value((-1.3)), Value((h4_64040 * 0.85))})})}), ({ const Value t146272[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_64038, undefined, t146272, uint32_t(1)); }), Value((0.3 * num(m3_64035)))}; invoke(t146270, NM(205), SITE(97482), t146271, uint32_t(3)); }); });
(void)({ const Value t146273 = P14_64037; ({ const Value t146274[] = {({ const Value t146275[] = {Value(s2_64039), Value(sw_64041), Value(h4_64040), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_1930, undefined, t146275, uint32_t(7)); }), ({ const Value t146276[] = {listed({Value(84.0), Value(118.0), Value(62.0)})}; call(mat5_64038, undefined, t146276, uint32_t(1)); })}; invoke(t146273, NM(203), SITE(97483), t146274, uint32_t(2)); }); });
bool red_64042 = less(({ const Value t146277[] = {i_64036, Value(5.0)}; call(G.hash_29, undefined, t146277, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t146278[] = {P14_64037, Value((s2_64039 + 3.0)), Value((sw_64041 - 0.2)), Value((h4_64040 + 0.3)), Value(2.5), Value(1.0), ({ const Value t146279[] = {(red_64042 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(102.0), Value(138.0), Value(70.0)}))}; call(mat5_64038, undefined, t146279, uint32_t(1)); }), ({ const Value t146280[] = {(red_64042 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(94.0), Value(130.0), Value(66.0)}))}; call(mat5_64038, undefined, t146280, uint32_t(1)); })}; call(G.bloom_1929, undefined, t146278, uint32_t(8)); });
return undefined;
}
// early 74838
Value w10382(const Call& c) { (void)c;     Value e_64132 = c[0]; 
return Value((less(get(e_64132, NM(179), SITE(97624)), Value(0.75), 0) && less(get(e_64132, NM(289), SITE(97625)), Value(24.0), 0)));
}
// function 75917
Value w10461(const Call& c) { (void)c;     Value x_64400 = c[0]; 
return glue({TX(2295), Value((num(x_64400) - 0.18)), TX(7442), x_64400, TX(7443), add(x_64400, Value(0.18)), TX(7444), add(x_64400, Value(0.13)), TX(7445), add(x_64400, Value(0.13)), TX(7446)});
}
// gullflock 77269
Value w10549(const Call& c) { Globals& G = *now_; (void)c;     Value K_65126 = c[0]; Value q2_65127 = c[1]; Value T4_65128 = c[2]; 
double n3_65129 = (9.0 + double(i32((num(({ const Value t149307 = T4_65128; ({ const Value t149308[] = {Value(1.0)}; invoke(t149307, NM(97), SITE(99212), t149308, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_65130 = ((((std::fabs(({ Value t149309 = get(K_65126, NM(81), SITE(99213)); (num(t149309) - num(get(q2_65127, NM(81), SITE(99214)))); })) < 26.0) && less(get(K_65126, NM(141), SITE(99215)), Value(14.0), 1)) && less(get(q2_65127, NM(74), SITE(99216)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_65130; undefined; });
{ double j_65131 = 0.0;
for (; (j_65131 < n3_65129); (j_65131 = (j_65131 + 1.0))) {
{
Value X_65132 = ({ Value t149316 = ({ Value t149313 = get(q2_65127, NM(81), SITE(99217)); add(t149313, Value(((num(({ const Value t149311 = T4_65128; ({ const Value t149312[] = {Value((3.0 + j_65131))}; invoke(t149311, NM(97), SITE(99218), t149312, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t149316, Value(((std::sin(({ double t149315 = (num(get(K_65126, NM(94), SITE(99220))) * 0.5); (t149315 + (j_65131 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t149314 = (num(get(K_65126, NM(94), SITE(99219))) * 3.0); (t149314 + j_65131); }))) : 0.0))); }); double z_65133 = ({ Value t149319 = get(q2_65127, NM(74), SITE(99221)); (num(t149319) - (4.0 * num(({ const Value t149317 = T4_65128; ({ const Value t149318[] = {Value((30.0 + j_65131))}; invoke(t149317, NM(97), SITE(99222), t149318, uint32_t(1)); }); })))); }); const Value t149321 = listOf(({ const Value t149320[] = {K_65126, X_65132, Value(z_65133)}; call(G.foot4_1958, undefined, t149320, uint32_t(3)); })); Value x_65134 = element(t149321, 0.0); Value y_65135 = element(t149321, 1.0); Value m3_65136 = element(t149321, 2.0); Value P14_65137 = ({ const Value t149322[] = {K_65126, x_65134, y_65135, m3_65136, get(T4_65128, NM(196), SITE(99223)), Value((less(({ const Value t149323 = T4_65128; ({ const Value t149324[] = {Value((50.0 + j_65131))}; invoke(t149323, NM(97), SITE(99224), t149324, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t149322, uint32_t(6)); });
(void)({ const Value t149325 = P14_65137; ({ const Value t149326[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t149327 = T4_65128; ({ const Value t149328[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t149327, NM(134), SITE(99225), t149328, uint32_t(1)); }); }), Value(less(m3_65136, Value(7.0), 1))}; invoke(t149325, NM(456), SITE(99226), t149326, uint32_t(3)); }); });
(void)({ const Value t149329 = P14_65137; ({ const Value t149330[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t149331 = T4_65128; ({ const Value t149332[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t149331, NM(134), SITE(99227), t149332, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_65136))))}; invoke(t149329, NM(205), SITE(99228), t149330, uint32_t(3)); }); });
}
} }
return undefined;
}
// jogger 77369
Value w10560(const Call& c) { Globals& G = *now_; (void)c;     Value K_65223 = c[0]; Value q2_65224 = c[1]; Value T4_65225 = c[2]; 
const Value t149537 = listOf(({ const Value t149533[] = {({ Value t149536 = get(K_65223, NM(94), SITE(99371)); add(t149536, Value((num(({ const Value t149534 = T4_65225; ({ const Value t149535[] = {Value(2.0)}; invoke(t149534, NM(97), SITE(99372), t149535, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_2186, undefined, t149533, uint32_t(3)); })); Value at11_65226 = element(t149537, 0.0); Value dir_65227 = element(t149537, 1.0);
(void)({ const Value t149538[] = {K_65223, add(get(q2_65224, NM(81), SITE(99373)), at11_65226), get(q2_65224, NM(74), SITE(99374)), get(q2_65224, NM(78), SITE(99375)), made(SHAPE(1666), {Value(0.0), Value(1.0), ({ Value t149539 = listed({TX(7520), TX(7521), TX(7522)}); element(t149539, Jmod(double(u32(num(get(q2_65224, NM(78), SITE(99376)))) >> (u32(0.0) & 31)), 3.0)); }), TX(7517), TX(1954), dir_65227, Value((num(get(K_65223, NM(94), SITE(99377))) * 9.5)), Value(1.0)})}; call(G.swim_2160, undefined, t149538, uint32_t(5)); });
return undefined;
}
// function 78889
Value w10663(const Call& c) { (void)c;   const double W6_65825 = num(c.fn->held_()[0]);  Value __65830 = c[0]; Value e_65831 = c[1]; 
double x_65832 = (((-W6_65825) + 8.0) + ((num(e_65831) * ((W6_65825 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_65832), Value(2.0)}), listed({Value((x_65832 * 1.02)), Value((26.0 - (Jpow((x_65832 / W6_65825), 2.0) * 7.0)))})});
}
// function 81264
Value w10886(const Call& c) { Globals& G = *now_; (void)c;     Value e_67003 = c[0]; 
return ({ const Value t154676 = ({ const Value t154675 = ({ const Value t154674[] = {e_67003}; call(G.night6_2293, undefined, t154674, uint32_t(1)); }); !truthy(t154675) ? t154675 : Value(less(get(e_67003, NM(301), SITE(102331)), Value(70.0), 1)); }); !truthy(t154676) ? t154676 : Value(less(get(e_67003, NM(301), SITE(102332)), Value(170.0), 0)); });
}
// q 81955
Value w10946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_67199 = c[0]; Value a2_67200 = c[1]; 
return ({ const Value t154958[] = {(truthy(get(self, NM(86), SITE(102572))) ? listed({Value(((num(element(v_67199, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_67199, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_67199, 2.0)) * 0.25) + 17.0))}) : v_67199), a2_67200}; call(G.css2_2355, undefined, t154958, uint32_t(2)); });
}
// r 82160
Value f10965(double i_67307, Value sd_67301) { Globals& G = *now_; 
return ({ const Value t155173[] = {sd_67301, Value(1.0), Value(i_67307)}; call(G.hash_29, undefined, t155173, uint32_t(3)); });
}
// man4 82610
Value f11018(Value x_67659, Value y_67660, double a2_67661, Value B8_67647, Value F6_67657) { if (missing(a2_67661)) a2_67661 = 0.0; 
(void)({ const Value t155882 = B8_67647; ({ const Value t155883[] = {x_67659, add(y_67660, Value(1.5)), Value(0.14), F6_67657}; invoke(t155882, NM(207), SITE(102973), t155883, uint32_t(4)); }); });
(void)({ const Value t155884 = B8_67647; ({ const Value t155885[] = {listed({listed({x_67659, add(y_67660, Value(1.35))}), listed({add(x_67659, Value((a2_67661 * 0.2))), add(y_67660, Value(0.7))})}), F6_67657, Value(0.26)}; invoke(t155884, NM(195), SITE(102974), t155885, uint32_t(3)); }); });
(void)({ const Value t155886 = B8_67647; ({ const Value t155887[] = {listed({listed({add(x_67659, Value((a2_67661 * 0.2))), add(y_67660, Value(0.7))}), listed({Value((num(x_67659) - 0.2)), y_67660})}), F6_67657, Value(0.13)}; invoke(t155886, NM(195), SITE(102975), t155887, uint32_t(3)); }); });
(void)({ const Value t155888 = B8_67647; ({ const Value t155889[] = {listed({listed({add(x_67659, Value((a2_67661 * 0.2))), add(y_67660, Value(0.7))}), listed({add(x_67659, Value(0.25)), add(y_67660, Value(0.05))})}), F6_67657, Value(0.13)}; invoke(t155888, NM(195), SITE(102976), t155889, uint32_t(3)); }); });
(void)({ const Value t155890 = B8_67647; ({ const Value t155891[] = {listed({listed({x_67659, add(y_67660, Value(1.25))}), listed({add(x_67659, Value(0.45)), add(add(y_67660, Value(1.5)), Value((a2_67661 * 0.2)))})}), F6_67657, Value(0.1)}; invoke(t155890, NM(195), SITE(102977), t155891, uint32_t(3)); }); });
return undefined;
}
// bikes 82962
Value w11067(const Call& c) { (void)c;     Value E2_67840 = c[0]; 
{ double k_67841 = 0.0;
for (; (k_67841 < 6.0); (k_67841 = (k_67841 + 1.0))) {
{
if (less(({ const Value t156350 = E2_67840; ({ const Value t156351[] = {Value((5.0 + k_67841))}; invoke(t156350, NM(97), SITE(103244), t156351, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_67842 = ((-2.4) + (k_67841 * 0.9)); Value q2_67843 = ({ const Value t156352 = E2_67840; ({ const Value t156353[] = {({ Value t156355 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t156355, double(i32(num(({ double t156354 = k_67841; add(Value(t156354), get(E2_67840, NM(78), SITE(103245))); }))) & i32(3.0))); })}; invoke(t156352, NM(199), SITE(103246), t156353, uint32_t(1)); }); }); Value P14_67844 = get(E2_67840, NM(601), SITE(103247));
for (Walk t156356(listed({Value((-0.34)), Value(0.34)})); t156356.next();) { Value e_67845 = t156356.now();
(void)({ const Value t156357 = P14_67844; ({ const Value t156358[] = {add(Value(x_67842), e_67845), Value(0.33), Value(0.32), null, Value(true)}; invoke(t156357, NM(207), SITE(103248), t156358, uint32_t(5)); }); });
}
(void)({ const Value t156359 = P14_67844; ({ const Value t156360[] = {listed({listed({listed({Value((x_67842 - 0.34)), Value(0.33)}), listed({Value((x_67842 - 0.12)), Value(0.8)}), listed({Value((x_67842 + 0.24)), Value(0.82)}), listed({Value(x_67842), Value(0.33)}), listed({Value((x_67842 - 0.12)), Value(0.8)})}), listed({listed({Value((x_67842 + 0.34)), Value(0.33)}), listed({Value((x_67842 + 0.22)), Value(0.98)}), listed({Value((x_67842 + 0.36)), Value(1.0)})})}), q2_67843, Value(Jmax(1.0, (0.05 * num(get(E2_67840, NM(191), SITE(103249))))))}; invoke(t156359, NM(205), SITE(103250), t156360, uint32_t(3)); }); });
}
} }
return undefined;
}
// may 84919
Value w11157(const Call& c) { (void)c;   const Value h4_68108 = c.fn->held_()[0]; const Value w_68097 = c.fn->held_()[1];  Value X_68112 = c[0]; Value z_68113 = c[1]; 
return Value((f2872(h4_68108, X_68112, z_68113, get(w_68097, NM(72), SITE(103633))) - 10.0));
}
// panelAt 85626
Value w11197(const Call& c) { Globals& G = *now_; (void)c;     Value q2_68260 = c[0]; Value i_68261 = c[1]; Value j_68262 = c[2]; 
Value u_68263 = ({ const Value t157244[] = {q2_68260, i_68261}; call(G.role_2492, undefined, t157244, uint32_t(2)); }); Value l_68264 = element(G.ORDER_2502, u_68263); double n3_68265 = Jround(({ double t157247 = ({ Value t157246 = ({ Value t157245 = get(q2_68260, NM(1547), SITE(103806)); element(t157245, add(i_68261, Value(1.0))); }); (num(t157246) - num(element(get(q2_68260, NM(1547), SITE(103807)), i_68261))); }); (t157247 / G.P12_2488); })); bool back4_68266 = less(get(q2_68260, NM(77), SITE(103808)), Value(0.0), 0);
Value k_68267 = element(l_68264, ({ Value t157248 = (back4_68266 ? Value(((n3_68265 - 1.0) - num(j_68262))) : j_68262); Jmod(num(t157248), num(lengthOf(l_68264, SITE(103809)))); }));
if ((equal(k_68267, TX(148)) && !equal(get(q2_68260, NM(9), SITE(103810)), TX(1394)))) {
(void)(k_68267 = (truthy(Jmod(num(j_68262), 2.0)) ? TX(2043) : TX(2045)));
}
return k_68267;
}
// FAKE 86048
Value w11207(const Call& c) { (void)c;     Value c2_68303 = c[0]; Value w_68304 = c[1]; Value t157318 = c[2]; if (t157318.undef()) t157318 = Value(3.0); Value time_68305 = t157318; Value t157319 = c[3]; if (t157319.undef()) t157319 = Value(20.0); Value S37_68306 = t157319; Value t157320 = c[4]; if (t157320.undef()) t157320 = Value(0.0); Value X_68307 = t157320; Value t157321 = c[5]; if (t157321.undef()) t157321 = Value(1.0); Value z_68308 = t157321; 
return made(SHAPE(1727), {c2_68303, Value((num(S37_68306) * num(z_68308))), Value(0.0), Value(0.0), time_68305, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w11208, "PX", 1, {X_68307, S37_68306}, 2)), Value(function(w11209, "PY", 1, {S37_68306}, 2)), made(SHAPE(70), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w11210, "F", 1, {}, 2)), Value(function(w11211, "css", 1, {}, 2)), Value(function(w11212, "mixc", 3, {}, 2)), ({ const Value t157322 = w_68304; truthy(t157322) ? t157322 : made(SHAPE(1721), {Value(function(w11213, "height", 0, {}, 2))}); }), made(SHAPE(1722), {Value(function(w11214, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// behind5 87252
Value w11301(const Call& c) { (void)c;     Value K_68829 = c[0]; 
(void)f3060(K_68829);
(void)f3114(K_68829);
return undefined;
}
// ume 88311
Value w11381(const Call& c) { Globals& G = *now_; (void)c;     Value d_69293 = c[0]; 
return ({ const Value t159950[] = {d_69293, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_2631, undefined, t159950, uint32_t(5)); });
}
// chaRow 88618
Value w11440(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69599 = c[0]; 
Value l_69600 = listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.4)), Value(0.1)})});
{ double i_69601 = 0.0;
for (; (i_69601 <= 22.0); (i_69601 = (i_69601 + 1.0))) {
{
double a2_69602 = (M_PI * (1.1 - ((1.2 * i_69601) / 22.0))); double k_69603 = ({ double t160484 = (truthy(double(i32(i_69601) & i32(1.0))) ? 1.05 : 0.94); (t160484 + (0.06 * num(({ const Value t160483[] = {s2_69599, Value(i_69601)}; call(G.hash_29, undefined, t160483, uint32_t(2)); })))); }); double q2_69604 = std::cos(a2_69602); double v_69605 = std::sin(a2_69602);
(void)({ const Value t160485 = l_69600; ({ const Value t160486[] = {listed({Value((((Jsign(q2_69604) * Jpow(std::fabs(q2_69604), 0.8)) * 0.62) * k_69603)), Value((0.4 + (((v_69605 > 0.0) ? (0.46 * Jpow(v_69605, 0.7)) : (0.3 * v_69605)) * k_69603)))})}; invoke(t160485, NM(5), SITE(105647), t160486, uint32_t(1)); }); });
}
} }
(void)({ const Value t160487 = l_69600; ({ const Value t160488[] = {listed({Value(0.4), Value(0.1)}), listed({Value(0.34), Value(0.0)})}; invoke(t160487, NM(5), SITE(105648), t160488, uint32_t(2)); }); });
return l_69600;
}
// bamboogrove 91740
Value w11574(const Call& c) { Globals& G = *now_; (void)c;     Value K_70416 = c[0]; Value i_70417 = c[1]; Value T4_70418 = c[2]; 
Value P14_70419 = ({ const Value t162152[] = {K_70416, T4_70418}; call(G.at6_2743, undefined, t162152, uint32_t(2)); }); Value f3_70420 = ({ const Value t162153[] = {K_70416}; call(G.near6_1913, undefined, t162153, uint32_t(1)); }); Value s2_70421 = get(i_70417, NM(72), SITE(106486)); Value dim6_70422 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_70424 = 0.0;
for (; (e_70424 <= 28.0); (e_70424 = (e_70424 + 1.0))) {
{
double u_70425 = (((e_70424 / 28.0) * 2.0) - 1.0);
(void)({ const Value t162155 = dim6_70422; ({ const Value t162156[] = {listed({Value(((u_70425 * 21.4) + ((std::fabs(u_70425) > 0.9) ? (0.5 * num(({ const Value t162157[] = {s2_70421, Value(3.0), Value(e_70424)}; call(G.noise_30, undefined, t162157, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_70425), 7.0))) + (1.1 * num(({ const Value t162158[] = {s2_70421, Value(5.0), Value((e_70424 * 0.8))}; call(G.noise_30, undefined, t162158, uint32_t(3)); })))))})}; invoke(t162155, NM(5), SITE(106487), t162156, uint32_t(1)); }); });
}
} }
(void)({ const Value t162159 = dim6_70422; ({ const Value t162160[] = {listed({Value(21.6), Value(0.0)})}; invoke(t162159, NM(5), SITE(106488), t162160, uint32_t(1)); }); });
(void)({ const Value t162161 = P14_70419; ({ const Value t162162[] = {dim6_70422, ({ const Value t162163 = K_70416; ({ const Value t162164[] = {({ const Value t162165 = K_70416; ({ const Value t162166[] = {({ const Value t162167 = get(K_70416, NM(190), SITE(106489)); ({ const Value t162168[] = {listed({Value(70.0), Value(96.0), Value(50.0)})}; invoke(t162167, NM(229), SITE(106490), t162168, uint32_t(1)); }); }), G.BLACK19_2622, Value(0.3)}; invoke(t162165, NM(189), SITE(106491), t162166, uint32_t(3)); }); })}; invoke(t162163, NM(188), SITE(106492), t162164, uint32_t(1)); }); }), Value(false)}; invoke(t162161, NM(203), SITE(106493), t162162, uint32_t(3)); }); });
{ double q2_70426 = 0.0;
for (; (q2_70426 < 3.0); (q2_70426 = (q2_70426 + 1.0))) {
{
Value l_70427 = Value(array()); Value n3_70428 = ({ Value t162170 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t162170, q2_70426); });
{ double e_70429 = 0.0;
for (; less(Value(e_70429), n3_70428, 0); (e_70429 = (e_70429 + 1.0))) {
{
double x_70430 = ((-21.0) + ((42.0 * ({ double t162173 = e_70429; (t162173 + (0.8 * num(({ const Value t162172[] = {s2_70421, Value(e_70429), Value(q2_70426)}; call(G.hash_29, undefined, t162172, uint32_t(3)); })))); })) / num(n3_70428))); double sw_70431 = ({ double t162178 = (({ double t162176 = (0.5 + (0.5 * q2_70426)); (t162176 * std::sin(({ double t162175 = ({ double t162174 = (num(get(K_70416, NM(94), SITE(106494))) * 0.5); (t162174 + (e_70429 * 0.7)); }); (t162175 + q2_70426); }))); }) * 0.22); (t162178 * (1.0 + (num(({ const Value t162177 = get(get(K_70416, NM(91), SITE(106495)), NM(237), SITE(106496)); truthy(t162177) ? t162177 : Value(0.0); })) * 0.1))); }); double h4_70432 = (15.0 + (4.0 * num(({ const Value t162179[] = {s2_70421, Value(e_70429), Value((q2_70426 + 5.0))}; call(G.hash_29, undefined, t162179, uint32_t(3)); }))));
(void)({ const Value t162180 = l_70427; ({ const Value t162181[] = {listed({listed({Value(x_70430), Value(0.0)}), listed({Value((x_70430 + (sw_70431 * 0.3))), Value((h4_70432 * 0.5))}), listed({Value(((x_70430 + sw_70431) + (0.6 * (num(({ const Value t162182[] = {s2_70421, Value(e_70429), Value(9.0)}; call(G.hash_29, undefined, t162182, uint32_t(3)); })) - 0.5)))), Value(h4_70432)})})}; invoke(t162180, NM(5), SITE(106497), t162181, uint32_t(1)); }); });
}
} }
(void)({ const Value t162183 = P14_70419; ({ const Value t162184[] = {l_70427, ({ const Value t162185 = K_70416; ({ const Value t162186[] = {({ const Value t162187 = K_70416; ({ const Value t162188[] = {({ const Value t162189 = get(K_70416, NM(190), SITE(106498)); ({ const Value t162190[] = {({ Value t162191 = listed({listed({Value(92.0), Value(116.0), Value(62.0)}), listed({Value(122.0), Value(146.0), Value(76.0)}), listed({Value(150.0), Value(172.0), Value(92.0)})}); element(t162191, q2_70426); })}; invoke(t162189, NM(229), SITE(106499), t162190, uint32_t(1)); }); }), get(get(K_70416, NM(190), SITE(106500)), NM(62), SITE(106501)), Value(0.14)}; invoke(t162187, NM(189), SITE(106502), t162188, uint32_t(3)); }); })}; invoke(t162185, NM(188), SITE(106503), t162186, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t162192 = (0.09 + (0.045 * q2_70426)); (t162192 * num(get(P14_70419, NM(191), SITE(106504)))); })))}; invoke(t162183, NM(205), SITE(106505), t162184, uint32_t(3)); }); });
}
} }
{ double e_70433 = 0.0;
for (; (e_70433 < 18.0); (e_70433 = (e_70433 + 1.0))) {
(void)({ const Value t162194 = P14_70419; ({ const Value t162195[] = {({ const Value t162196[] = {add(s2_70421, Value(e_70433)), Value(((-21.0) + ((42.0 * (e_70433 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t162197[] = {s2_70421, Value(e_70433), Value(3.0)}; call(G.hash_29, undefined, t162197, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_1930, undefined, t162196, uint32_t(7)); }), ({ const Value t162198[] = {({ Value t162199 = listed({listed({Value(104.0), Value(132.0), Value(62.0)}), listed({Value(120.0), Value(148.0), Value(70.0)}), listed({Value(92.0), Value(120.0), Value(58.0)})}); element(t162199, Jmod(e_70433, 3.0)); })}; call(f3_70420, undefined, t162198, uint32_t(1)); }), Value(false)}; invoke(t162194, NM(203), SITE(106506), t162195, uint32_t(3)); }); });
} }
(void)({ const Value t162200 = P14_70419; ({ const Value t162201[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t162202[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_70420, undefined, t162202, uint32_t(1)); }), Value(false)}; invoke(t162200, NM(203), SITE(106507), t162201, uint32_t(3)); }); });
Value fe_70423 = Value(array());
{ double e_70434 = 0.0;
for (; (e_70434 < 42.0); (e_70434 = (e_70434 + 1.0))) {
if ((std::fabs(((-21.0) + e_70434)) > 3.0)) {
(void)({ const Value t162204 = fe_70423; ({ const Value t162205[] = {listed({listed({Value(((-21.0) + e_70434)), Value(0.0)}), listed({Value(((-20.8) + e_70434)), Value(1.5)})})}; invoke(t162204, NM(5), SITE(106508), t162205, uint32_t(1)); }); });
}
} }
(void)({ const Value t162206 = P14_70419; ({ const Value t162207[] = {fe_70423, ({ const Value t162208[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_70420, undefined, t162208, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P14_70419, NM(191), SITE(106509))))))}; invoke(t162206, NM(205), SITE(106510), t162207, uint32_t(3)); }); });
(void)({ const Value t162209 = P14_70419; ({ const Value t162210[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t162211[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_70420, undefined, t162211, uint32_t(1)); }), Value(1.2)}; invoke(t162209, NM(205), SITE(106511), t162210, uint32_t(3)); }); });
if (less(get(get(K_70416, NM(190), SITE(106512)), NM(223), SITE(106513)), Value(0.3), 1)) {
{
(void)({ const Value t162212[] = {K_70416, get(i_70417, NM(81), SITE(106514)), get(i_70417, NM(74), SITE(106515)), Value(1.0), s2_70421, Value(1.0)}; call(G.crowd_2745, undefined, t162212, uint32_t(6)); });
(void)({ const Value t162213[] = {K_70416, get(i_70417, NM(81), SITE(106516)), Value((num(get(i_70417, NM(74), SITE(106517))) - 0.8)), s2_70421, Value(40.0), Value(0.9), Value(object())}; call(G.goes_2747, undefined, t162213, uint32_t(7)); });
}
}
return undefined;
}
// brewery 91962
Value w11592(const Call& c) { Globals& G = *now_; (void)c;     Value K_70580 = c[0]; Value i_70581 = c[1]; Value T4_70582 = c[2]; 
Value P14_70583 = ({ const Value t162686[] = {K_70580, T4_70582}; call(G.at6_2743, undefined, t162686, uint32_t(2)); }); Value f3_70584 = ({ const Value t162687[] = {K_70580}; call(G.near6_1913, undefined, t162687, uint32_t(1)); }); Value s2_70585 = get(i_70581, NM(72), SITE(106777));
(void)({ const Value t162688[] = {K_70580, P14_70583, Value((-14.0)), Value(9.0), s2_70585}; call(G.storehouse_2742, undefined, t162688, uint32_t(5)); });
(void)({ const Value t162689[] = {K_70580, P14_70583, Value(6.0), Value(9.0), add(s2_70585, Value(1.0))}; call(G.storehouse_2742, undefined, t162689, uint32_t(5)); });
(void)({ const Value t162690 = P14_70583; ({ const Value t162691[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t162692[] = {G.PLASTER3_2733}; call(f3_70584, undefined, t162692, uint32_t(1)); })}; invoke(t162690, NM(204), SITE(106778), t162691, uint32_t(5)); }); });
(void)({ const Value t162693[] = {K_70580, P14_70583, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t162694[] = {element(G.WOOD2_2732, 1.0)}; call(f3_70584, undefined, t162694, uint32_t(1)); }), s2_70585}; call(G.lattice2_2736, undefined, t162693, uint32_t(8)); });
(void)({ const Value t162695 = P14_70583; ({ const Value t162696[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t162697 = K_70580; ({ const Value t162698[] = {({ const Value t162699 = K_70580; ({ const Value t162700[] = {({ const Value t162701 = get(K_70580, NM(190), SITE(106779)); ({ const Value t162702[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t162701, NM(229), SITE(106780), t162702, uint32_t(1)); }); }), G.WARM21_2620, Value((0.8 * num(({ const Value t162703[] = {K_70580}; call(G.eve3_2639, undefined, t162703, uint32_t(1)); }))))}; invoke(t162699, NM(189), SITE(106781), t162700, uint32_t(3)); }); })}; invoke(t162697, NM(188), SITE(106782), t162698, uint32_t(1)); }); })}; invoke(t162695, NM(204), SITE(106783), t162696, uint32_t(5)); }); });
(void)({ const Value t162704[] = {K_70580, P14_70583, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(2098)}; call(G.noren_2653, undefined, t162704, uint32_t(8)); });
(void)({ const Value t162705[] = {K_70580, P14_70583, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t162706[] = {element(G.TILE5_2731, 0.0)}; call(f3_70584, undefined, t162706, uint32_t(1)); }), made(SHAPE(518), {TX(140), Value(0.8), Value(0.6)})}; call(G.roof2_2648, undefined, t162705, uint32_t(8)); });
(void)({ const Value t162707 = P14_70583; ({ const Value t162708[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t162709[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_70584, undefined, t162709, uint32_t(1)); })}; invoke(t162707, NM(207), SITE(106784), t162708, uint32_t(4)); }); });
(void)({ const Value t162710 = P14_70583; ({ const Value t162711[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t162712[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_70584, undefined, t162712, uint32_t(1)); }), Value(1.0)}; invoke(t162710, NM(205), SITE(106785), t162711, uint32_t(3)); }); });
(void)({ const Value t162713 = P14_70583; ({ const Value t162714[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t162715[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_70584, undefined, t162715, uint32_t(1)); })}; invoke(t162713, NM(204), SITE(106786), t162714, uint32_t(5)); }); });
(void)({ const Value t162716[] = {K_70580, P14_70583, ({ Value t162718 = listed({TX(7830), TX(7831), TX(7832)}); element(t162718, ({ const Value t162717[] = {s2_70585, Value(3.0)}; call(G.mod2_2693, undefined, t162717, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t162719[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_70584, undefined, t162719, uint32_t(1)); })}; call(G.down2_2638, undefined, t162716, uint32_t(7)); });
if (less(({ const Value t162720 = T4_70582; ({ const Value t162721[] = {Value(2.0)}; invoke(t162720, NM(97), SITE(106787), t162721, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t162722[] = {K_70580, P14_70583, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_70585}; call(G.steam_2688, undefined, t162722, uint32_t(8)); });
}
{ double e_70586 = 0.0;
for (; (e_70586 < 4.0); (e_70586 = (e_70586 + 1.0))) {
{ double y_70587 = 0.0;
for (; ({ double t162725 = y_70587; (t162725 < (3.0 - ((e_70586 > 1.0) ? 1.0 : 0.0))); }); (y_70587 = (y_70587 + 1.0))) {
{
(void)({ const Value t162726 = P14_70583; ({ const Value t162727[] = {Value((((-4.4) + (e_70586 * 1.1)) + 7.4)), Value((y_70587 * 0.8)), Value(1.0), Value(0.78), ({ const Value t162728[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_70584, undefined, t162728, uint32_t(1)); })}; invoke(t162726, NM(204), SITE(106788), t162727, uint32_t(5)); }); });
(void)({ const Value t162729 = P14_70583; ({ const Value t162730[] = {listed({listed({listed({Value((3.0 + (e_70586 * 1.1))), Value(((y_70587 * 0.8) + 0.4))}), listed({Value((4.0 + (e_70586 * 1.1))), Value(((y_70587 * 0.8) + 0.4))})})}), ({ const Value t162731[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_70584, undefined, t162731, uint32_t(1)); }), Value(1.0)}; invoke(t162729, NM(205), SITE(106789), t162730, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// function 92273
Value w11620(const Call& c) { Globals& G = *now_; (void)c;   const Value x_70796 = c.fn->held_()[0]; const double w_70795 = num(c.fn->held_()[1]); const Value seed2_70791 = c.fn->held_()[2]; Box* e_70794 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_70790 = c.fn->held_()[4]; const double h4_70797 = num(c.fn->held_()[5]);  const Value t163370 = listOf(c[0]); Value p_70798 = element(t163370, 0.0); Value q2_70799 = element(t163370, 1.0); Value j_70800 = c[1]; 
return listed({add(x_70796, Value(({ double t163372 = (num(p_70798) * w_70795); (t163372 * (0.9 + (0.2 * num(({ const Value t163371[] = {seed2_70791, e_70794->v, j_70800}; call(G.hash_29, undefined, t163371, uint32_t(3)); }))))); }))), add(y_70790, Value((num(q2_70799) * h4_70797)))});
}
// tanukis 92932
Value w11688(const Call& c) { Globals& G = *now_; (void)c;     Value K_71205 = c[0]; Value q2_71206 = c[1]; Value T4_71207 = c[2]; 
double n3_71208 = (1.0 + double(i32((num(({ const Value t164466 = T4_71207; ({ const Value t164467[] = {Value(1.0)}; invoke(t164466, NM(97), SITE(107733), t164467, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t164468[] = {K_71205, get(q2_71206, NM(81), SITE(107734)), get(q2_71206, NM(74), SITE(107735)), get(q2_71206, NM(78), SITE(107736)), Value(24.0), Value(0.8), Value(object()), Value(function(w11689, "", 3, {Value(n3_71208), K_71205, q2_71206}, 2))}; call(G.goes_2747, undefined, t164468, uint32_t(8)); });
if (less(({ const Value t164469[] = {K_71205}; call(G.eve3_2639, undefined, t164469, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P14_71213 = ({ const Value t164470[] = {K_71205, T4_71207}; call(G.at7_2782, undefined, t164470, uint32_t(2)); });
(void)({ const Value t164471 = P14_71213; ({ const Value t164472[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t164474 = ({ const Value t164473[] = {K_71205}; call(G.near6_1913, undefined, t164473, uint32_t(1)); }); ({ const Value t164475[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t164474, undefined, t164475, uint32_t(1)); }); }), Value(1.0)}; invoke(t164471, NM(205), SITE(107737), t164472, uint32_t(3)); }); });
}
}
return undefined;
}
// function 93966
Value w11794(const Call& c) { (void)c;   const Value a2_71790 = c.fn->held_()[0]; const Value b_71791 = c.fn->held_()[1]; const Value f3_71792 = c.fn->held_()[2];  Value e_71793 = c[0]; 
Value d_71794 = ({ const Value t166100 = ({ const Value t166099 = get(e_71793, NM(223), SITE(108668)); !t166099.none() ? t166099 : get(e_71793, NM(301), SITE(108669)); }); !t166100.none() ? t166100 : Value(0.0); });
return ({ const bool t166102 = (less(a2_71790, b_71791, 2) ? (less(d_71794, a2_71790, 3) && less(d_71794, b_71791, 2)) : (less(d_71794, a2_71790, 3) || less(d_71794, b_71791, 2))); !t166102 ? Value(t166102) : ({ const Value t166101[] = {e_71793}; call(f3_71792, undefined, t166101, uint32_t(1)); }); });
}
// species 94202
Value w11819(const Call& c) { (void)c;     Value r_71910 = c[0]; 
return (less(r_71910, Value(0.5), 0) ? listed({TX(2187), Value(12.0), Value(22.0)}) : (less(r_71910, Value(0.78), 0) ? listed({TX(7775), Value(7.0), Value(13.0)}) : (less(r_71910, Value(0.9), 0) ? listed({TX(7776), Value(8.0), Value(13.0)}) : listed({TX(2170), Value(5.0), Value(8.0)}))));
}
// function 95011
Value w11853(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_71995 = c[0]; 
(void)({ const Value t166428 = ({ const Value t166427[] = {get(self, NM(32), SITE(108849))}; call(G.heavenOf_1258, undefined, t166427, uint32_t(1)); }); ({ const Value t166429[] = {K_71995}; invoke(t166428, NM(1193), SITE(108850), t166429, uint32_t(1)); }); });
return Value(1.0);
}
// function 95321
Value w11882(const Call& c) { (void)c; Value self = c.self;    Value n3_72140 = c[0]; Value s2_72141 = c[1]; 
Value Z5_72142 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_72143 = ({ Value t166683 = add(n3_72140, TX(183)); add(t166683, Value(Jround((num(s2_72141) / 100.0)))); });
if (({ Value t166684 = get(self, NM(2880), SITE(109082)); !equal(t166684, Value(Jround((num(s2_72141) / 100.0)))); })) {
{
(void)({ const double t166685 = Jround((num(s2_72141) / 100.0)); set(self, NM(2880), Value(t166685), SITE(109083)); t166685; });
(void)({ const Value t166686 = Value(object()); set(self, NM(2881), t166686, SITE(109084)); t166686; });
(void)({ const Value t166687 = self; ({ const Value t166688[] = {get(self, NM(351), SITE(109085)), Value(600.0), Value(300.0), made(SHAPE(1788), {s2_72141, Value(3.0), Value(1.0)}), Value(function(w11883, "", 1, {Z5_72142, self}, 2))}; invoke(t166687, NM(2540), SITE(109086), t166688, uint32_t(5)); }); });
}
}
(void)({ id_72143; undefined; });
return element(get(self, NM(2881), SITE(109087)), n3_72140);
}
// asia 96257
Value w11959(const Call& c) { Globals& G = *now_; (void)c;     Value R3_72568 = c[0]; 
return ({ Arr* t167241 = array(3); spread(t167241, (equal(get(R3_72568, NM(351), SITE(109471)), TX(1838)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t167241, (truthy(get(R3_72568, NM(1530), SITE(109472))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t167241, (truthy(get(R3_72568, NM(1531), SITE(109473))) ? G.FARS_2941 : Value(array()))); Value{t167241}; });
}
// function 96343
Value w11973(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72606 = c[0]; Value p_72607 = c[1]; 
{ double i_72608 = 0.0;
for (; (i_72608 < 9.0); (i_72608 = (i_72608 + 1.0))) {
{
double x_72609 = ((num(({ const Value t167342[] = {p_72607, Value(i_72608), Value(21.0)}; call(G.hash_29, undefined, t167342, uint32_t(3)); })) - 0.5) * 1.1); double y_72610 = (0.45 + (0.5 * num(({ const Value t167343[] = {p_72607, Value(i_72608), Value(22.0)}; call(G.hash_29, undefined, t167343, uint32_t(3)); })))); double r_72611 = (0.035 + (0.03 * num(({ const Value t167344[] = {p_72607, Value(i_72608), Value(23.0)}; call(G.hash_29, undefined, t167344, uint32_t(3)); }))));
(void)({ const Value t167345 = c2_72606; invoke(t167345, NM(132), SITE(109544), nullptr, uint32_t(0)); });
(void)({ const Value t167346 = c2_72606; ({ const Value t167347[] = {Value(x_72609), Value(y_72610), Value((r_72611 * 1.15)), Value((r_72611 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t167346, NM(133), SITE(109545), t167347, uint32_t(7)); }); });
(void)({ const Value t167348 = (truthy(Jmod(i_72608, 2.0)) ? TX(1341) : TX(7953)); set(c2_72606, NM(49), t167348, SITE(109546)); t167348; });
(void)({ const Value t167349 = c2_72606; invoke(t167349, NM(134), SITE(109547), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 96747
Value w12059(const Call& c) { (void)c;   const Value fine_72964 = c.fn->held_()[0];  Value f3_72991 = c[0]; 
return f12042(f3_72991, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_72964);
}
// function 96790
Value w12075(const Call& c) { (void)c;   const Value lats_73038 = c.fn->held_()[0]; const Value R3_73047 = c.fn->held_()[1]; const Value l_73036 = c.fn->held_()[2]; const Value h4_73020 = c.fn->held_()[3]; const Value side7_73046 = c.fn->held_()[4]; const Value base9_73034 = c.fn->held_()[5];  Value s2_73051 = c[0]; Value i_73052 = c[1]; 
return ({ const Value t168242 = lats_73038; ({ const Value t168243[] = {Value(function(w12076, "", 2, {R3_73047, i_73052, lats_73038, l_73036, h4_73020, s2_73051, side7_73046, base9_73034}, 2))}; invoke(t168242, NM(41), SITE(110129), t168243, uint32_t(1)); }); });
}
// e 97005
Value f12124(Value v_73367, Value c2_73368, Value L2_73288, Value p_73358, double h4_73365, Value q2_73359) { 
Value f3_73369 = f12118(v_73367);
(void)({ const Value t168577 = L2_73288; ({ const Value t168578[] = {f12120(p_73358, f3_73369, h4_73365), f12120(p_73358, f3_73369, (-h4_73365)), f12120(q2_73359, f3_73369, (-h4_73365)), f12120(q2_73359, f3_73369, h4_73365), c2_73368, Value(3.0)}; invoke(t168577, NM(1588), SITE(110287), t168578, uint32_t(6)); }); });
return undefined;
}
// street 97073
Value w12137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73447 = c[0]; Value q2_73448 = c[1]; Value a2_73449 = c[2]; Value b_73450 = c[3]; Value U2_73451 = c[4]; Value stopNear_73452 = c[5]; 
const Value t168623 = k_73447; needObject(t168623); Value sc_73453 = get(t168623, NM(1153), SITE(110314)); Value L2_73454 = get(t168623, NM(190), SITE(110315)); Value F6_73455 = get(t168623, NM(247), SITE(110316)); Value pt_73456 = get(t168623, NM(2903), SITE(110317)); Value out7_73457 = get(t168623, NM(892), SITE(110318)); Value fine_73458 = get(t168623, NM(801), SITE(110319));
if (!truthy(fine_73458)) {
return undefined;
}
bool hall2_73459 = ({ Value t168624 = get(q2_73448, NM(100), SITE(110320)); !equal(t168624, ({ 0.0; undefined; })); }); Value kind3_73460 = (hall2_73459 ? get(q2_73448, NM(9), SITE(110321)) : TX(1394)); Value col_73461 = ({ const Value t168625 = element(made(SHAPE(475), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_73460); truthy(t168625) ? t168625 : G.WARM17_2357; }); Value steel_73462 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at11_73463 = Value(function(w12138, "at11", 3, {pt_73456}, 2)); Value w_73464 = get(self, NM(32), SITE(110322)); Value st4_73465 = ({ const Value t168626[] = {made(SHAPE(1483), {w_73464}), ({ const Value t168627[] = {w_73464, q2_73448, Value((-1.0))}; call(G.place32_2456, undefined, t168627, uint32_t(3)); })}; call(G.lookAt_2458, undefined, t168626, uint32_t(2)); });
{ Box* s2_73471 = box(Value((std::ceil((num(a2_73449) / 32.0)) * 32.0)));
for (bool t168628 = false;; t168628 = true) { if (t168628) { s2_73471 = box(s2_73471->v); (void)(s2_73471->v = add(s2_73471->v, Value(32.0)));
 } if (!less(s2_73471->v, b_73450, 0)) break;
{
if (truthy(({ const bool t168636 = (({ Value t168630 = s2_73471->v; less(t168630, add(({ const Value t168629 = get(q2_73448, NM(100), SITE(110323)); !t168629.none() ? t168629 : get(q2_73448, NM(81), SITE(110324)); }), Value(14.0)), 0); }) || ({ Value t168632 = s2_73471->v; less(t168632, Value((num(({ const Value t168631 = get(q2_73448, NM(169), SITE(110325)); !t168631.none() ? t168631 : get(q2_73448, NM(82), SITE(110326)); })) - 14.0)), 1); })); t168636 ? Value(t168636) : ({ const Value t168634 = ({ const Value t168633[] = {w_73464, Value((num(s2_73471->v) - 4.0)), add(s2_73471->v, Value(4.0))}; call(G.locksNear_2323, undefined, t168633, uint32_t(3)); }); ({ const Value t168635[] = {Value(function(w12139, "", 1, {Value(reinterpret_cast<uint64_t>(s2_73471), 0)}, 2))}; invoke(t168634, NM(8), SITE(110327), t168635, uint32_t(1)); }); }); }))) {
continue;
}
Value p_73472 = ({ const Value t168637[] = {s2_73471->v}; call(F6_73455, undefined, t168637, uint32_t(1)); });
for (Walk t168638(listed({Value((-1.0)), Value(1.0)})); t168638.next();) { Value side7_73474 = t168638.now();
{
if (truthy(({ const bool t168640 = less(side7_73474, Value(0.0), 1); !t168640 ? Value(t168640) : ({ const Value t168639[] = {s2_73471->v}; call(stopNear_73452, undefined, t168639, uint32_t(1)); }); }))) {
continue;
}
Value o_73475 = ({ const Value t168641 = self; ({ const Value t168642[] = {side7_73474, p_73472, Value(37.3)}; invoke(t168641, NM(367), SITE(110328), t168642, uint32_t(3)); }); }); double e_73476 = (-num(side7_73474));
(void)({ const Value t168643 = sc_73453; ({ const Value t168644[] = {L2_73454, p_73472, at11_73463, o_73475, Value(0.15), Value(6.4), Value(0.15), steel_73462, Value(0.0), add(U2_73451, Value(3.0))}; invoke(t168643, NM(849), SITE(110329), t168644, uint32_t(10)); }); });
(void)({ const Value t168645 = sc_73453; ({ const Value t168646[] = {L2_73454, p_73472, at11_73463, add(o_73475, Value((e_73476 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_73462, Value(6.4), add(U2_73451, Value(3.0))}; invoke(t168645, NM(849), SITE(110330), t168646, uint32_t(10)); }); });
(void)({ const Value t168647 = sc_73453; ({ const Value t168648[] = {L2_73454, p_73472, at11_73463, add(o_73475, Value((e_73476 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_73451, Value(3.0))}; invoke(t168647, NM(849), SITE(110331), t168648, uint32_t(10)); }); });
(void)({ const Value t168649 = L2_73454; ({ const Value t168650[] = {({ const Value t168651[] = {p_73472, add(o_73475, Value((e_73476 * 0.9))), Value(6.29)}; call(pt_73456, undefined, t168651, uint32_t(3)); }), ({ const Value t168652[] = {p_73472, add(o_73475, Value((e_73476 * 2.2))), Value(6.29)}; call(pt_73456, undefined, t168652, uint32_t(3)); }), ({ const Value t168653[] = {({ const Value t168654[] = {add(s2_73471->v, Value(0.34))}; call(F6_73455, undefined, t168654, uint32_t(1)); }), add(o_73475, Value((e_73476 * 2.2))), Value(6.29)}; call(pt_73456, undefined, t168653, uint32_t(3)); }), ({ const Value t168655[] = {({ const Value t168656[] = {add(s2_73471->v, Value(0.34))}; call(F6_73455, undefined, t168656, uint32_t(1)); }), add(o_73475, Value((e_73476 * 0.9))), Value(6.29)}; call(pt_73456, undefined, t168655, uint32_t(3)); }), col_73461, Value(17.0)}; invoke(t168649, NM(1588), SITE(110332), t168650, uint32_t(6)); }); });
(void)({ const Value t168657 = get(out7_73457, NM(218), SITE(110333)); ({ const Value t168658[] = {made(SHAPE(552), {({ const Value t168659[] = {p_73472, add(o_73475, Value((e_73476 * 1.5))), Value(6.2)}; call(pt_73456, undefined, t168659, uint32_t(3)); }), Value(3.2), ({ const Value t168660 = col_73461; ({ const Value t168661[] = {Value(function(w12140, "", 1, {}, 2))}; invoke(t168660, NM(41), SITE(110334), t168661, uint32_t(1)); }); }), Value(0.75), Value(({ double t168662 = (Jround((num(s2_73471->v) / 32.0)) * 2.0); (t168662 + (less(side7_73474, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t168663[] = {p_73472, add(o_73475, Value((e_73476 * 1.5))), Value(0.12)}; call(pt_73456, undefined, t168663, uint32_t(3)); })})}; invoke(t168657, NM(5), SITE(110335), t168658, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st4_73465, NM(1332), SITE(110336)))) {
return undefined;
}
Value A3_73466 = ({ const Value t168664 = get(q2_73448, NM(100), SITE(110337)); !t168664.none() ? t168664 : get(q2_73448, NM(81), SITE(110338)); }); Value B8_73467 = ({ const Value t168665 = get(q2_73448, NM(169), SITE(110339)); !t168665.none() ? t168665 : get(q2_73448, NM(82), SITE(110340)); });
{ double s2_73478 = (std::ceil((num(get(out7_73457, NM(81), SITE(110341))) / 50.0)) * 50.0);
for (; ({ double t168668 = s2_73478; less(Value(t168668), ({ Value t168667 = get(out7_73457, NM(81), SITE(110342)); add(t168667, get(out7_73457, NM(11), SITE(110343))); }), 0); }); (void)(s2_73478 = (s2_73478 + 50.0))) {
{
if ((({ double t168669 = (s2_73478 + 50.0); less(Value(t168669), add(A3_73466, Value(4.0)), 0); }) || ({ double t168670 = s2_73478; (t168670 > (num(B8_73467) - 4.0)); }))) {
continue;
}
for (Walk t168671(listed({Value((-1.0)), Value(1.0)})); t168671.next();) { Value side7_73479 = t168671.now();
if ((less(side7_73479, Value(0.0), 0) || !truthy(({ const Value t168672[] = {Value((s2_73478 + 25.0))}; call(stopNear_73452, undefined, t168672, uint32_t(1)); })))) {
(void)({ const Value t168673 = get(out7_73457, NM(413), SITE(110344)); ({ const Value t168674[] = {made(SHAPE(1806), {TX(645), q2_73448, Value(s2_73478), side7_73479, Value(1.0), Value(24.4), Value((hall2_73459 ? 11.0 : 3.0))})}; invoke(t168673, NM(5), SITE(110345), t168674, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// function 97286
Value w12217(const Call& c) { (void)c;   const Value s2_73810 = c.fn->held_()[0];  Value p_73817 = c[0]; Value q2_73818 = c[1]; 
return Value(({ Value t169088 = ({ const Value t169084 = p_73817; ({ const Value t169085[] = {s2_73810}; invoke(t169084, NM(305), SITE(110663), t169085, uint32_t(1)); }); }); (num(t169088) - num(({ const Value t169086 = q2_73818; ({ const Value t169087[] = {s2_73810}; invoke(t169086, NM(305), SITE(110664), t169087, uint32_t(1)); }); }))); }));
}
// crowd 97427
Value w12232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_73860 = c[0]; Value b_73861 = c[1]; 
Value w_73862 = get(get(self, NM(1122), SITE(110840)), NM(32), SITE(110841)); Value q2_73863 = get(self, NM(524), SITE(110842)); Value sd_73864 = ({ const Value t169212 = get(q2_73863, NM(72), SITE(110843)); truthy(t169212) ? t169212 : Value(1.0); }); double gap3_73865 = (equal(get(q2_73863, NM(9), SITE(110845)), TX(1964)) ? 46.0 : (equal(get(q2_73863, NM(9), SITE(110844)), TX(167)) ? 26.0 : 17.0));
{ Box* i_73866 = box(Value(0.0));
for (bool t169213 = false;; t169213 = true) { if (t169213) { i_73866 = box(i_73866->v); (i_73866->v = Value((num(i_73866->v) + 1.0)));
 } if (!less(i_73866->v, Value(12.0), 0)) break;
(void)({ const Value t169214 = get(self, NM(827), SITE(110846)); ({ const Value t169215[] = {add(TX(7967), i_73866->v), made(SHAPE(1813), {add(TX(7967), i_73866->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w12233, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_73866), 0)}, 2)), TX(653)})}; invoke(t169214, NM(150), SITE(110847), t169215, uint32_t(2)); }); });
} }
for (Walk t169216(listed({Value((-1.0)), Value(1.0)})); t169216.next();) { Value side7_73868 = t169216.now();
{ Box* i_73869 = box(Value(std::ceil((num(add(a2_73860, Value(30.0))) / gap3_73865))));
for (bool t169217 = false;; t169217 = true) { if (t169217) { i_73869 = box(i_73869->v); (i_73869->v = Value((num(i_73869->v) + 1.0)));
 } if (!({ double t169218 = (num(i_73869->v) * gap3_73865); (t169218 < (num(b_73861) - 30.0)); })) break;
{

if (less(f12234(0.0, sd_73864, side7_73868, i_73869), Value(0.3), 1)) {
continue;
}
double n3_73871 = (less(f12234(1.0, sd_73864, side7_73868, i_73869), Value(0.3), 0) ? 1.0 : (less(f12234(1.0, sd_73864, side7_73868, i_73869), Value(0.8), 0) ? 2.0 : 3.0)); double s0_73872 = (num(({ Value t169219 = i_73869->v; add(t169219, Value((0.8 * num(f12234(2.0, sd_73864, side7_73868, i_73869))))); })) * gap3_73865); double z0_73873 = (truthy(({ const bool t169221 = less(side7_73868, Value(0.0), 0); !t169221 ? Value(t169221) : get(({ const Value t169220[] = {w_73862, q2_73863, side7_73868}; call(G.linesOf_2972, undefined, t169220, uint32_t(3)); }), NM(1574), SITE(110848)); })) ? (less(f12234(3.0, sd_73864, side7_73868, i_73869), Value(0.5), 0) ? (41.4 + (5.4 * num(f12234(3.0, sd_73864, side7_73868, i_73869)))) : (50.2 + (1.6 * num(f12234(3.0, sd_73864, side7_73868, i_73869))))) : (42.0 + (9.0 * num(f12234(3.0, sd_73864, side7_73868, i_73869)))));
if (truthy(({ const Value t169224 = ({ const Value t169222 = get(q2_73863, NM(1027), SITE(110849)); !truthy(t169222) ? t169222 : Value((less(Value(s0_73872), add(get(q2_73863, NM(81), SITE(110850)), Value(40.0)), 0) || (s0_73872 > (num(get(q2_73863, NM(82), SITE(110851))) - 40.0)))); }); truthy(t169224) ? t169224 : lengthOf(({ const Value t169223[] = {w_73862, Value((s0_73872 - 3.0)), Value((s0_73872 + 3.0))}; call(G.locksNear_2323, undefined, t169223, uint32_t(3)); }), SITE(110852)); }))) {
continue;
}
{ double e_73875 = 0.0;
for (; (e_73875 < n3_73871); (e_73875 = (e_73875 + 1.0))) {
{
double s2_73876 = (s0_73872 + (e_73875 * 0.95)); double k_73877 = std::floor((s2_73876 / G.CHUNK_2955)); Value d_73878 = ({ const Value t169226 = get(self, NM(827), SITE(110853)); ({ const Value t169227[] = {add(TX(7967), Value(std::floor((12.0 * num(f12234((4.0 + e_73875), sd_73864, side7_73868, i_73869))))))}; invoke(t169226, NM(147), SITE(110854), t169227, uint32_t(1)); }); });
Value l_73879 = ({ const Value t169228 = get(self, NM(877), SITE(110855)); ({ const Value t169229[] = {Value(k_73877)}; invoke(t169228, NM(147), SITE(110856), t169229, uint32_t(1)); }); });
if (!truthy(l_73879)) {
(void)({ const Value t169230 = get(self, NM(877), SITE(110857)); ({ const Value t169231[] = {Value(k_73877), (l_73879 = Value(array()))}; invoke(t169230, NM(150), SITE(110858), t169231, uint32_t(2)); }); });
}
(void)({ const Value t169232 = l_73879; ({ const Value t169233[] = {made(SHAPE(1812), {d_73878, Value(s2_73876), Value((z0_73873 + (0.5 * double(i32(e_73875) & i32(1.0))))), add(({ const Value t169234 = w_73862; ({ const Value t169235[] = {Value(s2_73876)}; invoke(t169234, NM(338), SITE(110859), t169235, uint32_t(1)); }); }), Value(0.1)), side7_73868, Value((double(i32(e_73875) & i32(1.0)) == 1.0))})}; invoke(t169232, NM(5), SITE(110860), t169233, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// d 98102
double f12290(Value q2_74173, Value b_74169, Value a2_74168, Value keep4_74170) { 
return (({ double t169663 = ({ double t169659 = ({ Value t169657 = element(b_74169, 0.0); (num(t169657) - num(element(a2_74168, 0.0))); }); (t169659 * ({ Value t169658 = element(q2_74173, 1.0); (num(t169658) - num(element(a2_74168, 1.0))); })); }); (t169663 - ({ double t169662 = ({ Value t169660 = element(b_74169, 1.0); (num(t169660) - num(element(a2_74168, 1.0))); }); (t169662 * ({ Value t169661 = element(q2_74173, 0.0); (num(t169661) - num(element(a2_74168, 0.0))); })); })); }) * num(keep4_74170));
}
// function 100369
Value w12434(const Call& c) { (void)c;     Value i_74742 = c[0]; 
return Value((equal(get(i_74742, NM(9), SITE(112188)), TX(17)) || (equal(get(i_74742, NM(9), SITE(112189)), TX(18)) && ({ Value t170924 = get(i_74742, NM(72), SITE(112190)); !equal(t170924, ({ 0.0; undefined; })); }))));
}
// function 100727
Value w12503(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_75130 = c.fn->held_()[0]; const Value ch2_75096 = c.fn->held_()[1];  Value e_75131 = c[0]; 
return Value(({ double t171721 = std::fabs(({ Value t171720 = get(e_75131, NM(81), SITE(112861)); (num(t171720) - f12502(q2_75130, ch2_75096)); })); less(Value(t171721), add(get(G.STOP_527, NM(127), SITE(112862)), Value(20.0)), 0); }));
}
// constructor 101352
Value w12587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_75669 = c[0]; 
(void)({ const Value t172802 = ask2_75669; set(self, NM(492), t172802, SITE(114141)); t172802; });
(void)({ const Value t172803 = listed({null, null}); set(self, NM(107), t172803, SITE(114142)); t172803; });
(void)({ const double t172804 = 1.0; set(self, NM(93), Value(t172804), SITE(114143)); t172804; });
(void)({ const double t172805 = 0.0; set(self, NM(1143), Value(t172805), SITE(114144)); t172805; });
(void)({ const double t172806 = 0.0; set(self, NM(86), Value(t172806), SITE(114145)); t172806; });
(void)({ const double t172807 = 14.0; set(self, NM(454), Value(t172807), SITE(114146)); t172807; });
(void)({ const bool t172808 = true; set(self, NM(1313), Value(t172808), SITE(114147)); t172808; });
return self;
}
// css 101627
Value w12614(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75799 = c[0]; Value t173212 = c[1]; if (t173212.undef()) t173212 = Value(1.0); Value a2_75800 = t173212; 
Value v_75801 = (equal(Value(kindOf(q2_75799)), TX(86)) ? element(get(self, NM(107), SITE(114550)), q2_75799) : q2_75799);
if (!truthy(v_75801)) {
throw Thrown{({ const Value t173213[] = {add(TX(7998), q2_75799)}; call(global(NM(1457), SITE(114551)), undefined, t173213, uint32_t(1)); })};
}
return glue({TX(73), ({ const Value t173214 = v_75801; ({ const Value t173215[] = {Value(function(w12615, "", 1, {}, 2))}; invoke(t173214, NM(41), SITE(114552), t173215, uint32_t(1)); }); }), TX(25), a2_75800, TX(74)});
}
// lid 103178
Value w12693(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76084 = c[0]; 
(void)({ const Value t173800 = P14_76084; ({ const Value t173801[] = {({ const Value t173802[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_3164, undefined, t173802, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.4), TX(1339), Value(0.6)}), listed({Value(1.0), TX(1339), Value(0.15)})})}; invoke(t173800, NM(192), SITE(114767), t173801, uint32_t(4)); }); });
return undefined;
}
// nose 106142
Value w12923(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76621 = c[0]; 
(void)({ Value t176921 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f4056(P14_76621, t176921, TX(35), made(SHAPE(1883), {Value(0.01), Value(218.0), Value(1.05), Value(0.0), Value(0.0), Value(2.6)})); });
(void)({ const Value t176922 = P14_76621; ({ const Value t176923[] = {TX(8220), Value(1.4), TX(1408), Value(0.9)}; invoke(t176922, NM(156), SITE(115670), t176923, uint32_t(4)); }); });
(void)({ const Value t176924 = P14_76621; ({ const Value t176925[] = {({ const Value t176926[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx_3162, undefined, t176926, uint32_t(5)); }), TX(1408)}; invoke(t176924, NM(169), SITE(115671), t176925, uint32_t(2)); }); });
(void)({ const Value t176927 = P14_76621; ({ const Value t176928[] = {({ const Value t176929[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx_3162, undefined, t176929, uint32_t(5)); }), TX(1591), Value(0.8)}; invoke(t176927, NM(169), SITE(115672), t176928, uint32_t(3)); }); });
(void)f4081(P14_76621);
(void)f4080(P14_76621, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t176930 = P14_76621; ({ const Value t176931[] = {({ const Value t176932[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx_3162, undefined, t176932, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t176930, NM(154), SITE(115673), t176931, uint32_t(2)); }); });
(void)({ const Value t176933 = P14_76621; ({ const Value t176934[] = {({ const Value t176935[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx_3162, undefined, t176935, uint32_t(5)); }), TX(1430)}; invoke(t176933, NM(169), SITE(115674), t176934, uint32_t(2)); }); });
Value h4_76622 = ({ const Value t176936[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_3161, undefined, t176936, uint32_t(6)); });
(void)({ const Value t176937 = P14_76621; ({ const Value t176938[] = {h4_76622, TX(1430)}; invoke(t176937, NM(154), SITE(115675), t176938, uint32_t(2)); }); });
(void)({ const Value t176939 = P14_76621; ({ const Value t176940[] = {h4_76622, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.4), G.SH_3170, Value(0.0)}), listed({Value(0.8), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t176939, NM(192), SITE(115676), t176940, uint32_t(4)); }); });
(void)({ const Value t176941 = P14_76621; ({ const Value t176942[] = {h4_76622, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.2), G.SH_3170, Value(0.0)}), listed({Value(0.8), G.SH_3170, Value(0.0)}), listed({Value(1.0), G.SH_3170, Value(0.4)})})}; invoke(t176941, NM(1708), SITE(115677), t176942, uint32_t(4)); }); });
(void)({ const Value t176943 = P14_76621; ({ const Value t176944[] = {h4_76622, Value(0.6), TX(2299), Value(0.7)}; invoke(t176943, NM(156), SITE(115678), t176944, uint32_t(4)); }); });
Value g_76623 = ({ const Value t176945[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan_3164, undefined, t176945, uint32_t(5)); });
(void)({ const Value t176946[] = {P14_76621, g_76623, Value(82.0), Value(144.0)}; call(G.hole2_3187, undefined, t176946, uint32_t(4)); });
(void)({ const Value t176947[] = {P14_76621, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(2318), Value(0.6), Value(0.9)}; call(G.slats_3186, undefined, t176947, uint32_t(9)); });
(void)({ const Value t176948 = P14_76621; ({ const Value t176949[] = {g_76623, Value(0.7), TX(1408), Value(0.7)}; invoke(t176948, NM(156), SITE(115679), t176949, uint32_t(4)); }); });
(void)f4036(P14_76621, ({ const Value t176950[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_3161, undefined, t176950, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t176951 = P14_76621; ({ const Value t176952[] = {TX(1711), ({ const Value t176953[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx_3162, undefined, t176953, uint32_t(5)); })}; invoke(t176951, NM(217), SITE(115680), t176952, uint32_t(2)); }); });
Value w_76624 = ({ const Value t176954[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx_3162, undefined, t176954, uint32_t(5)); });
(void)({ const Value t176955 = P14_76621; ({ const Value t176956[] = {w_76624, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t176955, NM(154), SITE(115681), t176956, uint32_t(2)); }); });
{ double x_76625 = (-24.0);
for (; (x_76625 < 30.0); (void)(x_76625 = (x_76625 + 8.0))) {
(void)({ const Value t176958 = P14_76621; ({ const Value t176959[] = {glue({TX(2295), Value(x_76625), TX(8221), Value(x_76625), TX(8222)}), Value(0.9), TX(1408), Value(0.6)}; invoke(t176958, NM(156), SITE(115682), t176959, uint32_t(4)); }); });
} }
(void)({ const Value t176960 = P14_76621; ({ const Value t176961[] = {w_76624, Value(0.6), TX(1408), Value(0.7)}; invoke(t176960, NM(156), SITE(115683), t176961, uint32_t(4)); }); });
(void)({ const Value t176962 = P14_76621; ({ const Value t176963[] = {({ const Value t176964[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx_3162, undefined, t176964, uint32_t(5)); }), TX(2304)}; invoke(t176962, NM(154), SITE(115684), t176963, uint32_t(2)); }); });
(void)({ const Value t176965 = P14_76621; ({ const Value t176966[] = {({ const Value t176967[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx_3162, undefined, t176967, uint32_t(5)); }), TX(2318)}; invoke(t176965, NM(154), SITE(115685), t176966, uint32_t(2)); }); });
(void)({ const Value t176968[] = {P14_76621, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_3207, undefined, t176968, uint32_t(7)); });
return undefined;
}
// function 107528
Value w13022(const Call& c) { (void)c;   const Value P14_76895 = c.fn->held_()[0];   
return f4074(P14_76895, 134.0, 144.0, 70.0);
}
// tube7 109546
Value f13109(Value d_77391, double w_77392, Value P14_77385) { 
(void)({ const Value t182691 = P14_77385; ({ const Value t182692[] = {d_77391, Value((w_77392 + 0.6)), TX(1408), Value(0.35)}; invoke(t182691, NM(156), SITE(117632), t182692, uint32_t(4)); }); });
(void)({ const Value t182693 = P14_77385; ({ const Value t182694[] = {d_77391, Value(w_77392), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t182693, NM(156), SITE(117633), t182694, uint32_t(4)); }); });
(void)({ const Value t182695 = P14_77385; ({ const Value t182696[] = {d_77391, Value((w_77392 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t182695, NM(156), SITE(117634), t182696, uint32_t(4)); }); });
(void)({ const Value t182697 = P14_77385; ({ const Value t182698[] = {d_77391, Value((w_77392 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t182697, NM(156), SITE(117635), t182698, uint32_t(4)); }); });
return undefined;
}
// function 110040
Value w13154(const Call& c) { (void)c;     Value p_77646 = c[0]; 
return element(p_77646, 1.0);
}
// draw 110578
Value w13172(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77776 = c[0]; 
Value c2_77777 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t184659[] = {P14_77776, Value(6.0), Value(23.0)}; call(G.stalks_3330, undefined, t184659, uint32_t(3)); });
for (Walk t184660(listed({Value((-1.0)), Value(1.0)})); t184660.next();) { Value k_77778 = t184660.now();
(void)({ const Value t184661[] = {P14_77776, listed({listed({Value((num(k_77778) * 5.0)), Value(0.6)}), listed({Value((num(k_77778) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_77777}; call(G.spoke2_3328, undefined, t184661, uint32_t(5)); });
}
(void)({ const Value t184662[] = {P14_77776, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_77777}; call(G.spoke2_3328, undefined, t184662, uint32_t(5)); });
(void)({ const Value t184663[] = {P14_77776, Value(18.2), Value(3.5), c2_77777}; call(G.rim2_3327, undefined, t184663, uint32_t(4)); });
(void)({ const Value t184664 = P14_77776; ({ const Value t184665[] = {({ const Value t184666[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov2_3320, undefined, t184666, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t184664, NM(156), SITE(118292), t184665, uint32_t(4)); }); });
(void)({ const Value t184667 = P14_77776; ({ const Value t184668[] = {({ const Value t184669[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3320, undefined, t184669, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t184667, NM(154), SITE(118293), t184668, uint32_t(2)); }); });
(void)({ const Value t184670 = P14_77776; ({ const Value t184671[] = {({ const Value t184672[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3320, undefined, t184672, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t184670, NM(156), SITE(118294), t184671, uint32_t(4)); }); });
(void)({ const Value t184673 = P14_77776; ({ const Value t184674[] = {({ const Value t184675[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov2_3320, undefined, t184675, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t184673, NM(192), SITE(118295), t184674, uint32_t(4)); }); });
(void)({ const Value t184676 = P14_77776; ({ const Value t184677[] = {({ const Value t184678[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3320, undefined, t184678, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t184676, NM(154), SITE(118296), t184677, uint32_t(2)); }); });
(void)({ const Value t184679 = P14_77776; ({ const Value t184680[] = {({ const Value t184681[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3320, undefined, t184681, uint32_t(3)); }), Value(0.3), TX(2336), Value(0.8)}; invoke(t184679, NM(156), SITE(118297), t184680, uint32_t(4)); }); });
{ double i_77779 = 0.0;
for (; (i_77779 < 6.0); (i_77779 = (i_77779 + 1.0))) {
{
double a2_77780 = (((i_77779 * M_PI) / 3.0) + 0.5);
(void)({ const Value t184683 = P14_77776; ({ const Value t184684[] = {({ const Value t184685[] = {({ const Value t184686[] = {Value((std::cos(a2_77780) * 7.3))}; call(G.R_3312, undefined, t184686, uint32_t(1)); }), ({ const Value t184687[] = {Value((0.4 + (std::sin(a2_77780) * 5.4)))}; call(G.R_3312, undefined, t184687, uint32_t(1)); }), Value(0.45)}; call(G.ov2_3320, undefined, t184685, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t184683, NM(154), SITE(118298), t184684, uint32_t(2)); }); });
}
} }
return undefined;
}
// bonnet 110982
Value w13185(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77827 = c[0]; 
Value b_77828 = ({ const Value t185547[] = {TX(9662)}; call(G.shut_3318, undefined, t185547, uint32_t(1)); });
(void)({ const Value t185548 = P14_77827; ({ const Value t185549[] = {b_77828, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t185548, NM(192), SITE(118584), t185549, uint32_t(4)); }); });
(void)({ const Value t185550 = P14_77827; ({ const Value t185551[] = {({ const Value t185552[] = {TX(9663)}; call(G.run4_3319, undefined, t185552, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t185550, NM(156), SITE(118585), t185551, uint32_t(4)); }); });
(void)({ const Value t185553 = P14_77827; ({ const Value t185554[] = {({ const Value t185555[] = {TX(9664)}; call(G.run4_3319, undefined, t185555, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t185553, NM(156), SITE(118586), t185554, uint32_t(4)); }); });
return undefined;
}
// bonnet 113198
Value w13274(const Call& c) { (void)c;     Value P14_78277 = c[0]; 
Value N8_78278 = TX(10454);
(void)({ const Value t189610 = P14_78277; ({ const Value t189611[] = {N8_78278, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t189610, NM(192), SITE(120023), t189611, uint32_t(4)); }); });
(void)({ const Value t189612 = P14_78277; ({ const Value t189613[] = {TX(10455), Value(0.4), TX(2299), Value(0.6)}; invoke(t189612, NM(156), SITE(120024), t189613, uint32_t(4)); }); });
(void)({ const Value t189614 = P14_78277; ({ const Value t189615[] = {TX(10456), Value(0.6), TX(1400), Value(0.45)}; invoke(t189614, NM(156), SITE(120025), t189615, uint32_t(4)); }); });
(void)({ const Value t189616 = P14_78277; ({ const Value t189617[] = {TX(10457), Value(0.4), TX(2299), Value(0.55)}; invoke(t189616, NM(156), SITE(120026), t189617, uint32_t(4)); }); });
(void)({ const Value t189618 = P14_78277; ({ const Value t189619[] = {TX(10458), Value(0.8), TX(2336), Value(0.9)}; invoke(t189618, NM(156), SITE(120027), t189619, uint32_t(4)); }); });
(void)({ const Value t189620 = P14_78277; ({ const Value t189621[] = {TX(10459), Value(0.8), TX(2336), Value(0.9)}; invoke(t189620, NM(156), SITE(120028), t189621, uint32_t(4)); }); });
return undefined;
}
// rim3 113978
Value w13322(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78546 = c[0]; Value r_78547 = c[1]; Value t_78548 = c[2]; Value t190948 = c[3]; if (t190948.undef()) t190948 = TX(9944); Value col_78549 = t190948; Value t190949 = c[4]; if (t190949.undef()) t190949 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit6_78550 = t190949; 
Value e_78551 = ({ const Value t190950[] = {Value(0.0), Value(0.0), r_78547}; call(G.el_3403, undefined, t190950, uint32_t(3)); });
(void)({ const Value t190951 = P14_78546; ({ const Value t190952[] = {e_78551, t_78548, col_78549, Value(1.0)}; invoke(t190951, NM(156), SITE(120567), t190952, uint32_t(4)); }); });
(void)({ const Value t190953 = P14_78546; ({ const Value t190954[] = {({ const Value t190955[] = {Value(0.0), Value(0.0), Value((num(r_78547) - (num(t_78548) * 0.32)))}; call(G.el_3403, undefined, t190955, uint32_t(3)); }), Value((num(t_78548) * 0.3)), TX(1408), Value(0.5)}; invoke(t190953, NM(156), SITE(120568), t190954, uint32_t(4)); }); });
(void)({ const Value t190956 = P14_78546; ({ const Value t190957[] = {glue({TX(2295), Value(((-num(r_78547)) * 0.82)), TX(25), Value(({ double t190958 = (num(r_78547) * 0.57); (t190958 + (num(t_78548) * 0.2)); })), TX(9255), add(r_78547, Value((num(t_78548) * 0.2))), TX(25), add(r_78547, Value((num(t_78548) * 0.2))), TX(6189), Value((num(r_78547) * 0.82)), TX(25), Value(({ double t190959 = (num(r_78547) * 0.57); (t190959 + (num(t_78548) * 0.2)); }))}), Value((num(t_78548) * 0.22)), lit6_78550, Value(0.55)}; invoke(t190956, NM(156), SITE(120569), t190957, uint32_t(4)); }); });
return undefined;
}
// box10 114752
Value f13353(double x02_78702, double x12_78703, double y02_78704, double y12_78705, Value P14_78697) { Globals& G = *now_; 
return ({ const Value t192365 = P14_78697; ({ const Value t192366[] = {({ const Value t192367[] = {Value(x02_78702), Value(y02_78704), Value((x12_78703 - x02_78702)), Value((y12_78705 - y02_78704)), Value(0.6)}; call(G.rr_3402, undefined, t192367, uint32_t(5)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t192365, NM(156), SITE(121096), t192366, uint32_t(4)); }); });
}
// F6 115787
Value f13392(double d_78985) { Globals& G = *now_; 
return ({ const Value t194097[] = {glue({TX(2313), Value((67.4 - d_78985)), TX(11330), Value((67.4 - d_78985)), TX(11331), Value((67.2 - d_78985)), TX(11332), Value((65.4 - d_78985)), TX(11333), Value((65.2 - d_78985)), TX(11334), Value((65.4 - d_78985)), TX(2312), Value((86.0 + d_78985)), TX(25), Value((65.6 - d_78985)), TX(183), Value((88.6 + d_78985)), TX(11335), Value((89.0 + d_78985)), TX(8068), Value((89.2 + d_78985)), TX(11336), Value((89.0 + d_78985)), TX(25), Value((82.6 + d_78985)), TX(183), Value((87.4 + d_78985)), TX(25), Value((83.6 + d_78985)), TX(11337), Value((83.7 + d_78985)), TX(10382), Value((84.3 + d_78985)), TX(8189), Value((84.4 + d_78985)), TX(2344), Value((84.4 + d_78985))})}; call(G.sym_3368, undefined, t194097, uint32_t(1)); });
}
// function 117710
Value w13453(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79475 = c.fn->held_()[0];   
(void)({ const Value t197568[] = {P14_79475, G.T55r_3458, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint2_3323, undefined, t197568, uint32_t(6)); });
(void)({ const Value t197569[] = {P14_79475, ({ const Value t197570[] = {TX(12033)}; call(G.half2_3316, undefined, t197570, uint32_t(1)); }), ({ const Value t197571[] = {TX(12034)}; call(G.half2_3316, undefined, t197571, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane5_3325, undefined, t197569, uint32_t(5)); });
(void)({ const Value t197572 = P14_79475; ({ const Value t197573[] = {({ const Value t197574[] = {TX(12035)}; call(G.half2_3316, undefined, t197574, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)}), Value(0.75)}; invoke(t197572, NM(154), SITE(123094), t197573, uint32_t(3)); }); });
for (Walk t197575(listed({Value((-30.0)), Value(30.0)})); t197575.next();) { Value x_79477 = t197575.now();
(void)({ const Value t197576 = P14_79475; ({ const Value t197577[] = {({ const Value t197578[] = {glue({Value((num(x_79477) - 10.0)), TX(12036), Value((num(x_79477) - 8.6)), TX(12037), Value((num(x_79477) - 5.0)), TX(12038), add(x_79477, Value(5.0)), TX(12038), add(x_79477, Value(8.6)), TX(12037), add(x_79477, Value(10.0)), TX(12039)})}; call(G.shut_3318, undefined, t197578, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t197576, NM(169), SITE(123095), t197577, uint32_t(3)); }); });
}
for (Walk t197579(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t197579.next();) { Value y_79478 = t197579.now();
(void)({ const Value t197580 = P14_79475; ({ const Value t197581[] = {({ const Value t197582[] = {glue({TX(8615), add(y_79478, Value(0.4)), TX(183), Value((56.0 - ((num(y_79478) - 95.0) * 0.44))), TX(25), y_79478})}; call(G.arch_3317, undefined, t197582, uint32_t(1)); }), Value(0.2), TX(2318), Value(0.3)}; invoke(t197580, NM(156), SITE(123096), t197581, uint32_t(4)); }); });
}
(void)({ const Value t197583 = P14_79475; ({ const Value t197584[] = {({ const Value t197585[] = {TX(12040)}; call(G.half2_3316, undefined, t197585, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t197583, NM(156), SITE(123097), t197584, uint32_t(4)); }); });
(void)({ const Value t197586 = P14_79475; ({ const Value t197587[] = {({ const Value t197588[] = {TX(12041)}; call(G.run4_3319, undefined, t197588, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.95)}; invoke(t197586, NM(156), SITE(123098), t197587, uint32_t(4)); }); });
(void)({ const Value t197589 = P14_79475; ({ const Value t197590[] = {({ const Value t197591[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov2_3320, undefined, t197591, uint32_t(4)); }), TX(1408)}; invoke(t197589, NM(154), SITE(123099), t197590, uint32_t(2)); }); });
(void)({ const Value t197592 = P14_79475; ({ const Value t197593[] = {({ const Value t197594[] = {TX(12042)}; call(G.half2_3316, undefined, t197594, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.26)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t197592, NM(192), SITE(123100), t197593, uint32_t(4)); }); });
(void)({ const Value t197595 = P14_79475; ({ const Value t197596[] = {({ const Value t197597[] = {TX(12043)}; call(G.half2_3316, undefined, t197597, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1400), Value(0.26)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t197595, NM(192), SITE(123101), t197596, uint32_t(4)); }); });
(void)({ const Value t197598 = P14_79475; ({ const Value t197599[] = {({ const Value t197600[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov2_3320, undefined, t197600, uint32_t(3)); }), TX(1408), Value(0.8)}; invoke(t197598, NM(154), SITE(123102), t197599, uint32_t(3)); }); });
(void)({ const Value t197601 = P14_79475; ({ const Value t197602[] = {({ const Value t197603[] = {TX(12044)}; call(G.run4_3319, undefined, t197603, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t197601, NM(1709), SITE(123103), t197602, uint32_t(4)); }); });
return undefined;
}
// top 118620
Value w13484(const Call& c) { (void)c;     Value P14_79663 = c[0]; 
return (truthy(get(get(P14_79663, NM(80), SITE(123692)), NM(1025), SITE(123693))) ? TX(2349) : TX(1430));
}
// d 119698
Value f13570(double e_80194, double w_80195, Value k_80196, double o_80197, Value P14_80185, double b_80191, double c2_80192, Value L2_80186, double a2_80190, double y_80188) { Globals& G = *now_; 
return ({ const Value t201369 = P14_80185; ({ const Value t201370[] = {glue({TX(2295), ({ const Value t201371[] = {Value((b_80191 - e_80194))}; call(G.N5_3479, undefined, t201371, uint32_t(1)); }), TX(8004), ({ const Value t201372[] = {Value(((((b_80191 + c2_80192) / 2.0) + 1.0) - e_80194))}; call(G.N5_3479, undefined, t201372, uint32_t(1)); }), TX(25), ({ const Value t201373[] = {Value((num(L2_80186) * 0.45))}; call(G.N5_3479, undefined, t201373, uint32_t(1)); }), TX(183), ({ const Value t201374[] = {Value((c2_80192 - e_80194))}; call(G.N5_3479, undefined, t201374, uint32_t(1)); }), TX(25), ({ const Value t201375[] = {Value(((num(L2_80186) - 36.0) - e_80194))}; call(G.N5_3479, undefined, t201375, uint32_t(1)); }), TX(2296), ({ const Value t201376[] = {Value(((a2_80190 - 1.4) - e_80194))}; call(G.N5_3479, undefined, t201376, uint32_t(1)); }), TX(25), ({ const Value t201377[] = {Value(((num(L2_80186) - 35.0) - e_80194))}; call(G.N5_3479, undefined, t201377, uint32_t(1)); }), TX(2296), ({ const Value t201378[] = {Value(((a2_80190 - 2.0) - e_80194))}; call(G.N5_3479, undefined, t201378, uint32_t(1)); }), TX(25), ({ const Value t201379[] = {Value(((y_80188 - 2.0) - e_80194))}; call(G.N5_3479, undefined, t201379, uint32_t(1)); }), TX(8002), ({ const Value t201380[] = {Value((a2_80190 * 0.5))}; call(G.N5_3479, undefined, t201380, uint32_t(1)); }), TX(25), ({ const Value t201381[] = {Value((y_80188 - e_80194))}; call(G.N5_3479, undefined, t201381, uint32_t(1)); }), TX(2344), ({ const Value t201382[] = {Value((y_80188 - e_80194))}; call(G.N5_3479, undefined, t201382, uint32_t(1)); })}), Value(w_80195), k_80196, Value(o_80197)}; invoke(t201369, NM(1709), SITE(124251), t201370, uint32_t(4)); }); });
}
// function 120498
Value w13660(const Call& c) { (void)c;     Value a2_80479 = c[0]; Value b_80480 = c[1]; 
return Value(({ Value t202267 = get(b_80480, NM(305), SITE(125121)); (num(t202267) - num(get(a2_80479, NM(305), SITE(125122)))); }));
}
// run9 120592
Value w13671(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q_80547 = c.fn->held_()[0]; const Value s2_80534 = c.fn->held_()[1]; const Value T4_80538 = c.fn->held_()[2]; const Value side7_80546 = c.fn->held_()[3]; const Value w_80531 = c.fn->held_()[4]; const Value E2_80539 = c.fn->held_()[5]; const Value hall2_80543 = c.fn->held_()[6];  Value S37_80551 = c[0]; Value z_80552 = c[1]; Value H5_80553 = c[2]; Value X_80554 = c[3]; Value d_80555 = c[4]; Value j_80556 = c[5]; Value off3_80557 = c[6]; Value a0_80558 = c[7]; Value b0_80559 = c[8]; 
{ double e_80560 = 0.0;
for (; ({ double t202404 = e_80560; less(Value(t202404), get(S37_80551, NM(86), SITE(125239)), 0); }); (e_80560 = (e_80560 + 1.0))) {
{
double C3_80561 = (num(X_80554) - ({ double t202405 = (num(d_80555) * e_80560); (t202405 * num(get(S37_80551, NM(143), SITE(125240)))); })); double x02_80562 = (C3_80561 - (num(get(S37_80551, NM(11), SITE(125241))) / 2.0)); double x12_80563 = (C3_80561 + (num(get(S37_80551, NM(11), SITE(125242))) / 2.0));
if ((less(Value(x02_80562), a0_80558, 0) || less(Value(x12_80563), b0_80559, 1))) {
continue;
}
Value f3_80564 = ({ const Value t202406 = Q_80547; ({ const Value t202407[] = {Value((less(d_80555, Value(0.0), 1) ? x12_80563 : x02_80562))}; invoke(t202406, NM(81), SITE(125243), t202407, uint32_t(1)); }); }); Value r_80565 = ({ const Value t202408 = Q_80547; ({ const Value t202409[] = {Value((less(d_80555, Value(0.0), 1) ? x02_80562 : x12_80563))}; invoke(t202408, NM(81), SITE(125244), t202409, uint32_t(1)); }); });
if (((Jmax(num(f3_80564), num(r_80565)) < (num(s2_80534) - 30.0)) || less(Value(Jmin(num(f3_80564), num(r_80565))), add(s2_80534, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t202410 = self; ({ const Value t202411[] = {S37_80551, f13672(f3_80564, T4_80538, side7_80546, z_80552, w_80531, off3_80557, E2_80539, H5_80553), f13672(r_80565, T4_80538, side7_80546, z_80552, w_80531, off3_80557, E2_80539, H5_80553), Value(e_80560), j_80556, Value((truthy(hall2_80543) ? 8.0 : 0.0))}; invoke(t202410, NM(2487), SITE(125245), t202411, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 120637
Value w13679(const Call& c) { (void)c;     Value c2_80636 = c[0]; 
return Value((num(c2_80636) / 255.0));
}
// P14 121037
Value f13717(Value X_80892, Value o_80893, Value u_80894, Value v_80895, Value c2_80896, Value a2_80897, Value T4_80886, Box* n3_80889, Value eye3_80887, Value F6_80888, Value w_80885, Value dark4_80881) { 
Value e_80898 = ({ const Value t203097 = T4_80886; ({ const Value t203098[] = {X_80892, Value(object())}; invoke(t203097, NM(6), SITE(125732), t203098, uint32_t(2)); }); }); double i_80899 = (num(n3_80889->v) * 9.0);
(void)({ const double t203101 = ({ Value t203100 = ({ Value t203099 = get(e_80898, NM(0), SITE(125733)); add(t203099, Value((std::cos(num(get(e_80898, NM(100), SITE(125734)))) * num(o_80893)))); }); (num(t203100) - num(element(eye3_80887, 0.0))); }); put(F6_80888, Value(i_80899), Value(t203101)); t203101; });
(void)({ const double t203105 = ({ Value t203104 = add(({ const Value t203102 = w_80885; ({ const Value t203103[] = {X_80892}; invoke(t203102, NM(338), SITE(125735), t203103, uint32_t(1)); }); }), Value(0.2)); (num(t203104) - num(element(eye3_80887, 1.0))); }); put(F6_80888, Value((i_80899 + 1.0)), Value(t203105)); t203105; });
(void)({ const double t203108 = ({ Value t203107 = ({ Value t203106 = get(e_80898, NM(74), SITE(125736)); add(t203106, Value((std::sin(num(get(e_80898, NM(100), SITE(125737)))) * num(o_80893)))); }); (num(t203107) - num(element(eye3_80887, 2.0))); }); put(F6_80888, Value((i_80899 + 2.0)), Value(t203108)); t203108; });
(void)({ const Value t203109 = u_80894; put(F6_80888, Value((i_80899 + 3.0)), t203109); t203109; });
(void)({ const Value t203110 = v_80895; put(F6_80888, Value((i_80899 + 4.0)), t203110); t203110; });
{ double k_80900 = 0.0;
for (; (k_80900 < 3.0); (k_80900 = (k_80900 + 1.0))) {
(void)({ double t203113 = ((i_80899 + 5.0) + k_80900); ({ const double t203112 = (num(element(c2_80896, k_80900)) / 255.0); put(F6_80888, Value(t203113), Value(t203112)); t203112; }); });
} }
(void)({ const double t203114 = (num(a2_80897) * num(dark4_80881)); put(F6_80888, Value((i_80899 + 8.0)), Value(t203114)); t203114; });
(n3_80889->v = Value((num(n3_80889->v) + 1.0)));
return undefined;
}
// function 122241
Value w13807(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_81506 = c.fn->held_()[0]; const Value back4_81518 = c.fn->held_()[1];  Value q2_81580 = c[0]; 
return Value(({ Value t205292 = ({ Value t205291 = get(q2_81580, NM(81), SITE(127731)); add(t205291, Value(G.PIECE_3101)); }); less(t205292, Value(((num(s2_81506) - num(back4_81518)) - 4.0)), 1); }));
}
// on 123088
Value w13903(const Call& c) { Globals& G = *now_; (void)c;     Value p_82038 = c[0]; Value v_82039 = c[1]; 
(void)({ const Value t206172 = p_82038; ({ const Value t206173[] = {get(v_82039, NM(867), SITE(128528)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(252)}; invoke(t206172, NM(2380), SITE(128529), t206173, uint32_t(5)); }); });
(void)({ const Value t206174 = p_82038; ({ const Value t206175[] = {get(G.U_107, NM(86), SITE(128530)), Value((-1.2)), Value(3.2), Value(1.2), TX(12681)}; invoke(t206174, NM(3037), SITE(128531), t206175, uint32_t(5)); }); });
(void)({ const Value t206176 = p_82038; ({ const Value t206177[] = {get(v_82039, NM(57), SITE(128532)), Value(7.4), Value((-0.6)), Value(3.2), TX(252)}; invoke(t206176, NM(2380), SITE(128533), t206177, uint32_t(5)); }); });
return undefined;
}
// function 123271
Value w13925(const Call& c) { (void)c;   const Value dial_82106 = c.fn->held_()[0]; Box* best2_82114 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_82109 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_82115 = c[0]; Value j_82116 = c[1]; 
double d_82117 = ({ double t206303 = ({ Value t206301 = get(c3_82115, NM(0), SITE(128648)); (num(t206301) - num(element(dial_82106, 0.0))); }); Jhypot(t206303, ({ Value t206302 = get(c3_82115, NM(33), SITE(128649)); (num(t206302) - num(element(dial_82106, 1.0))); })); });
if (truthy(({ const Value t206307 = ({ const Value t206305 = ({ const Value t206304 = get(c3_82115, NM(1852), SITE(128650)); truthy(t206304) ? t206304 : Value((equal(get(c3_82115, NM(107), SITE(128651)), TX(12706)) && less(get(c3_82115, NM(32), SITE(128652)), Value(9.0), 1))); }); !truthy(t206305) ? t206305 : Value(less(Value(d_82117), best2_82114->v, 0)); }); !truthy(t206307) ? t206307 : Value(less(Value(d_82117), ({ const Value t206306 = get(c3_82115, NM(97), SITE(128653)); truthy(t206306) ? t206306 : Value((num(get(c3_82115, NM(32), SITE(128654))) / 2.0)); }), 0)); }))) {
{
(void)(best2_82114->v = Value(d_82117));
(void)(n3_82109->v = j_82116);
}
}
return undefined;
}
// set 123290
Value w13927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_82119 = c[0]; Value spec_82120 = c[1]; Value t206313 = c[2]; if (t206313.undef()) t206313 = Value(1.0); Value limiter_82121 = t206313; Value C3_82122 = c[3]; 
Value key7_82123 = ({ const Value t206320 = listed({car3_82119, ({ Value t206315; t206315 = ({ const Value t206316 = spec_82120; if (t206316.none()) goto L206314; get(t206316, NM(1749), SITE(128659)); }); L206314: t206315; }), limiter_82121, ({ Value t206318; t206318 = ({ const Value t206319 = spec_82120; if (t206319.none()) goto L206317; get(t206319, NM(2166), SITE(128660)); }); L206317: t206318; })}); invoke(t206320, NM(42), SITE(128661), nullptr, uint32_t(0)); });
if (equal(key7_82123, get(self, NM(167), SITE(128662)))) {
return undefined;
}
(void)({ const Value t206321 = key7_82123; set(self, NM(167), t206321, SITE(128663)); t206321; });
(void)({ const Value t206322 = car3_82119; set(self, NM(898), t206322, SITE(128664)); t206322; });
(void)({ const Value t206324 = ({ const Value t206323 = spec_82120; truthy(t206323) ? t206323 : Value(object()); }); set(self, NM(2072), t206324, SITE(128665)); t206324; });
Value red_82124 = ({ const Value t206329 = ({ const Value t206328 = ({ Value t206326; t206326 = ({ const Value t206327 = spec_82120; if (t206327.none()) goto L206325; get(t206327, NM(1749), SITE(128666)); }); L206325: t206326; }); truthy(t206328) ? t206328 : Value(6500.0); }); set(self, NM(1067), t206329, SITE(128667)); t206329; });
(void)({ const double t206330 = 1.0; set(self, NM(1313), Value(t206330), SITE(128668)); t206330; });
(void)({ const double t206331 = 0.0; set(self, NM(2412), Value(t206331), SITE(128669)); t206331; });
(void)({ const Value t206333 = ({ const Value t206332[] = {car3_82119}; call(G.norm2_3628, undefined, t206332, uint32_t(1)); }); set(self, NM(190), t206333, SITE(128670)); t206333; });
if (truthy(get(self, NM(1115), SITE(128671)))) {
{
Value D9_82125 = ({ const Value t206334 = self; ({ const Value t206335[] = {car3_82119, C3_82122}; invoke(t206334, NM(1115), SITE(128672), t206335, uint32_t(2)); }); }); Value n3_82126 = get(D9_82125, NM(881), SITE(128673)); Value gone2_82127 = element(get(self, NM(190), SITE(128674)), n3_82126); Value small9_82128 = ({ const Value t206336 = get(self, NM(190), SITE(128675)); ({ const Value t206337[] = {Value(function(w13928, "", 1, {gone2_82127}, 2))}; invoke(t206336, NM(475), SITE(128676), t206337, uint32_t(1)); }); });
if ((equal(({ Value t206339; t206339 = ({ const Value t206340 = gone2_82127; if (t206340.none()) goto L206338; get(t206340, NM(107), SITE(128677)); }); L206338: t206339; }), TX(4722)) && less(small9_82128, Value(0.0), 3))) {
{
const Value t206341 = element(get(self, NM(190), SITE(128678)), small9_82128); needObject(t206341); Value x_82130 = get(t206341, NM(0), SITE(128679)); Value y_82131 = get(t206341, NM(33), SITE(128680)); Value Y_82132 = get(t206341, NM(198), SITE(128681)); Value r_82133 = get(t206341, NM(97), SITE(128682));
(void)({ Value t206344 = get(self, NM(190), SITE(128685)); ({ const Value t206343 = ({ Obj* t206342 = object(8); copyInto(t206342, gone2_82127); t206342->put(NM(0), x_82130); t206342->put(NM(33), y_82131); t206342->put(NM(198), Y_82132); t206342->put(NM(97), r_82133); t206342->put(NM(2924), listed({element(get(gone2_82127, NM(2924), SITE(128683)), 0.0), Value(40.0), element(get(gone2_82127, NM(2924), SITE(128684)), 2.0), Value(40.0)})); t206342->put(NM(2463), Value(0.0)); t206342->put(NM(710), Value(0.0)); Value{t206342}; }); put(t206344, small9_82128, t206343); t206343; }); });
}
}
(void)({ const Value t206347 = ({ const Value t206345 = get(self, NM(190), SITE(128686)); ({ const Value t206346[] = {Value(function(w13929, "", 2, {n3_82126, D9_82125}, 2))}; invoke(t206345, NM(4), SITE(128687), t206346, uint32_t(1)); }); }); set(self, NM(190), t206347, SITE(128688)); t206347; });
}
}
(void)({ const Value t206350 = ({ const Value t206348 = get(self, NM(190), SITE(128689)); ({ const Value t206349[] = {Value(function(w13930, "", 1, {}, 2))}; invoke(t206348, NM(8), SITE(128690), t206349, uint32_t(1)); }); }); set(self, NM(180), t206350, SITE(128691)); t206350; });
(void)({ const double t206351 = (std::ceil(((num(red_82124) * 1.09) / 1000.0)) * 1000.0); set(self, NM(38), Value(t206351), SITE(128692)); t206351; });
for (Walk t206352(get(self, NM(190), SITE(128693))); t206352.next();) { Value c2_82137 = t206352.now();
{
(void)({ const double t206354 = ({ const double t206353 = 0.0; set(c2_82137, NM(951), Value(t206353), SITE(128694)); t206353; }); set(c2_82137, NM(3121), Value(t206354), SITE(128695)); t206354; });
if (equal(get(c2_82137, NM(107), SITE(128696)), TX(4721))) {
{
Value top2_82138 = get(c2_82137, NM(252), SITE(128697)); Value major_82139 = ({ const Value t206355 = get(c2_82137, NM(2452), SITE(128698)); truthy(t206355) ? t206355 : Value(1000.0); });
double need3_82140 = ((num(red_82124) * Jmax(1.0, Jmin(num(limiter_82121), 1.2))) * 1.015);
if (less(Value(need3_82140), top2_82138, 1)) {
{
(void)(top2_82138 = Value(({ double t206356 = std::ceil(((need3_82140 * 1.02) / num(major_82139))); (t206356 * num(major_82139)); })));
(void)({ const Value t206357 = null; set(c2_82137, NM(303), t206357, SITE(128699)); t206357; });
}
}
if (less(red_82124, Value((num(top2_82138) * 0.5)), 0)) {
(void)(top2_82138 = Value(({ double t206360 = (num(major_82139) * 2.0); Jmax(t206360, ({ double t206359 = std::ceil(({ double t206358 = (num(red_82124) * 1.3); (t206358 / num(major_82139)); })); (t206359 * num(major_82139)); })); })));
}
while ((({ Value t206361 = top2_82138; (num(t206361) / num(major_82139)); }) > 17.0)) {
(void)(major_82139 = Value((num(major_82139) * 2.0)));
}
(void)({ const Value t206362 = global(NM(2), SITE(128700)); ({ const Value t206363[] = {c2_82137, made(SHAPE(1968), {top2_82138, Value(0.0), major_82139, ({ const Value t206364 = get(c2_82137, NM(2433), SITE(128701)); truthy(t206364) ? t206364 : Value(1000.0); }), red_82124})}; invoke(t206362, NM(400), SITE(128702), t206363, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t206365 = self; invoke(t206365, NM(830), SITE(128703), nullptr, uint32_t(0)); });
return undefined;
}
// function 123335
Value w13932(const Call& c) { (void)c;     Value c2_82148 = c[0]; 
return Value(equal(get(c2_82148, NM(107), SITE(128734)), TX(4722)));
}
// lcd 123546
Value w13951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82284 = c[0]; Value c2_82285 = c[1]; Value ink_82286 = c[2]; Value on13_82287 = c[3]; 
const Value t206705 = c2_82285; needObject(t206705); Value X_82288 = get(t206705, NM(0), SITE(129016)); Value Y_82289 = get(t206705, NM(198), SITE(129017)); Value w_82290 = get(t206705, NM(32), SITE(129018)); Value h4_82291 = get(t206705, NM(155), SITE(129019));
(void)({ const Value t206706 = p_82284; ({ const Value t206707[] = {Value((num(X_82288) - (num(w_82290) / 2.0))), Value((num(Y_82289) - (num(h4_82291) / 2.0))), w_82290, h4_82291, Value(0.3), (truthy(get(c2_82285, NM(180), SITE(129023))) ? ({ const Value t206708[] = {get(c2_82285, NM(1467), SITE(129020))}; call(ink_82286, undefined, t206708, uint32_t(1)); }) : (truthy(on13_82287) ? ({ const Value t206709[] = {get(c2_82285, NM(1467), SITE(129021)), get(c2_82285, NM(3126), SITE(129022))}; call(ink_82286, undefined, t206709, uint32_t(2)); }) : ({ const Value t206710[] = {TX(12732)}; call(ink_82286, undefined, t206710, uint32_t(1)); })))}; invoke(t206706, NM(204), SITE(129024), t206707, uint32_t(6)); }); });
(void)({ Value t206713 = get(p_82284, NM(0), SITE(129025)); ({ const Value t206712 = ({ const Value t206711[] = {TX(4778)}; call(ink_82286, undefined, t206711, uint32_t(1)); }); set(t206713, NM(131), t206712, SITE(129026)); t206712; }); });
(void)({ const double t206714 = 0.2; set(get(p_82284, NM(0), SITE(129027)), NM(135), Value(t206714), SITE(129028)); t206714; });
(void)({ const Value t206715 = get(p_82284, NM(0), SITE(129029)); invoke(t206715, NM(136), SITE(129030), nullptr, uint32_t(0)); });
(void)({ const Value t206719 = (truthy(get(c2_82285, NM(180), SITE(129033))) ? ({ const Value t206716[] = {({ const Value t206717[] = {get(c2_82285, NM(180), SITE(129031))}; call(G.rgb5_3601, undefined, t206717, uint32_t(1)); })}; call(G.css5_3602, undefined, t206716, uint32_t(1)); }) : ({ const Value t206718[] = {get(c2_82285, NM(3132), SITE(129032))}; call(ink_82286, undefined, t206718, uint32_t(1)); })); set(c2_82285, NM(199), t206719, SITE(129034)); t206719; });
return undefined;
}
// function 124661
Value w14064(const Call& c) { (void)c;   const double w_82798 = num(c.fn->held_()[0]);  const Value t208359 = listOf(c[0]); Value u_82799 = element(t208359, 0.0); Value v_82800 = element(t208359, 1.0); 
return listed({Value((num(u_82799) - (w_82798 * 0.16))), add(v_82800, Value((w_82798 * 0.16)))});
}
// function 125307
Value w14102(const Call& c) { (void)c;   Box* u_82926 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t209150 = listOf(c[0]); Value a2_82927 = element(t209150, 0.0); Value b_82928 = element(t209150, 1.0); 
return listed({add(u_82926->v, a2_82927), add(Value(((-28.0) - ((num(u_82926->v) - 46.0) * 0.12))), b_82928)});
}
// constructor 125485
Value w14115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t209334[] = {call(G.sheet6_3667, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t209334, uint32_t(1), fresh); });
(void)({ Value t209336 = get(self, NM(81), SITE(130516)); ({ const Value t209335 = Value(function(w14116, "", 0, {}, 2)); set(t209336, NM(2400), t209335, SITE(130517)); t209335; }); });
return self;
}
// lying 126058
Value w14218(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying2_3717;
}
// function 126360
Value w14275(const Call& c) { (void)c;   const Value s2_83328 = c.fn->held_()[0];  Value p2_83337 = c[0]; 
(void)({ const Value t210103 = p2_83337; ({ const Value t210104[] = {TX(13016), ({ const Value t210105 = get(s2_83328, NM(510), SITE(131170)); truthy(t210105) ? t210105 : TX(6341); })}; invoke(t210103, NM(755), SITE(131171), t210104, uint32_t(2)); }); });
(void)({ const Value t210106 = p2_83337; ({ const Value t210107[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(2416), Value(0.01)}; invoke(t210106, NM(156), SITE(131172), t210107, uint32_t(3)); }); });
return undefined;
}
// drainer 126916
Value w14339(const Call& c) { (void)c;     Value p_83553 = c[0]; Value t_83554 = c[1]; 
(void)({ const Value t210854 = p_83553; ({ const Value t210855[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t210854, NM(281), SITE(131573), t210855, uint32_t(3)); }); });
for (Walk t210856(listed({Value((-1.0)), Value(1.0)})); t210856.next();) { Value d_83555 = t210856.now();
(void)({ const Value t210857 = p_83553; ({ const Value t210858[] = {Value((num(d_83555) * 0.24)), Value(0.04), Value(0.04), TX(197)}; invoke(t210857, NM(80), SITE(131574), t210858, uint32_t(4)); }); });
}
(void)({ const Value t210859 = p_83553; ({ const Value t210860[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t210861 = p_83553; ({ const Value t210862[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(13159)}), listed({Value(0.4), TX(13039)}), listed({Value(1.0), TX(13160)})}; invoke(t210861, NM(192), SITE(131575), t210862, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t210859, NM(97), SITE(131576), t210860, uint32_t(7)); }); });
(void)({ const Value t210863 = p_83553; ({ const Value t210864[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4018)}; invoke(t210863, NM(97), SITE(131577), t210864, uint32_t(5)); }); });
(void)({ const Value t210865 = p_83553; ({ const Value t210866[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(2404)}; invoke(t210865, NM(571), SITE(131578), t210866, uint32_t(2)); }); });
return undefined;
}
// pen6 127127
Value w14367(const Call& c) { Globals& G = *now_; (void)c;     Value x_83604 = c[0]; Value k_83605 = c[1]; 
return ({ const Value t210961[] = {x_83604, k_83605}; construct(G.Pen4_3708, t210961, uint32_t(2)); });
}
// smooth2 127607
Value w14416(const Call& c) { (void)c;     Value T4_83835 = c[0]; Value i_83836 = c[1]; Value f3_83837 = c[2]; 
double n3_83838 = (num(lengthOf(T4_83835, SITE(131920))) - 1.0); Value b_83839 = element(T4_83835, i_83836); Value c2_83840 = element(T4_83835, Jmin(n3_83838, num(add(i_83836, Value(1.0))))); Value a2_83841 = (truthy(i_83836) ? element(T4_83835, (num(i_83836) - 1.0)) : b_83839); Value d_83842 = element(T4_83835, Jmin(n3_83838, num(add(i_83836, Value(2.0)))));
return add(b_83839, Value(({ double t211378 = (0.5 * num(f3_83837)); (t211378 * ({ double t211377 = (num(c2_83840) - num(a2_83841)); (t211377 + (num(f3_83837) * ({ double t211376 = (({ double t211375 = ({ double t211374 = (2.0 * num(a2_83841)); (t211374 - (5.0 * num(b_83839))); }); (t211375 + (4.0 * num(c2_83840))); }) - num(d_83842)); (t211376 + (num(f3_83837) * (num(add(Value((3.0 * (num(b_83839) - num(c2_83840)))), d_83842)) - num(a2_83841)))); }))); })); })));
}
// hot 127752
Value w14434(const Call& c) { Globals& G = *now_; (void)c;     Value o_83894 = c[0]; Value u_83895 = c[1]; 
(void)({ const Value t211498[] = {o_83894, Value(G.STAND2_3829), Value((-7.0)), Value((-4.0)), TX(490), TX(490)}; call(G.pose2_3845, undefined, t211498, uint32_t(6)); });
(void)({ const Value t211499 = o_83894; const Value t211500 = Value(9.0); const Value t211501 = element(t211499, t211500); const Value t211502 = add(t211501, Value(0.14)); put(t211499, t211500, t211502); t211502; });
(void)({ const Value t211503 = o_83894; const Value t211504 = Value(10.0); const Value t211505 = element(t211503, t211504); const Value t211506 = add(t211505, Value((0.1 * std::sin(((num(u_83895) * G.TAU60_3804) * 3.2))))); put(t211503, t211504, t211506); t211506; });
return undefined;
}
// call2 128333
Value w14467(const Call& c) { (void)c;     Value f3_84015 = c[0]; 
return made(SHAPE(1994), {TX(716), f3_84015});
}
// setCar 128407
Value w14477(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84048 = c[0]; Value car3_84049 = c[1]; 
(void)({ const Value t211897 = i_84048; set(self, NM(877), t211897, SITE(132164)); t211897; });
(void)(i_84048 = ({ const Value t211898[] = {i_84048}; call(G.bodyOf_158, undefined, t211898, uint32_t(1)); }));
(void)({ const Value t211899 = i_84048; set(self, NM(78), t211899, SITE(132165)); t211899; });
(void)({ const Value t211901 = ({ const Value t211900 = car3_84049; truthy(t211900) ? t211900 : Value(object()); }); set(self, NM(3178), t211901, SITE(132166)); t211901; });
Value c2_84050 = ({ const Value t211904 = ({ const Value t211903 = ({ Value t211902 = G.CARS2_3814; element(t211902, i_84048); }); truthy(t211903) ? t211903 : element(G.CARS2_3814, 0.0); }); set(self, NM(99), t211904, SITE(132167)); t211904; }); Value a2_84051 = ({ const Value t211906 = ({ Value t211905 = G.ART_1119; element(t211905, i_84048); }); truthy(t211906) ? t211906 : element(G.ART_1119, 0.0); }); Value ax2_84052 = get(a2_84051, NM(552), SITE(132168)); Value last3_84053 = element(ax2_84052, (num(lengthOf(ax2_84052, SITE(132169))) - 1.0));
(void)({ const Value t211907 = get(c2_84050, NM(9), SITE(132170)); set(self, NM(9), t211907, SITE(132171)); t211907; });
(void)({ const Value t211910 = made(SHAPE(1998), {get(a2_84051, NM(509), SITE(132172)), get(a2_84051, NM(507), SITE(132173)), get(a2_84051, NM(338), SITE(132174)), Value(0.0), get(last3_84053, NM(0), SITE(132175)), get(element(ax2_84052, 0.0), NM(97), SITE(132176)), get(last3_84053, NM(97), SITE(132177)), get(a2_84051, NM(1018), SITE(132178)), get(a2_84051, NM(1689), SITE(132179)), ({ const Value t211908 = get(a2_84051, NM(735), SITE(132180)); truthy(t211908) ? t211908 : Value(0.0); }), ({ const Value t211909 = get(a2_84051, NM(1740), SITE(132181)); truthy(t211909) ? t211909 : get(a2_84051, NM(507), SITE(132182)); })}); set(self, NM(2927), t211910, SITE(132183)); t211910; });
(void)({ const double t211911 = 0.0; set(self, NM(971), Value(t211911), SITE(132184)); t211911; });
(void)({ const double t211913 = ({ const double t211912 = 0.0; set(self, NM(3163), Value(t211912), SITE(132185)); t211912; }); set(self, NM(1723), Value(t211913), SITE(132186)); t211913; });
(void)({ const Value t211914 = (equal(get(c2_84050, NM(9), SITE(132189)), TX(7982)) ? Value(((-num(get(a2_84051, NM(509), SITE(132187)))) * 0.85)) : get(last3_84053, NM(0), SITE(132188))); set(self, NM(1087), t211914, SITE(132190)); t211914; });
(void)({ const Value t211915 = listed({get(get(a2_84051, NM(512), SITE(132191)), NM(0), SITE(132192)), get(get(a2_84051, NM(512), SITE(132193)), NM(33), SITE(132194))}); set(self, NM(512), t211915, SITE(132195)); t211915; });
(void)({ const Value t211916 = (truthy(get(a2_84051, NM(826), SITE(132202))) ? listed({get(get(a2_84051, NM(826), SITE(132196)), NM(297), SITE(132197)), get(get(a2_84051, NM(826), SITE(132198)), NM(597), SITE(132199)), get(c2_84050, NM(503), SITE(132200)), get(c2_84050, NM(38), SITE(132201))}) : null); set(self, NM(826), t211916, SITE(132203)); t211916; });
(void)({ const Value t211918 = ({ const Value t211917[] = {i_84048}; call(G.leafOf_3816, undefined, t211917, uint32_t(1)); }); set(self, NM(841), t211918, SITE(132204)); t211918; });
if (truthy(({ const Value t211920 = ({ const Value t211919 = get(self, NM(841), SITE(132205)); !truthy(t211919) ? t211919 : get(self, NM(826), SITE(132206)); }); !truthy(t211920) ? t211920 : Value((equal(get(c2_84050, NM(892), SITE(132207)), TX(668)) || equal(get(c2_84050, NM(892), SITE(132208)), TX(6440)))); }))) {
{
(void)({ Value t211922 = get(self, NM(826), SITE(132211)); ({ const Value t211921 = get(get(self, NM(841), SITE(132209)), NM(503), SITE(132210)); put(t211922, Value(2.0), t211921); t211921; }); });
(void)({ Value t211924 = get(self, NM(826), SITE(132214)); ({ const Value t211923 = get(get(self, NM(841), SITE(132212)), NM(38), SITE(132213)); put(t211924, Value(3.0), t211923); t211923; }); });
}
}
Value end_84054 = (truthy(({ const Value t211926 = car3_84049; !truthy(t211926) ? t211926 : get(car3_84049, NM(1405), SITE(132219)); })) ? ({ Value t211925 = get(get(car3_84049, NM(1405), SITE(132215)), NM(1668), SITE(132216)); add(t211925, get(get(car3_84049, NM(1405), SITE(132217)), NM(2203), SITE(132218))); }) : Value(0.0)); bool same_84055 = (({ Value t211927 = i_84048; equal(t211927, get(self, NM(3179), SITE(132220))); }) && equal(end_84054, get(self, NM(82), SITE(132221))));
(void)({ const Value t211928 = end_84054; set(self, NM(82), t211928, SITE(132222)); t211928; });
(void)({ const Value t211929 = i_84048; set(self, NM(3179), t211929, SITE(132223)); t211929; });
(void)({ const double t211934 = (truthy(({ const Value t211932 = G.FWD_3818; ({ const Value t211933[] = {i_84048}; invoke(t211932, NM(10), SITE(132225), t211933, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t211930 = G.AWD_3819; ({ const Value t211931[] = {i_84048}; invoke(t211930, NM(10), SITE(132224), t211931, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(1962), Value(t211934), SITE(132226)); t211934; });
(void)({ const Value t211937 = ({ const Value t211936 = ({ Value t211935 = G.YEAR2_3817; element(t211935, i_84048); }); truthy(t211936) ? t211936 : Value(2010.0); }); set(self, NM(368), t211937, SITE(132227)); t211937; });
(void)({ const Value t211938 = self; invoke(t211938, NM(1600), SITE(132228), nullptr, uint32_t(0)); });
if (!same_84055) {
(void)({ const Value t211939 = self; invoke(t211939, NM(1720), SITE(132229), nullptr, uint32_t(0)); });
}
(void)({ const Value t211940 = null; set(self, NM(3176), t211940, SITE(132230)); t211940; });
return undefined;
}
// wreck 129471
Value w14544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84541 = c[0]; Value ox_84542 = c[1]; Value y_84543 = c[2]; Value k_84544 = c[3]; Value c2_84545 = c[4]; Value o_84546 = c[5]; 
if (less(get(c2_84545, NM(93), SITE(133833)), Value(2.6), 0)) {
{
(void)({ const Value t213843 = self; ({ const Value t213844[] = {x_84541, ox_84542, y_84543, k_84544, c2_84545, o_84546}; invoke(t213843, NM(1738), SITE(133834), t213844, uint32_t(6)); }); });
return undefined;
}
}
Value g_84547 = get(self, NM(2927), SITE(133835)); Value q2_84548 = ({ const Value t213846 = get(({ const Value t213845 = x_84541; invoke(t213845, NM(1291), SITE(133836), nullptr, uint32_t(0)); }), NM(100), SITE(133837)); truthy(t213846) ? t213846 : Value(1.0); }); double W6_84549 = std::ceil(((({ Value t213847 = get(g_84547, NM(507), SITE(133838)); (num(t213847) - num(get(g_84547, NM(509), SITE(133839)))); }) + 1.0) * num(k_84544))); double H5_84550 = std::ceil((num(add(get(g_84547, NM(401), SITE(133840)), Value(1.0))) * num(k_84544)));
Value p_84551 = get(self, NM(3138), SITE(133841));
if (!truthy(p_84551)) {
{
(void)(p_84551 = ({ const Value t213850 = ({ const Value t213848 = global(NM(30), SITE(133842)); ({ const Value t213849[] = {TX(303)}; invoke(t213848, NM(591), SITE(133843), t213849, uint32_t(1)); }); }); set(self, NM(3138), t213850, SITE(133844)); t213850; }));
(void)({ const double t213851 = 0.0; set(p_84551, NM(107), Value(t213851), SITE(133845)); t213851; });
}
}
if ((((std::fabs(((num(get(p_84551, NM(107), SITE(133846))) / num(k_84544)) - 1.0)) > 0.004) || !equal(get(p_84551, NM(524), SITE(133847)), q2_84548)) || !equal(get(p_84551, NM(266), SITE(133848)), c2_84545))) {
{
(void)({ Value t213853 = p_84551; ({ const double t213852 = (W6_84549 * num(q2_84548)); set(t213853, NM(51), Value(t213852), SITE(133849)); t213852; }); });
(void)({ Value t213855 = p_84551; ({ const double t213854 = (H5_84550 * num(q2_84548)); set(t213855, NM(338), Value(t213854), SITE(133850)); t213854; }); });
(void)({ const Value t213856 = k_84544; set(p_84551, NM(107), t213856, SITE(133851)); t213856; });
(void)({ const Value t213857 = q2_84548; set(p_84551, NM(524), t213857, SITE(133852)); t213857; });
(void)({ const Value t213858 = c2_84545; set(p_84551, NM(266), t213858, SITE(133853)); t213858; });
Value z_84552 = ({ const Value t213859 = p_84551; ({ const Value t213860[] = {TX(304)}; invoke(t213859, NM(592), SITE(133854), t213860, uint32_t(1)); }); });
(void)({ const Value t213861 = z_84552; ({ const Value t213862[] = {q2_84548, q2_84548}; invoke(t213861, NM(128), SITE(133855), t213862, uint32_t(2)); }); });
(void)({ const Value t213863 = self; ({ const Value t213864[] = {z_84552, Value(((0.5 - num(get(g_84547, NM(509), SITE(133856)))) * num(k_84544))), Value((H5_84550 - 4.0)), k_84544, c2_84545, o_84546}; invoke(t213863, NM(1738), SITE(133857), t213864, uint32_t(6)); }); });
}
}
(void)({ const Value t213865 = x_84541; ({ const Value t213866[] = {p_84551, Value((Jround(((num(ox_84542) - ((0.5 - num(get(g_84547, NM(509), SITE(133858)))) * num(k_84544))) * num(q2_84548))) / num(q2_84548))), Value((Jround((((num(y_84543) - H5_84550) + 4.0) * num(q2_84548))) / num(q2_84548))), Value((num(get(p_84551, NM(51), SITE(133859))) / num(q2_84548))), Value((num(get(p_84551, NM(338), SITE(133860))) / num(q2_84548)))}; invoke(t213865, NM(152), SITE(133861), t213866, uint32_t(5)); }); });
return undefined;
}
// sparks 130588
Value w14617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85205 = c[0]; Value q2_85206 = c[1]; 
Value f3_85207 = get(self, NM(484), SITE(135323));
if (!truthy(({ Value t215497; t215497 = ({ const Value t215498 = f3_85207; if (t215498.none()) goto L215496; get(t215498, NM(956), SITE(135324)); }); L215496: t215497; }))) {
return undefined;
}
Value l_85208 = get(A3_85205, NM(3067), SITE(135325)); Value e_85209 = get(A3_85205, NM(772), SITE(135326));
double n3_85210 = 0.0; double mx_85211 = 0.0; double my_85212 = 0.0; double mz_85213 = 0.0;
for (Walk t215499((truthy(({ const Value t215500 = get(self, NM(1577), SITE(135331)); !truthy(t215500) ? t215500 : Value(!truthy(get(self, NM(1115), SITE(135332)))); })) ? listed({get(f3_85207, NM(956), SITE(135327)), get(get(self, NM(1577), SITE(135328)), NM(956), SITE(135329))}) : listed({get(f3_85207, NM(956), SITE(135330))}))); t215499.next();) { Value K_85214 = t215499.now();
{ double i_85215 = 0.0;
for (; ({ double t215502 = i_85215; less(Value(t215502), lengthOf(K_85214, SITE(135333)), 0); }); (void)(i_85215 = (i_85215 + 6.0))) {
{
if (!less(element(K_85214, (i_85215 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_85216 = ({ Value t215503 = element(K_85214, (i_85215 + 4.0)); (num(t215503) / num(element(K_85214, (i_85215 + 5.0)))); }); double s2_85217 = (i_85215 / 6.0); double age2_85218 = ({ Value t215504 = element(K_85214, (i_85215 + 5.0)); (num(t215504) - num(element(K_85214, (i_85215 + 4.0)))); }); double sv_85219 = ((num(({ const Value t215505[] = {Value((s2_85217 + 3.0))}; call(G.rand_3894, undefined, t215505, uint32_t(1)); })) - 0.5) * 5.0); Value z_85220 = ({ double t215510 = ((equal(get(self, NM(9), SITE(135343)), TX(2523)) ? (({ double t215507 = (num(({ const Value t215506[] = {Value(s2_85217)}; call(G.rand_3894, undefined, t215506, uint32_t(1)); })) - 0.5); (t215507 * num(get(get(self, NM(99), SITE(135334)), NM(32), SITE(135335)))); }) * 0.8) : (equal(get(self, NM(9), SITE(135342)), TX(6238)) ? (num(get(get(self, NM(99), SITE(135336)), NM(32), SITE(135337))) * 0.42) : (truthy(get(self, NM(1288), SITE(135341))) ? ({ Value t215508 = element(get(self, NM(1288), SITE(135338)), 1.0); (num(t215508) - num(get(get(self, NM(571), SITE(135339)), NM(77), SITE(135340)))); }) : ((num(({ const Value t215509[] = {Value(s2_85217)}; call(G.rand_3894, undefined, t215509, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_85219 * age2_85218) * 0.6)); add(Value(t215510), get(get(self, NM(571), SITE(135344)), NM(77), SITE(135345))); }); Value p_85221 = ({ const Value t215511 = self; ({ const Value t215512[] = {A3_85205, q2_85206, element(K_85214, i_85215), z_85220, Value(Jmax(0.02, num(element(K_85214, (i_85215 + 1.0)))))}; invoke(t215511, NM(6), SITE(135346), t215512, uint32_t(5)); }); }); Value at11_85222 = get(({ const Value t215513 = get(A3_85205, NM(1405), SITE(135347)); ({ const Value t215514[] = {({ Value t215515 = get(q2_85206, NM(6), SITE(135348)); add(t215515, element(K_85214, i_85215)); }), Value(object())}; invoke(t215513, NM(6), SITE(135349), t215514, uint32_t(2)); }); }), NM(100), SITE(135350)); double x_85223 = ({ Value t215516 = element(p_85221, 0.0); (num(t215516) - num(element(e_85209, 0.0))); }); double y_85224 = ({ Value t215517 = element(p_85221, 1.0); (num(t215517) - num(element(e_85209, 1.0))); }); double w_85225 = ({ Value t215518 = element(p_85221, 2.0); (num(t215518) - num(element(e_85209, 2.0))); }); double deep4_85226 = ({ double t215519 = (x_85223 * num(element(get(A3_85205, NM(2227), SITE(135351)), 0.0))); (t215519 + (w_85225 * num(element(get(A3_85205, NM(2227), SITE(135352)), 2.0)))); });
(void)(n3_85210 = (n3_85210 + h4_85216));
(void)(mx_85211 = ({ double t215520 = mx_85211; (t215520 + (num(element(p_85221, 0.0)) * h4_85216)); }));
(void)(my_85212 = ({ double t215521 = my_85212; (t215521 + (num(z_85220) * h4_85216)); }));
(void)(mz_85213 = ({ double t215522 = mz_85213; (t215522 + (num(element(p_85221, 2.0)) * h4_85216)); }));
if (((deep4_85226 < 0.45) || ({ Value t215523 = add(get(A3_85205, NM(3069), SITE(135353)), Value(54.0)); less(t215523, lengthOf(l_85208, SITE(135354)), 1); }))) {
continue;
}
double len_85227 = (0.014 + (0.01 * num(({ const Value t215524[] = {Value((s2_85217 + 9.0))}; call(G.rand_3894, undefined, t215524, uint32_t(1)); })))); double v_85228 = ({ Value t215527 = element(K_85214, (i_85215 + 2.0)); (num(t215527) - (num(({ const Value t215526 = ({ const Value t215525 = get(f3_85207, NM(141), SITE(135355)); truthy(t215525) ? t215525 : get(self, NM(867), SITE(135356)); }); truthy(t215526) ? t215526 : Value(0.0); })) * 0.7)); }); Value d_85229 = listed({Value(((-((std::sin(num(at11_85222)) * v_85228) + (std::cos(num(at11_85222)) * sv_85219))) * len_85227)), Value(((-num(element(K_85214, (i_85215 + 3.0)))) * len_85227)), Value((((std::cos(num(at11_85222)) * v_85228) - (std::sin(num(at11_85222)) * sv_85219)) * len_85227))}); Value c2_85230 = ((h4_85216 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_85216 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_85216 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_85231 = listed({Value((x_85223 + (num(element(d_85229, 0.0)) / 2.0))), Value((y_85224 + (num(element(d_85229, 1.0)) / 2.0))), Value((w_85225 + (num(element(d_85229, 2.0)) / 2.0)))});
Value X_85232 = listed({Value(({ double t215530 = ({ Value t215528 = element(d_85229, 1.0); (num(t215528) * num(element(m3_85231, 2.0))); }); (t215530 - ({ Value t215529 = element(d_85229, 2.0); (num(t215529) * num(element(m3_85231, 1.0))); })); })), Value(({ double t215533 = ({ Value t215531 = element(d_85229, 2.0); (num(t215531) * num(element(m3_85231, 0.0))); }); (t215533 - ({ Value t215532 = element(d_85229, 0.0); (num(t215532) * num(element(m3_85231, 2.0))); })); })), Value(({ double t215536 = ({ Value t215534 = element(d_85229, 0.0); (num(t215534) * num(element(m3_85231, 1.0))); }); (t215536 - ({ Value t215535 = element(d_85229, 1.0); (num(t215535) * num(element(m3_85231, 0.0))); })); }))});
double r_85233 = ((0.007 + (deep4_85226 * 0.0016)) / Jmax(0.000001, num(({ const Value t215537 = global(NM(39), SITE(135357)); ({ Arr* t215538 = array(1); spread(t215538, X_85232); const Value t215538r = invoke(t215537, NM(1650), SITE(135358), t215538->a, uint32_t(t215538->n)); keep(t215538); t215538r; }); }))));
(void)(X_85232 = ({ const Value t215539 = X_85232; ({ const Value t215540[] = {Value(function(w14618, "", 1, {Value(r_85233)}, 2))}; invoke(t215539, NM(41), SITE(135359), t215540, uint32_t(1)); }); }));
Value j_85234 = get(A3_85205, NM(3069), SITE(135360));
for (Walk t215541(G.CORN3_3897); t215541.next();) { const Value t215542 = listOf(t215541.now()); Value u_85236 = element(t215542, 0.0); Value t_85237 = element(t215542, 1.0);
{
double b_85238 = (less(t_85237, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t215546 = ({ const double t215544 = num(j_85234); j_85234 = Value((t215544 + 1.0)); t215544; }); ({ const double t215545 = ({ double t215543 = (x_85223 + ((num(element(X_85232, 0.0)) * num(u_85236)) * 2.4)); (t215543 + (num(element(d_85229, 0.0)) * b_85238)); }); put(l_85208, Value(t215546), Value(t215545)); t215545; }); });
(void)({ double t215550 = ({ const double t215548 = num(j_85234); j_85234 = Value((t215548 + 1.0)); t215548; }); ({ const double t215549 = ({ double t215547 = (y_85224 + ((num(element(X_85232, 1.0)) * num(u_85236)) * 2.4)); (t215547 + (num(element(d_85229, 1.0)) * b_85238)); }); put(l_85208, Value(t215550), Value(t215549)); t215549; }); });
(void)({ double t215554 = ({ const double t215552 = num(j_85234); j_85234 = Value((t215552 + 1.0)); t215552; }); ({ const double t215553 = ({ double t215551 = (w_85225 + ((num(element(X_85232, 2.0)) * num(u_85236)) * 2.4)); (t215551 + (num(element(d_85229, 2.0)) * b_85238)); }); put(l_85208, Value(t215554), Value(t215553)); t215553; }); });
(void)({ const Value t215556 = u_85236; put(l_85208, Value(({ const double t215555 = num(j_85234); j_85234 = Value((t215555 + 1.0)); t215555; })), t215556); t215556; });
(void)({ const double t215558 = 0.0; put(l_85208, Value(({ const double t215557 = num(j_85234); j_85234 = Value((t215557 + 1.0)); t215557; })), Value(t215558)); t215558; });
(void)({ double t215561 = ({ const double t215559 = num(j_85234); j_85234 = Value((t215559 + 1.0)); t215559; }); ({ const Value t215560 = element(c2_85230, 0.0); put(l_85208, Value(t215561), t215560); t215560; }); });
(void)({ double t215564 = ({ const double t215562 = num(j_85234); j_85234 = Value((t215562 + 1.0)); t215562; }); ({ const Value t215563 = element(c2_85230, 1.0); put(l_85208, Value(t215564), t215563); t215563; }); });
(void)({ double t215567 = ({ const double t215565 = num(j_85234); j_85234 = Value((t215565 + 1.0)); t215565; }); ({ const Value t215566 = element(c2_85230, 2.0); put(l_85208, Value(t215567), t215566); t215566; }); });
(void)({ const double t215569 = (truthy(b_85238) ? 0.0 : 1.0); put(l_85208, Value(({ const double t215568 = num(j_85234); j_85234 = Value((t215568 + 1.0)); t215568; })), Value(t215569)); t215569; });
}
}
(void)({ const Value t215570 = j_85234; set(A3_85205, NM(3069), t215570, SITE(135361)); t215570; });
}
} }
}
if ((n3_85210 > 0.5)) {
(void)({ const Value t215571 = A3_85205; ({ const Value t215572[] = {listed({Value(({ double t215573 = mx_85211; (t215573 / n3_85210); })), add(get(({ const Value t215574 = get(A3_85205, NM(1405), SITE(135362)); ({ const Value t215575[] = {get(q2_85206, NM(6), SITE(135363)), Value(object())}; invoke(t215574, NM(6), SITE(135364), t215575, uint32_t(2)); }); }), NM(33), SITE(135365)), Value(0.05)), Value(({ double t215576 = mz_85213; (t215576 / n3_85210); }))}), Value(Jmin(3.2, (0.6 + (n3_85210 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_85210 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t215571, NM(794), SITE(135366), t215572, uint32_t(5)); }); });
}
(void)({ my_85212; undefined; });
if (less(get(self, NM(1211), SITE(135367)), Value(0.03), 1)) {
{
Value p_85239 = ({ const Value t215577 = self; ({ const Value t215578[] = {A3_85205, q2_85206, ({ const Value t215579 = self; invoke(t215579, NM(1780), SITE(135368), nullptr, uint32_t(0)); }), get(get(self, NM(571), SITE(135369)), NM(77), SITE(135370)), Value(0.05)}; invoke(t215577, NM(6), SITE(135371), t215578, uint32_t(5)); }); });
(void)({ const Value t215580 = A3_85205; ({ const Value t215581[] = {p_85239, Value((2.4 + (3.0 * num(get(self, NM(1211), SITE(135372)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t215582[] = {Value((num(get(self, NM(1211), SITE(135373))) * 3.0))}; call(G.clamp19_3888, undefined, t215582, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t215580, NM(794), SITE(135374), t215581, uint32_t(5)); }); });
(void)({ const Value t215583 = A3_85205; ({ const Value t215584[] = {listed({element(p_85239, 0.0), add(element(p_85239, 1.0), Value(1.0)), element(p_85239, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1211), SITE(135375)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t215590 = (0.34 * num(({ const Value t215585[] = {Value((num(get(self, NM(1211), SITE(135376))) * 3.0))}; call(G.clamp19_3888, undefined, t215585, uint32_t(1)); }))); (t215590 * (0.25 + (0.75 * num(({ const Value t215586[] = {Value(((({ double t215589 = ({ Value t215587 = element(p_85239, 0.0); (num(t215587) - num(element(e_85209, 0.0))); }); Jhypot(t215589, ({ Value t215588 = element(p_85239, 2.0); (num(t215588) - num(element(e_85209, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp19_3888, undefined, t215586, uint32_t(1)); }))))); }))}; invoke(t215583, NM(794), SITE(135377), t215584, uint32_t(4)); }); });
}
}
return undefined;
}
// clamp20 130850
Value w14632(const Call& c) { (void)c;     Value x_85337 = c[0]; Value t215775 = c[1]; if (t215775.undef()) t215775 = Value(0.0); Value a2_85338 = t215775; Value t215776 = c[2]; if (t215776.undef()) t215776 = Value(1.0); Value b_85339 = t215776; 
return (less(x_85337, a2_85338, 0) ? a2_85338 : (less(x_85337, b_85339, 1) ? b_85339 : x_85337));
}
// close3 131117
Value w14666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t216170 = false; set(self, NM(2017), Value(t216170), SITE(136000)); t216170; });
(void)({ Value t216172; t216172 = ({ const Value t216173 = get(self, NM(1441), SITE(136001)); if (t216173.none()) goto L216171; invoke(t216173, NM(82), SITE(136002), nullptr, uint32_t(0)); }); L216171: t216172; });
(void)({ const Value t216174 = null; set(self, NM(1441), t216174, SITE(136003)); t216174; });
(void)({ const Value t216175 = null; set(self, NM(65), t216175, SITE(136004)); t216175; });
return undefined;
}
// function 132956
Value w14868(const Call& c) { (void)c;     const Value t218643 = listOf(c[0]); Value id_86093 = element(t218643, 0.0); Value group6_86094 = element(t218643, 1.0); Value size2_86095 = element(t218643, 2.0); Value wild3_86096 = element(t218643, 3.0); Value len_86097 = element(t218643, 4.0); Value kB_86098 = element(t218643, 5.0); Value loop2_86099 = element(t218643, 6.0); Value who4_86100 = element(t218643, 7.0); Value say5_86101 = element(t218643, 8.0); 
return made(SHAPE(2080), {id_86093, group6_86094, size2_86095, wild3_86096, len_86097, kB_86098, loop2_86099, who4_86100, say5_86101});
}
// function 133246
Value w14905(const Call& c) { (void)c;     Value e_86212 = c[0]; 
return Value(({ double t219065 = ({ double t219064 = ({ Value t219061 = ({ const Value t219057 = e_86212; ({ const Value t219058[] = {TX(1708), TX(1654), TX(97), TX(13486)}; invoke(t219057, NM(6), SITE(138910), t219058, uint32_t(4)); }); }); (num(t219061) * ({ double t219060 = ({ double t219059 = (num(get(e_86212, NM(3414), SITE(138911))) * 1.5); (t219059 + (num(get(e_86212, NM(3415), SITE(138912))) * 2.0)); }); (t219060 + (0.22 * num(get(e_86212, NM(223), SITE(138913))))); })); }); (t219064 * (0.25 + (0.75 * num(({ const Value t219062 = e_86212; ({ const Value t219063[] = {Value(248.0), Value(180.0)}; invoke(t219062, NM(368), SITE(138914), t219063, uint32_t(2)); }); }))))); }); (t219065 * double(less(get(e_86212, NM(155), SITE(138915)), Value(1900.0), 0))); }));
}
// function 133277
Value w14936(const Call& c) { (void)c;     Value e_86243 = c[0]; 
return Value((({ double t219340 = ({ Value t219337 = ({ const Value t219333 = e_86243; ({ const Value t219334[] = {TX(44)}; invoke(t219333, NM(6), SITE(139051), t219334, uint32_t(1)); }); }); (num(t219337) * num(({ const Value t219335 = e_86243; ({ const Value t219336[] = {Value((-2.0)), Value(4.0)}; invoke(t219335, NM(350), SITE(139052), t219336, uint32_t(2)); }); }))); }); (t219340 * num(add(Value(0.4), ({ const Value t219338 = e_86243; ({ const Value t219339[] = {Value(330.0), Value(170.0)}; invoke(t219338, NM(368), SITE(139053), t219339, uint32_t(2)); }); })))); }) * 0.7));
}
// function 133287
Value w14945(const Call& c) { Globals& G = *now_; (void)c;     Value e_86252 = c[0]; 
return Value(({ double t219407 = ({ double t219405 = ({ Value t219402 = ({ Value t219400 = ({ const Value t219396[] = {e_86252, TX(13497)}; call(G.at9_3975, undefined, t219396, uint32_t(2)); }); add(t219400, Value(({ double t219399 = (truthy(get(e_86252, NM(1290), SITE(139080))) ? 1.0 : 0.0); (t219399 * num(({ const Value t219397 = e_86252; ({ const Value t219398[] = {TX(13493), TX(177), TX(1617)}; invoke(t219397, NM(6), SITE(139081), t219398, uint32_t(3)); }); }))); }))); }); (num(t219402) * num(({ Value t219401 = get(e_86252, NM(292), SITE(139082)); add(t219401, Value((0.6 * num(get(e_86252, NM(3415), SITE(139083)))))); }))); }); (t219405 * num(({ const Value t219403 = e_86252; ({ const Value t219404[] = {Value(90.0), Value(262.0)}; invoke(t219403, NM(368), SITE(139084), t219404, uint32_t(2)); }); }))); }); (t219407 * num(({ const Value t219406[] = {get(e_86252, NM(70), SITE(139085)), Value(13.0), Value(18.0)}; call(G.up3_3973, undefined, t219406, uint32_t(3)); }))); }));
}
// function 133365
Value w15017(const Call& c) { Globals& G = *now_; (void)c;     Value e_86324 = c[0]; 
return Value((({ double t219873 = ({ Value t219870 = ({ const Value t219867[] = {e_86324, TX(13523), TX(162), TX(13524), TX(1879), TX(13525)}; call(G.at9_3975, undefined, t219867, uint32_t(6)); }); (num(t219870) * num(({ Value t219869 = ({ Value t219868 = get(e_86324, NM(3415), SITE(139312)); add(t219868, get(e_86324, NM(292), SITE(139313))); }); add(t219869, Value((0.2 * num(get(e_86324, NM(223), SITE(139314)))))); }))); }); (t219873 * num(({ const Value t219871 = e_86324; ({ const Value t219872[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t219871, NM(368), SITE(139315), t219872, uint32_t(3)); }); }))); }) * 1.1));
}
// function 133397
Value w15046(const Call& c) { Globals& G = *now_; (void)c;     Value e_86353 = c[0]; 
return Value((({ double t220140 = ({ double t220138 = ({ double t220135 = ({ Value t220133 = ({ const Value t220129 = e_86353; ({ const Value t220130[] = {TX(191)}; invoke(t220129, NM(6), SITE(139417), t220130, uint32_t(1)); }); }); (num(t220133) * (truthy(({ const Value t220131 = e_86353; ({ const Value t220132[] = {TX(137)}; invoke(t220131, NM(6), SITE(139418), t220132, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t220135 * num(({ const Value t220134[] = {e_86353, Value(10.5), Value(21.8)}; call(G.hours_3976, undefined, t220134, uint32_t(3)); }))); }); (t220138 * num(({ const Value t220136 = e_86353; ({ const Value t220137[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t220136, NM(368), SITE(139419), t220137, uint32_t(3)); }); }))); }); (t220140 * num(({ const Value t220139[] = {get(e_86353, NM(70), SITE(139420)), Value(15.0), Value(20.0)}; call(G.up3_3973, undefined, t220139, uint32_t(3)); }))); }) * 0.6));
}
// function 133422
Value w15070(const Call& c) { Globals& G = *now_; (void)c;     Value e_86377 = c[0]; 
return Value(({ double t220324 = ({ double t220321 = ({ Value t220319 = ({ Value t220318 = ({ const Value t220315[] = {e_86377, TX(104), TX(6074), TX(138)}; call(G.at9_3975, undefined, t220315, uint32_t(4)); }); add(t220318, ({ const Value t220316 = e_86377; ({ const Value t220317[] = {TX(5969), Value(3000.0)}; invoke(t220316, NM(2053), SITE(139500), t220317, uint32_t(2)); }); })); }); (num(t220319) * (equal(get(e_86377, NM(1789), SITE(139501)), Value(6.0)) ? 1.0 : 0.0)); }); (t220321 * num(({ const Value t220320[] = {e_86377, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_3976, undefined, t220320, uint32_t(4)); }))); }); (t220324 * (1.0 - num(({ const Value t220322 = e_86377; ({ const Value t220323[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t220322, NM(368), SITE(139502), t220323, uint32_t(3)); }); })))); }));
}
// function 134047
Value w15319(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_86765 = c[0]; 
return ({ const Value t222276 = element(element(G.VOX_4001, v2_86765), 0.0); ({ const Value t222277[] = {get(get(self, NM(586), SITE(140842)), NM(62), SITE(140843))}; invoke(t222276, NM(241), SITE(140844), t222277, uint32_t(1)); }); });
}
// stop 134403
Value w15359(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_86921 = c[0]; Value s2_86922 = c[1]; 
return ({ const Value t222800 = self; ({ const Value t222801[] = {v_86921, s2_86922}; invoke(t222800, NM(881), SITE(141361), t222801, uint32_t(2)); }); });
}
// function 135841
Value w15533(const Call& c) { (void)c;     Value c2_87593 = c[0]; 
return (equal(Value(kindOf(c2_87593)), TX(1581)) ? c2_87593 : get(c2_87593, NM(1), SITE(143439)));
}
// say5 136083
Value f15563(Value s3_87692) { 
return made(SHAPE(2168), {s3_87692});
}
// function 136566
Value w15597(const Call& c) { (void)c;   const Value now3_87884 = c.fn->held_()[0];  Value n3_87912 = c[0]; 
return ({ const Value t225969 = now3_87884; ({ const Value t225970[] = {Value(function(w15598, "", 2, {n3_87912}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t225969, NM(473), SITE(144267), t225970, uint32_t(2)); }); });
}
// constructor 137554
Value w15668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227292 = self; invoke(t227292, NM(149), SITE(145466), nullptr, uint32_t(0)); });
return self;
}
// air 137572
Value w15670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_88419 = c[0]; 
double q2_88420 = (num(v_88419) / Jmax(6.0, num(({ const Value t227309 = get(self, NM(3530), SITE(145483)); truthy(t227309) ? t227309 : Value(20.0); }))));
return Value(({ double t227312 = ({ double t227311 = Jmin(num(get(self, NM(3527), SITE(145484))), 0.35); (t227311 * num(({ const Value t227310[] = {Value((num(v_88419) / 6.0))}; call(G.clamp23_4081, undefined, t227310, uint32_t(1)); }))); }); (t227312 + (Jmax(0.0, (num(get(self, NM(3527), SITE(145485))) - 0.35)) * Jmin(1.2, (q2_88420 * q2_88420)))); }));
}
// function 138443
Value w15753(const Call& c) { (void)c;     Value a2_88761 = c[0]; Value b_88762 = c[1]; 
return add(a2_88761, b_88762);
}
// axis 138678
Value w15788(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88833 = c[0]; Value name_88834 = c[1]; Value dt_88835 = c[2]; 
Value v_88836 = ({ const Value t228832 = self; ({ const Value t228833[] = {p_88833, element(get(self, NM(41), SITE(147290)), name_88834)}; invoke(t228832, NM(1593), SITE(147291), t228833, uint32_t(2)); }); });
if ((less(v_88836, Value(0.02), 1) && less(v_88836, Value(0.98), 0))) {
(void)({ const bool t228834 = false; put(get(self, NM(3569), SITE(147292)), name_88834, Value(t228834)); t228834; });
}
(void)(v_88836 = ({ const Value t228835[] = {Value(({ double t228837 = ({ Value t228836 = v_88836; (num(t228836) - num(get(self, NM(1993), SITE(147293)))); }); (t228837 / (1.0 - (num(get(self, NM(1993), SITE(147294))) * 1.6))); }))}; call(G.clamp26_4113, undefined, t228835, uint32_t(1)); }));
if (truthy(element(get(self, NM(3569), SITE(147295)), name_88834))) {
{
Value old2_88837 = ({ const Value t228838 = element(get(self, NM(141), SITE(147296)), name_88834); truthy(t228838) ? t228838 : Value(0.0); }); double on13_88838 = (less(v_88836, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_88836 = Value((less(Value(on13_88838), old2_88837, 1) ? Jmin(1.0, num(add(old2_88837, Value((num(dt_88835) / 0.16))))) : Jmax(on13_88838, (num(old2_88837) - (num(dt_88835) / 0.09))))));
return v_88836;
}
}
return ({ const Value t228841 = ({ Value t228840 = listed({Value(std::sqrt(num(v_88836))), v_88836, Value(({ Value t228839 = v_88836; (num(t228839) * num(v_88836)); }))}); element(t228840, get(self, NM(456), SITE(147297))); }); !t228841.none() ? t228841 : v_88836; });
}
// jobName 140054
Value w15943(const Call& c) { Globals& G = *now_; (void)c;     Value j_89157 = c[0]; 
return (equal(get(j_89157, NM(107), SITE(147849)), TX(2311)) ? glue({TX(13813), ({ const Value t229542[] = {get(j_89157, NM(78), SITE(147844))}; call(G.a_4156, undefined, t229542, uint32_t(1)); })}) : glue({TX(13814), get(j_89157, NM(140), SITE(147845)), TX(2889), element(({ const Value t229544 = get(({ Value t229543 = G.RIVALS_4186; element(t229543, get(j_89157, NM(1682), SITE(147846))); }), NM(86), SITE(147847)); ({ const Value t229545[] = {TX(183)}; invoke(t229544, NM(45), SITE(147848), t229545, uint32_t(1)); }); }), 0.0)}));
}
// beat 140317
Value w15953(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89175 = c[0]; 
Value cls_89176 = ({ const Value t229570[] = {s2_89175}; call(G.classFor_4278, undefined, t229570, uint32_t(1)); }); Value l_89177 = ({ const Value t229573 = ({ const Value t229571 = global(NM(2), SITE(147877)); ({ const Value t229572[] = {G.RIVALS_4186}; invoke(t229571, NM(415), SITE(147878), t229572, uint32_t(1)); }); }); ({ const Value t229574[] = {Value(function(w15954, "", 1, {cls_89176}, 2))}; invoke(t229573, NM(4), SITE(147879), t229574, uint32_t(1)); }); }); Value id_89178 = ({ const Value t229575[] = {s2_89175, l_89177}; call(G.pick4_4137, undefined, t229575, uint32_t(2)); });
return made(SHAPE(2235), {TX(2938), id_89178, Value(2.0), glue({TX(3230), get(element(G.RIVALS_4186, id_89178), NM(86), SITE(147880)), TX(13821)})});
}
// title 140391
Value w16007(const Call& c) { (void)c;      
return TX(13856);
}
// function 140395
Value w16020(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89223 = c.fn->held_()[0];  Value c2_89224 = c[0]; 
return ({ const Value t229655 = ({ const Value t229652[] = {s2_89223, c2_89224}; call(G.fit_4281, undefined, t229652, uint32_t(2)); }); !truthy(t229655) ? t229655 : ({ const Value t229653 = get(c2_89224, NM(1801), SITE(147955)); ({ const Value t229654[] = {Value(function(w16021, "", 1, {}, 2))}; invoke(t229653, NM(8), SITE(147956), t229654, uint32_t(1)); }); }); });
}
// rescue 140908
Value w16094(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89419 = c[0]; 
(void)({ const Value t230348[] = {s2_89419}; call(G.free2_4290, undefined, t230348, uint32_t(1)); });
(void)({ const Value t230349[] = {Value(less(get(s2_89419, NM(852), SITE(148428)), Value(0.0), 0)), TX(13967)}; call(G.need2_4289, undefined, t230349, uint32_t(2)); });
double v_89420 = ((-num(get(s2_89419, NM(852), SITE(148429)))) + 500.0);
(void)({ const Value t230355 = ({ Obj* t230350 = object(3); copyInto(t230350, get(s2_89419, NM(1851), SITE(148430))); t230350->put(NM(37), add(({ const Value t230354 = ({ Value t230352; t230352 = ({ const Value t230353 = get(s2_89419, NM(1851), SITE(148431)); if (t230353.none()) goto L230351; get(t230353, NM(37), SITE(148432)); }); L230351: t230352; }); truthy(t230354) ? t230354 : Value(0.0); }), Value(Jround((v_89420 * 1.12))))); t230350->put(NM(1205), Value(v_89420)); Value{t230350}; }); set(s2_89419, NM(1851), t230355, SITE(148433)); t230355; });
(void)f4379(s2_89419, Value(v_89420), TX(2793));
(void)({ const Value t230356[] = {s2_89419, glue({({ const Value t230357[] = {Value(v_89420)}; call(G.money_4132, undefined, t230357, uint32_t(1)); }), TX(13968)}), TX(2574)}; call(G.note_4199, undefined, t230356, uint32_t(3)); });
return undefined;
}
// function 142373
Value w16216(const Call& c) { Globals& G = *now_; (void)c;     Value x_89698 = c[0]; 
return ({ const Value t231415[] = {x_89698}; call(G.sec4_4134, undefined, t231415, uint32_t(1)); });
}
// function 142394
Value w16224(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89709 = c.fn->held_()[0];  Value c3_89721 = c[0]; 
return ({ const Value t231517[] = {s2_89709, c3_89721}; call(G.ready5_4223, undefined, t231517, uint32_t(2)); });
}
// function 142410
Value w16240(const Call& c) { Globals& G = *now_; (void)c;     const Value t231585 = listOf(c[0]); Value k_89744 = element(t231585, 0.0); Value v_89745 = element(t231585, 1.0); 
return listed({({ const Value t231586[] = {k_89744}; call(G.cap2_4196, undefined, t231586, uint32_t(1)); }), ({ const Value t231587[] = {v_89745}; call(G.plus_4201, undefined, t231587, uint32_t(1)); })});
}
// function 142800
Value w16375(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host4_90036 = c.fn->held_()[0]; const Value S37_90035 = c.fn->held_()[1]; const Value car3_90032 = c.fn->held_()[2]; const Value broke_90033 = c.fn->held_()[3];   
Value t2_90039 = get(host4_90036, NM(907), SITE(150939));
if ((({ Value t232657 = get(S37_90035, NM(2177), SITE(150940)); equal(t232657, get(car3_90032, NM(78), SITE(150941))); }) && (less(get(t2_90039, NM(1780), SITE(150942)), Value(0.0), 2) || less(get(t2_90039, NM(1800), SITE(150943)), Value(0.0), 2)))) {
{
(void)({ const Value t232658[] = {get(self, NM(167), SITE(150945))}; call(global(NM(2196), SITE(150944)), undefined, t232658, uint32_t(1)); });
(void)({ const Value t232659[] = {Value(function(w16376, "", 0, {S37_90035, broke_90033}, 2)), Value(2600.0)}; call(global(NM(999), SITE(150946)), undefined, t232659, uint32_t(2)); });
}
}
return undefined;
}
// function 143348
Value w16399(const Call& c) { Globals& G = *now_; (void)c;     Value p3_90057 = c[0]; 
return ({ const Value t232697[] = {p3_90057, listed({listed({TX(14544), Value(0.15), Value(0.12)}), listed({TX(14545), Value(0.055), Value(0.062), TX(13104)})})}; call(G.plate4_3753, undefined, t232697, uint32_t(2)); });
}
// function 143936
Value w16492(const Call& c) { (void)c;     Value p3_90319 = c[0]; 
(void)({ const Value t233366 = p3_90319; ({ const Value t233367[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(14592)}; invoke(t233366, NM(97), SITE(151669), t233367, uint32_t(5)); }); });
(void)({ const Value t233368 = p3_90319; ({ const Value t233369[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2334), {TX(3685), TX(1427), Value(0.0)})}; invoke(t233368, NM(898), SITE(151670), t233369, uint32_t(5)); }); });
(void)({ const Value t233370 = p3_90319; ({ const Value t233371[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(3619), Value(0.006)}; invoke(t233370, NM(156), SITE(151671), t233371, uint32_t(3)); }); });
(void)({ const Value t233372 = p3_90319; ({ const Value t233373[] = {TX(14593), Value(0.33), Value(0.23), Value(0.05), TX(3619)}; invoke(t233372, NM(93), SITE(151672), t233373, uint32_t(5)); }); });
(void)({ const Value t233374 = p3_90319; ({ const Value t233375[] = {Value(0.02), Value(0.28), Value(0.008), TX(3619), Value(0.0)}; invoke(t233374, NM(80), SITE(151673), t233375, uint32_t(5)); }); });
(void)({ const Value t233376 = p3_90319; ({ const Value t233377[] = {Value(0.4), Value(0.28), Value(0.008), TX(3619), Value(0.0)}; invoke(t233376, NM(80), SITE(151674), t233377, uint32_t(5)); }); });
return undefined;
}
// end 144021
Value w16507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_90357 = c[0]; 
(void)({ const Value t233433 = get(self, NM(107), SITE(151718)); ({ const Value t233434[] = {listed({get(self, NM(93), SITE(151719)), get(self, NM(0), SITE(151720)), TX(48), made(SHAPE(2335), {get(self, NM(85), SITE(151721)), gone2_90357})})}; invoke(t233433, NM(5), SITE(151722), t233434, uint32_t(1)); }); });
return self;
}
// LIVE 144043
Value w16517(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_4467;
}
// rng3 144216
Value w16559(const Call& c) { (void)c;     Box* s2_90404 = box(c[0]); 
return Value(function(w16560, "", 0, {Value(reinterpret_cast<uint64_t>(s2_90404), 0)}, 2));
}
// function 144792
Value w16601(const Call& c) { (void)c;   const Value c2_90537 = c.fn->held_()[0];  Value p_90538 = c[0]; 
return ({ Value t233915 = get(c2_90537, NM(81), SITE(151978)); f4771(p_90538, 1.05, 1.5, t233915, get(c2_90537, NM(93), SITE(151979))); });
}
// side5 145027
Value w16648(const Call& c) { (void)c;     Value G14_90682 = c[0]; 
return Value((truthy(get(G14_90682, NM(525), SITE(152283))) ? (-1.0) : 1.0));
}
// function 145051
Value w16652(const Call& c) { (void)c;   const Value i_90684 = c.fn->held_()[0]; const Value s2_90690 = c.fn->held_()[1];  Value p2_90697 = c[0]; 
return f4139(p2_90697, i_90684, ({ Obj* t234249 = object(2); t234249->put(NM(281), Value(0.0)); copyInto(t234249, s2_90690); Value{t234249}; }));
}
// function 145138
Value w16668(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90728 = c[0]; 
const Value t234317 = c2_90728; needObject(t234317); Value P14_90729 = get(t234317, NM(601), SITE(152330)); Value w_90730 = ({ const Value t234318[] = {TX(2706), get(P14_90729, NM(420), SITE(152331))}; construct(G.Way2_4405, t234318, uint32_t(2)); });
(void)({ const Value t234341 = ({ const Value t234339 = ({ const Value t234337 = ({ const Value t234335 = ({ const Value t234333 = ({ const Value t234331 = ({ const Value t234329 = ({ const Value t234327 = ({ const Value t234325 = ({ const Value t234323 = ({ const Value t234321 = ({ const Value t234319 = w_90730; ({ const Value t234320[] = {Value((-1.0))}; invoke(t234319, NM(613), SITE(152332), t234320, uint32_t(1)); }); }); ({ const Value t234322[] = {TX(166), Value(1.6)}; invoke(t234321, NM(890), SITE(152333), t234322, uint32_t(2)); }); }); ({ const Value t234324[] = {Value(1.0)}; invoke(t234323, NM(613), SITE(152334), t234324, uint32_t(1)); }); }); ({ const Value t234326[] = {TX(969), Value(1.2)}; invoke(t234325, NM(890), SITE(152335), t234326, uint32_t(2)); }); }); ({ const Value t234328[] = {Value((num(get(P14_90729, NM(99), SITE(152336))) - 0.8)), Value(1.0)}; invoke(t234327, NM(886), SITE(152337), t234328, uint32_t(2)); }); }); ({ const Value t234330[] = {Value(1.0)}; invoke(t234329, NM(613), SITE(152338), t234330, uint32_t(1)); }); }); ({ const Value t234332[] = {TX(769), Value(1.8)}; invoke(t234331, NM(890), SITE(152339), t234332, uint32_t(2)); }); }); ({ const Value t234334[] = {TX(907), Value(1.4)}; invoke(t234333, NM(890), SITE(152340), t234334, uint32_t(2)); }); }); ({ const Value t234336[] = {TX(969), Value(1.2)}; invoke(t234335, NM(890), SITE(152341), t234336, uint32_t(2)); }); }); ({ const Value t234338[] = {TX(773), Value(1.6)}; invoke(t234337, NM(890), SITE(152342), t234338, uint32_t(2)); }); }); ({ const Value t234340[] = {get(P14_90729, NM(420), SITE(152343)), Value(1.0)}; invoke(t234339, NM(886), SITE(152344), t234340, uint32_t(2)); }); }); invoke(t234341, NM(82), SITE(152345), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90730, NM(93), SITE(152346)), listed({listed({Value((num(get(w_90730, NM(93), SITE(152347))) - 5.6)), TX(2706), TX(14721)})}), Value(array()), Value(function(w16669, "at", 1, {w_90730}, 2))});
}
// answer 145269
Value w16722(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_4551;
}
// function 145305
Value w16752(const Call& c) { (void)c;   Box* s2_90810 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_90810->v = Value(Jmod((num(s2_90810->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 146461
Value w16850(const Call& c) { (void)c;     Value c2_91076 = c[0]; 
return ({ const Value t235371 = c2_91076; ({ const Value t235372[] = {TX(3898), Value(function(w16851, "", 1, {c2_91076}, 2))}; invoke(t235371, NM(2073), SITE(153087), t235372, uint32_t(2)); }); });
}
// function 146778
Value w16923(const Call& c) { (void)c;     Value c2_91250 = c[0]; 
return Value((less(get(c2_91250, NM(68), SITE(153497)), Value(21.0), 1) || less(get(c2_91250, NM(68), SITE(153498)), Value(5.0), 0)));
}
// function 148944
Value w17139(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_91810 = c.fn->held_()[0]; const double x_91822 = num(c.fn->held_()[1]); const Value a2_91812 = c.fn->held_()[2]; const Value r_91811 = c.fn->held_()[3]; const Value c2_91808 = c.fn->held_()[4];  Value p2_91826 = c[0]; 
return ({ const Value t237175[] = {p2_91826, get(G14_91810, NM(78), SITE(154296)), get(G14_91810, NM(513), SITE(154297)), Value(((-(x_91822 - num(a2_91812))) / num(r_91811))), get(c2_91808, NM(990), SITE(154298))}; call(G.wheel4_3716, undefined, t237175, uint32_t(5)); });
}
// function 149015
Value w17161(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91890 = c[0]; 
const Value t237338 = c2_91890; needObject(t237338); Value P14_91891 = get(t237338, NM(601), SITE(154437)); Value G14_91892 = get(t237338, NM(398), SITE(154438)); Value r_91893 = get(get(G14_91892, NM(330), SITE(154439)), NM(97), SITE(154440)); double e_91894 = (num(get(P14_91891, NM(37), SITE(154441))) - 0.7); double a2_91895 = (({ Value t237339 = get(P14_91891, NM(99), SITE(154442)); (num(t237339) - (num(get(G14_91892, NM(11), SITE(154443))) / 2.0)); }) + 0.1); Value k_91896 = ({ const Value t237340[] = {TX(925), Value(e_91894), made(SHAPE(801), {made(SHAPE(171), {Value(1.0)})})}; construct(G.Way2_4405, t237340, uint32_t(3)); }); Value h4_91897 = ({ const Value t237341[] = {TX(2707), get(P14_91891, NM(420), SITE(154444))}; construct(G.Way2_4405, t237341, uint32_t(2)); });
(void)({ const Value t237344 = ({ const Value t237342 = k_91896; ({ const Value t237343[] = {Value(a2_91895), Value(1.0)}; invoke(t237342, NM(886), SITE(154445), t237343, uint32_t(2)); }); }); ({ const Value t237345[] = {Value(1.0)}; invoke(t237344, NM(613), SITE(154446), t237345, uint32_t(1)); }); });
Value t0_91898 = get(k_91896, NM(93), SITE(154447));
(void)({ const Value t237350 = ({ const Value t237348 = ({ const Value t237346 = k_91896; ({ const Value t237347[] = {TX(773), Value(3.0)}; invoke(t237346, NM(890), SITE(154448), t237347, uint32_t(2)); }); }); ({ const Value t237349[] = {Value(e_91894), Value(1.2)}; invoke(t237348, NM(886), SITE(154449), t237349, uint32_t(2)); }); }); ({ const Value t237351[] = {Value(1.0)}; invoke(t237350, NM(82), SITE(154450), t237351, uint32_t(1)); }); });
Value t1_91899 = get(k_91896, NM(93), SITE(154451));
Value k2_91900 = ({ const Value t237352[] = {TX(925), Value(e_91894), made(SHAPE(2399), {add(t1_91899, Value(1.0)), Value(1.0)})}; construct(G.Way2_4405, t237352, uint32_t(3)); });
(void)({ const Value t237355 = ({ const Value t237353 = k2_91900; ({ const Value t237354[] = {Value(a2_91895), Value(1.1)}; invoke(t237353, NM(886), SITE(154452), t237354, uint32_t(2)); }); }); ({ const Value t237356[] = {Value(1.0)}; invoke(t237355, NM(613), SITE(154453), t237356, uint32_t(1)); }); });
Value t2_91901 = get(k2_91900, NM(93), SITE(154454));
(void)({ const Value t237361 = ({ const Value t237359 = ({ const Value t237357 = k2_91900; ({ const Value t237358[] = {TX(773), Value(3.4)}; invoke(t237357, NM(890), SITE(154455), t237358, uint32_t(2)); }); }); ({ const Value t237360[] = {Value(e_91894), Value(1.2)}; invoke(t237359, NM(886), SITE(154456), t237360, uint32_t(2)); }); }); ({ const Value t237362[] = {Value(1.0)}; invoke(t237361, NM(82), SITE(154457), t237362, uint32_t(1)); }); });
(void)({ const Value t237375 = ({ const Value t237373 = ({ const Value t237371 = ({ const Value t237369 = ({ const Value t237367 = ({ const Value t237365 = ({ const Value t237363 = h4_91897; ({ const Value t237364[] = {t0_91898}; invoke(t237363, NM(903), SITE(154458), t237364, uint32_t(1)); }); }); ({ const Value t237366[] = {Value((-1.0))}; invoke(t237365, NM(613), SITE(154459), t237366, uint32_t(1)); }); }); ({ const Value t237368[] = {TX(743), Value(2.4)}; invoke(t237367, NM(890), SITE(154460), t237368, uint32_t(2)); }); }); ({ const Value t237370[] = {t2_91901}; invoke(t237369, NM(903), SITE(154461), t237370, uint32_t(1)); }); }); ({ const Value t237372[] = {Value((-1.0))}; invoke(t237371, NM(613), SITE(154462), t237372, uint32_t(1)); }); }); ({ const Value t237374[] = {TX(452), Value(2.6)}; invoke(t237373, NM(890), SITE(154463), t237374, uint32_t(2)); }); }); invoke(t237375, NM(82), SITE(154464), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(k2_91900, NM(93), SITE(154465)), listed({listed({add(t0_91898, Value(0.3)), TX(925), TX(15042)}), listed({add(t2_91901, Value(1.0)), TX(2707), TX(15043)})}), listed({listed({Value(0.0), TX(4088), Value((-6.0)), Value(0.15), t0_91898}), listed({add(t1_91899, Value(1.0)), TX(4088), Value((-6.0)), Value(0.15), t2_91901})}), Value(function(w17162, "at", 1, {t1_91899, k_91896, k2_91900, h4_91897, r_91893, G14_91892, c2_91890}, 0))});
}
// function 149137
Value w17196(const Call& c) { (void)c;   const Value x_91995 = c.fn->held_()[0]; const Value t_91998 = c.fn->held_()[1];  Value p_92000 = c[0]; 
(void)({ const Value t237643 = p_92000; ({ const Value t237644[] = {Value((num(x_91995) - 0.38)), Value(1.02), Value(function(w17197, "", 1, {}, 2)), Value(0.35)}; invoke(t237643, NM(404), SITE(154676), t237644, uint32_t(4)); }); });
{ double n3_92002 = 0.0;
for (; (n3_92002 < 4.0); (n3_92002 = (n3_92002 + 1.0))) {
{
Value u_92003 = f45(t_91998, 2.4, n3_92002, Value(4.0), undefined);
(void)({ const Value t237646 = p_92000; ({ const Value t237647[] = {Value(({ double t237648 = (num(x_91995) - 0.56); (t237648 - (num(u_92003) * 0.04)); })), Value((1.06 - (num(u_92003) * 0.5))), Value(0.005), Value(0.014), TX(3435), Value(0.0)}; invoke(t237646, NM(586), SITE(154677), t237647, uint32_t(6)); }); });
}
} }
return undefined;
}
// out 149720
Value w17289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_92210 = c[0]; 
if (!equal(({ Value t238227; t238227 = ({ const Value t238228 = get(self, NM(3704), SITE(155169)); if (t238228.none()) goto L238226; get(t238228, NM(3385), SITE(155170)); }); L238226: t238227; }), c2_92210)) {
{
(void)({ const Value t238230 = ({ const Value t238229 = c2_92210; invoke(t238229, NM(3394), SITE(155171), nullptr, uint32_t(0)); }); set(self, NM(3704), t238230, SITE(155172)); t238230; });
(void)({ const Value t238231 = get(self, NM(3704), SITE(155173)); ({ const Value t238232[] = {get(c2_92210, NM(3384), SITE(155174))}; invoke(t238231, NM(3386), SITE(155175), t238232, uint32_t(1)); }); });
(void)({ const Value t238233 = Value(object()); set(self, NM(1348), t238233, SITE(155176)); t238233; });
(void)({ Value t238236 = get(get(self, NM(3704), SITE(155179)), NM(590), SITE(155180)); ({ const double t238235 = ({ Value t238234 = get(self, NM(590), SITE(155177)); (num(t238234) * num(get(self, NM(3472), SITE(155178)))); }); set(t238236, NM(470), Value(t238235), SITE(155181)); t238235; }); });
}
}
Value kind3_92211 = ({ const Value t238237[] = {get(self, NM(392), SITE(155182))}; call(G.echoOf_4667, undefined, t238237, uint32_t(1)); });
Value h4_92212 = element(get(self, NM(1348), SITE(155183)), kind3_92211);
if (!truthy(h4_92212)) {
{
(void)(h4_92212 = ({ Value t238240 = get(self, NM(1348), SITE(155185)); ({ const Value t238239 = made(SHAPE(2414), {({ const Value t238238 = c2_92210; invoke(t238238, NM(3394), SITE(155184), nullptr, uint32_t(0)); })}); put(t238240, kind3_92211, t238239); t238239; }); }));
(void)({ const Value t238241 = get(h4_92212, NM(319), SITE(155186)); ({ const Value t238242[] = {get(self, NM(3704), SITE(155187))}; invoke(t238241, NM(3386), SITE(155188), t238242, uint32_t(1)); }); });
if (truthy(get(c2_92210, NM(3500), SITE(155189)))) {
{
Value I2_92213 = f5245(kind3_92211, get(c2_92210, NM(3497), SITE(155190)), undefined); Value b_92214 = ({ const Value t238243 = c2_92210; ({ const Value t238244[] = {Value(2.0), lengthOf(element(I2_92213, 0.0), SITE(155191)), get(c2_92210, NM(3497), SITE(155192))}; invoke(t238243, NM(3498), SITE(155193), t238244, uint32_t(3)); }); }); Value v_92215 = ({ const Value t238245 = c2_92210; invoke(t238245, NM(3500), SITE(155194), nullptr, uint32_t(0)); }); Value f3_92216 = ({ Value t238248 = h4_92212; ({ const Value t238247 = ({ const Value t238246 = c2_92210; invoke(t238246, NM(3395), SITE(155195), nullptr, uint32_t(0)); }); set(t238248, NM(463), t238247, SITE(155196)); t238247; }); });
double m3_92217 = Jround((num(get(c2_92210, NM(3497), SITE(155197))) / 12000.0));
Box* e_92218 = box(Value(0.0));
(void)({ const Value t238249 = I2_92213; ({ const Value t238250[] = {Value(function(w17290, "", 2, {b_92214, Value(m3_92217), Value(reinterpret_cast<uint64_t>(e_92218), 0)}, 2))}; invoke(t238249, NM(12), SITE(155198), t238250, uint32_t(1)); }); });
(void)({ const bool t238251 = false; set(v_92215, NM(3501), Value(t238251), SITE(155199)); t238251; });
(void)({ const Value t238252 = b_92214; set(v_92215, NM(1626), t238252, SITE(155200)); t238252; });
(void)({ const Value t238253 = TX(13483); set(f3_92216, NM(67), t238253, SITE(155201)); t238253; });
(void)({ const double t238254 = 160.0; set(get(f3_92216, NM(3396), SITE(155202)), NM(470), Value(t238254), SITE(155203)); t238254; });
(void)({ const Value t238255 = f3_92216; ({ const Value t238256[] = {v_92215}; invoke(t238255, NM(3386), SITE(155204), t238256, uint32_t(1)); }); });
(void)({ const Value t238257 = v_92215; ({ const Value t238258[] = {get(h4_92212, NM(319), SITE(155205))}; invoke(t238257, NM(3386), SITE(155206), t238258, uint32_t(1)); }); });
(void)({ Value t238260 = get(get(h4_92212, NM(319), SITE(155207)), NM(590), SITE(155208)); ({ const double t238259 = (1.0 / std::sqrt(num(add(Value(1.0), e_92218->v)))); set(t238260, NM(470), Value(t238259), SITE(155209)); t238259; }); });
}
}
}
}
return h4_92212;
}
// hear 150123
Value w17329(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_92337 = c[0]; 
(void)({ const Value t238832 = dt_92337; set(self, NM(3713), t238832, SITE(155805)); t238832; });
Value h4_92338 = get(self, NM(2052), SITE(155806)); Value cues_92339 = Value(function(w17330, "cues", 4, {dt_92337, h4_92338, self}, 2)); Value r_92340 = get(self, NM(304), SITE(155807)); Value s2_92341 = get(self, NM(1980), SITE(155808));
if (truthy(r_92340)) {
(void)({ const Value t238833[] = {r_92340, Value(function(w17333, "", 0, {r_92340, self}, 2)), get(r_92340, NM(127), SITE(155809)), get(r_92340, NM(479), SITE(155810))}; call(cues_92339, undefined, t238833, uint32_t(4)); });
} else {
if (truthy(s2_92341)) {
(void)({ const Value t238834[] = {s2_92341, Value(function(w17334, "", 0, {s2_92341, self}, 2)), Value(0.0), get(s2_92341, NM(11), SITE(155811))}; call(cues_92339, undefined, t238834, uint32_t(4)); });
}
}
if (truthy(({ const bool t238835 = equal(get(self, NM(392), SITE(155812)), TX(2705)); !t238835 ? Value(t238835) : get(self, NM(150), SITE(155813)); }))) {
(void)({ Value t238837; t238837 = ({ const Value t238838 = h4_92338; const Value t238839 = get(t238838, NM(474), SITE(155814)); if (t238839.none()) goto L238836; ({ const Value t238840[] = {TX(3902), ({ const bool t238842 = !!truthy(get(self, NM(2230), SITE(155815))); !t238842 ? Value(t238842) : ({ const Value t238841[] = {get(self, NM(93), SITE(155816)), get(self, NM(150), SITE(155817))}; call(G.pumping_4377, undefined, t238841, uint32_t(2)); }); }), ({ const Value t238843 = self; ({ const Value t238844[] = {(truthy(({ Value t238850; t238850 = get(({ const Value t238851 = get(self, NM(418), SITE(155826)); if (t238851.none()) goto L238849; get(t238851, NM(6), SITE(155827)); }), NM(3714), SITE(155828)); L238849: t238850; })) ? ({ const Value t238845[] = {Value(({ Value t238848 = ({ const Value t238846 = get(self, NM(2067), SITE(155818)); ({ const Value t238847[] = {add(get(get(get(get(self, NM(418), SITE(155819)), NM(6), SITE(155820)), NM(3714), SITE(155821)), NM(0), SITE(155822)), Value(0.3))}; invoke(t238846, NM(76), SITE(155823), t238847, uint32_t(1)); }); }); (num(t238848) / num(get(get(self, NM(2067), SITE(155824)), NM(32), SITE(155825)))); }))}; call(G.clamp41_4687, undefined, t238845, uint32_t(1)); }) : Value(0.8))}; invoke(t238843, NM(2105), SITE(155829), t238844, uint32_t(1)); }); })}; call(t238839, t238838, t238840, uint32_t(3)); }); }); L238836: t238837; });
} else {
(void)({ Value t238853; t238853 = ({ const Value t238854 = h4_92338; const Value t238855 = get(t238854, NM(474), SITE(155830)); if (t238855.none()) goto L238852; ({ const Value t238856[] = {TX(3902), null}; call(t238855, t238854, t238856, uint32_t(2)); }); }); L238852: t238853; });
}
(void)({ Value t238858; t238858 = ({ const Value t238859 = h4_92338; const Value t238860 = get(t238859, NM(2270), SITE(155831)); if (t238860.none()) goto L238857; ({ const Value t238861[] = {({ const Value t238862 = listed({r_92340, s2_92341}); ({ const Value t238863[] = {global(NM(476), SITE(155832))}; invoke(t238862, NM(4), SITE(155833), t238863, uint32_t(1)); }); })}; call(t238860, t238859, t238861, uint32_t(1)); }); }); L238857: t238858; });
(void)({ const double t238864 = 0.0; set(self, NM(3713), Value(t238864), SITE(155834)); t238864; });
return undefined;
}
// engineOf 150583
Value w17418(const Call& c) { Globals& G = *now_; (void)c;     Value k_92614 = c[0]; 
return ({ Value t239771; t239771 = ({ const Value t239772 = element(G.KITS_161, k_92614); if (t239772.none()) goto L239770; get(t239772, NM(1780), SITE(156738)); }); L239770: t239771; });
}
// function 150833
Value w17467(const Call& c) { (void)c;   const Value p2_92730 = c.fn->held_()[0];  Value s2_92731 = c[0]; Value n3_92732 = c[1]; 
return ({ const Value t240127 = p2_92730; ({ const Value t240128[] = {s2_92731, Value(0.0), Value((0.19 - (num(n3_92732) * 0.11))), Value(0.085), TX(15140), TX(34), Value(600.0)}; invoke(t240127, NM(93), SITE(157096), t240128, uint32_t(7)); }); });
}
// function 150888
Value w17482(const Call& c) { (void)c;   const Value q2_92764 = c.fn->held_()[0]; const Value c2_92765 = c.fn->held_()[1]; const Value t_92766 = c.fn->held_()[2];  Value p_92768 = c[0]; 
return ({ Value t240192; t240192 = ({ const Value t240193 = q2_92764; const Value t240194 = get(t240193, NM(508), SITE(157143)); if (t240194.none()) goto L240191; ({ const Value t240195[] = {p_92768, get(c2_92765, NM(601), SITE(157144)), t_92766}; call(t240194, t240193, t240195, uint32_t(3)); }); }); L240191: t240192; });
}
// S35 151062
Value w17512(const Call& c) { Globals& G = *now_; (void)c;     Value t_92832 = c[0]; Value a2_92833 = c[1]; Value b_92834 = c[2]; 
return ({ const Value t240276[] = {Value(({ double t240277 = (num(t_92832) - num(a2_92833)); (t240277 / (num(b_92834) - num(a2_92833))); }))}; call(G.ease21_4732, undefined, t240276, uint32_t(1)); });
}
// over 151946
Value w17641(const Call& c) { Globals& G = *now_; (void)c;     Value p_93302 = c[0]; Value c2_93303 = c[1]; 
Value l_93304 = ({ const Value t241388 = G.lot3_4799; ({ const Value t241389[] = {c2_93303}; invoke(t241388, NM(768), SITE(157874), t241389, uint32_t(1)); }); }); Value G14_93305 = ({ const Value t241390 = G.lot3_4799; ({ const Value t241391[] = {c2_93303}; invoke(t241390, NM(180), SITE(157875), t241391, uint32_t(1)); }); }); Value X_93306 = ({ const Value t241392 = G.lot3_4799; ({ const Value t241393[] = {l_93304}; invoke(t241392, NM(353), SITE(157876), t241393, uint32_t(1)); }); }); Value T4_93307 = get(c2_93303, NM(798), SITE(157877));
(void)({ const Value t241396 = ({ const Value t241394 = G.lot3_4799; ({ const Value t241395[] = {l_93304}; invoke(t241394, NM(848), SITE(157878), t241395, uint32_t(1)); }); }); ({ const Value t241397[] = {Value(function(w17642, "", 2, {c2_93303, p_93302}, 2))}; invoke(t241396, NM(12), SITE(157879), t241397, uint32_t(1)); }); });

(void)({ const Value t241398 = p_93302; ({ const Value t241399[] = {TX(15309), X_93306, Value(3.24), Value(0.43), f17644(listed({Value(255.0), Value(226.0), Value(150.0)}), G14_93305)}; invoke(t241398, NM(93), SITE(157880), t241399, uint32_t(5)); }); });
(void)({ const Value t241400 = p_93302; ({ const Value t241401[] = {TX(15310), X_93306, Value(2.86), Value(0.2), f17644(listed({Value(255.0), Value(240.0), Value(214.0)}), G14_93305), TX(34), Value(600.0)}; invoke(t241400, NM(93), SITE(157881), t241401, uint32_t(7)); }); });
if (less(G14_93305, Value(0.01), 1)) {
{
{ double i_93322 = 0.0;
for (; (i_93322 < 15.0); (i_93322 = (i_93322 + 1.0))) {
for (Walk t241403(listed({Value(2.67), Value(3.67)})); t241403.next();) { Value y_93323 = t241403.now();
(void)({ const Value t241404 = p_93302; ({ const Value t241405[] = {Value(({ double t241406 = (num(X_93306) - 1.62); (t241406 + (i_93322 * 0.2315)); })), y_93323, Value(0.034), f17644(listed({Value(255.0), Value(232.0), Value(170.0)}), G14_93305), Value(0.0)}; invoke(t241404, NM(80), SITE(157882), t241405, uint32_t(5)); }); });
}
} }
(void)({ const Value t241407 = p_93302; ({ const Value t241408[] = {X_93306, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G14_93305))), Value(1.3)}; invoke(t241407, NM(280), SITE(157883), t241408, uint32_t(6)); }); });
}
}
Value P14_93309 = ({ const Value t241409 = G.lot3_4799; ({ const Value t241410[] = {l_93304}; invoke(t241409, NM(848), SITE(157884), t241410, uint32_t(1)); }); }); Value cols_93310 = listed({TX(3783), TX(15311), TX(15312), TX(15313)});
{ double n3_93324 = 0.0;
for (; ({ double t241412 = (n3_93324 + 1.0); less(Value(t241412), lengthOf(P14_93309, SITE(157885)), 0); }); (n3_93324 = (n3_93324 + 1.0))) {
{ double i_93325 = 1.0;
for (; (i_93325 < 14.0); (i_93325 = (i_93325 + 1.0))) {
{
double u_93326 = (i_93325 / 14.0); Value a2_93327 = ({ const Value t241414[] = {element(P14_93309, n3_93324), element(P14_93309, (n3_93324 + 1.0)), Value(u_93326)}; call(G.mix31_4760, undefined, t241414, uint32_t(3)); }); double y_93328 = (4.5 - (((0.62 * 4.0) * u_93326) * (1.0 - u_93326))); double o_93329 = ((({ double t241419 = (num(({ const Value t241415 = G.lot3_4799; ({ const Value t241416[] = {c2_93303, Value(n3_93324)}; invoke(t241415, NM(171), SITE(157886), t241416, uint32_t(2)); }); })) * (1.0 - u_93326)); Jmax(t241419, (num(({ const Value t241417 = G.lot3_4799; ({ const Value t241418[] = {c2_93303, Value((n3_93324 + 1.0))}; invoke(t241417, NM(171), SITE(157887), t241418, uint32_t(2)); }); })) * u_93326)); }) * 0.75) + 0.13); double w2_93330 = ({ double t241423 = (0.05 * std::sin(({ double t241421 = ({ double t241420 = (num(T4_93307) * 2.1); (t241420 + (i_93325 * 1.7)); }); (t241421 + n3_93324); }))); (t241423 + (0.03 * std::sin(({ double t241422 = (num(T4_93307) * 3.7); (t241422 + i_93325); })))); });
(void)({ Value t241428 = get(p_93302, NM(0), SITE(157889)); ({ const Value t241427 = ({ const Value t241425 = element(cols_93310, Jmod(({ double t241424 = i_93325; (t241424 + n3_93324); }), 4.0)); ({ const Value t241426[] = {regex(TX(6124), "g"), Value(function(w17646, "", 1, {Value(o_93329)}, 2))}; invoke(t241425, NM(1497), SITE(157888), t241426, uint32_t(2)); }); }); set(t241428, NM(49), t241427, SITE(157890)); t241427; }); });
(void)({ const Value t241429 = get(p_93302, NM(0), SITE(157891)); invoke(t241429, NM(132), SITE(157892), nullptr, uint32_t(0)); });
(void)({ const Value t241430 = get(p_93302, NM(0), SITE(157893)); ({ const Value t241431[] = {Value((num(a2_93327) - 0.09)), Value(y_93328)}; invoke(t241430, NM(139), SITE(157894), t241431, uint32_t(2)); }); });
(void)({ const Value t241432 = get(p_93302, NM(0), SITE(157895)); ({ const Value t241433[] = {add(a2_93327, Value(0.09)), Value((y_93328 - 0.01))}; invoke(t241432, NM(138), SITE(157896), t241433, uint32_t(2)); }); });
(void)({ const Value t241434 = get(p_93302, NM(0), SITE(157897)); ({ const Value t241435[] = {add(a2_93327, Value(w2_93330)), Value((y_93328 - 0.26))}; invoke(t241434, NM(138), SITE(157898), t241435, uint32_t(2)); }); });
(void)({ const Value t241436 = get(p_93302, NM(0), SITE(157899)); invoke(t241436, NM(137), SITE(157900), nullptr, uint32_t(0)); });
(void)({ const Value t241437 = get(p_93302, NM(0), SITE(157901)); invoke(t241437, NM(134), SITE(157902), nullptr, uint32_t(0)); });
}
} }
} }
double H5_93311 = (num(get(element(l_93304, 3.0), NM(191), SITE(157903))) - 3.2); Value w_93312 = ({ const Value t241438[] = {get(c2_93303, NM(93), SITE(157904)), Value(0.5), Value(0.7)}; call(G.st_4762, undefined, t241438, uint32_t(3)); });
if (truthy(w_93312)) {
{
(void)({ const Value t241439 = p_93302; ({ const Value t241440[] = {w_93312, Value(function(w17647, "", 1, {Value(H5_93311)}, 2))}; invoke(t241439, NM(952), SITE(157905), t241440, uint32_t(2)); }); });
}
}
(void)({ const Value t241441 = l_93304; ({ const Value t241442[] = {Value(function(w17648, "", 2, {c2_93303, p_93302}, 2))}; invoke(t241441, NM(12), SITE(157906), t241442, uint32_t(1)); }); });
return undefined;
}
// place 152557
Value w17714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_93551 = c[0]; 
const Value t242251 = self; needObject(t242251); Value L2_93552 = get(t242251, NM(190), SITE(158589)); Value pd_93553 = get(t242251, NM(3747), SITE(158590)); Value q2_93554 = element(G.PLACES7_4809, id_93551); Value b_93555 = ({ const Value t242252 = q2_93554; ({ const Value t242253[] = {get(L2_93552, NM(141), SITE(158591)), get(self, NM(755), SITE(158592))}; invoke(t242252, NM(204), SITE(158593), t242253, uint32_t(2)); }); }); double z_93556 = (equal(id_93551, TX(2782)) ? 0.6 : 1.0); double k_93557 = (num(get(L2_93552, NM(3748), SITE(158594))) * num(pd_93553)); double hi_93558 = ({ double t242257 = G.HIGH8_4765; Jmin(t242257, ((({ double t242256 = ({ double t242255 = ({ Value t242254 = get(get(L2_93552, NM(2491), SITE(158595)), NM(155), SITE(158596)); (num(t242254) / num(get(L2_93552, NM(305), SITE(158597)))); }); Jmax(t242255, num((truthy(get(self, NM(423), SITE(158599))) ? Value(0.0) : get(L2_93552, NM(798), SITE(158598))))); }); (t242256 / num(get(L2_93552, NM(3748), SITE(158600)))); }) / z_93556) + 0.3)); }); double lo_93559 = ({ double t242258 = G.DEEP5_4766; Jmax(t242258, (((-num(get(L2_93552, NM(3077), SITE(158601)))) / z_93556) - 0.3)); }); Value c2_93560 = ({ const Value t242259 = self; ({ const Value t242260[] = {Value((({ Value t242261 = element(b_93555, 1.0); (num(t242261) - num(element(b_93555, 0.0))); }) * k_93557)), Value(((hi_93558 - lo_93559) * k_93557))}; invoke(t242259, NM(1461), SITE(158602), t242260, uint32_t(2)); }); }); Value x_93561 = ({ const Value t242262 = c2_93560; ({ const Value t242263[] = {TX(304)}; invoke(t242262, NM(592), SITE(158603), t242263, uint32_t(1)); }); }); Value p_93562 = ({ const Value t242264[] = {x_93561, Value(k_93557)}; construct(G.Pen5_4812, t242264, uint32_t(2)); });
(void)({ const Value t242265 = p_93562; ({ const Value t242266[] = {Value(((-num(element(b_93555, 0.0))) * k_93557)), Value((hi_93558 * k_93557)), Value(function(w17715, "", 1, {q2_93554, b_93555, self}, 2))}; invoke(t242265, NM(6), SITE(158604), t242266, uint32_t(3)); }); });
return made(SHAPE(2477), {c2_93560, b_93555, Value(hi_93558), Value(lo_93559)});
}
// function 153026
Value w17761(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_93874 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_93871 = c.fn->held_()[1];  Value p2_93879 = c[0]; 
return ({ const Value t243081 = self; ({ const Value t243082[] = {p2_93879, Value((({ Value t243083 = i_93874->v; equal(t243083, Value((num(m3_93871) - 1.0))); }) || ({ Value t243084 = i_93874->v; equal(t243084, Value((num(m3_93871) - 2.0))); })))}; invoke(t243081, NM(451), SITE(159286), t243082, uint32_t(2)); }); });
}
// function 153438
Value w17826(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94076 = c.fn->held_()[0];  Value p2_94077 = c[0]; 
(void)({ const Value t243543 = p2_94077; ({ const Value t243544[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t243543, NM(281), SITE(159628), t243544, uint32_t(4)); }); });
(void)({ const Value t243545 = p2_94077; ({ const Value t243546[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(5815)}; invoke(t243545, NM(571), SITE(159629), t243546, uint32_t(2)); }); });
(void)({ const Value t243547 = p2_94077; ({ const Value t243548[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t243549 = p2_94077; ({ const Value t243550[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(15543)}), listed({Value(0.5), TX(15544)}), listed({Value(1.0), TX(15545)})}; invoke(t243549, NM(192), SITE(159630), t243550, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t243547, NM(97), SITE(159631), t243548, uint32_t(7)); }); });
(void)({ const Value t243551 = p2_94077; ({ const Value t243552[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(15546), G.INK19_4839, Value(0.0), Value(0.0016)}; invoke(t243551, NM(97), SITE(159632), t243552, uint32_t(8)); }); });
(void)({ const Value t243553 = p2_94077; ({ const Value t243554[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w17827, "", 1, {q2_94076}, 2))}; invoke(t243553, NM(254), SITE(159633), t243554, uint32_t(5)); }); });
(void)({ const Value t243555 = p2_94077; ({ const Value t243556[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(2474), Value(0.003)}; invoke(t243555, NM(156), SITE(159634), t243556, uint32_t(3)); }); });
(void)({ const Value t243557 = p2_94077; ({ const Value t243558[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(13247), Value(0.003)}; invoke(t243557, NM(156), SITE(159635), t243558, uint32_t(3)); }); });
return undefined;
}
// pumpAt 154041
Value w17911(const Call& c) { Globals& G = *now_; (void)c;     Value p_94474 = c[0]; Value a2_94475 = c[1]; Value n3_94476 = c[2]; Value t244419 = c[3]; if (t244419.undef()) t244419 = Value((G.BACK5_4890 - 0.06)); Value y_94477 = t244419; 
return ({ const Value t244420 = p_94474; ({ const Value t244421[] = {a2_94475, y_94477, Value(function(w17912, "", 1, {n3_94476}, 2))}; invoke(t244420, NM(404), SITE(160180), t244421, uint32_t(3)); }); });
}
// lines 154131
Value w17922(const Call& c) { Globals& G = *now_; (void)c;     Value p_94531 = c[0]; Value a2_94532 = c[1]; Value y_94533 = c[2]; Value w_94534 = c[3]; Value n3_94535 = c[4]; Value t244583 = c[5]; if (t244583.undef()) t244583 = TX(15662); Value c2_94536 = t244583; 
{ double i_94537 = 0.0;
for (; less(Value(i_94537), n3_94535, 0); (i_94537 = (i_94537 + 1.0))) {
(void)({ const Value t244585 = p_94531; ({ const Value t244586[] = {a2_94532, Value((num(y_94533) - (i_94537 * 0.0095))), Value((num(w_94534) * (({ double t244588 = i_94537; (t244588 == (num(n3_94535) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t244587[] = {Value(i_94537), Value(double(i32((num(a2_94532) * 99.0)) | i32(0.0)))}; call(G.hash_29, undefined, t244587, uint32_t(2)); }))))))), Value(0.0034), c2_94536, Value(0.0)}; invoke(t244585, NM(97), SITE(160240), t244586, uint32_t(6)); }); });
} }
return undefined;
}
// phood 154613
Value w17994(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94736 = c[0]; 
return made(SHAPE(2504), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_4911, listed({listed({Value(0.3), TX(1125), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1125), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1113), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(690), Value((-13.0)), Value(0.6)})}), Value(function(w17995, "back", 3, {}, 2)), Value(function(w17996, "live", 2, {}, 2))});
}
// function 155339
Value w18129(const Call& c) { Globals& G = *now_; (void)c;     Value __95071 = c[0]; Value n3_95072 = c[1]; 
return glue({({ const Value t246121[] = {Value(({ Value t246123 = ({ const Value t246122[] = {n3_95072}; call(G.num4_4928, undefined, t246122, uint32_t(1)); }); (num(t246123) * num(element(get(get(G.U_107, NM(524), SITE(160941)), NM(385), SITE(160942)), 0.0))); }))}; call(G.near10_4927, undefined, t246121, uint32_t(1)); }), TX(15880)});
}
// function 155830
Value w18224(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95249 = c[0]; 
return ({ const Value t246961 = self; ({ const Value t246962[] = {c2_95249}; invoke(t246961, NM(1345), SITE(161858), t246962, uint32_t(1)); }); });
}
// side7 155884
Value w18253(const Call& c) { Globals& G = *now_; (void)c;   const Value r_95301 = c.fn->held_()[0];  const Value t247147 = c[0]; needObject(t247147); Value i_95308 = get(t247147, NM(78), SITE(162031)); Value coat3_95309 = get(t247147, NM(990), SITE(162032)); Value by2_95310 = get(t247147, NM(1752), SITE(162033)); Value name_95311 = c[1]; Value dial_95312 = c[2]; Value wait_95313 = c[3]; Value note2_95314 = c[4]; 
return glue({TX(15968), ({ const Value t247148[] = {made(SHAPE(2549), {i_95308, coat3_95309, by2_95310})}; call(G.pic_4924, undefined, t247148, uint32_t(1)); }), TX(13347), ({ const Value t247149[] = {name_95311}; call(G.h3_4931, undefined, t247149, uint32_t(1)); }), TX(16025), ({ const Value t247150[] = {note2_95314}; call(G.h3_4931, undefined, t247150, uint32_t(1)); }), TX(4413), (truthy(({ const Value t247153 = dial_95312; !truthy(t247153) ? t247153 : get(r_95301, NM(1920), SITE(162035)); })) ? glue({TX(16026), ({ const Value t247151 = dial_95312; ({ const Value t247152[] = {Value(2.0)}; invoke(t247151, NM(145), SITE(162034), t247152, uint32_t(1)); }); }), TX(16027)}) : TX(26)), TX(15395), ({ const Value t247154[] = {wait_95313}; call(G.h3_4931, undefined, t247154, uint32_t(1)); }), TX(16028)});
}
// function 157003
Value w18424(const Call& c) { (void)c;   const Value e_95532 = c.fn->held_()[0];   
return ({ const Value t248128 = get(e_95532, NM(43), SITE(162967)); ({ const Value t248129[] = {TX(2934)}; invoke(t248128, NM(2240), SITE(162968), t248129, uint32_t(1)); }); });
}
// talks 157227
Value w18455(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t248265[] = {TX(16244), TX(16245), G.TALK_4032, get(get(G.S36_4966, NM(2193), SITE(163107)), NM(2193), SITE(163108))}; call(G.ask_5098, undefined, t248265, uint32_t(4)); }), (truthy(get(get(G.S36_4966, NM(2193), SITE(163113)), NM(2193), SITE(163114))) ? ({ Value t248268 = ({ const Value t248266[] = {TX(16246), TX(16247), G.WHO_4034, get(get(G.S36_4966, NM(2193), SITE(163109)), NM(877), SITE(163110))}; call(G.ask_5098, undefined, t248266, uint32_t(4)); }); add(t248268, ({ const Value t248267[] = {TX(16248), TX(16249), G.WILD4_4033, get(get(G.S36_4966, NM(2193), SITE(163111)), NM(1010), SITE(163112))}; call(G.ask_5098, undefined, t248267, uint32_t(4)); })); }) : TX(26)), ({ const Value t248269[] = {TX(16250), TX(16251), listed({TX(16252), TX(16253), TX(16254), TX(16255)}), get(get(G.S36_4966, NM(2193), SITE(163115)), NM(2192), SITE(163116))}; call(G.ask_5098, undefined, t248269, uint32_t(4)); })});
}
// function 158118
Value w18667(const Call& c) { Globals& G = *now_; (void)c;     Value v_95768 = c[0]; Value ix_95769 = c[1]; Value nr_95770 = c[2]; 
if ((Jmod(num(nr_95770), 2.0) == 0.0)) {
(void)({ const Value t249245 = G.traces_4955; ({ const Value t249246[] = {v_95768, ix_95769, Value(equal(get(G.S36_4966, NM(988), SITE(163989)), TX(2058)))}; invoke(t249245, NM(5), SITE(163990), t249246, uint32_t(3)); }); });
}
Value t_95771 = element(v_95768, get(ix_95769, NM(93), SITE(163991))); Value k_95772 = element(v_95768, get(ix_95769, NM(1739), SITE(163992))); double goal_95773 = (less(get(G.U_107, NM(107), SITE(163993)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_95771, get(G.trip2_5165, NM(93), SITE(163994)), 0)) {
(void)({ const double t249247 = 0.0; set(G.trip2_5165, NM(1145), Value(t249247), SITE(163995)); t249247; });
}
if (less(k_95772, Value(1.0), 0)) {
{
(void)({ const double t249248 = 0.0; set(G.trip2_5165, NM(1145), Value(t249248), SITE(163996)); t249248; });
(void)({ const double t249249 = 0.0; set(G.trip2_5165, NM(38), Value(t249249), SITE(163997)); t249249; });
}
} else {
{
if (!truthy(get(G.trip2_5165, NM(1145), SITE(163998)))) {
{
(void)({ const Value t249250 = t_95771; set(G.trip2_5165, NM(1145), t249250, SITE(163999)); t249250; });
(void)({ const Value t249251 = null; set(G.trip2_5165, NM(907), t249251, SITE(164000)); t249251; });
}
}
if ((looseEqual(get(G.trip2_5165, NM(907), SITE(164001)), null) && less(k_95772, Value(goal_95773), 3))) {
(void)({ Value t249257 = G.trip2_5165; ({ const double t249256 = ({ Value t249255 = (less(get(G.trip2_5165, NM(107), SITE(164006)), Value(goal_95773), 0) ? ({ Value t249254 = get(G.trip2_5165, NM(93), SITE(164002)); add(t249254, Value(({ double t249253 = ({ double t249252 = (num(t_95771) - num(get(G.trip2_5165, NM(93), SITE(164003)))); (t249252 * (goal_95773 - num(get(G.trip2_5165, NM(107), SITE(164004))))); }); (t249253 / Jmax(0.001, (num(k_95772) - num(get(G.trip2_5165, NM(107), SITE(164005)))))); }))); }) : t_95771); (num(t249255) - num(get(G.trip2_5165, NM(1145), SITE(164007)))); }); set(t249257, NM(907), Value(t249256), SITE(164008)); t249256; }); });
}
(void)({ Value t249259 = G.trip2_5165; ({ const double t249258 = Jmax(num(get(G.trip2_5165, NM(38), SITE(164009))), num(k_95772)); set(t249259, NM(38), Value(t249258), SITE(164010)); t249258; }); });
}
}
(void)({ const Value t249260 = t_95771; set(G.trip2_5165, NM(93), t249260, SITE(164011)); t249260; });
(void)({ const Value t249261 = k_95772; set(G.trip2_5165, NM(107), t249261, SITE(164012)); t249261; });
return undefined;
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)f75, "leafwork.js:18 there2"},
{(const void*)w186, "germanydom.js:26 function"},
{(const void*)w221, "germanyland.js:78 function"},
{(const void*)f222, "germanyland.js:79 h4"},
{(const void*)f234, "germanyland.js:113 chimney3"},
{(const void*)f271, "road.js:122 put5"}, {(const void*)w271, "road.js:122 put5"},
{(const void*)f408, "roadfine.js:38 bust"},
{(const void*)w410, "roadfine.js:50 function"},
{(const void*)w504, "figure.js:192 beer"},
{(const void*)w551, "figure.js:197 jack"},
{(const void*)f602, "fauna.js:181 toe"}, {(const void*)w602, "fauna.js:181 toe"},
{(const void*)w645, "wildkin.js:18 fill"},
{(const void*)f649, "wildkin.js:31 monkey"},
{(const void*)f772, "restplace.js:22 slab2"}, {(const void*)w772, "restplace.js:22 slab2"},
{(const void*)w799, "restplace.js:49 function"},
{(const void*)w818, "restplace.js:82 function"},
{(const void*)w907, "stationlocal.js:104 n"},
{(const void*)g919, "stationlocal.js:110 function"}, {(const void*)w919, "stationlocal.js:110 function"},
{(const void*)g928, "stationlocal.js:120 function"}, {(const void*)w928, "stationlocal.js:120 function"},
{(const void*)g999, "stationlocal.js:159 function"}, {(const void*)w999, "stationlocal.js:159 function"},
{(const void*)g1060, "stationwild.js:29 function"}, {(const void*)w1060, "stationwild.js:29 function"},
{(const void*)g1103, "stationwild.js:49 function"}, {(const void*)w1103, "stationwild.js:49 function"},
{(const void*)g1107, "stationwild.js:52 function"}, {(const void*)w1107, "stationwild.js:52 function"},
{(const void*)f1169, "stationrest.js:16 pose3"},
{(const void*)w1270, "stationmoonrest.js:32 function"},
{(const void*)w1541, "carart.js:1296 function"},
{(const void*)w1600, "carart.js:1412 function"},
{(const void*)f1703, "roadpaint.js:57 at11"}, {(const void*)w1703, "roadpaint.js:57 at11"},
{(const void*)f1787, "clouds.js:99 family"},
{(const void*)f1839, "light.js:107 mean"},
{(const void*)f1885, "roadview.js:230 sea"},
{(const void*)w2049, "roadview.js:599 function"},
{(const void*)f2084, "roadview.js:661 puff3"},
{(const void*)w2193, "roadview.js:654 function"},
{(const void*)f2265, "nevadaview.js:99 relief"},
{(const void*)f2459, "africalittles.js:6 graze"},
{(const void*)f2464, "africalittles.js:20 bicycle"},
{(const void*)w2684, "asiaplaces.js:139 function"},
{(const void*)f2789, "floridaview.js:338 conch"}, {(const void*)w2789, "floridaview.js:338 conch"},
{(const void*)f2825, "floridaplaces.js:112 callehouse"}, {(const void*)w2825, "floridaplaces.js:112 callehouse"},
{(const void*)f2907, "mooncity.js:45 x"},
{(const void*)f2917, "mooncity.js:62 r"},
{(const void*)f3052, "mooncity.js:212 Y"},
{(const void*)f3108, "moonsky.js:71 guests"},
{(const void*)f3113, "moonsky.js:87 r"},
{(const void*)f3140, "moonlockview.js:105 edgeOf2"},
{(const void*)w3195, "dreamview.js:76 function"},
{(const void*)w3223, "dreamview.js:181 function"},
{(const void*)f3229, "japankit.js:128 paint4"},
{(const void*)f3259, "japankit.js:174 there2"},
{(const void*)f3298, "japantokyo.js:112 vend"},
{(const void*)w3301, "japantokyo.js:118 function"},
{(const void*)f3332, "japantokyo.js:163 r"},
{(const void*)f3347, "japantokyo.js:175 up6"},
{(const void*)f3354, "japantokyo.js:190 r"},
{(const void*)f3359, "japantokyo.js:201 plazaCell"}, {(const void*)w3359, "japantokyo.js:201 plazaCell"},
{(const void*)f3368, "japantokyo.js:214 dome2"},
{(const void*)f3426, "japansights.js:54 belltower"},
{(const void*)f3443, "japansights.js:85 bigferry"}, {(const void*)w3443, "japansights.js:85 bigferry"},
{(const void*)w3497, "mould.js:16 bezierCurveTo"},
{(const void*)f3519, "gallery.js:15 lo"}, {(const void*)w3519, "gallery.js:15 lo"},
{(const void*)w3607, "form3.js:125 function"},
{(const void*)f3652, "form3.js:115 uv"}, {(const void*)w3652, "form3.js:115 uv"},
{(const void*)f3731, "houses.js:45 e"},
{(const void*)w3734, "fans.js:9 tone3"},
{(const void*)f3777, "meet.js:36 tower5"},
{(const void*)f3836, "skin.js:22 smooth3"},
{(const void*)w3859, "solid.js:8 function"},
{(const void*)f4070, "traffic.js:380 rack"},
{(const void*)w4209, "garage.js:14 function"},
{(const void*)w4303, "builder.js:15 function"},
{(const void*)w4346, "builder.js:59 function"},
{(const void*)f4429, "career.js:372 listing"},
{(const void*)w4469, "career.js:626 function"},
{(const void*)f4474, "career.js:631 mayEnter"},
{(const void*)w4719, "shopunder.js:37 at"},
{(const void*)f4825, "shopdrive.js:35 f3"},
{(const void*)w4950, "shopshed.js:126 shedTruck"},
{(const void*)w5021, "shopshed.js:219 function"},
{(const void*)w5025, "shopshed.js:224 at"},
{(const void*)w5061, "shopshed.js:263 function"},
{(const void*)w5065, "shopshed.js:263 function"},
{(const void*)w5233, "shopacts.js:176 function"},
{(const void*)w5493, "beat.js:6 now"},
{(const void*)w5529, "roadshape.js:47 usual"},
{(const void*)w5841, "dials2.js:372 back"},
{(const void*)w6033, "dials.js:349 function"},
{(const void*)w6056, "dials.js:372 function"},
{(const void*)w6147, "many.js:26 once"},
{(const void*)w6177, "form.js:41 fill"},
{(const void*)w6248, "germanyview.js:83 mirror2"},
{(const void*)w6336, "germanydom.js:54 r"},
{(const void*)w6356, "germanydom.js:93 oldmarket"},
{(const void*)w6387, "alpsview.js:50 redtrain"},
{(const void*)w6520, "germanysights.js:99 function"},
{(const void*)w6524, "germanysights.js:104 function"},
{(const void*)w6666, "germanylittles.js:5 function"},
{(const void*)w6749, "europe.js:44 species"},
{(const void*)w6771, "roadfine.js:26 glazed"},
{(const void*)w6828, "roadhorn.js:67 function"},
{(const void*)w6883, "roadfast.js:78 function"},
{(const void*)w6886, "roadfast.js:81 drop2"},
{(const void*)w6949, "roadroom.js:51 function"},
{(const void*)w7006, "traffic.js:23 pick"},
{(const void*)w7054, "figure.js:17 argue"},
{(const void*)w7076, "figure.js:39 sitdrink"},
{(const void*)w7116, "figure.js:80 heavy"},
{(const void*)w7144, "figure.js:108 knees"},
{(const void*)w7181, "fauna.js:14 P4"},
{(const void*)w7217, "wildkin.js:139 macaqueWalk"},
{(const void*)w7224, "roadbeasts.js:31 function"},
{(const void*)w7409, "restplace.js:14 laneZ2"},
{(const void*)g7419, "stationlocal.js:7 function"}, {(const void*)w7419, "stationlocal.js:7 function"},
{(const void*)w7436, "stationlocal.js:26 function"},
{(const void*)g7505, "stationplays.js:87 function"}, {(const void*)w7505, "stationplays.js:87 function"},
{(const void*)g7627, "stationlife.js:104 car"}, {(const void*)w7627, "stationlife.js:104 car"},
{(const void*)w7661, "stationlife.js:140 home"},
{(const void*)w7674, "stationlife.js:153 pace"},
{(const void*)w7750, "stationlife.js:241 disc"},
{(const void*)w7822, "roadsky.js:41 function"},
{(const void*)w7931, "carpipes.js:18 function"},
{(const void*)w8036, "roadage.js:78 function"},
{(const void*)w8079, "roadage.js:138 earth"},
{(const void*)w8602, "alpsvillage.js:32 function"},
{(const void*)w8668, "alpsland.js:81 ashore"},
{(const void*)w8757, "alps.js:9 shape6"},
{(const void*)w8771, "alps.js:65 function"},
{(const void*)w8776, "alps.js:80 shop"},
{(const void*)w8831, "nevadaview.js:88 sunSide"},
{(const void*)f8865, "nevadaview.js:225 col"},
{(const void*)w8904, "nevadaview.js:271 cowboy"},
{(const void*)w8945, "nevadaland.js:4 reservoir"},
{(const void*)w9093, "nevadasights.js:23 shed"},
{(const void*)w9126, "nevadasights.js:64 needle"},
{(const void*)w9309, "nevadalittles.js:121 logpile"},
{(const void*)w9331, "nevadalittles.js:142 orecarts"},
{(const void*)w9345, "nevadalittles.js:161 function"},
{(const void*)w9356, "nevadalittles.js:174 tractorold"},
{(const void*)w9360, "nevadalittles.js:180 cattletrail"},
{(const void*)w9407, "nevadacity.js:79 function"},
{(const void*)w9413, "nevadacity.js:89 function"},
{(const void*)w9525, "africahouses.js:57 goats"},
{(const void*)w9551, "africalittles.js:36 each"},
{(const void*)w9552, "africalittles.js:37 impala"},
{(const void*)w9612, "africalittles.js:79 weddingtaxi"},
{(const void*)w9650, "africaview.js:23 kraal"},
{(const void*)w9742, "stalls.js:18 function"},
{(const void*)w9818, "africamarket.js:47 function"},
{(const void*)w9869, "asiaview.js:51 reed2"},
{(const void*)w9923, "asiaview.js:271 function"},
{(const void*)w10033, "asiaplaces.js:164 function"},
{(const void*)w10106, "asiaplaces.js:247 foodcarts"},
{(const void*)w10131, "africaplaces.js:25 rift"},
{(const void*)w10136, "africaplaces.js:90 lot"},
{(const void*)w10148, "africaplaces.js:128 surfers"},
{(const void*)w10188, "africaplaces.js:168 function"},
{(const void*)w10362, "asiabazaar.js:61 tree2"},
{(const void*)w10382, "asia.js:5 early"},
{(const void*)w10461, "floridaview.js:57 function"},
{(const void*)w10549, "floridaview.js:232 gullflock"},
{(const void*)w10560, "floridaview.js:243 jogger"},
{(const void*)w10663, "floridaplaces.js:156 function"},
{(const void*)w10886, "florida.js:94 function"},
{(const void*)w10946, "moonstamp.js:11 q"},
{(const void*)f10965, "moonstamp.js:54 r"},
{(const void*)f11018, "moontown.js:42 man4"},
{(const void*)w11067, "moontown.js:96 bikes"},
{(const void*)w11157, "mooncity.js:241 may"},
{(const void*)w11197, "moonlockview.js:34 panelAt"},
{(const void*)w11207, "moonlockview.js:118 FAKE"},
{(const void*)w11301, "dreamview.js:52 behind5"},
{(const void*)w11381, "japankit.js:15 ume"},
{(const void*)w11440, "japankit.js:98 chaRow"},
{(const void*)w11574, "japanplaces.js:46 bamboogrove"},
{(const void*)w11592, "japanplaces.js:67 brewery"},
{(const void*)w11620, "japanplaces.js:97 function"},
{(const void*)w11688, "japanlittles.js:81 tanukis"},
{(const void*)w11794, "japan.js:5 function"},
{(const void*)w11819, "japan.js:61 species"},
{(const void*)w11853, "stamps.js:15 function"},
{(const void*)w11882, "stamps.js:68 function"},
{(const void*)w11959, "backs.js:8 asia"},
{(const void*)w11973, "close.js:16 function"},
{(const void*)w12059, "moon.js:67 function"},
{(const void*)w12075, "moon.js:79 function"},
{(const void*)f12124, "moon.js:119 e"},
{(const void*)w12137, "moon.js:132 street"},
{(const void*)w12217, "moon.js:162 function"},
{(const void*)w12232, "moon.js:188 crowd"},
{(const void*)f12290, "form3.js:84 d"},
{(const void*)w12434, "scene.js:90 function"},
{(const void*)w12503, "scene.js:159 function"},
{(const void*)w12587, "sky.js:27 constructor"},
{(const void*)w12614, "pen.js:19 css"},
{(const void*)w12693, "traffic.js:100 lid"},
{(const void*)w12923, "traffic.js:505 nose"},
{(const void*)w13022, "traffic.js:663 function"},
{(const void*)f13109, "eight.js:631 tube7"},
{(const void*)w13154, "young.js:35 function"},
{(const void*)w13172, "young.js:208 draw"},
{(const void*)w13185, "young.js:366 bonnet"},
{(const void*)w13274, "street.js:304 bonnet"},
{(const void*)w13322, "icons.js:27 rim3"},
{(const void*)f13353, "icons.js:367 box10"},
{(const void*)f13392, "cars3.js:53 F6"},
{(const void*)w13453, "cars2.js:150 function"},
{(const void*)w13484, "groupc.js:3 top"},
{(const void*)f13570, "hoods.js:93 d"},
{(const void*)w13660, "herd.js:25 function"},
{(const void*)w13671, "moonview.js:11 run9"},
{(const void*)w13679, "moonview.js:23 function"},
{(const void*)f13717, "folk.js:16 P14"},
{(const void*)w13807, "view.js:47 function"},
{(const void*)w13903, "clocks.js:139 on"},
{(const void*)w13925, "clocks.js:215 function"},
{(const void*)w13927, "clocks.js:220 set"},
{(const void*)w13932, "clocks.js:226 function"},
{(const void*)w13951, "clocks.js:276 lcd"},
{(const void*)w14064, "eight.js:76 function"},
{(const void*)w14102, "cars2.js:40 function"},
{(const void*)w14115, "cab.js:15 constructor"},
{(const void*)w14218, "shopthings.js:1 lying"},
{(const void*)w14275, "shopthings.js:56 function"},
{(const void*)w14339, "shopthings.js:137 drainer"},
{(const void*)w14367, "shopwrecks.js:68 pen6"},
{(const void*)w14416, "scene.js:101 smooth2"},
{(const void*)w14434, "scene.js:140 hot"},
{(const void*)w14467, "scene.js:250 call2"},
{(const void*)w14477, "scene.js:273 setCar"},
{(const void*)w14544, "scene.js:553 wreck"},
{(const void*)w14617, "crash.js:102 sparks"},
{(const void*)w14632, "ride.js:5 clamp20"},
{(const void*)w14666, "strip.js:20 close3"},
{(const void*)w14868, "crowd.js:256 function"},
{(const void*)w14905, "surroundlife.js:12 function"},
{(const void*)w14936, "surroundlife.js:43 function"},
{(const void*)w14945, "surroundlife.js:53 function"},
{(const void*)w15017, "surroundlife.js:129 function"},
{(const void*)w15046, "surroundlife.js:160 function"},
{(const void*)w15070, "surroundlife.js:185 function"},
{(const void*)w15319, "surround.js:246 function"},
{(const void*)w15359, "station.js:37 stop"},
{(const void*)w15533, "announcer.js:66 function"},
{(const void*)f15563, "stage.js:45 say5"},
{(const void*)w15597, "stage.js:120 function"},
{(const void*)w15668, "roadaid.js:10 constructor"},
{(const void*)w15670, "roadaid.js:13 air"},
{(const void*)w15753, "tour.js:169 function"},
{(const void*)w15788, "pad.js:25 axis"},
{(const void*)w15943, "career.js:331 jobName"},
{(const void*)w15953, "career.js:423 beat"},
{(const void*)w16007, "career.js:458 title"},
{(const void*)w16020, "career.js:462 function"},
{(const void*)w16094, "career.js:550 rescue"},
{(const void*)w16216, "career.js:898 function"},
{(const void*)w16224, "career.js:908 function"},
{(const void*)w16240, "career.js:915 function"},
{(const void*)w16375, "careerrun.js:102 function"},
{(const void*)w16399, "shoprudy.js:61 function"},
{(const void*)w16492, "shopmarta.js:50 function"},
{(const void*)w16507, "shopway.js:25 end"},
{(const void*)w16517, "shopollie.js:1 LIVE"},
{(const void*)w16559, "shopollie.js:7 rng3"},
{(const void*)w16601, "shopollie.js:100 function"},
{(const void*)w16648, "shopollie.js:138 side5"},
{(const void*)w16652, "shopollie.js:148 function"},
{(const void*)w16668, "shopollie.js:179 function"},
{(const void*)w16722, "shophome.js:1 answer"},
{(const void*)w16752, "shopdrive.js:4 function"},
{(const void*)w16850, "shophome.js:92 function"},
{(const void*)w16923, "shophome.js:146 function"},
{(const void*)w17139, "shoplife.js:28 function"},
{(const void*)w17161, "shoplife.js:36 function"},
{(const void*)w17196, "shoplife.js:46 function"},
{(const void*)w17289, "shopsound.js:39 out"},
{(const void*)w17329, "shop.js:46 hear"},
{(const void*)w17418, "shopview.js:18 engineOf"},
{(const void*)w17467, "shopdeal.js:38 function"},
{(const void*)w17482, "shopdeal.js:54 function"},
{(const void*)w17512, "shopbig.js:4 S35"},
{(const void*)w17641, "firstplaces.js:120 over"},
{(const void*)w17714, "firstevening.js:94 place"},
{(const void*)w17761, "firstevening.js:174 function"},
{(const void*)w17826, "tin.js:85 function"},
{(const void*)w17911, "weekcard.js:37 pumpAt"},
{(const void*)w17922, "weekcard.js:53 lines"},
{(const void*)w17994, "weekcard.js:117 phood"},
{(const void*)w18129, "careerview.js:12 function"},
{(const void*)w18224, "careerview.js:174 function"},
{(const void*)w18253, "careerview.js:198 side7"},
{(const void*)w18424, "main.js:242 function"},
{(const void*)w18455, "main.js:287 talks"},
{(const void*)w18667, "main.js:458 function"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
