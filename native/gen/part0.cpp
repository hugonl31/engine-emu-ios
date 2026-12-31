#include "game.hpp"
// lone 9714
Value f61(Value time_7813, Value rate_7814, Value j_7815, Value seed2_7816) { Globals& G = *now_; if (missing(seed2_7816)) seed2_7816 = Value(0.0); 
double p_7817 = ({ double t630 = ({ double t628 = (num(time_7813) * num(rate_7814)); (t628 * (0.72 + (0.56 * num(({ const Value t627[] = {Value(double(i32(num(seed2_7816)) | i32(0.0))), j_7815, Value(31.0)}; call(G.hash_228, undefined, t627, uint32_t(3)); }))))); }); (t630 + (9.0 * num(({ const Value t629[] = {Value(double(i32(num(seed2_7816)) | i32(0.0))), j_7815, Value(32.0)}; call(G.hash_228, undefined, t629, uint32_t(3)); })))); }); double k_7818 = std::floor(p_7817);
return listed({Value((p_7817 - k_7818)), Value(function(w62, "", 1, {seed2_7816, j_7815, Value(k_7818)}, 2))});
}
// dab 10003
Value f73(Value c2_7889, Value x_7890, Value y_7891, double rx_7892, Value ry_7893, Value paint4_7894, double a2_7895) { Globals& G = *now_; 
(void)({ const Value t729 = ({ const Value t727[] = {({ const Value t728[] = {Value(a2_7895), Value(5.0)}; call(G.each_387, undefined, t728, uint32_t(2)); })}; call(paint4_7894, undefined, t727, uint32_t(1)); }); set(c2_7889, NM(25), t729, SITE(580)); t729; });
{ double e_7896 = 0.0;
for (; (e_7896 < 5.0); (e_7896 = (e_7896 + 1.0))) {
{
double k_7897 = (0.5 + (0.22 * e_7896));
(void)({ const Value t731 = c2_7889; invoke(t731, NM(174), SITE(581), nullptr, uint32_t(0)); });
(void)({ const Value t732 = c2_7889; ({ const Value t733[] = {x_7890, y_7891, Value((rx_7892 * k_7897)), Value((num(ry_7893) * k_7897)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t732, NM(175), SITE(582), t733, uint32_t(7)); }); });
(void)({ const Value t734 = c2_7889; invoke(t734, NM(176), SITE(583), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// at15 11843
double f194(double b_8947, double H6_8932, double rise_8933, Value w_8929) { 
return ((b_8947 <= H6_8932) ? 0.0 : ((((b_8947 - H6_8932) / rise_8933) * num(w_8929)) / 2.0));
}
// function 12277
Value w201(const Call& c) { (void)c;   const Value c2_8968 = c.fn->held_()[0];  const Value t2542 = listOf(c[0]); Value x_8999 = element(t2542, 0.0); Value y_9000 = element(t2542, 1.0); Value e_9001 = c[1]; 
return ({ const Value t2543 = c2_8968; const Value t2544 = element(t2543, (truthy(e_9001) ? TX(106) : TX(107))); ({ const Value t2545[] = {x_8999, add(y_9000, Value(0.4))}; call(t2544, t2543, t2545, uint32_t(2)); }); });
}
// at15 12318
Value f207(double e_9041, double d_9042, bool cut3_9037, Box* a2_9029, bool on13_9038, Box* i_9034, Value x02_9018, Value SP_9020, Value Y_9021, Value N8_9017, Value world_9024, Value i0_9016) { Globals& G = *now_; 
double w_9043 = Jpow(({ double t2587 = (cut3_9037 ? 1.0 : ((e_9041 - num(a2_9029->v)) / 8.0)); Jmin(Jmin(1.0, t2587), (on13_9038 ? 1.0 : ((num(i_9034->v) - e_9041) / 8.0))); }), 0.6);
return listed({add(x02_9018, Value((e_9041 * num(SP_9020)))), ({ Value t2589 = element(Y_9021, Jmin(e_9041, (num(N8_9017) - 1.0))); add(t2589, Value(((d_9042 * w_9043) * (1.0 + (0.3 * num(({ const Value t2588[] = {get(world_9024, NM(131), SITE(1713)), Value(1510.0), Value((num(add(i0_9016, Value(e_9041))) / 9.0))}; call(G.noise_229, undefined, t2588, uint32_t(3)); }))))))); })});
}
// of3 20340
Value f432(Value s2_10413, Value f3_10414, Box* blend4_9897, Box* REG_9856, Box* find2_9893, Box* EDGE6_9896, Box* here3_9892, Box* journeys9_9863, Box* JOURNEYS_9857, Box* seed2_9853, Box* N8_9871, Box* chapters_9865, Box* build9_9889) { Globals& G = *now_; 
const Value t5462 = listOf(f420(s2_10413, find2_9893, EDGE6_9896, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889)); Value a2_10415 = element(t5462, 0.0); Value b_10416 = element(t5462, 1.0); Value t_10417 = element(t5462, 2.0);
return (truthy(t_10417) ? ({ const Value t5463[] = {({ const Value t5464[] = {element(REG_9856->v, a2_10415), a2_10415}; call(f3_10414, undefined, t5464, uint32_t(2)); }), ({ const Value t5465[] = {element(REG_9856->v, b_10416), b_10416}; call(f3_10414, undefined, t5465, uint32_t(2)); }), t_10417}; call(G.mix3_225, undefined, t5463, uint32_t(3)); }) : ({ const Value t5466[] = {element(REG_9856->v, a2_10415), a2_10415}; call(f3_10414, undefined, t5466, uint32_t(2)); }));
}
Value w432(const Call& c) { (void)c; Box* blend4_9897 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_9856 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_9893 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE6_9896 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_9892 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_9871 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_9865 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build9_9889 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f432(c[0], c[1], blend4_9897, REG_9856, find2_9893, EDGE6_9896, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889)); }
// beacon 21611
Value f506(Value kind3_10940, Value time_10941, Value id_10942) { if (missing(id_10942)) id_10942 = Value(0.0); 
double t_10943 = ({ double t6547 = (num(time_10941) * (equal(kind3_10940, TX(331)) ? 2.3 : 2.0)); (t6547 + (num(id_10942) * 0.37)); });
return listed({Value(f507(0.0, t_10943)), Value(f507((equal(kind3_10940, TX(45)) ? 0.4 : 0.5), t_10943))});
}
// inside5 23334
Value f529(Value p_11133, Value q2_11134) { 
double a2_11135 = ({ double t7051 = ({ Value t7049 = get(p_11133, NM(77), SITE(4826)); (num(t7049) - num(get(p_11133, NM(197), SITE(4827)))); }); Jmax(t7051, ({ Value t7050 = get(q2_11134, NM(77), SITE(4828)); (num(t7050) - num(get(q2_11134, NM(197), SITE(4829)))); })); }); double b_11136 = ({ Value t7054 = ({ Value t7052 = get(p_11133, NM(77), SITE(4830)); add(t7052, get(p_11133, NM(197), SITE(4831))); }); Jmin(num(t7054), num(({ Value t7053 = get(q2_11134, NM(77), SITE(4832)); add(t7053, get(q2_11134, NM(197), SITE(4833))); }))); });
if ((b_11136 <= a2_11135)) {
return null;
}
double ya_11138 = f530(a2_11135, q2_11134, p_11133); double yb_11139 = f530(b_11136, q2_11134, p_11133); double side7_11140 = (((ya_11138 + yb_11139) >= 0.0) ? 1.0 : (-1.0));
return made(SHAPE(94), {Value((num(({ Value t7055 = get(p_11133, NM(4), SITE(4834)); add(t7055, get(q2_11134, NM(4), SITE(4835))); })) - Jmin((ya_11138 * side7_11140), (yb_11139 * side7_11140)))), Value(side7_11140), Value((b_11136 - a2_11135)), Value(({ Value t7056 = get(q2_11134, NM(77), SITE(4836)); less(t7056, get(p_11133, NM(77), SITE(4837)), 1); }))});
}
// X 25782
Value f537(double i_11220, Value x02_11180, double SP_11181) { 
return add(x02_11180, Value((i_11220 * SP_11181)));
}
// lit7 25790
Value f540(double a3_11223, Value col_11224, Value fire4_11205, Value line8_11206, Value c2_11184, Value css12_11185, Value K_11174, double g_11191) { if (missing(col_11224)) col_11224 = fire4_11205; 
double y02_11225 = f536(add(line8_11206, Value(420.0)), K_11174, g_11191); double y12_11226 = Jmax((y02_11225 + 3.0), f536(Value((num(line8_11206) - 420.0)), K_11174, g_11191)); Value q2_11227 = ({ const Value t7390 = c2_11184; ({ const Value t7391[] = {Value(0.0), Value(y02_11225), Value(0.0), Value(y12_11226)}; invoke(t7390, NM(280), SITE(5124), t7391, uint32_t(4)); }); });
(void)({ const Value t7392 = q2_11227; ({ const Value t7393[] = {Value(0.0), ({ const Value t7394[] = {col_11224, Value(a3_11223)}; call(css12_11185, undefined, t7394, uint32_t(2)); })}; invoke(t7392, NM(43), SITE(5125), t7393, uint32_t(2)); }); });
(void)({ const Value t7395 = q2_11227; ({ const Value t7396[] = {Value(1.0), ({ const Value t7397[] = {col_11224, Value(0.0)}; call(css12_11185, undefined, t7397, uint32_t(2)); })}; invoke(t7395, NM(43), SITE(5126), t7396, uint32_t(2)); }); });
return q2_11227;
}
// function 26355
Value w553(const Call& c) { (void)c;     Value q2_11449 = c[0]; 
return element(q2_11449, 2.0);
}
// function 26363
Value w556(const Call& c) { (void)c;   const Value q2_11451 = c.fn->held_()[0];  Value e_11452 = c[0]; 
return Value(equal(element(e_11452, 2.0), q2_11451));
}
// corn 26890
Value w598(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value area5_11545 = c.fn->held_()[3];   
return ({ double t8300 = (num(x_11550) - 0.02); double t8301 = (num(y_11551) - 0.02); f579(Value(t8300), Value(t8301), 0.05, 0.2, ({ const Value t8299[] = {TX(400)}; call(tint4_11542, undefined, t8299, uint32_t(1)); }), undefined, area5_11545); });
}
// hump2 27913
Value f701(Value q2_11637, Box* c2_11631) { 
if ((!truthy(get(q2_11637, NM(62), SITE(6294))) && !truthy(get(q2_11637, NM(825), SITE(6295))))) {
return undefined;
}
(void)({ const Value t9576 = c2_11631->v; invoke(t9576, NM(174), SITE(6296), nullptr, uint32_t(0)); });
if (truthy(get(q2_11637, NM(62), SITE(6297)))) {
{
(void)({ const Value t9577 = c2_11631->v; ({ const Value t9578[] = {Value(0.16), Value(0.94)}; invoke(t9577, NM(181), SITE(6298), t9578, uint32_t(2)); }); });
(void)({ const Value t9579 = c2_11631->v; ({ const Value t9580[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t9579, NM(227), SITE(6299), t9580, uint32_t(4)); }); });
(void)({ const Value t9581 = c2_11631->v; ({ const Value t9582[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t9581, NM(227), SITE(6300), t9582, uint32_t(4)); }); });
(void)({ const Value t9583 = c2_11631->v; invoke(t9583, NM(179), SITE(6301), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11637, NM(825), SITE(6302)))) {
{
(void)({ const Value t9584 = c2_11631->v; ({ const Value t9585[] = {Value(0.4), Value(0.62)}; invoke(t9584, NM(181), SITE(6303), t9585, uint32_t(2)); }); });
(void)({ const Value t9586 = c2_11631->v; ({ const Value t9587[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t9586, NM(227), SITE(6304), t9587, uint32_t(4)); }); });
(void)({ const Value t9588 = c2_11631->v; invoke(t9588, NM(179), SITE(6305), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// R4 31774
Value f828(Value x_12942, Value h4_12943, Value mid5_12938) { 
return listed({({ const Value t13269 = mid5_12938; ({ const Value t13270[] = {x_12942}; invoke(t13269, NM(108), SITE(8615), t13270, uint32_t(1)); }); }), ({ const Value t13271 = mid5_12938; ({ const Value t13272[] = {h4_12943}; invoke(t13271, NM(256), SITE(8616), t13272, uint32_t(1)); }); })});
}
// at15 31931
Value f848(Value a2_13078, Value b_13079, Value PX_13067, Value X_13076, Value z_13074, Value PY_13068, Value world_13065) { 
return listed({({ const Value t13468[] = {add(X_13076, a2_13078), add(z_13074, b_13079)}; call(PX_13067, undefined, t13468, uint32_t(2)); }), ({ const Value t13469[] = {({ const Value t13470 = world_13065; ({ const Value t13471[] = {add(X_13076, a2_13078)}; invoke(t13470, NM(40), SITE(8741), t13471, uint32_t(1)); }); }), add(z_13074, b_13079)}; call(PY_13068, undefined, t13469, uint32_t(2)); })});
}
// function 38478
Value w1486(const Call& c) { (void)c;     Value a2_14910 = c[0]; 
return ({ const Value t23697 = a2_14910; ({ const Value t23698[] = {TX(725), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t23697, NM(949), SITE(15442), t23698, uint32_t(3)); }); });
}
// function 38479
Value w1487(const Call& c) { (void)c;     Value a2_14911 = c[0]; Value i_14912 = c[1]; 
return ({ const Value t23699 = a2_14911; ({ const Value t23700[] = {(truthy(double(i32(num(i_14912)) & i32(1.0))) ? TX(661) : TX(64)), Value(7.0), made(SHAPE(118), {(truthy(double(i32(num(i_14912)) & i32(1.0))) ? TX(665) : ({ 0.0; undefined; }))})}; invoke(t23699, NM(949), SITE(15443), t23700, uint32_t(3)); }); });
}
// function 38516
Value w1495(const Call& c) { (void)c;   const Value S37_14926 = c.fn->held_()[0];  Value a2_14934 = c[0]; 
return ({ const Value t23795 = a2_14934; ({ const Value t23796[] = {({ const Value t23797 = S37_14926; ({ const Value t23798[] = {TX(729), TX(776), TX(775)}; invoke(t23797, NM(946), SITE(15504), t23798, uint32_t(3)); }); }), Value(2.6)}; invoke(t23795, NM(949), SITE(15505), t23796, uint32_t(2)); }); });
}
// function 39891
Value w1533(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_15120 = c.fn->held_()[0];  Value x2_15127 = c[0]; 
return ({ const Value t24285[] = {Value((1.5 - (num(({ const Value t24286[] = {Value((num(get(a2_15120, NM(7), SITE(15892))) - num(x2_15127)))}; call(G.abs7_1344, undefined, t24286, uint32_t(1)); })) / 6.0)))}; call(G.clamp6_1348, undefined, t24285, uint32_t(1)); });
}
// function 43676
Value w1612(const Call& c) { (void)c;     Value a2_15871 = c[0]; Value b_15872 = c[1]; 
return add(a2_15871, b_15872);
}
// line8 43732
Value f1618(double dy_15912, Value c2_15901, Value l_15907, Value n3_15909) { 
(void)({ const Value t26019 = c2_15901; invoke(t26019, NM(174), SITE(17178), nullptr, uint32_t(0)); });
(void)({ const Value t26020 = c2_15901; ({ const Value t26021[] = {element(element(l_15907, 0.0), 0.0), add(element(element(l_15907, 0.0), 1.0), Value(dy_15912))}; invoke(t26020, NM(181), SITE(17179), t26021, uint32_t(2)); }); });
{ double i_15913 = 1.0;
for (; ({ double t26023 = i_15913; (t26023 < (num(n3_15909) - 1.0)); }); (i_15913 = (i_15913 + 1.0))) {
(void)({ const Value t26024 = c2_15901; ({ const Value t26025[] = {element(element(l_15907, i_15913), 0.0), add(element(element(l_15907, i_15913), 1.0), Value(dy_15912)), Value((num(({ Value t26026 = element(element(l_15907, i_15913), 0.0); add(t26026, element(element(l_15907, (i_15913 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t26027 = element(element(l_15907, i_15913), 1.0); add(t26027, element(element(l_15907, (i_15913 + 1.0)), 1.0)); })) / 2.0) + dy_15912))}; invoke(t26024, NM(227), SITE(17180), t26025, uint32_t(4)); }); });
} }
(void)({ const Value t26028 = c2_15901; ({ const Value t26029[] = {element(element(l_15907, (num(n3_15909) - 1.0)), 0.0), add(element(element(l_15907, (num(n3_15909) - 1.0)), 1.0), Value(dy_15912))}; invoke(t26028, NM(180), SITE(17181), t26029, uint32_t(2)); }); });
return undefined;
}
// grade 47190
Value f1719(double r0_16558, double r12_16559, Value L3_16560, Value ctx_16340, Value tone3_16358) { 
Value g_16561 = ({ const Value t27630 = ctx_16340; ({ const Value t27631[] = {Value(0.0), Value(0.0), Value(r0_16558), Value(0.0), Value(0.0), Value(r12_16559)}; invoke(t27630, NM(42), SITE(18416), t27631, uint32_t(6)); }); });
for (Walk t27632(L3_16560); t27632.next();) { const Value t27633 = listOf(t27632.now()); Value t_16562 = element(t27633, 0.0); Value h4_16563 = element(t27633, 1.0);
(void)({ const Value t27634 = g_16561; ({ const Value t27635[] = {t_16562, ({ const Value t27636[] = {h4_16563}; call(tone3_16358, undefined, t27636, uint32_t(1)); })}; invoke(t27634, NM(43), SITE(18417), t27635, uint32_t(2)); }); });
}
return g_16561;
}
// function 51147
Value w1810(const Call& c) { (void)c;     Value d_17752 = c[0]; 
return ({ Value t30028 = ({ const Value t30026 = d_17752; invoke(t30026, NM(1293), SITE(19775), nullptr, uint32_t(0)); }); add(t30028, Value((num(({ const Value t30027 = d_17752; invoke(t30027, NM(1294), SITE(19776), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 54365
Value w1850(const Call& c) { Globals& G = *now_; (void)c;   const double base10_17972 = num(c.fn->held_()[0]); const double mid5_17944 = num(c.fn->held_()[1]); const Value dip2_17943 = c.fn->held_()[2]; const Value sd_17941 = c.fn->held_()[3]; Box* e_17971 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_17931 = c.fn->held_()[5];  Value p_17974 = c[0]; 
return Value(({ Value t30834 = element(p_17974, 1.0); (num(t30834) - (({ double t30833 = (base10_17972 + ((num(element(p_17974, 3.0)) - mid5_17944) * num(dip2_17943))); (t30833 + (0.5 * num(({ const Value t30831[] = {sd_17941, Value(995.0), Value(({ double t30832 = (num(element(p_17974, 3.0)) / 14.0); (t30832 + (num(e_17971->v) * 0.3)); }))}; call(G.noise_229, undefined, t30831, uint32_t(3)); })))); }) * num(m3_17931))); }));
}
// function 55126
Value w1919(const Call& c) { (void)c;   const Value z_18485 = c.fn->held_()[0]; const Value w_18486 = c.fn->held_()[1]; const Value noise4_18458 = c.fn->held_()[2]; const Value sd_18462 = c.fn->held_()[3];  Value X_18489 = c[0]; 
return ({ Value t31524 = add(z_18485, w_18486); add(t31524, Value((0.16 * num(({ const Value t31523[] = {sd_18462, Value((1750.0 + double(i32(num(z_18485)) | i32(0.0)))), Value((num(X_18489) / 19.0))}; call(noise4_18458, undefined, t31523, uint32_t(3)); }))))); });
}
// drawRoad 57153
Value f2036(Value c2_19382_p, Value box10_19383, Value world_19384, Value st4_19385) { Globals& G = *now_; Box* c2_19382 = box(c2_19382_p); Box* rests_19386 = box();
Box* w_19387 = box();
Box* mo_19389 = box();
Box* own9_19390 = box();
Box* vel_19391 = box();
Box* v_19392 = box();
Box* dz_19395 = box();
Box* RG_19396 = box();
Box* time_19397 = box();
Box* gone__19398 = box();
Box* turn5_19399 = box();
Box* land2_19400 = box();
Box* len2_19401 = box();
Box* k_19402 = box();
Box* f3_19403 = box();
Box* s2_19405 = box();
Box* bored_19407 = box();
Box* here3_19410 = box();
Box* eye4_19411 = box();
Box* H0_19412 = box();
Box* carX_19413 = box();
Box* yh_19415 = box();
Box* bot_19416 = box();
Box* right_19417 = box();
Box* PX_19418 = box();
Box* PY_19419 = box();
Box* view10_19420 = box();
Box* sky2_19421 = box();
Box* sunEl_19422 = box();
Box* sunD_19423 = box();
Box* sunX_19424 = box();
Box* facing_19426 = box();
Box* doy_19428 = box();
Box* autumn2_19429 = box();
Box* bare6_19430 = box();
Box* snow2_19431 = box();
Box* white2_19433 = box();
Box* ra_19434 = box();
Box* rb_19435 = box();
Box* rt_19436 = box();
Box* here__19437 = box();
Box* L3_19439 = box();
Box* WX_19440 = box();
Box* SUN2_19441 = box();
Box* SOFT9_19442 = box();
Box* CASTS_19443 = box();
Box* ROW6_19444 = box();
Box* onGround_19445 = box();
Box* bore2_19446 = box();
Box* need3_19447 = box();
Box* lampK_19449 = box();
Box* highK_19450 = box();
Box* stopK_19451 = box();
Box* lamps3_19452 = box();
Box* glare_19456 = box();
Box* hour_19457 = box();
Box* thick_19458 = box();
Box* win3_19461 = box();
Box* now4_19464 = box();
Box* LEAFS2_19467 = box();
Box* GOLDS_19468 = box();
Box* snowy7_19471 = box();
Box* frost_19472 = box();
Box* dry6_19473 = box();
Box* ground5_19475 = box();
Box* rock3_19476 = box();
Box* pale2_19477 = box();
Box* line8_19478 = box();
Box* airy2_19480 = box();
Box* tone3_19482 = box();
Box* smear_19483 = box();
Box* SP_19484 = box();
Box* dew_19485 = box();
Box* big3_19486 = box();
Box* note2_19487 = box();
Box* kit__19489 = box();
Box* keep4_19493 = box();
Box* water5_19498 = box();
Box* inTunnel_19499 = box();
Box* seaNow_19507 = box();
Box* FARS2_19512 = box();
Box* motor_19513 = box();
Box* X02_19517 = box();
Box* X12_19518 = box();
Box* near13_19526 = box();
Box* tunnels_19528 = box();
Box* stations_19529 = box();
Box* stop2_19530 = box();
Box* blocked_19532 = box();
Box* clearOf_19533 = box();
Box* Y_19542 = box();
Box* B13_19543 = box();
Box* hot3_19620 = box();
Box* T5_19630 = box();
Box* out10_19631 = box();
Box* zMe_19632 = box();
Box* me_19633 = box();
Box* carY_19644 = box();
Box* myX_19645 = box();
Box* pitch_19646 = box();
Box* mine5_19649 = box();
Box* across3_19558 = box();
Box* lives_19589 = box();
Box* looks_19592 = box();
Box* folk3_19593 = box();
Box* stroll2_19594 = box();
Box* animal_19595 = box();
Box* herd_19597 = box();
Box* dust2_19598 = box();
Box* blinkOn_19599 = box();
Box* along3_19600 = box();
Box* board10_19624 = box();
Box* ride6_19637 = box();
Box* veh_19639 = box();
Box* headlamp_19641 = box();
across3_19558->v = Value(function(w2083, "across3", 1, {Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(w_19387), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), st4_19385, Value(reinterpret_cast<uint64_t>(here3_19410), 0)}, 0));
Value forest_19565 = Value(function(w2096, "forest", 6, {world_19384, Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(Y_19542), 0), Value(reinterpret_cast<uint64_t>(B13_19543), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(SP_19484), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(snowy7_19471), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), st4_19385, Value(reinterpret_cast<uint64_t>(here3_19410), 0)}, 0));
Value fronts14_19576 = Value(function(w2130, "fronts14", 0, {Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(carX_19413), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), world_19384, Value(reinterpret_cast<uint64_t>(near13_19526), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), st4_19385, Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(ride6_19637), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0)}, 0));
Value trees3_19578 = Value(function(w2135, "trees3", 2, {Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(carX_19413), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(WX_19440), 0), Value(reinterpret_cast<uint64_t>(land2_19400), 0), world_19384, Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(blocked_19532), 0), st4_19385, Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(GOLDS_19468), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(SUN2_19441), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19442), 0), Value(reinterpret_cast<uint64_t>(onGround_19445), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(CASTS_19443), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_19467), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(mo_19389), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(sunD_19423), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(ROW6_19444), 0), Value(reinterpret_cast<uint64_t>(snowy7_19471), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(tunnels_19528), 0), Value(reinterpret_cast<uint64_t>(stations_19529), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(w_19387), 0)}, 0));
Value rested_19587 = Value(function(w2183, "rested", 3, {Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0)}, 0));
lives_19589->v = Value(function(w2188, "lives", 1, {Value(reinterpret_cast<uint64_t>(note2_19487), 0), Value(reinterpret_cast<uint64_t>(rests_19386), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), world_19384, Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19442), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_19467), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), st4_19385, Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(ride6_19637), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0), Value(reinterpret_cast<uint64_t>(WX_19440), 0), Value(reinterpret_cast<uint64_t>(gone__19398), 0), Value(reinterpret_cast<uint64_t>(snowy7_19471), 0), Value(reinterpret_cast<uint64_t>(mo_19389), 0), Value(reinterpret_cast<uint64_t>(need3_19447), 0), Value(reinterpret_cast<uint64_t>(facing_19426), 0), Value(reinterpret_cast<uint64_t>(w_19387), 0)}, 0));
looks_19592->v = Value(function(w2197, "looks", 1, {world_19384, Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0)}, 0));
folk3_19593->v = Value(function(w2199, "folk3", 3, {Value(reinterpret_cast<uint64_t>(note2_19487), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), Value(reinterpret_cast<uint64_t>(WX_19440), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), world_19384, Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), st4_19385, Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(ride6_19637), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0)}, 0));
stroll2_19594->v = Value(function(w2201, "stroll2", 6, {Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(note2_19487), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), Value(reinterpret_cast<uint64_t>(WX_19440), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), world_19384, Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), st4_19385, Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(ride6_19637), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0)}, 0));
animal_19595->v = Value(function(w2202, "animal", 4, {Value(reinterpret_cast<uint64_t>(note2_19487), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), world_19384, Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(WX_19440), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), st4_19385, Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(ride6_19637), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0)}, 0));
herd_19597->v = Value(function(w2206, "herd", 2, {Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(WX_19440), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(note2_19487), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), world_19384, Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), st4_19385, Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(ride6_19637), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0)}, 0));
dust2_19598->v = Value(function(w2208, "dust2", 8, {Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), st4_19385}, 0));
blinkOn_19599->v = Value(function(w2209, "blinkOn", 1, {Value(reinterpret_cast<uint64_t>(time_19397), 0)}, 0));
along3_19600->v = Value(function(w2210, "along3", 3, {}, 0));
Value rail3_19616 = Value(function(w2240, "rail3", 6, {Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), world_19384, Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0)}, 0));
Value posts3_19622 = Value(function(w2259, "posts3", 1, {Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), world_19384, Value(reinterpret_cast<uint64_t>(blocked_19532), 0), Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(stop2_19530), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(hot3_19620), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(mo_19389), 0), Value(reinterpret_cast<uint64_t>(tunnels_19528), 0), Value(reinterpret_cast<uint64_t>(stations_19529), 0), st4_19385, Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(ride6_19637), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0), Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(highK_19450), 0)}, 0));
board10_19624->v = Value(function(w2263, "board10", 7, {Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), world_19384, Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0)}, 0));
Value laneTxt_19625 = Value(function(w2264, "laneTxt", 6, {Value(reinterpret_cast<uint64_t>(c2_19382), 0)}, 0));
Value sign4_19626 = Value(function(w2265, "sign4", 2, {world_19384, Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), Value(reinterpret_cast<uint64_t>(board10_19624), 0), st4_19385, Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(ride6_19637), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0)}, 0));
ride6_19637->v = Value(function(w2278, "ride6", 2, {world_19384, Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(mo_19389), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(need3_19447), 0), Value(reinterpret_cast<uint64_t>(bore2_19446), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19442), 0), Value(reinterpret_cast<uint64_t>(onGround_19445), 0), st4_19385, Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(ride6_19637), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0), Value(reinterpret_cast<uint64_t>(eye4_19411), 0), Value(reinterpret_cast<uint64_t>(note2_19487), 0), Value(reinterpret_cast<uint64_t>(rests_19386), 0), Value(reinterpret_cast<uint64_t>(facing_19426), 0), Value(reinterpret_cast<uint64_t>(w_19387), 0)}, 0));
veh_19639->v = Value(function(w2280, "veh", 4, {Value(reinterpret_cast<uint64_t>(note2_19487), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(rests_19386), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), world_19384, Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(mo_19389), 0), Value(reinterpret_cast<uint64_t>(need3_19447), 0), Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(facing_19426), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(w_19387), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), st4_19385, Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(ride6_19637), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0)}, 0));
headlamp_19641->v = Value(function(w2293, "headlamp", 8, {world_19384, Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0)}, 0));
Value self2_19650 = Value(function(w2295, "self2", 0, {Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(highK_19450), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(zMe_19632), 0), world_19384, Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(me_19633), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(myX_19645), 0), Value(reinterpret_cast<uint64_t>(carY_19644), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(stopK_19451), 0), Value(reinterpret_cast<uint64_t>(WX_19440), 0), Value(reinterpret_cast<uint64_t>(bored_19407), 0), st4_19385, Value(reinterpret_cast<uint64_t>(T5_19630), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(pitch_19646), 0), Value(reinterpret_cast<uint64_t>(mine5_19649), 0), Value(reinterpret_cast<uint64_t>(out10_19631), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(bore2_19446), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19442), 0), Value(reinterpret_cast<uint64_t>(onGround_19445), 0), Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(ride6_19637), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0), Value(reinterpret_cast<uint64_t>(eye4_19411), 0)}, 0));
const Value t33032 = box10_19383; needObject(t33032); w_19387->v = get(t33032, NM(4), SITE(21371)); Value h4_19388 = get(t33032, NM(197), SITE(21372)); mo_19389->v = (truthy(({ Value t33034; t33034 = ({ const Value t33035 = get(st4_19385, NM(1362), SITE(21374)); if (t33035.none()) goto L33033; get(t33035, NM(126), SITE(21375)); }); L33033: t33034; })) ? get(st4_19385, NM(1362), SITE(21373)) : null); own9_19390->v = get(st4_19385, NM(77), SITE(21376)); vel_19391->v = ({ const Value t33036 = get(st4_19385, NM(182), SITE(21377)); truthy(t33036) ? t33036 : Value(0.0); }); v_19392->v = Value(std::fabs(num(vel_19391->v))); Value off3_19393 = ({ const Value t33037 = get(st4_19385, NM(879), SITE(21378)); truthy(t33037) ? t33037 : Value(0.0); }); Value nearer_19394 = ({ const Value t33038 = get(st4_19385, NM(212), SITE(21379)); truthy(t33038) ? t33038 : Value(0.0); }); dz_19395->v = Value((num(add(off3_19393, (truthy(mo_19389->v) ? get(mo_19389->v, NM(562), SITE(21380)) : Value(0.0)))) - num(nearer_19394))); RG_19396->v = get(get(world_19384, NM(78), SITE(21381)), NM(408), SITE(21382)); time_19397->v = ({ const Value t33039 = get(st4_19385, NM(148), SITE(21383)); truthy(t33039) ? t33039 : Value(0.0); }); gone__19398->v = ({ const Value t33042 = ({ const Value t33041 = world_19384; Value t33040 = get(t33041, NM(955), SITE(21384)); if (!truthy(t33040)) { t33040 = construct(G.Gone_363, nullptr, uint32_t(0)); set(t33041, NM(955), t33040, SITE(21385)); } t33040; }); ({ const Value t33043[] = {({ const Value t33044 = get(st4_19385, NM(148), SITE(21386)); truthy(t33044) ? t33044 : Value(0.0); })}; invoke(t33042, NM(522), SITE(21387), t33043, uint32_t(1)); }); }); turn5_19399->v = Value(function(w2317, "turn5", 2, {Value(reinterpret_cast<uint64_t>(gone__19398), 0)}, 2)); land2_19400->v = ({ const Value t33045 = global(NM(50), SITE(21388)); ({ const Value t33046[] = {({ const Value t33047[] = {world_19384}; call(G.landOf_1925, undefined, t33047, uint32_t(1)); }), made(SHAPE(374), {({ const Value t33048 = get(st4_19385, NM(148), SITE(21389)); truthy(t33048) ? t33048 : Value(0.0); })})}; invoke(t33045, NM(443), SITE(21390), t33046, uint32_t(2)); }); }); len2_19401->v = ({ const Value t33049 = get(st4_19385, NM(58), SITE(21391)); truthy(t33049) ? t33049 : Value(4.5); }); k_19402->v = Value(({ Value t33055 = ({ const Value t33053 = get(st4_19385, NM(170), SITE(21392)); truthy(t33053) ? t33053 : Value(({ Value t33051 = ({ const Value t33050[] = {Value((num(w_19387->v) / 29.7)), Value(11.0), Value(17.0)}; call(G.clamp4_224, undefined, t33050, uint32_t(3)); }); double t33052 = (num(h4_19388) / 11.5); Jmin(Jmin(num(t33051), t33052), ((num(w_19387->v) * 0.5) / num(len2_19401->v))); })); }); (num(t33055) * num(({ const Value t33054 = get(st4_19385, NM(1363), SITE(21393)); truthy(t33054) ? t33054 : Value(1.0); }))); })); f3_19403->v = Value((num(k_19402->v) * num(G.D5_1881))); double aim2_19404 = (num(({ Value t33056 = G.D5_1881; add(t33056, (truthy(mo_19389->v) ? get(mo_19389->v, NM(562), SITE(21394)) : Value(0.0))); })) - num(nearer_19394)); s2_19405->v = ({ double t33063 = ({ double t33061 = (num(own9_19390->v) - num((truthy(mo_19389->v) ? ({ Value t33059 = ({ const Value t33057 = mo_19389->v; ({ const Value t33058[] = {w_19387->v, Value((num(f3_19403->v) / aim2_19404))}; invoke(t33057, NM(1364), SITE(21395), t33058, uint32_t(2)); }); }); add(t33059, Value((num(get(mo_19389->v, NM(252), SITE(21396))) / num(k_19402->v)))); }) : Value(0.0)))); (t33061 + ((((0.5 - num(({ const Value t33060 = get(st4_19385, NM(53), SITE(21397)); truthy(t33060) ? t33060 : Value(0.34); }))) * num(w_19387->v)) * aim2_19404) / num(f3_19403->v))); }); add(Value(t33063), ({ const Value t33062 = get(st4_19385, NM(116), SITE(21398)); truthy(t33062) ? t33062 : Value(0.0); })); });
Value place9_19406 = ({ const Value t33064 = world_19384; ({ const Value t33065[] = {own9_19390->v, get(st4_19385, NM(147), SITE(21399))}; invoke(t33064, NM(53), SITE(21400), t33065, uint32_t(2)); }); }); bored_19407->v = get(place9_19406, NM(471), SITE(21401)); Value beside5_19408 = ({ const Value t33067 = bored_19407->v; !truthy(t33067) ? t33067 : (({ double t33066 = (num(own9_19390->v) - num(get(bored_19407->v, NM(77), SITE(21404)))); (t33066 < (num(get(bored_19407->v, NM(75), SITE(21405))) - num(own9_19390->v))); }) ? Value((num(get(bored_19407->v, NM(77), SITE(21402))) - 1.0)) : add(get(bored_19407->v, NM(75), SITE(21403)), Value(1.0))); }); Value deep4_19409 = ({ const Value t33071 = ({ const Value t33069 = bored_19407->v; !truthy(t33069) ? t33069 : Value((({ Value t33068 = get(st4_19385, NM(77), SITE(21406)); (num(t33068) - num(get(bored_19407->v, NM(77), SITE(21407)))); }) > 40.0)); }); !truthy(t33071) ? t33071 : Value((({ Value t33070 = get(bored_19407->v, NM(75), SITE(21408)); (num(t33070) - num(get(st4_19385, NM(77), SITE(21409)))); }) > 50.0)); }); here3_19410->v = (truthy(({ const Value t33077 = ({ const Value t33076 = ({ const Value t33075 = bored_19407->v; !truthy(t33075) ? t33075 : Value(!truthy(deep4_19409)); }); !truthy(t33076) ? t33076 : Value(!truthy(get(st4_19385, NM(1365), SITE(21412)))); }); !truthy(t33077) ? t33077 : Value(!truthy(get(bored_19407->v, NM(76), SITE(21413)))); })) ? ({ const Value t33072[] = {place9_19406, ({ const Value t33073 = world_19384; ({ const Value t33074[] = {beside5_19408, get(st4_19385, NM(147), SITE(21410))}; invoke(t33073, NM(53), SITE(21411), t33074, uint32_t(2)); }); })}; call(G.airOf_1946, undefined, t33072, uint32_t(2)); }) : place9_19406); eye4_19411->v = ({ const Value t33081 = ({ Value t33079; t33079 = ({ const Value t33080 = get(get(world_19384, NM(78), SITE(21414)), NM(1366), SITE(21415)); if (t33080.none()) goto L33078; get(t33080, NM(832), SITE(21416)); }); L33078: t33079; }); truthy(t33081) ? t33081 : get(G.CAM_1878, NM(832), SITE(21417)); }); H0_19412->v = ({ Value t33082 = add(get(here3_19410->v, NM(40), SITE(21418)), eye4_19411->v); add(t33082, Value((truthy(mo_19389->v) ? (num(get(mo_19389->v, NM(253), SITE(21419))) / num(k_19402->v)) : 0.0))); }); carX_19413->v = ({ Value t33085 = ({ Value t33083 = get(box10_19383, NM(7), SITE(21420)); add(t33083, Value((num(w_19387->v) / 2.0))); }); add(t33085, ({ const Value t33084 = get(st4_19385, NM(770), SITE(21421)); truthy(t33084) ? t33084 : Value(0.0); })); }); Value roadY_19414 = ({ Value t33091 = get(box10_19383, NM(8), SITE(21422)); add(t33091, Value((num(h4_19388) * num(({ const Value t33090 = ({ const Value t33089 = get(st4_19385, NM(468), SITE(21423)); truthy(t33089) ? t33089 : ({ Value t33087; t33087 = ({ const Value t33088 = get(get(world_19384, NM(78), SITE(21424)), NM(1366), SITE(21425)); if (t33088.none()) goto L33086; get(t33088, NM(468), SITE(21426)); }); L33086: t33087; }); }); truthy(t33090) ? t33090 : Value(0.8); }))))); }); yh_19415->v = Value((num(roadY_19414) - (num(k_19402->v) * num(eye4_19411->v)))); bot_19416->v = add(get(box10_19383, NM(8), SITE(21427)), h4_19388); right_19417->v = add(get(box10_19383, NM(7), SITE(21428)), w_19387->v);
PX_19418->v = Value(function(w2318, "PX", 2, {Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0)}, 2)); PY_19419->v = Value(function(w2319, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0)}, 2)); view10_19420->v = ({ const Value t33094 = get(st4_19385, NM(337), SITE(21429)); !t33094.none() ? t33094 : Value((num(({ const Value t33092 = world_19384; ({ const Value t33093[] = {s2_19405->v}; invoke(t33092, NM(427), SITE(21430), t33093, uint32_t(1)); }); })) - (M_PI / 2.0))); }); sky2_19421->v = ({ const Value t33096 = (({ Value t33095 = get(st4_19385, NM(337), SITE(21431)); equal(t33095, ({ 0.0; undefined; })); }) ? G.swing_1864 : G.real_1865); ({ const Value t33097[] = {({ const Value t33098 = world_19384; ({ const Value t33099[] = {get(st4_19385, NM(147), SITE(21432))}; invoke(t33098, NM(336), SITE(21433), t33099, uint32_t(1)); }); }), view10_19420->v}; call(t33096, undefined, t33097, uint32_t(2)); }); }); sunEl_19422->v = Value(({ Value t33100 = get(get(sky2_19421->v, NM(277), SITE(21434)), NM(339), SITE(21435)); (num(t33100) / G.RAD7_1877); }));
sunD_19423->v = ({ const Value t33101 = Value(function(w2320, "", 1, {}, 2)); ({ const Value t33102[] = {Value((num(get(get(sky2_19421->v, NM(277), SITE(21436)), NM(342), SITE(21437))) - num(view10_19420->v)))}; call(t33101, undefined, t33102, uint32_t(1)); }); }); sunX_19424->v = ({ Value t33105 = ({ Value t33103 = get(box10_19383, NM(7), SITE(21438)); add(t33103, Value((num(w_19387->v) / 2.0))); }); add(t33105, Value((num(f3_19403->v) * num((truthy(get(st4_19385, NM(15), SITE(21439))) ? sunD_19423->v : Value(std::tan(num(({ const Value t33104[] = {sunD_19423->v, Value((-1.35)), Value(1.35)}; call(G.clamp4_224, undefined, t33104, uint32_t(3)); }))))))))); }); facing_19426->v = Value((1.0 - num(({ const Value t33106[] = {Value(std::fabs(num(sunD_19423->v))), Value(0.9), Value(1.35)}; call(G.ease_227, undefined, t33106, uint32_t(3)); }))));
doy_19428->v = Value(Jmod(num(({ Value t33107 = get(world_19384, NM(366), SITE(21440)); add(t33107, Value((num(get(st4_19385, NM(147), SITE(21441))) / 24.0))); })), 365.0)); autumn2_19429->v = Value((truthy(get(get(world_19384, NM(78), SITE(21442)), NM(1367), SITE(21443))) ? 0.0 : ({ Value t33110 = ({ const Value t33108[] = {doy_19428->v, Value(262.0), Value(290.0)}; call(G.ease_227, undefined, t33108, uint32_t(3)); }); (num(t33110) * (1.0 - num(({ const Value t33109[] = {doy_19428->v, Value(318.0), Value(335.0)}; call(G.ease_227, undefined, t33109, uint32_t(3)); })))); }))); bare6_19430->v = Value((truthy(get(get(world_19384, NM(78), SITE(21444)), NM(1367), SITE(21445))) ? 0.0 : ({ Value t33113 = ({ const Value t33111[] = {doy_19428->v, Value(318.0), Value(338.0)}; call(G.ease_227, undefined, t33111, uint32_t(3)); }); Jmax(num(t33113), (1.0 - num(({ const Value t33112[] = {doy_19428->v, Value(78.0), Value(112.0)}; call(G.ease_227, undefined, t33112, uint32_t(3)); })))); })));
snow2_19431->v = ({ const Value t33114[] = {get(world_19384, NM(78), SITE(21446)), doy_19428->v}; call(G.snowAt_771, undefined, t33114, uint32_t(2)); }); double cap4_19432 = Jmin(num(snow2_19431->v), num(({ const Value t33115 = get(get(world_19384, NM(78), SITE(21447)), NM(644), SITE(21448)); truthy(t33115) ? t33115 : Value(9000000000.0); }))); white2_19433->v = Value(({ double t33123 = ({ Value t33118 = ({ const Value t33116[] = {get(here3_19410->v, NM(40), SITE(21449)), Value((num(snow2_19431->v) - 160.0)), add(snow2_19431->v, Value(120.0))}; call(G.ease_227, undefined, t33116, uint32_t(3)); }); (num(t33118) * (1.0 - num(({ const Value t33117[] = {get(here3_19410->v, NM(129), SITE(21450)), Value(6.5), Value(12.0)}; call(G.ease_227, undefined, t33117, uint32_t(3)); })))); }); Jmax(t33123, num(({ const Value t33122 = get(here3_19410->v, NM(873), SITE(21451)); !t33122.none() ? t33122 : Value(({ Value t33121 = ({ const Value t33119[] = {get(here3_19410->v, NM(128), SITE(21452)), Value(0.03), Value(0.4)}; call(G.ease_227, undefined, t33119, uint32_t(3)); }); (num(t33121) * num(({ const Value t33120[] = {Value((1.6 - num(get(here3_19410->v, NM(129), SITE(21453))))), Value(0.0), Value(1.6)}; call(G.ease_227, undefined, t33120, uint32_t(3)); }))); })); }))); }));
const Value t33126 = listOf(({ const Value t33124 = world_19384; ({ const Value t33125[] = {s2_19405->v}; invoke(t33124, NM(416), SITE(21454), t33125, uint32_t(1)); }); })); ra_19434->v = element(t33126, 0.0); rb_19435->v = element(t33126, 1.0); rt_19436->v = element(t33126, 2.0); here__19437->v = (truthy(bored_19407->v) ? ({ const Value t33127 = world_19384; ({ const Value t33128[] = {beside5_19408, get(st4_19385, NM(147), SITE(21455))}; invoke(t33127, NM(53), SITE(21456), t33128, uint32_t(2)); }); }) : here3_19410->v);
L3_19439->v = ({ const Value t33129 = get(land2_19400->v, NM(272), SITE(21457)); ({ const Value t33130[] = {made(SHAPE(375), {get(st4_19385, NM(15), SITE(21458)), sunEl_19422->v, ({ const Value t33131 = Value(function(w2324, "", 1, {}, 2)); ({ const Value t33132[] = {Value((num(get(get(sky2_19421->v, NM(277), SITE(21459)), NM(342), SITE(21460))) - num(view10_19420->v)))}; call(t33131, undefined, t33132, uint32_t(1)); }); }), ({ const Value t33133[] = {sky2_19421->v}; call(G.halfOf2_1866, undefined, t33133, uint32_t(1)); }), Value((less(get(get(sky2_19421->v, NM(340), SITE(21465)), NM(339), SITE(21466)), Value(0.0), 1) ? ({ Value t33135 = get(get(sky2_19421->v, NM(340), SITE(21461)), NM(219), SITE(21462)); (num(t33135) * num(({ const Value t33134[] = {get(get(sky2_19421->v, NM(340), SITE(21463)), NM(339), SITE(21464)), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t33134, uint32_t(3)); }))); }) : 0.0)), get(st4_19385, NM(147), SITE(21467)), get(world_19384, NM(131), SITE(21468)), Value(({ Value t33141 = get(here__19437->v, NM(201), SITE(21469)); (num(t33141) * (1.0 - (0.5 * num(({ const Value t33136[] = {({ Value t33138; t33138 = ({ const Value t33140 = get(({ const Value t33139[] = {world_19384}; call(G.heavenOf_1622, undefined, t33139, uint32_t(1)); }), NM(115), SITE(21470)); if (t33140.none()) goto L33137; get(t33140, NM(120), SITE(21471)); }); L33137: t33138; })}; call(G.openOf_1593, undefined, t33136, uint32_t(1)); }))))); })), get(here__19437->v, NM(382), SITE(21472)), get(here__19437->v, NM(128), SITE(21473)), get(here__19437->v, NM(204), SITE(21474)), get(here__19437->v, NM(508), SITE(21475)), get(here__19437->v, NM(199), SITE(21476)), get(here__19437->v, NM(200), SITE(21477)), get(here__19437->v, NM(318), SITE(21478)), ({ const Value t33142[] = {here__19437->v}; call(G.heavyOf_1672, undefined, t33142, uint32_t(1)); }), (({ Value t33145 = get(here__19437->v, NM(1281), SITE(21481)); equal(t33145, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t33143[] = {Value(({ double t33144 = (num(get(here__19437->v, NM(1281), SITE(21479))) * 0.8); (t33144 + (num(get(here__19437->v, NM(1368), SITE(21480))) * 0.6)); }))}; call(G.clamp4_224, undefined, t33143, uint32_t(1)); })), get(here__19437->v, NM(918), SITE(21482)), ({ const Value t33146[] = {world_19384, s2_19405->v, get(st4_19385, NM(147), SITE(21483)), Value((num(get(get(sky2_19421->v, NM(277), SITE(21484)), NM(342), SITE(21485))) - num(view10_19420->v))), sunEl_19422->v, here__19437->v}; call(G.spotOf_1923, undefined, t33146, uint32_t(6)); }), white2_19433->v, f2323(TX(56), RG_19396, ra_19434, rt_19436, rb_19435), f2323(TX(1646), RG_19396, ra_19434, rt_19436, rb_19435), Value(((num(w_19387->v) / 2.0) / num(f3_19403->v))), Value(((num(yh_19415->v) - num(get(box10_19383, NM(8), SITE(21486)))) / num(f3_19403->v))), (truthy(get(get(world_19384, NM(78), SITE(21492)), NM(454), SITE(21493))) ? ({ const Value t33147 = get(world_19384, NM(78), SITE(21487)); ({ const Value t33148[] = {ra_19434->v, rb_19435->v, rt_19436->v, s2_19405->v, world_19384, get(st4_19385, NM(147), SITE(21488))}; invoke(t33147, NM(454), SITE(21489), t33148, uint32_t(6)); }); }) : get(get(world_19384, NM(78), SITE(21490)), NM(286), SITE(21491)))})}; invoke(t33129, NM(191), SITE(21494), t33130, uint32_t(1)); }); }); WX_19440->v = f1819(world_19384, here3_19410->v, L3_19439->v, time_19397->v, s2_19405->v);
SUN2_19441->v = ({ Value t33150 = get(L3_19439->v, NM(1065), SITE(21495)); f76(t33150, ({ const Value t33149[] = {Value(4.5), Value(7.5), get(L3_19439->v, NM(1349), SITE(21496))}; call(G.mix3_225, undefined, t33149, uint32_t(3)); })); }); SOFT9_19442->v = f71(here__19437->v, Value((truthy(get(get(world_19384, NM(78), SITE(21497)), NM(874), SITE(21498))) ? 1.0 : 0.0))); CASTS_19443->v = Value(array()); ROW6_19444->v = Value(object()); onGround_19445->v = Value(function(w2325, "onGround", 2, {Value(reinterpret_cast<uint64_t>(land2_19400), 0), world_19384}, 2));
bore2_19446->v = ({ const Value t33153 = ({ const Value t33151 = world_19384; ({ const Value t33152[] = {Value((num(own9_19390->v) - 40.0)), add(own9_19390->v, Value(4.0)), TX(47)}; invoke(t33151, NM(74), SITE(21499), t33152, uint32_t(3)); }); }); ({ const Value t33154[] = {Value(function(w2326, "", 2, {Value(reinterpret_cast<uint64_t>(own9_19390), 0)}, 2)), Value(0.0)}; invoke(t33153, NM(459), SITE(21500), t33154, uint32_t(2)); }); }); need3_19447->v = Value(({ Value t33159 = ({ const Value t33155[] = {get(here3_19410->v, NM(128), SITE(21501)), Value(0.2), Value(0.38)}; call(G.ease_227, undefined, t33155, uint32_t(3)); }); Value t33160 = ({ const Value t33156[] = {get(L3_19439->v, NM(1175), SITE(21502)), Value(0.22), Value(0.5)}; call(G.ease_227, undefined, t33156, uint32_t(3)); }); Jmax(Jmax(Jmax(num(t33159), num(t33160)), num(({ const Value t33157[] = {({ const Value t33158 = get(here3_19410->v, NM(204), SITE(21503)); truthy(t33158) ? t33158 : Value(0.0); }), Value(0.1), Value(0.3)}; call(G.ease_227, undefined, t33157, uint32_t(3)); }))), num(bore2_19446->v)); })); double auto3_19448 = Jmax(num(({ const Value t33161[] = {get(L3_19439->v, NM(367), SITE(21504)), Value(0.0), Value(5.0), Value(5.0), Value(1.6)}; call(G.lampAt_1849, undefined, t33161, uint32_t(5)); })), num(need3_19447->v)); lampK_19449->v = (truthy(({ const Value t33165 = get(st4_19385, NM(273), SITE(21509)); !truthy(t33165) ? t33165 : Value(({ Value t33164 = get(get(st4_19385, NM(273), SITE(21510)), NM(468), SITE(21511)); !equal(t33164, ({ 0.0; undefined; })); })); })) ? ({ const Value t33162[] = {get(get(st4_19385, NM(273), SITE(21505)), NM(468), SITE(21506))}; call(G.clamp4_224, undefined, t33162, uint32_t(1)); }) : Value((({ Value t33163 = get(st4_19385, NM(72), SITE(21508)); equal(t33163, ({ 0.0; undefined; })); }) ? auto3_19448 : num(get(st4_19385, NM(72), SITE(21507)))))); highK_19450->v = ({ const Value t33166[] = {({ const Value t33170 = ({ Value t33168; t33168 = ({ const Value t33169 = get(st4_19385, NM(273), SITE(21512)); if (t33169.none()) goto L33167; get(t33169, NM(444), SITE(21513)); }); L33167: t33168; }); truthy(t33170) ? t33170 : Value(0.0); })}; call(G.clamp4_224, undefined, t33166, uint32_t(1)); }); stopK_19451->v = ({ const Value t33171[] = {({ const Value t33175 = ({ Value t33173; t33173 = ({ const Value t33174 = get(st4_19385, NM(273), SITE(21514)); if (t33174.none()) goto L33172; get(t33174, NM(564), SITE(21515)); }); L33172: t33173; }); truthy(t33175) ? t33175 : Value(0.0); })}; call(G.clamp4_224, undefined, t33171, uint32_t(1)); }); lamps3_19452->v = Value((less(lampK_19449->v, Value(0.02), 1) || less(highK_19450->v, Value(0.02), 1))); Value dim__19453 = ({ const Value t33178 = ({ const Value t33176 = world_19384; ({ const Value t33177[] = {Value((num(own9_19390->v) - 40.0)), add(own9_19390->v, Value(4.0)), TX(47)}; invoke(t33176, NM(74), SITE(21516), t33177, uint32_t(3)); }); }); ({ const Value t33179[] = {Value(function(w2327, "", 2, {Value(reinterpret_cast<uint64_t>(own9_19390), 0)}, 2)), Value(0.0)}; invoke(t33178, NM(459), SITE(21517), t33179, uint32_t(2)); }); }); Value ground__19454 = ({ const Value t33180 = L3_19439->v; ({ const Value t33181[] = {listed({Value(110.0), Value(118.0), Value(76.0)})}; invoke(t33180, NM(282), SITE(21518), t33181, uint32_t(1)); }); }); double beam__19455 = ({ Value t33185 = get(L3_19439->v, NM(262), SITE(21519)); Jmax(num(t33185), (0.72 * (1.0 - num(({ const Value t33182[] = {Value((num(({ Value t33184 = ({ Value t33183 = element(ground__19454, 0.0); add(t33183, element(ground__19454, 1.0)); }); add(t33184, element(ground__19454, 2.0)); })) / 3.0)), Value(28.0), Value(64.0)}; call(G.ease_227, undefined, t33182, uint32_t(3)); }))))); }); glare_19456->v = ({ const Value t33186[] = {Value(beam__19455), Value(Jmax(beam__19455, 0.4)), Value((num(bore2_19446->v) * num(dim__19453)))}; call(G.mix3_225, undefined, t33186, uint32_t(3)); }); hour_19457->v = Value(Jmod((Jmod(num(get(st4_19385, NM(147), SITE(21520))), 24.0) + 24.0), 24.0)); thick_19458->v = Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(here3_19410->v, NM(199), SITE(21521))))) * 55.0)))); win3_19461->v = get(L3_19439->v, NM(284), SITE(21522));
(void)({ const Value t33187 = hour_19457->v; set(L3_19439->v, NM(127), t33187, SITE(21523)); t33187; });
(void)({ const Value t33192 = ({ const Value t33188[] = {get(get(world_19384, NM(78), SITE(21524)), NM(49), SITE(21525)), doy_19428->v, sunEl_19422->v, here3_19410->v, ({ const Value t33189[] = {({ const Value t33190 = get(element(RG_19396->v, ra_19434->v), NM(438), SITE(21526)); truthy(t33190) ? t33190 : Value(0.0); }), ({ const Value t33191 = get(element(RG_19396->v, rb_19435->v), NM(438), SITE(21527)); truthy(t33191) ? t33191 : Value(0.0); }), rt_19436->v}; call(G.mix3_225, undefined, t33189, uint32_t(3)); })}; call(G.lushOf_787, undefined, t33188, uint32_t(5)); }); set(L3_19439->v, NM(1369), t33192, SITE(21528)); t33192; });

Value rill_19463 = ({ const Value t33197 = ({ Value t33194; t33194 = ({ const Value t33196 = ({ const Value t33195 = get(element(RG_19396->v, ra_19434->v), NM(437), SITE(21529)); truthy(t33195) ? t33195 : get(element(RG_19396->v, rb_19435->v), NM(437), SITE(21530)); }); if (t33196.none()) goto L33193; get(t33196, NM(438), SITE(21531)); }); L33193: t33194; }); truthy(t33197) ? t33197 : Value(0.0); }); now4_19464->v = Value(function(w2331, "now4", 1, {Value(reinterpret_cast<uint64_t>(doy_19428), 0)}, 2)); LEAFS2_19467->v = (truthy(get(get(world_19384, NM(78), SITE(21536)), NM(1370), SITE(21537))) ? ({ const Value t33198 = get(world_19384, NM(78), SITE(21532)); ({ const Value t33199[] = {get(land2_19400->v, NM(877), SITE(21533)), doy_19428->v}; invoke(t33198, NM(1370), SITE(21534), t33199, uint32_t(2)); }); }) : get(land2_19400->v, NM(877), SITE(21535))); GOLDS_19468->v = get(land2_19400->v, NM(924), SITE(21538)); Value MATS_19469 = get(land2_19400->v, NM(255), SITE(21539)); Value SNOW2_19470 = ({ const Value t33200 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t33201[] = {Value(function(w2334, "", 2, {Value(reinterpret_cast<uint64_t>(WX_19440), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0)}, 2))}; invoke(t33200, NM(16), SITE(21540), t33201, uint32_t(1)); }); }); snowy7_19471->v = (less(white2_19433->v, Value(0.01), 1) ? ({ const Value t33202[] = {({ const Value t33203[] = {get(L3_19439->v, NM(78), SITE(21541)), SNOW2_19470, Value(({ double t33204 = (0.22 + (0.16 * num(get(L3_19439->v, NM(340), SITE(21542))))); (t33204 + (0.62 * num(get(L3_19439->v, NM(278), SITE(21543))))); }))}; call(G.mixc2_1814, undefined, t33203, uint32_t(3)); }), ({ const Value t33205[] = {get(L3_19439->v, NM(13), SITE(21544)), get(L3_19439->v, NM(289), SITE(21545)), Value(0.6)}; call(G.mixc2_1814, undefined, t33205, uint32_t(3)); }), Value((0.34 * (1.0 - num(get(L3_19439->v, NM(278), SITE(21546))))))}; call(G.mixc2_1814, undefined, t33202, uint32_t(3)); }) : null); frost_19472->v = Value(function(w2335, "frost", 1, {Value(reinterpret_cast<uint64_t>(snowy7_19471), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0)}, 2)); dry6_19473->v = Value(function(w2336, "dry6", 1, {world_19384, Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0)}, 2));
Value hill2_19474 = (truthy(({ const Value t33211 = get(element(RG_19396->v, ra_19434->v), NM(1371), SITE(21552)); truthy(t33211) ? t33211 : get(element(RG_19396->v, rb_19435->v), NM(1371), SITE(21553)); })) ? f2335(f2330(({ const Value t33206 = L3_19439->v; ({ const Value t33207[] = {({ const Value t33208[] = {f2331(({ const Value t33209 = get(element(RG_19396->v, ra_19434->v), NM(1371), SITE(21547)); truthy(t33209) ? t33209 : get(element(RG_19396->v, ra_19434->v), NM(381), SITE(21548)); }), doy_19428), f2331(({ const Value t33210 = get(element(RG_19396->v, rb_19435->v), NM(1371), SITE(21549)); truthy(t33210) ? t33210 : get(element(RG_19396->v, rb_19435->v), NM(381), SITE(21550)); }), doy_19428), rt_19436->v}; call(G.mixc2_1814, undefined, t33208, uint32_t(3)); })}; invoke(t33206, NM(282), SITE(21551), t33207, uint32_t(1)); }); }), L3_19439), Value(0.7), snowy7_19471, white2_19433) : null); ground5_19475->v = f2335(f2330(({ const Value t33212 = L3_19439->v; ({ const Value t33213[] = {f2336(f2332(TX(670), now4_19464, RG_19396, ra_19434, rb_19435, rt_19436, doy_19428), world_19384, bare6_19430, doy_19428, here3_19410)}; invoke(t33212, NM(282), SITE(21554), t33213, uint32_t(1)); }); }), L3_19439), Value(1.08), snowy7_19471, white2_19433); rock3_19476->v = f2335(({ const Value t33214 = L3_19439->v; ({ const Value t33215[] = {f2332(TX(1811), now4_19464, RG_19396, ra_19434, rb_19435, rt_19436, doy_19428)}; invoke(t33214, NM(282), SITE(21555), t33215, uint32_t(1)); }); }), Value(0.35), snowy7_19471, white2_19433); pale2_19477->v = ({ const Value t33216[] = {get(L3_19439->v, NM(48), SITE(21556)), G.WHITE9_1889, Value((0.12 * num(get(L3_19439->v, NM(278), SITE(21557)))))}; call(G.mixc2_1814, undefined, t33216, uint32_t(3)); }); line8_19478->v = ({ const Value t33217[] = {({ const Value t33218[] = {ground5_19475->v, ({ const Value t33219 = L3_19439->v; ({ const Value t33220[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t33219, NM(282), SITE(21558), t33220, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc2_1814, undefined, t33218, uint32_t(3)); }), G.BLACK7_1892, Value(0.5)}; call(G.mixc2_1814, undefined, t33217, uint32_t(3)); }); Value line__19479 = (truthy(get(get(world_19384, NM(78), SITE(21559)), NM(874), SITE(21560))) ? ({ const Value t33221[] = {line8_19478->v, pale2_19477->v, Value(0.42)}; call(G.mixc2_1814, undefined, t33221, uint32_t(3)); }) : line8_19478->v);
airy2_19480->v = Value(function(w2337, "airy2", 1, {st4_19385, Value(reinterpret_cast<uint64_t>(here3_19410), 0)}, 2)); tone3_19482->v = Value(function(w2339, "tone3", 1, {Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), st4_19385, Value(reinterpret_cast<uint64_t>(here3_19410), 0)}, 2)); smear_19483->v = Value((num(v_19392->v) * 0.03));
SP_19484->v = Value(G.STEP7_1883);
dew_19485->v = Value((truthy(get(here3_19410->v, NM(471), SITE(21562))) ? 0.0 : ({ double t33225 = (1.0 - num(f2323(TX(1812), RG_19396, ra_19434, rt_19436, rb_19435))); (t33225 * num(({ const Value t33222[] = {({ Value t33224 = f2022(made(SHAPE(376), {L3_19439->v, here3_19410->v, world_19384, st4_19385, RG_19396->v})); add(t33224, Value((0.8 * num(({ const Value t33223 = get(here3_19410->v, NM(1207), SITE(21561)); truthy(t33223) ? t33223 : Value(0.0); }))))); })}; call(G.clamp4_224, undefined, t33222, uint32_t(1)); }))); })));
if (!truthy(get(st4_19385, NM(1365), SITE(21563)))) {
(void)({ const Value t33226 = land2_19400->v; ({ const Value t33227[] = {f3_19403->v}; invoke(t33226, NM(170), SITE(21564), t33227, uint32_t(1)); }); });
}
(void)({ const Value t33228 = c2_19382->v; invoke(t33228, NM(31), SITE(21565), nullptr, uint32_t(0)); });
(void)({ const Value t33229 = c2_19382->v; invoke(t33229, NM(174), SITE(21566), nullptr, uint32_t(0)); });
(void)({ const Value t33230 = c2_19382->v; ({ const Value t33231[] = {get(box10_19383, NM(7), SITE(21567)), get(box10_19383, NM(8), SITE(21568)), w_19387->v, h4_19388}; invoke(t33230, NM(229), SITE(21569), t33231, uint32_t(4)); }); });
(void)({ const Value t33232 = c2_19382->v; invoke(t33232, NM(305), SITE(21570), nullptr, uint32_t(0)); });
(void)({ const Value t33233 = TX(86); set(c2_19382->v, NM(171), t33233, SITE(21571)); t33233; });
(void)({ const Value t33234 = TX(706); set(c2_19382->v, NM(172), t33234, SITE(21572)); t33234; });
big3_19486->v = Value(function(w2340, "big3", 3, {st4_19385, Value(reinterpret_cast<uint64_t>(f3_19403), 0)}, 2));
note2_19487->v = null; Value CLOD2_19488 = null; kit__19489->v = null;

Value STILL_19491 = (((!truthy(get(st4_19385, NM(1365), SITE(21575))) && (!truthy(get(st4_19385, NM(310), SITE(21576))) || equal(get(st4_19385, NM(310), SITE(21577)), TX(1813)))) && !truthy(get(st4_19385, NM(1299), SITE(21578)))) ? ({ const Value t33236 = land2_19400->v; Value t33235 = get(t33236, NM(1372), SITE(21573)); if (!truthy(t33235)) { t33235 = construct(G.Stills_1872, nullptr, uint32_t(0)); set(t33236, NM(1372), t33235, SITE(21574)); } t33235; }) : null);
if (truthy(STILL_19491)) {
{
Value q2_21847 = ({ const Value t33237 = c2_19382->v; invoke(t33237, NM(230), SITE(21579), nullptr, uint32_t(0)); }); Value p_21848 = ({ const Value t33238 = L3_19439->v; ({ const Value t33239[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t33238, NM(282), SITE(21580), t33239, uint32_t(1)); }); });
(void)({ const Value t33240 = STILL_19491; ({ const Value t33241[] = {(less(({ Value t33248; t33248 = ({ const Value t33249 = q2_21847; if (t33249.none()) goto L33247; get(t33249, NM(120), SITE(21584)); }); L33247: t33248; }), Value(1.35), 1) ? Value(Jmin(2.2, num(({ const Value t33242 = get(global(NM(1140), SITE(21581)), NM(1141), SITE(21582)); truthy(t33242) ? t33242 : Value(1.0); })))) : ({ const Value t33246 = ({ Value t33244; t33244 = ({ const Value t33245 = q2_21847; if (t33245.none()) goto L33243; get(t33245, NM(120), SITE(21583)); }); L33243: t33244; }); truthy(t33246) ? t33246 : Value(1.0); })), ({ Arr* t33250 = array(12); spread(t33250, p_21848); spread(t33250, get(L3_19439->v, NM(78), SITE(21585))); spread(t33250, get(L3_19439->v, NM(289), SITE(21586))); spread(t33250, get(L3_19439->v, NM(352), SITE(21587))); t33250->push(Value((num(get(L3_19439->v, NM(218), SITE(21588))) * 200.0))); t33250->push(Value((num(get(L3_19439->v, NM(1349), SITE(21589))) * 120.0))); t33250->push(Value((num(({ const Value t33251 = get(L3_19439->v, NM(109), SITE(21590)); truthy(t33251) ? t33251 : Value(0.0); })) * 50.0))); t33250->push(Value((num(white2_19433->v) * 200.0))); t33250->push(Value((num(hour_19457->v) * 100.0))); t33250->push(Value((num(get(L3_19439->v, NM(262), SITE(21591))) * 60.0))); t33250->push(Value((num(({ const Value t33252 = get(L3_19439->v, NM(1373), SITE(21592)); truthy(t33252) ? t33252 : Value(0.0); })) * 100.0))); t33250->push(Value((({ double t33253 = (num(sunX_19424->v) - num(carX_19413->v)); (t33253 * num(get(L3_19439->v, NM(1349), SITE(21593)))); }) * 0.1))); Value{t33250}; })}; invoke(t33240, NM(1215), SITE(21594), t33241, uint32_t(2)); }); });
}
}
Value still__19492 = Value(function(w2342, "still_", 2, {Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), st4_19385, Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), world_19384, Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(ride6_19637), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0)}, 2));
keep4_19493->v = Value(function(w2352, "keep4", 7, {STILL_19491, Value(reinterpret_cast<uint64_t>(c2_19382), 0), still__19492, box10_19383, st4_19385, Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), Value(reinterpret_cast<uint64_t>(right_19417), 0), world_19384, Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(ride6_19637), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0)}, 2));
Value seaAt_19495 = Value(function(w2357, "seaAt", 1, {Value(reinterpret_cast<uint64_t>(land2_19400), 0), world_19384, Value(reinterpret_cast<uint64_t>(RG_19396), 0)}, 2));
Box* coasts_19496 = box(get(land2_19400->v, NM(1374), SITE(21595)));
if ((!truthy(coasts_19496->v) || (std::fabs((num(get(coasts_19496->v, NM(77), SITE(21596))) - num(s2_19405->v))) > 6000.0))) {
{
double S03_21895 = (std::floor((num(s2_19405->v) / 150.0)) * 150.0); Value l_21896 = Value(array()); Value gaps_21897 = Value(array()); bool first3_21898 = f2356(Value((S03_21895 - 42000.0)), world_19384, RG_19396);
bool was_21899 = first3_21898;
{ double q2_21900 = (S03_21895 - 41850.0);
for (; (q2_21900 <= (S03_21895 + 42000.0)); (void)(q2_21900 = (q2_21900 + 150.0))) {
{
bool on13_21901 = f2356(Value(q2_21900), world_19384, RG_19396);
if (!(on13_21901 == was_21899)) {
{
double a2_21902 = (q2_21900 - 150.0); double b_21903 = q2_21900;
{ double i_21904 = 0.0;
for (; (i_21904 < 8.0); (i_21904 = (i_21904 + 1.0))) {
{
double m3_21905 = (({ double t33256 = a2_21902; (t33256 + b_21903); }) / 2.0);
if (({ bool t33257 = f2356(Value(m3_21905), world_19384, RG_19396); (t33257 == was_21899); })) { (void)(a2_21902 = m3_21905);
 } else { (void)(b_21903 = m3_21905);
 }
}
} }
if (truthy(({ const Value t33260 = ({ const bool t33258 = on13_21901; !t33258 ? Value(t33258) : lengthOf(l_21896, SITE(21597)); }); !truthy(t33260) ? t33260 : Value((({ double t33259 = b_21903; (t33259 - num(element(l_21896, (num(lengthOf(l_21896, SITE(21598))) - 1.0)))); }) < 1500.0)); }))) {
(void)({ const Value t33261 = gaps_21897; ({ const Value t33262[] = {listed({Value((num(({ const Value t33263 = l_21896; invoke(t33263, NM(217), SITE(21599), nullptr, uint32_t(0)); })) - 2.0)), Value((b_21903 + 2.0))})}; invoke(t33261, NM(2), SITE(21600), t33262, uint32_t(1)); }); });
} else {
(void)({ const Value t33264 = l_21896; ({ const Value t33265[] = {Value(b_21903)}; invoke(t33264, NM(2), SITE(21601), t33265, uint32_t(1)); }); });
}
(void)(was_21899 = on13_21901);
}
}
}
} }
(void)(coasts_19496->v = ({ const Value t33266 = made(SHAPE(377), {s2_19405->v, l_21896, gaps_21897}); set(land2_19400->v, NM(1374), t33266, SITE(21602)); t33266; }));
}
}

water5_19498->v = Value(false);
inTunnel_19499->v = ({ const bool t33267 = !equal(get(st4_19385, NM(310), SITE(21603)), TX(1321)); !t33267 ? Value(t33267) : deep4_19409; });
bool rowsOnly_19500 = equal(get(st4_19385, NM(310), SITE(21604)), TX(1814));
if (((!truthy(inTunnel_19499->v) && !truthy(get(st4_19385, NM(1365), SITE(21605)))) && !rowsOnly_19500)) {
{
Value g_21909 = undefined;
(void)({ Value t33270 = c2_19382->v; ({ const Value t33269 = ({ const Value t33268[] = {get(L3_19439->v, NM(289), SITE(21606))}; call(G.css2_1813, undefined, t33268, uint32_t(1)); }); set(t33270, NM(25), t33269, SITE(21607)); t33269; }); });
(void)({ const Value t33271 = c2_19382->v; ({ const Value t33272[] = {get(box10_19383, NM(7), SITE(21608)), Value((num(yh_19415->v) - 1.0)), w_19387->v, Value(((num(bot_19416->v) - num(yh_19415->v)) + 1.0))}; invoke(t33271, NM(44), SITE(21609), t33272, uint32_t(4)); }); });
(void)({ Value t33273 = c2_19382->v; Value t33274 = get(box10_19383, NM(7), SITE(21610)); Value t33275 = get(box10_19383, NM(8), SITE(21611)); double t33276 = (num(yh_19415->v) - num(get(box10_19383, NM(8), SITE(21612)))); f2021(t33273, L3_19439->v, t33274, t33275, w_19387->v, t33276, Value(equal(get(st4_19385, NM(310), SITE(21613)), TX(1321)))); });
Value cx_21910 = ({ Value t33277 = get(box10_19383, NM(7), SITE(21614)); add(t33277, Value((num(w_19387->v) * 0.5))); }); Value turn6_21911 = Value(function(w2359, "turn6", 2, {Value(reinterpret_cast<uint64_t>(view10_19420), 0), st4_19385, Value(reinterpret_cast<uint64_t>(w_19387), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), cx_21910, Value(reinterpret_cast<uint64_t>(yh_19415), 0)}, 2));
Value space2_21912 = ({ const Value t33278 = get(L3_19439->v, NM(1373), SITE(21615)); truthy(t33278) ? t33278 : Value(0.0); }); Value faint_21913 = ({ const Value t33279[] = {({ const Value t33280[] = {L3_19439->v}; call(G.limitMag_1856, undefined, t33280, uint32_t(1)); }), Value(7.0), space2_21912}; call(G.mix3_225, undefined, t33279, uint32_t(3)); }); double clear2_21914 = ({ double t33288 = (num(space2_21912) * num(({ const Value t33281[] = {Value(1.5), Value(0.42), get(L3_19439->v, NM(278), SITE(21616))}; call(G.mix3_225, undefined, t33281, uint32_t(3)); }))); Jmax(t33288, ({ double t33287 = ({ double t33285 = ({ double t33284 = ({ Value t33283 = get(L3_19439->v, NM(341), SITE(21617)); (num(t33283) * (1.0 - num(({ const Value t33282[] = {get(here3_19410->v, NM(201), SITE(21618)), Value(0.1), Value(0.95)}; call(G.ease_227, undefined, t33282, uint32_t(3)); })))); }); (t33284 * (1.0 - (0.6 * num(get(here3_19410->v, NM(382), SITE(21619)))))); }); (t33285 * (1.0 - (0.45 * num(get(L3_19439->v, NM(340), SITE(21620)))))); }); (t33287 * (1.0 - num(({ const Value t33286[] = {get(L3_19439->v, NM(1175), SITE(21621)), Value(0.0), Value(0.4)}; call(G.ease_227, undefined, t33286, uint32_t(3)); })))); })); });
if ((clear2_21914 > 0.01)) {
{
Value q2_21920 = ({ const Value t33290 = G.drawRoad_6529; Value t33289 = get(t33290, NM(336), SITE(21622)); if (!truthy(t33289)) { t33289 = made(SHAPE(378), {listed({Value(9.0), Value(9.0), Value(0.0), Value(0.0)}), Value(array())}); set(t33290, NM(336), t33289, SITE(21623)); } t33289; }); Value at15_21921 = listed({get(sky2_19421->v, NM(532), SITE(21624)), view10_19420->v, w_19387->v, ({ Value t33291 = get(box10_19383, NM(7), SITE(21625)); add(t33291, Value((num(yh_19415->v) * 10000.0))); })});
if (truthy(({ const Value t33292 = at15_21921; ({ const Value t33293[] = {Value(function(w2360, "", 2, {q2_21920}, 2))}; invoke(t33292, NM(55), SITE(21626), t33293, uint32_t(1)); }); }))) {
{
(void)({ const Value t33294 = at15_21921; set(q2_21920, NM(53), t33294, SITE(21627)); t33294; });
(void)({ const double t33295 = 0.0; set(get(q2_21920, NM(198), SITE(21628)), NM(54), Value(t33295), SITE(21629)); t33295; });
for (Walk t33296(G.STARS_1898); t33296.next();) { const Value t33297 = listOf(t33296.now()); Value ra2_21924 = element(t33297, 0.0); Value de_21925 = element(t33297, 1.0); Value mag_21926 = element(t33297, 2.0);
{
Value a2_21927 = ({ const Value t33298[] = {Value(({ Value t33300 = get(sky2_19421->v, NM(532), SITE(21630)); (num(t33300) - ({ double t33299 = (num(ra2_21924) * 15.0); (t33299 * G.RAD7_1877); })); })), Value((num(de_21925) * G.RAD7_1877)), get(world_19384, NM(410), SITE(21631))}; call(G.altaz_772, undefined, t33298, uint32_t(3)); });
if (less(get(a2_21927, NM(339), SITE(21632)), Value(0.02), 0)) {
continue;
}
Value p_21928 = ({ Value t33301 = get(a2_21927, NM(342), SITE(21633)); f2359(t33301, get(a2_21927, NM(339), SITE(21634)), view10_19420, st4_19385, w_19387, f3_19403, cx_21910, yh_19415); });
if (truthy(({ const Value t33306 = ({ const Value t33304 = ({ const Value t33303 = p_21928; !truthy(t33303) ? t33303 : Value(({ Value t33302 = element(p_21928, 0.0); less(t33302, get(box10_19383, NM(7), SITE(21635)), 1); })); }); !truthy(t33304) ? t33304 : Value(less(element(p_21928, 0.0), right_19417->v, 0)); }); !truthy(t33306) ? t33306 : Value(({ Value t33305 = element(p_21928, 1.0); less(t33305, get(box10_19383, NM(8), SITE(21636)), 1); })); }))) {
(void)({ const Value t33307 = get(q2_21920, NM(198), SITE(21637)); ({ const Value t33308[] = {listed({element(p_21928, 0.0), element(p_21928, 1.0), Value(({ Value t33311 = ({ const Value t33309[] = {Value((1.06 - (num(mag_21926) * 0.155)))}; call(G.clamp4_224, undefined, t33309, uint32_t(1)); }); (num(t33311) * num(({ const Value t33310[] = {get(a2_21927, NM(339), SITE(21638)), Value(0.01), Value(0.16)}; call(G.ease_227, undefined, t33310, uint32_t(3)); }))); })), Value((less(mag_21926, Value(1.0), 0) ? 1.9 : (less(mag_21926, Value(2.3), 0) ? 1.5 : (less(mag_21926, Value(4.6), 0) ? 1.05 : 0.8)))), mag_21926})}; invoke(t33307, NM(2), SITE(21639), t33308, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t33312 = TX(1815); set(c2_19382->v, NM(25), t33312, SITE(21640)); t33312; });
for (Walk t33313(get(q2_21920, NM(198), SITE(21641))); t33313.next();) { const Value t33314 = listOf(t33313.now()); Value X_21929 = element(t33314, 0.0); Value Y2_21930 = element(t33314, 1.0); Value b_21931 = element(t33314, 2.0); Value r_21932 = element(t33314, 3.0); Value mag_21933 = element(t33314, 4.0);
{
double a2_21934 = ({ double t33316 = (num(b_21931) * clear2_21914); (t33316 * num(({ const Value t33315[] = {Value(((num(faint_21913) - num(mag_21933)) / 1.6))}; call(G.clamp4_224, undefined, t33315, uint32_t(1)); }))); });
if ((a2_21934 < 0.02)) {
continue;
}
(void)({ const double t33317 = a2_21934; set(c2_19382->v, NM(45), Value(t33317), SITE(21642)); t33317; });
Value e_21935 = (truthy(space2_21912) ? Value((num(r_21932) * 1.25)) : r_21932);
(void)({ const Value t33318 = c2_19382->v; ({ const Value t33319[] = {Value((num(X_21929) - (num(e_21935) / 2.0))), Value((num(Y2_21930) - (num(e_21935) / 2.0))), e_21935, e_21935}; invoke(t33318, NM(44), SITE(21643), t33319, uint32_t(4)); }); });
}
}
(void)({ const double t33320 = 1.0; set(c2_19382->v, NM(45), Value(t33320), SITE(21644)); t33320; });
}
}

if (truthy(({ const bool t33321 = !truthy(get(get(world_19384, NM(78), SITE(21645)), NM(874), SITE(21646))); !t33321 ? Value(t33321) : get(sky2_19421->v, NM(531), SITE(21647)); }))) {
for (Walk t33322(get(sky2_19421->v, NM(531), SITE(21648))); t33322.next();) { Value o_21955 = t33322.now();
{
if (less(get(o_21955, NM(339), SITE(21649)), Value(0.015), 0)) {
continue;
}
double a2_21956 = ({ double t33334 = ({ double t33332 = ({ double t33331 = ({ double t33329 = ({ double t33327 = (1.0 - (0.75 * num(({ const Value t33323[] = {sunEl_19422->v, Value((-4.0)), Value(6.0)}; call(G.ease_227, undefined, t33323, uint32_t(3)); })))); (t33327 * num(({ const Value t33324[] = {Value((({ Value t33326 = ({ const Value t33325[] = {L3_19439->v}; call(G.limitMag_1856, undefined, t33325, uint32_t(1)); }); (num(t33326) - num(get(o_21955, NM(534), SITE(21650)))); }) / 2.2))}; call(G.clamp4_224, undefined, t33324, uint32_t(1)); }))); }); (t33329 * (1.0 - num(({ const Value t33328[] = {get(here3_19410->v, NM(201), SITE(21651)), Value(0.3), Value(0.8)}; call(G.ease_227, undefined, t33328, uint32_t(3)); })))); }); (t33331 * (1.0 - num(({ const Value t33330[] = {get(L3_19439->v, NM(1175), SITE(21652)), Value(0.0), Value(0.4)}; call(G.ease_227, undefined, t33330, uint32_t(3)); })))); }); (t33332 * (1.0 - (0.5 * num(get(here3_19410->v, NM(382), SITE(21653)))))); }); (t33334 * num(({ const Value t33333[] = {get(o_21955, NM(339), SITE(21654)), Value(0.015), Value(0.09)}; call(G.ease_227, undefined, t33333, uint32_t(3)); }))); });
if ((a2_21956 < 0.03)) {
continue;
}
Value p_21957 = ({ Value t33335 = get(o_21955, NM(342), SITE(21655)); f2359(t33335, get(o_21955, NM(339), SITE(21656)), view10_19420, st4_19385, w_19387, f3_19403, cx_21910, yh_19415); });
if ((((!truthy(p_21957) || ({ Value t33336 = element(p_21957, 0.0); less(t33336, get(box10_19383, NM(7), SITE(21657)), 0); })) || less(element(p_21957, 0.0), right_19417->v, 1)) || ({ Value t33337 = element(p_21957, 1.0); less(t33337, get(box10_19383, NM(8), SITE(21658)), 0); }))) {
continue;
}
Value r_21958 = ({ const Value t33338[] = {Value((1.5 - (0.22 * num(get(o_21955, NM(534), SITE(21659)))))), Value(0.9), Value(2.3)}; call(G.clamp4_224, undefined, t33338, uint32_t(3)); });
if (less(get(o_21955, NM(534), SITE(21660)), Value((-1.5)), 0)) {
{
Value g2_21959 = ({ const Value t33339 = c2_19382->v; ({ const Value t33340[] = {element(p_21957, 0.0), element(p_21957, 1.0), Value(0.0), element(p_21957, 0.0), element(p_21957, 1.0), Value((num(r_21958) * 5.0))}; invoke(t33339, NM(42), SITE(21661), t33340, uint32_t(6)); }); });
(void)({ const Value t33341 = g2_21959; ({ const Value t33342[] = {Value(0.0), ({ const Value t33343[] = {get(o_21955, NM(188), SITE(21662)), Value((0.34 * a2_21956))}; call(G.css2_1813, undefined, t33343, uint32_t(2)); })}; invoke(t33341, NM(43), SITE(21663), t33342, uint32_t(2)); }); });
(void)({ const Value t33344 = g2_21959; ({ const Value t33345[] = {Value(0.35), ({ const Value t33346[] = {get(o_21955, NM(188), SITE(21664)), Value((0.08 * a2_21956))}; call(G.css2_1813, undefined, t33346, uint32_t(2)); })}; invoke(t33344, NM(43), SITE(21665), t33345, uint32_t(2)); }); });
(void)({ const Value t33347 = g2_21959; ({ const Value t33348[] = {Value(1.0), ({ const Value t33349[] = {get(o_21955, NM(188), SITE(21666)), Value(0.0)}; call(G.css2_1813, undefined, t33349, uint32_t(2)); })}; invoke(t33347, NM(43), SITE(21667), t33348, uint32_t(2)); }); });
(void)({ const Value t33350 = g2_21959; set(c2_19382->v, NM(25), t33350, SITE(21668)); t33350; });
(void)({ const Value t33351 = c2_19382->v; ({ const Value t33352[] = {Value(({ Value t33353 = element(p_21957, 0.0); (num(t33353) - (num(r_21958) * 5.0)); })), Value(({ Value t33354 = element(p_21957, 1.0); (num(t33354) - (num(r_21958) * 5.0)); })), Value((num(r_21958) * 10.0)), Value((num(r_21958) * 10.0))}; invoke(t33351, NM(44), SITE(21669), t33352, uint32_t(4)); }); });
}
}
(void)({ Value t33357 = c2_19382->v; ({ const Value t33356 = ({ const Value t33355[] = {get(o_21955, NM(188), SITE(21670)), Value(a2_21956)}; call(G.css2_1813, undefined, t33355, uint32_t(2)); }); set(t33357, NM(25), t33356, SITE(21671)); t33356; }); });
(void)({ const Value t33358 = c2_19382->v; invoke(t33358, NM(174), SITE(21672), nullptr, uint32_t(0)); });
(void)({ const Value t33359 = c2_19382->v; ({ const Value t33360[] = {element(p_21957, 0.0), element(p_21957, 1.0), Value((num(r_21958) * 0.62)), Value(0.0), Value(G.TAU34_1876)}; invoke(t33359, NM(190), SITE(21673), t33360, uint32_t(5)); }); });
(void)({ const Value t33361 = c2_19382->v; invoke(t33361, NM(176), SITE(21674), nullptr, uint32_t(0)); });
}
}
}
if (less(sunEl_19422->v, Value((-3.4)), 1)) {
(void)({ Value t33365 = get(sky2_19421->v, NM(277), SITE(21675)); f2361(t33365, ({ Value t33364 = ({ const Value t33362[] = {Value(5.5), Value(8.5), get(L3_19439->v, NM(649), SITE(21676))}; call(G.mix3_225, undefined, t33362, uint32_t(3)); }); (num(t33364) * num(({ const Value t33363[] = {Value(1.0), Value((num(k_19402->v) / 11.0)), Value(0.6)}; call(G.mix3_225, undefined, t33363, uint32_t(3)); }))); }), undefined, turn6_21911, box10_19383, k_19402, here3_19410, L3_19439, world_19384, sunEl_19422, c2_19382, view10_19420, st4_19385, w_19387, f3_19403, cx_21910, yh_19415, RG_19396, ra_19434, rt_19436, rb_19435); });
}
if (!truthy(get(get(world_19384, NM(78), SITE(21677)), NM(874), SITE(21678)))) {
(void)f2361(get(sky2_19421->v, NM(340), SITE(21679)), 5.2, Value(true), turn6_21911, box10_19383, k_19402, here3_19410, L3_19439, world_19384, sunEl_19422, c2_19382, view10_19420, st4_19385, w_19387, f3_19403, cx_21910, yh_19415, RG_19396, ra_19434, rt_19436, rb_19435);
}
(void)f2037(world_19384, view10_19420, c2_19382, L3_19439, box10_19383, right_19417, w_19387, yh_19415, f3_19403, dz_19395, s2_19405, st4_19385, time_19397, here__19437, sky2_19421, sunX_19424, sunEl_19422, carX_19413, here3_19410, k_19402, PX_19418, PY_19419, H0_19412);
(void)({ Value t33367 = made(SHAPE(379), {c2_19382->v, G.css2_1813, G.mixc2_1814, L3_19439->v, box10_19383, right_19417->v, yh_19415->v, f3_19403->v, here3_19410->v, world_19384, st4_19385, time_19397->v, s2_19405->v, sky2_19421->v, view10_19420->v}); f1769(t33367, ({ const Value t33366[] = {world_19384}; call(G.heavenOf_1622, undefined, t33366, uint32_t(1)); })); });
(void)({ Value t33369; t33369 = ({ const Value t33370 = WX_19440->v; if (t33370.none()) goto L33368; ({ const Value t33371[] = {made(SHAPE(380), {c2_19382->v, box10_19383, right_19417->v, f3_19403->v, s2_19405->v, st4_19385, G.css2_1813, G.mixc2_1814, L3_19439->v, yh_19415->v, here3_19410->v, PX_19418->v, line8_19478->v, G.WHITE9_1889})}; invoke(t33370, NM(336), SITE(21680), t33371, uint32_t(1)); }); }); L33368: t33369; });
(void)f2045(turn6_21911, clear2_21914, time_19397, world_19384, view10_19420, here3_19410, box10_19383, w_19387, f3_19403, st4_19385, yh_19415, L3_19439, c2_19382, h4_19388);
(void)({ Value t33373; t33373 = ({ const Value t33374 = get(world_19384, NM(78), SITE(21681)); const Value t33375 = get(t33374, NM(1375), SITE(21682)); if (t33375.none()) goto L33372; ({ const Value t33376[] = {made(SHAPE(381), {c2_19382->v, G.css2_1813, G.mixc2_1814, L3_19439->v, box10_19383, right_19417->v, yh_19415->v, turn6_21911, sky2_19421->v, Value(clear2_21914), time_19397->v, here3_19410->v, world_19384, s2_19405->v, f3_19403->v, PX_19418->v, PY_19419->v, st4_19385})}; call(t33375, t33374, t33376, uint32_t(1)); }); }); L33372: t33373; });
(void)(water5_19498->v = Value(f2049(w_19387, f3_19403, seaAt_19495, s2_19405, world_19384, L3_19439, here3_19410, c2_19382, yh_19415, bot_19416, box10_19383, sunEl_19422, right_19417, k_19402, pale2_19477, view10_19420, st4_19385, sky2_19421, PX_19418, PY_19419, dz_19395, time_19397, WX_19440, H0_19412, carX_19413)));
(void)f2047(turn6_21911, sky2_19421, here3_19410, L3_19439, sunEl_19422, world_19384, s2_19405, st4_19385, f3_19403, c2_19382);
Value bolt2_21916 = f2034(world_19384, land2_19400->v, time_19397->v, here3_19410->v);
if (truthy(bolt2_21916)) {
{
double lum2_21960 = ({ Value t33377 = get(bolt2_21916, NM(158), SITE(21683)); (num(t33377) * (1.0 - (num(get(bolt2_21916, NM(1360), SITE(21684))) / 11000.0))); });
(void)({ Value t33380 = c2_19382->v; ({ const Value t33379 = ({ const Value t33378[] = {listed({Value(206.0), Value(216.0), Value(236.0)}), Value((0.42 * lum2_21960))}; call(G.css2_1813, undefined, t33378, uint32_t(2)); }); set(t33380, NM(25), t33379, SITE(21685)); t33379; }); });
(void)({ const Value t33381 = c2_19382->v; ({ const Value t33382[] = {get(box10_19383, NM(7), SITE(21686)), get(box10_19383, NM(8), SITE(21687)), w_19387->v, h4_19388}; invoke(t33381, NM(44), SITE(21688), t33382, uint32_t(4)); }); });
if (less(get(bolt2_21916, NM(1360), SITE(21689)), Value(5200.0), 0)) {
{
Value X_21961 = ({ Value t33383 = get(box10_19383, NM(7), SITE(21690)); add(t33383, Value(((0.08 + (0.84 * num(get(bolt2_21916, NM(53), SITE(21691))))) * num(w_19387->v)))); }); Value Y2_21962 = get(box10_19383, NM(8), SITE(21692));
double foot8_21963 = (num(yh_19415->v) - 3.0);
(void)({ const Value t33384 = c2_19382->v; invoke(t33384, NM(174), SITE(21693), nullptr, uint32_t(0)); });
(void)({ const Value t33385 = c2_19382->v; ({ const Value t33386[] = {X_21961, Y2_21962}; invoke(t33385, NM(181), SITE(21694), t33386, uint32_t(2)); }); });
{ double i_21964 = 1.0;
for (; less(Y2_21962, Value(foot8_21963), 0); (i_21964 = (i_21964 + 1.0))) {
{
(void)(X_21961 = ({ Value t33389 = X_21961; add(t33389, Value(((num(({ const Value t33388[] = {get(world_19384, NM(131), SITE(21695)), Value(1310.0), get(bolt2_21916, NM(140), SITE(21696)), Value(i_21964)}; call(G.hash_228, undefined, t33388, uint32_t(4)); })) - 0.5) * 16.0))); }));
(void)(Y2_21962 = ({ Value t33391 = Y2_21962; add(t33391, Value((5.0 + (7.0 * num(({ const Value t33390[] = {get(world_19384, NM(131), SITE(21697)), Value(1311.0), get(bolt2_21916, NM(140), SITE(21698)), Value(i_21964)}; call(G.hash_228, undefined, t33390, uint32_t(4)); })))))); }));
(void)({ const Value t33392 = c2_19382->v; ({ const Value t33393[] = {X_21961, Value(Jmin(num(Y2_21962), foot8_21963))}; invoke(t33392, NM(180), SITE(21699), t33393, uint32_t(2)); }); });
if (less(({ const Value t33394[] = {get(world_19384, NM(131), SITE(21700)), Value(1312.0), get(bolt2_21916, NM(140), SITE(21701)), Value(i_21964)}; call(G.hash_228, undefined, t33394, uint32_t(4)); }), Value(0.22), 0)) {
{
double d_21965 = (less(({ const Value t33395[] = {get(world_19384, NM(131), SITE(21702)), Value(1313.0), get(bolt2_21916, NM(140), SITE(21703)), Value(i_21964)}; call(G.hash_228, undefined, t33395, uint32_t(4)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t33396 = c2_19382->v; ({ const Value t33397[] = {add(X_21961, Value((d_21965 * 9.0))), add(Y2_21962, Value(7.0))}; invoke(t33396, NM(180), SITE(21704), t33397, uint32_t(2)); }); });
(void)({ const Value t33398 = c2_19382->v; ({ const Value t33399[] = {add(X_21961, Value((d_21965 * 13.0))), add(Y2_21962, Value(15.0))}; invoke(t33398, NM(180), SITE(21705), t33399, uint32_t(2)); }); });
(void)({ const Value t33400 = c2_19382->v; ({ const Value t33401[] = {X_21961, Y2_21962}; invoke(t33400, NM(181), SITE(21706), t33401, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t33402 = TX(86); set(c2_19382->v, NM(171), t33402, SITE(21707)); t33402; });
(void)({ Value t33405 = c2_19382->v; ({ const Value t33404 = ({ const Value t33403[] = {listed({Value(190.0), Value(206.0), Value(240.0)}), Value((0.35 * num(get(bolt2_21916, NM(158), SITE(21708)))))}; call(G.css2_1813, undefined, t33403, uint32_t(2)); }); set(t33405, NM(173), t33404, SITE(21709)); t33404; }); });
(void)({ const double t33406 = 4.0; set(c2_19382->v, NM(177), Value(t33406), SITE(21710)); t33406; });
(void)({ const Value t33407 = c2_19382->v; invoke(t33407, NM(178), SITE(21711), nullptr, uint32_t(0)); });
(void)({ Value t33410 = c2_19382->v; ({ const Value t33409 = ({ const Value t33408[] = {listed({Value(244.0), Value(247.0), Value(255.0)}), Value((0.95 * num(get(bolt2_21916, NM(158), SITE(21712)))))}; call(G.css2_1813, undefined, t33408, uint32_t(2)); }); set(t33410, NM(173), t33409, SITE(21713)); t33409; }); });
(void)({ const double t33411 = 1.2; set(c2_19382->v, NM(177), Value(t33411), SITE(21714)); t33411; });
(void)({ const Value t33412 = c2_19382->v; invoke(t33412, NM(178), SITE(21715), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
if ((!truthy(get(st4_19385, NM(1365), SITE(21716))) && !rowsOnly_19500)) {
{
(void)({ Value t33415 = c2_19382->v; ({ const Value t33414 = ({ const Value t33413[] = {listed({Value(11.0), Value(13.0), Value(15.0)})}; call(G.css2_1813, undefined, t33413, uint32_t(1)); }); set(t33415, NM(25), t33414, SITE(21717)); t33414; }); });
(void)({ const Value t33416 = c2_19382->v; ({ const Value t33417[] = {get(box10_19383, NM(7), SITE(21718)), get(box10_19383, NM(8), SITE(21719)), w_19387->v, h4_19388}; invoke(t33416, NM(44), SITE(21720), t33417, uint32_t(4)); }); });
}
}
}
if (equal(get(st4_19385, NM(310), SITE(21721)), TX(1321))) {
{
(void)({ const Value t33418 = c2_19382->v; invoke(t33418, NM(38), SITE(21722), nullptr, uint32_t(0)); });
return made(SHAPE(382), {L3_19439->v, here3_19410->v, view10_19420->v, f3_19403->v, yh_19415->v});
}
}
seaNow_19507->v = Value((f2333(ra_19434->v, RG_19396) || (f2333(rb_19435->v, RG_19396) && less(rt_19436->v, Value(0.0), 1)))); Value lane3_19508 = ({ const Value t33419 = world_19384; ({ const Value t33420[] = {s2_19405->v}; invoke(t33419, NM(417), SITE(21723), t33420, uint32_t(1)); }); }); FARS2_19512->v = f2362(s2_19405->v, world_19384); motor_19513->v = Value(less(FARS2_19512->v, Value(41.0), 1));
Value DIRTY_19514 = ({ const Value t33422 = G.drawRoad_6529; Value t33421 = get(t33422, NM(1376), SITE(21724)); if (!truthy(t33421)) { t33421 = ({ const Value t33423[] = {Value(400.0)}; construct(global(NM(1165), SITE(21726)), t33423, uint32_t(1)); }); set(t33422, NM(1376), t33421, SITE(21725)); } t33421; }); Value BLIND_19515 = ({ const Value t33425 = G.drawRoad_6529; Value t33424 = get(t33425, NM(1377), SITE(21727)); if (!truthy(t33424)) { t33424 = ({ const Value t33426[] = {Value(400.0)}; construct(global(NM(1165), SITE(21729)), t33426, uint32_t(1)); }); set(t33425, NM(1377), t33424, SITE(21728)); } t33424; }); double dX_19516 = 1.6; X02_19517->v = Value((std::floor(((num(s2_19405->v) - (({ double t33427 = ((num(carX_19413->v) - num(get(box10_19383, NM(7), SITE(21730)))) + 6.0); (t33427 * num(add(Value(G.MOST10_1887), dz_19395->v))); }) / num(f3_19403->v))) / dX_19516)) * dX_19516)); X12_19518->v = add(s2_19405->v, Value((({ double t33428 = ((num(right_19417->v) - num(carX_19413->v)) + 6.0); (t33428 * num(add(Value(G.MOST10_1887), dz_19395->v))); }) / num(f3_19403->v)))); double M7_19519 = Jmin(398.0, std::ceil(((num(X12_19518->v) - num(X02_19517->v)) / dX_19516))); Value P15_19520 = ({ const Value t33430 = G.drawRoad_6529; Value t33429 = get(t33430, NM(236), SITE(21731)); if (!truthy(t33429)) { t33429 = ({ const Value t33431[] = {Value(400.0)}; construct(global(NM(528), SITE(21733)), t33431, uint32_t(1)); }); set(t33430, NM(236), t33429, SITE(21732)); } t33429; }); Value V4_19521 = ({ const Value t33433 = G.drawRoad_6529; Value t33432 = get(t33433, NM(182), SITE(21734)); if (!truthy(t33432)) { t33432 = ({ const Value t33434[] = {Value(400.0)}; construct(global(NM(528), SITE(21736)), t33434, uint32_t(1)); }); set(t33433, NM(182), t33432, SITE(21735)); } t33432; }); Value A3_19522 = ({ const Value t33436 = G.drawRoad_6529; Value t33435 = get(t33436, NM(1318), SITE(21737)); if (!truthy(t33435)) { t33435 = ({ const Value t33437[] = {Value(400.0)}; construct(global(NM(528), SITE(21739)), t33437, uint32_t(1)); }); set(t33436, NM(1318), t33435, SITE(21738)); } t33435; }); Value N__19523 = ({ const Value t33439 = G.drawRoad_6529; Value t33438 = get(t33439, NM(1378), SITE(21740)); if (!truthy(t33438)) { t33438 = ({ const Value t33440[] = {Value(400.0)}; construct(global(NM(528), SITE(21742)), t33440, uint32_t(1)); }); set(t33439, NM(1378), t33438, SITE(21741)); } t33438; });
Value Q__19524 = ({ const Value t33442 = G.drawRoad_6529; Value t33441 = get(t33442, NM(1379), SITE(21743)); if (!truthy(t33441)) { t33441 = Value(array()); set(t33442, NM(1379), t33441, SITE(21744)); } t33441; });
{ double i_21970 = 0.0;
for (; (i_21970 <= M7_19519); (i_21970 = (i_21970 + 1.0))) {
{
double X_21971 = num(add(X02_19517->v, Value((i_21970 * dX_19516)))); Value q2_21972 = ({ double t33447 = i_21970; ({ const Value t33446 = ({ const Value t33444 = world_19384; ({ const Value t33445[] = {Value(X_21971)}; invoke(t33444, NM(141), SITE(21745), t33445, uint32_t(1)); }); }); put(Q__19524, Value(t33447), t33446); t33446; }); });
(void)({ double t33451 = i_21970; ({ const Value t33450 = ({ const Value t33448 = world_19384; ({ const Value t33449[] = {Value(X_21971)}; invoke(t33448, NM(40), SITE(21746), t33449, uint32_t(1)); }); }); put(P15_19520, Value(t33451), t33450); t33450; }); });
(void)({ double t33455 = i_21970; ({ const Value t33454 = ({ const Value t33452 = land2_19400->v; ({ const Value t33453[] = {Value(X_21971), Value(30.0)}; invoke(t33452, NM(321), SITE(21747), t33453, uint32_t(2)); }); }); put(V4_19521, Value(t33455), t33454); t33454; }); });
(void)({ double t33458 = i_21970; ({ const Value t33457 = ({ const Value t33456[] = {q2_21972}; call(G.farOf_243, undefined, t33456, uint32_t(1)); }); put(A3_19522, Value(t33458), t33457); t33457; }); });
(void)({ double t33461 = i_21970; ({ const Value t33460 = ({ const Value t33459[] = {q2_21972}; call(G.nearOf_242, undefined, t33459, uint32_t(1)); }); put(N__19523, Value(t33461), t33460); t33460; }); });
}
} }
(void)({ const double t33462 = (M7_19519 + 1.0); set(Q__19524, NM(54), Value(t33462), SITE(21748)); t33462; });
Value FRONT3_19525 = add(element(A3_19522, double(i32(M7_19519) >> (u32(1.0) & 31))), Value(5.0));
{
Value t_21973 = (truthy(inTunnel_19499->v) ? Value(0.0) : get(L3_19439->v, NM(1349), SITE(21749))); Value day17_21974 = (truthy(inTunnel_19499->v) ? Value(0.0) : get(L3_19439->v, NM(278), SITE(21750)));
(void)({ Value t33469 = c2_19382->v; f169(t33469, made(SHAPE(383), {Value((truthy(inTunnel_19499->v) ? 0.0 : ({ Value t33464 = ({ const Value t33463 = get(L3_19439->v, NM(109), SITE(21751)); truthy(t33463) ? t33463 : Value(0.0); }); (num(t33464) * (0.45 + (0.9 * num(t_21973)))); }))), Value((1.0 - (0.45 * num(t_21973)))), ({ const Value t33465[] = {({ const Value t33466[] = {G.WHITE9_1889, get(L3_19439->v, NM(289), SITE(21752)), Value(0.35)}; call(G.mixc2_1814, undefined, t33466, uint32_t(3)); }), get(L3_19439->v, NM(246), SITE(21753)), Value((0.8 * num(t_21973)))}; call(G.mixc2_1814, undefined, t33465, uint32_t(3)); }), Value(({ double t33467 = (0.015 + (0.15 * num(day17_21974))); (t33467 + (0.22 * num(t_21973))); })), Value((0.1 + (0.13 * num(day17_21974)))), Value((num(({ const Value t33468 = get(st4_19385, NM(314), SITE(21754)); truthy(t33468) ? t33468 : w_19387->v; })) * 0.45)), get(L3_19439->v, NM(218), SITE(21755))})); });
}
near13_19526->v = ({ const Value t33470 = world_19384; ({ const Value t33471[] = {Value((num(X02_19517->v) - 2300.0)), add(X12_19518->v, Value(2300.0))}; invoke(t33470, NM(74), SITE(21756), t33471, uint32_t(2)); }); }); Value bridges_19527 = ({ const Value t33472 = near13_19526->v; ({ const Value t33473[] = {Value(function(w2365, "", 1, {Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0)}, 2))}; invoke(t33472, NM(52), SITE(21757), t33473, uint32_t(1)); }); }); tunnels_19528->v = ({ const Value t33474 = near13_19526->v; ({ const Value t33475[] = {Value(function(w2366, "", 1, {Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0)}, 2))}; invoke(t33474, NM(52), SITE(21758), t33475, uint32_t(1)); }); }); stations_19529->v = ({ const Value t33476 = near13_19526->v; ({ const Value t33477[] = {Value(function(w2367, "", 1, {}, 2))}; invoke(t33476, NM(52), SITE(21759), t33477, uint32_t(1)); }); }); stop2_19530->v = ({ const Value t33480 = ({ const Value t33478 = stations_19529->v; ({ const Value t33479[] = {Value(function(w2368, "", 1, {Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0)}, 2))}; invoke(t33478, NM(370), SITE(21760), t33479, uint32_t(1)); }); }); truthy(t33480) ? t33480 : null; });
blocked_19532->v = Value(function(w2370, "blocked", 1, {Value(reinterpret_cast<uint64_t>(tunnels_19528), 0), Value(reinterpret_cast<uint64_t>(stations_19529), 0)}, 2)); clearOf_19533->v = Value(function(w2371, "clearOf", 2, {Value(reinterpret_cast<uint64_t>(near13_19526), 0)}, 2));
Value cuts2_19534 = (truthy(inTunnel_19499->v) ? Value(array()) : ({ const Value t33481 = land2_19400->v; ({ const Value t33482[] = {Value((num(X02_19517->v) - 20.0)), add(X12_19518->v, Value(20.0))}; invoke(t33481, NM(1380), SITE(21761), t33482, uint32_t(2)); }); }));
{
Value list5_21988 = get(land2_19400->v, NM(1381), SITE(21762));
for (Walk t33483(({ const Value t33484 = get(land2_19400->v, NM(87), SITE(21763)); truthy(t33484) ? t33484 : Value(array()); })); t33483.next();) { Value q2_21989 = t33483.now();
{
Value what_21990 = ({ const Value t33489 = ({ Value t33485 = G.VOICE2_1932; element(t33485, get(q2_21989, NM(64), SITE(21764))); }); truthy(t33489) ? t33489 : ({ Value t33487; t33487 = ({ const Value t33488 = get(get(world_19384, NM(78), SITE(21765)), NM(1382), SITE(21766)); if (t33488.none()) goto L33486; element(t33488, get(q2_21989, NM(64), SITE(21767))); }); L33486: t33487; }); });
if (((!truthy(what_21990) || (std::fabs((num(get(q2_21989, NM(77), SITE(21768))) - num(s2_19405->v))) > 85.0)) || less(get(L3_19439->v, NM(218), SITE(21769)), Value(0.6), 1))) {
continue;
}
Value t_21991 = ({ const Value t33490 = list5_21988; ({ const Value t33491[] = {get(q2_21989, NM(135), SITE(21770))}; invoke(t33490, NM(191), SITE(21771), t33491, uint32_t(1)); }); });
if (equal(t_21991, ({ 0.0; undefined; }))) {
{
if (less(get(list5_21988, NM(192), SITE(21772)), Value(60.0), 1)) {
(void)({ const Value t33492 = list5_21988; invoke(t33492, NM(193), SITE(21773), nullptr, uint32_t(0)); });
}
(void)({ const Value t33493 = list5_21988; ({ const Value t33494[] = {get(q2_21989, NM(135), SITE(21774)), add(time_19397->v, Value((6.0 * num(({ const Value t33495[] = {get(q2_21989, NM(135), SITE(21775)), Value((num(time_19397->v) * 10.0))}; call(G.hash_228, undefined, t33495, uint32_t(2)); })))))}; invoke(t33493, NM(194), SITE(21776), t33494, uint32_t(2)); }); });
}
} else {
if (less(time_19397->v, t_21991, 1)) {
{
(void)({ const Value t33496 = list5_21988; ({ const Value t33497[] = {get(q2_21989, NM(135), SITE(21777)), ({ Value t33499 = add(time_19397->v, Value(3.0)); add(t33499, Value((14.0 * num(({ const Value t33498[] = {get(q2_21989, NM(135), SITE(21778)), Value((num(time_19397->v) * 10.0))}; call(G.hash_228, undefined, t33498, uint32_t(2)); }))))); })}; invoke(t33496, NM(194), SITE(21779), t33497, uint32_t(2)); }); });
if (less(lengthOf(get(land2_19400->v, NM(1359), SITE(21780)), SITE(21781)), Value(12.0), 0)) {
(void)({ const Value t33500 = get(land2_19400->v, NM(1359), SITE(21782)); ({ const Value t33501[] = {made(SHAPE(372), {what_21990, get(q2_21989, NM(133), SITE(21783)), ({ const Value t33502[] = {Value(((num(get(q2_21989, NM(77), SITE(21784))) - num(s2_19405->v)) / 40.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t33502, uint32_t(3)); })})}; invoke(t33500, NM(2), SITE(21785), t33501, uint32_t(1)); }); });
}
}
}
}
}
}
}
Value lakes2_19536 = (truthy(({ const Value t33513 = inTunnel_19499->v; truthy(t33513) ? t33513 : get(get(world_19384, NM(78), SITE(21793)), NM(874), SITE(21794)); })) ? Value(array()) : ({ const Value t33511 = ({ const Value t33505 = ({ const Value t33503 = get(land2_19400->v, NM(349), SITE(21786)); ({ const Value t33504[] = {Value((num(X02_19517->v) - 200.0)), add(X12_19518->v, Value(200.0))}; invoke(t33503, NM(74), SITE(21787), t33504, uint32_t(2)); }); }); ({ const Value t33506[] = {({ const Value t33509 = ({ const Value t33507 = get(land2_19400->v, NM(349), SITE(21788)); ({ const Value t33508[] = {Value((num(s2_19405->v) - 14000.0)), add(s2_19405->v, Value(14000.0))}; invoke(t33507, NM(74), SITE(21789), t33508, uint32_t(2)); }); }); ({ const Value t33510[] = {Value(function(w2373, "", 1, {}, 2))}; invoke(t33509, NM(52), SITE(21790), t33510, uint32_t(1)); }); })}; invoke(t33505, NM(402), SITE(21791), t33506, uint32_t(1)); }); }); ({ const Value t33512[] = {Value(function(w2374, "", 3, {Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(carX_19413), 0), box10_19383, Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(right_19417), 0)}, 2))}; invoke(t33511, NM(52), SITE(21792), t33512, uint32_t(1)); }); }));
(void)({ const double t33514 = 0.0; set(get(land2_19400->v, NM(344), SITE(21795)), NM(54), Value(t33514), SITE(21796)); t33514; });
Value held6_19537 = ({ const Value t33518 = ({ const bool t33515 = !truthy(inTunnel_19499->v); !t33515 ? Value(t33515) : water5_19498->v; }); !truthy(t33518) ? t33518 : ({ const Value t33516 = listed({ra_19434->v, rb_19435->v}); ({ const Value t33517[] = {Value(function(w2375, "", 1, {Value(reinterpret_cast<uint64_t>(RG_19396), 0)}, 2))}; invoke(t33516, NM(370), SITE(21797), t33517, uint32_t(1)); }); }); });
Value small11_19538 = ({ const Value t33519 = (truthy(inTunnel_19499->v) ? Value(array()) : f2184(s2_19405, world_19384, RG_19396, land2_19400, motor_19513, PX_19418, box10_19383, f3_19403, dz_19395, right_19417, clearOf_19533, L3_19439, white2_19433, here3_19410, bare6_19430, autumn2_19429, sunEl_19422, doy_19428, rested_19587, carX_19413, near13_19526, cuts2_19534, rill_19463, seaNow_19507)); set(land2_19400->v, NM(87), t33519, SITE(21798)); t33519; }); Value air_19539 = ({ const Value t33520 = get(land2_19400->v, NM(510), SITE(21799)); ({ const Value t33521[] = {made(SHAPE(384), {s2_19405->v, vel_19391->v, time_19397->v, get(L3_19439->v, NM(218), SITE(21800)), get(here3_19410->v, NM(128), SITE(21801)), get(here3_19410->v, NM(288), SITE(21802)), H0_19412->v, Value(((num(carX_19413->v) - num(get(box10_19383, NM(7), SITE(21803)))) / num(f3_19403->v))), Value(((num(right_19417->v) - num(carX_19413->v)) / num(f3_19403->v))), Value((1.0 - num(bare6_19430->v))), autumn2_19429->v})}; invoke(t33520, NM(413), SITE(21804), t33521, uint32_t(1)); }); }); Value things21_19540 = (truthy(({ const Value t33540 = inTunnel_19499->v; truthy(t33540) ? t33540 : Value(rowsOnly_19500); })) ? Value(array()) : ({ const Value t33538 = ({ const Value t33528 = ({ const Value t33526 = ({ const Value t33524 = ({ const Value t33522 = world_19384; ({ const Value t33523[] = {Value((num(s2_19405->v) - 9000.0)), add(s2_19405->v, Value(16000.0)), TX(194)}; invoke(t33522, NM(74), SITE(21805), t33523, uint32_t(3)); }); }); ({ const Value t33525[] = {Value(function(w2376, "", 1, {Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(eye4_19411), 0)}, 2))}; invoke(t33524, NM(16), SITE(21806), t33525, uint32_t(1)); }); }); ({ const Value t33527[] = {Value(function(w2377, "", 1, {Value(reinterpret_cast<uint64_t>(PX_19418), 0), world_19384, Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(carX_19413), 0)}, 2))}; invoke(t33526, NM(52), SITE(21807), t33527, uint32_t(1)); }); }); ({ const Value t33529[] = {({ const Value t33530 = small11_19538; ({ const Value t33531[] = {Value(function(w2378, "", 1, {}, 2))}; invoke(t33530, NM(52), SITE(21808), t33531, uint32_t(1)); }); }), ({ const Value t33532 = air_19539; ({ const Value t33533[] = {made(SHAPE(385), {c2_19382->v, G.css2_1813, G.mixc2_1814, L3_19439->v, PX_19418->v, PY_19419->v, f3_19403->v, dz_19395->v, time_19397->v, here3_19410->v, line8_19478->v})}; invoke(t33532, NM(1384), SITE(21809), t33533, uint32_t(1)); }); }), (truthy(WX_19440->v) ? ({ const Value t33534 = WX_19440->v; ({ const Value t33535[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489)}; invoke(t33534, NM(1385), SITE(21810), t33535, uint32_t(1)); }); }) : Value(array())), ({ const Value t33536 = lakes2_19536; ({ const Value t33537[] = {Value(function(w2379, "", 1, {st4_19385, Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), world_19384, Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(ride6_19637), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0)}, 2))}; invoke(t33536, NM(16), SITE(21811), t33537, uint32_t(1)); }); }), (truthy(held6_19537) ? listed({made(SHAPE(386), {Value(1490.0), Value(function(w2381, "draw", 0, {rill_19463, st4_19385, Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), world_19384, Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(ride6_19637), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0)}, 2))})}) : Value(array()))}; invoke(t33528, NM(402), SITE(21812), t33529, uint32_t(5)); }); }); ({ const Value t33539[] = {Value(function(w2382, "", 2, {}, 2))}; invoke(t33538, NM(67), SITE(21813), t33539, uint32_t(1)); }); }));
double nx_19541 = 0.0;
Y_19542->v = ({ const Value t33542 = G.drawRoad_6529; Value t33541 = get(t33542, NM(8), SITE(21814)); if (!truthy(t33541)) { t33541 = ({ const Value t33543[] = {Value(600.0)}; construct(global(NM(528), SITE(21816)), t33543, uint32_t(1)); }); set(t33542, NM(8), t33541, SITE(21815)); } t33541; }); B13_19543->v = ({ const Value t33545 = G.drawRoad_6529; Value t33544 = get(t33545, NM(121), SITE(21817)); if (!truthy(t33544)) { t33544 = ({ const Value t33546[] = {Value(600.0)}; construct(global(NM(528), SITE(21819)), t33546, uint32_t(1)); }); set(t33545, NM(121), t33544, SITE(21818)); } t33544; });
Value J4_19544 = ({ const Value t33548 = G.drawRoad_6529; Value t33547 = get(t33548, NM(371), SITE(21820)); if (!truthy(t33547)) { t33547 = ({ const Value t33549[] = {Value(600.0)}; construct(global(NM(1165), SITE(21822)), t33549, uint32_t(1)); }); set(t33548, NM(371), t33547, SITE(21821)); } t33547; }); Value FAR14_19545 = ({ const Value t33551 = G.drawRoad_6529; Value t33550 = get(t33551, NM(352), SITE(21823)); if (!truthy(t33550)) { t33550 = ({ const Value t33552[] = {Value(600.0)}; construct(global(NM(528), SITE(21825)), t33552, uint32_t(1)); }); set(t33551, NM(352), t33550, SITE(21824)); } t33550; }); Value RIM3_19546 = ({ const Value t33554 = G.drawRoad_6529; Value t33553 = get(t33554, NM(221), SITE(21826)); if (!truthy(t33553)) { t33553 = ({ const Value t33555[] = {Value(600.0)}; construct(global(NM(528), SITE(21828)), t33555, uint32_t(1)); }); set(t33554, NM(221), t33553, SITE(21827)); } t33553; });


Value gone2_19549 = (truthy(get(get(world_19384, NM(78), SITE(21829)), NM(153), SITE(21830))) ? ({ const Value t33556[] = {f2323(TX(1816), RG_19396, ra_19434, rt_19436, rb_19435), Value(0.2), Value(0.5)}; call(G.ease_227, undefined, t33556, uint32_t(3)); }) : Value(0.0));
if (truthy(get(st4_19385, NM(1365), SITE(21831)))) {
{
Value r_22027 = ({ const Value t33557 = st4_19385; ({ const Value t33558[] = {({ Obj* t33559 = object(32); copyInto(t33559, f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489)); t33559->put(NM(78), land2_19400->v); t33559->put(NM(1385), things21_19540); t33559->put(NM(87), small11_19538); t33559->put(NM(1386), rested_19587); t33559->put(NM(1387), tunnels_19528->v); t33559->put(NM(470), bridges_19527); t33559->put(NM(1388), stations_19529->v); t33559->put(NM(963), Value(function(w2385, "thing", 1, {Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), world_19384, Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), MATS_19469, line__19479, Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), st4_19385, Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(gone__19398), 0), Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(ride6_19637), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0)}, 2))); t33559->put(NM(1389), Value(function(w2386, "little", 1, {Value(reinterpret_cast<uint64_t>(rests_19386), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), world_19384, Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19442), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_19467), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), st4_19385, Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(ride6_19637), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0), Value(reinterpret_cast<uint64_t>(WX_19440), 0), Value(reinterpret_cast<uint64_t>(note2_19487), 0), Value(reinterpret_cast<uint64_t>(gone__19398), 0), Value(reinterpret_cast<uint64_t>(snowy7_19471), 0), Value(reinterpret_cast<uint64_t>(mo_19389), 0), Value(reinterpret_cast<uint64_t>(need3_19447), 0), Value(reinterpret_cast<uint64_t>(facing_19426), 0), Value(reinterpret_cast<uint64_t>(w_19387), 0)}, 2))); t33559->put(NM(396), sign4_19626); t33559->put(NM(1390), Value(function(w2387, "laneSign", 1, {Value(reinterpret_cast<uint64_t>(board10_19624), 0), laneTxt_19625, st4_19385, Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), world_19384, Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(ride6_19637), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0)}, 2))); t33559->put(NM(234), trees3_19578); t33559->put(NM(1391), fronts14_19576); t33559->put(NM(903), posts3_19622); t33559->put(NM(1392), G.SLOT_1922); t33559->put(NM(653), G.Z3_1882); t33559->put(NM(1393), land2_19400->v); t33559->put(NM(1394), CASTS_19443->v); t33559->put(NM(186), L3_19439->v); t33559->put(NM(299), tone3_19482->v); t33559->put(NM(1395), need3_19447->v); t33559->put(NM(1396), Value(auto3_19448)); t33559->put(NM(1397), highK_19450->v); t33559->put(NM(1398), LEAFS2_19467->v); t33559->put(NM(1399), GOLDS_19468->v); t33559->put(NM(1371), hill2_19474); t33559->put(NM(354), rock3_19476->v); t33559->put(NM(1308), seaNow_19507->v); t33559->put(NM(1309), rill_19463); t33559->put(NM(918), snowy7_19471->v); t33559->put(NM(1400), Value(function(w2388, "asphaltOf", 0, {Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(snowy7_19471), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0)}, 2))); Value{t33559}; })}; invoke(t33557, NM(1365), SITE(21832), t33558, uint32_t(1)); }); });
(void)f171();
(void)({ const Value t33560 = c2_19382->v; invoke(t33560, NM(38), SITE(21833), nullptr, uint32_t(0)); });
return r_22027;
}
}

if ((!truthy(inTunnel_19499->v) || rowsOnly_19500)) {
{ Box* n3_22037 = box(Value(0.0));
for (bool t33561 = false;; t33561 = true) { if (t33561) { n3_22037 = box(n3_22037->v); (n3_22037->v = Value((num(n3_22037->v) + 1.0)));
 } if (!({ Value t33562 = n3_22037->v; less(t33562, lengthOf(G.Z3_1882, SITE(21834)), 0); })) break;
{
Value z_22038 = ({ Value t33563 = G.Z3_1882; element(t33563, n3_22037->v); }); double dx_22039 = ((G.STEP7_1883 * num(z_22038)) / num(f3_19403->v));
if ((rowsOnly_19500 && less(z_22038, Value(7000.0), 0))) {
break;
}
if (truthy(({ const Value t33564 = WX_19440->v; !truthy(t33564) ? t33564 : n3_22037->v; }))) {
(void)({ const Value t33565 = WX_19440->v; ({ const Value t33566[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), ({ Value t33567 = G.Z3_1882; element(t33567, (num(n3_22037->v) - 1.0)); }), z_22038}; invoke(t33565, NM(1401), SITE(21835), t33566, uint32_t(3)); }); });
}
(void)(SP_19484->v = Value(({ double t33568 = (G.STEP7_1883 * num(z_22038)); (t33568 / num(add(z_22038, dz_19395->v))); })));
double i0_22040 = (std::floor(((num(s2_19405->v) - ({ double t33569 = ((num(carX_19413->v) - num(get(box10_19383, NM(7), SITE(21836)))) / num(f3_19403->v)); (t33569 * num(add(z_22038, dz_19395->v))); })) / dx_22039)) - 1.0); double N8_22041 = (std::ceil((num(w_19387->v) / num(SP_19484->v))) + 4.0); Value col_22042 = (truthy(({ const Value t33575 = hill2_19474; !truthy(t33575) ? t33575 : ({ const Value t33574 = ({ const bool t33571 = less(z_22038, Value(3000.0), 1); t33571 ? Value(t33571) : ({ const Value t33570 = get(element(RG_19396->v, ra_19434->v), NM(1402), SITE(21837)); !truthy(t33570) ? t33570 : Value(less(z_22038, Value(800.0), 1)); }); }); truthy(t33574) ? t33574 : ({ const Value t33573 = ({ const Value t33572 = get(element(RG_19396->v, ra_19434->v), NM(1316), SITE(21838)); truthy(t33572) ? t33572 : get(element(RG_19396->v, rb_19435->v), NM(1316), SITE(21839)); }); !truthy(t33573) ? t33573 : Value(less(z_22038, Value(200.0), 1)); }); }); })) ? f2339(z_22038, hill2_19474, ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410) : f2339(z_22038, undefined, ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410)); Value R4_22043 = ({ Value t33576 = get(land2_19400->v, NM(641), SITE(21840)); element(t33576, n3_22037->v); });
double wet7_22044 = 0.0; bool seen2_22045 = false; bool capped_22046 = false;
if (truthy(({ const Value t33577[] = {get(world_19384, NM(78), SITE(21841)), z_22038}; call(G.isMassif_997, undefined, t33577, uint32_t(2)); }))) {
{
Value x03_22051 = f2318(Value((i0_22040 * dx_22039)), z_22038, carX_19413, s2_19405, f3_19403, dz_19395); Value r_22052 = ({ Value t33578 = f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); f534(t33578, num(n3_22037->v), z_22038, dx_22039, i0_22040, N8_22041, Y_19542->v); });
while ((({ double t33579 = nx_19541; less(Value(t33579), lengthOf(things21_19540, SITE(21842)), 0); }) && less(get(element(things21_19540, nx_19541), NM(133), SITE(21843)), z_22038, 3))) {
(void)f2053(element(things21_19540, ({ const double t33580 = nx_19541; nx_19541 = (t33580 + 1.0); t33580; })), f3_19403, dz_19395, PX_19418, PY_19419, world_19384, airy2_19480, tone3_19482, L3_19439, MATS_19469, line__19479, win3_19461, c2_19382, time_19397, bot_19416, big3_19486, here3_19410, land2_19400, turn5_19399, box10_19383, right_19417, hour_19457, k_19402, rests_19386, carX_19413, s2_19405, st4_19385, yh_19415, H0_19412, ground5_19475, gone__19398, keep4_19493, sunX_19424, view10_19420, along3_19600, inTunnel_19499, v_19392, vel_19391, X02_19517, X12_19518, line8_19478, pale2_19477, white2_19433, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489, SOFT9_19442, LEAFS2_19467, WX_19440, note2_19487, snowy7_19471, mo_19389, need3_19447, facing_19426, w_19387);
}
(void)({ Value t33581 = f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); Value t33582 = n3_22037->v; Value t33583 = SP_19484->v; f535(t33581, num(t33582), z_22038, r_22052, i0_22040, N8_22041, x03_22051, num(t33583), Y_19542->v, add(bot_19416->v, Value(2.0))); });
if (truthy(lengthOf(lakes2_19536, SITE(21844)))) {
{
Value o_22053 = ({ const Value t33585 = ({ const Value t33588 = land2_19400->v; Value t33587 = get(t33588, NM(1403), SITE(21845)); if (!truthy(t33587)) { t33587 = Value(array()); set(t33588, NM(1403), t33587, SITE(21846)); } t33587; }); const Value t33586 = n3_22037->v; Value t33584 = element(t33585, t33586); if (!truthy(t33584)) { t33584 = made(SHAPE(387), {({ const Value t33589[] = {Value(600.0)}; construct(global(NM(528), SITE(21847)), t33589, uint32_t(1)); })}); put(t33585, t33586, t33584); } t33584; });
(void)({ const Value t33590 = z_22038; set(o_22053, NM(133), t33590, SITE(21848)); t33590; });
(void)({ const Value t33591 = x03_22051; set(o_22053, NM(237), t33591, SITE(21849)); t33591; });
(void)({ const Value t33592 = SP_19484->v; set(o_22053, NM(345), t33592, SITE(21850)); t33592; });
(void)({ const double t33593 = N8_22041; set(o_22053, NM(187), Value(t33593), SITE(21851)); t33593; });
(void)({ const double t33594 = i0_22040; set(o_22053, NM(346), Value(t33594), SITE(21852)); t33594; });
(void)({ const Value t33597 = f2339(z_22038, ({ const Value t33595 = L3_19439->v; ({ const Value t33596[] = {(less(z_22038, Value(5000.0), 1) ? listed({Value(150.0), Value(152.0), Value(158.0)}) : listed({Value(88.0), Value(104.0), Value(78.0)}))}; invoke(t33595, NM(282), SITE(21853), t33596, uint32_t(1)); }); }), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410); set(o_22053, NM(188), t33597, SITE(21854)); t33597; });
(void)({ const double t33598 = 0.0; set(o_22053, NM(276), Value(t33598), SITE(21855)); t33598; });
(void)({ const Value t33599 = get(o_22053, NM(256), SITE(21856)); ({ const Value t33600[] = {({ const Value t33601 = Y_19542->v; ({ const Value t33602[] = {Value(0.0), Value(N8_22041)}; invoke(t33601, NM(301), SITE(21857), t33602, uint32_t(2)); }); })}; invoke(t33599, NM(194), SITE(21858), t33600, uint32_t(1)); }); });
(void)({ const Value t33603 = get(land2_19400->v, NM(344), SITE(21859)); ({ const Value t33604[] = {o_22053}; invoke(t33603, NM(2), SITE(21860), t33604, uint32_t(1)); }); });
}
}
if (equal(n3_22037->v, Value(3.0))) {
{
(void)({ const Value t33605 = B13_19543->v; ({ const Value t33606[] = {add(bot_19416->v, Value(2.0)), Value(0.0), Value(N8_22041)}; invoke(t33605, NM(176), SITE(21861), t33606, uint32_t(3)); }); });
(void)f2122(num(n3_22037->v), z_22038, dx_22039, i0_22040, N8_22041, x03_22051, f3_19403, dz_19395, world_19384, land2_19400, B13_19543, Y_19542, PY_19419, water5_19498, seaAt_19495, rill_19463, win3_19461, airy2_19480, PX_19418, keep4_19493, c2_19382, tone3_19482, L3_19439, white2_19433, line8_19478, yh_19415, H0_19412, st4_19385, here3_19410, carX_19413, s2_19405, STILL_19491, still__19492, box10_19383, ground5_19475, RG_19396, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, right_19417, v_19392, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, pale2_19477, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, now4_19464, own9_19390, len2_19401, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489);
}
}
continue;
}
}
double under14_22047 = (truthy(rill_19463) ? (1.0 - num(({ const Value t33607[] = {Value((num(({ const Value t33608 = world_19384; ({ const Value t33609[] = {s2_19405->v}; invoke(t33608, NM(40), SITE(21862), t33609, uint32_t(1)); }); })) - num(rill_19463))), Value(0.0), Value(2.5)}; call(G.ease_227, undefined, t33607, uint32_t(3)); }))) : 0.0);
{ double i_22054 = 0.0;
for (; (i_22054 < N8_22041); (i_22054 = (i_22054 + 1.0))) {
{
Value q2_22055 = ({ const Value t33611 = land2_19400->v; ({ const Value t33612[] = {n3_22037->v, f3_19403->v, Value((i0_22040 + i_22054))}; invoke(t33611, NM(1404), SITE(21863), t33612, uint32_t(3)); }); }); Value H6_22056 = element(get(R4_22043, NM(197), SITE(21864)), q2_22055);
(void)({ double t33614 = i_22054; ({ const double t33613 = f2319(H6_22056, z_22038, yh_19415, H0_19412, f3_19403, dz_19395); put(Y_19542->v, Value(t33614), Value(t33613)); t33613; }); });
(void)({ double t33616 = i_22054; ({ const Value t33615 = add(bot_19416->v, Value(2.0)); put(B13_19543->v, Value(t33616), t33615); t33615; }); });
if (truthy(({ const Value t33619 = ({ const Value t33618 = ({ const Value t33617 = water5_19498->v; !truthy(t33617) ? t33617 : Value(less(z_22038, Value(200.0), 1)); }); !truthy(t33618) ? t33618 : lengthOf(get(coasts_19496->v, NM(198), SITE(21865)), SITE(21866)); }); !truthy(t33619) ? t33619 : Value(!f2357(Value(((i0_22040 + i_22054) * dx_22039)), land2_19400, world_19384, RG_19396)); }))) {
{
double o_22057 = ((i0_22040 + i_22054) * dx_22039); Value e_22058 = f2358(o_22057, s2_19405, coasts_19496);
if (!equal(e_22058, null)) {
(void)({ double t33626 = i_22054; ({ const double t33625 = ({ Value t33624 = element(Y_19542->v, i_22054); Jmax(num(t33624), ({ Value t33623 = add(bot_19416->v, Value(2.0)); Jmin(num(t33623), ({ Value t33622 = ({ const Value t33620 = rill_19463; truthy(t33620) ? t33620 : Value(0.0); }); f2319(t33622, Value(({ double t33621 = (num(z_22038) * (num(e_22058) - num(s2_19405->v))); (t33621 / (o_22057 - num(s2_19405->v))); })), yh_19415, H0_19412, f3_19403, dz_19395); })); })); }); put(B13_19543->v, Value(t33626), Value(t33625)); t33625; }); });
}
}
}
if (truthy(({ const Value t33629 = ({ const Value t33627 = water5_19498->v; !truthy(t33627) ? t33627 : Value(less(z_22038, Value(100.0), 1)); }); !truthy(t33629) ? t33629 : ({ const bool t33628 = (less(z_22038, Value(200.0), 1) && f2357(Value(((i0_22040 + i_22054) * dx_22039)), land2_19400, world_19384, RG_19396)); t33628 ? Value(t33628) : element(get(R4_22043, NM(477), SITE(21867)), q2_22055); }); }))) {
{
(void)({ double t33633 = i_22054; ({ const double t33632 = ({ Value t33631 = add(bot_19416->v, Value(2.0)); Jmin(num(t33631), ({ double t33630 = f2319((truthy(rill_19463) ? add(rill_19463, (truthy(WX_19440->v) ? get(WX_19440->v, NM(397), SITE(21868)) : Value(0.0))) : Value(0.0)), z_22038, yh_19415, H0_19412, f3_19403, dz_19395); Jmax(t33630, num(element(Y_19542->v, i_22054))); })); }); put(B13_19543->v, Value(t33633), Value(t33632)); t33632; }); });
(wet7_22044 = (wet7_22044 + 1.0));
}
}
if (truthy(element(get(R4_22043, NM(477), SITE(21869)), q2_22055))) {
{
(void)({ double t33636 = i_22054; ({ const double t33635 = ({ Value t33634 = add(bot_19416->v, Value(2.0)); Jmin(num(t33634), f2319((less(element(get(R4_22043, NM(477), SITE(21871)), q2_22055), Value(1.0), 1) ? add(rill_19463, (truthy(WX_19440->v) ? get(WX_19440->v, NM(397), SITE(21870)) : Value(0.0))) : Value(0.0)), z_22038, yh_19415, H0_19412, f3_19403, dz_19395)); }); put(B13_19543->v, Value(t33636), Value(t33635)); t33635; }); });
Value own10_22059 = element(Y_19542->v, i_22054);
if (({ Value t33637 = element(Y_19542->v, i_22054); less(t33637, element(B13_19543->v, i_22054), 1); })) {
(void)({ double t33639 = i_22054; ({ const Value t33638 = element(B13_19543->v, i_22054); put(Y_19542->v, Value(t33639), t33638); t33638; }); });
}
if (((under14_22047 > 0.0) && less(element(get(R4_22043, NM(477), SITE(21872)), q2_22055), Value(1.0), 1))) {
{
(void)({ double t33642 = i_22054; ({ const Value t33641 = ({ const Value t33640[] = {element(Y_19542->v, i_22054), own10_22059, Value(under14_22047)}; call(G.mix3_225, undefined, t33640, uint32_t(3)); }); put(Y_19542->v, Value(t33642), t33641); t33641; }); });
(void)({ double t33645 = i_22054; ({ const Value t33644 = ({ const Value t33643[] = {element(B13_19543->v, i_22054), add(bot_19416->v, Value(2.0)), Value(under14_22047)}; call(G.mix3_225, undefined, t33643, uint32_t(3)); }); put(B13_19543->v, Value(t33645), t33644); t33644; }); });
}
}
(wet7_22044 = (wet7_22044 + 1.0));
}
}
if (less(element(Y_19542->v, i_22054), bot_19416->v, 0)) {
(void)(seen2_22045 = true);
}
if (less(H6_22056, Value(cap4_19432), 1)) {
(void)(capped_22046 = true);
}
}
} }
(void)({ const Value t33646 = J4_19544; ({ const Value t33647[] = {Value(0.0), Value(0.0), Value(N8_22041)}; invoke(t33646, NM(176), SITE(21873), t33647, uint32_t(3)); }); });
(void)({ const Value t33648 = RIM3_19546; ({ const Value t33649[] = {Value(1000.0), Value(0.0), Value(N8_22041)}; invoke(t33648, NM(176), SITE(21874), t33649, uint32_t(3)); }); });
double close3_22048 = wet7_22044;
if ((!truthy(close3_22048) && less(z_22038, Value(8000.0), 0))) {
{
{ double q2_22060 = 3.0;
for (; ((q2_22060 <= 66.0) && !truthy(close3_22048)); (void)(q2_22060 = (q2_22060 + 7.0))) {
if (truthy(({ const Value t33657 = ({ Value t33653 = get(R4_22043, NM(477), SITE(21875)); element(t33653, ({ const Value t33651 = land2_19400->v; ({ const Value t33652[] = {n3_22037->v, f3_19403->v, Value((i0_22040 - q2_22060))}; invoke(t33651, NM(1404), SITE(21876), t33652, uint32_t(3)); }); })); }); truthy(t33657) ? t33657 : ({ Value t33656 = get(R4_22043, NM(477), SITE(21877)); element(t33656, ({ const Value t33654 = land2_19400->v; ({ const Value t33655[] = {n3_22037->v, f3_19403->v, Value(((i0_22040 + N8_22041) + q2_22060))}; invoke(t33654, NM(1404), SITE(21878), t33655, uint32_t(3)); }); })); }); }))) {
(void)(close3_22048 = 1.0);
}
} }
}
}
if (truthy(close3_22048)) {
{
Value lv_22061 = ({ const Value t33658 = rill_19463; truthy(t33658) ? t33658 : Value(0.0); }); double wl_22062 = f2319(lv_22061, z_22038, yh_19415, H0_19412, f3_19403, dz_19395); Value open11_22063 = Value(function(w2391, "open11", 1, {Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(n3_22037), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(i0_22040), R4_22043, lv_22061}, 2));
(void)f2384(open11_22063, N8_22041, undefined, undefined, FAR14_19545);
{ double i_22066 = 0.0;
for (; (i_22066 < N8_22041); (i_22066 = (i_22066 + 1.0))) {
{
double hi_22067 = (wl_22062 - num(element(Y_19542->v, i_22066)));
if (((hi_22067 < 2.5) || less(element(FAR14_19545, i_22066), Value(1.0), 0))) {
continue;
}
double u_22068 = ({ double t33663 = ({ Value t33660 = element(FAR14_19545, i_22066); (num(t33660) * num(SP_19484->v)); }); (t33663 / ({ double t33662 = (58.0 * num(SP_19484->v)); Jmin(t33662, ((hi_22067 * (1.3 + (0.5 * num(({ const Value t33661[] = {get(world_19384, NM(131), SITE(21879)), add(Value(1713.0), n3_22037->v), Value(((i0_22040 + i_22066) / 9.0))}; call(G.noise_229, undefined, t33661, uint32_t(3)); }))))) + 4.0)); })); });
if ((u_22068 < 1.0)) {
(void)({ const double t33664 = (wl_22062 - (hi_22067 * std::sqrt((1.0 - ((1.0 - u_22068) * (1.0 - u_22068)))))); put(Y_19542->v, Value(i_22066), Value(t33664)); t33664; });
}
}
} }
}
}
if (truthy(({ const double t33666 = close3_22048; !truthy(t33666) ? Value(t33666) : Value(less(z_22038, Value((truthy(({ const Value t33665 = water5_19498->v; !truthy(t33665) ? t33665 : Value(!truthy(rill_19463)); })) ? 201.0 : 480.0)), 0)); }))) {
{
double sea0_22069 = f2319(({ const Value t33667 = rill_19463; truthy(t33667) ? t33667 : Value(0.0); }), z_22038, yh_19415, H0_19412, f3_19403, dz_19395);
(void)f2384(Value(function(w2392, "", 1, {R4_22043, Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(n3_22037), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(i0_22040)}, 2)), N8_22041, undefined, undefined, FAR14_19545);
{ double i_22071 = 0.0;
for (; (i_22071 < N8_22041); (i_22071 = (i_22071 + 1.0))) {
if ((less(element(FAR14_19545, i_22071), Value(0.0), 1) && less(element(FAR14_19545, i_22071), Value(100000000.0), 0))) {
(void)({ double t33679 = i_22071; ({ const double t33678 = ({ Value t33677 = element(Y_19542->v, i_22071); Jmax(num(t33677), ({ Value t33676 = element(B13_19543->v, i_22071); Jmin(num(t33676), ({ double t33675 = (sea0_22069 + ({ double t33672 = ({ double t33670 = ({ Value t33669 = element(FAR14_19545, i_22071); (num(t33669) * num(SP_19484->v)); }); (t33670 * (less(z_22038, Value(80.0), 0) ? 1.2 : (less(z_22038, Value(120.0), 0) ? 0.5 : 0.13))); }); (t33672 * (1.0 + (0.4 * num(({ const Value t33671[] = {get(world_19384, NM(131), SITE(21880)), add(Value(1711.0), n3_22037->v), Value(((i0_22040 + i_22071) / 5.0))}; call(G.noise_229, undefined, t33671, uint32_t(3)); }))))); })); (t33675 + ({ double t33674 = (num(bot_19416->v) - sea0_22069); (t33674 * Jmax(under14_22047, num(({ const Value t33673[] = {element(FAR14_19545, i_22071), Value(40.0), Value(62.0)}; call(G.ease_227, undefined, t33673, uint32_t(3)); })))); })); })); })); }); put(B13_19543->v, Value(t33679), Value(t33678)); t33678; }); });
}
} }
}
}
if (truthy(({ const Value t33682 = ({ const Value t33681 = ({ const Value t33680 = water5_19498->v; !truthy(t33680) ? t33680 : Value(!truthy(rill_19463)); }); !truthy(t33681) ? t33681 : Value(less(z_22038, Value(200.0), 1)); }); !truthy(t33682) ? t33682 : Value(close3_22048); }))) {
{
Value z2_22072 = ({ Value t33683 = G.Z3_1882; element(t33683, add(n3_22037->v, Value(1.0))); }); Value R22_22073 = ({ Value t33684 = get(land2_19400->v, NM(641), SITE(21881)); element(t33684, add(n3_22037->v, Value(1.0))); }); double X2_22074 = ((G.STEP7_1883 * num(z2_22072)) / num(f3_19403->v)); double foot8_22075 = f2319(Value(0.0), z2_22072, yh_19415, H0_19412, f3_19403, dz_19395);
double e2_22076 = ((1000.0 / ({ Value t33685 = f2318(Value(1000.0), z2_22072, carX_19413, s2_19405, f3_19403, dz_19395); (num(t33685) - num(f2318(Value(0.0), z2_22072, carX_19413, s2_19405, f3_19403, dz_19395))); })) / X2_22074); double u2_22077 = (({ Value t33686 = f2318(Value((i0_22040 * dx_22039)), z_22038, carX_19413, s2_19405, f3_19403, dz_19395); (num(t33686) - num(f2318(Value(0.0), z2_22072, carX_19413, s2_19405, f3_19403, dz_19395))); }) * e2_22076); double q2_22078 = (num(SP_19484->v) * e2_22076); Value wetter_22081 = Value(function(w2395, "wetter", 1, {R4_22043, Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(n3_22037), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(i0_22040), R22_22073, Value(u2_22077), Value(q2_22078)}, 2));

(void)f2384(wetter_22081, N8_22041, FAR14_19545, Value(function(w2397, "", 2, {R22_22073, Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(n3_22037), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(u2_22077), Value(q2_22078)}, 2)), FAR14_19545);
(void)f2383(wetter_22081, N8_22041, Value(function(w2398, "", 2, {R4_22043, Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(n3_22037), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(i0_22040), Value(u2_22077), Value(q2_22078)}, 2)), RIM3_19546);
{ double i_22094 = 0.0;
for (; (i_22094 < N8_22041); (i_22094 = (i_22094 + 1.0))) {
if ((!truthy(({ Value t33690 = get(R4_22043, NM(477), SITE(21882)); element(t33690, ({ const Value t33688 = land2_19400->v; ({ const Value t33689[] = {n3_22037->v, f3_19403->v, Value((i0_22040 + i_22094))}; invoke(t33688, NM(1404), SITE(21883), t33689, uint32_t(3)); }); })); })) && less(element(FAR14_19545, i_22094), Value(0.0), 1))) {
{
Value own11_22095 = element(B13_19543->v, i_22094); double to_22096 = Jmin(foot8_22075, num(({ Value t33696 = add(own11_22095, Value(({ double t33693 = ({ Value t33691 = element(FAR14_19545, i_22094); (num(t33691) * num(SP_19484->v)); }); (t33693 * (0.2 + (0.08 * num(({ const Value t33692[] = {get(world_19384, NM(131), SITE(21884)), add(Value(1712.0), n3_22037->v), Value(((i0_22040 + i_22094) / 5.0))}; call(G.noise_229, undefined, t33692, uint32_t(3)); }))))); }))); add(t33696, Value(({ double t33695 = Jmax(0.0, (foot8_22075 - num(own11_22095))); (t33695 * num(({ const Value t33694[] = {element(FAR14_19545, i_22094), Value(40.0), Value(62.0)}; call(G.ease_227, undefined, t33694, uint32_t(3)); }))); }))); })));
if (less(Value(to_22096), add(own11_22095, Value((less(element(FAR14_19545, i_22094), Value(1.0), 0) ? 0.000001 : 0.5))), 1)) {
{
(void)({ const double t33697 = to_22096; put(B13_19543->v, Value(i_22094), Value(t33697)); t33697; });
(void)({ const double t33698 = 1.0; put(J4_19544, Value(i_22094), Value(t33698)); t33698; });
}
}
}
}
} }
}
}
Value x02_22049 = f2318(Value((i0_22040 * dx_22039)), z_22038, carX_19413, s2_19405, f3_19403, dz_19395);
while ((({ double t33699 = nx_19541; less(Value(t33699), lengthOf(things21_19540, SITE(21885)), 0); }) && ({ Value t33702 = get(element(things21_19540, nx_19541), NM(133), SITE(21886)); less(t33702, (truthy(({ const bool t33701 = equal(z_22038, Value(53.0)); !t33701 ? Value(t33701) : ({ const Value t33700 = get(element(RG_19396->v, ra_19434->v), NM(124), SITE(21887)); truthy(t33700) ? t33700 : get(element(RG_19396->v, rb_19435->v), NM(124), SITE(21888)); }); })) ? Value(60.5) : z_22038), 3); }))) {
(void)f2053(element(things21_19540, ({ const double t33703 = nx_19541; nx_19541 = (t33703 + 1.0); t33703; })), f3_19403, dz_19395, PX_19418, PY_19419, world_19384, airy2_19480, tone3_19482, L3_19439, MATS_19469, line__19479, win3_19461, c2_19382, time_19397, bot_19416, big3_19486, here3_19410, land2_19400, turn5_19399, box10_19383, right_19417, hour_19457, k_19402, rests_19386, carX_19413, s2_19405, st4_19385, yh_19415, H0_19412, ground5_19475, gone__19398, keep4_19493, sunX_19424, view10_19420, along3_19600, inTunnel_19499, v_19392, vel_19391, X02_19517, X12_19518, line8_19478, pale2_19477, white2_19433, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489, SOFT9_19442, LEAFS2_19467, WX_19440, note2_19487, snowy7_19471, mo_19389, need3_19447, facing_19426, w_19387);
}
if (truthy(({ const Value t33705 = ({ const Value t33704 = lengthOf(lakes2_19536, SITE(21889)); truthy(t33704) ? t33704 : held6_19537; }); !truthy(t33705) ? t33705 : Value(less(z_22038, Value(160.0), 1)); }))) {
{
Value o_22097 = ({ const Value t33707 = ({ const Value t33710 = land2_19400->v; Value t33709 = get(t33710, NM(1403), SITE(21890)); if (!truthy(t33709)) { t33709 = Value(array()); set(t33710, NM(1403), t33709, SITE(21891)); } t33709; }); const Value t33708 = n3_22037->v; Value t33706 = element(t33707, t33708); if (!truthy(t33706)) { t33706 = made(SHAPE(387), {({ const Value t33711[] = {Value(600.0)}; construct(global(NM(528), SITE(21892)), t33711, uint32_t(1)); })}); put(t33707, t33708, t33706); } t33706; });
(void)({ const Value t33712 = z_22038; set(o_22097, NM(133), t33712, SITE(21893)); t33712; });
(void)({ const Value t33713 = x02_22049; set(o_22097, NM(237), t33713, SITE(21894)); t33713; });
(void)({ const Value t33714 = SP_19484->v; set(o_22097, NM(345), t33714, SITE(21895)); t33714; });
(void)({ const double t33715 = N8_22041; set(o_22097, NM(187), Value(t33715), SITE(21896)); t33715; });
(void)({ const double t33716 = i0_22040; set(o_22097, NM(346), Value(t33716), SITE(21897)); t33716; });
(void)({ const Value t33717 = f2339(z_22038, ground5_19475->v, ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410); set(o_22097, NM(188), t33717, SITE(21898)); t33717; });
(void)({ const double t33722 = (less(z_22038, Value(1900.0), 0) ? (9.0 * num(({ const Value t33718[] = {Value(((num(({ const Value t33719[] = {({ const Value t33720 = get(element(RG_19396->v, ra_19434->v), NM(234), SITE(21899)); truthy(t33720) ? t33720 : Value(0.0); }), ({ const Value t33721 = get(element(RG_19396->v, rb_19435->v), NM(234), SITE(21900)); truthy(t33721) ? t33721 : Value(0.0); }), rt_19436->v}; call(G.mix3_225, undefined, t33719, uint32_t(3)); })) * 1.6) - 0.3))}; call(G.clamp4_224, undefined, t33718, uint32_t(1)); }))) : 0.0); set(o_22097, NM(276), Value(t33722), SITE(21901)); t33722; });
(void)({ const Value t33723 = get(o_22097, NM(256), SITE(21902)); ({ const Value t33724[] = {({ const Value t33725 = Y_19542->v; ({ const Value t33726[] = {Value(0.0), Value(N8_22041)}; invoke(t33725, NM(301), SITE(21903), t33726, uint32_t(2)); }); })}; invoke(t33723, NM(194), SITE(21904), t33724, uint32_t(1)); }); });
(void)({ const Value t33727 = get(land2_19400->v, NM(344), SITE(21905)); ({ const Value t33728[] = {o_22097}; invoke(t33727, NM(2), SITE(21906), t33728, uint32_t(1)); }); });
}
}
if (!seen2_22045) {
{
double low9_22098 = 1000000000.0;
{ double i_22099 = 0.0;
for (; (i_22099 < N8_22041); (i_22099 = (i_22099 + 1.0))) {
(void)(low9_22098 = ({ double t33730 = low9_22098; Jmin(t33730, num(element(Y_19542->v, i_22099))); }));
} }
if ((less(z_22038, Value(900.0), 2) && !rowsOnly_19500)) {
{
bool tall2_22100 = less(Value(({ double t33732 = low9_22098; (t33732 - ({ double t33731 = (34.0 * num(f3_19403->v)); (t33731 / num(add(z_22038, dz_19395->v))); })); })), bot_19416->v, 0);
if ((tall2_22100 && less(n3_22037->v, Value(8.0), 0))) {
(void)f2122(num(n3_22037->v), z_22038, dx_22039, i0_22040, N8_22041, x02_22049, f3_19403, dz_19395, world_19384, land2_19400, B13_19543, Y_19542, PY_19419, water5_19498, seaAt_19495, rill_19463, win3_19461, airy2_19480, PX_19418, keep4_19493, c2_19382, tone3_19482, L3_19439, white2_19433, line8_19478, yh_19415, H0_19412, st4_19385, here3_19410, carX_19413, s2_19405, STILL_19491, still__19492, box10_19383, ground5_19475, RG_19396, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, right_19417, v_19392, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, pale2_19477, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, now4_19464, own9_19390, len2_19401, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489);
}
(void)f2389(num(n3_22037->v), z_22038, x02_22049, N8_22041, Value(!tall2_22100), c2_19382, Y_19542, SP_19484, bot_19416, ROW6_19444, st4_19385, trees3_19578, RG_19396, ra_19434, rb_19435, world_19384, fronts14_19576, f3_19403, dz_19395, s2_19405, carX_19413, box10_19383, right_19417, smear_19483, WX_19440, land2_19400, blocked_19532, PX_19418, PY_19419, bare6_19430, GOLDS_19468, L3_19439, SUN2_19441, SOFT9_19442, onGround_19445, seaNow_19507, CASTS_19443, LEAFS2_19467, autumn2_19429, tone3_19482, frost_19472, ground5_19475, mo_19389, airy2_19480, sunD_19423, white2_19433, line8_19478, yh_19415, H0_19412, snowy7_19471, here3_19410, tunnels_19528, stations_19529, sunX_19424, w_19387, keep4_19493, big3_19486, turn5_19399, view10_19420, along3_19600, inTunnel_19499, v_19392, vel_19391, k_19402, X02_19517, X12_19518, pale2_19477, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, snow2_19431, rt_19436, now4_19464, own9_19390, len2_19401, water5_19498, FARS2_19512, motor_19513, across3_19558, dry6_19473, rock3_19476, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489);
}
}
continue;
}
}
if ((less(z_22038, Value(1500.0), 1) && less(gone2_19549, Value(0.0), 1))) {
{
if (less(gone2_19549, Value(0.99), 1)) {
continue;
}
(void)({ Value t33734 = c2_19382->v; ({ const double t33733 = (1.0 - num(gone2_19549)); set(t33734, NM(45), Value(t33733), SITE(21907)); t33733; }); });
}
}
(void)({ const Value t33735 = c2_19382->v; invoke(t33735, NM(174), SITE(21908), nullptr, uint32_t(0)); });
(void)({ const Value t33736 = c2_19382->v; ({ const Value t33737[] = {x02_22049, element(Y_19542->v, 0.0)}; invoke(t33736, NM(181), SITE(21909), t33737, uint32_t(2)); }); });
{ double i_22101 = 1.0;
for (; (i_22101 < N8_22041); (i_22101 = (i_22101 + 1.0))) {
(void)({ const Value t33739 = c2_19382->v; ({ const Value t33740[] = {add(x02_22049, Value(({ double t33741 = i_22101; (t33741 * num(SP_19484->v)); }))), element(Y_19542->v, i_22101)}; invoke(t33739, NM(180), SITE(21910), t33740, uint32_t(2)); }); });
} }
if (truthy(close3_22048)) {
{ double i_22102 = (N8_22041 - 1.0);
for (; (i_22102 >= 0.0); (i_22102 = (i_22102 - 1.0))) {
(void)({ const Value t33743 = c2_19382->v; ({ const Value t33744[] = {add(x02_22049, Value(({ double t33745 = i_22102; (t33745 * num(SP_19484->v)); }))), element(B13_19543->v, i_22102)}; invoke(t33743, NM(180), SITE(21911), t33744, uint32_t(2)); }); });
} }
} else {
{
(void)({ const Value t33746 = c2_19382->v; ({ const Value t33747[] = {add(x02_22049, Value((N8_22041 * num(SP_19484->v)))), add(bot_19416->v, Value(2.0))}; invoke(t33746, NM(180), SITE(21912), t33747, uint32_t(2)); }); });
(void)({ const Value t33748 = c2_19382->v; ({ const Value t33749[] = {x02_22049, add(bot_19416->v, Value(2.0))}; invoke(t33748, NM(180), SITE(21913), t33749, uint32_t(2)); }); });
}
}
(void)({ const Value t33750 = c2_19382->v; invoke(t33750, NM(179), SITE(21914), nullptr, uint32_t(0)); });
(void)({ Value t33756 = c2_19382->v; ({ const Value t33755 = ((less(z_22038, Value(400.0), 1) && (f2338(z_22038, airy2_19480, L3_19439, st4_19385, here3_19410) > 0.04)) ? f2083(z_22038, undefined, undefined, undefined, ground5_19475, c2_19382, box10_19383, right_19417, L3_19439, w_19387, sunX_19424, airy2_19480, st4_19385, here3_19410) : (less(get(L3_19439->v, NM(649), SITE(21916)), Value(0.002), 1) ? f2083(z_22038, (truthy(({ const Value t33753 = hill2_19474; !truthy(t33753) ? t33753 : ({ const bool t33752 = less(z_22038, Value(3000.0), 1); t33752 ? Value(t33752) : ({ const Value t33751 = get(element(RG_19396->v, ra_19434->v), NM(1402), SITE(21915)); !truthy(t33751) ? t33751 : Value(less(z_22038, Value(800.0), 1)); }); }); })) ? hill2_19474 : ground5_19475->v), Value(true), undefined, ground5_19475, c2_19382, box10_19383, right_19417, L3_19439, w_19387, sunX_19424, airy2_19480, st4_19385, here3_19410) : ({ const Value t33754[] = {col_22042}; call(G.css2_1813, undefined, t33754, uint32_t(1)); }))); set(t33756, NM(25), t33755, SITE(21917)); t33755; }); });
(void)({ const Value t33757 = c2_19382->v; invoke(t33757, NM(176), SITE(21918), nullptr, uint32_t(0)); });
if (truthy(({ const bool t33761 = (less(z_22038, Value(1500.0), 0) && !truthy(get(get(world_19384, NM(78), SITE(21919)), NM(874), SITE(21920)))); !t33761 ? Value(t33761) : ({ Value t33759; t33759 = ({ const Value t33760 = get(land2_19400->v, NM(1405), SITE(21921)); if (t33760.none()) goto L33758; lengthOf(t33760, SITE(21922)); }); L33758: t33759; }); }))) {
(void)f2066(num(n3_22037->v), z_22038, dx_22039, i0_22040, N8_22041, x02_22049, Y_19542->v, world_19384, land2_19400, FRONT3_19525, f3_19403, tone3_19482, frost_19472, L3_19439, c2_19382, SP_19484, dz_19395, PX_19418, PY_19419, box10_19383, right_19417, sunX_19424, w_19387, bot_19416, ground5_19475, rock3_19476, snowy7_19471, white2_19433, carX_19413, s2_19405, yh_19415, H0_19412, airy2_19480, st4_19385, here3_19410);
}
if ((capped_22046 && less(z_22038, Value(700.0), 1))) {
{
(void)({ const Value t33762 = c2_19382->v; invoke(t33762, NM(174), SITE(21923), nullptr, uint32_t(0)); });
(void)({ const Value t33763 = c2_19382->v; ({ const Value t33764[] = {x02_22049, element(Y_19542->v, 0.0)}; invoke(t33763, NM(181), SITE(21924), t33764, uint32_t(2)); }); });
{ double i_22103 = 1.0;
for (; (i_22103 < N8_22041); (i_22103 = (i_22103 + 1.0))) {
(void)({ const Value t33766 = c2_19382->v; ({ const Value t33767[] = {add(x02_22049, Value(({ double t33768 = i_22103; (t33768 * num(SP_19484->v)); }))), element(Y_19542->v, i_22103)}; invoke(t33766, NM(180), SITE(21925), t33767, uint32_t(2)); }); });
} }
{ double i_22104 = (N8_22041 - 1.0);
for (; (i_22104 >= 0.0); (i_22104 = (i_22104 - 1.0))) {
{
double j_22105 = (i0_22040 + i_22104); double ln_22106 = ({ double t33773 = f2319(Value((cap4_19432 + ({ double t33771 = (60.0 + ((12.0 * num(add(z_22038, dz_19395->v))) / num(f3_19403->v))); (t33771 * num(({ const Value t33770[] = {get(world_19384, NM(131), SITE(21926)), add(Value(730.0), n3_22037->v), Value((j_22105 / 9.0))}; call(G.noise_229, undefined, t33770, uint32_t(3)); }))); }))), z_22038, yh_19415, H0_19412, f3_19403, dz_19395); (t33773 + ((13.0 * (num(({ const Value t33772[] = {get(world_19384, NM(131), SITE(21927)), Value(731.0), Value(j_22105), n3_22037->v}; call(G.hash_228, undefined, t33772, uint32_t(4)); })) - 0.5)) * (truthy(double(i32(j_22105) & i32(1.0))) ? 1.0 : 0.3))); });
(void)({ const Value t33774 = c2_19382->v; ({ const Value t33775[] = {add(x02_22049, Value(({ double t33776 = i_22104; (t33776 * num(SP_19484->v)); }))), Value(({ Value t33777 = element(Y_19542->v, i_22104); Jmax(num(t33777), Jmin(ln_22106, num(element(B13_19543->v, i_22104)))); }))}; invoke(t33774, NM(180), SITE(21928), t33775, uint32_t(2)); }); });
}
} }
(void)({ Value t33783 = c2_19382->v; ({ const Value t33782 = ({ const Value t33778[] = {({ const Value t33779[] = {col_22042, ({ const Value t33780[] = {get(L3_19439->v, NM(48), SITE(21929)), G.WHITE9_1889, Value((0.25 + (0.5 * num(get(L3_19439->v, NM(278), SITE(21930))))))}; call(G.mixc2_1814, undefined, t33780, uint32_t(3)); }), Value(({ double t33781 = (0.26 + (0.34 * num(get(L3_19439->v, NM(278), SITE(21931))))); (t33781 * (1.0 - (f2337(z_22038, st4_19385, here3_19410) * 0.7))); }))}; call(G.mixc2_1814, undefined, t33779, uint32_t(3)); })}; call(G.css2_1813, undefined, t33778, uint32_t(1)); }); set(t33783, NM(25), t33782, SITE(21932)); t33782; }); });
(void)({ const Value t33784 = c2_19382->v; invoke(t33784, NM(176), SITE(21933), nullptr, uint32_t(0)); });
}
}
{
Value F_2_22107 = ({ const Value t33785 = get(element(RG_19396->v, ra_19434->v), NM(685), SITE(21934)); truthy(t33785) ? t33785 : get(element(RG_19396->v, rb_19435->v), NM(685), SITE(21935)); });
if (truthy(({ const Value t33786 = F_2_22107; !truthy(t33786) ? t33786 : Value(less(z_22038, Value(460.0), 1)); }))) {
(void)({ const Value t33787[] = {n3_22037->v, z_22038, Value(i0_22040), Value(N8_22041), x02_22049, (equal(Value(kindOf(element(F_2_22107, 2.0))), TX(115)) ? listed({element(F_2_22107, 0.0), element(F_2_22107, 1.0), f2331(element(F_2_22107, 2.0), doy_19428)}) : F_2_22107)}; call(forest_19565, undefined, t33787, uint32_t(6)); });
}
}
if (truthy(({ const Value t33789 = ({ const Value t33788 = get(element(RG_19396->v, ra_19434->v), NM(1406), SITE(21936)); truthy(t33788) ? t33788 : get(element(RG_19396->v, rb_19435->v), NM(1406), SITE(21937)); }); !truthy(t33789) ? t33789 : Value(less(z_22038, Value(700.0), 1)); }))) {
{
Value lim9_22108 = ({ const Value t33790 = get(element(RG_19396->v, ra_19434->v), NM(1406), SITE(21938)); truthy(t33790) ? t33790 : get(element(RG_19396->v, rb_19435->v), NM(1406), SITE(21939)); });
bool any2_22109 = false;
(void)({ const Value t33791 = c2_19382->v; invoke(t33791, NM(174), SITE(21940), nullptr, uint32_t(0)); });
(void)({ const Value t33792 = c2_19382->v; ({ const Value t33793[] = {x02_22049, element(Y_19542->v, 0.0)}; invoke(t33792, NM(181), SITE(21941), t33793, uint32_t(2)); }); });
{ double i_22110 = 1.0;
for (; (i_22110 < N8_22041); (i_22110 = (i_22110 + 1.0))) {
(void)({ const Value t33795 = c2_19382->v; ({ const Value t33796[] = {add(x02_22049, Value(({ double t33797 = i_22110; (t33797 * num(SP_19484->v)); }))), element(Y_19542->v, i_22110)}; invoke(t33795, NM(180), SITE(21942), t33796, uint32_t(2)); }); });
} }
{ double i_22111 = (N8_22041 - 1.0);
for (; (i_22111 >= 0.0); (i_22111 = (i_22111 - 1.0))) {
{
double j_22112 = (i0_22040 + i_22111); double y_22113 = f2319(({ Value t33801 = add(lim9_22108, Value((260.0 * num(({ const Value t33799[] = {get(world_19384, NM(131), SITE(21943)), add(Value(735.0), n3_22037->v), Value((j_22112 / 7.0))}; call(G.noise_229, undefined, t33799, uint32_t(3)); }))))); add(t33801, Value((60.0 * num(({ const Value t33800[] = {get(world_19384, NM(131), SITE(21944)), Value(736.0), Value(j_22112), n3_22037->v}; call(G.hash_228, undefined, t33800, uint32_t(4)); }))))); }), z_22038, yh_19415, H0_19412, f3_19403, dz_19395); double e_22114 = ({ Value t33802 = element(Y_19542->v, i_22111); Jmax(num(t33802), Jmin(y_22113, num(element(B13_19543->v, i_22111)))); });
if (less(Value(e_22114), add(element(Y_19542->v, i_22111), Value(1.0)), 1)) {
(void)(any2_22109 = true);
}
(void)({ const Value t33803 = c2_19382->v; ({ const Value t33804[] = {add(x02_22049, Value(({ double t33805 = i_22111; (t33805 * num(SP_19484->v)); }))), Value(e_22114)}; invoke(t33803, NM(180), SITE(21945), t33804, uint32_t(2)); }); });
}
} }
if (any2_22109) {
{
(void)({ Value t33810 = c2_19382->v; ({ const Value t33809 = ({ const Value t33806[] = {f2339(z_22038, ({ const Value t33807 = L3_19439->v; ({ const Value t33808[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; invoke(t33807, NM(282), SITE(21946), t33808, uint32_t(1)); }); }), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410), Value(0.8)}; call(G.css2_1813, undefined, t33806, uint32_t(2)); }); set(t33810, NM(25), t33809, SITE(21947)); t33809; }); });
(void)({ const Value t33811 = c2_19382->v; invoke(t33811, NM(176), SITE(21948), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(z_22038, Value(700.0), 1) && less(z_22038, Value(20000.0), 0))) {
{
Value k2_22115 = ({ const Value t33812[] = {f2323(TX(687), RG_19396, ra_19434, rt_19436, rb_19435), Value(0.3), Value(0.7)}; call(G.ease_227, undefined, t33812, uint32_t(3)); });
if (less(k2_22115, Value(0.01), 1)) {
(void)f2098(num(n3_22037->v), z_22038, dx_22039, i0_22040, N8_22041, x02_22049, col_22042, k2_22115, c2_19382, Y_19542, SP_19484, B13_19543, world_19384, airy2_19480, L3_19439, st4_19385, here3_19410);
}
}
}
if (truthy(({ const Value t33816 = ({ const Value t33814 = ({ const double t33813 = wet7_22044; !truthy(t33813) ? Value(t33813) : Value(!truthy(rill_19463)); }); !truthy(t33814) ? t33814 : Value(less(z_22038, Value(7600.0), 0)); }); !truthy(t33816) ? t33816 : Value(!truthy(({ const Value t33815 = get(element(RG_19396->v, ra_19434->v), NM(63), SITE(21949)); truthy(t33815) ? t33815 : get(element(RG_19396->v, rb_19435->v), NM(63), SITE(21950)); }))); }))) {
(void)f2100(num(n3_22037->v), z_22038, dx_22039, i0_22040, N8_22041, x02_22049, B13_19543, Y_19542, RIM3_19546, RG_19396, ra_19434, rb_19435, world_19384, c2_19382, SP_19484, airy2_19480, time_19397, L3_19439, f3_19403, dz_19395, tone3_19482, rock3_19476, J4_19544, ground5_19475, st4_19385, here3_19410);
}
if ((less(z_22038, Value(1000.0), 0) && less(get(L3_19439->v, NM(278), SITE(21951)), Value(0.001), 1))) {
(void)f2092(num(n3_22037->v), z_22038, i0_22040, N8_22041, x02_22049, dx_22039, FARS2_19512, world_19384, f3_19403, Y_19542, land2_19400, RG_19396, PX_19418, box10_19383, right_19417, seaNow_19507, rill_19463, PY_19419, c2_19382, frost_19472, L3_19439, dry6_19473, now4_19464, doy_19428, across3_19558, tone3_19482, carX_19413, s2_19405, dz_19395, yh_19415, H0_19412, bare6_19430, here3_19410, snowy7_19471, white2_19433, ground5_19475, w_19387, sunX_19424, airy2_19480, st4_19385);
}
if (((less(z_22038, Value(300.0), 0) && !truthy(get(get(world_19384, NM(78), SITE(21952)), NM(874), SITE(21953)))) && !truthy(inTunnel_19499->v))) {
(void)({ Value t33820 = f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); Value t33821 = n3_22037->v; Value t33822 = ({ const Value t33818 = ({ Value t33817 = G.Z3_1882; element(t33817, add(n3_22037->v, Value(1.0))); }); !t33818.none() ? t33818 : add(FARS2_19512->v, Value(1.2)); }); f1873(t33820, num(t33821), z_22038, t33822, ({ Value t33819 = CLOD2_19488; if (!truthy(t33819)) { t33819 = f2084(RG_19396, rt_19436, ra_19434, rb_19435, world_19384, frost_19472, L3_19439, dry6_19473, now4_19464, bare6_19430, carX_19413, rill_19463, ground5_19475, rock3_19476, here3_19410, autumn2_19429, doy_19428, snowy7_19471, white2_19433); CLOD2_19488 = t33819; } t33819; })); });
}
if ((((less(white2_19433->v, Value(0.6), 1) && less(z_22038, Value(500.0), 0)) && less(z_22038, Value(60.0), 1)) && less(get(L3_19439->v, NM(278), SITE(21954)), Value(0.1), 1))) {
(void)f2085(num(n3_22037->v), z_22038, f3_19403, dz_19395, s2_19405, carX_19413, box10_19383, right_19417, c2_19382, world_19384, PY_19419, land2_19400, PX_19418, L3_19439, white2_19433, yh_19415, H0_19412);
}
if (truthy(get(get(world_19384, NM(78), SITE(21955)), NM(499), SITE(21956)))) {
{
if ((under14_22047 > 0.0)) {
{
double hi_22116 = (-1000000000.0);
double j0_22117 = Jround((num(s2_19405->v) / dx_22039));
{ double q2_22119 = (-140.0);
for (; (q2_22119 <= 140.0); (q2_22119 = (q2_22119 + 1.0))) {
(void)(hi_22116 = ({ double t33827 = hi_22116; Jmax(t33827, num(({ Value t33826 = get(R4_22043, NM(197), SITE(21957)); element(t33826, ({ const Value t33824 = land2_19400->v; ({ const Value t33825[] = {n3_22037->v, f3_19403->v, Value((j0_22117 + q2_22119))}; invoke(t33824, NM(1404), SITE(21958), t33825, uint32_t(3)); }); })); }))); }));
} }
double top3_22118 = ({ double t33828 = f2319(Value(hi_22116), z_22038, yh_19415, H0_19412, f3_19403, dz_19395); Jmin(t33828, f2319(rill_19463, z_22038, yh_19415, H0_19412, f3_19403, dz_19395)); });
(void)({ const Value t33829 = c2_19382->v; invoke(t33829, NM(31), SITE(21959), nullptr, uint32_t(0)); });
(void)({ const Value t33830 = c2_19382->v; invoke(t33830, NM(174), SITE(21960), nullptr, uint32_t(0)); });
(void)({ const Value t33831 = c2_19382->v; ({ const Value t33832[] = {get(box10_19383, NM(7), SITE(21961)), Value(top3_22118), w_19387->v, Value((num(add(bot_19416->v, Value(2.0))) - top3_22118))}; invoke(t33831, NM(229), SITE(21962), t33832, uint32_t(4)); }); });
(void)({ const Value t33833 = c2_19382->v; invoke(t33833, NM(305), SITE(21963), nullptr, uint32_t(0)); });
(void)({ const Value t33834 = c2_19382->v; const Value t33836 = get(t33834, NM(45), SITE(21964)); const double t33837 = (num(t33836) * (1.0 - under14_22047)); set(t33834, NM(45), Value(t33837), SITE(21965)); t33837; });
}
}
(void)({ const Value t33838 = get(world_19384, NM(78), SITE(21966)); ({ const Value t33839[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), n3_22037->v, z_22038, Value(i0_22040), Value(N8_22041), x02_22049, Value(dx_22039), SP_19484->v, Y_19542->v}; invoke(t33838, NM(499), SITE(21967), t33839, uint32_t(9)); }); });
if ((under14_22047 > 0.0)) {
(void)({ const Value t33840 = c2_19382->v; invoke(t33840, NM(38), SITE(21968), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t33841 = c2_19382->v; invoke(t33841, NM(174), SITE(21969), nullptr, uint32_t(0)); });
bool pen7_22050 = false;
{ double i_22120 = 0.0;
for (; (i_22120 < N8_22041); (i_22120 = (i_22120 + 1.0))) {
{
if ((({ Value t33843 = element(Y_19542->v, i_22120); less(t33843, Value((num(element(B13_19543->v, i_22120)) - 0.3)), 0); }) && (less(z_22038, Value(500.0), 1) || less(({ const Value t33844[] = {get(world_19384, NM(131), SITE(21970)), add(Value(740.0), n3_22037->v), Value(((i0_22040 + i_22120) / 16.0))}; call(G.noise_229, undefined, t33844, uint32_t(3)); }), Value((-0.22)), 1)))) {
{
if (pen7_22050) {
(void)({ const Value t33845 = c2_19382->v; ({ const Value t33846[] = {add(x02_22049, Value(({ double t33847 = i_22120; (t33847 * num(SP_19484->v)); }))), element(Y_19542->v, i_22120)}; invoke(t33845, NM(180), SITE(21971), t33846, uint32_t(2)); }); });
} else {
(void)({ const Value t33848 = c2_19382->v; ({ const Value t33849[] = {add(x02_22049, Value(({ double t33850 = i_22120; (t33850 * num(SP_19484->v)); }))), element(Y_19542->v, i_22120)}; invoke(t33848, NM(181), SITE(21972), t33849, uint32_t(2)); }); });
}
(void)(pen7_22050 = true);
}
} else {
(void)(pen7_22050 = false);
}
}
} }
(void)({ Value t33858 = c2_19382->v; ({ const Value t33857 = ({ Value t33855 = f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); Value t33856 = ({ const Value t33851[] = {line8_19478->v, get(L3_19439->v, NM(289), SITE(21973)), Value((f2337(z_22038, st4_19385, here3_19410) * 0.8))}; call(G.mixc2_1814, undefined, t33851, uint32_t(3)); }); f2031(t33855, t33856, ({ const Value t33852[] = {Value(({ double t33854 = (less(z_22038, Value(100.0), 0) ? 0.14 : 0.2); (t33854 * (1.0 - num(({ const Value t33853[] = {z_22038, Value(260.0), Value(1500.0)}; call(G.ease_227, undefined, t33853, uint32_t(3)); })))); })), Value(0.5), get(L3_19439->v, NM(221), SITE(21974))}; call(G.mix3_225, undefined, t33852, uint32_t(3)); })); }); set(t33858, NM(173), t33857, SITE(21975)); t33857; }); });
(void)({ Value t33860 = c2_19382->v; ({ const double t33859 = (less(z_22038, Value(300.0), 0) ? 0.8 : 0.9); set(t33860, NM(177), Value(t33859), SITE(21976)); t33859; }); });
(void)({ const Value t33861 = c2_19382->v; invoke(t33861, NM(178), SITE(21977), nullptr, uint32_t(0)); });
if (less(gone2_19549, Value(0.0), 1)) {
(void)({ const double t33862 = 1.0; set(c2_19382->v, NM(45), Value(t33862), SITE(21978)); t33862; });
}
if (((rowsOnly_19500 && less(z_22038, Value(9000.0), 1)) && !truthy(get(get(world_19384, NM(78), SITE(21979)), NM(874), SITE(21980))))) {
{
(void)({ const Value t33863 = c2_19382->v; invoke(t33863, NM(31), SITE(21981), nullptr, uint32_t(0)); });
(void)({ const Value t33864 = c2_19382->v; invoke(t33864, NM(174), SITE(21982), nullptr, uint32_t(0)); });
(void)({ const Value t33865 = c2_19382->v; ({ const Value t33866[] = {x02_22049, element(Y_19542->v, 0.0)}; invoke(t33865, NM(181), SITE(21983), t33866, uint32_t(2)); }); });
{ double i_22122 = 1.0;
for (; (i_22122 < N8_22041); (i_22122 = (i_22122 + 1.0))) {
(void)({ const Value t33868 = c2_19382->v; ({ const Value t33869[] = {add(x02_22049, Value(({ double t33870 = i_22122; (t33870 * num(SP_19484->v)); }))), element(Y_19542->v, i_22122)}; invoke(t33868, NM(180), SITE(21984), t33869, uint32_t(2)); }); });
} }
(void)({ const Value t33871 = c2_19382->v; ({ const Value t33872[] = {add(x02_22049, Value((N8_22041 * num(SP_19484->v)))), add(bot_19416->v, Value(2.0))}; invoke(t33871, NM(180), SITE(21985), t33872, uint32_t(2)); }); });
(void)({ const Value t33873 = c2_19382->v; ({ const Value t33874[] = {x02_22049, add(bot_19416->v, Value(2.0))}; invoke(t33873, NM(180), SITE(21986), t33874, uint32_t(2)); }); });
(void)({ const Value t33875 = c2_19382->v; invoke(t33875, NM(179), SITE(21987), nullptr, uint32_t(0)); });
(void)({ const Value t33876 = c2_19382->v; invoke(t33876, NM(305), SITE(21988), nullptr, uint32_t(0)); });
Value g_22121 = ({ const Value t33877 = c2_19382->v; ({ const Value t33878[] = {Value(0.0), Value((num(yh_19415->v) - (0.05 * num(f3_19403->v)))), Value(0.0), yh_19415->v}; invoke(t33877, NM(280), SITE(21989), t33878, uint32_t(4)); }); });
for (Walk t33879(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.35), Value(0.12)}), listed({Value(0.7), Value(0.42)}), listed({Value(1.0), Value(0.7)})})); t33879.next();) { const Value t33880 = listOf(t33879.now()); Value u_22123 = element(t33880, 0.0); Value a2_22124 = element(t33880, 1.0);
(void)({ const Value t33881 = g_22121; ({ const Value t33882[] = {u_22123, ({ const Value t33883[] = {get(L3_19439->v, NM(352), SITE(21990)), a2_22124}; call(G.css2_1813, undefined, t33883, uint32_t(2)); })}; invoke(t33881, NM(43), SITE(21991), t33882, uint32_t(2)); }); });
}
(void)({ const Value t33884 = g_22121; set(c2_19382->v, NM(25), t33884, SITE(21992)); t33884; });
(void)({ const Value t33885 = c2_19382->v; ({ const Value t33886[] = {get(box10_19383, NM(7), SITE(21993)), Value((num(yh_19415->v) - (0.05 * num(f3_19403->v)))), w_19387->v, Value(({ double t33887 = (num(add(bot_19416->v, Value(2.0))) - num(yh_19415->v)); (t33887 + (0.05 * num(f3_19403->v))); }))}; invoke(t33885, NM(44), SITE(21994), t33886, uint32_t(4)); }); });
(void)({ const Value t33888 = c2_19382->v; invoke(t33888, NM(38), SITE(21995), nullptr, uint32_t(0)); });
}
}
if (((less(z_22038, Value(150.0), 2) && less(z_22038, Value(60.0), 1)) && !truthy(inTunnel_19499->v))) {
(void)({ Value t33890 = ({ Value t33889 = G.Z3_1882; element(t33889, add(n3_22037->v, Value(1.0))); }); Value t33891 = Value(function(w2399, "", 1, {Value(reinterpret_cast<uint64_t>(land2_19400), 0), z_22038}, 2)); f2090(z_22038, t33890, t33891, Value(function(w2400, "", 1, {z_22038, Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(n3_22037), 0), world_19384}, 2)), near13_19526, box10_19383, right_19417, c2_19382, tone3_19482, line8_19478, L3_19439, airy2_19480, PX_19418, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412, frost_19472, snowy7_19471, white2_19433, ground5_19475, st4_19385, here3_19410); });
}
if (truthy(({ const Value t33893 = ({ const Value t33892 = get(element(RG_19396->v, ra_19434->v), NM(497), SITE(21996)); !truthy(t33892) ? t33892 : Value(less(z_22038, Value(1000.0), 1)); }); !truthy(t33893) ? t33893 : Value(less(z_22038, Value(4000.0), 0)); }))) {
(void)f2105(num(n3_22037->v), z_22038, N8_22041, x02_22049, here3_19410, sunEl_19422, L3_19439, c2_19382, s2_19405, world_19384, PX_19418, SP_19484, Y_19542, time_19397, yh_19415, carX_19413, f3_19403, dz_19395);
}
if ((less(n3_22037->v, Value(3.0), 3) && less(n3_22037->v, Value(8.0), 0))) {
(void)f2122(num(n3_22037->v), z_22038, dx_22039, i0_22040, N8_22041, x02_22049, f3_19403, dz_19395, world_19384, land2_19400, B13_19543, Y_19542, PY_19419, water5_19498, seaAt_19495, rill_19463, win3_19461, airy2_19480, PX_19418, keep4_19493, c2_19382, tone3_19482, L3_19439, white2_19433, line8_19478, yh_19415, H0_19412, st4_19385, here3_19410, carX_19413, s2_19405, STILL_19491, still__19492, box10_19383, ground5_19475, RG_19396, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, right_19417, v_19392, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, pale2_19477, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, now4_19464, own9_19390, len2_19401, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489);
}
if ((less(n3_22037->v, Value(4.0), 3) && less(n3_22037->v, Value(11.0), 2))) {
(void)f2107(n3_22037->v, Y_19542->v, x02_22049, N8_22041, MISSING, SP_19484, world_19384, land2_19400, PX_19418, PY_19419, box10_19383, right_19417, water5_19498, seaAt_19495, f3_19403, dz_19395, WX_19440, s2_19405, carX_19413, FRONT3_19525, c2_19382, tone3_19482, frost_19472, L3_19439, yh_19415, H0_19412, snowy7_19471, white2_19433, ground5_19475, RG_19396, airy2_19480, st4_19385, here3_19410);
}
(void)({ Value t33894 = f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); Value t33895 = n3_22037->v; f2023(t33894, num(t33895), z_22038, (num(dew_19485->v) * (1.0 - (wet7_22044 / N8_22041))), Y_19542->v, N8_22041); });
if (equal(z_22038, Value(260.0))) {
(void)f2081(1.0, inTunnel_19499, L3_19439, w_19387, yh_19415, here3_19410, sunX_19424, box10_19383, c2_19382, bot_19416);
}
if (equal(z_22038, Value(68.0))) {
(void)({ Value t33903 = f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); f2025(t33903, ({ double t33902 = ({ double t33901 = ({ double t33898 = (1.0 - (0.6 * num(f2323(TX(56), RG_19396, ra_19434, rt_19436, rb_19435)))); (t33898 * num(({ const Value t33896[] = {Value(((1.5 * num(({ const Value t33897[] = {get(element(RG_19396->v, ra_19434->v), NM(234), SITE(21997)), get(element(RG_19396->v, rb_19435->v), NM(234), SITE(21998)), rt_19436->v}; call(G.mix3_225, undefined, t33897, uint32_t(3)); }))) - 0.15))}; call(G.clamp4_224, undefined, t33896, uint32_t(1)); }))); }); (t33901 * (1.0 - num(({ const Value t33899[] = {({ const Value t33900 = get(here3_19410->v, NM(204), SITE(21999)); truthy(t33900) ? t33900 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_227, undefined, t33899, uint32_t(3)); })))); }); (t33902 * (1.0 - num(f2323(TX(1646), RG_19396, ra_19434, rt_19436, rb_19435)))); })); });
}
(void)f2389(num(n3_22037->v), z_22038, x02_22049, N8_22041, undefined, c2_19382, Y_19542, SP_19484, bot_19416, ROW6_19444, st4_19385, trees3_19578, RG_19396, ra_19434, rb_19435, world_19384, fronts14_19576, f3_19403, dz_19395, s2_19405, carX_19413, box10_19383, right_19417, smear_19483, WX_19440, land2_19400, blocked_19532, PX_19418, PY_19419, bare6_19430, GOLDS_19468, L3_19439, SUN2_19441, SOFT9_19442, onGround_19445, seaNow_19507, CASTS_19443, LEAFS2_19467, autumn2_19429, tone3_19482, frost_19472, ground5_19475, mo_19389, airy2_19480, sunD_19423, white2_19433, line8_19478, yh_19415, H0_19412, snowy7_19471, here3_19410, tunnels_19528, stations_19529, sunX_19424, w_19387, keep4_19493, big3_19486, turn5_19399, view10_19420, along3_19600, inTunnel_19499, v_19392, vel_19391, k_19402, X02_19517, X12_19518, pale2_19477, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, snow2_19431, rt_19436, now4_19464, own9_19390, len2_19401, water5_19498, FARS2_19512, motor_19513, across3_19558, dry6_19473, rock3_19476, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489);
}
} }
}
if (((rowsOnly_19500 && !truthy(get(get(world_19384, NM(78), SITE(22000)), NM(640), SITE(22001)))) && !truthy(get(get(world_19384, NM(78), SITE(22002)), NM(874), SITE(22003))))) {
{
Value g_22127 = ({ const Value t33904 = c2_19382->v; ({ const Value t33905[] = {Value(0.0), add(yh_19415->v, Value((0.004 * num(f3_19403->v)))), Value(0.0), add(yh_19415->v, Value((0.02 * num(f3_19403->v))))}; invoke(t33904, NM(280), SITE(22004), t33905, uint32_t(4)); }); }); Value q2_22128 = ({ const Value t33906[] = {f2339(Value(7500.0), undefined, ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410), get(L3_19439->v, NM(352), SITE(22005)), Value(0.35)}; call(G.mixc2_1814, undefined, t33906, uint32_t(3)); });
(void)({ const Value t33907 = g_22127; ({ const Value t33908[] = {Value(0.0), ({ const Value t33909[] = {q2_22128, Value(0.0)}; call(G.css2_1813, undefined, t33909, uint32_t(2)); })}; invoke(t33907, NM(43), SITE(22006), t33908, uint32_t(2)); }); });
(void)({ const Value t33910 = g_22127; ({ const Value t33911[] = {Value(1.0), ({ const Value t33912[] = {q2_22128}; call(G.css2_1813, undefined, t33912, uint32_t(1)); })}; invoke(t33910, NM(43), SITE(22007), t33911, uint32_t(2)); }); });
(void)({ const Value t33913 = g_22127; set(c2_19382->v, NM(25), t33913, SITE(22008)); t33913; });
(void)({ const Value t33914 = c2_19382->v; ({ const Value t33915[] = {get(box10_19383, NM(7), SITE(22009)), add(yh_19415->v, Value((0.004 * num(f3_19403->v)))), w_19387->v, Value((num(add(bot_19416->v, Value(2.0))) - num(yh_19415->v)))}; invoke(t33914, NM(44), SITE(22010), t33915, uint32_t(4)); }); });
}
}
if (rowsOnly_19500) {
{
(void)f171();
(void)({ const Value t33916 = c2_19382->v; invoke(t33916, NM(38), SITE(22011), nullptr, uint32_t(0)); });
return made(SHAPE(382), {L3_19439->v, here3_19410->v, view10_19420->v, f3_19403->v, yh_19415->v});
}
}
(void)f2081(0.3, inTunnel_19499, L3_19439, w_19387, yh_19415, here3_19410, sunX_19424, box10_19383, c2_19382, bot_19416);
if (truthy(({ const Value t33917 = get(element(RG_19396->v, ra_19434->v), NM(124), SITE(22012)); truthy(t33917) ? t33917 : get(element(RG_19396->v, rb_19435->v), NM(124), SITE(22013)); }))) {
(void)f2127(near13_19526, X12_19518, X02_19517, FARS2_19512, world_19384, along3_19600, frost_19472, L3_19439, c2_19382, PX_19418, PY_19419, smear_19483, line8_19478, box10_19383, right_19417, tone3_19482, airy2_19480, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412, snowy7_19471, white2_19433, ground5_19475, st4_19385, here3_19410);
}
while (({ double t33918 = nx_19541; less(Value(t33918), lengthOf(things21_19540, SITE(22014)), 0); })) {
(void)f2053(element(things21_19540, ({ const double t33919 = nx_19541; nx_19541 = (t33919 + 1.0); t33919; })), f3_19403, dz_19395, PX_19418, PY_19419, world_19384, airy2_19480, tone3_19482, L3_19439, MATS_19469, line__19479, win3_19461, c2_19382, time_19397, bot_19416, big3_19486, here3_19410, land2_19400, turn5_19399, box10_19383, right_19417, hour_19457, k_19402, rests_19386, carX_19413, s2_19405, st4_19385, yh_19415, H0_19412, ground5_19475, gone__19398, keep4_19493, sunX_19424, view10_19420, along3_19600, inTunnel_19499, v_19392, vel_19391, X02_19517, X12_19518, line8_19478, pale2_19477, white2_19433, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489, SOFT9_19442, LEAFS2_19467, WX_19440, note2_19487, snowy7_19471, mo_19389, need3_19447, facing_19426, w_19387);
}

if (equal(get(st4_19385, NM(310), SITE(22015)), TX(1813))) {
{
(void)f171();
(void)({ const Value t33920 = c2_19382->v; invoke(t33920, NM(38), SITE(22016), nullptr, uint32_t(0)); });
return made(SHAPE(388), {L3_19439->v, here3_19410->v, view10_19420->v, f3_19403->v, yh_19415->v, f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489)});
}
}
Value asphalt_19602 = f2087(frost_19472, L3_19439, snowy7_19471, white2_19433); Value edge5_19604 = Value(function(w2402, "edge5", 1, {Value(M7_19519), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(dX_19516), Value(reinterpret_cast<uint64_t>(PY_19419), 0), P15_19520, Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0)}, 2)); Value back5_19605 = Value(function(w2403, "back5", 1, {Value(M7_19519), Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(dX_19516), Value(reinterpret_cast<uint64_t>(PY_19419), 0), P15_19520, Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0)}, 2));
Value solid__19606 = Value(array());
{
Value l_22141 = null;

{ double i_22144 = 0.0;
for (; (i_22144 <= M7_19519); (i_22144 = (i_22144 + 1.0))) {
if (f2404(i_22144, P15_19520, V4_19521)) {
{
if (!truthy(l_22141)) {
(void)({ const Value t33922 = solid__19606; ({ const Value t33923[] = {(l_22141 = Value(array()))}; invoke(t33922, NM(2), SITE(22017), t33923, uint32_t(1)); }); });
}
(void)({ const Value t33924 = l_22141; ({ const Value t33925[] = {Value(i_22144)}; invoke(t33924, NM(2), SITE(22018), t33925, uint32_t(1)); }); });
}
} else {
(void)(l_22141 = null);
}
} }
}
if (!truthy(inTunnel_19499->v)) {
for (Walk t33926(solid__19606); t33926.next();) { Value l_22145 = t33926.now();
{

(void)({ const Value t33927 = c2_19382->v; invoke(t33927, NM(174), SITE(22019), nullptr, uint32_t(0)); });
(void)({ const Value t33928 = l_22145; ({ const Value t33929[] = {Value(function(w2407, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(dX_19516), A3_19522, Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), world_19384, Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), P15_19520, V4_19521, Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0)}, 2))}; invoke(t33928, NM(21), SITE(22020), t33929, uint32_t(1)); }); });
{ double k2_22155 = (num(lengthOf(l_22145, SITE(22021))) - 1.0);
for (; (k2_22155 >= 0.0); (k2_22155 = (k2_22155 - 1.0))) {
(void)({ const Value t33931 = c2_19382->v; ({ Arr* t33932 = array(1); spread(t33932, f2406(element(l_22145, k2_22155), V4_19521, N__19523, A3_19522, PX_19418, X02_19517, dX_19516, PY_19419, P15_19520, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412)); const Value t33932r = invoke(t33931, NM(180), SITE(22022), t33932->a, uint32_t(t33932->n)); keep(t33932); t33932r; }); });
} }
(void)({ const Value t33933 = c2_19382->v; invoke(t33933, NM(179), SITE(22023), nullptr, uint32_t(0)); });
(void)({ Value t33936 = c2_19382->v; ({ const Value t33935 = (less(get(L3_19439->v, NM(649), SITE(22024)), Value(0.002), 1) ? f2083(Value(53.0), ground5_19475->v, Value(true), undefined, ground5_19475, c2_19382, box10_19383, right_19417, L3_19439, w_19387, sunX_19424, airy2_19480, st4_19385, here3_19410) : ({ const Value t33934[] = {ground5_19475->v}; call(G.css2_1813, undefined, t33934, uint32_t(1)); })); set(t33936, NM(25), t33935, SITE(22025)); t33935; }); });
(void)({ const Value t33937 = c2_19382->v; invoke(t33937, NM(176), SITE(22026), nullptr, uint32_t(0)); });
if (truthy(seaNow_19507->v)) {
{
(void)({ const Value t33938 = c2_19382->v; invoke(t33938, NM(174), SITE(22027), nullptr, uint32_t(0)); });
(void)({ const Value t33939 = l_22145; ({ const Value t33940[] = {Value(function(w2408, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(dX_19516), A3_19522, Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), world_19384, Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), P15_19520, V4_19521, Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0)}, 2))}; invoke(t33939, NM(21), SITE(22028), t33940, uint32_t(1)); }); });
(void)({ Value t33944 = c2_19382->v; ({ const Value t33943 = ({ const Value t33941[] = {({ const Value t33942[] = {ground5_19475->v, G.BLACK7_1892, Value(0.3)}; call(G.mixc2_1814, undefined, t33942, uint32_t(3)); }), Value(0.45)}; call(G.css2_1813, undefined, t33941, uint32_t(2)); }); set(t33944, NM(173), t33943, SITE(22029)); t33943; }); });
(void)({ const double t33945 = 0.9; set(c2_19382->v, NM(177), Value(t33945), SITE(22030)); t33945; });
(void)({ const Value t33946 = c2_19382->v; invoke(t33946, NM(178), SITE(22031), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t33947(cuts2_19534); t33947.next();) { Value q2_22158 = t33947.now();
(void)f2211(q2_22158, f3_19403, dz_19395, X02_19517, X12_19518, along3_19600, smear_19483, L3_19439, world_19384, RG_19396, frost_19472, PX_19418, PY_19419, c2_19382, LEAFS2_19467, ground5_19475, box10_19383, h4_19388, line8_19478, white2_19433, snowy7_19471, carX_19413, s2_19405, yh_19415, H0_19412, st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, inTunnel_19499, right_19417, land2_19400, v_19392, vel_19391, k_19402, bot_19416, pale2_19477, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, dry6_19473, rock3_19476, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489);
}
if (!truthy(inTunnel_19499->v)) {
(void)({ Value t33949; t33949 = ({ const Value t33950 = mo_19389->v; if (t33950.none()) goto L33948; ({ const Value t33951[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489)}; invoke(t33950, NM(876), SITE(22032), t33951, uint32_t(1)); }); }); L33948: t33949; });
}
for (Walk t33952(tunnels_19528->v); t33952.next();) { Value t_22159 = t33952.now();
if (truthy(get(t_22159, NM(76), SITE(22033)))) {
{
if (!truthy(({ const Value t33953 = get(world_19384, NM(78), SITE(22034)); ({ const Value t33954[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), t_22159}; invoke(t33953, NM(388), SITE(22035), t33954, uint32_t(2)); }); }))) {
(void)f2248(t_22159, world_19384, X02_19517, X12_19518, L3_19439, c2_19382, PX_19418, bot_19416, ground5_19475, PY_19419, s2_19405, pale2_19477, v_19392, smear_19483, k_19402, carX_19413, f3_19403, dz_19395, yh_19415, H0_19412, now4_19464, RG_19396, ra_19434, rb_19435, rt_19436, doy_19428);
}
(void)({ const Value t33955 = get(world_19384, NM(78), SITE(22036)); ({ const Value t33956[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), t_22159}; invoke(t33955, NM(1407), SITE(22037), t33956, uint32_t(2)); }); });
}
} else {
(void)f2248(t_22159, world_19384, X02_19517, X12_19518, L3_19439, c2_19382, PX_19418, bot_19416, ground5_19475, PY_19419, s2_19405, pale2_19477, v_19392, smear_19483, k_19402, carX_19413, f3_19403, dz_19395, yh_19415, H0_19412, now4_19464, RG_19396, ra_19434, rb_19435, rt_19436, doy_19428);
}
}
for (Walk t33957(near13_19526->v); t33957.next();) { Value g_22160 = t33957.now();
if (((equal(get(g_22160, NM(56), SITE(22038)), TX(48)) && less(Value((num(get(g_22160, NM(77), SITE(22039))) - 260.0)), X12_19518->v, 0)) && less(add(get(g_22160, NM(75), SITE(22040)), Value(260.0)), X02_19517->v, 1))) {
(void)({ Value t33959; t33959 = ({ const Value t33960 = get(world_19384, NM(78), SITE(22041)); const Value t33961 = get(t33960, NM(1408), SITE(22042)); if (t33961.none()) goto L33958; ({ const Value t33962[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), g_22160, Value(false)}; call(t33961, t33960, t33962, uint32_t(3)); }); }); L33958: t33959; });
}
}
(void)({ Value t33964; t33964 = ({ const Value t33965 = get(world_19384, NM(78), SITE(22043)); const Value t33966 = get(t33965, NM(571), SITE(22044)); if (t33966.none()) goto L33963; ({ const Value t33967[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489)}; call(t33966, t33965, t33967, uint32_t(1)); }); }); L33963: t33964; });
for (Walk t33968(small11_19538); t33968.next();) { Value q2_22161 = t33968.now();
if (truthy(({ const bool t33971 = !truthy(get(q2_22161, NM(1409), SITE(22045))); !t33971 ? Value(t33971) : ({ const bool t33970 = less(get(q2_22161, NM(133), SITE(22046)), Value(45.0), 2); t33970 ? Value(t33970) : ({ const Value t33969 = motor_19513->v; !truthy(t33969) ? t33969 : Value(less(get(q2_22161, NM(133), SITE(22047)), Value(56.0), 0)); }); }); }))) {
(void)f2189(q2_22161, rests_19386, f3_19403, dz_19395, PX_19418, PY_19419, world_19384, land2_19400, line8_19478, airy2_19480, tone3_19482, L3_19439, c2_19382, SOFT9_19442, herd_19597, time_19397, here3_19410, dust2_19598, veh_19639, turn5_19399, white2_19433, blinkOn_19599, folk3_19593, looks_19592, RG_19396, v_19392, s2_19405, frost_19472, LEAFS2_19467, stroll2_19594, st4_19385, carX_19413, yh_19415, H0_19412, keep4_19493, big3_19486, sunX_19424, view10_19420, along3_19600, inTunnel_19499, box10_19383, right_19417, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, pale2_19477, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, lives_19589, animal_19595, headlamp_19641, near13_19526, clearOf_19533, kit__19489, WX_19440, note2_19487, gone__19398, snowy7_19471, mo_19389, need3_19447, facing_19426, w_19387);
}
}
for (Walk t33972(stations_19529->v); t33972.next();) { Value i_22162 = t33972.now();
if ((less(({ Value t33973 = get(i_22162, NM(77), SITE(22048)); add(t33973, get(G.STOP_774, NM(125), SITE(22049))); }), X02_19517->v, 1) && less(Value(({ Value t33974 = get(i_22162, NM(77), SITE(22050)); (num(t33974) - num(get(G.STOP_774, NM(125), SITE(22051)))); })), X12_19518->v, 0))) {
(void)({ const bool t33975 = true; set(i_22162, NM(145), Value(t33975), SITE(22052)); t33975; });
} else {
(void)({ const bool t33976 = false; set(i_22162, NM(145), Value(t33976), SITE(22053)); t33976; });
}
}
(void)({ const Value t33977 = c2_19382->v; invoke(t33977, NM(174), SITE(22054), nullptr, uint32_t(0)); });
{
double zb_22163 = (Jmax(3.0, ({ double t33978 = (num(eye4_19411->v) * num(f3_19403->v)); (t33978 / Jmax(1.0, (num(bot_19416->v) - num(yh_19415->v)))); })) - num(dz_19395->v));
for (Walk t33979(solid__19606); t33979.next();) { Value l_22164 = t33979.now();
{
(void)({ const Value t33980 = l_22164; ({ const Value t33981[] = {Value(function(w2409, "", 2, {Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(dX_19516), N__19523, Value(reinterpret_cast<uint64_t>(PY_19419), 0), P15_19520, V4_19521, Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0)}, 2))}; invoke(t33980, NM(21), SITE(22055), t33981, uint32_t(1)); }); });
Value a2_22165 = element(l_22164, 0.0); Value b_22166 = element(l_22164, (num(lengthOf(l_22164, SITE(22056))) - 1.0));
(void)({ const Value t33982 = c2_19382->v; ({ const Value t33983[] = {(equal(b_22166, Value(M7_19519)) ? add(right_19417->v, Value(20.0)) : f2318(add(X02_19517->v, Value((num(b_22166) * dX_19516))), Value(zb_22163), carX_19413, s2_19405, f3_19403, dz_19395)), add(bot_19416->v, Value(2.0))}; invoke(t33982, NM(180), SITE(22057), t33983, uint32_t(2)); }); });
(void)({ const Value t33984 = c2_19382->v; ({ const Value t33985[] = {(truthy(a2_22165) ? f2318(add(X02_19517->v, Value((num(a2_22165) * dX_19516))), Value(zb_22163), carX_19413, s2_19405, f3_19403, dz_19395) : Value((num(get(box10_19383, NM(7), SITE(22058))) - 20.0))), add(bot_19416->v, Value(2.0))}; invoke(t33984, NM(180), SITE(22059), t33985, uint32_t(2)); }); });
(void)({ const Value t33986 = c2_19382->v; invoke(t33986, NM(179), SITE(22060), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t33992 = c2_19382->v; ({ const Value t33991 = ({ const Value t33987[] = {(truthy(inTunnel_19499->v) ? ({ const Value t33988[] = {({ const Value t33989 = L3_19439->v; ({ const Value t33990[] = {f2332(TX(1811), now4_19464, RG_19396, ra_19434, rb_19435, rt_19436, doy_19428)}; invoke(t33989, NM(282), SITE(22061), t33990, uint32_t(1)); }); }), G.BLACK7_1892, Value(0.66)}; call(G.mixc2_1814, undefined, t33988, uint32_t(3)); }) : ground5_19475->v)}; call(G.css2_1813, undefined, t33987, uint32_t(1)); }); set(t33992, NM(25), t33991, SITE(22062)); t33991; }); });
(void)({ const Value t33993 = c2_19382->v; invoke(t33993, NM(176), SITE(22063), nullptr, uint32_t(0)); });
if ((less(get(L3_19439->v, NM(649), SITE(22064)), Value(0.02), 1) && !truthy(inTunnel_19499->v))) {
{
(void)({ Value t33996 = c2_19382->v; ({ const Value t33995 = ({ double t33994 = (0.15 - (0.01 * num(white2_19433->v))); f2082(t33994, (0.13 - (0.05 * num(white2_19433->v))), c2_19382, box10_19383, right_19417, w_19387, sunX_19424, L3_19439); }); set(t33996, NM(25), t33995, SITE(22065)); t33995; }); });
(void)({ const Value t33997 = c2_19382->v; invoke(t33997, NM(176), SITE(22066), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t34002 = ({ const Value t34001 = ({ Value t33999; t33999 = ({ const Value t34000 = get(land2_19400->v, NM(1405), SITE(22067)); if (t34000.none()) goto L33998; lengthOf(t34000, SITE(22068)); }); L33998: t33999; }); !truthy(t34001) ? t34001 : Value(!truthy(get(get(world_19384, NM(78), SITE(22069)), NM(874), SITE(22070)))); }); !truthy(t34002) ? t34002 : Value(!truthy(inTunnel_19499->v)); }))) {
{
(void)f2055(world_19384, P15_19520, V4_19521, M7_19519, dX_19516, sunX_19424, box10_19383, w_19387, FRONT3_19525, eye4_19411, f3_19403, bot_19416, yh_19415, dz_19395, X02_19517, PX_19418, PY_19419, ground5_19475, c2_19382, rock3_19476, carX_19413, s2_19405, H0_19412);
if (!truthy(seaNow_19507->v)) {
{
Value Y__22171 = ({ const Value t34004 = G.drawRoad_6529; Value t34003 = get(t34004, NM(1410), SITE(22071)); if (!truthy(t34003)) { t34003 = ({ const Value t34005[] = {Value(400.0)}; construct(global(NM(528), SITE(22073)), t34005, uint32_t(1)); }); set(t34004, NM(1410), t34003, SITE(22072)); } t34003; });
{ double i_22172 = 0.0;
for (; (i_22172 <= M7_19519); (i_22172 = (i_22172 + 1.0))) {
(void)({ double t34009 = i_22172; ({ const double t34008 = f2319(Value(({ Value t34007 = element(P15_19520, i_22172); (num(t34007) - num(element(V4_19521, i_22172))); })), FRONT3_19525, yh_19415, H0_19412, f3_19403, dz_19395); put(Y__22171, Value(t34009), Value(t34008)); t34008; }); });
} }
(void)({ Value t34011 = lengthOf(G.Z3_1882, SITE(22074)); Value t34012 = f2318(X02_19517->v, FRONT3_19525, carX_19413, s2_19405, f3_19403, dz_19395); f2107(t34011, Y__22171, t34012, (M7_19519 + 1.0), ({ double t34010 = (dX_19516 * num(f3_19403->v)); (t34010 / num(add(FRONT3_19525, dz_19395->v))); }), SP_19484, world_19384, land2_19400, PX_19418, PY_19419, box10_19383, right_19417, water5_19498, seaAt_19495, f3_19403, dz_19395, WX_19440, s2_19405, carX_19413, FRONT3_19525, c2_19382, tone3_19482, frost_19472, L3_19439, yh_19415, H0_19412, snowy7_19471, white2_19433, ground5_19475, RG_19396, airy2_19480, st4_19385, here3_19410); });
}
}
}
}
for (Walk t34013(tunnels_19528->v); t34013.next();) { Value t_22173 = t34013.now();
{
double a2_22174 = Jmax(0.0, std::ceil((((num(get(t_22173, NM(77), SITE(22075))) - 4.0) - num(X02_19517->v)) / dX_19516))); double b_22175 = Jmin(M7_19519, std::floor(((num(add(get(t_22173, NM(75), SITE(22076)), Value(4.0))) - num(X02_19517->v)) / dX_19516)));
if ((b_22175 <= a2_22174)) {
continue;
}
double zb_22176 = (Jmax(4.0, ({ double t34014 = (num(eye4_19411->v) * num(f3_19403->v)); (t34014 / Jmax(1.0, (num(bot_19416->v) - num(yh_19415->v)))); })) - num(dz_19395->v)); double Xa_22177 = num(add(X02_19517->v, Value((a2_22174 * dX_19516)))); double Xb_22178 = num(add(X02_19517->v, Value((b_22175 * dX_19516)))); Value dark5_22179 = ({ const Value t34015[] = {({ const Value t34016 = L3_19439->v; ({ const Value t34017[] = {f2332(TX(1811), now4_19464, RG_19396, ra_19434, rb_19435, rt_19436, doy_19428)}; invoke(t34016, NM(282), SITE(22077), t34017, uint32_t(1)); }); }), G.BLACK7_1892, Value(0.66)}; call(G.mixc2_1814, undefined, t34015, uint32_t(3)); });
(void)({ const Value t34018 = c2_19382->v; invoke(t34018, NM(31), SITE(22078), nullptr, uint32_t(0)); });
(void)({ const Value t34019 = c2_19382->v; invoke(t34019, NM(174), SITE(22079), nullptr, uint32_t(0)); });
{ double i_22180 = a2_22174;
for (; (i_22180 <= b_22175); (i_22180 = (i_22180 + 1.0))) {
{
Value x_22181 = ({ Value t34021 = add(X02_19517->v, Value((i_22180 * dX_19516))); f2318(t34021, element(N__19523, i_22180), carX_19413, s2_19405, f3_19403, dz_19395); }); double y_22182 = ({ Value t34022 = add(element(P15_19520, i_22180), Value(0.02)); f2319(t34022, element(N__19523, i_22180), yh_19415, H0_19412, f3_19403, dz_19395); });
if ((i_22180 > a2_22174)) { (void)({ const Value t34023 = c2_19382->v; ({ const Value t34024[] = {x_22181, Value(y_22182)}; invoke(t34023, NM(180), SITE(22080), t34024, uint32_t(2)); }); });
 } else { (void)({ const Value t34025 = c2_19382->v; ({ const Value t34026[] = {x_22181, Value(y_22182)}; invoke(t34025, NM(181), SITE(22081), t34026, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t34027 = c2_19382->v; ({ const Value t34028[] = {f2318(Value(Xb_22178), Value(zb_22176), carX_19413, s2_19405, f3_19403, dz_19395), add(bot_19416->v, Value(2.0))}; invoke(t34027, NM(180), SITE(22082), t34028, uint32_t(2)); }); });
(void)({ const Value t34029 = c2_19382->v; ({ const Value t34030[] = {f2318(Value(Xa_22177), Value(zb_22176), carX_19413, s2_19405, f3_19403, dz_19395), add(bot_19416->v, Value(2.0))}; invoke(t34029, NM(180), SITE(22083), t34030, uint32_t(2)); }); });
(void)({ const Value t34031 = c2_19382->v; invoke(t34031, NM(179), SITE(22084), nullptr, uint32_t(0)); });
(void)({ Value t34034 = c2_19382->v; ({ const Value t34033 = ({ const Value t34032[] = {dark5_22179}; call(G.css2_1813, undefined, t34032, uint32_t(1)); }); set(t34034, NM(25), t34033, SITE(22085)); t34033; }); });
(void)({ const Value t34035 = c2_19382->v; invoke(t34035, NM(176), SITE(22086), nullptr, uint32_t(0)); });
if (!truthy(inTunnel_19499->v)) {
{
(void)({ Value t34038 = c2_19382->v; ({ const Value t34037 = ({ const Value t34036[] = {line8_19478->v, Value(0.5)}; call(G.css2_1813, undefined, t34036, uint32_t(2)); }); set(t34038, NM(173), t34037, SITE(22087)); t34037; }); });
(void)({ const double t34039 = 1.0; set(c2_19382->v, NM(177), Value(t34039), SITE(22088)); t34039; });
(void)({ const Value t34040 = c2_19382->v; invoke(t34040, NM(178), SITE(22089), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34041 = c2_19382->v; invoke(t34041, NM(305), SITE(22090), nullptr, uint32_t(0)); });
(void)({ const Value t34042 = c2_19382->v; invoke(t34042, NM(174), SITE(22091), nullptr, uint32_t(0)); });
{ double j_22183 = 0.0;
for (; (j_22183 < 4.0); (j_22183 = (j_22183 + 1.0))) {
for (Walk t34044(listed({Value(0.0), Value(1.0)})); t34044.next();) { Value back__22184 = t34044.now();
{ double i_22185 = 0.0;
for (; (i_22185 <= 24.0); (i_22185 = (i_22185 + 1.0))) {
{
double u_22186 = (truthy(back__22184) ? (24.0 - i_22185) : i_22185); Value X_22187 = add(s2_19405->v, Value(({ double t34047 = (num(({ Value t34046 = get(box10_19383, NM(7), SITE(22092)); add(t34046, Value(((num(w_19387->v) * u_22186) / 24.0))); })) - num(carX_19413->v)); (t34047 / (num(f3_19403->v) / 26.0)); }))); double y_22188 = ({ double t34054 = ({ double t34052 = ({ double t34050 = (f2319(({ const Value t34048 = world_19384; ({ const Value t34049[] = {s2_19405->v}; invoke(t34048, NM(40), SITE(22093), t34049, uint32_t(1)); }); }), Value(26.0), yh_19415, H0_19412, f3_19403, dz_19395) + 26.0); (t34050 + (j_22183 * 52.0)); }); (t34052 + (22.0 * num(({ const Value t34051[] = {get(world_19384, NM(131), SITE(22094)), Value((655.0 + j_22183)), Value((num(X_22187) / 60.0))}; call(G.noise_229, undefined, t34051, uint32_t(3)); })))); }); (t34054 + (truthy(back__22184) ? (9.0 + (7.0 * num(({ const Value t34053[] = {get(world_19384, NM(131), SITE(22095)), Value((659.0 + j_22183)), Value((num(X_22187) / 34.0))}; call(G.noise_229, undefined, t34053, uint32_t(3)); })))) : 0.0)); });
(void)({ const Value t34055 = c2_19382->v; const Value t34056 = element(t34055, (truthy(({ const double t34057 = i_22185; truthy(t34057) ? Value(t34057) : back__22184; })) ? TX(106) : TX(107))); ({ const Value t34058[] = {({ Value t34059 = get(box10_19383, NM(7), SITE(22096)); add(t34059, Value(((num(w_19387->v) * u_22186) / 24.0))); }), Value(y_22188)}; call(t34056, t34055, t34058, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t34063 = c2_19382->v; ({ const Value t34062 = ({ const Value t34060[] = {({ const Value t34061[] = {dark5_22179, pale2_19477->v, Value(0.1)}; call(G.mixc2_1814, undefined, t34061, uint32_t(3)); })}; call(G.css2_1813, undefined, t34060, uint32_t(1)); }); set(t34063, NM(25), t34062, SITE(22097)); t34062; }); });
(void)({ const Value t34064 = c2_19382->v; invoke(t34064, NM(176), SITE(22098), nullptr, uint32_t(0)); });
(void)({ const Value t34065 = c2_19382->v; invoke(t34065, NM(38), SITE(22099), nullptr, uint32_t(0)); });
if (truthy(get(t_22173, NM(76), SITE(22100)))) {
(void)({ const Value t34066 = get(world_19384, NM(78), SITE(22101)); ({ const Value t34067[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), t_22173}; invoke(t34066, NM(684), SITE(22102), t34067, uint32_t(2)); }); });
}
}
}
for (Walk t34068(bridges_19527); t34068.next();) { Value b_22189 = t34068.now();
{
double n3_22190 = Jmax(1.0, Jround((num(get(b_22189, NM(58), SITE(22103))) / 42.0))); Value a2_22191 = ({ const Value t34069[] = {({ const Value t34070[] = {line8_19478->v, get(L3_19439->v, NM(78), SITE(22104)), Value(0.35)}; call(G.mixc2_1814, undefined, t34070, uint32_t(3)); })}; call(G.css2_1813, undefined, t34069, uint32_t(1)); });
(void)({ const Value t34071 = a2_22191; set(c2_19382->v, NM(173), t34071, SITE(22105)); t34071; });
(void)({ Value t34078 = c2_19382->v; ({ const Value t34077 = ({ const Value t34072[] = {({ const Value t34073[] = {({ const Value t34074 = L3_19439->v; ({ const Value t34075[] = {({ const Value t34076[] = {listed({Value(120.0), Value(122.0), Value(120.0)}), listed({Value(138.0), Value(122.0), Value(100.0)}), get(L3_19439->v, NM(649), SITE(22106))}; call(G.mixc2_1814, undefined, t34076, uint32_t(3)); })}; invoke(t34074, NM(282), SITE(22107), t34075, uint32_t(1)); }); }), get(L3_19439->v, NM(78), SITE(22108)), Value(0.3)}; call(G.mixc2_1814, undefined, t34073, uint32_t(3)); })}; call(G.css2_1813, undefined, t34072, uint32_t(1)); }); set(t34078, NM(25), t34077, SITE(22109)); t34077; }); });
{ double i_22192 = 1.0;
for (; (i_22192 < n3_22190); (i_22192 = (i_22192 + 1.0))) {
{
Value X_22193 = ({ Value t34081 = get(b_22189, NM(77), SITE(22110)); add(t34081, Value((({ Value t34080 = get(b_22189, NM(58), SITE(22111)); (num(t34080) * i_22192); }) / n3_22190))); }); Value x_22194 = f2318(X_22193, Value(31.0), carX_19413, s2_19405, f3_19403, dz_19395); double W9_22195 = ({ double t34082 = (1.3 * num(f3_19403->v)); (t34082 / num(add(Value(31.0), dz_19395->v))); });
if ((less(x_22194, Value((num(get(box10_19383, NM(7), SITE(22112))) - 20.0)), 0) || less(x_22194, add(right_19417->v, Value(20.0)), 1))) {
continue;
}
double y_22196 = f2319(Value((num(({ const Value t34083 = world_19384; ({ const Value t34084[] = {X_22193}; invoke(t34083, NM(40), SITE(22113), t34084, uint32_t(1)); }); })) - 1.2)), Value(31.0), yh_19415, H0_19412, f3_19403, dz_19395);
(void)({ const Value t34085 = c2_19382->v; invoke(t34085, NM(174), SITE(22114), nullptr, uint32_t(0)); });
(void)({ const Value t34086 = c2_19382->v; ({ const Value t34087[] = {Value((num(x_22194) - (W9_22195 / 2.0))), Value(y_22196), Value(W9_22195), Value(((num(bot_19416->v) - y_22196) + 4.0))}; invoke(t34086, NM(229), SITE(22115), t34087, uint32_t(4)); }); });
(void)({ const Value t34088 = c2_19382->v; invoke(t34088, NM(176), SITE(22116), nullptr, uint32_t(0)); });
(void)({ const double t34089 = 0.8; set(c2_19382->v, NM(177), Value(t34089), SITE(22117)); t34089; });
(void)({ const Value t34090 = c2_19382->v; invoke(t34090, NM(178), SITE(22118), nullptr, uint32_t(0)); });
}
} }
}
}
for (Walk t34091(stations_19529->v); t34091.next();) { Value i_22197 = t34091.now();
if (truthy(get(i_22197, NM(145), SITE(22119)))) {
(void)({ const Value t34092 = (equal(get(i_22197, NM(56), SITE(22120)), TX(41)) ? G.restBack_6384 : G.shopBack_6376); ({ const Value t34093[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), i_22197}; call(t34092, undefined, t34093, uint32_t(2)); }); });
}
}
Value tar__19607 = ({ const Value t34094[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), X02_19517->v, X12_19518->v}; call(G.baseOf_1801, undefined, t34094, uint32_t(3)); });
(void)({ const Value t34095 = c2_19382->v; invoke(t34095, NM(174), SITE(22121), nullptr, uint32_t(0)); });
(void)f2402(A3_19522, undefined, M7_19519, PX_19418, X02_19517, dX_19516, PY_19419, P15_19520, c2_19382, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412);
(void)f2403(N__19523, undefined, M7_19519, c2_19382, PX_19418, X02_19517, dX_19516, PY_19419, P15_19520, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412);
(void)({ const Value t34096 = c2_19382->v; invoke(t34096, NM(179), SITE(22122), nullptr, uint32_t(0)); });
(void)({ Value t34099 = c2_19382->v; ({ const Value t34098 = ({ const Value t34097[] = {tar__19607}; call(G.css2_1813, undefined, t34097, uint32_t(1)); }); set(t34099, NM(25), t34098, SITE(22123)); t34098; }); });
(void)({ const Value t34100 = c2_19382->v; invoke(t34100, NM(176), SITE(22124), nullptr, uint32_t(0)); });
Value RR__19608 = made(SHAPE(389), {A3_19522, N__19523, P15_19520, Q__19524, Value(M7_19519), Value(dX_19516), X02_19517->v, X12_19518->v, asphalt_19602, rail3_19616, inTunnel_19499->v, DIRTY_19514, BLIND_19515});
{
Value tops2_22198 = ({ const Value t34101 = world_19384; ({ const Value t34102[] = {X02_19517->v, X12_19518->v}; invoke(t34101, NM(420), SITE(22125), t34102, uint32_t(2)); }); });
{ double i_22199 = 0.0;
for (; (i_22199 <= M7_19519); (i_22199 = (i_22199 + 1.0))) {
{
double X_22200 = num(add(X02_19517->v, Value((i_22199 * dX_19516))));
(void)({ double t34107 = i_22199; ({ const double t34106 = (truthy(({ const Value t34104 = tops2_22198; ({ const Value t34105[] = {Value(function(w2410, "", 1, {Value(X_22200)}, 2))}; invoke(t34104, NM(55), SITE(22126), t34105, uint32_t(1)); }); })) ? 1.0 : 0.0); put(DIRTY_19514, Value(t34107), Value(t34106)); t34106; }); });
(void)({ double t34111 = i_22199; ({ const double t34110 = (truthy(({ const Value t34108 = world_19384; ({ const Value t34109[] = {Value(X_22200)}; invoke(t34108, NM(419), SITE(22127), t34109, uint32_t(1)); }); })) ? 1.0 : 0.0); put(BLIND_19515, Value(t34111), Value(t34110)); t34110; }); });
}
} }
}
(void)({ const Value t34112[] = {Value(function(w2411, "", 0, {RR__19608, st4_19385, Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), world_19384, Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(ride6_19637), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0)}, 2))}; call(G.plain_468, undefined, t34112, uint32_t(1)); });
(void)({ const Value t34113 = c2_19382->v; invoke(t34113, NM(174), SITE(22128), nullptr, uint32_t(0)); });
(void)f2402(A3_19522, undefined, M7_19519, PX_19418, X02_19517, dX_19516, PY_19419, P15_19520, c2_19382, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412);
(void)f2403(N__19523, undefined, M7_19519, c2_19382, PX_19418, X02_19517, dX_19516, PY_19419, P15_19520, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412);
(void)({ const Value t34114 = c2_19382->v; invoke(t34114, NM(179), SITE(22129), nullptr, uint32_t(0)); });
if ((less(get(L3_19439->v, NM(649), SITE(22130)), Value(0.02), 1) && !truthy(inTunnel_19499->v))) {
{
(void)({ Value t34116 = c2_19382->v; ({ const Value t34115 = f2082(0.17, 0.11, c2_19382, box10_19383, right_19417, w_19387, sunX_19424, L3_19439); set(t34116, NM(25), t34115, SITE(22131)); t34115; }); });
(void)({ const Value t34117 = c2_19382->v; invoke(t34117, NM(176), SITE(22132), nullptr, uint32_t(0)); });
}
}
double soiled_19609 = (1.0 - ((0.85 * num(({ const Value t34118 = DIRTY_19514; ({ const Value t34119[] = {Value(function(w2412, "", 2, {}, 2)), Value(0.0)}; invoke(t34118, NM(459), SITE(22133), t34119, uint32_t(2)); }); }))) / (M7_19519 + 1.0)));
if (less(get(here3_19410->v, NM(508), SITE(22134)), Value(0.05), 1)) {
{
{
Value g_22204 = ({ const Value t34120 = c2_19382->v; ({ const Value t34121[] = {get(box10_19383, NM(7), SITE(22135)), Value(0.0), right_19417->v, Value(0.0)}; invoke(t34120, NM(280), SITE(22136), t34121, uint32_t(4)); }); });
{ double i_22205 = 0.0;
for (; (i_22205 <= 4.0); (i_22205 = (i_22205 + 1.0))) {
(void)({ const Value t34123 = g_22204; ({ const Value t34124[] = {Value((i_22205 / 4.0)), ({ const Value t34125[] = {({ const Value t34126[] = {({ const Value t34127 = L3_19439->v; ({ const Value t34128[] = {Value((i_22205 / 4.0))}; invoke(t34127, NM(363), SITE(22137), t34128, uint32_t(1)); }); }), G.WHITE9_1889, Value(0.1)}; call(G.mixc2_1814, undefined, t34126, uint32_t(3)); }), Value(((0.28 * num(get(here3_19410->v, NM(508), SITE(22138)))) * soiled_19609))}; call(G.css2_1813, undefined, t34125, uint32_t(2)); })}; invoke(t34123, NM(43), SITE(22139), t34124, uint32_t(2)); }); });
} }
(void)({ const Value t34129 = g_22204; set(c2_19382->v, NM(25), t34129, SITE(22140)); t34129; });
}
(void)({ const Value t34130 = c2_19382->v; invoke(t34130, NM(176), SITE(22141), nullptr, uint32_t(0)); });
}
}
Value mark2_19610 = ({ const Value t34131[] = {get(L3_19439->v, NM(48), SITE(22142)), G.WHITE9_1889, Value((0.45 + (0.3 * num(get(L3_19439->v, NM(278), SITE(22143))))))}; call(G.mixc2_1814, undefined, t34131, uint32_t(3)); });
(void)({ const Value t34132[] = {Value(function(w2413, "", 0, {RR__19608, st4_19385, Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), world_19384, Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(ride6_19637), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0)}, 2))}; call(G.plain_468, undefined, t34132, uint32_t(1)); });
(void)({ Value t34134; t34134 = ({ const Value t34135 = get(world_19384, NM(78), SITE(22144)); const Value t34136 = get(t34135, NM(428), SITE(22145)); if (t34136.none()) goto L34133; ({ const Value t34137[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), made(SHAPE(390), {A3_19522, N__19523, Value(M7_19519), X02_19517->v, Value(dX_19516), P15_19520})}; call(t34136, t34135, t34137, uint32_t(2)); }); }); L34133: t34134; });
for (Walk t34138(bridges_19527); t34138.next();) { Value b_22206 = t34138.now();
{
Value a2_22207 = ({ const Value t34139[] = {Value(std::floor(((num(get(b_22206, NM(77), SITE(22146))) - num(X02_19517->v)) / dX_19516))), Value(0.0), Value(M7_19519)}; call(G.clamp4_224, undefined, t34139, uint32_t(3)); }); Value e_22208 = ({ const Value t34140[] = {Value(std::ceil(((num(get(b_22206, NM(75), SITE(22147))) - num(X02_19517->v)) / dX_19516))), Value(0.0), Value(M7_19519)}; call(G.clamp4_224, undefined, t34140, uint32_t(3)); });
(void)({ const Value t34141 = c2_19382->v; invoke(t34141, NM(174), SITE(22148), nullptr, uint32_t(0)); });
{ Value i_22209 = a2_22207;
for (; less(i_22209, e_22208, 2); (i_22209 = Value((num(i_22209) + 1.0)))) {
(void)({ const Value t34143 = c2_19382->v; ({ const Value t34144[] = {({ Value t34145 = add(X02_19517->v, Value((num(i_22209) * dX_19516))); f2318(t34145, element(N__19523, i_22209), carX_19413, s2_19405, f3_19403, dz_19395); }), Value(({ Value t34146 = element(P15_19520, i_22209); f2319(t34146, element(N__19523, i_22209), yh_19415, H0_19412, f3_19403, dz_19395); }))}; invoke(t34143, NM(180), SITE(22149), t34144, uint32_t(2)); }); });
} }
{ Value i_22210 = e_22208;
for (; less(i_22210, a2_22207, 3); (i_22210 = Value((num(i_22210) - 1.0)))) {
(void)({ const Value t34148 = c2_19382->v; ({ const Value t34149[] = {({ Value t34150 = add(X02_19517->v, Value((num(i_22210) * dX_19516))); f2318(t34150, element(N__19523, i_22210), carX_19413, s2_19405, f3_19403, dz_19395); }), Value(({ double t34151 = (num(element(P15_19520, i_22210)) - 1.5); f2319(Value(t34151), element(N__19523, i_22210), yh_19415, H0_19412, f3_19403, dz_19395); }))}; invoke(t34148, NM(180), SITE(22150), t34149, uint32_t(2)); }); });
} }
(void)({ const Value t34152 = c2_19382->v; invoke(t34152, NM(179), SITE(22151), nullptr, uint32_t(0)); });
(void)({ Value t34159 = c2_19382->v; ({ const Value t34158 = ({ const Value t34153[] = {({ const Value t34154[] = {({ const Value t34155 = L3_19439->v; ({ const Value t34156[] = {({ const Value t34157[] = {listed({Value(134.0), Value(136.0), Value(134.0)}), listed({Value(154.0), Value(136.0), Value(110.0)}), get(L3_19439->v, NM(649), SITE(22152))}; call(G.mixc2_1814, undefined, t34157, uint32_t(3)); })}; invoke(t34155, NM(282), SITE(22153), t34156, uint32_t(1)); }); }), get(L3_19439->v, NM(78), SITE(22154)), Value(0.25)}; call(G.mixc2_1814, undefined, t34154, uint32_t(3)); })}; call(G.css2_1813, undefined, t34153, uint32_t(1)); }); set(t34159, NM(25), t34158, SITE(22155)); t34158; }); });
(void)({ const Value t34160 = c2_19382->v; invoke(t34160, NM(176), SITE(22156), nullptr, uint32_t(0)); });
(void)({ Value t34163 = c2_19382->v; ({ const Value t34162 = ({ const Value t34161[] = {line8_19478->v, Value(0.8)}; call(G.css2_1813, undefined, t34161, uint32_t(2)); }); set(t34163, NM(173), t34162, SITE(22157)); t34162; }); });
(void)({ const double t34164 = 0.9; set(c2_19382->v, NM(177), Value(t34164), SITE(22158)); t34164; });
(void)({ const Value t34165 = c2_19382->v; invoke(t34165, NM(178), SITE(22159), nullptr, uint32_t(0)); });
(void)({ Value t34166 = get(b_22206, NM(77), SITE(22160)); f2240(t34166, get(b_22206, NM(75), SITE(22161)), FARS2_19512->v, Value(1.1), Value(1.0), undefined, X02_19517, X12_19518, f3_19403, dz_19395, c2_19382, along3_19600, PX_19418, PY_19419, world_19384, L3_19439, pale2_19477, smear_19483, carX_19413, s2_19405, yh_19415, H0_19412); });
}
}
(void)({ Value t34168; t34168 = ({ const Value t34169 = mo_19389->v; if (t34169.none()) goto L34167; ({ const Value t34170[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489)}; invoke(t34169, NM(428), SITE(22162), t34170, uint32_t(1)); }); }); L34167: t34168; });
if (!truthy(inTunnel_19499->v)) {
(void)({ Value t34172; t34172 = ({ const Value t34173 = get(world_19384, NM(78), SITE(22163)); const Value t34174 = get(t34173, NM(1413), SITE(22164)); if (t34174.none()) goto L34171; ({ const Value t34175[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489)}; call(t34174, t34173, t34175, uint32_t(1)); }); }); L34171: t34172; });
}
if (truthy(({ const bool t34176 = (less(white2_19433->v, Value(0.35), 1) && !truthy(inTunnel_19499->v)); !t34176 ? Value(t34176) : get(get(world_19384, NM(78), SITE(22165)), NM(1414), SITE(22166)); }))) {
(void)f2217(FARS2_19512, f3_19403, dz_19395, world_19384, white2_19433, near13_19526, blocked_19532, bridges_19527, stop2_19530, L3_19439, c2_19382, PX_19418, PY_19419, X02_19517, X12_19518, tunnels_19528, stations_19529, carX_19413, s2_19405, yh_19415, H0_19412);
}
if (truthy(({ const bool t34177 = !truthy(inTunnel_19499->v); !t34177 ? Value(t34177) : lengthOf(CASTS_19443->v, SITE(22167)); }))) {
{
(void)({ const Value t34178 = Value(function(w2414, "", 0, {Value(M7_19519), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(dX_19516), A3_19522, Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), P15_19520, Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(right_19417), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), box10_19383, Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0)}, 2)); set(ROW6_19444->v, NM(13), t34178, SITE(22168)); t34178; });
(void)f2132(lengthOf(G.Z3_1882, SITE(22169)), Value(40.0), CASTS_19443, c2_19382, ROW6_19444, L3_19439, SUN2_19441, SOFT9_19442, PX_19418, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412);
}
}
(void)f2236(inTunnel_19499, land2_19400, X02_19517, X12_19518, along3_19600, c2_19382, PX_19418, PY_19419, world_19384, frost_19472, asphalt_19602, L3_19439, ground5_19475, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412, snowy7_19471, white2_19433);
for (Walk t34179(small11_19538); t34179.next();) { Value q2_22216 = t34179.now();
if (truthy(get(q2_22216, NM(1409), SITE(22170)))) {
(void)f2189(q2_22216, rests_19386, f3_19403, dz_19395, PX_19418, PY_19419, world_19384, land2_19400, line8_19478, airy2_19480, tone3_19482, L3_19439, c2_19382, SOFT9_19442, herd_19597, time_19397, here3_19410, dust2_19598, veh_19639, turn5_19399, white2_19433, blinkOn_19599, folk3_19593, looks_19592, RG_19396, v_19392, s2_19405, frost_19472, LEAFS2_19467, stroll2_19594, st4_19385, carX_19413, yh_19415, H0_19412, keep4_19493, big3_19486, sunX_19424, view10_19420, along3_19600, inTunnel_19499, box10_19383, right_19417, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, pale2_19477, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, lives_19589, animal_19595, headlamp_19641, near13_19526, clearOf_19533, kit__19489, WX_19440, note2_19487, gone__19398, snowy7_19471, mo_19389, need3_19447, facing_19426, w_19387);
} else {
if (truthy(({ const bool t34182 = less(get(q2_22216, NM(133), SITE(22171)), Value(45.0), 1); !t34182 ? Value(t34182) : ({ const Value t34180 = get(land2_19400->v, NM(109), SITE(22172)); ({ const Value t34181[] = {get(q2_22216, NM(64), SITE(22173))}; invoke(t34180, NM(1415), SITE(22174), t34181, uint32_t(1)); }); }); }))) {
(void)f2233(q2_22216, world_19384, land2_19400, PX_19418, PY_19419, L3_19439, ground5_19475, c2_19382, frost_19472, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412, snowy7_19471, white2_19433);
}
}
}
(void)f2226(world_19384, land2_19400, X02_19517, X12_19518, rail3_19616, f3_19403, dz_19395, smear_19483, PX_19418, PY_19419, c2_19382, along3_19600, L3_19439, pale2_19477, carX_19413, s2_19405, yh_19415, H0_19412);
if (truthy(WX_19440->v)) {
(void)f2243(Value(function(w2415, "", 0, {Value(reinterpret_cast<uint64_t>(WX_19440), 0), Q__19524, Value(M7_19519), edge5_19604, back5_19605, A3_19522, N__19523, P15_19520, Value(dX_19516), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), lane3_19508, asphalt_19602, Value(reinterpret_cast<uint64_t>(stop2_19530), 0), Value(reinterpret_cast<uint64_t>(blocked_19532), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), DIRTY_19514, st4_19385, Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), world_19384, Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(ride6_19637), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0)}, 2)), inTunnel_19499, tunnels_19528, c2_19382, box10_19383, right_19417, bot_19416, X02_19517, X12_19518, PX_19418, PY_19419, world_19384, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412);
}
hot3_19620->v = Value(function(w2417, "hot3", 1, {Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(highK_19450), 0)}, 2));
(void)f2259(Value(true), X02_19517, X12_19518, world_19384, blocked_19532, land2_19400, stop2_19530, near13_19526, f3_19403, dz_19395, PX_19418, PY_19419, hot3_19620, smear_19483, mo_19389, tunnels_19528, stations_19529, st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, s2_19405, v_19392, vel_19391, k_19402, H0_19412, yh_19415, bot_19416, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, clearOf_19533, kit__19489, carX_19413, highK_19450);
for (Walk t34183(near13_19526->v); t34183.next();) { Value i_22225 = t34183.now();
if ((equal(get(i_22225, NM(56), SITE(22175)), TX(56)) && !truthy(get(i_22225, NM(119), SITE(22176))))) {
(void)f2261(i_22225, near13_19526, X02_19517, X12_19518, f3_19403, dz_19395, smear_19483, PX_19418, PY_19419, world_19384, L3_19439, glare_19456, c2_19382, thick_19458, line8_19478, mo_19389, carX_19413, s2_19405, yh_19415, H0_19412, st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, box10_19383, right_19417, land2_19400, v_19392, vel_19391, k_19402, bot_19416, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, clearOf_19533, kit__19489);
}
}
for (Walk t34184(near13_19526->v); t34184.next();) { Value i_22226 = t34184.now();
(void)f2265(i_22226, hot3_19620->v, world_19384, f3_19403, dz_19395, PX_19418, box10_19383, right_19417, L3_19439, c2_19382, near13_19526, board10_19624, st4_19385, PY_19419, line8_19478, pale2_19477, smear_19483, RG_19396, land2_19400, carX_19413, s2_19405, yh_19415, H0_19412, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, v_19392, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, clearOf_19533, kit__19489);
}
for (Walk t34185(({ double t34186 = (num(X02_19517->v) - 6.0); f523(world_19384, Value(t34186), add(X12_19518->v, Value(6.0))); })); t34185.next();) { Value i_22227 = t34185.now();
(void)f2265(i_22227, hot3_19620->v, world_19384, f3_19403, dz_19395, PX_19418, box10_19383, right_19417, L3_19439, c2_19382, near13_19526, board10_19624, st4_19385, PY_19419, line8_19478, pale2_19477, smear_19483, RG_19396, land2_19400, carX_19413, s2_19405, yh_19415, H0_19412, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, v_19392, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, clearOf_19533, kit__19489);
}
for (Walk t34187(({ const Value t34188 = world_19384; ({ const Value t34189[] = {Value((num(X02_19517->v) - 30.0)), add(X12_19518->v, Value(440.0))}; invoke(t34188, NM(421), SITE(22177), t34189, uint32_t(2)); }); })); t34187.next();) { Value e_22228 = t34187.now();
if (less(get(e_22228, NM(139), SITE(22178)), Value(0.0), 1)) {
(void)({ Value t34190 = f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); f1994(t34190, e_22228, board10_19624->v, laneTxt_19625, f2364(get(e_22228, NM(77), SITE(22179)), world_19384, land2_19400)); });
}
}
(void)({ const Value t34191 = get(world_19384, NM(1416), SITE(22180)); ({ const Value t34192[] = {made(SHAPE(391), {Value((less(get(get(land2_19400->v, NM(613), SITE(22181)), NM(951), SITE(22182)), Value(0.5), 1) && less(get(get(land2_19400->v, NM(613), SITE(22183)), NM(1418), SITE(22184)), Value(2.0), 0))), own9_19390->v, vel_19391->v, time_19397->v, len2_19401->v, get(L3_19439->v, NM(218), SITE(22185)), here3_19410->v, doy_19428->v, get(get(land2_19400->v, NM(613), SITE(22186)), NM(198), SITE(22187)), get(land2_19400->v, NM(1357), SITE(22188))})}; invoke(t34191, NM(413), SITE(22189), t34192, uint32_t(1)); }); });
Value fuel2_19629 = get(st4_19385, NM(457), SITE(22190)); T5_19630->v = ({ const Value t34193 = get(land2_19400->v, NM(613), SITE(22191)); ({ const Value t34194[] = {made(SHAPE(392), {get(st4_19385, NM(56), SITE(22192)), own9_19390->v, vel_19391->v, time_19397->v, get(L3_19439->v, NM(218), SITE(22193)), ({ const Value t34195 = get(st4_19385, NM(613), SITE(22194)); !t34195.none() ? t34195 : Value(1.0); }), get(st4_19385, NM(438), SITE(22195)), made(SHAPE(393), {G.ART_1497}), Value(less(off3_19393, Value(0.4), 1)), get(st4_19385, NM(1313), SITE(22196)), off3_19393, ({ const Value t34196 = get(st4_19385, NM(273), SITE(22197)); !truthy(t34196) ? t34196 : made(SHAPE(394), {lampK_19449->v, highK_19450->v}); }), get(st4_19385, NM(1420), SITE(22198)), len2_19401->v, get(st4_19385, NM(147), SITE(22199)), get(st4_19385, NM(1421), SITE(22200)), made(SHAPE(395), {white2_19433->v, Value((less(doy_19428->v, Value(332.0), 1) && less(doy_19428->v, Value(359.0), 0)))}), get(st4_19385, NM(579), SITE(22201)), get(st4_19385, NM(1422), SITE(22202)), get(st4_19385, NM(352), SITE(22203))})}; invoke(t34193, NM(413), SITE(22204), t34194, uint32_t(1)); }); }); out10_19631->v = get(T5_19630->v, NM(951), SITE(22205)); zMe_19632->v = Value((num(({ Value t34202 = G.D5_1881; add(t34202, Value(({ Value t34201 = ({ const Value t34197[] = {({ const Value t34198 = world_19384; ({ const Value t34199[] = {own9_19390->v}; invoke(t34198, NM(141), SITE(22206), t34199, uint32_t(1)); }); }), out10_19631->v}; call(G.oursAt_241, undefined, t34197, uint32_t(2)); }); (num(t34201) * (1.0 - num(({ const Value t34200[] = {off3_19393, Value(0.5), Value(7.0)}; call(G.ease_227, undefined, t34200, uint32_t(3)); })))); }))); })) - num(off3_19393))); me_19633->v = Value((num(f3_19403->v) / num(add(zMe_19632->v, dz_19395->v)))); Value laneZ3_19634 = Value(function(w2420, "laneZ3", 1, {world_19384}, 2));
Value stage2_19643 = ({ const Value t34203 = get(T5_19630->v, NM(198), SITE(22207)); ({ const Value t34204[] = {Value(function(w2421, "", 1, {laneZ3_19634, Value(reinterpret_cast<uint64_t>(ride6_19637), 0), world_19384, Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(mo_19389), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(need3_19447), 0), Value(reinterpret_cast<uint64_t>(bore2_19446), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19442), 0), Value(reinterpret_cast<uint64_t>(onGround_19445), 0), st4_19385, Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0), Value(reinterpret_cast<uint64_t>(eye4_19411), 0), Value(reinterpret_cast<uint64_t>(note2_19487), 0), Value(reinterpret_cast<uint64_t>(rests_19386), 0), Value(reinterpret_cast<uint64_t>(facing_19426), 0), Value(reinterpret_cast<uint64_t>(w_19387), 0)}, 2))}; invoke(t34203, NM(16), SITE(22208), t34204, uint32_t(1)); }); });
(void)({ const Value t34205 = stage2_19643; ({ const Value t34206[] = {listed({Value((num(zMe_19632->v) - 0.01)), self2_19650})}; invoke(t34205, NM(2), SITE(22209), t34206, uint32_t(1)); }); });
{
Value i_22231 = ({ Value t34208; t34208 = ({ const Value t34209 = fuel2_19629; if (t34209.none()) goto L34207; get(t34209, NM(540), SITE(22210)); }); L34207: t34208; }); Value at15_22232 = (truthy(({ const Value t34210 = i_22231; !truthy(t34210) ? t34210 : Value((std::fabs((num(get(i_22231, NM(77), SITE(22211))) - num(own9_19390->v))) < 300.0)); })) ? i_22231 : null); bool here_2_22233 = ((!!truthy(at15_22232) && less(v_19392->v, Value(0.3), 0)) && less(off3_19393, Value(9.0), 1)); Value id_22235 = get(get(world_19384, NM(78), SITE(22212)), NM(49), SITE(22213));
(void)({ const Value t34211 = get(land2_19400->v, NM(1425), SITE(22214)); ({ const Value t34212[] = {made(SHAPE(396), {own9_19390->v, vel_19391->v, get(st4_19385, NM(632), SITE(22215)), time_19397->v, fuel2_19629, len2_19401->v, off3_19393, Value(here_2_22233), made(SHAPE(395), {white2_19433->v, Value((less(doy_19428->v, Value(332.0), 1) && less(doy_19428->v, Value(359.0), 0)))})})}; invoke(t34211, NM(413), SITE(22216), t34212, uint32_t(1)); }); });
(void)({ const Value t34213 = get(land2_19400->v, NM(896), SITE(22217)); ({ const Value t34214[] = {made(SHAPE(397), {Value((num(s2_19405->v) - num(({ const Value t34218 = ({ Value t34216; t34216 = ({ const Value t34217 = at15_22232; if (t34217.none()) goto L34215; get(t34217, NM(77), SITE(22218)); }); L34215: t34216; }); truthy(t34218) ? t34218 : Value(0.0); })))), dz_19395->v, time_19397->v, v_19392->v, Value(here_2_22233), listed({Value(f2423(get(box10_19383, NM(7), SITE(22219)), s2_19405, carX_19413, dz_19395, f3_19403, at15_22232)), Value(f2423(right_19417->v, s2_19405, carX_19413, dz_19395, f3_19403, at15_22232))}), ({ const Value t34228 = at15_22232; !truthy(t34228) ? t34228 : (({ Value t34227 = ({ Value t34225; t34225 = ({ const Value t34226 = get(land2_19400->v, NM(853), SITE(22228)); if (t34226.none()) goto L34224; get(t34226, NM(77), SITE(22229)); }); L34224: t34225; }); equal(t34227, get(at15_22232, NM(77), SITE(22230))); }) ? get(land2_19400->v, NM(853), SITE(22220)) : ({ const Value t34223 = made(SHAPE(398), {get(at15_22232, NM(77), SITE(22221)), (equal(get(at15_22232, NM(56), SITE(22222)), TX(41)) ? TX(41) : TX(40)), get(at15_22232, NM(131), SITE(22223)), (equal(get(at15_22232, NM(56), SITE(22225)), TX(41)) ? get(G.WC_1260, NM(886), SITE(22224)) : ({ const Value t34219[] = {world_19384, at15_22232}; call(G.doorOf_1247, undefined, t34219, uint32_t(2)); })), (equal(get(at15_22232, NM(56), SITE(22226)), TX(41)) ? null : ({ const Value t34220[] = {world_19384, at15_22232}; call(G.roomOf_1241, undefined, t34220, uint32_t(2)); })), ({ const Value t34221[] = {id_22235, at15_22232}; call(G.roofTop_1246, undefined, t34221, uint32_t(2)); }), ({ const Value t34222[] = {id_22235, at15_22232}; call(G.reachOf_618, undefined, t34222, uint32_t(2)); })}); set(land2_19400->v, NM(853), t34223, SITE(22227)); t34223; })); }), (truthy(({ const Value t34229 = at15_22232; !truthy(t34229) ? t34229 : Value(less(off3_19393, Value(8.0), 1)); })) ? made(SHAPE(399), {Value((num(own9_19390->v) - num(get(at15_22232, NM(77), SITE(22231))))), zMe_19632->v, len2_19401->v}) : null), made(SHAPE(400), {id_22235, Value((!!truthy(at15_22232) && !!truthy(({ Value t34231; t34231 = ({ const Value t34232 = get(world_19384, NM(78), SITE(22232)); const Value t34233 = get(t34232, NM(374), SITE(22233)); if (t34233.none()) goto L34230; ({ const Value t34234[] = {world_19384, get(at15_22232, NM(77), SITE(22234))}; call(t34233, t34232, t34234, uint32_t(2)); }); }); L34230: t34231; })))), (truthy(({ const Value t34238 = ({ const Value t34235 = get(get(world_19384, NM(78), SITE(22236)), NM(374), SITE(22237)); !truthy(t34235) ? t34235 : at15_22232; }); !truthy(t34238) ? t34238 : ({ const Value t34236 = get(world_19384, NM(78), SITE(22238)); ({ const Value t34237[] = {world_19384, get(at15_22232, NM(77), SITE(22239))}; invoke(t34236, NM(374), SITE(22240), t34237, uint32_t(2)); }); }); })) ? Value(21.0) : get(here3_19410->v, NM(129), SITE(22235))), (less(get(here3_19410->v, NM(258), SITE(22242)), Value(0.1), 1) ? Value(0.0) : get(here3_19410->v, NM(128), SITE(22241))), Value((less(get(here3_19410->v, NM(258), SITE(22243)), Value(0.15), 1) ? 1.0 : 0.0)), white2_19433->v, get(L3_19439->v, NM(218), SITE(22244)), Value(Jmod(num(get(st4_19385, NM(147), SITE(22245))), 24.0)), ({ const Value t34243 = ({ const Value t34242 = ({ Value t34240; t34240 = ({ const Value t34241 = get(here3_19410->v, NM(288), SITE(22246)); if (t34241.none()) goto L34239; get(t34241, NM(927), SITE(22247)); }); L34239: t34240; }); !t34242.none() ? t34242 : get(here3_19410->v, NM(288), SITE(22248)); }); !t34243.none() ? t34243 : Value(3.0); }), ({ const Value t34244 = get(here3_19410->v, NM(1192), SITE(22249)); truthy(t34244) ? t34244 : Value(0.0); }), doy_19428->v, ({ const Value t34245 = get(st4_19385, NM(974), SITE(22250)); truthy(t34245) ? t34245 : Value(0.0); }), Value(!!truthy(get(st4_19385, NM(815), SITE(22251)))), get(L3_19439->v, NM(277), SITE(22252))})})}; invoke(t34213, NM(413), SITE(22253), t34214, uint32_t(1)); }); });
}
for (Walk t34246(stations_19529->v); t34246.next();) { Value i_22237 = t34246.now();
if (truthy(get(i_22237, NM(145), SITE(22254)))) {
{
Value q2_22238 = (truthy(({ const Value t34249 = ({ const Value t34247 = fuel2_19629; !truthy(t34247) ? t34247 : get(fuel2_19629, NM(540), SITE(22255)); }); !truthy(t34249) ? t34249 : Value((std::fabs(({ Value t34248 = get(get(fuel2_19629, NM(540), SITE(22256)), NM(77), SITE(22257)); (num(t34248) - num(get(i_22237, NM(77), SITE(22258)))); })) < 1.0)); })) ? fuel2_19629 : null);
(void)({ const Value t34250 = stage2_19643; ({ Arr* t34251 = array(3); spread(t34251, (equal(get(i_22237, NM(56), SITE(22264)), TX(41)) ? f893(f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), i_22237) : ({ Value t34256 = f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); f866(t34256, i_22237, q2_22238, (({ Value t34255 = ({ Value t34253; t34253 = ({ const Value t34254 = get(get(land2_19400->v, NM(896), SITE(22260)), NM(956), SITE(22261)); if (t34254.none()) goto L34252; get(t34254, NM(77), SITE(22262)); }); L34252: t34253; }); equal(t34255, get(i_22237, NM(77), SITE(22263))); }) ? get(land2_19400->v, NM(896), SITE(22259)) : null)); }))); spread(t34251, ({ const Value t34257 = get(land2_19400->v, NM(1425), SITE(22265)); ({ const Value t34258[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), i_22237}; invoke(t34257, NM(1384), SITE(22266), t34258, uint32_t(2)); }); })); spread(t34251, (({ Value t34264 = ({ Value t34262; t34262 = ({ const Value t34263 = get(get(land2_19400->v, NM(896), SITE(22269)), NM(956), SITE(22270)); if (t34263.none()) goto L34261; get(t34263, NM(77), SITE(22271)); }); L34261: t34262; }); equal(t34264, get(i_22237, NM(77), SITE(22272))); }) ? ({ const Value t34259 = get(land2_19400->v, NM(896), SITE(22267)); ({ const Value t34260[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489)}; invoke(t34259, NM(1384), SITE(22268), t34260, uint32_t(1)); }); }) : Value(array()))); const Value t34251r = invoke(t34250, NM(2), SITE(22273), t34251->a, uint32_t(t34251->n)); keep(t34251); t34251r; }); });
if (truthy(q2_22238)) {
{
Value p_22239 = f879(f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), i_22237, q2_22238, own9_19390->v, len2_19401->v, undefined);
if (truthy(p_22239)) {
(void)({ const Value t34265 = stage2_19643; ({ const Value t34266[] = {p_22239}; invoke(t34265, NM(2), SITE(22274), t34266, uint32_t(1)); }); });
}
}
}
}
}
}
for (Walk t34267(near13_19526->v); t34267.next();) { Value g_22240 = t34267.now();
if (((equal(get(g_22240, NM(56), SITE(22275)), TX(48)) && less(get(g_22240, NM(77), SITE(22276)), X12_19518->v, 0)) && less(get(g_22240, NM(75), SITE(22277)), X02_19517->v, 1))) {
(void)({ const Value t34268 = stage2_19643; ({ const Value t34269[] = {listed({Value(27.4), Value(function(w2424, "", 0, {world_19384, g_22240, st4_19385, Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(ride6_19637), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0)}, 2))})}; invoke(t34268, NM(2), SITE(22278), t34269, uint32_t(1)); }); });
}
}
(void)({ const Value t34270 = stage2_19643; ({ Arr* t34271 = array(2); spread(t34271, ({ const Value t34272 = get(world_19384, NM(1416), SITE(22279)); ({ const Value t34273[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489)}; invoke(t34272, NM(1384), SITE(22280), t34273, uint32_t(1)); }); })); spread(t34271, f41(f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489))); const Value t34271r = invoke(t34270, NM(2), SITE(22281), t34271->a, uint32_t(t34271->n)); keep(t34271); t34271r; }); });
if (truthy(get(get(world_19384, NM(78), SITE(22282)), NM(1384), SITE(22283)))) {
(void)({ const Value t34274 = stage2_19643; ({ Arr* t34275 = array(1); spread(t34275, ({ const Value t34276 = get(world_19384, NM(78), SITE(22284)); ({ const Value t34277[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489)}; invoke(t34276, NM(1384), SITE(22285), t34277, uint32_t(1)); }); })); const Value t34275r = invoke(t34274, NM(2), SITE(22286), t34275->a, uint32_t(t34275->n)); keep(t34275); t34275r; }); });
}
if (truthy(WX_19440->v)) {
(void)({ const Value t34278 = stage2_19643; ({ Arr* t34279 = array(1); spread(t34279, ({ const Value t34280 = WX_19440->v; ({ const Value t34281[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), made(SHAPE(401), {get(T5_19630->v, NM(198), SITE(22287)), laneZ3_19634, f2318(own9_19390->v, zMe_19632->v, carX_19413, s2_19405, f3_19403, dz_19395), me_19633->v, zMe_19632->v, len2_19401->v, lamps3_19452->v})}; invoke(t34280, NM(1384), SITE(22288), t34281, uint32_t(2)); }); })); const Value t34279r = invoke(t34278, NM(2), SITE(22289), t34279->a, uint32_t(t34279->n)); keep(t34279); t34279r; }); });
}
(void)({ const Value t34282 = stage2_19643; ({ Arr* t34283 = array(1); spread(t34283, f1989(f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), time_19397->v)); const Value t34283r = invoke(t34282, NM(2), SITE(22290), t34283->a, uint32_t(t34283->n)); keep(t34283); t34283r; }); });
{
Value d_22241 = ({ const Value t34284[] = {world_19384}; call(G.dustOf_1789, undefined, t34284, uint32_t(1)); });
(void)({ const Value t34285 = d_22241; ({ const Value t34286[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), T5_19630->v, made(SHAPE(402), {own9_19390->v, vel_19391->v, zMe_19632->v, len2_19401->v, Value(less(off3_19393, Value(0.4), 1)), white2_19433->v, ({ const Value t34287 = get(st4_19385, NM(141), SITE(22291)); truthy(t34287) ? t34287 : Value(0.0); })})}; invoke(t34285, NM(413), SITE(22292), t34286, uint32_t(3)); }); });
(void)({ const Value t34288 = stage2_19643; ({ Arr* t34289 = array(1); spread(t34289, ({ const Value t34290 = d_22241; ({ const Value t34291[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489)}; invoke(t34290, NM(1384), SITE(22293), t34291, uint32_t(1)); }); })); const Value t34289r = invoke(t34288, NM(2), SITE(22294), t34289->a, uint32_t(t34289->n)); keep(t34289); t34289r; }); });
}
(void)({ const Value t34292 = stage2_19643; ({ const Value t34293[] = {Value(function(w2425, "", 2, {}, 2))}; invoke(t34292, NM(67), SITE(22295), t34293, uint32_t(1)); }); });
carY_19644->v = Value(f2319(get(here3_19410->v, NM(40), SITE(22296)), zMe_19632->v, yh_19415, H0_19412, f3_19403, dz_19395)); myX_19645->v = f2318(own9_19390->v, zMe_19632->v, carX_19413, s2_19405, f3_19403, dz_19395); pitch_19646->v = Value(std::atan((({ Value t34298 = ({ const Value t34294 = world_19384; ({ const Value t34295[] = {add(own9_19390->v, Value(1.3))}; invoke(t34294, NM(40), SITE(22297), t34295, uint32_t(1)); }); }); (num(t34298) - num(({ const Value t34296 = world_19384; ({ const Value t34297[] = {Value((num(own9_19390->v) - 1.3))}; invoke(t34296, NM(40), SITE(22298), t34297, uint32_t(1)); }); }))); }) / 2.6)));
(void)f24(world_19384, own9_19390->v);
Value tones_19647 = Value(object()); double kin3_19648 = f25(world_19384, own9_19390->v); mine5_19649->v = made(SHAPE(403), {Value(function(w2426, "tone", 1, {Value(kin3_19648), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), tones_19647, Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), st4_19385, Value(reinterpret_cast<uint64_t>(here3_19410), 0)}, 2)), f2279(own9_19390->v, myX_19645->v, off3_19393, world_19384, L3_19439, facing_19426, sunX_19424, w_19387, near13_19526), ({ const Value t34299[] = {({ const Value t34300[] = {({ const Value t34301[] = {({ const Value t34302[] = {get(G.C_30, NM(37), SITE(22299))}; call(G.hex3_1812, undefined, t34302, uint32_t(1)); }), get(L3_19439->v, NM(246), SITE(22300)), Value((0.38 * num(get(L3_19439->v, NM(221), SITE(22301)))))}; call(G.mixc2_1814, undefined, t34301, uint32_t(3)); }), ({ const Value t34303[] = {get(L3_19439->v, NM(78), SITE(22302)), G.BLACK7_1892, Value(0.2)}; call(G.mixc2_1814, undefined, t34303, uint32_t(3)); }), Value((0.6 * num(get(L3_19439->v, NM(218), SITE(22303)))))}; call(G.mixc2_1814, undefined, t34300, uint32_t(3)); })}; call(G.hexOf2_1875, undefined, t34299, uint32_t(1)); })});
if (truthy(get(st4_19385, NM(1429), SITE(22304)))) {
(void)({ const Value t34304 = st4_19385; ({ const Value t34305[] = {c2_19382->v, Value(function(w2427, "", 2, {Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), world_19384, Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0)}, 2)), Value(function(w2428, "", 1, {Value(reinterpret_cast<uint64_t>(mine5_19649), 0)}, 2)), right_19417->v}; invoke(t34304, NM(1429), SITE(22305), t34305, uint32_t(4)); }); });
}
for (Walk t34306(stage2_19643); t34306.next();) { Value p_22248 = t34306.now();
(void)({ const Value t34307 = p_22248; const Value t34308 = element(t34307, Value(1.0)); call(t34308, t34307, nullptr, uint32_t(0)); });
}
for (Walk t34309(get(T5_19630->v, NM(198), SITE(22306))); t34309.next();) { Value o_22249 = t34309.now();
if (truthy(({ const Value t34313 = ({ const Value t34312 = ({ const Value t34311 = ({ const bool t34310 = less(get(o_22249, NM(139), SITE(22307)), Value(0.0), 0); !t34310 ? Value(t34310) : get(o_22249, NM(601), SITE(22308)); }); !truthy(t34311) ? t34311 : get(o_22249, NM(1430), SITE(22309)); }); !truthy(t34312) ? t34312 : Value(less(get(o_22249, NM(77), SITE(22310)), own9_19390->v, 1)); }); !truthy(t34313) ? t34313 : Value((Jmod((num(time_19397->v) * 5.0), 1.0) < 0.5)); }))) {
{
Value z_22250 = f2420(o_22249, world_19384); Value x_22251 = f2318(get(o_22249, NM(77), SITE(22311)), z_22250, carX_19413, s2_19405, f3_19403, dz_19395); double d_22252 = (num(get(o_22249, NM(77), SITE(22312))) - num(own9_19390->v));
if ((less(x_22251, Value((num(right_19417->v) - 6.0)), 0) || (d_22252 > 240.0))) {
continue;
}
(void)({ Value t34319 = f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); double t34320 = (num(right_19417->v) - 3.0); double t34321 = (f2319(({ const Value t34314 = world_19384; ({ const Value t34315[] = {get(o_22249, NM(77), SITE(22313))}; invoke(t34314, NM(40), SITE(22314), t34315, uint32_t(1)); }); }), z_22250, yh_19415, H0_19412, f3_19403, dz_19395) - 6.0); double t34322 = (34.0 - (10.0 * num(({ const Value t34316[] = {Value((d_22252 / 240.0))}; call(G.clamp4_224, undefined, t34316, uint32_t(1)); })))); Value t34323 = G.LAMP4_1891; f2026(t34319, Value(t34320), t34321, t34322, t34323, ({ double t34318 = (0.75 - (0.4 * num(({ const Value t34317[] = {Value((d_22252 / 240.0))}; call(G.clamp4_224, undefined, t34317, uint32_t(1)); })))); (t34318 * (0.55 + (0.45 * num(get(L3_19439->v, NM(218), SITE(22315)))))); })); });
}
}
}
if (!truthy(inTunnel_19499->v)) {
{
Value l_22253 = Value(array());
{ Value X_22254 = X02_19517->v;
for (; less(lengthOf(l_22253, SITE(22316)), Value(4.0), 0); ) {
{
Value q2_22255 = ({ const Value t34325 = world_19384; ({ const Value t34326[] = {X_22254}; invoke(t34325, NM(112), SITE(22317), t34326, uint32_t(1)); }); });
(void)({ const Value t34327 = l_22253; ({ const Value t34328[] = {q2_22255}; invoke(t34327, NM(2), SITE(22318), t34328, uint32_t(1)); }); });
if ((less(get(q2_22255, NM(75), SITE(22319)), X12_19518->v, 3) || ({ Value t34329 = get(q2_22255, NM(75), SITE(22320)); less(t34329, X_22254, 2); }))) {
break;
}
(void)(X_22254 = add(get(q2_22255, NM(75), SITE(22321)), Value(0.01)));
}
} }
if (less(lengthOf(l_22253, SITE(22322)), Value(2.0), 0)) {
(void)f2301(get(({ const Value t34330 = world_19384; ({ const Value t34331[] = {s2_19405->v, Value(12.0)}; invoke(t34330, NM(53), SITE(22323), t34331, uint32_t(2)); }); }), NM(393), SITE(22324)), world_19384, V4_19521, X02_19517, dX_19516, M7_19519, bridges_19527, tunnels_19528, near13_19526, smear_19483, RG_19396, stop2_19530, s2_19405, off3_19393, bare6_19430, frost_19472, L3_19439, dry6_19473, now4_19464, ground5_19475, carX_19413, box10_19383, dz_19395, f3_19403, right_19417, bot_19416, yh_19415, PY_19419, c2_19382, PX_19418, N__19523, edge5_19604, back5_19605, P15_19520, line8_19478, eye4_19411, time_19397, here3_19410, pale2_19477, white2_19433, autumn2_19429, rock3_19476, LEAFS2_19467, stations_19529, doy_19428, snowy7_19471, H0_19412, tone3_19482, airy2_19480, st4_19385, rested_19587, X12_19518, glare_19456, land2_19400, sunEl_19422, rests_19386, SOFT9_19442, herd_19597, dust2_19598, veh_19639, turn5_19399, blinkOn_19599, folk3_19593, looks_19592, v_19392, stroll2_19594, keep4_19493, big3_19486, sunX_19424, view10_19420, along3_19600, inTunnel_19499, vel_19391, k_19402, here__19437, sky2_19421, lamps3_19452, lampK_19449, thick_19458, win3_19461, hour_19457, dew_19485, snow2_19431, ra_19434, rb_19435, rt_19436, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, ride6_19637, lives_19589, animal_19595, headlamp_19641, clearOf_19533, kit__19489, WX_19440, note2_19487, gone__19398, mo_19389, need3_19447, facing_19426, w_19387);
} else {
for (Walk t34332(l_22253); t34332.next();) { Value q2_22256 = t34332.now();
{
double zb_22257 = (Jmax(3.0, ({ double t34333 = (4.6 * num(f3_19403->v)); (t34333 / Jmax(1.0, (num(bot_19416->v) - num(yh_19415->v)))); })) - num(dz_19395->v)); Value zt_22258 = add(f2363(s2_19405->v, world_19384), Value(1.0)); Value a2_22260 = (equal(q2_22256, element(l_22253, 0.0)) ? Value((num(X02_19517->v) - 99.0)) : get(q2_22256, NM(123), SITE(22325))); Value b_22261 = (equal(q2_22256, element(l_22253, (num(lengthOf(l_22253, SITE(22327))) - 1.0))) ? add(X12_19518->v, Value(99.0)) : get(q2_22256, NM(75), SITE(22326)));
if (((({ Value t34334 = f2429(b_22261, zt_22258, PX_19418, box10_19383, right_19417, carX_19413, s2_19405, f3_19403, dz_19395); less(t34334, get(box10_19383, NM(7), SITE(22328)), 2); }) && ({ Value t34335 = f2429(b_22261, Value(zb_22257), PX_19418, box10_19383, right_19417, carX_19413, s2_19405, f3_19403, dz_19395); less(t34335, get(box10_19383, NM(7), SITE(22329)), 2); })) || (less(f2429(a2_22260, zt_22258, PX_19418, box10_19383, right_19417, carX_19413, s2_19405, f3_19403, dz_19395), right_19417->v, 3) && less(f2429(a2_22260, Value(zb_22257), PX_19418, box10_19383, right_19417, carX_19413, s2_19405, f3_19403, dz_19395), right_19417->v, 3)))) {
continue;
}
(void)({ const Value t34336 = c2_19382->v; invoke(t34336, NM(31), SITE(22330), nullptr, uint32_t(0)); });
(void)({ const Value t34337 = c2_19382->v; invoke(t34337, NM(174), SITE(22331), nullptr, uint32_t(0)); });
(void)({ const Value t34338 = c2_19382->v; ({ const Value t34339[] = {f2429(a2_22260, zt_22258, PX_19418, box10_19383, right_19417, carX_19413, s2_19405, f3_19403, dz_19395), get(box10_19383, NM(8), SITE(22332))}; invoke(t34338, NM(181), SITE(22333), t34339, uint32_t(2)); }); });
(void)({ const Value t34340 = c2_19382->v; ({ const Value t34341[] = {f2429(b_22261, zt_22258, PX_19418, box10_19383, right_19417, carX_19413, s2_19405, f3_19403, dz_19395), get(box10_19383, NM(8), SITE(22334))}; invoke(t34340, NM(180), SITE(22335), t34341, uint32_t(2)); }); });
(void)({ const Value t34342 = c2_19382->v; ({ const Value t34343[] = {f2429(b_22261, zt_22258, PX_19418, box10_19383, right_19417, carX_19413, s2_19405, f3_19403, dz_19395), Value((f2319(({ const Value t34344 = world_19384; ({ const Value t34345[] = {s2_19405->v}; invoke(t34344, NM(40), SITE(22336), t34345, uint32_t(1)); }); }), zt_22258, yh_19415, H0_19412, f3_19403, dz_19395) - 14.0))}; invoke(t34342, NM(180), SITE(22337), t34343, uint32_t(2)); }); });
(void)({ const Value t34346 = c2_19382->v; ({ const Value t34347[] = {f2429(b_22261, Value(zb_22257), PX_19418, box10_19383, right_19417, carX_19413, s2_19405, f3_19403, dz_19395), add(bot_19416->v, Value(2.0))}; invoke(t34346, NM(180), SITE(22338), t34347, uint32_t(2)); }); });
(void)({ const Value t34348 = c2_19382->v; ({ const Value t34349[] = {f2429(a2_22260, Value(zb_22257), PX_19418, box10_19383, right_19417, carX_19413, s2_19405, f3_19403, dz_19395), add(bot_19416->v, Value(2.0))}; invoke(t34348, NM(180), SITE(22339), t34349, uint32_t(2)); }); });
(void)({ const Value t34350 = c2_19382->v; ({ const Value t34351[] = {f2429(a2_22260, zt_22258, PX_19418, box10_19383, right_19417, carX_19413, s2_19405, f3_19403, dz_19395), Value((f2319(({ const Value t34352 = world_19384; ({ const Value t34353[] = {s2_19405->v}; invoke(t34352, NM(40), SITE(22340), t34353, uint32_t(1)); }); }), zt_22258, yh_19415, H0_19412, f3_19403, dz_19395) - 14.0))}; invoke(t34350, NM(180), SITE(22341), t34351, uint32_t(2)); }); });
(void)({ const Value t34354 = c2_19382->v; invoke(t34354, NM(179), SITE(22342), nullptr, uint32_t(0)); });
(void)({ const Value t34355 = c2_19382->v; invoke(t34355, NM(305), SITE(22343), nullptr, uint32_t(0)); });
(void)f2301(get(q2_22256, NM(114), SITE(22344)), world_19384, V4_19521, X02_19517, dX_19516, M7_19519, bridges_19527, tunnels_19528, near13_19526, smear_19483, RG_19396, stop2_19530, s2_19405, off3_19393, bare6_19430, frost_19472, L3_19439, dry6_19473, now4_19464, ground5_19475, carX_19413, box10_19383, dz_19395, f3_19403, right_19417, bot_19416, yh_19415, PY_19419, c2_19382, PX_19418, N__19523, edge5_19604, back5_19605, P15_19520, line8_19478, eye4_19411, time_19397, here3_19410, pale2_19477, white2_19433, autumn2_19429, rock3_19476, LEAFS2_19467, stations_19529, doy_19428, snowy7_19471, H0_19412, tone3_19482, airy2_19480, st4_19385, rested_19587, X12_19518, glare_19456, land2_19400, sunEl_19422, rests_19386, SOFT9_19442, herd_19597, dust2_19598, veh_19639, turn5_19399, blinkOn_19599, folk3_19593, looks_19592, v_19392, stroll2_19594, keep4_19493, big3_19486, sunX_19424, view10_19420, along3_19600, inTunnel_19499, vel_19391, k_19402, here__19437, sky2_19421, lamps3_19452, lampK_19449, thick_19458, win3_19461, hour_19457, dew_19485, snow2_19431, ra_19434, rb_19435, rt_19436, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, ride6_19637, lives_19589, animal_19595, headlamp_19641, clearOf_19533, kit__19489, WX_19440, note2_19487, gone__19398, mo_19389, need3_19447, facing_19426, w_19387);
(void)({ const Value t34356 = c2_19382->v; invoke(t34356, NM(38), SITE(22345), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f2259(Value(false), X02_19517, X12_19518, world_19384, blocked_19532, land2_19400, stop2_19530, near13_19526, f3_19403, dz_19395, PX_19418, PY_19419, hot3_19620, smear_19483, mo_19389, tunnels_19528, stations_19529, st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, s2_19405, v_19392, vel_19391, k_19402, H0_19412, yh_19415, bot_19416, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, clearOf_19533, kit__19489, carX_19413, highK_19450);
if (truthy(mo_19389->v)) {
{
(void)({ const Value t34357 = mo_19389->v; ({ const Value t34358[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489)}; invoke(t34357, NM(212), SITE(22346), t34358, uint32_t(1)); }); });
(void)({ const Value t34359 = mo_19389->v; ({ const Value t34360[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489)}; invoke(t34359, NM(655), SITE(22347), t34360, uint32_t(1)); }); });
}
}
Value pools5_19653 = Value(array());
if (less(glare_19456->v, Value(0.015), 1)) {
{
double far__22309 = ({ double t34361 = (1.0 - (0.75 * num(get(L3_19439->v, NM(1175), SITE(22348))))); (t34361 * (1.0 - (0.5 * num(white2_19433->v)))); });
if (truthy(lamps3_19452->v)) {
(void)({ Value t34365 = add(own9_19390->v, Value((num(len2_19401->v) * 0.47))); double t34366 = (((({ double t34363 = (less(off3_19393, Value(2.0), 1) ? 0.4 : 1.0); (t34363 * num(({ const Value t34362[] = {Value(4.4), Value(2.6), f2323(TX(56), RG_19396, ra_19434, rt_19436, rb_19435)}; call(G.mix3_225, undefined, t34362, uint32_t(3)); }))); }) * num(glare_19456->v)) * Jmax(num(lampK_19449->v), num(highK_19450->v))) * far__22309); Value t34367 = ({ const Value t34364[] = {Value(80.0), Value(150.0), highK_19450->v}; call(G.mix3_225, undefined, t34364, uint32_t(3)); }); f2430(t34365, zMe_19632->v, Value(1.0), t34366, t34367, highK_19450->v, (less(len2_19401->v, Value(2.6), 0) ? 0.0 : 0.55), dz_19395, f3_19403, PX_19418, PY_19419, world_19384, right_19417, box10_19383, pools5_19653, c2_19382, yh_19415, white2_19433, L3_19439, carX_19413, RG_19396, here3_19410, edge5_19604, A3_19522, back5_19605, N__19523, bot_19416, s2_19405, H0_19412, ra_19434, rt_19436, rb_19435, M7_19519, X02_19517, dX_19516, P15_19520); });
}
double n3_22310 = 0.0;
for (Walk t34368(get(T5_19630->v, NM(198), SITE(22349))); t34368.next();) { Value o_22311 = t34368.now();
if ((((n3_22310 < 5.0) && (std::fabs((num(get(o_22311, NM(77), SITE(22350))) - num(s2_19405->v))) < 200.0)) && !(f2328(o_22311) || (less(get(o_22311, NM(147), SITE(22351)), Value(2.0), 1) && !truthy(get(o_22311, NM(955), SITE(22352))))))) {
{
(n3_22310 = (n3_22310 + 1.0));
double b_22312 = ({ Value t34374 = f2329(o_22311, L3_19439, world_19384, need3_19447); (num(t34374) * num((equal(({ Value t34372; t34372 = ({ const Value t34373 = stop2_19530->v; if (t34373.none()) goto L34371; get(t34373, NM(56), SITE(22355)); }); L34371: t34372; }), TX(40)) ? ({ const Value t34369[] = {Value(std::fabs(({ double t34370 = (num(get(o_22311, NM(77), SITE(22353))) - 10.0); (t34370 - num(get(stop2_19530->v, NM(77), SITE(22354)))); }))), Value(18.0), Value(34.0)}; call(G.ease_227, undefined, t34369, uint32_t(3)); }) : Value(1.0)))); });
if ((b_22312 > 0.02)) {
(void)({ Value t34377 = ({ Value t34376 = get(o_22311, NM(77), SITE(22356)); add(t34376, Value((({ Value t34375 = get(o_22311, NM(139), SITE(22357)); (num(t34375) * num(get(o_22311, NM(58), SITE(22358)))); }) * 0.47))); }); Value t34378 = f2420(o_22311, world_19384); Value t34379 = get(o_22311, NM(139), SITE(22359)); double t34380 = (((3.6 * num(glare_19456->v)) * b_22312) * far__22309); f2430(t34377, t34378, t34379, t34380, Value(80.0), Value(0.0), (less(get(o_22311, NM(58), SITE(22360)), Value(2.6), 0) ? 0.0 : 0.55), dz_19395, f3_19403, PX_19418, PY_19419, world_19384, right_19417, box10_19383, pools5_19653, c2_19382, yh_19415, white2_19433, L3_19439, carX_19413, RG_19396, here3_19410, edge5_19604, A3_19522, back5_19605, N__19523, bot_19416, s2_19405, H0_19412, ra_19434, rt_19436, rb_19435, M7_19519, X02_19517, dX_19516, P15_19520); });
}
}
}
}
}
}
if (truthy(WX_19440->v)) {
(void)f2243(Value(function(w2437, "", 0, {Value(reinterpret_cast<uint64_t>(WX_19440), 0), Value(reinterpret_cast<uint64_t>(myX_19645), 0), Value(reinterpret_cast<uint64_t>(carY_19644), 0), Value(reinterpret_cast<uint64_t>(me_19633), 0), Value(reinterpret_cast<uint64_t>(zMe_19632), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), laneZ3_19634, Value(reinterpret_cast<uint64_t>(T5_19630), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(highK_19450), 0), st4_19385, Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), world_19384, Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(ride6_19637), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0)}, 2)), inTunnel_19499, tunnels_19528, c2_19382, box10_19383, right_19417, bot_19416, X02_19517, X12_19518, PX_19418, PY_19419, world_19384, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412);
} else {
if (less(get(here3_19410->v, NM(128), SITE(22361)), Value(0.02), 1)) {
{
double n3_22313 = Jround((((70.0 * num(get(here3_19410->v, NM(128), SITE(22362)))) * num(w_19387->v)) / 440.0)); double fall3_22314 = (truthy(get(here3_19410->v, NM(258), SITE(22363))) ? 1.4 : 6.5); Value rel_22315 = add(vel_19391->v, get(here3_19410->v, NM(288), SITE(22364))); double a2_22316 = (truthy(get(here3_19410->v, NM(258), SITE(22365))) ? 0.5 : 0.3);
(void)({ Value t34386 = c2_19382->v; ({ const Value t34385 = ({ Value t34384 = c2_19382->v; ({ const Value t34383 = ({ const Value t34381[] = {({ const Value t34382[] = {get(L3_19439->v, NM(48), SITE(22366)), G.WHITE9_1889, Value((truthy(get(here3_19410->v, NM(258), SITE(22367))) ? 0.7 : 0.35))}; call(G.mixc2_1814, undefined, t34382, uint32_t(3)); }), Value(a2_22316)}; call(G.css2_1813, undefined, t34381, uint32_t(2)); }); set(t34384, NM(173), t34383, SITE(22368)); t34383; }); }); set(t34386, NM(25), t34385, SITE(22369)); t34385; }); });
(void)({ Value t34388 = c2_19382->v; ({ const double t34387 = (truthy(get(here3_19410->v, NM(258), SITE(22370))) ? 1.3 : 0.8); set(t34388, NM(177), Value(t34387), SITE(22371)); t34387; }); });
(void)({ const Value t34389 = c2_19382->v; invoke(t34389, NM(174), SITE(22372), nullptr, uint32_t(0)); });
double expo_22317 = (truthy(get(here3_19410->v, NM(258), SITE(22373))) ? 0.012 : 0.028);
{ double i_22318 = 0.0;
for (; (i_22318 < n3_22313); (i_22318 = (i_22318 + 1.0))) {
{
double z_22319 = (14.0 + (70.0 * num(({ const Value t34391[] = {Value(12.0), Value(i_22318)}; call(G.hash_228, undefined, t34391, uint32_t(2)); })))); double m3_22320 = (num(f3_19403->v) / num(add(Value(z_22319), dz_19395->v))); double W9_22321 = ((num(w_19387->v) / m3_22320) + 6.0); double HH2_22322 = ((num(h4_19388) / m3_22320) + 4.0); double px3_22323 = Jmod((Jmod(({ double t34393 = (num(({ const Value t34392[] = {Value(13.0), Value(i_22318)}; call(G.hash_228, undefined, t34392, uint32_t(2)); })) * W9_22321); (t34393 - num(add(s2_19405->v, f2317(TX(1061), get(here3_19410->v, NM(288), SITE(22374)), gone__19398)))); }), W9_22321) + W9_22321), W9_22321); double py2_22324 = Jmod((Jmod(({ double t34397 = ({ double t34395 = (num(({ const Value t34394[] = {Value(14.0), Value(i_22318)}; call(G.hash_228, undefined, t34394, uint32_t(2)); })) * HH2_22322); (t34395 + (num(time_19397->v) * fall3_22314)); }); (t34397 + (truthy(get(here3_19410->v, NM(258), SITE(22375))) ? (std::sin(({ double t34396 = (num(time_19397->v) * 0.9); (t34396 + i_22318); })) * 0.4) : 0.0)); }), HH2_22322) + HH2_22322), HH2_22322); double x_22325 = (num(add(get(box10_19383, NM(7), SITE(22376)), Value((px3_22323 * m3_22320)))) - (3.0 * m3_22320)); double y_22326 = (num(add(get(box10_19383, NM(8), SITE(22377)), Value((py2_22324 * m3_22320)))) - (2.0 * m3_22320)); Value lx2_22327 = ({ const Value t34398[] = {Value(((num(rel_22315) * expo_22317) * m3_22320)), Value((-60.0)), Value(60.0)}; call(G.clamp4_224, undefined, t34398, uint32_t(3)); }); double ly2_22328 = Jmax(1.0, ((fall3_22314 * expo_22317) * m3_22320));
(void)({ const Value t34399 = c2_19382->v; ({ const Value t34400[] = {Value(x_22325), Value(y_22326)}; invoke(t34399, NM(181), SITE(22378), t34400, uint32_t(2)); }); });
(void)({ const Value t34401 = c2_19382->v; ({ const Value t34402[] = {add(Value(x_22325), lx2_22327), Value((y_22326 - ly2_22328))}; invoke(t34401, NM(180), SITE(22379), t34402, uint32_t(2)); }); });
}
} }
(void)({ const Value t34403 = c2_19382->v; invoke(t34403, NM(178), SITE(22380), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(get(world_19384, NM(78), SITE(22381)), NM(862), SITE(22382)))) {
(void)({ const Value t34404 = get(world_19384, NM(78), SITE(22383)); ({ const Value t34405[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489)}; invoke(t34404, NM(862), SITE(22384), t34405, uint32_t(1)); }); });
}
(void)({ Value t34410 = f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); f2030(t34410, (({ double t34409 = ({ Value t34408 = ({ const Value t34406 = get(land2_19400->v, NM(832), SITE(22385)); ({ const Value t34407[] = {Value(f25(world_19384, own9_19390->v)), own9_19390->v, time_19397->v}; invoke(t34406, NM(413), SITE(22386), t34407, uint32_t(3)); }); }); (num(t34408) * num(get(L3_19439->v, NM(278), SITE(22387)))); }); (t34409 * (1.0 - (0.3 * num(get(here3_19410->v, NM(201), SITE(22388)))))); }) * 0.6)); });
(void)f171();
(void)({ const Value t34411 = c2_19382->v; invoke(t34411, NM(38), SITE(22389), nullptr, uint32_t(0)); });
return made(SHAPE(404), {place9_19406, white2_19433->v, myX_19645->v, carY_19644->v, me_19633->v, out10_19631->v, get(mine5_19649->v, NM(219), SITE(22390)), L3_19439->v, Value(Jmax(num(lampK_19449->v), num(highK_19450->v))), Value(auto3_19448), get(mine5_19649->v, NM(299), SITE(22391)), get(mine5_19649->v, NM(254), SITE(22392))});
}
Value w2036(const Call& c) { (void)c;  return Value(f2036(c[0], c[1], c[2], c[3])); }
// function 59961
Value w2214(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21074 = c[0]; Value i_21075 = c[1]; 
return ({ const Value t38098 = c2_19382->v; const Value t38099 = element(t38098, (truthy(i_21075) ? TX(106) : TX(107))); ({ const Value t38100[] = {element(p_21074, 0.0), Value(({ Value t38101 = element(p_21074, 1.0); (num(t38101) - num(element(p_21074, 2.0))); }))}; call(t38099, t38098, t38100, uint32_t(2)); }); });
}
// dim15 60939
Value f2283(Value q2_21527, double kin4_21512, Box* tone3_19482, Value z_21508, Box* L3_19439, Value o_21507, Box* ground5_19475, Box* airy2_19480, Value st4_19385, Box* here3_19410) { Globals& G = *now_; 
Value p_21528 = ({ const Value t39282[] = {({ const Value t39283[] = {Value(kin4_21512), ({ Value t39287 = (less(z_21508, Value(52.0), 1) ? z_21508 : Value(0.0)); f2339(t39287, ({ const Value t39284 = L3_19439->v; ({ const Value t39285[] = {({ const Value t39286[] = {q2_21527}; call(G.hex3_1812, undefined, t39286, uint32_t(1)); })}; invoke(t39284, NM(282), SITE(25163), t39285, uint32_t(1)); }); }), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410); }), ({ const Value t39288[] = {q2_21527}; call(G.hex3_1812, undefined, t39288, uint32_t(1)); })}; call(G.den_294, undefined, t39283, uint32_t(3)); }), G.BLACK7_1892, Value((less(z_21508, Value(52.0), 1) ? 0.15 : (truthy(get(o_21507, NM(1486), SITE(25164))) ? 0.1 : 0.24)))}; call(G.mixc2_1814, undefined, t39282, uint32_t(3)); });
return (truthy(({ const Value t39293 = get(o_21507, NM(329), SITE(25167)); !truthy(t39293) ? t39293 : Value(less(get(L3_19439->v, NM(218), SITE(25168)), Value(0.01), 1)); })) ? ({ const Value t39289[] = {p_21528, ({ const Value t39290[] = {({ const Value t39291[] = {q2_21527}; call(G.hex3_1812, undefined, t39291, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_1234, undefined, t39290, uint32_t(2)); }), Value(({ double t39292 = (0.75 * num(get(o_21507, NM(329), SITE(25165)))); (t39292 * num(get(L3_19439->v, NM(218), SITE(25166)))); }))}; call(G.mixc2_1814, undefined, t39289, uint32_t(3)); }) : p_21528);
}
// function 60971
Value w2289(const Call& c) { (void)c;     Value v2_21543 = c[0]; 
return Value(double(i32(num(v2_21543)) | i32(0.0)));
}
// function 57157
Value w2320(const Call& c) { Globals& G = *now_; (void)c;     Value d_21814 = c[0]; 
return Value((num(d_21814) - ({ double t39937 = G.TAU34_1876; (t39937 * Jround((num(d_21814) / G.TAU34_1876))); })));
}
// function 61695
Value w2463(const Call& c) { (void)c;   const Value m4_22461 = c.fn->held_()[0]; const double half5_22458 = num(c.fn->held_()[1]);  Value q2_22462 = c[0]; 
return Value((std::fabs((num(q2_22462) - num(m4_22461))) < (half5_22458 + 9.0)));
}
// outline3 64774
Value f2508(Value c2_22665, Value Q4_22678, Value o_22664, Value y_22661) { 
(void)({ const Value t41423 = c2_22665; invoke(t41423, NM(174), SITE(26568), nullptr, uint32_t(0)); });
(void)({ const Value t41424 = Q4_22678; ({ const Value t41425[] = {Value(function(w2509, "", 2, {c2_22665}, 2))}; invoke(t41424, NM(21), SITE(26569), t41425, uint32_t(1)); }); });
(void)({ const Value t41426 = c2_22665; ({ const Value t41427[] = {({ Value t41431 = element(({ const Value t41428 = Q4_22678; ({ const Value t41429[] = {Value((-1.0))}; invoke(t41428, NM(53), SITE(26570), t41429, uint32_t(1)); }); }), 0.0); add(t41431, ({ const Value t41430 = get(o_22664, NM(1146), SITE(26571)); truthy(t41430) ? t41430 : Value(0.0); })); }), ({ Value t41433 = add(y_22661, Value(5.0)); add(t41433, ({ const Value t41432 = get(o_22664, NM(1146), SITE(26572)); truthy(t41432) ? t41432 : Value(0.0); })); })}; invoke(t41426, NM(180), SITE(26573), t41427, uint32_t(2)); }); });
(void)({ const Value t41434 = c2_22665; ({ const Value t41435[] = {Value(({ Value t41437 = element(element(Q4_22678, 0.0), 0.0); (num(t41437) - num(({ const Value t41436 = get(o_22664, NM(1146), SITE(26574)); truthy(t41436) ? t41436 : Value(0.0); }))); })), ({ Value t41439 = add(y_22661, Value(5.0)); add(t41439, ({ const Value t41438 = get(o_22664, NM(1146), SITE(26575)); truthy(t41438) ? t41438 : Value(0.0); })); })}; invoke(t41434, NM(180), SITE(26576), t41435, uint32_t(2)); }); });
(void)({ const Value t41440 = c2_22665; invoke(t41440, NM(179), SITE(26577), nullptr, uint32_t(0)); });
return undefined;
}
// footAt2 64891
Value f2515(Value i_22777, Value i0_22752, Value feet4_22768, Value Rw_22767, Value K_22749, Value n3_22750, Value z_22751) { Globals& G = *now_; 
double u_22778 = (num(add(i0_22752, i_22777)) / 32.0); double b_22779 = std::floor(u_22778);
return ({ const Value t41577[] = {f2514(b_22779, feet4_22768, Rw_22767, K_22749, n3_22750, z_22751), f2514((b_22779 + 1.0), feet4_22768, Rw_22767, K_22749, n3_22750, z_22751), Value((u_22778 - b_22779))}; call(G.mix3_225, undefined, t41577, uint32_t(3)); });
}
// function 71613
Value w2667(const Call& c) { (void)c;     Value a2_23850 = c[0]; Value b_23851 = c[1]; 
return Value(({ Value t43860 = lengthOf(b_23851, SITE(27987)); (num(t43860) - num(lengthOf(a2_23850, SITE(27988)))); }));
}
// r 74680
Value f2769(Value n3_24594, double i_24581) { Globals& G = *now_; 
return ({ const Value t45405[] = {Value(i_24581), add(Value(8800.0), n3_24594)}; call(G.hash_228, undefined, t45405, uint32_t(2)); });
}
Value w2769(const Call& c) { (void)c; const double i_24581 = num(c.fn->held_()[0]); return Value(f2769(c[0], i_24581)); }
// function 74782
Value w2785(const Call& c) { (void)c;   const double X_24718 = num(c.fn->held_()[0]); const Value o_24704 = c.fn->held_()[1]; const Value G17_24712 = c.fn->held_()[2];  Value q2_24731 = c[0]; 
return Value(((equal(get(q2_24731, NM(56), SITE(29142)), TX(194)) && less(get(q2_24731, NM(133), SITE(29143)), Value(70.0), 0)) && ({ double t45603 = std::fabs((X_24718 - num(get(q2_24731, NM(77), SITE(29144))))); less(Value(t45603), ({ Value t45602 = ({ const Value t45601 = get(o_24704, NM(318), SITE(29145)); !t45601.none() ? t45601 : Value(9.0); }); add(t45602, Value((num(G17_24712) / 2.0))); }), 0); })));
}
// kind3 78169
double f2898(double X_25638, Value sd_25630) { Globals& G = *now_; 
return (less(({ const Value t47684[] = {sd_25630, Value(2320.0), Value((X_25638 / 1900.0))}; call(G.noise_229, undefined, t47684, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// function 78377
Value w2913(const Call& c) { Globals& G = *now_; (void)c;   const double a2_25778 = num(c.fn->held_()[0]); const double b_25779 = num(c.fn->held_()[1]); const double h4_25780 = num(c.fn->held_()[2]);  Value __25784 = c[0]; Value e_25785 = c[1]; 
return listed({listed({({ const Value t47984[] = {Value(a2_25778), Value(b_25779), Value((num(add(e_25785, Value(1.0))) / 9.0))}; call(G.mix3_225, undefined, t47984, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t47985[] = {Value(a2_25778), Value(b_25779), Value((num(add(e_25785, Value(1.0))) / 9.0))}; call(G.mix3_225, undefined, t47985, uint32_t(3)); }), Value((h4_25780 + 0.1))})});
}
// put 91402
Value w3136(const Call& c) { (void)c;   const Value U2_27794 = c.fn->held_()[0]; const double X_27796 = num(c.fn->held_()[1]); const double z_27797 = num(c.fn->held_()[2]);  Value k_27820 = c[0]; Value x_27821 = c[1]; Value dz_27822 = c[2]; Value w_27823 = c[3]; Value h4_27824 = c[4]; Value t52409 = c[5]; if (t52409.undef()) t52409 = Value(0.0); Value sd_27825 = t52409; 
return ({ const Value t52410 = U2_27794; ({ const Value t52411[] = {add(TX(2151), k_27820), add(Value(X_27796), x_27821), add(Value(z_27797), dz_27822), w_27823, h4_27824, sd_27825, Value(function(w3137, "", 1, {k_27820, w_27823, h4_27824, sd_27825}, 2))}; invoke(t52410, NM(963), SITE(32991), t52411, uint32_t(7)); }); });
}
// want 93003
bool f3309(Value p_28939, Value pass2_28900, Value K_28898, double Zc_28909, Value G17_28908) { 
return (equal(pass2_28900, TX(702)) ? (!f3304(p_28939, K_28898, Zc_28909, G17_28908) && less(element(p_28939, 1.0), Value(36.0), 1)) : (equal(pass2_28900, TX(704)) ? (f3304(p_28939, K_28898, Zc_28909, G17_28908) && less(element(p_28939, 1.0), Value(36.0), 1)) : less(element(p_28939, 1.0), Value(36.0), 2)));
}
// function 93150
Value w3335(const Call& c) { (void)c;     Value q2_29058 = c[0]; 
return q2_29058;
}
// function 94292
Value w3404(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_29670 = c.fn->held_()[0]; Box* i_29672 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_29678 = c.fn->held_()[2];  Value c2_29682 = c[0]; 
return ({ Value t56677 = ({ const Value t56676[] = {c2_29682, null}; call(G.FAKE_3028, undefined, t56676, uint32_t(2)); }); Value t56678 = made(SHAPE(538), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t56679 = i_29672->v; f3371(t56677, q2_29670, t56678, t56679, k_29678, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE20_3002); });
}
// r 97587
Value f3529(Value e_30654, Value sd_30602, Value z_30621, Box* i_30625) { Globals& G = *now_; 
return ({ const Value t58659[] = {sd_30602, add(add(Value(4300.0), z_30621), e_30654), i_30625->v}; call(G.hash_228, undefined, t58659, uint32_t(3)); });
}
Value w3529(const Call& c) { (void)c; const Value sd_30602 = c.fn->held_()[0]; const Value z_30621 = c.fn->held_()[1]; Box* i_30625 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3529(c[0], sd_30602, z_30621, i_30625)); }
// function 97656
Value w3540(const Call& c) { (void)c;   const Value c2_30668 = c.fn->held_()[0];   
return ({ const Value t58839 = c2_30668; invoke(t58839, NM(176), SITE(36996), nullptr, uint32_t(0)); });
}
// function 97999
Value w3576(const Call& c) { (void)c;     Value v_30991 = c[0]; 
return Value((num(v_30991) * 0.9));
}
// g 98497
Value f3627(Value X_31346, Value world_31322) { 
return add(({ const Value t60523 = world_31322; ({ const Value t60524[] = {X_31346}; invoke(t60523, NM(40), SITE(37735), t60524, uint32_t(1)); }); }), Value(0.12));
}
// function 104211
Value w3860(const Call& c) { (void)c;   const Value X_33264 = c.fn->held_()[0]; const Value z_33263 = c.fn->held_()[1]; const Value side7_33260 = c.fn->held_()[2]; const Value sc_33234 = c.fn->held_()[3]; const Value out10_33236 = c.fn->held_()[4];  Value e_33276 = c[0]; 
return f3859(add(X_33264, e_33276), z_33263, side7_33260, sc_33234, out10_33236);
}
// function 104550
Value w3934(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33590 = c.fn->held_()[0];  Value e_33598 = c[0]; 
return ({ const Value t65253[] = {sc_33590, get(e_33598, NM(1016), SITE(40444))}; call(G.R__3461, undefined, t65253, uint32_t(2)); });
}
// mid5 106143
double f4053(Value p_34556) { 
return (num(({ double t66854 = (-num(get(p_34556, NM(1688), SITE(41320)))); add(Value(t66854), get(p_34556, NM(1689), SITE(41321))); })) / 2.0);
}
// rag 108519
double f4100(Value k_34935, double j_34936, bool whole3_34926, Value h4_34924, double w_34922) { 
return (whole3_34926 ? 0.0 : ((0.34 * (num(({ const Value t67366[] = {Value((92.0 + j_34936)), k_34935}; call(h4_34924, undefined, t67366, uint32_t(2)); })) - 0.5)) * Jmin(1.0, (w_34922 / 1.4))));
}
// put7 108767
Value f4134(Value p_35147, double nx_35148, double nz_35149, double h4_35150, Value c2_35151, Value V4_35130) { 
return ({ const Value t67657 = V4_35130; ({ const Value t67658[] = {element(p_35147, 0.0), element(p_35147, 1.0), element(p_35147, 2.0), Value(nx_35148), Value(nz_35149), Value(h4_35150), c2_35151}; invoke(t67657, NM(2), SITE(41639), t67658, uint32_t(7)); }); });
}
// function 108781
Value w4142(const Call& c) { (void)c;   const Value q2_35176 = c.fn->held_()[0]; const Value r_35177 = c.fn->held_()[1];  Value v_35180 = c[0]; 
return Value((({ double t67705 = (num(element(q2_35176, 1.0)) - num(v_35180)); (t67705 * (num(element(r_35177, 1.0)) - num(v_35180))); }) < 0.0));
}
// root 111678
Value f4301(Value s2_36264) { 
while (truthy(get(s2_36264, NM(900), SITE(43251)))) {
(void)(s2_36264 = get(s2_36264, NM(900), SITE(43252)));
}
return s2_36264;
}
// spread2 111708
Value f4317(Value free4_36261, Value T5_36262) { 
{ bool go4_36298 = true;
for (; go4_36298; ) {
{
(void)(go4_36298 = false);
for (Walk t69764(free4_36261); t69764.next();) { Value p_36299 = t69764.now();
if (truthy(({ const bool t69769 = !truthy(get(p_36299, NM(1241), SITE(43341))); !t69769 ? Value(t69769) : ({ const Value t69767 = ({ const Value t69765 = T5_36262; ({ const Value t69766[] = {p_36299}; invoke(t69765, NM(191), SITE(43342), t69766, uint32_t(1)); }); }); ({ const Value t69768[] = {Value(function(w4318, "", 1, {p_36299}, 2))}; invoke(t69767, NM(55), SITE(43343), t69768, uint32_t(1)); }); }); }))) {
(void)({ const bool t69770 = (go4_36298 = true); set(p_36299, NM(1241), Value(t69770), SITE(43344)); t69770; });
}
}
}
} }
return undefined;
}
// at15 112095
Value f4366(Value x_36637, Value b_36638, Value off3_36623, Value cols2_36628, Value sc_36619, Value mid5_36622, double sg_36624, Value out10_36621) { Globals& G = *now_; 
Value p_36639 = f4365(x_36637, cols2_36628, sc_36619, mid5_36622, sg_36624, out10_36621); Value o_36640 = ({ const Value t70208[] = {p_36639, add(off3_36623, b_36638)}; call(G.bow2_3387, undefined, t70208, uint32_t(2)); });
return listed({({ Value t70209 = get(p_36639, NM(7), SITE(43705)); add(t70209, Value((num(get(p_36639, NM(154), SITE(43706))) * num(o_36640)))); }), ({ Value t70210 = get(p_36639, NM(133), SITE(43707)); add(t70210, Value((num(get(p_36639, NM(140), SITE(43708))) * num(o_36640)))); })});
}
Value w4366(const Call& c) { (void)c; const Value off3_36623 = c.fn->held_()[0]; const Value cols2_36628 = c.fn->held_()[1]; const Value sc_36619 = c.fn->held_()[2]; const Value mid5_36622 = c.fn->held_()[3]; const double sg_36624 = num(c.fn->held_()[4]); const Value out10_36621 = c.fn->held_()[5]; return Value(f4366(c[0], c[1], off3_36623, cols2_36628, sc_36619, mid5_36622, sg_36624, out10_36621)); }
// h4 113313
Value f4465(double e_37226, Box* n3_37206, Value s2_37207, Box* r_37222, Box* i_37223) { Globals& G = *now_; 
return ({ const Value t71491[] = {Value(({ double t71492 = (num(n3_37206->v) * 2.0); (t71492 + (less(s2_37207, Value(0.0), 1) ? 1.0 : 0.0)); })), r_37222->v, i_37223->v, Value(e_37226)}; call(G.hash_228, undefined, t71491, uint32_t(4)); });
}
// W9 114137
Value f4571(Value p_37924, Value z_37925, Value S03_37868) { 
return listed({Value((num(({ double t72552 = Jmod(num(S03_37868), 4000.0); add(Value(t72552), get(p_37924, NM(77), SITE(45204))); })) - num(S03_37868))), z_37925});
}
// function 116883
Value w4587(const Call& c) { Globals& G = *now_; (void)c;   const Value corner4_38014 = c.fn->held_()[0]; const Value from3_38010 = c.fn->held_()[1]; const Value len2_38009 = c.fn->held_()[2]; const Value turn5_38018 = c.fn->held_()[3]; const Value W9_38006 = c.fn->held_()[4]; const double reach7_38017 = num(c.fn->held_()[5]); const Value X_38007 = c.fn->held_()[6];  Value y_38041 = c[0]; 
return Value(({ Value t72617 = f4585(y_38041, 1.0, from3_38010, len2_38009, corner4_38014, turn5_38018, W9_38006, reach7_38017, X_38007); Jmax(num(t72617), (truthy(corner4_38014) ? ({ Value t72616 = ({ const Value t72614[] = {corner4_38014, y_38041}; call(G.round8_3889, undefined, t72614, uint32_t(2)); }); (num(t72616) * num(({ const Value t72615 = get(corner4_38014, NM(504), SITE(45232)); !t72615.none() ? t72615 : element(element(get(corner4_38014, NM(53), SITE(45233)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// function 116939
Value w4609(const Call& c) { (void)c;     Value i_38141 = c[0]; 
return Value(less(i_38141, Value(0.0), 3));
}
// function 117468
Value w4697(const Call& c) { (void)c;   const Value O2_38634 = c.fn->held_()[0]; const Value len2_38403 = c.fn->held_()[1];  Value __38675 = c[0]; Value i_38676 = c[1]; 
return element(({ const Value t74066 = O2_38634; ({ const Value t74067[] = {Value((num(len2_38403) * (0.36 + (num(i_38676) * 0.012))))}; invoke(t74066, NM(53), SITE(46073), t74067, uint32_t(1)); }); }), 1.0);
}
// function 118861
Value w4856(const Call& c) { Globals& G = *now_; (void)c;   const Value o_39491 = c.fn->held_()[0]; const Value P15_39488 = c.fn->held_()[1]; const Value v_39489 = c.fn->held_()[2]; const Value k_39493 = c.fn->held_()[3]; const Value side7_39490 = c.fn->held_()[4];   
if (!equal(get(o_39491, NM(567), SITE(46505)), Value(0.0))) {
(void)({ const Value t75020[] = {P15_39488, ({ const Value t75021 = get(o_39491, NM(7), SITE(46506)); !t75021.none() ? t75021 : Value((num(element(v_39489, 1.0)) * 0.5)); }), add(element(v_39489, 0.0), Value(9.0)), k_39493, Value(0.3)}; call(G.seat_3911, undefined, t75020, uint32_t(5)); });
}
(void)({ double t75027 = ({ double t75024 = (-num(({ const Value t75022[] = {P15_39488, made(SHAPE(695), {side7_39490})}; call(G.drv_3912, undefined, t75022, uint32_t(2)); }))); (t75024 * num(({ const Value t75023 = get(o_39491, NM(7), SITE(46507)); !t75023.none() ? t75023 : Value((num(element(v_39489, 1.0)) * 0.5)); }))); }); f4824(P15_39488, Value(t75027), ({ const Value t75026 = get(o_39491, NM(8), SITE(46508)); !t75026.none() ? t75026 : ({ const Value t75025[] = {element(v_39489, 0.0), element(v_39489, 2.0), Value(0.5)}; call(G.I_3898, undefined, t75025, uint32_t(3)); }); }), k_39493, 0.6); });
return undefined;
}
// function 120322
Value w4864(const Call& c) { (void)c;     Value v_39533 = c[0]; 
return add(v_39533, Value(((255.0 - num(v_39533)) * 0.28)));
}
// strip5 141725
Value f4979(Value r_40327, Value w_40328, double a0_40329, double a1_40330, Value fill_40331, double side7_40332, double inner2_40333, Value x_40297, Value P15_40305, Value B13_40300) { if (missing(side7_40332)) side7_40332 = 1.0; if (missing(inner2_40333)) inner2_40333 = 0.0; 
(void)({ const Value t76985 = x_40297; invoke(t76985, NM(174), SITE(47679), nullptr, uint32_t(0)); });
{ double a2_40334 = a0_40329;
for (; (a2_40334 <= (a1_40330 + 0.1)); (void)(a2_40334 = (a2_40334 + 4.0))) {
{
const Value t76987 = listOf(f4978(r_40327, a2_40334, B13_40300)); Value h4_40335 = element(t76987, 0.0); Value z_40336 = element(t76987, 1.0);
(void)({ const Value t76988 = x_40297; ({ Arr* t76989 = array(1); spread(t76989, ({ const Value t76990[] = {Value((side7_40332 * num(w_40328))), h4_40335, z_40336}; call(P15_40305, undefined, t76990, uint32_t(3)); })); const Value t76989r = invoke(t76988, NM(180), SITE(47680), t76989->a, uint32_t(t76989->n)); keep(t76989); t76989r; }); });
}
} }
{ double a2_40337 = a1_40330;
for (; (a2_40337 >= (a0_40329 - 0.1)); (void)(a2_40337 = (a2_40337 - 4.0))) {
{
const Value t76992 = listOf(f4978(r_40327, a2_40337, B13_40300)); Value h4_40338 = element(t76992, 0.0); Value z_40339 = element(t76992, 1.0);
(void)({ const Value t76993 = x_40297; ({ Arr* t76994 = array(1); spread(t76994, ({ const Value t76995[] = {Value(((side7_40332 * inner2_40333) - num((truthy(inner2_40333) ? Value(0.0) : w_40328)))), h4_40338, z_40339}; call(P15_40305, undefined, t76995, uint32_t(3)); })); const Value t76994r = invoke(t76993, NM(180), SITE(47681), t76994->a, uint32_t(t76994->n)); keep(t76994); t76994r; }); });
}
} }
(void)({ const Value t76996 = x_40297; invoke(t76996, NM(179), SITE(47682), nullptr, uint32_t(0)); });
(void)({ const Value t76997 = fill_40331; set(x_40297, NM(25), t76997, SITE(47683)); t76997; });
(void)({ const Value t76998 = x_40297; invoke(t76998, NM(176), SITE(47684), nullptr, uint32_t(0)); });
return undefined;
}
// function 145483
Value w5013(const Call& c) { (void)c;     Value v_40691 = c[0]; 
return Value((num(v_40691) * 0.86));
}
// row7 146470
Value f5018(Value n3_40716, Value v_40717) { Globals& G = *now_; 
return ((looseEqual(v_40717, null) || equal(v_40717, TX(2))) ? TX(2) : glue({TX(2746), n3_40716, TX(2747), ({ const Value t77724[] = {v_40717}; call(G.esc_4613, undefined, t77724, uint32_t(1)); }), TX(2748)}));
}
// function 146493
Value w5030(const Call& c) { (void)c;     Value g2_40741 = c[0]; 
return lengthOf(get(g2_40741, NM(1417), SITE(48158)), SITE(48159));
}
// function 156580
Value w5105(const Call& c) { (void)c;   const Value c2_41191 = c.fn->held_()[0];  Value g_41192 = c[0]; 
return Value(({ Value t78543 = get(g_41192, NM(957), SITE(48782)); !equal(t78543, get(c2_41191, NM(49), SITE(48783))); }));
}
// knows 156259
Value f5137(Value s2_41297, Value k_41298, double v_41299) { if (missing(v_41299)) v_41299 = 1.0; 
(void)({ const double t78852 = v_41299; put(({ const Value t78851 = get(s2_41297, NM(1982), SITE(49125)); Value t78850 = get(t78851, NM(1932), SITE(49123)); if (!truthy(t78850)) { t78850 = Value(object()); set(t78851, NM(1932), t78850, SITE(49124)); } t78850; }), k_41298, Value(t78852)); t78852; });
return undefined;
}
// unswap 156467
Value w5178(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41087 = c.fn->held_()[0]; Box* own9_41062 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41058 = c.fn->held_()[2]; Box* stamp3_41061 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41056 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41055 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_41048 = c.fn->held_()[6];  Value s2_41400 = c[0]; Value id_41401 = c[1]; 
(void)({ const Value t79146[] = {s2_41400}; call(free4_41087, undefined, t79146, uint32_t(1)); });
Value c2_41402 = ({ const Value t79147[] = {s2_41400, id_41401}; call(own9_41062->v, undefined, t79147, uint32_t(2)); });
(void)({ const Value t79148[] = {({ const Value t79160 = ({ const Value t79156 = ({ const Value t79153 = ({ const Value t79152 = ({ Value t79150; t79150 = ({ const Value t79151 = c2_41402; if (t79151.none()) goto L79149; get(t79151, NM(81), SITE(49389)); }); L79149: t79150; }); !truthy(t79152) ? t79152 : get(c2_41402, NM(467), SITE(49390)); }); !truthy(t79153) ? t79153 : Value(!truthy(get(c2_41402, NM(1985), SITE(49391)))); }); !truthy(t79156) ? t79156 : Value(({ Value t79155 = get(c2_41402, NM(951), SITE(49392)); less(t79155, ({ const Value t79154[] = {s2_41400}; call(stamp3_41061->v, undefined, t79154, uint32_t(1)); }), 2); })); }); !truthy(t79160) ? t79160 : Value(!truthy(({ Value t79158; t79158 = ({ const Value t79159 = get(c2_41402, NM(1971), SITE(49393)); if (t79159.none()) goto L79157; get(t79159, NM(12), SITE(49394)); }); L79157: t79158; }))); }), TX(2856)}; call(need3_41058, undefined, t79148, uint32_t(2)); });
(void)({ const Value t79161[] = {Value(!truthy(get(c2_41402, NM(2014), SITE(49395)))), TX(2869)}; call(need3_41058, undefined, t79161, uint32_t(2)); });
(void)({ const Value t79162[] = {Value(less(lengthOf(f5134(s2_41400), SITE(49396)), Value(2.0), 0)), TX(2959)}; call(need3_41058, undefined, t79162, uint32_t(2)); });
(void)({ const Value t79163[] = {Value(less(get(s2_41400, NM(2013), SITE(49397)), Value(0.0), 1)), TX(2970)}; call(need3_41058, undefined, t79163, uint32_t(2)); });
double p_41403 = (truthy(f5139(c2_41402)) ? 0.0 : G.GASKETS_4884);
(void)({ const Value t79164[] = {s2_41400, Value(p_41403)}; call(cash3_41056->v, undefined, t79164, uint32_t(2)); });
if (truthy(p_41403)) {
(void)({ const Value t79165[] = {s2_41400, Value((-p_41403)), TX(2964)}; call(pay2_41055->v, undefined, t79165, uint32_t(3)); });
}
(void)({ const Value t79168 = ({ const Value t79166 = get(s2_41400, NM(1990), SITE(49398)); ({ const Value t79167[] = {Value(function(w5179, "", 1, {c2_41402}, 2))}; invoke(t79166, NM(52), SITE(49399), t79167, uint32_t(1)); }); }); set(s2_41400, NM(1990), t79168, SITE(49400)); t79168; });
(void)({ const Value t79169 = made(SHAPE(764), {TX(2787), TX(702), Value((truthy(f5139(c2_41402)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_41402, NM(1971), t79169, SITE(49401)); t79169; });
(void)({ const Value t79170 = get(K_41048, NM(2032), SITE(49402)); ({ const Value t79171[] = {s2_41400, id_41401}; invoke(t79170, NM(2033), SITE(49403), t79171, uint32_t(2)); }); });
return undefined;
}
// heard 157799
Value f5242(Value s2_41598) { Globals& G = *now_; 
Value t_41599 = ({ const Value t79568 = ({ Value t79564; t79564 = ({ const Value t79565 = get(s2_41598, NM(2039), SITE(49802)); if (t79565.none()) goto L79563; get(t79565, NM(994), SITE(49803)); }); L79563: t79564; }); !truthy(t79568) ? t79568 : ({ const Value t79566 = G.TALK2_4904; ({ const Value t79567[] = {Value(function(w5243, "", 1, {s2_41598}, 2))}; invoke(t79566, NM(370), SITE(49804), t79567, uint32_t(1)); }); }); });
return (truthy(t_41599) ? made(SHAPE(781), {element(t_41599, 0.0), element(t_41599, 3.0), element(t_41599, 4.0)}) : null);
}
Value w5242(const Call& c) { (void)c;  return Value(f5242(c[0])); }
// function 158392
Value w5283(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_41751 = c.fn->held_()[0];  Value f4_41755 = c[0]; 
return ({ const Value t80017 = ({ const Value t80015 = ({ const Value t80012 = element(G.BEGINS_4956, f4_41755); !truthy(t80012) ? t80012 : Value(!truthy(({ const Value t80011[] = {car3_41751, f4_41755}; call(G.has7_4999, undefined, t80011, uint32_t(2)); }))); }); !truthy(t80015) ? t80015 : Value(({ Value t80014 = element(car3_41751, ({ Value t80013 = G.FIELD5_4957; element(t80013, get(element(G.FAULTS_4950, f4_41755), NM(1828), SITE(50150))); })); less(t80014, element(G.BEGINS_4956, f4_41755), 0); })); }); !truthy(t80017) ? t80017 : Value(less(element(car3_41751, ({ Value t80016 = G.FIELD5_4957; element(t80016, get(element(G.FAULTS_4950, f4_41755), NM(1828), SITE(50151))); })), Value(0.0), 1)); });
}
// function 158676
Value w5329(const Call& c) { (void)c;     Value h4_41886 = c[0]; 
return Value(less(get(h4_41886, NM(278), SITE(50623)), Value(90.0), 2));
}
// leftovers 158785
Value f5342(Value s2_41939) { 
Value jobs_41940 = Value(array());
Value n3_41941 = get(s2_41939, NM(2013), SITE(50742));
for (Walk t80682(get(s2_41939, NM(1417), SITE(50743))); t80682.next();) { Value c2_41942 = t80682.now();
if (truthy(get(c2_41942, NM(1971), SITE(50744)))) {
{ double k_41943 = 0.0;
for (; (({ double t80684 = k_41943; less(Value(t80684), get(get(c2_41942, NM(1971), SITE(50745)), NM(12), SITE(50746)), 0); }) && less(n3_41941, Value(0.0), 1)); (k_41943 = (k_41943 + 1.0)), (n3_41941 = Value((num(n3_41941) - 1.0)))) {
(void)({ const Value t80685 = jobs_41940; ({ const Value t80686[] = {get(c2_41942, NM(49), SITE(50747))}; invoke(t80685, NM(2), SITE(50748), t80686, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(819), {jobs_41940, Value(({ Value t80687 = n3_41941; Jmin(num(t80687), (3.0 - num(get(s2_41939, NM(2079), SITE(50749))))); }))});
}
// south 160688
Value w5445(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42331 = c.fn->held_()[0];   
Value c2_42339 = element(({ const Value t82468 = get(s2_42331, NM(1417), SITE(52617)); ({ const Value t82469[] = {Value(function(w5446, "", 1, {s2_42331}, 2))}; invoke(t82468, NM(52), SITE(52618), t82469, uint32_t(1)); }); }), 0.0);
(void)({ const Value t82470[] = {c2_42339, TX(3656)}; call(G.need2_5104, undefined, t82470, uint32_t(2)); });
(void)({ const Value t82471[] = {s2_42331, Value(G.SOUTH3_4979)}; call(G.cash_5107, undefined, t82471, uint32_t(2)); });
(void)f5261(s2_42331, Value((-G.SOUTH3_4979)), TX(40));
(void)({ const Value t82472[] = {s2_42331, Value(12.0)}; call(G.known2_4998, undefined, t82472, uint32_t(2)); });
Value q2_42340 = ({ const Value t82473[] = {s2_42331}; call(G.southern_5155, undefined, t82473, uint32_t(1)); });
double n3_42341 = 0.0; Value v_42342 = Value(0.0);
{ double k2_42344 = 0.0;
for (; (k2_42344 < 3.0); (k2_42344 = (k2_42344 + 1.0))) {
if (truthy(({ const Value t82475[] = {s2_42331, get(q2_42340, NM(236), SITE(52619))}; call(G.hit_4924, undefined, t82475, uint32_t(2)); }))) {
{
(n3_42341 = (n3_42341 + 1.0));
(void)(v_42342 = ({ Value t82479 = v_42342; add(t82479, ({ const Value t82476[] = {Value(({ Value t82478 = get(q2_42340, NM(888), SITE(52620)); (num(t82478) * num(({ const Value t82477[] = {s2_42331, Value(0.75), Value(1.25)}; call(G.between5_4923, undefined, t82477, uint32_t(3)); }))); }))}; call(G.round52_4918, undefined, t82476, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_42342)) {
{
(void)f5262(s2_42331, v_42342, TX(3066), Value(false));
(void)({ const Value t82480[] = {s2_42331, glue({({ const Value t82481[] = {({ Value t82482 = listed({TX(2), TX(2441), TX(3657), TX(3658)}); element(t82482, n3_42341); })}; call(G.cap3_4991, undefined, t82481, uint32_t(1)); }), TX(3659), ((n3_42341 > 1.0) ? TX(535) : TX(2)), TX(3660), ({ const Value t82483[] = {v_42342}; call(G.money_4917, undefined, t82483, uint32_t(1)); }), TX(3661)}), TX(2831)}; call(G.note_4994, undefined, t82480, uint32_t(3)); });
}
}
for (Walk t82484(get(c2_42339, NM(1968), SITE(52621))); t82484.next();) { Value x_42345 = t82484.now();
(void)({ const bool t82485 = true; set(x_42345, NM(1952), Value(t82485), SITE(52622)); t82485; });
}
(void)({ const Value t82486[] = {s2_42331, TX(3662)}; call(G.note_4994, undefined, t82486, uint32_t(2)); });
return undefined;
}
// oil2 162804
Value f5617(Value c2_42919, Value ACTS3_42920) { Globals& G = *now_; 
Value a2_42921 = ({ const Value t83899 = ACTS3_42920; ({ const Value t83900[] = {({ Obj* t83901 = object(2); copyInto(t83901, c2_42919); t83901->put(NM(936), TX(2925)); Value{t83901}; })}; invoke(t83899, NM(2248), SITE(53635), t83900, uint32_t(1)); }); }); const Value t83902 = c2_42919; needObject(t83902); Value G17_42922 = get(t83902, NM(441), SITE(53636)); Value up6_42923 = ({ const Value t83903[] = {G17_42922}; call(G.heightFor_5253, undefined, t83903, uint32_t(1)); }); double cut3_42924 = 2.5; Value ex_42925 = ({ const Value t83904[] = {get(G17_42922, NM(1972), SITE(53637)), Value((num(get(G17_42922, NM(154), SITE(53638))) - 1.3)), add(get(G17_42922, NM(154), SITE(53639)), Value(1.3))}; call(G.clamp36_5246, undefined, t83904, uint32_t(3)); }); double d_42926 = (less(ex_42925, get(G17_42922, NM(154), SITE(53640)), 1) ? (-1.0) : 1.0); Value x_42927 = add(ex_42925, Value((d_42926 * 1.06))); Value y02_42928 = add(up6_42923, Value(Jmax(0.1, (num(get(G17_42922, NM(557), SITE(53641))) - 0.04))));
return ({ Obj* t83905 = object(4); copyInto(t83905, a2_42921); t83905->put(NM(337), Value(function(w5618, "view", 1, {Value(cut3_42924), ex_42925, Value(d_42926), a2_42921}, 2))); t83905->put(NM(261), ({ const Value t83906 = get(a2_42921, NM(261), SITE(53642)); ({ const Value t83907[] = {Value(function(w5619, "", 1, {c2_42919}, 2))}; invoke(t83906, NM(16), SITE(53643), t83907, uint32_t(1)); }); })); t83905->put(NM(53), Value(function(w5620, "at", 1, {Value(cut3_42924), a2_42921, c2_42919, x_42927, Value(d_42926), ex_42925, y02_42928, up6_42923}, 0))); Value{t83905}; });
}
// function 163238
Value w5662(const Call& c) { (void)c;     Value p2_43097 = c[0]; 
return ({ const Value t84296 = p2_43097; ({ const Value t84297[] = {Value(0.2), Value(0.28), Value(function(w5663, "", 1, {}, 2)), Value((-0.03))}; invoke(t84296, NM(447), SITE(53843), t84297, uint32_t(4)); }); });
}
// function 163672
Value w5702(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43179 = c.fn->held_()[0];  Value p4_43197 = c[0]; 
return ({ const Value t84561[] = {p4_43197, made(SHAPE(902), {t_43179, Value(1.0)})}; call(G.mouse_1734, undefined, t84561, uint32_t(2)); });
}
// function 166015
Value w5852(const Call& c) { (void)c;   const Value t_43689 = c.fn->held_()[0]; const Value X_43684 = c.fn->held_()[1]; const Value u_43690 = c.fn->held_()[2];  Value p_43694 = c[0]; 
if (less(t_43689, Value(12.9), 1)) {
(void)({ const Value t86149 = p_43694; ({ const Value t86150[] = {add(X_43684, Value(1.35)), Value(0.0), Value(function(w5853, "", 1, {}, 2))}; invoke(t86149, NM(447), SITE(54801), t86150, uint32_t(3)); }); });
} else {
(void)({ const Value t86151 = p_43694; ({ const Value t86152[] = {X_43684, Value(0.122), Value(function(w5854, "", 1, {u_43690, t_43689}, 2))}; invoke(t86151, NM(447), SITE(54802), t86152, uint32_t(3)); }); });
}
return undefined;
}
// function 166250
Value w5910(const Call& c) { (void)c;   const bool v_43842 = truthy(c.fn->held_()[0]); const Value t_43851 = c.fn->held_()[1]; const double dead2_43844 = num(c.fn->held_()[2]); const Value G17_43841 = c.fn->held_()[3]; const double dx_43852 = num(c.fn->held_()[4]);  Value p_43855 = c[0]; 
if ((v_43842 && less(t_43851, Value(dead2_43844), 1))) {
{
Value a2_43856 = ({ double t86520 = f5906(Value(dead2_43844)); add(Value(t86520), get(G17_43841, NM(1972), SITE(55028))); });
(void)({ const Value t86521 = p_43855; ({ const Value t86522[] = {listed({listed({a2_43856, Value(0.02)}), listed({add(Value(dx_43852), get(G17_43841, NM(1972), SITE(55029))), Value(0.02)})}), TX(4441), Value(0.02)}; invoke(t86521, NM(198), SITE(55030), t86522, uint32_t(3)); }); });
}
}
return undefined;
}
// function 166349
Value w5946(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43961 = c.fn->held_()[0];  Value p2_43967 = c[0]; 
return ({ const Value t86665[] = {p2_43967, made(SHAPE(951), {Value(1.0), t_43961, Value(1.0)})}; call(G.hung_1758, undefined, t86665, uint32_t(2)); });
}
// roll4 166456
Value f5986(Value n3_44077, Value a2_44078, Value t_44079, Value X_44074, Value P15_44072) { Globals& G = *now_; 
Value u_44080 = ({ const Value t86874[] = {Value(((num(t_44079) - num(a2_44078)) / 5.6))}; call(G.clamp40_5397, undefined, t86874, uint32_t(1)); });
return listed({({ const Value t86875[] = {add(X_44074, Value(4.6)), Value((num(get(P15_44072, NM(12), SITE(55294))) - 0.8)), u_44080}; call(G.mix25_5396, undefined, t86875, uint32_t(3)); }), u_44080});
}
// function 166532
Value w6006(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44140 = c[0]; 
return ({ const Value t87007[] = {p2_44140, Value(0.6)}; call(G.sack_1765, undefined, t87007, uint32_t(2)); });
}
// function 166750
Value w6039(const Call& c) { (void)c;   const Value wx_44288 = c.fn->held_()[0]; const Value h4_44285 = c.fn->held_()[1]; const Value y_44293 = c.fn->held_()[2]; const Value k_44292 = c.fn->held_()[3]; const double l_44295 = num(c.fn->held_()[4]); const double W9_44297 = num(c.fn->held_()[5]); const double r_44296 = num(c.fn->held_()[6]); const Value t_44290 = c.fn->held_()[7];  Value p2_44307 = c[0]; 
(void)({ const Value t87328 = p2_44307; ({ const Value t87329[] = {wx_44288, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t87328, NM(152), SITE(55601), t87329, uint32_t(8)); }); });
double deep4_44308 = (((num(h4_44285) - num(y_44293)) / num(k_44292)) + 0.1);
(void)({ const Value t87330 = p2_44307; ({ const Value t87331[] = {Value(l_44295), Value((-deep4_44308)), Value(W9_44297), Value(deep4_44308), TX(4534), Value(0.0)}; invoke(t87330, NM(152), SITE(55602), t87331, uint32_t(6)); }); });
(void)({ const Value t87332 = p2_44307; ({ const Value t87333[] = {Value(l_44295), Value((-0.42)), Value(W9_44297), Value(0.13), ({ const Value t87334 = p2_44307; ({ const Value t87335[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(3871)}), listed({Value(1.0), TX(4535)})}; invoke(t87334, NM(251), SITE(55603), t87335, uint32_t(6)); }); }), Value(1.0)}; invoke(t87332, NM(152), SITE(55604), t87333, uint32_t(6)); }); });
{ double a2_44310 = (std::floor((l_44295 / 0.09)) * 0.09);
for (; (a2_44310 < r_44296); (void)(a2_44310 = (a2_44310 + 0.09))) {
(void)({ const Value t87337 = p2_44307; ({ const Value t87338[] = {listed({listed({Value(a2_44310), Value((-0.41))}), listed({Value((a2_44310 + 0.045)), Value((-0.3))})}), TX(4536), Value(0.008)}; invoke(t87337, NM(198), SITE(55605), t87338, uint32_t(3)); }); });
} }
(void)({ const Value t87339 = p2_44307; ({ const Value t87340[] = {Value(l_44295), Value((-0.1)), Value(W9_44297), Value(0.1), TX(1687), Value(1.0)}; invoke(t87339, NM(152), SITE(55606), t87340, uint32_t(6)); }); });
{ double a2_44311 = (std::floor((l_44295 / 0.075)) * 0.075);
for (; (a2_44311 < r_44296); (void)(a2_44311 = (a2_44311 + 0.075))) {
(void)({ const Value t87342 = p2_44307; ({ const Value t87343[] = {Value((a2_44311 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4534), Value(0.0)}; invoke(t87342, NM(152), SITE(55607), t87343, uint32_t(6)); }); });
} }
(void)({ const Value t87344 = p2_44307; ({ const Value t87345[] = {listed({listed({Value(l_44295), Value(0.0)}), listed({Value(r_44296), Value(0.0)})}), TX(1712), Value(0.014)}; invoke(t87344, NM(198), SITE(55608), t87345, uint32_t(3)); }); });
{ double a2_44312 = ((std::floor((l_44295 / 1.5)) * 1.5) + 0.4);
for (; (a2_44312 < r_44296); (void)(a2_44312 = (a2_44312 + 1.5))) {
(void)({ const Value t87347 = p2_44307; ({ const Value t87348[] = {Value(a2_44312), Value((-0.29)), Value(0.07), Value(0.19), TX(22), Value(1.0)}; invoke(t87347, NM(152), SITE(55609), t87348, uint32_t(6)); }); });
} }
double f3_44309 = Jmod((num(t_44290) * 0.9), 1.0);
{ double a2_44313 = (std::floor((l_44295 / 0.8)) * 0.8); double n3_44314 = 0.0;
for (; (a2_44313 < r_44296); (void)(a2_44313 = (a2_44313 + 0.8)), (n3_44314 = (n3_44314 + 1.0))) {
{
double u_44315 = Jmod((f3_44309 + (n3_44314 * 0.37)), 1.0);
(void)({ const Value t87350 = p2_44307; ({ const Value t87351[] = {listed({listed({Value((a2_44313 + 0.3)), Value(((-0.14) - (u_44315 * 0.1)))}), listed({Value((a2_44313 + 0.3)), Value(((-0.2) - (u_44315 * 0.1)))})}), glue({TX(4537), Value((0.28 * std::sin((u_44315 * M_PI)))), TX(21)}), Value(0.01)}; invoke(t87350, NM(198), SITE(55610), t87351, uint32_t(3)); }); });
}
} }
return undefined;
}
// wheels 166786
Value f6040(Value c2_44316) { 
const Value t87352 = c2_44316; needObject(t87352); Value G17_44317 = get(t87352, NM(441), SITE(55611)); Value n3_44318 = get(G17_44317, NM(568), SITE(55612)); Value w_44319 = get(G17_44317, NM(376), SITE(55613)); Value up6_44320 = ({ const Value t87353 = get(c2_44316, NM(665), SITE(55614)); !t87353.none() ? t87353 : Value((equal(get(c2_44316, NM(936), SITE(55615)), TX(2931)) ? 0.5 : 0.2)); }); Value hx7_44321 = get(w_44319, NM(7), SITE(55616)); Value hy2_44322 = add(up6_44320, get(w_44319, NM(152), SITE(55617))); Value r_44323 = get(w_44319, NM(152), SITE(55618)); Value mx_44324 = ({ Value t87354 = add(hx7_44321, r_44323); add(t87354, Value((equal(get(c2_44316, NM(936), SITE(55619)), TX(2931)) ? 0.3 : 0.22))); }); Value pose3_44325 = (equal(get(c2_44316, NM(936), SITE(55620)), TX(2931)) ? TX(202) : TX(4538)); double wait_44326 = ((num(hx7_44321) - (num(r_44323) * 2.0)) - 0.32);
bool one9_44327 = equal(get(G17_44317, NM(56), SITE(55621)), TX(1279)); bool marta_44328 = equal(get(c2_44316, NM(936), SITE(55622)), TX(2931)); double from3_44329 = 3.02; Value light5_44330 = (truthy(get(G17_44317, NM(87), SITE(55623))) ? TX(4458) : TX(4446)); Value gun_44331 = made(SHAPE(121), {TX(4538), TX(4115)}); double CLICK_44332 = 4.62;
return made(SHAPE(885), {TX(3138), listed({add(hx7_44321, Value(0.1)), Value((0.95 + (num(up6_44320) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_44316, NM(936), SITE(55624)), TX(3138)})}), ({ Arr* t87355 = array(5); spread(t87355, (one9_44327 ? listed({listed({Value(0.03), TX(4539)})}) : ({ const Value t87356 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t87357[] = {Value(function(w6041, "", 1, {}, 2))}; invoke(t87356, NM(16), SITE(55625), t87357, uint32_t(1)); }); }))); t87355->push(listed({Value(1.3), light5_44330, Value((-2.0))})); t87355->push(listed({Value(1.4), TX(4418), Value((-2.0)), Value(0.4), Value((marta_44328 ? 2.18 : 2.97))})); t87355->push(listed({Value(2.95), TX(4458), Value((-7.0))})); spread(t87355, (marta_44328 ? listed({listed({Value(4.05), TX(2718)}), listed({Value(CLICK_44332), TX(4449)})}) : (one9_44327 ? listed({listed({Value((from3_44329 + 0.02)), TX(4539)})}) : ({ const Value t87358 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t87359[] = {Value(function(w6042, "", 1, {Value(from3_44329)}, 2))}; invoke(t87358, NM(16), SITE(55626), t87359, uint32_t(1)); }); })))); Value{t87355}; }), Value(function(w6043, "at", 1, {hx7_44321, Value(marta_44328), mx_44324, hy2_44322, r_44323, Value(wait_44326), Value(from3_44329), Value(one9_44327), c2_44316, pose3_44325, gun_44331, Value(CLICK_44332), up6_44320, n3_44318, G17_44317}, 0))});
}
Value w6040(const Call& c) { (void)c;  return Value(f6040(c[0])); }
// view 169804
Value w6231(const Call& c) { Globals& G = *now_; (void)c;   const double A3_45092 = num(c.fn->held_()[0]); const double B13_45093 = num(c.fn->held_()[1]); const Value P15_45088 = c.fn->held_()[2]; const Value view10_45094 = c.fn->held_()[3];  Value t_45095 = c[0]; 
return (truthy(({ const Value t88673[] = {t_45095, Value(A3_45092), Value(B13_45093)}; call(G.on11_5572, undefined, t88673, uint32_t(3)); })) ? listed({get(P15_45088, NM(154), SITE(56481)), Value(1.3), Value((({ Value t88672 = get(P15_45088, NM(315), SITE(56482)); (num(t88672) - num(get(P15_45088, NM(12), SITE(56483)))); }) / 1.7))}) : view10_45094);
}
// function 175586
Value w6283(const Call& c) { (void)c;     Value p2_45334 = c[0]; 
(void)({ const Value t89235 = p2_45334; ({ const Value t89236[] = {Value(0.0), Value(1.0), Value(0.5), Value(0.06)}; invoke(t89235, NM(330), SITE(56928), t89236, uint32_t(4)); }); });
(void)({ const Value t89237 = p2_45334; ({ const Value t89238[] = {Value(14.0), Value((-0.6)), Value(0.0), Value(1.0), made(SHAPE(1078), {Value(1.0), Value(1.0), Value(false)})}; invoke(t89237, NM(957), SITE(56929), t89238, uint32_t(5)); }); });
return undefined;
}
// callCareer 180034
Value f6356(Value g_45544, Value i_45545, Value j_45546) { Globals& G = *now_; 
if (truthy(g_45544)) {
return ({ const Value t90220 = G.pa_5879; ({ const Value t90221[] = {({ const Value t90222 = element(G.CRANK_6150, g_45544); !t90222.none() ? t90222 : Value(1.0); }), Value(0.3), g_45544}; invoke(t90220, NM(994), SITE(57989), t90221, uint32_t(3)); }); });
}
if (looseEqual(i_45545, null)) {
return undefined;
}
(void)({ const Value t90223 = G.pa_5879; ({ const Value t90224[] = {Value(1.0), Value(0.4), TX(26), add(TX(2570), ({ const Value t90225[] = {i_45545}; call(G.engineOf_92, undefined, t90225, uint32_t(1)); }))}; invoke(t90223, NM(994), SITE(57990), t90224, uint32_t(4)); }); });
if (!looseEqual(j_45546, null)) {
(void)({ const Value t90226 = G.pa_5879; ({ const Value t90227[] = {Value(1.0), Value(0.3), TX(4845), add(TX(2570), ({ const Value t90228[] = {j_45546}; call(G.engineOf_92, undefined, t90228, uint32_t(1)); }))}; invoke(t90226, NM(994), SITE(57991), t90227, uint32_t(4)); }); });
}
return undefined;
}
Value w6356(const Call& c) { (void)c;  return Value(f6356(c[0], c[1], c[2])); }
// send 180778
Value w6370(const Call& c) { Globals& G = *now_; (void)c;     Value k_45640 = c[0]; Value v_45641 = c[1]; 
return ({ const Value t90896 = G.host3_5878; ({ const Value t90897[] = {TX(2777), made(SHAPE(1090), {k_45640, v_45641})}; invoke(t90896, NM(2366), SITE(58794), t90897, uint32_t(2)); }); });
}
// function 711
Value w6492(const Call& c) { (void)c;     Value c2_45924 = c[0]; 
return element(c2_45924, 0.0);
}
// bowl 4488
Value w6818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_48033 = c[0]; Value py2_48034 = c[1]; Value r_48035 = c[2]; Value c0_48036 = c[3]; Value c1_48037 = c[4]; 
Value h4_48038 = ({ const Value t96533[] = {c0_48036}; call(G.hue_113, undefined, t96533, uint32_t(1)); });
if ((less(get(h4_48038, NM(198), SITE(62778)), Value(0.5), 0) && !truthy(({ const Value t96536 = ({ const Value t96535 = ({ const Value t96534 = get(self, NM(196), SITE(62779)); !truthy(t96534) ? t96534 : Value(less(get(h4_48038, NM(77), SITE(62780)), Value(0.5), 1)); }); !truthy(t96535) ? t96535 : Value(less(get(h4_48038, NM(198), SITE(62781)), Value(0.1), 1)); }); !truthy(t96536) ? t96536 : Value(less(r_48035, Value(20.0), 1)); })))) {
return undefined;
}
(void)({ const Value t96539 = ({ const Value t96538 = self; Value t96537 = get(t96538, NM(32), SITE(62782)); if (!truthy(t96537)) { t96537 = Value(array()); set(t96538, NM(32), t96537, SITE(62783)); } t96537; }); ({ const Value t96540[] = {listed({px3_48033, py2_48034, r_48035})}; invoke(t96539, NM(2), SITE(62784), t96540, uint32_t(1)); }); });
(void)({ const bool t96541 = true; set(self, NM(2586), Value(t96541), SITE(62785)); t96541; });
Value n3_48039 = ({ const Value t96545 = get(self, NM(196), SITE(62786)); truthy(t96545) ? t96545 : ({ const Value t96542[] = {({ const Value t96543[] = {c0_48036, ({ const Value t96544 = get(self, NM(140), SITE(62787)); truthy(t96544) ? t96544 : TX(5827); }), Value((less(get(h4_48038, NM(77), SITE(62788)), Value(0.4), 1) ? 0.0 : 0.5))}; call(G.toward_116, undefined, t96543, uint32_t(3)); }), TX(1545), Value(0.2)}; call(G.toward_116, undefined, t96542, uint32_t(3)); }); });
(void)({ const Value t96546[] = {px3_48033, py2_48034, r_48035, n3_48039, ({ const Value t96547[] = {n3_48039, TX(1545), Value(0.17)}; call(G.toward_116, undefined, t96547, uint32_t(3)); })}; call(superGet(HOMECLASS, NM(712), false, self), self, t96546, uint32_t(5)); });
(void)({ const bool t96548 = false; set(self, NM(2586), Value(t96548), SITE(62789)); t96548; });
return undefined;
}
// function 6068
Value w6965(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_48722 = c.fn->held_()[0]; const Value S37_48723 = c.fn->held_()[1];  Value i_48728 = c[0]; Value f3_48729 = c[1]; 
return ({ const Value t98899 = self; ({ const Value t98900[] = {p_48722, f3_48729, (({ double t98901 = (num(f3_48729) * num(get(S37_48723, NM(303), SITE(64282)))); less(Value(t98901), get(S37_48723, NM(1126), SITE(64283)), 3); }) ? TX(6282) : TX(6283))}; invoke(t98899, NM(1626), SITE(64284), t98900, uint32_t(3)); }); });
}
// function 7431
Value w7104(const Call& c) { (void)c;     Value c2_49373 = c[0]; 
return Value(({ Value t100398 = get(c2_49373, NM(7), SITE(65619)); (num(t100398) - num(f7103(c2_49373))); }));
}
// function 8068
Value w7190(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_49787 = c[0]; 
return ({ const Value t101447 = self; ({ const Value t101448[] = {TX(6486), ({ const Value t101452 = ({ Value t101450; t101450 = ({ const Value t101451 = get(e_49787, NM(2648), SITE(66660)); if (t101451.none()) goto L101449; get(t101451, NM(1517), SITE(66661)); }); L101449: t101450; }); truthy(t101452) ? t101452 : glue({get(e_49787, NM(2644), SITE(66662)), TX(220), get(e_49787, NM(2649), SITE(66663)), TX(119), get(e_49787, NM(2650), SITE(66664))}); })}; invoke(t101447, NM(2647), SITE(66665), t101448, uint32_t(2)); }); });
}
// patch6 8424
Value f7245(Value cx_49942, Value cy_49943, double rx_49944, double ry_49945, Value c2_49946, double s2_49947, Value x_49920, double a2_49928) { Globals& G = *now_; 
(void)({ const Value t101960 = x_49920; invoke(t101960, NM(31), SITE(67128), nullptr, uint32_t(0)); });
(void)({ const Value t101961 = x_49920; ({ const Value t101962[] = {cx_49942, cy_49943}; invoke(t101961, NM(195), SITE(67129), t101962, uint32_t(2)); }); });
(void)({ const Value t101963 = x_49920; ({ const Value t101964[] = {Value(1.0), Value((ry_49945 / rx_49944))}; invoke(t101963, NM(170), SITE(67130), t101964, uint32_t(2)); }); });
Value w_49948 = ({ const Value t101965 = x_49920; ({ const Value t101966[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_49944)}; invoke(t101965, NM(42), SITE(67131), t101966, uint32_t(6)); }); });
(void)({ const Value t101967 = w_49948; ({ const Value t101968[] = {Value(0.0), ({ const Value t101969[] = {c2_49946, Value((s2_49947 * a2_49928))}; call(G.rgb2_221, undefined, t101969, uint32_t(2)); })}; invoke(t101967, NM(43), SITE(67132), t101968, uint32_t(2)); }); });
(void)({ const Value t101970 = w_49948; ({ const Value t101971[] = {Value(0.45), ({ const Value t101972[] = {c2_49946, Value(((s2_49947 * a2_49928) * 0.62))}; call(G.rgb2_221, undefined, t101972, uint32_t(2)); })}; invoke(t101970, NM(43), SITE(67133), t101971, uint32_t(2)); }); });
(void)({ const Value t101973 = w_49948; ({ const Value t101974[] = {Value(1.0), ({ const Value t101975[] = {c2_49946, Value(0.0)}; call(G.rgb2_221, undefined, t101975, uint32_t(2)); })}; invoke(t101973, NM(43), SITE(67134), t101974, uint32_t(2)); }); });
(void)({ const Value t101976 = w_49948; set(x_49920, NM(25), t101976, SITE(67135)); t101976; });
(void)({ const Value t101977 = x_49920; ({ const Value t101978[] = {Value((-rx_49944)), Value((-rx_49944)), Value((rx_49944 * 2.0)), Value((rx_49944 * 2.0))}; invoke(t101977, NM(44), SITE(67136), t101978, uint32_t(4)); }); });
(void)({ const Value t101979 = x_49920; invoke(t101979, NM(38), SITE(67137), nullptr, uint32_t(0)); });
return undefined;
}
// warm 9154
Value w7305(const Call& c) { (void)c;     Value t_50416 = c[0]; 
return Value((Jmod(num(get(t_50416, NM(58), SITE(67792))), 2.0) < 1.0));
}
// script 9246
Value w7334(const Call& c) { (void)c;     Value t_50473 = c[0]; 
{ double i_50474 = 0.0;
for (; ({ double t102890 = i_50474; less(Value(t102890), lengthOf(t_50473, SITE(67817)), 0); }); (i_50474 = (i_50474 + 1.0))) {
{
Value c2_50475 = ({ const Value t102891 = t_50473; ({ const Value t102892[] = {Value(i_50474)}; invoke(t102891, NM(166), SITE(67818), t102892, uint32_t(1)); }); });
if ((less(c2_50475, Value(1536.0), 3) && less(c2_50475, Value(1792.0), 0))) {
return TX(6504);
}
if ((less(c2_50475, Value(2304.0), 3) && less(c2_50475, Value(2432.0), 0))) {
return TX(6505);
}
if ((less(c2_50475, Value(3584.0), 3) && less(c2_50475, Value(3712.0), 0))) {
return TX(875);
}
if ((less(c2_50475, Value(4096.0), 3) && less(c2_50475, Value(4256.0), 0))) {
return TX(6506);
}
if ((less(c2_50475, Value(6016.0), 3) && less(c2_50475, Value(6144.0), 0))) {
return TX(356);
}
}
} }
return TX(2);
}
// lookOf 9403
Value w7343(const Call& c) { Globals& G = *now_; (void)c;     Value w_50502 = c[0]; Value X_50503 = c[1]; 
Value M7_50504 = ({ const Value t102931 = w_50502; Value t102930 = get(t102931, NM(2697), SITE(67846)); if (!truthy(t102930)) { t102930 = construct(global(NM(412), SITE(67848)), nullptr, uint32_t(0)); set(t102931, NM(2697), t102930, SITE(67847)); } t102930; }); Value q2_50505 = ({ const Value t102932 = w_50502; ({ const Value t102933[] = {X_50503}; invoke(t102932, NM(112), SITE(67849), t102933, uint32_t(1)); }); }); Value key7_50506 = get(q2_50505, NM(123), SITE(67850));
Value e_50507 = ({ const Value t102934 = M7_50504; ({ const Value t102935[] = {key7_50506}; invoke(t102934, NM(191), SITE(67851), t102935, uint32_t(1)); }); });
if (!truthy(e_50507)) {
{
Value a2_50508 = get(({ const Value t102936 = w_50502; ({ const Value t102937[] = {Value((num(get(q2_50505, NM(123), SITE(67852))) - 5.0))}; invoke(t102936, NM(112), SITE(67853), t102937, uint32_t(1)); }); }), NM(115), SITE(67854)); Value b_50509 = get(({ const Value t102938 = w_50502; ({ const Value t102939[] = {add(get(q2_50505, NM(75), SITE(67855)), Value(5.0))}; invoke(t102938, NM(112), SITE(67856), t102939, uint32_t(1)); }); }), NM(115), SITE(67857));
(void)({ const Value t102940 = M7_50504; ({ const Value t102941[] = {key7_50506, (e_50507 = made(SHAPE(1265), {get(get(q2_50505, NM(115), SITE(67858)), NM(116), SITE(67859)), ({ Value t102942 = get(q2_50505, NM(123), SITE(67860)); add(t102942, Value((truthy(get(a2_50508, NM(116), SITE(67861))) ? 0.0 : G.OPEN_333))); }), Value(({ Value t102943 = get(q2_50505, NM(75), SITE(67862)); (num(t102943) - (truthy(get(b_50509, NM(116), SITE(67863))) ? 0.0 : G.OPEN_333)); })), get(q2_50505, NM(123), SITE(67864)), get(q2_50505, NM(75), SITE(67865)), Value((num(({ Value t102944 = get(q2_50505, NM(123), SITE(67866)); add(t102944, get(q2_50505, NM(75), SITE(67867))); })) / 2.0)), get(q2_50505, NM(115), SITE(67868)), get(get(q2_50505, NM(115), SITE(67869)), NM(1173), SITE(67870)), Value(!!truthy(get(a2_50508, NM(116), SITE(67871)))), Value(!!truthy(get(b_50509, NM(116), SITE(67872))))}))}; invoke(t102940, NM(194), SITE(67873), t102941, uint32_t(2)); }); });
if (less(get(M7_50504, NM(192), SITE(67874)), Value(60.0), 1)) {
(void)({ const Value t102945 = M7_50504; ({ const Value t102946[] = {get(({ const Value t102948 = ({ const Value t102947 = M7_50504; invoke(t102947, NM(458), SITE(67875), nullptr, uint32_t(0)); }); invoke(t102948, NM(514), SITE(67876), nullptr, uint32_t(0)); }), NM(515), SITE(67877))}; invoke(t102945, NM(516), SITE(67878), t102946, uint32_t(1)); }); });
}
}
}
return ((less(X_50503, get(e_50507, NM(120), SITE(67879)), 1) && less(X_50503, get(e_50507, NM(121), SITE(67880)), 0)) ? e_50507 : null);
}
// save 11241
Value w7429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t103353 = G.stack_446; ({ const Value t103354[] = {G.kx_444, G.ky_445}; invoke(t103353, NM(2), SITE(68149), t103354, uint32_t(2)); }); });
(void)({ const Value t103355 = get(G.P2_434, NM(31), SITE(68150)); ({ const Value t103356[] = {self}; invoke(t103355, NM(241), SITE(68151), t103356, uint32_t(1)); }); });
return undefined;
}
// r 12164
Value w7502(const Call& c) { Globals& G = *now_; (void)c;   const Value K_51213 = c.fn->held_()[0]; Box* i_51249 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_51253 = c[0]; 
return ({ const Value t104508[] = {get(get(K_51213, NM(144), SITE(69003)), NM(131), SITE(69004)), add(Value(1480.0), e_51253), i_51249->v}; call(G.hash_228, undefined, t104508, uint32_t(3)); });
}
// rimOf 13436
Value w7608(const Call& c) { (void)c;     Value S37_51854 = c[0]; 
return (truthy(get(S37_51854, NM(561), SITE(69897))) ? listed({listed({get(S37_51854, NM(120), SITE(69873)), get(S37_51854, NM(899), SITE(69874))}), listed({get(S37_51854, NM(120), SITE(69875)), ({ Value t105945 = get(S37_51854, NM(898), SITE(69876)); add(t105945, get(S37_51854, NM(561), SITE(69877))); })}), listed({({ Value t105946 = get(S37_51854, NM(120), SITE(69878)); add(t105946, get(S37_51854, NM(561), SITE(69879))); }), get(S37_51854, NM(898), SITE(69880))}), listed({Value(({ Value t105947 = get(S37_51854, NM(121), SITE(69881)); (num(t105947) - num(get(S37_51854, NM(561), SITE(69882)))); })), get(S37_51854, NM(898), SITE(69883))}), listed({get(S37_51854, NM(121), SITE(69884)), ({ Value t105948 = get(S37_51854, NM(898), SITE(69885)); add(t105948, get(S37_51854, NM(561), SITE(69886))); })}), listed({get(S37_51854, NM(121), SITE(69887)), get(S37_51854, NM(899), SITE(69888))})}) : listed({listed({get(S37_51854, NM(120), SITE(69889)), get(S37_51854, NM(899), SITE(69890))}), listed({get(S37_51854, NM(120), SITE(69891)), get(S37_51854, NM(898), SITE(69892))}), listed({get(S37_51854, NM(121), SITE(69893)), get(S37_51854, NM(898), SITE(69894))}), listed({get(S37_51854, NM(121), SITE(69895)), get(S37_51854, NM(899), SITE(69896))})}));
}
// edged 13542
Value w7651(const Call& c) { (void)c;     Value B13_51914 = c[0]; Value t_51915 = c[1]; Value x_51916 = c[2]; Value y_51917 = c[3]; Value h4_51918 = c[4]; Value col_51919 = c[5]; 
double e_51920 = (num(h4_51918) * 0.07);
for (Walk t106083(listed({listed({Value((-e_51920)), Value(0.0)}), listed({Value(e_51920), Value(0.0)}), listed({Value(0.0), Value((-e_51920))}), listed({Value(0.0), Value(e_51920)})})); t106083.next();) { const Value t106084 = listOf(t106083.now()); Value u_51921 = element(t106084, 0.0); Value v_51922 = element(t106084, 1.0);
(void)({ const Value t106085 = B13_51914; ({ const Value t106086[] = {t_51915, add(x_51916, u_51921), add(y_51917, v_51922), h4_51918, col_51919, Value(700.0), TX(11)}; invoke(t106085, NM(37), SITE(69994), t106086, uint32_t(7)); }); });
}
return undefined;
}
// function 13869
Value w7700(const Call& c) { (void)c;     Value __52180 = c[0]; Value e_52181 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_52181) * 0.5))), Value(2.9)}), listed({Value(((-9.0) + (num(e_52181) * 0.5))), Value(3.95)})});
}
// villagers 15389
Value w7803(const Call& c) { Globals& G = *now_; (void)c;     Value K_52862 = c[0]; Value q2_52863 = c[1]; Value T5_52864 = c[2]; 
(void)({ const Value t108860 = K_52862; ({ const Value t108861[] = {q2_52863, Value(45.0), Value(1.25), ({ Obj* t108862 = object(3); copyInto(t108862, ({ const Value t108863 = K_52862; ({ const Value t108864[] = {get(q2_52863, NM(135), SITE(71911))}; invoke(t108863, NM(368), SITE(71912), t108864, uint32_t(1)); }); })); t108862->put(NM(98), Value((less(get(K_52862, NM(347), SITE(71914)), Value(0.4), 1) ? 3.0 : (less(({ const Value t108865 = T5_52864; ({ const Value t108866[] = {Value(3.0)}; invoke(t108865, NM(152), SITE(71913), t108866, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t108862->put(NM(99), ({ Value t108867 = G.HATS_654; element(t108867, Jmod(std::fabs(num(get(q2_52863, NM(135), SITE(71915)))), 5.0)); })); Value{t108862}; }), (less(({ const Value t108868 = T5_52864; ({ const Value t108869[] = {Value(4.0)}; invoke(t108868, NM(152), SITE(71916), t108869, uint32_t(1)); }); }), Value(0.3), 0) ? TX(554) : null), (less(({ const Value t108872 = T5_52864; ({ const Value t108873[] = {Value(5.0)}; invoke(t108872, NM(152), SITE(71919), t108873, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t108870 = K_52862; ({ const Value t108871[] = {add(get(q2_52863, NM(135), SITE(71917)), Value(9.0))}; invoke(t108870, NM(368), SITE(71918), t108871, uint32_t(1)); }); }) : null)}; invoke(t108860, NM(1503), SITE(71920), t108861, uint32_t(6)); }); });
if (less(({ const Value t108874 = T5_52864; ({ const Value t108875[] = {Value(6.0)}; invoke(t108874, NM(152), SITE(71921), t108875, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t108876 = K_52862; ({ const Value t108877[] = {add(get(q2_52863, NM(77), SITE(71922)), Value(7.0)), get(q2_52863, NM(133), SITE(71923)), ({ Obj* t108878 = object(3); copyInto(t108878, ({ const Value t108879 = K_52862; ({ const Value t108880[] = {add(get(q2_52863, NM(135), SITE(71924)), Value(4.0))}; invoke(t108879, NM(368), SITE(71925), t108880, uint32_t(1)); }); })); t108878->put(NM(138), TX(65)); t108878->put(NM(139), Value((-1.0))); Value{t108878}; })}; invoke(t108876, NM(151), SITE(71926), t108877, uint32_t(3)); }); });
(void)({ const Value t108881 = K_52862; ({ const Value t108882[] = {add(get(q2_52863, NM(77), SITE(71927)), Value(8.1)), get(q2_52863, NM(133), SITE(71928)), ({ Obj* t108883 = object(3); copyInto(t108883, ({ const Value t108884 = K_52862; ({ const Value t108885[] = {add(get(q2_52863, NM(135), SITE(71929)), Value(5.0))}; invoke(t108884, NM(368), SITE(71930), t108885, uint32_t(1)); }); })); t108883->put(NM(138), TX(63)); t108883->put(NM(139), Value((-1.0))); Value{t108883}; })}; invoke(t108881, NM(151), SITE(71931), t108882, uint32_t(3)); }); });
}
return undefined;
}
// snowpoles 15572
Value w7813(const Call& c) { (void)c;     Value K_52941 = c[0]; Value q2_52942 = c[1]; Value T5_52943 = c[2]; 
const Value t109192 = K_52941; needObject(t109192); Value c2_52944 = get(t109192, NM(154), SITE(72170)); const Value t109193 = T5_52943; needObject(t109193); Value m3_52945 = get(t109193, NM(250), SITE(72171));
{ double j_52946 = 0.0;
for (; (j_52946 < 12.0); (j_52946 = (j_52946 + 1.0))) {
{
const Value t109198 = listOf(({ const Value t109195 = T5_52943; ({ const Value t109196[] = {({ Value t109197 = get(q2_52942, NM(77), SITE(72172)); add(t109197, Value(((j_52946 - 6.0) * 12.0))); })}; invoke(t109195, NM(53), SITE(72173), t109196, uint32_t(1)); }); })); Value x_52947 = element(t109198, 0.0); Value y_52948 = element(t109198, 1.0);
(void)({ const double t109199 = Jmax(1.2, (0.09 * num(m3_52945))); set(c2_52944, NM(177), Value(t109199), SITE(72174)); t109199; });
{ double e_52949 = 0.0;
for (; (e_52949 < 5.0); (e_52949 = (e_52949 + 1.0))) {
{
(void)({ const Value t109203 = ({ const Value t109201 = T5_52943; ({ const Value t109202[] = {(truthy(double(i32(e_52949) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t109201, NM(176), SITE(72175), t109202, uint32_t(1)); }); }); set(c2_52944, NM(173), t109203, SITE(72176)); t109203; });
(void)({ const Value t109204 = c2_52944; invoke(t109204, NM(174), SITE(72177), nullptr, uint32_t(0)); });
(void)({ const Value t109205 = c2_52944; ({ const Value t109206[] = {x_52947, Value((num(y_52948) - ((e_52949 * 0.6) * num(m3_52945))))}; invoke(t109205, NM(181), SITE(72178), t109206, uint32_t(2)); }); });
(void)({ const Value t109207 = c2_52944; ({ const Value t109208[] = {x_52947, Value((num(y_52948) - (((e_52949 + 1.0) * 0.6) * num(m3_52945))))}; invoke(t109207, NM(180), SITE(72179), t109208, uint32_t(2)); }); });
(void)({ const Value t109209 = c2_52944; invoke(t109209, NM(178), SITE(72180), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 17319
Value w7929(const Call& c) { (void)c;   const Value c2_53871 = c.fn->held_()[0]; const Value p_53888 = c.fn->held_()[1]; const double k_53890 = num(c.fn->held_()[2]);  const Value t112013 = listOf(c[0]); Value a2_53891 = element(t112013, 0.0); Value b_53892 = element(t112013, 1.0); Value e_53893 = c[1]; 
return ({ const Value t112014 = c2_53871; const Value t112015 = element(t112014, (truthy(e_53893) ? TX(106) : TX(107))); ({ const Value t112016[] = {({ Value t112017 = get(p_53888, NM(7), SITE(73862)); add(t112017, Value((num(a2_53891) * k_53890))); }), Value(({ Value t112018 = get(p_53888, NM(8), SITE(73863)); (num(t112018) - (num(b_53892) * k_53890)); }))}; call(t112015, t112014, t112016, uint32_t(2)); }); });
}
// wood 17549
Value w7945(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54030 = c[0]; Value r_54031 = c[1]; Value s2_54032 = c[2]; 
{ double e_54033 = 0.0;
for (; (e_54033 < 9.0); (e_54033 = (e_54033 + 1.0))) {
(void)({ const Value t112335 = P15_54030; ({ const Value t112336[] = {Value(({ double t112338 = ((-40.0) + (e_54033 * 10.0)); (t112338 + (4.0 * num(({ const Value t112337[] = {s2_54032, Value(e_54033)}; call(G.hash_228, undefined, t112337, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t112339[] = {s2_54032, Value(e_54033), Value(1.0)}; call(G.hash_228, undefined, t112339, uint32_t(3)); }))))), (less(({ const Value t112340[] = {s2_54032, Value(e_54033), Value(2.0)}; call(G.hash_228, undefined, t112340, uint32_t(3)); }), Value(0.7), 0) ? TX(86) : TX(6642)), Value(e_54033)}; invoke(t112335, NM(276), SITE(74069), t112336, uint32_t(5)); }); });
} }
return undefined;
}
// function 17563
Value w7948(const Call& c) { Globals& G = *now_; (void)c;   const Value name_54040 = c.fn->held_()[0];  Value K_54041 = c[0]; Value l_54042 = c[1]; Value T5_54043 = c[2]; 
Value p_54044 = element(l_54042, 0.0);
if (less(({ const Value t112353 = get(K_54041, NM(78), SITE(74074)); ({ const Value t112354[] = {get(p_54044, NM(108), SITE(74075)), get(T5_54043, NM(133), SITE(74076))}; invoke(t112353, NM(388), SITE(74077), t112354, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G17_54045 = ({ Value t112355 = G.ROWG_698; element(t112355, add(name_54040, get(T5_54043, NM(133), SITE(74078)))); }); Value church3_54046 = ({ const Value t112358 = ({ const Value t112356 = G17_54045; !truthy(t112356) ? t112356 : Value(!truthy(get(K_54041, NM(1618), SITE(74079)))); }); !truthy(t112358) ? t112358 : ({ const Value t112357[] = {K_54041, get(T5_54043, NM(133), SITE(74080)), get(T5_54043, NM(251), SITE(74081)), G17_54045}; call(G.kindAt_533, undefined, t112357, uint32_t(4)); }); });
if (truthy(church3_54046)) {
{
Value w_54049 = get(element(G.CHURCH_526, church3_54046), NM(4), SITE(74082)); Value P16_54050 = f128(K_54041, made(SHAPE(38), {Value(({ Value t112360 = get(p_54044, NM(7), SITE(74083)); (num(t112360) - ({ double t112359 = (num(w_54049) / 2.0); (t112359 * num(get(T5_54043, NM(250), SITE(74084)))); })); })), get(p_54044, NM(8), SITE(74085)), get(T5_54043, NM(250), SITE(74086)), ({ const Value t112361[] = {K_54041, get(T5_54043, NM(133), SITE(74087))}; call(G.near22_700, undefined, t112361, uint32_t(2)); }), get(T5_54043, NM(254), SITE(74088)), get(T5_54043, NM(152), SITE(74089))}), undefined);
(void)({ const Value t112362 = element(G.CHURCH_526, church3_54046); ({ const Value t112363[] = {P16_54050, get(T5_54043, NM(152), SITE(74090)), Value(double(i32(num(get(T5_54043, NM(251), SITE(74091)))) & i32(4095.0)))}; invoke(t112362, NM(322), SITE(74092), t112363, uint32_t(3)); }); });
return undefined;
}
}
Value k_54047 = ({ Value t112369 = element(G.SET_697, name_54040); element(t112369, ({ Value t112368 = ({ double t112367 = ({ double t112366 = ({ double t112365 = (num(get(T5_54043, NM(251), SITE(74093))) * 5.0); (t112365 + double(i32((num(({ const Value t112364[] = {get(get(K_54041, NM(144), SITE(74094)), NM(131), SITE(74095)), add(Value(1790.0), get(T5_54043, NM(133), SITE(74096))), Value(double(i32((num(get(T5_54043, NM(251), SITE(74097))) / 11.0)) | i32(0.0)))}; call(G.hash_228, undefined, t112364, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t112366, num(lengthOf(element(G.SET_697, name_54040), SITE(74098)))); }); add(Value(t112367), lengthOf(element(G.SET_697, name_54040), SITE(74099))); }); Jmod(num(t112368), num(lengthOf(element(G.SET_697, name_54040), SITE(74100)))); })); }); Value P15_54048 = ({ Value t112373 = made(SHAPE(38), {get(p_54044, NM(7), SITE(74101)), get(p_54044, NM(8), SITE(74102)), get(T5_54043, NM(250), SITE(74103)), ({ const Value t112370[] = {K_54041, get(T5_54043, NM(133), SITE(74104))}; call(G.near22_700, undefined, t112370, uint32_t(2)); }), get(T5_54043, NM(254), SITE(74105)), get(T5_54043, NM(152), SITE(74106))}); f128(K_54041, t112373, made(SHAPE(209), {Value((less(({ const Value t112371 = T5_54043; ({ const Value t112372[] = {Value(9.0)}; invoke(t112371, NM(152), SITE(74107), t112372, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t112374 = get(T5_54043, NM(250), SITE(74108)); set(P15_54048, NM(250), t112374, SITE(74109)); t112374; });
(void)({ const Value t112375 = G.KIND5_696; const Value t112376 = element(t112375, k_54047); ({ const Value t112377[] = {P15_54048, get(T5_54043, NM(152), SITE(74110)), Value(double(i32(num(get(T5_54043, NM(251), SITE(74111)))) & i32(4095.0)))}; call(t112376, t112375, t112377, uint32_t(3)); }); });
return undefined;
}
// blossom 18126
Value w7998(const Call& c) { (void)c;     Value e_54252 = c[0]; 
return Value(less(get(e_54252, NM(1383), SITE(74379)), Value(0.3), 1));
}
// function 18942
Value w8058(const Call& c) { (void)c;     Value e_54512 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_54512) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_54512)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_54512) * 0.45))), Value(9.5)})});
}
// pinkpipes 19038
Value w8065(const Call& c) { Globals& G = *now_; (void)c;     Value K_54562 = c[0]; Value q2_54563 = c[1]; Value T5_54564 = c[2]; 
Value P15_54565 = f128(K_54562, T5_54564, undefined); Value l_54566 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t113491 = P15_54565; ({ const Value t113492[] = {listed({l_54566}), get(T5_54564, NM(254), SITE(74834)), Value(Jmax(3.4, (0.5 * num(get(T5_54564, NM(250), SITE(74835))))))}; invoke(t113491, NM(261), SITE(74836), t113492, uint32_t(3)); }); });
(void)({ const Value t113493 = P15_54565; ({ const Value t113494[] = {listed({l_54566}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T5_54564, NM(250), SITE(74837))))))}; invoke(t113493, NM(261), SITE(74838), t113494, uint32_t(3)); }); });
for (Walk t113495(({ const Value t113497 = l_54566; ({ const Value t113498[] = {Value(1.0), Value((-1.0))}; invoke(t113497, NM(226), SITE(74839), t113498, uint32_t(2)); }); })); t113495.next();) { const Value t113496 = listOf(t113495.now()); Value a2_54567 = element(t113496, 0.0); Value b_54568 = element(t113496, 1.0);
(void)({ const Value t113499 = P15_54565; ({ const Value t113500[] = {a2_54567, b_54568, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t113499, NM(246), SITE(74840), t113500, uint32_t(4)); }); });
}
(void)({ const Value t113501 = P15_54565; ({ const Value t113502[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t113501, NM(107), SITE(74841), t113502, uint32_t(5)); }); });
(void)({ const Value t113503 = P15_54565; ({ const Value t113504[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t113503, NM(107), SITE(74842), t113504, uint32_t(5)); }); });
{ double e_54569 = 0.0;
for (; (e_54569 < 4.0); (e_54569 = (e_54569 + 1.0))) {
{
(void)({ const Value t113506 = P15_54565; ({ const Value t113507[] = {Value(((-4.0) + (e_54569 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_54569) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t113506, NM(107), SITE(74843), t113507, uint32_t(6)); }); });
(void)({ const Value t113508 = P15_54565; ({ const Value t113509[] = {listed({listed({listed({Value(((-3.9) + (e_54569 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_54569 * 1.5))), Value(0.7)})})}), get(P15_54565, NM(254), SITE(74844)), Value(0.9)}; invoke(t113508, NM(261), SITE(74845), t113509, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t113510[] = {K_54562}; call(G.out_742, undefined, t113510, uint32_t(1)); }))) {
(void)({ const Value t113511 = K_54562; ({ const Value t113512[] = {Value((num(get(q2_54563, NM(77), SITE(74846))) - 0.6)), get(q2_54563, NM(133), SITE(74847)), made(SHAPE(1298), {TX(6679), TX(6679), Value(4.0), TX(6683), TX(666), Value(1.0)})}; invoke(t113511, NM(151), SITE(74848), t113512, uint32_t(3)); }); });
}
return undefined;
}
// fleamarket 19082
Value w8068(const Call& c) { Globals& G = *now_; (void)c;     Value K_54583 = c[0]; Value q2_54584 = c[1]; Value T5_54585 = c[2]; 
Value P15_54586 = f128(K_54583, T5_54585, undefined);
{ double e_54587 = 0.0;
for (; (e_54587 < 4.0); (e_54587 = (e_54587 + 1.0))) {
{
double a2_54588 = ((e_54587 - 1.5) * 4.0);
(void)({ const Value t113546[] = {P15_54586, Value((a2_54588 - 1.4)), Value(2.8)}; call(G.table_748, undefined, t113546, uint32_t(3)); });
{ double u_54589 = 0.0;
for (; (u_54589 < 6.0); (u_54589 = (u_54589 + 1.0))) {
(void)({ const Value t113548 = P15_54586; ({ const Value t113549[] = {Value(((a2_54588 - 1.3) + (u_54589 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t113550[] = {get(q2_54584, NM(135), SITE(74875)), Value(e_54587), Value(u_54589)}; call(G.hash_228, undefined, t113550, uint32_t(3)); }))))), ({ Value t113552 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t113552, double(i32((num(({ const Value t113551[] = {get(q2_54584, NM(135), SITE(74876)), Value(u_54589), Value(e_54587)}; call(G.hash_228, undefined, t113551, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t113548, NM(107), SITE(74877), t113549, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_54587) & i32(1.0)))) {
(void)({ const Value t113553[] = {P15_54586, Value(a2_54588), Value(2.6), Value(1.5), ({ Value t113554 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t113554, double(i32(e_54587) >> (u32(1.0) & 31))); })}; call(G.umbrella_747, undefined, t113553, uint32_t(5)); });
}
(void)({ const Value t113555 = P15_54586; ({ const Value t113556[] = {listed({listed({listed({Value((a2_54588 + 1.8)), Value(0.0)}), listed({Value((a2_54588 + 1.8)), Value(1.7)}), listed({Value((a2_54588 + 3.0)), Value(1.7)}), listed({Value((a2_54588 + 3.0)), Value(0.0)})})}), get(P15_54586, NM(254), SITE(74878)), Value(0.9)}; invoke(t113555, NM(261), SITE(74879), t113556, uint32_t(3)); }); });
{ double u_54590 = 0.0;
for (; (u_54590 < 4.0); (u_54590 = (u_54590 + 1.0))) {
(void)({ const Value t113558 = P15_54586; ({ const Value t113559[] = {Value(((a2_54588 + 1.9) + (u_54590 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t113560 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t113560, u_54590); }), Value(false)}; invoke(t113558, NM(107), SITE(74880), t113559, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t113561[] = {K_54583}; call(G.out_742, undefined, t113561, uint32_t(1)); }))) {
{ double e_54591 = 0.0;
for (; (e_54591 < 7.0); (e_54591 = (e_54591 + 1.0))) {
(void)({ const Value t113563[] = {K_54583, q2_54584, Value(((-7.0) + (e_54591 * 2.3))), made(SHAPE(213), {Value((truthy(double(i32(e_54591) & i32(1.0))) ? 1.0 : (-1.0))), ((e_54591 == 3.0) ? TX(76) : ({ 0.0; undefined; }))}), Value(e_54591)}; call(G.one2_744, undefined, t113563, uint32_t(5)); });
} }
}
return undefined;
}
// share 20566
Value w8136(const Call& c) { (void)c;     Value o_54893 = c[0]; 
return Value((equal(get(o_54893, NM(158), SITE(75286)), TX(2016)) ? 0.55 : 1.0));
}
// function 22605
Value w8241(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_55251 = c.fn->held_()[0]; const Value e_55250 = c.fn->held_()[1]; const Value S37_55249 = c.fn->held_()[2];  Value o_55275 = c[0]; 
(void)({ const Value t115232 = self; ({ const Value t115233[] = {o_55275, k0_55251, e_55250, S37_55249}; invoke(t115232, NM(1469), SITE(76144), t115233, uint32_t(4)); }); });
(void)({ const Value t115234 = TX(6733); set(o_55275, NM(630), t115234, SITE(76145)); t115234; });
(void)({ const bool t115235 = true; set(o_55275, NM(2747), Value(t115235), SITE(76146)); t115235; });
return undefined;
}
// function 24133
Value w8399(const Call& c) { (void)c;   const Value o_56085 = c.fn->held_()[0]; const Value a2_56090 = c.fn->held_()[1]; const Value z_56091 = c.fn->held_()[2]; const Value h4_56089 = c.fn->held_()[3];  Value e2_56098 = c[0]; 
return Value(((({ Value t117264 = get(get(e2_56098, NM(581), SITE(78246)), NM(139), SITE(78247)); !equal(t117264, get(o_56085, NM(139), SITE(78248))); }) && !(({ double t117265 = (Jmin(num(a2_56090), num(z_56091)) - num(h4_56089)); less(Value(t117265), add(get(e2_56098, NM(121), SITE(78249)), Value(0.05)), 1); }) || ({ Value t117266 = add(Value(Jmax(num(a2_56090), num(z_56091))), h4_56089); less(t117266, Value((num(get(e2_56098, NM(120), SITE(78250))) - 0.05)), 0); }))) && !(({ double t117267 = (num(a2_56090) - num(h4_56089)); less(Value(t117267), get(e2_56098, NM(121), SITE(78251)), 1); }) || ({ Value t117268 = add(a2_56090, h4_56089); less(t117268, get(e2_56098, NM(120), SITE(78252)), 0); }))));
}
// function 24859
Value w8462(const Call& c) { (void)c;   const Value near13_56440 = c.fn->held_()[0]; const Value to_56438 = c.fn->held_()[1]; const Value o_56429 = c.fn->held_()[2];  Value x_56448 = c[0]; 
return ({ const Value t118404 = ({ const bool t118400 = less(get(x_56448, NM(139), SITE(79433)), Value(0.0), 1); !t118400 ? Value(t118400) : ({ const Value t118399[] = {x_56448, to_56438, Value(0.62)}; call(near13_56440, undefined, t118399, uint32_t(3)); }); }); !truthy(t118404) ? t118404 : Value(({ double t118403 = f8460(x_56448, o_56429); (t118403 < (({ Value t118402 = get(x_56448, NM(77), SITE(79436)); less(t118402, get(o_56429, NM(77), SITE(79437)), 1); }) ? 8.0 : (1.0 + (2.5 * Jmax(0.0, ({ Value t118401 = get(x_56448, NM(182), SITE(79434)); (num(t118401) - num(get(o_56429, NM(182), SITE(79435)))); })))))); })); });
}
// drum 26169
Value w8552(const Call& c) { Globals& G = *now_; (void)c;     Value t_56894 = c[0]; 
return made(SHAPE(1419), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t119934[] = {Value(0.0), ({ const Value t119935[] = {Value((num(t_56894) * 13.0))}; call(G.sin2_1004, undefined, t119935, uint32_t(1)); })}; call(G.max2_1007, undefined, t119934, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t119936[] = {Value(0.0), ({ const Value t119937[] = {Value(((num(t_56894) * 13.0) + 2.4))}; call(G.sin2_1004, undefined, t119937, uint32_t(1)); })}; call(G.max2_1007, undefined, t119936, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t119938[] = {Value((num(t_56894) * 6.5))}; call(G.sin2_1004, undefined, t119938, uint32_t(1)); }))))});
}
// cradle 26213
Value w8587(const Call& c) { Globals& G = *now_; (void)c;     Value t_56926 = c[0]; 
return made(SHAPE(1438), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t119983[] = {Value((num(t_56926) * 1.8))}; call(G.sin2_1004, undefined, t119983, uint32_t(1)); })))), Value(0.3)});
}
// jump 26248
Value w8607(const Call& c) { Globals& G = *now_; (void)c;     Value t_56952 = c[0]; 
Value u_56953 = ({ const Value t120034[] = {({ const Value t120035[] = {Value((num(t_56952) * 5.0))}; call(G.sin2_1004, undefined, t120035, uint32_t(1)); })}; call(G.abs_1006, undefined, t120034, uint32_t(1)); });
return made(SHAPE(1447), {Value((0.22 * num(u_56953))), Value((0.9 - (0.08 * (1.0 - num(u_56953))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_56953))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_56953))))})});
}
// function 30385
Value w8705(const Call& c) { (void)c;   const double r_57330 = num(c.fn->held_()[0]); const Value v2_57329 = c.fn->held_()[1]; const bool on13_57331 = truthy(c.fn->held_()[2]);  Value __57332 = c[0]; Value i_57333 = c[1]; 
{ double e_57334 = (-r_57330);
for (; (e_57334 <= r_57330); (e_57334 = (e_57334 + 1.0))) {
if (equal(({ const Value t120658 = element(v2_57329, add(i_57333, Value(e_57334))); !t120658.none() ? t120658 : element(v2_57329, i_57333); }), Value(on13_57331))) {
return Value(on13_57331);
}
} }
return Value(!on13_57331);
}
// function 37280
static Sleeper g8998(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58470 = c[0]; 
Value o_58471 = ({ const Value t124539 = S37_58470; ({ const Value t124540[] = {TX(727), ({ const Value t124541 = S37_58470; ({ const Value t124542[] = {TX(12), TX(9)}; invoke(t124541, NM(946), SITE(84432), t124542, uint32_t(2)); }); })}; invoke(t124539, NM(947), SITE(84433), t124540, uint32_t(2)); }); }); Value d_58472 = ({ const Value t124543 = S37_58470; ({ const Value t124544[] = {({ const Value t124545[] = {S37_58470}; call(G.breed_1308, undefined, t124545, uint32_t(1)); }), o_58471}; invoke(t124543, NM(948), SITE(84434), t124544, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t124546 = o_58471; ({ const Value t124547[] = {Value(({ Value t124548 = get(S37_58470, NM(7), SITE(84435)); (num(t124548) - num(get(o_58471, NM(139), SITE(84436)))); })), get(S37_58470, NM(133), SITE(84437))}; invoke(t124546, NM(945), SITE(84438), t124547, uint32_t(2)); }); })});
(void)({ const Value t124551 = ({ const Value t124549 = S37_58470; ({ const Value t124550[] = {TX(63), TX(64), TX(807)}; invoke(t124549, NM(946), SITE(84439), t124550, uint32_t(3)); }); }); set(o_58471, NM(138), t124551, SITE(84440)); t124551; });
(void)({ const Value t124552 = (equal(get(o_58471, NM(138), SITE(84441)), TX(63)) ? TX(63) : ({ 0.0; undefined; })); set(o_58471, NM(57), t124552, SITE(84442)); t124552; });
(void)(co_await Each{({ const Value t124553[] = {S37_58470, d_58472, ({ const Value t124554 = S37_58470; ({ const Value t124555[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t124554, NM(946), SITE(84443), t124555, uint32_t(3)); }); })}; call(G.sniff_6408, undefined, t124553, uint32_t(3)); })});
(void)(co_await Each{({ const Value t124556[] = {S37_58470, d_58472}; call(G.pee_6409, undefined, t124556, uint32_t(2)); })});
if (truthy(({ const Value t124557 = S37_58470; ({ const Value t124558[] = {Value(0.3)}; invoke(t124557, NM(236), SITE(84444), t124558, uint32_t(1)); }); }))) {
{
(void)({ const bool t124559 = true; set(d_58472, NM(950), Value(t124559), SITE(84445)); t124559; });
(void)(co_await Each{({ const Value t124560 = d_58472; ({ const Value t124561[] = {TX(65), Value(0.5)}; invoke(t124560, NM(949), SITE(84446), t124561, uint32_t(2)); }); })});
(void)({ const double t124562 = (-num(get(d_58472, NM(139), SITE(84447)))); set(d_58472, NM(139), Value(t124562), SITE(84448)); t124562; });
(void)({ const Value t124563 = S37_58470; ({ const Value t124564[] = {TX(1844), get(d_58472, NM(7), SITE(84449)), get(d_58472, NM(133), SITE(84450)), made(SHAPE(986), {Value(1.0)})}; invoke(t124563, NM(954), SITE(84451), t124564, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t124565 = S37_58470; ({ const Value t124566[] = {Value(1.2)}; invoke(t124565, NM(881), SITE(84452), t124566, uint32_t(1)); }); })});
(void)({ const bool t124567 = false; set(d_58472, NM(950), Value(t124567), SITE(84453)); t124567; });
}
}
(void)({ const Value t124568 = TX(65); set(o_58471, NM(138), t124568, SITE(84454)); t124568; });
(void)({ const Value t124569 = ({ 0.0; undefined; }); set(o_58471, NM(57), t124569, SITE(84455)); t124569; });
(void)(co_await Each{({ const Value t124570 = o_58471; ({ const Value t124571[] = {Value((equal(get(o_58471, NM(125), SITE(84456)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t124570, NM(951), SITE(84457), t124571, uint32_t(1)); }); })});
co_return undefined;
}
Value w8998(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8998(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clothes 39886
Value w9251(const Call& c) { Globals& G = *now_; (void)c;     Value K_59280 = c[0]; Value a2_59281 = c[1]; 
return (!truthy(({ const Value t128054[] = {K_59280, a2_59281}; call(G.outside_1363, undefined, t128054, uint32_t(2)); })) ? null : (truthy(get(a2_59281, NM(973), SITE(87277))) ? ({ const Value t128052 = ({ const Value t128049[] = {({ Value t128050 = G.BEASTS_1110; element(t128050, get(a2_59281, NM(973), SITE(87275))); })}; call(G.DRESS_1195, undefined, t128049, uint32_t(1)); }); !truthy(t128052) ? t128052 : ({ const Value t128051[] = {get(a2_59281, NM(49), SITE(87276))}; call(G.coat_1196, undefined, t128051, uint32_t(1)); }); }) : ({ const Value t128053[] = {K_59280, a2_59281}; call(G.outfit_1198, undefined, t128053, uint32_t(2)); })));
}
// rnd 40421
Value w9329(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t128835[] = {get(get(self, NM(4), SITE(87667)), NM(131), SITE(87668)), Value(830.0), Value(({ const Value t128836 = self; const Value t128838 = get(t128836, NM(140), SITE(87669)); const double t128839 = (num(t128838) + 1.0); set(t128836, NM(140), Value(t128839), SITE(87670)); t128839; }))}; call(G.hash_228, undefined, t128835, uint32_t(3)); });
}
// function 46723
Value w9503(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_60582 = c.fn->held_()[0];   
Value v_60583 = ({ const Value t130680 = ({ const Value t130678 = h4_60582; ({ const Value t130679[] = {regex(TX(1497), "gi")}; invoke(t130678, NM(1075), SITE(88980), t130679, uint32_t(1)); }); }); ({ const Value t130681[] = {Value(function(w9504, "", 1, {}, 2))}; invoke(t130680, NM(16), SITE(88981), t130681, uint32_t(1)); }); }); double t_60584 = num(({ const Value t130684 = ({ const Value t130682 = global(NM(14), SITE(88982)); ({ Arr* t130683 = array(1); spread(t130683, v_60583); const Value t130683r = invoke(t130682, NM(303), SITE(88983), t130683->a, uint32_t(t130683->n)); keep(t130683); t130683r; }); }); truthy(t130684) ? t130684 : Value(1.0); })); double sat_60585 = (1.0 - (num(({ const Value t130685 = global(NM(14), SITE(88984)); ({ Arr* t130686 = array(1); spread(t130686, v_60583); const Value t130686r = invoke(t130685, NM(302), SITE(88985), t130686->a, uint32_t(t130686->n)); keep(t130686); t130686r; }); })) / t_60584));
return ({ const Value t130687[] = {add(TX(1395), ({ const Value t130690 = ({ const Value t130688 = v_60583; ({ const Value t130689[] = {Value(function(w9505, "", 1, {Value(t_60584)}, 2))}; invoke(t130688, NM(16), SITE(88986), t130689, uint32_t(1)); }); }); ({ const Value t130691[] = {TX(2)}; invoke(t130690, NM(17), SITE(88987), t130691, uint32_t(1)); }); })), TX(288), Value((1.0 - (0.52 * sat_60585)))}; call(G.mix5_1500, undefined, t130687, uint32_t(3)); });
}
// plane 48079
Value w9530(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_6500;
}
// gearbox 48118
Value w9564(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_1703;
}
// far7 48354
double f9645(Value X_60826, Value w_60782) { Globals& G = *now_; 
return ({ Value t131172 = ({ const Value t131169[] = {({ const Value t131170 = w_60782; ({ const Value t131171[] = {X_60826}; invoke(t131170, NM(141), SITE(89276), t131171, uint32_t(1)); }); })}; call(G.farOf_243, undefined, t131169, uint32_t(1)); }); (num(t131172) - G.OURS_233); });
}
Value w9645(const Call& c) { (void)c; const Value w_60782 = c.fn->held_()[0]; return Value(f9645(c[0], w_60782)); }
// function 48405
Value w9655(const Call& c) { Globals& G = *now_; (void)c;   const double S03_60784 = num(c.fn->held_()[0]); const Value someLane_60798 = c.fn->held_()[1]; const Value on13_60807 = c.fn->held_()[2]; const Value area5_60790 = c.fn->held_()[3]; const Value w_60782 = c.fn->held_()[4]; const Value free4_60792 = c.fn->held_()[5]; const Value N8_60785 = c.fn->held_()[6]; const Value out10_60781 = c.fn->held_()[7];  Value h4_60869 = c[0]; 
double X_60870 = (S03_60784 + (5.0 * num(({ const Value t131213[] = {Value((1.0 + (9.0 * num(({ const Value t131214[] = {Value(0.0)}; call(h4_60869, undefined, t131214, uint32_t(1)); })))))}; call(G.floor4_1526, undefined, t131213, uint32_t(1)); })))); double o_60871 = ({ double t131219 = f9651(Value(X_60870), ({ const Value t131215[] = {Value(1.0)}; call(h4_60869, undefined, t131215, uint32_t(1)); }), w_60782); (t131219 + ({ double t131218 = (less(({ const Value t131216[] = {Value(2.0)}; call(h4_60869, undefined, t131216, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t131218 * (1.25 + (0.3 * num(({ const Value t131217[] = {Value(3.0)}; call(h4_60869, undefined, t131217, uint32_t(1)); }))))); })); }); double a2_60872 = (0.3 + (0.4 * num(({ const Value t131220[] = {Value(4.0)}; call(h4_60869, undefined, t131220, uint32_t(1)); })))); double b_60873 = (0.25 + (0.3 * num(({ const Value t131221[] = {Value(5.0)}; call(h4_60869, undefined, t131221, uint32_t(1)); }))));
if (truthy(f9653(Value((X_60870 - 2.0)), Value((X_60870 + 2.0)), free4_60792, N8_60785))) {
(void)f9641(listed({listed({Value((X_60870 - a2_60872)), Value((o_60871 - b_60873))}), listed({Value((X_60870 + (a2_60872 * 0.8))), Value((o_60871 - (b_60873 * 0.9)))}), listed({Value((X_60870 + a2_60872)), Value((o_60871 + (b_60873 * 0.8)))}), listed({Value((X_60870 - (a2_60872 * 0.7))), Value((o_60871 + b_60873))})}), Value(0.66), undefined, out10_60781);
}
return undefined;
}
// st 49225
Value w9752(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61625 = c[0]; Value ph_61626 = c[1]; 
Value s0_61627 = ({ const Value t132322[] = {s2_61625, Value(7.0)}; call(G.hash_228, undefined, t132322, uint32_t(2)); }); Value s1_61628 = ({ const Value t132323[] = {s2_61625, Value(8.0)}; call(G.hash_228, undefined, t132323, uint32_t(2)); });
return Value(function(w9753, "", 3, {s0_61627, s1_61628, ph_61626}, 2));
}
// day_ 49686
Value w9769(const Call& c) { Globals& G = *now_; (void)c;     Value h4_61734 = c[0]; 
return Value(({ Value t132474 = ({ const Value t132472[] = {h4_61734, Value(8.4), Value(12.2)}; call(G.ease_227, undefined, t132472, uint32_t(3)); }); (num(t132474) * (1.0 - num(({ const Value t132473[] = {h4_61734, Value(17.6), Value(20.4)}; call(G.ease_227, undefined, t132473, uint32_t(3)); })))); }));
}
// function 49751
Value w9770(const Call& c) { (void)c;     const Value t132475 = listOf(c[0]); Value z_61735 = element(t132475, 0.0); Value gap3_61736 = element(t132475, 1.0); Value w_61737 = element(t132475, 2.0); Value h4_61738 = element(t132475, 3.0); 
return made(SHAPE(1575), {TX(7013), z_61735, gap3_61736, w_61737, h4_61738, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// d 53186
Value w10014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_63536 = c[0]; Value f3_63537 = c[1]; Value t137031 = c[2]; if (t137031.undef()) t137031 = Value(1.0); Value s2_63538 = t137031; Value lw_63539 = c[3]; 
Value x_63540 = get(self, NM(7), SITE(93414)); Value q2_63541 = ({ const Value t137032[] = {d_63536}; call(G.P22_1681, undefined, t137032, uint32_t(1)); });
if (truthy(f3_63537)) {
{
(void)({ const Value t137033 = f3_63537; set(x_63540, NM(25), t137033, SITE(93415)); t137033; });
(void)({ const Value t137034 = x_63540; ({ const Value t137035[] = {q2_63541}; invoke(t137034, NM(176), SITE(93416), t137035, uint32_t(1)); }); });
}
}
if (truthy(s2_63538)) {
{
(void)({ const Value t137036 = (equal(s2_63538, Value(1.0)) ? G.INK4_1678 : s2_63538); set(x_63540, NM(173), t137036, SITE(93417)); t137036; });
(void)({ const Value t137039 = ({ const Value t137037 = self; ({ const Value t137038[] = {lw_63539}; invoke(t137037, NM(4), SITE(93418), t137038, uint32_t(1)); }); }); set(x_63540, NM(177), t137039, SITE(93419)); t137039; });
(void)({ const Value t137040 = x_63540; ({ const Value t137041[] = {q2_63541}; invoke(t137040, NM(178), SITE(93420), t137041, uint32_t(1)); }); });
}
}
return undefined;
}
// function 53810
Value w10082(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_63788 = c.fn->held_()[0]; const Value f3_63789 = c.fn->held_()[1]; const Value d_63790 = c.fn->held_()[2]; const Value w_63791 = c.fn->held_()[3];  Value p2_63802 = c[0]; 
return ({ const Value t137843[] = {p2_63802, s2_63788, f3_63789, d_63790, w_63791}; call(G.head2_1733, undefined, t137843, uint32_t(5)); });
}
// leaf 53922
Value w10112(const Call& c) { (void)c;     Value p_63860 = c[0]; Value h4_63861 = c[1]; 
(void)({ const Value t138006 = p_63860; ({ const Value t138007[] = {glue({TX(1766), Value((num(h4_63861) * 0.1)), TX(220), Value((num(h4_63861) * 0.5)), TX(220), Value(((-num(h4_63861)) * 0.08)), TX(220), h4_63861}), Value(0.0), TX(7225), Value(0.012)}; invoke(t138006, NM(232), SITE(93952), t138007, uint32_t(4)); }); });
for (Walk t138008(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t138008.next();) { const Value t138009 = listOf(t138008.now()); Value y_63862 = element(t138009, 0.0); Value d_63863 = element(t138009, 1.0);
(void)({ const Value t138010 = p_63860; ({ const Value t138011[] = {glue({TX(4101), Value((num(h4_63861) * num(y_63862))), TX(7226), Value(((num(d_63863) * num(h4_63861)) * 0.16)), TX(220), Value((num(h4_63861) * 0.16)), TX(220), Value(((num(d_63863) * num(h4_63861)) * 0.34)), TX(220), Value((num(h4_63861) * 0.04)), TX(7226), Value((((-num(d_63863)) * num(h4_63861)) * 0.14)), TX(220), Value(((-num(h4_63861)) * 0.16)), TX(220), Value((((-num(d_63863)) * num(h4_63861)) * 0.34)), TX(220), Value(((-num(h4_63861)) * 0.04)), TX(3739)}), TX(4396), TX(7227), Value(0.005)}; invoke(t138010, NM(232), SITE(93953), t138011, uint32_t(4)); }); });
}
return undefined;
}
// clear 56173
Value w10242(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t139048(get(self, NM(250), SITE(94596))); t139048.next();) { const Value t139049 = listOf(t139048.now()); Value k_64410 = element(t139049, 0.0); Value e_64411 = element(t139049, 1.0);
(void)({ const Value t139050 = self; ({ const Value t139051[] = {k_64410, e_64411}; invoke(t139050, NM(940), SITE(94597), t139051, uint32_t(2)); }); });
}
return undefined;
}
// alike 56970
Value w10302(const Call& c) { Globals& G = *now_; (void)c;     Value l_64840 = c[0]; 
for (Walk t139897(({ const Value t139898 = l_64840; truthy(t139898) ? t139898 : Value(array()); })); t139897.next();) { Value s2_64841 = t139897.now();
for (Walk t139899(listed({s2_64841, get(s2_64841, NM(580), SITE(95147)), get(s2_64841, NM(352), SITE(95148)), get(s2_64841, NM(1845), SITE(95149))})); t139899.next();) { Value q2_64842 = t139899.now();
{
for (Walk t139900(({ const Value t139904 = ({ Value t139902; t139902 = ({ const Value t139903 = q2_64842; if (t139903.none()) goto L139901; get(t139903, NM(223), SITE(95150)); }); L139901: t139902; }); truthy(t139904) ? t139904 : Value(array()); })); t139900.next();) { Value p_64843 = t139900.now();
if (less(({ const Value t139905[] = {p_64843}; call(G.turning_1914, undefined, t139905, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t139906 = p_64843; invoke(t139906, NM(216), SITE(95151), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t139908; t139908 = ({ const Value t139909 = q2_64842; if (t139909.none()) goto L139907; get(t139909, NM(223), SITE(95152)); }); L139907: t139908; }))) {
{
Value all6_64844 = ({ const Value t139910[] = {({ Arr* t139911 = array(3); spread(t139911, get(q2_64842, NM(223), SITE(95153))); spread(t139911, ({ const Value t139912 = get(q2_64842, NM(651), SITE(95154)); truthy(t139912) ? t139912 : Value(array()); })); spread(t139911, (truthy(get(q2_64842, NM(224), SITE(95156))) ? listed({get(q2_64842, NM(224), SITE(95155))}) : Value(array()))); Value{t139911}; })}; construct(global(NM(472), SITE(95157)), t139910, uint32_t(1)); });
double lo_64845 = 9.0; double hi_64846 = (-9.0);
for (Walk t139913(all6_64844); t139913.next();) { Value p_64847 = t139913.now();
for (Walk t139914(p_64847); t139914.next();) { const Value t139915 = listOf(t139914.now()); Value y_64848 = element(t139915, 1.0);
{
(void)(lo_64845 = Jmin(lo_64845, num(y_64848)));
(void)(hi_64846 = Jmax(hi_64846, num(y_64848)));
}
}
}
if ((lo_64845 > 0.08)) {
for (Walk t139916(({ const Value t139917[] = {({ const Value t139919 = ({ Arr* t139918 = array(1); spread(t139918, all6_64844); Value{t139918}; }); invoke(t139919, NM(667), SITE(95158), nullptr, uint32_t(0)); })}; construct(global(NM(472), SITE(95159)), t139917, uint32_t(1)); })); t139916.next();) { Value o_64849 = t139916.now();
(void)({ const double t139924 = ({ double t139923 = ({ double t139922 = ({ Value t139920 = element(o_64849, 1.0); (num(t139920) - lo_64845); }); (t139922 / ({ double t139921 = hi_64846; (t139921 - lo_64845); })); }); (t139923 * hi_64846); }); put(o_64849, Value(1.0), Value(t139924)); t139924; });
}
}
}
}
}
}
}
return l_64840;
}
// dodges 57123
Value w10320(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t140094 = G.fine__1943; !equal(t140094, ({ 0.0; undefined; })); })) {
return G.fine__1943;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return (G.fine__1943 = Value(true));
}
{ try {
Value e_64914 = ({ const Value t140096 = global(NM(5), SITE(95246)); ({ const Value t140097[] = {TX(18)}; invoke(t140096, NM(39), SITE(95247), t140097, uint32_t(1)); }); });
(void)({ const double t140099 = ({ const double t140098 = 512.0; set(e_64914, NM(40), Value(t140098), SITE(95248)); t140098; }); set(e_64914, NM(27), Value(t140099), SITE(95249)); t140099; });
Value x_64915 = ({ const Value t140100 = e_64914; ({ const Value t140101[] = {TX(19)}; invoke(t140100, NM(41), SITE(95250), t140101, uint32_t(1)); }); }); Value g_64916 = ({ const Value t140102 = x_64915; ({ const Value t140103[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t140102, NM(280), SITE(95251), t140103, uint32_t(4)); }); });
(void)({ const Value t140104 = g_64916; ({ const Value t140105[] = {Value(0.0), TX(585)}; invoke(t140104, NM(43), SITE(95252), t140105, uint32_t(2)); }); });
(void)({ const Value t140106 = g_64916; ({ const Value t140107[] = {Value(0.5), TX(585)}; invoke(t140106, NM(43), SITE(95253), t140107, uint32_t(2)); }); });
(void)({ const Value t140108 = g_64916; ({ const Value t140109[] = {Value(0.5), TX(14)}; invoke(t140108, NM(43), SITE(95254), t140109, uint32_t(2)); }); });
(void)({ const Value t140110 = g_64916; ({ const Value t140111[] = {Value(1.0), TX(14)}; invoke(t140110, NM(43), SITE(95255), t140111, uint32_t(2)); }); });
(void)({ const Value t140112 = TX(7319); set(x_64915, NM(25), t140112, SITE(95256)); t140112; });
(void)({ const Value t140113 = x_64915; ({ const Value t140114[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t140113, NM(44), SITE(95257), t140114, uint32_t(4)); }); });
(void)({ const Value t140115 = TX(1915); set(x_64915, NM(235), t140115, SITE(95258)); t140115; });
(void)({ const Value t140116 = g_64916; set(x_64915, NM(25), t140116, SITE(95259)); t140116; });
(void)({ const Value t140117 = x_64915; ({ const Value t140118[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t140117, NM(44), SITE(95260), t140118, uint32_t(4)); }); });
Value a2_64917 = element(get(({ const Value t140119 = x_64915; ({ const Value t140120[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t140119, NM(1070), SITE(95261), t140120, uint32_t(4)); }); }), NM(659), SITE(95262)), 0.0); Value b_64918 = element(get(({ const Value t140121 = x_64915; ({ const Value t140122[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t140121, NM(1070), SITE(95263), t140122, uint32_t(4)); }); }), NM(659), SITE(95264)), 0.0);
(void)(G.fine__1943 = Value(((std::fabs((num(a2_64917) - 120.0)) < 5.0) && (std::fabs((num(b_64918) - 60.0)) < 3.0))));
(void)({ const double t140124 = ({ const double t140123 = 0.0; set(e_64914, NM(40), Value(t140123), SITE(95265)); t140123; }); set(e_64914, NM(27), Value(t140124), SITE(95266)); t140124; });
}
 catch (Thrown& t140095) { (void)t140095; 
(void)(G.fine__1943 = Value(false));
} }
return G.fine__1943;
}
// runOf 62678
Value w10415(const Call& c) { (void)c;     Value i_65607 = c[0]; 
double d_65608 = (truthy(double(i32(num(get(i_65607, NM(131), SITE(96368)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_65609 = get(i_65607, NM(131), SITE(96369));
return made(SHAPE(1632), {Value(function(w10416, "X", 1, {i_65607, Value(d_65608), sd_65609}, 2)), Value(function(w10417, "w", 1, {sd_65609}, 2))});
}
// H6 62839
Value f10430(double u_65664, Value K_65652, Value i_65653, double d_65655) { 
return add(add(({ const Value t142202 = get(K_65652, NM(78), SITE(96534)); ({ const Value t142203[] = {f10429(u_65664, i_65653, d_65655), Value(f10428(u_65664))}; invoke(t142202, NM(53), SITE(96535), t142203, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_65664 * 21.0))))));
}
// lake2 62977
Value w10449(const Call& c) { (void)c;     Value V4_65740 = c[0]; Value low9_65741 = c[1]; Value more7_65742 = c[2]; Value soft9_65743 = c[3]; 
return Value(function(w10450, "", 6, {V4_65740, soft9_65743, low9_65741, more7_65742}, 2));
}
// function 63019
Value w10460(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65802 = c[0]; Value p_65803 = c[1]; Value T5_65804 = c[2]; 
if (less(({ const Value t142407 = T5_65804; ({ const Value t142408[] = {Value(1.0)}; invoke(t142407, NM(152), SITE(96644), t142408, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t142409[] = {P15_65802, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_65803, NM(197), SITE(96645)))))), Value(double(i32(num(({ Value t142410 = get(p_65803, NM(135), SITE(96646)); add(t142410, get(T5_65804, NM(251), SITE(96647))); }))) & i32(15.0)))}; call(G.palm2_1960, undefined, t142409, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_65803, NM(135), SITE(96648)))) & i32(1.0)))) {
(void)({ const Value t142411[] = {P15_65802, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_65803, NM(197), SITE(96649)))))), get(p_65803, NM(135), SITE(96650))}; call(G.cypress_1959, undefined, t142411, uint32_t(5)); });
} else {
{
double h4_65805 = (2.2 + (0.8 * num(get(p_65803, NM(197), SITE(96651))))); double w_65806 = (1.5 + (0.5 * num(get(p_65803, NM(197), SITE(96652)))));
(void)({ const Value t142412 = P15_65802; ({ const Value t142413[] = {Value(0.0), Value((-0.1)), Value(h4_65805), TX(92), get(p_65803, NM(135), SITE(96653))}; invoke(t142412, NM(276), SITE(96654), t142413, uint32_t(5)); }); });
bool day17_65807 = (less(get(get(P15_65802, NM(1016), SITE(96655)), NM(295), SITE(96656)), Value(0.6), 0) && less(get(get(P15_65802, NM(1016), SITE(96657)), NM(347), SITE(96658)), Value(0.3), 0));
if (day17_65807) {
{ double e_65808 = 0.0;
for (; (e_65808 < 11.0); (e_65808 = (e_65808 + 1.0))) {
{
Value u_65809 = ({ const Value t142415[] = {Value(e_65808), get(p_65803, NM(135), SITE(96659)), get(T5_65804, NM(251), SITE(96660))}; call(G.hash_228, undefined, t142415, uint32_t(3)); }); Value v_65810 = ({ const Value t142416[] = {Value(e_65808), get(p_65803, NM(135), SITE(96661)), add(get(T5_65804, NM(251), SITE(96662)), Value(1.0))}; call(G.hash_228, undefined, t142416, uint32_t(3)); }); double t_65811 = (num(u_65809) * G.TAU7_420);
(void)({ const Value t142417 = P15_65802; ({ const Value t142418[] = {Value((((std::cos(t_65811) * w_65806) * 0.55) * std::sqrt(num(v_65810)))), Value(((h4_65805 * 0.56) + (((std::sin(t_65811) * h4_65805) * 0.3) * std::sqrt(num(v_65810))))), Value((0.17 + (0.07 * num(u_65809)))), ({ Value t142419 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t142419, double(i32(num(get(T5_65804, NM(251), SITE(96663)))) & i32(1.0))); }), Value(false)}; invoke(t142417, NM(246), SITE(96664), t142418, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// lookOf4 63192
Value w10481(const Call& c) { Globals& G = *now_; (void)c;     Value w_65904 = c[0]; Value X_65905 = c[1]; 
Value c2_65906 = ({ const Value t142612 = w_65904; ({ const Value t142613[] = {X_65905}; invoke(t142612, NM(112), SITE(96772), t142613, uint32_t(1)); }); });
if (truthy(({ Value t142614 = G.LOOK6_2016; element(t142614, get(c2_65906, NM(114), SITE(96773))); }))) {
return ({ Value t142615 = G.LOOK6_2016; element(t142615, get(c2_65906, NM(114), SITE(96774))); });
}
Value a2_65907 = get(({ const Value t142618 = ({ const Value t142616 = w_65904; ({ const Value t142617[] = {Value((num(get(c2_65906, NM(123), SITE(96775))) - 1.0))}; invoke(t142616, NM(112), SITE(96776), t142617, uint32_t(1)); }); }); truthy(t142618) ? t142618 : Value(object()); }), NM(114), SITE(96777)); Value b_65908 = get(({ const Value t142621 = ({ const Value t142619 = w_65904; ({ const Value t142620[] = {add(get(c2_65906, NM(75), SITE(96778)), Value(1.0))}; invoke(t142619, NM(112), SITE(96779), t142620, uint32_t(1)); }); }); truthy(t142621) ? t142621 : Value(object()); }), NM(114), SITE(96780));
return ({ const Value t142623 = ({ const Value t142622 = element(G.BESIDE2_2017, a2_65907); truthy(t142622) ? t142622 : element(G.BESIDE2_2017, b_65908); }); truthy(t142623) ? t142623 : TX(1927); });
}
// ashore 63323
Value w10491(const Call& c) { (void)c;     Value f3_65961 = c[0]; 
return ({ const Value t142728 = global(NM(50), SITE(96862)); ({ const Value t142729[] = {Value(function(w10492, "", 3, {f3_65961}, 2)), made(SHAPE(882), {f3_65961})}; invoke(t142728, NM(443), SITE(96863), t142729, uint32_t(2)); }); });
}
// function 64270
Value w10591(const Call& c) { (void)c;     Value e_66344 = c[0]; 
return Value(less(get(get(e_66344, NM(145), SITE(97337)), NM(40), SITE(97338)), Value(1700.0), 0));
}
// pinyon 64722
Value w10650(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t143950[] = {Value(6.0), G.pinyon_2097}; call(G.set4_2084, undefined, t143950, uint32_t(2)); });
}
// bighorns 65795
Value w10719(const Call& c) { (void)c;     Value K_67037 = c[0]; Value q2_67038 = c[1]; Value T5_67039 = c[2]; 
(void)({ const Value t145534 = K_67037; ({ const Value t145535[] = {q2_67038, TX(7550), made(SHAPE(1274), {Value(double(i32((2.0 + (num(({ const Value t145536 = T5_67039; ({ const Value t145537[] = {Value(1.0)}; invoke(t145536, NM(152), SITE(98600), t145537, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(7551), TX(7552)}), listed({TX(7553), TX(7527)})})})}; invoke(t145534, NM(1473), SITE(98601), t145535, uint32_t(3)); }); });
return undefined;
}
// species 67680
Value w10870(const Call& c) { (void)c;     Value r_67660 = c[0]; 
return (less(r_67660, Value(0.62), 0) ? listed({TX(7799), Value(9.0), Value(18.0)}) : (less(r_67660, Value(0.82), 0) ? listed({TX(1823), Value(12.0), Value(20.0)}) : listed({TX(1879), Value(0.5), Value(1.2)})));
}
// species 68070
Value w10888(const Call& c) { (void)c;     Value r_67721 = c[0]; Value d_67722 = c[1]; Value H6_67723 = c[2]; 
return (less(H6_67723, Value(1990.0), 0) ? listed({TX(1879), Value(0.5), Value(1.4)}) : (less(r_67721, Value(0.34), 0) ? listed({TX(7824), Value(11.0), Value(24.0)}) : (less(r_67721, Value(0.62), 0) ? listed({TX(7798), Value(3.0), Value(6.4)}) : (less(r_67721, Value(0.8), 0) ? listed({TX(113), Value(2.4), Value(5.4)}) : (less(r_67721, Value(0.92), 0) ? listed({TX(1879), Value(0.4), Value(1.0)}) : listed({TX(114), Value(0.5), Value(1.6)}))))));
}
// needle 68659
Value w10952(const Call& c) { Globals& G = *now_; (void)c;     Value K_68117 = c[0]; Value i_68118 = c[1]; Value T5_68119 = c[2]; 
double g_68120 = Jmin(1.0, ((158.0 / num(get(T5_68119, NM(250), SITE(99946)))) / 260.0)); Value P15_68121 = ({ const Value t147810[] = {K_68117, T5_68119, made(SHAPE(844), {Value(g_68120)})}; call(G.kit3_2231, undefined, t147810, uint32_t(3)); }); Value q2_68122 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t147811 = P15_68121; ({ const Value t147812[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_68122}; invoke(t147811, NM(260), SITE(99947), t147812, uint32_t(2)); }); });
(void)({ const Value t147813 = P15_68121; ({ const Value t147814[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t147813, NM(265), SITE(99948), t147814, uint32_t(2)); }); });
(void)({ const Value t147815 = P15_68121; ({ const Value t147816[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t147815, NM(261), SITE(99949), t147816, uint32_t(3)); }); });
(void)({ const Value t147817 = P15_68121; ({ const Value t147818[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t147817, NM(260), SITE(99950), t147818, uint32_t(2)); }); });
(void)({ const Value t147819 = P15_68121; ({ const Value t147820[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_68118, NM(131), SITE(99951)), made(SHAPE(450), {Value(1.0), Value(0.95)})}; invoke(t147819, NM(269), SITE(99952), t147820, uint32_t(10)); }); });
(void)({ const Value t147821 = P15_68121; ({ const Value t147822[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_68122}; invoke(t147821, NM(260), SITE(99953), t147822, uint32_t(2)); }); });
if (less(get(get(K_68117, NM(186), SITE(99954)), NM(218), SITE(99955)), Value(0.02), 1)) {
{
Value C6_68123 = ({ const Value t147823[] = {K_68117, Value(3.0), Value(18.0)}; call(G.hue2_2165, undefined, t147823, uint32_t(3)); });
(void)({ const Value t147824 = P15_68121; ({ const Value t147825[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t147826 = K_68117; ({ const Value t147827[] = {C6_68123, Value((0.9 * num(get(get(K_68117, NM(186), SITE(99956)), NM(218), SITE(99957)))))}; invoke(t147826, NM(248), SITE(99958), t147827, uint32_t(2)); }); }), Value(2.0)}; invoke(t147824, NM(261), SITE(99959), t147825, uint32_t(3)); }); });
(void)({ const Value t147828 = P15_68121; ({ const Value t147829[] = {Value(0.0), Value(218.0), Value(46.0), C6_68123, Value(0.24)}; invoke(t147828, NM(274), SITE(99960), t147829, uint32_t(5)); }); });
}
}
(void)({ const Value t147830 = P15_68121; ({ const Value t147831[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t147830, NM(272), SITE(99961), t147831, uint32_t(5)); }); });
return undefined;
}
// species 72073
Value w11272(const Call& c) { (void)c;     Value r_69997 = c[0]; 
return (less(r_69997, Value(0.4), 0) ? listed({TX(7619), Value(0.8), Value(2.0)}) : (less(r_69997, Value(0.6), 0) ? listed({TX(7621), Value(0.6), Value(1.4)}) : (less(r_69997, Value(0.74), 0) ? listed({TX(7983), Value(2.2), Value(4.0)}) : (less(r_69997, Value(0.86), 0) ? listed({TX(7620), Value(0.8), Value(1.6)}) : listed({TX(114), Value(0.7), Value(2.6)})))));
}
// karoobush 72443
Value w11335(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153091[] = {Value(6.0), G.karoobush_2326}; call(G.set6_2306, undefined, t153091, uint32_t(2)); });
}
// spot 72484
Value w11344(const Call& c) { Globals& G = *now_; (void)c;     Value K_70272 = c[0]; Value X_70273 = c[1]; Value z_70274 = c[2]; Value t153123 = c[3]; if (t153123.undef()) t153123 = get(K_70272, NM(254), SITE(103125)); Value ink_70275 = t153123; Value t153124 = c[4]; if (t153124.undef()) t153124 = Value(1.0); Value dir_70276 = t153124; Value y_70277 = c[5]; 
return ({ const Value t153125[] = {K_70272, ({ const Value t153126 = K_70272; ({ const Value t153127[] = {X_70273, z_70274}; invoke(t153126, NM(311), SITE(103126), t153127, uint32_t(2)); }); }), ({ const Value t153129 = y_70277; !t153129.none() ? t153129 : ({ const Value t153128[] = {K_70272, X_70273, z_70274}; call(G.floor5_2343, undefined, t153128, uint32_t(3)); }); }), Value(({ Value t153130 = get(K_70272, NM(196), SITE(103127)); (num(t153130) / num(add(z_70274, get(K_70272, NM(300), SITE(103128))))); })), ink_70275, dir_70276}; call(G.pen4_2079, undefined, t153125, uint32_t(6)); });
}
// P25 72630
Value w11347(const Call& c) { (void)c;     Value t_70289 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(386)))), TX(0)) ? t_70289 : ({ const Value t153151[] = {t_70289}; construct(global(NM(386), SITE(103141)), t153151, uint32_t(1)); }));
}
// ostriches 72819
Value w11381(const Call& c) { Globals& G = *now_; (void)c;     Value K_70433 = c[0]; Value q2_70434 = c[1]; Value T5_70435 = c[2]; 
if ((less(({ const Value t153335 = T5_70435; ({ const Value t153336[] = {Value(2.0)}; invoke(t153335, NM(152), SITE(103233), t153336, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K_70433, NM(186), SITE(103234)), NM(278), SITE(103235)), Value(0.3), 1))) {
{
const Value t153340 = listOf(({ Value t153338 = listed({TX(932), TX(8023), TX(8023)}); Value t153339 = ({ const Value t153337[] = {T5_70435, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2351, undefined, t153337, uint32_t(4)); }); f2714(K_70433, q2_70434, T5_70435, t153338, t153339, 4.0, 9.0, 190.0, made(SHAPE(218), {Value(1.0)})); })); Value X_70436 = element(t153340, 0.0); Value dir_70437 = element(t153340, 1.0);
if (less(get(get(K_70433, NM(145), SITE(103236)), NM(508), SITE(103237)), Value(0.2), 0)) {
(void)({ const Value t153341 = K_70433; ({ const Value t153342[] = {Value((num(X_70436) - (num(dir_70437) * 1.0))), Value(function(w11382, "", 1, {q2_70434, K_70433}, 2)), get(q2_70434, NM(133), SITE(103238)), dir_70437, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t153341, NM(695), SITE(103239), t153342, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t153344 = listed({TX(932), TX(8023)}); f2712(K_70433, q2_70434, T5_70435, t153344, ({ const Value t153343[] = {T5_70435, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2351, undefined, t153343, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// vulturetree 72838
Value w11385(const Call& c) { Globals& G = *now_; (void)c;     Value K_70452 = c[0]; Value q2_70453 = c[1]; Value T5_70454 = c[2]; 
Value P15_70455 = ({ const Value t153370[] = {K_70452, q2_70453, T5_70454}; call(G.straight2_2350, undefined, t153370, uint32_t(3)); }); Value wood4_70456 = ({ const Value t153371 = T5_70454; ({ const Value t153372[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t153371, NM(176), SITE(103256), t153372, uint32_t(1)); }); }); double h4_70457 = 5.4;
(void)({ const Value t153373 = P15_70455; ({ const Value t153374[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_70457)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood4_70456, Value(Jmax(1.8, (0.16 * num(get(P15_70455, NM(250), SITE(103257))))))}; invoke(t153373, NM(261), SITE(103258), t153374, uint32_t(3)); }); });
(void)({ const Value t153375 = listed({listed({Value((-0.6)), Value(h4_70457)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t153376[] = {Value(function(w11386, "", 2, {T5_70454, K_70452, q2_70453, P15_70455}, 2))}; invoke(t153375, NM(21), SITE(103259), t153376, uint32_t(1)); }); });
if ((std::fabs(({ Value t153377 = get(q2_70453, NM(77), SITE(103260)); (num(t153377) - num(get(K_70452, NM(77), SITE(103261)))); })) < 90.0)) {
{
double u_70461 = Jmod(num(({ double t153380 = (num(get(K_70452, NM(148), SITE(103262))) * 0.06); add(Value(t153380), ({ const Value t153378 = T5_70454; ({ const Value t153379[] = {Value(2.0)}; invoke(t153378, NM(152), SITE(103263), t153379, uint32_t(1)); }); })); })), 1.0); double a2_70462 = (u_70461 * G.TAU38_2337);
(void)({ const Value t153381 = get(K_70452, NM(154), SITE(103264)); invoke(t153381, NM(174), SITE(103265), nullptr, uint32_t(0)); });
(void)({ const Value t153382 = K_70452; ({ const Value t153383[] = {get(K_70452, NM(154), SITE(103266)), ({ const Value t153384 = P15_70455; ({ const Value t153385[] = {Value((9.0 * std::cos(a2_70462)))}; invoke(t153384, NM(108), SITE(103267), t153385, uint32_t(1)); }); }), ({ const Value t153386 = P15_70455; ({ const Value t153387[] = {Value((11.0 + (1.5 * std::sin(a2_70462))))}; invoke(t153386, NM(256), SITE(103268), t153387, uint32_t(1)); }); }), Value((1.1 * num(get(P15_70455, NM(250), SITE(103269))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_70462))), Value(2.0)}; invoke(t153382, NM(1509), SITE(103270), t153383, uint32_t(8)); }); });
(void)({ Value t153391 = get(K_70452, NM(154), SITE(103272)); ({ const Value t153390 = ({ const Value t153388 = K_70452; ({ const Value t153389[] = {G.BLACK9_2340, Value(0.85)}; invoke(t153388, NM(248), SITE(103271), t153389, uint32_t(2)); }); }); set(t153391, NM(173), t153390, SITE(103273)); t153390; }); });
(void)({ Value t153393 = get(K_70452, NM(154), SITE(103275)); ({ const double t153392 = Jmax(1.6, (0.16 * num(get(P15_70455, NM(250), SITE(103274))))); set(t153393, NM(177), Value(t153392), SITE(103276)); t153392; }); });
(void)({ const Value t153394 = get(K_70452, NM(154), SITE(103277)); invoke(t153394, NM(178), SITE(103278), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 74853
Value w11600(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71541 = c.fn->held_()[0];   
{ double e_71544 = 0.0;
for (; (e_71544 < 5.0); (e_71544 = (e_71544 + 1.0))) {
(void)({ double t156674 = ((-1.5) + (e_71544 * 0.74)); double t156675 = (0.34 + (0.16 * num(({ const Value t156670 = S37_71541; ({ const Value t156671[] = {Value((20.0 + e_71544))}; invoke(t156670, NM(152), SITE(105424), t156671, uint32_t(1)); }); })))); Value t156676 = ({ Value t156673 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_2399, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t156673, Jmod(double(i32(num(({ double t156672 = e_71544; add(Value(t156672), get(S37_71541, NM(135), SITE(105425))); }))) & i32(7.0)), 5.0)); }); f2777(S37_71541, t156674, 0.08, 0.68, t156675, t156676, 4.0, (e_71544 * 7.0)); });
} }
(void)({ const Value t156677 = get(S37_71541, NM(1016), SITE(105426)); ({ const Value t156678[] = {add(get(S37_71541, NM(108), SITE(105427)), Value(0.2)), add(get(S37_71541, NM(133), SITE(105428)), Value(0.3)), ({ Obj* t156679 = object(6); copyInto(t156679, ({ const Value t156680 = get(S37_71541, NM(1016), SITE(105429)); ({ const Value t156681[] = {Value(double(i32(num(get(S37_71541, NM(135), SITE(105430)))) & i32(1023.0)))}; invoke(t156680, NM(368), SITE(105431), t156681, uint32_t(1)); }); })); t156679->put(NM(138), TX(921)); t156679->put(NM(567), TX(985)); t156679->put(NM(139), Value(1.0)); t156679->put(NM(98), Value(2.0)); t156679->put(NM(99), TX(795)); Value{t156679}; })}; invoke(t156677, NM(151), SITE(105432), t156678, uint32_t(3)); }); });
return undefined;
}
// draw4 76332
Value f11734(Value l_72076, Value c2_72073, Value P15_72068, Value a2_72069, Value h4_72070) { 
(void)({ const Value t157919 = c2_72073; invoke(t157919, NM(174), SITE(106111), nullptr, uint32_t(0)); });
for (Walk t157920(l_72076); t157920.next();) { Value g_72077 = t157920.now();
{ double i_72078 = 0.0;
for (; ({ double t157922 = i_72078; less(Value(t157922), lengthOf(g_72077, SITE(106112)), 0); }); (i_72078 = (i_72078 + 1.0))) {
(void)({ const Value t157923 = c2_72073; const Value t157924 = element(t157923, (truthy(i_72078) ? TX(106) : TX(107))); ({ const Value t157925[] = {({ const Value t157926 = P15_72068; ({ const Value t157927[] = {add(a2_72069, Value((num(element(element(g_72077, i_72078), 0.0)) * num(h4_72070))))}; invoke(t157926, NM(108), SITE(106113), t157927, uint32_t(1)); }); }), ({ const Value t157928 = P15_72068; ({ const Value t157929[] = {Value((num(element(element(g_72077, i_72078), 1.0)) * num(h4_72070)))}; invoke(t157928, NM(256), SITE(106114), t157929, uint32_t(1)); }); })}; call(t157924, t157923, t157925, uint32_t(2)); }); });
} }
}
(void)({ const Value t157930 = c2_72073; invoke(t157930, NM(176), SITE(106115), nullptr, uint32_t(0)); });
return undefined;
}
// graves 76548
Value w11750(const Call& c) { Globals& G = *now_; (void)c;     Value K_72230 = c[0]; Value i_72231 = c[1]; Value T5_72232 = c[2]; 
const Value t158323 = T5_72232; needObject(t158323); Value r_72233 = get(t158323, NM(152), SITE(106369)); Value P15_72234 = ({ const Value t158324[] = {K_72230, get(T5_72232, NM(108), SITE(106370)), add(get(T5_72232, NM(8), SITE(106371)), Value(1.0)), get(T5_72232, NM(250), SITE(106372)), get(T5_72232, NM(48), SITE(106373))}; call(G.pen5_2427, undefined, t158324, uint32_t(5)); });
(void)({ const double t158325 = 0.9; set(get(K_72230, NM(154), SITE(106374)), NM(177), Value(t158325), SITE(106375)); t158325; });
{ double j_72235 = 0.0;
for (; (j_72235 < 9.0); (j_72235 = (j_72235 + 1.0))) {
{
Value a2_72236 = ({ double t158328 = ((j_72235 - 4.5) * 3.0); add(Value(t158328), ({ const Value t158327[] = {Value(j_72235)}; call(r_72233, undefined, t158327, uint32_t(1)); })); }); double h4_72237 = (1.0 + (0.9 * num(({ const Value t158329[] = {Value((10.0 + j_72235))}; call(r_72233, undefined, t158329, uint32_t(1)); })))); Value q2_72238 = ({ const Value t158330 = T5_72232; ({ const Value t158331[] = {({ Value t158333 = G.WASH_2471; element(t158333, double(i32((num(({ const Value t158332[] = {Value((20.0 + j_72235))}; call(r_72233, undefined, t158332, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t158330, NM(255), SITE(106376), t158331, uint32_t(1)); }); });
(void)({ const Value t158334 = P15_72234; ({ const Value t158335[] = {a2_72236, Value(0.0), Value(1.8), Value(0.5), ({ const Value t158336 = T5_72232; ({ const Value t158337[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t158336, NM(255), SITE(106377), t158337, uint32_t(1)); }); })}; invoke(t158334, NM(107), SITE(106378), t158335, uint32_t(5)); }); });
(void)({ const Value t158338 = P15_72234; ({ const Value t158339[] = {add(a2_72236, Value(0.3)), Value(0.5), Value(1.1), Value(h4_72237), q2_72238}; invoke(t158338, NM(107), SITE(106379), t158339, uint32_t(5)); }); });
(void)({ const Value t158340 = P15_72234; ({ const Value t158341[] = {listed({listed({a2_72236, Value((0.5 + h4_72237))}), listed({add(a2_72236, Value(0.3)), Value((0.6 + h4_72237)), add(a2_72236, Value(0.8)), Value((1.1 + h4_72237))}), listed({add(a2_72236, Value(1.4)), Value((0.6 + h4_72237)), add(a2_72236, Value(1.8)), Value((0.5 + h4_72237))})}), ({ const Value t158342 = T5_72232; ({ const Value t158343[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t158342, NM(255), SITE(106380), t158343, uint32_t(1)); }); })}; invoke(t158340, NM(501), SITE(106381), t158341, uint32_t(2)); }); });
}
} }
return undefined;
}
// squid 76868
Value w11770(const Call& c) { Globals& G = *now_; (void)c;     Value K_72458 = c[0]; Value i_72459 = c[1]; Value T5_72460 = c[2]; 
const Value t159122 = K_72458; needObject(t159122); Value c2_72461 = get(t159122, NM(154), SITE(106882)); Value css12_72462 = get(t159122, NM(248), SITE(106883)); Value L3_72463 = get(t159122, NM(186), SITE(106884)); const Value t159123 = T5_72460; needObject(t159123); Value r_72464 = get(t159123, NM(152), SITE(106885)); Value y_72465 = ({ const Value t159124 = K_72458; ({ const Value t159125[] = {Value(0.0), get(i_72459, NM(133), SITE(106886))}; invoke(t159124, NM(312), SITE(106887), t159125, uint32_t(2)); }); }); double n3_72466 = 6.0;
{ double j_72467 = 0.0;
for (; (j_72467 < n3_72466); (j_72467 = (j_72467 + 1.0))) {
{
Value x_72468 = ({ Value t159130 = get(T5_72460, NM(108), SITE(106888)); add(t159130, Value(({ double t159129 = ({ double t159128 = ((j_72467 - (n3_72466 / 2.0)) * 240.0); (t159128 + (160.0 * num(({ const Value t159127[] = {Value(j_72467)}; call(r_72464, undefined, t159127, uint32_t(1)); })))); }); (t159129 * num(get(T5_72460, NM(250), SITE(106889)))); }))); });
if (less(get(L3_72463, NM(218), SITE(106890)), Value(0.9), 0)) {
{
(void)({ const Value t159133 = ({ const Value t159131 = T5_72460; ({ const Value t159132[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t159131, NM(255), SITE(106891), t159132, uint32_t(1)); }); }); set(c2_72461, NM(25), t159133, SITE(106892)); t159133; });
(void)({ const Value t159134 = c2_72461; ({ const Value t159135[] = {Value((num(x_72468) - 2.4)), Value((num(y_72465) - 1.6)), Value(4.8), Value(1.8)}; invoke(t159134, NM(44), SITE(106893), t159135, uint32_t(4)); }); });
(void)({ const Value t159136 = c2_72461; ({ const Value t159137[] = {Value((num(x_72468) - 1.0)), Value((num(y_72465) - 3.4)), Value(1.0), Value(2.0)}; invoke(t159136, NM(44), SITE(106894), t159137, uint32_t(4)); }); });
}
}
if (less(get(L3_72463, NM(218), SITE(106895)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t159138[] = {K_72458, x_72468, Value((num(y_72465) - 2.0)), Value(30.0), (less(({ const Value t159139[] = {Value((10.0 + j_72467))}; call(r_72464, undefined, t159139, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L3_72463, NM(218), SITE(106896)))))}; call(G.glow3_2428, undefined, t159138, uint32_t(6)); });
(void)({ const Value t159141 = ({ const Value t159140[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L3_72463, NM(218), SITE(106897))}; call(css12_72462, undefined, t159140, uint32_t(2)); }); set(c2_72461, NM(25), t159141, SITE(106898)); t159141; });
(void)({ const Value t159142 = c2_72461; ({ const Value t159143[] = {Value((num(x_72468) - 1.8)), Value((num(y_72465) - 2.4)), Value(3.6), Value(1.8)}; invoke(t159142, NM(44), SITE(106899), t159143, uint32_t(4)); }); });
(void)({ const Value t159145 = ({ const Value t159144[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L3_72463, NM(218), SITE(106900)))))}; call(css12_72462, undefined, t159144, uint32_t(2)); }); set(c2_72461, NM(25), t159145, SITE(106901)); t159145; });
(void)({ const Value t159146 = c2_72461; ({ const Value t159147[] = {Value((num(x_72468) - 0.8)), add(y_72465, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t159146, NM(44), SITE(106902), t159147, uint32_t(4)); }); });
}
} }
return undefined;
}
// r 77883
Value f11838(Value n3_73064, Value i_73054) { Globals& G = *now_; 
return ({ const Value t160908[] = {get(i_73054, NM(131), SITE(108144)), n3_73064}; call(G.hash_228, undefined, t160908, uint32_t(2)); });
}
Value w11838(const Call& c) { (void)c; const Value i_73054 = c.fn->held_()[0]; return Value(f11838(c[0], i_73054)); }
// groves2 78079
Value w11863(const Call& c) { Globals& G = *now_; (void)c;     Value X_73173 = c[0]; Value z_73174 = c[1]; Value base10_73175 = c[2]; Value k_73176 = c[3]; Value sd_73177 = c[4]; 
double n3_73178 = ({ double t161094 = (num(({ const Value t161092[] = {sd_73177, k_73176, Value((num(X_73173) / ((num(z_73174) * 0.42) + 200.0)))}; call(G.noise_229, undefined, t161092, uint32_t(3)); })) * 0.65); (t161094 + (num(({ const Value t161093[] = {sd_73177, add(k_73176, Value(40.0)), Value((num(X_73173) / ((num(z_73174) * 0.15) + 60.0)))}; call(G.noise_229, undefined, t161093, uint32_t(3)); })) * 0.35)); }); double off3_73179 = Jmax(0.0, (num(z_73174) - 46.0)); double r_73180 = (1.06 - Jhypot(num(({ const Value t161095[] = {sd_73177, add(k_73176, Value(100.0)), Value((num(X_73173) / ((num(z_73174) * 0.3) + 420.0)))}; call(G.noise_229, undefined, t161095, uint32_t(3)); })), 0.18));
return Value(({ double t161096 = ((num(base10_73175) - 0.6) + ((Jmin(off3_73179, 1500.0) * 0.045) * (0.3 + n3_73178))); (t161096 + (less(z_73174, Value(2500.0), 0) ? 0.0 : ((((less(z_73174, Value(9000.0), 0) ? 130.0 : 460.0) * r_73180) * r_73180) + (60.0 * n3_73178)))); }));
}
// function 80553
Value w12013(const Call& c) { (void)c;   const Value K_74313 = c.fn->held_()[0]; const Value i_74314 = c.fn->held_()[1];  Value X_74325 = c[0]; 
return ({ const Value t164406 = get(K_74313, NM(78), SITE(110185)); ({ const Value t164407[] = {X_74325, get(i_74314, NM(133), SITE(110186))}; invoke(t164406, NM(53), SITE(110187), t164407, uint32_t(2)); }); });
}
// school 81247
Value w12093(const Call& c) { Globals& G = *now_; (void)c;     Value e_74848 = c[0]; 
return ({ const Value t165971 = ({ const Value t165970[] = {e_74848}; call(G.dryDay2_2579, undefined, t165970, uint32_t(1)); }); !truthy(t165971) ? t165971 : Value(less(get(e_74848, NM(338), SITE(111162)), Value(5.0), 1)); });
}
// cane 82671
Value w12170(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75058 = c[0]; 
const Value t166317 = S37_75058; needObject(t166317); Value P15_75059 = get(t166317, NM(663), SITE(111303)); Value mat5_75060 = get(t166317, NM(255), SITE(111304)); Value K_75061 = get(t166317, NM(1016), SITE(111305));
(void)({ const Value t166318[] = {S37_75058, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_2611, undefined, t166318, uint32_t(4)); });
(void)({ const Value t166319 = P15_75059; ({ const Value t166320[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t166321[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_75060, undefined, t166321, uint32_t(1)); })}; invoke(t166319, NM(107), SITE(111306), t166320, uint32_t(5)); }); });
(void)({ const Value t166322 = P15_75059; ({ const Value t166323[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t166324[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_75060, undefined, t166324, uint32_t(1)); })}; invoke(t166322, NM(246), SITE(111307), t166323, uint32_t(4)); }); });
(void)({ const Value t166325 = P15_75059; ({ const Value t166326[] = {({ const Value t166327 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t166328[] = {Value(function(w12171, "", 1, {K_75061, S37_75058}, 2))}; invoke(t166327, NM(16), SITE(111308), t166328, uint32_t(1)); }); }), get(S37_75058, NM(254), SITE(111309)), Value(1.0)}; invoke(t166325, NM(261), SITE(111310), t166326, uint32_t(3)); }); });
(void)({ const Value t166329 = S37_75058; ({ const Value t166330[] = {Value(function(w12172, "", 0, {P15_75059, S37_75058, mat5_75060}, 2))}; invoke(t166329, NM(1064), SITE(111311), t166330, uint32_t(1)); }); });
(void)({ const Value t166331[] = {S37_75058, Value(0.1), ({ const Value t166332 = S37_75058; ({ const Value t166333[] = {G.CLOTHS_2391, Value(2.0)}; invoke(t166332, NM(946), SITE(111312), t166333, uint32_t(2)); }); }), made(SHAPE(240), {Value(2.6)})}; call(G.sunshade_6604, undefined, t166331, uint32_t(4)); });
(void)({ const Value t166334[] = {S37_75058, listed({Value(0.5)})}; call(G.buyers2_2609, undefined, t166334, uint32_t(2)); });
return undefined;
}
// function 82680
Value w12172(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_75059 = c.fn->held_()[0]; const Value S37_75058 = c.fn->held_()[1]; const Value mat5_75060 = c.fn->held_()[2];   
(void)({ const Value t166337 = P15_75059; ({ const Value t166338[] = {({ const Value t166339 = global(NM(169), SITE(111315)); ({ const Value t166340[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12173, "", 2, {S37_75058}, 2))}; invoke(t166339, NM(125), SITE(111316), t166340, uint32_t(2)); }); }), ({ const Value t166341[] = {listed({Value(157.0), Value(159.0), Value(101.0)})}; call(mat5_75060, undefined, t166341, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S37_75058, NM(250), SITE(111317))))))}; invoke(t166337, NM(261), SITE(111318), t166338, uint32_t(3)); }); });
(void)({ const Value t166342 = P15_75059; ({ const Value t166343[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t166344[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_75060, undefined, t166344, uint32_t(1)); })}; invoke(t166342, NM(107), SITE(111319), t166343, uint32_t(5)); }); });
(void)({ const Value t166345 = S37_75058; ({ const Value t166346[] = {Value((-1.3)), made(SHAPE(1810), {Value(0.1), TX(666), Value(1.0)})}; invoke(t166345, NM(151), SITE(111320), t166346, uint32_t(2)); }); });
(void)({ const Value t166347[] = {S37_75058, Value(2.6), Value(2.0), made(SHAPE(213), {Value((-1.0)), TX(664)})}; call(G.sit_2607, undefined, t166347, uint32_t(4)); });
return undefined;
}
// function 82733
Value w12181(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_75083 = c.fn->held_()[0]; const Value P15_75084 = c.fn->held_()[1]; const Value mat5_75085 = c.fn->held_()[2]; const Value r_75086 = c.fn->held_()[3];   
{ double e_75087 = 0.0;
for (; (e_75087 < 7.0); (e_75087 = (e_75087 + 1.0))) {
{
double x_75088 = ((-1.8) + (e_75087 * 0.6)); double h4_75089 = (0.34 + (0.3 * double(i32(e_75087) & i32(1.0)))); Value q2_75090 = ({ Value t166428 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t166428, Jmod(double(i32(num(({ double t166427 = e_75087; add(Value(t166427), get(S37_75083, NM(135), SITE(111365))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t166429 = P15_75084; ({ const Value t166430[] = {listed({listed({Value((x_75088 - 0.17)), Value((h4_75089 - 0.34))}), listed({Value((x_75088 - 0.22)), Value(h4_75089)}), listed({Value((x_75088 + 0.22)), Value(h4_75089)}), listed({Value((x_75088 + 0.17)), Value((h4_75089 - 0.34))})}), ({ const Value t166431[] = {({ Value t166433 = G.PLASTIC_2390; element(t166433, Jmod(double(i32(num(({ double t166432 = e_75087; add(Value(t166432), get(S37_75083, NM(135), SITE(111366))); }))) & i32(31.0)), 6.0)); })}; call(mat5_75085, undefined, t166431, uint32_t(1)); })}; invoke(t166429, NM(260), SITE(111367), t166430, uint32_t(2)); }); });
(void)({ const Value t166434 = P15_75084; ({ const Value t166435[] = {({ const Value t166436[] = {Value(({ double t166437 = (e_75087 * 3.0); (t166437 + double(i32(num(get(S37_75083, NM(135), SITE(111368)))) & i32(255.0))); })), Value(x_75088), Value((h4_75089 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2441, undefined, t166436, uint32_t(7)); }), ({ const Value t166438[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(mat5_75085, undefined, t166438, uint32_t(1)); }), Value(false)}; invoke(t166434, NM(260), SITE(111369), t166435, uint32_t(3)); }); });
{ double k_75091 = 0.0;
for (; (k_75091 < 6.0); (k_75091 = (k_75091 + 1.0))) {
(void)({ const Value t166440 = P15_75084; ({ const Value t166441[] = {Value(((x_75088 - 0.2) + (0.4 * num(({ const Value t166442[] = {Value(({ double t166443 = (20.0 + (e_75087 * 6.0)); (t166443 + k_75091); }))}; call(r_75086, undefined, t166442, uint32_t(1)); }))))), Value(((h4_75089 + 0.18) + (0.28 * num(({ const Value t166444[] = {Value(({ double t166445 = (21.0 + (e_75087 * 5.0)); (t166445 + k_75091); }))}; call(r_75086, undefined, t166444, uint32_t(1)); }))))), Value(0.085), ({ const Value t166446[] = {q2_75090}; call(mat5_75085, undefined, t166446, uint32_t(1)); }), Value(false)}; invoke(t166440, NM(246), SITE(111370), t166441, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// back 82849
Value w12194(const Call& c) { Globals& G = *now_; (void)c;     Value K_75128 = c[0]; Value z_75129 = c[1]; 
if (!equal(z_75129, Value(95.0))) {
return undefined;
}
(void)({ const Value t166531[] = {K_75128, Value(84.0), Value(6.4), Value(function(w12195, "", 3, {K_75128}, 2))}; call(G.each2_2619, undefined, t166531, uint32_t(4)); });
return undefined;
}
// beach2 83076
Value w12239(const Call& c) { Globals& G = *now_; (void)c;     Value X_75323 = c[0]; Value z_75324 = c[1]; Value base10_75325 = c[2]; Value k_75326 = c[3]; Value sd_75327 = c[4]; 
Value shore6_75328 = ({ const Value t166960[] = {sd_75327, X_75323}; call(G.SHORE_2432, undefined, t166960, uint32_t(2)); }); Value n3_75329 = ({ const Value t166961[] = {sd_75327, k_75326, X_75323, Value(((num(z_75324) * 0.42) + 230.0)), Value(((num(z_75324) * 0.15) + 70.0)), Value(((num(z_75324) * 0.05) + 22.0))}; call(G.N3_2639, undefined, t166961, uint32_t(6)); });
if (less(z_75324, shore6_75328, 0)) {
return ({ Value t166966 = ({ const Value t166962[] = {Value((num(base10_75325) - 0.6)), ({ const Value t166963[] = {Value(Jmax(2.2, (num(base10_75325) - 3.4))), Value(0.9), ({ const Value t166964[] = {z_75324, Value(58.0), shore6_75328}; call(G.ease_227, undefined, t166964, uint32_t(3)); })}; call(G.mix3_225, undefined, t166963, uint32_t(3)); }), ({ const Value t166965[] = {z_75324, Value(40.0), Value(57.0)}; call(G.ease_227, undefined, t166965, uint32_t(3)); })}; call(G.mix3_225, undefined, t166962, uint32_t(3)); }); add(t166966, Value((0.2 * num(n3_75329)))); });
}
double cape2_75330 = (less(z_75324, Value(700.0), 1) ? (num(({ const Value t166967[] = {sd_75327, add(k_75326, Value(200.0)), Value((num(X_75323) / ((num(z_75324) * 0.5) + 700.0)))}; call(G.noise_229, undefined, t166967, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_75330 > 0.0) ? Value(({ double t166968 = ((1.0 - std::exp(((-cape2_75330) * 3.0))) * (90.0 + (num(z_75324) * 0.03))); (t166968 * (0.7 + (0.5 * num(n3_75329)))); })) : ({ const Value t166969[] = {Value(8.0), z_75324}; call(G.deep2_2644, undefined, t166969, uint32_t(2)); }));
}
// kh 83101
Value w12245(const Call& c) { (void)c;      
return null;
}
// small6 83927
Value w12281(const Call& c) { Globals& G = *now_; (void)c;     Value K_75397 = c[0]; Value T5_75398 = c[1]; 
(void)({ const double t167055 = 0.9; set(get(K_75397, NM(154), SITE(111720)), NM(177), Value(t167055), SITE(111721)); t167055; });
return ({ const Value t167056[] = {K_75397, get(T5_75398, NM(7), SITE(111722)), get(T5_75398, NM(8), SITE(111723)), get(T5_75398, NM(250), SITE(111724)), get(T5_75398, NM(254), SITE(111725))}; call(G.pen5_2427, undefined, t167056, uint32_t(5)); });
}
// mangrove 84029
Value w12294(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75486 = c[0]; 
Value m3_75487 = Value(array());
{ double i_75489 = 0.0;
for (; (i_75489 < 7.0); (i_75489 = (i_75489 + 1.0))) {
{
double u_75490 = (((i_75489 / 6.0) * 2.0) - 1.0);
(void)({ const Value t167187 = m3_75487; ({ const Value t167188[] = {({ const Value t167189[] = {Value(({ double t167190 = (num(s2_75486) * 7.0); (t167190 + i_75489); })), Value((u_75490 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_75490 * u_75490)))) + (0.06 * num(({ const Value t167191[] = {s2_75486, Value(i_75489)}; call(G.hash_228, undefined, t167191, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_2441, undefined, t167189, uint32_t(7)); })}; invoke(t167187, NM(2), SITE(111795), t167188, uint32_t(1)); }); });
}
} }
(void)({ const Value t167192 = m3_75487; ({ const Value t167193[] = {({ const Value t167194[] = {Value((num(s2_75486) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_2441, undefined, t167194, uint32_t(7)); })}; invoke(t167192, NM(2), SITE(111796), t167193, uint32_t(1)); }); });
{ double i_75491 = 0.0;
for (; (i_75491 < 9.0); (i_75491 = (i_75491 + 1.0))) {
{
double x_75492 = ((((i_75491 / 8.0) * 2.0) - 1.0) * 0.6); double k_75493 = (0.06 * (num(({ const Value t167196[] = {s2_75486, Value(i_75491), Value(2.0)}; call(G.hash_228, undefined, t167196, uint32_t(3)); })) - 0.5));
(void)({ const Value t167197 = m3_75487; ({ const Value t167198[] = {listed({listed({Value((x_75492 * 0.7)), Value(0.5)}), listed({Value(((x_75492 * 0.95) + k_75493)), Value(0.24)}), listed({Value(((x_75492 * 1.05) + k_75493)), Value(0.0)}), listed({Value((((x_75492 * 1.05) + k_75493) + 0.022)), Value(0.0)}), listed({Value((((x_75492 * 0.95) + k_75493) + 0.024)), Value(0.25)}), listed({Value(((x_75492 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t167197, NM(2), SITE(111797), t167198, uint32_t(1)); }); });
}
} }
Value g_75488 = ({ const Value t167199[] = {m3_75487}; call(G.many3_2437, undefined, t167199, uint32_t(1)); });
(void)({ const double t167200 = 12.0; set(g_75488, NM(1446), Value(t167200), SITE(111798)); t167200; });
(void)({ const Value t167201 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_75488, NM(352), t167201, SITE(111799)); t167201; });
return g_75488;
}
// function 84762
Value w12342(const Call& c) { (void)c;   const Value x_75792 = c.fn->held_()[0]; const Value w_75793 = c.fn->held_()[1];  Value __75798 = c[0]; Value v_75799 = c[1]; 
return listed({listed({x_75792, Value((5.0 + (num(v_75799) * 6.0)))}), listed({add(x_75792, w_75793), Value((5.0 + (num(v_75799) * 6.0)))})});
}
// function 85289
Value w12384(const Call& c) { (void)c;     Value x_76146 = c[0]; 
return listed({listed({x_76146, Value(0.4)}), listed({x_76146, Value(6.9)})});
}
// pool3 86418
Value w12494(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76822 = c[0]; Value i_76823 = c[1]; 
return (less(({ const Value t171143[] = {sd_76822, Value(1446.0), i_76823}; call(G.hash_228, undefined, t171143, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t171141 = ({ Value t171140 = add(i_76823, Value(0.4)); add(t171140, Value((0.2 * num(({ const Value t171139[] = {sd_76822, Value(1447.0), i_76823}; call(G.hash_228, undefined, t171139, uint32_t(3)); }))))); }); (num(t171141) * G.POOL2_2758); })), Value((30.0 + (22.0 * num(({ const Value t171142[] = {sd_76822, Value(1448.0), i_76823}; call(G.hash_228, undefined, t171142, uint32_t(3)); })))))}));
}
// function 87860
Value w12586(const Call& c) { (void)c;   const Value K_77485 = c.fn->held_()[0]; const Value i_77486 = c.fn->held_()[1];  Value X_77502 = c[0]; 
return ({ const Value t173315 = get(K_77485, NM(78), SITE(115348)); ({ const Value t173316[] = {X_77502, Value((num(get(i_77486, NM(133), SITE(115349))) - 1.0))}; invoke(t173315, NM(53), SITE(115350), t173316, uint32_t(2)); }); });
}
// function 89694
Value w12749(const Call& c) { Globals& G = *now_; (void)c;     Value K_78162 = c[0]; Value n3_78163 = c[1]; Value z_78164 = c[2]; Value l_78165 = restArgs(c, 3); 
(void)({ const Value t175052 = G.more6_2782; ({ Arr* t175053 = array(4); t175053->push(K_78162); t175053->push(n3_78163); t175053->push(z_78164); spread(t175053, l_78165); const Value t175053r = invoke(t175052, NM(499), SITE(116365), t175053->a, uint32_t(t175053->n)); keep(t175053); t175053r; }); });
if (truthy(({ const Value t175056 = get(({ Value t175054 = get(K_78162, NM(389), SITE(116366)); element(t175054, get(K_78162, NM(390), SITE(116367))); }), NM(3092), SITE(116368)); truthy(t175056) ? t175056 : get(({ Value t175055 = get(K_78162, NM(389), SITE(116369)); element(t175055, get(K_78162, NM(392), SITE(116370))); }), NM(3092), SITE(116371)); }))) {
(void)({ const Value t175057[] = {K_78162, z_78164}; call(G.back2_2798, undefined, t175057, uint32_t(2)); });
}
return undefined;
}
// win2 90652
Value w12854(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78657 = c[0]; Value x_78658 = c[1]; Value y_78659 = c[2]; Value w_78660 = c[3]; Value h4_78661 = c[4]; Value t175900 = c[5]; if (t175900.undef()) t175900 = G.WARM20_2875; Value tint4_78662 = t175900; Value t175901 = c[6]; if (t175901.undef()) t175901 = Value(1.0); Value on13_78663 = t175901; Value t175902 = c[7]; if (t175902.undef()) t175902 = Value(1.0); Value bars6_78664 = t175902; 
(void)({ const Value t175903 = B13_78657; ({ const Value t175904[] = {Value((num(x_78658) - 0.08)), Value((num(y_78659) - 0.08)), add(w_78660, Value(0.16)), add(h4_78661, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t175903, NM(107), SITE(116844), t175904, uint32_t(6)); }); });
(void)({ const Value t175905 = B13_78657; ({ const Value t175906[] = {x_78658, y_78659, w_78660, h4_78661, (truthy(on13_78663) ? ({ const Value t175907 = B13_78657; ({ const Value t175908[] = {tint4_78662, Value(0.95), Value(0.34)}; invoke(t175907, NM(126), SITE(116845), t175908, uint32_t(3)); }); }) : ({ const Value t175909[] = {B13_78657, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim_2901, undefined, t175909, uint32_t(3)); })), Value(0.4)}; invoke(t175905, NM(107), SITE(116846), t175906, uint32_t(6)); }); });
if (truthy(bars6_78664)) {
{
(void)({ const Value t175910 = B13_78657; ({ const Value t175911[] = {listed({listed({add(x_78658, Value((num(w_78660) / 2.0))), y_78659}), listed({add(x_78658, Value((num(w_78660) / 2.0))), add(y_78659, h4_78661)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t175910, NM(48), SITE(116847), t175911, uint32_t(3)); }); });
(void)({ const Value t175912 = B13_78657; ({ const Value t175913[] = {listed({listed({x_78658, add(y_78659, Value((num(h4_78661) * 0.6)))}), listed({add(x_78658, w_78660), add(y_78659, Value((num(h4_78661) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t175912, NM(48), SITE(116848), t175913, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t175914 = get(B13_78657, NM(140), SITE(116849)); !truthy(t175914) ? t175914 : on13_78663; }))) {
(void)({ const Value t175915 = B13_78657; ({ const Value t175916[] = {add(x_78658, Value((num(w_78660) / 2.0))), add(y_78659, Value((num(h4_78661) / 2.0))), Value((num(w_78660) * 1.3)), tint4_78662, Value(0.18)}; invoke(t175915, NM(329), SITE(116850), t175916, uint32_t(5)); }); });
}
return undefined;
}
// nameAt 90680
Value w12859(const Call& c) { Globals& G = *now_; (void)c;     Value l_78683 = c[0]; Value n3_78684 = c[1]; 
double b_78685 = std::floor((num(n3_78684) / 22.0)); double p_78686 = (num(n3_78684) - (b_78685 * 22.0)); double u_78687 = ((p_78686 < 11.0) ? 0.0 : 1.0); double at15_78688 = (1.0 + std::floor((10.0 * num(({ const Value t175951[] = {Value(7910.0), Value(b_78685), Value(u_78687)}; call(G.hash_228, undefined, t175951, uint32_t(3)); }))))); double off3_78689 = std::floor((11.0 * num(({ const Value t175952[] = {Value(7911.0), Value(b_78685), Value(u_78687)}; call(G.hash_228, undefined, t175952, uint32_t(3)); }))));
return element(l_78683, ((u_78687 * 11.0) + Jmod((((p_78686 - (u_78687 * 11.0)) * at15_78688) + off3_78689), 11.0)));
}
// sketch 91345
Value w12936(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79048 = c[0]; 
(void)({ const Value t176905 = E2_79048; ({ const Value t176906[] = {TX(8603), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t176905, NM(466), SITE(117393), t176906, uint32_t(5)); }); });
if (less(get(E2_79048, NM(950), SITE(117394)), Value(0.3), 1)) {
{
(void)({ const Value t176907 = get(E2_79048, NM(663), SITE(117395)); ({ const Value t176908[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t176909 = E2_79048; ({ const Value t176910[] = {G.POST2_2915}; invoke(t176909, NM(188), SITE(117396), t176910, uint32_t(1)); }); }), Value(true)}; invoke(t176907, NM(107), SITE(117397), t176908, uint32_t(6)); }); });
(void)({ const Value t176911 = E2_79048; ({ const Value t176912[] = {Value(1.0), Value((-1.05)), made(SHAPE(1885), {TX(977), Value(1.0), Value(0.0)})}; invoke(t176911, NM(936), SITE(117398), t176912, uint32_t(3)); }); });
}
}
return undefined;
}
// landmark 91365
Value w12937(const Call& c) { Globals& G = *now_; (void)c;     Value sq_79049 = c[0]; Value seed2_79050 = c[1]; Value i_79051 = c[2]; 
double b_79052 = std::floor((num(i_79051) / 40.0)); double k_79053 = (num(i_79051) - (b_79052 * 40.0));
return ({ const Value t176913 = G.ONCE_2924; ({ const Value t176914[] = {Value(function(w12938, "", 2, {sq_79049, Value(k_79053), seed2_79050, Value(b_79052)}, 2))}; invoke(t176913, NM(370), SITE(117399), t176914, uint32_t(1)); }); });
}
// panelAt 93851
Value w13049(const Call& c) { Globals& G = *now_; (void)c;     Value q2_79395 = c[0]; Value i_79396 = c[1]; Value j_79397 = c[2]; 
Value u_79398 = ({ const Value t177594[] = {q2_79395, i_79396}; call(G.role_3010, undefined, t177594, uint32_t(2)); }); Value l_79399 = element(G.ORDER_3020, u_79398); double n3_79400 = Jround(({ double t177597 = ({ Value t177596 = ({ Value t177595 = get(q2_79395, NM(1609), SITE(117806)); element(t177595, add(i_79396, Value(1.0))); }); (num(t177596) - num(element(get(q2_79395, NM(1609), SITE(117807)), i_79396))); }); (t177597 / G.P12_3006); })); bool back5_79401 = less(get(q2_79395, NM(109), SITE(117808)), Value(0.0), 0);
Value k_79402 = element(l_79399, ({ Value t177598 = (back5_79401 ? Value(((n3_79400 - 1.0) - num(j_79397))) : j_79397); Jmod(num(t177598), num(lengthOf(l_79399, SITE(117809)))); }));
if ((equal(k_79402, TX(188)) && !equal(get(q2_79395, NM(56), SITE(117810)), TX(1464)))) {
(void)(k_79402 = (truthy(Jmod(num(j_79397), 2.0)) ? TX(2228) : TX(2230)));
}
return k_79402;
}
// r 95673
Value w13161(const Call& c) { (void)c;   const Value r_79994 = c.fn->held_()[0];  Value n3_79996 = c[0]; 
return ({ const Value t179239[] = {add(n3_79996, Value(9.0))}; call(r_79994, undefined, t179239, uint32_t(1)); });
}
// polar 96292
Value w13218(const Call& c) { Globals& G = *now_; (void)c;     Value X_80372 = c[0]; Value z_80373 = c[1]; Value base10_80374 = c[2]; Value k_80375 = c[3]; Value sd_80376 = c[4]; 
Value n3_80377 = ({ const Value t180231[] = {sd_80376, k_80375, X_80372, Value(((num(z_80373) * 0.42) + 230.0)), Value(((num(z_80373) * 0.15) + 70.0)), Value(((num(z_80373) * 0.05) + 22.0))}; call(G.N33_3121, undefined, t180231, uint32_t(6)); }); double r_80378 = (1.0 - std::fabs(num(({ const Value t180232[] = {sd_80376, add(k_80375, Value(120.0)), Value((num(X_80372) / ((num(z_80373) * 0.4) + 300.0)))}; call(G.noise_229, undefined, t180232, uint32_t(3)); })))); Value far7_80379 = ({ const Value t180233[] = {z_80373, Value(700.0), Value(3000.0)}; call(G.ease_227, undefined, t180233, uint32_t(3)); });
return Value(({ double t180250 = ({ double t180244 = ({ double t180238 = ({ double t180237 = (num(base10_80374) - 0.5); (t180237 - ({ double t180236 = (11.0 * num(({ const Value t180234[] = {z_80373, Value(62.0), Value(230.0)}; call(G.ease_227, undefined, t180234, uint32_t(3)); }))); (t180236 * (1.0 - num(({ const Value t180235[] = {z_80373, Value(500.0), Value(1400.0)}; call(G.ease_227, undefined, t180235, uint32_t(3)); })))); })); }); (t180238 + (Jmin(5.0, (num(z_80373) * 0.013)) * num(n3_80377))); }); (t180244 + ({ double t180243 = ((({ double t180240 = (1.0 - num(far7_80379)); (t180240 * num(({ const Value t180239[] = {z_80373, Value(200.0), Value(480.0)}; call(G.ease_227, undefined, t180239, uint32_t(3)); }))); }) * num(z_80373)) * 0.06); (t180243 * num(({ const Value t180241[] = {({ const Value t180242[] = {sd_80376, add(k_80375, Value(260.0)), Value((num(X_80372) / ((num(z_80373) * 0.5) + 500.0)))}; call(G.noise_229, undefined, t180242, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_227, undefined, t180241, uint32_t(3)); }))); })); }); (t180250 + (num(far7_80379) * ({ double t180249 = (num(z_80373) * 0.02); (t180249 + ({ double t180248 = ((num(({ const Value t180245[] = {z_80373}; call(G.upTo_3125, undefined, t180245, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r_80378) * r_80378))); (t180248 * num(({ const Value t180246[] = {({ const Value t180247[] = {add(n3_80377, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_227, undefined, t180247, uint32_t(3)); })}; call(G.S12_3122, undefined, t180246, uint32_t(1)); }))); })); }))); }));
}
// wisteria 96560
Value w13238(const Call& c) { Globals& G = *now_; (void)c;     Value d_80434 = c[0]; 
return ({ const Value t180310[] = {d_80434, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_3149, undefined, t180310, uint32_t(5)); });
}
// shape7 96907
Value w13296(const Call& c) { (void)c;     Value k_80771 = c[0]; Value f3_80772 = c[1]; Value t180880 = c[2]; if (t180880.undef()) t180880 = Value(6.0); Value n3_80773 = t180880; 
return Value(function(w13297, "", 3, {n3_80773, f3_80772}, 2));
}
// goes 98956
Value w13388(const Call& c) { Globals& G = *now_; (void)c;     Value K_81219 = c[0]; Value X_81220 = c[1]; Value z_81221 = c[2]; Value seed2_81222 = c[3]; Value len2_81223 = c[4]; Value v_81224 = c[5]; Value t181602 = c[6]; if (t181602.undef()) t181602 = Value(object()); Value o_81225 = t181602; Value f3_81226 = c[7]; 
double dir_81227 = (less(({ const Value t181603[] = {seed2_81222, Value(31.0)}; call(G.hash_228, undefined, t181603, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t181606 = listOf(({ const Value t181604[] = {get(K_81219, NM(148), SITE(120007)), v_81224, len2_81223, Value((num(({ const Value t181605[] = {seed2_81222, Value(32.0)}; call(G.hash_228, undefined, t181605, uint32_t(2)); })) * num(len2_81223))), Value(4.0)}; call(G.way_3208, undefined, t181604, uint32_t(5)); })); Value u_81228 = element(t181606, 0.0); Value a2_81229 = element(t181606, 1.0); Value k_81230 = ({ const Value t181607 = K_81219; ({ const Value t181608[] = {seed2_81222}; invoke(t181607, NM(368), SITE(120008), t181608, uint32_t(1)); }); });
if (less(a2_81229, Value(0.02), 0)) {
return undefined;
}
Value c2_81231 = get(K_81219, NM(154), SITE(120009)); Value g_81232 = get(c2_81231, NM(45), SITE(120010));
(void)({ const double t181609 = (num(g_81232) * num(a2_81229)); set(c2_81231, NM(45), Value(t181609), SITE(120011)); t181609; });
if (truthy(f3_81226)) {
(void)({ const Value t181610[] = {add(X_81220, Value((dir_81227 * num(u_81228)))), Value(dir_81227), u_81228}; call(f3_81226, undefined, t181610, uint32_t(3)); });
} else {
(void)({ const Value t181611 = K_81219; ({ const Value t181612[] = {add(X_81220, Value((dir_81227 * num(u_81228)))), z_81221, ({ Obj* t181613 = object(4); copyInto(t181613, k_81230); t181613->put(NM(139), Value(dir_81227)); t181613->put(NM(136), Value(((num(u_81228) / 0.72) * M_PI))); copyInto(t181613, o_81225); Value{t181613}; })}; invoke(t181611, NM(151), SITE(120012), t181612, uint32_t(3)); }); });
}
(void)({ const Value t181614 = g_81232; set(c2_81231, NM(45), t181614, SITE(120013)); t181614; });
return undefined;
}
// step3 100783
Value w13499(const Call& c) { (void)c;     Value u_82056 = c[0]; 
return Value(((num(u_82056) / 0.72) * M_PI));
}
// koi 101345
Value w13564(const Call& c) { Globals& G = *now_; (void)c;     Value K_82473 = c[0]; Value q2_82474 = c[1]; Value T5_82475 = c[2]; 
(void)({ Value t185211 = ({ const Value t185209[] = {K_82473, T5_82475}; call(G.at8_3303, undefined, t185209, uint32_t(2)); }); f3720(K_82473, t185211, 0.0, 8.0, ({ const Value t185210[] = {get(q2_82474, NM(135), SITE(121939)), Value(90.0)}; call(G.mod2_3211, undefined, t185210, uint32_t(2)); })); });
return undefined;
}
// e 104686
Value f13804(Value x_83516, Value u_83517, Value o_83518, double y_83519, Value a2_83510) { 
return ({ const Value t187364[] = {add(element(x_83516, 0.0), u_83517), add(element(x_83516, 1.0), o_83518), add(element(x_83516, 2.0), Value(y_83519))}; call(a2_83510, undefined, t187364, uint32_t(3)); });
}
// h4 104883
Value f13835(Value x2_83819, Value y_83802, Value W9_83796) { 
return add(y_83802, ({ const Value t187913 = W9_83796; ({ const Value t187914[] = {x2_83819}; invoke(t187913, NM(1028), SITE(123566), t187914, uint32_t(1)); }); }));
}
// constructor 106556
Value w13925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_84332 = c[0]; Value s2_84333 = c[1]; Value site_84334 = c[2]; 
(void)({ const Value t188538 = n3_84332; set(self, NM(140), t188538, SITE(123964)); t188538; });
(void)({ const Value t188539 = s2_84333; set(self, NM(77), t188539, SITE(123965)); t188539; });
(void)({ const Value t188540 = site_84334; set(self, NM(1789), t188540, SITE(123966)); t188540; });
(void)({ const double t188541 = ((num(n3_84332) * G.G11_3567) + 4.0); set(self, NM(108), Value(t188541), SITE(123967)); t188541; });
(void)({ const Value t188542 = Value(array()); set(self, NM(196), t188542, SITE(123968)); t188542; });
(void)({ const Value t188543 = Value(array()); set(self, NM(151), t188543, SITE(123969)); t188543; });
(void)({ const Value t188544 = Value(array()); set(self, NM(273), t188544, SITE(123970)); t188544; });
(void)({ const Value t188545 = Value(array()); set(self, NM(1806), t188545, SITE(123971)); t188545; });
(void)({ const double t188546 = 0.0; set(self, NM(135), Value(t188546), SITE(123972)); t188546; });
(void)({ const Value t188547 = listed({add(get(self, NM(108), SITE(123973)), Value(12.0)), Value(0.0)}); set(self, NM(251), t188547, SITE(123974)); t188547; });
return self;
}
// camper 106741
Value w13949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84492 = c[0]; Value d_84493 = c[1]; Value t188803 = c[2]; if (t188803.undef()) t188803 = get(G.C2_3569, NM(347), SITE(124111)); Value c2_84494 = t188803; 
(void)({ const Value t188804 = self; ({ const Value t188805[] = {X_84492, d_84493}; invoke(t188804, NM(53), SITE(124112), t188805, uint32_t(2)); }); });
Value D10_84495 = add(d_84493, Value(2.2));
(void)({ const Value t188806 = self; ({ const Value t188807[] = {X_84492, add(X_84492, Value(6.4)), d_84493, D10_84495, Value(0.45), Value(2.95), c2_84494}; invoke(t188806, NM(107), SITE(124113), t188807, uint32_t(7)); }); });
(void)({ const Value t188808 = self; ({ const Value t188809[] = {X_84492, add(X_84492, Value(6.4)), Value(1.2), Value(1.42), Value((num(d_84493) - 0.015)), ({ const Value t188810[] = {({ const Value t188811 = self; ({ const Value t188812[] = {G.TENTS_3570}; invoke(t188811, NM(946), SITE(124114), t188812, uint32_t(1)); }); }), Value(0.95)}; call(G.dim8_3568, undefined, t188810, uint32_t(2)); })}; invoke(t188808, NM(356), SITE(124115), t188809, uint32_t(6)); }); });
for (Walk t188813(listed({listed({Value(0.7), Value(1.7)}), listed({Value(3.4), Value(4.6)})})); t188813.next();) { const Value t188814 = listOf(t188813.now()); Value a2_84496 = element(t188814, 0.0); Value b_84497 = element(t188814, 1.0);
(void)({ const Value t188815 = self; ({ const Value t188816[] = {add(X_84492, a2_84496), add(X_84492, b_84497), Value(1.65), Value(2.3), Value((num(d_84493) - 0.02)), get(G.C2_3569, NM(281), SITE(124116))}; invoke(t188815, NM(356), SITE(124117), t188816, uint32_t(6)); }); });
}
(void)({ const Value t188817 = self; ({ const Value t188818[] = {add(X_84492, Value(2.2)), add(X_84492, Value(2.9)), Value(0.55), Value(2.45), Value((num(d_84493) - 0.02)), ({ const Value t188819[] = {c2_84494, Value(0.84)}; call(G.dim8_3568, undefined, t188819, uint32_t(2)); })}; invoke(t188817, NM(356), SITE(124118), t188818, uint32_t(6)); }); });
(void)({ const Value t188820 = self; ({ const Value t188821[] = {listed({add(X_84492, Value(1.5)), add(X_84492, Value(5.2))}), Value((num(d_84493) - 0.03)), Value(0.36)}; invoke(t188820, NM(1458), SITE(124119), t188821, uint32_t(3)); }); });
return undefined;
}
// bricks 107435
Value w14027(const Call& c) { (void)c;   const Value K_84962 = c.fn->held_()[0]; const Value a2_84963 = c.fn->held_()[1]; const Value b_84964 = c.fn->held_()[2]; const Value g_84965 = c.fn->held_()[3]; const Value S37_84968 = c.fn->held_()[4];  Value A3_85062 = c[0]; Value B13_85063 = c[1]; 
return f14010(A3_85062, B13_85063, 1.5, Value(function(w14028, "", 3, {K_84962}, 2)), a2_84963, b_84964, g_84965, S37_84968);
}
// rope2 107480
Value w14035(const Call& c) { Globals& G = *now_; (void)c;     Value K_85098 = c[0]; Value a2_85099 = c[1]; Value b_85100 = c[2]; Value d_85101 = c[3]; 
{ double X_85102 = (std::ceil((num(a2_85099) / 4.0)) * 4.0);
for (; less(Value(X_85102), b_85100, 0); (void)(X_85102 = (X_85102 + 4.0))) {
{
(void)({ const Value t189972 = K_85098; ({ const Value t189973[] = {Value(X_85102), d_85101, Value(0.0), Value(1.05), Value(0.05), get(G.C2_3569, NM(651), SITE(124617))}; invoke(t189972, NM(478), SITE(124618), t189973, uint32_t(6)); }); });
(void)({ const Value t189974 = K_85098; ({ const Value t189975[] = {Value(X_85102), Value(0.95), d_85101, Value((X_85102 + 2.0)), Value(0.84), d_85101, Value(0.03), get(G.C2_3569, NM(347), SITE(124619))}; invoke(t189974, NM(603), SITE(124620), t189975, uint32_t(8)); }); });
(void)({ const Value t189976 = K_85098; ({ const Value t189977[] = {Value((X_85102 + 2.0)), Value(0.84), d_85101, Value((X_85102 + 4.0)), Value(0.95), d_85101, Value(0.03), get(G.C2_3569, NM(347), SITE(124621))}; invoke(t189976, NM(603), SITE(124622), t189977, uint32_t(8)); }); });
}
} }
return undefined;
}
// free4 107930
bool f14057(Value a2_85272, Value b_85273, Value g_85265) { 
return !(less(a2_85272, add(element(g_85265, 1.0), Value(0.8)), 0) && less(b_85273, Value((num(element(g_85265, 0.0)) - 0.6)), 1));
}
// nevada 109314
Value w14114(const Call& c) { (void)c;     Value R4_85518 = c[0]; 
return (truthy(get(R4_85518, NM(604), SITE(125418))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : (less(get(R4_85518, NM(1564), SITE(125417)), Value(480.0), 2) ? listed({listed({Value(480.0), Value(430.0), Value(184.0), Value(110.0)})}) : null));
}
// function 110039
Value w14255(const Call& c) { (void)c;     Value f3_86231 = c[0]; 
return add(get(f3_86231, NM(1703), SITE(126216)), Value(0.5));
}
// function 110293
Value w14321(const Call& c) { (void)c;   const Value o_86577 = c.fn->held_()[0]; const double e_86581 = num(c.fn->held_()[1]);  Value f3_86590 = c[0]; 
return add(({ const Value t193127[] = {f3_86590}; call(o_86577, undefined, t193127, uint32_t(1)); }), Value(e_86581));
}
// function 110310
Value w14331(const Call& c) { (void)c;   const Value o_86612 = c.fn->held_()[0];  Value f3_86621 = c[0]; 
return Value((num(({ const Value t193161[] = {f3_86621}; call(o_86612, undefined, t193161, uint32_t(1)); })) - 0.7));
}
// function 110350
Value w14352(const Call& c) { (void)c;   const Value o_86688 = c.fn->held_()[0];  Value f3_86691 = c[0]; 
return add(({ const Value t193223[] = {f3_86691}; call(o_86688, undefined, t193223, uint32_t(1)); }), Value(0.8));
}
// function 110739
Value w14407(const Call& c) { (void)c;   const double o0_86986 = num(c.fn->held_()[0]);  Value e_86989 = c[0]; 
return listed({Value(({ double t193752 = ({ double t193751 = (num(get(e_86989, NM(77), SITE(127075))) - o0_86986); Jhypot(t193751, num(get(e_86989, NM(133), SITE(127076)))); }); (t193752 + (equal(get(get(e_86989, NM(232), SITE(127077)), NM(56), SITE(127078)), TX(1133)) ? 400.0 : 0.0)); })), e_86989});
}
// over 113049
Value w14539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_87484 = c[0]; 
return Value(({ Value t194678 = ({ const Value t194677 = get(q2_87484, NM(250), SITE(127714)); truthy(t194677) ? t194677 : Value(0.0); }); Jmin(num(t194678), G.WAY3_3765); }));
}
// function 114038
Value w14567(const Call& c) { (void)c;   const double mid5_87568 = num(c.fn->held_()[0]);  Value K_87570 = c[0]; 
return f3541(K_87570, mid5_87568, 800.0);
}
// leafy 114774
Value w14648(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_88001 = c[0]; Value z_88002 = c[1]; Value side7_88003 = c[2]; 
if (((equal(get(get(get(self, NM(4), SITE(128547)), NM(78), SITE(128548)), NM(49), SITE(128549)), TX(136)) || equal(get(get(get(self, NM(4), SITE(128550)), NM(78), SITE(128551)), NM(49), SITE(128552)), TX(42))) && less(({ const Value t195710 = get(self, NM(4), SITE(128553)); ({ const Value t195711[] = {X_88001, Value(function(w14649, "", 1, {}, 2))}; invoke(t195710, NM(317), SITE(128554), t195711, uint32_t(2)); }); }), Value(0.05), 1))) {
return f3766(self, X_88001, z_88002, side7_88003);
}
const Value t195714 = listOf(({ const Value t195712 = get(self, NM(4), SITE(128555)); ({ const Value t195713[] = {X_88001}; invoke(t195712, NM(416), SITE(128556), t195713, uint32_t(1)); }); })); Value a2_88004 = element(t195714, 0.0); Value b_88005 = element(t195714, 1.0); Value t_88006 = element(t195714, 2.0); Value A3_88007 = get(element(get(get(self, NM(78), SITE(128557)), NM(389), SITE(128558)), a2_88004), NM(685), SITE(128559)); Value B13_88008 = get(element(get(get(self, NM(78), SITE(128560)), NM(389), SITE(128561)), b_88005), NM(685), SITE(128562)); Value F6_88009 = (less(t_88006, Value(0.5), 0) ? ({ const Value t195715 = A3_88007; truthy(t195715) ? t195715 : B13_88008; }) : ({ const Value t195716 = B13_88008; truthy(t195716) ? t195716 : A3_88007; }));
return (truthy(F6_88009) ? ({ const Value t195717 = self; ({ const Value t195718[] = {element(F6_88009, 2.0)}; invoke(t195717, NM(966), SITE(128563), t195718, uint32_t(1)); }); }) : listed({Value(62.0), Value(86.0), Value(54.0)}));
}
// function 114850
Value w14670(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_88108 = c.fn->held_()[0]; const Value b_88109 = c.fn->held_()[1]; const Value u_88107 = c.fn->held_()[2]; const Value m__88092 = c.fn->held_()[3];  Value v_88111 = c[0]; Value i_88112 = c[1]; 
return ({ const Value t196173[] = {v_88111, ({ const Value t196174[] = {element(get(a2_88108, NM(236), SITE(129025)), i_88112), element(get(b_88109, NM(236), SITE(129026)), i_88112), u_88107}; call(G.mix3_225, undefined, t196174, uint32_t(3)); }), m__88092}; call(G.mix3_225, undefined, t196173, uint32_t(3)); });
}
// grown 115120
Value w14731(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88309 = c[0]; 
Value q2_88310 = get(self, NM(1470), SITE(129267));
if (truthy(({ const Value t196371 = q2_88310; !truthy(t196371) ? t196371 : Value(!equal(get(q2_88310, NM(158), SITE(129268)), k_88309)); }))) {
{
(void)({ const Value t196372 = self; ({ const Value t196373[] = {get(q2_88310, NM(581), SITE(129269))}; invoke(t196372, NM(488), SITE(129270), t196373, uint32_t(1)); }); });
(void)(q2_88310 = null);
}
}
(void)({ const Value t196374 = null; set(self, NM(1470), t196374, SITE(129271)); t196374; });
if (!truthy(q2_88310)) {
{
Value e_88311 = ({ const Value t196375 = self; ({ const Value t196376[] = {k_88309}; invoke(t196375, NM(3254), SITE(129272), t196376, uint32_t(1)); }); });
if ((!truthy(e_88311) || !truthy(lengthOf(get(get(self, NM(146), SITE(129273)), NM(3138), SITE(129274)), SITE(129275))))) {
return e_88311;
}
(void)(q2_88310 = made(SHAPE(2057), {k_88309, e_88311}));
}
}
(void)({ const Value t196377 = get(self, NM(146), SITE(129276)); ({ const Value t196378[] = {Value(4.0)}; invoke(t196377, NM(1443), SITE(129277), t196378, uint32_t(1)); }); });
if (!truthy(lengthOf(get(get(self, NM(146), SITE(129278)), NM(3138), SITE(129279)), SITE(129280)))) {
return get(q2_88310, NM(581), SITE(129281));
}
(void)({ const Value t196379 = q2_88310; set(self, NM(1470), t196379, SITE(129282)); t196379; });
return null;
}
// over 118810
Value w15050(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90002 = c[0]; 
(void)({ const Value t200233 = P15_90002; ({ const Value t200234[] = {({ const Value t200235[] = {Value((-32.0)), Value(147.0), Value(32.0), Value(151.0), Value(1.0)}; call(G.bx_3900, undefined, t200235, uint32_t(5)); }), TX(2594)}; invoke(t200233, NM(196), SITE(132661), t200234, uint32_t(2)); }); });
(void)({ Arr* t200236 = array(5); t200236->push(P15_90002); t200236->push(Value(50.0)); t200236->push(Value(152.0)); t200236->push(Value(163.0)); spread(t200236, (equal(get(get(P15_90002, NM(137), SITE(132664)), NM(591), SITE(132665)), TX(312)) ? get(G.LTS_3937, NM(3045), SITE(132662)) : get(G.LTS_3937, NM(3304), SITE(132663)))); const Value t200236r = call(G.beam_3934, undefined, t200236->a, uint32_t(t200236->n)); keep(t200236); t200236r; });
return undefined;
}
// back 121200
Value w15226(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90431 = c[0]; 
Value e_90432 = ({ const Value t202706[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3901, undefined, t202706, uint32_t(4)); });
(void)({ const Value t202707 = P15_90431; ({ const Value t202708[] = {e_90432, Value(0.9), TX(2550), Value(0.6)}; invoke(t202707, NM(198), SITE(133370), t202708, uint32_t(4)); }); });
(void)({ const Value t202709 = P15_90431; ({ const Value t202710[] = {e_90432, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(1477), Value(0.28)}), listed({Value(0.4), TX(1477), Value(0.0)}), listed({Value(0.7), TX(1628), Value(0.08)}), listed({Value(1.0), TX(1628), Value(0.34)})})}; invoke(t202709, NM(251), SITE(133371), t202710, uint32_t(4)); }); });
(void)({ const Value t202711 = P15_90431; ({ const Value t202712[] = {({ const Value t202713[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx_3900, undefined, t202713, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(0.4), TX(1628), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.0)})})}; invoke(t202711, NM(1846), SITE(133372), t202712, uint32_t(4)); }); });
(void)({ const Value t202714[] = {P15_90431, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_3944, undefined, t202714, uint32_t(6)); });
(void)({ const Value t202715 = P15_90431; ({ const Value t202716[] = {({ const Value t202717[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3899, undefined, t202717, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t202715, NM(196), SITE(133373), t202716, uint32_t(2)); }); });
(void)({ const Value t202718 = P15_90431; ({ const Value t202719[] = {({ const Value t202720[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3899, undefined, t202720, uint32_t(4)); }), Value(1.0), TX(1628), Value(0.7)}; invoke(t202718, NM(198), SITE(133374), t202719, uint32_t(4)); }); });
(void)({ const Value t202721 = P15_90431; ({ const Value t202722[] = {({ const Value t202723[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3900, undefined, t202723, uint32_t(5)); }), TX(2576)}; invoke(t202721, NM(196), SITE(133375), t202722, uint32_t(2)); }); });
(void)({ const Value t202724 = P15_90431; ({ const Value t202725[] = {({ const Value t202726[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3900, undefined, t202726, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.15)})})}; invoke(t202724, NM(251), SITE(133376), t202725, uint32_t(4)); }); });
(void)({ const Value t202727 = P15_90431; ({ const Value t202728[] = {({ const Value t202729[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3901, undefined, t202729, uint32_t(3)); }), TX(2577)}; invoke(t202727, NM(196), SITE(133377), t202728, uint32_t(2)); }); });
(void)({ const Value t202730 = P15_90431; ({ const Value t202731[] = {({ const Value t202732[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3901, undefined, t202732, uint32_t(3)); }), Value(1.2), TX(1477), Value(0.6)}; invoke(t202730, NM(198), SITE(133378), t202731, uint32_t(4)); }); });
(void)f4875(P15_90431, Value(112.0), MISSING);
return undefined;
}
// lid 121274
Value w15236(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90449 = c[0]; 
(void)({ const Value t202792 = P15_90449; ({ const Value t202793[] = {({ const Value t202794[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3900, undefined, t202794, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t202792, NM(196), SITE(133395), t202793, uint32_t(2)); }); });
return undefined;
}
// moontail 122531
Value w15321(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90686 = c[0]; Value w_90687 = c[1]; Value y_90688 = c[2]; 
Value d_90689 = ({ const Value t204385[] = {Value((-num(w_90687))), y_90688, w_90687, add(y_90688, Value(18.0)), Value(3.0)}; call(G.bx_3900, undefined, t204385, uint32_t(5)); });
(void)({ const Value t204386 = P15_90686; ({ const Value t204387[] = {d_90689, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t204386, NM(196), SITE(133925), t204387, uint32_t(2)); }); });
(void)({ const Value t204388 = P15_90686; ({ const Value t204389[] = {d_90689, y_90688, add(y_90688, Value(18.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t204388, NM(251), SITE(133926), t204389, uint32_t(4)); }); });
(void)({ const Value t204390[] = {P15_90686, TX(46), ({ const Value t204391[] = {Value((num(w_90687) - 42.0)), add(y_90688, Value(5.0)), Value((num(w_90687) - 6.0)), add(y_90688, Value(13.0)), Value(3.0)}; call(G.bx_3900, undefined, t204391, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204390, uint32_t(3)); });
(void)({ const Value t204392[] = {P15_90686, TX(1905), ({ const Value t204393[] = {Value((num(w_90687) - 54.0)), add(y_90688, Value(5.0)), Value((num(w_90687) - 47.0)), add(y_90688, Value(13.0)), Value(2.0)}; call(G.bx_3900, undefined, t204393, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204392, uint32_t(3)); });
(void)({ const Value t204394 = P15_90686; ({ const Value t204395[] = {TX(2569), ({ const Value t204396[] = {Value((num(w_90687) - 72.0)), add(y_90688, Value(6.0)), Value((num(w_90687) - 60.0)), add(y_90688, Value(12.0)), Value(2.0)}; call(G.bx_3900, undefined, t204396, uint32_t(5)); })}; invoke(t204394, NM(272), SITE(133927), t204395, uint32_t(2)); }); });
return undefined;
}
// t 125290
Value f15468(Value m3_91415, Value n3_91416, Value o_91417, Value c2_91418, Value q2_91405, Value p_91404, double l_91409) { 
return (truthy(c2_91418) ? listed({Value(({ Value t209491 = element(q2_91405, 0.0); (num(t209491) - num(element(p_91404, 0.0))); })), Value(({ Value t209492 = element(q2_91405, 1.0); (num(t209492) - num(element(p_91404, 1.0))); }))}) : listed({Value((({ double t209495 = ({ Value t209493 = element(o_91417, 0.0); (num(t209493) - num(element(m3_91415, 0.0))); }); (t209495 / ({ double t209494 = f15467(m3_91415, n3_91416); (t209494 + f15467(n3_91416, o_91417)); })); }) * l_91409)), Value((({ double t209498 = ({ Value t209496 = element(o_91417, 1.0); (num(t209496) - num(element(m3_91415, 1.0))); }); (t209498 / ({ double t209497 = f15467(m3_91415, n3_91416); (t209497 + f15467(n3_91416, o_91417)); })); }) * l_91409))}));
}
// draw 127617
Value w15562(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91903 = c[0]; 
(void)({ const Value t214237 = P15_91903; ({ const Value t214238[] = {TX(11053), Value(1.6), TX(1477), Value(1.0)}; invoke(t214237, NM(1847), SITE(137239), t214238, uint32_t(4)); }); });
(void)({ const Value t214239 = P15_91903; ({ const Value t214240[] = {({ const Value t214241[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov2_4058, undefined, t214241, uint32_t(4)); }), TX(1477)}; invoke(t214239, NM(121), SITE(137240), t214240, uint32_t(2)); }); });
(void)({ const Value t214242 = P15_91903; ({ const Value t214243[] = {({ const Value t214244[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov2_4058, undefined, t214244, uint32_t(4)); }), Value(9.0), Value(18.0), Value(1.0)}; invoke(t214242, NM(582), SITE(137241), t214243, uint32_t(4)); }); });
(void)({ const Value t214245[] = {P15_91903, ({ const Value t214246[] = {TX(11054)}; call(G.run4_4057, undefined, t214246, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube6_4080, undefined, t214245, uint32_t(5)); });
(void)({ const Value t214247[] = {P15_91903, ({ const Value t214248[] = {TX(11055)}; call(G.run4_4057, undefined, t214248, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_4080, undefined, t214247, uint32_t(5)); });
(void)({ const Value t214249 = P15_91903; ({ const Value t214250[] = {({ const Value t214251[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box6_4059, undefined, t214251, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t214249, NM(121), SITE(137242), t214250, uint32_t(2)); }); });
(void)({ const Value t214252 = P15_91903; ({ const Value t214253[] = {({ const Value t214254[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov2_4058, undefined, t214254, uint32_t(3)); }), TX(45), Value(0.8)}; invoke(t214252, NM(121), SITE(137243), t214253, uint32_t(3)); }); });
(void)({ const Value t214255 = P15_91903; ({ const Value t214256[] = {({ const Value t214257[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box6_4059, undefined, t214257, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t214255, NM(121), SITE(137244), t214256, uint32_t(2)); }); });
(void)({ const Value t214258[] = {P15_91903, TX(11056), Value(5.4), TX(1477), Value(0.1)}; call(G.tube6_4080, undefined, t214258, uint32_t(5)); });
return undefined;
}
// round11 127674
Value w15570(const Call& c) { (void)c;     Value P15_91942 = c[0]; Value d_91943 = c[1]; Value w_91944 = c[2]; Value y02_91945 = c[3]; Value y12_91946 = c[4]; Value t214298 = c[5]; if (t214298.undef()) t214298 = Value(1.0); Value k_91947 = t214298; 
(void)({ const Value t214299 = P15_91942; ({ const Value t214300[] = {d_91943, y02_91945, y12_91946, listed({listed({Value(0.0), TX(1816), Value((0.7 * num(k_91947)))}), listed({Value(0.2), TX(1816), Value((0.24 * num(k_91947)))}), listed({Value(0.46), TX(1816), Value(0.0)}), listed({Value(0.74), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value((0.4 * num(k_91947)))})})}; invoke(t214299, NM(251), SITE(137262), t214300, uint32_t(4)); }); });
for (Walk t214301(listed({Value(1.0), Value((-1.0))})); t214301.next();) { Value s2_91948 = t214301.now();
(void)({ const Value t214302 = P15_91942; ({ const Value t214303[] = {d_91943, Value(((num(s2_91948) * num(w_91944)) * 0.7)), Value((num(s2_91948) * num(w_91944))), listed({listed({Value(0.0), TX(1816), Value(0.0)}), listed({Value(0.6), TX(1816), Value((0.16 * num(k_91947)))}), listed({Value(1.0), TX(1816), Value((0.55 * num(k_91947)))})})}; invoke(t214302, NM(1846), SITE(137263), t214303, uint32_t(4)); }); });
}
return undefined;
}
// draw 128834
Value w15617(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92203 = c[0]; 
(void)({ const Value t216223 = P15_92203; ({ const Value t216224[] = {({ const Value t216225[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_4107, undefined, t216225, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t216223, NM(198), SITE(138030), t216224, uint32_t(4)); }); });
(void)({ const Value t216226 = P15_92203; ({ const Value t216227[] = {({ const Value t216228[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_4107, undefined, t216228, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t216226, NM(198), SITE(138031), t216227, uint32_t(4)); }); });
for (Walk t216229(listed({Value(1.0), Value((-1.0))})); t216229.next();) { Value s2_92204 = t216229.now();
{
Value S37_92205 = glue({TX(1694), Value((num(s2_92204) * 3.0)), TX(11482), Value((num(s2_92204) * 7.0)), TX(11483), Value((num(s2_92204) * 12.0)), TX(11484), Value((num(s2_92204) * 18.4)), TX(11485), Value((num(s2_92204) * 18.8)), TX(11486), Value((num(s2_92204) * 12.0)), TX(11487), Value((num(s2_92204) * 7.0)), TX(11488), Value((num(s2_92204) * 3.0)), TX(11489)});
(void)({ const Value t216230 = P15_92203; ({ const Value t216231[] = {S37_92205, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t216230, NM(196), SITE(138032), t216231, uint32_t(2)); }); });
(void)({ const Value t216232 = P15_92203; ({ const Value t216233[] = {glue({TX(1694), Value((num(s2_92204) * 4.0)), TX(11490), Value((num(s2_92204) * 8.0)), TX(11491), Value((num(s2_92204) * 12.0)), TX(11492), Value((num(s2_92204) * 17.6)), TX(11493)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t216232, NM(198), SITE(138033), t216233, uint32_t(4)); }); });
(void)({ const Value t216234 = P15_92203; ({ const Value t216235[] = {S37_92205, Value(0.3), TX(1477), Value(0.7)}; invoke(t216234, NM(198), SITE(138034), t216235, uint32_t(4)); }); });
}
}
(void)({ const Value t216236 = P15_92203; ({ const Value t216237[] = {({ const Value t216238[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_4107, undefined, t216238, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t216236, NM(196), SITE(138035), t216237, uint32_t(2)); }); });
(void)({ const Value t216239 = P15_92203; ({ const Value t216240[] = {({ const Value t216241[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_4107, undefined, t216241, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t216239, NM(198), SITE(138036), t216240, uint32_t(4)); }); });
(void)({ const Value t216242 = P15_92203; ({ const Value t216243[] = {({ const Value t216244[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_4107, undefined, t216244, uint32_t(3)); }), Value(0.5), TX(2594), Value(0.7)}; invoke(t216242, NM(198), SITE(138037), t216243, uint32_t(4)); }); });
(void)({ const Value t216245 = P15_92203; ({ const Value t216246[] = {({ const Value t216247[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_4107, undefined, t216247, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t216245, NM(251), SITE(138038), t216246, uint32_t(4)); }); });
return undefined;
}
// wing2 134571
Value w15848(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93706 = c[0]; Value x02_93707 = c[1]; Value x12_93708 = c[2]; Value y02_93709 = c[3]; Value y12_93710 = c[4]; Value h4_93711 = c[5]; Value s2_93712 = c[6]; Value t226505 = c[7]; if (t226505.undef()) t226505 = Value(object()); Value o_93713 = t226505; 
return ({ const Value t226506[] = {P15_93706, x02_93707, x12_93708, y02_93709, y12_93710, h4_93711, s2_93712, ({ Obj* t226507 = object(2); t226507->put(NM(53), Value(1.0)); copyInto(t226507, o_93713); Value{t226507}; })}; call(G.swell_4225, undefined, t226506, uint32_t(8)); });
}
// born 135664
Value w16015(const Call& c) { (void)c;      
return ({ const Value t228056[] = {({ const Value t228057[] = {TX(13503), TX(13504)}; construct(global(NM(3320), SITE(142573)), t228057, uint32_t(2)); }), made(SHAPE(2175), {TX(13505)})}; construct(global(NM(3321), SITE(142574)), t228056, uint32_t(2)); });
}
// sh2 136208
Value w16077(const Call& c) { (void)c;     Value c2_94684 = c[0]; Value k_94685 = c[1]; 
return ({ const Value t228722 = c2_94684; ({ const Value t228723[] = {Value(function(w16078, "", 1, {k_94685}, 2))}; invoke(t228722, NM(16), SITE(143204), t228723, uint32_t(1)); }); });
}
// r 137793
Value w16191(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95471 = c.fn->held_()[0]; const Value v_95475 = c.fn->held_()[1];  Value n3_95477 = c[0]; 
return ({ const Value t230787[] = {get(w_95471, NM(131), SITE(144925)), add(Value(964.0), n3_95477), get(v_95475, NM(135), SITE(144926))}; call(G.hash_228, undefined, t230787, uint32_t(3)); });
}
// end 138630
Value w16268(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t231669 = get(self, NM(1718), SITE(145605)); invoke(t231669, NM(75), SITE(145606), nullptr, uint32_t(0)); });
(void)({ Value t231671; t231671 = ({ const Value t231674 = ({ const Value t231672 = get(get(self, NM(327), SITE(145607)), NM(251), SITE(145608)); ({ const Value t231673[] = {TX(6484)}; invoke(t231672, NM(2633), SITE(145609), t231673, uint32_t(1)); }); }); if (t231674.none()) goto L231670; invoke(t231674, NM(2636), SITE(145610), nullptr, uint32_t(0)); }); L231670: t231671; });
return undefined;
}
// ring 139486
Value w16360(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96443 = c[0]; Value t233340 = c[1]; if (t233340.undef()) t233340 = Value(0.4); Value w_96444 = t233340; Value t233341 = c[2]; if (t233341.undef()) t233341 = TX(1477); Value col_96445 = t233341; Value t233342 = c[3]; if (t233342.undef()) t233342 = Value(0.8); Value a2_96446 = t233342; Value t233343 = c[4]; if (t233343.undef()) t233343 = Value(0.0); Value o_96447 = t233343; 
(void)({ const Value t233344 = get(self, NM(663), SITE(147111)); ({ const Value t233345[] = {({ const Value t233346 = self; ({ const Value t233347[] = {t_96443, Value(true), o_96447}; invoke(t233346, NM(232), SITE(147112), t233347, uint32_t(3)); }); }), w_96444, col_96445, a2_96446}; invoke(t233344, NM(198), SITE(147113), t233345, uint32_t(4)); }); });
return undefined;
}
// before 139837
Value w16403(const Call& c) { (void)c;     Value D10_96663 = c[0]; Value P15_96664 = c[1]; Value far7_96665 = c[2]; 
if (truthy(far7_96665)) {
return undefined;
}
for (Walk t233907(listed({Value(8.4), Value((-11.4))})); t233907.next();) { Value v_96666 = t233907.now();
{
(void)({ const Value t233908 = P15_96664; ({ const Value t233909[] = {({ const Value t233910 = D10_96663; ({ const Value t233911[] = {listed({listed({Value(58.0), Value((num(v_96666) - 1.0))}), listed({Value(78.0), v_96666})}), Value(false)}; invoke(t233910, NM(236), SITE(147424), t233911, uint32_t(2)); }); }), Value(1.6), TX(1477), Value(0.8)}; invoke(t233908, NM(198), SITE(147425), t233909, uint32_t(4)); }); });
(void)({ const Value t233912 = P15_96664; ({ const Value t233913[] = {({ const Value t233914 = D10_96663; ({ const Value t233915[] = {listed({listed({Value(58.0), Value((num(v_96666) - 1.0))}), listed({Value(78.0), v_96666})}), Value(false)}; invoke(t233914, NM(236), SITE(147426), t233915, uint32_t(2)); }); }), Value(1.0), TX(1476), Value(1.0)}; invoke(t233912, NM(198), SITE(147427), t233913, uint32_t(4)); }); });
}
}
return undefined;
}
// door 140925
Value w16469(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96872 = c[0]; 
(void)({ const Value t235259 = D10_96872; ({ const Value t235260[] = {TX(13574), Value(0.5), TX(1477), Value(0.7)}; invoke(t235259, NM(198), SITE(148062), t235260, uint32_t(4)); }); });
{ double k_96874 = (-20.0);
for (; (k_96874 < 80.0); (void)(k_96874 = (k_96874 + 3.0))) {
{
(void)({ const Value t235262 = D10_96872; ({ const Value t235263[] = {listed({listed({Value(k_96874), Value(6.0)}), listed({Value((k_96874 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t235262, NM(198), SITE(148063), t235263, uint32_t(4)); }); });
(void)({ const Value t235264 = D10_96872; ({ const Value t235265[] = {listed({listed({Value((k_96874 + 24.0)), Value(6.0)}), listed({Value(k_96874), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t235264, NM(198), SITE(148064), t235265, uint32_t(4)); }); });
}
} }
Value I2_96873 = TX(13800);
(void)({ const Value t235266 = D10_96872; ({ const Value t235267[] = {I2_96873, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t235266, NM(196), SITE(148065), t235267, uint32_t(2)); }); });
(void)({ const Value t235268 = D10_96872; ({ const Value t235269[] = {I2_96873, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t235268, NM(47), SITE(148066), t235269, uint32_t(4)); }); });
(void)({ const Value t235270 = D10_96872; ({ const Value t235271[] = {TX(13801), Value(0.7), TX(1477), Value(1.0), Value(3.0)}; invoke(t235270, NM(198), SITE(148067), t235271, uint32_t(5)); }); });
(void)({ const Value t235272 = D10_96872; ({ const Value t235273[] = {TX(13802), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t235272, NM(198), SITE(148068), t235273, uint32_t(5)); }); });
(void)({ const Value t235274[] = {D10_96872, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_4446, undefined, t235274, uint32_t(6)); });
(void)({ const Value t235275 = D10_96872; ({ const Value t235276[] = {TX(13803), Value(0.4), TX(1477), Value(0.8)}; invoke(t235275, NM(198), SITE(148069), t235276, uint32_t(4)); }); });
for (Walk t235277(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t235277.next();) { const Value t235278 = listOf(t235277.now()); Value b_96875 = element(t235278, 0.0); Value h4_96876 = element(t235278, 1.0);
(void)({ const Value t235279 = D10_96872; ({ const Value t235280[] = {({ const Value t235281 = D10_96872; ({ const Value t235282[] = {b_96875, h4_96876, Value(0.8)}; invoke(t235281, NM(15), SITE(148070), t235282, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t235279, NM(196), SITE(148071), t235280, uint32_t(3)); }); });
}
return undefined;
}
// bow 142284
Value w16598(const Call& c) { Globals& G = *now_; (void)c;     Value o_97423 = c[0]; Value u_97424 = c[1]; Value d_97425 = c[2]; 
double s2_97426 = ({ Value t236669 = ({ const Value t236667[] = {Value((num(u_97424) * 2.2))}; call(G.ease9_4507, undefined, t236667, uint32_t(1)); }); (num(t236669) * (1.0 - num(({ const Value t236668[] = {Value((((num(u_97424) - num(d_97425)) + 0.6) * 2.0))}; call(G.ease9_4507, undefined, t236668, uint32_t(1)); })))); });
(void)({ const Value t236670[] = {o_97423, Value((G.STAND2_4527 - (0.02 * s2_97426))), Value((58.0 * s2_97426)), Value((14.0 * s2_97426)), TX(2153), TX(2153)}; call(G.pose2_4543, undefined, t236670, uint32_t(6)); });
(void)({ const Value t236672 = ({ const Value t236671[] = {element(o_97423, 9.0), Value((-0.2)), Value(s2_97426)}; call(G.mix13_4506, undefined, t236671, uint32_t(3)); }); put(o_97423, Value(9.0), t236672); t236672; });
(void)({ const Value t236674 = ({ const Value t236673[] = {element(o_97423, 11.0), Value(0.28), Value(s2_97426)}; call(G.mix13_4506, undefined, t236673, uint32_t(3)); }); put(o_97423, Value(11.0), t236674); t236674; });
(void)({ const Value t236676 = ({ const Value t236675[] = {element(o_97423, 12.0), Value((-0.28)), Value(s2_97426)}; call(G.mix13_4506, undefined, t236675, uint32_t(3)); }); put(o_97423, Value(12.0), t236676); t236676; });
return undefined;
}
// helmOff 142392
Value w16615(const Call& c) { Globals& G = *now_; (void)c;     Value o_97471 = c[0]; Value u_97472 = c[1]; Value d_97473 = c[2]; 
Value s2_97474 = ({ const Value t236797[] = {Value(((num(u_97472) / num(d_97473)) * 2.0))}; call(G.ease9_4507, undefined, t236797, uint32_t(1)); }); Value e_97475 = ({ const Value t236798[] = {Value((((num(u_97472) / num(d_97473)) * 2.0) - 1.0))}; call(G.ease9_4507, undefined, t236798, uint32_t(1)); });
(void)({ const Value t236799[] = {o_97471, Value(G.STAND2_4527), Value((4.0 * (1.0 - num(e_97475)))), Value(({ double t236800 = (12.0 * num(s2_97474)); (t236800 * (1.0 - num(e_97475))); })), TX(46), TX(46)}; call(G.pose2_4543, undefined, t236799, uint32_t(6)); });
{ double h4_97476 = 9.0;
for (; (h4_97476 < 13.0); (void)(h4_97476 = (h4_97476 + 2.0))) {
{
(void)({ double t236804 = h4_97476; ({ const Value t236803 = ({ const Value t236802[] = {element(o_97471, h4_97476), Value(0.24), e_97475}; call(G.mix13_4506, undefined, t236802, uint32_t(3)); }); put(o_97471, Value(t236804), t236803); t236803; }); });
(void)({ double t236808 = (h4_97476 + 1.0); ({ const Value t236807 = ({ const Value t236805[] = {({ Value t236806 = element(o_97471, (h4_97476 + 1.0)); add(t236806, Value((0.08 * num(s2_97474)))); }), Value((-0.3)), e_97475}; call(G.mix13_4506, undefined, t236805, uint32_t(3)); }); put(o_97471, Value(t236808), t236807); t236807; }); });
}
} }
return undefined;
}
// options 142954
Value w16642(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_97586 = c[0]; 
if (({ Value t237087 = get(o_97586, NM(438), SITE(149399)); !equal(t237087, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t237088 = get(o_97586, NM(438), SITE(149400)); set(self, NM(438), t237088, SITE(149401)); t237088; });
if (!truthy(get(self, NM(438), SITE(149402)))) {
(void)({ const Value t237089 = self; invoke(t237089, NM(1661), SITE(149403), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// piece 144104
Value w16712(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98126 = c[0]; Value ox_98127 = c[1]; Value y_98128 = c[2]; Value k_98129 = c[3]; Value o_98130 = c[4]; Value a2_98131 = c[5]; Value b_98132 = c[6]; Value a22_98133 = c[7]; Value b2_98134 = c[8]; Value y02_98135 = c[9]; Value y12_98136 = c[10]; Value h0_98137 = c[11]; Value h1_98138 = c[12]; 
if (((num(b_98132) - num(a2_98131)) < 0.01)) {
return undefined;
}
double sx_98139 = ({ double t239143 = (num(b2_98134) - num(a22_98133)); (t239143 / (num(b_98132) - num(a2_98131))); }); double sh3_98140 = ({ double t239144 = (-(num(h1_98138) - num(h0_98137))); (t239144 / (num(b_98132) - num(a2_98131))); }); Value A3_98141 = add(ox_98127, Value((num(a2_98131) * num(k_98129))));
(void)({ const Value t239145 = x_98126; invoke(t239145, NM(31), SITE(151198), nullptr, uint32_t(0)); });
(void)({ const Value t239146 = x_98126; ({ const Value t239147[] = {Value(sx_98139), Value(sh3_98140), Value(0.0), Value(1.0), Value(({ Value t239148 = add(ox_98127, Value((num(a22_98133) * num(k_98129)))); (num(t239148) - (num(A3_98141) * sx_98139)); })), Value(({ double t239149 = ((-num(h0_98137)) * num(k_98129)); (t239149 - (num(A3_98141) * sh3_98140)); }))}; invoke(t239146, NM(1524), SITE(151199), t239147, uint32_t(6)); }); });
(void)({ const Value t239150 = x_98126; invoke(t239150, NM(174), SITE(151200), nullptr, uint32_t(0)); });
(void)({ const Value t239151 = x_98126; ({ const Value t239152[] = {Value((num(A3_98141) - 0.6)), Value((num(y_98128) - (num(y12_98136) * num(k_98129)))), Value((((num(b_98132) - num(a2_98131)) * num(k_98129)) + 1.2)), Value(({ double t239153 = ((num(y12_98136) - num(y02_98135)) * num(k_98129)); (t239153 + (truthy(y02_98135) ? 0.6 : 6.0)); }))}; invoke(t239151, NM(229), SITE(151201), t239152, uint32_t(4)); }); });
(void)({ const Value t239154 = x_98126; invoke(t239154, NM(305), SITE(151202), nullptr, uint32_t(0)); });
(void)f1685(x_98126, get(self, NM(135), SITE(151203)), ox_98127, y_98128, k_98129, o_98130);
(void)({ const Value t239155 = x_98126; invoke(t239155, NM(38), SITE(151204), nullptr, uint32_t(0)); });
return undefined;
}
// all4 146517
Value w16910(const Call& c) { Globals& G = *now_; (void)c;      
Value d_99390 = ({ const Value t242610[] = {G.G16_4628, null}; call(G.read4_4630, undefined, t242610, uint32_t(2)); });
return (truthy(({ const Value t242614 = d_99390; !truthy(t242614) ? t242614 : ({ Value t242612; t242612 = ({ const Value t242613 = get(d_99390, NM(74), SITE(154463)); if (t242613.none()) goto L242611; lengthOf(t242613, SITE(154464)); }); L242611: t242612; }); })) ? d_99390 : made(SHAPE(2305), {Value(0.0), Value(1.0), listed({made(SHAPE(2306), {Value(0.0), TX(13936), Value(0.0)})})}));
}
// own7 146600
Value w16934(const Call& c) { Globals& G = *now_; (void)c;     Value i_99423 = c[0]; 
Value v_99424 = element(call(G.all5_4642, undefined, nullptr, uint32_t(0)), i_99423);
return (equal(Value(kindOf(v_99424)), TX(104)) ? ({ const Value t242747[] = {v_99424}; call(G.clean2_4643, undefined, t242747, uint32_t(1)); }) : TX(2));
}
// function 146822
Value w16959(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_99484 = c.fn->held_()[0]; const Value i_99482 = c.fn->held_()[1];  Value g_99496 = c[0]; 
return ({ Value t243017 = (truthy(get(g_99496, NM(570), SITE(154857))) ? glue({TX(14023), get(g_99496, NM(570), SITE(154856)), TX(14024)}) : TX(2)); add(t243017, ({ const Value t243015 = ({ const Value t243013 = get(g_99496, NM(1417), SITE(154858)); ({ const Value t243014[] = {Value(function(w16960, "", 1, {best2_99484, i_99482, self}, 2))}; invoke(t243013, NM(16), SITE(154859), t243014, uint32_t(1)); }); }); ({ const Value t243016[] = {TX(2)}; invoke(t243015, NM(17), SITE(154860), t243016, uint32_t(1)); }); })); });
}
// function 147350
Value w17015(const Call& c) { (void)c;     Value v_99645 = c[0]; 
return ({ Value t243562; t243562 = get(({ const Value t243563 = get(v_99645, NM(236), SITE(155403)); if (t243563.none()) goto L243561; get(t243563, NM(154), SITE(155404)); }), NM(936), SITE(155405)); L243561: t243562; });
}
// function 148112
Value w17092(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_99883 = c[0]; 
return ({ const Value t244588 = b_99883; !truthy(t244588) ? t244588 : ({ const Value t244587[] = {Value(function(w17093, "", 2, {b_99883, self}, 2))}; construct(global(NM(2999), SITE(156395)), t244587, uint32_t(1)); }); });
}
// function 148344
Value w17165(const Call& c) { Globals& G = *now_; (void)c;     Value e_100008 = c[0]; 
return Value((({ double t245277 = ({ Value t245274 = ({ const Value t245272[] = {e_100008, TX(14130), TX(7793), TX(6783), TX(14128)}; call(G.at13_4690, undefined, t245272, uint32_t(5)); }); (num(t245274) * num(({ Value t245273 = get(e_100008, NM(341), SITE(156868)); add(t245273, Value((0.5 * num(get(e_100008, NM(3725), SITE(156869)))))); }))); }); (t245277 * num(({ const Value t245275 = e_100008; ({ const Value t245276[] = {Value(75.0), Value(262.0)}; invoke(t245275, NM(411), SITE(156870), t245276, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148397
Value w17215(const Call& c) { (void)c;     Value e_100058 = c[0]; 
return Value((({ Value t245586 = ({ const Value t245581 = e_100058; ({ const Value t245582[] = {TX(3378), TX(204), TX(56)}; invoke(t245581, NM(53), SITE(157017), t245582, uint32_t(3)); }); }); (num(t245586) * num(({ Value t245585 = ({ const Value t245583 = e_100058; ({ const Value t245584[] = {Value((-3.0)), Value(2.0)}; invoke(t245583, NM(394), SITE(157018), t245584, uint32_t(2)); }); }); add(t245585, Value((0.08 * num(get(e_100058, NM(341), SITE(157019)))))); }))); }) * 0.8));
}
// function 148607
Value w17361(const Call& c) { (void)c;     Value e_100212 = c[0]; 
return Value((({ Value t246502 = ({ Value t246499 = ({ Value t246496 = ({ const Value t246492 = e_100212; ({ const Value t246493[] = {TX(14122), TX(1811)}; invoke(t246492, NM(53), SITE(157433), t246493, uint32_t(2)); }); }); add(t246496, Value((0.5 * num(({ const Value t246494 = e_100212; ({ const Value t246495[] = {TX(212), TX(1879), TX(14123)}; invoke(t246494, NM(53), SITE(157434), t246495, uint32_t(3)); }); }))))); }); add(t246499, Value((equal(get(e_100212, NM(78), SITE(157436)), TX(35)) ? (0.12 * num(({ const Value t246497 = e_100212; ({ const Value t246498[] = {TX(1902)}; invoke(t246497, NM(53), SITE(157435), t246498, uint32_t(1)); }); }))) : 0.0))); }); (num(t246502) * num(({ const Value t246500 = e_100212; ({ const Value t246501[] = {Value((-1.0)), Value(4.0)}; invoke(t246500, NM(394), SITE(157437), t246501, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148646
Value w17397(const Call& c) { (void)c;     Value e_100248 = c[0]; 
return Value((({ Value t246763 = ({ const Value t246759 = e_100248; ({ const Value t246760[] = {TX(92), TX(1950)}; invoke(t246759, NM(53), SITE(157579), t246760, uint32_t(2)); }); }); (num(t246763) * num(({ const Value t246761 = e_100248; ({ const Value t246762[] = {Value(2.0), Value(8.0)}; invoke(t246761, NM(394), SITE(157580), t246762, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148712
Value w17464(const Call& c) { Globals& G = *now_; (void)c;     Value e_100315 = c[0]; 
return Value(({ double t247229 = ({ Value t247226 = ({ Value t247224 = get(e_100315, NM(341), SITE(157840)); add(t247224, Value((0.6 * num(get(e_100315, NM(3725), SITE(157841)))))); }); (num(t247226) * num(({ const Value t247225[] = {get(e_100315, NM(129), SITE(157842)), Value(11.0), Value(17.0)}; call(G.up4_4710, undefined, t247225, uint32_t(3)); }))); }); (t247229 * num(({ const Value t247227 = e_100315; ({ const Value t247228[] = {TX(92), TX(1950), TX(1849), TX(204), TX(56), TX(8070)}; invoke(t247227, NM(53), SITE(157843), t247228, uint32_t(6)); }); }))); }));
}
// G17 150661
Value f17696(Value v_101202, Value c2_101194) { 
Value g_101203 = ({ const Value t250494 = c2_101194; invoke(t250494, NM(3704), SITE(160926), nullptr, uint32_t(0)); });
(void)({ const Value t250495 = v_101202; set(get(g_101203, NM(657), SITE(160927)), NM(515), t250495, SITE(160928)); t250495; });
return g_101203;
}
// fits 150945
Value w17750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_101362 = c[0]; 
Value m3_101363 = ({ Value t250923; t250923 = ({ const Value t250924 = self; const Value t250925 = get(t250924, NM(2066), SITE(161258)); if (t250925.none()) goto L250922; call(t250925, t250924, nullptr, uint32_t(0)); }); L250922: t250923; });
return Value((!truthy(m3_101363) || !truthy(({ const Value t250932 = ({ const Value t250928 = get(m3_101363, NM(278), SITE(161259)); !truthy(t250928) ? t250928 : ({ const Value t250926 = G.NIGHT3_4750; ({ const Value t250927[] = {name_101362}; invoke(t250926, NM(225), SITE(161260), t250927, uint32_t(1)); }); }); }); truthy(t250932) ? t250932 : ({ const Value t250931 = get(m3_101363, NM(1434), SITE(161261)); !truthy(t250931) ? t250931 : ({ const Value t250929 = G.RUBBER_4751; ({ const Value t250930[] = {name_101362}; invoke(t250929, NM(225), SITE(161262), t250930, uint32_t(1)); }); }); }); }))));
}
// function 150970
Value w17760(const Call& c) { (void)c;   const Value ago_101373 = c.fn->held_()[0]; const Value old3_101374 = c.fn->held_()[1]; const Value past_101371 = c.fn->held_()[2]; const double rare4_101372 = num(c.fn->held_()[3]);  Value c2_101394 = c[0]; 
return Value(less(Value(f17758(c2_101394, past_101371, rare4_101372)), old3_101374, 3));
}
// function 151016
Value w17775(const Call& c) { (void)c;   const Value N8_101413 = c.fn->held_()[0]; const Value q2_101425 = c.fn->held_()[1];  Value c2_101426 = c[0]; 
return element(element(N8_101413, q2_101425), c2_101426);
}
// function 151048
Value w17786(const Call& c) { (void)c;     Value c2_101451 = c[0]; 
return (equal(Value(kindOf(c2_101451)), TX(1805)) ? c2_101451 : get(c2_101451, NM(49), SITE(161461)));
}
// say6 151317
Value f17825(Value s3_101569) { 
return made(SHAPE(2424), {s3_101569});
}
// X 152680
Value f17935(Value q2_102226, Value box10_102201, Value s2_102205, double m3_102208) { 
return ({ Value t253683 = ({ Value t253682 = get(box10_102201, NM(7), SITE(163583)); add(t253682, Value((num(get(box10_102201, NM(4), SITE(163584))) * 0.36))); }); add(t253683, Value(((num(q2_102226) - num(s2_102205)) * m3_102208))); });
}
Value w17935(const Call& c) { (void)c; const Value box10_102201 = c.fn->held_()[0]; const Value s2_102205 = c.fn->held_()[1]; const double m3_102208 = num(c.fn->held_()[2]); return Value(f17935(c[0], box10_102201, s2_102205, m3_102208)); }
// function 153026
Value w17983(const Call& c) { (void)c;     Value v_102534 = c[0]; 
return Value((num(v_102534) * 40.0));
}
// steer 154145
Value w18089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_102976 = c[0]; 
if (truthy(get(self, NM(2450), SITE(165436)))) {
(void)(side7_102976 = Value((-num(side7_102976))));
}
if (truthy(({ const bool t255545 = !truthy(get(self, NM(144), SITE(165437))); t255545 ? Value(t255545) : get(self, NM(2876), SITE(165438)); }))) {
return Value(false);
}
Value T5_102977 = get(({ const Value t255546[] = {get(self, NM(144), SITE(165439))}; call(G.liveOf_1927, undefined, t255546, uint32_t(1)); }), NM(613), SITE(165440)); Value H6_102978 = get(T5_102977, NM(579), SITE(165441)); Value D10_102979 = get(self, NM(914), SITE(165442)); Value hand7_102980 = ({ const Value t255549 = get(H6_102978, NM(126), SITE(165443)); !truthy(t255549) ? t255549 : ({ const Value t255548 = ({ const Value t255547 = get(self, NM(1747), SITE(165444)); !truthy(t255547) ? t255547 : get(self, NM(1500), SITE(165445)); }); truthy(t255548) ? t255548 : get(T5_102977, NM(1778), SITE(165446)); }); }); Value over21_102981 = (truthy(hand7_102980) ? Value(less(get(H6_102978, NM(537), SITE(165447)), Value(0.5), 1)) : ({ const Value t255550 = self; invoke(t255550, NM(1303), SITE(165448), nullptr, uint32_t(0)); }));
Value q2_102982 = ({ const Value t255551[] = {D10_102979, side7_102976, over21_102981, hand7_102980}; call(G.wish_4796, undefined, t255551, uint32_t(4)); });
if (!equal(q2_102982, null)) {
{
if (truthy(q2_102982)) {
(void)({ const bool t255552 = true; set(self, NM(2427), Value(t255552), SITE(165449)); t255552; });
}
return q2_102982;
}
}
return ({ const Value t255553 = T5_102977; ({ const Value t255554[] = {side7_102976}; invoke(t255553, NM(535), SITE(165450), t255554, uint32_t(1)); }); });
}
// way 154390
Value w18107(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103065 = c[0]; Value v_103066 = c[1]; Value was_103067 = c[2]; 
Value D10_103068 = get(self, NM(914), SITE(165948)); Value f3_103069 = get(self, NM(457), SITE(165949)); Value note2_103070 = Value(function(w18108, "note2", 2, {self}, 2));
if (truthy(({ const Value t255979 = get(D10_103068, NM(514), SITE(165950)); !truthy(t255979) ? t255979 : Value(!truthy(get(was_103067, NM(514), SITE(165951)))); }))) {
{
(void)({ const Value t255980[] = {TX(14335), Value(4.5)}; call(note2_103070, undefined, t255980, uint32_t(2)); });
(void)({ Value t255982 = get(self, NM(104), SITE(165953)); ({ const Value t255981 = get(D10_103068, NM(514), SITE(165952)); set(t255982, NM(56), t255981, SITE(165954)); t255981; }); });
(void)({ Value t255984 = get(self, NM(104), SITE(165957)); ({ const Value t255983 = get(get(f3_103069, NM(540), SITE(165955)), NM(77), SITE(165956)); set(t255984, NM(125), t255983, SITE(165958)); t255983; }); });
}
} else {
if (truthy(({ const Value t255986 = ({ const Value t255985 = get(was_103067, NM(3880), SITE(165959)); !truthy(t255985) ? t255985 : Value(!truthy(get(was_103067, NM(1009), SITE(165960)))); }); !truthy(t255986) ? t255986 : Value(!truthy(get(self, NM(951), SITE(165961)))); }))) {
{
if (truthy(({ const Value t255988 = ({ const Value t255987 = get(was_103067, NM(514), SITE(165962)); !truthy(t255987) ? t255987 : Value(!truthy(get(D10_103068, NM(514), SITE(165963)))); }); !truthy(t255988) ? t255988 : Value(!truthy(get(D10_103068, NM(380), SITE(165964)))); }))) {
(void)({ const Value t255989[] = {TX(3279), Value(2.0)}; call(note2_103070, undefined, t255989, uint32_t(2)); });
} else {
if (!truthy(get(f3_103069, NM(540), SITE(165965)))) {
(void)({ const Value t255990[] = {TX(226), Value(3.5)}; call(note2_103070, undefined, t255990, uint32_t(2)); });
} else {
if (({ Value t255991 = get(D10_103068, NM(380), SITE(165966)); !equal(t255991, get(was_103067, NM(3879), SITE(165967))); })) {
(void)({ const Value t255992[] = {(truthy(get(D10_103068, NM(380), SITE(165968))) ? TX(2461) : TX(3279)), Value((truthy(get(D10_103068, NM(380), SITE(165969))) ? 2.3 : 2.0))}; call(note2_103070, undefined, t255992, uint32_t(2)); });
}
}
}
}
} else {
if (truthy(({ const Value t255994 = ({ const Value t255993 = get(was_103067, NM(514), SITE(165970)); !truthy(t255993) ? t255993 : Value(!truthy(get(D10_103068, NM(514), SITE(165971)))); }); !truthy(t255994) ? t255994 : get(D10_103068, NM(380), SITE(165972)); }))) {
(void)({ const Value t255995[] = {TX(2461), Value(2.3)}; call(note2_103070, undefined, t255995, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t255997 = ({ const Value t255996 = get(D10_103068, NM(447), SITE(165973)); !truthy(t255996) ? t255996 : Value(!truthy(get(was_103067, NM(1009), SITE(165974)))); }); !truthy(t255997) ? t255997 : Value(less(v_103066, Value(0.0), 1)); }))) {
(void)({ const Value t255998[] = {TX(894), Value(3.0)}; call(note2_103070, undefined, t255998, uint32_t(2)); });
}
return undefined;
}
// draw4 154699
Value f18147(Value P15_103293, Value X_103294, Value Y_103295, Value x_103162, Value soft9_103185) { 
(void)({ const Value t256741 = x_103162; invoke(t256741, NM(31), SITE(166942), nullptr, uint32_t(0)); });
(void)({ const Value t256742 = soft9_103185; set(x_103162, NM(173), t256742, SITE(166943)); t256742; });
(void)({ const double t256743 = 1.2; set(x_103162, NM(177), Value(t256743), SITE(166944)); t256743; });
(void)({ const Value t256744 = TX(86); set(x_103162, NM(171), t256744, SITE(166945)); t256744; });
(void)({ const Value t256745 = x_103162; invoke(t256745, NM(174), SITE(166946), nullptr, uint32_t(0)); });
(void)({ const Value t256746 = P15_103293; ({ const Value t256747[] = {Value(function(w18148, "", 2, {x_103162, X_103294, Y_103295}, 2))}; invoke(t256746, NM(21), SITE(166947), t256747, uint32_t(1)); }); });
(void)({ const Value t256748 = x_103162; invoke(t256748, NM(178), SITE(166948), nullptr, uint32_t(0)); });
(void)({ const Value t256749 = x_103162; invoke(t256749, NM(38), SITE(166949), nullptr, uint32_t(0)); });
return undefined;
}
// function 154705
Value w18148(const Call& c) { (void)c;   const Value x_103162 = c.fn->held_()[0]; const Value X_103294 = c.fn->held_()[1]; const Value Y_103295 = c.fn->held_()[2];  const Value t256750 = listOf(c[0]); Value a2_103296 = element(t256750, 0.0); Value b_103297 = element(t256750, 1.0); Value k_103298 = c[1]; 
return (truthy(k_103298) ? ({ const Value t256751 = x_103162; ({ const Value t256752[] = {add(X_103294, a2_103296), add(Y_103295, b_103297)}; invoke(t256751, NM(180), SITE(166950), t256752, uint32_t(2)); }); }) : ({ const Value t256753 = x_103162; ({ const Value t256754[] = {add(X_103294, a2_103296), add(Y_103295, b_103297)}; invoke(t256753, NM(181), SITE(166951), t256754, uint32_t(2)); }); }));
}
// function 154947
Value w18175(const Call& c) { (void)c;     Value q2_103378 = c[0]; 
return ({ const Value t256929[] = {q2_103378, Value(900.0)}; call(global(NM(1060), SITE(167086)), undefined, t256929, uint32_t(2)); });
}
// function 155337
Value w18223(const Call& c) { (void)c;   const Value on13_103575 = c.fn->held_()[0]; const Value a2_103574 = c.fn->held_()[1];  Value p_103577 = c[0]; Value i_103578 = c[1]; 
Value s2_103579 = ({ const Value t257357[] = {i_103578}; call(on13_103575, undefined, t257357, uint32_t(1)); });
if (equal(get(p_103577, NM(979), SITE(167442)), s2_103579)) {
(void)({ const bool t257358 = !truthy(s2_103579); set(p_103577, NM(979), Value(t257358), SITE(167443)); t257358; });
}
if (!truthy(s2_103579)) {
return undefined;
}
Value t_103580 = ((std::fabs((num(i_103578) - num(a2_103574))) < 0.0001) ? TX(226) : glue({TX(13961), ({ const Value t257359 = Value(((num(i_103578) - num(a2_103574)) * 100.0)); ({ const Value t257360[] = {Value(3.0)}; invoke(t257359, NM(189), SITE(167444), t257360, uint32_t(1)); }); }), TX(14467)}));
if (!equal(get(get(p_103577, NM(2410), SITE(167445)), NM(147), SITE(167446)), t_103580)) {
{
(void)({ const Value t257361 = t_103580; set(get(p_103577, NM(2410), SITE(167447)), NM(147), t257361, SITE(167448)); t257361; });
(void)({ const Value t257362 = t_103580; set(get(p_103577, NM(22), SITE(167449)), NM(1524), t257362, SITE(167450)); t257362; });
}
}
return undefined;
}
// function 155869
Value w18272(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_103803 = c.fn->held_()[0]; const Value p_103801 = c.fn->held_()[1];  Value q2_103811 = c[0]; 
return Value((f18270(q2_103811, p_103801) && ({ Value t258048 = ({ const Value t258046 = self; ({ const Value t258047[] = {p_103801, q2_103811}; invoke(t258046, NM(1654), SITE(168063), t258047, uint32_t(2)); }); }); less(t258048, Value(G.ON2_4872), 1); })));
}
// function 157613
Value w18569(const Call& c) { (void)c;     Value x_104153 = c[0]; 
return Value(equal(get(get(get(x_104153, NM(77), SITE(168612)), NM(2039), SITE(168613)), NM(75), SITE(168614)), TX(3009)));
}
// function 158234
Value w18673(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_104339 = c.fn->held_()[0]; const Value ground5_104340 = c.fn->held_()[1]; const Value car3_104338 = c.fn->held_()[2];  Value l_104341 = c[0]; 
return Value((((equal(get(l_104341, NM(232), SITE(168809)), dist_104339) && !truthy(get(l_104341, NM(140), SITE(168810)))) && equal(({ const Value t258745 = get(l_104341, NM(251), SITE(168811)); truthy(t258745) ? t258745 : TX(2); }), ground5_104340)) && ({ Value t258747 = get(l_104341, NM(77), SITE(168812)); equal(t258747, ({ const Value t258746[] = {car3_104338}; call(G.setting_5014, undefined, t258746, uint32_t(1)); })); })));
}
// ofWorth 158378
Value w18718(const Call& c) { Globals& G = *now_; (void)c;     Value car3_104425 = c[0]; Value k_104426 = c[1]; 
return ({ const Value t258905[] = {Value((f5265(car3_104425) * num(k_104426)))}; call(G.round52_4918, undefined, t258905, uint32_t(1)); });
}
// function 158629
Value w18741(const Call& c) { (void)c;     Value q2_104462 = c[0]; 
return Value(equal(get(q2_104462, NM(158), SITE(168977)), TX(1339)));
}
// title 158811
Value w18804(const Call& c) { (void)c;      
return TX(15600);
}
// ok 158813
Value w18809(const Call& c) { (void)c;      
return Value(true);
}
// function 159024
Value w18878(const Call& c) { (void)c;   const Value l_104616 = c.fn->held_()[0];  Value x_104622 = c[0]; 
return Value(!equal(x_104622, l_104616));
}
// function 160888
Value w19037(const Call& c) { (void)c;   const Value s2_105023 = c.fn->held_()[0];  Value k_105029 = c[0]; 
return made(SHAPE(2057), {k_105029, f5358(s2_105023, k_105029)});
}
// function 160899
Value w19054(const Call& c) { Globals& G = *now_; (void)c;     Value c2_105052 = c[0]; 
return ({ const Value t260845[] = {get(c2_105052, NM(135), SITE(170536))}; call(G.roadable_5004, undefined, t260845, uint32_t(1)); });
}
// constructor 161132
Value w19193(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_105320 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_105321 = c[0]; 
(void)({ const Value t262070 = app_105321; set(self, NM(3587), t262070, SITE(171761)); t262070; });
(void)({ const Value t262071 = self; set(_Runs_105320->v, NM(966), t262071, SITE(171762)); t262071; });
(void)({ const Value t262072[] = {Value(function(w19194, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2386), SITE(171763)), undefined, t262072, uint32_t(2)); });
return self;
}
// honk 161363
Value w19224(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_105412 = c[0]; 
const Value t262428 = get(self, NM(3587), SITE(172219)); needObject(t262428); Value host4_105413 = get(t262428, NM(2245), SITE(172220)); Value S37_105414 = get(t262428, NM(631), SITE(172221));
if ((!truthy(n3_105412) && !truthy(get(self, NM(3984), SITE(172222))))) {
return undefined;
}
(void)({ const Value t262429[] = {get(self, NM(3985), SITE(172224))}; call(global(NM(1240), SITE(172223)), undefined, t262429, uint32_t(1)); });
if (truthy(n3_105412)) {
{
(void)({ const Value t262431 = ({ const Value t262430 = global(NM(1058), SITE(172225)); invoke(t262430, NM(966), SITE(172226), nullptr, uint32_t(0)); }); set(self, NM(3984), t262431, SITE(172227)); t262431; });
(void)f19225(76.0, n3_105412, host4_105413);
(void)f19225(75.0, Value(1.0), host4_105413);
}
} else {
if (truthy(get(self, NM(3984), SITE(172228)))) {
{
double t_105418 = ({ Value t262433 = add(get(self, NM(3984), SITE(172229)), Value(450.0)); (num(t262433) - num(({ const Value t262432 = global(NM(1058), SITE(172230)); invoke(t262432, NM(966), SITE(172231), nullptr, uint32_t(0)); }))); });
if ((t_105418 > 0.0)) {
{
(void)({ const Value t262435 = ({ const Value t262434[] = {Value(function(w19226, "", 0, {self}, 2)), Value(t_105418)}; call(global(NM(1060), SITE(172232)), undefined, t262434, uint32_t(2)); }); set(self, NM(3985), t262435, SITE(172233)); t262435; });
return undefined;
}
}
(void)({ const double t262436 = 0.0; set(self, NM(3984), Value(t262436), SITE(172234)); t262436; });
(void)f19225(75.0, Value(0.0), host4_105413);
(void)({ const Value t262438 = ({ const Value t262437[] = {Value(function(w19227, "", 0, {S37_105414, host4_105413}, 2)), Value(900.0)}; call(global(NM(1060), SITE(172235)), undefined, t262437, uint32_t(2)); }); set(self, NM(3985), t262438, SITE(172236)); t262438; });
}
}
}
return undefined;
}
// function 161393
Value w19231(const Call& c) { (void)c;     Value p_105444 = c[0]; 
return Value(less(p_105444, Value(0.305), 1));
}
// face 162672
Value w19372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_105798 = c[0]; 
(void)({ const Value t263376 = d_105798; set(self, NM(139), t263376, SITE(173246)); t263376; });
return self;
}
// cat 162709
Value w19391(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_5290;
}
// function 163025
Value w19439(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105891 = c[0]; 
return ({ const Value t263624[] = {p2_105891}; call(G.star2_5286, undefined, t263624, uint32_t(1)); });
}
// function 163781
Value w19530(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106162 = c[0]; 
return ({ const Value t264236[] = {p2_106162, made(SHAPE(915), {TX(4116)})}; call(G.mug_1718, undefined, t264236, uint32_t(2)); });
}
// function 163878
Value w19563(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106233 = c[0]; 
const Value t264479 = c2_106233; needObject(t264479); Value P15_106234 = get(t264479, NM(663), SITE(174009)); Value r_106235 = ({ const Value t264480[] = {TX(2929), Value((num(get(P15_106234, NM(12), SITE(174010))) - 0.5))}; construct(G.Way2_5242, t264480, uint32_t(2)); }); Value h4_106236 = ({ const Value t264481[] = {TX(2930), get(P15_106234, NM(465), SITE(174011))}; construct(G.Way2_5242, t264481, uint32_t(2)); }); Value has9_106237 = made(SHAPE(121), {TX(55), TX(4288)});
(void)({ const Value t264484 = ({ const Value t264482 = r_106235; ({ const Value t264483[] = {Value((num(get(P15_106234, NM(465), SITE(174012))) - 0.72)), Value(1.0), has9_106237}; invoke(t264482, NM(945), SITE(174013), t264483, uint32_t(3)); }); }); ({ const Value t264485[] = {Value(1.0)}; invoke(t264484, NM(674), SITE(174014), t264485, uint32_t(1)); }); });
Value t0_106238 = get(r_106235, NM(147), SITE(174015));
(void)({ const Value t264492 = ({ const Value t264490 = ({ const Value t264488 = ({ const Value t264486 = r_106235; ({ const Value t264487[] = {TX(976), Value(3.4), has9_106237}; invoke(t264486, NM(949), SITE(174016), t264487, uint32_t(3)); }); }); ({ const Value t264489[] = {TX(837), Value(1.8)}; invoke(t264488, NM(949), SITE(174017), t264489, uint32_t(2)); }); }); ({ const Value t264491[] = {Value((num(get(P15_106234, NM(12), SITE(174018))) - 0.5)), Value(1.1), made(SHAPE(118), {TX(3981)})}; invoke(t264490, NM(945), SITE(174019), t264491, uint32_t(3)); }); }); ({ const Value t264493[] = {Value(1.0)}; invoke(t264492, NM(75), SITE(174020), t264493, uint32_t(1)); }); });
(void)({ const Value t264506 = ({ const Value t264504 = ({ const Value t264502 = ({ const Value t264500 = ({ const Value t264498 = ({ const Value t264496 = ({ const Value t264494 = h4_106236; ({ const Value t264495[] = {Value((num(t0_106238) - 0.3))}; invoke(t264494, NM(962), SITE(174021), t264495, uint32_t(1)); }); }); ({ const Value t264497[] = {Value((-1.0))}; invoke(t264496, NM(674), SITE(174022), t264497, uint32_t(1)); }); }); ({ const Value t264499[] = {TX(997), Value(3.4)}; invoke(t264498, NM(949), SITE(174023), t264499, uint32_t(2)); }); }); ({ const Value t264501[] = {TX(976), Value(2.4), has9_106237}; invoke(t264500, NM(949), SITE(174024), t264501, uint32_t(3)); }); }); ({ const Value t264503[] = {Value(1.0)}; invoke(t264502, NM(674), SITE(174025), t264503, uint32_t(1)); }); }); ({ const Value t264505[] = {TX(807), Value(1.4)}; invoke(t264504, NM(949), SITE(174026), t264505, uint32_t(2)); }); }); invoke(t264506, NM(75), SITE(174027), nullptr, uint32_t(0)); });
return made(SHAPE(2647), {add(({ const Value t264507[] = {r_106235, h4_106236}; call(G.longest_5243, undefined, t264507, uint32_t(2)); }), Value(0.3)), TX(16582), listed({listed({add(t0_106238, Value(0.3)), TX(2929), TX(16583)}), listed({add(t0_106238, Value(3.6)), TX(2930), TX(16584)})}), Value(array()), Value(function(w19564, "at", 1, {h4_106236, r_106235}, 2))});
}
// light4 164010
Value w19626(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106264 = c[0]; Value t264560 = c[1]; if (t264560.undef()) t264560 = Value(0.0); Value lamps3_106265 = t264560; 
Value d_106266 = ({ const Value t264561[] = {({ const Value t264562 = get(s2_106264, NM(127), SITE(174074)); !t264562.none() ? t264562 : Value(14.0); })}; call(G.dayOf4_5201, undefined, t264561, uint32_t(1)); }); Value dusk4_106267 = ({ const Value t264563[] = {Value((1.0 - (std::fabs((num(d_106266) - 0.45)) * 2.6)))}; call(G.clamp38_5328, undefined, t264563, uint32_t(1)); }); double grey_106268 = (truthy(get(s2_106264, NM(508), SITE(174075))) ? 0.7 : 0.0);
return made(SHAPE(2650), {d_106266, dusk4_106267, Value(function(w19627, "dim", 1, {lamps3_106265, d_106266, dusk4_106267}, 2)), ({ const Value t264564[] = {({ const Value t264565[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_106266}; call(G.mixc16_5336, undefined, t264565, uint32_t(3)); }), ({ const Value t264566 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t264567[] = {Value(function(w19629, "", 1, {d_106266}, 2))}; invoke(t264566, NM(16), SITE(174076), t264567, uint32_t(1)); }); }), Value(grey_106268)}; call(G.mixc16_5336, undefined, t264564, uint32_t(3)); }), ({ const Value t264568[] = {({ const Value t264569[] = {({ const Value t264570[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_106266}; call(G.mixc16_5336, undefined, t264570, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk4_106267) * (1.0 - grey_106268)))}; call(G.mixc16_5336, undefined, t264569, uint32_t(3)); }), ({ const Value t264571 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t264572[] = {Value(function(w19630, "", 1, {d_106266}, 2))}; invoke(t264571, NM(16), SITE(174077), t264572, uint32_t(1)); }); }), Value(grey_106268)}; call(G.mixc16_5336, undefined, t264568, uint32_t(3)); })});
}
// function 165385
Value w19771(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_106643 = c.fn->held_()[0]; const Value u_106648 = c.fn->held_()[1]; const double v_106649 = num(c.fn->held_()[2]);  Value p_106650 = c[0]; 
return ({ const Value t265694 = p_106650; ({ const Value t265695[] = {({ const Value t265696[] = {add(get(P15_106643, NM(198), SITE(174931)), Value(0.5)), add(get(P15_106643, NM(154), SITE(174932)), Value(0.2)), Value((1.0 - ({ double t265697 = (1.0 - num(u_106648)); (t265697 * (1.0 - num(u_106648))); })))}; call(G.mix24_5349, undefined, t265696, uint32_t(3)); }), Value((0.02 + ((std::fabs(std::sin((v_106649 * 9.0))) * 0.16) * std::exp(((-v_106649) * 2.4))))), Value(function(w19772, "", 1, {}, 2)), Value(((-v_106649) * 9.0))}; invoke(t265694, NM(447), SITE(174933), t265695, uint32_t(4)); }); });
}
// function 165444
Value w19797(const Call& c) { (void)c;      
return Value(1.0);
}
// dropped 166094
Value w19906(const Call& c) { Globals& G = *now_; (void)c;     Value p_106995 = c[0]; Value x_106996 = c[1]; Value t266641 = c[2]; if (t266641.undef()) t266641 = Value(object()); Value o_106997 = t266641; Value t266642 = c[3]; if (t266642.undef()) t266642 = Value(0.0); Value y_106998 = t266642; 
(void)({ const Value t266643 = p_106995; ({ const Value t266644[] = {add(x_106996, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t266643, NM(330), SITE(175492), t266644, uint32_t(3)); }); });
(void)({ const Value t266645 = p_106995; ({ const Value t266646[] = {glue({TX(1694), add(x_106996, Value(0.3)), TX(16848), add(x_106996, Value(0.6)), TX(16692), add(x_106996, Value(0.95)), TX(16849), add(x_106996, Value(0.7)), TX(4476), add(x_106996, Value(0.3)), TX(16850)}), TX(4441), Value(0.0)}; invoke(t266645, NM(232), SITE(175493), t266646, uint32_t(3)); }); });
(void)({ const Value t266647 = p_106995; ({ const Value t266648[] = {x_106996, add(Value((-0.03)), y_106998), Value(function(w19907, "", 1, {o_106997}, 2)), Value(0.035)}; invoke(t266647, NM(447), SITE(175494), t266648, uint32_t(4)); }); });
(void)({ const Value t266649 = p_106995; ({ const Value t266650[] = {listed({listed({add(x_106996, Value(1.05)), Value(0.0)}), listed({add(x_106996, Value(1.2)), Value(0.01)}), listed({add(x_106996, Value(1.17)), Value(0.09)}), listed({add(x_106996, Value(1.08)), Value(0.06)})}), TX(1683), G.INK14_5400, Value(0.006)}; invoke(t266649, NM(236), SITE(175495), t266650, uint32_t(4)); }); });
(void)({ const Value t266651 = p_106995; ({ const Value t266652[] = {listed({listed({add(x_106996, Value(0.72)), Value(0.0)}), listed({add(x_106996, Value(0.8)), Value(0.0)}), listed({add(x_106996, Value(0.77)), Value(0.05)})}), TX(1683), G.INK14_5400, Value(0.005)}; invoke(t266651, NM(236), SITE(175496), t266652, uint32_t(4)); }); });
return undefined;
}
// function 167858
Value w20095(const Call& c) { Globals& G = *now_; (void)c;     Value r_107488 = c[0]; 
return listed({r_107488, ({ const Value t267668 = get(element(G.OWN9_5440, r_107488), NM(4035), SITE(176276)); truthy(t267668) ? t267668 : Value(array()); })});
}
// has 168018
Value w20112(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107525 = c[0]; 
Value c2_107526 = ({ Value t267778; t267778 = element(({ const Value t267779 = get(self, NM(16), SITE(176381)); if (t267779.none()) goto L267777; get(t267779, NM(3638), SITE(176382)); }), id_107525); L267777: t267778; });
return Value((!!truthy(c2_107526) && !!truthy(({ Value t267781 = get(self, NM(4036), SITE(176383)); element(t267781, ({ const Value t267780 = element(c2_107526, 5.0); truthy(t267780) ? t267780 : Value(0.0); })); }))));
}
// duck 168295
Value w20134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_5507, NM(126), SITE(176593)), NM(192), SITE(176594))) ? ({ const Value t268019[] = {Value(G.UNDER4_5516)}; call(G.db4_5512, undefined, t268019, uint32_t(1)); }) : Value(1.0));
}
// tap 168843
Value w20214(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_107811 = box(c[0]); Value Y_107812 = c[1]; 
if (truthy(({ Value t268938; t268938 = ({ const Value t268939 = get(self, NM(182), SITE(177504)); if (t268939.none()) goto L268937; get(t268939, NM(2227), SITE(177505)); }); L268937: t268938; }))) {
(void)(X_107811->v = Value(({ Value t268940 = get(get(self, NM(549), SITE(177506)), NM(4), SITE(177507)); (num(t268940) - num(X_107811->v)); })));
}
if (truthy(({ const Value t268941 = self; invoke(t268941, NM(1661), SITE(177508), nullptr, uint32_t(0)); }))) {
return TX(16926);
}
if (truthy(({ Value t268943; t268943 = ({ const Value t268944 = get(self, NM(2167), SITE(177509)); if (t268944.none()) goto L268942; get(t268944, NM(2032), SITE(177510)); }); L268942: t268943; }))) {
{
(void)({ const Value t268945 = null; set(self, NM(2167), t268945, SITE(177511)); t268945; });
return TX(16926);
}
}
if (truthy(get(self, NM(522), SITE(177512)))) {
{
(void)({ const Value t268946 = self; invoke(t268946, NM(562), SITE(177513), nullptr, uint32_t(0)); });
return TX(702);
}
}
double m3_107813 = Jmax(16.0, (0.3 * num(get(get(self, NM(549), SITE(177514)), NM(158), SITE(177515))))); Value near13_107814 = element(({ const Value t268952 = ({ const Value t268950 = ({ const Value t268948 = ({ const Value t268947 = self; invoke(t268947, NM(1385), SITE(177516), nullptr, uint32_t(0)); }); ({ const Value t268949[] = {Value(function(w20215, "", 1, {Value(reinterpret_cast<uint64_t>(X_107811), 0), Y_107812}, 2))}; invoke(t268948, NM(16), SITE(177517), t268949, uint32_t(1)); }); }); ({ const Value t268951[] = {Value(function(w20216, "", 1, {Value(m3_107813)}, 2))}; invoke(t268950, NM(52), SITE(177518), t268951, uint32_t(1)); }); }); ({ const Value t268953[] = {Value(function(w20217, "", 2, {}, 2))}; invoke(t268952, NM(67), SITE(177519), t268953, uint32_t(1)); }); }), 0.0);
if (!truthy(near13_107814)) {
return null;
}
return ({ const Value t268954 = self; ({ const Value t268955[] = {element(near13_107814, 1.0)}; invoke(t268954, NM(905), SITE(177520), t268955, uint32_t(1)); }); });
}
// function 168895
Value w20224(const Call& c) { (void)c;      
return Value(0.02);
}
// function 169243
Value w20288(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t269733 = get(self, NM(377), SITE(178283)); ({ const Value t269732 = Value(object()); set(t269733, NM(3906), t269732, SITE(178284)); t269732; }); });
return undefined;
}
// out10 170516
Value f20487(Value b_108675, double n3_108676, double big3_108677, Value col_108678, double al_108679, Value life_108680, Value t_108658, Value ex_108662, Value p_108655) { Globals& G = *now_; 
double a2_108681 = (num(t_108658) - num(b_108675));
if (((a2_108681 <= 0.0) || less(Value(a2_108681), life_108680, 1))) {
return undefined;
}
double q2_108682 = (a2_108681 / num(life_108680)); double s2_108683 = (1.0 - std::exp(((-a2_108681) * 1.9))); double X_108684 = (({ double t271204 = (num(get(ex_108662, NM(7), SITE(179344))) - 0.05); (t271204 - (((big3_108677 * 1.15) * s2_108683) * (0.7 + (0.5 * num(({ const Value t271203[] = {Value(9.0), Value(n3_108676)}; call(G.hash_228, undefined, t271203, uint32_t(2)); })))))); }) - (0.1 * a2_108681)); Value Y_108685 = add(({ Value t271206 = get(ex_108662, NM(8), SITE(179345)); add(t271206, Value(((0.16 + (0.3 * num(({ const Value t271205[] = {Value(8.0), Value(n3_108676)}; call(G.hash_228, undefined, t271205, uint32_t(2)); })))) * a2_108681))); }), Value((0.05 * std::sin(((a2_108681 * 2.0) + n3_108676))))); double g_108686 = f20486(X_108684, Y_108685);
(void)({ const Value t271207[] = {p_108655, Value(X_108684), Value(Jmax(num(Y_108685), 0.05)), Value(((0.05 + ((big3_108677 * 0.5) * std::sqrt(q2_108682))) * (0.7 + (0.5 * num(({ const Value t271208[] = {Value(7.0), Value(n3_108676)}; call(G.hash_228, undefined, t271208, uint32_t(2)); })))))), ({ const Value t271209 = col_108678; ({ const Value t271210[] = {Value(function(w20488, "", 1, {Value(g_108686)}, 2))}; invoke(t271209, NM(16), SITE(179346), t271210, uint32_t(1)); }); }), Value(((al_108679 * Jmin(1.0, (a2_108681 * 9.0))) * Jpow((1.0 - q2_108682), 1.1))), Value(n3_108676)}; call(G.smoke4_5611, undefined, t271207, uint32_t(7)); });
return undefined;
}
// function 170595
Value w20501(const Call& c) { (void)c;   const Value p_108724 = c.fn->held_()[0];  Value a2_108744 = c[0]; 
(void)({ const Value t271340 = p_108724; ({ const Value t271341[] = {Value((num(a2_108744) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(17153)}; invoke(t271340, NM(152), SITE(179426), t271341, uint32_t(5)); }); });
(void)({ const Value t271342 = p_108724; ({ const Value t271343[] = {listed({listed({a2_108744, Value(0.3)}), listed({a2_108744, Value(4.7)})}), TX(17154), Value(0.1)}; invoke(t271342, NM(270), SITE(179427), t271343, uint32_t(3)); }); });
(void)({ const Value t271344 = p_108724; ({ const Value t271345[] = {listed({listed({Value((num(a2_108744) - 0.62)), Value(4.74)}), listed({add(a2_108744, Value(0.62)), Value(4.74)})}), TX(17154), Value(0.07)}; invoke(t271344, NM(270), SITE(179428), t271345, uint32_t(3)); }); });
for (Walk t271346(listed({Value((-1.0)), Value(1.0)})); t271346.next();) { Value s2_108745 = t271346.now();
(void)({ const Value t271347 = p_108724; ({ const Value t271348[] = {listed({listed({add(a2_108744, Value((num(s2_108745) * 0.42))), Value(4.7)}), listed({add(a2_108744, Value((num(s2_108745) * 0.95))), Value(4.62)}), listed({add(a2_108744, Value((num(s2_108745) * 0.95))), Value(4.84)}), listed({add(a2_108744, Value((num(s2_108745) * 0.42))), Value(4.86)})}), TX(1730)}; invoke(t271347, NM(236), SITE(179429), t271348, uint32_t(2)); }); });
}
return undefined;
}
// function 170832
Value w20534(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108867 = c.fn->held_()[0]; const Value p_108866 = c.fn->held_()[1];  Value s2_108870 = c[0]; Value n3_108871 = c[1]; 
Value o_108872 = ({ const Value t271749 = G.bank6_5647; ({ const Value t271750[] = {c2_108867, n3_108871}; invoke(t271749, NM(396), SITE(179689), t271750, uint32_t(2)); }); }); Value q2_108873 = ({ const Value t271751 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t271752[] = {Value(function(w20535, "", 2, {o_108872}, 2))}; invoke(t271751, NM(16), SITE(179690), t271752, uint32_t(1)); }); });
(void)({ const Value t271753 = p_108866; ({ const Value t271754[] = {s2_108870, Value(((-1.32) + (num(n3_108871) * 0.88))), Value(2.98), Value(0.72), glue({TX(2448), q2_108873, TX(21)})}; invoke(t271753, NM(147), SITE(179691), t271754, uint32_t(5)); }); });
if (less(o_108872, Value(0.01), 1)) {
(void)({ const Value t271755 = p_108866; ({ const Value t271756[] = {Value(((-1.32) + (num(n3_108871) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_108872)))}; invoke(t271755, NM(329), SITE(179692), t271756, uint32_t(5)); }); });
}
return undefined;
}
// inked 170884
Value w20543(const Call& c) { (void)c;     Value p_108886 = c[0]; Value L3_108887 = c[1]; Value u_108888 = c[2]; Value col_108889 = c[3]; Value w_108890 = c[4]; 
double all6_108891 = 0.0; Box* was_108892 = box(null);
Value len2_108893 = Value(array());
for (Walk t271768(L3_108887); t271768.next();) { Value q2_108896 = t271768.now();
{
double d_108897 = (truthy(({ const Value t271772 = q2_108896; !truthy(t271772) ? t271772 : was_108892->v; })) ? ({ double t271771 = ({ Value t271769 = element(q2_108896, 0.0); (num(t271769) - num(element(was_108892->v, 0.0))); }); Jhypot(t271771, ({ Value t271770 = element(q2_108896, 1.0); (num(t271770) - num(element(was_108892->v, 1.0))); })); }) : 0.0);
(void)({ const Value t271773 = len2_108893; ({ const Value t271774[] = {Value(d_108897)}; invoke(t271773, NM(2), SITE(179697), t271774, uint32_t(1)); }); });
(void)(all6_108891 = (all6_108891 + d_108897));
(void)(was_108892->v = ({ const Value t271775 = q2_108896; truthy(t271775) ? t271775 : null; }));
}
}
Box* left_108894 = box(Value((all6_108891 * num(u_108888)))); Box* tip2_108895 = box(element(L3_108887, 0.0));
(void)(was_108892->v = null);
(void)({ const Value t271776 = get(p_108886, NM(7), SITE(179698)); invoke(t271776, NM(174), SITE(179699), nullptr, uint32_t(0)); });
(void)({ const Value t271777 = L3_108887; ({ const Value t271778[] = {Value(function(w20544, "", 2, {Value(reinterpret_cast<uint64_t>(was_108892), 0), Value(reinterpret_cast<uint64_t>(left_108894), 0), p_108886, len2_108893, Value(reinterpret_cast<uint64_t>(tip2_108895), 0)}, 2))}; invoke(t271777, NM(21), SITE(179700), t271778, uint32_t(1)); }); });
(void)({ const Value t271779 = col_108889; set(get(p_108886, NM(7), SITE(179701)), NM(173), t271779, SITE(179702)); t271779; });
(void)({ Value t271781 = get(p_108886, NM(7), SITE(179704)); ({ const double t271780 = Jmax(num(w_108890), (0.8 / num(get(p_108886, NM(158), SITE(179703))))); set(t271781, NM(177), Value(t271780), SITE(179705)); t271780; }); });
(void)({ Value t271784 = get(p_108886, NM(7), SITE(179708)); ({ const Value t271783 = ({ const Value t271782 = TX(86); set(get(p_108886, NM(7), SITE(179706)), NM(172), t271782, SITE(179707)); t271782; }); set(t271784, NM(171), t271783, SITE(179709)); t271783; }); });
if (less(u_108888, Value(0.0), 1)) {
(void)({ const Value t271785 = get(p_108886, NM(7), SITE(179710)); invoke(t271785, NM(178), SITE(179711), nullptr, uint32_t(0)); });
}
return tip2_108895->v;
}
// function 170951
Value w20553(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_108922 = c[0]; 
(void)({ const Value t271867 = e_108922; invoke(t271867, NM(3633), SITE(179763), nullptr, uint32_t(0)); });
Value q2_108923 = ({ const Value t271868 = get(e_108922, NM(3609), SITE(179764)); ({ const Value t271869[] = {TX(13954)}; invoke(t271868, NM(3610), SITE(179765), t271869, uint32_t(1)); }); });
if (truthy(q2_108923)) {
(void)({ const Value t271870 = self; ({ const Value t271871[] = {get(get(q2_108923, NM(2410), SITE(179766)), NM(1215), SITE(179767))}; invoke(t271870, NM(4067), SITE(179768), t271871, uint32_t(1)); }); });
} else {
(void)({ const Value t271872 = self; invoke(t271872, NM(1661), SITE(179769), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 171758
Value w20644(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_109369 = c.fn->held_()[0]; const double u_109364 = num(c.fn->held_()[1]); const Value vv_109370 = c.fn->held_()[2]; const Value r_109368 = c.fn->held_()[3]; Box* i_109363 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_109375 = c[0]; 
return ({ const Value t273123 = p_109375; ({ const Value t273124[] = {Value((num(uu_109369) * u_109364)), Value((num(vv_109370) * u_109364)), Value(function(w20645, "", 1, {self}, 2)), Value(({ double t273126 = (num(r_109368) * u_109364); (t273126 + (((num(({ const Value t273125[] = {Value(5.0), i_109363->v}; call(G.hash_228, undefined, t273125, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_109364 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_109364 * M_PI))) * num(({ const Value t273127[] = {Value(6.0), i_109363->v}; call(G.hash_228, undefined, t273127, uint32_t(2)); })))))}; invoke(t273123, NM(447), SITE(180901), t273124, uint32_t(6)); }); });
}
// function 172214
Value w20710(const Call& c) { (void)c;     Value p2_109592 = c[0]; 
return ({ const Value t273697 = p2_109592; ({ const Value t273698[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t273697, NM(330), SITE(181334), t273698, uint32_t(4)); }); });
}
// phorn 173357
Value w20871(const Call& c) { Globals& G = *now_; (void)c;     Value q2_110225 = c[0]; 
return (truthy(get(q2_110225, NM(2123), SITE(182117))) ? made(SHAPE(2792), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(6781), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(989), Value((-13.0)), Value(0.5)})}), Value(function(w20872, "back", 1, {}, 2)), Value(function(w20873, "live", 2, {}, 2))}) : made(SHAPE(2795), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_5753, listed({listed({Value(0.4), TX(14216), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(14217), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(14218), Value((-7.0)), Value(0.6)})}), Value(function(w20875, "back", 3, {}, 2)), Value(function(w20876, "live", 2, {}, 2))}));
}
// doomtruth 173880
Value w20961(const Call& c) { (void)c;     Value q2_110449 = c[0]; 
return made(SHAPE(2786), {Value(8.4), Value(8.0), listed({TX(3379), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(14178), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4457), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4449), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4449), Value((-4.0)), Value(0.4)})}), Value(function(w20962, "live", 2, {q2_110449}, 2))});
}
// put 173999
Value w20982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_110493 = c[0]; 
(void)({ const Value t276047 = get(self, NM(107), SITE(182413)); ({ const Value t276048[] = {TX(4863), get(d_110493, NM(37), SITE(182414))}; invoke(t276047, NM(2404), SITE(182415), t276048, uint32_t(2)); }); });
if (({ Value t276052 = ({ Value t276050; t276050 = ({ const Value t276051 = get(self, NM(232), SITE(182416)); if (t276051.none()) goto L276049; get(t276051, NM(208), SITE(182417)); }); L276049: t276050; }); equal(t276052, get(d_110493, NM(208), SITE(182418))); })) {
return undefined;
}
Value E2_110494 = ({ const Value t276057 = ({ const Value t276053 = G.SHOW2_5762; const Value t276054 = element(t276053, ({ const Value t276055[] = {d_110493}; call(G.pick5_5763, undefined, t276055, uint32_t(1)); })); ({ const Value t276056[] = {d_110493}; call(t276054, t276053, t276056, uint32_t(1)); }); }); set(self, NM(442), t276057, SITE(182419)); t276057; }); Value P15_110495 = made(SHAPE(2819), {add(get(E2_110494, NM(75), SITE(182420)), Value(0.5)), ({ const Value t276059 = ({ const Value t276058 = get(E2_110494, NM(2171), SITE(182421)); truthy(t276058) ? t276058 : Value(array()); }); ({ const Value t276060[] = {Value(function(w20983, "", 1, {}, 2))}; invoke(t276059, NM(16), SITE(182422), t276060, uint32_t(1)); }); }), ({ const Value t276061 = get(E2_110494, NM(579), SITE(182423)); truthy(t276061) ? t276061 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t276062 = get(E2_110494, NM(936), SITE(182424)); truthy(t276062) ? t276062 : TX(2925); })})})});
(void)({ const Value t276067 = ({ Arr* t276063 = array(1); spread(t276063, ({ const Value t276064[] = {({ const Value t276065 = get(P15_110495, NM(2171), SITE(182425)); ({ const Value t276066[] = {Value(function(w20984, "", 1, {}, 2))}; invoke(t276065, NM(16), SITE(182426), t276066, uint32_t(1)); }); })}; construct(global(NM(472), SITE(182427)), t276064, uint32_t(1)); })); Value{t276063}; }); set(self, NM(1952), t276067, SITE(182428)); t276067; });
(void)({ const Value t276068 = self; ({ const Value t276069[] = {d_110493, P15_110495, Value(true)}; invoke(t276068, NM(1215), SITE(182429), t276069, uint32_t(3)); }); });
return undefined;
}
// function 174465
Value w21027(const Call& c) { (void)c;   const Value x02_110690 = c.fn->held_()[0]; const Value x12_110692 = c.fn->held_()[1]; const Value y02_110691 = c.fn->held_()[2]; const Value y12_110693 = c.fn->held_()[3]; const Value sag_110694 = c.fn->held_()[4];  Value __110699 = c[0]; Value i_110700 = c[1]; 
return f21026((num(i_110700) / 20.0), x02_110690, x12_110692, y02_110691, y12_110693, sag_110694);
}
// function 174577
Value w21046(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110782 = c[0]; 
return ({ const Value t276615[] = {p2_110782}; call(G.pegboard_1717, undefined, t276615, uint32_t(1)); });
}
// mickrain 174987
Value w21122(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t277164[] = {Value(true)}; call(G.SHED_5813, undefined, t277164, uint32_t(1)); });
}
// over 175562
Value w21217(const Call& c) { (void)c;     Value p_111190 = c[0]; 
for (Walk t277950(listed({Value(2.6), Value(5.0)})); t277950.next();) { Value a2_111191 = t277950.now();
{
(void)({ const Value t277951 = p_111190; ({ const Value t277952[] = {listed({listed({a2_111191, Value(5.0)}), listed({a2_111191, Value(2.62)})}), TX(5617), Value(0.015)}; invoke(t277951, NM(198), SITE(183348), t277952, uint32_t(3)); }); });
(void)({ const Value t277953 = p_111190; ({ const Value t277954[] = {listed({listed({Value((num(a2_111191) - 0.25)), Value(2.48)}), listed({add(a2_111191, Value(0.25)), Value(2.48)}), listed({add(a2_111191, Value(0.11)), Value(2.66)}), listed({Value((num(a2_111191) - 0.11)), Value(2.66)})}), TX(17053)}; invoke(t277953, NM(236), SITE(183349), t277954, uint32_t(2)); }); });
(void)({ const Value t277955 = p_111190; ({ const Value t277956[] = {a2_111191, Value(2.46), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t277955, NM(329), SITE(183350), t277956, uint32_t(5)); }); });
}
}
return undefined;
}
// live 175729
Value w21242(const Call& c) { Globals& G = *now_; (void)c;     Value p_111278 = c[0]; Value t_111279 = c[1]; Value q3_111280 = c[2]; 
double y_111281 = (num(get(q3_111280, NM(215), SITE(183431))) * 0.36); double g_111282 = (equal(get(q3_111280, NM(946), SITE(183432)), TX(8894)) ? (num(({ const Value t278112[] = {q3_111280, t_111279}; call(G.now3_5830, undefined, t278112, uint32_t(2)); })) - 1.0) : (Jmod(num(t_111279), 11.0) - 4.0)); bool turn5_111283 = (equal(get(q3_111280, NM(946), SITE(183433)), TX(14626)) && less(({ const Value t278113[] = {q3_111280, t_111279}; call(G.now3_5830, undefined, t278113, uint32_t(2)); }), Value(0.5), 1));
if (((g_111282 > 0.0) && (g_111282 < 1.2))) {
(void)({ const Value t278114 = p_111278; ({ const Value t278115[] = {({ const Value t278116[] = {Value((-1.0)), Value(3.2), Value((g_111282 / 1.2))}; call(G.mix39_5783, undefined, t278116, uint32_t(3)); }), Value((y_111281 - 0.2)), Value(function(w21243, "", 1, {t_111279}, 2)), Value(0.0), Value(1.0)}; invoke(t278114, NM(447), SITE(183434), t278115, uint32_t(5)); }); });
}
(void)({ Value t278120 = ({ const Value t278117[] = {q3_111280, Value(1.25)}; call(G.pit2_5828, undefined, t278117, uint32_t(2)); }); f6265(p_111278, TX(2499), (turn5_111283 ? 0.8 : 0.62), t278120, 1.25, made(SHAPE(2881), {t_111279, TX(4734), Value((turn5_111283 ? (-1.0) : 1.0)), (turn5_111283 ? TX(4572) : TX(2)), Value((turn5_111283 ? 1.2 : 0.0)), ({ const Value t278118 = q3_111280; ({ const Value t278119[] = {TX(2499), t_111279}; invoke(t278118, NM(2335), SITE(183435), t278119, uint32_t(2)); }); }), Value(1.0)})); });
(void)({ const Value t278121 = p_111278; ({ const Value t278122[] = {Value(0.0), Value(0.0), Value(function(w21244, "", 1, {}, 2))}; invoke(t278121, NM(447), SITE(183436), t278122, uint32_t(3)); }); });
return undefined;
}
// live 175894
Value w21277(const Call& c) { Globals& G = *now_; (void)c;     Value p_111394 = c[0]; Value t_111395 = c[1]; Value q3_111396 = c[2]; 
bool go4_111397 = (equal(get(q3_111396, NM(946), SITE(183571)), TX(14094)) && less(({ const Value t278416[] = {q3_111396, t_111395}; call(G.now3_5830, undefined, t278416, uint32_t(2)); }), Value(0.6), 1));
(void)({ double t278422 = (num(({ const Value t278417[] = {q3_111396, Value(1.3)}; call(G.pit2_5828, undefined, t278417, uint32_t(2)); })) - (go4_111397 ? 0.13 : 0.0)); f6265(p_111394, TX(3210), 0.66, Value(t278422), 1.3, made(SHAPE(2891), {t_111395, (go4_111397 ? TX(2153) : TX(976)), listed({Value(0.2), Value((-0.34))}), listed({Value((-0.1)), Value((-0.44))}), TX(4721), (go4_111397 ? Value(0.0) : Value(function(w21278, "", 2, {}, 2))), ({ const Value t278418 = q3_111396; ({ const Value t278419[] = {TX(3210), t_111395}; invoke(t278418, NM(2335), SITE(183572), t278419, uint32_t(2)); }); }), (truthy(({ const Value t278420 = q3_111396; ({ const Value t278421[] = {TX(3210), t_111395}; invoke(t278420, NM(2335), SITE(183573), t278421, uint32_t(2)); }); })) ? TX(2) : ((Jmod(num(t_111395), 12.0) > 8.0) ? TX(2770) : TX(2))), TX(4693)})); });
if (go4_111397) {
(void)({ const Value t278423 = p_111394; ({ const Value t278424[] = {Value((0.66 + 0.05)), Value(((num(({ const Value t278425[] = {q3_111396, Value(1.3)}; call(G.pit2_5828, undefined, t278425, uint32_t(2)); })) - 0.13) + 0.305)), Value(function(w21280, "", 1, {}, 2)), Value((-0.07))}; invoke(t278423, NM(447), SITE(183574), t278424, uint32_t(4)); }); });
}
return undefined;
}
// twohold 176315
Value w21367(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111671 = c[0]; 
return ({ const Value t279090[] = {Value(2.1), Value(0.0), Value(function(w21368, "", 3, {}, 2)), made(SHAPE(2880), {listed({Value(246.0), Value(236.0), Value(218.0)}), listed({listed({Value(1.0), TX(17995), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w21370, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t279090, uint32_t(4)); });
}
// function 177204
Value w21515(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own9_112002 = c.fn->held_()[0];   
if (({ Value t280358 = get(self, NM(126), SITE(185075)); equal(t280358, get(own9_112002, NM(49), SITE(185076))); })) {
{
(void)({ const Value t280359 = self; invoke(t280359, NM(2158), SITE(185077), nullptr, uint32_t(0)); });
(void)({ const Value t280360 = self; ({ const Value t280361[] = {listed({TX(2949), get(own9_112002, NM(49), SITE(185078))})}; invoke(t280360, NM(949), SITE(185079), t280361, uint32_t(1)); }); });
}
}
return undefined;
}
// function 177348
Value w21537(const Call& c) { Globals& G = *now_; (void)c;   const Value e_112039 = c.fn->held_()[0];  Value q2_112056 = c[0]; 
return ({ const Value t280594 = ({ Value t280593 = get(e_112039, NM(1994), SITE(185384)); add(t280593, get(e_112039, NM(37), SITE(185385))); }); ({ const Value t280595[] = {get(element(G.RIVALS_4981, q2_112056), NM(140), SITE(185386))}; invoke(t280594, NM(292), SITE(185387), t280595, uint32_t(1)); }); });
}
// function 177445
Value w21583(const Call& c) { (void)c;   Box* main_112151 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_112161 = c[0]; 
return Value(!equal(c2_112161, main_112151->v));
}
// function 177467
Value w21596(const Call& c) { (void)c;   const Value q2_112184 = c.fn->held_()[0];  Value a2_112187 = c[0]; Value c2_112188 = c[1]; 
return (({ double t281056 = std::fabs((num(get(c2_112188, NM(2109), SITE(185826))) - num(q2_112184))); (t281056 < (std::fabs((num(get(a2_112187, NM(2109), SITE(185827))) - num(q2_112184))) - 1e-9)); }) ? c2_112188 : a2_112187);
}
// function 177468
Value w21597(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112184 = c.fn->held_()[0];  Value c2_112189 = c[0]; 
return glue({TX(18438), get(c2_112189, NM(2109), SITE(185828)), TX(4881), ((std::fabs((num(get(c2_112189, NM(2109), SITE(185829))) - num(q2_112184))) < 0.005) ? TX(2461) : TX(2)), TX(4839), ({ const Value t281057[] = {element(({ const Value t281058 = get(c2_112189, NM(2009), SITE(185830)); ({ const Value t281059[] = {TX(1)}; invoke(t281058, NM(20), SITE(185831), t281059, uint32_t(1)); }); }), 0.0)}; call(G.h3_5857, undefined, t281057, uint32_t(1)); }), TX(13972), ({ const Value t281060 = get(c2_112189, NM(2109), SITE(185832)); ({ const Value t281061[] = {Value(2.0)}; invoke(t281060, NM(189), SITE(185833), t281061, uint32_t(1)); }); }), TX(18439)});
}
// function 177554
Value w21640(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_112291 = c[0]; 
return glue({TX(18547), Value((num(({ const Value t281301 = get(self, NM(4106), SITE(186098)); ({ const Value t281302[] = {f3_112291}; invoke(t281301, NM(2), SITE(186099), t281302, uint32_t(1)); }); })) - 1.0)), TX(18548)});
}
// over 177660
Value w21673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_112357 = c[0]; Value again3_112358 = c[1]; 
if (((!truthy(again3_112358) && ({ Value t281582 = get(self, NM(1952), SITE(186350)); equal(t281582, get(q2_112357, NM(49), SITE(186351))); })) || !truthy(({ const Value t281583 = self; invoke(t281583, NM(125), SITE(186352), nullptr, uint32_t(0)); })))) {
return undefined;
}
(void)({ const Value t281584 = self; invoke(t281584, NM(971), SITE(186353), nullptr, uint32_t(0)); });
Value me_112359 = get(self, NM(380), SITE(186354)); Value room8_112360 = ({ const Value t281585[] = {get(q2_112357, NM(2066), SITE(186355))}; call(G.hall4_5867, undefined, t281585, uint32_t(1)); }); Value l_112361 = ({ const Value t281586 = get(q2_112357, NM(261), SITE(186356)); ({ const Value t281587[] = {Value(function(w21674, "", 1, {}, 2))}; invoke(t281586, NM(52), SITE(186357), t281587, uint32_t(1)); }); });
(void)({ const Value t281593 = ({ const Value t281588 = self; ({ const Value t281589[] = {({ const Value t281590[] = {({ const Value t281591 = l_112361; ({ const Value t281592[] = {Value(function(w21675, "", 1, {}, 2))}; invoke(t281591, NM(16), SITE(186358), t281592, uint32_t(1)); }); })}; construct(global(NM(472), SITE(186359)), t281590, uint32_t(1)); })}; invoke(t281588, NM(597), SITE(186360), t281589, uint32_t(1)); }); }); ({ const Value t281594[] = {Value(function(w21676, "", 1, {me_112359, l_112361, q2_112357, room8_112360, again3_112358, self}, 2))}; invoke(t281593, NM(1245), SITE(186361), t281594, uint32_t(1)); }); });
return undefined;
}
// function 178541
Value w21751(const Call& c) { (void)c;   const Value el2_112470 = c.fn->held_()[0]; Box* id_112475 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* gone2_112477 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r_112476 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value down5_112471 = c.fn->held_()[4];  Value e_112480 = c[0]; 
(void)({ const Value t282170 = e_112480; invoke(t282170, NM(2405), SITE(186890), nullptr, uint32_t(0)); });
if (truthy(get(el2_112470, NM(2437), SITE(186891)))) {
return undefined;
}
(void)(id_112475->v = get(e_112480, NM(2406), SITE(186892)));
(void)(gone2_112477->v = Value(false));
(void)(r_112476->v = ({ const Value t282171 = el2_112470; invoke(t282171, NM(11), SITE(186893), nullptr, uint32_t(0)); }));
(void)({ const Value t282172 = get(el2_112470, NM(18), SITE(186894)); ({ const Value t282173[] = {TX(3003)}; invoke(t282172, NM(247), SITE(186895), t282173, uint32_t(1)); }); });
{ try {
(void)({ const Value t282175 = el2_112470; ({ const Value t282176[] = {id_112475->v}; invoke(t282175, NM(2407), SITE(186896), t282176, uint32_t(1)); }); });
}
 catch (Thrown& t282174) { (void)t282174; 
} }
(void)call(down5_112471, undefined, nullptr, uint32_t(0));
return undefined;
}
// togDemo 179271
Value w21871(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S36_5897, NM(1047), SITE(187494)), TX(2832))) {
{
Value t_112582 = get(G.host3_5878, NM(966), SITE(187495));
if (truthy(({ Value t282747; t282747 = ({ const Value t282748 = get(G.tour_6143, NM(2463), SITE(187496)); if (t282748.none()) goto L282746; get(t282748, NM(1403), SITE(187497)); }); L282746: t282747; }))) {
return ({ const Value t282749 = get(G.tour_6143, NM(2463), SITE(187498)); invoke(t282749, NM(193), SITE(187499), nullptr, uint32_t(0)); });
}
Value no_112583 = (less(get(t_112582, NM(2429), SITE(187500)), Value(0.0), 1) ? TX(2) : ({ const Value t282750[] = {t_112582}; call(G.noCruise_6076, undefined, t282750, uint32_t(1)); }));
if (truthy(no_112583)) {
return ({ const Value t282751[] = {no_112583, TX(2), Value(2400.0)}; call(G.say4_7355, undefined, t282751, uint32_t(3)); });
}
return ({ const Value t282752 = G.host3_5878; ({ const Value t282753[] = {TX(4935), made(SHAPE(67), {Value((less(get(t_112582, NM(2429), SITE(187504)), Value(0.0), 1) ? 0.0 : ({ Value t282756 = ({ const Value t282754 = G.U_21; ({ const Value t282755[] = {get(t_112582, NM(1883), SITE(187501))}; invoke(t282754, NM(182), SITE(187502), t282755, uint32_t(1)); }); }); (num(t282756) / num(get(G.U_21, NM(158), SITE(187503)))); })))})}; invoke(t282752, NM(2366), SITE(187505), t282753, uint32_t(2)); }); });
}
}
(void)({ Value t282758 = G.S36_5897; ({ const bool t282757 = !truthy(get(G.S36_5897, NM(2372), SITE(187506))); set(t282758, NM(2372), Value(t282757), SITE(187507)); t282757; }); });
if (truthy(({ const Value t282759 = get(G.S36_5897, NM(2372), SITE(187508)); !truthy(t282759) ? t282759 : Value(!less(get(get(G.host3_5878, NM(966), SITE(187509)), NM(2370), SITE(187510)), Value(0.0), 1)); }))) {
(void)({ const Value t282760 = G.host3_5878; ({ const Value t282761[] = {TX(3221), made(SHAPE(1091), {Value(false)})}; invoke(t282760, NM(2366), SITE(187511), t282761, uint32_t(2)); }); });
}
(void)({ const Value t282762 = G.host3_5878; ({ const Value t282763[] = {TX(2777), made(SHAPE(1090), {Value(2.0), Value(num(get(G.S36_5897, NM(2372), SITE(187512))))})}; invoke(t282762, NM(2366), SITE(187513), t282763, uint32_t(2)); }); });
(void)f6344();
return undefined;
}
// first2 180148
Value w22062(const Call& c) { Globals& G = *now_; (void)c;      
Value l_112794 = call(G.things20_6157, undefined, nullptr, uint32_t(0));
return ({ const Value t283776 = ({ const Value t283774 = l_112794; ({ const Value t283775[] = {Value(function(w22063, "", 1, {}, 2))}; invoke(t283774, NM(370), SITE(188423), t283775, uint32_t(1)); }); }); truthy(t283776) ? t283776 : element(l_112794, 0.0); });
}
// function 180205
Value w22095(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_6169, undefined, nullptr, uint32_t(0));
}
// function 181067
Value w22139(const Call& c) { Globals& G = *now_; (void)c;   const Value b_112866 = c.fn->held_()[0];   
(void)f6348(get(get(b_112866, NM(2410), SITE(188712)), NM(105), SITE(188713)), undefined);
(void)call(G.begin3_7392, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf0() {}
extern const Place PLACES0[] = {{(const void*)f61, "flow.js:11 lone"},
{(const void*)f73, "shadows.js:14 dab"},
{(const void*)f194, "germanyview.js:13 at15"},
{(const void*)w201, "germanyview.js:108 function"},
{(const void*)f207, "germanyview.js:113 at15"},
{(const void*)f432, "road.js:191 of3"}, {(const void*)w432, "road.js:191 of3"},
{(const void*)f506, "roadcars.js:136 beacon"},
{(const void*)f529, "roadsolid.js:26 inside5"},
{(const void*)f537, "massif.js:22 X"},
{(const void*)f540, "massif.js:23 lit7"},
{(const void*)w553, "figure.js:156 function"},
{(const void*)w556, "figure.js:156 function"},
{(const void*)w598, "figure.js:207 corn"},
{(const void*)f701, "fauna.js:194 hump2"},
{(const void*)f828, "stationkinds.js:142 R4"},
{(const void*)f848, "roadstop.js:29 at15"},
{(const void*)w1486, "stationmoon.js:31 function"},
{(const void*)w1487, "stationmoon.js:31 function"},
{(const void*)w1495, "stationmoon.js:33 function"},
{(const void*)w1533, "stationlife.js:236 function"},
{(const void*)w1612, "carpipes.js:25 function"},
{(const void*)f1618, "carpipes.js:43 line8"},
{(const void*)f1719, "carart.js:1411 grade"},
{(const void*)w1810, "weather.js:244 function"},
{(const void*)w1850, "roadcut.js:19 function"},
{(const void*)w1919, "roadpaint.js:48 function"},
{(const void*)f2036, "roadview.js:188 drawRoad"}, {(const void*)w2036, "roadview.js:188 drawRoad"},
{(const void*)w2214, "roadview.js:612 function"},
{(const void*)f2283, "roadview.js:762 dim15"},
{(const void*)w2289, "roadview.js:765 function"},
{(const void*)w2320, "roadview.js:192 function"},
{(const void*)w2463, "roadview.js:897 function"},
{(const void*)f2508, "nevadaview.js:78 outline3"},
{(const void*)f2515, "nevadaview.js:103 footAt2"},
{(const void*)w2667, "nevadacity.js:132 function"},
{(const void*)f2769, "stalls.js:27 r"}, {(const void*)w2769, "stalls.js:27 r"},
{(const void*)w2785, "stalls.js:53 function"},
{(const void*)f2898, "asiaplaces.js:58 kind3"},
{(const void*)w2913, "asiaplaces.js:89 function"},
{(const void*)w3136, "moontown.js:143 put"},
{(const void*)f3309, "mooncity.js:214 want"},
{(const void*)w3335, "mooncity.js:248 function"},
{(const void*)w3404, "moonlockview.js:121 function"},
{(const void*)f3529, "japantokyo.js:51 r"}, {(const void*)w3529, "japantokyo.js:51 r"},
{(const void*)w3540, "japantokyo.js:62 function"},
{(const void*)w3576, "japantokyo.js:139 function"},
{(const void*)f3627, "japantokyo.js:217 g"},
{(const void*)w3860, "bridges.js:46 function"},
{(const void*)w3934, "earth.js:79 function"},
{(const void*)f4053, "borewall.js:52 mid5"},
{(const void*)f4100, "sites.js:318 rag"},
{(const void*)f4134, "mend.js:15 put7"},
{(const void*)w4142, "mend.js:19 function"},
{(const void*)f4301, "form3.js:165 root"},
{(const void*)f4317, "form3.js:172 spread2"},
{(const void*)f4366, "houses.js:41 at15"}, {(const void*)w4366, "houses.js:41 at15"},
{(const void*)f4465, "meet.js:35 h4"},
{(const void*)f4571, "wetland.js:13 W9"},
{(const void*)w4587, "skin.js:11 function"},
{(const void*)w4609, "skin.js:22 function"},
{(const void*)w4697, "solid.js:61 function"},
{(const void*)w4856, "traffic.js:156 function"},
{(const void*)w4864, "traffic.js:350 function"},
{(const void*)f4979, "fork.js:15 strip5"},
{(const void*)w5013, "crash.js:143 function"},
{(const void*)f5018, "carbook.js:18 row7"},
{(const void*)w5030, "order.js:12 function"},
{(const void*)w5105, "builder.js:76 function"},
{(const void*)f5137, "builder.js:14 knows"},
{(const void*)w5178, "builder.js:53 unswap"},
{(const void*)f5242, "story.js:570 heard"}, {(const void*)w5242, "story.js:570 heard"},
{(const void*)w5283, "career.js:324 function"},
{(const void*)w5329, "career.js:425 function"},
{(const void*)f5342, "career.js:480 leftovers"},
{(const void*)w5445, "career.js:886 south"},
{(const void*)f5617, "shopunder.js:31 oil2"},
{(const void*)w5662, "shopollie.js:68 function"},
{(const void*)w5702, "shopollie.js:132 function"},
{(const void*)w5852, "shopshed.js:123 function"},
{(const void*)w5910, "shopshed.js:201 function"},
{(const void*)w5946, "shopshed.js:240 function"},
{(const void*)f5986, "shopshed.js:276 roll4"},
{(const void*)w6006, "shopshed.js:296 function"},
{(const void*)w6039, "shoppaint.js:67 function"},
{(const void*)f6040, "shopacts.js:14 wheels"}, {(const void*)w6040, "shopacts.js:14 wheels"},
{(const void*)w6231, "shopbig.js:41 view"},
{(const void*)w6283, "storyart.js:152 function"},
{(const void*)f6356, "main.js:478 callCareer"}, {(const void*)w6356, "main.js:478 callCareer"},
{(const void*)w6370, "main.js:623 send"},
{(const void*)w6492, "draw.js:187 function"},
{(const void*)w6818, "dials.js:147 bowl"},
{(const void*)w6965, "dials.js:425 function"},
{(const void*)w7104, "clocks.js:206 function"},
{(const void*)w7190, "report.js:17 function"},
{(const void*)f7245, "ready.js:39 patch6"},
{(const void*)w7305, "shelter.js:8 warm"},
{(const void*)w7334, "peoples.js:46 script"},
{(const void*)w7343, "built.js:11 lookOf"},
{(const void*)w7429, "form.js:45 save"},
{(const void*)w7502, "germanyview.js:89 r"},
{(const void*)w7608, "slabs.js:34 rimOf"},
{(const void*)w7651, "pumproofs.js:56 edged"},
{(const void*)w7700, "germanystation.js:81 function"},
{(const void*)w7803, "alpsview.js:147 villagers"},
{(const void*)w7813, "alpsview.js:157 snowpoles"},
{(const void*)w7929, "germanyland.js:28 function"},
{(const void*)w7945, "germanyland.js:51 wood"},
{(const void*)w7948, "germanyland.js:56 function"},
{(const void*)w7998, "germanyregions.js:7 blossom"},
{(const void*)w8058, "germanylittles.js:67 function"},
{(const void*)w8065, "germanylittles.js:80 pinkpipes"},
{(const void*)w8068, "germanylittles.js:87 fleamarket"},
{(const void*)w8136, "roadlean.js:9 share"},
{(const void*)w8241, "roadfast.js:50 function"},
{(const void*)w8399, "roadhand.js:84 function"},
{(const void*)w8462, "traffic.js:79 function"},
{(const void*)w8552, "figure.js:66 drum"},
{(const void*)w8587, "figure.js:101 cradle"},
{(const void*)w8607, "figure.js:121 jump"},
{(const void*)w8705, "roadside.js:48 function"},
{(const void*)g8998, "stationplays.js:84 function"}, {(const void*)w8998, "stationplays.js:84 function"},
{(const void*)w9251, "stationlife.js:233 clothes"},
{(const void*)w9329, "roadsky.js:32 rnd"},
{(const void*)w9503, "carart.js:1336 function"},
{(const void*)w9530, "shopwrecks.js:1 plane"},
{(const void*)w9564, "shopthings.js:1 gearbox"},
{(const void*)f9645, "roadage.js:90 far7"}, {(const void*)w9645, "roadage.js:90 far7"},
{(const void*)w9655, "roadage.js:104 function"},
{(const void*)w9752, "cloudpaint.js:173 st"},
{(const void*)w9769, "clouds.js:50 day_"},
{(const void*)w9770, "clouds.js:79 function"},
{(const void*)w10014, "shopthings.js:32 d"},
{(const void*)w10082, "shopthings.js:128 function"},
{(const void*)w10112, "shopwrecks.js:10 leaf"},
{(const void*)w10242, "stills.js:20 clear"},
{(const void*)w10302, "roadview.js:151 alike"},
{(const void*)w10320, "roadview.js:185 dodges"},
{(const void*)w10415, "alpsvillage.js:30 runOf"},
{(const void*)f10430, "alpsvillage.js:67 H6"},
{(const void*)w10449, "alpsland.js:10 lake2"},
{(const void*)w10460, "alpsland.js:19 function"},
{(const void*)w10481, "alpsland.js:62 lookOf4"},
{(const void*)w10491, "alpsland.js:89 ashore"},
{(const void*)w10591, "alps.js:45 function"},
{(const void*)w10650, "nevadaview.js:42 pinyon"},
{(const void*)w10719, "nevadaview.js:268 bighorns"},
{(const void*)w10870, "nevadaregions.js:65 species"},
{(const void*)w10888, "nevadathird.js:20 species"},
{(const void*)w10952, "nevadasights.js:64 needle"},
{(const void*)w11272, "nevada.js:47 species"},
{(const void*)w11335, "africaplants.js:32 karoobush"},
{(const void*)w11344, "africahouses.js:10 spot"},
{(const void*)w11347, "africahouses.js:39 P25"},
{(const void*)w11381, "africalittles.js:38 ostriches"},
{(const void*)w11385, "africalittles.js:41 vulturetree"},
{(const void*)w11600, "africamarket.js:13 function"},
{(const void*)f11734, "asiaview.js:197 draw4"},
{(const void*)w11750, "asiaview.js:240 graves"},
{(const void*)w11770, "asiaview.js:290 squid"},
{(const void*)f11838, "asiaview.js:429 r"}, {(const void*)w11838, "asiaview.js:429 r"},
{(const void*)w11863, "asiaplaces.js:30 groves2"},
{(const void*)w12013, "africaplaces.js:148 function"},
{(const void*)w12093, "africa.js:9 school"},
{(const void*)w12170, "asiabazaar.js:23 cane"},
{(const void*)w12172, "asiabazaar.js:23 function"},
{(const void*)w12181, "asiabazaar.js:30 function"},
{(const void*)w12194, "asiabazaar.js:52 back"},
{(const void*)w12239, "asia.js:20 beach2"},
{(const void*)w12245, "asia.js:33 kh"},
{(const void*)w12281, "floridaview.js:12 small6"},
{(const void*)w12294, "floridaview.js:25 mangrove"},
{(const void*)w12342, "floridaview.js:166 function"},
{(const void*)w12384, "floridaview.js:214 function"},
{(const void*)w12494, "floridaplaces.js:38 pool3"},
{(const void*)w12586, "floridaplaces.js:224 function"},
{(const void*)w12749, "florida.js:154 function"},
{(const void*)w12854, "moontown.js:14 win2"},
{(const void*)w12859, "moontown.js:19 nameAt"},
{(const void*)w12936, "moontown.js:118 sketch"},
{(const void*)w12937, "moontown.js:134 landmark"},
{(const void*)w13049, "moonlockview.js:34 panelAt"},
{(const void*)w13161, "dreamview.js:105 r"},
{(const void*)w13218, "dream.js:14 polar"},
{(const void*)w13238, "japankit.js:15 wisteria"},
{(const void*)w13296, "japankit.js:104 shape7"},
{(const void*)w13388, "japansights.js:11 goes"},
{(const void*)w13499, "japanlittles.js:26 step3"},
{(const void*)w13564, "japanlittles.js:97 koi"},
{(const void*)f13804, "roofs.js:7 e"},
{(const void*)f13835, "roofs.js:66 h4"},
{(const void*)w13925, "sites.js:19 constructor"},
{(const void*)w13949, "sites.js:50 camper"},
{(const void*)w14027, "sites.js:146 bricks"},
{(const void*)w14035, "sites.js:155 rope2"},
{(const void*)f14057, "sites.js:214 free4"},
{(const void*)w14114, "backs.js:6 nevada"},
{(const void*)w14255, "moon.js:112 function"},
{(const void*)w14321, "moon.js:155 function"},
{(const void*)w14331, "moon.js:157 function"},
{(const void*)w14352, "moon.js:161 function"},
{(const void*)w14407, "moon.js:221 function"},
{(const void*)w14539, "cast.js:30 over"},
{(const void*)w14567, "skyline.js:10 function"},
{(const void*)w14648, "scene.js:139 leafy"},
{(const void*)w14670, "scene.js:152 function"},
{(const void*)w14731, "scene.js:196 grown"},
{(const void*)w15050, "traffic.js:144 over"},
{(const void*)w15226, "traffic.js:467 back"},
{(const void*)w15236, "traffic.js:474 lid"},
{(const void*)w15321, "traffic.js:629 moontail"},
{(const void*)f15468, "young.js:16 t"},
{(const void*)w15562, "young.js:761 draw"},
{(const void*)w15570, "street.js:9 round11"},
{(const void*)w15617, "street.js:422 draw"},
{(const void*)w15848, "hoods.js:7 wing2"},
{(const void*)w16015, "mirror.js:3 born"},
{(const void*)w16077, "moonview.js:5 sh2"},
{(const void*)w16191, "others.js:51 r"},
{(const void*)w16268, "view.js:32 end"},
{(const void*)w16360, "room.js:28 ring"},
{(const void*)w16403, "young.js:45 before"},
{(const void*)w16469, "cars2.js:21 door"},
{(const void*)w16598, "scene.js:137 bow"},
{(const void*)w16615, "scene.js:154 helmOff"},
{(const void*)w16642, "scene.js:274 options"},
{(const void*)w16712, "scene.js:574 piece"},
{(const void*)w16910, "profile.js:3 all4"},
{(const void*)w16934, "names.js:5 own7"},
{(const void*)w16959, "garage.js:46 function"},
{(const void*)w17015, "crowd.js:67 function"},
{(const void*)w17092, "crowd.js:278 function"},
{(const void*)w17165, "surroundlife.js:64 function"},
{(const void*)w17215, "surroundlife.js:116 function"},
{(const void*)w17361, "surround.js:59 function"},
{(const void*)w17397, "surround.js:97 function"},
{(const void*)w17464, "surround.js:163 function"},
{(const void*)f17696, "radio.js:53 G17"},
{(const void*)w17750, "announcer.js:74 fits"},
{(const void*)w17760, "announcer.js:82 function"},
{(const void*)w17775, "announcer.js:95 function"},
{(const void*)w17786, "announcer.js:104 function"},
{(const void*)f17825, "stage.js:45 say6"},
{(const void*)f17935, "venue.js:103 X"}, {(const void*)w17935, "venue.js:103 X"},
{(const void*)w17983, "venue.js:157 function"},
{(const void*)w18089, "tour.js:69 steer"},
{(const void*)w18107, "tour.js:113 way"},
{(const void*)f18147, "tour.js:201 draw4"},
{(const void*)w18148, "tour.js:201 function"},
{(const void*)w18175, "tilt.js:15 function"},
{(const void*)w18223, "hello.js:42 function"},
{(const void*)w18272, "pad.js:43 function"},
{(const void*)w18569, "story.js:488 function"},
{(const void*)w18673, "career.js:238 function"},
{(const void*)w18718, "career.js:315 ofWorth"},
{(const void*)w18741, "career.js:406 function"},
{(const void*)w18804, "career.js:493 title"},
{(const void*)w18809, "career.js:495 ok"},
{(const void*)w18878, "career.js:556 function"},
{(const void*)w19037, "career.js:963 function"},
{(const void*)w19054, "career.js:967 function"},
{(const void*)w19193, "careerrun.js:18 constructor"},
{(const void*)w19224, "careerrun.js:85 honk"},
{(const void*)w19231, "careerrun.js:90 function"},
{(const void*)w19372, "shopway.js:24 face"},
{(const void*)w19391, "shopollie.js:1 cat"},
{(const void*)w19439, "shopollie.js:36 function"},
{(const void*)w19530, "shopollie.js:177 function"},
{(const void*)w19563, "shopollie.js:186 function"},
{(const void*)w19626, "shopdrive.js:26 light4"},
{(const void*)w19771, "shophome.js:136 function"},
{(const void*)w19797, "shophome.js:146 function"},
{(const void*)w19906, "shopshed.js:160 dropped"},
{(const void*)w20095, "shoplife.js:61 function"},
{(const void*)w20112, "shopvoice.js:51 has"},
{(const void*)w20134, "shopsound.js:23 duck"},
{(const void*)w20214, "shop.js:58 tap"},
{(const void*)w20224, "shop.js:64 function"},
{(const void*)w20288, "shopview.js:18 function"},
{(const void*)f20487, "firstplaces.js:92 out10"},
{(const void*)w20501, "firstplaces.js:113 function"},
{(const void*)w20534, "firstplaces.js:162 function"},
{(const void*)w20543, "firstevening.js:28 inked"},
{(const void*)w20553, "firstevening.js:40 function"},
{(const void*)w20644, "firstevening.js:182 function"},
{(const void*)w20710, "tin.js:104 function"},
{(const void*)w20871, "weekcard.js:126 phorn"},
{(const void*)w20961, "weekcard.js:185 doomtruth"},
{(const void*)w20982, "weekcard.js:200 put"},
{(const void*)w21027, "storyart.js:37 function"},
{(const void*)w21046, "storyart.js:60 function"},
{(const void*)w21122, "storyart.js:105 mickrain"},
{(const void*)w21217, "storyart.js:150 over"},
{(const void*)w21242, "storyart.js:173 live"},
{(const void*)w21277, "storyart.js:188 live"},
{(const void*)w21367, "storyart.js:218 twohold"},
{(const void*)w21515, "careerview.js:112 function"},
{(const void*)w21537, "careerview.js:141 function"},
{(const void*)w21583, "careerview.js:193 function"},
{(const void*)w21596, "careerview.js:201 function"},
{(const void*)w21597, "careerview.js:201 function"},
{(const void*)w21640, "careerview.js:251 function"},
{(const void*)w21673, "storyvoice.js:22 over"},
{(const void*)w21751, "main.js:222 function"},
{(const void*)w21871, "main.js:323 togDemo"},
{(const void*)w22062, "main.js:495 first2"},
{(const void*)w22095, "main.js:502 function"},
{(const void*)w22139, "main.js:670 function"},
{(const void*)endOf0, nullptr}};
extern const size_t PLACED0 = sizeof PLACES0 / sizeof(Place);
