#include "game.hpp"
// shiftPoints 102
Value f1(Value dyno_8151, Value ratios_8152, Value redline_8153, Value limiter_8154) { Globals& G = *now_; if (missing(limiter_8154)) limiter_8154 = Value(1.0); 
Value out10_8155 = Value(array()); double top3_8156 = (num(redline_8153) * Jmin((num(limiter_8154) * 0.975), 1.02));
{ double g_8157 = 0.0;
for (; ({ double t2 = (g_8157 + 1.0); less(Value(t2), lengthOf(ratios_8152, SITE(0)), 0); }); (g_8157 = (g_8157 + 1.0))) {
{
double step5_8158 = ({ Value t3 = element(ratios_8152, (g_8157 + 1.0)); (num(t3) / num(element(ratios_8152, g_8157))); });
double best2_8159 = 0.0;
{ double r_8160 = (num(redline_8153) * 0.5);
for (; (r_8160 < top3_8156); (void)(r_8160 = ({ double t4 = r_8160; (t4 + (num(redline_8153) * 0.005)); }))) {
if (({ Value t8 = ({ const Value t6[] = {get(dyno_8151, NM(0), SITE(1)), get(dyno_8151, NM(1), SITE(2)), Value(r_8160)}; call(G.at_22, undefined, t6, uint32_t(3)); }); less(t8, Value((num(({ const Value t7[] = {get(dyno_8151, NM(0), SITE(3)), get(dyno_8151, NM(1), SITE(4)), Value((r_8160 * step5_8158))}; call(G.at_22, undefined, t7, uint32_t(3)); })) * step5_8158)), 1); })) {
(void)(best2_8159 = 0.0);
} else {
(void)({ Value t9 = Value(best2_8159); if (!truthy(t9)) { t9 = Value(r_8160); best2_8159 = num(t9); } t9; });
}
} }
(void)({ const Value t10 = out10_8155; ({ const Value t11[] = {Value(Jround(({ const double t12 = best2_8159; truthy(t12) ? t12 : top3_8156; })))}; invoke(t10, NM(2), SITE(5), t11, uint32_t(1)); }); });
}
} }
return out10_8155;
}
// function 272
Value w3(const Call& c) { (void)c;   const Value B13_8164 = c.fn->held_()[0];  Value v_8167 = c[0]; Value i_8168 = c[1]; 
return ({ const Value t41 = get(B13_8164, NM(22), SITE(38)); ({ const Value t42[] = {element(listed({TX(4), TX(5), TX(6), TX(7)}), i_8168), add(v_8167, TX(8))}; invoke(t41, NM(23), SITE(39), t42, uint32_t(2)); }); });
}
// lightAt 9083
Value f23(Value i_8310, Value t_8311, Value land2_8312) { 
Value C7_8313 = get(i_8310, NM(70), SITE(151)); double u_8314 = Jmod(num(add(Value(Jmod((num(t_8311) - num(get(i_8310, NM(71), SITE(152)))), num(C7_8313))), C7_8313)), num(C7_8313)); double g_8315 = (num(C7_8313) * num(get(i_8310, NM(72), SITE(153)))); double both2_8316 = (truthy(({ const Value t239 = ({ Value t230; t230 = ({ const Value t232 = ({ const Value t231 = land2_8312; if (t231.none()) goto L229; get(t231, NM(73), SITE(154)); }); if (t232.none()) goto L229; get(t232, NM(74), SITE(155)); }); L229: t230; }); !t239.none() ? t239 : Value((equal(({ Value t234; t234 = ({ const Value t235 = land2_8312; if (t235.none()) goto L233; get(t235, NM(50), SITE(156)); }); L233: t234; }), TX(36)) || equal(({ Value t237; t237 = ({ const Value t238 = land2_8312; if (t238.none()) goto L236; get(t238, NM(50), SITE(157)); }); L236: t237; }), TX(43)))); })) ? 1.0 : 0.0);
return ((u_8314 < g_8315) ? listed({TX(44), Value((g_8315 - u_8314))}) : ((u_8314 < (g_8315 + 3.0)) ? listed({TX(45), Value(((g_8315 + 3.0) - u_8314))}) : ((u_8314 < (num(C7_8313) - both2_8316)) ? listed({TX(46), Value(((num(C7_8313) - both2_8316) - u_8314))}) : listed({TX(47), Value((num(C7_8313) - u_8314))}))));
}
// r 13492
Value f240(double n4_10012, double i_10003) { Globals& G = *now_; 
return ({ const Value t2998[] = {Value(i_10003), Value(n4_10012), Value(71.0)}; call(G.hash_264, undefined, t2998, uint32_t(3)); });
}
// function 14577
Value w255(const Call& c) { (void)c;   const Value c2_10079 = c.fn->held_()[0]; const Value x_10075 = c.fn->held_()[1]; const Value m3_10077 = c.fn->held_()[2]; const Value y_10076 = c.fn->held_()[3];  const Value t3341 = listOf(c[0]); Value a2_10115 = element(t3341, 0.0); Value b_10116 = element(t3341, 1.0); Value i_10117 = c[1]; 
return ({ const Value t3342 = c2_10079; const Value t3343 = element(t3342, (truthy(i_10117) ? TX(116) : TX(117))); ({ const Value t3344[] = {f252(a2_10115, x_10075, m3_10077), Value(f253(b_10116, y_10076, m3_10077))}; call(t3343, t3342, t3344, uint32_t(2)); }); });
}
// chimney3 18327
Value f303(Value form2_10501, Value r_10484, Value P15_10485, Value w_10491, double H6_10495, bool behind6_10502, Value o_10482) { 
if ((!equal(form2_10501, TX(194)) && less(({ const Value t4398[] = {Value(5.0)}; call(r_10484, undefined, t4398, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t4399 = P15_10485; ({ const Value t4400[] = {Value((num(w_10491) * (less(({ const Value t4403[] = {Value(19.0)}; call(r_10484, undefined, t4403, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t4401[] = {Value(6.0)}; call(r_10484, undefined, t4401, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t4402[] = {Value(6.0)}; call(r_10484, undefined, t4402, uint32_t(1)); }))))))), Value((H6_10495 + (behind6_10502 ? (num(w_10491) * 0.2) : Jmin(2.2, (truthy(get(o_10482, NM(408), SITE(2800))) ? (num(get(o_10482, NM(408), SITE(2799))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_10502 ? (2.4 + (num(w_10491) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t4399, NM(113), SITE(2801), t4400, uint32_t(5)); }); });
}
return undefined;
}
// function 20691
Value w363(const Call& c) { (void)c;   const Value high4_10806 = c.fn->held_()[0]; const Value a2_10974 = c.fn->held_()[1]; const Value humps_10804 = c.fn->held_()[2]; const double m3_10795 = num(c.fn->held_()[3]); const Value X_10793 = c.fn->held_()[4]; const Value E2_10801 = c.fn->held_()[5]; const Value H6_10799 = c.fn->held_()[6]; const Value G21_10800 = c.fn->held_()[7];  Value u_10976 = c[0]; 
return Value(std::fabs(num(element(f351(add(a2_10974, u_10976), humps_10804, m3_10795, X_10793, E2_10801, H6_10799, G21_10800), 1.0))));
}
// function 20858
Value w400(const Call& c) { (void)c;   const Value x_11085 = c.fn->held_()[0]; const Value what_11074 = c.fn->held_()[1]; const double r_11086 = num(c.fn->held_()[2]);  Value i_11088 = c[0]; 
return Value((equal(get(i_11088, NM(57), SITE(3391)), TX(204)) ? ({ double t5349 = std::fabs((num(get(i_11088, NM(7), SITE(3384))) - num(x_11085))); (t5349 < (equal(get(i_11088, NM(116), SITE(3386)), what_11074) ? 8000.0 : (less(get(i_11088, NM(139), SITE(3385)), Value(180.0), 1) ? 0.0 : r_11086))); }) : (equal(get(i_11088, NM(57), SITE(3390)), TX(232)) ? false : (less(x_11085, Value((num(get(i_11088, NM(7), SITE(3387))) - 200.0)), 1) && less(x_11085, add(({ Value t5351 = get(i_11088, NM(7), SITE(3388)); add(t5351, ({ const Value t5350 = get(i_11088, NM(59), SITE(3389)); truthy(t5350) ? t5350 : Value(0.0); })); }), Value(200.0)), 0)))));
}
// function 20995
Value w468(const Call& c) { (void)c;     Value R5_11304 = c[0]; 
return ({ const Value t5674 = get(R5_11304, NM(545), SITE(3678)); truthy(t5674) ? t5674 : Value(0.0); });
}
// function 21005
Value w476(const Call& c) { (void)c;     Value R5_11328 = c[0]; 
return get(R5_11328, NM(302), SITE(3687));
}
// follow 21346
Value f504(Value g_11517, double want_11518, Value dt_11519, double most2_11520) { Globals& G = *now_; if (missing(most2_11520)) most2_11520 = (72.0 * G.D_850); 
double A3_11521 = (most2_11520 * 7.0);
(void)({ const Value t5925 = g_11517; Value t5924 = get(t5925, NM(568), SITE(3879)); if (!truthy(t5924)) { t5924 = Value(0.0); set(t5925, NM(568), t5924, SITE(3880)); } t5924; });
{ double left_11522 = Jmin(num(dt_11519), 0.1);
for (; (left_11522 > 1e-9); ) {
{
double h4_11523 = Jmin(left_11522, (1.0 / 120.0));
(void)(left_11522 = (left_11522 - h4_11523));
double e_11524 = (want_11518 - num(get(g_11517, NM(574), SITE(3881)))); double u_11525 = (num(({ const Value t5927[] = {Value((8.0 * e_11524)), Value((-1.0)), Value(1.0)}; call(G.clamp4_260, undefined, t5927, uint32_t(3)); })) * Jmin(Jmin(most2_11520, std::sqrt((A3_11521 * std::fabs(e_11524)))), (((9.0 * std::fabs(e_11524)) / Jmax(std::fabs((8.0 * e_11524)), 0.000001)) * Jmax(1.0, std::fabs((8.0 * e_11524))))));
(void)({ const Value t5928 = g_11517; const Value t5930 = get(t5928, NM(568), SITE(3882)); const Value t5931 = add(t5930, ({ const Value t5932[] = {Value((u_11525 - num(get(g_11517, NM(568), SITE(3883))))), Value(((-A3_11521) * h4_11523)), Value((A3_11521 * h4_11523))}; call(G.clamp4_260, undefined, t5932, uint32_t(3)); })); set(t5928, NM(568), t5931, SITE(3884)); t5931; });
(void)({ const Value t5933 = g_11517; const Value t5935 = get(t5933, NM(574), SITE(3885)); const Value t5936 = add(t5935, Value((num(get(g_11517, NM(568), SITE(3886))) * h4_11523))); set(t5933, NM(574), t5936, SITE(3887)); t5936; });
}
} }
return undefined;
}
// paintLoad 21490
Value w506(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_11529 = c[0]; Value c2_11530 = c[1]; const Value t5943 = listOf(c[2]); Value x02_11531 = element(t5943, 0.0); Value y02_11532 = element(t5943, 1.0); Value size2_11533 = element(t5943, 2.0); Value P15_11534 = c[3]; 
double k_11535 = (num(size2_11533) / 340.0);
for (Keys t5944(element(G.PICS_881, kind3_11529)); t5944.next();) { Value n3_11536 = t5944.now();
{
const Value t5945 = listOf(element(element(G.AT_875, kind3_11529), n3_11536)); Value x_11537 = element(t5945, 0.0); Value y_11538 = element(t5945, 1.0); Value w_11539 = element(t5945, 2.0); Value h4_11540 = element(t5945, 3.0); Value s2_11541 = element(t5945, 4.0); double a2_11542 = (k_11535 * num(s2_11541)); double m3_11543 = (2.0 / a2_11542);
(void)({ const Value t5946 = c2_11530; invoke(t5946, NM(35), SITE(3890), nullptr, uint32_t(0)); });
(void)({ const Value t5947 = c2_11530; ({ const Value t5948[] = {Value(a2_11542), Value(0.0), Value(0.0), Value((-a2_11542)), add(add(x02_11531, Value((num(x_11537) * k_11535))), Value(4.0)), add(add(y02_11532, Value((num(add(y_11538, Value((num(h4_11540) * num(s2_11541))))) * k_11535))), Value(4.0))}; invoke(t5947, NM(577), SITE(3891), t5948, uint32_t(6)); }); });
(void)({ const Value t5949 = c2_11530; invoke(t5949, NM(180), SITE(3892), nullptr, uint32_t(0)); });
(void)({ const Value t5950 = c2_11530; ({ const Value t5951[] = {Value((-m3_11543)), Value((-m3_11543)), add(w_11539, Value((2.0 * m3_11543))), add(h4_11540, Value((2.0 * m3_11543)))}; invoke(t5950, NM(245), SITE(3893), t5951, uint32_t(4)); }); });
(void)({ const Value t5952 = c2_11530; invoke(t5952, NM(317), SITE(3894), nullptr, uint32_t(0)); });
(void)({ const Value t5953 = element(G.PICS_881, kind3_11529); const Value t5954 = element(t5953, n3_11536); ({ const Value t5955[] = {P15_11534, w_11539, h4_11540}; call(t5954, t5953, t5955, uint32_t(3)); }); });
(void)({ const Value t5956 = c2_11530; invoke(t5956, NM(40), SITE(3895), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 21622
Value w523(const Call& c) { (void)c;     Value v_11693 = c[0]; 
return Value((num(v_11693) * 0.84));
}
// function 26672
Value w653(const Call& c) { (void)c;   const Value b_12759 = c.fn->held_()[0]; const Value c2_12760 = c.fn->held_()[1]; const Value a2_12758 = c.fn->held_()[2]; const double t_12757 = num(c.fn->held_()[3]); const Value d_12761 = c.fn->held_()[4];  Value j_12762 = c[0]; 
return Value((0.5 * ({ double t7954 = ({ double t7950 = ({ double t7946 = (2.0 * num(element(b_12759, j_12762))); (t7946 + (({ Value t7945 = element(c2_12760, j_12762); (num(t7945) - num(element(a2_12758, j_12762))); }) * t_12757)); }); (t7950 + ((({ double t7949 = ({ double t7948 = ({ double t7947 = (2.0 * num(element(a2_12758, j_12762))); (t7947 - (5.0 * num(element(b_12759, j_12762)))); }); (t7948 + (4.0 * num(element(c2_12760, j_12762)))); }); (t7949 - num(element(d_12761, j_12762))); }) * t_12757) * t_12757)); }); (t7954 + (num(({ double t7953 = ({ double t7952 = ({ double t7951 = (3.0 * num(element(b_12759, j_12762))); (t7951 - num(element(a2_12758, j_12762))); }); (t7952 - (3.0 * num(element(c2_12760, j_12762)))); }); add(Value(t7953), element(d_12761, j_12762)); })) * Jpow(t_12757, 3.0))); })));
}
// lay4 26934
Value f689(Value m3_12937, double f3_12938, Value ctx_12832, Value base11_12860, Value o_12837, Value P15_12849, Value sun_12854, Value lum2_12853) { Globals& G = *now_; 
(void)({ const Value t8467 = ctx_12832; invoke(t8467, NM(35), SITE(5459), nullptr, uint32_t(0)); });
(void)({ const Value t8468 = TX(452); set(ctx_12832, NM(724), t8468, SITE(5460)); t8468; });
(void)({ const Value t8469 = ctx_12832; ({ const Value t8470[] = {Value(1.0), Value((-1.0))}; invoke(t8469, NM(176), SITE(5461), t8470, uint32_t(2)); }); });
(void)({ const double t8471 = (num(base11_12860) * f3_12938); set(ctx_12832, NM(30), Value(t8471), SITE(5462)); t8471; });
(void)({ const Value t8472 = ctx_12832; ({ const Value t8473[] = {(truthy(({ const Value t8476 = get(o_12837, NM(594), SITE(5466)); !truthy(t8476) ? t8476 : Value(!truthy(get(P15_12849, NM(723), SITE(5467)))); })) ? ({ const Value t8474[] = {get(m3_12937, NM(341), SITE(5463)), ({ const Value t8475[] = {get(P15_12849, NM(160), SITE(5464)), TX(453), Value(0.86)}; call(G.mix4_1031, undefined, t8475, uint32_t(3)); })}; call(G.tinted_1014, undefined, t8474, uint32_t(2)); }) : get(m3_12937, NM(341), SITE(5465))), get(m3_12937, NM(7), SITE(5468)), Value((-num(get(m3_12937, NM(8), SITE(5469))))), get(m3_12937, NM(4), SITE(5470)), get(m3_12937, NM(203), SITE(5471))}; invoke(t8472, NM(47), SITE(5472), t8473, uint32_t(5)); }); });
(void)({ const double t8480 = ({ double t8479 = ({ double t8478 = (num(base11_12860) * f3_12938); (t8478 * Jmin(1.0, (num(({ const Value t8477[] = {sun_12854}; call(G.lumOf_1041, undefined, t8477, uint32_t(1)); })) * 1.05))); }); (t8479 * (truthy(get(P15_12849, NM(723), SITE(5473))) ? 0.45 : 1.0)); }); set(ctx_12832, NM(30), Value(t8480), SITE(5474)); t8480; });
(void)({ const Value t8481 = ctx_12832; ({ const Value t8482[] = {(truthy(({ const Value t8487 = ({ const Value t8486 = ({ const Value t8485 = get(o_12837, NM(594), SITE(5478)); !truthy(t8485) ? t8485 : Value(less(lum2_12853, Value(0.06), 3)); }); !truthy(t8486) ? t8486 : Value(less(lum2_12853, Value(0.8), 0)); }); !truthy(t8487) ? t8487 : Value(!truthy(get(P15_12849, NM(604), SITE(5479)))); })) ? ({ const Value t8483[] = {get(m3_12937, NM(242), SITE(5475)), ({ const Value t8484[] = {get(P15_12849, NM(160), SITE(5476))}; call(G.vivid_1039, undefined, t8484, uint32_t(1)); })}; call(G.tinted_1014, undefined, t8483, uint32_t(2)); }) : get(m3_12937, NM(242), SITE(5477))), get(m3_12937, NM(7), SITE(5480)), Value((-num(get(m3_12937, NM(8), SITE(5481))))), get(m3_12937, NM(4), SITE(5482)), get(m3_12937, NM(203), SITE(5483))}; invoke(t8481, NM(47), SITE(5484), t8482, uint32_t(5)); }); });
if (truthy(get(m3_12937, NM(583), SITE(5485)))) {
(void)({ const Value t8488 = ctx_12832; ({ const Value t8489[] = {get(m3_12937, NM(583), SITE(5486)), get(m3_12937, NM(7), SITE(5487)), Value((-num(get(m3_12937, NM(8), SITE(5488))))), get(m3_12937, NM(4), SITE(5489)), get(m3_12937, NM(203), SITE(5490))}; invoke(t8488, NM(47), SITE(5491), t8489, uint32_t(5)); }); });
}
(void)({ const Value t8490 = ctx_12832; invoke(t8490, NM(40), SITE(5492), nullptr, uint32_t(0)); });
return undefined;
}
// lens5 28025
Value f732(Value y2_13211, double h4_13212, Value L5_13213, Value ctx_12832, Value tone3_12850) { 
Value g_13214 = ({ const Value t9736 = ctx_12832; ({ const Value t9737[] = {Value(0.0), add(y2_13211, Value(h4_13212)), Value(0.0), Value((num(y2_13211) - h4_13212))}; invoke(t9736, NM(295), SITE(6423), t9737, uint32_t(4)); }); });
(void)({ const Value t9738 = L5_13213; ({ const Value t9739[] = {Value(function(w733, "", 2, {g_13214, L5_13213, tone3_12850}, 2))}; invoke(t9738, NM(21), SITE(6424), t9739, uint32_t(1)); }); });
return g_13214;
}
// r 28985
double f768(double q2_13551, double t_13549) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_13549 + q2_13551) * G.TAU14_1095))), 2.0);
}
// function 34919
Value w840(const Call& c) { (void)c;   const Value kit5_14069 = c.fn->held_()[0]; const Value o_14039 = c.fn->held_()[1]; const double R03_14082 = num(c.fn->held_()[2]); const Value skin4_14059 = c.fn->held_()[3]; const Value tint4_14044 = c.fn->held_()[4];   
return f845(kit5_14069, o_14039, R03_14082, skin4_14059, tint4_14044);
}
// horn3 36006
Value f953(bool far8_14447, Value q2_14298, bool young2_14303, Value o_14297, bool near14_14308, double m3_14301, Box* c2_14292, bool close3_14309, Value face7_14366, Value id_14304) { Globals& G = *now_; 
if ((!truthy(get(q2_14298, NM(972), SITE(8662))) || (young2_14303 && !equal(get(q2_14298, NM(972), SITE(8663)), TX(809))))) {
return undefined;
}
Value col_14448 = ({ const Value t13204 = get(o_14297, NM(972), SITE(8664)); truthy(t13204) ? t13204 : TX(831); }); Value H6_14449 = ({ const Value t13205[] = {col_14448, TX(829), Value(((truthy(get(q2_14298, NM(947), SITE(8669))) ? 0.5 : (truthy(get(o_14297, NM(972), SITE(8668))) ? 0.0 : (equal(get(q2_14298, NM(972), SITE(8667)), TX(832)) ? 0.62 : (truthy(({ const Value t13206 = get(q2_14298, NM(165), SITE(8665)); !truthy(t13206) ? t13206 : get(q2_14298, NM(973), SITE(8666)); })) ? 0.5 : 0.0)))) + (far8_14447 ? 0.3 : 0.0)))}; call(G.blend3_1335, undefined, t13205, uint32_t(3)); }); Value rings4_14451 = Value(array()); double e_14452 = (far8_14447 ? 0.035 : 0.0);
Value F7_14453 = face7_14366; double sg_14454 = (far8_14447 ? (-1.0) : 1.0);
(void)({ const Value t13207 = c2_14292->v; invoke(t13207, NM(180), SITE(8670), nullptr, uint32_t(0)); });
if (equal(get(q2_14298, NM(972), SITE(8671)), TX(833))) {
{
if (less(({ const Value t13208[] = {id_14304, Value(47.0)}; call(G.hash_264, undefined, t13208, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_14469 = (0.7 + (0.6 * num(({ const Value t13209[] = {id_14304, Value(48.0)}; call(G.hash_264, undefined, t13209, uint32_t(2)); }))));
if (truthy(F7_14453)) { (void)f954(listed({listed({Value((sg_14454 * 0.035)), Value(0.1)}), listed({Value((sg_14454 * 0.06)), Value((0.1 + (0.14 * l_14469)))}), listed({Value((sg_14454 * 0.15)), Value((0.1 + (0.2 * l_14469)))})}), 0.034, MISSING, near14_14308, m3_14301, c2_14292, close3_14309, q2_14298, rings4_14451);
 } else { (void)f954(listed({listed({Value((0.035 + e_14452)), Value(0.095)}), listed({Value((0.02 + e_14452)), Value((0.1 + (0.17 * l_14469)))}), listed({Value((((-0.13) * l_14469) + e_14452)), Value((0.1 + (0.2 * l_14469)))})}), 0.038, MISSING, near14_14308, m3_14301, c2_14292, close3_14309, q2_14298, rings4_14451);
 }
}
}
if (equal(get(q2_14298, NM(972), SITE(8672)), TX(809))) {
{
if (young2_14303) {
return undefined;
}
if (truthy(F7_14453)) { (void)f954(listed({listed({Value((sg_14454 * 0.085)), Value(0.09)}), listed({Value((sg_14454 * 0.19)), Value(0.1)}), listed({Value((sg_14454 * 0.2)), Value(0.22)})}), 0.036, MISSING, near14_14308, m3_14301, c2_14292, close3_14309, q2_14298, rings4_14451);
 } else { (void)f954(listed({listed({Value(((-0.01) + e_14452)), Value(0.1)}), listed({Value((0.05 + e_14452)), Value(0.19)}), listed({Value((0.12 + e_14452)), Value(0.2)})}), 0.038, MISSING, near14_14308, m3_14301, c2_14292, close3_14309, q2_14298, rings4_14451);
 }
}
}
if (equal(get(q2_14298, NM(972), SITE(8673)), TX(834))) {
(void)f954(listed({listed({Value((0.0 + e_14452)), Value(0.065)}), listed({Value(((-0.085) + e_14452)), Value(0.035)}), listed({Value(((-0.175) + e_14452)), Value((0.125 + e_14452))})}), 0.05, 0.014, near14_14308, m3_14301, c2_14292, close3_14309, q2_14298, rings4_14451);
}
if (equal(get(q2_14298, NM(972), SITE(8674)), TX(832))) {
if (truthy(F7_14453)) { (void)f954(listed({listed({Value((sg_14454 * 0.08)), Value(0.09)}), listed({Value((sg_14454 * 0.42)), Value(0.08)}), listed({Value((sg_14454 * 0.34)), Value(0.34)})}), 0.055, 0.014, near14_14308, m3_14301, c2_14292, close3_14309, q2_14298, rings4_14451);
 } else { (void)f954(listed({listed({Value((0.0 + e_14452)), Value(0.07)}), listed({Value(((-0.34) + e_14452)), Value(0.02)}), listed({Value(((-0.52) + e_14452)), Value(0.2)})}), 0.07, 0.016, near14_14308, m3_14301, c2_14292, close3_14309, q2_14298, rings4_14451);
 }
}
if (equal(get(q2_14298, NM(972), SITE(8675)), TX(835))) {
if (truthy(F7_14453)) { (void)f954(listed({listed({Value((sg_14454 * 0.07)), Value(0.1)}), listed({Value((sg_14454 * 0.2)), Value(0.2)}), listed({Value((sg_14454 * 0.1)), Value(0.36)})}), 0.038, MISSING, near14_14308, m3_14301, c2_14292, close3_14309, q2_14298, rings4_14451);
 } else { (void)f954(listed({listed({Value(((-0.01) + e_14452)), Value(0.1)}), listed({Value(((-0.02) + e_14452)), Value(0.25)}), listed({Value((0.06 + e_14452)), Value(0.34)})}), 0.04, MISSING, near14_14308, m3_14301, c2_14292, close3_14309, q2_14298, rings4_14451);
 }
}
if (equal(get(q2_14298, NM(972), SITE(8676)), TX(76))) {
if (truthy(F7_14453)) { (void)f954(listed({listed({Value((sg_14454 * 0.09)), Value(0.09)}), listed({Value((sg_14454 * 0.5)), Value(0.04)}), listed({Value((sg_14454 * 0.62)), Value(0.22)})}), 0.05, MISSING, near14_14308, m3_14301, c2_14292, close3_14309, q2_14298, rings4_14451);
 } else { if (far8_14447) { (void)f954(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near14_14308, m3_14301, c2_14292, close3_14309, q2_14298, rings4_14451);
 } else { (void)f954(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near14_14308, m3_14301, c2_14292, close3_14309, q2_14298, rings4_14451);
 }
 }
}
if (equal(get(q2_14298, NM(972), SITE(8677)), TX(836))) {
if (truthy(F7_14453)) { (void)f954(listed({listed({Value((sg_14454 * 0.025)), Value(0.09)}), listed({Value((sg_14454 * 0.03)), Value(0.2)}), listed({Value((sg_14454 * 0.035)), Value(0.26)})}), 0.02, MISSING, near14_14308, m3_14301, c2_14292, close3_14309, q2_14298, rings4_14451);
 } else { (void)f954(listed({listed({Value((0.03 + e_14452)), Value(0.085)}), listed({Value((0.09 + e_14452)), Value(0.24)}), listed({Value((0.06 + e_14452)), Value(0.34)}), listed({Value((0.0 + e_14452)), Value(0.25)})}), 0.022, 0.01, near14_14308, m3_14301, c2_14292, close3_14309, q2_14298, rings4_14451);
 }
}
if (equal(get(q2_14298, NM(972), SITE(8678)), TX(837))) {
if (truthy(F7_14453)) { (void)f954(listed({listed({Value((sg_14454 * 0.035)), Value(0.1)}), listed({Value((sg_14454 * 0.1)), Value(0.34)}), listed({Value((sg_14454 * 0.2)), Value(0.52)})}), 0.06, MISSING, near14_14308, m3_14301, c2_14292, close3_14309, q2_14298, rings4_14451);
 } else { (void)f954(listed({listed({Value((0.05 + e_14452)), Value(0.1)}), listed({Value((0.02 + e_14452)), Value(0.5)}), listed({Value(((-0.34) + e_14452)), Value(0.62)}), listed({Value(((-0.42) + e_14452)), Value(0.34)})}), 0.07, 0.02, near14_14308, m3_14301, c2_14292, close3_14309, q2_14298, rings4_14451);
 }
}
if (equal(get(q2_14298, NM(972), SITE(8679)), TX(838))) {
if (truthy(F7_14453)) { (void)f954(listed({listed({Value((sg_14454 * 0.04)), Value(0.1)}), listed({Value((sg_14454 * 0.22)), Value(0.2)}), listed({Value((sg_14454 * 0.26)), Value((-0.08))}), listed({Value((sg_14454 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near14_14308, m3_14301, c2_14292, close3_14309, q2_14298, rings4_14451);
 } else { (void)f954(listed({listed({Value((0.04 + e_14452)), Value(0.1)}), listed({Value(((-0.16) + e_14452)), Value(0.3)}), listed({Value(((-0.26) + e_14452)), Value((-0.12))}), listed({Value((0.08 + e_14452)), Value((-0.08))})}), 0.085, 0.02, near14_14308, m3_14301, c2_14292, close3_14309, q2_14298, rings4_14451);
 }
}
if (equal(get(q2_14298, NM(972), SITE(8680)), TX(839))) {
if (truthy(F7_14453)) { (void)f954(listed({listed({Value((sg_14454 * 0.035)), Value(0.09)}), listed({Value((sg_14454 * 0.06)), Value(0.22)}), listed({Value((sg_14454 * 0.03)), Value(0.3)})}), 0.026, MISSING, near14_14308, m3_14301, c2_14292, close3_14309, q2_14298, rings4_14451);
 } else { (void)f954(listed({listed({Value((0.05 + e_14452)), Value(0.09)}), listed({Value((0.07 + e_14452)), Value(0.2)}), listed({Value((0.02 + e_14452)), Value(0.3)})}), 0.03, MISSING, near14_14308, m3_14301, c2_14292, close3_14309, q2_14298, rings4_14451);
(void)f954(listed({listed({Value((0.06 + e_14452)), Value(0.17)}), listed({Value((0.1 + e_14452)), Value(0.19)}), listed({Value((0.12 + e_14452)), Value(0.22)})}), 0.02, MISSING, near14_14308, m3_14301, c2_14292, close3_14309, q2_14298, rings4_14451);
 }
}
if (equal(get(q2_14298, NM(972), SITE(8681)), TX(840))) {
{
Value A3_14470 = (truthy(F7_14453) ? listed({listed({Value((sg_14454 * 0.03)), Value(0.09)}), listed({Value((sg_14454 * 0.22)), Value(0.26)}), listed({Value((sg_14454 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_14452)), Value(0.09)}), listed({Value(((-0.2) + e_14452)), Value(0.34)}), listed({Value(((-0.04) + e_14452)), Value(0.66)})}));
(void)f954(A3_14470, 0.03, 0.014, near14_14308, m3_14301, c2_14292, close3_14309, q2_14298, rings4_14451);
for (Walk t13210(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t13210.next();) { const Value t13211 = listOf(t13210.now()); Value t_14471 = element(t13211, 0.0); Value dx_14472 = element(t13211, 1.0); Value dy_14473 = element(t13211, 2.0);
{
double u_14474 = (1.0 - num(t_14471)); double X_14475 = ({ double t13215 = ({ double t13213 = ((u_14474 * u_14474) * num(element(element(A3_14470, 0.0), 0.0))); (t13213 + ({ double t13212 = ((2.0 * u_14474) * num(t_14471)); (t13212 * num(element(element(A3_14470, 1.0), 0.0))); })); }); (t13215 + ({ double t13214 = (num(t_14471) * num(t_14471)); (t13214 * num(element(element(A3_14470, 2.0), 0.0))); })); }); double Y_14476 = ({ double t13219 = ({ double t13217 = ((u_14474 * u_14474) * num(element(element(A3_14470, 0.0), 1.0))); (t13217 + ({ double t13216 = ((2.0 * u_14474) * num(t_14471)); (t13216 * num(element(element(A3_14470, 1.0), 1.0))); })); }); (t13219 + ({ double t13218 = (num(t_14471) * num(t_14471)); (t13218 * num(element(element(A3_14470, 2.0), 1.0))); })); }); double d_14477 = (truthy(F7_14453) ? ((-sg_14454) * 0.6) : 1.0);
(void)f954(listed({listed({Value(X_14475), Value(Y_14476)}), listed({Value((X_14475 + ((num(dx_14472) * d_14477) * 0.7))), Value((Y_14476 + (num(dy_14473) * 0.2)))}), listed({Value((X_14475 + (num(dx_14472) * d_14477))), add(Value(Y_14476), dy_14473)})}), 0.02, 0.009, near14_14308, m3_14301, c2_14292, close3_14309, q2_14298, rings4_14451);
}
}
}
}
(void)({ const Value t13220 = H6_14449; set(c2_14292->v, NM(27), t13220, SITE(8682)); t13220; });
(void)({ const Value t13221 = c2_14292->v; invoke(t13221, NM(182), SITE(8683), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings4_14451, SITE(8684)))) {
{
(void)({ const Value t13222 = c2_14292->v; invoke(t13222, NM(180), SITE(8685), nullptr, uint32_t(0)); });
for (Walk t13223(rings4_14451); t13223.next();) { Value v_14478 = t13223.now();
{
(void)({ const Value t13224 = c2_14292->v; ({ const Value t13225[] = {element(v_14478, 0.0), element(v_14478, 1.0)}; invoke(t13224, NM(187), SITE(8686), t13225, uint32_t(2)); }); });
(void)({ const Value t13226 = c2_14292->v; ({ const Value t13227[] = {element(v_14478, 2.0), element(v_14478, 3.0)}; invoke(t13226, NM(186), SITE(8687), t13227, uint32_t(2)); }); });
}
}
(void)({ Value t13230 = c2_14292->v; ({ const Value t13229 = ({ const Value t13228[] = {col_14448, TX(841), Value(0.45)}; call(G.blend3_1335, undefined, t13228, uint32_t(3)); }); set(t13230, NM(179), t13229, SITE(8688)); t13229; }); });
(void)({ const double t13231 = 0.008; set(c2_14292->v, NM(183), Value(t13231), SITE(8689)); t13231; });
(void)({ const Value t13232 = c2_14292->v; invoke(t13232, NM(184), SITE(8690), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 36365
Value w977(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_14315 = c.fn->held_()[0]; Box* c2_14292 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_14298 = c.fn->held_()[2]; const bool fine2_14307 = truthy(c.fn->held_()[3]); const Value suit2_14312 = c.fn->held_()[4]; const Value pat_14316 = c.fn->held_()[5]; const Value other2_14317 = c.fn->held_()[6]; const Value id_14304 = c.fn->held_()[7]; const Value o_14297 = c.fn->held_()[8]; const double drop4_14339 = num(c.fn->held_()[9]); const bool close3_14309 = truthy(c.fn->held_()[10]); const double m3_14301 = num(c.fn->held_()[11]);   
(void)({ const Value t13602 = base11_14315; set(c2_14292->v, NM(27), t13602, SITE(8936)); t13602; });
(void)({ const Value t13603 = c2_14292->v; ({ const Value t13604[] = {get(q2_14298, NM(684), SITE(8937))}; invoke(t13603, NM(182), SITE(8938), t13604, uint32_t(1)); }); });
if (truthy(get(q2_14298, NM(63), SITE(8939)))) {
{
(void)f969(q2_14298, c2_14292);
(void)({ const Value t13605 = c2_14292->v; invoke(t13605, NM(182), SITE(8940), nullptr, uint32_t(0)); });
}
}
if ((fine2_14307 && !truthy(suit2_14312))) {
{
Value l_14563 = element(G.PAT_1363, pat_14316);
if (truthy(({ const Value t13607 = ({ const Value t13606 = l_14563; truthy(t13606) ? t13606 : get(q2_14298, NM(982), SITE(8941)); }); truthy(t13607) ? t13607 : get(q2_14298, NM(983), SITE(8942)); }))) {
{
(void)({ const Value t13608 = c2_14292->v; invoke(t13608, NM(35), SITE(8943), nullptr, uint32_t(0)); });
(void)({ const Value t13609 = c2_14292->v; ({ const Value t13610[] = {get(q2_14298, NM(684), SITE(8944))}; invoke(t13609, NM(317), SITE(8945), t13610, uint32_t(1)); }); });
if (truthy(l_14563)) {
{
(void)({ Value t13613 = c2_14292->v; ({ const Value t13612 = ((equal(pat_14316, TX(851)) || equal(pat_14316, TX(852))) ? ({ const Value t13611[] = {base11_14315, other2_14317, Value(0.8)}; call(G.blend3_1335, undefined, t13611, uint32_t(3)); }) : other2_14317); set(t13613, NM(27), t13612, SITE(8946)); t13612; }); });
if (truthy(get(q2_14298, NM(947), SITE(8947)))) {
(void)({ Value t13617 = c2_14292->v; ({ const Value t13616 = ({ const Value t13614[] = {({ const Value t13615[] = {base11_14315, TX(853), Value(0.3)}; call(G.blend3_1335, undefined, t13615, uint32_t(3)); }), other2_14317, Value(0.12)}; call(G.blend3_1335, undefined, t13614, uint32_t(3)); }); set(t13617, NM(27), t13616, SITE(8948)); t13616; }); });
}
(void)({ const Value t13618 = c2_14292->v; ({ const Value t13619[] = {element(l_14563, ({ const Value t13620[] = {Value(({ Value t13622 = ({ const Value t13621[] = {id_14304, Value(43.0)}; call(G.hash_264, undefined, t13621, uint32_t(2)); }); (num(t13622) * num(lengthOf(l_14563, SITE(8949)))); }))}; call(G.floor_1329, undefined, t13620, uint32_t(1)); }))}; invoke(t13618, NM(182), SITE(8950), t13619, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14298, NM(983), SITE(8951)))) {
{
(void)({ const Value t13623 = TX(854); set(c2_14292->v, NM(27), t13623, SITE(8952)); t13623; });
(void)({ const Value t13624 = c2_14292->v; ({ const Value t13625[] = {element(get(G.PAT_1363, NM(983), SITE(8953)), 0.0)}; invoke(t13624, NM(182), SITE(8954), t13625, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14298, NM(982), SITE(8955)))) {
{
(void)({ const Value t13626 = c2_14292->v; invoke(t13626, NM(180), SITE(8956), nullptr, uint32_t(0)); });
(void)({ const Value t13627 = c2_14292->v; ({ const Value t13628[] = {Value((-0.64)), Value(0.84), Value(0.1), Value(0.15), Value(0.2), Value(0.0), Value(G.TAU17_1320)}; invoke(t13627, NM(181), SITE(8957), t13628, uint32_t(7)); }); });
(void)({ Value t13633 = c2_14292->v; ({ const Value t13632 = (truthy(get(o_14297, NM(318), SITE(8961))) ? ({ const Value t13629 = o_14297; ({ const Value t13630[] = {get(q2_14298, NM(982), SITE(8958))}; invoke(t13629, NM(318), SITE(8959), t13630, uint32_t(1)); }); }) : ({ const Value t13631[] = {base11_14315, get(q2_14298, NM(982), SITE(8960)), Value(0.8)}; call(G.blend3_1335, undefined, t13631, uint32_t(3)); })); set(t13633, NM(27), t13632, SITE(8962)); t13632; }); });
(void)({ const Value t13634 = c2_14292->v; invoke(t13634, NM(182), SITE(8963), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13635 = c2_14292->v; invoke(t13635, NM(40), SITE(8964), nullptr, uint32_t(0)); });
}
}
}
}
if (fine2_14307) {
{
Value G21_14564 = ({ const Value t13636 = c2_14292->v; ({ const Value t13637[] = {Value(0.0), Value((1.05 - drop4_14339)), Value(0.0), Value(0.12)}; invoke(t13636, NM(295), SITE(8965), t13637, uint32_t(4)); }); });
(void)({ const Value t13638 = G21_14564; ({ const Value t13639[] = {Value(0.0), TX(855)}; invoke(t13638, NM(45), SITE(8966), t13639, uint32_t(2)); }); });
(void)({ const Value t13640 = G21_14564; ({ const Value t13641[] = {Value(0.3), TX(856)}; invoke(t13640, NM(45), SITE(8967), t13641, uint32_t(2)); }); });
(void)({ const Value t13642 = G21_14564; ({ const Value t13643[] = {Value(0.42), TX(820)}; invoke(t13642, NM(45), SITE(8968), t13643, uint32_t(2)); }); });
(void)({ const Value t13644 = G21_14564; ({ const Value t13645[] = {Value(1.0), TX(857)}; invoke(t13644, NM(45), SITE(8969), t13645, uint32_t(2)); }); });
(void)({ const Value t13646 = G21_14564; set(c2_14292->v, NM(27), t13646, SITE(8970)); t13646; });
(void)({ const Value t13647 = c2_14292->v; ({ const Value t13648[] = {get(q2_14298, NM(684), SITE(8971))}; invoke(t13647, NM(182), SITE(8972), t13648, uint32_t(1)); }); });
}
}
if (close3_14309) {
{
(void)({ const Value t13649 = TX(858); set(c2_14292->v, NM(179), t13649, SITE(8973)); t13649; });
(void)({ Value t13652 = c2_14292->v; ({ const Value t13651 = ({ const Value t13650[] = {Value(0.011), Value((0.7 / m3_14301))}; call(G.max3_1324, undefined, t13650, uint32_t(2)); }); set(t13652, NM(183), t13651, SITE(8974)); t13651; }); });
(void)({ const Value t13653 = c2_14292->v; invoke(t13653, NM(180), SITE(8975), nullptr, uint32_t(0)); });
(void)({ const Value t13654 = c2_14292->v; ({ const Value t13655[] = {add(element(get(q2_14298, NM(606), SITE(8976)), 0.0), Value(0.2)), Value((num(element(get(q2_14298, NM(606), SITE(8977)), 1.0)) - 0.14))}; invoke(t13654, NM(187), SITE(8978), t13655, uint32_t(2)); }); });
(void)({ const Value t13656 = c2_14292->v; ({ const Value t13657[] = {add(element(get(q2_14298, NM(606), SITE(8979)), 0.0), Value(0.2)), add(element(get(q2_14298, NM(606), SITE(8980)), 1.0), Value(0.06)), add(element(get(q2_14298, NM(606), SITE(8981)), 0.0), Value(0.08)), add(element(get(q2_14298, NM(606), SITE(8982)), 1.0), Value(0.12))}; invoke(t13656, NM(243), SITE(8983), t13657, uint32_t(4)); }); });
(void)({ const Value t13658 = c2_14292->v; ({ const Value t13659[] = {Value((num(element(get(q2_14298, NM(609), SITE(8984)), 0.0)) - 0.13)), add(element(get(q2_14298, NM(609), SITE(8985)), 1.0), Value(0.06))}; invoke(t13658, NM(187), SITE(8986), t13659, uint32_t(2)); }); });
(void)({ const Value t13660 = c2_14292->v; ({ const Value t13661[] = {Value((num(element(get(q2_14298, NM(609), SITE(8987)), 0.0)) - 0.1)), add(element(get(q2_14298, NM(609), SITE(8988)), 1.0), Value(0.24)), add(element(get(q2_14298, NM(609), SITE(8989)), 0.0), Value(0.02)), add(element(get(q2_14298, NM(609), SITE(8990)), 1.0), Value(0.34))}; invoke(t13660, NM(243), SITE(8991), t13661, uint32_t(4)); }); });
if (!truthy(get(q2_14298, NM(963), SITE(8992)))) {
{
(void)({ const Value t13662 = c2_14292->v; ({ const Value t13663[] = {Value((num(element(get(q2_14298, NM(609), SITE(8993)), 0.0)) - 0.16)), Value((num(element(get(q2_14298, NM(609), SITE(8994)), 1.0)) - 0.06))}; invoke(t13662, NM(187), SITE(8995), t13663, uint32_t(2)); }); });
(void)({ const Value t13664 = c2_14292->v; ({ const Value t13665[] = {Value(0.0), Value((num(element(get(q2_14298, NM(609), SITE(8996)), 1.0)) - 0.06)), add(element(get(q2_14298, NM(606), SITE(8997)), 0.0), Value(0.26)), add(element(get(q2_14298, NM(609), SITE(8998)), 1.0), Value(0.04))}; invoke(t13664, NM(243), SITE(8999), t13665, uint32_t(4)); }); });
}
}
(void)({ const Value t13666 = c2_14292->v; invoke(t13666, NM(184), SITE(9000), nullptr, uint32_t(0)); });
if (truthy(get(q2_14298, NM(963), SITE(9001)))) {
{
(void)({ const Value t13667 = c2_14292->v; invoke(t13667, NM(180), SITE(9002), nullptr, uint32_t(0)); });
{ double i_14565 = 0.0;
for (; (i_14565 < 26.0); (i_14565 = (i_14565 + 1.0))) {
{
double X_14566 = ((-0.56) + (1.08 * num(({ const Value t13669[] = {Value(9.0), Value(i_14565)}; call(G.hash_264, undefined, t13669, uint32_t(2)); })))); double Y_14567 = (0.5 + (0.5 * num(({ const Value t13670[] = {Value(11.0), Value(i_14565)}; call(G.hash_264, undefined, t13670, uint32_t(2)); })))); double r_14568 = 0.034;
(void)({ const Value t13671 = c2_14292->v; ({ const Value t13672[] = {Value((X_14566 - r_14568)), Value(Y_14567)}; invoke(t13671, NM(187), SITE(9003), t13672, uint32_t(2)); }); });
(void)({ const Value t13673 = c2_14292->v; ({ const Value t13674[] = {Value(X_14566), Value((Y_14567 - (r_14568 * 1.3))), Value((X_14566 + r_14568)), Value(Y_14567)}; invoke(t13673, NM(243), SITE(9004), t13674, uint32_t(4)); }); });
}
} }
(void)({ const Value t13675 = c2_14292->v; invoke(t13675, NM(184), SITE(9005), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14298, NM(984), SITE(9006)))) {
{
(void)({ const Value t13676 = c2_14292->v; invoke(t13676, NM(180), SITE(9007), nullptr, uint32_t(0)); });
{ double i_14569 = 0.0;
for (; (i_14569 < 16.0); (i_14569 = (i_14569 + 1.0))) {
{
double X_14570 = ((-0.75) + (i_14569 * 0.085));
(void)({ const Value t13678 = c2_14292->v; ({ const Value t13679[] = {Value(X_14570), Value((1.0 + (0.02 * num(({ const Value t13680[] = {Value(i_14569), Value(3.0)}; call(G.hash_264, undefined, t13680, uint32_t(2)); })))))}; invoke(t13678, NM(187), SITE(9008), t13679, uint32_t(2)); }); });
(void)({ const Value t13681 = c2_14292->v; ({ const Value t13682[] = {Value((X_14570 - 0.05)), Value((1.06 + ({ double t13684 = (less(get(q2_14298, NM(984), SITE(9009)), Value(1.0), 1) ? 0.07 : 0.0); (t13684 * num(({ const Value t13683[] = {Value(i_14569), Value(4.0)}; call(G.hash_264, undefined, t13683, uint32_t(2)); }))); })))}; invoke(t13681, NM(186), SITE(9010), t13682, uint32_t(2)); }); });
}
} }
(void)({ const Value t13685 = c2_14292->v; invoke(t13685, NM(184), SITE(9011), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// face3 37863
Value f1014(Value c2_14952, Value K2_14953, Value q2_14954, Value skin4_14955, Value base11_14956) { Globals& G = *now_; 
double e_14957 = (truthy(get(q2_14954, NM(966), SITE(10009))) ? 0.024 : 0.032);
(void)({ const Value t15367 = c2_14952; invoke(t15367, NM(180), SITE(10010), nullptr, uint32_t(0)); });
for (Walk t15368(listed({Value((-1.0)), Value(1.0)})); t15368.next();) { Value s2_14958 = t15368.now();
{
(void)({ const Value t15369 = c2_14952; ({ const Value t15370[] = {Value(((num(s2_14958) * (truthy(get(q2_14954, NM(966), SITE(10011))) ? 0.078 : 0.082)) + e_14957)), Value(0.085)}; invoke(t15369, NM(187), SITE(10012), t15370, uint32_t(2)); }); });
(void)({ const Value t15371 = c2_14952; ({ const Value t15372[] = {Value((num(s2_14958) * (truthy(get(q2_14954, NM(966), SITE(10013))) ? 0.078 : 0.082))), Value(0.085), Value((e_14957 * 0.8)), Value(e_14957), Value(0.0), Value(0.0), Value(G.TAU18_1372)}; invoke(t15371, NM(181), SITE(10014), t15372, uint32_t(7)); }); });
}
}
(void)({ const Value t15373 = K2_14953; invoke(t15373, NM(48), SITE(10015), nullptr, uint32_t(0)); });
(void)({ const Value t15374 = K2_14953; ({ const Value t15375[] = {(truthy(get(q2_14954, NM(966), SITE(10016))) ? ({ const Value t15376[] = {base11_14956, TX(939), Value(0.25)}; call(G.blend3_1335, undefined, t15376, uint32_t(3)); }) : ({ const Value t15377[] = {skin4_14955, base11_14956, Value(0.25)}; call(G.blend3_1335, undefined, t15377, uint32_t(3)); }))}; invoke(t15374, NM(182), SITE(10017), t15375, uint32_t(1)); }); });
if (truthy(get(q2_14954, NM(966), SITE(10018)))) {
{
(void)({ const Value t15378 = c2_14952; invoke(t15378, NM(180), SITE(10019), nullptr, uint32_t(0)); });
double n3_14959 = 22.0;
{ double i_14960 = 0.0;
for (; (i_14960 <= n3_14959); (i_14960 = (i_14960 + 1.0))) {
{
double a2_14961 = ({ double t15380 = (i_14960 / n3_14959); (t15380 * G.TAU18_1372); }); double k_14962 = (truthy(double(i32(i_14960) & i32(1.0))) ? 1.1 : 0.97); double low9_14963 = (less(({ const Value t15381[] = {Value(a2_14961)}; call(G.sin4_1373, undefined, t15381, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t15382 = c2_14952; const Value t15383 = element(t15382, (truthy(i_14960) ? TX(116) : TX(117))); ({ const Value t15384[] = {Value(((num(({ const Value t15385[] = {Value(a2_14961)}; call(G.cos4_1374, undefined, t15385, uint32_t(1)); })) * 0.096) * k_14962)), Value((0.072 + (((num(({ const Value t15386[] = {Value(a2_14961)}; call(G.sin4_1373, undefined, t15386, uint32_t(1)); })) * 0.1) * k_14962) * low9_14963)))}; call(t15383, t15382, t15384, uint32_t(2)); }); });
}
} }
(void)({ const Value t15387 = c2_14952; invoke(t15387, NM(185), SITE(10020), nullptr, uint32_t(0)); });
(void)({ const Value t15388 = K2_14953; invoke(t15388, NM(48), SITE(10021), nullptr, uint32_t(0)); });
(void)({ const Value t15389 = K2_14953; ({ const Value t15390[] = {({ const Value t15391[] = {base11_14956, TX(938), Value(0.2)}; call(G.blend3_1335, undefined, t15391, uint32_t(3)); })}; invoke(t15389, NM(182), SITE(10022), t15390, uint32_t(1)); }); });
}
}
(void)({ const Value t15392 = c2_14952; invoke(t15392, NM(180), SITE(10023), nullptr, uint32_t(0)); });
(void)({ const Value t15393 = c2_14952; ({ const Value t15394[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU18_1372)}; invoke(t15393, NM(181), SITE(10024), t15394, uint32_t(7)); }); });
if (!truthy(get(q2_14954, NM(966), SITE(10025)))) {
(void)({ const Value t15395 = K2_14953; invoke(t15395, NM(48), SITE(10026), nullptr, uint32_t(0)); });
}
(void)({ const Value t15396 = K2_14953; ({ const Value t15397[] = {base11_14956}; invoke(t15396, NM(182), SITE(10027), t15397, uint32_t(1)); }); });
(void)({ const Value t15398 = c2_14952; invoke(t15398, NM(180), SITE(10028), nullptr, uint32_t(0)); });
(void)({ const Value t15399[] = {c2_14952, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace2_1382, undefined, t15399, uint32_t(2)); });
(void)({ const Value t15400 = K2_14953; ({ const Value t15401[] = {skin4_14955}; invoke(t15400, NM(182), SITE(10029), t15401, uint32_t(1)); }); });
(void)({ const Value t15402 = c2_14952; invoke(t15402, NM(180), SITE(10030), nullptr, uint32_t(0)); });
(void)({ const Value t15403 = c2_14952; ({ const Value t15404[] = {Value((-0.05)), Value(0.12)}; invoke(t15403, NM(187), SITE(10031), t15404, uint32_t(2)); }); });
(void)({ const Value t15405 = c2_14952; ({ const Value t15406[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t15405, NM(243), SITE(10032), t15406, uint32_t(4)); }); });
(void)({ const Value t15407 = c2_14952; ({ const Value t15408[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t15407, NM(243), SITE(10033), t15408, uint32_t(4)); }); });
(void)({ const Value t15409 = K2_14953; ({ const Value t15410[] = {({ const Value t15411[] = {base11_14956, TX(803), Value(0.5)}; call(G.blend3_1335, undefined, t15411, uint32_t(3)); }), Value(0.011)}; invoke(t15409, NM(334), SITE(10034), t15410, uint32_t(2)); }); });
for (Walk t15412(listed({Value((-1.0)), Value(1.0)})); t15412.next();) { Value s2_14964 = t15412.now();
(void)({ const Value t15413 = K2_14953; ({ const Value t15414[] = {Value((num(s2_14964) * 0.027)), Value(0.096), Value(0.0105), TX(928)}; invoke(t15413, NM(633), SITE(10035), t15414, uint32_t(4)); }); });
}
if (truthy(get(K2_14953, NM(218), SITE(10036)))) {
{
(void)({ const Value t15415 = c2_14952; invoke(t15415, NM(180), SITE(10037), nullptr, uint32_t(0)); });
(void)({ const Value t15416 = c2_14952; ({ const Value t15417[] = {Value((-0.008)), Value(0.05)}; invoke(t15416, NM(187), SITE(10038), t15417, uint32_t(2)); }); });
(void)({ const Value t15418 = c2_14952; ({ const Value t15419[] = {Value((-0.004)), Value(0.044)}; invoke(t15418, NM(186), SITE(10039), t15419, uint32_t(2)); }); });
(void)({ const Value t15420 = c2_14952; ({ const Value t15421[] = {Value(0.008), Value(0.05)}; invoke(t15420, NM(187), SITE(10040), t15421, uint32_t(2)); }); });
(void)({ const Value t15422 = c2_14952; ({ const Value t15423[] = {Value(0.004), Value(0.044)}; invoke(t15422, NM(186), SITE(10041), t15423, uint32_t(2)); }); });
(void)({ const Value t15424 = K2_14953; ({ const Value t15425[] = {TX(929), Value(0.006)}; invoke(t15424, NM(334), SITE(10042), t15425, uint32_t(2)); }); });
(void)({ const Value t15426 = c2_14952; invoke(t15426, NM(180), SITE(10043), nullptr, uint32_t(0)); });
(void)({ const Value t15427 = c2_14952; ({ const Value t15428[] = {Value((-0.024)), Value(0.024)}; invoke(t15427, NM(187), SITE(10044), t15428, uint32_t(2)); }); });
(void)({ const Value t15429 = c2_14952; ({ const Value t15430[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t15429, NM(243), SITE(10045), t15430, uint32_t(4)); }); });
(void)({ const Value t15431 = K2_14953; ({ const Value t15432[] = {TX(930), Value(0.0055)}; invoke(t15431, NM(334), SITE(10046), t15432, uint32_t(2)); }); });
}
}
return undefined;
}
// r 39530
Value w1061(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_15379 = c.fn->held_()[0];  Value l_15404 = restArgs(c, 0); 
return ({ Arr* t16997 = array(2); t16997->push(seed2_15379); spread(t16997, l_15404); const Value t16997r = call(G.hash2_1513, undefined, t16997->a, uint32_t(t16997->n)); keep(t16997); t16997r; });
}
// function 40256
Value w1098(const Call& c) { (void)c;   const Value c2_15560 = c.fn->held_()[0];  const Value t17276 = listOf(c[0]); Value x_15612 = element(t17276, 0.0); Value u_15613 = element(t17276, 1.0); Value e_15614 = c[1]; 
return ({ const Value t17277 = c2_15560; const Value t17278 = element(t17277, (truthy(e_15614) ? TX(116) : TX(117))); ({ const Value t17279[] = {x_15612, u_15613}; call(t17278, t17277, t17279, uint32_t(2)); }); });
}
// oldPump 40308
Value w1103(const Call& c) { (void)c;     Value K2_15647 = c[0]; Value B13_15648 = c[1]; Value T6_15649 = c[2]; Value x_15650 = c[3]; const Value t17304 = listOf(c[4]); Value body3_15651 = element(t17304, 0.0); Value stripe_15652 = element(t17304, 1.0); Value n3_15653 = c[5]; 
Value P15_15654 = get(T6_15649, NM(832), SITE(11246));
(void)({ const Value t17305 = B13_15648; ({ const Value t17306[] = {listed({listed({Value((num(x_15650) - 0.36)), Value(0.14)}), listed({Value((num(x_15650) - 0.36)), Value(1.45)}), listed({Value((num(x_15650) - 0.22)), Value(1.66)}), listed({add(x_15650, Value(0.22)), Value(1.66)}), listed({add(x_15650, Value(0.36)), Value(1.45)}), listed({add(x_15650, Value(0.36)), Value(0.14)})}), ({ const Value t17307[] = {body3_15651}; call(P15_15654, undefined, t17307, uint32_t(1)); })}; invoke(t17305, NM(307), SITE(11247), t17306, uint32_t(2)); }); });
(void)({ const Value t17308 = B13_15648; ({ const Value t17309[] = {Value((num(x_15650) - 0.36)), Value(0.5), Value(0.72), Value(0.3), ({ const Value t17310[] = {stripe_15652}; call(P15_15654, undefined, t17310, uint32_t(1)); }), Value(false)}; invoke(t17308, NM(245), SITE(11248), t17309, uint32_t(6)); }); });
(void)({ const Value t17311 = B13_15648; ({ const Value t17312[] = {x_15650, Value(1.28), Value(0.2), ({ const Value t17313[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; call(P15_15654, undefined, t17313, uint32_t(1)); })}; invoke(t17311, NM(262), SITE(11249), t17312, uint32_t(4)); }); });
(void)({ const Value t17314 = B13_15648; ({ const Value t17315[] = {listed({listed({listed({x_15650, Value(1.28)}), listed({add(x_15650, Value((0.1 * std::cos(((num(n3_15653) * 2.0) + 1.0))))), Value((1.28 + 0.13))})})}), Value(1.0), Value(1.0), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t17314, NM(276), SITE(11250), t17315, uint32_t(4)); }); });
(void)({ const Value t17316 = B13_15648; ({ const Value t17317[] = {x_15650, Value(1.86), Value(0.22), ({ const Value t17318 = K2_15647; ({ const Value t17319[] = {({ const Value t17320 = K2_15647; ({ const Value t17321[] = {({ const Value t17322[] = {listed({Value(244.0), Value(236.0), Value(212.0)})}; call(P15_15654, undefined, t17322, uint32_t(1)); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(get(K2_15647, NM(192), SITE(11251)), NM(224), SITE(11252)))))}; invoke(t17320, NM(264), SITE(11253), t17321, uint32_t(3)); }); })}; invoke(t17318, NM(263), SITE(11254), t17319, uint32_t(1)); }); })}; invoke(t17316, NM(262), SITE(11255), t17317, uint32_t(4)); }); });
return undefined;
}
// n 42205
Value w1293(const Call& c) { (void)c;     Value S37_16380 = c[0]; 
return ({ const Value t19747 = S37_16380; ({ const Value t19748[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t19747, NM(1090), SITE(12764), t19748, uint32_t(3)); }); });
}
// function 42562
Value w1357(const Call& c) { (void)c;   Box* i_16514 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_16515 = c[0]; 
return ({ const Value t20518 = a2_16515; ({ const Value t20519[] = {(truthy(Jmod(num(i_16514->v), 2.0)) ? TX(1332) : TX(1331)), Value(8.0)}; invoke(t20518, NM(1093), SITE(13321), t20519, uint32_t(2)); }); });
}
// function 43008
static Sleeper g1432(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16669 = c[0]; 
Value o_16670 = ({ const Value t21570 = S37_16669; ({ const Value t21571[] = {TX(1035), TX(13)}; invoke(t21570, NM(1091), SITE(13978), t21571, uint32_t(2)); }); }); Value d_16671 = ({ const Value t21572 = S37_16669; ({ const Value t21573[] = {({ const Value t21574[] = {S37_16669}; call(G.breed_1610, undefined, t21574, uint32_t(1)); }), o_16670, made(SHAPE(261), {Value(false)})}; invoke(t21572, NM(1092), SITE(13979), t21573, uint32_t(3)); }); });
(void)({ const bool t21575 = true; set(d_16671, NM(508), Value(t21575), SITE(13980)); t21575; });
(void)({ const bool t21576 = true; set(d_16671, NM(1094), Value(t21576), SITE(13981)); t21576; });
(void)({ const Value t21577 = add(get(o_16670, NM(7), SITE(13982)), Value(5.0)); set(d_16671, NM(7), t21577, SITE(13983)); t21577; });
(void)({ const double t21578 = 1.0; set(d_16671, NM(145), Value(t21578), SITE(13984)); t21578; });
(void)({ const Value t21579 = TX(828); set(o_16670, NM(496), t21579, SITE(13985)); t21579; });
(void)({ const Value t21580 = S37_16669; ({ const Value t21581[] = {TX(1410), Value((-12.0)), o_16670}; invoke(t21580, NM(1075), SITE(13986), t21581, uint32_t(3)); }); });
{ Box* i_16672 = box(Value(0.0));
for (bool t21582 = false;; t21582 = true) { if (t21582) { i_16672 = box(i_16672->v); (i_16672->v = Value((num(i_16672->v) + 1.0)));
 } if (!less(i_16672->v, Value(4.0), 0)) break;
{
Value x_16673 = ({ Value t21586 = ({ Value t21583 = get(S37_16669, NM(7), SITE(13987)); add(t21583, Value((truthy(double(i32(num(i_16672->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t21586, ({ const Value t21584 = S37_16669; ({ const Value t21585[] = {Value((-1.0)), Value(1.0)}; invoke(t21584, NM(146), SITE(13988), t21585, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t21587 = S37_16669; ({ const Value t21588[] = {({ const Value t21589 = d_16671; ({ const Value t21590[] = {x_16673, Value((num(get(S37_16669, NM(139), SITE(13989))) - 0.1)), made(SHAPE(258), {Value(4.6)})}; invoke(t21589, NM(1089), SITE(13990), t21590, uint32_t(3)); }); }), ({ const Value t21591 = Value(function(w1433, "", 0, {S37_16669, o_16670, x_16673, Value(reinterpret_cast<uint64_t>(i_16672), 0)}, 0)); call(t21591, undefined, nullptr, uint32_t(0)); })}; invoke(t21587, NM(300), SITE(13991), t21588, uint32_t(2)); }); })});
(void)({ const Value t21592[] = {S37_16669, d_16671}; call(G.bark_1611, undefined, t21592, uint32_t(2)); });
(void)(co_await Each{({ const Value t21593 = o_16670; ({ const Value t21594[] = {TX(1398), Value(1.4)}; invoke(t21593, NM(1093), SITE(13992), t21594, uint32_t(2)); }); })});
}
} }
(void)({ const double t21595 = 0.0; set(o_16670, NM(496), Value(t21595), SITE(13993)); t21595; });
(void)(co_await Each{({ const Value t21596 = o_16670; ({ const Value t21597[] = {TX(1113), Value(2.0)}; invoke(t21596, NM(1093), SITE(13994), t21597, uint32_t(2)); }); })});
(void)({ const double t21599 = (({ Value t21598 = get(d_16671, NM(7), SITE(13995)); less(t21598, get(o_16670, NM(7), SITE(13996)), 1); }) ? 1.0 : (-1.0)); set(o_16670, NM(145), Value(t21599), SITE(13997)); t21599; });
(void)(co_await Each{({ const Value t21600 = o_16670; ({ const Value t21601[] = {TX(1139), Value(2.0), made(SHAPE(169), {TX(1027)})}; invoke(t21600, NM(1093), SITE(13998), t21601, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21602 = d_16671; ({ const Value t21603[] = {({ Value t21604 = get(o_16670, NM(7), SITE(13999)); add(t21604, Value((num(get(o_16670, NM(145), SITE(14000))) * 0.6))); }), Value((num(get(S37_16669, NM(139), SITE(14001))) - 0.1)), made(SHAPE(258), {Value(2.0)})}; invoke(t21602, NM(1089), SITE(14002), t21603, uint32_t(3)); }); })});
(void)({ const double t21605 = 0.3; set(d_16671, NM(950), Value(t21605), SITE(14003)); t21605; });
(void)(co_await Each{({ const Value t21606 = o_16670; ({ const Value t21607[] = {TX(1139), Value(3.0)}; invoke(t21606, NM(1093), SITE(14004), t21607, uint32_t(2)); }); })});
(void)({ const double t21608 = 0.0; set(d_16671, NM(950), Value(t21608), SITE(14005)); t21608; });
(void)({ const bool t21610 = ({ const bool t21609 = false; set(d_16671, NM(1094), Value(t21609), SITE(14006)); t21609; }); set(d_16671, NM(508), Value(t21610), SITE(14007)); t21610; });
(void)({ const bool t21611 = true; set(d_16671, NM(1096), Value(t21611), SITE(14008)); t21611; });
(void)(co_await Each{({ const Value t21612 = o_16670; invoke(t21612, NM(590), SITE(14009), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1432(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1432(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43333
Value w1466(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_16756 = c.fn->held_()[0];  Value a2_16767 = c[0]; Value i_16768 = c[1]; 
return ({ const Value t22400 = a2_16767; ({ const Value t22401[] = {Value(({ double t22402 = (num(D10_16756) - 2.4); (t22402 - (num(i_16768) * 0.7)); })), get(G.Z_1607, NM(142), SITE(14550))}; invoke(t22400, NM(1089), SITE(14551), t22401, uint32_t(2)); }); });
}
// function 44732
Value w1619(const Call& c) { (void)c;   const Value S37_17139 = c.fn->held_()[0];  Value a2_17146 = c[0]; 
return ({ const Value t25127 = a2_17146; ({ const Value t25128[] = {get(a2_17146, NM(543), SITE(16393)), get(S37_17139, NM(139), SITE(16394))}; invoke(t25127, NM(1089), SITE(16395), t25128, uint32_t(2)); }); });
}
// function 45141
Value w1667(const Call& c) { (void)c;     Value a2_17296 = c[0]; 
return ({ const Value t26034 = a2_17296; ({ const Value t26035[] = {Value((-1.0)), made(SHAPE(258), {Value(1.2)})}; invoke(t26034, NM(590), SITE(16953), t26035, uint32_t(2)); }); });
}
// function 46787
static Sleeper g1728(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17509 = c[0]; 
const Value t27275 = listOf(({ const Value t27274[] = {S37_17509, TX(1030), Value(2.0), TX(13), Value(1.7)}; call(G.group5_1620, undefined, t27274, uint32_t(5)); })); Value a2_17510 = element(t27275, 0.0); Value b_17511 = element(t27275, 1.0); Value c2_17512 = ({ const Value t27276 = S37_17509; ({ const Value t27277[] = {TX(1023), TX(13)}; invoke(t27276, NM(1091), SITE(17765), t27277, uint32_t(2)); }); }); Value g_17513 = ({ const Value t27278 = S37_17509; ({ const Value t27279[] = {TX(1675), Value((num(get(a2_17510, NM(7), SITE(17766))) - 0.85)), get(S37_17509, NM(139), SITE(17767)), made(SHAPE(323), {Value(0.5)})}; invoke(t27278, NM(719), SITE(17768), t27279, uint32_t(4)); }); });
(void)({ const Value t27283 = ({ const Value t27282 = ({ const Value t27281 = ({ const Value t27280 = TX(1279); set(b_17511, NM(144), t27280, SITE(17769)); t27280; }); set(a2_17510, NM(144), t27281, SITE(17770)); t27281; }); set(b_17511, NM(496), t27282, SITE(17771)); t27282; }); set(a2_17510, NM(496), t27283, SITE(17772)); t27283; });
(void)({ const Value t27284 = c2_17512; const Value t27286 = get(t27284, NM(7), SITE(17773)); const double t27287 = (num(t27286) - 5.0); set(t27284, NM(7), Value(t27287), SITE(17774)); t27287; });
Value tie_17514 = ({ const Value t27288 = S37_17509; ({ const Value t27289[] = {({ const Value t27290 = Value(function(w1729, "", 0, {g_17513, a2_17510, b_17511}, 0)); call(t27290, undefined, nullptr, uint32_t(0)); })}; invoke(t27288, NM(343), SITE(17775), t27289, uint32_t(1)); }); });
(void)({ tie_17514; undefined; });
(void)(co_await Each{({ const Value t27291 = S37_17509; ({ const Value t27292[] = {({ const Value t27293 = a2_17510; ({ const Value t27294[] = {add(get(S37_17509, NM(7), SITE(17776)), Value(0.85)), get(S37_17509, NM(139), SITE(17777)), made(SHAPE(280), {Value(0.6), Value(true)})}; invoke(t27293, NM(1089), SITE(17778), t27294, uint32_t(3)); }); }), ({ const Value t27295 = b_17511; ({ const Value t27296[] = {Value((num(get(S37_17509, NM(7), SITE(17779))) - 0.85)), get(S37_17509, NM(139), SITE(17780)), made(SHAPE(280), {Value(0.6), Value(true)})}; invoke(t27295, NM(1089), SITE(17781), t27296, uint32_t(3)); }); })}; invoke(t27291, NM(300), SITE(17782), t27292, uint32_t(2)); }); })});
(void)({ const double t27297 = 0.02; set(g_17513, NM(614), Value(t27297), SITE(17783)); t27297; });
(void)({ const double t27299 = ({ const double t27298 = 0.0; set(b_17511, NM(496), Value(t27298), SITE(17784)); t27298; }); set(a2_17510, NM(496), Value(t27299), SITE(17785)); t27299; });
(void)(co_await Each{({ const Value t27300 = S37_17509; ({ const Value t27301[] = {({ const Value t27302 = a2_17510; ({ const Value t27303[] = {TX(1411), Value(3.0)}; invoke(t27302, NM(1093), SITE(17786), t27303, uint32_t(2)); }); }), ({ const Value t27304 = b_17511; ({ const Value t27305[] = {TX(1033), Value(3.0)}; invoke(t27304, NM(1093), SITE(17787), t27305, uint32_t(2)); }); })}; invoke(t27300, NM(300), SITE(17788), t27301, uint32_t(2)); }); })});
(void)({ const Value t27306 = S37_17509; ({ const Value t27307[] = {({ const Value t27308 = c2_17512; ({ const Value t27309[] = {Value((num(get(S37_17509, NM(7), SITE(17789))) - 2.4)), get(S37_17509, NM(139), SITE(17790)), G.slow3_1619}; invoke(t27308, NM(1089), SITE(17791), t27309, uint32_t(3)); }); })}; invoke(t27306, NM(343), SITE(17792), t27307, uint32_t(1)); }); });
(void)({ const double t27310 = 1.0; set(g_17513, NM(225), Value(t27310), SITE(17793)); t27310; });
(void)({ const Value t27311 = S37_17509; ({ const Value t27312[] = {TX(1487), Value((-20.0)), g_17513}; invoke(t27311, NM(1075), SITE(17794), t27312, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27313 = S37_17509; ({ const Value t27314[] = {({ const Value t27315 = a2_17510; ({ const Value t27316[] = {TX(376), Value(1.6)}; invoke(t27315, NM(1093), SITE(17795), t27316, uint32_t(2)); }); }), ({ const Value t27317 = b_17511; ({ const Value t27318[] = {TX(376), Value(1.6)}; invoke(t27317, NM(1093), SITE(17796), t27318, uint32_t(2)); }); })}; invoke(t27313, NM(300), SITE(17797), t27314, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27319 = c2_17512; ({ const Value t27320[] = {TX(828), Value(2.0), made(SHAPE(260), {Value(1.0)})}; invoke(t27319, NM(1093), SITE(17798), t27320, uint32_t(3)); }); })});
(void)({ const double t27321 = 0.0; set(g_17513, NM(225), Value(t27321), SITE(17799)); t27321; });
(void)({ const double t27322 = 0.5; set(g_17513, NM(614), Value(t27322), SITE(17800)); t27322; });
(void)({ const Value t27324 = ({ const Value t27323 = TX(1279); set(b_17511, NM(496), t27323, SITE(17801)); t27323; }); set(a2_17510, NM(496), t27324, SITE(17802)); t27324; });
(void)(co_await Each{({ const Value t27325 = S37_17509; ({ const Value t27326[] = {({ const Value t27327 = a2_17510; ({ const Value t27328[] = {add(element(get(S37_17509, NM(348), SITE(17803)), 1.0), Value(4.0)), get(S37_17509, NM(139), SITE(17804)), made(SHAPE(280), {Value(1.0), Value(true)})}; invoke(t27327, NM(1089), SITE(17805), t27328, uint32_t(3)); }); }), ({ const Value t27329 = b_17511; ({ const Value t27330[] = {add(element(get(S37_17509, NM(348), SITE(17806)), 1.0), Value(2.3)), get(S37_17509, NM(139), SITE(17807)), made(SHAPE(280), {Value(1.0), Value(true)})}; invoke(t27329, NM(1089), SITE(17808), t27330, uint32_t(3)); }); }), ({ const Value t27331 = Value(function(w1730, "", 0, {S37_17509, c2_17512}, 0)); call(t27331, undefined, nullptr, uint32_t(0)); })}; invoke(t27325, NM(300), SITE(17809), t27326, uint32_t(3)); }); })});
(void)({ const bool t27334 = ({ const bool t27333 = ({ const bool t27332 = true; set(b_17511, NM(1097), Value(t27332), SITE(17810)); t27332; }); set(a2_17510, NM(1097), Value(t27333), SITE(17811)); t27333; }); set(g_17513, NM(1097), Value(t27334), SITE(17812)); t27334; });
(void)(co_await Each{({ const Value t27335 = c2_17512; ({ const Value t27336[] = {Value(1.0), G.slow3_1619}; invoke(t27335, NM(590), SITE(17813), t27336, uint32_t(2)); }); })});
co_return undefined;
}
Value w1728(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1728(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46901
static Sleeper g1742(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_17541 = c[0]; 
const Value t27544 = listOf(({ const Value t27543[] = {S37_17541, listed({TX(1303), TX(1072)}), Value(2.0)}; call(G.group5_1620, undefined, t27543, uint32_t(3)); })); Value a2_17542 = element(t27544, 0.0); Value b_17543 = element(t27544, 1.0);
(void)(co_await Each{({ const Value t27545 = S37_17541; ({ const Value t27546[] = {({ const Value t27547 = a2_17542; ({ const Value t27548[] = {Value((num(get(S37_17541, NM(7), SITE(17961))) - 2.4)), get(S37_17541, NM(139), SITE(17962))}; invoke(t27547, NM(1089), SITE(17963), t27548, uint32_t(2)); }); }), ({ const Value t27549 = b_17543; ({ const Value t27550[] = {add(get(S37_17541, NM(7), SITE(17964)), Value(2.4)), get(S37_17541, NM(139), SITE(17965))}; invoke(t27549, NM(1089), SITE(17966), t27550, uint32_t(2)); }); })}; invoke(t27545, NM(300), SITE(17967), t27546, uint32_t(2)); }); })});
(void)({ const double t27551 = 1.0; set(a2_17542, NM(145), Value(t27551), SITE(17968)); t27551; });
(void)({ const double t27552 = (-1.0); set(b_17543, NM(145), Value(t27552), SITE(17969)); t27552; });
Value p_17544 = ({ const Value t27553 = S37_17541; ({ const Value t27554[] = {TX(1680), add(get(a2_17542, NM(7), SITE(17970)), Value(0.3)), get(S37_17541, NM(139), SITE(17971)), made(SHAPE(323), {Value(0.9)})}; invoke(t27553, NM(719), SITE(17972), t27554, uint32_t(4)); }); });
Value from3_17545 = a2_17542; Value to2_17546 = b_17543;
{ double i_17547 = 0.0;
for (; ({ double t27558 = i_17547; less(Value(t27558), ({ const Value t27556 = S37_17541; ({ const Value t27557[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t27556, NM(1090), SITE(17973), t27557, uint32_t(3)); }); }), 0); }); (i_17547 = (i_17547 + 1.0))) {
{
(void)({ const Value t27559 = get(from3_17545, NM(145), SITE(17974)); set(p_17544, NM(145), t27559, SITE(17975)); t27559; });
(void)(co_await Each{({ const Value t27560 = from3_17545; ({ const Value t27561[] = {TX(1294), Value(0.5)}; invoke(t27560, NM(1093), SITE(17976), t27561, uint32_t(2)); }); })});
Value x02_17548 = ({ Value t27562 = get(from3_17545, NM(7), SITE(17977)); add(t27562, Value((0.3 * num(get(from3_17545, NM(145), SITE(17978)))))); }); double x12_17549 = ({ Value t27563 = get(to2_17546, NM(7), SITE(17979)); (num(t27563) - (0.3 * num(get(from3_17545, NM(145), SITE(17980))))); }); double T6_17550 = 5.0;
double t_17551 = 0.0;
while ((t_17551 < 1.0)) {
{
(void)(t_17551 = Jmin(1.0, ({ double t27564 = t_17551; (t27564 + (num((co_await Rest{undefined})) / T6_17550)); })));
(void)({ const Value t27566 = add(x02_17548, Value(({ double t27565 = (x12_17549 - num(x02_17548)); (t27565 * t_17551); }))); set(p_17544, NM(7), t27566, SITE(17981)); t27566; });
(void)({ const double t27569 = ({ double t27568 = (0.9 + ({ double t27567 = (2.6 * t_17551); (t27567 * (1.0 - t_17551)); })); (t27568 + (0.12 * std::sin((t_17551 * 9.0)))); }); set(p_17544, NM(614), Value(t27569), SITE(17982)); t27569; });
}
}
(void)(co_await Each{({ const Value t27570 = to2_17546; ({ const Value t27571[] = {TX(1390), Value(0.6)}; invoke(t27570, NM(1093), SITE(17983), t27571, uint32_t(2)); }); })});
(void)({ const Value t27572 = listed({to2_17546, from3_17545}); const Value t27573 = listOf(t27572); from3_17545 = element(t27573, 0.0); to2_17546 = element(t27573, 1.0); t27572; });
}
} }
(void)({ const Value t27574 = S37_17541; ({ const Value t27575[] = {TX(1316), Value((-18.0)), a2_17542}; invoke(t27574, NM(1075), SITE(17984), t27575, uint32_t(3)); }); });
(void)({ const bool t27576 = true; set(p_17544, NM(1097), Value(t27576), SITE(17985)); t27576; });
(void)(co_await Each{({ const Value t27577 = S37_17541; ({ const Value t27578[] = {({ const Value t27579 = a2_17542; ({ const Value t27580[] = {Value(1.0), made(SHAPE(269), {Value(true)})}; invoke(t27579, NM(590), SITE(17986), t27580, uint32_t(2)); }); }), ({ const Value t27581 = b_17543; ({ const Value t27582[] = {Value(1.0), made(SHAPE(269), {Value(true)})}; invoke(t27581, NM(590), SITE(17987), t27582, uint32_t(2)); }); })}; invoke(t27577, NM(300), SITE(17988), t27578, uint32_t(2)); }); })});
co_return undefined;
}
Value w1742(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1742(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46988
static Sleeper g1758(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17586 = c[0]; 
Value l_17587 = ({ const Value t27740[] = {S37_17586, listed({TX(1023), TX(1246), TX(1303), TX(1272)}), Value(4.0), TX(13), Value(1.1)}; call(G.group5_1620, undefined, t27740, uint32_t(5)); }); Value w_17588 = ({ const Value t27741 = S37_17586; ({ const Value t27742[] = {TX(1030), TX(9)}; invoke(t27741, NM(1091), SITE(18088), t27742, uint32_t(2)); }); }); Value s2_17589 = ({ const Value t27743 = S37_17586; ({ const Value t27744[] = {TX(1486), add(get(S37_17586, NM(7), SITE(18089)), Value(3.0)), get(S37_17586, NM(139), SITE(18090))}; invoke(t27743, NM(719), SITE(18091), t27744, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27745 = S37_17586; ({ Arr* t27746 = array(2); t27746->push(({ const Value t27747 = w_17588; ({ const Value t27748[] = {add(get(S37_17586, NM(7), SITE(18092)), Value(2.6)), get(S37_17586, NM(139), SITE(18093))}; invoke(t27747, NM(1089), SITE(18094), t27748, uint32_t(2)); }); })); spread(t27746, ({ const Value t27749 = l_17587; ({ const Value t27750[] = {Value(function(w1759, "", 2, {S37_17586}, 2))}; invoke(t27749, NM(16), SITE(18095), t27750, uint32_t(1)); }); })); const Value t27746r = invoke(t27745, NM(300), SITE(18096), t27746->a, uint32_t(t27746->n)); keep(t27746); t27746r; }); })});
(void)({ const double t27751 = (-1.0); set(w_17588, NM(145), Value(t27751), SITE(18097)); t27751; });
(void)({ const Value t27752 = S37_17586; ({ const Value t27753[] = {TX(1496), Value((-20.0)), s2_17589}; invoke(t27752, NM(1075), SITE(18098), t27753, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27754 = w_17588; ({ const Value t27755[] = {TX(376), Value(2.4)}; invoke(t27754, NM(1093), SITE(18099), t27755, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27756 = S37_17586; ({ Arr* t27757 = array(2); t27757->push(({ const Value t27758 = w_17588; ({ const Value t27759[] = {TX(828), Value(3.0)}; invoke(t27758, NM(1093), SITE(18100), t27759, uint32_t(2)); }); })); spread(t27757, ({ const Value t27760 = l_17587; ({ const Value t27761[] = {Value(function(w1760, "", 1, {}, 2))}; invoke(t27760, NM(16), SITE(18101), t27761, uint32_t(1)); }); })); const Value t27757r = invoke(t27756, NM(300), SITE(18102), t27757->a, uint32_t(t27757->n)); keep(t27757); t27757r; }); })});
(void)(co_await Each{({ const Value t27762 = S37_17586; ({ Arr* t27763 = array(2); t27763->push(({ const Value t27764 = w_17588; ({ const Value t27765[] = {TX(1280), Value(7.0), made(SHAPE(169), {TX(1043)})}; invoke(t27764, NM(1093), SITE(18103), t27765, uint32_t(3)); }); })); spread(t27763, ({ const Value t27766 = l_17587; ({ const Value t27767[] = {Value(function(w1761, "", 1, {S37_17586}, 2))}; invoke(t27766, NM(16), SITE(18104), t27767, uint32_t(1)); }); })); const Value t27763r = invoke(t27762, NM(300), SITE(18105), t27763->a, uint32_t(t27763->n)); keep(t27763); t27763r; }); })});
(void)({ const bool t27768 = true; set(s2_17589, NM(1097), Value(t27768), SITE(18106)); t27768; });
(void)(co_await Each{({ const Value t27769 = w_17588; ({ const Value t27770[] = {TX(1165), Value(1.6)}; invoke(t27769, NM(1093), SITE(18107), t27770, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27771 = S37_17586; ({ Arr* t27772 = array(1); spread(t27772, ({ const Value t27773 = l_17587; ({ const Value t27774[] = {Value(function(w1762, "", 1, {S37_17586}, 2))}; invoke(t27773, NM(16), SITE(18108), t27774, uint32_t(1)); }); })); const Value t27772r = invoke(t27771, NM(300), SITE(18109), t27772->a, uint32_t(t27772->n)); keep(t27772); t27772r; }); })});
(void)(co_await Each{({ const Value t27775 = S37_17586; ({ Arr* t27776 = array(2); t27776->push(({ const Value t27777 = w_17588; invoke(t27777, NM(485), SITE(18110), nullptr, uint32_t(0)); })); spread(t27776, ({ const Value t27778 = l_17587; ({ const Value t27779[] = {Value(function(w1763, "", 1, {}, 2))}; invoke(t27778, NM(16), SITE(18111), t27779, uint32_t(1)); }); })); const Value t27776r = invoke(t27775, NM(300), SITE(18112), t27776->a, uint32_t(t27776->n)); keep(t27776); t27776r; }); })});
co_return undefined;
}
Value w1758(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1758(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46990
Value w1759(const Call& c) { (void)c;   const Value S37_17586 = c.fn->held_()[0];  Value a2_17590 = c[0]; Value i_17591 = c[1]; 
return ({ const Value t27780 = a2_17590; ({ const Value t27781[] = {Value(({ double t27782 = (num(get(S37_17586, NM(7), SITE(18113))) - 2.0); (t27782 + (num(i_17591) * 1.1)); })), get(S37_17586, NM(139), SITE(18114))}; invoke(t27780, NM(1089), SITE(18115), t27781, uint32_t(2)); }); });
}
// function 46999
Value w1763(const Call& c) { (void)c;     Value a2_17595 = c[0]; 
return ({ const Value t27793 = a2_17595; ({ const Value t27794[] = {Value((-1.0))}; invoke(t27793, NM(590), SITE(18121), t27794, uint32_t(1)); }); });
}
// wall6 58379
bool f2080(Value q2_20183) { 
return (less(get(q2_20183, NM(544), SITE(21414)), Value(0.55), 1) && less(get(q2_20183, NM(1385), SITE(21415)), Value(3.4), 2));
}
Value w2080(const Call& c) { (void)c;  return Value(f2080(c[0])); }
// function 58489
Value w2096(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_20262 = c.fn->held_()[0]; const Value z_20277 = c.fn->held_()[1]; const Value dz_20263 = c.fn->held_()[2]; const Value PX_20255 = c.fn->held_()[3]; const Value X_20278 = c.fn->held_()[4]; const Value PY_20256 = c.fn->held_()[5]; const Value world_20257 = c.fn->held_()[6]; const Value mixc17_20259 = c.fn->held_()[7]; const Value L5_20260 = c.fn->held_()[8]; const Value kind3_20268 = c.fn->held_()[9]; const Value smear_20267 = c.fn->held_()[10]; const Value css12_20258 = c.fn->held_()[11]; const Value c2_20254 = c.fn->held_()[12]; const double high4_20279 = num(c.fn->held_()[13]); const double arm3_20280 = num(c.fn->held_()[14]); const Value BLACK23_20264 = c.fn->held_()[15]; const Value now4_20273 = c.fn->held_()[16];   
double m3_20281 = (num(f3_20262) / num(add(z_20277, dz_20263))); Value x_20282 = ({ const Value t32926[] = {X_20278, z_20277}; call(PX_20255, undefined, t32926, uint32_t(2)); }); Value y_20283 = ({ const Value t32927[] = {({ const Value t32928 = world_20257; ({ const Value t32929[] = {X_20278}; invoke(t32928, NM(42), SITE(21525), t32929, uint32_t(1)); }); }), z_20277}; call(PY_20256, undefined, t32927, uint32_t(2)); }); Value steel_20284 = ({ const Value t32930[] = {({ const Value t32931 = L5_20260; ({ const Value t32932[] = {(equal(kind3_20268, TX(1684)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t32931, NM(297), SITE(21526), t32932, uint32_t(1)); }); }), get(L5_20260, NM(79), SITE(21527)), Value(0.25)}; call(mixc17_20259, undefined, t32930, uint32_t(3)); }); double soft9_20285 = ((num(smear_20267) * m3_20281) * 0.25); double S37_20286 = 1.35; double w_20287 = ((0.3 * m3_20281) * S37_20286); double h4_20288 = ((0.86 * m3_20281) * S37_20286);
(void)({ const Value t32934 = ({ const Value t32933[] = {steel_20284, Value(0.95)}; call(css12_20258, undefined, t32933, uint32_t(2)); }); set(c2_20254, NM(179), t32934, SITE(21528)); t32934; });
(void)({ const double t32935 = Jmax(1.4, (0.13 * m3_20281)); set(c2_20254, NM(183), Value(t32935), SITE(21529)); t32935; });
(void)({ const Value t32936 = c2_20254; invoke(t32936, NM(180), SITE(21530), nullptr, uint32_t(0)); });
(void)({ const Value t32937 = c2_20254; ({ const Value t32938[] = {x_20282, y_20283}; invoke(t32937, NM(187), SITE(21531), t32938, uint32_t(2)); }); });
(void)({ const Value t32939 = c2_20254; ({ const Value t32940[] = {x_20282, Value((num(y_20283) - (high4_20279 * m3_20281)))}; invoke(t32939, NM(186), SITE(21532), t32940, uint32_t(2)); }); });
if (truthy(arm3_20280)) {
{
(void)({ const Value t32941 = c2_20254; ({ const Value t32942[] = {add(x_20282, Value((arm3_20280 * m3_20281))), Value((num(y_20283) - ((high4_20279 + 0.15) * m3_20281)))}; invoke(t32941, NM(186), SITE(21533), t32942, uint32_t(2)); }); });
}
}
(void)({ const Value t32943 = c2_20254; invoke(t32943, NM(184), SITE(21534), nullptr, uint32_t(0)); });
bool flat12_20289 = equal(kind3_20268, TX(194)); Value hx7_20290 = add(x_20282, Value((({ const double t32944 = arm3_20280; truthy(t32944) ? t32944 : 0.0; }) * m3_20281))); double hy2_20291 = (num(y_20283) - (high4_20279 * m3_20281)); double W9_20292 = (flat12_20289 ? h4_20288 : w_20287); double Hh_20293 = (flat12_20289 ? w_20287 : h4_20288);
(void)({ const double t32946 = (1.0 - (0.5 * num(({ const Value t32945[] = {Value((soft9_20285 / 20.0))}; call(G.clamp11_2004, undefined, t32945, uint32_t(1)); })))); set(c2_20254, NM(30), Value(t32946), SITE(21535)); t32946; });
(void)({ const Value t32951 = ({ const Value t32947[] = {({ const Value t32948[] = {({ const Value t32949 = L5_20260; ({ const Value t32950[] = {((equal(get(get(world_20257, NM(79), SITE(21536)), NM(50), SITE(21537)), TX(35)) || equal(get(get(world_20257, NM(79), SITE(21538)), NM(50), SITE(21539)), TX(34))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t32949, NM(297), SITE(21540), t32950, uint32_t(1)); }); }), BLACK23_20264, Value((0.1 + (0.3 * num(get(L5_20260, NM(224), SITE(21541))))))}; call(mixc17_20259, undefined, t32948, uint32_t(3)); })}; call(css12_20258, undefined, t32947, uint32_t(1)); }); set(c2_20254, NM(27), t32951, SITE(21542)); t32951; });
double X02_20294 = ((num(hx7_20290) - (W9_20292 / 2.0)) - (soft9_20285 / 2.0)); double Y02_20295 = (hy2_20291 - ((truthy(arm3_20280) ? 0.1 : 1.0) * Hh_20293));
(void)({ const Value t32952 = c2_20254; ({ const Value t32953[] = {Value(X02_20294), Value(Y02_20295), Value((W9_20292 + soft9_20285)), Value(Hh_20293)}; invoke(t32952, NM(46), SITE(21543), t32953, uint32_t(4)); }); });
double r_20296 = Jmax(1.3, (w_20287 * 0.34));
(void)({ const Value t32954 = (flat12_20289 ? listed({TX(44), TX(45), TX(46)}) : listed({TX(46), TX(45), TX(44)})); ({ const Value t32955[] = {Value(function(w2097, "", 2, {Value(flat12_20289), Value(X02_20294), Value(soft9_20285), Value(W9_20292), hx7_20290, Value(Y02_20295), Value(Hh_20293), css12_20258, mixc17_20259, BLACK23_20264, c2_20254, Value(r_20296), L5_20260, now4_20273}, 2))}; invoke(t32954, NM(21), SITE(21544), t32955, uint32_t(1)); }); });
(void)({ const double t32956 = 1.0; set(c2_20254, NM(30), Value(t32956), SITE(21545)); t32956; });
return undefined;
}
// function 61897
Value w2200(const Call& c) { (void)c;   const Value L5_21056 = c.fn->held_()[0]; const Value R5_21057 = c.fn->held_()[1]; const Value out10_21055 = c.fn->held_()[2];  Value i_21302 = c[0]; Value X_21303 = c[1]; Value h4_21304 = c[2]; 
Value o_21305 = ({ Value t34683 = listed({add(L5_21056, Value(0.2)), Value((-2.2)), Value((num(R5_21057) - 1.2))}); element(t34683, double(i32((num(({ const Value t34682[] = {Value(0.0)}; call(h4_21304, undefined, t34682, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
Value p_21306 = listed({X_21303, o_21305});
{ double k_21307 = 0.0;
for (; (k_21307 < 3.0); (k_21307 = (k_21307 + 1.0))) {
{
Value t_21308 = listed({({ Value t34686 = add(element(p_21306, 0.0), Value(1.0)); add(t34686, Value((1.4 * num(({ const Value t34685[] = {Value(1.0), Value(k_21307)}; call(h4_21304, undefined, t34685, uint32_t(2)); }))))); }), add(o_21305, Value((1.3 * num(({ const Value t34687[] = {Value(2.0), Value(k_21307)}; call(h4_21304, undefined, t34687, uint32_t(2)); })))))});
(void)({ const Value t34688 = out10_21055; ({ const Value t34689[] = {made(SHAPE(412), {listed({p_21306, t_21308}), Value(0.05), listed({Value(1.12), Value(1.12), Value(1.12)})})}; invoke(t34688, NM(2), SITE(22198), t34689, uint32_t(1)); }); });
(void)(p_21306 = t_21308);
}
} }
if (less(({ const Value t34690[] = {Value(4.0)}; call(h4_21304, undefined, t34690, uint32_t(1)); }), Value(0.25), 0)) {
(void)({ Value t34694 = add(L5_21056, Value((9.0 * num(({ const Value t34691[] = {Value(5.0)}; call(h4_21304, undefined, t34691, uint32_t(1)); }))))); double t34695 = (2.0 + (2.0 * num(({ const Value t34692[] = {Value(6.0)}; call(h4_21304, undefined, t34692, uint32_t(1)); })))); double t34696 = (0.6 + (0.5 * num(({ const Value t34693[] = {Value(7.0)}; call(h4_21304, undefined, t34693, uint32_t(1)); })))); f2162(X_21303, t34694, t34695, t34696, listed({Value(0.92), Value(0.91), Value(0.88)}), MISSING, out10_21055); });
}
return undefined;
}
// across3 64155
Value f2293(Value z_22336, Value q2_22337, Value flat12_22338, Value al_22339, Box* ground7_21754, Box* c2_21661, Value box11_21662, Box* right2_21696, Box* L5_21718, Box* w_21666, Box* sunX_21703, Box* airy2_21759, Value st6_21664, Box* here3_21689) { Globals& G = *now_; if (missing(q2_22337)) q2_22337 = ground7_21754->v; if (missing(flat12_22338)) flat12_22338 = Value(false); if (missing(al_22339)) al_22339 = Value(1.0); 
Value g_22340 = ({ const Value t37393 = c2_21661->v; ({ const Value t37394[] = {get(box11_21662, NM(7), SITE(23920)), Value(0.0), right2_21696->v, Value(0.0)}; invoke(t37393, NM(295), SITE(23921), t37394, uint32_t(4)); }); }); double a2_22341 = f2548(z_22336, airy2_21759, L5_21718, st6_21664, here3_21689);
double lit__22342 = (less(get(L5_21718->v, NM(821), SITE(23923)), Value(0.01), 1) ? ({ double t37396 = (0.14 + (0.11 * num(({ const Value t37395[] = {z_22336, Value(60.0), Value(600.0)}; call(G.ease_263, undefined, t37395, uint32_t(3)); })))); (t37396 * num(get(L5_21718->v, NM(821), SITE(23922)))); }) : 0.0);
{ double i_22343 = 0.0;
for (; (i_22343 <= 4.0); (i_22343 = (i_22343 + 1.0))) {
{
double d_22344 = ({ double t37399 = (num(({ Value t37398 = get(box11_21662, NM(7), SITE(23924)); add(t37398, Value(((num(w_21666->v) * i_22343) / 4.0))); })) - num(sunX_21703->v)); (t37399 / (num(w_21666->v) * 0.42)); });
(void)({ const Value t37400 = g_22340; ({ const Value t37401[] = {Value((i_22343 / 4.0)), ({ const Value t37402[] = {({ const Value t37403[] = {({ const Value t37404[] = {q2_22337, (truthy(flat12_22338) ? get(L5_21718->v, NM(363), SITE(23925)) : ({ const Value t37405 = L5_21718->v; ({ const Value t37406[] = {Value((i_22343 / 4.0))}; invoke(t37405, NM(1401), SITE(23926), t37406, uint32_t(1)); }); })), Value(a2_22341)}; call(G.mixc2_2024, undefined, t37404, uint32_t(3)); }), ({ const Value t37407 = L5_21718->v; ({ const Value t37408[] = {Value((i_22343 / 4.0))}; invoke(t37407, NM(374), SITE(23927), t37408, uint32_t(1)); }); }), Value((lit__22342 + ((0.16 * num(get(L5_21718->v, NM(1402), SITE(23928)))) * std::exp(((-d_22344) * d_22344)))))}; call(G.mixc2_2024, undefined, t37403, uint32_t(3)); }), al_22339}; call(G.css2_2023, undefined, t37402, uint32_t(2)); })}; invoke(t37400, NM(45), SITE(23929), t37401, uint32_t(2)); }); });
}
} }
return g_22340;
}
Value w2293(const Call& c) { (void)c; Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box11_21662 = c.fn->held_()[2]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_21666 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_21664 = c.fn->held_()[8]; Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2293(c[0], c[1], c[2], c[3], ground7_21754, c2_21661, box11_21662, right2_21696, L5_21718, w_21666, sunX_21703, airy2_21759, st6_21664, here3_21689)); }
// track3 66231
Value f2443(Value q2_23452, Value world_21663, Box* land2_21679, Box* PX_21697, Box* PY_21698, Box* L5_21718, Box* ground7_21754, Box* c2_21661, Box* frost_21751, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Box* yh_21694, Box* H0_21691, Box* snowy7_21750, Box* white2_21712) { Globals& G = *now_; 
double z0_23453 = (num(f2572(get(q2_23452, NM(78), SITE(25648)), world_21663)) - 0.02); Value z1_23454 = add(get(q2_23452, NM(139), SITE(25649)), Value(1.5));
Value col_23456 = ({ const Value t40438[] = {({ const Value t40439 = L5_21718->v; ({ const Value t40440[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t40439, NM(297), SITE(25650), t40440, uint32_t(1)); }); }), ground7_21754->v, Value(0.45)}; call(G.mixc2_2024, undefined, t40438, uint32_t(3)); });
(void)f2445((-1.0), (-0.32), 0.85, c2_21661, z0_23453, z1_23454, frost_21751, col_23456, q2_23452, world_21663, land2_21679, PX_21697, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691, snowy7_21750, white2_21712);
(void)f2445(0.32, 1.0, 0.85, c2_21661, z0_23453, z1_23454, frost_21751, col_23456, q2_23452, world_21663, land2_21679, PX_21697, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691, snowy7_21750, white2_21712);
(void)f2445((-0.32), 0.32, 0.4, c2_21661, z0_23453, z1_23454, frost_21751, col_23456, q2_23452, world_21663, land2_21679, PX_21697, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691, snowy7_21750, white2_21712);
return undefined;
}
// sign4 66569
Value f2475(Value i_23658, Value hot4_23659, Value world_21663, Box* f3_21682, Box* dz_21674, Box* PX_21697, Value box11_21662, Box* right2_21696, Box* L5_21718, Box* c2_21661, Box* near14_21805, Box* board10_21903, Value st6_21664, Box* PY_21698, Box* line10_21757, Box* pale2_21756, Box* smear_21762, Box* RG_21675, Box* land2_21679, Box* carX_21692, Box* s2_21684, Box* yh_21694, Box* H0_21691, Box* keep4_21772, Box* big4_21765, Box* turn7_21678, Box* sunX_21703, Box* view10_21699, Box* along4_21879, Box* inTunnel_21778, Box* v_21671, Box* vel_21670, Box* k_21681, Box* bot_21695, Box* X02_21796, Box* X12_21797, Box* white2_21712, Box* here3_21689, Box* here__21716, Box* time_21676, Box* sky3_21700, Box* lamps4_21731, Box* lampK_21728, Box* glare2_21735, Box* thick_21737, Box* win3_21740, Box* hour_21736, Box* dew_21764, Box* doy_21707, Box* sunEl_21701, Box* bare6_21709, Box* autumn2_21708, Box* snow2_21710, Box* ra_21713, Box* rb_21714, Box* rt_21715, Box* now4_21743, Box* own9_21669, Box* len3_21680, Box* water5_21777, Box* seaNow_21786, Box* FARS2_21791, Box* motor_21792, Box* tone3_21761, Box* across3_21837, Box* airy2_21759, Box* frost_21751, Box* dry6_21752, Box* ground7_21754, Box* rock3_21755, Box* ride6_21917, Box* veh_21919, Box* folk4_21872, Box* lives_21868, Box* herd_21876, Box* animal_21874, Box* stroll2_21873, Box* looks_21871, Box* dust2_21877, Box* blinkOn_21878, Box* headlamp_21921, Box* clearOf_21812, Box* kit__21768) { Globals& G = *now_; 
bool US3_23660 = equal(get(get(world_21663, NM(79), SITE(25933)), NM(1390), SITE(25934)), TX(659));
Value z_23661 = f2574(get(i_23658, NM(78), SITE(25935)), world_21663, land2_21679); double K2_23662 = (num(f3_21682->v) / num(add(z_23661, dz_21674->v))); Value txt_23665 = Value(function(w2478, "txt", 4, {Value(reinterpret_cast<uint64_t>(c2_21661), 0)}, 2));
if (equal(get(i_23658, NM(57), SITE(25936)), TX(41))) {
for (Walk t40960(({ const Value t40961[] = {get(world_21663, NM(79), SITE(25937))}; call(G.boardsOf_828, undefined, t40961, uint32_t(1)); })); t40960.next();) { Value d_23677 = t40960.now();
{
Box* X_23678 = box(Value((({ Value t40962 = get(i_23658, NM(78), SITE(25938)); (num(t40962) - num(get(G.STOP_824, NM(131), SITE(25939)))); }) - num(d_23677))));
if (truthy(({ const Value t40963 = near14_21805->v; ({ const Value t40964[] = {Value(function(w2479, "", 1, {Value(reinterpret_cast<uint64_t>(X_23678), 0)}, 2))}; invoke(t40963, NM(56), SITE(25940), t40964, uint32_t(1)); }); }))) {
(void)(X_23678->v = Value((num(X_23678->v) - 26.0)));
}
if (!f2476(X_23678->v, MISSING, PX_21697, z_23661, box11_21662, right2_21696, carX_21692, s2_21684, f3_21682, dz_21674)) {
continue;
}
Value a2_23679 = f2477(X_23678->v, L5_21718, hot4_23659); bool last4_23680 = (equal(d_23677, Value(300.0)) && !truthy(({ const Value t40965[] = {get(world_21663, NM(79), SITE(25941))}; call(G.countsDown_827, undefined, t40965, uint32_t(1)); }))); double W9_23681 = (less(d_23677, Value(300.0), 1) ? 44.0 : (last4_23680 ? (US3_23660 ? 58.0 : 34.0) : 13.0)); const Value t40971 = listOf(({ Value t40969 = X_23678->v; Value t40970 = ({ const Value t40966[] = {({ const Value t40967[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_23679}; call(G.mixc2_2024, undefined, t40967, uint32_t(3)); })}; call(G.css2_2023, undefined, t40966, uint32_t(1)); }); f2473(t40969, z_23661, Value(1.5), Value(W9_23681), Value(((last4_23680 && US3_23660) ? 26.0 : 17.0)), t40970, ({ const Value t40968[] = {G.WHITE11_2166, Value((0.8 * num(a2_23679)))}; call(G.css2_2023, undefined, t40968, uint32_t(2)); }), undefined, f3_21682, dz_21674, PX_21697, PY_21698, world_21663, smear_21762, line10_21757, c2_21661, carX_21692, s2_21684, yh_21694, H0_21691); })); Value x_23682 = element(t40971, 0.0); Value y_23683 = element(t40971, 1.0);
if (less(d_23677, Value(300.0), 1)) {
{
(void)f2482((num(x_23682) - 15.0), y_23683, a2_23679, c2_21661);
(void)({ Value t40973 = (equal(get(st6_21664, NM(1038), SITE(25942)), TX(1009)) ? add((equal(d_23677, Value(2000.0)) ? TX(1975) : TX(1976)), TX(1977)) : add(Value((num(d_23677) / 1000.0)), TX(1978))); Value t40974 = add(x_23682, Value(7.0)); Value t40975 = add(y_23683, Value(4.0)); f2478(t40973, t40974, t40975, ({ const Value t40972[] = {G.WHITE11_2166, a2_23679}; call(G.css2_2023, undefined, t40972, uint32_t(2)); }), Value(10.5), undefined, c2_21661); });
}
} else {
if (last4_23680) {
{
double h5_23685 = (US3_23660 ? (-5.0) : 0.0); Value q2_23686 = add(x_23682, Value((US3_23660 ? 10.0 : 7.0)));
(void)({ double t40976 = (US3_23660 ? (num(x_23682) - 9.0) : (num(x_23682) - 8.0)); f2482(t40976, add(y_23683, Value(h5_23685)), a2_23679, c2_21661); });
(void)({ Value t40979 = c2_21661->v; ({ const Value t40978 = ({ const Value t40977[] = {G.WHITE11_2166, a2_23679}; call(G.css2_2023, undefined, t40977, uint32_t(2)); }); set(t40979, NM(179), t40978, SITE(25943)); t40978; }); });
(void)({ const double t40980 = 1.8; set(c2_21661->v, NM(183), Value(t40980), SITE(25944)); t40980; });
(void)({ const Value t40981 = c2_21661->v; invoke(t40981, NM(180), SITE(25945), nullptr, uint32_t(0)); });
(void)({ const Value t40982 = c2_21661->v; ({ const Value t40983[] = {Value((num(q2_23686) - 4.0)), add(add(y_23683, Value(h5_23685)), Value(4.0))}; invoke(t40982, NM(187), SITE(25946), t40983, uint32_t(2)); }); });
(void)({ const Value t40984 = c2_21661->v; ({ const Value t40985[] = {add(q2_23686, Value(4.0)), Value((num(add(y_23683, Value(h5_23685))) - 4.0))}; invoke(t40984, NM(186), SITE(25947), t40985, uint32_t(2)); }); });
(void)({ const Value t40986 = c2_21661->v; ({ const Value t40987[] = {Value((num(q2_23686) - 1.5)), Value((num(add(y_23683, Value(h5_23685))) - 4.0))}; invoke(t40986, NM(187), SITE(25948), t40987, uint32_t(2)); }); });
(void)({ const Value t40988 = c2_21661->v; ({ const Value t40989[] = {add(q2_23686, Value(4.0)), Value((num(add(y_23683, Value(h5_23685))) - 4.0))}; invoke(t40988, NM(186), SITE(25949), t40989, uint32_t(2)); }); });
(void)({ const Value t40990 = c2_21661->v; ({ const Value t40991[] = {add(q2_23686, Value(4.0)), add(add(y_23683, Value(h5_23685)), Value(1.5))}; invoke(t40990, NM(186), SITE(25950), t40991, uint32_t(2)); }); });
(void)({ const Value t40992 = c2_21661->v; invoke(t40992, NM(184), SITE(25951), nullptr, uint32_t(0)); });
if (US3_23660) {
(void)({ Value t40994 = add(y_23683, Value(9.5)); f2478(TX(1979), x_23682, t40994, ({ const Value t40993[] = {G.WHITE11_2166, a2_23679}; call(G.css2_2023, undefined, t40993, uint32_t(2)); }), Value(9.5), undefined, c2_21661); });
}
}
} else {
{
(void)({ Value t40997 = c2_21661->v; ({ const Value t40996 = ({ const Value t40995[] = {G.WHITE11_2166, a2_23679}; call(G.css2_2023, undefined, t40995, uint32_t(2)); }); set(t40997, NM(179), t40996, SITE(25952)); t40996; }); });
(void)({ const double t40998 = 1.5; set(c2_21661->v, NM(183), Value(t40998), SITE(25953)); t40998; });
(void)({ const Value t40999 = c2_21661->v; invoke(t40999, NM(180), SITE(25954), nullptr, uint32_t(0)); });
{ double e_23687 = 0.0;
for (; ({ double t41001 = e_23687; (t41001 < (num(d_23677) / 100.0)); }); (e_23687 = (e_23687 + 1.0))) {
{
(void)({ const Value t41002 = c2_21661->v; ({ const Value t41003[] = {Value((num(x_23682) - 3.5)), Value(({ Value t41004 = add(y_23683, Value(5.0)); (num(t41004) - (e_23687 * 4.4)); }))}; invoke(t41002, NM(187), SITE(25955), t41003, uint32_t(2)); }); });
(void)({ const Value t41005 = c2_21661->v; ({ const Value t41006[] = {add(x_23682, Value(3.5)), Value(({ Value t41007 = add(y_23683, Value(2.0)); (num(t41007) - (e_23687 * 4.4)); }))}; invoke(t41005, NM(186), SITE(25956), t41006, uint32_t(2)); }); });
}
} }
(void)({ const Value t41008 = c2_21661->v; invoke(t41008, NM(184), SITE(25957), nullptr, uint32_t(0)); });
}
}
}
(void)({ const double t41009 = 1.0; set(c2_21661->v, NM(30), Value(t41009), SITE(25958)); t41009; });
}
}
}
if ((equal(get(i_23658, NM(57), SITE(25959)), TX(232)) && US3_23660)) {
{
if (!f2476(get(i_23658, NM(78), SITE(25960)), MISSING, PX_21697, z_23661, box11_21662, right2_21696, carX_21692, s2_21684, f3_21682, dz_21674)) {
return undefined;
}
Value a2_23688 = f2477(get(i_23658, NM(78), SITE(25961)), L5_21718, hot4_23659); Value n3_23689 = (equal(get(st6_21664, NM(1038), SITE(25964)), TX(1009)) ? Value((Jround(((num(get(i_23658, NM(188), SITE(25962))) / 1.609) / 5.0)) * 5.0)) : get(i_23658, NM(188), SITE(25963))); const Value t41013 = listOf(({ Value t41012 = get(i_23658, NM(78), SITE(25965)); f2473(t41012, z_23661, Value(1.9), Value(19.0), Value(24.0), ({ const Value t41010[] = {({ const Value t41011[] = {get(L5_21718->v, NM(79), SITE(25966)), G.WHITE11_2166, Value((0.82 * num(a2_23688)))}; call(G.mixc2_2024, undefined, t41011, uint32_t(3)); })}; call(G.css2_2023, undefined, t41010, uint32_t(1)); }), TX(1980), undefined, f3_21682, dz_21674, PX_21697, PY_21698, world_21663, smear_21762, line10_21757, c2_21661, carX_21692, s2_21684, yh_21694, H0_21691); })); Value x_23690 = element(t41013, 0.0); Value y_23691 = element(t41013, 1.0);
(void)f2478(TX(1981), x_23690, Value((num(y_23691) - 5.4)), TX(1980), Value(5.0), Value(700.0), c2_21661);
(void)f2478(TX(1982), x_23690, Value((num(y_23691) - 0.6)), TX(1980), Value(5.0), Value(700.0), c2_21661);
(void)({ Value t41014 = add(y_23691, Value(9.4)); f2478(n3_23689, x_23690, t41014, TX(1980), Value((less(n3_23689, Value(99.0), 1) ? 9.6 : 11.5)), Value(700.0), c2_21661); });
(void)({ const double t41015 = 1.0; set(c2_21661->v, NM(30), Value(t41015), SITE(25967)); t41015; });
return undefined;
}
}
if ((equal(get(i_23658, NM(57), SITE(25968)), TX(232)) && f2476(get(i_23658, NM(78), SITE(25969)), MISSING, PX_21697, z_23661, box11_21662, right2_21696, carX_21692, s2_21684, f3_21682, dz_21674))) {
{
Value a2_23692 = f2477(get(i_23658, NM(78), SITE(25970)), L5_21718, hot4_23659); Value x_23693 = f2528(get(i_23658, NM(78), SITE(25971)), z_23661, carX_21692, s2_21684, f3_21682, dz_21674); double y_23694 = f2529(({ const Value t41016 = world_21663; ({ const Value t41017[] = {get(i_23658, NM(78), SITE(25972))}; invoke(t41016, NM(42), SITE(25973), t41017, uint32_t(1)); }); }), z_23661, yh_21694, H0_21691, f3_21682, dz_21674); double yy_23695 = (y_23694 - (2.5 * K2_23662)); double R5_23696 = 8.6;
(void)({ Value t41021 = c2_21661->v; ({ const Value t41020 = ({ const Value t41018[] = {({ const Value t41019[] = {line10_21757->v, pale2_21756->v, Value(0.45)}; call(G.mixc2_2024, undefined, t41019, uint32_t(3)); }), Value(0.9)}; call(G.css2_2023, undefined, t41018, uint32_t(2)); }); set(t41021, NM(179), t41020, SITE(25974)); t41020; }); });
(void)({ const double t41022 = Jmax(1.4, (0.07 * K2_23662)); set(c2_21661->v, NM(183), Value(t41022), SITE(25975)); t41022; });
(void)({ const Value t41023 = c2_21661->v; invoke(t41023, NM(180), SITE(25976), nullptr, uint32_t(0)); });
(void)({ const Value t41024 = c2_21661->v; ({ const Value t41025[] = {x_23693, Value(y_23694)}; invoke(t41024, NM(187), SITE(25977), t41025, uint32_t(2)); }); });
(void)({ const Value t41026 = c2_21661->v; ({ const Value t41027[] = {x_23693, Value((yy_23695 + R5_23696))}; invoke(t41026, NM(186), SITE(25978), t41027, uint32_t(2)); }); });
(void)({ const Value t41028 = c2_21661->v; invoke(t41028, NM(184), SITE(25979), nullptr, uint32_t(0)); });
(void)({ Value t41031 = c2_21661->v; ({ const double t41030 = (1.0 - (0.5 * num(({ const Value t41029[] = {Value(((num(smear_21762->v) * K2_23662) / 30.0))}; call(G.clamp4_260, undefined, t41029, uint32_t(1)); })))); set(t41031, NM(30), Value(t41030), SITE(25980)); t41030; }); });
(void)({ const Value t41032 = c2_21661->v; invoke(t41032, NM(180), SITE(25981), nullptr, uint32_t(0)); });
(void)({ const Value t41033 = c2_21661->v; ({ const Value t41034[] = {x_23693, Value(yy_23695), Value(R5_23696), Value(0.0), Value(G.TAU35_2153)}; invoke(t41033, NM(196), SITE(25982), t41034, uint32_t(5)); }); });
(void)({ Value t41038 = c2_21661->v; ({ const Value t41037 = ({ const Value t41035[] = {({ const Value t41036[] = {get(L5_21718->v, NM(79), SITE(25983)), G.WHITE11_2166, Value((0.82 * num(a2_23692)))}; call(G.mixc2_2024, undefined, t41036, uint32_t(3)); })}; call(G.css2_2023, undefined, t41035, uint32_t(1)); }); set(t41038, NM(27), t41037, SITE(25984)); t41037; }); });
(void)({ const Value t41039 = c2_21661->v; invoke(t41039, NM(182), SITE(25985), nullptr, uint32_t(0)); });
if (truthy(get(i_23658, NM(188), SITE(25986)))) {
{
(void)({ Value t41043 = c2_21661->v; ({ const Value t41042 = ({ const Value t41040[] = {({ const Value t41041[] = {get(L5_21718->v, NM(79), SITE(25987)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_23692}; call(G.mixc2_2024, undefined, t41041, uint32_t(3)); })}; call(G.css2_2023, undefined, t41040, uint32_t(1)); }); set(t41043, NM(179), t41042, SITE(25988)); t41042; }); });
(void)({ const double t41044 = 2.2; set(c2_21661->v, NM(183), Value(t41044), SITE(25989)); t41044; });
(void)({ const Value t41045 = c2_21661->v; invoke(t41045, NM(180), SITE(25990), nullptr, uint32_t(0)); });
(void)({ const Value t41046 = c2_21661->v; ({ const Value t41047[] = {x_23693, Value(yy_23695), Value((R5_23696 - 1.2)), Value(0.0), Value(G.TAU35_2153)}; invoke(t41046, NM(196), SITE(25991), t41047, uint32_t(5)); }); });
(void)({ const Value t41048 = c2_21661->v; invoke(t41048, NM(184), SITE(25992), nullptr, uint32_t(0)); });
(void)({ Value t41051 = (equal(get(st6_21664, NM(1038), SITE(25995)), TX(1009)) ? Value((Jround(((num(get(i_23658, NM(188), SITE(25993))) / 1.609) / 5.0)) * 5.0)) : get(i_23658, NM(188), SITE(25994))); Value t41052 = ({ const Value t41049[] = {({ const Value t41050[] = {world_21663, get(i_23658, NM(78), SITE(25996))}; call(G.figureAt_1186, undefined, t41050, uint32_t(2)); })}; call(G.css2_2023, undefined, t41049, uint32_t(1)); }); f2478(t41051, x_23693, Value((yy_23695 + 3.8)), t41052, Value((less(get(i_23658, NM(188), SITE(25997)), Value(99.0), 1) ? 10.0 : 11.5)), Value(700.0), c2_21661); });
}
} else {
{
(void)({ const Value t41053 = TX(695); set(c2_21661->v, NM(179), t41053, SITE(25998)); t41053; });
(void)({ const double t41054 = 1.0; set(c2_21661->v, NM(183), Value(t41054), SITE(25999)); t41054; });
(void)({ const Value t41055 = c2_21661->v; invoke(t41055, NM(180), SITE(26000), nullptr, uint32_t(0)); });
for (Walk t41056(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t41056.next();) { Value q2_23697 = t41056.now();
{
(void)({ const Value t41057 = c2_21661->v; ({ const Value t41058[] = {add(Value((num(x_23693) - 5.0)), q2_23697), Value(((yy_23695 + 5.0) + (num(q2_23697) * 0.5)))}; invoke(t41057, NM(187), SITE(26001), t41058, uint32_t(2)); }); });
(void)({ const Value t41059 = c2_21661->v; ({ const Value t41060[] = {add(add(x_23693, Value(5.0)), q2_23697), Value(((yy_23695 - 5.0) + (num(q2_23697) * 0.5)))}; invoke(t41059, NM(186), SITE(26002), t41060, uint32_t(2)); }); });
}
}
(void)({ const Value t41061 = c2_21661->v; invoke(t41061, NM(184), SITE(26003), nullptr, uint32_t(0)); });
}
}
(void)({ const double t41062 = 1.0; set(c2_21661->v, NM(30), Value(t41062), SITE(26004)); t41062; });
}
}
if (equal(get(i_23658, NM(57), SITE(26005)), TX(664))) {
{
if (f2476(get(i_23658, NM(78), SITE(26006)), MISSING, PX_21697, z_23661, box11_21662, right2_21696, carX_21692, s2_21684, f3_21682, dz_21674)) {
(void)({ Value t41065 = f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); Value t41066 = f2528(get(i_23658, NM(78), SITE(26007)), z_23661, carX_21692, s2_21684, f3_21682, dz_21674); double t41067 = f2529(({ const Value t41063 = world_21663; ({ const Value t41064[] = {get(i_23658, NM(78), SITE(26008))}; invoke(t41063, NM(42), SITE(26009), t41064, uint32_t(1)); }); }), z_23661, yh_21694, H0_21691, f3_21682, dz_21674); Value t41068 = get(i_23658, NM(146), SITE(26010)); f1837(t41065, t41066, t41067, K2_23662, t41068, f2477(get(i_23658, NM(78), SITE(26011)), L5_21718, hot4_23659), txt_23665); });
}
return undefined;
}
}

if (equal(get(i_23658, NM(57), SITE(26012)), TX(211))) {
(void)({ Value t41073 = get(i_23658, NM(78), SITE(26013)); Value t41074 = get(i_23658, NM(65), SITE(26014)); f2480(t41073, t41074, (equal(get(st6_21664, NM(1038), SITE(26019)), TX(1009)) ? add(({ const Value t41069 = Value(Jround((num(get(i_23658, NM(42), SITE(26015))) * 3.281))); ({ const Value t41070[] = {TX(1983)}; invoke(t41069, NM(1563), SITE(26016), t41070, uint32_t(1)); }); }), TX(1984)) : add(({ const Value t41071 = get(i_23658, NM(42), SITE(26017)); ({ const Value t41072[] = {TX(1983)}; invoke(t41071, NM(1563), SITE(26018), t41072, uint32_t(1)); }); }), TX(1867))), undefined, undefined, US3_23660, world_21663, c2_21661, board10_21903, z_23661, L5_21718, txt_23665, PX_21697, box11_21662, right2_21696, carX_21692, s2_21684, f3_21682, dz_21674, hot4_23659, PY_21698, smear_21762, line10_21757, yh_21694, H0_21691); });
}
if (equal(get(i_23658, NM(57), SITE(26020)), TX(61))) {
(void)({ Value t41075 = get(i_23658, NM(78), SITE(26021)); f2480(t41075, get(i_23658, NM(65), SITE(26022)), null, Value(true), undefined, US3_23660, world_21663, c2_21661, board10_21903, z_23661, L5_21718, txt_23665, PX_21697, box11_21662, right2_21696, carX_21692, s2_21684, f3_21682, dz_21674, hot4_23659, PY_21698, smear_21762, line10_21757, yh_21694, H0_21691); });
}
if (equal(get(i_23658, NM(57), SITE(26023)), TX(209))) {
(void)({ Value t41080 = get(i_23658, NM(78), SITE(26024)); Value t41081 = Value(toStr(get(i_23658, NM(146), SITE(26025)))); f2480(t41080, t41081, (equal(get(st6_21664, NM(1038), SITE(26030)), TX(1009)) ? add(({ const Value t41076 = Value(Jround((num(get(i_23658, NM(42), SITE(26026))) * 3.281))); ({ const Value t41077[] = {TX(1983)}; invoke(t41076, NM(1563), SITE(26027), t41077, uint32_t(1)); }); }), TX(1984)) : add(({ const Value t41078 = get(i_23658, NM(42), SITE(26028)); ({ const Value t41079[] = {TX(1983)}; invoke(t41078, NM(1563), SITE(26029), t41079, uint32_t(1)); }); }), TX(1867))), Value(false), Value(true), US3_23660, world_21663, c2_21661, board10_21903, z_23661, L5_21718, txt_23665, PX_21697, box11_21662, right2_21696, carX_21692, s2_21684, f3_21682, dz_21674, hot4_23659, PY_21698, smear_21762, line10_21757, yh_21694, H0_21691); });
}
if (equal(get(i_23658, NM(57), SITE(26031)), TX(65))) {
(void)({ double t41082 = (num(get(i_23658, NM(78), SITE(26032))) - 45.0); f2480(Value(t41082), get(i_23658, NM(65), SITE(26033)), undefined, undefined, undefined, US3_23660, world_21663, c2_21661, board10_21903, z_23661, L5_21718, txt_23665, PX_21697, box11_21662, right2_21696, carX_21692, s2_21684, f3_21682, dz_21674, hot4_23659, PY_21698, smear_21762, line10_21757, yh_21694, H0_21691); });
}
if (equal(get(i_23658, NM(57), SITE(26034)), TX(48))) {
(void)({ double t41087 = (num(get(i_23658, NM(78), SITE(26035))) - 130.0); Value t41088 = get(i_23658, NM(65), SITE(26036)); f2480(Value(t41087), t41088, (equal(get(st6_21664, NM(1038), SITE(26043)), TX(1009)) ? add(({ const Value t41083 = Value((num(get(i_23658, NM(59), SITE(26037))) / 1609.0)); ({ const Value t41084[] = {Value(1.0)}; invoke(t41083, NM(195), SITE(26038), t41084, uint32_t(1)); }); }), TX(1977)) : (less(get(i_23658, NM(59), SITE(26042)), Value(950.0), 1) ? add(({ const Value t41085 = Value((num(get(i_23658, NM(59), SITE(26039))) / 1000.0)); ({ const Value t41086[] = {Value(1.0)}; invoke(t41085, NM(195), SITE(26040), t41086, uint32_t(1)); }); }), TX(1978)) : add(Value((Jround((num(get(i_23658, NM(59), SITE(26041))) / 10.0)) * 10.0)), TX(1867)))), undefined, undefined, US3_23660, world_21663, c2_21661, board10_21903, z_23661, L5_21718, txt_23665, PX_21697, box11_21662, right2_21696, carX_21692, s2_21684, f3_21682, dz_21674, hot4_23659, PY_21698, smear_21762, line10_21757, yh_21694, H0_21691); });
}
if (equal(get(i_23658, NM(57), SITE(26044)), TX(42))) {
for (Walk t41089(listed({Value(1000.0), Value(300.0)})); t41089.next();) { Value e_23712 = t41089.now();
{
double X_23713 = (({ Value t41090 = get(i_23658, NM(78), SITE(26045)); (num(t41090) - num(get(G.STOP_824, NM(131), SITE(26046)))); }) - num(e_23712));
if (!f2476(Value(X_23713), 90.0, PX_21697, z_23661, box11_21662, right2_21696, carX_21692, s2_21684, f3_21682, dz_21674)) {
continue;
}
Value q2_23714 = f2477(Value(X_23713), L5_21718, hot4_23659); Value t_23715 = (equal(e_23712, Value(1000.0)) ? (equal(get(st6_21664, NM(1038), SITE(26047)), TX(1009)) ? TX(1985) : TX(1986)) : (equal(get(st6_21664, NM(1038), SITE(26048)), TX(1009)) ? TX(1987) : TX(1988))); const Value t41095 = listOf(({ Value t41094 = ({ const Value t41091[] = {({ const Value t41092[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_23714}; call(G.mixc2_2024, undefined, t41092, uint32_t(3)); })}; call(G.css2_2023, undefined, t41091, uint32_t(1)); }); f2473(Value(X_23713), z_23661, Value(1.6), Value((US3_23660 ? 66.0 : 56.0)), Value((US3_23660 ? 26.0 : 17.0)), t41094, ({ const Value t41093[] = {G.WHITE11_2166, Value((0.7 * num(q2_23714)))}; call(G.css2_2023, undefined, t41093, uint32_t(2)); }), undefined, f3_21682, dz_21674, PX_21697, PY_21698, world_21663, smear_21762, line10_21757, c2_21661, carX_21692, s2_21684, yh_21694, H0_21691); })); Value x_23716 = element(t41095, 0.0); Value y_23717 = element(t41095, 1.0);
if (US3_23660) {
{
(void)({ double t41097 = (num(y_23717) - 1.0); f2478(TX(1989), x_23716, Value(t41097), ({ const Value t41096[] = {G.WHITE11_2166, q2_23714}; call(G.css2_2023, undefined, t41096, uint32_t(2)); }), Value(10.5), undefined, c2_21661); });
(void)({ Value t41099 = add(y_23717, Value(9.5)); f2478(t_23715, x_23716, t41099, ({ const Value t41098[] = {G.WHITE11_2166, q2_23714}; call(G.css2_2023, undefined, t41098, uint32_t(2)); }), Value(9.5), undefined, c2_21661); });
}
} else {
{
(void)({ double t41101 = (num(x_23716) - 20.0); Value t41102 = add(y_23717, Value(4.8)); f2478(TX(394), Value(t41101), t41102, ({ const Value t41100[] = {G.WHITE11_2166, q2_23714}; call(G.css2_2023, undefined, t41100, uint32_t(2)); }), Value(13.0), Value(700.0), c2_21661); });
(void)f2481((num(x_23716) - 6.0), y_23717, q2_23714, c2_21661);
(void)({ Value t41104 = add(x_23716, Value(14.0)); Value t41105 = add(y_23717, Value(4.0)); f2478(t_23715, t41104, t41105, ({ const Value t41103[] = {G.WHITE11_2166, q2_23714}; call(G.css2_2023, undefined, t41103, uint32_t(2)); }), Value(10.0), undefined, c2_21661); });
}
}
(void)({ const double t41106 = 1.0; set(c2_21661->v, NM(30), Value(t41106), SITE(26049)); t41106; });
}
}
}
if ((((equal(get(i_23658, NM(57), SITE(26050)), TX(42)) || equal(get(i_23658, NM(57), SITE(26051)), TX(212))) && f2476(Value((num(get(i_23658, NM(78), SITE(26052))) - 20.0)), MISSING, PX_21697, z_23661, box11_21662, right2_21696, carX_21692, s2_21684, f3_21682, dz_21674)) && !truthy(get(element(RG_21675->v, get(({ const Value t41107 = world_21663; ({ const Value t41108[] = {get(i_23658, NM(78), SITE(26053))}; invoke(t41107, NM(118), SITE(26054), t41108, uint32_t(1)); }); }), NM(120), SITE(26055))), NM(159), SITE(26056))))) {
{
bool wide4_23718 = (US3_23660 && equal(get(i_23658, NM(57), SITE(26057)), TX(42))); const Value t41115 = listOf(({ double t41112 = (num(get(i_23658, NM(78), SITE(26058))) - 20.0); double t41113 = (equal(get(i_23658, NM(57), SITE(26059)), TX(42)) ? 2.9 : 1.5); Value t41114 = ({ const Value t41109[] = {({ const Value t41110[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2477(get(i_23658, NM(78), SITE(26060)), L5_21718, hot4_23659)}; call(G.mixc2_2024, undefined, t41110, uint32_t(3)); })}; call(G.css2_2023, undefined, t41109, uint32_t(1)); }); f2473(Value(t41112), z_23661, Value(t41113), Value((wide4_23718 ? 54.0 : 15.0)), Value(15.0), t41114, ({ const Value t41111[] = {G.WHITE11_2166, Value(0.7)}; call(G.css2_2023, undefined, t41111, uint32_t(2)); }), undefined, f3_21682, dz_21674, PX_21697, PY_21698, world_21663, smear_21762, line10_21757, c2_21661, carX_21692, s2_21684, yh_21694, H0_21691); })); Value x_23719 = element(t41115, 0.0); Value y_23720 = element(t41115, 1.0);
if (equal(get(i_23658, NM(57), SITE(26061)), TX(42))) {
(void)({ Value t41117 = add(y_23720, Value((wide4_23718 ? 3.8 : 4.6))); f2478((wide4_23718 ? TX(1989) : TX(394)), x_23719, t41117, ({ const Value t41116[] = {G.WHITE11_2166, Value(0.95)}; call(G.css2_2023, undefined, t41116, uint32_t(2)); }), Value((wide4_23718 ? 10.5 : 13.0)), undefined, c2_21661); });
} else {
{
(void)({ Value t41120 = c2_21661->v; ({ const Value t41119 = ({ const Value t41118[] = {G.WHITE11_2166, Value(0.95)}; call(G.css2_2023, undefined, t41118, uint32_t(2)); }); set(t41120, NM(179), t41119, SITE(26062)); t41119; }); });
(void)({ const double t41121 = 1.1; set(c2_21661->v, NM(183), Value(t41121), SITE(26063)); t41121; });
(void)({ const Value t41122 = c2_21661->v; invoke(t41122, NM(180), SITE(26064), nullptr, uint32_t(0)); });
(void)({ const Value t41123 = c2_21661->v; ({ const Value t41124[] = {Value((num(x_23719) - 5.0)), add(y_23720, Value(3.5))}; invoke(t41123, NM(187), SITE(26065), t41124, uint32_t(2)); }); });
(void)({ const Value t41125 = c2_21661->v; ({ const Value t41126[] = {Value((num(x_23719) - 1.5)), Value((num(y_23720) - 2.5))}; invoke(t41125, NM(186), SITE(26066), t41126, uint32_t(2)); }); });
(void)({ const Value t41127 = c2_21661->v; ({ const Value t41128[] = {add(x_23719, Value(1.0)), add(y_23720, Value(1.0))}; invoke(t41127, NM(186), SITE(26067), t41128, uint32_t(2)); }); });
(void)({ const Value t41129 = c2_21661->v; ({ const Value t41130[] = {add(x_23719, Value(2.8)), Value((num(y_23720) - 1.0))}; invoke(t41129, NM(186), SITE(26068), t41130, uint32_t(2)); }); });
(void)({ const Value t41131 = c2_21661->v; ({ const Value t41132[] = {add(x_23719, Value(5.4)), add(y_23720, Value(3.5))}; invoke(t41131, NM(186), SITE(26069), t41132, uint32_t(2)); }); });
(void)({ const Value t41133 = c2_21661->v; invoke(t41133, NM(184), SITE(26070), nullptr, uint32_t(0)); });
}
}
(void)({ const double t41134 = 1.0; set(c2_21661->v, NM(30), Value(t41134), SITE(26071)); t41134; });
}
}
return undefined;
}
Value w2475(const Call& c) { (void)c; const Value world_21663 = c.fn->held_()[0]; Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_21662 = c.fn->held_()[4]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board10_21903 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st6_21664 = c.fn->held_()[10]; Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2475(c[0], c[1], world_21663, f3_21682, dz_21674, PX_21697, box11_21662, right2_21696, L5_21718, c2_21661, near14_21805, board10_21903, st6_21664, PY_21698, line10_21757, pale2_21756, smear_21762, RG_21675, land2_21679, carX_21692, s2_21684, yh_21694, H0_21691, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, v_21671, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, clearOf_21812, kit__21768)); }
// veh 66817
Value f2490(Value o_23783_p, Value z_23784, Value H6_23785, Value beam2_23786, Box* note2_21766, Box* c2_21661, Box* rests_21665, Box* f3_21682, Box* dz_21674, Value world_21663, Box* tone3_21761, Box* L5_21718, Box* airy2_21759, Box* pale2_21756, Box* time_21676, Box* PX_21697, Box* PY_21698, Box* mo_21668, Box* need3_21726, Box* carX_21692, Box* s2_21684, Box* yh_21694, Box* H0_21691, Box* facing_21705, Box* sunX_21703, Box* w_21666, Box* near14_21805, Value st6_21664, Box* keep4_21772, Box* big4_21765, Box* turn7_21678, Box* view10_21699, Box* along4_21879, Box* inTunnel_21778, Value box11_21662, Box* right2_21696, Box* land2_21679, Box* v_21671, Box* vel_21670, Box* k_21681, Box* bot_21695, Box* X02_21796, Box* X12_21797, Box* line10_21757, Box* white2_21712, Box* here3_21689, Box* here__21716, Box* sky3_21700, Box* lamps4_21731, Box* lampK_21728, Box* glare2_21735, Box* thick_21737, Box* win3_21740, Box* hour_21736, Box* dew_21764, Box* doy_21707, Box* sunEl_21701, Box* bare6_21709, Box* autumn2_21708, Box* snow2_21710, Box* ra_21713, Box* rb_21714, Box* rt_21715, Box* RG_21675, Box* now4_21743, Box* own9_21669, Box* len3_21680, Box* water5_21777, Box* seaNow_21786, Box* FARS2_21791, Box* motor_21792, Box* across3_21837, Box* frost_21751, Box* dry6_21752, Box* ground7_21754, Box* rock3_21755, Box* smear_21762, Box* ride6_21917, Box* veh_21919, Box* folk4_21872, Box* lives_21868, Box* herd_21876, Box* animal_21874, Box* stroll2_21873, Box* looks_21871, Box* dust2_21877, Box* blinkOn_21878, Box* headlamp_21921, Box* clearOf_21812, Box* kit__21768) { Globals& G = *now_; Box* o_23783 = box(o_23783_p); 
if (truthy(note2_21766->v)) {
return ({ ({ const Value t41373 = note2_21766->v; ({ const Value t41374[] = {listed({TX(1994), get(o_23783->v, NM(78), SITE(26230)), z_23784, o_23783->v, get(c2_21661->v, NM(30), SITE(26231))})}; invoke(t41373, NM(2), SITE(26232), t41374, uint32_t(1)); }); }); undefined; });
}
if (truthy(({ const Value t41375 = rests_21665->v; !truthy(t41375) ? t41375 : Value(!truthy(get(o_23783->v, NM(188), SITE(26233)))); }))) {
(void)(o_23783->v = ({ Obj* t41376 = object(2); copyInto(t41376, o_23783->v); t41376->put(NM(145), rests_21665->v); Value{t41376}; }));
}
(void)({ const Value t41377[] = {Value(function(w2491, "", 0, {Value(reinterpret_cast<uint64_t>(o_23783), 0), z_23784, H6_23785, beam2_23786, Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), world_21663, Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(mo_21668), 0), Value(reinterpret_cast<uint64_t>(need3_21726), 0), Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(facing_21705), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(w_21666), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), st6_21664, Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0)}, 2))}; call(G.plain_512, undefined, t41377, uint32_t(1)); });
return undefined;
}
Value w2490(const Call& c) { (void)c; Box* note2_21766 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* rests_21665 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_21663 = c.fn->held_()[5]; Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_21668 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* need3_21726 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* facing_21705 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* w_21666 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[22].b); const Value st6_21664 = c.fn->held_()[23]; Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value box11_21662 = c.fn->held_()[30]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[85].b); return Value(f2490(c[0], c[1], c[2], c[3], note2_21766, c2_21661, rests_21665, f3_21682, dz_21674, world_21663, tone3_21761, L5_21718, airy2_21759, pale2_21756, time_21676, PX_21697, PY_21698, mo_21668, need3_21726, carX_21692, s2_21684, yh_21694, H0_21691, facing_21705, sunX_21703, w_21666, near14_21805, st6_21664, keep4_21772, big4_21765, turn7_21678, view10_21699, along4_21879, inTunnel_21778, box11_21662, right2_21696, land2_21679, v_21671, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, line10_21757, white2_21712, here3_21689, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, clearOf_21812, kit__21768)); }
// get 63083
Value w2560(const Call& c) { (void)c;   const Value q2_24149 = c.fn->held_()[0]; const Value v2_24150 = c.fn->held_()[1];   
Value w2_24151 = ({ const Value t42186 = ({ const Value t42184 = ({ const Value t42182 = ({ const Value t42180 = get(construct(global(NM(1598), SITE(26684)), nullptr, uint32_t(0)), NM(1599), SITE(26685)); ({ const Value t42181[] = {TX(2006)}; invoke(t42180, NM(20), SITE(26686), t42181, uint32_t(1)); }); }); ({ const Value t42183[] = {Value(2.0), Value(4.0)}; invoke(t42182, NM(232), SITE(26687), t42183, uint32_t(2)); }); }); ({ const Value t42185[] = {Value(function(w2561, "", 1, {}, 2))}; invoke(t42184, NM(16), SITE(26688), t42185, uint32_t(1)); }); }); ({ const Value t42187[] = {TX(2007)}; invoke(t42186, NM(17), SITE(26689), t42187, uint32_t(1)); }); });
(void)({ Value t42191 = global(NM(1596), SITE(26691)); Value t42192 = add(add(q2_24149, TX(235)), w2_24151); ({ const Value t42190 = add(({ const Value t42189 = ({ Value t42188 = global(NM(1596), SITE(26690)); element(t42188, add(add(q2_24149, TX(235)), w2_24151)); }); truthy(t42189) ? t42189 : Value(0.0); }), Value(1.0)); put(t42191, t42192, t42190); t42190; }); });
return v2_24150;
}
// function 63580
Value w2588(const Call& c) { (void)c;     Value i_24281 = c[0]; 
return Value(less(get(i_24281, NM(139), SITE(26845)), Value(45.0), 1));
}
// fronts3 69196
Value f2697(Value K2_24862) { Globals& G = *now_; 
(void)({ const Value t43309[] = {K2_24862}; call(G.squares2_2272, undefined, t43309, uint32_t(1)); });
const Value t43310 = K2_24862; needObject(t43310); Value world_24863 = get(t43310, NM(150), SITE(27513)); Value items_24864 = get(t43310, NM(218), SITE(27514)); Value f3_24865 = get(t43310, NM(202), SITE(27515)); Value dz_24866 = get(t43310, NM(314), SITE(27516)); double z_24867 = 60.0; double m3_24868 = (num(f3_24865) / num(add(Value(z_24867), dz_24866))); Value sd_24869 = get(world_24863, NM(137), SITE(27517)); double G21_24870 = 60.0; Value towns2_24871 = ({ const Value t43311 = items_24864; ({ const Value t43312[] = {Value(function(w2698, "", 1, {}, 2))}; invoke(t43311, NM(53), SITE(27518), t43312, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_24871, SITE(27519)))) {
return undefined;
}
Value looks_24872 = ({ const Value t43313 = towns2_24871; ({ const Value t43314[] = {Value(function(w2699, "", 1, {world_24863}, 2))}; invoke(t43313, NM(16), SITE(27520), t43314, uint32_t(1)); }); });
if (truthy(({ const Value t43315 = looks_24872; ({ const Value t43316[] = {Value(function(w2700, "", 1, {}, 2))}; invoke(t43315, NM(331), SITE(27521), t43316, uint32_t(1)); }); }))) {
{
if (!truthy(get(K2_24862, NM(415), SITE(27522)))) {
for (Walk t43317(towns2_24871); t43317.next();) { Value t_24878 = t43317.now();
(void)f2694(K2_24862, t_24878);
}
}
return ({ const Value t43318 = G.view2_702; ({ const Value t43319[] = {K2_24862}; invoke(t43318, NM(1479), SITE(27523), t43319, uint32_t(1)); }); });
}
}
if (!truthy(get(K2_24862, NM(415), SITE(27524)))) {
for (Walk t43320(towns2_24871); t43320.next();) { Value t_24879 = t43320.now();
(void)f2694(K2_24862, t_24879);
}
}
double a2_24873 = std::floor(((({ Value t43322 = get(K2_24862, NM(78), SITE(27525)); (num(t43322) - (({ Value t43321 = get(K2_24862, NM(78), SITE(27526)); (num(t43321) - num(get(K2_24862, NM(148), SITE(27527)))); }) * 1.4)); }) - 40.0) / G21_24870)); double b_24874 = std::ceil((num(({ Value t43324 = get(K2_24862, NM(78), SITE(27528)); add(t43324, Value((({ Value t43323 = get(K2_24862, NM(149), SITE(27529)); (num(t43323) - num(get(K2_24862, NM(78), SITE(27530)))); }) * 1.4))); })) / G21_24870));
{ Box* g_24880 = box(Value(a2_24873));
for (bool t43325 = false;; t43325 = true) { if (t43325) { g_24880 = box(g_24880->v); (g_24880->v = Value((num(g_24880->v) + 1.0)));
 } if (!less(g_24880->v, Value(b_24874), 2)) break;
{
double A3_24881 = (num(g_24880->v) * G21_24870); Value j_24882 = ({ const Value t43326 = towns2_24871; ({ const Value t43327[] = {({ const Value t43328[] = {K2_24862, Value(A3_24881), Value((A3_24881 + G21_24870))}; call(G.homeAt_380, undefined, t43328, uint32_t(3)); })}; invoke(t43326, NM(383), SITE(27531), t43327, uint32_t(1)); }); }); Value t_24883 = element(towns2_24871, j_24882); Value look7_24884 = element(looks_24872, j_24882);
if ((!truthy(t_24883) || !truthy(({ const Value t43329 = K2_24862; ({ const Value t43330[] = {Value((A3_24881 + (G21_24870 / 2.0))), Value(46.0)}; invoke(t43329, NM(332), SITE(27532), t43330, uint32_t(2)); }); })))) {
continue;
}
Value ski_24886 = ({ const Value t43333 = get(({ Value t43331 = get(K2_24862, NM(400), SITE(27533)); element(t43331, get(K2_24862, NM(401), SITE(27534))); }), NM(1615), SITE(27535)); truthy(t43333) ? t43333 : get(({ Value t43332 = get(K2_24862, NM(400), SITE(27536)); element(t43332, get(K2_24862, NM(403), SITE(27537))); }), NM(1615), SITE(27538)); });
double mid5_24887 = Jround(((num(({ Value t43334 = get(t_24883, NM(78), SITE(27539)); add(t43334, get(t_24883, NM(76), SITE(27540))); })) / 2.0) / G21_24870)); bool dense_24888 = equal(look7_24884, TX(2017));
if ((!truthy(ski_24886) && equal(g_24880->v, Value(mid5_24887)))) {
continue;
}
double at18_24890 = (A3_24881 + (dense_24888 ? 0.0 : (3.0 * num(f2703(3.0, sd_24869, g_24880))))); Box* e_24891 = box(Value(0.0));
while ((at18_24890 < ((A3_24881 + G21_24870) - 7.0))) {
{
Value r_24895 = Value(function(w2704, "r", 1, {sd_24869, Value(reinterpret_cast<uint64_t>(g_24880), 0), Value(reinterpret_cast<uint64_t>(e_24891), 0)}, 2)); bool big4_24896 = equal(look7_24884, TX(2018)); double w_24897 = ({ double t43337 = ((A3_24881 + G21_24870) - at18_24890); Jmin(t43337, ({ double t43336 = (truthy(ski_24886) ? 10.0 : (big4_24896 ? 14.0 : (dense_24888 ? 7.6 : (equal(look7_24884, TX(2019)) ? 11.5 : 9.0)))); (t43336 + ({ double t43335 = ((big4_24896 && !truthy(ski_24886)) ? 8.0 : 4.6); (t43335 * num(f2704(Value(2.0), sd_24869, g_24880, e_24891))); })); })); }); Value x_24898 = ({ const Value t43338 = K2_24862; ({ const Value t43339[] = {Value(at18_24890), Value(z_24867)}; invoke(t43338, NM(323), SITE(27541), t43339, uint32_t(2)); }); }); Value y_24899 = add(({ const Value t43340 = K2_24862; ({ const Value t43341[] = {({ const Value t43342 = world_24863; ({ const Value t43343[] = {Value((at18_24890 + (w_24897 / 2.0)))}; invoke(t43342, NM(42), SITE(27542), t43343, uint32_t(1)); }); }), Value(z_24867)}; invoke(t43340, NM(324), SITE(27543), t43341, uint32_t(2)); }); }), Value(2.0));
if ((w_24897 < 6.4)) {
break;
}
(e_24891->v = Value((num(e_24891->v) + 1.0)));
double gap3_24900 = (dense_24888 ? (less(f2704(Value(3.0), sd_24869, g_24880, e_24891), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_24886) ? (0.9 + ({ double t43344 = (less(f2704(Value(3.0), sd_24869, g_24880, e_24891), Value(0.16), 0) ? 6.0 : 1.4); (t43344 * num(f2704(Value(4.0), sd_24869, g_24880, e_24891))); })) : (1.6 + (4.0 * num(f2704(Value(4.0), sd_24869, g_24880, e_24891)))))); Value seed2_24901 = add(Value(({ double t43345 = (num(g_24880->v) * 31.0); (t43345 + (num(e_24891->v) * 7.0)); })), sd_24869);
(void)(at18_24890 = (at18_24890 + (w_24897 + gap3_24900)));
if (truthy(({ const bool t43347 = (less(x_24898, add(get(K2_24862, NM(327), SITE(27544)), Value(10.0)), 1) || ({ Value t43346 = add(x_24898, Value(((w_24897 + 4.0) * m3_24868))); less(t43346, Value((num(get(get(K2_24862, NM(113), SITE(27545)), NM(7), SITE(27546))) - 10.0)), 0); })); t43347 ? Value(t43347) : f2701(((at18_24890 - gap3_24900) - (w_24897 / 2.0)), items_24864); }))) {
continue;
}

if (equal(look7_24884, TX(2019))) {
(void)({ const Value t43348[] = {K2_24862, x_24898, y_24899, Value(m3_24868), made(SHAPE(490), {Value(w_24897), seed2_24901, ({ double t43349 = (num(g_24880->v) * 5.0); add(Value(t43349), e_24891->v); }), Value(less(f2704(Value(8.0), sd_24869, g_24880, e_24891), Value(0.3), 0))})}; call(G.engadin_2300, undefined, t43348, uint32_t(5)); });
} else {
if (big4_24896) {
{
(void)f250(K2_24862, x_24898, y_24899, Value(m3_24868), made(SHAPE(36), {Value(w_24897), Value((2.0 + double(i32((num(f2704(Value(1.0), sd_24869, g_24880, e_24891)) * 2.6)) | i32(0.0)))), seed2_24901, Value(({ Value t43350 = f2704(Value(7.0), sd_24869, g_24880, e_24891); less(t43350, Value((truthy(ski_24886) ? 0.88 : 0.8)), 0); })), Value(less(f2704(Value(8.0), sd_24869, g_24880, e_24891), Value(0.6), 0))}));
if (less(f2704(Value(8.0), sd_24869, g_24880, e_24891), Value(0.6), 0)) {
{
Value l_24904 = get(get(G.DIALECT_756, NM(1616), SITE(27547)), NM(1617), SITE(27548)); Value t2_24905 = element(l_24904, ({ Value t43354 = ({ double t43353 = ({ Value t43352 = ({ double t43351 = (num(g_24880->v) * 6.0); add(Value(t43351), e_24891->v); }); Jmod(num(t43352), num(lengthOf(l_24904, SITE(27549)))); }); add(Value(t43353), lengthOf(l_24904, SITE(27550))); }); Jmod(num(t43354), num(lengthOf(l_24904, SITE(27551)))); }));
(void)({ const Value t43355[] = {K2_24862, f2705(K2_24862, x_24898, y_24899, m3_24868, r_24895), t2_24905, Value(w_24897), Value(2.5)}; call(G.sign2_2299, undefined, t43355, uint32_t(5)); });
if (truthy(({ const Value t43358 = ski_24886; !truthy(t43358) ? t43358 : ({ const Value t43356 = regex(TX(2020), ""); ({ const Value t43357[] = {t2_24905}; invoke(t43356, NM(231), SITE(27552), t43357, uint32_t(1)); }); }); }))) {
(void)({ const Value t43359[] = {K2_24862, f2705(K2_24862, x_24898, y_24899, m3_24868, r_24895), Value(w_24897), r_24895}; call(G.outside3_2273, undefined, t43359, uint32_t(4)); });
}
}
}
if ((less(get(get(K2_24862, NM(192), SITE(27553)), NM(224), SITE(27554)), Value(0.01), 1) && less(get(K2_24862, NM(358), SITE(27555)), Value(0.5), 1))) {
{
Value Q6_24906 = f2705(K2_24862, x_24898, y_24899, m3_24868, r_24895);
{ double q2_24907 = 0.0;
for (; (q2_24907 <= 14.0); (q2_24907 = (q2_24907 + 1.0))) {
(void)({ const Value t43361 = Q6_24906; ({ const Value t43362[] = {Value(((w_24897 * q2_24907) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_24907 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t43361, NM(287), SITE(27556), t43362, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_24884, TX(98)) && less(f2704(Value(7.0), sd_24869, g_24880, e_24891), Value(0.45), 0))) {
{
Value Q6_24908 = f2705(K2_24862, x_24898, y_24899, m3_24868, r_24895);
(void)({ const Value t43363 = Q6_24908; ({ const Value t43364[] = {Value(0.6), Value(0.9), Value((w_24897 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t43363, NM(113), SITE(27557), t43364, uint32_t(5)); }); });
for (Walk t43365(listed({Value(0.9), Value((w_24897 * 0.5)), Value((w_24897 - 1.2))})); t43365.next();) { Value u_24909 = t43365.now();
{
(void)({ const Value t43366 = Q6_24908; ({ const Value t43367[] = {Value((num(u_24909) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t43366, NM(113), SITE(27558), t43367, uint32_t(5)); }); });
(void)({ const Value t43368 = Q6_24908; ({ const Value t43369[] = {Value((num(u_24909) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t43368, NM(113), SITE(27559), t43369, uint32_t(5)); }); });
}
}
(void)({ const Value t43370 = Q6_24908; ({ const Value t43371[] = {({ const Value t43372 = global(NM(175), SITE(27560)); ({ const Value t43373[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w2706, "", 2, {Value(w_24897)}, 2))}; invoke(t43372, NM(131), SITE(27561), t43373, uint32_t(2)); }); }), ({ const Value t43374 = K2_24862; ({ const Value t43375[] = {G.BLACK2_467, Value(0.3)}; invoke(t43374, NM(263), SITE(27562), t43375, uint32_t(2)); }); }), Value(0.6)}; invoke(t43370, NM(276), SITE(27563), t43371, uint32_t(3)); }); });
(void)({ const Value t43376 = Q6_24908; ({ const Value t43377[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_24897 / 2.0)), Value((6.0 + (w_24897 * 0.24)))}), listed({Value(w_24897), Value(6.0)}), listed({Value((w_24897 + 0.7)), Value(6.1)}), listed({Value((w_24897 / 2.0)), Value((6.8 + (w_24897 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t43378 = Q6_24908; ({ const Value t43379[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t43378, NM(279), SITE(27564), t43379, uint32_t(1)); }); })}; invoke(t43376, NM(275), SITE(27565), t43377, uint32_t(2)); }); });
(void)({ const Value t43380 = Q6_24908; ({ const Value t43381[] = {Value((w_24897 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_24897 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_24901}; invoke(t43380, NM(284), SITE(27566), t43381, uint32_t(9)); }); });
}
} else {
if (equal(look7_24884, TX(2021))) {
(void)f250(K2_24862, x_24898, y_24899, Value(m3_24868), made(SHAPE(491), {Value(w_24897), Value((1.0 + (less(f2704(Value(1.0), sd_24869, g_24880, e_24891), Value(0.5), 0) ? 1.0 : 0.0))), seed2_24901, Value(less(f2704(Value(7.0), sd_24869, g_24880, e_24891), Value(0.6), 0))}));
} else {
(void)f299(K2_24862, x_24898, y_24899, m3_24868, made(SHAPE(492), {(equal(look7_24884, TX(98)) ? TX(632) : look7_24884), Value((w_24897 - (dense_24888 ? 0.0 : 0.2))), Value((dense_24888 ? (3.0 + double(i32((num(f2704(Value(1.0), sd_24869, g_24880, e_24891)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f2704(Value(1.0), sd_24869, g_24880, e_24891)) * 2.0)) | i32(0.0))))), seed2_24901, ({ double t43382 = (num(g_24880->v) * 7.0); add(Value(t43382), e_24891->v); }), ({ Value t43384 = element(made(SHAPE(493), {listed({TX(195), TX(2022), TX(195), TX(194)}), listed({TX(190), TX(2022), TX(191), TX(190)}), listed({TX(190), TX(2022)})}), look7_24884); element(t43384, double(i32(({ Value t43383 = f2704(Value(7.0), sd_24869, g_24880, e_24891); (num(t43383) * (equal(look7_24884, TX(98)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f2704(Value(8.0), sd_24869, g_24880, e_24891), Value((dense_24888 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_24888 ? add(Value(1.5), f2704(Value(3.0), sd_24869, g_24880, e_24891)) : Value(0.0))}));
}
}
}
}
if (((gap3_24900 > 3.0) && less(f2704(Value(9.0), sd_24869, g_24880, e_24891), Value(0.7), 0))) {
{
Value Q6_24912 = ({ const Value t43385 = global(NM(51), SITE(27567)); ({ const Value t43386[] = {f2705(K2_24862, x_24898, y_24899, m3_24868, r_24895), made(SHAPE(494), {K2_24862})}; invoke(t43385, NM(470), SITE(27568), t43386, uint32_t(2)); }); });
if (equal(look7_24884, TX(2017))) {
(void)({ const Value t43387[] = {Q6_24912, Value((w_24897 + (gap3_24900 / 2.0))), Value(0.0), Value(13.0), e_24891->v}; call(G.cypress_2236, undefined, t43387, uint32_t(5)); });
} else {
if ((equal(look7_24884, TX(2019)) || big4_24896)) {
(void)({ const Value t43388 = Q6_24912; ({ const Value t43389[] = {Value((w_24897 + (gap3_24900 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f2704(Value(1.0), sd_24869, g_24880, e_24891))))), TX(119), e_24891->v}; invoke(t43388, NM(291), SITE(27569), t43389, uint32_t(5)); }); });
} else {
(void)({ const Value t43390 = Q6_24912; ({ const Value t43391[] = {Value((w_24897 + (gap3_24900 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f2704(Value(1.0), sd_24869, g_24880, e_24891))))), TX(91), e_24891->v}; invoke(t43390, NM(291), SITE(27570), t43391, uint32_t(5)); }); });
}
}
}
}
}
}
}
} }
return undefined;
}
Value w2697(const Call& c) { (void)c;  return Value(f2697(c[0])); }
// at18 70911
Value f2733(Value x_25123, Value Y_25101, Value x02_25098, Value SP_25100, Value N9_25097) { Globals& G = *now_; 
return element(Y_25101, ({ const Value t43860[] = {Value(Jround(((num(x_25123) - num(x02_25098)) / num(SP_25100)))), Value(0.0), Value((num(N9_25097) - 1.0))}; call(G.clamp4_260, undefined, t43860, uint32_t(3)); }));
}
// function 72040
Value w2758(const Call& c) { Globals& G = *now_; (void)c;   const double X_25275 = num(c.fn->held_()[0]);  Value q3_25281 = c[0]; 
return Value((((equal(get(q3_25281, NM(57), SITE(28034)), TX(204)) && less(get(q3_25281, NM(139), SITE(28035)), Value(90.0), 0)) && ((X_25275 + 14.0) > ({ Value t44105 = get(q3_25281, NM(78), SITE(28036)); (num(t44105) - num(element(({ const Value t44104 = ({ Value t44103 = G.WIDE5_2405; element(t44103, get(q3_25281, NM(116), SITE(28037))); }); truthy(t44104) ? t44104 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_25275), ({ Value t44108 = get(q3_25281, NM(78), SITE(28038)); add(t44108, element(({ const Value t44107 = ({ Value t44106 = G.WIDE5_2405; element(t44106, get(q3_25281, NM(116), SITE(28039))); }); truthy(t44107) ? t44107 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// Y 72082
Value w2766(const Call& c) { (void)c;   const Value P15_25284 = c.fn->held_()[0];  Value q2_25323 = c[0]; 
return ({ const Value t44380 = P15_25284; ({ const Value t44381[] = {add(q2_25323, Value(0.26))}; invoke(t44380, NM(271), SITE(28164), t44381, uint32_t(1)); }); });
}
// dim15 72666
Value f2803(Value q2_25656, Value css12_25644, Value mixc17_25645, Value K2_25638, Value o_25642, Value L5_25646) { 
return ({ const Value t44878[] = {({ const Value t44879[] = {({ const Value t44880 = K2_25638; ({ const Value t44881[] = {get(o_25642, NM(139), SITE(28481)), ({ const Value t44882 = L5_25646; ({ const Value t44883[] = {q2_25656}; invoke(t44882, NM(297), SITE(28482), t44883, uint32_t(1)); }); })}; invoke(t44880, NM(313), SITE(28483), t44881, uint32_t(2)); }); }), get(L5_25646, NM(79), SITE(28484)), Value((0.5 * (1.0 - num(get(L5_25646, NM(293), SITE(28485))))))}; call(mixc17_25645, undefined, t44879, uint32_t(3)); })}; call(css12_25644, undefined, t44878, uint32_t(1)); });
}
// function 72789
Value w2811(const Call& c) { (void)c;   const Value W9_25672 = c.fn->held_()[0]; const Value H6_25673 = c.fn->held_()[1];  Value u_25694 = c[0]; 
return listed({listed({Value((num(W9_25672) * num(u_25694))), Value(0.0)}), listed({Value((num(W9_25672) * num(u_25694))), Value((num(H6_25673) * (0.9 + (0.1 * std::sin((M_PI * num(u_25694)))))))})});
}
// function 77706
Value w2892(const Call& c) { (void)c;   const double W9_26218 = num(c.fn->held_()[0]); const double H6_26220 = num(c.fn->held_()[1]); const Value r_26216 = c.fn->held_()[2]; Box* g_26215 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_26193 = c.fn->held_()[4]; const Value sd_26196 = c.fn->held_()[5];  Value K3_26226 = c[0]; Value P15_26227 = c[1]; 
return ({ Value t46228 = ({ Value t46227 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t46227, double(i32((num(f2890(Value(4.0), sd_26196, zr_26193, g_26215)) * 5.0)) | i32(0.0))); }); f2808(K3_26226, P15_26227, Value(W9_26218), Value(H6_26220), t46228, double(i32(num(add(Value((num(g_26215->v) * 7.0)), zr_26193))) & i32(1023.0)), undefined); });
}
// foot8 77713
Value f2894(Value K4_26234, Value P16_26235, Value q3_26236, double H6_26220, double W9_26218) { Globals& G = *now_; 
return ({ const Value t46243[] = {K4_26234, P16_26235, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H6_26220 * 0.7))}), listed({Value(W9_26218), Value((H6_26220 * 0.7))}), listed({Value(W9_26218), Value(0.0)})}), q3_26236, Value(0.5)}; call(G.LIT3_2449, undefined, t46243, uint32_t(5)); });
}
// function 78700
Value w2928(const Call& c) { (void)c;   const Value cl_26459 = c.fn->held_()[0];  Value e_26466 = c[0]; 
return ({ const Value t46723[] = {({ const Value t46724 = cl_26459; ({ const Value t46725[] = {e_26466, add(e_26466, Value(2.0))}; invoke(t46724, NM(232), SITE(29591), t46725, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(29590)), undefined, t46723, uint32_t(2)); });
}
// counter2 80071
Value f2944(double a2_26539, double w_26540, double b_26541, double h4_26542, Value P15_26519, Value K2_26518, Value r_26520, Value lit8_26525, bool all6_26529) { Globals& G = *now_; if (missing(b_26541)) b_26541 = 0.9; if (missing(h4_26542)) h4_26542 = 1.3; 
(void)({ const Value t46957 = P15_26519; ({ const Value t46958[] = {Value(a2_26539), Value(b_26541), Value(w_26540), Value(h4_26542), ({ const Value t46959 = K2_26518; ({ const Value t46960[] = {({ const Value t46961 = K2_26518; ({ const Value t46962[] = {({ const Value t46963 = get(K2_26518, NM(192), SITE(29713)); ({ const Value t46964[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t46963, NM(297), SITE(29714), t46964, uint32_t(1)); }); }), G.WARM12_2619, Value(((less(({ const Value t46965[] = {Value(9.0)}; call(r_26520, undefined, t46965, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit8_26525)))}; invoke(t46961, NM(264), SITE(29715), t46962, uint32_t(3)); }); })}; invoke(t46959, NM(263), SITE(29716), t46960, uint32_t(1)); }); })}; invoke(t46957, NM(113), SITE(29717), t46958, uint32_t(5)); }); });
if (all6_26529) {
(void)({ const Value t46966 = P15_26519; ({ const Value t46967[] = {listed({listed({listed({Value((a2_26539 + (w_26540 / 3.0))), Value(b_26541)}), listed({Value((a2_26539 + (w_26540 / 3.0))), Value((b_26541 + h4_26542))})}), listed({listed({Value((a2_26539 + (w_26540 * 0.66))), Value(b_26541)}), listed({Value((a2_26539 + (w_26540 * 0.66))), Value((b_26541 + h4_26542))})})}), ({ const Value t46968 = K2_26518; ({ const Value t46969[] = {G.BLACK10_2620, Value(0.45)}; invoke(t46968, NM(263), SITE(29718), t46969, uint32_t(2)); }); }), Value(0.7)}; invoke(t46966, NM(276), SITE(29719), t46967, uint32_t(3)); }); });
}
return undefined;
}
// under14 83541
Value f3084(double w_27607, Value col_27608, double a2_27609, Value c2_27592, Value K2_27585, double m3_27590) { Globals& G = *now_; 
(void)({ const Value t49215 = c2_27592; invoke(t49215, NM(35), SITE(31106), nullptr, uint32_t(0)); });
(void)({ const Value t49216 = c2_27592; ({ const Value t49217[] = {Value(1.0), Value(0.22)}; invoke(t49216, NM(176), SITE(31107), t49217, uint32_t(2)); }); });
(void)({ const Value t49218[] = {K2_27585, Value(0.0), Value(0.0), Value((w_27607 * m3_27590)), col_27608, Value(a2_27609)}; call(G.glow3_2708, undefined, t49218, uint32_t(6)); });
(void)({ const Value t49219 = c2_27592; invoke(t49219, NM(40), SITE(31108), nullptr, uint32_t(0)); });
return undefined;
}
// at18 83622
Value f3086(double e_27634, double id_27595, Value time_27594) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t49220[] = {Value(id_27595), Value(e_27634)}; call(G.hash_264, undefined, t49220, uint32_t(2)); })) - 0.5)))), Value(({ double t49222 = (num(add(Value(2.35), ({ const Value t49221[] = {Value(id_27595), Value(e_27634), Value(2.0)}; call(G.hash_264, undefined, t49221, uint32_t(3)); }))) - 0.3); (t49222 + (0.03 * std::sin(((num(time_27594) * 4.0) + e_27634)))); }))});
}
// function 86067
Value w3180(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_28531 = c.fn->held_()[0];  Value j_28547 = c[0]; 
return ({ const Value t51218[] = {get(get(K2_28531, NM(150), SITE(32146)), NM(137), SITE(32147)), Value(2551.0), j_28547}; call(G.hash_264, undefined, t51218, uint32_t(3)); });
}
// hotel2 91940
Value f3247(Value K2_29158, Value P15_29159, Value r_29160, Value mat5_29161, Value i_29162, Value G21_29163, Value X_29164) { Globals& G = *now_; 
const Value t52319 = K2_29158; needObject(t52319); Value L5_29165 = get(t52319, NM(192), SITE(32873)); double fl_29166 = (2.0 + double(i32((num(({ const Value t52320[] = {Value(1.0)}; call(r_29160, undefined, t52320, uint32_t(1)); })) * 2.6)) | i32(0.0))); double h4_29167 = 3.1; double y02_29168 = 4.0; double top3_29169 = (y02_29168 + (fl_29166 * h4_29167)); double a2_29170 = 0.7; double w_29171 = ({ double t52322 = (num(G21_29163) - 1.6); (t52322 - (2.4 * num(({ const Value t52321[] = {Value(2.0)}; call(r_29160, undefined, t52321, uint32_t(1)); })))); }); double mid__29172 = (a2_29170 + (w_29171 / 2.0)); double kind3_29173 = double(i32((num(({ const Value t52323[] = {Value(3.0)}; call(r_29160, undefined, t52323, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall6_29174 = ({ const Value t52324[] = {({ Value t52326 = G.PASTEL_2945; element(t52326, double(i32((num(({ const Value t52325[] = {Value(4.0)}; call(r_29160, undefined, t52325, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_29161, undefined, t52324, uint32_t(1)); }); Value trim_29175 = ({ const Value t52327[] = {({ Value t52329 = G.TRIM_2946; element(t52329, double(i32((num(({ const Value t52328[] = {Value(5.0)}; call(r_29160, undefined, t52328, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_29161, undefined, t52327, uint32_t(1)); }); Value pale2_29176 = ({ const Value t52330[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_29161, undefined, t52330, uint32_t(1)); }); Value col_29177 = ({ Value t52333 = G.NEON3_2702; element(t52333, ({ Value t52332 = G.TUBES_2947; element(t52332, double(i32((num(({ const Value t52331[] = {Value(6.0)}; call(r_29160, undefined, t52331, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value two10_29178 = ({ Value t52336 = G.NEON3_2702; element(t52336, ({ Value t52335 = G.TUBES_2947; element(t52335, double(i32((num(({ const Value t52334[] = {Value(7.0)}; call(r_29160, undefined, t52334, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value name_29179 = ({ Value t52338 = G.HOTELS_3001; element(t52338, Jmod((Jmod(({ double t52337 = (num(i_29162) * 5.0); (t52337 + double(i32(num(get(get(K2_29158, NM(150), SITE(32874)), NM(137), SITE(32875)))) | i32(0.0))); }), 12.0) + 12.0), 12.0)); }); bool big4_29180 = less(get(P15_29159, NM(265), SITE(32876)), Value(4.0), 1); bool vert_29181 = ((kind3_29173 == 2.0) || ((!(kind3_29173 == 1.0) && less(lengthOf(name_29179, SITE(32877)), Value(8.0), 0)) && less(({ const Value t52339[] = {Value(15.0)}; call(r_29160, undefined, t52339, uint32_t(1)); }), Value(0.6), 0))); Value sign4_29182 = ({ const Value t52340 = K2_29158; ({ const Value t52341[] = {({ const Value t52342 = col_29177; ({ const Value t52343[] = {Value(function(w3248, "", 1, {}, 2))}; invoke(t52342, NM(16), SITE(32878), t52343, uint32_t(1)); }); }), col_29177, ({ const Value t52344[] = {get(L5_29165, NM(224), SITE(32879)), Value(0.0), Value(0.3)}; call(G.ease_263, undefined, t52344, uint32_t(3)); })}; invoke(t52340, NM(264), SITE(32880), t52341, uint32_t(3)); }); }); double W9_29183 = ((kind3_29173 == 2.0) ? (w_29171 * 0.3) : (w_29171 * 0.26)); bool night11_29184 = less(get(L5_29165, NM(224), SITE(32881)), Value(0.01), 1);
if ((kind3_29173 == 1.0)) {
(void)({ const Value t52345 = P15_29159; ({ const Value t52346[] = {listed({listed({Value(a2_29170), Value(0.0)}), listed({Value(a2_29170), Value(top3_29169)}), listed({Value(((a2_29170 + w_29171) - 2.4)), Value(top3_29169)}), listed({Value((a2_29170 + w_29171)), Value(top3_29169), Value((a2_29170 + w_29171)), Value((top3_29169 - 2.4))}), listed({Value((a2_29170 + w_29171)), Value(0.0)})}), wall6_29174}; invoke(t52345, NM(522), SITE(32882), t52346, uint32_t(2)); }); });
} else {
(void)({ const Value t52347 = P15_29159; ({ const Value t52348[] = {Value(a2_29170), Value(0.0), Value(w_29171), Value(top3_29169), wall6_29174}; invoke(t52347, NM(113), SITE(32883), t52348, uint32_t(5)); }); });
}
double cx_29185 = ((kind3_29173 == 2.0) ? ((a2_29170 + (W9_29183 / 2.0)) + 0.6) : mid__29172); double H6_29186 = ((kind3_29173 == 2.0) ? 4.2 : (1.5 + (1.2 * num(({ const Value t52349[] = {Value(9.0)}; call(r_29160, undefined, t52349, uint32_t(1)); })))));
(void)({ const Value t52350 = P15_29159; ({ const Value t52351[] = {Value((a2_29170 - 0.1)), Value((top3_29169 - 0.15)), Value((w_29171 + ((kind3_29173 == 1.0) ? (-2.0) : 0.2))), Value(0.5), trim_29175}; invoke(t52350, NM(113), SITE(32884), t52351, uint32_t(5)); }); });
if (!(kind3_29173 == 1.0)) {
{
(void)({ const Value t52352 = P15_29159; ({ const Value t52353[] = {listed({listed({Value((cx_29185 - W9_29183)), Value(top3_29169)}), listed({Value((cx_29185 - W9_29183)), Value((top3_29169 + (H6_29186 * 0.4)))}), listed({Value((cx_29185 - (W9_29183 * 0.62))), Value((top3_29169 + (H6_29186 * 0.4)))}), listed({Value((cx_29185 - (W9_29183 * 0.62))), Value((top3_29169 + (H6_29186 * 0.75)))}), listed({Value((cx_29185 - (W9_29183 * 0.3))), Value((top3_29169 + (H6_29186 * 0.75)))}), listed({Value((cx_29185 - (W9_29183 * 0.3))), Value((top3_29169 + H6_29186))}), listed({Value((cx_29185 + (W9_29183 * 0.3))), Value((top3_29169 + H6_29186))}), listed({Value((cx_29185 + (W9_29183 * 0.3))), Value((top3_29169 + (H6_29186 * 0.75)))}), listed({Value((cx_29185 + (W9_29183 * 0.62))), Value((top3_29169 + (H6_29186 * 0.75)))}), listed({Value((cx_29185 + (W9_29183 * 0.62))), Value((top3_29169 + (H6_29186 * 0.4)))}), listed({Value((cx_29185 + W9_29183)), Value((top3_29169 + (H6_29186 * 0.4)))}), listed({Value((cx_29185 + W9_29183)), Value(top3_29169)})}), wall6_29174}; invoke(t52352, NM(275), SITE(32885), t52353, uint32_t(2)); }); });
(void)({ const Value t52354 = P15_29159; ({ const Value t52355[] = {Value((cx_29185 - (W9_29183 * 0.62))), Value((y02_29168 - 0.4)), Value((W9_29183 * 1.24)), Value(((top3_29169 - y02_29168) + (H6_29186 * 0.75))), wall6_29174, Value(true)}; invoke(t52354, NM(113), SITE(32886), t52355, uint32_t(6)); }); });
}
}
{ double e_29192 = 0.0;
for (; (e_29192 < fl_29166); (e_29192 = (e_29192 + 1.0))) {
{
double y_29193 = ((y02_29168 + (e_29192 * h4_29167)) + 0.75);
if ((kind3_29173 == 1.0)) {
{
{ double q2_29194 = 0.0;
for (; (q2_29194 < 6.0); (q2_29194 = (q2_29194 + 1.0))) {
(void)({ const Value t52358 = P15_29159; ({ const Value t52359[] = {Value(((a2_29170 + 0.8) + ((q2_29194 * (w_29171 - 1.6)) / 6.0))), Value(y_29193), Value((((w_29171 - 1.6) / 6.0) - 0.12)), Value(1.5), ({ const Value t52360[] = {K2_29158, ({ const Value t52361[] = {i_29162, Value(e_29192), Value(q2_29194)}; call(G.hash_264, undefined, t52361, uint32_t(3)); })}; call(G.pane3_2706, undefined, t52360, uint32_t(2)); }), Value(big4_29180)}; invoke(t52358, NM(113), SITE(32887), t52359, uint32_t(6)); }); });
} }
(void)({ const Value t52362 = P15_29159; ({ const Value t52363[] = {Value((a2_29170 - 0.1)), Value((y_29193 + 1.62)), Value((w_29171 + 0.3)), Value(0.22), trim_29175}; invoke(t52362, NM(113), SITE(32888), t52363, uint32_t(5)); }); });
(void)({ const Value t52364 = P15_29159; ({ const Value t52365[] = {Value((a2_29170 - 0.1)), Value((y_29193 - 0.3)), Value((w_29171 + 0.3)), Value(0.16), pale2_29176, Value(false)}; invoke(t52364, NM(113), SITE(32889), t52365, uint32_t(6)); }); });
}
} else {
{
Value l_29195 = listed({listed({Value((a2_29170 + 0.8)), Value(((cx_29185 - (W9_29183 * 0.62)) - 0.4))}), listed({Value(((cx_29185 + (W9_29183 * 0.62)) + 0.4)), Value(((a2_29170 + w_29171) - 0.8))})});
for (Walk t52366(l_29195); t52366.next();) { const Value t52367 = listOf(t52366.now()); Value p_29196 = element(t52367, 0.0); Value q2_29197 = element(t52367, 1.0);
{
double n3_29198 = Jmax(0.0, std::floor(((num(q2_29197) - num(p_29196)) / 2.3)));
{ double v_29199 = 0.0;
for (; (v_29199 < n3_29198); (v_29199 = (v_29199 + 1.0))) {
{
double x_29200 = (num(add(p_29196, Value((({ double t52369 = (v_29199 + 0.5); (t52369 * (num(q2_29197) - num(p_29196))); }) / n3_29198)))) - 0.85);
(void)({ const Value t52370 = P15_29159; ({ const Value t52371[] = {Value(x_29200), Value(y_29193), Value(1.7), Value(1.5), ({ const Value t52372[] = {K2_29158, ({ const Value t52373[] = {i_29162, Value(e_29192), Value(double(i32(num(add(Value(v_29199), p_29196))) | i32(0.0)))}; call(G.hash_264, undefined, t52373, uint32_t(3)); })}; call(G.pane3_2706, undefined, t52372, uint32_t(2)); }), Value(big4_29180)}; invoke(t52370, NM(113), SITE(32890), t52371, uint32_t(6)); }); });
if (big4_29180) {
(void)({ const Value t52374 = P15_29159; ({ const Value t52375[] = {listed({listed({listed({Value((x_29200 + 0.85)), Value(y_29193)}), listed({Value((x_29200 + 0.85)), Value((y_29193 + 1.5))})})}), ({ const Value t52376 = K2_29158; ({ const Value t52377[] = {G.BLACK15_2943, Value(0.3)}; invoke(t52376, NM(263), SITE(32891), t52377, uint32_t(2)); }); }), Value(0.7)}; invoke(t52374, NM(276), SITE(32892), t52375, uint32_t(3)); }); });
}
}
} }
if (truthy(n3_29198)) {
(void)({ const Value t52378 = P15_29159; ({ const Value t52379[] = {Value((num(p_29196) - 0.2)), Value((y_29193 + 1.62)), Value(((num(q2_29197) - num(p_29196)) + 0.4)), Value(0.24), pale2_29176}; invoke(t52378, NM(113), SITE(32893), t52379, uint32_t(5)); }); });
}
}
}
if (((less(({ const Value t52380[] = {Value(10.0)}; call(r_29160, undefined, t52380, uint32_t(1)); }), Value(0.5), 0) && !(kind3_29173 == 2.0)) && !(less(lengthOf(name_29179, SITE(32894)), Value(8.0), 0) && less(({ const Value t52381[] = {Value(15.0)}; call(r_29160, undefined, t52381, uint32_t(1)); }), Value(0.6), 0)))) {
(void)({ const Value t52382 = P15_29159; ({ const Value t52383[] = {Value((cx_29185 - 0.9)), Value(y_29193), Value(1.8), Value(1.5), ({ const Value t52384[] = {K2_29158, ({ const Value t52385[] = {i_29162, Value(e_29192), Value(77.0)}; call(G.hash_264, undefined, t52385, uint32_t(3)); })}; call(G.pane3_2706, undefined, t52384, uint32_t(2)); }), Value(big4_29180)}; invoke(t52382, NM(113), SITE(32895), t52383, uint32_t(6)); }); });
}
}
}
}
} }
if (!(kind3_29173 == 1.0)) {
{
Value fins_29201 = (less(({ const Value t52386[] = {Value(10.0)}; call(r_29160, undefined, t52386, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(((-W9_29183) * 0.5)), Value((W9_29183 * 0.5))}) : (vert_29181 ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-0.8)), Value(0.0), Value(0.8)})));
(void)({ const Value t52387 = P15_29159; ({ const Value t52388[] = {({ const Value t52389 = fins_29201; ({ const Value t52390[] = {Value(function(w3249, "", 1, {Value(cx_29185), Value(y02_29168), Value(top3_29169), Value(H6_29186)}, 2))}; invoke(t52389, NM(16), SITE(32896), t52390, uint32_t(1)); }); }), trim_29175, Value(Jmax(1.4, (0.26 * num(get(P15_29159, NM(265), SITE(32897))))))}; invoke(t52387, NM(276), SITE(32898), t52388, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t52391 = P15_29159; ({ const Value t52392[] = {({ Arr* t52393 = array(3); t52393->push(listed({listed({Value((a2_29170 + 1.0)), Value((top3_29169 + 1.1))}), listed({Value(((a2_29170 + w_29171) - 3.0)), Value((top3_29169 + 1.1))})})); t52393->push(listed({listed({Value((a2_29170 + 1.0)), Value((top3_29169 + 0.6))}), listed({Value(((a2_29170 + w_29171) - 3.0)), Value((top3_29169 + 0.6))})})); spread(t52393, ({ const Value t52394 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t52395[] = {Value(function(w3250, "", 1, {Value(a2_29170), Value(w_29171), Value(top3_29169)}, 2))}; invoke(t52394, NM(16), SITE(32899), t52395, uint32_t(1)); }); })); Value{t52393}; }), pale2_29176, Value(1.1)}; invoke(t52391, NM(276), SITE(32900), t52392, uint32_t(3)); }); });
(void)({ const Value t52396 = P15_29159; ({ const Value t52397[] = {listed({listed({listed({Value((a2_29170 + 3.0)), Value((top3_29169 + 0.4))}), listed({Value((a2_29170 + 3.0)), Value((top3_29169 + 6.0))})})}), trim_29175, Value(1.5)}; invoke(t52396, NM(276), SITE(32901), t52397, uint32_t(3)); }); });
for (Walk t52398(listed({Value(1.4), Value(2.8)})); t52398.next();) { Value x_29204 = t52398.now();
(void)({ const Value t52399 = P15_29159; ({ const Value t52400[] = {Value(((a2_29170 + w_29171) - num(x_29204))), Value(2.2), Value(0.45), ({ const Value t52401[] = {K2_29158, ({ const Value t52402[] = {Value(11.0)}; call(r_29160, undefined, t52402, uint32_t(1)); })}; call(G.pane3_2706, undefined, t52401, uint32_t(2)); })}; invoke(t52399, NM(262), SITE(32902), t52400, uint32_t(4)); }); });
}
}
}
(void)({ const Value t52403 = P15_29159; ({ const Value t52404[] = {Value((a2_29170 + 0.5)), Value(0.5), Value((w_29171 - 1.0)), Value(2.6), ({ const Value t52405 = K2_29158; ({ const Value t52406[] = {({ const Value t52407 = K2_29158; ({ const Value t52408[] = {({ const Value t52409 = L5_29165; ({ const Value t52410[] = {listed({Value(86.0), Value(78.0), Value(74.0)})}; invoke(t52409, NM(297), SITE(32903), t52410, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.8 * num(get(L5_29165, NM(224), SITE(32904)))))}; invoke(t52407, NM(264), SITE(32905), t52408, uint32_t(3)); }); })}; invoke(t52405, NM(263), SITE(32906), t52406, uint32_t(1)); }); })}; invoke(t52403, NM(113), SITE(32907), t52404, uint32_t(5)); }); });
{ double e_29205 = 0.0;
for (; (e_29205 < 4.0); (e_29205 = (e_29205 + 1.0))) {
(void)({ const Value t52412 = P15_29159; ({ const Value t52413[] = {Value(((a2_29170 + 1.2) + ((e_29205 * (w_29171 - 2.6)) / 4.0))), Value(0.7), Value((((w_29171 - 2.6) / 4.0) - 0.4)), Value(2.1), ({ const Value t52414 = K2_29158; ({ const Value t52415[] = {({ const Value t52416 = K2_29158; ({ const Value t52417[] = {({ const Value t52418 = L5_29165; ({ const Value t52419[] = {listed({Value(112.0), Value(146.0), Value(152.0)})}; invoke(t52418, NM(297), SITE(32908), t52419, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L5_29165, NM(224), SITE(32909)))))}; invoke(t52416, NM(264), SITE(32910), t52417, uint32_t(3)); }); })}; invoke(t52414, NM(263), SITE(32911), t52415, uint32_t(1)); }); }), Value(false)}; invoke(t52412, NM(113), SITE(32912), t52413, uint32_t(6)); }); });
} }
(void)f282(K2_29158, P15_29159, Value((a2_29170 + 1.0)), 0.7, (w_29171 - 2.4), 2.1, i_29162, get(L5_29165, NM(224), SITE(32913)));
(void)({ const Value t52420 = P15_29159; ({ const Value t52421[] = {Value((a2_29170 - 0.5)), Value(3.1), Value((w_29171 + 1.0)), Value(0.5), pale2_29176}; invoke(t52420, NM(113), SITE(32914), t52421, uint32_t(5)); }); });
(void)({ const Value t52422 = P15_29159; ({ const Value t52423[] = {Value((a2_29170 - 0.5)), Value(3.1), Value((w_29171 + 1.0)), Value(0.16), trim_29175, Value(false)}; invoke(t52422, NM(113), SITE(32915), t52423, uint32_t(6)); }); });
(void)({ const Value t52424 = P15_29159; ({ const Value t52425[] = {({ const Value t52426 = global(NM(175), SITE(32916)); ({ const Value t52427[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w3251, "", 2, {Value(a2_29170), Value(w_29171)}, 2))}; invoke(t52426, NM(131), SITE(32917), t52427, uint32_t(2)); }); }), pale2_29176, Value(Jmax(1.3, (0.2 * num(get(P15_29159, NM(265), SITE(32918))))))}; invoke(t52424, NM(276), SITE(32919), t52425, uint32_t(3)); }); });
(void)({ const Value t52428 = P15_29159; ({ const Value t52429[] = {Value((a2_29170 - 0.3)), Value(0.0), Value((w_29171 + 0.6)), Value(0.75), ({ const Value t52430[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(mat5_29161, undefined, t52430, uint32_t(1)); })}; invoke(t52428, NM(113), SITE(32920), t52429, uint32_t(5)); }); });
if (less(({ const Value t52431[] = {Value(12.0)}; call(r_29160, undefined, t52431, uint32_t(1)); }), Value(0.75), 0)) {
{
Value q2_29208 = ({ const Value t52432[] = {({ Value t52434 = G.SHADE_2948; element(t52434, double(i32((num(({ const Value t52433[] = {Value(13.0)}; call(r_29160, undefined, t52433, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_29161, undefined, t52432, uint32_t(1)); });
{ double e_29209 = 0.0;
for (; (e_29209 < 3.0); (e_29209 = (e_29209 + 1.0))) {
(void)({ const Value t52436[] = {K2_29158, P15_29159, Value(((a2_29170 + 2.0) + ((e_29209 * (w_29171 - 4.0)) / 2.0))), Value(2.9), q2_29208, Value(0.0)}; call(G.parasol2_2989, undefined, t52436, uint32_t(6)); });
} }
}
}
if (less(get(L5_29165, NM(224), SITE(32921)), Value(0.97), 0)) {
{
{ double e_29210 = 0.0;
for (; (e_29210 < 3.0); (e_29210 = (e_29210 + 1.0))) {
if (less(({ const Value t52438[] = {Value((20.0 + e_29210))}; call(r_29160, undefined, t52438, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t52439 = K2_29158; ({ const Value t52440[] = {({ Value t52441 = add(add(X_29164, Value(a2_29170)), Value(2.6)); add(t52441, Value(((e_29210 * w_29171) * 0.3))); }), Value(58.6), ({ Obj* t52442 = object(3); copyInto(t52442, ({ const Value t52443 = K2_29158; ({ const Value t52444[] = {Value(({ double t52445 = (num(i_29162) * 3.0); (t52445 + e_29210); }))}; invoke(t52443, NM(379), SITE(32922), t52444, uint32_t(1)); }); })); t52442->put(NM(144), (truthy(double(i32(e_29210) & i32(1.0))) ? TX(1224) : TX(70))); t52442->put(NM(145), Value((less(({ const Value t52446[] = {Value((24.0 + e_29210))}; call(r_29160, undefined, t52446, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t52442}; })}; invoke(t52439, NM(157), SITE(32923), t52440, uint32_t(3)); }); });
}
} }
}
}
double t_29187 = Jmod((Jmod(num(get(get(K2_29158, NM(152), SITE(32924)), NM(153), SITE(32925))), 24.0) + 24.0), 24.0); double on13_29188 = ({ Value t52451 = ({ const Value t52447[] = {Value(t_29187), Value(16.5), Value(17.5)}; call(G.ease_263, undefined, t52447, uint32_t(3)); }); Jmax(num(t52451), (1.0 - num(({ const Value t52448[] = {Value(t_29187), Value((3.0 + (2.0 * num(({ const Value t52449[] = {Value(14.0)}; call(r_29160, undefined, t52449, uint32_t(1)); }))))), Value((3.6 + (2.0 * num(({ const Value t52450[] = {Value(14.0)}; call(r_29160, undefined, t52450, uint32_t(1)); })))))}; call(G.ease_263, undefined, t52448, uint32_t(3)); })))); }); double wink_29189 = ((less(({ const Value t52452[] = {i_29162, Value(5.0)}; call(G.hash_264, undefined, t52452, uint32_t(2)); }), Value(0.12), 0) && less(({ const Value t52453[] = {i_29162, Value(std::floor((num(get(K2_29158, NM(154), SITE(32926))) * 7.0)))}; call(G.hash_264, undefined, t52453, uint32_t(2)); }), Value(0.25), 0)) ? 0.35 : 1.0); double lit8_29190 = (on13_29188 * wink_29189);
if ((kind3_29173 == 1.0)) {
(void)({ const Value t52454[] = {K2_29158, P15_29159, name_29179, Value((mid__29172 - 0.6)), Value((top3_29169 + 1.5)), Value(1.35), sign4_29182, Value(lit8_29190)}; call(G.neonText2_2710, undefined, t52454, uint32_t(8)); });
} else {
if (vert_29181) {
{
Value n3_29211 = lengthOf(name_29179, SITE(32927)); double sh3_29212 = Jmin(1.1, ((((top3_29169 + (H6_29186 * 0.6)) - y02_29168) - 0.4) / num(n3_29211)));
{ double q2_29213 = 0.0;
for (; less(Value(q2_29213), n3_29211, 0); (q2_29213 = (q2_29213 + 1.0))) {
(void)({ const Value t52456[] = {K2_29158, P15_29159, element(name_29179, q2_29213), Value(cx_29185), Value(((top3_29169 + (H6_29186 * 0.62)) - ((q2_29213 + 1.0) * sh3_29212))), Value((sh3_29212 * 0.92)), sign4_29182, Value(lit8_29190)}; call(G.neonText2_2710, undefined, t52456, uint32_t(8)); });
} }
}
} else {
(void)({ const Value t52457[] = {K2_29158, P15_29159, name_29179, Value(cx_29185), Value(3.75), Value(1.15), sign4_29182, Value(lit8_29190)}; call(G.neonText2_2710, undefined, t52457, uint32_t(8)); });
}
}
if ((night11_29184 || (kind3_29173 == 1.0))) {
{ double e_29214 = 0.0;
for (; (e_29214 < fl_29166); (e_29214 = (e_29214 + 1.0))) {
{
double y_29215 = ((y02_29168 + (e_29214 * h4_29167)) + 2.4);
(void)({ const Value t52459[] = {K2_29158, P15_29159, ((kind3_29173 == 1.0) ? listed({listed({listed({Value(a2_29170), Value((y_29215 + 0.3))}), listed({Value((a2_29170 + w_29171)), Value((y_29215 + 0.3))})})}) : listed({listed({listed({Value((a2_29170 + 0.6)), Value((y_29215 + 0.24))}), listed({Value(((cx_29185 - (W9_29183 * 0.62)) - 0.2)), Value((y_29215 + 0.24))})}), listed({listed({Value(((cx_29185 + (W9_29183 * 0.62)) + 0.2)), Value((y_29215 + 0.24))}), listed({Value(((a2_29170 + w_29171) - 0.6)), Value((y_29215 + 0.24))})})})), (truthy(double(i32(e_29214) & i32(1.0))) ? two10_29178 : col_29177), Value(1.2), Value(lit8_29190)}; call(G.tube5_2709, undefined, t52459, uint32_t(6)); });
}
} }
}
if (night11_29184) {
{
(void)({ const Value t52460[] = {K2_29158, P15_29159, listed({listed({listed({Value((a2_29170 - 0.5)), Value(3.06)}), listed({Value(((a2_29170 + w_29171) + 0.5)), Value(3.06)})})}), two10_29178, Value(1.3), Value(lit8_29190)}; call(G.tube5_2709, undefined, t52460, uint32_t(6)); });
if (!(kind3_29173 == 1.0)) {
(void)({ const Value t52461[] = {K2_29158, P15_29159, listed({listed({listed({Value((cx_29185 - W9_29183)), Value((top3_29169 + 0.1))}), listed({Value((cx_29185 - W9_29183)), Value((top3_29169 + (H6_29186 * 0.4)))}), listed({Value((cx_29185 - (W9_29183 * 0.62))), Value((top3_29169 + (H6_29186 * 0.4)))}), listed({Value((cx_29185 - (W9_29183 * 0.62))), Value((top3_29169 + (H6_29186 * 0.75)))}), listed({Value((cx_29185 - (W9_29183 * 0.3))), Value((top3_29169 + (H6_29186 * 0.75)))}), listed({Value((cx_29185 - (W9_29183 * 0.3))), Value((top3_29169 + H6_29186))}), listed({Value((cx_29185 + (W9_29183 * 0.3))), Value((top3_29169 + H6_29186))}), listed({Value((cx_29185 + (W9_29183 * 0.3))), Value((top3_29169 + (H6_29186 * 0.75)))}), listed({Value((cx_29185 + (W9_29183 * 0.62))), Value((top3_29169 + (H6_29186 * 0.75)))}), listed({Value((cx_29185 + (W9_29183 * 0.62))), Value((top3_29169 + (H6_29186 * 0.4)))}), listed({Value((cx_29185 + W9_29183)), Value((top3_29169 + (H6_29186 * 0.4)))}), listed({Value((cx_29185 + W9_29183)), Value((top3_29169 + 0.1))})})}), col_29177, Value(1.3), Value(lit8_29190)}; call(G.tube5_2709, undefined, t52461, uint32_t(6)); });
}
(void)({ const Value t52462[] = {K2_29158, ({ const Value t52463 = P15_29159; ({ const Value t52464[] = {Value(cx_29185)}; invoke(t52463, NM(114), SITE(32928), t52464, uint32_t(1)); }); }), ({ const Value t52465 = P15_29159; ({ const Value t52466[] = {Value((top3_29169 - 2.0))}; invoke(t52465, NM(271), SITE(32929), t52466, uint32_t(1)); }); }), Value((9.0 * num(get(P15_29159, NM(265), SITE(32930))))), col_29177, Value(((0.24 * num(get(L5_29165, NM(224), SITE(32931)))) * lit8_29190))}; call(G.glow3_2708, undefined, t52462, uint32_t(6)); });
}
}
(void)({ double t52470 = (9.0 + (4.0 * num(({ const Value t52467[] = {Value(16.0)}; call(r_29160, undefined, t52467, uint32_t(1)); })))); double t52471 = ((num(i_29162) * 7.0) + 1.0); Value t52472 = ({ const Value t52468[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_29161, undefined, t52468, uint32_t(1)); }); f3226(K2_29158, P15_29159, Value((-0.4)), Value(t52470), Value(t52471), t52472, (less(({ const Value t52469[] = {Value(17.0)}; call(r_29160, undefined, t52469, uint32_t(1)); }), Value(0.6), 0) ? TX(2186) : TX(2187))); });
return undefined;
}
Value w3247(const Call& c) { (void)c;  return Value(f3247(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 91983
Value w3251(const Call& c) { (void)c;   const double a2_29170 = num(c.fn->held_()[0]); const double w_29171 = num(c.fn->held_()[1]);  Value __29206 = c[0]; Value e_29207 = c[1]; 
return listed({listed({Value((a2_29170 + ((num(e_29207) * w_29171) / 4.0))), Value(0.5)}), listed({Value((a2_29170 + ((num(e_29207) * w_29171) / 4.0))), Value(3.1)})});
}
// function 92040
Value w3259(const Call& c) { (void)c;   const Value G21_29221 = c.fn->held_()[0];  Value __29249 = c[0]; Value e_29250 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_29250) * (num(G21_29221) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_29250) * (num(G21_29221) - 0.2)) / 24.0))), Value(0.95)})});
}
// since2 95803
double f3325(Value o_29903, Value W9_29854, Value now4_29855) { 
return (truthy(({ const Value t54350 = W9_29854; ({ const Value t54351[] = {o_29903}; invoke(t54350, NM(58), SITE(33959), t54351, uint32_t(1)); }); })) ? (num(now4_29855) - num(({ const Value t54348 = W9_29854; ({ const Value t54349[] = {o_29903}; invoke(t54348, NM(197), SITE(33958), t54349, uint32_t(1)); }); }))) : 0.0);
}
// person3 97705
Value f3384(Value K2_30353, Value X_30354, Value z_30355, Value o_30356, double up__30357) { Globals& G = *now_; if (missing(up__30357)) up__30357 = 0.0; 
if (truthy(get(K2_30353, NM(1701), SITE(34520)))) {
return undefined;
}
Value x_30358 = ({ const Value t55168 = K2_30353; ({ const Value t55169[] = {X_30354, z_30355}; invoke(t55168, NM(323), SITE(34521), t55169, uint32_t(2)); }); });
if ((less(x_30358, Value((num(get(get(K2_30353, NM(113), SITE(34522)), NM(7), SITE(34523))) - 20.0)), 0) || less(x_30358, add(get(K2_30353, NM(327), SITE(34524)), Value(20.0)), 1))) {
return undefined;
}
double m3_30359 = ({ Value t55170 = get(K2_30353, NM(202), SITE(34525)); (num(t55170) / num(add(z_30355, get(K2_30353, NM(314), SITE(34526))))); }); Value y_30360 = ({ const Value t55171 = K2_30353; ({ const Value t55172[] = {add(({ const Value t55173 = get(K2_30353, NM(150), SITE(34527)); ({ const Value t55174[] = {X_30354}; invoke(t55173, NM(42), SITE(34528), t55174, uint32_t(1)); }); }), Value(up__30357)), z_30355}; invoke(t55171, NM(324), SITE(34529), t55172, uint32_t(2)); }); }); Value n3_30361 = ({ const Value t55175 = get(o_30356, NM(651), SITE(34530)); !t55175.none() ? t55175 : Value((0.74 * num(get(get(K2_30353, NM(192), SITE(34531)), NM(224), SITE(34532))))); }); Value t_30362 = Value(function(w3385, "t", 1, {K2_30353, n3_30361}, 2));
if ((less(get(get(K2_30353, NM(192), SITE(34533)), NM(292), SITE(34534)), Value(0.05), 1) && !truthy(up__30357))) {
{
(void)({ Value t55179 = get(K2_30353, NM(160), SITE(34538)); ({ const Value t55178 = ({ const Value t55176 = K2_30353; ({ const Value t55177[] = {G.BLACK17_3211, Value((0.34 * num(get(get(K2_30353, NM(192), SITE(34535)), NM(292), SITE(34536)))))}; invoke(t55176, NM(263), SITE(34537), t55177, uint32_t(2)); }); }); set(t55179, NM(27), t55178, SITE(34539)); t55178; }); });
(void)({ const Value t55180 = get(K2_30353, NM(160), SITE(34540)); invoke(t55180, NM(180), SITE(34541), nullptr, uint32_t(0)); });
(void)({ const Value t55181 = get(K2_30353, NM(160), SITE(34542)); ({ const Value t55182[] = {x_30358, y_30360, Value((0.4 * m3_30359)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU49_3209)}; invoke(t55181, NM(181), SITE(34543), t55182, uint32_t(7)); }); });
(void)({ const Value t55183 = get(K2_30353, NM(160), SITE(34544)); invoke(t55183, NM(182), SITE(34545), nullptr, uint32_t(0)); });
}
}
(void)({ Value t55193 = get(K2_30353, NM(160), SITE(34546)); f815(t55193, x_30358, y_30360, Value(m3_30359), ({ Obj* t55184 = object(5); copyInto(t55184, o_30356); t55184->put(NM(318), t_30362); t55184->put(NM(49), ({ const Value t55185 = K2_30353; ({ const Value t55186[] = {({ const Value t55187 = K2_30353; ({ const Value t55188[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K2_30353, NM(192), SITE(34547)), NM(224), SITE(34548))}; invoke(t55187, NM(264), SITE(34549), t55188, uint32_t(3)); }); }), Value(0.62)}; invoke(t55185, NM(263), SITE(34550), t55186, uint32_t(2)); }); })); t55184->put(NM(154), ({ Value t55190 = get(K2_30353, NM(154), SITE(34551)); add(t55190, ({ const Value t55189 = get(o_30356, NM(50), SITE(34552)); truthy(t55189) ? t55189 : Value(0.0); })); })); t55184->put(NM(153), ({ Value t55192 = get(K2_30353, NM(154), SITE(34553)); add(t55192, ({ const Value t55191 = get(o_30356, NM(50), SITE(34554)); truthy(t55191) ? t55191 : Value(0.0); })); })); Value{t55184}; })); });
return undefined;
}
// pussy 97729
Value f3389(Value K2_30379, Value x_30380, double y_30381, double m3_30382, Value id_30383) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_1405, NM(1708), SITE(34586)))) {
(void)({ Value t55233 = get(K2_30379, NM(160), SITE(34587)); f1029(t55233, TX(1270), x_30380, Value(y_30381), Value(m3_30382), made(SHAPE(545), {Value((truthy(Jmod(num(id_30383), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t55229 = K2_30379; ({ const Value t55230[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t55229, NM(263), SITE(34588), t55230, uint32_t(2)); }); }), add(Value((num(get(K2_30379, NM(154), SITE(34589))) * 2.0)), id_30383), get(K2_30379, NM(154), SITE(34590)), ({ Value t55231 = listed({TX(2255), TX(2256), TX(1391), TX(2257)}); element(t55231, Jmod(num(id_30383), 4.0)); }), ({ Value t55232 = listed({TX(2258), TX(2259), TX(2260), TX(2261)}); element(t55232, Jmod(num(id_30383), 4.0)); })})); });
}
return undefined;
}
// rails 98100
Value f3441(Value K2_30611, Value Q6_30612, double z_30613, Value U2_30614) { 
if (truthy(get(K2_30611, NM(1701), SITE(34897)))) {
{
(void)({ const Value t55775 = K2_30611; ({ const Value t55776[] = {TX(2135), made(SHAPE(547), {Value(z_30613)})}; invoke(t55775, NM(1701), SITE(34898), t55776, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_30613), Value(function(w3442, "", 0, {K2_30611, Value(z_30613), Q6_30612, U2_30614}, 2))})});
}
// hi 101198
Value f3640(double X_32091, Value Y_32065, Value N9_32061, Value dx_32063, Value i0_32060) { Globals& G = *now_; 
Value j_32092 = f3639(X_32091, dx_32063, i0_32060, N9_32061); double a2_32093 = double(i32(num(j_32092)) | i32(0.0));
return ({ const Value t59329[] = {element(Y_32065, a2_32093), element(Y_32065, Jmin((num(N9_32061) - 1.0), (a2_32093 + 1.0))), Value((num(j_32092) - a2_32093))}; call(G.mix3_261, undefined, t59329, uint32_t(3)); });
}
// function 103295
Value w3728(const Call& c) { (void)c;     Value q2_32795 = c[0]; 
return Value((equal(get(q2_32795, NM(57), SITE(37821)), TX(204)) && less(get(q2_32795, NM(139), SITE(37822)), Value(90.0), 0)));
}
// function 104084
Value w3810(const Call& c) { (void)c;     Value e_33359 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_33359) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_33359) * 0.7))), Value(1.6)})});
}
// function 104093
Value w3815(const Call& c) { (void)c;   const double d_33368 = num(c.fn->held_()[0]); const double H6_33313 = num(c.fn->held_()[1]); const Value a0_33336 = c.fn->held_()[2]; const Value b0_33337 = c.fn->held_()[3];  Value X_33369 = c[0]; 
return Value((f3806(X_33369, H6_33313, a0_33336, b0_33337) + d_33368));
}
// templehall 105087
Value f3896(Value K2_33968, Value i_33969, Value T6_33970) { Globals& G = *now_; 
Value P15_33971 = ({ const Value t63694[] = {K2_33968, T6_33970}; call(G.at9_3543, undefined, t63694, uint32_t(2)); }); Value s2_33972 = get(i_33969, NM(137), SITE(39307)); double w_33973 = (20.0 + (8.0 * num(({ const Value t63695 = T6_33970; ({ const Value t63696[] = {Value(1.0)}; invoke(t63695, NM(158), SITE(39308), t63696, uint32_t(1)); }); }))));
(void)({ const Value t63697[] = {K2_33968, P15_33971, listed({listed({Value(((-w_33973) * 0.82)), Value(11.0), TX(2378)}), listed({Value((w_33973 * 0.8)), Value(10.0), TX(2425)}), listed({Value((w_33973 * 1.02)), Value(8.0), TX(2386)})}), s2_33972}; call(G.trees_3548, undefined, t63697, uint32_t(4)); });
(void)f3856(K2_33968, P15_33971, 0.0, w_33973, made(SHAPE(628), {s2_33972, Value(less(({ const Value t63698 = T6_33970; ({ const Value t63699[] = {Value(2.0)}; invoke(t63698, NM(158), SITE(39309), t63699, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t63701 = listed({TX(2445), TX(2446), TX(2447), TX(2448)}); element(t63701, ({ const Value t63700[] = {s2_33972, Value(4.0)}; call(G.mod2_3490, undefined, t63700, uint32_t(2)); })); })}));
for (Walk t63702(listed({Value(((-w_33973) * 0.56)), Value((w_33973 * 0.56))})); t63702.next();) { Value a2_33975 = t63702.now();
(void)({ const Value t63703[] = {K2_33968, P15_33971, a2_33975, Value(2.4)}; call(G.lantern_3537, undefined, t63703, uint32_t(4)); });
}
(void)f3897(K2_33968, P15_33971, ((-w_33973) * 0.98), s2_33972);
Value t_33974 = ({ const Value t63704[] = {K2_33968}; call(G.hourOf_3425, undefined, t63704, uint32_t(1)); });
if ((less(t_33974, Value(6.0), 1) && less(t_33974, Value(18.0), 0))) {
(void)({ const Value t63705[] = {K2_33968, add(get(i_33969, NM(78), SITE(39310)), Value(3.0)), Value((num(get(i_33969, NM(139), SITE(39311))) - 0.4)), Value(3.0), s2_33972, Value((w_33973 * 0.6))}; call(G.crowd3_3545, undefined, t63705, uint32_t(6)); });
}
return undefined;
}
Value w3896(const Call& c) { (void)c;  return Value(f3896(c[0], c[1], c[2])); }
// r 105456
Value f3924(double n3_34256, double s2_34248) { Globals& G = *now_; 
return ({ const Value t64619[] = {Value(s2_34248), Value(n3_34256), Value(83.0)}; call(G.hash_264, undefined, t64619, uint32_t(3)); });
}
// function 109706
Value w3979(const Call& c) { (void)c;   const Value kind3_34668 = c.fn->held_()[0];  Value q2_34684 = c[0]; 
return ({ const Value t65483 = element(q2_34684, kind3_34668); truthy(t65483) ? t65483 : Value(0.0); });
}
// build3 110175
Value f4050(Value sc_35329, Value L5_35330, Value P15_35331, Value at__35332, Value out10_35333, Value step5_35334) { Globals& G = *now_; 
Value w_35335 = get(sc_35329, NM(4), SITE(40762)); Value S03_35336 = get(out10_35333, NM(78), SITE(40763)); Value S110_35337 = add(S03_35336, get(out10_35333, NM(59), SITE(40764))); Value C7_35338 = construct(global(NM(439), SITE(40765)), nullptr, uint32_t(0)); Value F7_35339 = Value(function(w4051, "F7", 1, {C7_35338, sc_35329, out10_35333}, 2)); Value R5_35340 = Value(function(w4052, "R5", 3, {at__35332}, 2));
for (Walk t66448(({ const Value t66449 = w_35335; ({ const Value t66450[] = {S03_35336, S110_35337, TX(65)}; invoke(t66449, NM(75), SITE(40766), t66450, uint32_t(3)); }); })); t66448.next();) { Value b_35352 = t66448.now();
{
double a0_35353 = Jmax(num(get(b_35352, NM(78), SITE(40767))), num(S03_35336)); double a1_35354 = Jmin(num(get(b_35352, NM(76), SITE(40768))), num(S110_35337));
if (((a1_35354 - a0_35353) < 0.05)) {
continue;
}
Value X_35355 = listed({Value(a0_35353)});
{ Value s2_35358 = Value((std::ceil(((a0_35353 + 0.5) / num(step5_35334))) * num(step5_35334)));
for (; less(s2_35358, Value((a1_35354 - 0.5)), 0); (void)(s2_35358 = add(s2_35358, step5_35334))) {
(void)({ const Value t66452 = X_35355; ({ const Value t66453[] = {s2_35358}; invoke(t66452, NM(2), SITE(40769), t66453, uint32_t(1)); }); });
} }
(void)({ const Value t66454 = X_35355; ({ const Value t66455[] = {Value(a1_35354)}; invoke(t66454, NM(2), SITE(40770), t66455, uint32_t(1)); }); });
double deep4_35356 = (less(get(b_35352, NM(59), SITE(40771)), Value(200.0), 1) ? 2.3 : 1.75);
{ double i_35359 = 0.0;
for (; ({ double t66457 = (i_35359 + 1.0); less(Value(t66457), lengthOf(X_35355, SITE(40772)), 0); }); (i_35359 = (i_35359 + 1.0))) {
{
Value p_35360 = f4051(element(X_35355, i_35359), C7_35338, sc_35329, out10_35333); Value q2_35361 = f4051(element(X_35355, (i_35359 + 1.0)), C7_35338, sc_35329, out10_35333);
for (Walk t66458(listed({Value((-1.0)), Value(1.0)})); t66458.next();) { Value side8_35368 = t66458.now();
{
double s__35370 = (less(side8_35368, Value(0.0), 0) ? 0.92 : 0.84);
(void)({ Value t66460 = f4055(0.02, side8_35368); Value t66461 = f4055(0.02, side8_35368); f4054(t66460, 0.0, t66461, 0.17, ({ const Value t66459[] = {G.CONCRETE2_3731, Value(0.8)}; call(G.dim3_3735, undefined, t66459, uint32_t(2)); }), R5_35340, p_35360, q2_35361, at__35332, L5_35330); });
(void)({ Value t66465 = f4055(0.02, side8_35368); Value t66466 = f4055(0.55, side8_35368); f4054(t66465, 0.17, t66466, 0.17, ({ const Value t66462 = sc_35329; ({ const Value t66463[] = {({ const Value t66464[] = {G.CONCRETE2_3731, Value(1.1)}; call(G.dim3_3735, undefined, t66464, uint32_t(2)); }), Value(0.9)}; invoke(t66462, NM(310), SITE(40773), t66463, uint32_t(2)); }); }), R5_35340, p_35360, q2_35361, at__35332, L5_35330); });
(void)({ Value t66468 = f4055(0.55, side8_35368); Value t66469 = f4055(0.55, side8_35368); f4054(t66468, 0.17, t66469, (-0.5), ({ const Value t66467[] = {G.CONCRETE2_3731, Value(s__35370)}; call(G.dim3_3735, undefined, t66467, uint32_t(2)); }), R5_35340, p_35360, q2_35361, at__35332, L5_35330); });
(void)({ Value t66471 = f4055(0.55, side8_35368); Value t66472 = f4055((-1.1), side8_35368); f4054(t66471, (-0.5), t66472, (-0.72), ({ const Value t66470[] = {G.CONCRETE2_3731, Value(0.42)}; call(G.dim3_3735, undefined, t66470, uint32_t(2)); }), R5_35340, p_35360, q2_35361, at__35332, L5_35330); });
(void)({ Value t66474 = f4055((-1.1), side8_35368); Value t66475 = f4055((-1.1), side8_35368); f4054(t66474, (-0.72), t66475, (-deep4_35356), ({ const Value t66473[] = {G.CONCRETE2_3731, Value((0.68 * s__35370))}; call(G.dim3_3735, undefined, t66473, uint32_t(2)); }), R5_35340, p_35360, q2_35361, at__35332, L5_35330); });

(void)f4057(0.24, 0.82, 0.94, ({ const Value t66476[] = {G.STEEL5_3732, Value(0.86)}; call(G.dim3_3735, undefined, t66476, uint32_t(2)); }), L5_35330, R5_35340, p_35360, q2_35361, side8_35368, at__35332);
(void)f4057(0.24, 0.94, 1.1, G.STEEL5_3732, L5_35330, R5_35340, p_35360, q2_35361, side8_35368, at__35332);
(void)f4057(0.24, 1.1, 1.13, listed({Value(196.0), Value(200.0), Value(202.0)}), L5_35330, R5_35340, p_35360, q2_35361, side8_35368, at__35332);
(void)f4057(0.26, 0.48, 0.56, ({ const Value t66477[] = {G.STEEL5_3732, Value(0.84)}; call(G.dim3_3735, undefined, t66477, uint32_t(2)); }), L5_35330, R5_35340, p_35360, q2_35361, side8_35368, at__35332);
}
}
(void)({ Value t66479 = f4052(p_35360, Value(((-num(get(p_35360, NM(1764), SITE(40774)))) + 1.1)), Value((-deep4_35356)), at__35332); Value t66480 = f4052(p_35360, Value((num(get(p_35360, NM(1779), SITE(40775))) - 1.1)), Value((-deep4_35356)), at__35332); Value t66481 = f4052(q2_35361, Value((num(get(q2_35361, NM(1779), SITE(40776))) - 1.1)), Value((-deep4_35356)), at__35332); Value t66482 = f4052(q2_35361, Value(((-num(get(q2_35361, NM(1764), SITE(40777)))) + 1.1)), Value((-deep4_35356)), at__35332); f4053(t66479, t66480, t66481, t66482, ({ const Value t66478[] = {G.CONCRETE2_3731, Value(0.36)}; call(G.dim3_3735, undefined, t66478, uint32_t(2)); }), L5_35330); });
}
} }
{ double s2_35378 = (std::ceil((a0_35353 / 4.0)) * 4.0);
for (; (s2_35378 < a1_35354); (void)(s2_35378 = (s2_35378 + 4.0))) {
{
Value p_35379 = f4051(Value(s2_35378), C7_35338, sc_35329, out10_35333);
for (Walk t66484(listed({Value((-1.0)), Value(1.0)})); t66484.next();) { Value side8_35380 = t66484.now();
(void)({ const Value t66485 = sc_35329; ({ const Value t66486[] = {L5_35330, p_35379, at__35332, Value((num(side8_35380) * num(add((less(side8_35380, Value(0.0), 0) ? get(p_35379, NM(1764), SITE(40778)) : get(p_35379, NM(1779), SITE(40779))), Value(0.32))))), Value(0.1), Value(0.94), Value(0.1), G.POLE_3733, Value(0.17)}; invoke(t66485, NM(1059), SITE(40780), t66486, uint32_t(9)); }); });
}
}
} }
double n3_35357 = Jmax(1.0, Jround(({ Value t66487 = get(b_35352, NM(59), SITE(40781)); (num(t66487) / G.SPAN5_3736); })));
{ double i_35381 = 1.0;
for (; (i_35381 < n3_35357); (i_35381 = (i_35381 + 1.0))) {
{
Value s2_35382 = ({ Value t66490 = get(b_35352, NM(78), SITE(40782)); add(t66490, Value((({ Value t66489 = get(b_35352, NM(59), SITE(40783)); (num(t66489) * i_35381); }) / n3_35357))); });
if ((less(s2_35382, S03_35336, 0) || less(s2_35382, S110_35337, 3))) {
continue;
}
(void)f4058(sc_35329, L5_35330, F7_35339, R5_35340, b_35352, s2_35382, deep4_35356, out10_35333);
}
} }
for (Walk t66491(listed({listed({get(b_35352, NM(78), SITE(40784)), Value(1.0)}), listed({get(b_35352, NM(76), SITE(40785)), Value((-1.0))})})); t66491.next();) { const Value t66492 = listOf(t66491.now()); Value m3_35383 = element(t66492, 0.0); Value dir_35384 = element(t66492, 1.0);
if ((((less(m3_35383, Value((num(S03_35336) - 2.1)), 3) && less(m3_35383, add(S110_35337, Value(2.1)), 0)) && less(add(m3_35383, Value((num(dir_35384) * 2.0))), S03_35336, 3)) && less(add(m3_35383, Value((num(dir_35384) * 2.0))), S110_35337, 0))) {
{
Value p_35385 = f4051(add(m3_35383, Value((num(dir_35384) * 2.0))), C7_35338, sc_35329, out10_35333); Value g_35386 = f4051(Value((num(m3_35383) - (num(dir_35384) * 0.6))), C7_35338, sc_35329, out10_35333); double l_35387 = ((-num(get(p_35385, NM(1764), SITE(40786)))) - 0.55); Value r_35388 = add(get(p_35385, NM(1779), SITE(40787)), Value(0.55)); double D10_35389 = ((-G.HEAD2_3737) - 1.0);
(void)({ Value t66494 = f4052(p_35385, Value(l_35387), Value(D10_35389), at__35332); Value t66495 = f4052(p_35385, r_35388, Value(D10_35389), at__35332); Value t66496 = f4052(p_35385, r_35388, Value((-0.5)), at__35332); Value t66497 = f4052(p_35385, Value(l_35387), Value((-0.5)), at__35332); f4053(t66494, t66495, t66496, t66497, ({ const Value t66493[] = {G.CONCRETE2_3731, Value(0.72)}; call(G.dim3_3735, undefined, t66493, uint32_t(2)); }), L5_35330); });
for (Walk t66498(listed({listed({Value(l_35387), Value(0.9)}), listed({r_35388, Value(0.8)})})); t66498.next();) { const Value t66499 = listOf(t66498.now()); Value o_35390 = element(t66499, 0.0); Value k_35391 = element(t66499, 1.0);
(void)({ Value t66501 = f4052(g_35386, o_35390, Value(D10_35389), at__35332); Value t66502 = f4052(p_35385, o_35390, Value(D10_35389), at__35332); Value t66503 = f4052(p_35385, o_35390, Value(0.17), at__35332); Value t66504 = f4052(g_35386, o_35390, Value(0.17), at__35332); f4053(t66501, t66502, t66503, t66504, ({ const Value t66500[] = {G.CONCRETE2_3731, k_35391}; call(G.dim3_3735, undefined, t66500, uint32_t(2)); }), L5_35330); });
}
}
}
}
}
}
return undefined;
}
// function 110628
Value w4135(const Call& c) { Globals& G = *now_; (void)c;   const Value o_35741 = c.fn->held_()[0]; const Value F7_35750 = c.fn->held_()[1]; const Value sc_35736 = c.fn->held_()[2];  Value e_35809 = c[0]; 
return listed({({ const Value t67332 = o_35741; ({ const Value t67333[] = {e_35809}; invoke(t67332, NM(7), SITE(41478), t67333, uint32_t(1)); }); }), Value((truthy(get(F7_35750, NM(827), SITE(41487))) ? ({ Value t67334 = get(e_35809, NM(203), SITE(41479)); (num(t67334) / num(get(F7_35750, NM(813), SITE(41480)))); }) : ({ Value t67337 = ({ Value t67336 = get(e_35809, NM(362), SITE(41481)); add(t67336, Value((5.0 * num(({ const Value t67335[] = {get(get(sc_35736, NM(4), SITE(41482)), NM(137), SITE(41483)), Value(71.0), Value((num(get(e_35809, NM(78), SITE(41484))) / 60.0)), Value((num(get(e_35809, NM(139), SITE(41485))) / 90.0))}; call(G.noise2_266, undefined, t67335, uint32_t(4)); }))))); }); (num(t67337) / num(get(F7_35750, NM(813), SITE(41486)))); })))});
}
// lookOf6 110687
Value f4162(Value sc_35872, Value cut3_35873) { Globals& G = *now_; 
Value id_35874 = get(get(get(sc_35872, NM(4), SITE(41602)), NM(79), SITE(41603)), NM(50), SITE(41604));
if (truthy(({ const Value t67411 = ({ const bool t67409 = equal(id_35874, TX(146)); !t67409 ? Value(t67409) : get(cut3_35873, NM(1356), SITE(41605)); }); !truthy(t67411) ? t67411 : Value(!truthy(({ Value t67410 = get(G.TYPE_3769, NM(1388), SITE(41606)); element(t67410, get(cut3_35873, NM(57), SITE(41607))); }))); }))) {
return get(G.LOOKS3_3768, NM(1790), SITE(41608));
}
if (({ Value t67413 = ({ const Value t67412[] = {id_35874, get(cut3_35873, NM(57), SITE(41609))}; call(G.soilOf2_1987, undefined, t67412, uint32_t(2)); }); !equal(t67413, ({ 0.0; undefined; })); })) {
return get(G.LOOKS3_3768, NM(60), SITE(41610));
}
return ({ const Value t67419 = ({ Value t67418 = G.LOOKS3_3768; element(t67418, ({ const Value t67417 = ({ Value t67415; t67415 = ({ const Value t67416 = element(G.TYPE_3769, id_35874); if (t67416.none()) goto L67414; element(t67416, get(cut3_35873, NM(57), SITE(41611))); }); L67414: t67415; }); truthy(t67417) ? t67417 : (equal(id_35874, TX(146)) ? TX(203) : element(G.BASE_3770, id_35874)); })); }); truthy(t67419) ? t67419 : get(G.LOOKS3_3768, NM(375), SITE(41612)); });
}
// face7 111062
Value f4179(Value d0_36044, Value d1_36045, Value c2_36046, double z_36047, Value S37_36007, double mid5_36015, Value p_36040, Value q2_36041, Value L5_36005, Value a2_36008, Value m3_36010, Value k_36042) { Globals& G = *now_; if (missing(z_36047)) z_36047 = 0.0; 
Value u_36049 = f4180(p_36040, S37_36007, z_36047, mid5_36015); Value w_36050 = f4180(q2_36041, S37_36007, z_36047, mid5_36015);
(void)({ const Value t67669 = L5_36005; ({ const Value t67670[] = {({ const Value t67671[] = {add(m3_36010, element(w_36050, 0.0)), element(w_36050, 1.0), add(({ const Value t67672 = S37_36007; ({ const Value t67673[] = {element(q2_36041, 1.0)}; invoke(t67672, NM(203), SITE(41787), t67673, uint32_t(1)); }); }), d0_36044)}; call(a2_36008, undefined, t67671, uint32_t(3)); }), ({ const Value t67674[] = {add(m3_36010, element(u_36049, 0.0)), element(u_36049, 1.0), add(({ const Value t67675 = S37_36007; ({ const Value t67676[] = {element(p_36040, 1.0)}; invoke(t67675, NM(203), SITE(41788), t67676, uint32_t(1)); }); }), d0_36044)}; call(a2_36008, undefined, t67674, uint32_t(3)); }), ({ const Value t67677[] = {add(m3_36010, element(u_36049, 0.0)), element(u_36049, 1.0), add(({ const Value t67678 = S37_36007; ({ const Value t67679[] = {element(p_36040, 1.0)}; invoke(t67678, NM(203), SITE(41789), t67679, uint32_t(1)); }); }), d1_36045)}; call(a2_36008, undefined, t67677, uint32_t(3)); }), ({ const Value t67680[] = {add(m3_36010, element(w_36050, 0.0)), element(w_36050, 1.0), add(({ const Value t67681 = S37_36007; ({ const Value t67682[] = {element(q2_36041, 1.0)}; invoke(t67681, NM(203), SITE(41790), t67682, uint32_t(1)); }); }), d1_36045)}; call(a2_36008, undefined, t67680, uint32_t(3)); }), ({ const Value t67683[] = {c2_36046, k_36042}; call(G.dim5_3774, undefined, t67683, uint32_t(2)); }), Value(3.0)}; invoke(t67669, NM(1437), SITE(41791), t67670, uint32_t(6)); }); });
return undefined;
}
// F7 111974
Value f4223(Value e_36421, Value C7_36394, Value sc_36386, Value m3_36390, Value dir_36391, Value out10_36388) { 
Value p_36422 = ({ const Value t68337 = C7_36394; ({ const Value t68338[] = {e_36421}; invoke(t68337, NM(197), SITE(42127), t68338, uint32_t(1)); }); });
if (!truthy(p_36422)) {
{
(void)(p_36422 = ({ const Value t68339 = sc_36386; ({ const Value t68340[] = {add(m3_36390, Value((num(dir_36391) * num(e_36421)))), out10_36388}; invoke(t68339, NM(194), SITE(42128), t68340, uint32_t(2)); }); }));
(void)({ const Value t68341 = C7_36394; ({ const Value t68342[] = {e_36421, p_36422}; invoke(t68341, NM(200), SITE(42129), t68342, uint32_t(2)); }); });
}
}
return p_36422;
}
// topAt2 114745
Value f4358(double x_37633, Value l_37607) { Globals& G = *now_; 
Value y_37634 = Value(0.0); Value s2_37635 = null;
for (Walk t70351(l_37607); t70351.next();) { Value q2_37636 = t70351.now();
{
if (((x_37633 < (num(get(q2_37636, NM(255), SITE(43343))) - 0.05)) || less(Value(x_37633), add(get(q2_37636, NM(256), SITE(43344)), Value(0.05)), 1))) {
continue;
}
Value a2_37637 = ({ const Value t70352[] = {get(q2_37636, NM(254), SITE(43345)), Value(0.0)}; call(G.span5_3954, undefined, t70352, uint32_t(2)); }); Value t_37638 = (truthy(({ const Value t70354 = ({ const Value t70353 = get(q2_37636, NM(279), SITE(43349)); !truthy(t70353) ? t70353 : Value(less(Value(x_37633), get(get(q2_37636, NM(279), SITE(43350)), NM(255), SITE(43351)), 1)); }); !truthy(t70354) ? t70354 : Value(less(Value(x_37633), get(get(q2_37636, NM(279), SITE(43352)), NM(256), SITE(43353)), 0)); })) ? get(get(q2_37636, NM(279), SITE(43346)), NM(258), SITE(43347)) : get(q2_37636, NM(258), SITE(43348)));
(void)({ a2_37637; undefined; });
if (less(t_37638, y_37634, 1)) {
{
(void)(y_37634 = t_37638);
(void)(s2_37635 = q2_37636);
}
}
}
}
return listed({y_37634, s2_37635});
}
// spot6 117993
Value f4743(double X_39893, Value z_39894, Value side8_39895, Value sc_39843, Value out10_39847) { 
Value p_39896 = ({ const Value t74241 = sc_39843; ({ const Value t74242[] = {Value(X_39893), out10_39847}; invoke(t74241, NM(194), SITE(46293), t74242, uint32_t(2)); }); }); double o_39897 = (less(side8_39895, Value(0.0), 0) ? (num(z_39894) - 30.0) : (num(add(get(p_39896, NM(1765), SITE(46294)), z_39894)) - 47.5));
return made(SHAPE(705), {p_39896, Value(o_39897), ({ const Value t74243 = sc_39843; ({ const Value t74244[] = {p_39896, side8_39895, Value(o_39897), Value(X_39893)}; invoke(t74243, NM(1228), SITE(46295), t74244, uint32_t(4)); }); }), Value(function(w4744, "e", 1, {p_39896, side8_39895, Value(o_39897), out10_39847}, 2))});
}
// split3 121126
Value f4766(Value poly2_40029, Value f3_40030) { 
Value v_40031 = ({ const Value t74315 = poly2_40029; ({ const Value t74316[] = {Value(function(w4767, "", 1, {f3_40030}, 2))}; invoke(t74315, NM(16), SITE(46330), t74316, uint32_t(1)); }); });
if (truthy(({ const Value t74317 = v_40031; ({ const Value t74318[] = {Value(function(w4768, "", 1, {}, 2))}; invoke(t74317, NM(331), SITE(46331), t74318, uint32_t(1)); }); }))) {
return listed({null, poly2_40029});
}
if (truthy(({ const Value t74319 = v_40031; ({ const Value t74320[] = {Value(function(w4769, "", 1, {}, 2))}; invoke(t74319, NM(331), SITE(46332), t74320, uint32_t(1)); }); }))) {
return listed({poly2_40029, null});
}
Value a2_40032 = Value(array()); Value b_40033 = Value(array());
(void)({ const Value t74321 = poly2_40029; ({ const Value t74322[] = {Value(function(w4770, "", 2, {poly2_40029, v_40031, a2_40032, b_40033}, 2))}; invoke(t74321, NM(21), SITE(46333), t74322, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_40032, SITE(46334)), Value(2.0), 1) ? a2_40032 : null), (less(lengthOf(b_40033, SITE(46335)), Value(2.0), 1) ? b_40033 : null)});
}
// bare6 121597
Value f4852(Value z_40501, Value Ol_40412, Value len3_40404) { Globals& G = *now_; 
return element(({ const Value t75817 = Ol_40412; ({ const Value t75818[] = {({ const Value t75819[] = {z_40501, Value(1.0), Value((num(len3_40404) - 1.0))}; call(G.clamp4_260, undefined, t75819, uint32_t(3)); })}; invoke(t75817, NM(54), SITE(47233), t75818, uint32_t(1)); }); }), 0.0);
}
// e 122199
double f4977(double v_41267) { 
return (Jsign(v_41267) * Jpow(std::fabs(v_41267), 0.62));
}
// sheet 122257
Value w4998(const Call& c) { Globals& G = *now_; (void)c;   const Value F7_41361 = c.fn->held_()[0];  Value l_41365 = c[0]; Value k_41366 = c[1]; Value n3_41367 = c[2]; 
Value g_41368 = ({ const Value t76406[] = {n3_41367}; call(G.norm2_4188, undefined, t76406, uint32_t(1)); }); Value m3_41369 = ({ const Value t76407 = g_41368; ({ const Value t76408[] = {Value(function(w4999, "", 1, {}, 2))}; invoke(t76407, NM(16), SITE(47488), t76408, uint32_t(1)); }); }); Value l2_41370 = ({ const Value t76409 = l_41365; ({ const Value t76410[] = {Value(function(w5000, "", 1, {g_41368}, 2))}; invoke(t76409, NM(16), SITE(47489), t76410, uint32_t(1)); }); });
for (Walk t76411(f4996(l_41365)); t76411.next();) { const Value t76412 = listOf(t76411.now()); Value a2_41375 = element(t76412, 0.0); Value b_41376 = element(t76412, 1.0); Value e_41377 = element(t76412, 2.0);
(void)({ const Value t76413[] = {a2_41375, b_41376, e_41377, g_41368, g_41368, g_41368, k_41366}; call(F7_41361, undefined, t76413, uint32_t(7)); });
}
for (Walk t76414(f4996(l2_41370)); t76414.next();) { const Value t76415 = listOf(t76414.now()); Value a2_41378 = element(t76415, 0.0); Value b_41379 = element(t76415, 1.0); Value e_41380 = element(t76415, 2.0);
(void)({ const Value t76416[] = {a2_41378, b_41379, e_41380, m3_41369, m3_41369, m3_41369, k_41366}; call(F7_41361, undefined, t76416, uint32_t(7)); });
}
return undefined;
}
// sit2 122290
Value f5010(double x02_41408, double y02_41409, double dir_41410, Value kind3_41411, Value V5_40445, Value len3_40404, Value E2_40389) { 
{ double s2_41412 = 0.0;
for (; (s2_41412 < 26.0); (s2_41412 = (s2_41412 + 1.0))) {
for (Walk t76442(listed({Value(0.0), Value(0.02), Value((-0.02))})); t76442.next();) { Value dy_41413 = t76442.now();
{
double x_41414 = Jmax(0.0, (std::fabs(x02_41408) - (s2_41412 * 0.015))); double y_41415 = (y02_41409 + (num(dy_41413) * ((s2_41412 > 3.0) ? 2.0 : 1.0)));
Value z_41416 = null;
{ double i_41417 = 0.0;
for (; ({ double t76444 = i_41417; less(Value(t76444), lengthOf(V5_40445, SITE(47497)), 0); }); (void)(i_41417 = (i_41417 + 30.0))) {
{
Value ax2_41418 = element(V5_40445, i_41417); Value ay2_41419 = element(V5_40445, (i_41417 + 1.0)); Value bx4_41420 = element(V5_40445, (i_41417 + 10.0)); Value by3_41421 = element(V5_40445, (i_41417 + 11.0)); Value cx_41422 = element(V5_40445, (i_41417 + 20.0)); Value cy_41423 = element(V5_40445, (i_41417 + 21.0));
if (((((Jmax(Jmax(num(ax2_41418), num(bx4_41420)), num(cx_41422)) < x_41414) || (Jmin(Jmin(num(ax2_41418), num(bx4_41420)), num(cx_41422)) > x_41414)) || (Jmax(Jmax(num(ay2_41419), num(by3_41421)), num(cy_41423)) < y_41415)) || (Jmin(Jmin(num(ay2_41419), num(by3_41421)), num(cy_41423)) > y_41415))) {
continue;
}
double D10_41424 = ({ double t76447 = ({ double t76445 = (num(by3_41421) - num(cy_41423)); (t76445 * (num(ax2_41418) - num(cx_41422))); }); (t76447 + ({ double t76446 = (num(cx_41422) - num(bx4_41420)); (t76446 * (num(ay2_41419) - num(cy_41423))); })); });
if ((std::fabs(D10_41424) < 1e-7)) {
continue;
}
double u_41425 = (({ double t76450 = ({ double t76448 = (num(by3_41421) - num(cy_41423)); (t76448 * (x_41414 - num(cx_41422))); }); (t76450 + ({ double t76449 = (num(cx_41422) - num(bx4_41420)); (t76449 * (y_41415 - num(cy_41423))); })); }) / D10_41424); double v_41426 = (({ double t76453 = ({ double t76451 = (num(cy_41423) - num(ay2_41419)); (t76451 * (x_41414 - num(cx_41422))); }); (t76453 + ({ double t76452 = (num(ax2_41418) - num(cx_41422)); (t76452 * (y_41415 - num(cy_41423))); })); }) / D10_41424);
if ((((u_41425 < 0.0) || (v_41426 < 0.0)) || ((u_41425 + v_41426) > 1.0))) {
continue;
}
double Z6_41427 = ({ double t76455 = ({ double t76454 = (u_41425 * num(element(V5_40445, (i_41417 + 2.0)))); (t76454 + (v_41426 * num(element(V5_40445, (i_41417 + 12.0))))); }); (t76455 + (((1.0 - u_41425) - v_41426) * num(element(V5_40445, (i_41417 + 22.0))))); });
if ((equal(z_41416, null) || (((Z6_41427 - num(z_41416)) * dir_41410) > 0.0))) {
(void)(z_41416 = Value(Z6_41427));
}
}
} }
if ((!equal(z_41416, null) && ({ double t76456 = (num(z_41416) * dir_41410); (t76456 > (equal(kind3_41411, TX(377)) ? ((-num(len3_40404)) / 200.0) : ((num(len3_40404) / 200.0) - 1.2))); }))) {
return listed({Value(x_41414), Value(y_41415), z_41416});
}
if (truthy(({ const bool t76458 = (!truthy(s2_41412) && equal(dy_41413, Value(0.0))); !t76458 ? Value(t76458) : ({ const Value t76457 = get(E2_40389, NM(582), SITE(47498)); truthy(t76457) ? t76457 : get(E2_40389, NM(1903), SITE(47499)); }); }))) {
return listed({Value(x_41414), Value(y_41415), Value(((dir_41410 * num(len3_40404)) / 200.0))});
}
}
}
} }
return listed({Value(std::fabs(x02_41408)), Value(y02_41409), Value(((dir_41410 * num(len3_40404)) / 200.0))});
}
// front 123524
Value w5049(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_41560 = c.fn->held_()[0]; const Value low9_41564 = c.fn->held_()[1]; const Value s2_41561 = c.fn->held_()[2];  Value P15_41568 = c[0]; 
for (Walk t76845(({ const Value t76846 = get(q2_41560, NM(1930), SITE(47698)); truthy(t76846) ? t76846 : get(q2_41560, NM(153), SITE(47699)); })); t76845.next();) { Value t_41569 = t76845.now();
(void)({ const Value t76847 = P15_41568; ({ Arr* t76848 = array(1); spread(t76848, t_41569); const Value t76848r = invoke(t76847, NM(754), SITE(47700), t76848->a, uint32_t(t76848->n)); keep(t76848); t76848r; }); });
}
if (truthy(element(({ const Value t76849 = get(q2_41560, NM(1930), SITE(47701)); truthy(t76849) ? t76849 : get(q2_41560, NM(153), SITE(47702)); }), 0.0))) {
(void)({ const Value t76850[] = {P15_41568, Value(({ Value t76853 = element(element(({ const Value t76851 = get(q2_41560, NM(1930), SITE(47703)); truthy(t76851) ? t76851 : get(q2_41560, NM(153), SITE(47704)); }), 0.0), 0.0); (num(t76853) - (num(element(element(({ const Value t76852 = get(q2_41560, NM(1930), SITE(47705)); truthy(t76852) ? t76852 : get(q2_41560, NM(153), SITE(47706)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t76854 = get(q2_41560, NM(466), SITE(47707)); !t76854.none() ? t76854 : Value((num(low9_41564) - 8.0)); }), ({ const Value t76855 = get(q2_41560, NM(1048), SITE(47708)); !t76855.none() ? t76855 : Value(12.0); })}; call(G.below4_4237, undefined, t76850, uint32_t(4)); });
}
(void)({ Value t76857; t76857 = ({ const Value t76858 = q2_41560; const Value t76859 = get(t76858, NM(495), SITE(47709)); if (t76859.none()) goto L76856; ({ const Value t76860[] = {P15_41568, Value(0.0)}; call(t76859, t76858, t76860, uint32_t(2)); }); }); L76856: t76857; });
(void)({ const Value t76861 = P15_41568; ({ const Value t76862[] = {({ const Value t76863[] = {s2_41561}; call(G.shell2_4228, undefined, t76863, uint32_t(1)); }), get(q2_41560, NM(194), SITE(47710))}; invoke(t76861, NM(202), SITE(47711), t76862, uint32_t(2)); }); });
(void)({ const Value t76864[] = {P15_41568, ({ const Value t76865[] = {s2_41561}; call(G.shell2_4228, undefined, t76865, uint32_t(1)); }), Value(function(w5050, "", 0, {q2_41560, P15_41568}, 2))}; call(G.inside9_4230, undefined, t76864, uint32_t(3)); });
(void)f5020(P15_41568, s2_41561, ({ const Value t76866 = get(q2_41560, NM(164), SITE(47712)); !t76866.none() ? t76866 : Value(0.35); }));
(void)({ const Value t76867 = q2_41560; ({ const Value t76868[] = {P15_41568}; invoke(t76867, NM(752), SITE(47713), t76868, uint32_t(1)); }); });
if (truthy(get(q2_41560, NM(1795), SITE(47714)))) {
(void)({ Arr* t76869 = array(4); t76869->push(P15_41568); spread(t76869, ({ const Value t76870 = get(q2_41560, NM(1795), SITE(47715)); ({ const Value t76871[] = {Value(0.0), Value(4.0)}; invoke(t76870, NM(232), SITE(47716), t76871, uint32_t(2)); }); })); t76869->push(Value(false)); t76869->push(element(get(q2_41560, NM(1795), SITE(47717)), 4.0)); const Value t76869r = call(G.bigear_4268, undefined, t76869->a, uint32_t(t76869->n)); keep(t76869); t76869r; });
}
if (!equal(get(q2_41560, NM(227), SITE(47718)), Value(0.0))) {
(void)({ const Value t76872 = P15_41568; ({ const Value t76873[] = {({ const Value t76874[] = {s2_41561}; call(G.shell2_4228, undefined, t76874, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.5)}; invoke(t76872, NM(204), SITE(47719), t76873, uint32_t(4)); }); });
}
(void)({ Value t76876; t76876 = ({ const Value t76877 = q2_41560; const Value t76878 = get(t76877, NM(520), SITE(47720)); if (t76878.none()) goto L76875; ({ const Value t76879[] = {P15_41568, Value(0.0)}; call(t76878, t76877, t76879, uint32_t(2)); }); }); L76875: t76876; });
return undefined;
}
// function 124966
Value w5058(const Call& c) { (void)c;     Value v_41612 = c[0]; 
return Value((num(v_41612) * 0.7));
}
// function 124966
Value w5059(const Call& c) { (void)c;     Value v_41613 = c[0]; 
return add(v_41613, Value(((255.0 - num(v_41613)) * 0.28)));
}
// function 140815
Value w5119(const Call& c) { (void)c;     Value i_41964 = c[0]; 
return Value((equal(get(i_41964, NM(57), SITE(48186)), TX(41)) || equal(get(i_41964, NM(57), SITE(48187)), TX(42))));
}
// function 150153
Value w5209(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_42776 = c.fn->held_()[0]; const Value g_42778 = c.fn->held_()[1]; const Value s2_42777 = c.fn->held_()[2]; const Value pale2_42780 = c.fn->held_()[3]; const Value x_42768 = c.fn->held_()[4]; const Value k_42770 = c.fn->held_()[5]; const Value cx_42771 = c.fn->held_()[6]; const Value cy_42772 = c.fn->held_()[7];  const Value t79555 = listOf(c[0]); Value X_42784 = element(t79555, 0.0); Value Y_42785 = element(t79555, 1.0); Value big4_42786 = element(t79555, 2.0); Value n3_42787 = c[1]; 
double N9_42788 = 11.0; double L5_42789 = (((22.0 + (46.0 * Jmin(1.0, num(h4_42776)))) * num(big4_42786)) * num(g_42778)); Value ray_42790 = Value(array());
{ double i_42791 = 0.0;
for (; (i_42791 < N9_42788); (i_42791 = (i_42791 + 1.0))) {
{
double a2_42792 = ({ double t79561 = (({ double t79560 = i_42791; (t79560 + (0.7 * num(({ const Value t79557[] = {Value(({ double t79559 = ({ double t79558 = i_42791; (t79558 + (num(n3_42787) * 31.0)); }); (t79559 + (num(element(s2_42777, 5.0)) * 9.0)); }))}; call(G.rand_4927, undefined, t79557, uint32_t(1)); })))); }) / N9_42788); (t79561 * G.TAU63_4924); }); double l_42793 = (L5_42789 * (0.45 + (0.75 * num(({ const Value t79562[] = {Value(({ double t79564 = ({ double t79563 = (i_42791 * 3.0); (t79563 + (num(n3_42787) * 17.0)); }); (t79564 + (num(element(s2_42777, 4.0)) * 9.0)); }))}; call(G.rand_4927, undefined, t79562, uint32_t(1)); }))))); Value pts3_42794 = listed({listed({X_42784, Y_42785})});
{ double q2_42795 = 1.0;
for (; (q2_42795 < 5.0); (q2_42795 = (q2_42795 + 1.0))) {
(void)({ const Value t79566 = pts3_42794; ({ const Value t79567[] = {listed({add(X_42784, Value((({ double t79570 = (std::cos((a2_42792 + ((num(({ const Value t79568[] = {add(Value(({ double t79569 = (i_42791 * 7.0); (t79569 + q2_42795); })), n3_42787)}; call(G.rand_4927, undefined, t79568, uint32_t(1)); })) - 0.5) * 0.28))) * l_42793); (t79570 * q2_42795); }) / 4.0))), add(Y_42785, Value((({ double t79573 = (std::sin((a2_42792 + ((num(({ const Value t79571[] = {add(Value(({ double t79572 = (i_42791 * 9.0); (t79572 + q2_42795); })), n3_42787)}; call(G.rand_4927, undefined, t79571, uint32_t(1)); })) - 0.5) * 0.28))) * l_42793); (t79573 * q2_42795); }) / 4.0)))})}; invoke(t79566, NM(2), SITE(49332), t79567, uint32_t(1)); }); });
} }
(void)({ const Value t79574 = ray_42790; ({ const Value t79575[] = {pts3_42794}; invoke(t79574, NM(2), SITE(49333), t79575, uint32_t(1)); }); });
}
} }
for (Walk t79576(listed({listed({Value(0.12), TX(2762), Value(0.2)}), listed({Value(0.0), glue({TX(94), pale2_42780, TX(1), add(pale2_42780, Value(6.0)), TX(1), add(pale2_42780, Value(10.0)), TX(2763)}), Value(0.13)})})); t79576.next();) { const Value t79577 = listOf(t79576.now()); Value o_42796 = element(t79577, 0.0); Value c2_42797 = element(t79577, 1.0); Value W9_42798 = element(t79577, 2.0);
{
(void)({ const Value t79578 = c2_42797; set(x_42768, NM(179), t79578, SITE(49334)); t79578; });
(void)({ const double t79579 = Jmax(0.6, (num(W9_42798) * num(k_42770))); set(x_42768, NM(183), Value(t79579), SITE(49335)); t79579; });
(void)({ const Value t79580 = x_42768; invoke(t79580, NM(180), SITE(49336), nullptr, uint32_t(0)); });
for (Walk t79581(ray_42790); t79581.next();) { Value r_42799 = t79581.now();
(void)({ const Value t79582 = r_42799; ({ const Value t79583[] = {Value(function(w5210, "", 2, {x_42768, o_42796, cx_42771, k_42770, cy_42772}, 2))}; invoke(t79582, NM(21), SITE(49337), t79583, uint32_t(1)); }); });
}
{ double q2_42803 = 1.0;
for (; (q2_42803 < 4.0); (q2_42803 = (q2_42803 + 1.0))) {
{ double i_42804 = 0.0;
for (; (i_42804 < N9_42788); (i_42804 = (i_42804 + 1.0))) {
if (less(({ const Value t79586[] = {add(Value(({ double t79587 = (i_42804 * 13.0); (t79587 + (q2_42803 * 5.0)); })), n3_42787)}; call(G.rand_4927, undefined, t79586, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_42805 = ({ Value t79588 = element(ray_42790, i_42804); element(t79588, q2_42803); }); Value b_42806 = ({ Value t79589 = element(ray_42790, Jmod((i_42804 + 1.0), N9_42788)); element(t79589, q2_42803); });
(void)({ const Value t79590 = x_42768; ({ Arr* t79591 = array(1); spread(t79591, ({ Value t79592 = add(element(a2_42805, 0.0), o_42796); f5208(t79592, Value((num(element(a2_42805, 1.0)) - num(o_42796))), cx_42771, k_42770, cy_42772); })); const Value t79591r = invoke(t79590, NM(187), SITE(49338), t79591->a, uint32_t(t79591->n)); keep(t79591); t79591r; }); });
(void)({ const Value t79593 = x_42768; ({ Arr* t79594 = array(1); spread(t79594, ({ Value t79595 = add(element(b_42806, 0.0), o_42796); f5208(t79595, Value((num(element(b_42806, 1.0)) - num(o_42796))), cx_42771, k_42770, cy_42772); })); const Value t79594r = invoke(t79593, NM(186), SITE(49339), t79594->a, uint32_t(t79594->n)); keep(t79594); t79594r; }); });
}
}
} }
} }
(void)({ const Value t79596 = x_42768; invoke(t79596, NM(184), SITE(49340), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t79597 = glue({TX(94), pale2_42780, TX(1), add(pale2_42780, Value(6.0)), TX(1), add(pale2_42780, Value(10.0)), TX(313)}); set(x_42768, NM(27), t79597, SITE(49341)); t79597; });
(void)({ const Value t79598 = x_42768; invoke(t79598, NM(180), SITE(49342), nullptr, uint32_t(0)); });
{ double i_42807 = 0.0;
for (; (i_42807 < N9_42788); (i_42807 = (i_42807 + 1.0))) {
{
Value r_42808 = element(element(ray_42790, i_42807), 1.0);
(void)({ const Value t79600 = x_42768; const Value t79601 = element(t79600, (truthy(i_42807) ? TX(116) : TX(117))); ({ Arr* t79602 = array(1); spread(t79602, ({ Value t79603 = add(X_42784, Value(((num(element(r_42808, 0.0)) - num(X_42784)) * 0.5))); f5208(t79603, add(Y_42785, Value(((num(element(r_42808, 1.0)) - num(Y_42785)) * 0.5))), cx_42771, k_42770, cy_42772); })); const Value t79602r = call(t79601, t79600, t79602->a, uint32_t(t79602->n)); keep(t79602); t79602r; }); });
}
} }
(void)({ const Value t79604 = x_42768; invoke(t79604, NM(182), SITE(49343), nullptr, uint32_t(0)); });
return undefined;
}
// function 151323
Value w5232(const Call& c) { (void)c;   const Value l_42877 = c.fn->held_()[0];  Value head6_42893 = c[0]; 
return made(SHAPE(764), {head6_42893, ({ const Value t79801 = ({ const Value t79799 = l_42877; ({ const Value t79800[] = {Value(function(w5233, "", 1, {head6_42893}, 2))}; invoke(t79799, NM(53), SITE(49515), t79800, uint32_t(1)); }); }); ({ const Value t79802[] = {f5227(TX(2836))}; invoke(t79801, NM(68), SITE(49516), t79802, uint32_t(1)); }); })});
}
// function 158899
Value w5335(const Call& c) { (void)c;   const Value fx2_43435 = c.fn->held_()[0]; const Value i_43446 = c.fn->held_()[1]; const Value fy2_43436 = c.fn->held_()[2];  Value j_43447 = c[0]; 
return glue({TX(2959), ({ const Value t80787 = add(fx2_43435, Value((num(i_43446) * 3.0))); ({ const Value t80788[] = {Value(1.0)}; invoke(t80787, NM(195), SITE(50279), t80788, uint32_t(1)); }); }), TX(2949), ({ const Value t80790 = Value(({ double t80789 = (num(fy2_43436) - 13.0); (t80789 + (num(j_43447) * 3.5)); })); ({ const Value t80791[] = {Value(1.0)}; invoke(t80790, NM(195), SITE(50280), t80791, uint32_t(1)); }); }), TX(2960), (truthy(Jmod(num(add(i_43446, j_43447)), 2.0)) ? TX(463) : TX(2861)), TX(2961)});
}
// willing 164965
Value f5472(Value s2_44121, Box* own9_43754, Box* stamp3_43753) { Globals& G = *now_; 
Value d_44122 = get(get(s2_44121, NM(2102), SITE(51564)), NM(2105), SITE(51565)); Value c2_44123 = ({ const Value t82110 = d_44122; !truthy(t82110) ? t82110 : ({ const Value t82109[] = {s2_44121, get(d_44122, NM(50), SITE(51566))}; call(own9_43754->v, undefined, t82109, uint32_t(2)); }); });
return ({ const Value t82121 = ({ const Value t82116 = ({ const Value t82115 = ({ const Value t82114 = ({ const bool t82111 = !!truthy(c2_44123); !t82111 ? Value(t82111) : f5417(s2_44121, c2_44123, stamp3_43753); }); !truthy(t82114) ? t82114 : Value(({ Value t82113 = get(c2_44123, NM(141), SITE(51567)); equal(t82113, get(({ Value t82112 = G.DOOMED_127; element(t82112, get(d_44122, NM(164), SITE(51568))); }), NM(6), SITE(51569))); })); }); !truthy(t82115) ? t82115 : Value(!truthy(get(c2_44123, NM(87), SITE(51570)))); }); !truthy(t82116) ? t82116 : Value(!truthy(get(c2_44123, NM(2133), SITE(51571)))); }); !truthy(t82121) ? t82121 : Value(({ Value t82120 = ({ Value t82118; t82118 = ({ const Value t82119 = get(s2_44121, NM(2134), SITE(51572)); if (t82119.none()) goto L82117; get(t82119, NM(132), SITE(51573)); }); L82117: t82118; }); !equal(t82120, get(c2_44123, NM(50), SITE(51574))); })); });
}
// telling 166071
Value f5490(Value D10_44159) { 
Box* n3_44160 = box();
Box* ctx_44161 = box();
Box* waiting_44163 = box();
Box* CATCH_44164 = box();
Box* TELL_44165 = box();
Box* SPARE_44166 = box();
Box* FIXED_44167 = box();
Box* begin4_44169 = box();
begin4_44169->v = Value(function(w5493, "begin4", 1, {Value(reinterpret_cast<uint64_t>(CATCH_44164), 0), D10_44159, Value(reinterpret_cast<uint64_t>(SPARE_44166), 0), Value(reinterpret_cast<uint64_t>(TELL_44165), 0), Value(reinterpret_cast<uint64_t>(FIXED_44167), 0)}, 0));
Value answer3_44173 = Value(function(w5494, "answer3", 3, {Value(reinterpret_cast<uint64_t>(ctx_44161), 0), D10_44159, Value(reinterpret_cast<uint64_t>(n3_44160), 0)}, 0));
Value late3_44174 = Value(function(w5495, "late3", 1, {Value(reinterpret_cast<uint64_t>(waiting_44163), 0), Value(reinterpret_cast<uint64_t>(ctx_44161), 0), D10_44159, Value(reinterpret_cast<uint64_t>(n3_44160), 0)}, 0));
Value week2_44176 = Value(function(w5497, "week2", 1, {Value(reinterpret_cast<uint64_t>(begin4_44169), 0), Value(reinterpret_cast<uint64_t>(ctx_44161), 0), D10_44159, Value(reinterpret_cast<uint64_t>(CATCH_44164), 0), Value(reinterpret_cast<uint64_t>(SPARE_44166), 0), Value(reinterpret_cast<uint64_t>(TELL_44165), 0), Value(reinterpret_cast<uint64_t>(FIXED_44167), 0), Value(reinterpret_cast<uint64_t>(n3_44160), 0)}, 0));
Value hear2_44177 = Value(function(w5498, "hear2", 1, {Value(reinterpret_cast<uint64_t>(ctx_44161), 0), Value(reinterpret_cast<uint64_t>(n3_44160), 0), D10_44159}, 0));
Value bark2_44179 = Value(function(w5501, "bark2", 3, {Value(reinterpret_cast<uint64_t>(ctx_44161), 0), Value(reinterpret_cast<uint64_t>(n3_44160), 0), D10_44159}, 0));
Value known5_44180 = Value(function(w5507, "known5", 1, {Value(reinterpret_cast<uint64_t>(ctx_44161), 0), Value(reinterpret_cast<uint64_t>(n3_44160), 0), D10_44159}, 0));
n3_44160->v = Value(function(w5509, "n3", 1, {D10_44159}, 2));
ctx_44161->v = Value(function(w5510, "ctx", 1, {Value(reinterpret_cast<uint64_t>(n3_44160), 0), D10_44159}, 2));
Value run9_44162 = Value(function(w5514, "run9", 1, {}, 2));
waiting_44163->v = Value(function(w5515, "waiting", 1, {Value(reinterpret_cast<uint64_t>(n3_44160), 0), Value(reinterpret_cast<uint64_t>(ctx_44161), 0), D10_44159}, 2));
CATCH_44164->v = Value(14.0); TELL_44165->v = listed({TX(3203), TX(3204), TX(3205), TX(3206), TX(3207)}); SPARE_44166->v = listed({TX(3208), TX(218), TX(3209), TX(2987), TX(3210), TX(3211), TX(3212), TX(2586), TX(3213)}); FIXED_44167->v = made(SHAPE(844), {Value(5.0), Value(15.0)});
Value text2_44170 = Value(function(w5517, "text2", 2, {Value(reinterpret_cast<uint64_t>(ctx_44161), 0), run9_44162, Value(reinterpret_cast<uint64_t>(n3_44160), 0), D10_44159}, 2));
Value scene3_44171 = Value(function(w5518, "scene3", 2, {Value(reinterpret_cast<uint64_t>(ctx_44161), 0), text2_44170, Value(reinterpret_cast<uint64_t>(n3_44160), 0), D10_44159, run9_44162}, 2));
Value after_44172 = Value(function(w5520, "after", 3, {Value(reinterpret_cast<uint64_t>(ctx_44161), 0), Value(reinterpret_cast<uint64_t>(n3_44160), 0), D10_44159}, 2));
Value heard_44178 = Value(function(w5521, "heard", 1, {}, 2));
Value TRIPS_44181 = listed({listed({TX(36), TX(218)}), listed({TX(35), TX(146)}), listed({TX(62), TX(43)}), listed({TX(79), TX(34)})});
Value away3_44182 = Value(function(w5523, "away3", 2, {D10_44159, TRIPS_44181}, 2));
Value x__44183 = made(SHAPE(845), {n3_44160->v, waiting_44163->v, text2_44170, scene3_44171, after_44172, answer3_44173, late3_44174, week2_44176, begin4_44169->v, hear2_44177, heard_44178, bark2_44179, known5_44180, away3_44182, Value(function(w5524, "short", 1, {}, 2)), Value(function(w5525, "keeps", 2, {Value(reinterpret_cast<uint64_t>(n3_44160), 0), D10_44159}, 2)), Value(function(w5526, "level", 1, {Value(reinterpret_cast<uint64_t>(n3_44160), 0), D10_44159}, 2)), Value(function(w5527, "standing", 2, {Value(reinterpret_cast<uint64_t>(ctx_44161), 0), Value(reinterpret_cast<uint64_t>(n3_44160), 0), D10_44159}, 2)), ctx_44161->v});
return x__44183;
}
// bark2 166217
Value f5501(Value s2_44226, Value id_44227, Value how_44228, Value m3_44229, Box* ctx_44161, Box* n3_44160, Value D10_44159) { Globals& G = *now_; if (missing(m3_44229)) m3_44229 = Value(object()); 
Value l_44230 = ({ Value t82322; t82322 = ({ const Value t82323 = element(G.BARKS_5425, id_44227); if (t82323.none()) goto L82321; element(t82323, how_44228); }); L82321: t82322; });
if (!truthy(l_44230)) {
return TX(2);
}
Value st6_44231 = get(s2_44226, NM(2156), SITE(51785)); Value x_44232 = ({ Obj* t82324 = object(4); copyInto(t82324, f5510(s2_44226, n3_44160, D10_44159)); t82324->put(NM(2170), ({ Value t82327 = ({ const Value t82325 = get(m3_44229, NM(4), SITE(51786)); truthy(t82325) ? t82325 : Value(0.0); }); add(t82327, ({ const Value t82326 = get(m3_44229, NM(204), SITE(51787)); truthy(t82326) ? t82326 : Value(0.0); })); })); t82324->put(NM(362), ({ const Value t82328 = get(m3_44229, NM(362), SITE(51788)); truthy(t82328) ? t82328 : Value(0.0); })); t82324->put(NM(1431), ({ const Value t82329 = get(m3_44229, NM(1431), SITE(51789)); !t82329.none() ? t82329 : Value(2.0); })); Value{t82324}; }); Value q2_44233 = (truthy(st6_44231) ? ({ const Value t82331 = get(st6_44231, NM(763), SITE(51790)); const Value t82332 = add(id_44227, how_44228); Value t82330 = element(t82331, t82332); if (!truthy(t82330)) { t82330 = Value(array()); put(t82331, t82332, t82330); } t82330; }) : Value(array())); Value can5_44234 = ({ const Value t82335 = ({ const Value t82333 = l_44230; ({ const Value t82334[] = {Value(function(w5502, "", 2, {}, 2))}; invoke(t82333, NM(16), SITE(51791), t82334, uint32_t(1)); }); }); ({ const Value t82336[] = {Value(function(w5503, "", 1, {l_44230, x_44232}, 2))}; invoke(t82335, NM(53), SITE(51792), t82336, uint32_t(1)); }); });
Value free4_44235 = ({ const Value t82337 = can5_44234; ({ const Value t82338[] = {Value(function(w5504, "", 1, {q2_44233}, 2))}; invoke(t82337, NM(53), SITE(51793), t82338, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_44235, SITE(51794)))) {
{
(void)({ const Value t82339 = q2_44233; ({ const Value t82340[] = {Value(0.0), Value((num(lengthOf(q2_44233, SITE(51795))) - 1.0))}; invoke(t82339, NM(344), SITE(51796), t82340, uint32_t(2)); }); });
(void)(free4_44235 = ({ const Value t82341 = can5_44234; ({ const Value t82342[] = {Value(function(w5505, "", 1, {q2_44233}, 2))}; invoke(t82341, NM(53), SITE(51797), t82342, uint32_t(1)); }); }));
if (!truthy(lengthOf(free4_44235, SITE(51798)))) {
(void)(free4_44235 = can5_44234);
}
}
}
Value own9_44236 = ({ const Value t82343 = free4_44235; ({ const Value t82344[] = {Value(function(w5506, "", 1, {l_44230}, 2))}; invoke(t82343, NM(53), SITE(51799), t82344, uint32_t(1)); }); }); Value k_44237 = (truthy(lengthOf(own9_44236, SITE(51807))) ? element(own9_44236, 0.0) : ({ Value t82351 = free4_44235; element(t82351, std::floor(({ Value t82350 = ({ const Value t82345[] = {({ const Value t82346 = get(s2_44226, NM(137), SITE(51800)); truthy(t82346) ? t82346 : Value(1.0); }), get(x_44232, NM(1454), SITE(51801)), get(get(s2_44226, NM(2091), SITE(51802)), NM(1130), SITE(51803)), ({ Value t82349 = lengthOf(id_44227, SITE(51804)); add(t82349, ({ const Value t82347 = how_44228; ({ const Value t82348[] = {Value(0.0)}; invoke(t82347, NM(172), SITE(51805), t82348, uint32_t(1)); }); })); })}; call(G.hash_264, undefined, t82345, uint32_t(4)); }); (num(t82350) * num(lengthOf(free4_44235, SITE(51806)))); }))); }));
(void)({ const Value t82352 = q2_44233; ({ const Value t82353[] = {k_44237}; invoke(t82352, NM(2), SITE(51808), t82353, uint32_t(1)); }); });
return element(element(l_44230, k_44237), 0.0);
}
Value w5501(const Call& c) { (void)c; Box* ctx_44161 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_44160 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_44159 = c.fn->held_()[2]; return Value(f5501(c[0], c[1], c[2], c[3], ctx_44161, n3_44160, D10_44159)); }
// function 166492
Value w5569(const Call& c) { (void)c;   const Value ref_44458 = c.fn->held_()[0];  Value c3_44470 = c[0]; 
return Value(({ Value t82865 = get(c3_44470, NM(50), SITE(52321)); equal(t82865, Value(num(ref_44458))); }));
}
// on13 166940
Value f5597(Value k_44572, Value mine6_44563, Value car3_44560, Value out10_44567) { 
if (truthy(({ const Value t83189 = mine6_44563; !truthy(t83189) ? t83189 : Value(!truthy(element(get(car3_44560, NM(2001), SITE(52615)), k_44572))); }))) {
(void)({ const Value t83190 = out10_44567; ({ const Value t83191[] = {k_44572}; invoke(t83190, NM(2), SITE(52616), t83191, uint32_t(1)); }); });
}
return undefined;
}
// function 166986
Value w5604(const Call& c) { (void)c;     Value l_44608 = c[0]; 
return get(l_44608, NM(146), SITE(52677));
}
// function 167115
Value w5621(const Call& c) { (void)c;   const Value id2_44654 = c.fn->held_()[0];  Value g_44655 = c[0]; 
return Value(equal(get(g_44655, NM(1866), SITE(52791)), id2_44654));
}
// settleIn 168806
Value f5733(Value s2_45032, Value res_45033) { Globals& G = *now_; 
Value e_45034 = get(s2_45032, NM(2200), SITE(54128));
(void)({ const Value t84803[] = {({ const Value t84804 = e_45034; !truthy(t84804) ? t84804 : Value(equal(get(e_45034, NM(1865), SITE(54129)), TX(868))); }), TX(3619)}; call(G.need2_5639, undefined, t84803, uint32_t(2)); });
(void)({ const Value t84805 = Value(array()); set(s2_45032, NM(2199), t84805, SITE(54130)); t84805; });
(void)({ const Value t84806 = null; set(e_45034, NM(2154), t84806, SITE(54131)); t84806; });
Value car3_45035 = ({ const Value t84807[] = {s2_45032}; call(G.carOf2_5663, undefined, t84807, uint32_t(1)); }); Value start3_45036 = f5722(s2_45032, car3_45035); Value notes_45037 = ({ const Value t84808 = Value(array()); set(e_45034, NM(1839), t84808, SITE(54132)); t84808; }); Value me_45038 = made(SHAPE(885), {Value(({ const double t84809 = num(get(res_45033, NM(1578), SITE(54133))); truthy(t84809) ? t84809 : 0.0; })), (looseEqual(get(res_45033, NM(2252), SITE(54135)), null) ? null : Value(num(get(res_45033, NM(2252), SITE(54134))))), get(e_45034, NM(2254), SITE(54136))});
(void)({ const double t84810 = 0.0; set(e_45034, NM(1250), Value(t84810), SITE(54137)); t84810; });
(void)({ const Value t84811 = get(e_45034, NM(2091), SITE(54138)); ({ const Value t84812[] = {({ Obj* t84813 = object(3); copyInto(t84813, me_45038); t84813->put(NM(1990), ({ const Value t84814 = get(res_45033, NM(1990), SITE(54139)); !t84814.none() ? t84814 : null; })); t84813->put(NM(1183), get(e_45034, NM(1183), SITE(54140))); Value{t84813}; })}; invoke(t84811, NM(2), SITE(54141), t84812, uint32_t(1)); }); });
({ const Value t84815 = get(s2_45032, NM(2091), SITE(54142)); const Value t84817 = get(t84815, NM(636), SITE(54143)); const double t84818 = (num(t84817) + 1.0); set(t84815, NM(636), Value(t84818), SITE(54144)); t84818; });
({ const Value t84819 = car3_45035; const Value t84821 = get(t84819, NM(636), SITE(54145)); const double t84822 = (num(t84821) + 1.0); set(t84819, NM(636), Value(t84822), SITE(54146)); t84822; });
(void)({ const Value t84823[] = {car3_45035, Value(0.005)}; call(G.learn_5585, undefined, t84823, uint32_t(2)); });
if (truthy(get(car3_45035, NM(2108), SITE(54147)))) {
({ const Value t84824 = car3_45035; const Value t84826 = get(t84824, NM(2108), SITE(54148)); const double t84827 = (num(t84826) + 1.0); set(t84824, NM(2108), Value(t84827), SITE(54149)); t84827; });
}
bool race_45039 = equal(get(e_45034, NM(1183), SITE(54150)), TX(3318));
if (race_45039) {
(void)({ const bool t84828 = (!equal(get(e_45034, NM(2096), SITE(54151)), Value(false)) && equal(get(res_45033, NM(113), SITE(54152)), Value(2.0))); set(e_45034, NM(2096), Value(t84828), SITE(54153)); t84828; });
}
Value hurt_45040 = f5734(s2_45032, e_45034, car3_45035, res_45033, start3_45036, notes_45037);
if (!looseEqual(get(me_45038, NM(2252), SITE(54154)), null)) {
{
(void)({ const Value t84829 = get(car3_45035, NM(2091), SITE(54155)); ({ const Value t84830[] = {({ Obj* t84831 = object(7); t84831->put(NM(248), get(e_45034, NM(1431), SITE(54156))); t84831->put(NM(2252), ({ const Value t84832[] = {get(me_45038, NM(2252), SITE(54157))}; call(G.r3_5450, undefined, t84832, uint32_t(1)); })); t84831->put(NM(1578), ({ const Value t84833[] = {get(me_45038, NM(1578), SITE(54158))}; call(G.r3_5450, undefined, t84833, uint32_t(1)); })); t84831->put(NM(4), ({ const Value t84834[] = {s2_45032}; call(G.stamp2_5566, undefined, t84834, uint32_t(1)); })); t84831->put(NM(146), Value((truthy(get(hurt_45040, NM(1077), SITE(54159))) ? 1.0 : 0.0))); t84831->put(NM(78), get(start3_45036, NM(214), SITE(54160))); copyInto(t84831, (truthy(({ const Value t84836[] = {e_45034}; call(G.groundOf_5553, undefined, t84836, uint32_t(1)); })) ? made(SHAPE(932), {({ const Value t84835[] = {e_45034}; call(G.groundOf_5553, undefined, t84835, uint32_t(1)); })}) : Value(object()))); Value{t84831}; })}; invoke(t84829, NM(2), SITE(54161), t84830, uint32_t(1)); }); });
if (less(lengthOf(get(car3_45035, NM(2091), SITE(54162)), SITE(54163)), Value(14.0), 1)) {
(void)({ const Value t84837 = get(car3_45035, NM(2091), SITE(54164)); invoke(t84837, NM(272), SITE(54165), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t84840 = (((!truthy(get(e_45034, NM(2298), SITE(54166))) && equal(get(e_45034, NM(1431), SITE(54167)), Value(2.0))) && !truthy(get(e_45034, NM(1081), SITE(54168)))) && !truthy(({ const Value t84838[] = {e_45034}; call(G.groundOf_5553, undefined, t84838, uint32_t(1)); }))); !t84840 ? Value(t84840) : ({ const Value t84839[] = {e_45034}; call(G.atHome_5556, undefined, t84839, uint32_t(1)); }); }))) {
(void)({ Value t84845 = get(s2_45032, NM(355), SITE(54172)); Value t84846 = get(car3_45035, NM(141), SITE(54173)); ({ const double t84844 = ({ Value t84843 = ({ const Value t84842 = ({ Value t84841 = get(s2_45032, NM(355), SITE(54169)); element(t84841, get(car3_45035, NM(141), SITE(54170))); }); !t84842.none() ? t84842 : Value(99.0); }); Jmin(num(t84843), num(get(me_45038, NM(2252), SITE(54171)))); }); put(t84845, t84846, Value(t84844)); t84844; }); });
}
if (equal(get(e_45034, NM(1431), SITE(54174)), Value(2.0))) {
{
Value at18_45044 = (truthy(({ const Value t84849[] = {e_45034}; call(G.atHome_5556, undefined, t84849, uint32_t(1)); })) ? get(get(s2_45032, NM(2091), SITE(54175)), NM(2179), SITE(54176)) : (!truthy(get(e_45034, NM(392), SITE(54180))) ? ({ const Value t84848 = get(s2_45032, NM(2091), SITE(54179)); Value t84847 = get(t84848, NM(363), SITE(54177)); if (!truthy(t84847)) { t84847 = Value(object()); set(t84848, NM(363), t84847, SITE(54178)); } t84847; }) : null)); Value b_45045 = ({ Value t84851; t84851 = ({ const Value t84852 = at18_45044; if (t84852.none()) goto L84850; element(t84852, get(car3_45035, NM(141), SITE(54181))); }); L84850: t84851; });
if (truthy(({ const Value t84853 = at18_45044; !truthy(t84853) ? t84853 : Value((!truthy(b_45045) || less(get(me_45038, NM(2252), SITE(54182)), b_45045, 0))); }))) {
(void)({ Value t84856 = get(car3_45035, NM(141), SITE(54184)); ({ const Value t84855 = ({ const Value t84854[] = {get(me_45038, NM(2252), SITE(54183))}; call(G.r3_5450, undefined, t84854, uint32_t(1)); }); put(at18_45044, t84856, t84855); t84855; }); });
}
(void)f5668(s2_45032, TX(3466), made(SHAPE(933), {get(car3_45035, NM(141), SITE(54185)), get(me_45038, NM(2252), SITE(54186))}));
}
}
}
}
if (truthy(({ const bool t84857 = less(get(e_45034, NM(1431), SITE(54187)), Value(0.0), 1); t84857 ? Value(t84857) : get(e_45034, NM(1400), SITE(54188)); }))) {
{
for (Walk t84858(get(car3_45035, NM(2090), SITE(54189))); t84858.next();) { Value x_45046 = t84858.now();
if (truthy(({ const Value t84868 = ({ const Value t84866 = ({ const bool t84864 = !truthy(get(x_45046, NM(2074), SITE(54190))); !t84864 ? Value(t84864) : ({ const bool t84863 = less(({ const Value t84859 = get(x_45046, NM(266), SITE(54191)); !t84859.none() ? t84859 : Value(1.0); }), Value(0.6), 3); t84863 ? Value(t84863) : ({ const bool t84862 = less(({ const Value t84860 = get(car3_45035, NM(2145), SITE(54192)); truthy(t84860) ? t84860 : Value(0.0); }), Value(20.0), 3); !t84862 ? Value(t84862) : ({ const Value t84861[] = {car3_45035, x_45046}; call(G.plain10_5594, undefined, t84861, uint32_t(2)); }); }); }); }); !truthy(t84866) ? t84866 : Value(equal(get(({ Value t84865 = G.FAULTS_5485; element(t84865, get(x_45046, NM(202), SITE(54193))); }), NM(1825), SITE(54194)), TX(2335))); }); !truthy(t84868) ? t84868 : ({ const Value t84867[] = {s2_45032, Value(0.5)}; call(G.hit_5459, undefined, t84867, uint32_t(2)); }); }))) {
{
(void)({ const bool t84869 = true; set(x_45046, NM(2074), Value(t84869), SITE(54195)); t84869; });
if (!truthy(get(hurt_45040, NM(2322), SITE(54196)))) {
(void)({ const Value t84870 = notes_45037; ({ const Value t84871[] = {get(({ const Value t84872[] = {get(x_45046, NM(202), SITE(54197)), get(car3_45035, NM(141), SITE(54198))}; call(G.faultOf_5495, undefined, t84872, uint32_t(2)); }), NM(160), SITE(54199))}; invoke(t84870, NM(2), SITE(54200), t84871, uint32_t(1)); }); });
}
}
}
}
}
}
if (!truthy(get(e_45034, NM(1081), SITE(54201)))) {
(void)f5610(s2_45032, car3_45035, Value(1.0));
}
if (equal(get(e_45034, NM(57), SITE(54202)), TX(3517))) {
(void)({ Value t84875 = get(s2_45032, NM(2102), SITE(54203)); ({ const Value t84874 = ({ const Value t84873[] = {s2_45032}; call(G.stamp2_5566, undefined, t84873, uint32_t(1)); }); set(t84875, NM(745), t84874, SITE(54204)); t84874; }); });
}
Value dead2_45041 = get(hurt_45040, NM(2323), SITE(54205));
if (equal(get(e_45034, NM(1183), SITE(54206)), TX(3620))) {
{
({ const Value t84876 = e_45034; const Value t84878 = get(t84876, NM(2289), SITE(54207)); const double t84879 = (num(t84878) - 1.0); set(t84876, NM(2289), Value(t84879), SITE(54208)); t84879; });
(void)({ const Value t84880 = TX(3601); set(e_45034, NM(1865), t84880, SITE(54209)); t84880; });
(void)({ const Value t84884 = (looseEqual(get(me_45038, NM(2252), SITE(54215)), null) ? TX(3621) : glue({({ const Value t84881[] = {get(me_45038, NM(2252), SITE(54210)), Value(3.0)}; call(G.sec5_5454, undefined, t84881, uint32_t(2)); }), (truthy(get(res_45033, NM(1990), SITE(54211))) ? TX(2) : TX(2)), TX(3622), (less(get(me_45038, NM(1578), SITE(54214)), Value(0.0), 0) ? add(TX(3623), ({ const Value t84882[] = {Value((-num(get(me_45038, NM(1578), SITE(54212))))), Value(3.0)}; call(G.sec5_5454, undefined, t84882, uint32_t(2)); })) : ({ const Value t84883[] = {get(me_45038, NM(1578), SITE(54213)), Value(3.0)}; call(G.sec5_5454, undefined, t84883, uint32_t(2)); })), TX(2852)})); set(e_45034, NM(2324), t84884, SITE(54216)); t84884; });
if (truthy(({ const Value t84885 = get(e_45034, NM(2253), SITE(54217)); !truthy(t84885) ? t84885 : Value(!looseEqual(get(me_45038, NM(2252), SITE(54218)), null)); }))) {
(void)({ const Value t84889 = ({ const Value t84886[] = {e_45034, ({ const Value t84887[] = {car3_45035, get(e_45034, NM(1431), SITE(54219)), ({ const Value t84888[] = {e_45034}; call(G.groundOf_5553, undefined, t84888, uint32_t(1)); })}; call(G.expected_5560, undefined, t84887, uint32_t(3)); })}; call(G.clampDial_5679, undefined, t84886, uint32_t(2)); }); set(e_45034, NM(2254), t84889, SITE(54220)); t84889; });
}
if (truthy(dead2_45041)) {
{
(void)({ const Value t84890 = get(e_45034, NM(2198), SITE(54221)); ({ const Value t84891[] = {dead2_45041}; invoke(t84890, NM(2), SITE(54222), t84891, uint32_t(1)); }); });
(void)({ const Value t84892 = TX(3268); set(e_45034, NM(1865), t84892, SITE(54223)); t84892; });
(void)({ const bool t84893 = false; set(e_45034, NM(2325), Value(t84893), SITE(54224)); t84893; });
(void)({ const bool t84894 = true; set(e_45034, NM(2106), Value(t84894), SITE(54225)); t84894; });
}
} else {
if ((equal(get(e_45034, NM(57), SITE(54226)), TX(3517)) && less(get(e_45034, NM(2289), SITE(54227)), Value(0.0), 2))) {
(void)f5744(s2_45032);
}
}
return undefined;
}
}
if (equal(get(e_45034, NM(57), SITE(54228)), TX(3515))) {
{
(void)f5743(s2_45032, e_45034, car3_45035, me_45038, dead2_45041);
return undefined;
}
}
Value o_45042 = ({ const Value t84895[] = {me_45038, get(e_45034, NM(2155), SITE(54229)), made(SHAPE(934), {get(e_45034, NM(2253), SITE(54230)), get(e_45034, NM(1096), SITE(54231)), get(e_45034, NM(581), SITE(54232))})}; call(G.decide_7903, undefined, t84895, uint32_t(3)); });
if (truthy(({ const Value t84897 = ({ const Value t84896 = get(e_45034, NM(945), SITE(54233)); !truthy(t84896) ? t84896 : Value(equal(get(e_45034, NM(2296), SITE(54234)), TX(3606))); }); !truthy(t84897) ? t84897 : get(o_45042, NM(299), SITE(54235)); }))) {
{
(void)({ const bool t84898 = true; set(e_45034, NM(2326), Value(t84898), SITE(54236)); t84898; });
}
}
({ const Value t84899 = get(s2_45032, NM(2091), SITE(54237)); const Value t84901 = get(t84899, NM(1130), SITE(54238)); const double t84902 = (num(t84901) + 1.0); set(t84899, NM(1130), Value(t84902), SITE(54239)); t84902; });
if (less(get(me_45038, NM(1578), SITE(54240)), Value(0.0), 0)) {
({ const Value t84903 = get(s2_45032, NM(2091), SITE(54241)); const Value t84905 = get(t84903, NM(2242), SITE(54242)); const double t84906 = (num(t84905) + 1.0); set(t84903, NM(2242), Value(t84906), SITE(54243)); t84906; });
}
if ((!truthy(get(o_45042, NM(299), SITE(54244))) && (equal(get(o_45042, NM(2255), SITE(54245)), TX(3331)) || equal(get(o_45042, NM(2255), SITE(54246)), TX(3330))))) {
({ const Value t84907 = get(s2_45032, NM(2091), SITE(54247)); const Value t84909 = get(t84907, NM(2243), SITE(54248)); const double t84910 = (num(t84909) + 1.0); set(t84907, NM(2243), Value(t84910), SITE(54249)); t84910; });
}
(void)f5668(s2_45032, ((less(get(me_45038, NM(1578), SITE(54250)), Value(0.0), 0) || (!truthy(get(o_45042, NM(299), SITE(54251))) && equal(get(o_45042, NM(2255), SITE(54252)), TX(3331)))) ? TX(3467) : TX(3462)), undefined);
if (equal(get(e_45034, NM(57), SITE(54253)), TX(884))) {
{
(void)({ Value t84912 = get(s2_45032, NM(2102), SITE(54255)); ({ const Value t84911 = get(e_45034, NM(2258), SITE(54254)); set(t84912, NM(2313), t84911, SITE(54256)); t84911; }); });
(void)({ Value t84920 = get(s2_45032, NM(2102), SITE(54263)); ({ const double t84919 = ({ Value t84918 = ({ const Value t84913 = get(get(s2_45032, NM(2102), SITE(54257)), NM(2314), SITE(54258)); !t84913.none() ? t84913 : Value(0.0); }); Jmax(num(t84918), num(({ const Value t84916 = ({ const Value t84914 = global(NM(51), SITE(54259)); ({ const Value t84915[] = {G.CLASSES_5499}; invoke(t84914, NM(479), SITE(54260), t84915, uint32_t(1)); }); }); ({ const Value t84917[] = {get(e_45034, NM(2258), SITE(54261))}; invoke(t84916, NM(383), SITE(54262), t84917, uint32_t(1)); }); }))); }); set(t84920, NM(2314), Value(t84919), SITE(54264)); t84919; }); });
}
}
if (truthy(({ const Value t84921[] = {get(e_45034, NM(2296), SITE(54265))}; call(G.isRival_5570, undefined, t84921, uint32_t(1)); }))) {
(void)({ Value t84922 = get(e_45034, NM(2296), SITE(54266)); f5740(s2_45032, t84922, get(o_45042, NM(299), SITE(54267)), car3_45035, e_45034); });
}
(void)({ const Value t84923 = o_45042; set(e_45034, NM(1276), t84923, SITE(54268)); t84923; });
(void)({ const Value t84924 = get(e_45034, NM(15), SITE(54269)); set(e_45034, NM(2327), t84924, SITE(54270)); t84924; });
(void)({ const Value t84925 = f5741(s2_45032, e_45034, me_45038, o_45042); set(e_45034, NM(2324), t84925, SITE(54271)); t84925; });
(void)({ const Value t84931 = (truthy(({ const Value t84930 = ({ const Value t84929[] = {get(e_45034, NM(2296), SITE(54277))}; call(G.isRival_5570, undefined, t84929, uint32_t(1)); }); !truthy(t84930) ? t84930 : Value(!truthy(get(e_45034, NM(2023), SITE(54278)))); })) ? ({ const Value t84926 = G.TALE_5721; ({ const Value t84927[] = {s2_45032, get(e_45034, NM(2296), SITE(54272)), (truthy(get(o_45042, NM(299), SITE(54273))) ? TX(2238) : TX(2510)), ({ Value t84928 = get(s2_45032, NM(2125), SITE(54274)); element(t84928, get(e_45034, NM(2296), SITE(54275))); })}; invoke(t84926, NM(228), SITE(54276), t84927, uint32_t(4)); }); }) : TX(2)); set(e_45034, NM(2210), t84931, SITE(54279)); t84931; });
if (truthy(get(o_45042, NM(299), SITE(54280)))) {
{
({ const Value t84932 = get(s2_45032, NM(2091), SITE(54281)); const Value t84934 = get(t84932, NM(2180), SITE(54282)); const double t84935 = (num(t84934) + 1.0); set(t84932, NM(2180), Value(t84935), SITE(54283)); t84935; });
({ const Value t84936 = e_45034; const Value t84938 = get(t84936, NM(2180), SITE(54284)); const double t84939 = (num(t84938) + 1.0); set(t84936, NM(2180), Value(t84939), SITE(54285)); t84939; });
(void)({ const Value t84940 = get(e_45034, NM(1000), SITE(54286)); ({ const Value t84941[] = {get(e_45034, NM(2296), SITE(54287))}; invoke(t84940, NM(2), SITE(54288), t84941, uint32_t(1)); }); });
(void)f5668(s2_45032, TX(3464), undefined);
if (truthy(({ const Value t84942[] = {get(e_45034, NM(2296), SITE(54289))}; call(G.isRival_5570, undefined, t84942, uint32_t(1)); }))) {
(void)f5668(s2_45032, TX(3465), made(SHAPE(935), {get(e_45034, NM(2296), SITE(54290))}));
}
(void)({ const Value t84943[] = {s2_45032, Value((less(get(s2_45032, NM(65), SITE(54291)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known3_5533, undefined, t84943, uint32_t(2)); });
if (equal(get(e_45034, NM(57), SITE(54292)), TX(884))) {
(void)({ const Value t84944[] = {s2_45032, e_45034, TX(3117), Value(10.0)}; call(G.gain_5676, undefined, t84944, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t84945 = get(o_45042, NM(2255), SITE(54293)); set(e_45034, NM(1825), t84945, SITE(54294)); t84945; });
if (equal(get(e_45034, NM(57), SITE(54295)), TX(884))) {
(void)({ const Value t84946[] = {s2_45032, e_45034, get(e_45034, NM(2296), SITE(54296)), Value(10.0)}; call(G.gain_5676, undefined, t84946, uint32_t(4)); });
}
}
}
if (truthy(dead2_45041)) {
{
(void)({ const Value t84947 = get(e_45034, NM(2198), SITE(54297)); ({ const Value t84948[] = {dead2_45041}; invoke(t84947, NM(2), SITE(54298), t84948, uint32_t(1)); }); });
(void)({ const bool t84949 = true; set(e_45034, NM(2106), Value(t84949), SITE(54299)); t84949; });
}
}
bool last4_45043 = ({ Value t84950 = get(e_45034, NM(15), SITE(54300)); less(t84950, get(e_45034, NM(1130), SITE(54301)), 3); });
if (truthy(({ const Value t84952 = ({ const Value t84951 = get(o_45042, NM(299), SITE(54302)); !truthy(t84951) ? t84951 : Value(!last4_45043); }); !truthy(t84952) ? t84952 : Value(!truthy(dead2_45041)); }))) {
{
(void)({ const Value t84953 = TX(3269); set(e_45034, NM(1865), t84953, SITE(54303)); t84953; });
return undefined;
}
}
if (truthy(({ const Value t84954 = get(o_45042, NM(299), SITE(54304)); !truthy(t84954) ? t84954 : Value(last4_45043); }))) {
{
(void)({ const bool t84955 = true; set(e_45034, NM(2211), Value(t84955), SITE(54305)); t84955; });
(void)({ const Value t84956 = TX(2864); set(e_45034, NM(1865), t84956, SITE(54306)); t84956; });
}
} else {
if (truthy(get(o_45042, NM(299), SITE(54307)))) {
{
(void)({ const Value t84957 = TX(2864); set(e_45034, NM(1865), t84957, SITE(54308)); t84957; });
(void)({ const Value t84958 = get(e_45034, NM(2198), SITE(54309)); ({ const Value t84959[] = {TX(3624)}; invoke(t84958, NM(2), SITE(54310), t84959, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t84960 = TX(3268); set(e_45034, NM(1865), t84960, SITE(54311)); t84960; });
(void)({ const bool t84962 = ((((!!truthy(get(e_45034, NM(2290), SITE(54312))) && equal(get(e_45034, NM(15), SITE(54313)), Value(1.0))) && !truthy(get(e_45034, NM(2312), SITE(54314)))) && !truthy(dead2_45041)) && ({ Value t84961 = get(s2_45032, NM(2064), SITE(54315)); less(t84961, get(e_45034, NM(2290), SITE(54316)), 3); })); set(e_45034, NM(2325), Value(t84962), SITE(54317)); t84962; });
if (last4_45043) {
(void)({ const bool t84963 = true; set(e_45034, NM(2328), Value(t84963), SITE(54318)); t84963; });
}
}
}
}
if ((equal(get(e_45034, NM(1865), SITE(54319)), TX(2864)) || !truthy(get(e_45034, NM(2325), SITE(54320))))) {
(void)({ const bool t84964 = false; set(e_45034, NM(2325), Value(t84964), SITE(54321)); t84964; });
}
return undefined;
}
// function 170413
Value w5840(const Call& c) { (void)c;   const Value d_45411 = c.fn->held_()[0];  Value q2_45421 = c[0]; 
return Value((num(q2_45421) * (0.2 + (0.8 * num(d_45411)))));
}
// man 171357
Value f5930(Value t_45732, Value who3_45733, Value keys4_45734, Value base11_45735) { Globals& G = *now_; if (missing(base11_45735)) base11_45735 = Value(object()); 
double n3_45736 = 0.0;
while ((({ double t87134 = (n3_45736 + 1.0); less(Value(t87134), lengthOf(keys4_45734, SITE(56143)), 0); }) && less(element(element(keys4_45734, (n3_45736 + 1.0)), 0.0), t_45732, 2))) {
(n3_45736 = (n3_45736 + 1.0));
}
const Value t87135 = listOf(element(keys4_45734, n3_45736)); Value t0_45737 = element(t87135, 0.0); Value x02_45738 = element(t87135, 1.0); Value pose4_45739 = element(t87135, 2.0); Value t87136 = element(t87135, 3.0); if (t87136.undef()) t87136 = Value(object()); Value o_45740 = t87136; Value nx_45741 = element(keys4_45734, (n3_45736 + 1.0)); Value m3_45742 = ({ Obj* t87137 = object(7); t87137->put(NM(731), who3_45733); t87137->put(NM(7), x02_45738); t87137->put(NM(144), pose4_45739); t87137->put(NM(153), Value((num(t_45732) - num(t0_45737)))); t87137->put(NM(145), Value(1.0)); copyInto(t87137, base11_45735); copyInto(t87137, o_45740); Value{t87137}; });
if (truthy(({ const Value t87138 = nx_45741; !truthy(t87138) ? t87138 : Value((std::fabs((num(element(nx_45741, 1.0)) - num(x02_45738))) > 0.02)); }))) {
{
Value u_45743 = (truthy(get(o_45740, NM(1137), SITE(56144))) ? ({ const Value t87139[] = {t_45732, t0_45737, element(nx_45741, 0.0)}; call(G.S15_5771, undefined, t87139, uint32_t(3)); }) : ({ const Value t87140[] = {Value(({ double t87141 = (num(t_45732) - num(t0_45737)); (t87141 / (num(element(nx_45741, 0.0)) - num(t0_45737))); }))}; call(G.clamp43_5769, undefined, t87140, uint32_t(1)); }));
(void)({ const Value t87143 = ({ const Value t87142[] = {x02_45738, element(nx_45741, 1.0), u_45743}; call(G.mix20_5768, undefined, t87142, uint32_t(3)); }); set(m3_45742, NM(7), t87143, SITE(56145)); t87143; });
if (!truthy(get(o_45740, NM(1137), SITE(56146)))) {
{
(void)({ const double t87145 = ({ double t87144 = ((num(get(m3_45742, NM(7), SITE(56147))) - num(x02_45738)) / 0.42); (t87144 * Jsign((num(element(nx_45741, 1.0)) - num(x02_45738)))); }); set(m3_45742, NM(142), Value(t87145), SITE(56148)); t87145; });
(void)({ const double t87146 = Jsign((num(element(nx_45741, 1.0)) - num(x02_45738))); set(m3_45742, NM(145), Value(t87146), SITE(56149)); t87146; });
if (truthy(get(o_45740, NM(694), SITE(56150)))) {
{
(void)({ const double t87147 = (-num(get(m3_45742, NM(145), SITE(56151)))); set(m3_45742, NM(145), Value(t87147), SITE(56152)); t87147; });
(void)({ const double t87148 = (-num(get(m3_45742, NM(142), SITE(56153)))); set(m3_45742, NM(142), Value(t87148), SITE(56154)); t87148; });
}
}
}
}
}
}
return m3_45742;
}
Value w5930(const Call& c) { (void)c;  return Value(f5930(c[0], c[1], c[2], c[3])); }
// function 171544
Value w5942(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45792 = c[0]; 
(void)({ const Value t87219 = p2_45792; ({ const Value t87220[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t87219, NM(341), SITE(56201), t87220, uint32_t(3)); }); });
(void)({ const Value t87221[] = {p2_45792, Value(0.16), Value(0.4)}; call(G.jack_1901, undefined, t87221, uint32_t(3)); });
(void)({ const Value t87222[] = {p2_45792, Value(0.16)}; call(G.wood3_5791, undefined, t87222, uint32_t(2)); });
return undefined;
}
// box10 172437
Value f6031(Value c2_46074, Value what_46075) { Globals& G = *now_; 
const Value t87889 = c2_46074; needObject(t87889); Value G21_46076 = get(t87889, NM(468), SITE(56553)); double up6_46077 = 1.62; Value X_46078 = ({ const Value t87890[] = {get(G21_46076, NM(113), SITE(56554)), Value((num(get(G21_46076, NM(160), SITE(56555))) - 1.3)), add(get(G21_46076, NM(160), SITE(56556)), Value(1.3))}; call(G.clamp45_5796, undefined, t87890, uint32_t(3)); }); double y02_46079 = (num(add(Value(up6_46077), get(G21_46076, NM(749), SITE(56557)))) - 0.03); double y12_46080 = 1.0; Value mx_46081 = add(X_46078, Value((({ Value t87891 = get(G21_46076, NM(113), SITE(56558)); less(t87891, get(G21_46076, NM(160), SITE(56559)), 1); }) ? (-0.62) : 0.62))); double dir_46082 = Jsign((num(X_46078) - num(mx_46081))); bool clu_46083 = equal(what_46075, TX(2969));
return made(SHAPE(973), {what_46075, listed({X_46078, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(3122), what_46075})}), listed({listed({Value(0.02), TX(4206)}), listed({Value(0.86), TX(4207), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(242)}), listed({Value(3.92), TX(242)}), listed({Value(4.27), TX(4206)})}), Value(function(w6032, "at", 1, {Value(y02_46079), Value(y12_46080), mx_46081, Value(dir_46082), X_46078, Value(up6_46077), G21_46076, Value(clu_46083)}, 0))});
}
// function 172781
Value w6049(const Call& c) { (void)c;   const double L5_46182 = num(c.fn->held_()[0]); const Value dim15_46179 = c.fn->held_()[1]; const bool sn_46183 = truthy(c.fn->held_()[2]); const Value d_46178 = c.fn->held_()[3]; const Value R5_46176 = c.fn->held_()[4]; const Value hz_46184 = c.fn->held_()[5];  Value p2_46194 = c[0]; 
Value roofs_46195 = listed({listed({Value((-0.4)), Value(1.5), Value(1.9), TX(4375)}), listed({Value(1.3), Value(1.2), Value(1.6), TX(4376)}), listed({Value(2.7), Value(1.7), Value(2.0), TX(4377)}), listed({Value(4.6), Value(1.3), Value(1.7), TX(4375)}), listed({Value(6.1), Value(1.6), Value(1.9), TX(4376)}), listed({Value(7.9), Value(1.5), Value(1.8), TX(4377)}), listed({Value(9.6), Value(1.6), Value(1.6), TX(4375)})});
for (Walk t88151(roofs_46195); t88151.next();) { const Value t88152 = listOf(t88151.now()); Value a2_46197 = element(t88152, 0.0); Value b_46198 = element(t88152, 1.0); Value z_46199 = element(t88152, 2.0); Value c2_46200 = element(t88152, 3.0);
if (less(a2_46197, Value(L5_46182), 0)) {
{
(void)({ const Value t88153 = p2_46194; ({ const Value t88154[] = {a2_46197, Value(0.0), b_46198, Value((num(z_46199) * 0.62)), ({ const Value t88155[] = {c2_46200}; call(dim15_46179, undefined, t88155, uint32_t(1)); }), Value(0.0)}; invoke(t88153, NM(158), SITE(56710), t88154, uint32_t(6)); }); });
(void)({ const Value t88156 = p2_46194; ({ const Value t88157[] = {listed({listed({Value((num(a2_46197) - 0.1)), Value((num(z_46199) * 0.62))}), listed({add(a2_46197, Value((num(b_46198) * 0.5))), z_46199}), listed({add(add(a2_46197, b_46198), Value(0.1)), Value((num(z_46199) * 0.62))})}), ({ const Value t88158[] = {(sn_46183 ? TX(4378) : TX(4379))}; call(dim15_46179, undefined, t88158, uint32_t(1)); }), Value(0.0)}; invoke(t88156, NM(254), SITE(56711), t88157, uint32_t(3)); }); });
{ double n3_46201 = 0.0;
for (; (n3_46201 < 2.0); (n3_46201 = (n3_46201 + 1.0))) {
(void)({ const Value t88160 = p2_46194; ({ const Value t88161[] = {({ Value t88163 = add(a2_46197, Value(0.2)); add(t88163, Value(({ double t88162 = n3_46201; (t88162 * (num(b_46198) - 0.65)); }))); }), Value((num(z_46199) * 0.3)), Value(0.22), Value(0.26), ((less(d_46178, Value(0.5), 0) && less(call(R5_46176, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) ? TX(4049) : ({ const Value t88164[] = {listed({Value(64.0), Value(76.0), Value(86.0)})}; call(dim15_46179, undefined, t88164, uint32_t(1)); })), Value(0.0)}; invoke(t88160, NM(158), SITE(56712), t88161, uint32_t(6)); }); });
} }
}
}
}
Value leaf4_46196 = (equal(hz_46184, TX(4336)) ? listed({Value(98.0), Value(92.0), Value(80.0)}) : (equal(hz_46184, TX(4337)) ? listed({Value(122.0), Value(156.0), Value(84.0)}) : (equal(hz_46184, TX(4334)) ? listed({Value(176.0), Value(122.0), Value(56.0)}) : listed({Value(84.0), Value(126.0), Value(66.0)}))));
{ double a2_46202 = 0.0;
for (; (a2_46202 < L5_46182); (void)(a2_46202 = (a2_46202 + 0.16))) {
{
double y_46203 = ({ double t88166 = (0.88 + (0.05 * std::sin((a2_46202 * 9.0)))); (t88166 + (0.04 * num(call(R5_46176, undefined, nullptr, uint32_t(0))))); });
(void)({ const Value t88167 = p2_46194; ({ const Value t88168[] = {Value(a2_46202), Value((y_46203 - 0.1)), Value(0.14), ({ const Value t88169[] = {({ const Value t88170 = leaf4_46196; ({ const Value t88171[] = {Value(function(w6050, "", 1, {R5_46176}, 2))}; invoke(t88170, NM(16), SITE(56713), t88171, uint32_t(1)); }); })}; call(dim15_46179, undefined, t88169, uint32_t(1)); }), Value(0.0)}; invoke(t88167, NM(143), SITE(56714), t88168, uint32_t(5)); }); });
}
} }
(void)({ const Value t88172 = p2_46194; ({ const Value t88173[] = {Value(0.0), Value(0.0), Value(L5_46182), Value(0.82), ({ const Value t88174[] = {({ const Value t88175 = leaf4_46196; ({ const Value t88176[] = {Value(function(w6051, "", 1, {}, 2))}; invoke(t88175, NM(16), SITE(56715), t88176, uint32_t(1)); }); })}; call(dim15_46179, undefined, t88174, uint32_t(1)); }), Value(0.0)}; invoke(t88172, NM(158), SITE(56716), t88173, uint32_t(6)); }); });
{ double n3_46206 = 0.0;
for (; (n3_46206 < (L5_46182 * 12.0)); (n3_46206 = (n3_46206 + 1.0))) {
(void)({ const Value t88178 = p2_46194; ({ const Value t88179[] = {Value((num(call(R5_46176, undefined, nullptr, uint32_t(0))) * L5_46182)), Value((0.1 + (num(call(R5_46176, undefined, nullptr, uint32_t(0))) * 0.72))), Value((0.03 + (0.03 * num(call(R5_46176, undefined, nullptr, uint32_t(0)))))), ({ const Value t88180[] = {({ const Value t88181 = leaf4_46196; ({ const Value t88182[] = {Value(function(w6052, "", 1, {R5_46176}, 2))}; invoke(t88181, NM(16), SITE(56717), t88182, uint32_t(1)); }); })}; call(dim15_46179, undefined, t88180, uint32_t(1)); }), Value(0.0)}; invoke(t88178, NM(143), SITE(56718), t88179, uint32_t(5)); }); });
} }
if (sn_46183) {
{ double a2_46208 = 0.0;
for (; (a2_46208 < L5_46182); (void)(a2_46208 = (a2_46208 + 0.16))) {
(void)({ const Value t88184 = p2_46194; ({ const Value t88185[] = {Value(a2_46208), Value((0.86 + (0.05 * std::sin((a2_46208 * 9.0))))), Value(0.13), Value(0.05), ({ const Value t88186[] = {TX(4345)}; call(dim15_46179, undefined, t88186, uint32_t(1)); }), Value(0.0)}; invoke(t88184, NM(247), SITE(56719), t88185, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 173004
Value w6083(const Call& c) { (void)c;   const Value dim15_46179 = c.fn->held_()[0]; const Value D10_46177 = c.fn->held_()[1]; const Value s2_46168 = c.fn->held_()[2];  Value p2_46288 = c[0]; 
(void)({ const Value t88574 = p2_46288; ({ const Value t88575[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t88574, NM(341), SITE(56884), t88575, uint32_t(3)); }); });
(void)({ const Value t88576 = p2_46288; ({ const Value t88577[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t88578[] = {TX(4440)}; call(dim15_46179, undefined, t88578, uint32_t(1)); })}; invoke(t88576, NM(254), SITE(56885), t88577, uint32_t(2)); }); });
(void)({ const Value t88579 = p2_46288; ({ const Value t88580[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t88581[] = {TX(4441)}; call(dim15_46179, undefined, t88581, uint32_t(1)); })}; invoke(t88579, NM(254), SITE(56886), t88580, uint32_t(2)); }); });
(void)({ const Value t88582 = p2_46288; ({ const Value t88583[] = {Value(0.1), Value(0.08), Value(0.08), TX(1820)}; invoke(t88582, NM(143), SITE(56887), t88583, uint32_t(4)); }); });
(void)({ const Value t88584 = p2_46288; ({ const Value t88585[] = {get(D10_46177, NM(1247), SITE(56888)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t88586[] = {TX(4430)}; call(dim15_46179, undefined, t88586, uint32_t(1)); })}; invoke(t88584, NM(153), SITE(56889), t88585, uint32_t(5)); }); });
(void)({ const Value t88587 = p2_46288; ({ const Value t88588[] = {(truthy(get(s2_46168, NM(2402), SITE(56890))) ? TX(4442) : TX(4443)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t88589[] = {TX(4430)}; call(dim15_46179, undefined, t88589, uint32_t(1)); })}; invoke(t88587, NM(153), SITE(56891), t88588, uint32_t(5)); }); });
return undefined;
}
// function 173046
Value w6087(const Call& c) { (void)c;   const double L5_46182 = num(c.fn->held_()[0]); const Value R5_46176 = c.fn->held_()[1]; const Value dim15_46179 = c.fn->held_()[2]; const bool sn_46183 = truthy(c.fn->held_()[3]);  Value p2_46295 = c[0]; 
{ double a2_46296 = 0.0;
for (; (a2_46296 < L5_46182); (void)(a2_46296 = (a2_46296 + 0.05))) {
if (less(call(R5_46176, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t88630 = p2_46295; ({ const Value t88631[] = {listed({listed({Value(a2_46296), Value((-0.01))}), listed({Value(({ double t88632 = a2_46296; (t88632 + (0.02 * (num(call(R5_46176, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R5_46176, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t88633[] = {(sn_46183 ? TX(4378) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim15_46179, undefined, t88633, uint32_t(1)); }), Value(0.008)}; invoke(t88630, NM(204), SITE(56908), t88631, uint32_t(3)); }); });
}
} }
return undefined;
}
// at 174959
Value w6223(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_46668 = num(c.fn->held_()[0]); const Value X_46667 = c.fn->held_()[1]; const Value G21_46666 = c.fn->held_()[2]; const Value d_46664 = c.fn->held_()[3]; const double x02_46669 = num(c.fn->held_()[4]);  Value t_46673 = c[0]; 
Value run9_46674 = ({ const Value t89779[] = {t_46673, Value(0.6), Value(dead2_46668)}; call(G.on6_5939, undefined, t89779, uint32_t(3)); }); double u_46675 = (truthy(run9_46674) ? 1.0 : 0.0); Value bad_46676 = ({ const Value t89780[] = {t_46673, Value((dead2_46668 - 1.4)), Value(dead2_46668)}; call(G.on6_5939, undefined, t89780, uint32_t(3)); }); double hop2_46677 = Jmax(0.0, (1.0 - (std::fabs((num(t_46673) - dead2_46668)) * 7.0))); Value y_46678 = ({ Value t89781 = listed({listed({Value(0.0), add(X_46667, Value(0.1)), TX(1113)}), listed({Value((dead2_46668 + 0.5)), add(X_46667, Value(0.1)), TX(70)}), listed({Value(11.0), add(X_46667, Value(0.1)), TX(1346)})}); f5930(t_46673, TX(3117), t89781, made(SHAPE(260), {Value((-1.0))})); }); Value z_46679 = ({ Value t89782 = listed({listed({Value(0.0), add(X_46667, Value(0.85)), TX(1140)}), listed({Value(3.4), add(X_46667, Value(0.85)), TX(1165)}), listed({Value((dead2_46668 - 0.5)), add(X_46667, Value(0.85)), TX(70)}), listed({Value((dead2_46668 + 0.7)), add(X_46667, Value(0.85)), TX(1286)}), listed({Value(11.0), add(X_46667, Value(0.85)), TX(1141)})}); f5930(t_46673, TX(3033), t89782, made(SHAPE(260), {Value((-1.0))})); });
return made(SHAPE(1021), {made(SHAPE(1022), {({ const Value t89783[] = {t_46673, Value(6.0), Value(6.8)}; call(G.S19_5938, undefined, t89783, uint32_t(3)); }), run9_46674, Value(({ double t89784 = (u_46675 * (truthy(bad_46676) ? 0.018 : 0.006)); (t89784 * std::sin((num(t_46673) * (truthy(bad_46676) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_46677))}), listed({z_46679, y_46678}), made(SHAPE(1023), {Value(({ Value t89787 = ({ const Value t89785[] = {t_46673, Value(1.6), Value(3.0)}; call(G.S19_5938, undefined, t89785, uint32_t(3)); }); (num(t89787) * (1.0 - num(({ const Value t89786[] = {t_46673, Value(11.0), Value(12.5)}; call(G.S19_5938, undefined, t89786, uint32_t(3)); })))); }))}), Value(function(w6224, "fx", 2, {t_46673, Value(dead2_46668), G21_46666, d_46664, bad_46676}, 2)), listed({Value(function(w6225, "", 1, {t_46673, Value(x02_46669)}, 2))})});
}
// fx 175101
Value w6275(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46837 = c.fn->held_()[0]; const double t0_46829 = num(c.fn->held_()[1]); const double x02_46830 = num(c.fn->held_()[2]); const Value G21_46827 = c.fn->held_()[3];  Value x__46844 = c[0]; Value V5_46845 = c[1]; 
if (truthy(({ const Value t89993[] = {t_46837, Value((t0_46829 + 0.28)), Value((t0_46829 + 1.6))}; call(G.on6_5939, undefined, t89993, uint32_t(3)); }))) {
(void)({ const Value t89994[] = {x__46844, ({ const Value t89995 = V5_46845; ({ const Value t89996[] = {add(f6270(t_46837, x02_46830, G21_46827, t0_46829), Value(0.4))}; invoke(t89995, NM(114), SITE(57702), t89996, uint32_t(1)); }); }), Value(({ Value t89997 = get(V5_46845, NM(8), SITE(57703)); (num(t89997) - (0.04 * num(get(V5_46845, NM(164), SITE(57704))))); })), get(V5_46845, NM(164), SITE(57705)), t_46837, Value(16.0), Value(0.9)}; call(G.sparks2_5758, undefined, t89994, uint32_t(7)); });
}
return undefined;
}
// function 175228
Value w6322(const Call& c) { Globals& G = *now_; (void)c;     Value p2_46976 = c[0]; 
(void)({ const Value t90238 = p2_46976; ({ const Value t90239[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(4413), G.INK14_5937, Value(0.03)}; invoke(t90238, NM(158), SITE(57886), t90239, uint32_t(7)); }); });
(void)({ const Value t90240 = p2_46976; ({ const Value t90241[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(1771)}; invoke(t90240, NM(158), SITE(57887), t90241, uint32_t(5)); }); });
return undefined;
}
// function 178199
Value w6497(const Call& c) { (void)c;     Value a3_47717 = c[0]; Value b2_47718 = c[1]; 
return Value(({ Value t91592 = element(a3_47717, 1.0); (num(t91592) - num(element(b2_47718, 1.0))); }));
}
// applyCar 187497
Value f6638(Value load_48285) { Globals& G = *now_; if (missing(load_48285)) load_48285 = Value(true); 
(void)f6632();
(void)call(G.mineNow_6523, undefined, nullptr, uint32_t(0));
if (truthy(load_48285)) {
(void)f6697();
}
Value car3_48286 = ({ Value t92743 = G.S36_6506; ({ const Value t92742 = ({ Value t92741 = get(G.S36_6506, NM(141), SITE(59633)); f6635(t92741, get(G.S36_6506, NM(1183), SITE(59634))); }); set(t92743, NM(1099), t92742, SITE(59635)); t92742; }); });
(void)({ Value t92747 = G.S36_6506; ({ const Value t92746 = ({ const Value t92744 = G.BIKE_6596; ({ const Value t92745[] = {get(G.S36_6506, NM(141), SITE(59636))}; invoke(t92744, NM(306), SITE(59637), t92745, uint32_t(1)); }); }); set(t92747, NM(1858), t92746, SITE(59638)); t92746; }); });
if (!truthy(get(G.S36_6506, NM(440), SITE(59639)))) {
(void)({ const Value t92748 = G.store4_4979; ({ const Value t92749[] = {TX(2649), get(G.S36_6506, NM(141), SITE(59640))}; invoke(t92748, NM(200), SITE(59641), t92749, uint32_t(2)); }); });
}
(void)({ const Value t92750 = G.U_21; ({ const Value t92751[] = {get(get(G.S36_6506, NM(594), SITE(59642)), NM(1038), SITE(59643)), ({ Value t92752 = G.cars5_6484; element(t92752, get(G.S36_6506, NM(141), SITE(59644))); })}; invoke(t92750, NM(200), SITE(59645), t92751, uint32_t(2)); }); });
(void)({ Value t92754 = G.mini_6494; ({ const Value t92753 = call(G.sideWant_6703, undefined, nullptr, uint32_t(0)); set(t92754, NM(2491), t92753, SITE(59646)); t92753; }); });
for (Walk t92755(listed({G.tach_6492, G.mini_6494, G.chan_6493, G.traces2_6495, G.cyl_6496})); t92755.next();) { Value g_48287 = t92755.now();
(void)({ const Value t92756 = g_48287; ({ const Value t92757[] = {car3_48286, get(get(car3_48286, NM(2309), SITE(59647)), NM(1974), SITE(59648))}; invoke(t92756, NM(2492), SITE(59649), t92757, uint32_t(2)); }); });
}
(void)({ Value t92759 = G.chan_6493; ({ const Value t92758 = (truthy(get(get(G.mini_6494, NM(78), SITE(59651)), NM(4), SITE(59652))) ? get(G.mini_6494, NM(479), SITE(59650)) : null); set(t92759, NM(2493), t92758, SITE(59653)); t92758; }); });
(void)({ const Value t92760 = G.curve8_6497; ({ const Value t92761[] = {car3_48286, get(car3_48286, NM(2039), SITE(59654)), get(car3_48286, NM(2490), SITE(59655))}; invoke(t92760, NM(200), SITE(59656), t92761, uint32_t(3)); }); });
(void)({ const Value t92762 = G.strip5_6498; ({ const Value t92763[] = {get(G.S36_6506, NM(141), SITE(59657)), car3_48286, get(car3_48286, NM(1443), SITE(59658))}; invoke(t92762, NM(2492), SITE(59659), t92763, uint32_t(3)); }); });
(void)({ const Value t92764 = G.stage_6499; ({ const Value t92765[] = {get(G.S36_6506, NM(141), SITE(59660)), car3_48286}; invoke(t92764, NM(2492), SITE(59661), t92765, uint32_t(2)); }); });
(void)({ Value t92768 = ({ const Value t92766[] = {TX(5010)}; call(G.__6479, undefined, t92766, uint32_t(1)); }); ({ const Value t92767 = get(car3_48286, NM(65), SITE(59662)); set(t92768, NM(84), t92767, SITE(59663)); t92767; }); });
(void)({ Value t92773 = ({ const Value t92771[] = {TX(5011)}; call(G.__6479, undefined, t92771, uint32_t(1)); }); ({ const Value t92772 = (truthy(({ const Value t92770 = get(G.S36_6506, NM(440), SITE(59668)); !truthy(t92770) ? t92770 : Value(!truthy(get(get(G.S36_6506, NM(440), SITE(59669)), NM(2138), SITE(59670)))); })) ? ({ const Value t92769 = G.runs4_6808; invoke(t92769, NM(82), SITE(59664), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_6506, NM(1183), SITE(59666)), TX(3025)) || equal(get(G.S36_6506, NM(1183), SITE(59667)), TX(39))) ? TX(2) : get(car3_48286, NM(1961), SITE(59665)))); set(t92773, NM(84), t92772, SITE(59671)); t92772; }); });
(void)({ const Value t92774 = get(G.body2_6480, NM(18), SITE(59672)); ({ const Value t92775[] = {TX(5012), Value(!!truthy(get(G.S36_6506, NM(440), SITE(59673))))}; invoke(t92774, NM(19), SITE(59674), t92775, uint32_t(2)); }); });
(void)({ const Value t92776 = get(G.body2_6480, NM(18), SITE(59675)); ({ const Value t92777[] = {TX(5013), Value(!truthy(get(get(G.S36_6506, NM(594), SITE(59676)), NM(65), SITE(59677))))}; invoke(t92776, NM(19), SITE(59678), t92777, uint32_t(2)); }); });
if (({ Value t92778 = G.wasCar_6705; !equal(t92778, get(G.S36_6506, NM(141), SITE(59679))); })) {
{
if (less(G.wasCar_6705, Value(0.0), 3)) {
(void)call(G.showName_6706, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_6705 = get(G.S36_6506, NM(141), SITE(59680)));
}
}
if ((!equal(get(G.S36_6506, NM(1183), SITE(59681)), TX(3025)) && G.handSelf_6602)) {
{
(void)(G.handSelf_6602 = false);
(void)({ const Value t92779[] = {Value(false)}; call(G.hand6_6603, undefined, t92779, uint32_t(1)); });
}
}
if (truthy(load_48285)) {
{
(void)f6640(car3_48286);
(void)call(G.parkIt_6618, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)({ const Value t92780 = G.host4_6487; ({ const Value t92781[] = {TX(3265), made(SHAPE(1176), {get(get(car3_48286, NM(2309), SITE(59682)), NM(939), SITE(59683)), get(get(car3_48286, NM(2309), SITE(59684)), NM(326), SITE(59685))})}; invoke(t92780, NM(2494), SITE(59686), t92781, uint32_t(2)); }); });
(void)({ const Value t92782 = G.host4_6487; ({ const Value t92783[] = {TX(5014), made(SHAPE(1177), {get(car3_48286, NM(2309), SITE(59687)), get(car3_48286, NM(2042), SITE(59688))})}; invoke(t92782, NM(2494), SITE(59689), t92783, uint32_t(2)); }); });
}
}
(void)f6646();
(void)f6654();
(void)f6687();
return undefined;
}
Value w6638(const Call& c) { (void)c;  return Value(f6638(c[0])); }
// called2 187996
Value f6658(Value et_48339, Value v_48340) { Globals& G = *now_; 
Value t_48341 = get(G.host4_6487, NM(586), SITE(60013)); Value rv_48342 = get(G.S36_6506, NM(2517), SITE(60014)); Value mine6_48343 = add(get(t_48341, NM(1578), SITE(60015)), et_48339); Value b_48344 = ({ const Value t93034[] = {get(G.S36_6506, NM(141), SITE(60016))}; call(G.best_6536, undefined, t93034, uint32_t(1)); }); bool foul_48345 = less(get(t_48341, NM(1863), SITE(60017)), Value(0.0), 1); Value won_48346 = (truthy(({ Value t93040; t93040 = get(({ const Value t93041 = get(G.S36_6506, NM(440), SITE(60020)); if (t93041.none()) goto L93039; get(t93041, NM(362), SITE(60021)); }), NM(2155), SITE(60022)); L93039: t93040; })) ? ({ const Value t93035 = G.runs4_6808; ({ const Value t93036[] = {({ const Value t93037 = G.runs4_6808; ({ const Value t93038[] = {t_48341}; invoke(t93037, NM(2012), SITE(60018), t93038, uint32_t(1)); }); })}; invoke(t93035, NM(2180), SITE(60019), t93036, uint32_t(1)); }); }) : null); Value d_48347 = (truthy(won_48346) ? Value(({ double t93042 = (truthy(get(won_48346, NM(299), SITE(60023))) ? 1.0 : (-1.0)); (t93042 * num((equal(get(won_48346, NM(2255), SITE(60025)), TX(868)) ? get(won_48346, NM(2256), SITE(60024)) : Value(0.5)))); })) : (truthy(({ const Value t93043 = rv_48342; !truthy(t93043) ? t93043 : Value(!looseEqual(get(rv_48342, NM(505), SITE(60027)), null)); })) ? Value((num(get(rv_48342, NM(505), SITE(60026))) - num(mine6_48343))) : null)); bool rec_48348 = ((!foul_48345 && !truthy(get(get(G.S36_6506, NM(362), SITE(60028)), NM(529), SITE(60029)))) && (!truthy(b_48344) || less(et_48339, get(b_48344, NM(2252), SITE(60030)), 0))); Value out10_48349 = Value(array());
if (truthy(({ const Value t93045 = ({ const bool t93044 = !foul_48345; t93044 ? Value(t93044) : won_48346; }); !truthy(t93045) ? t93045 : Value(!looseEqual(d_48347, null)); }))) {
{
if (((std::fabs(num(d_48347)) < 0.06) && !foul_48345)) {
(void)({ const Value t93046 = out10_48349; ({ const Value t93047[] = {TX(974), Value(0.1)}; invoke(t93046, NM(2), SITE(60031), t93047, uint32_t(2)); }); });
}
(void)({ const Value t93048 = out10_48349; ({ const Value t93049[] = {add((less(d_48347, Value(0.0), 1) ? TX(356) : TX(5026)), ((std::fabs(num(d_48347)) < 0.06) ? TX(304) : ((std::fabs(num(d_48347)) > 1.5) ? TX(3749) : TX(2)))), Value(0.12)}; invoke(t93048, NM(2), SITE(60032), t93049, uint32_t(2)); }); });
}
} else {
if ((foul_48345 && !looseEqual(d_48347, null))) {
(void)({ const Value t93050 = out10_48349; ({ const Value t93051[] = {TX(5026), Value(0.12)}; invoke(t93050, NM(2), SITE(60033), t93051, uint32_t(2)); }); });
} else {
if (!foul_48345) {
(void)({ const Value t93052 = out10_48349; ({ const Value t93053[] = {TX(5027), Value(0.15)}; invoke(t93052, NM(2), SITE(60034), t93053, uint32_t(2)); }); });
}
}
}
(void)({ const Value t93054 = out10_48349; ({ const Value t93055[] = {({ const Value t93056 = G.pa_6488; ({ const Value t93057[] = {et_48339, v_48340, Value((less(d_48347, Value(0.0), 1) || (rec_48348 && !!truthy(b_48344)))), Value((less(d_48347, Value(0.0), 0) && !truthy(({ const bool t93058 = rec_48348; !t93058 ? Value(t93058) : b_48344; }))))}; invoke(t93056, NM(2523), SITE(60035), t93057, uint32_t(4)); }); })}; invoke(t93054, NM(2), SITE(60036), t93055, uint32_t(1)); }); });
if (truthy(({ const bool t93059 = rec_48348; !t93059 ? Value(t93059) : b_48344; }))) {
(void)({ const Value t93060 = out10_48349; ({ const Value t93061[] = {Value(0.2), TX(3515)}; invoke(t93060, NM(2), SITE(60037), t93061, uint32_t(2)); }); });
}
(void)({ const Value t93062 = G.pa_6488; ({ const Value t93063[] = {Value(2.0), out10_48349}; invoke(t93062, NM(1135), SITE(60038), t93063, uint32_t(2)); }); });
if (((!foul_48345 && !truthy(get(get(G.S36_6506, NM(362), SITE(60039)), NM(529), SITE(60040)))) && less(et_48339, Value((num(get(({ Value t93065 = get(({ Value t93064 = G.cars5_6484; element(t93064, get(G.S36_6506, NM(141), SITE(60041))); }), NM(1431), SITE(60042)); element(t93065, get(G.S36_6506, NM(1431), SITE(60043))); }), NM(1989), SITE(60044))) * 1.35)), 1))) {
(void)({ const Value t93066 = G.pa_6488; ({ const Value t93067[] = {Value(0.0), Value(0.3), TX(5028)}; invoke(t93066, NM(1135), SITE(60045), t93067, uint32_t(3)); }); });
}
(void)({ const Value t93068 = G.stand7_6489; ({ const Value t93069[] = {TX(5029), made(SHAPE(1193), {et_48339, v_48340, (foul_48345 ? null : d_48347), Value((rec_48348 && !!truthy(b_48344))), ({ Value t93071; t93071 = ({ const Value t93072 = b_48344; if (t93072.none()) goto L93070; get(t93072, NM(2252), SITE(60046)); }); L93070: t93071; }), Value(foul_48345)})}; invoke(t93068, NM(132), SITE(60047), t93069, uint32_t(2)); }); });
(void)({ const Value t93073[] = {Value(23.0), Value((truthy(({ const bool t93074 = rec_48348; !t93074 ? Value(t93074) : b_48344; })) ? 1.1 : ((looseEqual(d_48347, null) || less(d_48347, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd5_6547, undefined, t93073, uint32_t(2)); });
return undefined;
}
// under 31
Value w6759(const Call& c) { Globals& G = *now_; (void)c;      
return G.under_230;
}
// at 484
Value w6804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_48754 = c[0]; Value v_48755 = c[1]; Value span7_48756 = c[2]; Value dec_48757 = c[3]; Value t95281 = c[4]; if (t95281.undef()) t95281 = ({ const Value t95282 = global(NM(585), SITE(62470)); invoke(t95282, NM(586), SITE(62471), nullptr, uint32_t(0)); }); Value now4_48758 = t95281; 
double unit5_48759 = Jpow(10.0, (-num(dec_48757)));
Value o_48760 = element(get(self, NM(265), SITE(62472)), k_48754);
if (((!truthy(o_48760) || ((num(now4_48758) - num(get(o_48760, NM(153), SITE(62473)))) > 400.0)) || less(now4_48758, get(o_48760, NM(153), SITE(62474)), 0))) {
(void)(o_48760 = ({ Value t95286 = get(self, NM(265), SITE(62476)); ({ const Value t95285 = made(SHAPE(1222), {v_48755, Value(0.0), Value(0.0), v_48755, now4_48758, Value(num(({ const Value t95283 = v_48755; ({ const Value t95284[] = {dec_48757}; invoke(t95283, NM(195), SITE(62475), t95284, uint32_t(1)); }); }))), Value(0.0)}); put(t95286, k_48754, t95285); t95285; }); }));
}
double dt_48761 = ((num(now4_48758) - num(get(o_48760, NM(153), SITE(62477)))) / 1000.0);
if ((dt_48761 > 0.0)) {
{
double step5_48763 = (num(v_48755) - num(get(o_48760, NM(1731), SITE(62478))));
(void)({ const Value t95287 = o_48760; const Value t95289 = get(t95287, NM(248), SITE(62479)); const Value t95290 = add(t95289, Value(({ double t95291 = ((step5_48763 / dt_48761) - num(get(o_48760, NM(248), SITE(62480)))); (t95291 * f6805(Value(2.2), dt_48761)); }))); set(t95287, NM(248), t95290, SITE(62481)); t95290; });
(void)({ const Value t95292 = o_48760; const Value t95294 = get(t95292, NM(146), SITE(62482)); const Value t95295 = add(t95294, Value(({ double t95298 = ({ double t95297 = ({ double t95296 = std::fabs((step5_48763 - (num(get(o_48760, NM(248), SITE(62483))) * dt_48761))); Jmin(t95296, (num(span7_48756) * 0.1)); }); (t95297 - num(get(o_48760, NM(146), SITE(62484)))); }); (t95298 * f6805(Value(0.6), dt_48761)); }))); set(t95292, NM(146), t95295, SITE(62485)); t95295; });
double real3_48764 = Jmax(0.0, ({ double t95299 = std::fabs(num(get(o_48760, NM(248), SITE(62486)))); (t95299 - ((num(get(o_48760, NM(146), SITE(62487))) * 0.25) / dt_48761)); }));
double go4_48765 = ((Jsign(num(get(o_48760, NM(248), SITE(62488)))) * real3_48764) * dt_48761); double left_48766 = (num(v_48755) - num(get(o_48760, NM(7), SITE(62489))));
if (((go4_48765 * left_48766) > 0.0)) {
(void)({ const Value t95300 = o_48760; const Value t95302 = get(t95300, NM(7), SITE(62490)); const Value t95303 = add(t95302, Value(((std::fabs(go4_48765) < std::fabs(left_48766)) ? go4_48765 : left_48766))); set(t95300, NM(7), t95303, SITE(62491)); t95303; });
}
(void)({ const Value t95304 = o_48760; const Value t95306 = get(t95304, NM(7), SITE(62492)); const Value t95307 = add(t95306, Value(({ double t95309 = (num(v_48755) - num(get(o_48760, NM(7), SITE(62493)))); (t95309 * f6805(({ Value t95308 = get(self, NM(2645), SITE(62494)); add(t95308, Value(((num(get(self, NM(2646), SITE(62495))) * real3_48764) / num(span7_48756)))); }), dt_48761)); }))); set(t95304, NM(7), t95307, SITE(62496)); t95307; });
(void)({ const Value t95310 = v_48755; set(o_48760, NM(1731), t95310, SITE(62497)); t95310; });
(void)({ const Value t95311 = now4_48758; set(o_48760, NM(153), t95311, SITE(62498)); t95311; });
}
}
if ((less(now4_48758, get(o_48760, NM(535), SITE(62499)), 3) && ({ double t95313 = std::fabs(({ Value t95312 = get(o_48760, NM(7), SITE(62500)); (num(t95312) - num(get(o_48760, NM(355), SITE(62501)))); })); (t95313 > Jmax((unit5_48759 * 0.7), (num(get(o_48760, NM(146), SITE(62502))) * 0.8))); }))) {
{
(void)({ Value t95317 = o_48760; ({ const double t95316 = num(({ const Value t95314 = get(o_48760, NM(7), SITE(62503)); ({ const Value t95315[] = {dec_48757}; invoke(t95314, NM(195), SITE(62504), t95315, uint32_t(1)); }); })); set(t95317, NM(355), Value(t95316), SITE(62505)); t95316; }); });
(void)({ Value t95319 = o_48760; ({ const Value t95318 = add(now4_48758, get(self, NM(331), SITE(62506))); set(t95319, NM(535), t95318, SITE(62507)); t95318; }); });
}
}
return get(o_48760, NM(355), SITE(62508));
}
// Y 1433
double f6958(Value r_49418, Value h4_49405, double foot8_49407, Value red_49408) { 
return ({ double t96683 = (num(h4_49405) - foot8_49407); (t96683 - ({ double t96682 = (num(r_49418) / (num(red_49408) * 1.08)); (t96682 * ((num(h4_49405) - foot8_49407) - 6.0)); })); });
}
// function 2993
Value w7087(const Call& c) { (void)c;     Value q2_50325 = c[0]; 
return listed({element(q2_50325, 0.0), element(q2_50325, 1.0), add(element(q2_50325, 5.0), Value(2.0))});
}
// live 3319
Value w7117(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_49432 = c.fn->held_()[0]; const Value water5_49431 = c.fn->held_()[1]; const Value oilP2_49429 = c.fn->held_()[2]; const Value clk2_49426 = c.fn->held_()[3]; const Value clamp63_49428 = c.fn->held_()[4]; const Value SANS3_49440 = c.fn->held_()[5]; const Value SOFT10_49444 = c.fn->held_()[6]; const Value TOP16_49448 = c.fn->held_()[7]; const Value bodyOf3_49438 = c.fn->held_()[8]; const Value U2_49437 = c.fn->held_()[9];  Value p_50540 = c[0]; Value S37_50541 = c[1]; Value D10_50542 = c[2]; Value v_50543 = c[3]; 
Value t_50544 = get(v_50543, NM(153), SITE(65360)); Value N9_50545 = TX(6002); Value hub2_50546 = TX(5477);
(void)({ const Value t99468 = listed({({ const Value t99465[] = {t_50544, D10_50542}; call(fuel2_49432, undefined, t99465, uint32_t(2)); }), ({ const Value t99466[] = {t_50544}; call(water5_49431, undefined, t99466, uint32_t(1)); }), ({ const Value t99467[] = {t_50544}; call(oilP2_49429, undefined, t99467, uint32_t(1)); })}); ({ const Value t99469[] = {Value(function(w7118, "", 2, {p_50540, clk2_49426, clamp63_49428, N9_50545, hub2_50546, self}, 2))}; invoke(t99468, NM(21), SITE(65361), t99469, uint32_t(1)); }); });
(void)({ const Value t99473 = listed({listed({TX(5767), ({ const Value t99471 = get(v_50543, NM(132), SITE(65362)); !truthy(t99471) ? t99471 : Value((!truthy(get(t_50544, NM(2498), SITE(65363))) || less(({ const Value t99470 = get(t_50544, NM(2650), SITE(65364)); truthy(t99470) ? t99470 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(5491), ({ const Value t99472 = get(v_50543, NM(132), SITE(65365)); !truthy(t99472) ? t99472 : Value(!!truthy(get(t_50544, NM(2651), SITE(65366)))); })}), listed({TX(5767), Value(!!truthy(get(t_50544, NM(1508), SITE(65367))))})}); ({ const Value t99474[] = {Value(function(w7119, "", 2, {p_50540}, 2))}; invoke(t99473, NM(21), SITE(65368), t99474, uint32_t(1)); }); });
(void)f6961(p_50540, get(v_50543, NM(1072), SITE(65369)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT10_49444);
(void)({ const Value t99475 = p_50540; ({ const Value t99476[] = {get(v_50543, NM(38), SITE(65370)), Value((-60.0)), Value(31.5), Value(12.0), ({ const Value t99477 = v_50543; ({ const Value t99478[] = {TX(5998), TX(5778)}; invoke(t99477, NM(269), SITE(65371), t99478, uint32_t(2)); }); }), ({ Obj* t99479 = object(2); copyInto(t99479, SANS3_49440); t99479->put(NM(1912), Value(14.0)); Value{t99479}; })}; invoke(t99475, NM(2687), SITE(65372), t99476, uint32_t(6)); }); });
for (Walk t99480(listed({listed({Value((-60.0)), ({ const Value t99482 = p_50540; ({ const Value t99483[] = {S37_50541, get(v_50543, NM(0), SITE(65373))}; invoke(t99482, NM(1497), SITE(65374), t99483, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t99484[] = {Value(((-140.0) + (280.0 * num(f6966(v_50543, f6962(D10_50542, TOP16_49448, bodyOf3_49438), clamp63_49428, U2_49437)))))}; call(clk2_49426, undefined, t99484, uint32_t(1)); })})})); t99480.next();) { const Value t99481 = listOf(t99480.now()); Value X_50554 = element(t99481, 0.0); Value w_50555 = element(t99481, 1.0);
{
(void)({ const Value t99485 = p_50540; ({ const Value t99486[] = {X_50554, Value(8.0), w_50555, TX(5500), Value(50.0), Value(3.0), N9_50545, Value(15.0)}; invoke(t99485, NM(1508), SITE(65375), t99486, uint32_t(8)); }); });
(void)({ const Value t99487 = p_50540; ({ const Value t99488[] = {X_50554, Value(8.0), Value(11.0), hub2_50546}; invoke(t99487, NM(262), SITE(65376), t99488, uint32_t(4)); }); });
(void)({ const Value t99489 = p_50540; ({ const Value t99490[] = {X_50554, Value(8.0), Value(11.0), Value(0.9), TX(5891)}; invoke(t99489, NM(48), SITE(65377), t99490, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3480
Value w7134(const Call& c) { (void)c; Value self = c.self;  const Value volt2_49434 = c.fn->held_()[0]; const Value water5_49431 = c.fn->held_()[1]; const Value oilP2_49429 = c.fn->held_()[2]; const Value fuel2_49432 = c.fn->held_()[3]; const Value clk2_49426 = c.fn->held_()[4]; const Value clamp63_49428 = c.fn->held_()[5]; const Value SOFT10_49444 = c.fn->held_()[6]; const Value TOP16_49448 = c.fn->held_()[7]; const Value bodyOf3_49438 = c.fn->held_()[8]; const Value U2_49437 = c.fn->held_()[9];  Value p_50654 = c[0]; Value S37_50655 = c[1]; Value D10_50656 = c[2]; Value v_50657 = c[3]; 
Value t_50658 = get(v_50657, NM(153), SITE(65503)); Value N9_50659 = TX(5415); Value hub2_50660 = TX(5742); Value x_50661 = get(p_50654, NM(7), SITE(65504));
(void)({ const Value t99714 = listed({({ const Value t99710[] = {t_50658}; call(volt2_49434, undefined, t99710, uint32_t(1)); }), ({ const Value t99711[] = {t_50658}; call(water5_49431, undefined, t99711, uint32_t(1)); }), ({ const Value t99712[] = {t_50658}; call(oilP2_49429, undefined, t99712, uint32_t(1)); }), ({ const Value t99713[] = {t_50658, D10_50656}; call(fuel2_49432, undefined, t99713, uint32_t(2)); })}); ({ const Value t99715[] = {Value(function(w7135, "", 2, {clk2_49426, clamp63_49428, p_50654, N9_50659, self}, 2))}; invoke(t99714, NM(21), SITE(65505), t99715, uint32_t(1)); }); });
(void)({ const Value t99721 = listed({listed({TX(5491), ({ const Value t99716 = get(v_50657, NM(132), SITE(65506)); !truthy(t99716) ? t99716 : Value(!!truthy(get(t_50658, NM(2651), SITE(65507)))); })}), listed({TX(5767), ({ const Value t99717 = get(v_50657, NM(132), SITE(65508)); !truthy(t99717) ? t99717 : Value(!truthy(get(t_50658, NM(2498), SITE(65509)))); })}), listed({TX(5767), ({ const Value t99720 = ({ const Value t99718 = get(v_50657, NM(132), SITE(65510)); !truthy(t99718) ? t99718 : get(t_50658, NM(2498), SITE(65511)); }); !truthy(t99720) ? t99720 : Value(less(({ const Value t99719 = get(t_50658, NM(2650), SITE(65512)); truthy(t99719) ? t99719 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5767), Value(!!truthy(get(t_50658, NM(1508), SITE(65513))))})}); ({ const Value t99722[] = {Value(function(w7136, "", 2, {p_50654}, 2))}; invoke(t99721, NM(21), SITE(65514), t99722, uint32_t(1)); }); });
(void)f6961(p_50654, get(v_50657, NM(1072), SITE(65515)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT10_49444);
(void)({ Value t99725 = get(v_50657, NM(38), SITE(65516)); f6961(p_50654, t99725, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t99723 = v_50657; ({ const Value t99724[] = {TX(5449), TX(5879)}; invoke(t99723, NM(269), SITE(65517), t99724, uint32_t(2)); }); }), undefined, SOFT10_49444); });
for (Walk t99726(listed({listed({Value(67.0), ({ const Value t99728[] = {Value(((-118.0) + (236.0 * num(f6966(v_50657, f6962(D10_50656, TOP16_49448, bodyOf3_49438), clamp63_49428, U2_49437)))))}; call(clk2_49426, undefined, t99728, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t99729 = p_50654; ({ const Value t99730[] = {S37_50655, get(v_50657, NM(0), SITE(65518))}; invoke(t99729, NM(1497), SITE(65519), t99730, uint32_t(2)); }); })})})); t99726.next();) { const Value t99727 = listOf(t99726.now()); Value X_50673 = element(t99727, 0.0); Value w_50674 = element(t99727, 1.0);
{
(void)({ const Value t99731 = p_50654; ({ const Value t99732[] = {X_50673, Value(6.0), w_50674, TX(5471), Value(55.0), Value(4.4), N9_50659, Value(0.0)}; invoke(t99731, NM(1508), SITE(65520), t99732, uint32_t(8)); }); });
(void)({ const Value t99733 = p_50654; ({ const Value t99734[] = {X_50673, Value(6.0), add(w_50674, Value(M_PI)), TX(1293), Value(17.0), Value(3.6), TX(5619), Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t99733, NM(1508), SITE(65521), t99734, uint32_t(9)); }); });
(void)({ const Value t99735 = p_50654; ({ const Value t99736[] = {X_50673, Value(6.0), Value(10.5), hub2_50660}; invoke(t99735, NM(262), SITE(65522), t99736, uint32_t(4)); }); });
(void)({ const Value t99737 = p_50654; ({ const Value t99738[] = {X_50673, Value(6.0), Value(10.5), Value(0.8), TX(5450)}; invoke(t99737, NM(48), SITE(65523), t99738, uint32_t(5)); }); });
}
}
return undefined;
}
// kitOf 4197
Value w7148(const Call& c) { Globals& G = *now_; (void)c;     Value place9_50742 = c[0]; 
return ({ const Value t99925 = ({ const Value t99923 = ({ const Value t99921 = global(NM(51), SITE(65627)); ({ const Value t99922[] = {G.KITS_126}; invoke(t99921, NM(479), SITE(65628), t99922, uint32_t(1)); }); }); ({ const Value t99924[] = {Value(function(w7149, "", 1, {place9_50742}, 2))}; invoke(t99923, NM(381), SITE(65629), t99924, uint32_t(1)); }); }); truthy(t99925) ? t99925 : TX(2); });
}
// lin 4575
Value w7188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_51015 = c[0]; Value y02_51016 = c[1]; Value x12_51017 = c[2]; Value y12_51018 = c[3]; Value s2_51019 = restArgs(c, 4); 
Value g_51020 = ({ const Value t100345 = get(self, NM(7), SITE(65915)); ({ const Value t100346[] = {x02_51015, y02_51016, x12_51017, y12_51018}; invoke(t100345, NM(295), SITE(65916), t100346, uint32_t(4)); }); });
(void)({ const Value t100347 = s2_51019; ({ const Value t100348[] = {Value(function(w7189, "", 2, {g_51020, s2_51019}, 2))}; invoke(t100347, NM(21), SITE(65917), t100348, uint32_t(1)); }); });
return g_51020;
}
// weave 4633
Value w7200(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_51074 = c[0]; Value t_51075 = c[1]; Value w_51076 = c[2]; Value h4_51077 = c[3]; Value t100408 = c[4]; if (t100408.undef()) t100408 = Value(4.0); Value k_51078 = t100408; 
Value x_51079 = get(self, NM(7), SITE(65956));
(void)({ const Value t100409 = x_51079; invoke(t100409, NM(35), SITE(65957), nullptr, uint32_t(0)); });
(void)({ const Value t100410 = x_51079; invoke(t100410, NM(317), SITE(65958), nullptr, uint32_t(0)); });
(void)({ const Value t100411 = self; ({ const Value t100412[] = {l_51074, t_51075, w_51076, h4_51077, TX(576)}; invoke(t100411, NM(245), SITE(65959), t100412, uint32_t(5)); }); });
{ double j_51080 = 0.0;
for (; less(Value((j_51080 * num(k_51078))), h4_51077, 0); (j_51080 = (j_51080 + 1.0))) {
{ double i_51081 = double(i32(j_51080) & i32(1.0));
for (; less(Value((i_51081 * num(k_51078))), w_51076, 0); (void)(i_51081 = (i_51081 + 2.0))) {
(void)({ const Value t100415 = self; ({ const Value t100416[] = {add(l_51074, Value((i_51081 * num(k_51078)))), add(t_51075, Value((j_51080 * num(k_51078)))), k_51078, k_51078, (truthy(double(i32(j_51080) & i32(2.0))) ? TX(6031) : TX(6069))}; invoke(t100415, NM(245), SITE(65960), t100416, uint32_t(5)); }); });
} }
} }
(void)({ const Value t100417 = x_51079; invoke(t100417, NM(40), SITE(65961), nullptr, uint32_t(0)); });
return undefined;
}
// toward 4799
Value w7217(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51194 = c[0]; Value n3_51195 = c[1]; Value f3_51196 = c[2]; 
Value a2_51197 = ({ const Value t100684[] = {c2_51194}; call(G.hue_145, undefined, t100684, uint32_t(1)); }); Value b_51198 = ({ const Value t100685[] = {n3_51195}; call(G.hue_145, undefined, t100685, uint32_t(1)); });
return ({ Value t100693 = ({ Value t100690 = add(TX(1692), ({ const Value t100686[] = {({ const Value t100687[] = {get(a2_51197, NM(158), SITE(66147)), get(b_51198, NM(158), SITE(66148)), f3_51196}; call(G.mix_134, undefined, t100687, uint32_t(3)); })}; call(G.two6_147, undefined, t100686, uint32_t(1)); })); add(t100690, ({ const Value t100688[] = {({ const Value t100689[] = {get(a2_51197, NM(266), SITE(66149)), get(b_51198, NM(266), SITE(66150)), f3_51196}; call(G.mix_134, undefined, t100689, uint32_t(3)); })}; call(G.two6_147, undefined, t100688, uint32_t(1)); })); }); add(t100693, ({ const Value t100691[] = {({ const Value t100692[] = {get(a2_51197, NM(127), SITE(66151)), get(b_51198, NM(127), SITE(66152)), f3_51196}; call(G.mix_134, undefined, t100692, uint32_t(3)); })}; call(G.two6_147, undefined, t100691, uint32_t(1)); })); });
}
// back 5552
Value w7291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_51539 = c[0]; Value S37_51540 = c[1]; 
Value x_51541 = get(p_51539, NM(7), SITE(66883));
(void)({ const Value t101837 = p_51539; ({ const Value t101838[] = {Value((-134.0)), Value((-92.0)), Value(268.0), Value(15.0), Value(7.0), ({ const Value t101839 = p_51539; ({ const Value t101840[] = {Value(0.0), Value((-92.0)), Value(0.0), Value((-77.0)), TX(6290), TX(6291), TX(6292)}; invoke(t101839, NM(658), SITE(66884), t101840, uint32_t(7)); }); })}; invoke(t101837, NM(113), SITE(66885), t101838, uint32_t(6)); }); });
for (Walk t101841(listed({Value((-1.0)), Value(1.0)})); t101841.next();) { Value m3_51544 = t101841.now();
{
(void)({ const Value t101842 = p_51539; ({ const Value t101843[] = {Value(((num(m3_51544) * 74.0) - 13.0)), Value((-99.0)), Value(26.0), Value(30.0), Value(4.0), TX(5919), TX(5817)}; invoke(t101842, NM(113), SITE(66886), t101843, uint32_t(7)); }); });
(void)({ const Value t101844 = p_51539; ({ const Value t101845[] = {Value((num(m3_51544) * 74.0)), Value((-84.0)), Value(4.6), m3_51544}; invoke(t101844, NM(2699), SITE(66887), t101845, uint32_t(4)); }); });
}
}
(void)({ const Value t101846 = p_51539; ({ const Value t101847[] = {row({-122.0, -66.0, 122.0, -66.0, 132.0, 84.0, 118.0, 99.0, -118.0, 99.0, -132.0, 84.0}), listed({Value(16.0), Value(16.0), Value(18.0), Value(12.0), Value(12.0), Value(18.0)}), TX(6293)}; invoke(t101846, NM(307), SITE(66888), t101847, uint32_t(3)); }); });
(void)({ const Value t101848 = p_51539; ({ const Value t101849[] = {row({-117.0, -62.0, 117.0, -62.0, 126.5, 80.0, 113.0, 94.5, -113.0, 94.5, -126.5, 80.0}), listed({Value(14.0), Value(14.0), Value(14.0), Value(10.0), Value(10.0), Value(14.0)}), TX(6294), TX(5450), Value(1.4)}; invoke(t101848, NM(307), SITE(66889), t101849, uint32_t(5)); }); });
(void)({ const Value t101850 = p_51539; ({ const Value t101851[] = {Value((-123.0)), Value((-60.0)), Value(246.0), Value(152.0), TX(4290)}; invoke(t101850, NM(2697), SITE(66890), t101851, uint32_t(5)); }); });
for (Walk t101852(listed({listed({Value((-88.0)), TX(6295)}), listed({Value(88.0), TX(6296)})})); t101852.next();) { const Value t101853 = listOf(t101852.now()); Value px3_51545 = element(t101853, 0.0); Value n4_51546 = element(t101853, 1.0);
{
(void)({ const Value t101854 = p_51539; ({ const Value t101855[] = {px3_51545, Value((-36.0)), Value(11.5), TX(5450)}; invoke(t101854, NM(262), SITE(66891), t101855, uint32_t(4)); }); });
{ double i_51547 = 0.0;
for (; (i_51547 < 14.0); (i_51547 = (i_51547 + 1.0))) {
{
double a2_51548 = (({ double t101857 = i_51547; (t101857 * G.TAU2_131); }) / 14.0);
(void)({ const Value t101858 = p_51539; ({ const Value t101859[] = {TX(5510), Value(1.6), add(px3_51545, Value((std::cos(a2_51548) * 7.0))), Value(((-36.0) + (std::sin(a2_51548) * 7.0))), add(px3_51545, Value((std::cos(a2_51548) * 10.8))), Value(((-36.0) + (std::sin(a2_51548) * 10.8)))}; invoke(t101858, NM(49), SITE(66892), t101859, uint32_t(6)); }); });
}
} }
(void)({ const Value t101860 = p_51539; ({ const Value t101861[] = {px3_51545, Value((-36.0)), Value(7.0), TX(5800)}; invoke(t101860, NM(262), SITE(66893), t101861, uint32_t(4)); }); });
(void)({ const Value t101862 = p_51539; ({ const Value t101863[] = {n4_51546, px3_51545, Value((-15.0)), Value(8.0), TX(6297), made(SHAPE(173), {Value(6.8)})}; invoke(t101862, NM(109), SITE(66894), t101863, uint32_t(6)); }); });
}
}
if (!truthy(get(p_51539, NM(1844), SITE(66895)))) {
{
(void)({ const Value t101864 = p_51539; ({ const Value t101865[] = {Value((-60.0)), Value((-52.0)), Value(120.0), Value(40.0), Value(4.0), TX(5485), TX(5782), Value(1.2)}; invoke(t101864, NM(113), SITE(66896), t101865, uint32_t(8)); }); });
(void)({ const Value t101866 = p_51539; ({ const Value t101867[] = {Value((-56.0)), Value((-48.0)), Value(112.0), Value(32.0), Value(2.0), ({ const Value t101868 = p_51539; ({ const Value t101869[] = {Value(0.0), Value((-48.0)), Value(0.0), Value((-16.0)), TX(6298), TX(6299)}; invoke(t101868, NM(658), SITE(66897), t101869, uint32_t(6)); }); })}; invoke(t101866, NM(113), SITE(66898), t101867, uint32_t(6)); }); });
}
}
(void)({ const Value t101870 = p_51539; ({ const Value t101871[] = {Value((-108.0)), Value((-3.0)), Value(216.0), Value(84.0), Value(4.0), TX(5485), TX(5782), Value(1.2)}; invoke(t101870, NM(113), SITE(66899), t101871, uint32_t(8)); }); });
(void)({ const Value t101872 = p_51539; ({ const Value t101873[] = {Value((-103.0)), Value(2.0), Value(206.0), Value(74.0), Value(2.0), ({ const Value t101874 = p_51539; ({ const Value t101875[] = {Value(0.0), Value(2.0), Value(0.0), Value(76.0), TX(6298), TX(6299)}; invoke(t101874, NM(658), SITE(66900), t101875, uint32_t(6)); }); })}; invoke(t101872, NM(113), SITE(66901), t101873, uint32_t(6)); }); });
{ double i_51549 = 0.0;
for (; (i_51549 < 40.0); (i_51549 = (i_51549 + 1.0))) {
(void)({ const Value t101877 = p_51539; ({ const Value t101878[] = {({ const Value t101879 = self; ({ const Value t101880[] = {Value((i_51549 / 40.0))}; invoke(t101879, NM(114), SITE(66902), t101880, uint32_t(1)); }); }), add(Value(10.0), ({ const Value t101881 = self; ({ const Value t101882[] = {Value((i_51549 / 40.0))}; invoke(t101881, NM(614), SITE(66903), t101882, uint32_t(1)); }); })), Value(3.4), Value((36.0 - num(({ const Value t101883 = self; ({ const Value t101884[] = {Value((i_51549 / 40.0))}; invoke(t101883, NM(614), SITE(66904), t101884, uint32_t(1)); }); })))), TX(6299)}; invoke(t101877, NM(245), SITE(66905), t101878, uint32_t(5)); }); });
} }
double n3_51542 = ({ Value t101885 = get(S37_51540, NM(251), SITE(66906)); (num(t101885) / num(get(S37_51540, NM(2710), SITE(66907)))); }); Value e_51543 = ({ const Value t101886 = p_51539; ({ const Value t101887[] = {S37_51540, Value((196.0 / n3_51542)), Value(9.6), Value(1.0)}; invoke(t101886, NM(331), SITE(66908), t101887, uint32_t(4)); }); });
{ Value i_51550 = Value(0.0);
for (; less(i_51550, Value(n3_51542), 2); (void)(i_51550 = add(i_51550, e_51543))) {
(void)({ const Value t101889 = p_51539; ({ const Value t101890[] = {Value(toStr(Value(({ double t101892 = ({ Value t101891 = i_51550; (num(t101891) * num(get(S37_51540, NM(2710), SITE(66909)))); }); (t101892 / num(get(S37_51540, NM(2690), SITE(66910)))); })))), ({ const Value t101893[] = {({ const Value t101894 = self; ({ const Value t101895[] = {Value((num(i_51550) / n3_51542))}; invoke(t101894, NM(114), SITE(66911), t101895, uint32_t(1)); }); }), Value((-97.0)), Value(97.0)}; call(G.clamp2_132, undefined, t101893, uint32_t(3)); }), Value(58.0), Value(11.0), TX(6300), made(SHAPE(1303), {TX(5913), Value(700.0)})}; invoke(t101889, NM(39), SITE(66912), t101890, uint32_t(6)); }); });
} }
if (({ Value t101896 = get(p_51539, NM(164), SITE(66913)); less(t101896, Value(G.SMALL_180), 3); })) {
{ Value q2_51551 = ({ const Value t101898 = self; ({ const Value t101899[] = {Value(({ Value t101900 = get(S37_51540, NM(24), SITE(66914)); (num(t101900) / num(get(S37_51540, NM(251), SITE(66915)))); }))}; invoke(t101898, NM(114), SITE(66916), t101899, uint32_t(1)); }); });
for (; less(q2_51551, Value(97.0), 0); (void)(q2_51551 = add(q2_51551, Value(5.0)))) {
(void)({ const Value t101901 = p_51539; ({ const Value t101902[] = {q2_51551, Value(47.4), Value(3.0), Value(2.4), TX(6300)}; invoke(t101901, NM(245), SITE(66917), t101902, uint32_t(5)); }); });
} }
}
(void)({ const Value t101903 = p_51539; ({ const Value t101904[] = {add(add(TX(5468), get(S37_51540, NM(2690), SITE(66918))), TX(6211)), Value(0.0), Value(69.6), Value(7.4), TX(6300), made(SHAPE(1303), {TX(5913), Value(700.0)})}; invoke(t101903, NM(109), SITE(66919), t101904, uint32_t(6)); }); });
if (!truthy(get(p_51539, NM(2298), SITE(66920)))) {
(void)({ const Value t101905 = p_51539; ({ const Value t101906[] = {get(G.U_21, NM(146), SITE(66921)), Value(53.0), Value((-21.4)), Value(7.0), TX(6300), made(SHAPE(1266), {TX(9), Value(700.0), Value(21.0)})}; invoke(t101905, NM(39), SITE(66922), t101906, uint32_t(6)); }); });
}
return undefined;
}
// pos 5586
Value w7294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_51554 = c[0]; Value r_51555 = c[1]; 
Value f3_51556 = ({ const Value t101907[] = {Value((num(r_51555) / num(get(S37_51554, NM(251), SITE(66923)))))}; call(G.clamp2_132, undefined, t101907, uint32_t(1)); });
return listed({({ const Value t101908 = self; ({ const Value t101909[] = {f3_51556}; invoke(t101908, NM(114), SITE(66924), t101909, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t101910 = self; ({ const Value t101911[] = {f3_51556}; invoke(t101910, NM(614), SITE(66925), t101911, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// function 7044
Value w7439(const Call& c) { (void)c;      
return null;
}
// core 7884
Value w7529(const Call& c) { Globals& G = *now_; (void)c;     Value i_52668 = c[0]; Value C7_52669 = c[1]; Value wide4_52670 = c[2]; 
Value D10_52671 = ({ const Value t104781[] = {i_52668, C7_52669}; call(G.chief_232, undefined, t104781, uint32_t(2)); }); Value l_52672 = ({ const Value t104785 = ({ const Value t104783 = ({ const Value t104782[] = {i_52668}; call(G.norm_221, undefined, t104782, uint32_t(1)); }); ({ const Value t104784[] = {Value(function(w7530, "", 1, {}, 2))}; invoke(t104783, NM(53), SITE(69224), t104784, uint32_t(1)); }); }); ({ const Value t104786[] = {Value(function(w7531, "", 1, {}, 2))}; invoke(t104785, NM(16), SITE(69225), t104786, uint32_t(1)); }); }); Value a2_52674 = f7532(l_52672, D10_52671);
return (less(Value(({ Value t104789 = element(a2_52674, 1.0); (num(t104789) - num(element(a2_52674, 0.0))); })), wide4_52670, 2) ? a2_52674 : f7532(({ const Value t104787 = l_52672; ({ const Value t104788[] = {Value(function(w7535, "", 1, {}, 2))}; invoke(t104787, NM(53), SITE(69226), t104788, uint32_t(1)); }); }), D10_52671));
}
// w 8177
double f7578(Value q2_52883, Value r_52856, Value kc_52859) { 
return ({ double t105340 = (num(r_52856) * num(q2_52883)); Jmax(t105340, (0.75 / num(kc_52859))); });
}
// function 8509
Value w7609(const Call& c) { (void)c;   const Value o_53075 = c.fn->held_()[0]; const Value f3_53074 = c.fn->held_()[1];  Value a2_53076 = restArgs(c, 0); 
(void)({ Arr* t105807 = array(1); spread(t105807, a2_53076); const Value t105807r = call(o_53075, undefined, t105807->a, uint32_t(t105807->n)); keep(t105807); t105807r; });
{ try {
(void)({ const Value t105809[] = {({ const Value t105812 = ({ const Value t105810 = a2_53076; ({ const Value t105811[] = {Value(function(w7610, "", 1, {}, 2))}; invoke(t105810, NM(16), SITE(70255), t105811, uint32_t(1)); }); }); ({ const Value t105813[] = {TX(235)}; invoke(t105812, NM(17), SITE(70256), t105813, uint32_t(1)); }); })}; call(f3_53074, undefined, t105809, uint32_t(1)); });
}
 catch (Thrown& t105808) { (void)t105808; 
} }
return undefined;
}
// function 8520
Value w7614(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_53081 = c[0]; 
return ({ const Value t105834 = self; ({ const Value t105835[] = {TX(6729), Value(toStr(({ const Value t105839 = ({ Value t105837; t105837 = ({ const Value t105838 = get(e_53081, NM(2776), SITE(70269)); if (t105838.none()) goto L105836; get(t105838, NM(1599), SITE(70270)); }); L105836: t105837; }); truthy(t105839) ? t105839 : get(e_53081, NM(2776), SITE(70271)); })))}; invoke(t105834, NM(2772), SITE(70272), t105835, uint32_t(2)); }); });
}
// function 8925
Value w7676(const Call& c) { (void)c;      
Value g_53272 = ({ const Value t106392[] = {Value(8192.0)}; construct(global(NM(549), SITE(70741)), t106392, uint32_t(1)); });
double q2_53273 = 1234567.0;
{ double i_53274 = 0.0;
for (; (i_53274 < 8192.0); (i_53274 = (i_53274 + 1.0))) {
{
(void)(q2_53273 = double(i32((Jimul(({ double t106394 = q2_53273; double(i32(t106394) ^ i32(double(u32(q2_53273) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t106397 = i_53274; ({ const double t106396 = (double(u32(({ double t106395 = q2_53273; double(i32(t106395) ^ i32(double(u32(q2_53273) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_53272, Value(t106397), Value(t106396)); t106396; }); });
}
} }
return g_53272;
}
// nearOf 8965
Value w7682(const Call& c) { Globals& G = *now_; (void)c;     Value q2_53295 = c[0]; 
return Value(({ double t106411 = ({ double t106410 = G.OURS_269; (t106410 - G.HALF_270); }); (t106411 - num(get(q2_53295, NM(421), SITE(70750)))); }));
}
// wantOf 8998
Value w7686(const Call& c) { Globals& G = *now_; (void)c;     Value land2_53303 = c[0]; Value R5_53304 = c[1]; Value road7_53305 = c[2]; 
Value a2_53306 = ({ const Value t106436 = ({ Value t106433; t106433 = ({ const Value t106435 = ({ Value t106434 = G.USE_281; element(t106434, get(land2_53303, NM(50), SITE(70769))); }); if (t106435.none()) goto L106432; element(t106435, road7_53305); }); L106432: t106433; }); truthy(t106436) ? t106436 : Value(object()); }); Value b_53307 = ({ const Value t106438 = get(R5_53304, NM(2810), SITE(70770)); truthy(t106438) ? t106438 : ((equal(get(R5_53304, NM(451), SITE(70772)), Value(3.0)) && equal(road7_53305, TX(210))) ? made(SHAPE(1371), {Value(1.0)}) : ((equal(get(R5_53304, NM(451), SITE(70771)), Value(2.0)) && !equal(road7_53305, TX(210))) ? ({ Obj* t106437 = object(1); { const Name k_ = nameOf((equal(road7_53305, TX(61)) ? TX(2251) : TX(6742))); t106437->put(k_, Value(1.0)); } Value{t106437}; }) : null)); });
return (truthy(b_53307) ? b_53307 : a2_53306);
}
// trackZ 9088
Value w7690(const Call& c) { Globals& G = *now_; (void)c;     Value q2_53317 = c[0]; Value k_53318 = c[1]; 
double e_53319 = ({ double t106454 = (truthy(double(i32(num(k_53318)) & i32(1.0))) ? 1.0 : (-1.0)); (t106454 * G.TRACK_293); }); double l_53320 = double(i32(num(k_53318)) >> (u32(1.0) & 31)); double n3_53321 = Jround(num(add(get(q2_53317, NM(146), SITE(70779)), Value(0.3))));
return ((l_53320 < n3_53321) ? Value((({ double t106456 = G.OURS_269; (t106456 + ({ double t106455 = G.LANE_268; (t106455 * Jmin(l_53320, (num(get(q2_53317, NM(146), SITE(70780))) - 1.0))); })); }) + e_53319)) : add(({ Value t106459 = ({ const Value t106457[] = {q2_53317}; call(G.base_275, undefined, t106457, uint32_t(1)); }); add(t106459, Value(({ double t106458 = G.LANE_268; (t106458 * Jmin((l_53320 - n3_53321), Jmax(0.0, (num(get(q2_53317, NM(265), SITE(70781))) - 1.0)))); }))); }), Value(e_53319)));
}
// wideOf 9740
Value w7762(const Call& c) { Globals& G = *now_; (void)c;     Value t_53769 = c[0]; 
Value k_53770 = ({ const Value t107269 = ({ Value t107268 = G.EM_355; element(t107268, ({ const Value t107267[] = {t_53769}; call(G.script_353, undefined, t107267, uint32_t(1)); })); }); truthy(t107269) ? t107269 : Value(0.54); });
Value n3_53771 = Value(0.0);
{ double i_53772 = 0.0;
for (; ({ double t107271 = i_53772; less(Value(t107271), lengthOf(t_53769, SITE(71416)), 0); }); (i_53772 = (i_53772 + 1.0))) {
if (!truthy(({ const Value t107272[] = {({ const Value t107273 = t_53769; ({ const Value t107274[] = {Value(i_53772)}; invoke(t107273, NM(172), SITE(71417), t107274, uint32_t(1)); }); })}; call(G.mark_352, undefined, t107272, uint32_t(1)); }))) {
(void)(n3_53771 = ({ Value t107277 = n3_53771; add(t107277, (less(({ const Value t107275 = t_53769; ({ const Value t107276[] = {Value(i_53772)}; invoke(t107275, NM(172), SITE(71418), t107276, uint32_t(1)); }); }), Value(768.0), 0) ? Value(0.54) : k_53770)); }));
}
} }
return n3_53771;
}
// r 11970
Value f7869(double n3_54153, Value sd_54146, Value i_54143, Value t_54144) { Globals& G = *now_; 
return ({ const Value t107813[] = {sd_54146, Value((2600.0 + n3_54153)), i_54143, t_54144}; call(G.hash_264, undefined, t107813, uint32_t(4)); });
}
// windowsLit 13315
Value w7982(const Call& c) { (void)c;     Value K2_54828 = c[0]; 
return ({ const Value t109527 = K2_54828; ({ const Value t109528[] = {({ const Value t109529 = K2_54828; ({ const Value t109530[] = {({ const Value t109531 = get(K2_54828, NM(192), SITE(72942)); ({ const Value t109532[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t109531, NM(297), SITE(72943), t109532, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t109533 = get(K2_54828, NM(192), SITE(72944)); ({ const Value t109534[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t109533, NM(132), SITE(72945), t109534, uint32_t(4)); }); }))))}; invoke(t109529, NM(264), SITE(72946), t109530, uint32_t(3)); }); })}; invoke(t109527, NM(263), SITE(72947), t109528, uint32_t(1)); }); });
}
// topAhead 14047
Value w8060(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55191 = c[0]; Value i_55192 = c[1]; 
Value k_55193 = ({ const Value t110426[] = {land2_55191, i_55192}; call(G.kindOf_647, undefined, t110426, uint32_t(2)); });
return (truthy(element(G.SLABS_612, k_55193)) ? Value(function(w8061, "", 0, {k_55193}, 2)) : (equal(k_55193, TX(145)) ? Value(function(w8062, "", 1, {}, 2)) : (equal(k_55193, TX(144)) ? Value(function(w8063, "", 1, {}, 2)) : (equal(k_55193, TX(1005)) ? Value(function(w8064, "", 1, {}, 2)) : (equal(k_55193, TX(666)) ? Value(function(w8065, "", 0, {}, 2)) : (equal(k_55193, TX(143)) ? Value(function(w8066, "", 0, {}, 2)) : (equal(k_55193, TX(149)) ? Value(function(w8067, "", 0, {}, 2)) : (equal(k_55193, TX(139)) ? Value(function(w8068, "", 0, {}, 2)) : (equal(k_55193, TX(148)) ? Value(function(w8069, "", 0, {}, 2)) : null)))))))));
}
// function 14202
Value w8098(const Call& c) { (void)c;     Value __55334 = c[0]; Value e_55335 = c[1]; 
return listed({listed({Value(((-4.4) + (num(e_55335) * 0.4))), Value(0.0)}), listed({Value(((-4.4) + (num(e_55335) * 0.4))), Value(0.42)})});
}
// function 14536
Value w8140(const Call& c) { (void)c;   const Value K2_55535 = c.fn->held_()[0];  Value q2_55536 = c[0]; 
return ({ const Value t111406 = K2_55535; ({ const Value t111407[] = {({ const Value t111408 = K2_55535; ({ const Value t111409[] = {({ const Value t111410 = get(K2_55535, NM(192), SITE(74147)); ({ const Value t111411[] = {q2_55536}; invoke(t111410, NM(297), SITE(74148), t111411, uint32_t(1)); }); }), get(get(K2_55535, NM(192), SITE(74149)), NM(79), SITE(74150)), Value(0.14)}; invoke(t111408, NM(264), SITE(74151), t111409, uint32_t(3)); }); })}; invoke(t111406, NM(263), SITE(74152), t111407, uint32_t(1)); }); });
}
// rise 15015
double f8175(Value a3_55748, double peak3_55719, double W9_55718, double h4_55717, Value i_55714, Value K2_55713, Value P15_55716) { 
return ({ double t111942 = f8171(a3_55748, peak3_55719, W9_55718, h4_55717, i_55714, K2_55713, P15_55716); (t111942 - f8170(a3_55748, K2_55713, i_55714, P15_55716)); });
}
// alphorn 15814
Value w8232(const Call& c) { (void)c;     Value K2_56118 = c[0]; Value q2_56119 = c[1]; Value T6_56120 = c[2]; 
const Value t113025 = K2_56118; needObject(t113025); Value c2_56121 = get(t113025, NM(160), SITE(75332)); const Value t113026 = T6_56120; needObject(t113026); Value m3_56122 = get(t113026, NM(265), SITE(75333));
{ double j_56123 = 0.0;
for (; (j_56123 < 3.0); (j_56123 = (j_56123 + 1.0))) {
{
double X_56124 = (num(({ Value t113028 = get(q2_56119, NM(78), SITE(75334)); add(t113028, Value((j_56123 * 4.6))); })) - 4.0); const Value t113031 = listOf(({ const Value t113029 = T6_56120; ({ const Value t113030[] = {Value(X_56124)}; invoke(t113029, NM(54), SITE(75335), t113030, uint32_t(1)); }); })); Value x_56125 = element(t113031, 0.0); Value y_56126 = element(t113031, 1.0);
(void)({ const Value t113032 = K2_56118; ({ const Value t113033[] = {Value(X_56124), get(q2_56119, NM(139), SITE(75336)), made(SHAPE(1412), {TX(6857), TX(1329), Value(2.0), TX(1329), TX(977), Value(1.0)})}; invoke(t113032, NM(157), SITE(75337), t113033, uint32_t(3)); }); });
(void)({ const Value t113036 = ({ const Value t113034 = T6_56120; ({ const Value t113035[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t113034, NM(182), SITE(75338), t113035, uint32_t(1)); }); }); set(c2_56121, NM(179), t113036, SITE(75339)); t113036; });
(void)({ const Value t113037 = TX(91); set(c2_56121, NM(178), t113037, SITE(75340)); t113037; });
(void)({ const double t113038 = Jmax(1.2, (0.09 * num(m3_56122))); set(c2_56121, NM(183), Value(t113038), SITE(75341)); t113038; });
(void)({ const Value t113039 = c2_56121; invoke(t113039, NM(180), SITE(75342), nullptr, uint32_t(0)); });
(void)({ const Value t113040 = c2_56121; ({ const Value t113041[] = {add(x_56125, Value((0.2 * num(m3_56122)))), Value((num(y_56126) - (1.48 * num(m3_56122))))}; invoke(t113040, NM(187), SITE(75343), t113041, uint32_t(2)); }); });
(void)({ const Value t113042 = c2_56121; ({ const Value t113043[] = {add(x_56125, Value((2.9 * num(m3_56122)))), Value((num(y_56126) - (0.2 * num(m3_56122))))}; invoke(t113042, NM(186), SITE(75344), t113043, uint32_t(2)); }); });
(void)({ const Value t113044 = c2_56121; invoke(t113044, NM(184), SITE(75345), nullptr, uint32_t(0)); });
(void)({ const double t113045 = Jmax(1.8, (0.2 * num(m3_56122))); set(c2_56121, NM(183), Value(t113045), SITE(75346)); t113045; });
(void)({ const Value t113046 = c2_56121; invoke(t113046, NM(180), SITE(75347), nullptr, uint32_t(0)); });
(void)({ const Value t113047 = c2_56121; ({ const Value t113048[] = {add(x_56125, Value((2.5 * num(m3_56122)))), Value((num(y_56126) - (0.32 * num(m3_56122))))}; invoke(t113047, NM(187), SITE(75348), t113048, uint32_t(2)); }); });
(void)({ const Value t113049 = c2_56121; ({ const Value t113050[] = {add(x_56125, Value((3.1 * num(m3_56122)))), y_56126, add(x_56125, Value((3.4 * num(m3_56122)))), Value((num(y_56126) - (0.42 * num(m3_56122))))}; invoke(t113049, NM(243), SITE(75349), t113050, uint32_t(4)); }); });
(void)({ const Value t113051 = c2_56121; invoke(t113051, NM(184), SITE(75350), nullptr, uint32_t(0)); });
(void)({ const Value t113052 = TX(335); set(c2_56121, NM(178), t113052, SITE(75351)); t113052; });
}
} }
(void)({ double t113054 = ({ Value t113053 = get(T6_56120, NM(7), SITE(75352)); (num(t113053) - (7.0 * num(m3_56122))); }); Value t113055 = get(T6_56120, NM(8), SITE(75353)); f249(K2_56118, Value(t113054), t113055, m3_56122, 5.0, get(q2_56119, NM(141), SITE(75354))); });
return undefined;
}
// chimney 16537
Value w8266(const Call& c) { (void)c;     Value P15_56367 = c[0]; Value a2_56368 = c[1]; Value h4_56369 = c[2]; Value w_56370 = c[3]; Value t113920 = c[4]; if (t113920.undef()) t113920 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_56371 = t113920; 
(void)({ const Value t113921 = P15_56367; ({ const Value t113922[] = {Value((num(a2_56368) - (num(w_56370) / 2.0))), Value(0.0), w_56370, h4_56369, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_56370) * 0.62))}; invoke(t113921, NM(285), SITE(76022), t113922, uint32_t(6)); }); });
{ double e_56372 = 0.0;
for (; (e_56372 < 3.0); (e_56372 = (e_56372 + 1.0))) {
{
double u_56373 = (0.8 + (e_56372 * 0.072)); double q2_56374 = ((num(w_56370) * (1.0 - (0.38 * u_56373))) / 2.0);
(void)({ const Value t113924 = P15_56367; ({ const Value t113925[] = {Value((num(a2_56368) - q2_56374)), Value((num(h4_56369) * u_56373)), Value((q2_56374 * 2.0)), Value((num(h4_56369) * 0.036)), bands_56371, Value(false)}; invoke(t113924, NM(113), SITE(76023), t113925, uint32_t(6)); }); });
}
} }
(void)({ const Value t113926 = P15_56367; ({ const Value t113927[] = {a2_56368, add(h4_56369, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t113926, NM(287), SITE(76024), t113927, uint32_t(6)); }); });
return undefined;
}
// elevated 17138
Value w8301(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56720 = c[0]; Value i_56721 = c[1]; Value T6_56722 = c[2]; 
Value P15_56723 = f139(K2_56720, T6_56722, made(SHAPE(1392), {Value(1.0)})); Value g_56724 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W9_56725 = 190.0; Value l_56726 = Value(array()); Value z_56727 = get(i_56721, NM(139), SITE(76645));
{ double a2_56729 = (-W9_56725);
for (; (a2_56729 <= W9_56725); (void)(a2_56729 = (a2_56729 + 16.0))) {
(void)({ const Value t114981 = l_56726; ({ const Value t114982[] = {listed({listed({Value(a2_56729), Value((truthy(get(get(K2_56720, NM(152), SITE(76646)), NM(1454), SITE(76647))) ? (-50.0) : 0.0))}), listed({Value(a2_56729), Value(5.2)})}), listed({listed({Value((a2_56729 - 2.4)), Value(5.2)}), listed({Value(a2_56729), Value(3.4)}), listed({Value((a2_56729 + 2.4)), Value(5.2)})})}; invoke(t114981, NM(2), SITE(76648), t114982, uint32_t(2)); }); });
} }
(void)({ const Value t114983 = P15_56723; ({ const Value t114984[] = {l_56726, g_56724, Value(Jmax(1.4, (0.5 * num(get(T6_56722, NM(265), SITE(76649))))))}; invoke(t114983, NM(276), SITE(76650), t114984, uint32_t(3)); }); });
Value x_56728 = ({ const Value t114985[] = {K2_56720, Value(1500.0), Value(11.0), ({ const Value t114986 = T6_56722; ({ const Value t114987[] = {Value(1.0)}; invoke(t114986, NM(158), SITE(76651), t114987, uint32_t(1)); }); }), Value((less(({ const Value t114988 = T6_56722; ({ const Value t114989[] = {Value(2.0)}; invoke(t114988, NM(158), SITE(76652), t114989, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_472, undefined, t114985, uint32_t(5)); });
{ double e_56730 = 0.0;
for (; (e_56730 < 6.0); (e_56730 = (e_56730 + 1.0))) {
{
Value a2_56731 = add(x_56728, Value(((e_56730 - 3.0) * 13.2)));
if ((std::fabs(num(a2_56731)) > (W9_56725 + 60.0))) {
continue;
}
(void)({ const Value t114991 = P15_56723; ({ const Value t114992[] = {a2_56731, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t114991, NM(113), SITE(76653), t114992, uint32_t(5)); }); });
(void)({ const Value t114993 = P15_56723; ({ const Value t114994[] = {add(a2_56731, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(500), {Value(1.0)})}; invoke(t114993, NM(284), SITE(76654), t114994, uint32_t(10)); }); });
(void)({ const Value t114995 = P15_56723; ({ const Value t114996[] = {a2_56731, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t114995, NM(113), SITE(76655), t114996, uint32_t(6)); }); });
(void)({ const Value t114997 = P15_56723; ({ const Value t114998[] = {add(a2_56731, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t114997, NM(278), SITE(76656), t114998, uint32_t(6)); }); });
}
} }
(void)({ const Value t114999 = P15_56723; ({ const Value t115000[] = {Value((-W9_56725)), Value(5.2), Value((W9_56725 * 2.0)), Value(1.7), g_56724}; invoke(t114999, NM(113), SITE(76657), t115000, uint32_t(5)); }); });
(void)({ const Value t115001 = P15_56723; ({ const Value t115002[] = {listed({listed({Value((-W9_56725)), Value(5.2)}), listed({Value(W9_56725), Value(5.2)})}), listed({listed({Value((-W9_56725)), Value(6.9)}), listed({Value(W9_56725), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t115001, NM(286), SITE(76658), t115002, uint32_t(5)); }); });
(void)({ z_56727; undefined; });
return undefined;
}
// dot4 17900
Value f8367(double n3_57226, Value col_57227, double r_57228, double al_57229, Value c2_57194, Value l_57192, Value T6_57193, Value m3_57198, Value css12_57195, Value mixc17_57196, Value K2_57191, Value L5_57197) { Globals& G = *now_; 
if ((al_57229 < 0.02)) {
return undefined;
}
(void)({ const Value t116429 = c2_57194; invoke(t116429, NM(180), SITE(77469), nullptr, uint32_t(0)); });
for (Walk t116430(l_57192); t116430.next();) { Value p_57230 = t116430.now();
{ double e_57231 = 0.0;
for (; (e_57231 < n3_57226); (e_57231 = (e_57231 + 1.0))) {
{
double u_57232 = ({ Value t116434 = ({ const Value t116432[] = {Value(({ double t116433 = (num(get(p_57230, NM(141), SITE(77470))) * 31.0); (t116433 + e_57231); })), get(T6_57193, NM(266), SITE(77471)), Value(2.0)}; call(G.hash_264, undefined, t116432, uint32_t(3)); }); (num(t116434) * G.TAU7_464); }); double v_57233 = ((std::sqrt(num(({ const Value t116435[] = {Value(({ double t116436 = (num(get(p_57230, NM(141), SITE(77472))) * 31.0); (t116436 + e_57231); })), get(T6_57193, NM(266), SITE(77473)), Value(3.0)}; call(G.hash_264, undefined, t116435, uint32_t(3)); }))) * 0.85) * num(m3_57198));
Value x_57234 = add(get(p_57230, NM(7), SITE(77474)), Value((std::cos(u_57232) * v_57233))); double y_57235 = (({ Value t116437 = get(p_57230, NM(8), SITE(77475)); (num(t116437) - (1.95 * num(m3_57198))); }) + ((std::sin(u_57232) * v_57233) * 1.2));
if ((r_57228 < 2.2)) {
(void)({ const Value t116438 = c2_57194; ({ const Value t116439[] = {Value((num(x_57234) - (r_57228 / 2.0))), Value((y_57235 - (r_57228 / 2.0))), Value(r_57228), Value(r_57228)}; invoke(t116438, NM(245), SITE(77476), t116439, uint32_t(4)); }); });
} else {
{
(void)({ const Value t116440 = c2_57194; ({ const Value t116441[] = {add(x_57234, Value((r_57228 * 0.55))), Value(y_57235)}; invoke(t116440, NM(187), SITE(77477), t116441, uint32_t(2)); }); });
(void)({ const Value t116442 = c2_57194; ({ const Value t116443[] = {x_57234, Value(y_57235), Value((r_57228 * 0.55)), Value(0.0), Value(G.TAU7_464)}; invoke(t116442, NM(196), SITE(77478), t116443, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t116450 = ({ const Value t116444[] = {({ const Value t116445[] = {({ const Value t116446 = K2_57191; ({ const Value t116447[] = {get(T6_57193, NM(139), SITE(77479)), ({ const Value t116448 = L5_57197; ({ const Value t116449[] = {col_57227}; invoke(t116448, NM(297), SITE(77480), t116449, uint32_t(1)); }); })}; invoke(t116446, NM(313), SITE(77481), t116447, uint32_t(2)); }); }), get(L5_57197, NM(79), SITE(77482)), Value((0.35 * num(get(L5_57197, NM(224), SITE(77483)))))}; call(mixc17_57196, undefined, t116445, uint32_t(3)); }), Value(al_57229)}; call(css12_57195, undefined, t116444, uint32_t(2)); }); set(c2_57194, NM(27), t116450, SITE(77484)); t116450; });
(void)({ const Value t116451 = c2_57194; invoke(t116451, NM(182), SITE(77485), nullptr, uint32_t(0)); });
return undefined;
}
// dug 18638
Value w8427(const Call& c) { (void)c;     Value K2_57540 = c[0]; 
return ({ const Value t117110 = get(({ Value t117108 = get(K2_57540, NM(400), SITE(77936)); element(t117108, get(K2_57540, NM(401), SITE(77937))); }), NM(402), SITE(77938)); truthy(t117110) ? t117110 : get(({ Value t117109 = get(K2_57540, NM(400), SITE(77939)); element(t117109, get(K2_57540, NM(403), SITE(77940))); }), NM(402), SITE(77941)); });
}
// allotment 19201
Value w8471(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57667 = c[0]; Value q2_57668 = c[1]; Value T6_57669 = c[2]; 
{ double e_57670 = 0.0;
for (; (e_57670 < 3.0); (e_57670 = (e_57670 + 1.0))) {
{
const Value t117298 = listOf(({ const Value t117295 = T6_57669; ({ const Value t117296[] = {({ Value t117297 = get(q2_57668, NM(78), SITE(78069)); add(t117297, Value(((e_57670 - 1.0) * 9.0))); })}; invoke(t117295, NM(54), SITE(78070), t117296, uint32_t(1)); }); })); Value x_57671 = element(t117298, 0.0); Value y_57672 = element(t117298, 1.0); Value P15_57673 = f139(K2_57667, ({ Obj* t117299 = object(3); copyInto(t117299, T6_57669); t117299->put(NM(7), x_57671); t117299->put(NM(8), y_57672); Value{t117299}; }), undefined); double s2_57674 = ({ double t117300 = (num(get(q2_57668, NM(141), SITE(78071))) * 5.0); (t117300 + e_57670); }); Value sum5_57675 = ({ const Value t117301 = get(K2_57667, NM(1471), SITE(78072)); !t117301.none() ? t117301 : Value((1.0 - num(get(K2_57667, NM(305), SITE(78073))))); });
(void)({ const Value t117302 = P15_57673; ({ const Value t117303[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t117305 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t117305, double(i32((num(({ const Value t117304[] = {Value(s2_57674), Value(1.0)}; call(G.hash_264, undefined, t117304, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t117302, NM(283), SITE(78074), t117303, uint32_t(8)); }); });
(void)({ const Value t117306 = P15_57673; ({ const Value t117307[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_57674)}; invoke(t117306, NM(284), SITE(78075), t117307, uint32_t(9)); }); });
(void)({ const Value t117308 = P15_57673; ({ const Value t117309[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t117308, NM(113), SITE(78076), t117309, uint32_t(5)); }); });
if (less(sum5_57675, Value(0.4), 1)) {
{
{ double u_57676 = 0.0;
for (; (u_57676 < 5.0); (u_57676 = (u_57676 + 1.0))) {
{
(void)({ const Value t117311 = P15_57673; ({ const Value t117312[] = {listed({listed({listed({Value((2.2 + (u_57676 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_57676 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t117311, NM(276), SITE(78077), t117312, uint32_t(3)); }); });
(void)({ const Value t117313 = P15_57673; ({ const Value t117314[] = {Value((2.2 + (u_57676 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t117313, NM(278), SITE(78078), t117314, uint32_t(6)); }); });
}
} }
(void)({ const Value t117315[] = {P15_57673, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_794, undefined, t117315, uint32_t(5)); });
}
}
(void)({ const Value t117316 = P15_57673; ({ const Value t117317[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t117316, NM(113), SITE(78079), t117317, uint32_t(5)); }); });
if (less(({ const Value t117318[] = {Value(s2_57674), Value(2.0)}; call(G.hash_264, undefined, t117318, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t117319 = P15_57673; ({ const Value t117320[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P15_57673, NM(269), SITE(78080)), Value(1.0)}; invoke(t117319, NM(276), SITE(78081), t117320, uint32_t(3)); }); });
(void)({ const Value t117321 = P15_57673; ({ const Value t117322[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t117323 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t117323, double(i32(e_57670) & i32(1.0))); })}; invoke(t117321, NM(275), SITE(78082), t117322, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t117326 = ({ const Value t117324[] = {K2_57667}; call(G.out_787, undefined, t117324, uint32_t(1)); }); !truthy(t117326) ? t117326 : ({ const Value t117325[] = {K2_57667}; call(G.warm3_788, undefined, t117325, uint32_t(1)); }); }))) {
{
(void)({ const Value t117327[] = {K2_57667, q2_57668, Value((2.9 - 9.0)), made(SHAPE(1443), {TX(979), TX(1293), Value(2.0), TX(6905)})}; call(G.one2_789, undefined, t117327, uint32_t(4)); });
(void)({ const Value t117328[] = {K2_57667, q2_57668, Value(6.0), made(SHAPE(1444), {TX(1224), TX(1401)}), Value(1.0)}; call(G.one2_789, undefined, t117328, uint32_t(5)); });
}
}
return undefined;
}
// function 19771
Value w8519(const Call& c) { (void)c;     Value __57997 = c[0]; Value e_57998 = c[1]; 
return listed({Value(((-7.0) + ((num(e_57998) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_57998) * 0.525)))))});
}
// from 21662
Value w8616(const Call& c) { (void)c;     Value dx_58354 = c[0]; Value dy_58355 = c[1]; Value k_58356 = c[2]; Value c2_58357 = c[3]; 
double l_58358 = ({ const double t118914 = Jhypot(num(dx_58354), num(dy_58355)); truthy(t118914) ? t118914 : 1.0; });
return made(SHAPE(478), {Value((num(dx_58354) / l_58358)), Value((num(dy_58355) / l_58358)), k_58356, c2_58357});
}
// quadraticCurveTo 21753
Value w8624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_58381 = c[0]; Value b_58382 = c[1]; Value x_58383 = c[2]; Value y_58384 = c[3]; 
const Value t118955 = listOf(get(self, NM(54), SITE(79000))); Value X_58385 = element(t118955, 0.0); Value Y_58386 = element(t118955, 1.0);
(void)({ const Value t118956 = self; ({ const Value t118957[] = {add(X_58385, Value((((num(a2_58381) - num(X_58385)) * 2.0) / 3.0))), add(Y_58386, Value((((num(b_58382) - num(Y_58386)) * 2.0) / 3.0))), add(x_58383, Value((((num(a2_58381) - num(x_58383)) * 2.0) / 3.0))), add(y_58384, Value((((num(b_58382) - num(y_58384)) * 2.0) / 3.0))), x_58383, y_58384}; invoke(t118956, NM(244), SITE(79001), t118957, uint32_t(6)); }); });
return undefined;
}
// run3 22569
Value w8633(const Call& c) { (void)c;     Value P15_58413 = c[0]; 
return Value(function(w8634, "", 1, {P15_58413}, 2));
}
// shape4 23578
Value w8730(const Call& c) { Globals& G = *now_; (void)c;     Value key7_58774 = c[0]; Value l_58775 = c[1]; Value t119644 = c[2]; if (t119644.undef()) t119644 = Value(0.0); Value eye5_58776 = t119644; 
Value q2_58777 = ({ const Value t119645 = G.made3_982; ({ const Value t119646[] = {key7_58774}; invoke(t119645, NM(197), SITE(79379), t119646, uint32_t(1)); }); });
if (!truthy(q2_58777)) {
{

(void)({ const Value t119647 = G.made3_982; ({ const Value t119648[] = {key7_58774, (q2_58777 = made(SHAPE(1479), {f8731(1.3, l_58775), f8731(0.0, l_58775), eye5_58776}))}; invoke(t119647, NM(200), SITE(79380), t119648, uint32_t(2)); }); });
}
}
return q2_58777;
}
// rgba 28988
Value w8877(const Call& c) { (void)c;     Value c2_59165 = c[0]; Value a2_59166 = c[1]; 
return glue({TX(94), element(c2_59165, 0.0), TX(1), element(c2_59165, 1.0), TX(1), element(c2_59165, 2.0), TX(1), ({ const Value t120483 = Value(Jmax(0.0, Jmin(1.0, num(a2_59166)))); ({ const Value t120484[] = {Value(3.0)}; invoke(t120483, NM(195), SITE(79828), t120484, uint32_t(1)); }); }), TX(22)});
}
// rnd 29864
Value w8926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t120896 = get(self, NM(571), SITE(80271)); invoke(t120896, NM(1347), SITE(80272), nullptr, uint32_t(0)); });
}
// waits_ 31422
Value w9085(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60174 = c[0]; Value v_60175 = c[1]; Value t122981 = c[2]; if (t122981.undef()) t122981 = Value(1.7); Value secs2_60176 = t122981; 
Value T6_60177 = get(self, NM(571), SITE(82398));
for (Walk t122982(get(T6_60177, NM(204), SITE(82399))); t122982.next();) { Value o_60178 = t122982.now();
if ((less(get(o_60178, NM(145), SITE(82400)), Value(0.0), 0) && !truthy(get(o_60178, NM(562), SITE(82401))))) {
{
double d_60179 = (num(get(o_60178, NM(78), SITE(82402))) - num(s2_60174)); double h4_60180 = (num(({ Value t122983 = get(o_60178, NM(59), SITE(82403)); add(t122983, get(T6_60177, NM(59), SITE(82404))); })) / 2.0);
if (((d_60179 > ((-h4_60180) - 0.5)) && less(Value(((d_60179 - h4_60180) / Jmax(2.0, num(add(v_60175, get(o_60178, NM(188), SITE(82405))))))), secs2_60176, 0))) {
return o_60178;
}
}
}
}
return null;
}
// gas 32627
Value w9167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60728 = c[0]; Value a2_60729 = c[1]; Value gap3_60730 = c[2]; Value A3_60731 = c[3]; Value was_60732 = c[4]; 
(void)(a2_60729 = ({ const Value t124784 = self; ({ const Value t124785[] = {o_60728, a2_60729, gap3_60730, A3_60731, was_60732}; invoke(t124784, NM(2993), SITE(84310), t124785, uint32_t(5)); }); }));
if (!truthy(({ const bool t124786 = less(get(o_60728, NM(2911), SITE(84311)), Value(1.0), 1); t124786 ? Value(t124786) : get(o_60728, NM(2992), SITE(84312)); }))) {
return a2_60729;
}
Value g_60733 = ({ const Value t124787 = self; ({ const Value t124788[] = {o_60728}; invoke(t124787, NM(752), SITE(84313), t124788, uint32_t(1)); }); });
if ((!less(get(o_60728, NM(2911), SITE(84314)), Value(1.0), 1) && less(get(o_60728, NM(188), SITE(84315)), Value(3.0), 0))) {
{
if (less(g_60733, Value(15.0), 1)) {
return ({ const Value t124789 = self; ({ const Value t124790[] = {o_60728, a2_60729, A3_60731, was_60732}; invoke(t124789, NM(852), SITE(84316), t124790, uint32_t(4)); }); });
}
if ((((less(get(o_60728, NM(188), SITE(84317)), Value(0.1), 0) && less(g_60733, Value((equal(was_60732, Value(2.0)) ? Jmin(3.0, num(add(Value(0.5), ({ const Value t124791 = self; ({ const Value t124792[] = {o_60728, get(o_60728, NM(54), SITE(84318))}; invoke(t124791, NM(362), SITE(84319), t124792, uint32_t(2)); }); })))) : 0.3)), 0)) && less(get(A3_60731, NM(694), SITE(84320)), Value(1.2), 1)) && ({ Value t124794 = ({ const Value t124793 = get(o_60728, NM(2990), SITE(84321)); truthy(t124793) ? t124793 : Value(0.0); }); less(t124794, Value((G.BACK_1244 - 0.1)), 0); }))) {
{
(void)({ const double t124795 = 2.0; set(o_60728, NM(2994), Value(t124795), SITE(84322)); t124795; });
return Value(0.0);
}
}
double b_60734 = ({ Value t124796 = a2_60729; Jmin(num(t124796), (less(g_60733, Value((-0.6)), 1) ? ((Jmin(2.0, (0.7 + Jmax(0.0, num(g_60733)))) - num(get(o_60728, NM(188), SITE(84323)))) * 1.5) : (less(get(o_60728, NM(188), SITE(84324)), Value(0.1), 1) ? (-5.0) : 0.0))); });
return (less(g_60733, Value(1.5), 1) ? ({ const Value t124797 = self; ({ const Value t124798[] = {o_60728, Value(b_60734), A3_60731, was_60732}; invoke(t124797, NM(852), SITE(84325), t124798, uint32_t(4)); }); }) : Value(b_60734));
}
}
return ((less(g_60733, Value(60.0), 0) && ({ double t124804 = ({ double t124803 = (({ Value t124802 = get(o_60728, NM(188), SITE(84328)); (num(t124802) * num(get(o_60728, NM(188), SITE(84329)))); }) / 5.0); (t124803 + (num(get(o_60728, NM(188), SITE(84330))) * 0.3)); }); (t124804 > (num(g_60733) - 0.5)); })) ? Value(({ Value t124801 = a2_60729; Jmin(num(t124801), (-num(({ const Value t124799[] = {Value(((({ Value t124800 = get(o_60728, NM(188), SITE(84326)); (num(t124800) * num(get(o_60728, NM(188), SITE(84327)))); }) / 2.0) / Jmax(0.3, num(g_60733)))), Value(1.0), Value(9.0)}; call(G.clamp4_260, undefined, t124799, uint32_t(3)); })))); })) : a2_60729);
}
// kick 34501
Value w9291(const Call& c) { Globals& G = *now_; (void)c;     Value t_61393 = c[0]; 
Value u_61394 = ({ const Value t127006[] = {t_61393, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_1310, undefined, t127006, uint32_t(4)); });
return made(SHAPE(1572), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_61394)))), Value((0.04 + (0.14 * num(u_61394))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_61394)))});
}
// squat 34509
Value w9296(const Call& c) { Globals& G = *now_; (void)c;     Value t_61399 = c[0]; 
return made(SHAPE(1574), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t127014[] = {Value((num(t_61399) * 0.6))}; call(G.sin2_1299, undefined, t127014, uint32_t(1)); }))))});
}
// heavy 34592
Value w9339(const Call& c) { (void)c;      
return made(SHAPE(1016), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// shiver 34641
Value w9373(const Call& c) { Globals& G = *now_; (void)c;     Value t_61489 = c[0]; 
return made(SHAPE(1601), {listed({Value((0.18 + (0.012 * num(({ const Value t127167[] = {Value((num(t_61489) * 40.0))}; call(G.sin2_1299, undefined, t127167, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t127168[] = {Value((num(t_61489) * 37.0))}; call(G.sin2_1299, undefined, t127168, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t127169[] = {Value((num(t_61489) * 43.0))}; call(G.sin2_1299, undefined, t127169, uint32_t(1)); })))), Value((0.025 * num(({ const Value t127170[] = {({ const Value t127171[] = {Value((num(t_61489) * 5.0))}; call(G.sin2_1299, undefined, t127171, uint32_t(1)); })}; call(G.abs_1301, undefined, t127170, uint32_t(1)); })))), Value(0.14)});
}
// function 38317
Value w9448(const Call& c) { (void)c;   const double X_61752 = num(c.fn->held_()[0]); const double Y_61753 = num(c.fn->held_()[1]);  Value p_61757 = c[0]; 
return Value(({ double t127614 = (num(element(p_61757, 0.0)) - X_61752); Jhypot(t127614, (num(element(p_61757, 1.0)) - Y_61753)); }));
}
// runs 38817
Value w9483(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61906 = c[0]; Value b_61907 = c[1]; Value side8_61908 = c[2]; 
Value w_61909 = get(self, NM(4), SITE(87344)); Value cut3_61910 = Value(array()); Value cap5_61911 = Value(function(w9484, "cap5", 2, {side8_61908, self}, 2));
for (Walk t127863(({ const Value t127865 = self; ({ const Value t127866[] = {a2_61906, b_61907, side8_61908}; invoke(t127865, NM(664), SITE(87345), t127866, uint32_t(3)); }); })); t127863.next();) { const Value t127864 = listOf(t127863.now()); Value x02_61914 = element(t127864, 0.0); Value x12_61915 = element(t127864, 1.0);
{ Value x_61916 = x02_61914;
for (; less(x_61916, x12_61915, 0); ) {
{
Value R5_61917 = ({ Value t127870 = get(get(w_61909, NM(79), SITE(87346)), NM(435), SITE(87347)); element(t127870, get(({ const Value t127868 = w_61909; ({ const Value t127869[] = {add(x_61916, Value(10.0))}; invoke(t127868, NM(118), SITE(87348), t127869, uint32_t(1)); }); }), NM(120), SITE(87349))); }); Value e_61918 = (truthy(get(R5_61917, NM(473), SITE(87350))) ? Value(Jmin(num(x12_61915), ((std::floor((num(add(x_61916, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_61915); Value k_61919 = (truthy(get(R5_61917, NM(473), SITE(87352))) ? ({ const Value t127871[] = {get(w_61909, NM(137), SITE(87351)), Value(646.0), Value(std::floor((num(add(x_61916, Value(10.0))) / 2600.0)))}; call(G.hash_264, undefined, t127871, uint32_t(3)); }) : Value(0.0)); Value A3_61920 = x_61916; Value B13_61921 = e_61918; Value l_61922 = ({ const bool t127873 = equal(x_61916, x02_61914); !t127873 ? Value(t127873) : ({ const Value t127872[] = {x_61916, Value((-6.0))}; call(cap5_61911, undefined, t127872, uint32_t(2)); }); }); Value r_61923 = ({ const bool t127875 = equal(e_61918, x12_61915); !t127875 ? Value(t127875) : ({ const Value t127874[] = {e_61918, Value(6.0)}; call(cap5_61911, undefined, t127874, uint32_t(2)); }); });
(void)({ const Value t127876 = cut3_61910; ({ const Value t127877[] = {made(SHAPE(1611), {A3_61920, B13_61921, Value((less(k_61919, Value(0.4), 0) ? 0.0 : (less(k_61919, Value(0.7), 0) ? 1.0 : (truthy(get(w_61909, NM(440), SITE(87353))) ? 0.0 : 2.0)))), Value(function(w9485, "up", 1, {l_61922, A3_61920, r_61923, B13_61921}, 2))})}; invoke(t127876, NM(2), SITE(87354), t127877, uint32_t(1)); }); });
(void)(x_61916 = e_61918);
}
} }
}
return cut3_61910;
}
// solidAt 39114
Value w9528(const Call& c) { (void)c;     Value kind3_62075 = c[0]; Value mid5_62076 = c[1]; Value land2_62077 = c[2]; 
return ({ const Value t128241 = f1051(kind3_62075, mid5_62076, land2_62077); ({ const Value t128242[] = {Value(function(w9529, "", 2, {mid5_62076}, 2))}; invoke(t128241, NM(16), SITE(87599), t128242, uint32_t(1)); }); });
}
// P8 45267
Value w9765(const Call& c) { Globals& G = *now_; (void)c;     Value id_63013 = c[0]; Value r_63014 = c[1]; Value o_63015 = c[2]; Value play_63016 = c[3]; 
return ({ const Value t131548 = G.PLAYS_1605; ({ const Value t131549[] = {({ Obj* t131550 = object(4); t131550->put(NM(50), id_63013); t131550->put(NM(158), r_63014); copyInto(t131550, o_63015); t131550->put(NM(1065), play_63016); Value{t131550}; })}; invoke(t131548, NM(2), SITE(90113), t131549, uint32_t(1)); }); });
}
// function 45781
static Sleeper g9784(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_63067 = c[0]; 
Value o_63068 = ({ const Value t131871 = S37_63067; ({ const Value t131872[] = {TX(1035), ({ const Value t131873 = S37_63067; ({ const Value t131874[] = {TX(13), TX(9)}; invoke(t131873, NM(1090), SITE(90351), t131874, uint32_t(2)); }); })}; invoke(t131871, NM(1091), SITE(90352), t131872, uint32_t(2)); }); }); Value k_63069 = ({ const Value t131875[] = {S37_63067}; call(G.breed_1610, undefined, t131875, uint32_t(1)); }); Value d_63070 = ({ const Value t131876 = S37_63067; ({ const Value t131877[] = {k_63069, o_63068}; invoke(t131876, NM(1092), SITE(90353), t131877, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t131878 = o_63068; ({ const Value t131879[] = {Value(({ Value t131880 = get(S37_63067, NM(7), SITE(90354)); (num(t131880) - num(get(o_63068, NM(145), SITE(90355)))); })), get(S37_63067, NM(139), SITE(90356))}; invoke(t131878, NM(1089), SITE(90357), t131879, uint32_t(2)); }); })});
(void)({ const Value t131881 = TX(69); set(o_63068, NM(144), t131881, SITE(90358)); t131881; });
(void)(co_await Each{({ const Value t131882[] = {S37_63067, d_63070, ({ const Value t131883 = S37_63067; ({ const Value t131884[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t131883, NM(1090), SITE(90359), t131884, uint32_t(3)); }); })}; call(G.sniff_7132, undefined, t131882, uint32_t(3)); })});
(void)({ const double t131885 = (-num(get(d_63070, NM(145), SITE(90360)))); set(d_63070, NM(145), Value(t131885), SITE(90361)); t131885; });
Value p_63071 = (co_await Each{({ const Value t131886[] = {S37_63067, d_63070, Value((truthy(({ const Value t131887 = G.SMALL2_1609; ({ const Value t131888[] = {k_63069}; invoke(t131887, NM(58), SITE(90362), t131888, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_7134, undefined, t131886, uint32_t(3)); })});
(void)({ const Value t131889 = TX(70); set(o_63068, NM(144), t131889, SITE(90363)); t131889; });
if (!truthy((co_await Each{({ const Value t131890[] = {S37_63067, o_63068, p_63071, ({ const Value t131891 = S37_63067; ({ const Value t131892[] = {Value(0.72)}; invoke(t131891, NM(254), SITE(90364), t131892, uint32_t(1)); }); })}; call(G.pickup_7135, undefined, t131890, uint32_t(4)); })}))) {
{
Value w_63072 = ({ const Value t131893 = S37_63067; ({ const Value t131894[] = {({ const Value t131895 = S37_63067; ({ const Value t131896[] = {TX(1022), TX(40), TX(1267)}; invoke(t131895, NM(1090), SITE(90365), t131896, uint32_t(3)); }); }), ({ const Value t131897 = S37_63067; ({ const Value t131898[] = {TX(13), TX(9)}; invoke(t131897, NM(1090), SITE(90366), t131898, uint32_t(2)); }); })}; invoke(t131893, NM(1091), SITE(90367), t131894, uint32_t(2)); }); });
(void)({ const Value t131899 = S37_63067; ({ const Value t131900[] = {({ const Value t131901 = o_63068; invoke(t131901, NM(590), SITE(90368), nullptr, uint32_t(0)); })}; invoke(t131899, NM(343), SITE(90369), t131900, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t131902 = w_63072; ({ const Value t131903[] = {add(get(S37_63067, NM(7), SITE(90370)), Value(1.4)), get(S37_63067, NM(139), SITE(90371))}; invoke(t131902, NM(1089), SITE(90372), t131903, uint32_t(2)); }); })});
(void)({ const Value t131904 = w_63072; ({ const Value t131905[] = {o_63068}; invoke(t131904, NM(122), SITE(90373), t131905, uint32_t(1)); }); });
(void)({ const Value t131906 = S37_63067; ({ const Value t131907[] = {TX(1410), Value((-18.0)), w_63072}; invoke(t131906, NM(1075), SITE(90374), t131907, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t131908 = w_63072; ({ const Value t131909[] = {TX(1283), Value(4.0)}; invoke(t131908, NM(1093), SITE(90375), t131909, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t131910 = w_63072; ({ const Value t131911[] = {TX(1113), Value(3.0)}; invoke(t131910, NM(1093), SITE(90376), t131911, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t131912 = w_63072; invoke(t131912, NM(590), SITE(90377), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t131913 = o_63068; ({ const Value t131914[] = {Value((equal(get(o_63068, NM(131), SITE(90378)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t131913, NM(590), SITE(90379), t131914, uint32_t(1)); }); })});
co_return undefined;
}
Value w9784(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9784(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45987
static Sleeper g9798(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_63118 = c.fn->held_()[0]; const Value b_63119 = c.fn->held_()[1];  
while (!truthy(get(a2_63118, NM(1097), SITE(90642)))) {
{
(void)({ const Value t132267 = ({ Value t132266 = get(a2_63118, NM(7), SITE(90643)); add(t132266, Value((num(get(a2_63118, NM(145), SITE(90644))) * 0.6))); }); set(b_63119, NM(7), t132267, SITE(90645)); t132267; });
(void)({ const Value t132268 = get(a2_63118, NM(145), SITE(90646)); set(b_63119, NM(145), t132268, SITE(90647)); t132268; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t132269 = true; set(b_63119, NM(1097), Value(t132269), SITE(90648)); t132269; });
co_return undefined;
}
Value w9798(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9798(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46581
static Sleeper g9860(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63285 = c[0]; 
Value s2_63286 = ({ const Value t133512 = S37_63285; ({ const Value t133513[] = {TX(13), TX(9)}; invoke(t133512, NM(1090), SITE(91503), t133513, uint32_t(2)); }); }); Value a2_63287 = ({ const Value t133514 = S37_63285; ({ const Value t133515[] = {TX(1267), s2_63286}; invoke(t133514, NM(1091), SITE(91504), t133515, uint32_t(2)); }); });
(void)({ const Value t133516 = TX(7206); set(a2_63287, NM(58), t133516, SITE(91505)); t133516; });
(void)({ const Value t133518 = ({ const Value t133517 = TX(1279); set(a2_63287, NM(144), t133517, SITE(91506)); t133517; }); set(a2_63287, NM(496), t133518, SITE(91507)); t133518; });
(void)(co_await Each{({ const Value t133519 = a2_63287; ({ const Value t133520[] = {get(S37_63285, NM(7), SITE(91508)), get(S37_63285, NM(139), SITE(91509)), made(SHAPE(263), {Value(true), Value(0.8)})}; invoke(t133519, NM(1089), SITE(91510), t133520, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t133521 = a2_63287; ({ const Value t133522[] = {TX(1279), Value(3.0)}; invoke(t133521, NM(1093), SITE(91511), t133522, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t133523 = a2_63287; ({ const Value t133524[] = {TX(1279), Value(3.0), made(SHAPE(260), {Value((-num(get(a2_63287, NM(145), SITE(91512)))))})}; invoke(t133523, NM(1093), SITE(91513), t133524, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t133525 = a2_63287; ({ const Value t133526[] = {Value((equal(s2_63286, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(263), {Value(true), Value(0.8)})}; invoke(t133525, NM(590), SITE(91514), t133526, uint32_t(2)); }); })});
co_return undefined;
}
Value w9860(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9860(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leave 47794
Value w9932(const Call& c) { (void)c; Value self = c.self;  const Value g_63516 = c.fn->held_()[0]; const Value L5_63517 = c.fn->held_()[1];   
(void)({ const bool t134302 = false; set(g_63516, NM(539), Value(t134302), SITE(92159)); t134302; });
(void)({ const Value t134303 = get(g_63516, NM(153), SITE(92160)); set(g_63516, NM(76), t134303, SITE(92161)); t134303; });
(void)({ const Value t134304 = L5_63517; ({ const Value t134305[] = {TX(4995), Value((-16.0)), self, Value(0.8)}; invoke(t134304, NM(1075), SITE(92162), t134305, uint32_t(4)); }); });
return undefined;
}
// function 48441
Value w10044(const Call& c) { (void)c;   const Value c2_63884 = c.fn->held_()[0]; const Value X_63886 = c.fn->held_()[1]; const Value Y_63887 = c.fn->held_()[2]; const Value x_63880 = c.fn->held_()[3]; const Value m3_63882 = c.fn->held_()[4]; const Value d_63885 = c.fn->held_()[5]; const Value y_63881 = c.fn->held_()[6];  const Value t135393 = listOf(c[0]); Value u_63899 = element(t135393, 0.0); Value v_63900 = element(t135393, 1.0); Value i_63901 = c[1]; 
return ({ const Value t135394 = c2_63884; const Value t135395 = element(t135394, (truthy(i_63901) ? TX(116) : TX(117))); ({ const Value t135396[] = {f10040(u_63899, x_63880, m3_63882, d_63885), Value(f10041(v_63900, y_63881, m3_63882))}; call(t135395, t135394, t135396, uint32_t(2)); }); });
}
// chair 48580
Value w10064(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64050 = c[0]; Value a2_64051 = c[1]; Value x_64052 = c[2]; Value y_64053 = c[3]; Value m3_64054 = c[4]; Value t_64055 = c[5]; Value line10_64056 = c[6]; 
Value P15_64057 = ({ const Value t135605[] = {K2_64050, a2_64051, x_64052, y_64053, m3_64054, line10_64056}; call(G.pen2_1668, undefined, t135605, uint32_t(6)); }); Value q2_64058 = ({ const Value t135606[] = {({ const Value t135607 = get(a2_64051, NM(171), SITE(93300)); truthy(t135607) ? t135607 : TX(7262); })}; call(t_64055, undefined, t135606, uint32_t(1)); });
(void)({ const Value t135608 = P15_64057; ({ const Value t135609[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_64058, Value(0.06)}; invoke(t135608, NM(49), SITE(93301), t135609, uint32_t(3)); }); });
(void)({ const Value t135610 = P15_64057; ({ const Value t135611[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t135612[] = {TX(754)}; call(t_64055, undefined, t135612, uint32_t(1)); }), Value(0.025)}; invoke(t135610, NM(49), SITE(93302), t135611, uint32_t(3)); }); });
(void)({ const Value t135613 = P15_64057; ({ const Value t135614[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t135615[] = {TX(754)}; call(t_64055, undefined, t135615, uint32_t(1)); }), Value(0.025)}; invoke(t135613, NM(49), SITE(93303), t135614, uint32_t(3)); }); });
return undefined;
}
// skateboard 48718
Value w10092(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64272 = c[0]; Value a2_64273 = c[1]; Value x_64274 = c[2]; Value y_64275 = c[3]; Value m3_64276 = c[4]; Value t_64277 = c[5]; 
Value P15_64278 = ({ const Value t135865[] = {K2_64272, a2_64273, x_64274, y_64275, m3_64276}; call(G.pen2_1668, undefined, t135865, uint32_t(5)); });
(void)({ const Value t135866 = P15_64278; ({ const Value t135867[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t135868[] = {TX(790)}; call(t_64277, undefined, t135868, uint32_t(1)); }), Value(0.035)}; invoke(t135866, NM(49), SITE(93417), t135867, uint32_t(3)); }); });
(void)({ const Value t135869 = P15_64278; ({ const Value t135870[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t135871[] = {TX(89)}; call(t_64277, undefined, t135871, uint32_t(1)); }), Value(false)}; invoke(t135869, NM(262), SITE(93418), t135870, uint32_t(5)); }); });
(void)({ const Value t135872 = P15_64278; ({ const Value t135873[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t135874[] = {TX(89)}; call(t_64277, undefined, t135874, uint32_t(1)); }), Value(false)}; invoke(t135872, NM(262), SITE(93419), t135873, uint32_t(5)); }); });
return undefined;
}
// kite 48832
Value w10104(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64374 = c[0]; Value a2_64375 = c[1]; Value x_64376 = c[2]; Value y_64377 = c[3]; Value m3_64378 = c[4]; Value t_64379 = c[5]; Value line10_64380 = c[6]; 
Value P15_64381 = ({ const Value t136056[] = {K2_64374, a2_64375, x_64376, y_64377, m3_64378, line10_64380}; call(G.pen2_1668, undefined, t136056, uint32_t(6)); }); double s2_64382 = std::sin((num(get(K2_64374, NM(154), SITE(93537))) * 1.4)); double X_64383 = (2.6 + (0.5 * s2_64382)); double Y_64384 = (4.2 + (0.3 * std::cos((num(get(K2_64374, NM(154), SITE(93538))) * 1.9))));
(void)({ const Value t136057 = P15_64381; ({ const Value t136058[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_64383), Value(Y_64384)})}), ({ const Value t136059 = K2_64374; ({ const Value t136060[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t136059, NM(263), SITE(93539), t136060, uint32_t(2)); }); }), Value(0.008)}; invoke(t136057, NM(49), SITE(93540), t136058, uint32_t(3)); }); });
(void)({ const Value t136061 = P15_64381; ({ const Value t136062[] = {listed({listed({Value(X_64383), Value((Y_64384 + 0.45))}), listed({Value((X_64383 + 0.3)), Value(Y_64384)}), listed({Value(X_64383), Value((Y_64384 - 0.5))}), listed({Value((X_64383 - 0.3)), Value(Y_64384)})}), ({ const Value t136063[] = {TX(1188)}; call(t_64379, undefined, t136063, uint32_t(1)); })}; invoke(t136061, NM(307), SITE(93541), t136062, uint32_t(2)); }); });
(void)({ const Value t136064 = P15_64381; ({ const Value t136065[] = {listed({listed({Value(X_64383), Value((Y_64384 - 0.5))}), listed({Value(((X_64383 - 0.25) + (0.1 * s2_64382))), Value((Y_64384 - 0.95))}), listed({Value((X_64383 - 0.1)), Value((Y_64384 - 1.4))})}), ({ const Value t136066[] = {TX(749)}; call(t_64379, undefined, t136066, uint32_t(1)); })}; invoke(t136064, NM(49), SITE(93542), t136065, uint32_t(2)); }); });
return undefined;
}
// function 50237
Value w10165(const Call& c) { (void)c;   const Value K2_64725 = c.fn->held_()[0]; const double X_64728 = num(c.fn->held_()[1]); const Value g_64727 = c.fn->held_()[2];   
return f1829(K2_64725, X_64728, g_64727);
}
// boxjack 50468
Value w10193(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_1915;
}
// look 50644
Value w10262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_64772 = c[0]; Value t137170 = c[1]; if (t137170.undef()) t137170 = Value(1.0); Value side8_64773 = t137170; 
Value n3_64774 = ({ const Value t137171[] = {Value((num(s2_64772) / G.STEP5_1709))}; call(G.floor4_1713, undefined, t137171, uint32_t(1)); }); double k_64775 = ({ double t137172 = (num(n3_64774) * 2.0); (t137172 + (less(side8_64773, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t137173 = self; ({ const Value t137174[] = {get(self, NM(192), SITE(94481)), Value(k_64775), Value(function(w10263, "", 0, {n3_64774, side8_64773, self}, 2)), Value(1500.0)}; invoke(t137173, NM(710), SITE(94482), t137174, uint32_t(4)); }); });
}
// function 50836
Value w10311(const Call& c) { (void)c;     Value q2_65023 = c[0]; 
return ({ const Value t137649 = get(q2_65023, NM(1664), SITE(94711)); truthy(t137649) ? t137649 : Value(0.0); });
}
// function 51635
Value w10400(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_65711 = c.fn->held_()[0]; const Value a2_65715 = c.fn->held_()[1]; const Value s2_65717 = c.fn->held_()[2]; const Value w_65716 = c.fn->held_()[3]; const Value ph_65713 = c.fn->held_()[4]; const Value old3_65718 = c.fn->held_()[5];  Value x_65719 = c[0]; Value y_65720 = c[1]; 
double u_65721 = (num(x_65719) / num(W9_65711)); double c2_65722 = ({ double t138741 = (0.5 + (((num(a2_65715) * (num(x_65719) - (num(W9_65711) / 2.0))) / num(W9_65711)) * 4.0)); (t138741 + (0.02 * num(({ const Value t138740[] = {add(Value((num(x_65719) * 0.1)), s2_65717), Value(0.3)}; call(G.fb_1746, undefined, t138740, uint32_t(2)); })))); }); double k_65723 = (num(w_65716) * num(({ const Value t138742[] = {Value(0.45), Value(1.2), Value(u_65721)}; call(G.mix3_261, undefined, t138742, uint32_t(3)); }))); double v_65724 = ((num(y_65720) - c2_65722) / k_65723); Value t_65725 = ({ const Value t138743[] = {add(Value((num(x_65719) * 0.9)), s2_65717), Value(({ double t138744 = (num(y_65720) * 1.2); (t138744 + (num(ph_65713) * 0.01)); }))}; call(G.fb_1746, undefined, t138743, uint32_t(2)); }); double b_65726 = std::exp((((-v_65724) * v_65724) * ((v_65724 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_1748 = ({ const Value t138745[] = {Value(({ double t138753 = ({ double t138749 = ({ double t138747 = (b_65726 * (1.0 + ((1.1 * num(old3_65718)) * num(t_65725)))); (t138747 * num(({ const Value t138746[] = {Value(u_65721), Value(0.0), Value(0.12)}; call(G.ease_263, undefined, t138746, uint32_t(3)); }))); }); (t138749 * (1.0 - num(({ const Value t138748[] = {Value(u_65721), Value(0.6), Value(1.0)}; call(G.ease_263, undefined, t138748, uint32_t(3)); })))); }); (t138753 * (1.0 - ({ double t138752 = (0.7 * num(old3_65718)); (t138752 * num(({ const Value t138750[] = {({ const Value t138751[] = {add(Value((num(x_65719) * 0.16)), s2_65717), Value(0.7)}; call(G.fb_1746, undefined, t138751, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_263, undefined, t138750, uint32_t(3)); }))); }))); }))}; call(G.clamp4_260, undefined, t138745, uint32_t(1)); }));
(void)(G.H2_1749 = Value(0.0));
(void)(G.O_1750 = Value((0.15 * (1.0 - b_65726))));
return undefined;
}
// DOM7 51935
Value w10428(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(94938)), NM(41), SITE(94939)))), TX(125))));
}
// shelter 54807
Value w10593(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66756 = c[0]; Value out10_66757 = c[1]; 
const Value t141936 = K2_66756; needObject(t141936); Value here3_66758 = get(t141936, NM(151), SITE(97541)); Value time_66759 = get(t141936, NM(154), SITE(97542)); Value near14_66760 = get(t141936, NM(218), SITE(97543)); Value q2_66761 = ({ const Value t141939 = get(self, NM(763), SITE(97544)); truthy(t141939) ? t141939 : ({ const Value t141937 = self; ({ const Value t141938[] = {here3_66758}; invoke(t141937, NM(559), SITE(97545), t141938, uint32_t(1)); }); }); }); Value st6_66762 = ({ const Value t141940 = near14_66760; ({ const Value t141941[] = {Value(function(w10594, "", 1, {K2_66756}, 2))}; invoke(t141940, NM(381), SITE(97546), t141941, uint32_t(1)); }); }); double wet7_66763 = ({ Value t141942 = get(q2_66761, NM(134), SITE(97547)); Jmax(num(t141942), (0.8 * num(get(here3_66758, NM(1332), SITE(97548))))); });
(void)({ const Value t141945 = ({ const Value t141943 = get(self, NM(636), SITE(97549)); ({ const Value t141944[] = {Value(function(w10595, "", 1, {time_66759}, 2))}; invoke(t141943, NM(53), SITE(97550), t141944, uint32_t(1)); }); }); set(self, NM(636), t141945, SITE(97551)); t141945; });
if (truthy(({ const Value t141948 = ({ const Value t141946 = st6_66762; !truthy(t141946) ? t141946 : Value((wet7_66763 > 0.28)); }); !truthy(t141948) ? t141948 : Value(!({ Value t141947 = get(self, NM(3150), SITE(97552)); less(t141947, add(time_66759, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(3150), SITE(97553)), time_66759, 1)) {
{
Value r_66766 = get(self, NM(1347), SITE(97554)); bool first4_66767 = (({ Value t141949 = get(self, NM(3150), SITE(97555)); equal(t141949, ({ 0.0; undefined; })); }) || ((num(time_66759) - num(get(self, NM(3150), SITE(97556)))) > 60.0));
(void)({ const Value t141951 = ({ Value t141950 = add(time_66759, Value(7.0)); add(t141950, Value((26.0 * num(call(r_66766, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(3150), t141951, SITE(97557)); t141951; });
if ((!first4_66767 || less(call(r_66766, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side8_66768 = (less(call(r_66766, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door4_66769 = ({ Value t141956 = get(st6_66762, NM(78), SITE(97558)); add(t141956, ({ const Value t141955 = ({ Value t141953; t141953 = ({ const Value t141954 = get(get(get(self, NM(4), SITE(97559)), NM(79), SITE(97560)), NM(561), SITE(97561)); if (t141954.none()) goto L141952; get(t141954, NM(1034), SITE(97562)); }); L141952: t141953; }); !t141955.none() ? t141955 : Value(3.2); })); }); double edge7_66770 = ((side8_66768 < 0.0) ? (num(door4_66769) - num(get(K2_66756, NM(148), SITE(97563)))) : (num(get(K2_66756, NM(149), SITE(97564))) - num(door4_66769))); double a2_66771 = ({ double t141957 = (27.0 + (8.0 * num(call(r_66766, undefined, nullptr, uint32_t(0))))); Jmax(t141957, ((edge7_66770 + 3.0) + (3.0 * num(call(r_66766, undefined, nullptr, uint32_t(0)))))); });
if ((a2_66771 < 75.0)) {
(void)({ const Value t141958 = get(self, NM(636), SITE(97565)); ({ const Value t141959[] = {made(SHAPE(1752), {door4_66769, time_66759, Value(side8_66768), Value((a2_66771 / 3.6)), Value(a2_66771), Value(double(i32((num(call(r_66766, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r_66766, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t141958, NM(2), SITE(97566), t141959, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st6_66762)) {
(void)({ const Value t141960 = ({ 0.0; undefined; }); set(self, NM(3150), t141960, SITE(97567)); t141960; });
}
}
for (Walk t141961(get(self, NM(636), SITE(97568))); t141961.next();) { Value e_66772 = t141961.now();
{
double v_66773 = 3.6; Value X_66774 = ({ Value t141964 = get(e_66772, NM(78), SITE(97569)); add(t141964, Value(({ Value t141963 = get(e_66772, NM(115), SITE(97570)); (num(t141963) * Jmax(0.0, ({ Value t141962 = get(e_66772, NM(126), SITE(97571)); (num(t141962) - (v_66773 * (num(time_66759) - num(get(e_66772, NM(1200), SITE(97572)))))); }))); }))); });
double left_66775 = ({ Value t141965 = get(e_66772, NM(571), SITE(97573)); (num(t141965) - (num(time_66759) - num(get(e_66772, NM(1200), SITE(97574))))); });
if ((left_66775 <= 0.0)) {
continue;
}
(void)({ const Value t141966 = out10_66757; ({ const Value t141967[] = {listed({get(e_66772, NM(139), SITE(97575)), Value(function(w10596, "", 0, {K2_66756, Value(left_66775), X_66774, e_66772, time_66759, here3_66758, self}, 2))})}; invoke(t141966, NM(2), SITE(97576), t141967, uint32_t(1)); }); });
}
}
return undefined;
}
// function 54863
Value w10599(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_66782 = c.fn->held_()[0]; const Value z_66789 = c.fn->held_()[1];  Value col_66792 = c[0]; Value a2_66793 = c[1]; 
return ({ const Value t142035 = self; ({ const Value t142036[] = {K2_66782, z_66789, col_66792, a2_66793}; invoke(t142035, NM(297), SITE(97654), t142036, uint32_t(4)); }); });
}
// swarm 54921
Value w10608(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_66838 = num(c.fn->held_()[0]); const Value css12_66814 = c.fn->held_()[1]; const Value mixc17_66815 = c.fn->held_()[2]; const Value L5_66816 = c.fn->held_()[3]; const Value air_66830 = c.fn->held_()[4]; const Value c2_66813 = c.fn->held_()[5]; const Value time_66818 = c.fn->held_()[6]; const Value q2_66812 = c.fn->held_()[7]; const double slim4_66827 = num(c.fn->held_()[8]); const double m3_66821 = num(c.fn->held_()[9]); const Value K2_66811 = c.fn->held_()[10]; const Value z_66820 = c.fn->held_()[11]; const Value G21_66822 = c.fn->held_()[12];  Value front6_66852 = c[0]; 
if ((dusty2_66838 < 0.05)) {
return undefined;
}
double n3_66853 = Jround(((34.0 * num(get(get(self, NM(188), SITE(97779)), NM(759), SITE(97780)))) + 8.0));
(void)({ const Value t142212 = ({ const Value t142210[] = {({ const Value t142211[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L5_66816, NM(303), SITE(97781)), Value((num(air_66830) * 0.6))}; call(mixc17_66815, undefined, t142211, uint32_t(3)); }), Value((0.95 * dusty2_66838))}; call(css12_66814, undefined, t142210, uint32_t(2)); }); set(c2_66813, NM(27), t142212, SITE(97782)); t142212; });
(void)({ const Value t142213 = c2_66813; invoke(t142213, NM(180), SITE(97783), nullptr, uint32_t(0)); });
{ double i_66854 = 0.0;
for (; (i_66854 < n3_66853); (i_66854 = (i_66854 + 1.0))) {
{
double w_66855 = (1.9 / (1.0 + (0.5 * num(({ const Value t142215[] = {Value(i_66854), Value(81.0)}; call(G.hash_264, undefined, t142215, uint32_t(2)); }))))); double a2_66856 = ({ double t142218 = (num(time_66818) * w_66855); (t142218 + ({ Value t142217 = ({ const Value t142216[] = {Value(i_66854), Value(82.0)}; call(G.hash_264, undefined, t142216, uint32_t(2)); }); (num(t142217) * G.TAU27_1862); })); }); bool F7_66857 = (std::sin(a2_66856) > 0.0);
if (!equal(Value(F7_66857), front6_66852)) {
continue;
}
double h4_66858 = ({ double t142221 = (150.0 * Jpow(num(({ const Value t142219[] = {Value(i_66854), Value(83.0)}; call(G.hash_264, undefined, t142219, uint32_t(2)); })), 1.7)); (t142221 + (12.0 * std::sin(({ double t142220 = (num(time_66818) * 0.8); (t142220 + i_66854); })))); }); double R5_66859 = (((({ Value t142223 = get(q2_66812, NM(158), SITE(97784)); (num(t142223) * (1.2 + (1.5 * num(({ const Value t142222[] = {Value(i_66854), Value(84.0)}; call(G.hash_264, undefined, t142222, uint32_t(2)); }))))); }) + (0.16 * h4_66858)) * slim4_66827) + 6.0); Value x_66860 = add(f10602(Value(h4_66858), K2_66811, q2_66812, time_66818, z_66820), Value(((std::cos(a2_66856) * R5_66859) * m3_66821))); double y_66861 = (num(f10603(Value(h4_66858), K2_66811, G21_66822, z_66820)) - (((std::sin(a2_66856) * R5_66859) * 0.16) * m3_66821)); double s2_66862 = Jmax(0.7, ({ double t142225 = ((1.2 + (3.0 * num(({ const Value t142224[] = {Value(i_66854), Value(85.0)}; call(G.hash_264, undefined, t142224, uint32_t(2)); })))) * m3_66821); (t142225 * (less(get(q2_66812, NM(139), SITE(97785)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_66863 = ({ double t142226 = (num(time_66818) * 5.0); (t142226 + i_66854); });
(void)({ const Value t142227 = c2_66813; ({ const Value t142228[] = {add(x_66860, Value((std::cos(b_66863) * s2_66862))), Value((y_66861 + (std::sin(b_66863) * s2_66862)))}; invoke(t142227, NM(187), SITE(97786), t142228, uint32_t(2)); }); });
(void)({ const Value t142229 = c2_66813; ({ const Value t142230[] = {Value((num(x_66860) - ((std::sin(b_66863) * s2_66862) * 0.4))), Value((y_66861 + ((std::cos(b_66863) * s2_66862) * 0.4)))}; invoke(t142229, NM(186), SITE(97787), t142230, uint32_t(2)); }); });
(void)({ const Value t142231 = c2_66813; ({ const Value t142232[] = {Value((num(x_66860) - (std::cos(b_66863) * s2_66862))), Value((y_66861 - (std::sin(b_66863) * s2_66862)))}; invoke(t142231, NM(186), SITE(97788), t142232, uint32_t(2)); }); });
(void)({ const Value t142233 = c2_66813; invoke(t142233, NM(185), SITE(97789), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t142234 = c2_66813; invoke(t142234, NM(182), SITE(97790), nullptr, uint32_t(0)); });
if (truthy(({ const Value t142235 = front6_66852; !truthy(t142235) ? t142235 : Value(less(get(q2_66812, NM(139), SITE(97791)), Value(460.0), 0)); }))) {
{
Value a2_66864 = ({ double t142236 = (num(time_66818) * 0.9); add(Value(t142236), get(q2_66812, NM(137), SITE(97792))); }); double F7_66865 = std::sin(num(a2_66864));
if ((F7_66865 > 0.0)) {
{
double h4_66866 = (34.0 + (18.0 * std::sin((num(time_66818) * 0.5)))); Value x_66867 = ({ Value t142237 = f10602(Value(h4_66866), K2_66811, q2_66812, time_66818, z_66820); add(t142237, Value(((std::cos(num(a2_66864)) * ((num(get(q2_66812, NM(158), SITE(97793))) * 1.8) + 8.0)) * m3_66821))); }); double k_66868 = Jmax(3.4, (m3_66821 * 1.7));
(void)({ const Value t142238 = c2_66813; invoke(t142238, NM(35), SITE(97794), nullptr, uint32_t(0)); });
(void)({ const Value t142239 = c2_66813; ({ const Value t142240[] = {x_66867, Value((num(f10603(Value(h4_66866), K2_66811, G21_66822, z_66820)) - ((F7_66865 * 5.0) * m3_66821)))}; invoke(t142239, NM(201), SITE(97795), t142240, uint32_t(2)); }); });
(void)({ const Value t142241 = c2_66813; ({ const Value t142242[] = {Value((0.4 * std::sin(num(time_66818))))}; invoke(t142241, NM(629), SITE(97796), t142242, uint32_t(1)); }); });
Value col_66869 = ({ const Value t142243[] = {({ const Value t142244[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L5_66816, NM(303), SITE(97797)), Value((num(air_66830) * 0.5))}; call(mixc17_66815, undefined, t142244, uint32_t(3)); })}; call(css12_66814, undefined, t142243, uint32_t(1)); });
(void)({ const Value t142245 = K2_66811; ({ const Value t142246[] = {c2_66813, TX(809), Value(0.0), Value(k_66868), Value(k_66868), made(SHAPE(1753), {Value(((std::cos(num(a2_66864)) > 0.0) ? (-1.0) : 1.0)), time_66818, col_66869, col_66869, ({ const Value t142247[] = {({ const Value t142248[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L5_66816, NM(303), SITE(97798)), Value((num(air_66830) * 0.5))}; call(mixc17_66815, undefined, t142248, uint32_t(3)); })}; call(css12_66814, undefined, t142247, uint32_t(1)); }), ({ const Value t142249[] = {({ const Value t142250[] = {get(L5_66816, NM(49), SITE(97799)), get(L5_66816, NM(303), SITE(97800)), air_66830}; call(mixc17_66815, undefined, t142250, uint32_t(3)); }), Value(0.5)}; call(css12_66814, undefined, t142249, uint32_t(2)); }), time_66818, Value(0.5)})}; invoke(t142245, NM(1592), SITE(97801), t142246, uint32_t(6)); }); });
(void)({ const Value t142251 = c2_66813; invoke(t142251, NM(40), SITE(97802), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// sunk 55478
Value w10651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_67259 = c[0]; Value A3_67260 = c[1]; 
const Value t142955 = K2_67259; needObject(t142955); Value c2_67261 = get(t142955, NM(160), SITE(98421)); Value css12_67262 = get(t142955, NM(263), SITE(98422)); Value mixc17_67263 = get(t142955, NM(264), SITE(98423)); Value L5_67264 = get(t142955, NM(192), SITE(98424)); Value PX_67265 = get(t142955, NM(323), SITE(98425)); Value PY_67266 = get(t142955, NM(324), SITE(98426)); Value WHITE36_67267 = get(t142955, NM(1187), SITE(98427)); Value time_67268 = get(t142955, NM(154), SITE(98428));
for (Walk t142956(({ const Value t142957 = get(self, NM(1945), SITE(98429)); truthy(t142957) ? t142957 : Value(array()); })); t142956.next();) { Value q2_67269 = t142956.now();
{
if (((({ Value t142959 = ({ Value t142958 = get(K2_67259, NM(1023), SITE(98430)); add(t142958, get(A3_67260, NM(59), SITE(98431))); }); less(t142959, get(q2_67269, NM(131), SITE(98432)), 0); }) || ({ double t142961 = ({ Value t142960 = get(K2_67259, NM(1023), SITE(98433)); (num(t142960) - num(get(A3_67260, NM(59), SITE(98434)))); }); less(Value(t142961), get(q2_67269, NM(543), SITE(98435)), 1); })) || (({ Value t142964 = get(q2_67269, NM(13), SITE(98436)); (num(t142964) - num(({ const Value t142962 = get(self, NM(4), SITE(98437)); ({ const Value t142963[] = {get(K2_67259, NM(1023), SITE(98438))}; invoke(t142962, NM(42), SITE(98439), t142963, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_67270 = (num(get(A3_67260, NM(1514), SITE(98440))) - 1.0); Value y02_67271 = ({ const Value t142965[] = {get(q2_67269, NM(13), SITE(98441)), Value(z_67270)}; call(PY_67266, undefined, t142965, uint32_t(2)); }); Value y12_67272 = ({ const Value t142966[] = {get(q2_67269, NM(13), SITE(98442)), Value(24.5)}; call(PY_67266, undefined, t142966, uint32_t(2)); }); Value g_67273 = ({ const Value t142967 = c2_67261; ({ const Value t142968[] = {Value(0.0), y02_67271, Value(0.0), y12_67272}; invoke(t142967, NM(295), SITE(98443), t142968, uint32_t(4)); }); }); Value mud_67274 = ({ const Value t142969[] = {({ const Value t142970 = L5_67264; ({ const Value t142971[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t142970, NM(297), SITE(98444), t142971, uint32_t(1)); }); }), get(L5_67264, NM(303), SITE(98445)), Value(0.42)}; call(mixc17_67263, undefined, t142969, uint32_t(3)); }); double a2_67275 = ({ Value t142972 = get(K2_67259, NM(148), SITE(98446)); Jmax(num(t142972), num(get(q2_67269, NM(131), SITE(98447)))); }); double b_67276 = ({ Value t142973 = get(K2_67259, NM(149), SITE(98448)); Jmin(num(t142973), num(get(q2_67269, NM(543), SITE(98449)))); });
(void)({ const Value t142974 = g_67273; ({ const Value t142975[] = {Value(0.0), ({ const Value t142976[] = {mud_67274, Value(0.92)}; call(css12_67262, undefined, t142976, uint32_t(2)); })}; invoke(t142974, NM(45), SITE(98450), t142975, uint32_t(2)); }); });
(void)({ const Value t142977 = g_67273; ({ const Value t142978[] = {Value(1.0), ({ const Value t142979[] = {mud_67274, Value(0.0)}; call(css12_67262, undefined, t142979, uint32_t(2)); })}; invoke(t142977, NM(45), SITE(98451), t142978, uint32_t(2)); }); });
(void)({ const Value t142980 = g_67273; set(c2_67261, NM(27), t142980, SITE(98452)); t142980; });
(void)({ const Value t142981 = c2_67261; invoke(t142981, NM(180), SITE(98453), nullptr, uint32_t(0)); });
(void)({ const Value t142982 = c2_67261; ({ const Value t142983[] = {({ const Value t142984[] = {Value(a2_67275), Value(z_67270)}; call(PX_67265, undefined, t142984, uint32_t(2)); }), ({ const Value t142985[] = {get(q2_67269, NM(13), SITE(98454)), Value(z_67270)}; call(PY_67266, undefined, t142985, uint32_t(2)); })}; invoke(t142982, NM(187), SITE(98455), t142983, uint32_t(2)); }); });
for (Walk t142986(((b_67276 > a2_67275) ? ({ const Value t142987 = K2_67259; ({ const Value t142988[] = {Value(a2_67275), Value(b_67276), Value(1.2)}; invoke(t142987, NM(394), SITE(98456), t142988, uint32_t(3)); }); }) : Value(array()))); t142986.next();) { Value X2_67280 = t142986.now();
{
(void)({ const Value t142989 = c2_67261; ({ const Value t142990[] = {({ const Value t142991[] = {X2_67280, Value(z_67270)}; call(PX_67265, undefined, t142991, uint32_t(2)); }), add(y02_67271, Value((0.7 * std::sin(({ double t142992 = (num(X2_67280) * 1.3); (t142992 + (num(time_67268) * 3.0)); })))))}; invoke(t142989, NM(186), SITE(98457), t142990, uint32_t(2)); }); });
}
}
(void)({ const Value t142993 = c2_67261; ({ const Value t142994[] = {({ const Value t142995[] = {Value(b_67276), Value(24.5)}; call(PX_67265, undefined, t142995, uint32_t(2)); }), y12_67272}; invoke(t142993, NM(186), SITE(98458), t142994, uint32_t(2)); }); });
(void)({ const Value t142996 = c2_67261; ({ const Value t142997[] = {({ const Value t142998[] = {Value(a2_67275), Value(24.5)}; call(PX_67265, undefined, t142998, uint32_t(2)); }), y12_67272}; invoke(t142996, NM(186), SITE(98459), t142997, uint32_t(2)); }); });
(void)({ const Value t142999 = c2_67261; invoke(t142999, NM(185), SITE(98460), nullptr, uint32_t(0)); });
(void)({ const Value t143000 = c2_67261; invoke(t143000, NM(182), SITE(98461), nullptr, uint32_t(0)); });
(void)({ const Value t143003 = ({ const Value t143001[] = {({ const Value t143002[] = {get(L5_67264, NM(303), SITE(98462)), WHITE36_67267, Value(0.5)}; call(mixc17_67263, undefined, t143002, uint32_t(3)); }), Value(0.5)}; call(css12_67262, undefined, t143001, uint32_t(2)); }); set(c2_67261, NM(179), t143003, SITE(98463)); t143003; });
(void)({ const double t143004 = 0.9; set(c2_67261, NM(183), Value(t143004), SITE(98464)); t143004; });
(void)({ const Value t143005 = c2_67261; invoke(t143005, NM(180), SITE(98465), nullptr, uint32_t(0)); });
Value m3_67277 = get(A3_67260, NM(1023), SITE(98466)); Value v_67278 = ({ const Value t143006[] = {Value((num(get(K2_67259, NM(188), SITE(98467))) / 12.0))}; call(G.clamp4_260, undefined, t143006, uint32_t(1)); }); Value X_67279 = ({ Value t143007 = get(A3_67260, NM(1248), SITE(98468)); add(t143007, Value(((num(get(A3_67260, NM(59), SITE(98469))) * 0.5) * num(m3_67277)))); });
(void)({ const Value t143008 = c2_67261; ({ const Value t143009[] = {add(X_67279, Value((((6.0 * num(v_67278)) * num(m3_67277)) * 0.3))), Value((num(y02_67271) - 1.0))}; invoke(t143008, NM(187), SITE(98470), t143009, uint32_t(2)); }); });
(void)({ const Value t143010 = c2_67261; ({ const Value t143011[] = {X_67279, add(y02_67271, Value(1.0)), Value((num(X_67279) - ((num(get(A3_67260, NM(59), SITE(98471))) * num(m3_67277)) * 1.1))), ({ Value t143012 = add(y02_67271, Value(3.0)); add(t143012, Value((5.0 * num(v_67278)))); })}; invoke(t143010, NM(243), SITE(98472), t143011, uint32_t(4)); }); });
(void)({ const Value t143013 = c2_67261; invoke(t143013, NM(184), SITE(98473), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 56638
Value w10751(const Call& c) { (void)c;   const Value p_68065 = c.fn->held_()[0]; const Value w_68068 = c.fn->held_()[1];  const Value t144576 = listOf(c[0]); Value t_68071 = element(t144576, 0.0); Value y_68072 = element(t144576, 1.0); Value z_68073 = element(t144576, 2.0); Value c2_68074 = element(t144576, 3.0); 
return ({ const Value t144577 = p_68065; ({ const Value t144578[] = {t_68071, Value((num(w_68068) / 2.0)), y_68072, z_68073, ({ const Value t144579 = c2_68074; truthy(t144579) ? t144579 : TX(7448); })}; invoke(t144577, NM(153), SITE(99592), t144578, uint32_t(5)); }); });
}
// function 56646
Value w10753(const Call& c) { (void)c;   const Value p_68075 = c.fn->held_()[0]; const Value l_68078 = c.fn->held_()[1];  Value q2_68079 = c[0]; Value n3_68080 = c[1]; 
return ({ const Value t144595 = p_68075; ({ const Value t144596[] = {q2_68079, Value(0.21), Value(({ double t144597 = (less(lengthOf(l_68078, SITE(99600)), Value(1.0), 1) ? 0.135 : 0.09); (t144597 - (num(n3_68080) * 0.085)); })), Value(((less(lengthOf(l_68078, SITE(99601)), Value(1.0), 1) || less(lengthOf(q2_68079, SITE(99602)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(4274)}; invoke(t144595, NM(153), SITE(99603), t144596, uint32_t(5)); }); });
}
// function 56999
Value w10808(const Call& c) { Globals& G = *now_; (void)c;   const Value o_68218 = c.fn->held_()[0];  Value p3_68221 = c[0]; 
(void)({ const Value t144941 = p3_68221; ({ const Value t144942[] = {TX(7542), ({ const Value t144943 = get(o_68218, NM(1185), SITE(99791)); truthy(t144943) ? t144943 : TX(7543); }), G.INK5_1952, Value(0.012)}; invoke(t144941, NM(248), SITE(99792), t144942, uint32_t(4)); }); });
for (Walk t144944(listed({Value((-0.3)), Value(0.3)})); t144944.next();) { Value a2_68222 = t144944.now();
(void)({ const Value t144945 = p3_68221; ({ const Value t144946[] = {listed({listed({a2_68222, Value((-0.02))}), listed({a2_68222, Value(0.085)})}), TX(1784), Value(0.012)}; invoke(t144945, NM(204), SITE(99793), t144946, uint32_t(3)); }); });
}
return undefined;
}
// C7 57027
Value f10817(Value a2_68252, Value b_68253, bool late3_68249) { 
return (late3_68249 ? b_68253 : a2_68252);
}
// at18 57170
Value f10835(double y_68314, Value x_68309, Value push_68310, double y12_68312, Value near14_68311) { Globals& G = *now_; 
return ({ Value t145158 = add(x_68309, Value((num(push_68310) * Jpow(std::sin((M_PI * num(({ const Value t145157[] = {Value((y_68314 / y12_68312))}; call(G.clamp9_1950, undefined, t145157, uint32_t(1)); })))), 0.7)))); add(t145158, Value((truthy(near14_68311) ? (-0.05) : 0.12))); });
}
// pieces 57905
Value w10879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_68573 = c[0]; 
if (!truthy(lengthOf(get(self, NM(204), SITE(100324)), SITE(100325)))) {
return Value(array());
}
const Value t145716 = K2_68573; needObject(t145716); Value box11_68574 = get(t145716, NM(113), SITE(100326)); Value right2_68575 = get(t145716, NM(327), SITE(100327)); Value PX_68576 = get(t145716, NM(323), SITE(100328)); Value PY_68577 = get(t145716, NM(324), SITE(100329)); Value world_68578 = get(t145716, NM(150), SITE(100330)); Value f3_68579 = get(t145716, NM(202), SITE(100331)); Value dz_68580 = get(t145716, NM(314), SITE(100332)); Value css12_68581 = get(t145716, NM(263), SITE(100333)); Value mixc17_68582 = get(t145716, NM(264), SITE(100334)); Value L5_68583 = get(t145716, NM(192), SITE(100335)); Value c2_68584 = get(t145716, NM(160), SITE(100336)); Value WHITE36_68585 = get(t145716, NM(1187), SITE(100337)); Value BLACK23_68586 = get(t145716, NM(1188), SITE(100338)); Value H6_68587 = get(world_68578, NM(42), SITE(100339)); Value rows5_68588 = construct(global(NM(439), SITE(100340)), nullptr, uint32_t(0));
for (Walk t145717(get(self, NM(204), SITE(100341))); t145717.next();) { Value p_68589 = t145717.now();
{
double k_68590 = Jround((num(get(p_68589, NM(139), SITE(100342))) / 1.2));
(void)({ const Value t145725 = ({ const Value t145724 = ({ const Value t145718 = rows5_68588; ({ const Value t145719[] = {Value(k_68590)}; invoke(t145718, NM(197), SITE(100343), t145719, uint32_t(1)); }); }); truthy(t145724) ? t145724 : ({ const Value t145722 = ({ const Value t145720 = rows5_68588; ({ const Value t145721[] = {Value(k_68590), Value(array())}; invoke(t145720, NM(200), SITE(100344), t145721, uint32_t(2)); }); }); ({ const Value t145723[] = {Value(k_68590)}; invoke(t145722, NM(197), SITE(100345), t145723, uint32_t(1)); }); }); }); ({ const Value t145726[] = {p_68589}; invoke(t145725, NM(2), SITE(100346), t145726, uint32_t(1)); }); });
}
}
return ({ const Value t145728 = ({ Arr* t145727 = array(1); spread(t145727, rows5_68588); Value{t145727}; }); ({ const Value t145729[] = {Value(function(w10880, "", 1, {f3_68579, dz_68580, PX_68576, PY_68577, H6_68587, box11_68574, right2_68575, c2_68584, css12_68581, mixc17_68582, K2_68573, L5_68583, WHITE36_68585, BLACK23_68586}, 2))}; invoke(t145728, NM(16), SITE(100347), t145729, uint32_t(1)); }); });
}
// stall 59965
Value w10979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69068 = c[0]; Value d_69069 = c[1]; Value w_69070 = c[2]; Value c2_69071 = c[3]; Value t146601 = c[4]; if (t146601.undef()) t146601 = Value(object()); Value o_69072 = t146601; 
(void)({ const Value t146602 = self; ({ const Value t146603[] = {X_69068, d_69069}; invoke(t146602, NM(54), SITE(100861), t146603, uint32_t(2)); }); });
double y_69073 = 2.45; Value D10_69074 = add(d_69069, Value(2.2));
(void)({ const Value t146604 = self; ({ const Value t146605[] = {X_69068, add(X_69068, w_69070), Value(0.0), Value(2.2), D10_69074, ({ const Value t146606[] = {({ const Value t146607 = get(o_69072, NM(694), SITE(100862)); truthy(t146607) ? t146607 : get(G.C2_2107, NM(87), SITE(100863)); }), Value(0.55)}; call(G.dim_2106, undefined, t146606, uint32_t(2)); })}; invoke(t146604, NM(367), SITE(100864), t146605, uint32_t(6)); }); });
(void)({ const Value t146608 = self; ({ const Value t146609[] = {X_69068, add(d_69069, Value(0.7)), D10_69074, Value(0.0), Value(2.3), ({ const Value t146610[] = {get(G.C2_2107, NM(87), SITE(100865)), Value(0.6)}; call(G.dim_2106, undefined, t146610, uint32_t(2)); })}; invoke(t146608, NM(115), SITE(100866), t146609, uint32_t(6)); }); });
(void)({ const Value t146611 = self; ({ const Value t146612[] = {add(X_69068, w_69070), add(d_69069, Value(0.7)), D10_69074, Value(0.0), Value(2.3), ({ const Value t146613[] = {get(G.C2_2107, NM(87), SITE(100867)), Value(0.66)}; call(G.dim_2106, undefined, t146613, uint32_t(2)); })}; invoke(t146611, NM(115), SITE(100868), t146612, uint32_t(6)); }); });
(void)({ const Value t146614 = self; ({ const Value t146615[] = {add(X_69068, Value((num(w_69070) * (0.3 + (0.4 * num(({ const Value t146616 = self; invoke(t146616, NM(158), SITE(100869), nullptr, uint32_t(0)); }))))))), add(d_69069, Value(1.35)), Value(0.4)}; invoke(t146614, NM(1424), SITE(100870), t146615, uint32_t(3)); }); });
(void)({ const Value t146617 = self; ({ const Value t146618[] = {X_69068, add(X_69068, w_69070), d_69069, add(d_69069, Value(0.8)), Value(0.0), Value(0.96), ({ const Value t146619 = get(o_69072, NM(387), SITE(100871)); truthy(t146619) ? t146619 : get(G.C2_2107, NM(823), SITE(100872)); })}; invoke(t146617, NM(113), SITE(100873), t146618, uint32_t(7)); }); });
Value l_69075 = ({ const Value t146620 = get(o_69072, NM(1083), SITE(100874)); truthy(t146620) ? t146620 : listed({listed({Value(170.0), Value(96.0), Value(52.0)}), listed({Value(104.0), Value(116.0), Value(60.0)}), listed({Value(184.0), Value(150.0), Value(84.0)}), listed({Value(128.0), Value(60.0), Value(44.0)}), listed({Value(196.0), Value(186.0), Value(160.0)})}); }); double m3_69076 = Jmax(3.0, Jround((num(w_69070) / 0.55)));
{ double i_69079 = 0.0;
for (; (i_69079 < m3_69076); (i_69079 = (i_69079 + 1.0))) {
(void)({ const Value t146622 = self; ({ const Value t146623[] = {add(X_69068, Value((((i_69079 + 0.12) * num(w_69070)) / m3_69076))), add(X_69068, Value((((i_69079 + 0.88) * num(w_69070)) / m3_69076))), Value(0.96), Value((1.06 + (0.16 * num(({ const Value t146624 = self; invoke(t146624, NM(158), SITE(100875), nullptr, uint32_t(0)); }))))), add(d_69069, Value(0.2)), ({ const Value t146625 = self; ({ const Value t146626[] = {l_69075}; invoke(t146625, NM(1090), SITE(100876), t146626, uint32_t(1)); }); })}; invoke(t146622, NM(367), SITE(100877), t146623, uint32_t(6)); }); });
} }
double k_69077 = Jmax(4.0, Jround((num(w_69070) / 0.5))); Value c22_69078 = ({ const Value t146628 = get(o_69072, NM(1791), SITE(100878)); truthy(t146628) ? t146628 : ({ const Value t146627[] = {get(G.C2_2107, NM(1419), SITE(100879)), Value(1.02)}; call(G.dim_2106, undefined, t146627, uint32_t(2)); }); });
{ double i_69080 = 0.0;
for (; (i_69080 < k_69077); (i_69080 = (i_69080 + 1.0))) {
{
double a2_69081 = ({ double t146631 = (num(X_69068) - 0.15); (t146631 + (({ Value t146630 = add(w_69070, Value(0.3)); (num(t146630) * i_69080); }) / k_69077)); }); double b_69082 = ({ double t146633 = (num(X_69068) - 0.15); (t146633 + (({ Value t146632 = add(w_69070, Value(0.3)); (num(t146632) * (i_69080 + 1.0)); }) / k_69077)); });
(void)({ const Value t146634 = self; ({ const Value t146635[] = {Value(a2_69081), Value(b_69082), Value((num(d_69069) - 0.7)), D10_69074, Value((y_69073 - 0.35)), Value((y_69073 + 0.45)), (truthy(double(i32(i_69080) & i32(1.0))) ? c2_69071 : c22_69078)}; invoke(t146634, NM(462), SITE(100880), t146635, uint32_t(7)); }); });
(void)({ const Value t146636 = self; ({ const Value t146637[] = {Value(a2_69081), Value(b_69082), Value((y_69073 - 0.55)), Value((y_69073 - 0.34)), Value((num(d_69069) - 0.7)), ({ const Value t146638[] = {(truthy(double(i32(i_69080) & i32(1.0))) ? c2_69071 : c22_69078), Value(0.85)}; call(G.dim_2106, undefined, t146638, uint32_t(2)); })}; invoke(t146636, NM(367), SITE(100881), t146637, uint32_t(6)); }); });
}
} }
(void)({ const Value t146639 = self; ({ const Value t146640[] = {add(X_69068, Value(0.3)), Value((num(add(X_69068, w_69070)) - 0.3)), Value(1.92), Value(1.98), add(d_69069, Value(0.3)), ({ const Value t146641 = get(o_69072, NM(242), SITE(100882)); truthy(t146641) ? t146641 : get(G.C2_2107, NM(287), SITE(100883)); }), Value(2.0)}; invoke(t146639, NM(367), SITE(100884), t146640, uint32_t(7)); }); });
(void)({ const Value t146642 = get(self, NM(288), SITE(100885)); ({ const Value t146643[] = {made(SHAPE(1772), {add(X_69068, Value((num(w_69070) / 2.0))), add(d_69069, Value(0.2)), Value(1.95), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.2), Value(1.0)})}; invoke(t146642, NM(2), SITE(100886), t146643, uint32_t(1)); }); });
return undefined;
}
// function 61249
Value w11098(const Call& c) { (void)c;   const Value K2_69815 = c.fn->held_()[0]; const Value SHEET4_69823 = c.fn->held_()[1];  Value a2_69873 = c[0]; 
return ({ const Value t148725 = K2_69815; ({ const Value t148726[] = {a2_69873, Value(3.2), ({ const Value t148727 = K2_69815; ({ const Value t148728[] = {SHEET4_69823}; invoke(t148727, NM(1090), SITE(101862), t148728, uint32_t(1)); }); })}; invoke(t148725, NM(1660), SITE(101863), t148726, uint32_t(3)); }); });
}
// scale 62669
Value w11152(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_70230 = c[0]; 
if (!equal(f3_70230, get(self, NM(202), SITE(102413)))) {
{
(void)({ const Value t149615 = f3_70230; set(self, NM(202), t149615, SITE(102414)); t149615; });
for (Walk t149616(get(self, NM(813), SITE(102415))); t149616.next();) { Value r_70231 = t149616.now();
(void)({ const Value t149617 = get(r_70231, NM(141), SITE(102416)); ({ const Value t149618[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t149617, NM(182), SITE(102417), t149618, uint32_t(1)); }); });
}
}
}
return undefined;
}
// chest 69277
Value w11376(const Call& c) { (void)c;     Value e_71525 = c[0]; 
return Value((less(get(e_71525, NM(359), SITE(104252)), Value(270.0), 1) && less(get(e_71525, NM(359), SITE(104253)), Value(358.0), 0)));
}
// paloverde 70660
Value w11523(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153891[] = {Value(5.0), G.paloverde_2371}; call(G.set4_2364, undefined, t153891, uint32_t(2)); });
}
// r 72208
Value f11643(double n3_72857, Value i_72847) { Globals& G = *now_; 
return ({ const Value t156224[] = {get(i_72847, NM(137), SITE(106485)), Value(n3_72857)}; call(G.hash_264, undefined, t156224, uint32_t(2)); });
}
// sierra 72260
Value w11650(const Call& c) { Globals& G = *now_; (void)c;     Value sd_72878 = c[0]; Value X_72879 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t156311[] = {sd_72878, Value(1428.0), Value((num(X_72879) / 3200.0))}; call(G.noise_265, undefined, t156311, uint32_t(3)); })))));
}
// palmRow 72930
Value w11704(const Call& c) { (void)c;     Value town2_73127 = c[0]; 
return Value(function(w11705, "", 3, {town2_73127}, 2));
}
// day4 73153
Value w11722(const Call& c) { (void)c;     Value e_73179 = c[0]; 
return Value(less(get(e_73179, NM(224), SITE(106735)), Value(0.6), 0));
}
// creek 75655
Value w11935(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74305 = c[0]; Value P15_74306 = c[1]; Value a2_74307 = c[2]; Value b_74308 = c[3]; Value s2_74309 = c[4]; 
double n3_74310 = 16.0; Value up6_74311 = Value(array()); Value low9_74312 = Value(array());
{ double e_74313 = 0.0;
for (; (e_74313 <= n3_74310); (e_74313 = (e_74313 + 1.0))) {
{
double u_74314 = (e_74313 / n3_74310); Value x_74315 = add(a2_74307, Value(((num(b_74308) - num(a2_74307)) * u_74314))); double w_74316 = (0.17 * Jpow(std::sin((M_PI * u_74314)), 0.5));
(void)({ const Value t159622 = up6_74311; ({ const Value t159623[] = {listed({x_74315, Value((0.05 + (w_74316 * (0.7 + (0.6 * num(({ const Value t159624[] = {s2_74309, Value(e_74313), Value(1.0)}; call(G.hash_264, undefined, t159624, uint32_t(3)); })))))))})}; invoke(t159622, NM(2), SITE(108475), t159623, uint32_t(1)); }); });
(void)({ const Value t159625 = low9_74312; ({ const Value t159626[] = {listed({x_74315, Value((0.02 - (w_74316 * (0.7 + (0.6 * num(({ const Value t159627[] = {s2_74309, Value(e_74313), Value(2.0)}; call(G.hash_264, undefined, t159627, uint32_t(3)); })))))))})}; invoke(t159625, NM(2), SITE(108476), t159626, uint32_t(1)); }); });
}
} }
(void)({ const Value t159628 = P15_74306; ({ const Value t159629[] = {({ Arr* t159630 = array(2); spread(t159630, up6_74311); spread(t159630, ({ const Value t159631 = low9_74312; invoke(t159631, NM(222), SITE(108477), nullptr, uint32_t(0)); })); Value{t159630}; }), ({ const Value t159632 = K2_74305; ({ const Value t159633[] = {({ const Value t159634 = K2_74305; ({ const Value t159635[] = {get(get(K2_74305, NM(192), SITE(108478)), NM(303), SITE(108479)), get(get(K2_74305, NM(192), SITE(108480)), NM(79), SITE(108481)), Value(0.4)}; invoke(t159634, NM(264), SITE(108482), t159635, uint32_t(3)); }); })}; invoke(t159632, NM(263), SITE(108483), t159633, uint32_t(1)); }); }), Value(false)}; invoke(t159628, NM(275), SITE(108484), t159629, uint32_t(3)); }); });
(void)({ const Value t159636 = P15_74306; ({ const Value t159637[] = {listed({listed({listed({add(a2_74307, Value(((num(b_74308) - num(a2_74307)) * 0.2))), Value(0.06)}), listed({add(a2_74307, Value(((num(b_74308) - num(a2_74307)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_74307, Value(((num(b_74308) - num(a2_74307)) * 0.55))), Value((-0.03))}), listed({add(a2_74307, Value(((num(b_74308) - num(a2_74307)) * 0.8))), Value(0.0)})})}), ({ const Value t159638 = K2_74305; ({ const Value t159639[] = {({ const Value t159640 = K2_74305; ({ const Value t159641[] = {get(get(K2_74305, NM(192), SITE(108485)), NM(303), SITE(108486)), G.WHITE2_465, Value((0.4 * num(get(get(K2_74305, NM(192), SITE(108487)), NM(293), SITE(108488)))))}; invoke(t159640, NM(264), SITE(108489), t159641, uint32_t(3)); }); }), Value(0.7)}; invoke(t159638, NM(263), SITE(108490), t159639, uint32_t(2)); }); }), Value(0.8)}; invoke(t159636, NM(276), SITE(108491), t159637, uint32_t(3)); }); });
{ double e_74317 = 0.0;
for (; (e_74317 < 7.0); (e_74317 = (e_74317 + 1.0))) {
{
Value x_74318 = add(a2_74307, Value(({ double t159644 = (num(b_74308) - num(a2_74307)); (t159644 * (0.06 + (0.88 * num(({ const Value t159643[] = {s2_74309, Value(e_74317), Value(3.0)}; call(G.hash_264, undefined, t159643, uint32_t(3)); }))))); }))); double y_74319 = (truthy(double(i32(e_74317) & i32(1.0))) ? 0.12 : (-0.16)); double k_74320 = (0.14 + (0.16 * num(({ const Value t159645[] = {s2_74309, Value(e_74317), Value(4.0)}; call(G.hash_264, undefined, t159645, uint32_t(3)); }))));
(void)({ const Value t159646 = P15_74306; ({ const Value t159647[] = {listed({listed({Value((num(x_74318) - k_74320)), Value(y_74319)}), listed({Value((num(x_74318) - (k_74320 * 0.6))), Value((y_74319 + (k_74320 * 0.8)))}), listed({add(x_74318, Value((k_74320 * 0.5))), Value((y_74319 + (k_74320 * 0.7)))}), listed({add(x_74318, Value(k_74320)), Value(y_74319)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t159646, NM(275), SITE(108492), t159647, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 77195
Value w12110(const Call& c) { (void)c;   const double W9_75298 = num(c.fn->held_()[0]); const double u_75312 = num(c.fn->held_()[1]); const double vx_75300 = num(c.fn->held_()[2]); const double vy_75301 = num(c.fn->held_()[3]);  Value v_75313 = c[0]; 
double a2_75314 = (M_PI * (1.0 - num(v_75313)));
return f12107((std::cos(a2_75314) * W9_75298), (15.0 + (std::sin(a2_75314) * 12.0)), Value(u_75312), vx_75300, vy_75301);
}
// night3 77762
Value w12141(const Call& c) { (void)c;     Value e_75525 = c[0]; 
return Value(less(get(e_75525, NM(224), SITE(110409)), Value(0.75), 1));
}
// function 78402
Value w12203(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75836 = c[0]; 
return ({ const Value t163051[] = {add(s2_75836, Value(20.0)), made(SHAPE(1928), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round6_2595, undefined, t163051, uint32_t(2)); });
}
// people 78612
Value w12233(const Call& c) { Globals& G = *now_; (void)c;     Value c2_75895 = c[0]; Value a2_75896 = c[1]; Value b_75897 = c[2]; Value y_75898 = c[3]; 
double n3_75899 = Jmax(3.0, Jround(((num(b_75897) - num(a2_75896)) / 0.42)));
{ double i_75900 = 0.0;
for (; (i_75900 < n3_75899); (i_75900 = (i_75900 + 1.0))) {
{
Value x_75901 = ({ Value t163146 = add(a2_75896, Value(0.2)); add(t163146, Value((({ double t163145 = ((num(b_75897) - num(a2_75896)) - 0.4); (t163145 * i_75900); }) / (n3_75899 - 1.0)))); }); Value h4_75902 = ({ Value t163148 = add(y_75898, Value(0.42)); add(t163148, Value((0.09 * num(({ const Value t163147[] = {Value(i_75900), Value(77.0)}; call(G.hash_264, undefined, t163147, uint32_t(2)); }))))); });
(void)({ const Value t163149 = c2_75895; ({ const Value t163150[] = {Value((num(x_75901) - 0.17)), y_75898}; invoke(t163149, NM(187), SITE(110528), t163150, uint32_t(2)); }); });
(void)({ const Value t163151 = c2_75895; ({ const Value t163152[] = {Value((num(x_75901) - 0.16)), Value((num(h4_75902) - 0.06))}; invoke(t163151, NM(186), SITE(110529), t163152, uint32_t(2)); }); });
(void)({ const Value t163153 = c2_75895; ({ const Value t163154[] = {Value((num(x_75901) - 0.14)), h4_75902, x_75901, h4_75902}; invoke(t163153, NM(243), SITE(110530), t163154, uint32_t(4)); }); });
(void)({ const Value t163155 = c2_75895; ({ const Value t163156[] = {add(x_75901, Value(0.15)), h4_75902, add(x_75901, Value(0.17)), Value((num(h4_75902) - 0.06))}; invoke(t163155, NM(243), SITE(110531), t163156, uint32_t(4)); }); });
(void)({ const Value t163157 = c2_75895; ({ const Value t163158[] = {add(x_75901, Value(0.18)), y_75898}; invoke(t163157, NM(186), SITE(110532), t163158, uint32_t(2)); }); });
(void)({ const Value t163159 = c2_75895; invoke(t163159, NM(185), SITE(110533), nullptr, uint32_t(0)); });
(void)({ const Value t163160 = c2_75895; ({ const Value t163161[] = {add(x_75901, Value(0.11)), add(h4_75902, Value(0.14))}; invoke(t163160, NM(187), SITE(110534), t163161, uint32_t(2)); }); });
(void)({ const Value t163162 = c2_75895; ({ const Value t163163[] = {x_75901, add(h4_75902, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU39_2617)}; invoke(t163162, NM(196), SITE(110535), t163163, uint32_t(5)); }); });
}
} }
return Value(true);
}
// function 80777
Value w12480(const Call& c) { (void)c;   const Value P15_77123 = c.fn->held_()[0]; const Value S37_77122 = c.fn->held_()[1]; const Value mat5_77124 = c.fn->held_()[2];   

{ double e_77131 = 0.0;
for (; (e_77131 < 4.0); (e_77131 = (e_77131 + 1.0))) {
(void)({ double t166625 = ((-1.2) + (e_77131 * 0.8)); f12481(t166625, 1.2, 0.95, ((e_77131 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P15_77123, S37_77122, mat5_77124); });
} }
{ double e_77132 = 0.0;
for (; (e_77132 < 5.0); (e_77132 = (e_77132 + 1.0))) {
(void)({ double t166627 = ((-1.7) + (e_77132 * 0.82)); f12481(t166627, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_77132) & i32(1.0))))), Value(148.0), Value(70.0)}), P15_77123, S37_77122, mat5_77124); });
} }
return undefined;
}
// dayOf 81260
Value w12544(const Call& c) { (void)c;     Value K2_77326 = c[0]; 
return Value(Jmod(num(({ Value t167297 = get(get(K2_77326, NM(150), SITE(113200)), NM(377), SITE(113201)); add(t167297, Value((num(get(get(K2_77326, NM(152), SITE(113202)), NM(153), SITE(113203))) / 24.0))); })), 365.0));
}
// level 82296
Value w12625(const Call& c) { (void)c;     Value K2_77715 = c[0]; 
return ({ const Value t167979 = ({ Value t167971; t167971 = ({ const Value t167978 = get((less(({ Value t167975; t167975 = ({ const Value t167977 = get(({ Value t167976 = get(K2_77715, NM(400), SITE(113546)); element(t167976, get(K2_77715, NM(401), SITE(113547))); }), NM(464), SITE(113548)); if (t167977.none()) goto L167974; get(t167977, NM(465), SITE(113549)); }); L167974: t167975; }), Value(1.0), 1) ? ({ Value t167972 = get(K2_77715, NM(400), SITE(113542)); element(t167972, get(K2_77715, NM(401), SITE(113543))); }) : ({ Value t167973 = get(K2_77715, NM(400), SITE(113544)); element(t167973, get(K2_77715, NM(403), SITE(113545))); })), NM(464), SITE(113550)); if (t167978.none()) goto L167970; get(t167978, NM(465), SITE(113551)); }); L167970: t167971; }); truthy(t167979) ? t167979 : Value(3.0); });
}
// splitgate 84832
Value w12775(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78993 = c[0]; Value i_78994 = c[1]; Value T6_78995 = c[2]; 
Value P15_78996 = ({ const Value t171801[] = {K2_78993, T6_78995, Value(1.0), Value(1.0)}; call(G.P0_2783, undefined, t171801, uint32_t(4)); }); const Value t171802 = T6_78995; needObject(t171802); Value r_78997 = get(t171802, NM(158), SITE(116044)); Value st6_78998 = ({ const Value t171803 = T6_78995; ({ const Value t171804[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t171803, NM(270), SITE(116045), t171804, uint32_t(1)); }); }); Value rim4_78999 = ({ const Value t171805 = T6_78995; ({ const Value t171806[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t171805, NM(270), SITE(116046), t171806, uint32_t(1)); }); }); Value black2_79000 = ({ const Value t171807 = T6_78995; ({ const Value t171808[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t171807, NM(270), SITE(116047), t171808, uint32_t(1)); }); }); double n3_79001 = (3.0 + (2.0 * double(i32((num(({ const Value t171809[] = {Value(1.0)}; call(r_78997, undefined, t171809, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t171810 = P15_78996; ({ const Value t171811[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st6_78998}; invoke(t171810, NM(113), SITE(116048), t171811, uint32_t(5)); }); });
(void)({ const Value t171812 = P15_78996; ({ const Value t171813[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_78999}; invoke(t171812, NM(113), SITE(116049), t171813, uint32_t(5)); }); });
{ double e_79002 = 0.0;
for (; (e_79002 < 8.0); (e_79002 = (e_79002 + 1.0))) {
(void)({ const Value t171815 = P15_78996; ({ const Value t171816[] = {Value(((-23.0) + (e_79002 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st6_78998}; invoke(t171815, NM(113), SITE(116050), t171816, uint32_t(5)); }); });
} }
for (Walk t171817(listed({listed({Value((-13.0)), Value(n3_79001), Value(0.9)}), listed({Value(13.4), Value((n3_79001 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t171817.next();) { const Value t171818 = listOf(t171817.now()); Value a2_79003 = element(t171818, 0.0); Value k_79004 = element(t171818, 1.0); Value h4_79005 = element(t171818, 2.0);
{
(void)({ const Value t171819 = P15_78996; ({ const Value t171820[] = {Value((num(a2_79003) - (1.8 * num(h4_79005)))), Value(2.3), Value((3.6 * num(h4_79005))), Value((2.4 * num(h4_79005))), ({ const Value t171821 = T6_78995; ({ const Value t171822[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t171821, NM(270), SITE(116051), t171822, uint32_t(1)); }); })}; invoke(t171819, NM(113), SITE(116052), t171820, uint32_t(5)); }); });
double y_79006 = (2.3 + (2.4 * num(h4_79005))); double w_79007 = (3.6 * num(h4_79005));
{ double e_79008 = 0.0;
for (; less(Value(e_79008), k_79004, 0); (e_79008 = (e_79008 + 1.0))) {
{
(void)({ const Value t171824 = P15_78996; ({ const Value t171825[] = {listed({listed({Value((num(a2_79003) - w_79007)), Value(y_79006)}), listed({Value((num(a2_79003) - (w_79007 * 0.7))), Value((y_79006 + 0.5)), Value((num(a2_79003) - (w_79007 * 0.4))), Value(({ double t171826 = y_79006; (t171826 + (1.15 * num(h4_79005))); }))}), listed({add(a2_79003, Value((w_79007 * 0.4))), Value(({ double t171827 = y_79006; (t171827 + (1.15 * num(h4_79005))); }))}), listed({add(a2_79003, Value((w_79007 * 0.7))), Value((y_79006 + 0.5)), add(a2_79003, Value(w_79007)), Value(y_79006)})}), black2_79000}; invoke(t171824, NM(522), SITE(116053), t171825, uint32_t(2)); }); });
(void)(y_79006 = ({ double t171828 = y_79006; (t171828 + (1.7 * num(h4_79005))); }));
(void)(w_79007 = (w_79007 * 0.84));
(void)({ const Value t171829 = P15_78996; ({ const Value t171830[] = {Value((num(a2_79003) - (w_79007 * 0.3))), Value(({ double t171831 = y_79006; (t171831 - (0.6 * num(h4_79005))); })), Value((w_79007 * 0.6)), Value((0.65 * num(h4_79005))), ({ const Value t171832 = T6_78995; ({ const Value t171833[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t171832, NM(270), SITE(116054), t171833, uint32_t(1)); }); }), Value(false)}; invoke(t171829, NM(113), SITE(116055), t171830, uint32_t(6)); }); });
}
} }
(void)({ const Value t171834 = P15_78996; ({ const Value t171835[] = {listed({listed({listed({a2_79003, Value((y_79006 - 0.4))}), listed({a2_79003, Value((y_79006 + 0.8))})})}), ({ const Value t171836 = T6_78995; ({ const Value t171837[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t171836, NM(270), SITE(116056), t171837, uint32_t(1)); }); }), Value(1.4)}; invoke(t171834, NM(276), SITE(116057), t171835, uint32_t(3)); }); });
}
}
for (Walk t171838(listed({Value((-1.0)), Value(1.0)})); t171838.next();) { Value d_79009 = t171838.now();
{
Value g_79010 = ({ const Value t171839 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t171840[] = {Value(function(w12776, "", 1, {d_79009}, 2))}; invoke(t171839, NM(16), SITE(116058), t171840, uint32_t(1)); }); });
(void)({ const Value t171841 = P15_78996; ({ const Value t171842[] = {g_79010, st6_78998}; invoke(t171841, NM(275), SITE(116059), t171842, uint32_t(2)); }); });
(void)({ const Value t171843 = P15_78996; ({ const Value t171844[] = {listed({listed({listed({Value((num(d_79009) * 1.1)), Value(7.9)}), listed({Value((num(d_79009) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_79009) * 1.1)), Value(6.4)}), listed({Value((num(d_79009) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_79009) * 1.1)), Value(4.7)}), listed({Value((num(d_79009) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_79009) * 1.1)), Value(2.8)}), listed({Value((num(d_79009) * 4.7)), Value(2.8)})})}), rim4_78999, Value(Jmax(1.0, (0.16 * num(get(T6_78995, NM(265), SITE(116060))))))}; invoke(t171843, NM(276), SITE(116061), t171844, uint32_t(3)); }); });
(void)({ const Value t171845 = P15_78996; ({ const Value t171846[] = {listed({listed({listed({Value((num(d_79009) * 7.6)), Value(0.0)}), listed({Value((num(d_79009) * 7.6)), Value(5.0)})})}), ({ const Value t171847 = T6_78995; ({ const Value t171848[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t171847, NM(270), SITE(116062), t171848, uint32_t(1)); }); }), Value(1.1)}; invoke(t171845, NM(276), SITE(116063), t171846, uint32_t(3)); }); });
(void)({ const Value t171849 = P15_78996; ({ const Value t171850[] = {listed({listed({Value(((num(d_79009) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_79009) * 7.6)), Value(5.7)}), listed({Value(((num(d_79009) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t171851 = T6_78995; ({ const Value t171852[] = {(less(d_79009, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t171851, NM(270), SITE(116064), t171852, uint32_t(1)); }); })}; invoke(t171849, NM(275), SITE(116065), t171850, uint32_t(2)); }); });
}
}
(void)({ const Value t171853 = P15_78996; ({ const Value t171854[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t171855 = T6_78995; ({ const Value t171856[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t171855, NM(270), SITE(116066), t171856, uint32_t(1)); }); })}; invoke(t171853, NM(275), SITE(116067), t171854, uint32_t(2)); }); });
if (less(get(T6_78995, NM(265), SITE(116068)), Value(3.0), 1)) {
{
(void)({ const Value t171857 = K2_78993; ({ const Value t171858[] = {Value((num(get(i_78994, NM(78), SITE(116069))) - 1.0)), Value((num(get(i_78994, NM(139), SITE(116070))) - 1.5)), ({ Obj* t171859 = object(4); copyInto(t171859, ({ const Value t171860 = K2_78993; ({ const Value t171861[] = {get(i_78994, NM(137), SITE(116071))}; invoke(t171860, NM(379), SITE(116072), t171861, uint32_t(1)); }); })); t171859->put(NM(92), TX(8491)); t171859->put(NM(98), TX(8492)); t171859->put(NM(145), Value(1.0)); Value{t171859}; })}; invoke(t171857, NM(157), SITE(116073), t171858, uint32_t(3)); }); });
(void)({ const Value t171862 = K2_78993; ({ const Value t171863[] = {add(get(i_78994, NM(78), SITE(116074)), Value(7.0)), Value((num(get(i_78994, NM(139), SITE(116075))) - 1.5)), ({ Obj* t171864 = object(3); copyInto(t171864, ({ const Value t171865 = K2_78993; ({ const Value t171866[] = {add(get(i_78994, NM(137), SITE(116076)), Value(1.0))}; invoke(t171865, NM(379), SITE(116077), t171866, uint32_t(1)); }); })); t171864->put(NM(145), Value((-1.0))); t171864->put(NM(58), TX(978)); Value{t171864}; })}; invoke(t171862, NM(157), SITE(116078), t171863, uint32_t(3)); }); });
}
}
if (less(get(get(K2_78993, NM(192), SITE(116079)), NM(224), SITE(116080)), Value(0.01), 1)) {
(void)({ const Value t171867[] = {K2_78993, P15_78996, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM15_2780, Value(1.0), Value(2.4)}; call(G.lampRow_2763, undefined, t171867, uint32_t(6)); });
}
return undefined;
}
// dawnballoons 85023
Value w12792(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79143 = c[0]; Value i_79144 = c[1]; Value T6_79145 = c[2]; 
double t_79146 = Jmod((Jmod(num(get(get(K2_79143, NM(152), SITE(116300)), NM(153), SITE(116301))), 24.0) + 24.0), 24.0); double up6_79147 = ({ double t172274 = ({ Value t172271 = ({ const Value t172269[] = {Value(t_79146), Value(5.2), Value(6.0)}; call(G.ease_263, undefined, t172269, uint32_t(3)); }); (num(t172271) * (1.0 - num(({ const Value t172270[] = {Value(t_79146), Value(8.2), Value(9.0)}; call(G.ease_263, undefined, t172270, uint32_t(3)); })))); }); (t172274 * (1.0 - num(({ const Value t172272[] = {({ Value t172273 = get(get(K2_79143, NM(151), SITE(116302)), NM(134), SITE(116303)); add(t172273, Value((num(get(get(K2_79143, NM(151), SITE(116304)), NM(345), SITE(116305))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_263, undefined, t172272, uint32_t(3)); })))); }); const Value t172275 = K2_79143; needObject(t172275); Value c2_79148 = get(t172275, NM(160), SITE(116306)); Value L5_79149 = get(t172275, NM(192), SITE(116307)); Value css12_79150 = get(t172275, NM(263), SITE(116308)); Value mixc17_79151 = get(t172275, NM(264), SITE(116309));
if ((up6_79147 < 0.02)) {
return undefined;
}
{ Box* j_79152 = box(Value(0.0));
for (bool t172276 = false;; t172276 = true) { if (t172276) { j_79152 = box(j_79152->v); (j_79152->v = Value((num(j_79152->v) + 1.0)));
 } if (!less(j_79152->v, Value(9.0), 0)) break;
{
double z_79154 = (700.0 + (1500.0 * num(f12793(1.0, i_79144, j_79152)))); double m3_79155 = ({ Value t172277 = get(K2_79143, NM(202), SITE(116310)); (num(t172277) / num(add(Value(z_79154), get(K2_79143, NM(314), SITE(116311))))); }); double h4_79156 = ({ double t172281 = ({ double t172279 = (40.0 + (260.0 * num(f12793(2.0, i_79144, j_79152)))); (t172279 * num(({ const Value t172278[] = {Value(t_79146), Value(5.2), Value(6.8)}; call(G.ease_263, undefined, t172278, uint32_t(3)); }))); }); (t172281 + (8.0 * std::sin(num(({ double t172280 = (num(get(K2_79143, NM(154), SITE(116312))) * 0.05); add(Value(t172280), j_79152->v); }))))); }); Value X_79157 = add(({ Value t172282 = get(i_79144, NM(78), SITE(116313)); add(t172282, Value(((num(f12793(3.0, i_79144, j_79152)) - 0.5) * 1100.0))); }), Value(((t_79146 - 6.0) * 160.0))); Value x_79158 = ({ const Value t172283 = K2_79143; ({ const Value t172284[] = {X_79157, Value(z_79154)}; invoke(t172283, NM(323), SITE(116314), t172284, uint32_t(2)); }); }); Value y_79159 = ({ const Value t172285 = K2_79143; ({ const Value t172286[] = {add(({ const Value t172287 = get(K2_79143, NM(150), SITE(116315)); ({ const Value t172288[] = {get(i_79144, NM(78), SITE(116316))}; invoke(t172287, NM(42), SITE(116317), t172288, uint32_t(1)); }); }), Value(h4_79156)), Value(z_79154)}; invoke(t172285, NM(324), SITE(116318), t172286, uint32_t(2)); }); }); double R5_79160 = (11.0 * m3_79155); Value q2_79161 = ({ Value t172289 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t172289, double(i32((num(f12793(4.0, i_79144, j_79152)) * 4.0)) | i32(0.0))); }); double burn2_79162 = Jpow(Jmax(0.0, std::sin(({ double t172290 = (num(get(K2_79143, NM(154), SITE(116319))) * 0.7); (t172290 + (num(j_79152->v) * 2.0)); }))), 8.0);
if ((less(x_79158, Value((num(get(get(K2_79143, NM(113), SITE(116320)), NM(7), SITE(116321))) - (R5_79160 * 2.0))), 0) || less(x_79158, add(get(K2_79143, NM(327), SITE(116322)), Value((R5_79160 * 2.0))), 1))) {
continue;
}
(void)({ const Value t172291 = c2_79148; invoke(t172291, NM(35), SITE(116323), nullptr, uint32_t(0)); });
(void)({ const Value t172292 = c2_79148; const Value t172294 = get(t172292, NM(30), SITE(116324)); const double t172295 = (num(t172294) * up6_79147); set(t172292, NM(30), Value(t172295), SITE(116325)); t172295; });
Value col_79163 = ({ const Value t172296[] = {({ const Value t172297[] = {({ const Value t172298 = L5_79149; ({ const Value t172299[] = {q2_79161}; invoke(t172298, NM(297), SITE(116326), t172299, uint32_t(1)); }); }), get(L5_79149, NM(303), SITE(116327)), Value((0.2 + (z_79154 / 8000.0)))}; call(mixc17_79151, undefined, t172297, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn2_79162) * num(get(L5_79149, NM(224), SITE(116328)))))}; call(mixc17_79151, undefined, t172296, uint32_t(3)); });
(void)({ const Value t172300 = c2_79148; invoke(t172300, NM(180), SITE(116329), nullptr, uint32_t(0)); });
(void)({ const Value t172301 = c2_79148; ({ const Value t172302[] = {Value((num(x_79158) - (R5_79160 * 0.22))), y_79159}; invoke(t172301, NM(187), SITE(116330), t172302, uint32_t(2)); }); });
(void)({ const Value t172303 = c2_79148; ({ const Value t172304[] = {Value((num(x_79158) - (R5_79160 * 0.5))), Value((num(y_79159) - (R5_79160 * 0.6))), Value((num(x_79158) - R5_79160)), Value((num(y_79159) - (R5_79160 * 1.0))), Value((num(x_79158) - R5_79160)), Value((num(y_79159) - (R5_79160 * 1.5)))}; invoke(t172303, NM(244), SITE(116331), t172304, uint32_t(6)); }); });
(void)({ const Value t172305 = c2_79148; ({ const Value t172306[] = {x_79158, Value((num(y_79159) - (R5_79160 * 1.5))), Value(R5_79160), Value(M_PI), Value(0.0)}; invoke(t172305, NM(196), SITE(116332), t172306, uint32_t(5)); }); });
(void)({ const Value t172307 = c2_79148; ({ const Value t172308[] = {add(x_79158, Value(R5_79160)), Value((num(y_79159) - R5_79160)), add(x_79158, Value((R5_79160 * 0.5))), Value((num(y_79159) - (R5_79160 * 0.6))), add(x_79158, Value((R5_79160 * 0.22))), y_79159}; invoke(t172307, NM(244), SITE(116333), t172308, uint32_t(6)); }); });
(void)({ const Value t172309 = c2_79148; invoke(t172309, NM(185), SITE(116334), nullptr, uint32_t(0)); });
(void)({ const Value t172311 = ({ const Value t172310[] = {col_79163}; call(css12_79150, undefined, t172310, uint32_t(1)); }); set(c2_79148, NM(27), t172311, SITE(116335)); t172311; });
(void)({ const Value t172312 = c2_79148; invoke(t172312, NM(182), SITE(116336), nullptr, uint32_t(0)); });
(void)({ const Value t172314 = ({ const Value t172313[] = {get(K2_79143, NM(49), SITE(116337)), Value(0.4)}; call(css12_79150, undefined, t172313, uint32_t(2)); }); set(c2_79148, NM(179), t172314, SITE(116338)); t172314; });
(void)({ const double t172315 = 0.7; set(c2_79148, NM(183), Value(t172315), SITE(116339)); t172315; });
(void)({ const Value t172316 = c2_79148; invoke(t172316, NM(184), SITE(116340), nullptr, uint32_t(0)); });
if ((R5_79160 > 5.0)) {
{
(void)({ const Value t172317 = c2_79148; invoke(t172317, NM(180), SITE(116341), nullptr, uint32_t(0)); });
for (Walk t172318(listed({Value((-0.45)), Value(0.45)})); t172318.next();) { Value e_79165 = t172318.now();
{
(void)({ const Value t172319 = c2_79148; ({ const Value t172320[] = {add(x_79158, Value(((num(e_79165) * R5_79160) * 0.3))), y_79159}; invoke(t172319, NM(187), SITE(116342), t172320, uint32_t(2)); }); });
(void)({ const Value t172321 = c2_79148; ({ const Value t172322[] = {add(x_79158, Value(((num(e_79165) * R5_79160) * 1.5))), Value((num(y_79159) - (R5_79160 * 1.3))), x_79158, Value((num(y_79159) - (R5_79160 * 2.5)))}; invoke(t172321, NM(243), SITE(116343), t172322, uint32_t(4)); }); });
}
}
(void)({ const Value t172323 = c2_79148; invoke(t172323, NM(184), SITE(116344), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t172328 = ({ const Value t172324[] = {({ const Value t172325[] = {({ const Value t172326 = L5_79149; ({ const Value t172327[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t172326, NM(297), SITE(116345), t172327, uint32_t(1)); }); }), get(L5_79149, NM(303), SITE(116346)), Value(0.2)}; call(mixc17_79151, undefined, t172325, uint32_t(3)); })}; call(css12_79150, undefined, t172324, uint32_t(1)); }); set(c2_79148, NM(27), t172328, SITE(116347)); t172328; });
(void)({ const Value t172329 = c2_79148; ({ const Value t172330[] = {Value((num(x_79158) - (R5_79160 * 0.16))), add(y_79159, Value((R5_79160 * 0.32))), Value((R5_79160 * 0.32)), Value((R5_79160 * 0.24))}; invoke(t172329, NM(46), SITE(116348), t172330, uint32_t(4)); }); });
if (((burn2_79162 > 0.1) && less(get(L5_79149, NM(224), SITE(116349)), Value(0.1), 1))) {
(void)({ const Value t172331[] = {K2_79143, x_79158, Value((num(y_79159) - (R5_79160 * 0.1))), Value((R5_79160 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn2_79162))}; call(G.glow3_2708, undefined, t172331, uint32_t(6)); });
}
(void)({ const Value t172332 = c2_79148; invoke(t172332, NM(40), SITE(116350), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 85536
Value w12835(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_79519 = c.fn->held_()[0]; Box* j_79521 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_79518 = c.fn->held_()[2];  Value K3_79525 = c[0]; 
{ double e_79526 = 0.0;
for (; (e_79526 < 14.0); (e_79526 = (e_79526 + 1.0))) {
if (less(({ const Value t173375 = T6_79519; ({ const Value t173376[] = {Value(({ double t173377 = (20.0 + e_79526); (t173377 + (num(j_79521->v) * 20.0)); }))}; invoke(t173375, NM(158), SITE(117002), t173376, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t173382 = listOf(({ const Value t173378[] = {K3_79525, ({ Value t173380 = ({ Value t173379 = get(q2_79518, NM(78), SITE(117003)); add(t173379, Value(((e_79526 - 6.0) * 0.86))); }); add(t173380, Value((num(j_79521->v) * 0.3))); }), ({ Value t173381 = get(q2_79518, NM(139), SITE(117004)); add(t173381, Value((num(j_79521->v) * 1.9))); })}; call(G.foot4_2754, undefined, t173378, uint32_t(3)); })); Value x_79527 = element(t173382, 0.0); Value y_79528 = element(t173382, 1.0); Value m3_79529 = element(t173382, 2.0);
(void)({ const Value t173383[] = {({ const Value t173384[] = {K3_79525, x_79527, y_79528, m3_79529, get(T6_79519, NM(269), SITE(117005))}; call(G.pen5_2707, undefined, t173384, uint32_t(5)); }), Value(std::fabs(num(({ double t173386 = ({ double t173385 = (num(get(q2_79518, NM(141), SITE(117006))) * 3.0); (t173385 + (e_79526 * 5.0)); }); add(Value(t173386), j_79521->v); })))), get(T6_79519, NM(182), SITE(117007))}; call(G.rear_2769, undefined, t173383, uint32_t(3)); });
}
}
} }
return undefined;
}
// tasting 86199
Value w12873(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79740 = c[0]; Value i_79741 = c[1]; Value T6_79742 = c[2]; 
const Value t173775 = T6_79742; needObject(t173775); Value r_79743 = get(t173775, NM(158), SITE(117213)); Value P15_79744 = ({ const Value t173776[] = {K2_79740, T6_79742, ({ const Value t173777[] = {T6_79742}; call(G.flip_2824, undefined, t173777, uint32_t(1)); })}; call(G.P02_2821, undefined, t173776, uint32_t(3)); }); Value st6_79745 = ({ const Value t173778 = T6_79742; ({ const Value t173779[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t173778, NM(270), SITE(117214), t173779, uint32_t(1)); }); });
(void)({ const Value t173780 = P15_79744; ({ const Value t173781[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st6_79745}; invoke(t173780, NM(113), SITE(117215), t173781, uint32_t(5)); }); });
(void)({ const Value t173782 = P15_79744; ({ const Value t173783[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t173784 = T6_79742; ({ const Value t173785[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t173784, NM(270), SITE(117216), t173785, uint32_t(1)); }); })}; invoke(t173782, NM(113), SITE(117217), t173783, uint32_t(5)); }); });
{ double e_79746 = 0.0;
for (; (e_79746 < 7.0); (e_79746 = (e_79746 + 1.0))) {
(void)({ const Value t173787 = P15_79744; ({ const Value t173788[] = {Value(((-2.4) + (e_79746 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t173789[] = {K2_79740, Value((0.2 + (0.1 * e_79746)))}; call(G.pane3_2706, undefined, t173789, uint32_t(2)); })}; invoke(t173787, NM(113), SITE(117218), t173788, uint32_t(5)); }); });
} }
(void)({ const Value t173790 = P15_79744; ({ const Value t173791[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t173792 = T6_79742; ({ const Value t173793[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t173792, NM(270), SITE(117219), t173793, uint32_t(1)); }); })}; invoke(t173790, NM(113), SITE(117220), t173791, uint32_t(5)); }); });
{ double e_79747 = 0.0;
for (; (e_79747 < 6.0); (e_79747 = (e_79747 + 1.0))) {
{
(void)({ const Value t173795 = P15_79744; ({ const Value t173796[] = {Value(((-15.6) + (e_79747 * 1.3))), Value(0.6), Value(0.6), ({ const Value t173797 = T6_79742; ({ const Value t173798[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t173797, NM(270), SITE(117221), t173798, uint32_t(1)); }); })}; invoke(t173795, NM(262), SITE(117222), t173796, uint32_t(4)); }); });
if ((e_79747 < 5.0)) {
(void)({ const Value t173799 = P15_79744; ({ const Value t173800[] = {Value(((-14.95) + (e_79747 * 1.3))), Value(1.66), Value(0.6), ({ const Value t173801 = T6_79742; ({ const Value t173802[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t173801, NM(270), SITE(117223), t173802, uint32_t(1)); }); })}; invoke(t173799, NM(262), SITE(117224), t173800, uint32_t(4)); }); });
}
}
} }
{ double e_79748 = 0.0;
for (; (e_79748 < 3.0); (e_79748 = (e_79748 + 1.0))) {
{
double a2_79749 = (20.0 + (e_79748 * 4.0));
(void)({ const Value t173804 = P15_79744; ({ const Value t173805[] = {listed({listed({listed({Value(a2_79749), Value(0.0)}), listed({Value(a2_79749), Value(2.4)})})}), ({ const Value t173806 = T6_79742; ({ const Value t173807[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t173806, NM(270), SITE(117225), t173807, uint32_t(1)); }); }), Value(1.1)}; invoke(t173804, NM(276), SITE(117226), t173805, uint32_t(3)); }); });
(void)({ const Value t173808 = P15_79744; ({ const Value t173809[] = {listed({listed({Value((a2_79749 - 1.5)), Value(2.1)}), listed({Value(a2_79749), Value(2.8)}), listed({Value((a2_79749 + 1.5)), Value(2.1)})}), ({ const Value t173810 = T6_79742; ({ const Value t173811[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t173810, NM(270), SITE(117227), t173811, uint32_t(1)); }); })}; invoke(t173808, NM(275), SITE(117228), t173809, uint32_t(2)); }); });
if (less(({ const Value t173812[] = {K2_79740, ({ Value t173813 = get(i_79741, NM(137), SITE(117229)); add(t173813, Value(e_79748)); })}; call(G.day10_2613, undefined, t173812, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t173814 = K2_79740; ({ const Value t173815[] = {({ Value t173816 = get(i_79741, NM(78), SITE(117230)); add(t173816, Value((num(get(P15_79744, NM(145), SITE(117231))) * (a2_79749 - 0.8)))); }), Value((num(get(i_79741, NM(139), SITE(117232))) - 0.5)), ({ Obj* t173817 = object(5); copyInto(t173817, ({ const Value t173818 = K2_79740; ({ const Value t173819[] = {({ Value t173820 = get(i_79741, NM(137), SITE(117233)); add(t173820, Value(e_79748)); })}; invoke(t173818, NM(379), SITE(117234), t173819, uint32_t(1)); }); })); t173817->put(NM(144), TX(1224)); t173817->put(NM(756), TX(1401)); t173817->put(NM(145), get(P15_79744, NM(145), SITE(117235))); t173817->put(NM(58), TX(977)); Value{t173817}; })}; invoke(t173814, NM(157), SITE(117236), t173815, uint32_t(3)); }); });
if (less(({ const Value t173821[] = {Value((e_79748 + 5.0))}; call(r_79743, undefined, t173821, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t173822 = K2_79740; ({ const Value t173823[] = {({ Value t173824 = get(i_79741, NM(78), SITE(117237)); add(t173824, Value((num(get(P15_79744, NM(145), SITE(117238))) * (a2_79749 + 0.9)))); }), Value((num(get(i_79741, NM(139), SITE(117239))) - 0.5)), ({ Obj* t173825 = object(4); copyInto(t173825, ({ const Value t173826 = K2_79740; ({ const Value t173827[] = {add(({ Value t173828 = get(i_79741, NM(137), SITE(117240)); add(t173828, Value(e_79748)); }), Value(4.0))}; invoke(t173826, NM(379), SITE(117241), t173827, uint32_t(1)); }); })); t173825->put(NM(144), TX(1224)); t173825->put(NM(756), TX(1401)); t173825->put(NM(145), Value((-num(get(P15_79744, NM(145), SITE(117242)))))); Value{t173825}; })}; invoke(t173822, NM(157), SITE(117243), t173823, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// function 86834
Value w12934(const Call& c) { (void)c;     Value a2_80206 = c[0]; 
return listed({listed({a2_80206, Value(0.0)}), listed({a2_80206, Value(2.5)})});
}
// function 86938
Value w12948(const Call& c) { (void)c;   const double n3_80281 = num(c.fn->held_()[0]); const Value K2_80275 = c.fn->held_()[1]; const Value q2_80276 = c.fn->held_()[2]; const double dir_80278 = num(c.fn->held_()[3]); const Value u_80279 = c.fn->held_()[4]; const Value S37_80282 = c.fn->held_()[5];   
{ double j_80283 = 0.0;
for (; (j_80283 < n3_80281); (j_80283 = (j_80283 + 1.0))) {
(void)({ const Value t175526 = K2_80275; ({ const Value t175527[] = {({ Value t175528 = get(q2_80276, NM(78), SITE(118239)); add(t175528, Value((dir_80278 * (num(u_80279) - (j_80283 * 1.5))))); }), ({ Value t175529 = get(q2_80276, NM(139), SITE(118240)); add(t175529, Value((double(i32(j_80283) & i32(1.0)) * 0.8))); }), ({ Obj* t175530 = object(7); copyInto(t175530, ({ const Value t175531 = K2_80275; ({ const Value t175532[] = {({ Value t175533 = get(q2_80276, NM(141), SITE(118241)); add(t175533, Value(j_80283)); })}; invoke(t175531, NM(379), SITE(118242), t175532, uint32_t(1)); }); })); t175530->put(NM(92), element(S37_80282, Jmod(double(i32(num(({ Value t175534 = get(q2_80276, NM(141), SITE(118243)); add(t175534, Value(j_80283)); }))) & i32(255.0)), 5.0))); t175530->put(NM(98), TX(1337)); t175530->put(NM(145), Value(dir_80278)); t175530->put(NM(142), Value(({ double t175535 = (num(u_80279) * 2.4); (t175535 + (j_80283 * 0.6)); }))); t175530->put(NM(362), Value(true)); t175530->put(NM(164), Value(0.98)); Value{t175530}; })}; invoke(t175526, NM(157), SITE(118244), t175527, uint32_t(3)); }); });
} }
return undefined;
}
// poultry 88651
Value w13067(const Call& c) { Globals& G = *now_; (void)c;     Value S37_80694 = c[0]; 
const Value t176435 = S37_80694; needObject(t176435); Value P15_80695 = get(t176435, NM(832), SITE(118761)); Value mat5_80696 = get(t176435, NM(270), SITE(118762)); Value K2_80697 = get(t176435, NM(1157), SITE(118763)); Value cane2_80698 = ({ const Value t176436[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_80696, undefined, t176436, uint32_t(1)); });
(void)({ const Value t176437 = S37_80694; ({ const Value t176438[] = {Value(function(w13068, "", 0, {P15_80695, K2_80697, S37_80694, cane2_80698, mat5_80696}, 2))}; invoke(t176437, NM(594), SITE(118764), t176438, uint32_t(1)); }); });
if (less(({ const Value t176439 = S37_80694; ({ const Value t176440[] = {Value(3.0)}; invoke(t176439, NM(158), SITE(118765), t176440, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t176441[] = {S37_80694, Value(0.0), ({ const Value t176442 = S37_80694; ({ const Value t176443[] = {G.CLOTHS_2671, Value(2.0)}; invoke(t176442, NM(1090), SITE(118766), t176443, uint32_t(2)); }); })}; call(G.sunshade_7326, undefined, t176441, uint32_t(3)); });
}
(void)({ const Value t176444[] = {S37_80694, listed({Value((-2.7))})}; call(G.buyers2_2890, undefined, t176444, uint32_t(2)); });
return undefined;
}
// slashpine 89888
Value w13176(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81060 = c[0]; 
Value bark2_81061 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_81062 = listed({bark2_81061}); double n3_81063 = 8.0;
{ double i_81065 = 0.0;
for (; (i_81065 < n3_81063); (i_81065 = (i_81065 + 1.0))) {
{
double u_81066 = (i_81065 / (n3_81063 - 1.0)); double y_81067 = (0.58 + (0.38 * u_81066)); double d_81068 = (truthy(double(i32(i_81065) & i32(1.0))) ? 1.0 : (-1.0)); double w_81069 = ((0.17 - (0.11 * u_81066)) * (0.6 + (0.6 * num(({ const Value t177119[] = {s2_81060, Value(i_81065)}; call(G.hash_264, undefined, t177119, uint32_t(2)); })))));
(void)({ const Value t177120 = m3_81062; ({ const Value t177121[] = {({ const Value t177122[] = {Value(0.0), Value((y_81067 - 0.03)), Value(((d_81068 * w_81069) * 0.8)), Value((y_81067 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_2718, undefined, t177122, uint32_t(6)); })}; invoke(t177120, NM(2), SITE(119166), t177121, uint32_t(1)); }); });
(void)({ const Value t177123 = m3_81062; ({ const Value t177124[] = {({ const Value t177125[] = {Value(({ double t177126 = (num(s2_81060) * 17.0); (t177126 + i_81065); })), Value((d_81068 * w_81069)), Value((y_81067 + 0.03)), Value((0.085 - (0.03 * u_81066))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_2721, undefined, t177125, uint32_t(7)); })}; invoke(t177123, NM(2), SITE(119167), t177124, uint32_t(1)); }); });
}
} }
(void)({ const Value t177127 = m3_81062; ({ const Value t177128[] = {({ const Value t177129[] = {Value((num(s2_81060) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_2721, undefined, t177129, uint32_t(7)); })}; invoke(t177127, NM(2), SITE(119168), t177128, uint32_t(1)); }); });
Value g_81064 = ({ const Value t177130[] = {m3_81062}; call(G.many3_2717, undefined, t177130, uint32_t(1)); });
(void)({ const Value t177131 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_81064, NM(230), t177131, SITE(119169)); t177131; });
(void)({ const double t177132 = 16.0; set(g_81064, NM(1532), Value(t177132), SITE(119170)); t177132; });
(void)({ const Value t177133 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_81064, NM(363), t177133, SITE(119171)); t177133; });
return g_81064;
}
// function 90667
Value w13227(const Call& c) { (void)c;   const Value x_81394 = c.fn->held_()[0]; const Value w_81395 = c.fn->held_()[1];  Value __81400 = c[0]; Value v_81401 = c[1]; 
return listed({listed({x_81394, Value((5.0 + (num(v_81401) * 6.0)))}), listed({add(x_81394, w_81395), Value((5.0 + (num(v_81401) * 6.0)))})});
}
// function 91650
Value w13318(const Call& c) { (void)c;   const Value T6_82085 = c.fn->held_()[0];  Value q22_82093 = c[0]; 
return ({ const Value t180278 = T6_82085; ({ const Value t180279[] = {q22_82093}; invoke(t180278, NM(182), SITE(121052), t180279, uint32_t(1)); }); });
}
// oakgate 93404
Value w13432(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82811 = c[0]; Value i_82812 = c[1]; Value T6_82813 = c[2]; 
Value P15_82814 = ({ const Value t182373[] = {K2_82811, T6_82813}; call(G.P04_3016, undefined, t182373, uint32_t(2)); }); Value mat5_82815 = get(T6_82813, NM(270), SITE(122253)); Value br_82816 = ({ const Value t182374[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_82815, undefined, t182374, uint32_t(1)); }); Value w_82817 = ({ const Value t182375[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_82815, undefined, t182375, uint32_t(1)); });
for (Walk t182376(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t182376.next();) { const Value t182377 = listOf(t182376.now()); Value x_82818 = element(t182377, 0.0); Value z_82819 = element(t182377, 1.0); Value h4_82820 = element(t182377, 2.0);
{
Value zz_82821 = add(get(i_82812, NM(139), SITE(122254)), z_82819); Value Q6_82822 = ({ const Value t182378[] = {K2_82811, ({ const Value t182379 = K2_82811; ({ const Value t182380[] = {add(get(i_82812, NM(78), SITE(122255)), x_82818), zz_82821}; invoke(t182379, NM(323), SITE(122256), t182380, uint32_t(2)); }); }), add(({ const Value t182381 = K2_82811; ({ const Value t182382[] = {({ const Value t182383 = get(K2_82811, NM(79), SITE(122257)); ({ const Value t182384[] = {add(get(i_82812, NM(78), SITE(122258)), x_82818), zz_82821}; invoke(t182383, NM(54), SITE(122259), t182384, uint32_t(2)); }); }), zz_82821}; invoke(t182381, NM(324), SITE(122260), t182382, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t182385 = get(K2_82811, NM(202), SITE(122261)); (num(t182385) / num(add(zz_82821, get(K2_82811, NM(314), SITE(122262))))); })), get(T6_82813, NM(49), SITE(122263))}; call(G.pen5_2707, undefined, t182378, uint32_t(5)); });
(void)({ double t182395 = double(i32(num(({ Value t182386 = get(i_82812, NM(137), SITE(122264)); add(t182386, Value((num(x_82818) * 3.0))); }))) | i32(0.0)); f3226(K2_82811, Q6_82822, Value(0.0), h4_82820, Value(t182395), ({ const Value t182387 = K2_82811; ({ const Value t182388[] = {({ const Value t182389 = K2_82811; ({ const Value t182390[] = {({ const Value t182391 = K2_82811; ({ const Value t182392[] = {zz_82821, ({ const Value t182393 = get(K2_82811, NM(192), SITE(122265)); ({ const Value t182394[] = {G.OAK_3013}; invoke(t182393, NM(297), SITE(122266), t182394, uint32_t(1)); }); })}; invoke(t182391, NM(313), SITE(122267), t182392, uint32_t(2)); }); }), get(get(K2_82811, NM(192), SITE(122268)), NM(79), SITE(122269)), Value((0.3 * (1.0 - num(get(get(K2_82811, NM(192), SITE(122270)), NM(293), SITE(122271))))))}; invoke(t182389, NM(264), SITE(122272), t182390, uint32_t(3)); }); })}; invoke(t182387, NM(263), SITE(122273), t182388, uint32_t(1)); }); }), TX(2188)); });
}
}
(void)({ const Value t182396 = P15_82814; ({ const Value t182397[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t182398[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_82815, undefined, t182398, uint32_t(1)); }), Value(false)}; invoke(t182396, NM(275), SITE(122274), t182397, uint32_t(3)); }); });
for (Walk t182399(listed({Value((-1.0)), Value(1.0)})); t182399.next();) { Value d_82823 = t182399.now();
{
(void)({ const Value t182400 = P15_82814; ({ const Value t182401[] = {listed({listed({Value((num(d_82823) * 4.6)), Value(0.0)}), listed({Value((num(d_82823) * 4.6)), Value(1.8)}), listed({Value((num(d_82823) * 9.0)), Value(1.7), Value((num(d_82823) * 13.0)), Value(1.0)}), listed({Value((num(d_82823) * 13.0)), Value(0.0)})}), br_82816}; invoke(t182400, NM(522), SITE(122275), t182401, uint32_t(2)); }); });
(void)({ const Value t182402 = P15_82814; ({ const Value t182403[] = {Value(((num(d_82823) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_82816}; invoke(t182402, NM(113), SITE(122276), t182403, uint32_t(5)); }); });
(void)({ const Value t182404 = P15_82814; ({ const Value t182405[] = {Value(((num(d_82823) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_82817}; invoke(t182404, NM(113), SITE(122277), t182405, uint32_t(5)); }); });
(void)({ const Value t182406 = P15_82814; ({ const Value t182407[] = {Value((num(d_82823) * 5.0)), Value(4.0), Value(0.42), w_82817}; invoke(t182406, NM(262), SITE(122278), t182407, uint32_t(4)); }); });
(void)({ const Value t182408 = P15_82814; ({ const Value t182409[] = {({ Arr* t182410 = array(4); t182410->push(listed({listed({Value((num(d_82823) * 4.1)), Value(0.2)}), listed({Value((num(d_82823) * 4.1)), Value(2.6)})})); t182410->push(listed({listed({Value((num(d_82823) * 4.1)), Value(2.6)}), listed({Value((num(d_82823) * 1.2)), Value(3.0)})})); t182410->push(listed({listed({Value((num(d_82823) * 4.1)), Value(0.4)}), listed({Value((num(d_82823) * 1.2)), Value(0.4)})})); spread(t182410, ({ const Value t182411 = global(NM(175), SITE(122279)); ({ const Value t182412[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w13433, "", 2, {d_82823}, 2))}; invoke(t182411, NM(131), SITE(122280), t182412, uint32_t(2)); }); })); Value{t182410}; }), ({ const Value t182413[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_82815, undefined, t182413, uint32_t(1)); }), Value(1.1)}; invoke(t182408, NM(276), SITE(122281), t182409, uint32_t(3)); }); });
}
}
(void)({ const Value t182414 = P15_82814; ({ const Value t182415[] = {({ Value t182416 = listed({TX(8789), TX(8790), TX(8791), TX(8792)}); element(t182416, Jmod(num(get(i_82812, NM(137), SITE(122282))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_82817}; invoke(t182414, NM(39), SITE(122283), t182415, uint32_t(5)); }); });
(void)({ const Value t182417[] = {K2_82811, P15_82814, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM18_3009, Value(1.0), Value(3.0)}; call(G.lampRow_2763, undefined, t182417, uint32_t(6)); });
return undefined;
}
// function 94448
Value w13543(const Call& c) { (void)c;   const Value X_83550 = c.fn->held_()[0]; const Value e_83551 = c.fn->held_()[1];  Value q2_83552 = c[0]; 
return Value(((equal(get(q2_83552, NM(57), SITE(123490)), TX(61)) && less(X_83550, add(get(q2_83552, NM(78), SITE(123491)), e_83551), 1)) && less(X_83550, Value((num(get(q2_83552, NM(76), SITE(123492))) - num(e_83551))), 0)));
}
// fair2 94523
Value w13557(const Call& c) { (void)c;     Value K2_83590 = c[0]; 
return Value((less(get(get(K2_83590, NM(151), SITE(123549)), NM(134), SITE(123550)), Value(0.2), 0) && less(get(get(K2_83590, NM(192), SITE(123551)), NM(378), SITE(123552)), Value((-6.0)), 1)));
}
// function 95968
Value w13662(const Call& c) { (void)c;     Value i_83856 = c[0]; 
return Value(equal(get(i_83856, NM(57), SITE(123877)), TX(61)));
}
// dpr 96208
Value w13697(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185467[] = {({ const Value t185468 = get(global(NM(728), SITE(124067)), NM(729), SITE(124068)); truthy(t185468) ? t185468 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp4_260, undefined, t185467, uint32_t(3)); });
}
// r 96414
Value f13721(double q2_84148, Value sd_84141, Box* i_84143) { Globals& G = *now_; 
return ({ const Value t185687[] = {sd_84141, Value((9.0 + q2_84148)), i_84143->v}; call(G.hash_264, undefined, t185687, uint32_t(3)); });
}
// r 96702
Value f13752(double i_84376, Value sd_84363, Box* s2_84366) { Globals& G = *now_; 
return ({ const Value t186159[] = {add(sd_84363, Value((num(s2_84366->v) * 11.0))), Value(63.0), Value(i_84376)}; call(G.hash_264, undefined, t186159, uint32_t(3)); });
}
// hallPlace 97416
Value w13837(const Call& c) { Globals& G = *now_; (void)c;     Value w_84709 = c[0]; Value h4_84710 = c[1]; 
return ({ const Value t186970[] = {w_84709, add(TX(878), Value(Jround(num(get(h4_84710, NM(126), SITE(124828)))))), Value(function(w13838, "", 0, {h4_84710, w_84709}, 2))}; call(G.remember_3219, undefined, t186970, uint32_t(3)); });
}
// choose 97431
Value w13852(const Call& c) { (void)c;     Value l_84729 = c[0]; Value r_84730 = c[1]; 
double q2_84731 = (num(r_84730) * num(({ const Value t186988 = l_84729; ({ const Value t186989[] = {Value(function(w13853, "", 2, {}, 2)), Value(0.0)}; invoke(t186988, NM(429), SITE(124856), t186989, uint32_t(2)); }); })));
for (Walk t186990(l_84729); t186990.next();) { Value e_84734 = t186990.now();
if (((q2_84731 = ({ double t186991 = q2_84731; (t186991 - num(element(e_84734, 1.0))); })) < 0.0)) {
return element(e_84734, 0.0);
}
}
return element(element(l_84729, 0.0), 0.0);
}
// more 98097
Value w13869(const Call& c) { (void)c;     Value K2_84786 = c[0]; Value Q6_84787 = c[1]; Value U2_84788 = c[2]; 
return f3441(K2_84786, Q6_84787, 52.0, U2_84788);
}
// function 99050
Value w13900(const Call& c) { (void)c;      
return undefined;
}
// start 99316
Value w13907(const Call& c) { Globals& G = *now_; (void)c;     Value w_84862 = c[0]; Value kind3_84863 = c[1]; Value n3_84864 = c[2]; Value view10_84865 = c[3]; 
Value m3_84866 = ({ const Value t187222 = G.kept7_3275; ({ const Value t187223[] = {w_84862}; invoke(t187222, NM(197), SITE(125040), t187223, uint32_t(1)); }); });
if (!truthy(m3_84866)) {
(void)({ const Value t187224 = G.kept7_3275; ({ const Value t187225[] = {w_84862, (m3_84866 = Value(object()))}; invoke(t187224, NM(200), SITE(125041), t187225, uint32_t(2)); }); });
}
Value q2_84867 = element(m3_84866, kind3_84863);
if ((!truthy(q2_84867) || !equal(get(q2_84867, NM(146), SITE(125042)), n3_84864))) {
(void)({ Value t187227 = m3_84866; ({ const Value t187226 = made(SHAPE(453), {n3_84864, view10_84865}); put(t187227, kind3_84863, t187226); t187226; }); });
}
return get(element(m3_84866, kind3_84863), NM(348), SITE(125043));
}
// base5 99548
Value w13919(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84901 = c[0]; Value col_84902 = c[1]; Value low9_84903 = c[2]; 
(void)({ const Value t187287 = B13_84901; ({ const Value t187288[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_84903, Value(0.3)}; invoke(t187287, NM(113), SITE(125080), t187288, uint32_t(6)); }); });
(void)({ const Value t187289 = B13_84901; ({ const Value t187290[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H3_3281 - 1.2)), col_84902, Value(0.0)}; invoke(t187289, NM(113), SITE(125081), t187290, uint32_t(6)); }); });
for (Walk t187291(listed({Value(2.9), Value(4.7)})); t187291.next();) { Value y_84904 = t187291.now();
(void)({ const Value t187292 = B13_84901; ({ const Value t187293[] = {listed({listed({Value((-6.0)), y_84904}), listed({Value(6.0), y_84904})}), null, Value(0.0), Value(0.22)}; invoke(t187292, NM(49), SITE(125082), t187293, uint32_t(4)); }); });
}
(void)({ const Value t187294 = B13_84901; ({ const Value t187295[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t187294, NM(113), SITE(125083), t187295, uint32_t(6)); }); });
return undefined;
}
// measures 100602
Value w13987(const Call& c) { (void)c;     Value B13_85293 = c[0]; 
return made(SHAPE(2101), {({ const Value t188380[] = {Value(900.0), Value(900.0), Value(190.0), TX(364), TX(2521), TX(99)}; call(B13_85293, undefined, t188380, uint32_t(6)); }), ({ const Value t188381[] = {Value(80.0), Value(16.0), Value(12.0), TX(1908), TX(380), TX(2521)}; call(B13_85293, undefined, t188381, uint32_t(6)); }), ({ const Value t188382[] = {Value(184.0), Value(60.0), Value(62.0), TX(1908), TX(364), TX(2521)}; call(B13_85293, undefined, t188382, uint32_t(6)); }), ({ const Value t188383[] = {Value(120.0), Value(10.0), Value(30.0), TX(8969), TX(2655)}; call(B13_85293, undefined, t188383, uint32_t(5)); }), ({ const Value t188384[] = {Value(96.0), Value(20.0), Value(26.0), TX(2521), TX(2655), TX(1715)}; call(B13_85293, undefined, t188384, uint32_t(6)); }), ({ const Value t188385[] = {Value(170.0), Value(50.0), Value(18.0), TX(2655), TX(1908), TX(380)}; call(B13_85293, undefined, t188385, uint32_t(6)); }), ({ const Value t188386[] = {Value(200.0), Value(60.0), Value(90.0), TX(293)}; call(B13_85293, undefined, t188386, uint32_t(4)); }), ({ const Value t188387[] = {Value(8.0), Value(2.0), Value(2.0), TX(1272), TX(2521)}; call(B13_85293, undefined, t188387, uint32_t(5)); }), ({ const Value t188388[] = {Value(15.0), Value(1.0), Value(2.6), TX(1272), TX(380)}; call(B13_85293, undefined, t188388, uint32_t(5)); }), ({ const Value t188389[] = {Value(16.0), Value(2.0), Value(2.2), TX(380), TX(1272)}; call(B13_85293, undefined, t188389, uint32_t(5)); }), ({ const Value t188390[] = {Value(3.0), Value(1.4), Value(7.2), TX(2655), TX(380)}; call(B13_85293, undefined, t188390, uint32_t(5)); }), ({ const Value t188391[] = {Value(5.0), Value(2.0), Value(1.6), TX(46), TX(1272)}; call(B13_85293, undefined, t188391, uint32_t(5)); }), ({ const Value t188392[] = {Value(1.0), Value(1.0), Value(1.95), TX(1272)}; call(B13_85293, undefined, t188392, uint32_t(4)); }), ({ const Value t188393[] = {Value(7.0), Value(2.0), Value(2.0), TX(1715), TX(380)}; call(B13_85293, undefined, t188393, uint32_t(5)); })});
}
// deepdish 101534
Value w14047(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85601 = c[0]; Value i_85602 = c[1]; Value T6_85603 = c[2]; 
Value P15_85604 = ({ const Value t189228[] = {K2_85601, i_85602, T6_85603}; call(G.begin2_3370, undefined, t189228, uint32_t(3)); }); Value mat5_85605 = ({ const Value t189229[] = {K2_85601, T6_85603}; call(G.matOf_3387, undefined, t189229, uint32_t(2)); }); double R5_85606 = 95.0; const Value t189230 = K2_85601; needObject(t189230); Value c2_85607 = get(t189230, NM(160), SITE(126177)); Value L5_85608 = get(t189230, NM(192), SITE(126178));
(void)({ const Value t189231 = c2_85607; invoke(t189231, NM(180), SITE(126179), nullptr, uint32_t(0)); });
(void)({ const Value t189232 = c2_85607; ({ const Value t189233[] = {({ const Value t189234 = P15_85604; ({ const Value t189235[] = {Value(0.0)}; invoke(t189234, NM(114), SITE(126180), t189235, uint32_t(1)); }); }), ({ const Value t189236 = P15_85604; ({ const Value t189237[] = {Value(6.0)}; invoke(t189236, NM(271), SITE(126181), t189237, uint32_t(1)); }); }), Value(((R5_85606 * 1.12) * num(get(P15_85604, NM(265), SITE(126182))))), Value((14.0 * num(get(P15_85604, NM(265), SITE(126183))))), Value(0.0), Value(0.0), Value(G.TAU53_3358)}; invoke(t189232, NM(181), SITE(126184), t189233, uint32_t(7)); }); });
(void)({ const Value t189239 = ({ const Value t189238[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_85605, undefined, t189238, uint32_t(1)); }); set(c2_85607, NM(27), t189239, SITE(126185)); t189239; });
(void)({ const Value t189240 = c2_85607; invoke(t189240, NM(182), SITE(126186), nullptr, uint32_t(0)); });
(void)({ const Value t189241 = c2_85607; invoke(t189241, NM(184), SITE(126187), nullptr, uint32_t(0)); });
(void)({ const Value t189242 = c2_85607; invoke(t189242, NM(180), SITE(126188), nullptr, uint32_t(0)); });
(void)({ const Value t189243 = c2_85607; ({ const Value t189244[] = {({ const Value t189245 = P15_85604; ({ const Value t189246[] = {Value(0.0)}; invoke(t189245, NM(114), SITE(126189), t189246, uint32_t(1)); }); }), ({ const Value t189247 = P15_85604; ({ const Value t189248[] = {Value(7.0)}; invoke(t189247, NM(271), SITE(126190), t189248, uint32_t(1)); }); }), Value((R5_85606 * num(get(P15_85604, NM(265), SITE(126191))))), Value((10.5 * num(get(P15_85604, NM(265), SITE(126192))))), Value(0.0), Value(0.0), Value(G.TAU53_3358)}; invoke(t189243, NM(181), SITE(126193), t189244, uint32_t(7)); }); });
(void)({ const Value t189250 = ({ const Value t189249[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_85605, undefined, t189249, uint32_t(1)); }); set(c2_85607, NM(27), t189250, SITE(126194)); t189250; });
(void)({ const Value t189251 = c2_85607; invoke(t189251, NM(182), SITE(126195), nullptr, uint32_t(0)); });
(void)({ const Value t189252 = c2_85607; invoke(t189252, NM(184), SITE(126196), nullptr, uint32_t(0)); });
(void)({ const Value t189253 = c2_85607; invoke(t189253, NM(35), SITE(126197), nullptr, uint32_t(0)); });
(void)({ const Value t189254 = c2_85607; invoke(t189254, NM(317), SITE(126198), nullptr, uint32_t(0)); });
(void)({ const Value t189255 = c2_85607; const Value t189257 = get(t189255, NM(30), SITE(126199)); const double t189258 = (num(t189257) * 0.5); set(t189255, NM(30), Value(t189258), SITE(126200)); t189258; });
{ double e_85609 = 1.0;
for (; (e_85609 < 6.0); (e_85609 = (e_85609 + 1.0))) {
{
(void)({ const Value t189260 = c2_85607; invoke(t189260, NM(180), SITE(126201), nullptr, uint32_t(0)); });
(void)({ const Value t189261 = c2_85607; ({ const Value t189262[] = {({ const Value t189263 = P15_85604; ({ const Value t189264[] = {Value(0.0)}; invoke(t189263, NM(114), SITE(126202), t189264, uint32_t(1)); }); }), ({ const Value t189265 = P15_85604; ({ const Value t189266[] = {Value((7.0 - (e_85609 * 1.1)))}; invoke(t189265, NM(271), SITE(126203), t189266, uint32_t(1)); }); }), Value(({ double t189267 = (R5_85606 * num(get(P15_85604, NM(265), SITE(126204)))); (t189267 * (1.0 - (e_85609 * 0.17))); })), Value(({ double t189268 = (10.5 * num(get(P15_85604, NM(265), SITE(126205)))); (t189268 * (1.0 - (e_85609 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU53_3358)}; invoke(t189261, NM(181), SITE(126206), t189262, uint32_t(7)); }); });
(void)({ const Value t189269 = c2_85607; invoke(t189269, NM(184), SITE(126207), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t189270 = P15_85604; ({ const Value t189271[] = {({ const Value t189272 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t189273[] = {Value(function(w14048, "", 1, {Value(R5_85606)}, 2))}; invoke(t189272, NM(16), SITE(126208), t189273, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t189270, NM(276), SITE(126209), t189271, uint32_t(3)); }); });
(void)({ const Value t189274 = c2_85607; invoke(t189274, NM(40), SITE(126210), nullptr, uint32_t(0)); });
for (Walk t189275(listed({Value(((-R5_85606) * 1.1)), Value((R5_85606 * 1.1)), Value(14.0)})); t189275.next();) { Value x_85611 = t189275.now();
(void)({ const Value t189276 = P15_85604; ({ const Value t189277[] = {f3666(P15_85604, x_85611, 3.0, 1.2, Value((equal(x_85611, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t189276, NM(276), SITE(126211), t189277, uint32_t(3)); }); });
}
(void)({ const Value t189278 = P15_85604; ({ const Value t189279[] = {listed({listed({listed({Value(((-R5_85606) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R5_85606 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t189278, NM(276), SITE(126212), t189279, uint32_t(3)); }); });
(void)({ const Value t189280 = P15_85604; ({ const Value t189281[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t189282[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_85605, undefined, t189282, uint32_t(1)); })}; invoke(t189280, NM(275), SITE(126213), t189281, uint32_t(2)); }); });
for (Walk t189283(listed({Value(((-R5_85606) * 1.1)), Value(14.0), Value((R5_85606 * 1.1))})); t189283.next();) { Value x_85612 = t189283.now();
(void)({ const Value t189284[] = {K2_85601, P15_85604, x_85612, Value((equal(x_85612, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_85612}; call(G.blinker_3388, undefined, t189284, uint32_t(7)); });
}
(void)({ L5_85608; undefined; });
return undefined;
}
// signOn 103289
Value w14207(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86498 = c[0]; 
Value t_86499 = ({ const Value t191128[] = {K2_86498}; call(G.hourOf_3425, undefined, t191128, uint32_t(1)); });
return Value(((less(t_86499, Value(5.0), 1) && less(t_86499, Value(15.5), 0)) ? 0.35 : ((less(t_86499, Value(2.0), 0) || less(t_86499, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// farmhouse 105559
Value w14286(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86942 = c[0]; Value i_86943 = c[1]; Value T6_86944 = c[2]; 
(void)({ Value t191855 = ({ const Value t191854[] = {K2_86942, T6_86944}; call(G.at9_3543, undefined, t191854, uint32_t(2)); }); f3926(K2_86942, t191855, 0.0, get(i_86943, NM(137), SITE(127525)), undefined); });
if (less(({ const Value t191856 = T6_86944; ({ const Value t191857[] = {Value(1.0)}; invoke(t191856, NM(158), SITE(127526), t191857, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t191858[] = {K2_86942, Value((num(get(i_86943, NM(78), SITE(127527))) - 9.0)), Value((num(get(i_86943, NM(139), SITE(127528))) - 3.0)), (less(({ const Value t191859 = T6_86944; ({ const Value t191860[] = {Value(2.0)}; invoke(t191859, NM(158), SITE(127529), t191860, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2477) : TX(2384)), Value(1.0), get(i_86943, NM(137), SITE(127530))}; call(G.park3_3546, undefined, t191858, uint32_t(6)); });
}
return undefined;
}
// stonelantern 106810
Value w14406(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87771 = c[0]; Value q2_87772 = c[1]; Value T6_87773 = c[2]; 
Value P15_87774 = ({ const Value t194258[] = {K2_87771, T6_87773}; call(G.at10_3582, undefined, t194258, uint32_t(2)); }); double n3_87775 = (1.0 + double(i32((num(({ const Value t194259 = T6_87773; ({ const Value t194260[] = {Value(1.0)}; invoke(t194259, NM(158), SITE(128779), t194260, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t194261 = T6_87773; ({ const Value t194262[] = {get(T6_87773, NM(7), SITE(128780)), get(T6_87773, NM(8), SITE(128781)), Value(0.6)}; invoke(t194261, NM(341), SITE(128782), t194262, uint32_t(3)); }); });
{ double e_87776 = 0.0;
for (; (e_87776 < n3_87775); (e_87776 = (e_87776 + 1.0))) {
(void)({ const Value t194264[] = {K2_87771, P15_87774, Value(((e_87776 - ((n3_87775 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t194265[] = {get(q2_87772, NM(141), SITE(128783)), Value(e_87776)}; call(G.hash_264, undefined, t194265, uint32_t(2)); })))))}; call(G.lantern_3537, undefined, t194264, uint32_t(4)); });
} }
return undefined;
}
// mikoshi 107007
Value w14427(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87926 = c[0]; Value q2_87927 = c[1]; Value T6_87928 = c[2]; 
double dir_87929 = (less(({ const Value t194706 = T6_87928; ({ const Value t194707[] = {Value(1.0)}; invoke(t194706, NM(158), SITE(129046), t194707, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t194711 = listOf(({ const Value t194708[] = {get(K2_87926, NM(154), SITE(129047)), Value(0.55), Value(60.0), Value((num(({ const Value t194709 = T6_87928; ({ const Value t194710[] = {Value(2.0)}; invoke(t194709, NM(158), SITE(129048), t194710, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_3487, undefined, t194708, uint32_t(5)); })); Value u_87930 = element(t194711, 0.0); Value a2_87931 = element(t194711, 1.0); Value g_87932 = get(get(K2_87926, NM(160), SITE(129049)), NM(30), SITE(129050)); double bob_87933 = (0.07 * std::sin((num(get(K2_87926, NM(154), SITE(129051))) * 6.2))); Value X_87934 = ({ Value t194712 = get(q2_87927, NM(78), SITE(129052)); add(t194712, Value((dir_87929 * num(u_87930)))); }); Value x_87935 = ({ const Value t194713 = K2_87926; ({ const Value t194714[] = {X_87934, get(q2_87927, NM(139), SITE(129053))}; invoke(t194713, NM(323), SITE(129054), t194714, uint32_t(2)); }); }); Value y_87936 = ({ const Value t194715 = K2_87926; ({ const Value t194716[] = {({ const Value t194717 = get(K2_87926, NM(150), SITE(129055)); ({ const Value t194718[] = {X_87934}; invoke(t194717, NM(42), SITE(129056), t194718, uint32_t(1)); }); }), get(q2_87927, NM(139), SITE(129057))}; invoke(t194715, NM(324), SITE(129058), t194716, uint32_t(2)); }); }); Value P15_87937 = ({ const Value t194719[] = {K2_87926, x_87935, Value((num(y_87936) - (bob_87933 * num(get(T6_87928, NM(265), SITE(129059)))))), get(T6_87928, NM(265), SITE(129060)), get(T6_87928, NM(269), SITE(129061)), Value(dir_87929)}; call(G.pen6_3427, undefined, t194719, uint32_t(6)); }); Value f3_87938 = ({ const Value t194720[] = {K2_87926}; call(G.near6_2704, undefined, t194720, uint32_t(1)); }); Value gold2_87939 = ({ const Value t194721[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_87938, undefined, t194721, uint32_t(1)); });
if (less(a2_87931, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t194723 = get(K2_87926, NM(160), SITE(129062)); ({ const double t194722 = (num(g_87932) * num(a2_87931)); set(t194723, NM(30), Value(t194722), SITE(129063)); t194722; }); });
(void)({ const double t194724 = 0.9; set(get(K2_87926, NM(160), SITE(129064)), NM(183), Value(t194724), SITE(129065)); t194724; });
Value coat3_87940 = ({ Value t194726 = listed({listed({TX(9080), TX(701)}), listed({TX(9081), TX(701)}), listed({TX(9082), TX(701)})}); element(t194726, ({ const Value t194725[] = {get(q2_87927, NM(141), SITE(129066)), Value(3.0)}; call(G.mod2_3490, undefined, t194725, uint32_t(2)); })); });
{ double j_87941 = 0.0;
for (; (j_87941 < 12.0); (j_87941 = (j_87941 + 1.0))) {
{
double e_87942 = ((-3.6) + (j_87941 * 0.62));
(void)({ const Value t194728 = K2_87926; ({ const Value t194729[] = {add(X_87934, Value(e_87942)), add(get(q2_87927, NM(139), SITE(129067)), Value(0.5)), ({ Obj* t194730 = object(6); copyInto(t194730, ({ const Value t194731 = K2_87926; ({ const Value t194732[] = {({ Value t194733 = get(q2_87927, NM(141), SITE(129068)); add(t194733, Value(j_87941)); })}; invoke(t194731, NM(379), SITE(129069), t194732, uint32_t(1)); }); })); t194730->put(NM(92), element(coat3_87940, 0.0)); t194730->put(NM(98), element(coat3_87940, 1.0)); t194730->put(NM(145), Value(dir_87929)); t194730->put(NM(142), Value(({ double t194734 = (num(get(K2_87926, NM(154), SITE(129070))) * 3.1); (t194734 + (j_87941 * 0.9)); }))); t194730->put(NM(162), TX(89)); Value{t194730}; })}; invoke(t194728, NM(157), SITE(129071), t194729, uint32_t(3)); }); });
}
} }
(void)({ const Value t194735 = P15_87937; ({ const Value t194736[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t194737[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_87938, undefined, t194737, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P15_87937, NM(265), SITE(129072))))))}; invoke(t194735, NM(276), SITE(129073), t194736, uint32_t(3)); }); });
(void)({ const Value t194738 = P15_87937; ({ const Value t194739[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t194740[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_87938, undefined, t194740, uint32_t(1)); })}; invoke(t194738, NM(113), SITE(129074), t194739, uint32_t(5)); }); });
(void)({ const Value t194741 = P15_87937; ({ const Value t194742[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold2_87939}; invoke(t194741, NM(113), SITE(129075), t194742, uint32_t(5)); }); });
(void)({ const Value t194743 = P15_87937; ({ const Value t194744[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t194745[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_87938, undefined, t194745, uint32_t(1)); }), Value(1.2)}; invoke(t194743, NM(276), SITE(129076), t194744, uint32_t(3)); }); });
(void)({ const Value t194746 = P15_87937; ({ const Value t194747[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t194748[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_87938, undefined, t194748, uint32_t(1)); })}; invoke(t194746, NM(522), SITE(129077), t194747, uint32_t(2)); }); });
(void)({ const Value t194749 = P15_87937; ({ const Value t194750[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold2_87939}; invoke(t194749, NM(522), SITE(129078), t194750, uint32_t(2)); }); });
(void)({ const Value t194751 = P15_87937; ({ const Value t194752[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t194753[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_87938, undefined, t194753, uint32_t(1)); }), Value(1.4)}; invoke(t194751, NM(276), SITE(129079), t194752, uint32_t(3)); }); });
{ double j_87943 = 0.0;
for (; (j_87943 < 12.0); (j_87943 = (j_87943 + 1.0))) {
{
double e_87944 = ((-3.4) + (j_87943 * 0.62));
(void)({ const Value t194755 = K2_87926; ({ const Value t194756[] = {add(X_87934, Value(e_87944)), Value((num(get(q2_87927, NM(139), SITE(129080))) - 0.3)), ({ Obj* t194757 = object(6); copyInto(t194757, ({ const Value t194758 = K2_87926; ({ const Value t194759[] = {({ Value t194760 = add(get(q2_87927, NM(141), SITE(129081)), Value(30.0)); add(t194760, Value(j_87943)); })}; invoke(t194758, NM(379), SITE(129082), t194759, uint32_t(1)); }); })); t194757->put(NM(92), element(coat3_87940, 0.0)); t194757->put(NM(98), element(coat3_87940, 1.0)); t194757->put(NM(145), Value(dir_87929)); t194757->put(NM(142), Value(({ double t194761 = (num(get(K2_87926, NM(154), SITE(129083))) * 3.1); (t194761 + (j_87943 * 1.1)); }))); t194757->put(NM(162), TX(89)); Value{t194757}; })}; invoke(t194755, NM(157), SITE(129084), t194756, uint32_t(3)); }); });
}
} }
(void)({ const Value t194762 = K2_87926; ({ const Value t194763[] = {add(X_87934, Value((dir_87929 * 5.0))), get(q2_87927, NM(139), SITE(129085)), ({ Obj* t194764 = object(6); copyInto(t194764, ({ const Value t194765 = K2_87926; ({ const Value t194766[] = {add(get(q2_87927, NM(141), SITE(129086)), Value(60.0))}; invoke(t194765, NM(379), SITE(129087), t194766, uint32_t(1)); }); })); t194764->put(NM(92), element(coat3_87940, 0.0)); t194764->put(NM(98), element(coat3_87940, 1.0)); t194764->put(NM(145), Value((-dir_87929))); t194764->put(NM(144), TX(1317)); t194764->put(NM(154), Value((num(get(K2_87926, NM(154), SITE(129088))) * 0.7))); Value{t194764}; })}; invoke(t194762, NM(157), SITE(129089), t194763, uint32_t(3)); }); });
for (Walk t194767(listed({Value((-3.9)), Value(3.9)})); t194767.next();) { Value a3_87945 = t194767.now();
{
(void)({ const Value t194768 = P15_87937; ({ const Value t194769[] = {listed({listed({listed({a3_87945, Value(1.5)}), listed({a3_87945, Value(2.7)})})}), ({ const Value t194770[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_87938, undefined, t194770, uint32_t(1)); }), Value(1.2)}; invoke(t194768, NM(276), SITE(129090), t194769, uint32_t(3)); }); });
(void)({ const Value t194771[] = {K2_87926, P15_87937, a3_87945, Value(2.0), Value(0.42), Value(0.66), TX(2380)}; call(G.chochin_3449, undefined, t194771, uint32_t(7)); });
}
}
if (less(({ const Value t194772[] = {K2_87926}; call(G.eve3_3436, undefined, t194772, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t194773[] = {K2_87926, ({ const Value t194774 = P15_87937; ({ const Value t194775[] = {Value(0.0)}; invoke(t194774, NM(114), SITE(129091), t194775, uint32_t(1)); }); }), ({ const Value t194776 = P15_87937; ({ const Value t194777[] = {Value(1.9)}; invoke(t194776, NM(271), SITE(129092), t194777, uint32_t(1)); }); }), Value((6.0 * num(get(P15_87937, NM(265), SITE(129093))))), G.WARM24_3417, Value((0.7 * num(({ const Value t194778[] = {K2_87926}; call(G.eve3_3436, undefined, t194778, uint32_t(1)); }))))}; call(G.glow3_2708, undefined, t194773, uint32_t(6)); });
}
(void)({ const Value t194779[] = {K2_87926, P15_87937, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2380)}; call(G.chochin_3449, undefined, t194779, uint32_t(7)); });
(void)({ const Value t194780 = P15_87937; ({ const Value t194781[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t194782[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_87938, undefined, t194782, uint32_t(1)); }), Value(1.2)}; invoke(t194780, NM(276), SITE(129094), t194781, uint32_t(3)); }); });
(void)({ const Value t194783 = g_87932; set(get(K2_87926, NM(160), SITE(129095)), NM(30), t194783, SITE(129096)); t194783; });
return undefined;
}
// tanukis 107055
Value w14432(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87963 = c[0]; Value q2_87964 = c[1]; Value T6_87965 = c[2]; 
double n3_87966 = (1.0 + double(i32((num(({ const Value t194833 = T6_87965; ({ const Value t194834[] = {Value(1.0)}; invoke(t194833, NM(158), SITE(129128), t194834, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t194835[] = {K2_87963, get(q2_87964, NM(78), SITE(129129)), get(q2_87964, NM(139), SITE(129130)), get(q2_87964, NM(141), SITE(129131)), Value(24.0), Value(0.8), Value(object()), Value(function(w14433, "", 3, {Value(n3_87966), K2_87963, q2_87964}, 2))}; call(G.goes_3547, undefined, t194835, uint32_t(8)); });
if (less(({ const Value t194836[] = {K2_87963}; call(G.eve3_3436, undefined, t194836, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P15_87971 = ({ const Value t194837[] = {K2_87963, T6_87965}; call(G.at10_3582, undefined, t194837, uint32_t(2)); });
(void)({ const Value t194838 = P15_87971; ({ const Value t194839[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t194841 = ({ const Value t194840[] = {K2_87963}; call(G.near6_2704, undefined, t194840, uint32_t(1)); }); ({ const Value t194842[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t194841, undefined, t194842, uint32_t(1)); }); }), Value(1.0)}; invoke(t194838, NM(276), SITE(129132), t194839, uint32_t(3)); }); });
}
}
return undefined;
}
// room 108961
Value w14591(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value before2_88756 = c[0]; Value after_88757 = c[1]; 
for (Walk t196862((truthy(get(self, NM(1728), SITE(130232))) ? listed({TX(7180), TX(3972), TX(7128), TX(9148), TX(394), TX(480), TX(9147), TX(1733)}) : listed({TX(7180), TX(3972), TX(7128), TX(9148)}))); t196862.next();) { Value k_88758 = t196862.now();
{
Value b_88759 = ({ const Value t196863[] = {add(add(lengthOf(element(self, k_88758), SITE(130233)), before2_88756), after_88757)}; construct(global(NM(467), SITE(130234)), t196863, uint32_t(1)); });
(void)({ const Value t196864 = b_88759; ({ const Value t196865[] = {element(self, k_88758), before2_88756}; invoke(t196864, NM(200), SITE(130235), t196865, uint32_t(2)); }); });
(void)({ const Value t196866 = b_88759; put(self, k_88758, t196866); t196866; });
}
}
(void)({ const Value t196867 = self; const Value t196869 = get(t196867, NM(143), SITE(130236)); const Value t196870 = add(t196869, before2_88756); set(t196867, NM(143), t196870, SITE(130237)); t196870; });
return undefined;
}
// function 109249
Value w14630(const Call& c) { (void)c;   const Value k2_88972 = c.fn->held_()[0]; const Value ox2_88970 = c.fn->held_()[1]; const Value m4_88969 = c.fn->held_()[2]; const Value oy2_88971 = c.fn->held_()[3]; const Value k22_88973 = c.fn->held_()[4];  const Value t197223 = listOf(c[0]); Value x_88974 = element(t197223, 0.0); Value y_88975 = element(t197223, 1.0); Value dx_88976 = element(t197223, 2.0); Value dy_88977 = element(t197223, 3.0); Value r0_88978 = element(t197223, 4.0); Value r12_88979 = element(t197223, 5.0); Value col_88980 = element(t197223, 6.0); Value al_88981 = element(t197223, 7.0); 
return listed({Value((((num(x_88974) / num(k2_88972)) - num(ox2_88970)) / num(m4_88969))), Value(((num(oy2_88971) - (num(y_88975) / num(k22_88973))) / num(m4_88969))), Value(((num(dx_88976) / num(k2_88972)) / num(m4_88969))), Value((((-num(dy_88977)) / num(k22_88973)) / num(m4_88969))), Value(((num(r0_88978) / num(k2_88972)) / num(m4_88969))), Value(((num(r12_88979) / num(k2_88972)) / num(m4_88969))), col_88980, al_88981});
}
// put7 109305
Value f14641(Value n3_89012, Box* text2_88954, bool left_89010, Value own9_89009, Value out10_88950) { 
return Value(function(w14642, "", 3, {Value(reinterpret_cast<uint64_t>(text2_88954), 0), Value(left_89010), own9_89009, n3_89012, out10_88950}, 2));
}
// function 109607
Value w14669(const Call& c) { (void)c; Value self = c.self;    Value a2_89123 = c[0]; Value b_89124 = c[1]; 
Value out10_89125 = Value(array());
(void)({ const Value t197501 = self; ({ const Value t197502[] = {Value((num(add(a2_89123, b_89124)) / 2.0)), Value(function(w14670, "", 1, {a2_89123, b_89124, out10_89125}, 2)), Value(1100.0), Value(4.0)}; invoke(t197501, NM(1885), SITE(130773), t197502, uint32_t(4)); }); });
return out10_89125;
}
// pines 110365
Value w14700(const Call& c) { Globals& G = *now_; (void)c;     Value sc_89207 = c[0]; Value X_89208 = c[1]; 
if (!equal(get(get(get(sc_89207, NM(4), SITE(130832)), NM(79), SITE(130833)), NM(50), SITE(130834)), TX(79))) {
return Value(0.0);
}
const Value t197590 = listOf(({ const Value t197588 = get(sc_89207, NM(4), SITE(130835)); ({ const Value t197589[] = {X_89208}; invoke(t197588, NM(444), SITE(130836), t197589, uint32_t(1)); }); })); Value a2_89209 = element(t197590, 0.0); Value b_89210 = element(t197590, 1.0); Value t_89211 = element(t197590, 2.0); Value R5_89212 = get(get(sc_89207, NM(79), SITE(130837)), NM(400), SITE(130838));
return ({ const Value t197591[] = {Value((truthy(get(element(R5_89212, a2_89209), NM(1660), SITE(130839))) ? 1.0 : 0.0)), Value((truthy(get(element(R5_89212, b_89210), NM(1660), SITE(130840))) ? 1.0 : 0.0)), t_89211}; call(G.mix3_261, undefined, t197591, uint32_t(3)); });
}
// function 111610
Value w14807(const Call& c) { (void)c;   const double k_89842 = num(c.fn->held_()[0]);  Value v_89843 = c[0]; 
return Value((num(v_89843) * k_89842));
}
// narrow 113484
Value w14930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90490 = c[0]; 
if (truthy(({ const Value t199504 = ({ const Value t199503[] = {get(self, NM(4), SITE(132062)), Value((num(s2_90490) - 2.0)), add(s2_90490, Value(2.0))}; call(G.locksNear_3122, undefined, t199503, uint32_t(3)); }); ({ const Value t199505[] = {Value(function(w14931, "", 1, {s2_90490}, 2))}; invoke(t199504, NM(56), SITE(132063), t199505, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_90491 = get(({ const Value t199506 = get(self, NM(4), SITE(132064)); ({ const Value t199507[] = {s2_90490}; invoke(t199506, NM(118), SITE(132065), t199507, uint32_t(1)); }); }), NM(1048), SITE(132066));
return ({ const bool t199514 = (((!!truthy(t_90491) && less(s2_90490, get(t_90491, NM(78), SITE(132067)), 1)) && less(s2_90490, get(t_90491, NM(76), SITE(132068)), 0)) && !truthy(({ const Value t199508 = get(t_90491, NM(77), SITE(132069)); ({ const Value t199509[] = {Value(function(w14932, "", 1, {s2_90490}, 2))}; invoke(t199508, NM(56), SITE(132070), t199509, uint32_t(1)); }); }))); t199514 ? Value(t199514) : ({ const Value t199512 = ({ const Value t199510 = get(self, NM(4), SITE(132071)); ({ const Value t199511[] = {Value((num(s2_90490) - 1.0)), add(s2_90490, Value(1.0)), TX(48)}; invoke(t199510, NM(75), SITE(132072), t199511, uint32_t(3)); }); }); ({ const Value t199513[] = {Value(function(w14933, "", 1, {s2_90490}, 2))}; invoke(t199512, NM(56), SITE(132073), t199513, uint32_t(1)); }); }); });
}
// function 113591
Value w14955(const Call& c) { (void)c;     Value p_90618 = c[0]; Value q3_90619 = c[1]; 
return Value(({ Value t199689 = get(p_90618, NM(126), SITE(132241)); (num(t199689) - num(get(q3_90619, NM(126), SITE(132242)))); }));
}
// V5 113961
Value f15038(double i_91093, double j_91094, double nu_91061, double nv_91062, Value d_91045, Value F7_91048, Value pt_91049, Value G21_91060, Value out10_91053) { 
double u_91095 = (((i_91093 / nu_91061) * M_PI) * 2.0); double e_91096 = ((Jpow((j_91094 / nv_91062), 0.86) * M_PI) / 2.0); double r_91097 = std::cos(e_91096); Value X_91098 = ({ Value t200436 = get(d_91045, NM(654), SITE(132566)); add(t200436, Value(((num(get(d_91045, NM(121), SITE(132567))) * r_91097) * std::cos(u_91095)))); }); Value z_91099 = ({ Value t200437 = get(d_91045, NM(1727), SITE(132568)); add(t200437, Value(((num(get(d_91045, NM(121), SITE(132569))) * r_91097) * std::sin(u_91095)))); }); Value f3_91100 = ({ const Value t200438[] = {X_91098}; call(F7_91048, undefined, t200438, uint32_t(1)); }); Value p_91101 = ({ const Value t200439[] = {f3_91100, Value((30.0 - num(z_91099))), Value(0.0)}; call(pt_91049, undefined, t200439, uint32_t(3)); });
(void)({ const double t200441 = ({ double t200440 = (num(G21_91060) - num(get(out10_91053, NM(8), SITE(132570)))); (t200440 + (num(get(d_91045, NM(471), SITE(132571))) * std::sin(e_91096))); }); put(p_91101, Value(1.0), Value(t200441)); t200441; });
(void)({ const Value t200442 = p_91101; ({ const Value t200443[] = {X_91098, Value((30.0 - num(z_91099)))}; invoke(t200442, NM(2), SITE(132572), t200443, uint32_t(2)); }); });
return p_91101;
}
// function 114123
Value w15089(const Call& c) { (void)c;   const Value h4_91328 = c.fn->held_()[0];  Value s2_91343 = c[0]; 
return Value((less(s2_91343, add(get(h4_91328, NM(126), SITE(132775)), Value(18.0)), 1) && less(s2_91343, Value((num(get(h4_91328, NM(127), SITE(132776))) - 18.0)), 0)));
}
// function 114171
Value w15119(const Call& c) { (void)c;   const Value o_91416 = c.fn->held_()[0]; const Value x_91422 = c.fn->held_()[1];  Value f3_91424 = c[0]; 
return add(add(({ const Value t200806[] = {f3_91424}; call(o_91416, undefined, t200806, uint32_t(1)); }), x_91422), Value(0.06));
}
// crowd 114406
Value w15156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_91622 = c[0]; Value b_91623 = c[1]; 
Value w_91624 = get(get(self, NM(1379), SITE(133148)), NM(4), SITE(133149)); Value q2_91625 = get(self, NM(763), SITE(133150)); Value sd_91626 = ({ const Value t201126 = get(q2_91625, NM(137), SITE(133151)); truthy(t201126) ? t201126 : Value(1.0); }); double gap3_91627 = (equal(get(q2_91625, NM(57), SITE(133153)), TX(2245)) ? 46.0 : (equal(get(q2_91625, NM(57), SITE(133152)), TX(217)) ? 26.0 : 17.0));
{ Box* i_91628 = box(Value(0.0));
for (bool t201127 = false;; t201127 = true) { if (t201127) { i_91628 = box(i_91628->v); (i_91628->v = Value((num(i_91628->v) + 1.0)));
 } if (!less(i_91628->v, Value(12.0), 0)) break;
(void)({ const Value t201128 = get(self, NM(1035), SITE(133154)); ({ const Value t201129[] = {add(TX(9174), i_91628->v), made(SHAPE(2184), {add(TX(9174), i_91628->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w15157, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_91628), 0)}, 2)), TX(1023)})}; invoke(t201128, NM(200), SITE(133155), t201129, uint32_t(2)); }); });
} }
for (Walk t201130(listed({Value((-1.0)), Value(1.0)})); t201130.next();) { Value side8_91630 = t201130.now();
{ Box* i_91631 = box(Value(std::ceil((num(add(a2_91622, Value(30.0))) / gap3_91627))));
for (bool t201131 = false;; t201131 = true) { if (t201131) { i_91631 = box(i_91631->v); (i_91631->v = Value((num(i_91631->v) + 1.0)));
 } if (!({ double t201132 = (num(i_91631->v) * gap3_91627); (t201132 < (num(b_91623) - 30.0)); })) break;
{

if (less(f15158(0.0, sd_91626, side8_91630, i_91631), Value(0.3), 1)) {
continue;
}
double n3_91633 = (less(f15158(1.0, sd_91626, side8_91630, i_91631), Value(0.3), 0) ? 1.0 : (less(f15158(1.0, sd_91626, side8_91630, i_91631), Value(0.8), 0) ? 2.0 : 3.0)); double s0_91634 = (num(({ Value t201133 = i_91631->v; add(t201133, Value((0.8 * num(f15158(2.0, sd_91626, side8_91630, i_91631))))); })) * gap3_91627); double z0_91635 = (truthy(({ const bool t201135 = less(side8_91630, Value(0.0), 0); !t201135 ? Value(t201135) : get(({ const Value t201134[] = {w_91624, q2_91625, side8_91630}; call(G.linesOf_3946, undefined, t201134, uint32_t(3)); }), NM(1717), SITE(133156)); })) ? (less(f15158(3.0, sd_91626, side8_91630, i_91631), Value(0.5), 0) ? (41.4 + (5.4 * num(f15158(3.0, sd_91626, side8_91630, i_91631)))) : (50.2 + (1.6 * num(f15158(3.0, sd_91626, side8_91630, i_91631))))) : (42.0 + (9.0 * num(f15158(3.0, sd_91626, side8_91630, i_91631)))));
if (truthy(({ const Value t201138 = ({ const Value t201136 = get(q2_91625, NM(654), SITE(133157)); !truthy(t201136) ? t201136 : Value((less(Value(s0_91634), add(get(q2_91625, NM(78), SITE(133158)), Value(40.0)), 0) || (s0_91634 > (num(get(q2_91625, NM(76), SITE(133159))) - 40.0)))); }); truthy(t201138) ? t201138 : lengthOf(({ const Value t201137[] = {w_91624, Value((s0_91634 - 3.0)), Value((s0_91634 + 3.0))}; call(G.locksNear_3122, undefined, t201137, uint32_t(3)); }), SITE(133160)); }))) {
continue;
}
{ double e_91637 = 0.0;
for (; (e_91637 < n3_91633); (e_91637 = (e_91637 + 1.0))) {
{
double s2_91638 = (s0_91634 + (e_91637 * 0.95)); double k_91639 = std::floor((s2_91638 / G.CHUNK_3929)); Value d_91640 = ({ const Value t201140 = get(self, NM(1035), SITE(133161)); ({ const Value t201141[] = {add(TX(9174), Value(std::floor((12.0 * num(f15158((4.0 + e_91637), sd_91626, side8_91630, i_91631))))))}; invoke(t201140, NM(197), SITE(133162), t201141, uint32_t(1)); }); });
Value l_91641 = ({ const Value t201142 = get(self, NM(731), SITE(133163)); ({ const Value t201143[] = {Value(k_91639)}; invoke(t201142, NM(197), SITE(133164), t201143, uint32_t(1)); }); });
if (!truthy(l_91641)) {
(void)({ const Value t201144 = get(self, NM(731), SITE(133165)); ({ const Value t201145[] = {Value(k_91639), (l_91641 = Value(array()))}; invoke(t201144, NM(200), SITE(133166), t201145, uint32_t(2)); }); });
}
(void)({ const Value t201146 = l_91641; ({ const Value t201147[] = {made(SHAPE(2183), {d_91640, Value(s2_91638), Value((z0_91635 + (0.5 * double(i32(e_91637) & i32(1.0))))), add(({ const Value t201148 = w_91624; ({ const Value t201149[] = {Value(s2_91638)}; invoke(t201148, NM(42), SITE(133167), t201149, uint32_t(1)); }); }), Value(0.1)), side8_91630, Value((double(i32(e_91637) & i32(1.0)) == 1.0))})}; invoke(t201146, NM(2), SITE(133168), t201147, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// lean2 115013
Value w15211(const Call& c) { Globals& G = *now_; (void)c;     Value s2_91925 = c[0]; Value y_91926 = c[1]; 
return (equal(get(s2_91925, NM(57), SITE(133525)), TX(984)) ? ({ Value t201544 = get(s2_91925, NM(127), SITE(133507)); add(t201544, Value(({ Value t201543 = ({ const Value t201539[] = {Value(({ double t201540 = (num(y_91926) - num(get(s2_91925, NM(257), SITE(133508)))); (t201540 / num(get(s2_91925, NM(203), SITE(133509)))); }))}; call(G.clamp4_260, undefined, t201539, uint32_t(1)); }); (num(t201543) * num(({ const Value t201541[] = {Value((({ Value t201542 = get(s2_91925, NM(4), SITE(133510)); (num(t201542) - num(get(s2_91925, NM(13), SITE(133511)))); }) / 2.0)), Value(0.0), Value((num(get(s2_91925, NM(1035), SITE(133512))) / 2.0))}; call(G.clamp4_260, undefined, t201541, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t201550 = ({ const Value t201549 = get(s2_91925, NM(279), SITE(133520)); !truthy(t201549) ? t201549 : Value(!equal(get(get(s2_91925, NM(279), SITE(133521)), NM(57), SITE(133522)), TX(1999))); }); !truthy(t201550) ? t201550 : Value(less(y_91926, get(get(s2_91925, NM(279), SITE(133523)), NM(257), SITE(133524)), 1)); })) ? ({ Value t201548 = get(s2_91925, NM(127), SITE(133513)); add(t201548, Value((({ Value t201547 = ({ const Value t201545[] = {Value(({ double t201546 = (num(y_91926) - num(get(get(s2_91925, NM(279), SITE(133514)), NM(257), SITE(133515)))); (t201546 / num(get(get(s2_91925, NM(279), SITE(133516)), NM(203), SITE(133517)))); }))}; call(G.clamp4_260, undefined, t201545, uint32_t(1)); }); (num(t201547) * num(get(s2_91925, NM(1035), SITE(133518)))); }) / 2.0))); }) : get(s2_91925, NM(127), SITE(133519))));
}
// function 115196
Value w15223(const Call& c) { Globals& G = *now_; (void)c;   const Value o_91972 = c.fn->held_()[0]; const Value k_91975 = c.fn->held_()[1];  Value v_91976 = c[0]; Value i_91977 = c[1]; 
return ({ const Value t201652[] = {element(o_91972, i_91977), v_91976, k_91975}; call(G.mix3_261, undefined, t201652, uint32_t(3)); });
}
// function 115753
Value w15240(const Call& c) { (void)c;     Value s2_92028 = c[0]; 
return get(s2_92028, NM(1838), SITE(133681));
}
// hintOf 115769
Value w15244(const Call& c) { Globals& G = *now_; (void)c;     Value what_92035 = c[0]; 
return ({ const Value t201751 = element(G.HINT_3803, what_92035); truthy(t201751) ? t201751 : Value(object()); });
}
// steam 116086
Value w15264(const Call& c) { Globals& G = *now_; (void)c;      
return G.steam2_7738;
}
// constructor 116455
Value w15290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t201845 = ({ const Value t201844[] = {Value((G.NS2_4023 * 9.0))}; construct(global(NM(549), SITE(133755)), t201844, uint32_t(1)); }); set(self, NM(804), t201845, SITE(133756)); t201845; });
(void)({ const Value t201847 = ({ const Value t201846[] = {Value((G.NK_4024 * 6.0))}; construct(global(NM(549), SITE(133757)), t201846, uint32_t(1)); }); set(self, NM(1157), t201847, SITE(133758)); t201847; });
(void)({ const Value t201849 = ({ const Value t201848[] = {Value((G.NB_4025 * 11.0))}; construct(global(NM(549), SITE(133759)), t201848, uint32_t(1)); }); set(self, NM(684), t201849, SITE(133760)); t201849; });
(void)({ const Value t201851 = ({ const Value t201850[] = {Value((G.NB_4025 * 3.0))}; construct(global(NM(549), SITE(133761)), t201850, uint32_t(1)); }); set(self, NM(825), t201851, SITE(133762)); t201851; });
(void)({ const Value t201853 = ({ const Value t201852[] = {Value((G.NM3_4026 * 4.0))}; construct(global(NM(549), SITE(133763)), t201852, uint32_t(1)); }); set(self, NM(1379), t201853, SITE(133764)); t201853; });
(void)({ const Value t201855 = ({ const Value t201854[] = {Value((G.NM3_4026 * 2.0))}; construct(global(NM(549), SITE(133765)), t201854, uint32_t(1)); }); set(self, NM(1497), t201855, SITE(133766)); t201855; });
(void)({ const double t201856 = 0.0; set(self, NM(139), Value(t201856), SITE(133767)); t201856; });
(void)({ const double t201857 = 0.0; set(self, NM(1), Value(t201857), SITE(133768)); t201857; });
(void)({ const double t201860 = ({ const double t201859 = ({ const double t201858 = 0.0; set(self, NM(3375), Value(t201858), SITE(133769)); t201858; }); set(self, NM(3376), Value(t201859), SITE(133770)); t201859; }); set(self, NM(2730), Value(t201860), SITE(133771)); t201860; });
(void)({ const Value t201862 = ({ const Value t201861[] = {Value(12.0)}; construct(global(NM(549), SITE(133772)), t201861, uint32_t(1)); }); set(self, NM(572), t201862, SITE(133773)); t201862; });
(void)({ const double t201863 = (-0.5); set(self, NM(302), Value(t201863), SITE(133774)); t201863; });
(void)({ const double t201864 = 0.0; set(self, NM(267), Value(t201864), SITE(133775)); t201864; });
return self;
}
// put 118125
Value w15350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_92339 = c[0]; Value col_92340 = c[1]; Value k_92341 = c[2]; Value t202486 = c[3]; if (t202486.undef()) t202486 = Value(0.0); Value w0_92342 = t202486; Value t202487 = c[4]; if (t202487.undef()) t202487 = Value(0.0); Value w1_92343 = t202487; Value t202488 = c[5]; if (t202488.undef()) t202488 = null; Value c2_92344 = t202488; Value t202489 = c[6]; if (t202489.undef()) t202489 = Value(0.0); Value s2_92345 = t202489; 
if (({ double t202490 = (num(add(get(self, NM(146), SITE(134166)), Value(1.0))) * 28.0); less(Value(t202490), get(get(self, NM(127), SITE(134167)), NM(3348), SITE(134168)), 1); })) {
{
Value b_92348 = ({ const Value t202491[] = {Value((num(get(get(self, NM(127), SITE(134169)), NM(3348), SITE(134170))) * 2.0))}; construct(global(NM(1439), SITE(134171)), t202491, uint32_t(1)); });
(void)({ const Value t202493 = ({ const Value t202492[] = {b_92348}; construct(global(NM(1199), SITE(134172)), t202492, uint32_t(1)); }); ({ const Value t202494[] = {get(self, NM(578), SITE(134173))}; invoke(t202493, NM(200), SITE(134174), t202494, uint32_t(1)); }); });
(void)({ const Value t202495 = b_92348; set(self, NM(127), t202495, SITE(134175)); t202495; });
(void)({ const Value t202497 = ({ const Value t202496[] = {b_92348}; construct(global(NM(549), SITE(134176)), t202496, uint32_t(1)); }); set(self, NM(202), t202497, SITE(134177)); t202497; });
(void)({ const Value t202499 = ({ const Value t202498[] = {b_92348}; construct(global(NM(1199), SITE(134178)), t202498, uint32_t(1)); }); set(self, NM(578), t202499, SITE(134179)); t202499; });
}
}
double i_92346 = (num(get(self, NM(146), SITE(134180))) * 7.0); double j_92347 = ((num(get(self, NM(146), SITE(134181))) * 28.0) + 12.0);
(void)({ Value t202501 = get(self, NM(202), SITE(134182)); ({ const Value t202500 = element(p_92339, 0.0); put(t202501, Value(i_92346), t202500); t202500; }); });
(void)({ Value t202503 = get(self, NM(202), SITE(134183)); ({ const Value t202502 = element(p_92339, 1.0); put(t202503, Value((i_92346 + 1.0)), t202502); t202502; }); });
(void)({ Value t202505 = get(self, NM(202), SITE(134184)); ({ const Value t202504 = element(p_92339, 2.0); put(t202505, Value((i_92346 + 2.0)), t202504); t202504; }); });
(void)({ Value t202508 = get(self, NM(578), SITE(134185)); ({ const Value t202507 = ({ const Value t202506[] = {element(col_92340, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_260, undefined, t202506, uint32_t(3)); }); put(t202508, Value(j_92347), t202507); t202507; }); });
(void)({ Value t202511 = get(self, NM(578), SITE(134186)); ({ const Value t202510 = ({ const Value t202509[] = {element(col_92340, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_260, undefined, t202509, uint32_t(3)); }); put(t202511, Value((j_92347 + 1.0)), t202510); t202510; }); });
(void)({ Value t202514 = get(self, NM(578), SITE(134187)); ({ const Value t202513 = ({ const Value t202512[] = {element(col_92340, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_260, undefined, t202512, uint32_t(3)); }); put(t202514, Value((j_92347 + 2.0)), t202513); t202513; }); });
(void)({ const Value t202515 = k_92341; put(get(self, NM(578), SITE(134188)), Value((j_92347 + 3.0)), t202515); t202515; });
(void)({ const Value t202516 = w0_92342; put(get(self, NM(202), SITE(134189)), Value((i_92346 + 4.0)), t202516); t202516; });
(void)({ const Value t202517 = w1_92343; put(get(self, NM(202), SITE(134190)), Value((i_92346 + 5.0)), t202517); t202517; });
if (truthy(c2_92344)) {
{
(void)({ Value t202520 = get(self, NM(578), SITE(134191)); ({ const Value t202519 = ({ const Value t202518[] = {element(c2_92344, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_260, undefined, t202518, uint32_t(3)); }); put(t202520, Value((j_92347 + 12.0)), t202519); t202519; }); });
(void)({ Value t202523 = get(self, NM(578), SITE(134192)); ({ const Value t202522 = ({ const Value t202521[] = {element(c2_92344, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_260, undefined, t202521, uint32_t(3)); }); put(t202523, Value((j_92347 + 13.0)), t202522); t202522; }); });
(void)({ Value t202526 = get(self, NM(578), SITE(134193)); ({ const Value t202525 = ({ const Value t202524[] = {element(c2_92344, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_260, undefined, t202524, uint32_t(3)); }); put(t202526, Value((j_92347 + 14.0)), t202525); t202525; }); });
(void)({ Value t202529 = get(self, NM(578), SITE(134194)); ({ const double t202528 = ((num(({ const Value t202527[] = {s2_92345, Value(0.0), Value(1.0)}; call(G.clamp4_260, undefined, t202527, uint32_t(3)); })) * 255.0) + 0.5); put(t202529, Value((j_92347 + 15.0)), Value(t202528)); t202528; }); });
}
} else {
{
(void)({ Value t202536 = get(self, NM(578), SITE(134198)); ({ const double t202535 = ({ Value t202534 = get(self, NM(578), SITE(134197)); ({ const double t202533 = ({ Value t202532 = get(self, NM(578), SITE(134196)); ({ const double t202531 = ({ const double t202530 = 0.0; put(get(self, NM(578), SITE(134195)), Value((j_92347 + 15.0)), Value(t202530)); t202530; }); put(t202532, Value((j_92347 + 14.0)), Value(t202531)); t202531; }); }); put(t202534, Value((j_92347 + 13.0)), Value(t202533)); t202533; }); }); put(t202536, Value((j_92347 + 12.0)), Value(t202535)); t202535; }); });
}
}
({ const Value t202537 = self; const Value t202539 = get(t202537, NM(146), SITE(134199)); const double t202540 = (num(t202539) + 1.0); set(t202537, NM(146), Value(t202540), SITE(134200)); t202540; });
return undefined;
}
// function 118851
Value w15448(const Call& c) { (void)c;   const double s2_92950 = num(c.fn->held_()[0]);  Value i_92951 = c[0]; 
return Value((less(Value(s2_92950), get(i_92951, NM(78), SITE(135494)), 1) && less(Value(s2_92950), get(i_92951, NM(76), SITE(135495)), 0)));
}
// W 118963
Value w15466(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_92973 = c.fn->held_()[0];  Value e_93043 = c[0]; 
return listed({({ Value t204254 = ({ const Value t204253[] = {get(e_93043, NM(78), SITE(135661))}; call(G.toFro3_4154, undefined, t204253, uint32_t(1)); }); add(t204254, Value((0.6 * num(get(e_93043, NM(203), SITE(135662)))))); }), Value(({ double t204256 = (num(side8_92973) * num(({ const Value t204255 = get(e_93043, NM(362), SITE(135663)); !t204255.none() ? t204255 : get(e_93043, NM(139), SITE(135664)); }))); (t204256 + (0.8 * num(get(e_93043, NM(203), SITE(135665))))); }))});
}
// at18 120111
Value w15650(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_94035 = c.fn->held_()[0]; const Value c2_94033 = c.fn->held_()[1]; const Value i_94030 = c.fn->held_()[2]; const Value out10_94031 = c.fn->held_()[3]; const Value q2_94034 = c.fn->held_()[4]; const Value ground7_94032 = c.fn->held_()[5];  Value e_94039 = c[0]; 
double u_94040 = (num(e_94039) / num(n3_94035)); Value x_94041 = ({ const Value t206131[] = {get(c2_94033, NM(255), SITE(137598)), get(c2_94033, NM(256), SITE(137599)), Value(u_94040)}; call(G.mix3_261, undefined, t206131, uint32_t(3)); }); double X_94042 = ({ Value t206132 = get(i_94030, NM(114), SITE(137600)); (num(t206132) - (num(get(i_94030, NM(115), SITE(137601))) * num(x_94041))); }); Value p_94043 = ({ const Value t206133 = self; ({ const Value t206134[] = {Value(X_94042), out10_94031}; invoke(t206133, NM(194), SITE(137602), t206134, uint32_t(2)); }); }); double lat2_94044 = ({ Value t206136 = get(i_94030, NM(115), SITE(137603)); (num(t206136) * ({ double t206135 = std::fabs(num(get(i_94030, NM(437), SITE(137604)))); Jmax(t206135, num(add((less(get(i_94030, NM(115), SITE(137607)), Value(0.0), 0) ? get(p_94043, NM(1764), SITE(137605)) : get(p_94043, NM(1765), SITE(137606))), Value(12.0)))); })); }); Value o_94045 = ({ const Value t206137[] = {p_94043, Value(lat2_94044)}; call(G.lay2_3677, undefined, t206137, uint32_t(2)); }); Value s2_94046 = add(get(q2_94034, NM(78), SITE(137608)), x_94041);
return listed({({ Value t206138 = get(p_94043, NM(7), SITE(137609)); add(t206138, element(o_94045, 0.0)); }), add(Value(({ double t206146 = ({ Value t206141 = ({ const Value t206139 = self; ({ const Value t206140[] = {p_94043, get(i_94030, NM(115), SITE(137610)), Value(std::fabs(lat2_94044)), Value(X_94042)}; invoke(t206139, NM(1228), SITE(137611), t206140, uint32_t(4)); }); }); (num(t206141) - num(get(out10_94031, NM(8), SITE(137612)))); }); (t206146 - num((truthy(get(i_94030, NM(582), SITE(137620))) ? add(ground7_94032, Value((equal(get(i_94030, NM(57), SITE(137613)), TX(4462)) ? 0.25 : 0.15))) : (less(get(q2_94034, NM(139), SITE(137619)), Value(53.0), 0) ? ({ const Value t206142 = get(self, NM(4), SITE(137614)); ({ const Value t206143[] = {s2_94046}; invoke(t206142, NM(42), SITE(137615), t206143, uint32_t(1)); }); }) : ({ const Value t206144 = get(self, NM(3340), SITE(137616)); ({ const Value t206145[] = {s2_94046, get(q2_94034, NM(139), SITE(137617))}; invoke(t206144, NM(54), SITE(137618), t206145, uint32_t(2)); }); }))))); })), ground7_94032), ({ Value t206147 = get(p_94043, NM(139), SITE(137621)); add(t206147, element(o_94045, 1.0)); }), Value(u_94040)});
}
// pt 120322
Value f15684(Value v_94373, double y_94374, Value P15_94369, Value O2_94370, Value i_94311, Value out10_94312) { Globals& G = *now_; 
Value o3_94375 = ({ const Value t206588[] = {P15_94369, add(O2_94370, Value((num(get(i_94311, NM(115), SITE(138019))) * num(v_94373))))}; call(G.lay2_3677, undefined, t206588, uint32_t(2)); });
return listed({({ Value t206589 = get(P15_94369, NM(7), SITE(138020)); add(t206589, element(o3_94375, 0.0)); }), Value((({ Value t206590 = get(P15_94369, NM(221), SITE(138021)); (num(t206590) - num(get(out10_94312, NM(8), SITE(138022)))); }) + y_94374)), ({ Value t206591 = get(P15_94369, NM(139), SITE(138023)); add(t206591, element(o3_94375, 1.0)); })});
}
// f 120938
Value w15739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_94639 = c[0]; Value t207500 = c[1]; if (t207500.undef()) t207500 = TX(403); Value col_94640 = t207500; Value t207501 = c[2]; if (t207501.undef()) t207501 = Value(1.0); Value a2_94641 = t207501; 
if (truthy(({ const Value t207502 = get(self, NM(1228), SITE(139001)); !truthy(t207502) ? t207502 : Value(equal(col_94640, TX(403))); }))) {
(void)({ const Value t207504 = element(({ const Value t207503[] = {d_94639}; call(G.path3_4172, undefined, t207503, uint32_t(1)); }), 0.0); set(self, NM(90), t207504, SITE(139002)); t207504; });
}
(void)({ const Value t207505 = self; ({ const Value t207506[] = {element(({ const Value t207507[] = {d_94639}; call(G.path3_4172, undefined, t207507, uint32_t(1)); }), 0.0), col_94640, a2_94641}; invoke(t207505, NM(3481), SITE(139003), t207506, uint32_t(3)); }); });
return undefined;
}
// function 120970
Value w15746(const Call& c) { (void)c;     Value q2_94669 = c[0]; 
return Value(equal(element(q2_94669, 1.0), TX(403)));
}
// function 122620
Value w15819(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94977 = c.fn->held_()[0];  Value s2_94992 = c[0]; 
return ({ const Value t208081[] = {K2_94977, Value((-92.0)), Value(21.0), Value((num(s2_94992) * 53.0)), Value(10.0), TX(9231)}; call(G.roll4_4213, undefined, t208081, uint32_t(6)); });
}
// over 123490
Value w15901(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95208 = c[0]; 
(void)({ const Value t208823 = P15_95208; ({ const Value t208824[] = {({ const Value t208825[] = {Value((-32.0)), Value(147.0), Value(32.0), Value(151.0), Value(1.0)}; call(G.bx3_4223, undefined, t208825, uint32_t(5)); }), TX(2672)}; invoke(t208823, NM(202), SITE(139498), t208824, uint32_t(2)); }); });
(void)({ Arr* t208826 = array(5); t208826->push(P15_95208); t208826->push(Value(50.0)); t208826->push(Value(152.0)); t208826->push(Value(163.0)); spread(t208826, (equal(get(get(P15_95208, NM(143), SITE(139501)), NM(770), SITE(139502)), TX(622)) ? get(G.LTS_4260, NM(3234), SITE(139499)) : get(G.LTS_4260, NM(3484), SITE(139500)))); const Value t208826r = call(G.beam_4257, undefined, t208826->a, uint32_t(t208826->n)); keep(t208826); t208826r; });
return undefined;
}
// first 125015
Value w16013(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95481 = c[0]; 
(void)({ const Value t210501 = P15_95481; ({ const Value t210502[] = {TX(9375), Value(2.6), TX(2672), Value(1.0)}; invoke(t210501, NM(204), SITE(139961), t210502, uint32_t(4)); }); });
(void)({ const Value t210503 = P15_95481; ({ const Value t210504[] = {TX(9376), Value(1.6), TX(2672), Value(1.0)}; invoke(t210503, NM(204), SITE(139962), t210504, uint32_t(4)); }); });
(void)({ const Value t210505 = P15_95481; ({ const Value t210506[] = {({ const Value t210507[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx3_4223, undefined, t210507, uint32_t(4)); }), TX(2634)}; invoke(t210505, NM(127), SITE(139963), t210506, uint32_t(2)); }); });
return undefined;
}
// back 125052
Value w16017(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95486 = c[0]; 
(void)({ const Value t210558 = P15_95486; ({ const Value t210559[] = {({ const Value t210560[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx3_4223, undefined, t210560, uint32_t(4)); }), Value(1.0), TX(246), Value(0.6)}; invoke(t210558, NM(204), SITE(139981), t210559, uint32_t(4)); }); });
{ double y_95487 = 158.0;
for (; (y_95487 < 372.0); (void)(y_95487 = (y_95487 + 34.0))) {
(void)({ const Value t210562 = P15_95486; ({ const Value t210563[] = {({ const Value t210564[] = {Value(9.0), Value(y_95487), Value(107.0), Value((y_95487 + 18.0)), Value(2.0)}; call(G.bx3_4223, undefined, t210564, uint32_t(5)); }), TX(246), Value(0.16)}; invoke(t210562, NM(127), SITE(139982), t210563, uint32_t(3)); }); });
(void)({ const Value t210565 = P15_95486; ({ const Value t210566[] = {glue({TX(9379), Value((y_95487 + 18.0)), TX(2667), Value((y_95487 + 18.0))}), Value(0.8), TX(293), Value(0.5)}; invoke(t210565, NM(579), SITE(139983), t210566, uint32_t(4)); }); });
} }
(void)f5053(P15_95486, 113.0, 143.0, 385.0, made(SHAPE(2260), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t210567(listed({Value(135.0), Value(383.0)})); t210567.next();) { Value y_95488 = t210567.now();
{
(void)({ const Value t210568 = P15_95486; ({ const Value t210569[] = {({ const Value t210570[] = {Value(110.0), y_95488, Value(122.0), add(y_95488, Value(12.0)), Value(1.0)}; call(G.bx3_4223, undefined, t210570, uint32_t(5)); }), TX(371)}; invoke(t210568, NM(127), SITE(139984), t210569, uint32_t(2)); }); });
(void)({ const Value t210571 = P15_95486; ({ const Value t210572[] = {({ const Value t210573[] = {Value(116.0), add(y_95488, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov3_4224, undefined, t210573, uint32_t(4)); }), TX(246)}; invoke(t210571, NM(127), SITE(139985), t210572, uint32_t(2)); }); });
}
}
(void)({ const Value t210574 = P15_95486; ({ const Value t210575[] = {({ const Value t210576[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx3_4223, undefined, t210576, uint32_t(5)); }), TX(267), Value(0.5)}; invoke(t210574, NM(202), SITE(139986), t210575, uint32_t(3)); }); });
(void)({ const Value t210577 = P15_95486; ({ const Value t210578[] = {({ const Value t210579[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx3_4223, undefined, t210579, uint32_t(5)); }), TX(267), Value(0.4)}; invoke(t210577, NM(202), SITE(139987), t210578, uint32_t(3)); }); });
(void)f5054(P15_95486, 132.0, undefined);
(void)({ const Value t210580[] = {P15_95486, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_4300, undefined, t210580, uint32_t(4)); });
return undefined;
}
// nose 126772
Value w16136(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95827 = c[0]; 
Value c2_95828 = ({ const Value t212499[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_4222, undefined, t212499, uint32_t(6)); });
(void)({ const Value t212500 = P15_95827; ({ const Value t212501[] = {({ const Value t212502[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_4222, undefined, t212502, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t212500, NM(202), SITE(140669), t212501, uint32_t(2)); }); });
(void)({ const Value t212503 = P15_95827; ({ const Value t212504[] = {c2_95828, TX(403)}; invoke(t212503, NM(202), SITE(140670), t212504, uint32_t(2)); }); });
(void)({ const Value t212505 = P15_95827; ({ const Value t212506[] = {c2_95828, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_4231, Value(0.0)}), listed({Value(0.8), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.24)})})}; invoke(t212505, NM(266), SITE(140671), t212506, uint32_t(4)); }); });
(void)({ const Value t212507 = P15_95827; ({ const Value t212508[] = {c2_95828, Value(0.6), TX(2629), Value(0.7)}; invoke(t212507, NM(204), SITE(140672), t212508, uint32_t(4)); }); });
(void)f5051(P15_95827, listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}), undefined);
Value h4_95829 = ({ const Value t212509[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_4225, undefined, t212509, uint32_t(7)); });
(void)({ const Value t212510 = P15_95827; ({ const Value t212511[] = {h4_95829, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(293), Value(0.05)}), listed({Value(0.3), TX(293), Value(0.5)}), listed({Value(1.0), TX(293), Value(0.2)})})}; invoke(t212510, NM(266), SITE(140673), t212511, uint32_t(4)); }); });
(void)({ const Value t212512 = P15_95827; ({ const Value t212513[] = {h4_95829, Value(0.5), TX(2629), Value(0.6)}; invoke(t212512, NM(204), SITE(140674), t212513, uint32_t(4)); }); });
(void)({ Value t212515 = ({ const Value t212514[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_4222, undefined, t212514, uint32_t(4)); }); f5033(P15_95827, t212515, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t212516 = P15_95827; ({ const Value t212517[] = {TX(1999), ({ const Value t212518[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_4222, undefined, t212518, uint32_t(4)); })}; invoke(t212516, NM(287), SITE(140675), t212517, uint32_t(2)); }); });
Value g_95830 = ({ const Value t212519[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan2_4225, undefined, t212519, uint32_t(5)); });
(void)({ const Value t212520[] = {P15_95827, g_95830, Value(63.0), Value(78.0)}; call(G.hole2_4248, undefined, t212520, uint32_t(4)); });
(void)({ const Value t212521[] = {P15_95827, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(378), Value(0.9), Value(1.8)}; call(G.slats_4247, undefined, t212521, uint32_t(9)); });
(void)({ const Value t212522 = P15_95827; ({ const Value t212523[] = {g_95830, Value(1.0), TX(378), Value(0.9)}; invoke(t212522, NM(204), SITE(140676), t212523, uint32_t(4)); }); });
(void)({ const Value t212524[] = {P15_95827, Value(40.0), Value(56.0), TX(378), Value(87.0), Value(82.0)}; call(G.bump2_7766, undefined, t212524, uint32_t(6)); });
(void)({ const Value t212525[] = {P15_95827, Value(48.0), TX(40)}; call(G.plate5_7767, undefined, t212525, uint32_t(3)); });
(void)({ const Value t212526 = P15_95827; ({ const Value t212527[] = {({ const Value t212528[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx3_4223, undefined, t212528, uint32_t(5)); }), TX(2685)}; invoke(t212526, NM(202), SITE(140677), t212527, uint32_t(2)); }); });
(void)({ const Value t212529 = P15_95827; ({ const Value t212530[] = {({ const Value t212531[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx3_4223, undefined, t212531, uint32_t(5)); }), TX(403)}; invoke(t212529, NM(202), SITE(140678), t212530, uint32_t(2)); }); });
return undefined;
}
// lid 126972
Value w16149(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95861 = c[0]; 
(void)({ const Value t212705 = P15_95861; ({ const Value t212706[] = {({ const Value t212707[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx3_4223, undefined, t212707, uint32_t(4)); }), TX(2685), Value(0.9)}; invoke(t212705, NM(202), SITE(140739), t212706, uint32_t(3)); }); });
return undefined;
}
// moontail 127120
Value w16163(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95884 = c[0]; Value w_95885 = c[1]; Value y_95886 = c[2]; 
Value d_95887 = ({ const Value t212827[] = {Value((-num(w_95885))), y_95886, w_95885, add(y_95886, Value(18.0)), Value(3.0)}; call(G.bx3_4223, undefined, t212827, uint32_t(5)); });
(void)({ const Value t212828 = P15_95884; ({ const Value t212829[] = {d_95887, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t212828, NM(202), SITE(140770), t212829, uint32_t(2)); }); });
(void)({ const Value t212830 = P15_95884; ({ const Value t212831[] = {d_95887, y_95886, add(y_95886, Value(18.0)), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.14)})})}; invoke(t212830, NM(266), SITE(140771), t212831, uint32_t(4)); }); });
(void)({ const Value t212832[] = {P15_95884, TX(47), ({ const Value t212833[] = {Value((num(w_95885) - 42.0)), add(y_95886, Value(5.0)), Value((num(w_95885) - 6.0)), add(y_95886, Value(13.0)), Value(3.0)}; call(G.bx3_4223, undefined, t212833, uint32_t(5)); })}; call(G.strip2_4342, undefined, t212832, uint32_t(3)); });
(void)({ const Value t212834[] = {P15_95884, TX(1999), ({ const Value t212835[] = {Value((num(w_95885) - 54.0)), add(y_95886, Value(5.0)), Value((num(w_95885) - 47.0)), add(y_95886, Value(13.0)), Value(2.0)}; call(G.bx3_4223, undefined, t212835, uint32_t(5)); })}; call(G.strip2_4342, undefined, t212834, uint32_t(3)); });
(void)({ const Value t212836 = P15_95884; ({ const Value t212837[] = {TX(2648), ({ const Value t212838[] = {Value((num(w_95885) - 72.0)), add(y_95886, Value(6.0)), Value((num(w_95885) - 60.0)), add(y_95886, Value(12.0)), Value(2.0)}; call(G.bx3_4223, undefined, t212838, uint32_t(5)); })}; invoke(t212836, NM(287), SITE(140772), t212837, uint32_t(2)); }); });
return undefined;
}
// back 127521
Value w16203(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95970 = c[0]; 
Value e_95971 = ({ const Value t213268[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov3_4224, undefined, t213268, uint32_t(4)); });
(void)({ const Value t213269 = P15_95970; ({ const Value t213270[] = {e_95971, Value(0.9), TX(2629), Value(0.6)}; invoke(t213269, NM(204), SITE(140898), t213270, uint32_t(4)); }); });
(void)({ const Value t213271 = P15_95970; ({ const Value t213272[] = {e_95971, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(246), Value(0.28)}), listed({Value(0.45), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.28)})})}; invoke(t213271, NM(266), SITE(140899), t213272, uint32_t(4)); }); });
(void)({ const Value t213273[] = {P15_95970, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_4267, undefined, t213273, uint32_t(6)); });
Value m3_95972 = ({ const Value t213274[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx3_4223, undefined, t213274, uint32_t(5)); });
(void)({ const Value t213275 = P15_95970; ({ const Value t213276[] = {m3_95972, TX(2655)}; invoke(t213275, NM(202), SITE(140900), t213276, uint32_t(2)); }); });
(void)({ const Value t213277 = P15_95970; ({ const Value t213278[] = {m3_95972, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t213277, NM(266), SITE(140901), t213278, uint32_t(4)); }); });
(void)({ const Value t213279 = P15_95970; ({ const Value t213280[] = {m3_95972, Value(0.7), TX(246), Value(0.7)}; invoke(t213279, NM(204), SITE(140902), t213280, uint32_t(4)); }); });
for (Walk t213281(listed({Value((-17.0)), Value(17.0)})); t213281.next();) { Value x_95973 = t213281.now();
{
(void)({ const Value t213282 = P15_95970; ({ const Value t213283[] = {({ const Value t213284[] = {x_95973, Value(140.0), Value(11.0)}; call(G.ov3_4224, undefined, t213284, uint32_t(3)); }), TX(2656)}; invoke(t213282, NM(202), SITE(140903), t213283, uint32_t(2)); }); });
(void)({ const Value t213285 = P15_95970; ({ const Value t213286[] = {({ const Value t213287[] = {x_95973, Value(140.0), Value(11.0)}; call(G.ov3_4224, undefined, t213287, uint32_t(3)); }), Value(1.4), TX(246), Value(0.7)}; invoke(t213285, NM(204), SITE(140904), t213286, uint32_t(4)); }); });
(void)({ const Value t213288 = P15_95970; ({ const Value t213289[] = {({ const Value t213290[] = {x_95973, Value(140.0), Value(4.0)}; call(G.ov3_4224, undefined, t213290, uint32_t(3)); }), TX(246)}; invoke(t213288, NM(202), SITE(140905), t213289, uint32_t(2)); }); });
}
}
(void)({ const Value t213291[] = {P15_95970, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_4347, undefined, t213291, uint32_t(5)); });
(void)({ const Value t213292[] = {P15_95970, Value(112.0), Value(84.0)}; call(G.moontail_4345, undefined, t213292, uint32_t(3)); });
(void)({ const Value t213293 = P15_95970; ({ const Value t213294[] = {TX(377), ({ const Value t213295[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx3_4223, undefined, t213295, uint32_t(5)); })}; invoke(t213293, NM(287), SITE(140906), t213294, uint32_t(2)); }); });
return undefined;
}
// s 127677
Value w16217(const Call& c) { Globals& G = *now_; (void)c;     Value t_95998 = c[0]; 
return ({ const Value t213393[] = {t_95998, Value(function(w16218, "", 0, {t_95998}, 2))}; call(G.memo_4351, undefined, t213393, uint32_t(2)); });
}
// front 127768
Value w16230(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96040 = c[0]; 
Value B13_96041 = ({ const Value t213556[] = {G.S02_4361, TX(9587)}; call(G.hull4_4356, undefined, t213556, uint32_t(2)); });
(void)({ const Value t213557 = P15_96040; ({ const Value t213558[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t213557, NM(754), SITE(140994), t213558, uint32_t(3)); }); });
(void)({ const Value t213559 = P15_96040; ({ const Value t213560[] = {({ const Value t213561[] = {TX(9588)}; call(G.m_4355, undefined, t213561, uint32_t(1)); }), TX(246)}; invoke(t213559, NM(202), SITE(140995), t213560, uint32_t(2)); }); });
(void)({ const Value t213562 = P15_96040; ({ const Value t213563[] = {B13_96041}; invoke(t213562, NM(202), SITE(140996), t213563, uint32_t(1)); }); });
(void)({ const Value t213564[] = {P15_96040, B13_96041, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round11_4359, undefined, t213564, uint32_t(6)); });
(void)({ const Value t213565 = P15_96040; ({ const Value t213566[] = {({ const Value t213567[] = {TX(9589)}; call(G.m_4355, undefined, t213567, uint32_t(1)); }), TX(246)}; invoke(t213565, NM(202), SITE(140997), t213566, uint32_t(2)); }); });
(void)({ const Value t213568 = P15_96040; ({ const Value t213569[] = {({ const Value t213570[] = {TX(9590)}; call(G.m_4355, undefined, t213570, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(364)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t213568, NM(266), SITE(140998), t213569, uint32_t(4)); }); });
(void)({ const Value t213571 = P15_96040; ({ const Value t213572[] = {({ const Value t213573[] = {TX(9591)}; call(G.s_4354, undefined, t213573, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.5)}; invoke(t213571, NM(579), SITE(140999), t213572, uint32_t(4)); }); });
(void)({ const Value t213574 = P15_96040; ({ const Value t213575[] = {({ const Value t213576[] = {TX(9592)}; call(G.s_4354, undefined, t213576, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.6), TX(293), Value(0.22)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t213574, NM(1923), SITE(141000), t213575, uint32_t(4)); }); });
(void)({ const Value t213577 = P15_96040; ({ const Value t213578[] = {({ const Value t213579[] = {TX(9593)}; call(G.s_4354, undefined, t213579, uint32_t(1)); }), Value(0.3), TX(2629), Value(0.35)}; invoke(t213577, NM(579), SITE(141001), t213578, uint32_t(4)); }); });
Value K2_96042 = ({ const Value t213580[] = {TX(9594)}; call(G.m_4355, undefined, t213580, uint32_t(1)); });
(void)({ const Value t213581 = P15_96040; ({ const Value t213582[] = {K2_96042, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(371), Value(0.35)}), listed({Value(0.25), TX(293), Value(0.06)}), listed({Value(1.0), TX(293), Value(0.42)})})}; invoke(t213581, NM(266), SITE(141002), t213582, uint32_t(4)); }); });
(void)({ const Value t213583 = P15_96040; ({ const Value t213584[] = {({ const Value t213585[] = {TX(9595)}; call(G.s_4354, undefined, t213585, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.7)}; invoke(t213583, NM(579), SITE(141003), t213584, uint32_t(4)); }); });
Value T6_96043 = ({ const Value t213586[] = {TX(9596)}; call(G.m_4355, undefined, t213586, uint32_t(1)); });
(void)({ const Value t213587 = P15_96040; ({ const Value t213588[] = {T6_96043}; invoke(t213587, NM(202), SITE(141004), t213588, uint32_t(1)); }); });
(void)({ const Value t213589 = P15_96040; ({ const Value t213590[] = {T6_96043, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(0.3), TX(293), Value(0.16)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t213589, NM(266), SITE(141005), t213590, uint32_t(4)); }); });
(void)({ const Value t213591 = P15_96040; ({ const Value t213592[] = {({ const Value t213593[] = {TX(9597)}; call(G.s_4354, undefined, t213593, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.42)}; invoke(t213591, NM(579), SITE(141006), t213592, uint32_t(4)); }); });
(void)({ const Value t213594 = P15_96040; ({ const Value t213595[] = {({ const Value t213596[] = {TX(9598)}; call(G.m_4355, undefined, t213596, uint32_t(1)); }), TX(246)}; invoke(t213594, NM(202), SITE(141007), t213595, uint32_t(2)); }); });
(void)({ const Value t213597 = P15_96040; ({ const Value t213598[] = {({ const Value t213599[] = {TX(9599)}; call(G.m_4355, undefined, t213599, uint32_t(1)); }), TX(293), Value(0.5)}; invoke(t213597, NM(202), SITE(141008), t213598, uint32_t(3)); }); });
Value G21_96044 = ({ const Value t213600[] = {TX(9600)}; call(G.m_4355, undefined, t213600, uint32_t(1)); });
(void)({ const Value t213601 = P15_96040; ({ const Value t213602[] = {G21_96044, TX(246)}; invoke(t213601, NM(202), SITE(141009), t213602, uint32_t(2)); }); });
(void)({ const Value t213603 = P15_96040; ({ const Value t213604[] = {G21_96044, Value(0.5), TX(2629), Value(0.8)}; invoke(t213603, NM(204), SITE(141010), t213604, uint32_t(4)); }); });
(void)({ const Value t213605 = P15_96040; ({ const Value t213606[] = {({ const Value t213607[] = {TX(9601)}; call(G.m_4355, undefined, t213607, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t213605, NM(202), SITE(141011), t213606, uint32_t(2)); }); });
for (Walk t213608(listed({Value(12.2), Value(24.4), Value(36.6)})); t213608.next();) { Value x_96046 = t213608.now();
(void)({ const Value t213609 = P15_96040; ({ const Value t213610[] = {({ const Value t213611[] = {glue({Value((num(x_96046) - 0.7)), TX(1), Value((60.2 + (num(x_96046) * 0.03))), TX(9602), add(x_96046, Value(0.7)), TX(1), Value((60.2 + (num(x_96046) * 0.03))), TX(9602), add(x_96046, Value(0.7)), TX(1), Value((75.0 + (num(x_96046) * 0.03))), TX(9602), Value((num(x_96046) - 0.7)), TX(1), Value((75.0 + (num(x_96046) * 0.03))), TX(9603)})}; call(G.s_4354, undefined, t213611, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t213609, NM(127), SITE(141012), t213610, uint32_t(2)); }); });
}
(void)({ const Value t213612 = P15_96040; ({ const Value t213613[] = {TX(9604), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t213612, NM(204), SITE(141013), t213613, uint32_t(4)); }); });
(void)({ const Value t213614 = P15_96040; ({ const Value t213615[] = {({ const Value t213616[] = {TX(9605)}; call(G.s_4354, undefined, t213616, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t213614, NM(204), SITE(141014), t213615, uint32_t(4)); }); });
for (Walk t213617(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t213617.next();) { Value x_96047 = t213617.now();
for (Walk t213618(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t213618.next();) { Value y_96048 = t213618.now();
(void)({ const Value t213619 = P15_96040; ({ const Value t213620[] = {glue({TX(264), Value((num(x_96047) - 4.0)), TX(1), add(y_96048, Value((num(x_96047) * 0.03))), TX(245), add(x_96047, Value(4.0)), TX(1), add(y_96048, Value((num(x_96047) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t213619, NM(579), SITE(141015), t213620, uint32_t(4)); }); });
}
}
(void)({ const Value t213621 = P15_96040; ({ const Value t213622[] = {TX(1999), TX(9606), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t213621, NM(287), SITE(141016), t213622, uint32_t(3)); }); });
(void)({ const Value t213623 = P15_96040; ({ const Value t213624[] = {TX(1999), TX(9607), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t213623, NM(287), SITE(141017), t213624, uint32_t(3)); }); });
{ double x_96049 = 49.2;
for (; (x_96049 < 56.0); (void)(x_96049 = (x_96049 + 1.4))) {
(void)({ const Value t213626 = P15_96040; ({ const Value t213627[] = {glue({TX(264), Value(x_96049), TX(9608), Value(x_96049), TX(9609), Value(x_96049), TX(9610), Value(x_96049), TX(9611)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t213626, NM(579), SITE(141018), t213627, uint32_t(4)); }); });
} }
(void)({ const Value t213628 = P15_96040; ({ const Value t213629[] = {({ const Value t213630[] = {TX(9612)}; call(G.s_4354, undefined, t213630, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t213628, NM(127), SITE(141019), t213629, uint32_t(2)); }); });
(void)({ const Value t213631 = P15_96040; ({ const Value t213632[] = {({ const Value t213633[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring4_4357, undefined, t213633, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t213631, NM(127), SITE(141020), t213632, uint32_t(2)); }); });
(void)({ const Value t213634 = P15_96040; ({ const Value t213635[] = {TX(216), ({ const Value t213636[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring4_4357, undefined, t213636, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t213634, NM(287), SITE(141021), t213635, uint32_t(3)); }); });
(void)({ const Value t213637 = P15_96040; ({ const Value t213638[] = {({ const Value t213639[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring4_4357, undefined, t213639, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t213637, NM(579), SITE(141022), t213638, uint32_t(4)); }); });
(void)({ const Value t213640 = P15_96040; ({ const Value t213641[] = {TX(9215), TX(9613)}; invoke(t213640, NM(287), SITE(141023), t213641, uint32_t(2)); }); });
(void)({ const Value t213642 = P15_96040; ({ const Value t213643[] = {({ const Value t213644[] = {TX(9614)}; call(G.s_4354, undefined, t213644, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.5)}; invoke(t213642, NM(579), SITE(141024), t213643, uint32_t(4)); }); });
(void)({ const Value t213645 = P15_96040; ({ const Value t213646[] = {({ const Value t213647[] = {TX(9615)}; call(G.s_4354, undefined, t213647, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(293), Value(0.3)}), listed({Value(1.0), TX(293), Value(0.0)})})}; invoke(t213645, NM(1923), SITE(141025), t213646, uint32_t(4)); }); });
(void)({ const Value t213648 = P15_96040; ({ const Value t213649[] = {({ const Value t213650[] = {TX(9616)}; call(G.s_4354, undefined, t213650, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(380)})})}; invoke(t213648, NM(1923), SITE(141026), t213649, uint32_t(4)); }); });
(void)({ const Value t213651 = P15_96040; ({ const Value t213652[] = {TX(1999), ({ const Value t213653[] = {TX(9617)}; call(G.s_4354, undefined, t213653, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t213651, NM(287), SITE(141027), t213652, uint32_t(3)); }); });
(void)({ const Value t213654 = P15_96040; ({ const Value t213655[] = {({ const Value t213656[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring4_4357, undefined, t213656, uint32_t(4)); }), TX(246)}; invoke(t213654, NM(127), SITE(141028), t213655, uint32_t(2)); }); });
(void)({ const Value t213657 = P15_96040; ({ const Value t213658[] = {({ const Value t213659[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring4_4357, undefined, t213659, uint32_t(4)); }), Value(0.4), TX(2629), Value(0.8)}; invoke(t213657, NM(579), SITE(141029), t213658, uint32_t(4)); }); });
(void)({ const Value t213660 = P15_96040; ({ const Value t213661[] = {TX(216), ({ const Value t213662[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring4_4357, undefined, t213662, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t213660, NM(287), SITE(141030), t213661, uint32_t(3)); }); });
(void)({ const Value t213663 = P15_96040; ({ const Value t213664[] = {({ const Value t213665[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring4_4357, undefined, t213665, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t213663, NM(579), SITE(141031), t213664, uint32_t(4)); }); });
(void)({ const Value t213666 = P15_96040; ({ const Value t213667[] = {TX(9618), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t213666, NM(579), SITE(141032), t213667, uint32_t(4)); }); });
Value L5_96045 = ({ const Value t213668[] = {TX(9619)}; call(G.m_4355, undefined, t213668, uint32_t(1)); });
(void)({ const Value t213669 = P15_96040; ({ const Value t213670[] = {L5_96045, TX(246)}; invoke(t213669, NM(202), SITE(141033), t213670, uint32_t(2)); }); });
(void)({ const Value t213671 = P15_96040; ({ const Value t213672[] = {L5_96045, Value(0.5), TX(2629), Value(0.8)}; invoke(t213671, NM(204), SITE(141034), t213672, uint32_t(4)); }); });
for (Walk t213673(listed({Value(31.8), Value(35.4), Value(39.0)})); t213673.next();) { Value y_96050 = t213673.now();
(void)({ const Value t213674 = P15_96040; ({ const Value t213675[] = {({ const Value t213676[] = {glue({Value(((-55.0) + ((num(y_96050) - 31.0) * 0.3))), TX(1), add(y_96050, Value(1.0)), TX(2680), y_96050, TX(235), Value((55.0 - ((num(y_96050) - 31.0) * 0.3))), TX(1), add(y_96050, Value(1.0))})}; call(G.s_4354, undefined, t213676, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t213674, NM(204), SITE(141035), t213675, uint32_t(4)); }); });
}
{ double x_96051 = 0.0;
for (; (x_96051 < 55.0); (void)(x_96051 = (x_96051 + 9.3))) {
(void)({ const Value t213678 = P15_96040; ({ const Value t213679[] = {glue({TX(264), Value(x_96051), TX(9620), Value(x_96051), TX(9621)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t213678, NM(579), SITE(141036), t213679, uint32_t(4)); }); });
} }
(void)({ const Value t213680 = P15_96040; ({ const Value t213681[] = {({ const Value t213682[] = {TX(9622)}; call(G.m_4355, undefined, t213682, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1913), Value(0.5)}), listed({Value(0.7), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.18)})})}; invoke(t213680, NM(266), SITE(141037), t213681, uint32_t(4)); }); });
(void)({ const Value t213683 = P15_96040; ({ const Value t213684[] = {({ const Value t213685[] = {TX(9623)}; call(G.s_4354, undefined, t213685, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.55)}; invoke(t213683, NM(204), SITE(141038), t213684, uint32_t(4)); }); });
(void)({ const Value t213686 = P15_96040; ({ const Value t213687[] = {({ const Value t213688[] = {TX(9624)}; call(G.m_4355, undefined, t213688, uint32_t(1)); }), TX(2634)}; invoke(t213686, NM(202), SITE(141039), t213687, uint32_t(2)); }); });
return undefined;
}
// front 129145
Value w16272(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96361 = c[0]; 
(void)({ const Value t216486 = P15_96361; ({ const Value t216487[] = {({ const Value t216488[] = {TX(10201)}; call(G.m_4355, undefined, t216488, uint32_t(1)); }), TX(267)}; invoke(t216486, NM(202), SITE(142005), t216487, uint32_t(2)); }); });
(void)({ const Value t216489 = P15_96361; ({ const Value t216490[] = {({ const Value t216491[] = {TX(10201)}; call(G.m_4355, undefined, t216491, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.3), TX(246), Value(0.1)}), listed({Value(1.0), TX(246), Value(0.05)})})}; invoke(t216489, NM(266), SITE(142006), t216490, uint32_t(4)); }); });
(void)({ const Value t216492 = P15_96361; ({ const Value t216493[] = {TX(10202), Value(0.4), TX(246), Value(0.5)}; invoke(t216492, NM(204), SITE(142007), t216493, uint32_t(4)); }); });
(void)({ const Value t216494 = P15_96361; ({ const Value t216495[] = {({ const Value t216496[] = {TX(10203)}; call(G.s_4354, undefined, t216496, uint32_t(1)); })}; invoke(t216494, NM(127), SITE(142008), t216495, uint32_t(1)); }); });
(void)({ const Value t216497 = P15_96361; ({ const Value t216498[] = {({ const Value t216499[] = {TX(10203)}; call(G.s_4354, undefined, t216499, uint32_t(1)); }), Value(0.3), TX(2629), Value(0.6)}; invoke(t216497, NM(579), SITE(142009), t216498, uint32_t(4)); }); });
(void)({ const Value t216500 = P15_96361; ({ const Value t216501[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t216500, NM(754), SITE(142010), t216501, uint32_t(3)); }); });
Value B13_96362 = ({ const Value t216502[] = {G.S52_4367, TX(10181)}; call(G.hull4_4356, undefined, t216502, uint32_t(2)); });
(void)({ const Value t216503 = P15_96361; ({ const Value t216504[] = {({ const Value t216505[] = {TX(10204)}; call(G.m_4355, undefined, t216505, uint32_t(1)); }), TX(246)}; invoke(t216503, NM(202), SITE(142011), t216504, uint32_t(2)); }); });
(void)({ const Value t216506 = P15_96361; ({ const Value t216507[] = {B13_96362}; invoke(t216506, NM(202), SITE(142012), t216507, uint32_t(1)); }); });
(void)({ const Value t216508[] = {P15_96361, B13_96362, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round11_4359, undefined, t216508, uint32_t(6)); });
(void)({ const Value t216509 = P15_96361; ({ const Value t216510[] = {({ const Value t216511[] = {TX(10205)}; call(G.s_4354, undefined, t216511, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.42)})})}; invoke(t216509, NM(1923), SITE(142013), t216510, uint32_t(4)); }); });
(void)({ const Value t216512 = P15_96361; ({ const Value t216513[] = {({ const Value t216514[] = {TX(10206)}; call(G.s_4354, undefined, t216514, uint32_t(1)); })}; invoke(t216512, NM(127), SITE(142014), t216513, uint32_t(1)); }); });
(void)({ const Value t216515 = P15_96361; ({ const Value t216516[] = {({ const Value t216517[] = {TX(10206)}; call(G.s_4354, undefined, t216517, uint32_t(1)); }), Value(0.3), TX(2629), Value(0.6)}; invoke(t216515, NM(579), SITE(142015), t216516, uint32_t(4)); }); });
(void)({ const Value t216518 = P15_96361; ({ const Value t216519[] = {({ const Value t216520[] = {TX(10207)}; call(G.s_4354, undefined, t216520, uint32_t(1)); }), TX(371)}; invoke(t216518, NM(127), SITE(142016), t216519, uint32_t(2)); }); });
Value I2_96363 = ({ const Value t216521[] = {TX(10208)}; call(G.s_4354, undefined, t216521, uint32_t(1)); });
(void)({ const Value t216522 = P15_96361; ({ const Value t216523[] = {I2_96363, TX(246)}; invoke(t216522, NM(127), SITE(142017), t216523, uint32_t(2)); }); });
(void)({ const Value t216524 = P15_96361; ({ const Value t216525[] = {I2_96363, Value(0.8), TX(371), Value(0.9)}; invoke(t216524, NM(579), SITE(142018), t216525, uint32_t(4)); }); });
(void)({ const Value t216526 = P15_96361; ({ const Value t216527[] = {I2_96363, Value(0.35), TX(2629), Value(0.7)}; invoke(t216526, NM(579), SITE(142019), t216527, uint32_t(4)); }); });
Value W9_96364 = ({ const Value t216528[] = {TX(10209)}; call(G.s_4354, undefined, t216528, uint32_t(1)); });
(void)({ const Value t216529 = P15_96361; ({ const Value t216530[] = {W9_96364, TX(267)}; invoke(t216529, NM(127), SITE(142020), t216530, uint32_t(2)); }); });
(void)({ const Value t216531 = P15_96361; ({ const Value t216532[] = {W9_96364, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(246), Value(0.42)}), listed({Value(0.6), TX(246), Value(0.16)}), listed({Value(1.0), TX(246), Value(0.03)})})}; invoke(t216531, NM(1923), SITE(142021), t216532, uint32_t(4)); }); });
(void)({ const Value t216533 = P15_96361; ({ const Value t216534[] = {W9_96364, Value(0.35), TX(246), Value(0.6)}; invoke(t216533, NM(579), SITE(142022), t216534, uint32_t(4)); }); });
(void)({ const Value t216535 = P15_96361; ({ const Value t216536[] = {({ const Value t216537[] = {TX(10210)}; call(G.s_4354, undefined, t216537, uint32_t(1)); })}; invoke(t216535, NM(127), SITE(142023), t216536, uint32_t(1)); }); });
Value A3_96365 = ({ const Value t216538[] = {TX(10211)}; call(G.m_4355, undefined, t216538, uint32_t(1)); });
(void)({ const Value t216539 = P15_96361; ({ const Value t216540[] = {A3_96365, TX(246)}; invoke(t216539, NM(202), SITE(142024), t216540, uint32_t(2)); }); });
(void)({ const Value t216541 = P15_96361; ({ const Value t216542[] = {A3_96365, Value(0.8), TX(293), Value(0.6)}; invoke(t216541, NM(204), SITE(142025), t216542, uint32_t(4)); }); });
(void)({ const Value t216543 = P15_96361; ({ const Value t216544[] = {A3_96365, Value(0.35), TX(2629), Value(0.8)}; invoke(t216543, NM(204), SITE(142026), t216544, uint32_t(4)); }); });
(void)({ const Value t216545 = P15_96361; ({ const Value t216546[] = {({ const Value t216547[] = {TX(10212)}; call(G.s_4354, undefined, t216547, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t216545, NM(1923), SITE(142027), t216546, uint32_t(4)); }); });
Value H6_96366 = ({ const Value t216548[] = {TX(10213)}; call(G.m_4355, undefined, t216548, uint32_t(1)); });
(void)({ const Value t216549 = P15_96361; ({ const Value t216550[] = {({ const Value t216551[] = {TX(10214)}; call(G.m_4355, undefined, t216551, uint32_t(1)); }), TX(246)}; invoke(t216549, NM(202), SITE(142028), t216550, uint32_t(2)); }); });
(void)({ const Value t216552 = P15_96361; ({ const Value t216553[] = {H6_96366, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t216552, NM(202), SITE(142029), t216553, uint32_t(2)); }); });
(void)({ const Value t216554 = P15_96361; ({ const Value t216555[] = {H6_96366, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.22)})})}; invoke(t216554, NM(266), SITE(142030), t216555, uint32_t(4)); }); });
Value V5_96367 = ({ const Value t216556[] = {TX(10215)}; call(G.m_4355, undefined, t216556, uint32_t(1)); });
(void)({ const Value t216557 = P15_96361; ({ const Value t216558[] = {V5_96367, TX(246)}; invoke(t216557, NM(202), SITE(142031), t216558, uint32_t(2)); }); });
(void)({ const Value t216559 = P15_96361; ({ const Value t216560[] = {V5_96367, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t216559, NM(266), SITE(142032), t216560, uint32_t(4)); }); });
(void)({ const Value t216561 = P15_96361; ({ const Value t216562[] = {H6_96366, Value(0.4), TX(246), Value(0.7)}; invoke(t216561, NM(204), SITE(142033), t216562, uint32_t(4)); }); });
(void)({ const Value t216563 = P15_96361; ({ const Value t216564[] = {({ const Value t216565[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box6_4358, undefined, t216565, uint32_t(5)); })}; invoke(t216563, NM(127), SITE(142034), t216564, uint32_t(1)); }); });
(void)({ const Value t216566 = P15_96361; ({ const Value t216567[] = {({ const Value t216568[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box6_4358, undefined, t216568, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(371), Value(0.4)}), listed({Value(1.0), TX(293), Value(0.4)})})}; invoke(t216566, NM(1923), SITE(142035), t216567, uint32_t(4)); }); });
(void)({ const Value t216569 = P15_96361; ({ const Value t216570[] = {({ const Value t216571[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box6_4358, undefined, t216571, uint32_t(5)); }), Value(0.35), TX(2629), Value(0.7)}; invoke(t216569, NM(579), SITE(142036), t216570, uint32_t(4)); }); });
(void)({ const Value t216572 = P15_96361; ({ const Value t216573[] = {TX(10216), Value(1.0), TX(371), Value(1.0)}; invoke(t216572, NM(579), SITE(142037), t216573, uint32_t(4)); }); });
for (Walk t216574(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t216574.next();) { const Value t216575 = listOf(t216574.now()); Value a2_96372 = element(t216575, 0.0); Value b_96373 = element(t216575, 1.0); Value c2_96374 = element(t216575, 2.0); Value d_96375 = element(t216575, 3.0); Value w_96376 = element(t216575, 4.0);
{
(void)({ const Value t216576 = P15_96361; ({ const Value t216577[] = {glue({TX(264), a2_96372, TX(1), b_96373, TX(245), c2_96374, TX(1), d_96375}), w_96376, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t216576, NM(579), SITE(142038), t216577, uint32_t(4)); }); });
(void)({ const Value t216578 = P15_96361; ({ const Value t216579[] = {glue({TX(264), a2_96372, TX(1), add(b_96373, Value((num(w_96376) * 0.25))), TX(245), c2_96374, TX(1), add(d_96375, Value((num(w_96376) * 0.25)))}), Value((num(w_96376) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t216578, NM(579), SITE(142039), t216579, uint32_t(4)); }); });
}
}
(void)({ const Value t216580 = P15_96361; ({ const Value t216581[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t216580, NM(754), SITE(142040), t216581, uint32_t(3)); }); });
(void)({ const Value t216582 = P15_96361; ({ const Value t216583[] = {({ const Value t216584[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box6_4358, undefined, t216584, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(246), Value(0.55)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t216582, NM(1923), SITE(142041), t216583, uint32_t(4)); }); });
(void)({ const Value t216585 = P15_96361; ({ const Value t216586[] = {({ const Value t216587[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box6_4358, undefined, t216587, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t216585, NM(579), SITE(142042), t216586, uint32_t(4)); }); });
Value N9_96368 = ({ const Value t216588[] = {TX(10217)}; call(G.m_4355, undefined, t216588, uint32_t(1)); });
(void)({ const Value t216589 = P15_96361; ({ const Value t216590[] = {N9_96368}; invoke(t216589, NM(202), SITE(142043), t216590, uint32_t(1)); }); });
(void)({ const Value t216591 = P15_96361; ({ const Value t216592[] = {N9_96368, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1913), Value(0.6)}), listed({Value(0.3), TX(371), Value(0.1)}), listed({Value(0.65), TX(293), Value(0.05)}), listed({Value(1.0), TX(293), Value(0.45)})})}; invoke(t216591, NM(266), SITE(142044), t216592, uint32_t(4)); }); });
(void)({ const Value t216593 = P15_96361; ({ const Value t216594[] = {N9_96368, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1913), Value(0.5)}), listed({Value(0.22), TX(1913), Value(0.05)}), listed({Value(0.5), TX(293), Value(0.2)}), listed({Value(0.78), TX(1913), Value(0.05)}), listed({Value(1.0), TX(1913), Value(0.5)})})}; invoke(t216593, NM(1922), SITE(142045), t216594, uint32_t(4)); }); });
(void)({ const Value t216595 = P15_96361; ({ const Value t216596[] = {N9_96368, Value(0.4), TX(2629), Value(0.7)}; invoke(t216595, NM(204), SITE(142046), t216596, uint32_t(4)); }); });
(void)({ const Value t216597 = P15_96361; ({ const Value t216598[] = {({ const Value t216600 = ({ const Value t216599[] = {TX(10218)}; call(G.m_4355, undefined, t216599, uint32_t(1)); }); ({ const Value t216601[] = {TX(266), TX(2)}; invoke(t216600, NM(1642), SITE(142047), t216601, uint32_t(2)); }); }), Value(0.3), TX(293), Value(0.3)}; invoke(t216597, NM(204), SITE(142048), t216598, uint32_t(4)); }); });
(void)({ const Value t216602 = P15_96361; ({ const Value t216603[] = {TX(10219), Value(0.5), TX(246), Value(0.9)}; invoke(t216602, NM(204), SITE(142049), t216603, uint32_t(4)); }); });
(void)({ const Value t216604 = P15_96361; ({ const Value t216605[] = {TX(10220), Value(0.4), TX(246), Value(0.8)}; invoke(t216604, NM(579), SITE(142050), t216605, uint32_t(4)); }); });
(void)({ const Value t216606 = P15_96361; ({ const Value t216607[] = {({ const Value t216608[] = {TX(10221)}; call(G.s_4354, undefined, t216608, uint32_t(1)); }), TX(371)}; invoke(t216606, NM(127), SITE(142051), t216607, uint32_t(2)); }); });
(void)({ const Value t216609 = P15_96361; ({ const Value t216610[] = {({ const Value t216611[] = {TX(10222)}; call(G.s_4354, undefined, t216611, uint32_t(1)); })}; invoke(t216609, NM(127), SITE(142052), t216610, uint32_t(1)); }); });
Value X_96369 = ({ const Value t216612[] = {TX(10223)}; call(G.m_4355, undefined, t216612, uint32_t(1)); });
Value Y_96370 = ({ const Value t216613[] = {TX(10224)}; call(G.s_4354, undefined, t216613, uint32_t(1)); });
(void)({ const Value t216614 = P15_96361; ({ const Value t216615[] = {Y_96370, TX(267)}; invoke(t216614, NM(127), SITE(142053), t216615, uint32_t(2)); }); });
(void)({ const Value t216616 = P15_96361; ({ const Value t216617[] = {Y_96370, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(246), Value(0.34)}), listed({Value(1.0), TX(246), Value(0.03)})})}; invoke(t216616, NM(1923), SITE(142054), t216617, uint32_t(4)); }); });
(void)({ const Value t216618 = P15_96361; ({ const Value t216619[] = {Y_96370, Value(0.35), TX(246), Value(0.6)}; invoke(t216618, NM(579), SITE(142055), t216619, uint32_t(4)); }); });
(void)({ const Value t216620 = P15_96361; ({ const Value t216621[] = {({ const Value t216622[] = {TX(10225)}; call(G.s_4354, undefined, t216622, uint32_t(1)); }), Value(0.4), TX(246), Value(0.65)}; invoke(t216620, NM(579), SITE(142056), t216621, uint32_t(4)); }); });
(void)({ const Value t216623 = P15_96361; ({ const Value t216624[] = {X_96369, TX(267)}; invoke(t216623, NM(202), SITE(142057), t216624, uint32_t(2)); }); });
(void)({ const Value t216625 = P15_96361; ({ const Value t216626[] = {X_96369, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(246), Value(0.42)}), listed({Value(1.0), TX(246), Value(0.08)})})}; invoke(t216625, NM(266), SITE(142058), t216626, uint32_t(4)); }); });
(void)({ const Value t216627 = P15_96361; ({ const Value t216628[] = {X_96369, Value(0.35), TX(246), Value(0.6)}; invoke(t216627, NM(204), SITE(142059), t216628, uint32_t(4)); }); });
(void)({ const Value t216629 = P15_96361; ({ const Value t216630[] = {({ const Value t216631[] = {TX(10226)}; call(G.s_4354, undefined, t216631, uint32_t(1)); }), Value(0.8), TX(403), Value(1.0)}; invoke(t216629, NM(204), SITE(142060), t216630, uint32_t(4)); }); });
Value Z6_96371 = ({ const Value t216632[] = {TX(10227)}; call(G.s_4354, undefined, t216632, uint32_t(1)); });
(void)({ const Value t216633 = P15_96361; ({ const Value t216634[] = {Z6_96371}; invoke(t216633, NM(127), SITE(142061), t216634, uint32_t(1)); }); });
(void)({ const Value t216635 = P15_96361; ({ const Value t216636[] = {Z6_96371, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1913), Value(0.4)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t216635, NM(1923), SITE(142062), t216636, uint32_t(4)); }); });
(void)({ const Value t216637 = P15_96361; ({ const Value t216638[] = {Z6_96371, Value(0.35), TX(2629), Value(0.7)}; invoke(t216637, NM(579), SITE(142063), t216638, uint32_t(4)); }); });
return undefined;
}
// rear 132347
Value w16422(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97207 = c[0]; 
Value D10_97208 = ({ const Value t222777[] = {G.B92_4440}; call(G.sym_4430, undefined, t222777, uint32_t(1)); });
(void)({ const Value t222778 = P15_97207; ({ const Value t222779[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t222778, NM(754), SITE(144113), t222779, uint32_t(3)); }); });
(void)({ const Value t222780[] = {P15_97207, Value(124.0), Value(13.0), Value(27.0)}; call(G.under9_4436, undefined, t222780, uint32_t(4)); });
(void)({ const Value t222781 = P15_97207; ({ const Value t222782[] = {D10_97208}; invoke(t222781, NM(202), SITE(144114), t222782, uint32_t(1)); }); });
(void)({ const Value t222783[] = {P15_97207, D10_97208, Value(84.7), Value(21.0), Value(142.5)}; call(G.round12_4434, undefined, t222783, uint32_t(5)); });
(void)({ const Value t222784[] = {P15_97207, D10_97208, Value(57.0), Value(61.0), Value(65.5), TX(293), Value(0.6)}; call(G.band6_4435, undefined, t222784, uint32_t(7)); });
(void)({ const Value t222785[] = {P15_97207, D10_97208, Value(41.0), Value(47.0), Value(57.0), TX(371), Value(0.34)}; call(G.band6_4435, undefined, t222785, uint32_t(7)); });
(void)({ const Value t222786[] = {P15_97207, D10_97208, Value(35.5), Value(40.0), Value(40.8), TX(293), Value(0.4)}; call(G.band6_4435, undefined, t222786, uint32_t(7)); });
(void)({ const Value t222787[] = {P15_97207, TX(11320), TX(11321), Value(97.0), Value(127.0)}; call(G.pane7_4437, undefined, t222787, uint32_t(5)); });
(void)({ const Value t222788 = P15_97207; ({ const Value t222789[] = {TX(11322), TX(246), Value(0.55)}; invoke(t222788, NM(202), SITE(144115), t222789, uint32_t(3)); }); });
Value S37_97209 = TX(11323);
(void)({ const Value t222790 = P15_97207; ({ const Value t222791[] = {S37_97209}; invoke(t222790, NM(202), SITE(144116), t222791, uint32_t(1)); }); });
(void)({ const Value t222792 = P15_97207; ({ const Value t222793[] = {S37_97209, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1913), Value(0.5)}), listed({Value(0.45), TX(371), Value(0.3)}), listed({Value(0.75), TX(293), Value(0.2)}), listed({Value(1.0), TX(293), Value(0.55)})})}; invoke(t222792, NM(266), SITE(144117), t222793, uint32_t(4)); }); });
(void)({ const Value t222794 = P15_97207; ({ const Value t222795[] = {TX(11324), Value(0.5), TX(2629), Value(0.75)}; invoke(t222794, NM(204), SITE(144118), t222795, uint32_t(4)); }); });
(void)({ const Value t222796 = P15_97207; ({ const Value t222797[] = {TX(11325), Value(0.35), TX(2629), Value(0.35)}; invoke(t222796, NM(204), SITE(144119), t222797, uint32_t(4)); }); });
(void)({ const Value t222798 = P15_97207; ({ const Value t222799[] = {({ const Value t222800[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box8_4433, undefined, t222800, uint32_t(5)); }), TX(246), Value(0.8)}; invoke(t222798, NM(202), SITE(144120), t222799, uint32_t(3)); }); });
(void)({ const Value t222801 = P15_97207; ({ const Value t222802[] = {TX(377), ({ const Value t222803[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box8_4433, undefined, t222803, uint32_t(5)); })}; invoke(t222801, NM(287), SITE(144121), t222802, uint32_t(2)); }); });
(void)({ const Value t222804 = P15_97207; ({ const Value t222805[] = {TX(11326), Value(0.9), TX(246), Value(1.0)}; invoke(t222804, NM(204), SITE(144122), t222805, uint32_t(4)); }); });
(void)({ const Value t222806 = P15_97207; ({ const Value t222807[] = {TX(11327), Value(0.7), TX(246), Value(0.9)}; invoke(t222806, NM(204), SITE(144123), t222807, uint32_t(4)); }); });
(void)({ const Value t222808 = P15_97207; ({ const Value t222809[] = {({ const Value t222810[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_4432, undefined, t222810, uint32_t(3)); }), TX(246)}; invoke(t222808, NM(202), SITE(144124), t222809, uint32_t(2)); }); });
(void)({ const Value t222811 = P15_97207; ({ const Value t222812[] = {TX(11328), Value(0.55), TX(2629), Value(0.85)}; invoke(t222811, NM(579), SITE(144125), t222812, uint32_t(4)); }); });
(void)({ const Value t222813 = P15_97207; ({ const Value t222814[] = {TX(11329), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(1.0), TX(371), Value(0.0)})})}; invoke(t222813, NM(1923), SITE(144126), t222814, uint32_t(4)); }); });
Value H6_97210 = ({ const Value t222815[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box8_4433, undefined, t222815, uint32_t(5)); });
(void)({ const Value t222816 = P15_97207; ({ const Value t222817[] = {H6_97210}; invoke(t222816, NM(202), SITE(144127), t222817, uint32_t(1)); }); });
(void)({ const Value t222818 = P15_97207; ({ const Value t222819[] = {H6_97210, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(371), Value(0.55)}), listed({Value(0.5), TX(403), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.7)})})}; invoke(t222818, NM(266), SITE(144128), t222819, uint32_t(4)); }); });
(void)({ const Value t222820 = P15_97207; ({ const Value t222821[] = {TX(11330), Value(0.5), TX(2629), Value(0.7)}; invoke(t222820, NM(204), SITE(144129), t222821, uint32_t(4)); }); });
(void)({ const Value t222822 = P15_97207; ({ const Value t222823[] = {H6_97210, Value(0.35), TX(2629), Value(0.4)}; invoke(t222822, NM(204), SITE(144130), t222823, uint32_t(4)); }); });
(void)({ const Value t222824 = P15_97207; ({ const Value t222825[] = {({ const Value t222826[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_4432, undefined, t222826, uint32_t(3)); }), TX(2629)}; invoke(t222824, NM(202), SITE(144131), t222825, uint32_t(2)); }); });
(void)({ const Value t222827 = P15_97207; ({ const Value t222828[] = {({ const Value t222829[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box8_4433, undefined, t222829, uint32_t(5)); }), TX(246)}; invoke(t222827, NM(202), SITE(144132), t222828, uint32_t(2)); }); });
(void)({ const Value t222830 = P15_97207; ({ const Value t222831[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t222830, NM(670), SITE(144133), t222831, uint32_t(4)); }); });
Value L5_97211 = TX(11331);
(void)({ const Value t222832 = P15_97207; ({ const Value t222833[] = {L5_97211, TX(246)}; invoke(t222832, NM(127), SITE(144134), t222833, uint32_t(2)); }); });
(void)({ const Value t222834 = P15_97207; ({ const Value t222835[] = {TX(47), L5_97211, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t222834, NM(287), SITE(144135), t222835, uint32_t(3)); }); });
(void)({ const Value t222836 = P15_97207; ({ const Value t222837[] = {L5_97211, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(246), Value(0.25)}), listed({Value(0.3), TX(246), Value(0.0)}), listed({Value(0.62), TX(246), Value(0.22)}), listed({Value(1.0), TX(246), Value(0.05)})})}; invoke(t222836, NM(1923), SITE(144136), t222837, uint32_t(4)); }); });
(void)({ const Value t222838 = P15_97207; ({ const Value t222839[] = {TX(1999), TX(11332), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t222838, NM(287), SITE(144137), t222839, uint32_t(3)); }); });
(void)({ const Value t222840 = P15_97207; ({ const Value t222841[] = {({ const Value t222842[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_4432, undefined, t222842, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t222840, NM(127), SITE(144138), t222841, uint32_t(2)); }); });
(void)({ const Value t222843 = P15_97207; ({ const Value t222844[] = {TX(2648), ({ const Value t222845[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_4432, undefined, t222845, uint32_t(3)); })}; invoke(t222843, NM(287), SITE(144139), t222844, uint32_t(2)); }); });
for (Walk t222846(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t222846.next();) { Value y_97212 = t222846.now();
(void)({ const Value t222847 = P15_97207; ({ const Value t222848[] = {glue({TX(11333), y_97212, TX(11334), y_97212}), Value(0.35), TX(2656), Value(0.6)}; invoke(t222847, NM(579), SITE(144140), t222848, uint32_t(4)); }); });
}
(void)({ const Value t222849 = P15_97207; ({ const Value t222850[] = {TX(11335), Value(0.3), TX(246), Value(0.5)}; invoke(t222849, NM(579), SITE(144141), t222850, uint32_t(4)); }); });
(void)({ const Value t222851 = P15_97207; ({ const Value t222852[] = {L5_97211, Value(0.5), TX(2629), Value(0.8)}; invoke(t222851, NM(579), SITE(144142), t222852, uint32_t(4)); }); });
(void)({ const Value t222853 = P15_97207; ({ const Value t222854[] = {TX(11336), Value(0.5), TX(2629), Value(0.8)}; invoke(t222853, NM(579), SITE(144143), t222854, uint32_t(4)); }); });
(void)({ const Value t222855 = P15_97207; ({ const Value t222856[] = {TX(11337), Value(0.5), TX(2629), Value(0.7)}; invoke(t222855, NM(204), SITE(144144), t222856, uint32_t(4)); }); });
(void)({ const Value t222857 = P15_97207; ({ const Value t222858[] = {TX(11338), Value(0.45), TX(2629), Value(0.4)}; invoke(t222857, NM(204), SITE(144145), t222858, uint32_t(4)); }); });
(void)({ const Value t222859 = P15_97207; ({ const Value t222860[] = {TX(11339), TX(246)}; invoke(t222859, NM(202), SITE(144146), t222860, uint32_t(2)); }); });
(void)({ const Value t222861 = P15_97207; ({ const Value t222862[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t222861, NM(932), SITE(144147), t222862, uint32_t(5)); }); });
(void)({ const Value t222863 = P15_97207; ({ const Value t222864[] = {TX(11340), Value(0.5), TX(2629), Value(0.6)}; invoke(t222863, NM(579), SITE(144148), t222864, uint32_t(4)); }); });
return undefined;
}
// front 134096
Value w16506(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97652 = c[0]; 
(void)({ const Value t225744 = P15_97652; ({ const Value t225745[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t225744, NM(754), SITE(145309), t225745, uint32_t(3)); }); });
(void)({ const Value t225746 = P15_97652; ({ const Value t225747[] = {TX(11973), TX(246)}; invoke(t225746, NM(202), SITE(145310), t225747, uint32_t(2)); }); });
Value O2_97653 = ({ const Value t225748[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull5_4462, undefined, t225748, uint32_t(1)); });
(void)({ const Value t225749[] = {P15_97652, O2_97653, Value(85.0), Value(141.5), made(SHAPE(2278), {Value(0.34)})}; call(G.shell3_4466, undefined, t225749, uint32_t(5)); });
(void)({ const Value t225750[] = {P15_97652, ({ const Value t225751[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull5_4462, undefined, t225751, uint32_t(1)); }), ({ const Value t225752[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull5_4462, undefined, t225752, uint32_t(1)); }), Value(94.0), Value(135.0)}; call(G.pane8_4467, undefined, t225750, uint32_t(5)); });
(void)({ const Value t225753 = P15_97652; ({ const Value t225754[] = {TX(11974), Value(1.0), TX(246)}; invoke(t225753, NM(204), SITE(145311), t225754, uint32_t(3)); }); });
(void)({ const Value t225755 = P15_97652; ({ const Value t225756[] = {TX(11975), Value(1.0), TX(246)}; invoke(t225755, NM(204), SITE(145312), t225756, uint32_t(3)); }); });
(void)({ const Value t225757 = P15_97652; ({ const Value t225758[] = {({ const Value t225759[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull5_4462, undefined, t225759, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(293), Value(0.55)}), listed({Value(0.4), TX(293), Value(0.3)}), listed({Value(1.0), TX(371), Value(0.15)})})}; invoke(t225757, NM(266), SITE(145313), t225758, uint32_t(4)); }); });
(void)({ const Value t225760 = P15_97652; ({ const Value t225761[] = {TX(11976), Value(0.55), TX(2629), Value(0.8)}; invoke(t225760, NM(579), SITE(145314), t225761, uint32_t(4)); }); });
(void)({ const Value t225762 = P15_97652; ({ const Value t225763[] = {TX(11977), Value(0.5), TX(2629), Value(0.4)}; invoke(t225762, NM(579), SITE(145315), t225763, uint32_t(4)); }); });
(void)({ const Value t225764 = P15_97652; ({ const Value t225765[] = {TX(11978), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(293), Value(0.15)}), listed({Value(1.0), TX(293), Value(0.55)})})}; invoke(t225764, NM(1923), SITE(145316), t225765, uint32_t(4)); }); });
(void)({ const Value t225766 = P15_97652; ({ const Value t225767[] = {({ const Value t225768[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_4464, undefined, t225768, uint32_t(5)); }), TX(246), Value(0.55)}; invoke(t225766, NM(202), SITE(145317), t225767, uint32_t(3)); }); });
(void)({ const Value t225769 = P15_97652; ({ const Value t225770[] = {({ const Value t225771[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_4464, undefined, t225771, uint32_t(5)); }), TX(246), Value(0.55)}; invoke(t225769, NM(202), SITE(145318), t225770, uint32_t(3)); }); });
(void)({ const Value t225772 = P15_97652; ({ const Value t225773[] = {({ const Value t225774[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull5_4462, undefined, t225774, uint32_t(1)); }), TX(246)}; invoke(t225772, NM(202), SITE(145319), t225773, uint32_t(2)); }); });
{ double y_97654 = 55.8;
for (; (y_97654 < 73.6); (void)(y_97654 = (y_97654 + 2.0))) {
(void)({ const Value t225776 = P15_97652; ({ const Value t225777[] = {glue({TX(11927), Value(y_97654), TX(245), Value((((y_97654 > 57.0) && (y_97654 < 72.0)) ? 74.6 : 73.0)), TX(1), Value(y_97654)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t225776, NM(579), SITE(145320), t225777, uint32_t(4)); }); });
} }
(void)({ const Value t225778[] = {P15_97652, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_4472, undefined, t225778, uint32_t(4)); });
(void)({ const Value t225779[] = {P15_97652, Value(62.0), Value(63.0), Value(8.3), TX(216)}; call(G.glassRound_4472, undefined, t225779, uint32_t(5)); });
(void)({ const Value t225780 = P15_97652; ({ const Value t225781[] = {({ const Value t225782[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_4464, undefined, t225782, uint32_t(5)); }), TX(378)}; invoke(t225780, NM(127), SITE(145321), t225781, uint32_t(2)); }); });
(void)({ const Value t225783 = P15_97652; ({ const Value t225784[] = {({ const Value t225785[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_4464, undefined, t225785, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(2655), Value(0.8)}), listed({Value(0.5), TX(378), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.5)})})}; invoke(t225783, NM(1923), SITE(145322), t225784, uint32_t(4)); }); });
(void)({ const Value t225786 = P15_97652; ({ const Value t225787[] = {({ const Value t225788[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_4464, undefined, t225788, uint32_t(5)); }), TX(246)}; invoke(t225786, NM(127), SITE(145323), t225787, uint32_t(2)); }); });
for (Walk t225789(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t225789.next();) { Value x_97655 = t225789.now();
(void)({ const Value t225790 = P15_97652; ({ const Value t225791[] = {glue({TX(264), x_97655, TX(11979), x_97655, TX(11980)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t225790, NM(579), SITE(145324), t225791, uint32_t(4)); }); });
}
(void)({ const Value t225792 = P15_97652; ({ const Value t225793[] = {({ const Value t225794[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull5_4462, undefined, t225794, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t225792, NM(266), SITE(145325), t225793, uint32_t(4)); }); });
(void)({ const Value t225795 = P15_97652; ({ const Value t225796[] = {TX(11981), Value(0.5), TX(246), Value(0.8)}; invoke(t225795, NM(579), SITE(145326), t225796, uint32_t(4)); }); });
(void)({ const Value t225797 = P15_97652; ({ const Value t225798[] = {({ const Value t225799[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull5_4462, undefined, t225799, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1913), Value(0.0)}), listed({Value(1.0), TX(1913), Value(0.7)})})}; invoke(t225797, NM(266), SITE(145327), t225798, uint32_t(4)); }); });
(void)({ const Value t225800 = P15_97652; ({ const Value t225801[] = {TX(11982), TX(246)}; invoke(t225800, NM(127), SITE(145328), t225801, uint32_t(2)); }); });
(void)({ const Value t225802 = P15_97652; ({ const Value t225803[] = {TX(1999), TX(11983)}; invoke(t225802, NM(287), SITE(145329), t225803, uint32_t(2)); }); });
for (Walk t225804(listed({Value(36.8), Value(38.5), Value(40.2)})); t225804.next();) { Value y_97656 = t225804.now();
(void)({ const Value t225805 = P15_97652; ({ const Value t225806[] = {glue({TX(11984), y_97656, TX(10331), y_97656}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t225805, NM(579), SITE(145330), t225806, uint32_t(4)); }); });
}
(void)({ const Value t225807 = P15_97652; ({ const Value t225808[] = {({ const Value t225809[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_4464, undefined, t225809, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t225807, NM(127), SITE(145331), t225808, uint32_t(2)); }); });
{ double x_97657 = 41.0;
for (; (x_97657 < 54.0); (void)(x_97657 = (x_97657 + 1.8))) {
(void)({ const Value t225811 = P15_97652; ({ const Value t225812[] = {glue({TX(264), Value(x_97657), TX(11985), Value(x_97657), TX(11986)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t225811, NM(579), SITE(145332), t225812, uint32_t(4)); }); });
} }
(void)({ const Value t225813 = P15_97652; ({ const Value t225814[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t225813, NM(670), SITE(145333), t225814, uint32_t(4)); }); });
(void)({ const Value t225815 = P15_97652; ({ const Value t225816[] = {({ const Value t225817[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull5_4462, undefined, t225817, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t225815, NM(266), SITE(145334), t225816, uint32_t(4)); }); });
(void)({ const Value t225818 = P15_97652; ({ const Value t225819[] = {({ const Value t225820[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_4464, undefined, t225820, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t225818, NM(127), SITE(145335), t225819, uint32_t(3)); }); });
(void)({ const Value t225821 = P15_97652; ({ const Value t225822[] = {({ const Value t225823[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_4464, undefined, t225823, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t225821, NM(202), SITE(145336), t225822, uint32_t(3)); }); });
for (Walk t225824(listed({Value(24.4), Value(26.0)})); t225824.next();) { Value y_97658 = t225824.now();
(void)({ const Value t225825 = P15_97652; ({ const Value t225826[] = {glue({TX(11987), y_97658, TX(11988), y_97658}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t225825, NM(204), SITE(145337), t225826, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 134473
Value w16516(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97703 = c[0]; 
Value mid5_97704 = TX(12106); Value wl_97705 = TX(12107); Value wr_97706 = TX(12108);
(void)({ const Value t226447 = P15_97703; ({ const Value t226448[] = {mid5_97704, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.7), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t226447, NM(266), SITE(145573), t226448, uint32_t(4)); }); });
(void)({ const Value t226449 = P15_97703; ({ const Value t226450[] = {TX(12109), Value(0.4), TX(2629), Value(0.4)}; invoke(t226449, NM(204), SITE(145574), t226450, uint32_t(4)); }); });
for (Walk t226451(listed({wl_97705, wr_97706})); t226451.next();) { Value d_97707 = t226451.now();
{
(void)({ const Value t226452 = P15_97703; ({ const Value t226453[] = {d_97707, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1913)}), listed({Value(0.55), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t226452, NM(266), SITE(145575), t226453, uint32_t(4)); }); });
(void)({ const Value t226454 = P15_97703; ({ const Value t226455[] = {d_97707, Value(0.4), TX(2629), Value(0.5)}; invoke(t226454, NM(204), SITE(145576), t226455, uint32_t(4)); }); });
}
}
(void)({ const Value t226456 = P15_97703; ({ const Value t226457[] = {TX(12110), Value(0.7), TX(2655), Value(0.9)}; invoke(t226456, NM(204), SITE(145577), t226457, uint32_t(4)); }); });
(void)({ const Value t226458 = P15_97703; ({ const Value t226459[] = {TX(12111), Value(0.7), TX(2655), Value(0.9)}; invoke(t226458, NM(204), SITE(145578), t226459, uint32_t(4)); }); });
(void)({ const Value t226460 = P15_97703; ({ const Value t226461[] = {({ const Value t226462[] = {Value(12.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_4465, undefined, t226462, uint32_t(4)); }), TX(378)}; invoke(t226460, NM(202), SITE(145579), t226461, uint32_t(2)); }); });
(void)({ const Value t226463 = P15_97703; ({ const Value t226464[] = {({ const Value t226465[] = {Value(62.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_4465, undefined, t226465, uint32_t(4)); }), TX(378)}; invoke(t226463, NM(202), SITE(145580), t226464, uint32_t(2)); }); });
return undefined;
}
// p 136311
Value f16592(Value r_98209, double t_98210, double c2_98205, double s2_98206) { 
return glue({({ const Value t229582 = Value(((num(r_98209) * c2_98205) - (t_98210 * s2_98206))); ({ const Value t229583[] = {Value(2.0)}; invoke(t229582, NM(195), SITE(146801), t229583, uint32_t(1)); }); }), TX(1), ({ const Value t229584 = Value(((num(r_98209) * s2_98206) + (t_98210 * c2_98205))); ({ const Value t229585[] = {Value(2.0)}; invoke(t229584, NM(195), SITE(146802), t229585, uint32_t(1)); }); })});
}
// draw 139394
Value w16732(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99128 = c[0]; Value L5_99129 = c[1]; Value X_99130 = c[2]; 
Value q2_99131 = ({ const Value t235273[] = {Value((num(L5_99129) * 0.5))}; call(X_99130, undefined, t235273, uint32_t(1)); }); double y_99132 = (num(L5_99129) * 0.34);
for (Walk t235274(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t235274.next();) { Value e_99133 = t235274.now();
(void)({ const Value t235275[] = {P15_99128, Value((num(e_99133) * 24.0)), Value(y_99132), Value((y_99132 + (num(L5_99129) * 0.3))), Value(10.4), Value(8.0), Value(false)}; call(G.slits_4558, undefined, t235275, uint32_t(7)); });
}
(void)({ const Value t235276[] = {P15_99128, Value((num(q2_99131) * 0.86)), Value((num(q2_99131) * 0.84)), Value(0.0), add(L5_99129, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2282), {Value(3.0)})}; call(G.wing2_4551, undefined, t235276, uint32_t(8)); });
(void)({ const Value t235277[] = {P15_99128, glue({TX(264), ({ const Value t235278[] = {Value((num(q2_99131) * 0.74))}; call(G.N5_4549, undefined, t235278, uint32_t(1)); }), TX(6970), ({ const Value t235279[] = {Value((num(q2_99131) * 0.62))}; call(G.N5_4549, undefined, t235279, uint32_t(1)); }), TX(1), ({ const Value t235280[] = {Value((num(L5_99129) - 12.0))}; call(G.N5_4549, undefined, t235280, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_4555, undefined, t235277, uint32_t(4)); });
(void)({ const Value t235281[] = {P15_99128, Value((num(q2_99131) * 0.44)), Value((num(q2_99131) * 0.8)), Value((num(L5_99129) * 0.7)), Value((num(L5_99129) * 0.9))}; call(G.lid4_4560, undefined, t235281, uint32_t(5)); });
return undefined;
}
// draw 139444
Value w16739(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99164 = c[0]; Value L5_99165 = c[1]; Value X_99166 = c[2]; 
const Value t235335 = listOf(({ const Value t235334[] = {P15_99164, L5_99165, X_99166, made(SHAPE(2286), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap2_4553, undefined, t235334, uint32_t(4)); })); Value x_99167 = element(t235335, 0.0); Value y_99168 = element(t235335, 1.0);
(void)({ const Value t235336[] = {P15_99164, ({ const Value t235337[] = {Value((num(x_99167) * 0.44)), Value((num(L5_99165) * 0.2)), Value((num(x_99167) * 0.52)), Value((num(y_99168) - 4.0))}; call(G.two8_4562, undefined, t235337, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_4555, undefined, t235336, uint32_t(4)); });
(void)({ const Value t235338[] = {P15_99164, ({ const Value t235339[] = {Value((num(x_99167) * 0.47)), Value((num(L5_99165) * 0.2)), Value((num(x_99167) * 0.55)), Value((num(y_99168) - 4.0))}; call(G.two8_4562, undefined, t235339, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim13_4552, undefined, t235338, uint32_t(4)); });
Value q2_99169 = listed({Value((num(x_99167) * 0.22)), Value((num(L5_99165) * 0.16)), Value((num(x_99167) * 0.6)), Value((num(L5_99165) * 0.34))});
(void)({ const Value t235340[] = {P15_99164, Value((num(x_99167) * 0.6)), Value((num(x_99167) * 0.6)), Value((num(L5_99165) * 0.16)), Value((num(L5_99165) * 0.34)), Value((-2.2)), Value(3.0), made(SHAPE(2294), {Value(4.0), Value(4.0)})}; call(G.swell_4550, undefined, t235340, uint32_t(8)); });
(void)({ const Value t235341[] = {P15_99164, Value((num(x_99167) * 0.22)), Value((num(x_99167) * 0.22)), Value((num(L5_99165) * 0.16)), Value((num(L5_99165) * 0.34)), Value(2.2), Value(3.0), made(SHAPE(2294), {Value(4.0), Value(4.0)})}; call(G.swell_4550, undefined, t235341, uint32_t(8)); });
(void)({ const Value t235342[] = {P15_99164, Value((num(x_99167) * 0.48)), Value((num(x_99167) * 0.56)), Value((num(L5_99165) * 0.2)), Value((num(y_99168) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(2301), {Value(30.0)})}; call(G.swell_4550, undefined, t235342, uint32_t(8)); });
if (!truthy(get(get(P15_99164, NM(143), SITE(148800)), NM(409), SITE(148801)))) {
(void)({ const Value t235343 = P15_99164; ({ const Value t235344[] = {({ Arr* t235345 = array(2); spread(t235345, q2_99169); t235345->push(Value(3.0)); const Value t235345r = call(G.box9_4559, undefined, t235345->a, uint32_t(t235345->n)); keep(t235345); t235345r; }), TX(246), Value(0.3)}; invoke(t235343, NM(127), SITE(148802), t235344, uint32_t(3)); }); });
}
(void)({ const Value t235346 = P15_99164; ({ const Value t235347[] = {({ Arr* t235348 = array(2); spread(t235348, q2_99169); t235348->push(Value(3.0)); const Value t235348r = call(G.box9_4559, undefined, t235348->a, uint32_t(t235348->n)); keep(t235348); t235348r; }), Value(0.5), TX(246), Value(0.7)}; invoke(t235346, NM(579), SITE(148803), t235347, uint32_t(4)); }); });
(void)({ const Value t235349[] = {P15_99164, Value((num(x_99167) * 0.41)), Value((num(L5_99165) * 0.2)), Value((num(L5_99165) * 0.3)), Value((num(x_99167) * 0.13)), Value(4.0)}; call(G.slits_4558, undefined, t235349, uint32_t(6)); });
return undefined;
}
// function 139724
Value w16787(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_99376 = c.fn->held_()[0];  Value q2_99379 = c[0]; 
return Value(less(({ const Value t235809[] = {q2_99379, n3_99376}; call(G.dot3_4573, undefined, t235809, uint32_t(2)); }), Value(0.98), 0));
}
// wears 139956
Value w16834(const Call& c) { Globals& G = *now_; (void)c;     Value o_99581 = c[0]; 
return ((equal(get(o_99581, NM(164), SITE(149026)), TX(1518)) && ({ Value t236077 = get(o_99581, NM(50), SITE(149027)); !equal(t236077, ({ 0.0; undefined; })); })) ? ({ const Value t236076[] = {o_99581}; call(G.clad_1091, undefined, t236076, uint32_t(1)); }) : ({ 0.0; undefined; }));
}
// under 140841
Value w16941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99997 = c[0]; Value st6_99998 = c[1]; 
Value h4_99999 = ({ const Value t237188 = ({ const Value t237186 = get(t_99997, NM(77), SITE(150134)); ({ const Value t237187[] = {Value(function(w16942, "", 1, {}, 2))}; invoke(t237186, NM(381), SITE(150135), t237187, uint32_t(1)); }); }); truthy(t237188) ? t237188 : element(get(t_99997, NM(77), SITE(150136)), 0.0); }); Value key7_100000 = ({ Value t237189 = add(Value(Jround(num(get(t_99997, NM(78), SITE(150137))))), TX(348)); add(t237189, Value(Jround((Jmod(num(get(st6_99998, NM(153), SITE(150138))), 24.0) * 12.0)))); });
if (equal(key7_100000, get(self, NM(214), SITE(150139)))) {
return get(self, NM(1379), SITE(150140));
}
(void)({ const Value t237190 = key7_100000; set(self, NM(214), t237190, SITE(150141)); t237190; });
Value A3_100001 = get(self, NM(1497), SITE(150142));
Box* L5_100002 = box(null);
(void)({ Value t237193 = get(A3_100001, NM(3512), SITE(150143)); Value t237194 = made(SHAPE(2146), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t237195 = get(self, NM(4), SITE(150144)); f2246(t237193, t237194, t237195, made(SHAPE(2333), {get(st6_99998, NM(153), SITE(150145)), ({ const Value t237191 = get(st6_99998, NM(154), SITE(150146)); truthy(t237191) ? t237191 : Value(0.0); }), Value(0.0), Value((num(({ Value t237192 = get(h4_99999, NM(126), SITE(150147)); add(t237192, get(h4_99999, NM(127), SITE(150148))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w16943, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L5_100002), 0)}, 2))})); });
Value z_100003 = ({ const Value t237196 = L5_100002->v; ({ const Value t237197[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t237196, NM(297), SITE(150149), t237197, uint32_t(1)); }); }); Value m3_100004 = ({ const Value t237198[] = {Value(16.0)}; construct(global(NM(549), SITE(150150)), t237198, uint32_t(1)); });
(void)({ const Value t237199 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t237200[] = {Value(function(w16944, "", 2, {Value(reinterpret_cast<uint64_t>(L5_100002), 0), z_100003, m3_100004}, 2))}; invoke(t237199, NM(21), SITE(150151), t237200, uint32_t(1)); }); });
{ double k_100011 = 0.0;
for (; (k_100011 < 3.0); (k_100011 = (k_100011 + 1.0))) {
(void)({ double t237203 = (12.0 + k_100011); ({ const double t237202 = (num(element(z_100003, k_100011)) / 255.0); put(m3_100004, Value(t237203), Value(t237202)); t237202; }); });
} }
(void)({ const double t237204 = 1.0; put(m3_100004, Value(15.0), Value(t237204)); t237204; });
return ({ const Value t237205 = m3_100004; set(self, NM(1379), t237205, SITE(150152)); t237205; });
}
// on13 141390
Value w16992(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value s2_100367 = c.fn->held_()[0]; const Value st6_100366 = c.fn->held_()[1]; const Value len3_100372 = c.fn->held_()[2]; const Value v_100370 = c.fn->held_()[3];  Value x_100374 = c[0]; Value o_100375 = c[1]; 
double e_100376 = (num(x_100374) - num(s2_100367)); double g_100377 = (less(get(st6_100366, NM(188), SITE(150847)), Value(0.0), 0) ? (-e_100376) : e_100376);
(void)({ const double t238111 = ({ double t238110 = ({ Value t238103 = ({ const Value t238095 = get(st6_100366, NM(742), SITE(150848)); truthy(t238095) ? t238095 : Value(0.0); }); (num(t238103) * ((({ Value t238101 = ({ const Value t238100[] = {Value(e_100376)}; call(G.abs11_4638, undefined, t238100, uint32_t(1)); }); less(t238101, Value((num(len3_100372) / 2.0)), 0); }) || less(({ const Value t238102 = get(st6_100366, NM(742), SITE(150853)); truthy(t238102) ? t238102 : Value(0.0); }), Value(5.0), 0)) ? 1.0 : ({ Value t238099 = ({ const Value t238096[] = {Value((num(x_100374) - num(get(get(self, NM(54), SITE(150849)), NM(78), SITE(150850))))), Value(14.1)}; call(G.lat_1465, undefined, t238096, uint32_t(2)); }); (num(t238099) / num(({ const Value t238097[] = {Value(1.0), ({ const Value t238098[] = {Value((num(s2_100367) - num(get(get(self, NM(54), SITE(150851)), NM(78), SITE(150852))))), Value(14.1)}; call(G.lat_1465, undefined, t238098, uint32_t(2)); })}; call(G.max11_4641, undefined, t238097, uint32_t(2)); }))); }))); }); (t238110 + ((({ Value t238108 = ({ const Value t238107[] = {Value(e_100376)}; call(G.abs11_4638, undefined, t238107, uint32_t(1)); }); less(t238108, Value((num(len3_100372) / 2.0)), 0); }) || less(({ const Value t238109 = get(st6_100366, NM(742), SITE(150858)); truthy(t238109) ? t238109 : Value(0.0); }), Value(5.0), 3)) ? 0.0 : ({ Value t238106 = ({ const Value t238104[] = {Value((num(x_100374) - num(get(get(self, NM(54), SITE(150854)), NM(78), SITE(150855))))), Value(14.1)}; call(G.lat_1465, undefined, t238104, uint32_t(2)); }); (num(t238106) - num(({ const Value t238105[] = {Value((num(s2_100367) - num(get(get(self, NM(54), SITE(150856)), NM(78), SITE(150857))))), Value(14.1)}; call(G.lat_1465, undefined, t238105, uint32_t(2)); }))); }))); }); set(self, NM(558), Value(t238111), SITE(150859)); t238111; });
return Value((((g_100377 > (((-num(len3_100372)) / 2.0) - 0.4)) && (g_100377 < ({ double t238112 = ((num(len3_100372) / 2.0) + 1.2); (t238112 + (num(v_100370) * 2.5)); }))) && less(({ const Value t238113[] = {Value((num(o_100375) - num(get(self, NM(558), SITE(150860)))))}; call(G.abs11_4638, undefined, t238113, uint32_t(1)); }), Value(1.4), 0)));
}
// function 146351
Value w17400(const Call& c) { Globals& G = *now_; (void)c;     Value v_102497 = c[0]; 
return ({ const Value t244825[] = {Value(Jround(num(v_102497))), Value(0.0), Value(255.0)}; call(G.clamp16_4815, undefined, t244825, uint32_t(3)); });
}
// lid 149140
Value w17583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103612 = c[0]; Value ox_103613 = c[1]; Value y_103614 = c[2]; Value k_103615 = c[3]; 
Value q2_103616 = get(self, NM(1028), SITE(158630)); bool back6_103617 = ({ Value t248119 = get(get(self, NM(160), SITE(158631)), NM(2093), SITE(158632)); less(t248119, Value((num(get(self, NM(737), SITE(158633))) * 0.45)), 0); }); Value L5_103618 = (back6_103617 ? get(q2_103616, NM(718), SITE(158634)) : get(q2_103616, NM(1359), SITE(158635)));
if ((!truthy(L5_103618) || less(lengthOf(L5_103618, SITE(158636)), Value(3.0), 0))) {
return undefined;
}
Value nose2_103619 = (back6_103617 ? get(q2_103616, NM(703), SITE(158637)) : get(q2_103616, NM(752), SITE(158638))); Value P15_103620 = (truthy(nose2_103619) ? ({ const Value t248121 = ({ Arr* t248120 = array(1); spread(t248120, L5_103618); Value{t248120}; }); invoke(t248121, NM(222), SITE(158639), nullptr, uint32_t(0)); }) : L5_103618); double dir_103621 = Jsign(({ Value t248124 = element(({ const Value t248122 = P15_103620; ({ const Value t248123[] = {Value((-1.0))}; invoke(t248122, NM(54), SITE(158640), t248123, uint32_t(1)); }); }), 0.0); (num(t248124) - num(element(element(P15_103620, 0.0), 0.0))); })); double a2_103622 = (({ double t248126 = ({ double t248125 = (-num(get(self, NM(1359), SITE(158641)))); (t248125 * (truthy(nose2_103619) ? 42.0 : 47.0)); }); (t248126 * G.D6_4844); }) * dir_103621); double C1_103623 = std::cos(a2_103622); double S110_103624 = std::sin(a2_103622); Value hx7_103625 = add(ox_103613, Value((num(element(element(P15_103620, 0.0), 0.0)) * num(k_103615)))); double hy2_103626 = (num(y_103614) - (num(element(element(P15_103620, 0.0), 1.0)) * num(k_103615))); Value n3_103628 = lengthOf(P15_103620, SITE(158642));
(void)({ const Value t248127 = x_103612; invoke(t248127, NM(35), SITE(158643), nullptr, uint32_t(0)); });
(void)({ const Value t248129 = ({ const Value t248128 = TX(91); set(x_103612, NM(178), t248128, SITE(158644)); t248128; }); set(x_103612, NM(177), t248129, SITE(158645)); t248129; });
{
Value f3_103635 = element(P15_103620, Jround(((num(n3_103628) - 1.0) * 0.72))); Value b_103636 = listed({add(ox_103613, Value((num(({ const Value t248130[] = {element(element(P15_103620, 0.0), 0.0), element(({ const Value t248131 = P15_103620; ({ const Value t248132[] = {Value((-1.0))}; invoke(t248131, NM(54), SITE(158646), t248132, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix13_4849, undefined, t248130, uint32_t(3)); })) * num(k_103615)))), Value((num(y_103614) - ((num(element(f3_103635, 1.0)) - 0.06) * num(k_103615))))}); Value t_103637 = f17584(f3_103635, 0.05, P15_103620, k_103615, hx7_103625, C1_103623, S110_103624, hy2_103626);
(void)({ const Value t248133 = TX(4285); set(x_103612, NM(179), t248133, SITE(158647)); t248133; });
(void)({ const double t248134 = Jmax(1.0, (0.022 * num(k_103615))); set(x_103612, NM(183), Value(t248134), SITE(158648)); t248134; });
(void)({ const Value t248135 = x_103612; invoke(t248135, NM(180), SITE(158649), nullptr, uint32_t(0)); });
(void)({ const Value t248136 = x_103612; ({ Arr* t248137 = array(1); spread(t248137, b_103636); const Value t248137r = invoke(t248136, NM(187), SITE(158650), t248137->a, uint32_t(t248137->n)); keep(t248137); t248137r; }); });
(void)({ const Value t248138 = x_103612; ({ Arr* t248139 = array(1); spread(t248139, t_103637); const Value t248139r = invoke(t248138, NM(186), SITE(158651), t248139->a, uint32_t(t248139->n)); keep(t248139); t248139r; }); });
(void)({ const Value t248140 = x_103612; invoke(t248140, NM(184), SITE(158652), nullptr, uint32_t(0)); });
}
(void)({ const Value t248141 = x_103612; invoke(t248141, NM(180), SITE(158653), nullptr, uint32_t(0)); });
(void)({ const Value t248142 = P15_103620; ({ const Value t248143[] = {Value(function(w17586, "", 2, {x_103612, P15_103620, k_103615, hx7_103625, Value(C1_103623), Value(S110_103624), Value(hy2_103626)}, 2))}; invoke(t248142, NM(21), SITE(158654), t248143, uint32_t(1)); }); });
{ Value i_103640 = n3_103628;
for (; truthy(({ const double t248145 = num(i_103640); i_103640 = Value((t248145 - 1.0)); t248145; })); ) {
(void)({ const Value t248146 = x_103612; ({ Arr* t248147 = array(1); spread(t248147, ({ Value t248148 = element(P15_103620, i_103640); f17584(t248148, f17585(i_103640, n3_103628), P15_103620, k_103615, hx7_103625, C1_103623, S110_103624, hy2_103626); })); const Value t248147r = invoke(t248146, NM(186), SITE(158655), t248147->a, uint32_t(t248147->n)); keep(t248147); t248147r; }); });
} }
(void)({ const Value t248149 = x_103612; invoke(t248149, NM(185), SITE(158656), nullptr, uint32_t(0)); });
(void)({ const Value t248151 = ({ const Value t248150 = get(self, NM(1185), SITE(158657)); truthy(t248150) ? t248150 : G.FILL2_4846; }); set(x_103612, NM(27), t248151, SITE(158658)); t248151; });
(void)({ const Value t248152 = x_103612; invoke(t248152, NM(182), SITE(158659), nullptr, uint32_t(0)); });
(void)({ const Value t248153 = TX(14102); set(x_103612, NM(27), t248153, SITE(158660)); t248153; });
(void)({ const Value t248154 = x_103612; invoke(t248154, NM(182), SITE(158661), nullptr, uint32_t(0)); });
(void)({ const Value t248156 = ({ const Value t248155 = self; invoke(t248155, NM(525), SITE(158662), nullptr, uint32_t(0)); }); set(x_103612, NM(179), t248156, SITE(158663)); t248156; });
(void)({ const double t248157 = 1.1; set(x_103612, NM(183), Value(t248157), SITE(158664)); t248157; });
(void)({ const Value t248158 = x_103612; invoke(t248158, NM(184), SITE(158665), nullptr, uint32_t(0)); });
(void)({ const Value t248159 = TX(1759); set(x_103612, NM(179), t248159, SITE(158666)); t248159; });
(void)({ const double t248160 = 0.8; set(x_103612, NM(183), Value(t248160), SITE(158667)); t248160; });
(void)({ const Value t248161 = x_103612; invoke(t248161, NM(180), SITE(158668), nullptr, uint32_t(0)); });
(void)({ const Value t248164 = ({ const Value t248162 = P15_103620; ({ const Value t248163[] = {Value(1.0), Value((-1.0))}; invoke(t248162, NM(232), SITE(158669), t248163, uint32_t(2)); }); }); ({ const Value t248165[] = {Value(function(w17587, "", 1, {x_103612, P15_103620, k_103615, hx7_103625, Value(C1_103623), Value(S110_103624), Value(hy2_103626)}, 2))}; invoke(t248164, NM(21), SITE(158670), t248165, uint32_t(1)); }); });
(void)({ const Value t248166 = x_103612; invoke(t248166, NM(184), SITE(158671), nullptr, uint32_t(0)); });
(void)({ const Value t248167 = TX(2597); set(x_103612, NM(179), t248167, SITE(158672)); t248167; });
(void)({ const double t248168 = Jmax(1.5, (0.035 * num(k_103615))); set(x_103612, NM(183), Value(t248168), SITE(158673)); t248168; });
(void)({ const Value t248169 = x_103612; invoke(t248169, NM(180), SITE(158674), nullptr, uint32_t(0)); });
(void)({ const Value t248170 = P15_103620; ({ const Value t248171[] = {Value(function(w17588, "", 2, {n3_103628, x_103612, ox_103613, k_103615, y_103614}, 2))}; invoke(t248170, NM(21), SITE(158675), t248171, uint32_t(1)); }); });
(void)({ const Value t248172 = x_103612; invoke(t248172, NM(184), SITE(158676), nullptr, uint32_t(0)); });
(void)({ const Value t248173 = x_103612; invoke(t248173, NM(40), SITE(158677), nullptr, uint32_t(0)); });
return undefined;
}
// X 151061
double f17736(Value m3_104649, double P15_104642, Value FIN_104637, Value end2_104636, double W9_104643) { Globals& G = *now_; 
return (P15_104642 + ((less(m3_104649, FIN_104637, 2) ? (num(({ const Value t251214[] = {Value((num(m3_104649) / num(FIN_104637)))}; call(G.clamp22_4944, undefined, t251214, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t251215[] = {Value(({ double t251216 = (num(m3_104649) - num(FIN_104637)); (t251216 / (num(end2_104636) - num(FIN_104637))); }))}; call(G.clamp22_4944, undefined, t251215, uint32_t(1)); })) * 0.2))) * W9_104643));
}
// function 151502
Value w17793(const Call& c) { (void)c;     Value c2_104771 = c[0]; 
return glue({TX(14176), ({ const Value t251523 = c2_104771; ({ const Value t251524[] = {Value(0.0)}; invoke(t251523, NM(172), SITE(161873), t251524, uint32_t(1)); }); }), TX(337)});
}
// fixed 152146
Value w17876(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_104982 = c[0]; 
return ({ const Value t252167 = ({ const Value t252164 = get(self, NM(538), SITE(162544)); !truthy(t252164) ? t252164 : Value(!truthy(get(get(self, NM(1356), SITE(162545)), NM(3829), SITE(162546)))); }); !truthy(t252167) ? t252167 : ({ const Value t252165 = listed({TX(2544), TX(5008), TX(3618)}); ({ const Value t252166[] = {k_104982}; invoke(t252165, NM(306), SITE(162547), t252166, uint32_t(1)); }); }); });
}
// greet 152668
Value w17919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_105116 = get(self, NM(3880), SITE(163205));
if (!truthy(get(self, NM(3879), SITE(163206)))) {
return undefined;
}
(void)({ const bool t252735 = false; set(self, NM(3879), Value(t252735), SITE(163207)); t252735; });
(void)({ const Value t252736 = self; ({ const Value t252737[] = {Value((0.1 + (0.2 * num(L5_105116))))}; invoke(t252736, NM(3595), SITE(163208), t252737, uint32_t(1)); }); });
if (truthy(get(self, NM(3885), SITE(163209)))) {
(void)({ const Value t252738 = self; ({ const Value t252739[] = {Value(0.45), Value(0.0), listed({TX(1083), TX(1332), TX(1303)}), made(SHAPE(2485), {Value(0.2), Value(1.2)})}; invoke(t252738, NM(3882), SITE(163210), t252739, uint32_t(4)); }); });
} else {
if (less(L5_105116, Value(0.85), 1)) {
{
(void)({ const Value t252740 = self; ({ const Value t252741[] = {Value(0.6), Value(0.0), listed({TX(1140), TX(1332), TX(1576)}), made(SHAPE(2485), {Value(0.35), Value(1.0)})}; invoke(t252740, NM(3882), SITE(163211), t252741, uint32_t(4)); }); });
(void)({ const Value t252742 = self; ({ const Value t252743[] = {Value(0.5), Value(0.0), TX(14416), made(SHAPE(2482), {Value(2.5)})}; invoke(t252742, NM(3882), SITE(163212), t252743, uint32_t(4)); }); });
}
} else {
if (less(L5_105116, Value(0.5), 1)) {
(void)({ const Value t252744 = self; ({ const Value t252745[] = {Value(0.25), Value(0.0), listed({TX(1332), TX(1576), TX(14416)}), made(SHAPE(2485), {Value(0.1), Value(1.2)})}; invoke(t252744, NM(3882), SITE(163213), t252745, uint32_t(4)); }); });
}
}
}
return undefined;
}
// alarm 152756
Value w17922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_105136 = get(self, NM(586), SITE(163297));
if (truthy(({ const Value t252849 = get(n3_105136, NM(2001), SITE(163298)); !truthy(t252849) ? t252849 : Value(({ double t252848 = ({ Value t252847 = get(self, NM(153), SITE(163299)); (num(t252847) - num(get(n3_105136, NM(1031), SITE(163300)))); }); (t252848 < (G.CALM5_5042 + 1.0)); })); }))) {
{
(void)({ const bool t252850 = false; set(n3_105136, NM(2001), Value(t252850), SITE(163301)); t252850; });
(void)({ const Value t252851 = get(self, NM(153), SITE(163302)); set(n3_105136, NM(3897), t252851, SITE(163303)); t252851; });
(void)({ const Value t252852 = Value(array()); set(self, NM(483), t252852, SITE(163304)); t252852; });
}
}
if (truthy(get(n3_105136, NM(2001), SITE(163305)))) {
{
(void)({ const Value t252853 = self; ({ const Value t252854[] = {Value(3.0), listed({TX(1344), TX(14414)}), made(SHAPE(2481), {Value(0.5), Value(true)})}; invoke(t252853, NM(2960), SITE(163306), t252854, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_105136, NM(3897), SITE(163307)))) {
(void)({ const double t252856 = ({ Value t252855 = get(n3_105136, NM(3897), SITE(163308)); Jmax(num(t252855), num(add(get(self, NM(153), SITE(163309)), Value(2.4)))); }); set(n3_105136, NM(3897), Value(t252856), SITE(163310)); t252856; });
}
(void)({ const Value t252857 = self; ({ const Value t252858[] = {Value(3.0), Value(0.4)}; invoke(t252857, NM(2298), SITE(163311), t252858, uint32_t(2)); }); });
(void)({ const double t252859 = Jmax(num(get(self, NM(2329), SITE(163312))), 0.9); set(self, NM(2329), Value(t252859), SITE(163313)); t252859; });
(void)({ const double t252861 = Jmax(num(({ const Value t252860 = get(self, NM(1554), SITE(163314)); truthy(t252860) ? t252860 : Value(0.0); })), 9.0); set(self, NM(1554), Value(t252861), SITE(163315)); t252861; });
(void)({ const Value t252862 = self; ({ const Value t252863[] = {Value(3.0), listed({TX(1344), TX(14414), TX(1344)}), made(SHAPE(2481), {Value(0.8), Value(true)})}; invoke(t252862, NM(2960), SITE(163316), t252863, uint32_t(3)); }); });
(void)({ const Value t252864 = self; invoke(t252864, NM(3887), SITE(163317), nullptr, uint32_t(0)); });
return undefined;
}
// function 152797
Value w17927(const Call& c) { (void)c;     Value p_105141 = c[0]; 
return Value(less(get(p_105141, NM(3895), SITE(163368)), Value(1.0), 1));
}
// function 153493
Value w18056(const Call& c) { Globals& G = *now_; (void)c;     Value e_105466 = c[0]; 
return Value((({ Value t254376 = ({ const Value t254373[] = {e_105466, TX(2050), TX(2049), TX(1159)}; call(G.at15_5054, undefined, t254373, uint32_t(4)); }); (num(t254376) * num(({ const Value t254374 = e_105466; ({ const Value t254375[] = {Value(0.0), Value(5.0)}; invoke(t254374, NM(405), SITE(164623), t254375, uint32_t(2)); }); }))); }) * 0.8));
}
// function 153856
Value w18343(const Call& c) { (void)c;     Value e_105761 = c[0]; 
return Value((({ Value t256222 = ({ const Value t256218 = e_105761; ({ const Value t256219[] = {TX(237), TX(14451), TX(61)}; invoke(t256218, NM(54), SITE(165537), t256219, uint32_t(3)); }); }); (num(t256222) * num(({ const Value t256220 = e_105761; ({ const Value t256221[] = {Value(0.0), Value(5.0)}; invoke(t256220, NM(405), SITE(165538), t256221, uint32_t(2)); }); }))); }) * 0.7));
}
// start 155073
Value w18519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106336 = c[0]; 
bool own9_106337 = equal(get(p_106336, NM(2291), SITE(167598)), TX(242));

if (((!own9_106337 && less(get(p_106336, NM(3895), SITE(167599)), Value(2.0), 0)) && ({ Value t258524 = lengthOf(({ const Value t258522 = get(self, NM(1470), SITE(167600)); ({ const Value t258523[] = {Value(function(w18521, "", 1, {p_106336}, 2))}; invoke(t258522, NM(53), SITE(167601), t258523, uint32_t(1)); }); }), SITE(167602)); less(t258524, Value((truthy(f18520(p_106336)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_106339 = made(SHAPE(2552), {get(p_106336, NM(164), SITE(167603)), p_106336, get(self, NM(153), SITE(167604)), ({ Value t258527 = get(self, NM(153), SITE(167605)); add(t258527, Value(({ Value t258526 = get(({ Value t258525 = get(self, NM(3863), SITE(167606)); element(t258525, get(p_106336, NM(164), SITE(167607))); }), NM(78), SITE(167608)); (num(t258526) / num(get(p_106336, NM(1696), SITE(167609)))); }))); })});
(void)({ const Value t258528 = get(self, NM(1470), SITE(167610)); ({ const Value t258529[] = {v_106339}; invoke(t258528, NM(2), SITE(167611), t258529, uint32_t(1)); }); });
(void)({ Value t258531; t258531 = ({ const Value t258532 = self; const Value t258533 = get(t258532, NM(2091), SITE(167612)); if (t258533.none()) goto L258530; ({ const Value t258534[] = {made(SHAPE(2553), {get(self, NM(153), SITE(167613)), get(p_106336, NM(164), SITE(167614)), get(p_106336, NM(1076), SITE(167615)), get(p_106336, NM(2291), SITE(167616)), get(p_106336, NM(363), SITE(167617)), get(self, NM(1959), SITE(167618)), get(self, NM(218), SITE(167619)), Value(!!truthy(get(p_106336, NM(54), SITE(167620))))})}; call(t258533, t258532, t258534, uint32_t(1)); }); }); L258530: t258531; });
(void)({ const Value t258535 = self; ({ const Value t258536[] = {v_106339}; invoke(t258535, NM(2308), SITE(167621), t258536, uint32_t(1)); }); });
return v_106339;
}
// step 155759
Value w18589(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_106640 = c[0]; 
if (!equal(on13_106640, Value(!!truthy(get(self, NM(132), SITE(168589)))))) {
{
(void)({ const Value t259531 = on13_106640; set(self, NM(132), t259531, SITE(168590)); t259531; });
(void)({ const Value t259532 = self; ({ const Value t259533[] = {Value((truthy(on13_106640) ? 0.5 : 0.12))}; invoke(t259532, NM(391), SITE(168591), t259533, uint32_t(1)); }); });
(void)({ const Value t259535 = ({ const Value t259534 = self; invoke(t259534, NM(2171), SITE(168592), nullptr, uint32_t(0)); }); set(self, NM(12), t259535, SITE(168593)); t259535; });
}
}
Value ok2_106641 = ({ const Value t259537 = ({ const Value t259536 = get(get(self, NM(203), SITE(168594)), NM(2164), SITE(168595)); !truthy(t259536) ? t259536 : Value(equal(get(get(get(self, NM(203), SITE(168596)), NM(2164), SITE(168597)), NM(559), SITE(168598)), TX(14437))); }); !truthy(t259537) ? t259537 : Value(less(get(self, NM(465), SITE(168599)), Value(0.0), 1)); });
if (truthy(({ const Value t259541 = get(self, NM(586), SITE(168600)); !truthy(t259541) ? t259541 : Value(((!truthy(ok2_106641) || ({ Value t259538 = get(get(self, NM(586), SITE(168601)), NM(2164), SITE(168602)); !equal(t259538, get(get(self, NM(203), SITE(168603)), NM(2164), SITE(168604))); })) || (!truthy(on13_106640) && (({ Value t259540 = ({ const Value t259539 = self; invoke(t259539, NM(2171), SITE(168605), nullptr, uint32_t(0)); }); (num(t259540) - num(get(self, NM(12), SITE(168606)))); }) > 6.0)))); }))) {
return ({ const Value t259542 = self; invoke(t259542, NM(1112), SITE(168607), nullptr, uint32_t(0)); });
}
if (((!truthy(on13_106640) || !truthy(ok2_106641)) || ({ Value t259544 = ({ const Value t259543 = self; invoke(t259543, NM(2171), SITE(168608), nullptr, uint32_t(0)); }); less(t259544, get(self, NM(1664), SITE(168609)), 0); }))) {
{
if (truthy(on13_106640)) {
return undefined;
}
(void)({ const double t259548 = ({ Value t259547 = ({ const Value t259545 = get(self, NM(12), SITE(168610)); !t259545.none() ? t259545 : Value(0.0); }); Jmin(num(t259547), num(({ const Value t259546 = self; invoke(t259546, NM(2171), SITE(168611), nullptr, uint32_t(0)); }))); }); set(self, NM(12), Value(t259548), SITE(168612)); t259548; });
return undefined;
}
}
(void)({ const Value t259550 = ({ const Value t259549 = self; invoke(t259549, NM(2171), SITE(168613), nullptr, uint32_t(0)); }); set(self, NM(12), t259550, SITE(168614)); t259550; });
if (!truthy(get(self, NM(75), SITE(168615)))) {
{
(void)({ const Value t259551 = self; invoke(t259551, NM(775), SITE(168616), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_106642 = ({ const Value t259552 = self; invoke(t259552, NM(531), SITE(168617), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(586), SITE(168624))) ? ({ Value t259553 = get(a2_106642, NM(54), SITE(168618)); less(t259553, Value((num(get(get(a2_106642, NM(763), SITE(168619)), NM(78), SITE(168620))) - 3.0)), 0); }) : ({ Value t259554 = get(a2_106642, NM(763), SITE(168621)); !equal(t259554, get(get(self, NM(586), SITE(168622)), NM(763), SITE(168623))); }))) {
(void)({ const Value t259555 = self; ({ const Value t259556[] = {get(a2_106642, NM(763), SITE(168625))}; invoke(t259555, NM(1065), SITE(168626), t259556, uint32_t(1)); }); });
}
return undefined;
}
// function 156086
Value w18642(const Call& c) { (void)c;   const Value w_106811 = c.fn->held_()[0];  Value q2_106815 = c[0]; 
return Value(equal(element(q2_106815, 0.0), w_106811));
}
// function 156256
Value w18701(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c3_106959 = c[0]; 
return Value(({ Value t260483 = get(c3_106959, NM(604), SITE(169339)); less(t260483, add(({ Value t260482 = G.LIMIT_5119; element(t260482, get(get(self, NM(200), SITE(169340)), NM(604), SITE(169341))); }), Value(0.001)), 2); }));
}
// floor 157816
Value w18831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_107653 = c[0]; Value y12_107654 = c[1]; 
const Value t262631 = get(self, NM(1157), SITE(171196)); needObject(t262631); Value c2_107655 = get(t262631, NM(160), SITE(171197)); Value box11_107656 = get(t262631, NM(113), SITE(171198)); Value L5_107657 = get(t262631, NM(192), SITE(171199)); Value here3_107658 = get(t262631, NM(151), SITE(171200));
(void)({ Value t262633 = get(self, NM(1157), SITE(171201)); ({ const Value t262632 = listed({add(y02_107653, Value(3.0)), y12_107654}); set(t262633, NM(466), t262632, SITE(171202)); t262632; }); });
(void)({ const Value t262635 = ({ const Value t262634[] = {get(self, NM(1383), SITE(171203))}; call(G.css2_2023, undefined, t262634, uint32_t(1)); }); set(c2_107655, NM(27), t262635, SITE(171204)); t262635; });
(void)({ const Value t262636 = c2_107655; ({ const Value t262637[] = {get(box11_107656, NM(7), SITE(171205)), y02_107653, get(box11_107656, NM(4), SITE(171206)), Value((num(y12_107654) - num(y02_107653)))}; invoke(t262636, NM(46), SITE(171207), t262637, uint32_t(4)); }); });
(void)({ const Value t262638 = self; ({ const Value t262639[] = {y02_107653, y12_107654}; invoke(t262638, NM(90), SITE(171208), t262639, uint32_t(2)); }); });
if (less(get(here3_107658, NM(529), SITE(171209)), Value(0.04), 1)) {
{
Value g_107659 = ({ const Value t262640 = c2_107655; ({ const Value t262641[] = {Value(0.0), y02_107653, Value(0.0), y12_107654}; invoke(t262640, NM(295), SITE(171210), t262641, uint32_t(4)); }); }); Value s2_107660 = ({ const Value t262642[] = {get(L5_107657, NM(303), SITE(171211)), G.WHITE34_5144, Value((0.15 * num(get(L5_107657, NM(293), SITE(171212)))))}; call(G.mixc2_2024, undefined, t262642, uint32_t(3)); }); double a2_107661 = ({ Value t262643 = get(here3_107658, NM(529), SITE(171213)); (num(t262643) * (1.0 - num(get(here3_107658, NM(1349), SITE(171214))))); });
(void)({ const Value t262644 = g_107659; ({ const Value t262645[] = {Value(0.0), ({ const Value t262646[] = {s2_107660, Value((0.34 * a2_107661))}; call(G.css2_2023, undefined, t262646, uint32_t(2)); })}; invoke(t262644, NM(45), SITE(171215), t262645, uint32_t(2)); }); });
(void)({ const Value t262647 = g_107659; ({ const Value t262648[] = {Value(1.0), ({ const Value t262649[] = {({ const Value t262650[] = {get(L5_107657, NM(13), SITE(171216)), get(L5_107657, NM(79), SITE(171217)), Value(0.4)}; call(G.mixc2_2024, undefined, t262650, uint32_t(3)); }), Value((0.22 * a2_107661))}; call(G.css2_2023, undefined, t262649, uint32_t(2)); })}; invoke(t262647, NM(45), SITE(171218), t262648, uint32_t(2)); }); });
(void)({ const Value t262651 = g_107659; set(c2_107655, NM(27), t262651, SITE(171219)); t262651; });
(void)({ const Value t262652 = c2_107655; ({ const Value t262653[] = {get(box11_107656, NM(7), SITE(171220)), y02_107653, get(box11_107656, NM(4), SITE(171221)), Value((num(y12_107654) - num(y02_107653)))}; invoke(t262652, NM(46), SITE(171222), t262653, uint32_t(4)); }); });
}
}
if (less(get(here3_107658, NM(857), SITE(171223)), Value(0.03), 1)) {
{
(void)({ const Value t262657 = ({ const Value t262654[] = {({ const Value t262655 = L5_107657; ({ const Value t262656[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t262655, NM(297), SITE(171224), t262656, uint32_t(1)); }); }), Value((0.4 * num(get(here3_107658, NM(857), SITE(171225)))))}; call(G.css2_2023, undefined, t262654, uint32_t(2)); }); set(c2_107655, NM(27), t262657, SITE(171226)); t262657; });
(void)({ const Value t262658 = c2_107655; ({ const Value t262659[] = {get(box11_107656, NM(7), SITE(171227)), y02_107653, get(box11_107656, NM(4), SITE(171228)), Value((num(y12_107654) - num(y02_107653)))}; invoke(t262658, NM(46), SITE(171229), t262659, uint32_t(4)); }); });
}
}
return undefined;
}
// lamp8 157897
Value f18842(Value q2_107744, Value L5_107668, Value lit8_107672, double hazy2_107676) { Globals& G = *now_; 
return ({ const Value t262857[] = {({ const Value t262858[] = {({ const Value t262859[] = {({ const Value t262860 = L5_107668; ({ const Value t262861[] = {({ const Value t262862[] = {q2_107744, Value(0.86)}; call(G.dim14_5152, undefined, t262862, uint32_t(2)); })}; invoke(t262860, NM(297), SITE(171374), t262861, uint32_t(1)); }); }), q2_107744, lit8_107672}; call(G.mixc2_2024, undefined, t262859, uint32_t(3)); }), get(L5_107668, NM(303), SITE(171375)), Value(hazy2_107676)}; call(G.mixc2_2024, undefined, t262858, uint32_t(3)); })}; call(G.css2_2023, undefined, t262857, uint32_t(1)); });
}
// sc 157987
double f18852(Value d_107823, Value m3_107785) { Globals& G = *now_; 
return ({ double t263079 = (num(m3_107785) * G.Z02_5151); (t263079 / num(add(Value(G.Z02_5151), d_107823))); });
}
Value w18852(const Call& c) { (void)c; const Value m3_107785 = c.fn->held_()[0]; return Value(f18852(c[0], m3_107785)); }
// text 158375
Value w18906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_108138 = c[0]; Value s2_108139 = c[1]; Value px3_108140 = c[2]; Value py2_108141 = c[3]; Value col_108142 = c[4]; 
if (truthy(({ const Value t263579 = get(self, NM(1157), SITE(171951)); !truthy(t263579) ? t263579 : Value(less(get(get(get(self, NM(1157), SITE(171952)), NM(192), SITE(171953)), NM(293), SITE(171954)), Value(0.12), 1)); }))) {
{
(void)({ const double t263580 = 3.0; set(x_108138, NM(183), Value(t263580), SITE(171955)); t263580; });
(void)({ const Value t263581 = TX(91); set(x_108138, NM(177), t263581, SITE(171956)); t263581; });
(void)({ const Value t263582 = TX(2534); set(x_108138, NM(179), t263582, SITE(171957)); t263582; });
(void)({ const Value t263583 = x_108138; ({ const Value t263584[] = {s2_108139, px3_108140, py2_108141}; invoke(t263583, NM(1850), SITE(171958), t263584, uint32_t(3)); }); });
}
}
(void)({ const Value t263585 = col_108142; set(x_108138, NM(27), t263585, SITE(171959)); t263585; });
(void)({ const Value t263586 = x_108138; ({ const Value t263587[] = {s2_108139, px3_108140, py2_108141}; invoke(t263586, NM(33), SITE(171960), t263587, uint32_t(3)); }); });
return undefined;
}
// first2 158404
Value w18914(const Call& c) { (void)c;     Value s2_108150 = c[0]; 
return (truthy(s2_108150) ? element(({ const Value t263598 = ({ const Value t263596 = s2_108150; ({ const Value t263597[] = {regex(TX(14643), ""), TX(2)}; invoke(t263596, NM(1642), SITE(171971), t263597, uint32_t(2)); }); }); ({ const Value t263599[] = {TX(235)}; invoke(t263598, NM(20), SITE(171972), t263599, uint32_t(1)); }); }), 0.0) : TX(2));
}
// raceFuel 158914
Value w18948(const Call& c) { (void)c;     const Value t263844 = c[0]; needObject(t263844); Value t263845 = get(t263844, NM(1970), SITE(172210)); if (t263845.undef()) t263845 = Value(150.0); Value kw_108285 = t263845; Value t263846 = get(t263844, NM(1979), SITE(172211)); if (t263846.undef()) t263846 = Value(220.0); Value vmax_108286 = t263846; Value t263847 = get(t263844, NM(251), SITE(172212)); if (t263847.undef()) t263847 = Value(60.0); Value max12_108287 = t263847; Value metres_108288 = c[1]; 
return Value(Jmin(num(max12_108287), std::ceil((({ double t263848 = (0.215 * num(max12_108287)); (t263848 + ((((num(metres_108288) / 1000.0) * num(kw_108285)) * 0.32) / num(vmax_108286))); }) + 0.5))));
}
// fit 158932
Value w18953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t263870 = c[0]; if (t263870.undef()) t263870 = Value(object()); const Value t263871 = t263870; needObject(t263871); Value t263872 = get(t263871, NM(1978), SITE(172219)); if (t263872.undef()) t263872 = Value(1400.0); Value kg_108302 = t263872; Value t263873 = get(t263871, NM(538), SITE(172220)); if (t263873.undef()) t263873 = Value(false); Value two10_108303 = t263873; 
double m3_108304 = std::sqrt((num(kg_108302) / 1400.0));
(void)({ const Value t263874 = kg_108302; set(self, NM(1978), t263874, SITE(172221)); t263874; });
(void)({ const Value t263875 = two10_108303; set(self, NM(538), t263875, SITE(172222)); t263875; });
(void)({ const double t263876 = (0.05 + (0.05 * m3_108304)); set(self, NM(2004), Value(t263876), SITE(172223)); t263876; });
(void)({ const double t263877 = (4.0 * num(get(self, NM(2004), SITE(172224)))); set(self, NM(1201), Value(t263877), SITE(172225)); t263877; });
(void)({ const double t263878 = (0.05 + (0.035 * m3_108304)); set(self, NM(1508), Value(t263878), SITE(172226)); t263878; });
return undefined;
}
// walk 160785
Value w19113(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_108982 = c[0]; 
if (truthy(({ const bool t266358 = !truthy(get(self, NM(2554), SITE(174771))); t266358 ? Value(t266358) : get(self, NM(590), SITE(174772)); }))) {
return Value(false);
}
return ({ const Value t266359 = get(self, NM(1044), SITE(174773)); ({ const Value t266360[] = {kind3_108982}; invoke(t266359, NM(2558), SITE(174774), t266360, uint32_t(1)); }); });
}
// function 161288
Value w19151(const Call& c) { Globals& G = *now_; (void)c;   const Value R_2_109216 = c.fn->held_()[0];  Value k_109222 = c[0]; 
return ({ const Value t267324[] = {k_109222, get(R_2_109216, NM(1987), SITE(175981)), get(get(R_2_109216, NM(163), SITE(175982)), NM(160), SITE(175983)), Value(0.86)}; call(G.carries2_5196, undefined, t267324, uint32_t(4)); });
}
// function 162803
Value w19318(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit3_109951 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_109955 = c[0]; Value i_109956 = c[1]; 
if ((!truthy(hit3_109951->v) && (std::fabs((num(v_109955) - num(element(get(get(self, NM(119), SITE(178024)), NM(126), SITE(178025)), i_109956)))) > 0.6))) {
(void)(hit3_109951->v = ({ Value t269383 = add(TX(248), i_109956); add(t269383, (less(v_109955, element(get(get(self, NM(119), SITE(178026)), NM(126), SITE(178027)), i_109956), 1) ? TX(2936) : TX(321))); }));
}
return undefined;
}
// C6 163191
Value w19345(const Call& c) { (void)c;     Value id_110044 = c[0]; Value name_110045 = c[1]; Value seed2_110046 = c[2]; Value s2_110047 = c[3]; Value len3_110048 = c[4]; Value hard_110049 = c[5]; Value shut3_110050 = c[6]; Value hour_110051 = c[7]; Value season5_110052 = c[8]; Value wx_110053 = c[9]; Value about2_110054 = c[10]; 
return made(SHAPE(2692), {id_110044, element(({ const Value t269649 = id_110044; ({ const Value t269650[] = {TX(321)}; invoke(t269649, NM(20), SITE(178257), t269650, uint32_t(1)); }); }), 0.0), ({ const Value t269651 = listed({TX(14901), TX(2530), TX(76)}); ({ const Value t269652[] = {element(({ const Value t269653 = id_110044; ({ const Value t269654[] = {TX(321)}; invoke(t269653, NM(20), SITE(178258), t269654, uint32_t(1)); }); }), 1.0)}; invoke(t269651, NM(383), SITE(178259), t269652, uint32_t(1)); }); }), name_110045, seed2_110046, s2_110047, len3_110048, add(s2_110047, len3_110048), Value(1.0), Value(2.0), Value(false), Value(!!truthy(shut3_110050)), hour_110051, season5_110052, wx_110053, hard_110049, about2_110054});
}
// report 164580
Value w19419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_110562 = c[0]; 
Value W9_110563 = get(self, NM(586), SITE(179673)); Value m3_110564 = get(self, NM(1023), SITE(179674)); Value X_110565 = get(self, NM(1443), SITE(179675));
(void)({ const Value t271055 = self; invoke(t271055, NM(1675), SITE(179676), nullptr, uint32_t(0)); });
Value O2_110566 = get(self, NM(3658), SITE(179677)); Value p_110567 = ({ const Value t271056 = O2_110566; ({ const Value t271057[] = {m3_110564}; invoke(t271056, NM(383), SITE(179678), t271057, uint32_t(1)); }); });
(void)({ const Value t271058 = add(p_110567, Value(1.0)); set(W9_110563, NM(1098), t271058, SITE(179679)); t271058; });
(void)({ const double t271061 = Jmax(0.0, ({ Value t271060 = ({ Value t271059 = get(X_110565, NM(129), SITE(179680)); add(t271059, get(X_110565, NM(59), SITE(179681))); }); (num(t271060) - num(get(m3_110564, NM(78), SITE(179682)))); })); set(W9_110563, NM(12), Value(t271061), SITE(179683)); t271061; });
(void)({ const Value t271062 = get(m3_110564, NM(2006), SITE(179684)); set(W9_110563, NM(2006), t271062, SITE(179685)); t271062; });
(void)({ const Value t271063 = get(m3_110564, NM(2215), SITE(179686)); set(W9_110563, NM(2215), t271063, SITE(179687)); t271063; });
(void)({ const Value t271064 = get(m3_110564, NM(590), SITE(179688)); set(W9_110563, NM(590), t271064, SITE(179689)); t271064; });
{
Value f3_110569 = get(W9_110563, NM(156), SITE(179690)); Value h4_110570 = get(m3_110564, NM(2006), SITE(179691));
(void)({ const double t271068 = (less(h4_110570, Value(60.0), 0) ? ({ double t271067 = ({ double t271065 = (std::sin((num(get(W9_110563, NM(153), SITE(179692))) * 0.5)) * 0.35); (t271065 * (1.0 - (num(h4_110570) / 60.0))); }); (t271067 + ({ double t271066 = (0.25 * (1.0 - (num(h4_110570) / 60.0))); (t271066 * (truthy(double(i32(num(get(self, NM(137), SITE(179693)))) & i32(1.0))) ? 1.0 : (-1.0))); })); }) : 0.0); set(f3_110569, NM(2046), Value(t271068), SITE(179694)); t271068; });
(void)({ const double t271069 = (less(h4_110570, Value(60.0), 0) ? (0.84 + ((0.16 * num(h4_110570)) / 60.0)) : 1.0); set(f3_110569, NM(13), Value(t271069), SITE(179695)); t271069; });
(void)({ const double t271071 = (less(h4_110570, Value(60.0), 0) ? ({ Value t271070 = get(self, NM(2179), SITE(179696)); (num(t271070) * num(get(f3_110569, NM(13), SITE(179697)))); }) : 999.0); set(f3_110569, NM(1979), Value(t271071), SITE(179698)); t271071; });
(void)({ const double t271072 = (less(h4_110570, Value(0.0), 2) ? 0.0 : (less(h4_110570, Value(30.0), 0) ? (0.5 + ((0.5 * num(h4_110570)) / 30.0)) : 1.0)); set(f3_110569, NM(1506), Value(t271072), SITE(179699)); t271072; });
(void)({ const double t271073 = (less(h4_110570, Value(30.0), 0) ? (1.0 - (num(h4_110570) / 30.0)) : 0.0); set(f3_110569, NM(290), Value(t271073), SITE(179700)); t271073; });
(void)({ const bool t271074 = equal(get(m3_110564, NM(590), SITE(179701)), TX(2903)); set(f3_110569, NM(1282), Value(t271074), SITE(179702)); t271074; });
}

(void)({ const Value t271076 = (less(p_110567, Value(0.0), 1) ? ({ Value t271075 = element(O2_110566, (num(p_110567) - 1.0)); f19420(t271075, get(self, NM(126), SITE(179703)), true, m3_110564); }) : null); set(W9_110563, NM(442), t271076, SITE(179704)); t271076; });
(void)({ const Value t271078 = (less(p_110567, Value((num(lengthOf(O2_110566, SITE(179706))) - 1.0)), 0) ? ({ Value t271077 = element(O2_110566, add(p_110567, Value(1.0))); f19420(t271077, get(self, NM(127), SITE(179705)), false, m3_110564); }) : null); set(W9_110563, NM(1494), t271078, SITE(179707)); t271078; });
{ double i_110574 = 0.0;
for (; ({ double t271080 = i_110574; less(Value(t271080), lengthOf(get(self, NM(4185), SITE(179708)), SITE(179709)), 0); }); (i_110574 = (i_110574 + 1.0))) {
{
Value b_110575 = ({ Value t271081 = get(self, NM(4185), SITE(179710)); element(t271081, i_110574); }); Value f3_110576 = ({ Value t271082 = get(W9_110563, NM(1545), SITE(179711)); element(t271082, i_110574); });
(void)({ const Value t271083 = get(b_110575, NM(78), SITE(179712)); set(f3_110576, NM(78), t271083, SITE(179713)); t271083; });
(void)({ const Value t271084 = get(b_110575, NM(8), SITE(179714)); set(f3_110576, NM(8), t271084, SITE(179715)); t271084; });
(void)({ const Value t271085 = get(b_110575, NM(188), SITE(179716)); set(f3_110576, NM(188), t271085, SITE(179717)); t271085; });
(void)({ const Value t271086 = get(b_110575, NM(808), SITE(179718)); set(f3_110576, NM(808), t271086, SITE(179719)); t271086; });
(void)({ const Value t271087 = get(b_110575, NM(805), SITE(179720)); set(f3_110576, NM(805), t271087, SITE(179721)); t271087; });
(void)({ const Value t271088 = get(b_110575, NM(59), SITE(179722)); set(f3_110576, NM(59), t271088, SITE(179723)); t271088; });
(void)({ const Value t271089 = get(b_110575, NM(4), SITE(179724)); set(f3_110576, NM(4), t271089, SITE(179725)); t271089; });
(void)({ const Value t271090 = get(b_110575, NM(2006), SITE(179726)); set(f3_110576, NM(2006), t271090, SITE(179727)); t271090; });
(void)({ const Value t271091 = get(b_110575, NM(590), SITE(179728)); set(f3_110576, NM(590), t271091, SITE(179729)); t271091; });
(void)({ const Value t271094 = add(({ const Value t271092 = O2_110566; ({ const Value t271093[] = {b_110575}; invoke(t271092, NM(383), SITE(179730), t271093, uint32_t(1)); }); }), Value(1.0)); set(f3_110576, NM(1098), t271094, SITE(179731)); t271094; });
(void)({ const bool t271095 = !equal(get(b_110575, NM(154), SITE(179732)), null); set(f3_110576, NM(1033), Value(t271095), SITE(179733)); t271095; });
if (!truthy(get(b_110575, NM(1023), SITE(179734)))) {
{
(void)({ const Value t271096 = get(get(b_110575, NM(265), SITE(179735)), NM(0), SITE(179736)); set(f3_110576, NM(0), t271096, SITE(179737)); t271096; });
(void)({ const Value t271097 = get(get(b_110575, NM(265), SITE(179738)), NM(38), SITE(179739)); set(f3_110576, NM(38), t271097, SITE(179740)); t271097; });
(void)({ const Value t271098 = get(b_110575, NM(1994), SITE(179741)); set(f3_110576, NM(1994), t271098, SITE(179742)); t271098; });
(void)({ const Value t271099 = get(b_110575, NM(704), SITE(179743)); set(f3_110576, NM(704), t271099, SITE(179744)); t271099; });
}
}
}
} }
if (truthy(({ const bool t271103 = equal(get(W9_110563, NM(1865), SITE(179745)), TX(2865)); !t271103 ? Value(t271103) : ({ const bool t271102 = !equal(get(m3_110564, NM(154), SITE(179746)), null); t271102 ? Value(t271102) : ({ const Value t271101 = get(m3_110564, NM(590), SITE(179747)); !truthy(t271101) ? t271101 : Value((less(get(m3_110564, NM(188), SITE(179748)), Value(1.0), 0) || (({ Value t271100 = get(W9_110563, NM(153), SITE(179749)); (num(t271100) - num(get(m3_110564, NM(3679), SITE(179750)))); }) > 12.0))); }); }); }))) {
{
(void)({ const Value t271104 = TX(2864); set(W9_110563, NM(1865), t271104, SITE(179751)); t271104; });
(void)({ const Value t271106 = ({ const Value t271105 = self; invoke(t271105, NM(2012), SITE(179752), nullptr, uint32_t(0)); }); set(W9_110563, NM(2012), t271106, SITE(179753)); t271106; });
}
} else {
if (truthy(({ const Value t271107 = get(W9_110563, NM(2012), SITE(179754)); !truthy(t271107) ? t271107 : Value(!truthy(get(get(W9_110563, NM(2012), SITE(179755)), NM(2328), SITE(179756)))); }))) {
{
Value r_110577 = ({ const Value t271108 = self; invoke(t271108, NM(2012), SITE(179757), nullptr, uint32_t(0)); });
if (truthy(({ const Value t271111 = get(r_110577, NM(2328), SITE(179758)); truthy(t271111) ? t271111 : Value((Jmod(num(({ const Value t271110 = add(({ const Value t271109 = get(self, NM(4191), SITE(179759)); truthy(t271109) ? t271109 : Value(0.0); }), Value(1.0)); set(self, NM(4191), t271110, SITE(179760)); t271110; })), 30.0) == 0.0)); }))) {
(void)({ const Value t271112 = r_110577; set(W9_110563, NM(2012), t271112, SITE(179761)); t271112; });
}
}
}
}
return undefined;
}
// ask 165562
Value w19559(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2865), TX(15399), TX(15400)}), listed({TX(69), TX(15401), TX(15402)})})});
}
// set 165919
Value w19656(const Call& c) { (void)c;     Value x_110821 = c[0]; 
return (truthy(({ const Value t271305 = listed({TX(3200), TX(1884)}); ({ const Value t271306[] = {get(get(get(x_110821, NM(78), SITE(180107)), NM(2156), SITE(180108)), NM(76), SITE(180109))}; invoke(t271305, NM(306), SITE(180110), t271306, uint32_t(1)); }); })) ? TX(15795) : TX(14070));
}
// ours2 166644
Value w19749(const Call& c) { Globals& G = *now_; (void)c;     Value i_110937 = c[0]; Value lent2_110938 = c[1]; 
return ({ const Value t271401 = ({ const bool t271399 = !truthy(lent2_110938); !t271399 ? Value(t271399) : ({ const Value t271398[] = {i_110937}; call(G.given_5470, undefined, t271398, uint32_t(1)); }); }); truthy(t271401) ? t271401 : ({ const Value t271400[] = {i_110937}; call(G.carName_5469, undefined, t271400, uint32_t(1)); }); });
}
// flat10 166901
Value w19807(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111040 = c[0]; Value e_111041 = c[1]; Value t271587 = c[2]; if (t271587.undef()) t271587 = Value(2.0); Value dist_111042 = t271587; 
return ({ const bool t271592 = (equal(dist_111042, Value(2.0)) && !truthy(({ Value t271589; t271589 = ({ const Value t271590 = get(s2_111040, NM(2156), SITE(180376)); if (t271590.none()) goto L271588; get(t271590, NM(49), SITE(180377)); }); L271588: t271589; }))); !t271592 ? Value(t271592) : ({ const Value t271591[] = {e_111041}; call(G.atHome_5556, undefined, t271591, uint32_t(1)); }); });
}
// nameOf2 166975
Value w19832(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111095 = c[0]; Value id_111096 = c[1]; 
return ({ const Value t271691 = ({ Value t271689; t271689 = ({ const Value t271690 = element(G.RIVALS_5516, id_111096); if (t271690.none()) goto L271688; get(t271690, NM(146), SITE(180447)); }); L271688: t271689; }); truthy(t271691) ? t271691 : id_111096; });
}
// function 167019
Value w19838(const Call& c) { (void)c;     const Value t271707 = listOf(c[0]); Value n3_111110 = element(t271707, 0.0); Value name_111111 = element(t271707, 1.0); Value note2_111112 = element(t271707, 2.0); Value price2_111113 = element(t271707, 3.0); Value joke_111114 = element(t271707, 4.0); Value too_111115 = element(t271707, 5.0); 
return made(SHAPE(2731), {n3_111110, name_111111, note2_111112, price2_111113, Value(!!truthy(joke_111114)), listed({TX(2649), too_111115}), Value(true)});
}
// wet5 167296
Value w19874(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111167 = c[0]; 
return ({ const bool t271855 = equal(get(q2_111167, NM(164), SITE(180543)), TX(675)); t271855 ? Value(t271855) : ({ const Value t271853 = G.OPEN5_5614; ({ const Value t271854[] = {get(q2_111167, NM(141), SITE(180544))}; invoke(t271853, NM(306), SITE(180545), t271854, uint32_t(1)); }); }); });
}
// function 167299
Value w19884(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111177 = c[0]; 
return ({ const Value t271859 = G.LOWDOWN_5616; ({ const Value t271860[] = {get(q2_111177, NM(141), SITE(180558))}; invoke(t271859, NM(306), SITE(180559), t271860, uint32_t(1)); }); });
}
// sellsFor 167303
Value w19891(const Call& c) { Globals& G = *now_; (void)c;     Value i_111184 = c[0]; Value l_111185 = c[1]; 
Value c2_111186 = element(G.CARS6_5463, i_111184); Value b_111187 = ({ const Value t271875[] = {i_111184}; call(G.bodyOf_123, undefined, t271875, uint32_t(1)); });
return ({ const bool t271879 = !truthy(element(l_111185, 2.0)); t271879 ? Value(t271879) : ({ const Value t271876 = l_111185; const Value t271877 = element(t271876, Value(2.0)); ({ const Value t271878[] = {made(SHAPE(2733), {b_111187, get(c2_111186, NM(57), SITE(180569)), get(c2_111186, NM(438), SITE(180570)), Value(less(get(c2_111186, NM(2095), SITE(180571)), Value(0.0), 1))})}; call(t271877, t271876, t271878, uint32_t(1)); }); }); });
}
// function 167465
Value w19909(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111219 = c.fn->held_()[0];  Value c3_111221 = c[0]; 
return ({ const Value t271934 = ({ const Value t271933[] = {s2_111219, c3_111221}; call(G.fit2_5631, undefined, t271933, uint32_t(2)); }); !truthy(t271934) ? t271934 : Value((f5593(c3_111221) > 1200.0)); });
}
// ok 167471
Value w19915(const Call& c) { (void)c;      
return Value(true);
}
// title 167479
Value w19934(const Call& c) { (void)c;      
return TX(15966);
}
// order 167712
Value w20019(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111340 = c[0]; Value i_111341 = c[1]; Value v_111342 = c[2]; 
(void)({ const Value t272225[] = {s2_111340}; call(G.free2_5640, undefined, t272225, uint32_t(1)); });
(void)(i_111341 = Value(num(i_111341)));
(void)({ const Value t272226[] = {({ const Value t272231 = ({ const Value t272227[] = {i_111341}; call(G.forNew_5545, undefined, t272227, uint32_t(1)); }); !truthy(t272231) ? t272231 : Value(({ Value t272230 = get(({ Value t272228 = G.CARS6_5463; element(t272228, i_111341); }), NM(2122), SITE(180860)); less(t272230, ({ const Value t272229[] = {s2_111340}; call(G.tier_5622, undefined, t272229, uint32_t(1)); }), 2); })); }), TX(16023)}; call(G.need2_5639, undefined, t272226, uint32_t(2)); });
(void)({ const Value t272232[] = {Value(less(lengthOf(get(s2_111340, NM(1503), SITE(180861)), SITE(180862)), Value(4.0), 0)), TX(16005)}; call(G.need2_5639, undefined, t272232, uint32_t(2)); });
(void)({ const Value t272233[] = {element(({ Value t272234 = G.PAINTS_923; element(t272234, i_111341); }), v_111342), TX(16024)}; call(G.need2_5639, undefined, t272233, uint32_t(2)); });
Value p_111343 = ({ const Value t272235[] = {s2_111340, i_111341}; call(G.newPrice_5544, undefined, t272235, uint32_t(2)); });
(void)({ const Value t272236[] = {s2_111340, p_111343}; call(G.cash_5642, undefined, t272236, uint32_t(2)); });
(void)f5589(s2_111340, Value((-num(p_111343))), TX(3536));
Value car3_111344 = f5591(s2_111340, i_111341, Value(0.0));
(void)({ const Value t272237 = global(NM(51), SITE(180863)); ({ const Value t272238[] = {car3_111344, made(SHAPE(2741), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_111343, Value(num(v_111342)), add(({ const Value t272239[] = {s2_111340}; call(G.stamp2_5566, undefined, t272239, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(879), {get(({ Value t272240 = G.CARS6_5463; element(t272240, i_111341); }), NM(125), SITE(180864)), Value(98.0)}), glue({TX(16025), ({ const Value t272241[] = {i_111341}; call(G.carName_5469, undefined, t272241, uint32_t(1)); }), TX(2807), ({ const Value t272243 = get(element(({ Value t272242 = G.PAINTS_923; element(t272242, i_111341); }), v_111342), NM(146), SITE(180865)); invoke(t272243, NM(2152), SITE(180866), nullptr, uint32_t(0)); }), TX(16026), ({ const Value t272244[] = {i_111341, TX(3497), TX(3498)}; call(G.by2_5480, undefined, t272244, uint32_t(3)); }), TX(16027)})})}; invoke(t272237, NM(470), SITE(180867), t272238, uint32_t(2)); }); });
(void)({ const Value t272245 = get(s2_111340, NM(1503), SITE(180868)); ({ const Value t272246[] = {car3_111344}; invoke(t272245, NM(2), SITE(180869), t272246, uint32_t(1)); }); });
(void)({ Value t272249 = get(s2_111340, NM(2102), SITE(180872)); ({ const Value t272248 = add(({ const Value t272247 = get(get(s2_111340, NM(2102), SITE(180870)), NM(2312), SITE(180871)); truthy(t272247) ? t272247 : Value(0.0); }), Value(1.0)); set(t272249, NM(2312), t272248, SITE(180873)); t272248; }); });
(void)({ const Value t272250[] = {s2_111340, glue({TX(16028), ({ const Value t272251[] = {i_111341}; call(G.carName_5469, undefined, t272251, uint32_t(1)); }), TX(3752), ({ const Value t272253 = get(element(({ Value t272252 = G.PAINTS_923; element(t272252, i_111341); }), v_111342), NM(146), SITE(180874)); invoke(t272253, NM(2152), SITE(180875), nullptr, uint32_t(0)); }), TX(3001), ({ const Value t272254[] = {p_111343}; call(G.money_5452, undefined, t272254, uint32_t(1)); }), TX(16029)})}; call(G.note_5529, undefined, t272250, uint32_t(2)); });
return undefined;
}
// function 167729
Value w20021(const Call& c) { (void)c;   const Value id_111346 = c.fn->held_()[0];  Value x_111350 = c[0]; 
return Value(({ Value t272271 = get(x_111350, NM(50), SITE(180893)); equal(t272271, Value(num(id_111346))); }));
}
// runin 167972
Value w20043(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111447 = c[0]; Value id_111448 = c[1]; 
(void)({ const Value t272666[] = {s2_111447}; call(G.free2_5640, undefined, t272666, uint32_t(1)); });
Value c2_111449 = ({ const Value t272667[] = {s2_111447, id_111448}; call(G.own8_5567, undefined, t272667, uint32_t(2)); });
(void)({ const Value t272668[] = {Value(!truthy(({ Value t272670; t272670 = ({ const Value t272671 = c2_111449; if (t272671.none()) goto L272669; get(t272671, NM(2105), SITE(181149)); }); L272669: t272670; }))), TX(16083)}; call(G.need2_5639, undefined, t272668, uint32_t(2)); });
(void)({ const Value t272672[] = {({ const Value t272675 = ({ const Value t272674 = c2_111449; !truthy(t272674) ? t272674 : ({ const Value t272673[] = {s2_111447, c2_111449}; call(G.ready6_5564, undefined, t272673, uint32_t(2)); }); }); !truthy(t272675) ? t272675 : Value(less(get(c2_111449, NM(1607), SITE(181150)), Value(800.0), 0)); }), TX(16083)}; call(G.need2_5639, undefined, t272672, uint32_t(2)); });
(void)({ const Value t272676[] = {s2_111447, Value(G.RUNIN_5515)}; call(G.cash_5642, undefined, t272676, uint32_t(2)); });
(void)({ const Value t272677[] = {s2_111447}; call(G.evening_5641, undefined, t272677, uint32_t(1)); });
(void)({ const Value t272678 = c2_111449; const Value t272680 = get(t272678, NM(1607), SITE(181151)); const Value t272681 = add(t272680, Value(270.0)); set(t272678, NM(1607), t272681, SITE(181152)); t272681; });
if (truthy(get(c2_111449, NM(2108), SITE(181153)))) {
(void)({ const Value t272682 = c2_111449; const Value t272684 = get(t272682, NM(2108), SITE(181154)); const Value t272685 = add(t272684, Value(270.0)); set(t272682, NM(2108), t272685, SITE(181155)); t272685; });
}
(void)({ const Value t272686[] = {c2_111449, Value(0.05)}; call(G.learn_5585, undefined, t272686, uint32_t(2)); });
(void)f5589(s2_111447, Value((-G.RUNIN_5515)), TX(41));
if (less(get(c2_111449, NM(1607), SITE(181156)), Value(800.0), 3)) {
{
(void)({ const double t272687 = 9999.0; set(c2_111449, NM(1607), Value(t272687), SITE(181157)); t272687; });
(void)({ const Value t272688[] = {s2_111447, glue({({ const Value t272689[] = {get(c2_111449, NM(141), SITE(181158))}; call(G.The_5474, undefined, t272689, uint32_t(1)); }), TX(16084), ({ const Value t272690[] = {s2_111447, TX(4733), listed({TX(16085), TX(16086), TX(16087)})}; call(G.say3_5461, undefined, t272690, uint32_t(3)); })}), TX(3024)}; call(G.note_5529, undefined, t272688, uint32_t(3)); });
}
}
return undefined;
}
// partsText 168577
Value w20126(const Call& c) { Globals& G = *now_; (void)c;     Value l_111629 = c[0]; 
return (less(lengthOf(l_111629, SITE(181721)), Value(1.0), 1) ? ({ const Value t273354[] = {({ const Value t273357 = ({ const Value t273355 = l_111629; ({ const Value t273356[] = {Value(function(w20127, "", 1, {}, 2))}; invoke(t273355, NM(16), SITE(181719), t273356, uint32_t(1)); }); }); ({ const Value t273358[] = {TX(2807)}; invoke(t273357, NM(17), SITE(181720), t273358, uint32_t(1)); }); })}; call(G.cap3_5526, undefined, t273354, uint32_t(1)); }) : TX(2));
}
// one9 169734
Value f20277(Value v_111941, Value n3_111942, Value c2_111938, Value now4_111939, Value s2_111936) { Globals& G = *now_; 
return ({ const Value t274659[] = {n3_111942, listed({TX(1117), get(c2_111938, NM(50), SITE(183050)), v_111941}), made(SHAPE(2806), {({ const Value t274660[] = {get(c2_111938, NM(141), SITE(183051)), v_111941}; call(G.sprayPrice_5543, undefined, t274660, uint32_t(2)); }), v_111941, (equal(v_111941, now4_111939) ? TX(16016) : (truthy(({ const Value t274663 = get(c2_111938, NM(2092), SITE(183052)); truthy(t274663) ? t274663 : Value(({ Value t274662 = get(c2_111938, NM(590), SITE(183053)); less(t274662, ({ const Value t274661[] = {s2_111936}; call(G.stamp2_5566, undefined, t274661, uint32_t(1)); }), 1); })); })) ? TX(3048) : TX(2)))})}; call(G.ch_5709, undefined, t274659, uint32_t(3)); });
}
// function 169750
Value w20296(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111973 = c.fn->held_()[0];  const Value t274804 = listOf(c[0]); Value id_111974 = element(t274804, 0.0); Value r_111975 = element(t274804, 1.0); 
Value m3_111976 = element(get(s2_111973, NM(2125), SITE(183223)), id_111974);
return made(SHAPE(2812), {TX(4896), get(r_111975, NM(146), SITE(183224)), get(r_111975, NM(146), SITE(183225)), ({ const Value t274805[] = {get(r_111975, NM(141), SITE(183226))}; call(G.carName_5469, undefined, t274805, uint32_t(1)); }), glue({get(r_111975, NM(49), SITE(183227)), TX(235), (truthy(({ Value t274806 = get(m3_111976, NM(4), SITE(183231)); add(t274806, get(m3_111976, NM(204), SITE(183232))); })) ? glue({TX(14368), get(m3_111976, NM(204), SITE(183228)), TX(2807), (equal(get(r_111975, NM(4202), SITE(183229)), TX(344)) ? TX(15912) : TX(15913)), TX(235), get(m3_111976, NM(4), SITE(183230)), TX(2852)}) : TX(16657)), (({ Value t274808 = get(m3_111976, NM(590), SITE(183233)); less(t274808, ({ const Value t274807[] = {s2_111973}; call(G.stamp2_5566, undefined, t274807, uint32_t(1)); }), 1); }) ? TX(16658) : TX(2)), (less(get(m3_111976, NM(2244), SITE(183234)), Value(3.0), 3) ? glue({TX(235), ({ const Value t274809[] = {({ const Value t274810[] = {r_111975}; call(G.he_5524, undefined, t274810, uint32_t(1)); })}; call(G.cap3_5526, undefined, t274809, uint32_t(1)); }), TX(3375), ({ const Value t274811[] = {r_111975}; call(G.his_5525, undefined, t274811, uint32_t(1)); }), TX(16659)}) : TX(2)), (truthy(get(m3_111976, NM(2247), SITE(183235))) ? glue({TX(235), ({ const Value t274812[] = {({ const Value t274813[] = {r_111975}; call(G.he_5524, undefined, t274813, uint32_t(1)); })}; call(G.cap3_5526, undefined, t274812, uint32_t(1)); }), TX(3405)}) : TX(2))}), get(r_111975, NM(141), SITE(183236)), Value(array())});
}
// to 169933
Value w20359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land2_112095 = c[0]; 
Value n3_112096 = (truthy(({ const Value t275120 = ({ const Value t275119 = land2_112095; !truthy(t275119) ? t275119 : Value(less(lengthOf(G.LANDS8_5724, SITE(183583)), Value(1.0), 1)); }); !truthy(t275120) ? t275120 : Value(!equal(get(self, NM(79), SITE(183584)), land2_112095)); })) ? ({ const Value t275117 = G.LANDS8_5724; ({ const Value t275118[] = {Value(function(w20360, "", 1, {land2_112095}, 2))}; invoke(t275117, NM(480), SITE(183582), t275118, uint32_t(1)); }); }) : Value((-1.0)));
return (less(n3_112096, Value(0.0), 0) ? ({ 0.0; undefined; }) : n3_112096);
}
// pumping 170239
Value w20408(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_5751;
}
// star2 171746
Value w20590(const Call& c) { Globals& G = *now_; (void)c;     Value p_112626 = c[0]; Value t276534 = c[1]; if (t276534.undef()) t276534 = Value(0.0); Value a2_112627 = t276534; 
double R5_112628 = 0.55;
(void)({ const Value t276535 = p_112626; ({ const Value t276536[] = {Value(0.0), Value(0.0), Value(0.3), TX(558)}; invoke(t276535, NM(143), SITE(185088), t276536, uint32_t(4)); }); });
{ double n3_112629 = 0.0;
for (; (n3_112629 < 9.0); (n3_112629 = (n3_112629 + 1.0))) {
(void)({ const Value t276538 = p_112626; ({ const Value t276539[] = {Value(0.0), Value(0.0), Value(function(w20591, "", 1, {Value(R5_112628)}, 2)), add(Value((({ double t276540 = n3_112629; (t276540 * num(G.TAU72_5795)); }) / 9.0)), a2_112627)}; invoke(t276538, NM(419), SITE(185089), t276539, uint32_t(4)); }); });
} }
(void)({ const Value t276541 = p_112626; ({ const Value t276542[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t276543 = p_112626; ({ const Value t276544[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(7351)}), listed({Value(0.5), TX(6381)}), listed({Value(1.0), TX(1753)})}; invoke(t276543, NM(266), SITE(185090), t276544, uint32_t(7)); }); })}; invoke(t276541, NM(143), SITE(185091), t276542, uint32_t(4)); }); });
{ double n3_112633 = 0.0;
for (; (n3_112633 < 9.0); (n3_112633 = (n3_112633 + 1.0))) {
(void)({ const Value t276546 = p_112626; ({ const Value t276547[] = {Value((std::cos((({ double t276548 = n3_112633; (t276548 * num(G.TAU72_5795)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t276549 = n3_112633; (t276549 * num(G.TAU72_5795)); }) / 9.0)) * 0.16)), Value(0.011), TX(7356), Value(0.0)}; invoke(t276546, NM(143), SITE(185092), t276547, uint32_t(5)); }); });
} }
(void)({ const Value t276550 = p_112626; ({ const Value t276551[] = {Value(0.0), Value(0.0), Value(0.09), TX(1737)}; invoke(t276550, NM(143), SITE(185093), t276551, uint32_t(4)); }); });
(void)({ const Value t276552 = p_112626; ({ const Value t276553[] = {Value(0.0), Value(0.0), Value(0.035), TX(7348)}; invoke(t276552, NM(143), SITE(185094), t276553, uint32_t(4)); }); });
return undefined;
}
// function 172140
Value w20617(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_112714 = c.fn->held_()[0]; const Value G21_112713 = c.fn->held_()[1];  Value p2_112720 = c[0]; 
(void)({ const Value t276816 = p2_112720; ({ const Value t276817[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t276816, NM(341), SITE(185231), t276817, uint32_t(3)); }); });
(void)({ const Value t276818[] = {p2_112720, add(up6_112714, get(G21_112713, NM(749), SITE(185232)))}; call(G.boxstand_1898, undefined, t276818, uint32_t(2)); });
return undefined;
}
// things17 172356
Value w20663(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_112855 = c[0]; 
Value V5_112856 = get(shop2_112855, NM(570), SITE(185492)); Value P15_112857 = get(shop2_112855, NM(483), SITE(185493)); Value s2_112858 = ({ const Value t277097 = get(shop2_112855, NM(200), SITE(185494)); truthy(t277097) ? t277097 : Value(object()); }); Value l_112859 = listed({made(SHAPE(2846), {TX(16915), ({ const Value t277098 = V5_112856; ({ const Value t277099[] = {Value((num(get(P15_112857, NM(2386), SITE(185495))) - 0.36))}; invoke(t277098, NM(114), SITE(185496), t277099, uint32_t(1)); }); }), ({ Value t277100 = get(V5_112856, NM(8), SITE(185497)); add(t277100, Value((0.14 * num(get(V5_112856, NM(164), SITE(185498)))))); }), Value((0.74 * num(get(V5_112856, NM(164), SITE(185499))))), Value((0.4 * num(get(V5_112856, NM(164), SITE(185500)))))}), made(SHAPE(2846), {TX(1146), ({ const Value t277101 = V5_112856; ({ const Value t277102[] = {Value((num(get(P15_112857, NM(1785), SITE(185501))) - 0.8))}; invoke(t277101, NM(114), SITE(185502), t277102, uint32_t(1)); }); }), Value(({ Value t277104 = get(V5_112856, NM(119), SITE(185503)); (num(t277104) - ({ double t277103 = (G.HIGH6_5804 - 0.3); (t277103 * num(get(V5_112856, NM(164), SITE(185504)))); })); })), Value((1.6 * num(get(V5_112856, NM(164), SITE(185505))))), Value((0.4 * num(get(V5_112856, NM(164), SITE(185506)))))})});
(void)({ const Value t277105 = get(P15_112857, NM(288), SITE(185507)); ({ const Value t277106[] = {Value(function(w20664, "", 2, {l_112859, V5_112856}, 2))}; invoke(t277105, NM(21), SITE(185508), t277106, uint32_t(1)); }); });
if (truthy(({ const bool t277107 = equal(get(s2_112858, NM(2393), SITE(185509)), TX(1466)); !t277107 ? Value(t277107) : get(s2_112858, NM(861), SITE(185510)); }))) {
(void)({ const Value t277108 = l_112859; ({ const Value t277109[] = {made(SHAPE(2846), {TX(1270), ({ const Value t277110 = V5_112856; ({ const Value t277111[] = {Value((num(element(get(s2_112858, NM(861), SITE(185511)), 0.0)) - 0.28))}; invoke(t277110, NM(114), SITE(185512), t277111, uint32_t(1)); }); }), Value(({ Value t277114 = get(V5_112856, NM(8), SITE(185513)); (num(t277114) - ({ Value t277113 = add(({ Value t277112 = element(get(s2_112858, NM(861), SITE(185514)), 1.0); add(t277112, Value(G.DECK3_5808)); }), Value(0.3)); (num(t277113) * num(get(V5_112856, NM(164), SITE(185515)))); })); })), Value((0.56 * num(get(V5_112856, NM(164), SITE(185516))))), Value((0.34 * num(get(V5_112856, NM(164), SITE(185517)))))})}; invoke(t277108, NM(2), SITE(185518), t277109, uint32_t(1)); }); });
}
return l_112859;
}
// rings2 172519
Value w20680(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112902 = c[0]; Value t_112903 = c[1]; 
if (truthy(({ const Value t277169 = m3_112902; !truthy(t277169) ? t277169 : Value(less(t_112903, Value(3.4), 0)); }))) {
(void)({ const Value t277172 = ({ Obj* t277170 = object(2); copyInto(t277170, get(m3_112902, NM(832), SITE(185548))); t277170->put(NM(121), listed({Value(0.24), add(Value(0.08), ({ const Value t277171[] = {t_112903, G.RING_5857, Value(0.1)}; call(G.blow2_5777, undefined, t277171, uint32_t(3)); }))})); Value{t277170}; }); set(m3_112902, NM(832), t277172, SITE(185549)); t277172; });
}
return m3_112902;
}
// rng4 172714
Value w20773(const Call& c) { (void)c;     Box* s2_113003 = box(c[0]); 
return Value(function(w20774, "", 0, {Value(reinterpret_cast<uint64_t>(s2_113003), 0)}, 2));
}
// function 173243
Value w20821(const Call& c) { (void)c;     Value t_113129 = c[0]; 
return get(t_113129, NM(65), SITE(186077));
}
// at 174147
Value w20930(const Call& c) { (void)c;   const Value w_113407 = c.fn->held_()[0];  Value t_113409 = c[0]; 
return made(SHAPE(2852), {({ const Value t278686 = w_113407; ({ const Value t278687[] = {t_113409}; invoke(t278686, NM(54), SITE(186680), t278687, uint32_t(1)); }); })});
}
// function 174198
Value w20953(const Call& c) { (void)c;   const Value f3_113446 = c.fn->held_()[0];  Value q2_113447 = c[0]; 
return ({ const bool t278820 = !equal(({ Value t278817; t278817 = ({ const Value t278818 = get(q2_113447, NM(468), SITE(186760)); if (t278818.none()) goto L278816; get(t278818, NM(57), SITE(186761)); }); L278816: t278817; }), TX(669)); !t278820 ? Value(t278820) : ({ const Value t278819[] = {q2_113447}; call(f3_113446, undefined, t278819, uint32_t(1)); }); });
}
// function 174700
Value w21018(const Call& c) { Globals& G = *now_; (void)c;   const Value r_113653 = c.fn->held_()[0]; const Value t_113642 = c.fn->held_()[1];  Value p2_113654 = c[0]; 
(void)({ const Value t279438 = p2_113654; ({ const Value t279439[] = {Value(0.0), Value(0.0), r_113653, TX(1820)}; invoke(t279438, NM(143), SITE(187117), t279439, uint32_t(4)); }); });
(void)({ const Value t279440 = p2_113654; ({ const Value t279441[] = {Value(0.0), Value(0.0), Value((num(r_113653) * 0.55)), TX(4126)}; invoke(t279440, NM(143), SITE(187118), t279441, uint32_t(4)); }); });
(void)({ const Value t279442 = p2_113654; ({ const Value t279443[] = {Value(0.0), Value(0.0), Value((num(r_113653) * 0.16)), TX(1820), Value(0.0)}; invoke(t279442, NM(143), SITE(187119), t279443, uint32_t(5)); }); });
{ double n3_113655 = 0.0;
for (; (n3_113655 < 12.0); (n3_113655 = (n3_113655 + 1.0))) {
(void)({ const Value t279445 = p2_113654; ({ const Value t279446[] = {listed({listed({Value(((std::cos(({ double t279448 = (({ double t279447 = n3_113655; (t279447 * num(G.TAU75_5936)); }) / 12.0); (t279448 + (num(t_113642) * 0.5)); })) * num(r_113653)) * 0.78)), Value(((std::sin(({ double t279450 = (({ double t279449 = n3_113655; (t279449 * num(G.TAU75_5936)); }) / 12.0); (t279450 + (num(t_113642) * 0.5)); })) * num(r_113653)) * 0.78))}), listed({Value((std::cos((({ double t279452 = (({ double t279451 = n3_113655; (t279451 * num(G.TAU75_5936)); }) / 12.0); (t279452 + (num(t_113642) * 0.5)); }) + 0.12)) * num(r_113653))), Value((std::sin((({ double t279454 = (({ double t279453 = n3_113655; (t279453 * num(G.TAU75_5936)); }) / 12.0); (t279454 + (num(t_113642) * 0.5)); }) + 0.12)) * num(r_113653)))})}), TX(5654), Value(0.05)}; invoke(t279445, NM(204), SITE(187120), t279446, uint32_t(3)); }); });
} }
return undefined;
}
// z 175350
Value f21088(double a2_113828, Value c2_113821) { 
return glue({TX(94), c2_113821, TX(1), Value(a2_113828), TX(22)});
}
// function 176278
Value w21135(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113947 = c[0]; 
const Value t279933 = c2_113947; needObject(t279933); Value P15_113948 = get(t279933, NM(832), SITE(187426)); Value w_113949 = ({ const Value t279934[] = {TX(3121), get(P15_113948, NM(485), SITE(187427))}; construct(G.Way2_5779, t279934, uint32_t(2)); });
(void)({ const Value t279939 = ({ const Value t279937 = ({ const Value t279935 = w_113949; ({ const Value t279936[] = {Value(1.0)}; invoke(t279935, NM(838), SITE(187428), t279936, uint32_t(1)); }); }); ({ const Value t279938[] = {TX(1286), Value(1.4)}; invoke(t279937, NM(1093), SITE(187429), t279938, uint32_t(2)); }); }); ({ const Value t279940[] = {Value((num(get(P15_113948, NM(158), SITE(187430))) - 0.28))}; invoke(t279939, NM(1089), SITE(187431), t279940, uint32_t(1)); }); });
Value t1_113950 = get(w_113949, NM(153), SITE(187432));
(void)({ const Value t279945 = ({ const Value t279943 = ({ const Value t279941 = w_113949; ({ const Value t279942[] = {Value(1.0)}; invoke(t279941, NM(838), SITE(187433), t279942, uint32_t(1)); }); }); ({ const Value t279944[] = {TX(1113), Value(1.2)}; invoke(t279943, NM(1093), SITE(187434), t279944, uint32_t(2)); }); }); ({ const Value t279946[] = {TX(17226), Value(0.9)}; invoke(t279945, NM(1093), SITE(187435), t279946, uint32_t(2)); }); });
double hit3_113951 = (num(get(w_113949, NM(153), SITE(187436))) - 0.3);
(void)({ const Value t279953 = ({ const Value t279951 = ({ const Value t279949 = ({ const Value t279947 = w_113949; ({ const Value t279948[] = {TX(1113), Value(2.0)}; invoke(t279947, NM(1093), SITE(187437), t279948, uint32_t(2)); }); }); ({ const Value t279950[] = {TX(376), Value(1.2), made(SHAPE(1009), {made(SHAPE(2850), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t279949, NM(1093), SITE(187438), t279950, uint32_t(3)); }); }); ({ const Value t279952[] = {get(P15_113948, NM(485), SITE(187439))}; invoke(t279951, NM(1089), SITE(187440), t279952, uint32_t(1)); }); }); invoke(t279953, NM(76), SITE(187441), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_113949, NM(153), SITE(187442)), listed({listed({Value((num(t1_113950) - 0.6)), TX(3121), TX(17227)}), listed({Value((hit3_113951 + 0.8)), TX(3121), TX(17228)})}), listed({listed({Value(hit3_113951), TX(4211), Value((-3.0)), Value(0.8)}), listed({Value((hit3_113951 + 0.02)), TX(17229), Value(0.0), Value(0.8)})}), Value(function(w21136, "at", 1, {w_113949, Value(hit3_113951)}, 0))});
}
// function 176302
Value w21145(const Call& c) { (void)c;     Value c2_113975 = c[0]; 
return ({ const Value t279984 = get(get(c2_113975, NM(468), SITE(187464)), NM(1099), SITE(187465)); !truthy(t279984) ? t279984 : Value(less(get(get(c2_113975, NM(468), SITE(187466)), NM(59), SITE(187467)), Value(5.0), 0)); });
}
// function 176442
Value w21185(const Call& c) { (void)c;   const Value m3_114097 = c.fn->held_()[0]; const Value r_114087 = c.fn->held_()[1]; const Value G21_114086 = c.fn->held_()[2]; const Value c2_114084 = c.fn->held_()[3];  Value p_114099 = c[0]; 
Value x_114100 = ({ Value t280304 = get(m3_114097, NM(7), SITE(187733)); add(t280304, Value(({ Value t280303 = ({ const Value t280302 = get(m3_114097, NM(145), SITE(187734)); truthy(t280302) ? t280302 : Value(1.0); }); (num(t280303) * num(add(r_114087, Value(0.24)))); }))); });
(void)({ const Value t280305 = p_114099; ({ const Value t280306[] = {x_114100, Value(0.0), Value(function(w21186, "", 1, {}, 2))}; invoke(t280305, NM(419), SITE(187735), t280306, uint32_t(3)); }); });
(void)({ const Value t280307 = p_114099; ({ const Value t280308[] = {x_114100, r_114087, Value(function(w21187, "", 1, {G21_114086, x_114100, r_114087, c2_114084}, 2))}; invoke(t280307, NM(419), SITE(187736), t280308, uint32_t(3)); }); });
return undefined;
}
// function 176520
Value w21211(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_114171 = c.fn->held_()[0]; const double a2_114165 = num(c.fn->held_()[1]);  Value p_114172 = c[0]; 
bool low9_114173 = (equal(get(m3_114171, NM(144), SITE(187898)), TX(1139)) && ({ Value t280513 = get(m3_114171, NM(142), SITE(187899)); equal(t280513, ({ 0.0; undefined; })); })); Value hx7_114174 = ({ Value t280515 = get(m3_114171, NM(7), SITE(187900)); add(t280515, Value(((low9_114173 ? 0.3 : 0.02) * num(({ const Value t280514 = get(m3_114171, NM(145), SITE(187901)); truthy(t280514) ? t280514 : Value(1.0); }))))); }); double hy2_114175 = (low9_114173 ? 0.4 : 0.82);
(void)({ const Value t280516 = p_114172; ({ const Value t280517[] = {listed({listed({Value((a2_114165 + 0.02)), Value(0.34)}), listed({({ const Value t280518[] = {Value(a2_114165), hx7_114174, Value(0.5)}; call(G.mix28_6020, undefined, t280518, uint32_t(3)); }), Value(({ Value t280520 = ({ const Value t280519[] = {Value(0.34), Value(hy2_114175), Value(0.5)}; call(G.mix28_6020, undefined, t280519, uint32_t(3)); }); (num(t280520) - Jmin(0.05, ((num(hx7_114174) - a2_114165) * 0.02))); }))}), listed({hx7_114174, Value(hy2_114175)})}), TX(4185), Value(0.018)}; invoke(t280516, NM(204), SITE(187902), t280517, uint32_t(3)); }); });
(void)({ const Value t280521 = p_114172; ({ const Value t280522[] = {Value((num(hx7_114174) - 0.035)), Value((hy2_114175 - 0.03)), Value(0.07), Value(0.065), TX(2756), Value(1.0), Value(0.01)}; invoke(t280521, NM(158), SITE(187903), t280522, uint32_t(7)); }); });
(void)({ const Value t280523 = p_114172; ({ const Value t280524[] = {Value((a2_114165 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2756)}; invoke(t280523, NM(158), SITE(187904), t280524, uint32_t(5)); }); });
return undefined;
}
// turn 176842
Value w21272(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114311 = c[0]; Value db5_114312 = c[1]; Value t_114313 = c[2]; Value len3_114314 = c[3]; 
if (!truthy(get(p_114311, NM(3937), SITE(188205)))) {
return undefined;
}
Value d_114315 = ({ const Value t280873 = self; invoke(t280873, NM(1347), SITE(188206), nullptr, uint32_t(0)); });
(void)({ const Value t280874 = p_114311; ({ const Value t280875[] = {Value((num(db5_114312) - (5.0 * num(d_114315)))), t_114313}; invoke(t280874, NM(3936), SITE(188207), t280875, uint32_t(2)); }); });
{ Value q2_114316 = add(Value(0.5), ({ const Value t280879 = self; invoke(t280879, NM(1347), SITE(188209), nullptr, uint32_t(0)); }));
for (; less(q2_114316, len3_114314, 0); (void)(q2_114316 = ({ Value t280877 = q2_114316; add(t280877, Value((0.8 + (1.2 * num(({ const Value t280876 = self; invoke(t280876, NM(1347), SITE(188208), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_114317 = (less(({ const Value t280881 = self; invoke(t280881, NM(1347), SITE(188211), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_114315 : ({ const Value t280880 = self; invoke(t280880, NM(1347), SITE(188210), nullptr, uint32_t(0)); }));
(void)({ const Value t280882 = p_114311; ({ const Value t280883[] = {Value((num(db5_114312) - (5.0 * num(d_114315)))), add(t_114313, q2_114316)}; invoke(t280882, NM(3937), SITE(188212), t280883, uint32_t(2)); }); });
(void)({ const Value t280884 = p_114311; ({ const Value t280885[] = {Value((num(db5_114312) - (5.0 * num(w_114317)))), add(add(t_114313, q2_114316), Value(0.3))}; invoke(t280884, NM(3937), SITE(188213), t280885, uint32_t(2)); }); });
(void)(d_114315 = w_114317);
}
} }
return undefined;
}
// function 177076
Value w21298(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_114370 = c[0]; 
return ({ const bool t281072 = !truthy(({ const Value t281068 = get(self, NM(2214), SITE(188388)); ({ const Value t281069[] = {k_114370}; invoke(t281068, NM(58), SITE(188389), t281069, uint32_t(1)); }); })); !t281072 ? Value(t281072) : ({ const Value t281070 = get(self, NM(2214), SITE(188390)); ({ const Value t281071[] = {k_114370}; invoke(t281070, NM(241), SITE(188391), t281071, uint32_t(1)); }); }); });
}
// function 177167
Value w21314(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_114429 = c[0]; 
return ({ const Value t281218 = get(self, NM(4288), SITE(188497)); ({ const Value t281219[] = {n4_114429}; invoke(t281218, NM(58), SITE(188498), t281219, uint32_t(1)); }); });
}
// function 177617
Value w21374(const Call& c) { (void)c;     Value a2_114573 = c[0]; Value b_114574 = c[1]; 
return Value(({ double t281947 = ({ Value t281946 = ({ Value t281945 = get(a2_114573, NM(7), SITE(189268)); add(t281945, Value((num(get(a2_114573, NM(4), SITE(189269))) / 2.0))); }); (num(t281946) - num(get(b_114574, NM(7), SITE(189270)))); }); (t281947 - (num(get(b_114574, NM(4), SITE(189271))) / 2.0)); }));
}
// function 177782
Value w21403(const Call& c) { (void)c;   const Value G21_114630 = c.fn->held_()[0]; const double up6_114638 = num(c.fn->held_()[1]);  Value p2_114687 = c[0]; 
for (Walk t282423(get(G21_114630, NM(1429), SITE(189720))); t282423.next();) { Value m3_114688 = t282423.now();
(void)({ const Value t282424 = p2_114687; ({ const Value t282425[] = {m3_114688, Value(0.0), Value(function(w21404, "", 1, {Value(up6_114638), G21_114630}, 2))}; invoke(t282424, NM(419), SITE(189721), t282425, uint32_t(3)); }); });
}
return undefined;
}
// function 178448
Value w21526(const Call& c) { (void)c;   const Value d_115018 = c.fn->held_()[0];  Value c2_115019 = c[0]; 
return f6500(c2_115019, d_115018);
}
// play 178668
Value w21560(const Call& c) { (void)c;   const Value d_115105 = c.fn->held_()[0];  Value c2_115107 = c[0]; 
return f6538(c2_115107, d_115105);
}
// constructor 178777
Value w21573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_115138 = c[0]; Value el2_115139 = c[1]; Value snd_115140 = c[2]; 
(void)({ const Value t283449 = app_115138; set(self, NM(3778), t283449, SITE(190678)); t283449; });
(void)({ const Value t283450 = el2_115139; set(self, NM(350), t283450, SITE(190679)); t283450; });
(void)({ const Value t283451 = snd_115140; set(self, NM(1075), t283451, SITE(190680)); t283451; });
Value b_115141 = ({ const Value t283454 = ({ const Value t283452 = global(NM(5), SITE(190681)); ({ const Value t283453[] = {TX(17392)}; invoke(t283452, NM(41), SITE(190682), t283453, uint32_t(1)); }); }); set(self, NM(113), t283454, SITE(190683)); t283454; });
(void)({ const Value t283455 = TX(17393); set(b_115141, NM(2522), t283455, SITE(190684)); t283455; });
(void)({ const Value t283456 = TX(17394); set(b_115141, NM(83), t283456, SITE(190685)); t283456; });
(void)({ const Value t283459 = ({ const Value t283457 = b_115141; ({ const Value t283458[] = {TX(1883)}; invoke(t283457, NM(2542), SITE(190686), t283458, uint32_t(1)); }); }); set(self, NM(2286), t283459, SITE(190687)); t283459; });
(void)({ const Value t283463 = ({ const Value t283460[] = {({ const Value t283461 = b_115141; ({ const Value t283462[] = {TX(19)}; invoke(t283461, NM(2542), SITE(190688), t283462, uint32_t(1)); }); }), made(SHAPE(2963), {Value(function(w21574, "now", 0, {self}, 2)), Value(function(w21575, "sound", 0, {snd_115140}, 2)), Value(function(w21576, "hold", 0, {snd_115140}, 2)), Value(function(w21577, "tick", 1, {snd_115140}, 2))})}; construct(G.Film_6127, t283460, uint32_t(2)); }); set(self, NM(548), t283463, SITE(190689)); t283463; });
(void)({ Value t283465 = get(self, NM(548), SITE(190690)); ({ const Value t283464 = Value(function(w21578, "", 1, {app_115138, self}, 2)); set(t283465, NM(2725), t283464, SITE(190691)); t283464; }); });
(void)({ const Value t283466 = b_115141; ({ const Value t283467[] = {TX(4678), Value(function(w21579, "", 1, {self}, 2))}; invoke(t283466, NM(2528), SITE(190692), t283467, uint32_t(2)); }); });
return self;
}
// function 180287
Value w21757(const Call& c) { (void)c;     Value p2_115947 = c[0]; 
return ({ const Value t285713 = p2_115947; ({ const Value t285714[] = {Value(0.0), Value(0.0), Value(1.02), TX(17637), Value(0.0)}; invoke(t285713, NM(143), SITE(192406), t285714, uint32_t(5)); }); });
}
// function 180336
Value w21764(const Call& c) { Globals& G = *now_; (void)c;   const double l_115977 = num(c.fn->held_()[0]);  Value p3_115991 = c[0]; 
(void)({ const Value t285795 = p3_115991; ({ const Value t285796[] = {Value(0.0), Value((-0.019)), Value((l_115977 - 0.06)), Value(0.038), TX(4412), Value(1.0), Value(0.006), Value(0.005)}; invoke(t285795, NM(158), SITE(192453), t285796, uint32_t(8)); }); });
(void)({ const Value t285797 = p3_115991; ({ const Value t285798[] = {listed({listed({Value((l_115977 - 0.06)), Value((-0.019))}), listed({Value(l_115977), Value(0.0)}), listed({Value((l_115977 - 0.06)), Value(0.019)})}), TX(17651), G.INK18_6190, Value(0.005)}; invoke(t285797, NM(254), SITE(192454), t285798, uint32_t(4)); }); });
(void)({ const Value t285799 = p3_115991; ({ const Value t285800[] = {listed({listed({Value((l_115977 - 0.018)), Value((-0.006))}), listed({Value(l_115977), Value(0.0)}), listed({Value((l_115977 - 0.018)), Value(0.006)})}), TX(17649), Value(0.0)}; invoke(t285799, NM(254), SITE(192455), t285800, uint32_t(3)); }); });
(void)({ const Value t285801 = p3_115991; ({ const Value t285802[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(4552), G.INK18_6190, Value(0.0), Value(0.005)}; invoke(t285801, NM(158), SITE(192456), t285802, uint32_t(8)); }); });
return undefined;
}
// rag 180458
Value f21784(double i_116084) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t286023[] = {Value(7.0), Value(i_116084)}; call(G.hash_264, undefined, t286023, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t286024[] = {Value(8.0), Value(i_116084)}; call(G.hash_264, undefined, t286024, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t286025[] = {Value(9.0), Value(i_116084)}; call(G.hash_264, undefined, t286025, uint32_t(2)); })) - 0.5) * 0.006))});
}
// pack 180944
Value w21862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_116327 = c[0]; Value a2_116328 = c[1]; Value b_116329 = c[2]; Value n3_116330 = c[3]; Value held6_116331 = c[4]; 
(void)({ const Value t286620 = p_116327; ({ const Value t286621[] = {Value((num(a2_116328) - 0.078)), b_116329, Value(0.156), Value(0.021), ({ const Value t286622 = p_116327; ({ const Value t286623[] = {Value(0.0), b_116329, Value(0.0), add(b_116329, Value(0.021)), listed({Value(0.0), TX(17759)}), listed({Value(1.0), TX(17760)})}; invoke(t286622, NM(266), SITE(193041), t286623, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t286620, NM(158), SITE(193042), t286621, uint32_t(8)); }); });
{ double i_116332 = 1.0;
for (; (i_116332 < 5.0); (i_116332 = (i_116332 + 1.0))) {
(void)({ const Value t286625 = p_116327; ({ const Value t286626[] = {listed({listed({Value((num(a2_116328) - 0.075)), add(b_116329, Value((i_116332 * 0.0042)))}), listed({add(a2_116328, Value(0.075)), add(b_116329, Value((i_116332 * 0.0042)))})}), TX(17761), Value(0.0008)}; invoke(t286625, NM(204), SITE(193043), t286626, uint32_t(3)); }); });
} }
(void)({ const Value t286627 = p_116327; ({ const Value t286628[] = {Value(({ double t286630 = (num(a2_116328) - 0.012); (t286630 + (truthy(held6_116331) ? 0.0 : ((num(({ const Value t286629[] = {Value(9.0), n3_116330}; call(G.hash_264, undefined, t286629, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_116329) - 0.001)), Value(0.02), Value(0.023), TX(17762), TX(17763), Value(0.002), Value(0.001)}; invoke(t286627, NM(158), SITE(193044), t286628, uint32_t(8)); }); });
return undefined;
}
// function 181251
Value w21904(const Call& c) { (void)c;     Value q2_116519 = c[0]; 
return Value((less(element(q2_116519, 0.0), Value(0.0), 1) && less(element(q2_116519, 0.0), Value(2.2), 0)));
}
// function 181465
Value w21934(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116671 = c.fn->held_()[0];  Value p2_116672 = c[0]; 
return ({ const Value t287348[] = {p2_116672, made(SHAPE(1003), {c2_116671})}; call(G.mug_1923, undefined, t287348, uint32_t(2)); });
}
// box 182262
Value w22054(const Call& c) { (void)c;     Value q2_117041 = c[0]; 
return made(SHAPE(3004), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4686), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(826), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(4211), Value((-10.0)), Value(0.2)})}), Value(function(w22055, "back", 3, {}, 2)), Value(function(w22059, "live", 2, {}, 2))});
}
// kiosk 183629
Value w22257(const Call& c) { (void)c;     Value q2_117668 = c[0]; 
return made(SHAPE(3040), {listed({Value(0.75), Value(0.5), Value(0.34)}), Value(5.4), Value(0.5), listed({Value(224.0), Value(210.0), Value(190.0)}), listed({listed({Value(2.9), Value(1.7), Value(1.7), Value(1.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4862), Value((-20.0)), Value(0.2), Value(0.9)}), listed({Value(1.6), TX(4673), Value((-9.0)), Value(0.6)}), listed({Value(3.2), TX(4995), Value((-17.0)), Value(0.1), Value(0.9)})}), Value(function(w22258, "back", 3, {}, 2)), Value(function(w22260, "live", 3, {}, 2))});
}
// live 183669
Value w22260(const Call& c) { Globals& G = *now_; (void)c;     Value p_117677 = c[0]; Value t_117678 = c[1]; Value q3_117679 = c[2]; 
(void)({ const Value t290044 = p_117677; ({ const Value t290045[] = {Value(1.85), Value(1.04), Value(2.3), Value(1.1), Value(function(w22261, "", 1, {q3_117679, t_117678}, 2))}; invoke(t290044, NM(317), SITE(194708), t290045, uint32_t(5)); }); });
(void)({ const Value t290046 = p_117677; ({ const Value t290047[] = {Value(1.85), Value(0.0), Value(function(w22262, "", 1, {q3_117679}, 2)), Value(0.022)}; invoke(t290046, NM(419), SITE(194709), t290047, uint32_t(4)); }); });
(void)({ const Value t290048 = q3_117679; ({ const Value t290049[] = {p_117677, t_117678, TX(14942), Value(4.75), made(SHAPE(1442), {Value((-1.0)), TX(1300)})}; invoke(t290048, NM(2149), SITE(194710), t290049, uint32_t(5)); }); });
(void)({ const Value t290050 = q3_117679; ({ const Value t290051[] = {p_117677, t_117678, TX(3123), Value(1.1), made(SHAPE(1838), {TX(1285), TX(1043)})}; invoke(t290050, NM(2149), SITE(194711), t290051, uint32_t(5)); }); });
(void)({ const Value t290052[] = {p_117677, t_117678, Value(3.7), Value(1.2)}; call(G.steam3_6281, undefined, t290052, uint32_t(4)); });
return undefined;
}
// tower 183705
Value w22271(const Call& c) { (void)c;      
return made(SHAPE(3054), {Value(5.8), Value(0.5), listed({Value(226.0), Value(218.0), Value(206.0)}), listed({listed({Value(0.6), TX(4862), Value((-15.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4995), Value((-13.0)), Value(0.8), Value(0.7)})}), Value(function(w22272, "back", 3, {}, 2)), Value(function(w22273, "live", 3, {}, 2)), Value(function(w22274, "over", 1, {}, 2))});
}
// pier 184227
Value w22358(const Call& c) { (void)c;      
return made(SHAPE(1162), {Value(8.0), Value(0.6), listed({Value(92.0), Value(98.0), Value(126.0)}), listed({listed({Value(4.0), Value(2.0), Value(3.6), Value(2.6), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.5)}), listed({Value(1.0), Value(1.0), Value(2.0), Value(1.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(1166), Value((-12.0)), Value(0.3), Value(0.7)}), listed({Value(3.0), TX(18369), Value((-40.0)), Value(0.5)}), listed({Value(2.6), TX(18370), Value((-26.0)), Value(0.9), Value(0.9)})}), Value(function(w22359, "back", 3, {}, 2)), Value(function(w22360, "live", 3, {}, 2)), Value(function(w22361, "over", 2, {}, 2))});
}
// function 184302
Value w22371(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_117935 = c.fn->held_()[0]; const Value dir_117936 = c.fn->held_()[1]; const Value c2_117937 = c.fn->held_()[2];  Value p2_117939 = c[0]; 
return ({ const Value t290910[] = {p2_117939, a2_117935, dir_117936, c2_117937}; call(G.chair2_6343, undefined, t290910, uint32_t(4)); });
}
// shelf 186994
Value w22876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_119404 = c[0]; Value moves_119405 = c[1]; Value to2_119406 = c[2]; 
Value s2_119407 = get(self, NM(78), SITE(198027)); Value car3_119408 = ({ const Value t294955 = ({ const Value t294953 = get(s2_119407, NM(1503), SITE(198028)); ({ const Value t294954[] = {Value(function(w22877, "", 1, {}, 2))}; invoke(t294953, NM(381), SITE(198029), t294954, uint32_t(1)); }); }); truthy(t294955) ? t294955 : element(get(s2_119407, NM(1503), SITE(198030)), 0.0); }); Value l_119409 = ({ const Value t294961 = ({ const Value t294956 = global(NM(51), SITE(198031)); ({ const Value t294957[] = {({ const Value t294959 = ({ const Value t294958 = moves_119405; truthy(t294958) ? t294958 : Value(array()); }); ({ const Value t294960[] = {Value(function(w22878, "", 2, {}, 2)), Value(object())}; invoke(t294959, NM(429), SITE(198032), t294960, uint32_t(2)); }); })}; invoke(t294956, NM(52), SITE(198033), t294957, uint32_t(1)); }); }); ({ const Value t294962[] = {Value(function(w22879, "", 1, {}, 2))}; invoke(t294961, NM(53), SITE(198034), t294962, uint32_t(1)); }); }); Value b_119410 = get(get(self, NM(1852), SITE(198035)), NM(113), SITE(198036));
if (truthy(to2_119406)) {
(void)({ Value t294966 = get(b_119410, NM(80), SITE(198039)); ({ const Value t294965 = ({ const Value t294963 = global(NM(1444), SITE(198037)); ({ const Value t294964[] = {to2_119406}; invoke(t294963, NM(1445), SITE(198038), t294964, uint32_t(1)); }); }); set(t294966, NM(1089), t294965, SITE(198040)); t294965; }); });
} else {
(void)eraseName(get(b_119410, NM(80), SITE(198041)), NM(1089));
}
(void)({ const Value t294967 = b_119410; ({ const Value t294968[] = {TX(17585), (truthy(to2_119406) ? TX(14183) : TX(17783))}; invoke(t294967, NM(81), SITE(198042), t294968, uint32_t(2)); }); });
(void)({ const Value t294969 = get(self, NM(1852), SITE(198043)); ({ const Value t294970[] = {made(SHAPE(3172), {key7_119404, get(s2_119407, NM(2064), SITE(198044)), Value(({ Value t294973 = get(s2_119407, NM(2064), SITE(198045)); (num(t294973) - num(({ const Value t294971 = l_119409; ({ const Value t294972[] = {Value(function(w22880, "", 2, {}, 2)), Value(0.0)}; invoke(t294971, NM(429), SITE(198046), t294972, uint32_t(2)); }); }))); })), l_119409, ({ const Value t294977 = ({ Value t294975; t294975 = ({ const Value t294976 = get(s2_119407, NM(2134), SITE(198047)); if (t294976.none()) goto L294974; get(t294976, NM(12), SITE(198048)); }); L294974: t294975; }); truthy(t294977) ? t294977 : Value(0.0); }), ({ const Value t294979 = car3_119408; !truthy(t294979) ? t294979 : made(SHAPE(1169), {get(car3_119408, NM(141), SITE(198049)), ({ const Value t294978[] = {car3_119408}; call(G.coatOf2_5542, undefined, t294978, uint32_t(1)); })}); }), Value(function(w22881, "words", 1, {}, 2)), G.__2_6466})}; invoke(t294969, NM(486), SITE(198050), t294970, uint32_t(1)); }); });
return TX(18919);
}
// function 186995
Value w22879(const Call& c) { (void)c;     Value q2_119415 = c[0]; 
return element(q2_119415, 1.0);
}
// facts 187040
Value w22893(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_119449 = c[0]; 
return glue({TX(18954), ({ const Value t295064 = ({ const Value t295062 = l_119449; ({ const Value t295063[] = {Value(function(w22894, "", 1, {}, 2))}; invoke(t295062, NM(16), SITE(198128), t295063, uint32_t(1)); }); }); ({ const Value t295065[] = {TX(2)}; invoke(t295064, NM(17), SITE(198129), t295065, uint32_t(1)); }); }), TX(2821)});
}
// deal 187044
Value w22895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119452 = c[0]; 
return ({ const Value t295069[] = {get(self, NM(137), SITE(198130)), made(SHAPE(3174), {id_119452, ({ const Value t295074 = ({ Value t295071; t295071 = ({ const Value t295072 = get(self, NM(3778), SITE(198131)); const Value t295073 = get(t295072, NM(465), SITE(198132)); if (t295073.none()) goto L295070; call(t295073, t295072, nullptr, uint32_t(0)); }); L295070: t295071; }); !t295074.none() ? t295074 : Value(2.0); })})}; call(G.newCareer_7896, undefined, t295069, uint32_t(2)); });
}
// function 187422
Value w23029(const Call& c) { (void)c;     Value t_119735 = c[0]; 
return ({ Obj* t296026 = object(2); copyInto(t296026, t_119735); t296026->put(NM(731), Value(double(equal(get(t_119735, NM(731), SITE(199063)), Value(1.0))))); Value{t296026}; });
}
// ask 187578
static Sleeper g23047(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t296118 = get(global(NM(5), SITE(199174)), NM(1120), SITE(199175)); truthy(t296118) ? t296118 : get(self, NM(2892), SITE(199176)); }))) {
co_return undefined;
}
{ bool t296121 = false; Value t296120; try {
Value r_119759 = (co_await Wait{({ const Value t296122[] = {TX(6727), made(SHAPE(3188), {TX(6738)})}; call(global(NM(1285), SITE(199177)), undefined, t296122, uint32_t(2)); })});
if (!truthy(get(r_119759, NM(1292), SITE(199178)))) {
co_return undefined;
}
const Value t296124 = (co_await Wait{({ const Value t296123 = r_119759; invoke(t296123, NM(1293), SITE(199179), nullptr, uint32_t(0)); })}); needObject(t296124); Value v_119760 = get(t296124, NM(188), SITE(199180));
if (!truthy(v_119760)) {
co_return undefined;
}
if (equal(get(self, NM(188), SITE(199181)), null)) {
(void)({ const Value t296125 = v_119760; set(self, NM(188), t296125, SITE(199182)); t296125; });
} else {
if (!equal(v_119760, get(self, NM(188), SITE(199183)))) {
(void)({ const bool t296126 = true; set(self, NM(2892), Value(t296126), SITE(199184)); t296126; });
}
}
}
 catch (Thrown& t296119) { t296121 = true; t296120 = t296119.v; } if (t296121) { 
} }
co_return undefined;
}
Value w23047(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g23047(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ears3 188834
Value w23200(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(19241), (truthy(({ const Value t297051 = G.BIKE_6596; ({ const Value t297052[] = {get(G.S36_6506, NM(141), SITE(200047))}; invoke(t297051, NM(306), SITE(200048), t297052, uint32_t(1)); }); })) ? TX(2786) : TX(19242)), (truthy(({ Value t297054; t297054 = ({ const Value t297056 = ({ Value t297055 = G.ART_1027; element(t297055, get(G.S36_6506, NM(141), SITE(200049))); }); if (t297056.none()) goto L297053; get(t297056, NM(399), SITE(200050)); }); L297053: t297054; })) ? TX(19243) : TX(19244))});
}
// function 189622
Value w23399(const Call& c) { Globals& G = *now_; (void)c;     const Value t298376 = listOf(c[0]); Value a2_120202 = element(t298376, 0.0); Value c2_120203 = element(t298376, 1.0); 
return listed({a2_120202, ({ const Value t298380 = ({ const Value t298378 = ({ const Value t298377[] = {c2_120203}; call(G.codes_5299, undefined, t298377, uint32_t(1)); }); ({ const Value t298379[] = {Value(function(w23400, "", 1, {}, 2))}; invoke(t298378, NM(53), SITE(201163), t298379, uint32_t(1)); }); }); invoke(t298380, NM(17), SITE(201164), nullptr, uint32_t(0)); })});
}
// gauges 189945
Value w23425(const Call& c) { Globals& G = *now_; (void)c;      
return G.S36_6506;
}
// voices 190055
Value w23462(const Call& c) { Globals& G = *now_; (void)c;     Value room9_120250 = c[0]; 
return ({ const Value t298510 = get(G.S36_6506, NM(2513), SITE(201310)); !truthy(t298510) ? t298510 : ({ const Value t298508 = G.voice2_6044; ({ const Value t298509[] = {get(G.host4_6487, NM(2164), SITE(201311)), room9_120250}; invoke(t298508, NM(775), SITE(201312), t298509, uint32_t(2)); }); }); });
}
// coursesIn 190063
Value w23467(const Call& c) { Globals& G = *now_; (void)c;     Value n3_120252 = c[0]; 
return ({ const Value t298520 = G.COURSES_5320; ({ const Value t298521[] = {Value(function(w23468, "", 1, {n3_120252}, 2))}; invoke(t298520, NM(53), SITE(201320), t298521, uint32_t(1)); }); });
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)f1, "tune.js:8 shiftPoints"},
{(const void*)w3, "draw.js:32 function"},
{(const void*)f23, "roadshape.js:73 lightAt"},
{(const void*)f240, "germanydom.js:38 r"},
{(const void*)w255, "alpsview.js:14 function"},
{(const void*)f303, "germanyland.js:117 chimney3"},
{(const void*)w363, "road.js:129 function"},
{(const void*)w400, "road.js:168 function"},
{(const void*)w468, "road.js:201 function"},
{(const void*)w476, "road.js:206 function"},
{(const void*)f504, "roadlean.js:38 follow"},
{(const void*)w506, "loads.js:37 paintLoad"},
{(const void*)w523, "loads.js:62 function"},
{(const void*)w653, "carart.js:1288 function"},
{(const void*)f689, "carart.js:1363 lay4"},
{(const void*)f732, "carart.js:1481 lens5"},
{(const void*)f768, "roadcars.js:138 r"},
{(const void*)w840, "figure.js:174 function"},
{(const void*)f953, "fauna.js:159 horn3"},
{(const void*)w977, "fauna.js:199 function"},
{(const void*)f1014, "wildkin.js:79 face3"},
{(const void*)w1061, "stationroom.js:71 r"},
{(const void*)w1098, "stationkinds.js:142 function"},
{(const void*)w1103, "stationkinds.js:157 oldPump"},
{(const void*)w1293, "stationlocal.js:105 n"},
{(const void*)w1357, "stationlocal.js:139 function"},
{(const void*)g1432, "stationwild.js:21 function"}, {(const void*)w1432, "stationwild.js:21 function"},
{(const void*)w1466, "stationwild.js:39 function"},
{(const void*)w1619, "stationrest.js:71 function"},
{(const void*)w1667, "stationmoonrest.js:38 function"},
{(const void*)g1728, "stationmoon.js:21 function"}, {(const void*)w1728, "stationmoon.js:21 function"},
{(const void*)g1742, "stationmoon.js:29 function"}, {(const void*)w1742, "stationmoon.js:29 function"},
{(const void*)g1758, "stationmoon.js:33 function"}, {(const void*)w1758, "stationmoon.js:33 function"},
{(const void*)w1759, "stationmoon.js:33 function"},
{(const void*)w1763, "stationmoon.js:33 function"},
{(const void*)f2080, "roadpaint.js:88 wall6"}, {(const void*)w2080, "roadpaint.js:88 wall6"},
{(const void*)w2096, "roadpaint.js:111 function"},
{(const void*)w2200, "sites.js:350 function"},
{(const void*)f2293, "roadview.js:391 across3"}, {(const void*)w2293, "roadview.js:391 across3"},
{(const void*)f2443, "roadview.js:676 track3"},
{(const void*)f2475, "roadview.js:723 sign4"}, {(const void*)w2475, "roadview.js:723 sign4"},
{(const void*)f2490, "roadview.js:761 veh"}, {(const void*)w2490, "roadview.js:761 veh"},
{(const void*)w2560, "roadview.js:215 get"},
{(const void*)w2588, "roadview.js:304 function"},
{(const void*)f2697, "alpsland.js:77 fronts3"}, {(const void*)w2697, "alpsland.js:77 fronts3"},
{(const void*)f2733, "nevadaview.js:113 at18"},
{(const void*)w2758, "nevadaview.js:315 function"},
{(const void*)w2766, "nevadaview.js:322 Y"},
{(const void*)f2803, "nevadaland.js:90 dim15"},
{(const void*)w2811, "nevadaland.js:111 function"},
{(const void*)w2892, "nevadacity.js:154 function"},
{(const void*)f2894, "nevadacity.js:155 foot8"},
{(const void*)w2928, "africalittles.js:16 function"},
{(const void*)f2944, "africaview.js:87 counter2"},
{(const void*)f3084, "asiaview.js:389 under14"},
{(const void*)f3086, "asiaview.js:398 at18"},
{(const void*)w3180, "africaplaces.js:97 function"},
{(const void*)f3247, "floridaview.js:325 hotel2"}, {(const void*)w3247, "floridaview.js:325 hotel2"},
{(const void*)w3251, "floridaview.js:334 function"},
{(const void*)w3259, "floridaview.js:347 function"},
{(const void*)f3325, "moonlock.js:54 since2"},
{(const void*)f3384, "mooncity.js:63 person3"},
{(const void*)f3389, "mooncity.js:68 pussy"},
{(const void*)f3441, "mooncity.js:125 rails"},
{(const void*)f3640, "dreamview.js:30 hi"},
{(const void*)w3728, "japantokyo.js:13 function"},
{(const void*)w3810, "japantokyo.js:175 function"},
{(const void*)w3815, "japantokyo.js:176 function"},
{(const void*)f3896, "japansights.js:52 templehall"}, {(const void*)w3896, "japansights.js:52 templehall"},
{(const void*)f3924, "japanplaces.js:6 r"},
{(const void*)w3979, "coarse.js:47 function"},
{(const void*)f4050, "bridges.js:11 build3"},
{(const void*)w4135, "earth.js:84 function"},
{(const void*)f4162, "earth.js:108 lookOf6"},
{(const void*)f4179, "roofs.js:90 face7"},
{(const void*)f4223, "portal.js:33 F7"},
{(const void*)f4358, "form3.js:22 topAt2"},
{(const void*)f4743, "wetland.js:12 spot6"},
{(const void*)f4766, "skin.js:15 split3"},
{(const void*)f4852, "solid.js:45 bare6"},
{(const void*)f4977, "solid.js:140 e"},
{(const void*)w4998, "solid.js:150 sheet"},
{(const void*)f5010, "solid.js:158 sit2"},
{(const void*)w5049, "traffic.js:153 front"},
{(const void*)w5058, "traffic.js:350 function"},
{(const void*)w5059, "traffic.js:350 function"},
{(const void*)w5119, "moonview.js:38 function"},
{(const void*)w5209, "crash.js:137 function"},
{(const void*)w5232, "order.js:13 function"},
{(const void*)w5335, "board.js:137 function"},
{(const void*)f5472, "builder.js:71 willing"},
{(const void*)f5490, "story.js:529 telling"},
{(const void*)f5501, "story.js:572 bark2"}, {(const void*)w5501, "story.js:572 bark2"},
{(const void*)w5569, "careerroad.js:66 function"},
{(const void*)f5597, "career.js:256 on13"},
{(const void*)w5604, "career.js:283 function"},
{(const void*)w5621, "career.js:359 function"},
{(const void*)f5733, "career.js:771 settleIn"},
{(const void*)w5840, "shopyard.js:7 function"},
{(const void*)f5930, "shopway.js:5 man"}, {(const void*)w5930, "shopway.js:5 man"},
{(const void*)w5942, "shopunder.js:28 function"},
{(const void*)f6031, "shopollie.js:139 box10"},
{(const void*)w6049, "shopdrive.js:32 function"},
{(const void*)w6083, "shopdrive.js:49 function"},
{(const void*)w6087, "shopdrive.js:53 function"},
{(const void*)w6223, "shopshed.js:184 at"},
{(const void*)w6275, "shopshed.js:240 fx"},
{(const void*)w6322, "shopshed.js:280 function"},
{(const void*)w6497, "shopdeal.js:27 function"},
{(const void*)f6638, "main.js:59 applyCar"}, {(const void*)w6638, "main.js:59 applyCar"},
{(const void*)f6658, "main.js:164 called2"},
{(const void*)w6759, "clocks.js:1 under"},
{(const void*)w6804, "draw.js:96 at"},
{(const void*)f6958, "draw.js:376 Y"},
{(const void*)w7087, "dials2.js:323 function"},
{(const void*)w7117, "dials2.js:388 live"},
{(const void*)w7134, "dials2.js:425 live"},
{(const void*)w7148, "swaps.js:420 kitOf"},
{(const void*)w7188, "dials.js:85 lin"},
{(const void*)w7200, "dials.js:96 weave"},
{(const void*)w7217, "dials.js:129 toward"},
{(const void*)w7291, "dials.js:282 back"},
{(const void*)w7294, "dials.js:288 pos"},
{(const void*)w7439, "dials.js:550 function"},
{(const void*)w7529, "clocks.js:211 core"},
{(const void*)f7578, "clocks.js:278 w"},
{(const void*)w7609, "report.js:16 function"},
{(const void*)w7614, "report.js:17 function"},
{(const void*)w7676, "noise.js:9 function"},
{(const void*)w7682, "roadshape.js:21 nearOf"},
{(const void*)w7686, "roadshape.js:39 wantOf"},
{(const void*)w7690, "roadshape.js:77 trackZ"},
{(const void*)w7762, "peoples.js:51 wideOf"},
{(const void*)f7869, "water.js:52 r"},
{(const void*)w7982, "germanydom.js:12 windowsLit"},
{(const void*)w8060, "pumproofs.js:39 topAhead"},
{(const void*)w8098, "germanystation.js:26 function"},
{(const void*)w8140, "alpsview.js:7 function"},
{(const void*)f8175, "alpsview.js:63 rise"},
{(const void*)w8232, "alpsview.js:147 alphorn"},
{(const void*)w8266, "germanysights.js:7 chimney"},
{(const void*)w8301, "germanysights.js:92 elevated"},
{(const void*)f8367, "germanyland.js:30 dot4"},
{(const void*)w8427, "germanyland.js:170 dug"},
{(const void*)w8471, "germanylittles.js:20 allotment"},
{(const void*)w8519, "germanylittles.js:103 function"},
{(const void*)w8616, "edgelight.js:7 from"},
{(const void*)w8624, "carlines.js:70 quadraticCurveTo"},
{(const void*)w8633, "bodylight.js:6 run3"},
{(const void*)w8730, "dusk.js:37 shape4"},
{(const void*)w8877, "roadcars.js:139 rgba"},
{(const void*)w8926, "roadfast.js:11 rnd"},
{(const void*)w9085, "roadhand.js:44 waits_"},
{(const void*)w9167, "roadpast.js:71 gas"},
{(const void*)w9291, "figure.js:33 kick"},
{(const void*)w9296, "figure.js:38 squat"},
{(const void*)w9339, "figure.js:82 heavy"},
{(const void*)w9373, "figure.js:116 shiver"},
{(const void*)w9448, "roadbeasts.js:31 function"},
{(const void*)w9483, "roadside.js:61 runs"},
{(const void*)w9528, "roadyard.js:65 solidAt"},
{(const void*)w9765, "stationplays.js:12 P8"},
{(const void*)g9784, "stationplays.js:85 function"}, {(const void*)w9784, "stationplays.js:85 function"},
{(const void*)g9798, "stationplays.js:93 function"}, {(const void*)w9798, "stationplays.js:93 function"},
{(const void*)g9860, "stationplays.js:129 function"}, {(const void*)w9860, "stationplays.js:129 function"},
{(const void*)w9932, "stationlife.js:106 leave"},
{(const void*)w10044, "stationlife.js:247 function"},
{(const void*)w10064, "stationlife.js:262 chair"},
{(const void*)w10092, "stationlife.js:264 skateboard"},
{(const void*)w10104, "stationlife.js:267 kite"},
{(const void*)w10165, "roadherd.js:63 function"},
{(const void*)w10193, "shopthings.js:1 boxjack"},
{(const void*)w10262, "roadage.js:57 look"},
{(const void*)w10311, "roadage.js:118 function"},
{(const void*)w10400, "cloudpaint.js:172 function"},
{(const void*)w10428, "skylight.js:14 DOM7"},
{(const void*)w10593, "wild.js:134 shelter"},
{(const void*)w10599, "wild.js:139 function"},
{(const void*)w10608, "wild.js:149 swarm"},
{(const void*)w10651, "weatherview.js:110 sunk"},
{(const void*)w10751, "shopthings.js:117 function"},
{(const void*)w10753, "shopthings.js:118 function"},
{(const void*)w10808, "shopwrecks.js:77 function"},
{(const void*)f10817, "shopwrecks.js:85 C7"},
{(const void*)f10835, "shopwrecks.js:116 at18"},
{(const void*)w10879, "roaddust.js:84 pieces"},
{(const void*)w10979, "sites.js:54 stall"},
{(const void*)w11098, "sites.js:230 function"},
{(const void*)w11152, "roadview.js:124 scale"},
{(const void*)w11376, "alpsregions.js:5 chest"},
{(const void*)w11523, "nevadaview.js:42 paloverde"},
{(const void*)f11643, "nevadaview.js:345 r"},
{(const void*)w11650, "nevadaland.js:4 sierra"},
{(const void*)w11704, "nevadaland.js:143 palmRow"},
{(const void*)w11722, "nevadaregions.js:6 day4"},
{(const void*)w11935, "nevadalittles.js:18 creek"},
{(const void*)w12110, "nevadacity.js:65 function"},
{(const void*)w12141, "nevada.js:4 night3"},
{(const void*)w12203, "africaplants.js:35 function"},
{(const void*)w12233, "africahouses.js:56 people"},
{(const void*)w12480, "africamarket.js:12 function"},
{(const void*)w12544, "asiaview.js:9 dayOf"},
{(const void*)w12625, "asiaview.js:213 level"},
{(const void*)w12775, "asiaplaces.js:176 splitgate"},
{(const void*)w12792, "asiaplaces.js:197 dawnballoons"},
{(const void*)w12835, "asiaplaces.js:245 function"},
{(const void*)w12873, "africaplaces.js:122 tasting"},
{(const void*)w12934, "africaplaces.js:188 function"},
{(const void*)w12948, "africaplaces.js:209 function"},
{(const void*)w13067, "asiabazaar.js:32 poultry"},
{(const void*)w13176, "floridaview.js:22 slashpine"},
{(const void*)w13227, "floridaview.js:166 function"},
{(const void*)w13318, "floridaview.js:268 function"},
{(const void*)w13432, "floridaplaces.js:192 oakgate"},
{(const void*)w13543, "floridacity.js:8 function"},
{(const void*)w13557, "floridacity.js:26 fair2"},
{(const void*)w13662, "moonplace.js:17 function"},
{(const void*)w13697, "moonstamp.js:34 dpr"},
{(const void*)f13721, "moonstamp.js:70 r"},
{(const void*)f13752, "moontown.js:40 r"},
{(const void*)w13837, "mooncity.js:15 hallPlace"},
{(const void*)w13852, "mooncity.js:24 choose"},
{(const void*)w13869, "mooncity.js:123 more"},
{(const void*)w13900, "mooncity.js:244 function"},
{(const void*)w13907, "moonsky.js:61 start"},
{(const void*)w13919, "moonlockview.js:16 base5"},
{(const void*)w13987, "moonsights.js:62 measures"},
{(const void*)w14047, "dreamview.js:107 deepdish"},
{(const void*)w14207, "japantokyo.js:7 signOn"},
{(const void*)w14286, "japanplaces.js:17 farmhouse"},
{(const void*)w14406, "japanlittles.js:58 stonelantern"},
{(const void*)w14427, "japanlittles.js:78 mikoshi"},
{(const void*)w14432, "japanlittles.js:81 tanukis"},
{(const void*)w14591, "track.js:31 room"},
{(const void*)w14630, "stamps.js:22 function"},
{(const void*)f14641, "stamps.js:30 put7"},
{(const void*)w14669, "stamps.js:76 function"},
{(const void*)w14700, "earth.js:20 pines"},
{(const void*)w14807, "rails.js:28 function"},
{(const void*)w14930, "moon.js:26 narrow"},
{(const void*)w14955, "moon.js:52 function"},
{(const void*)f15038, "moon.js:130 V5"},
{(const void*)w15089, "moon.js:157 function"},
{(const void*)w15119, "moon.js:161 function"},
{(const void*)w15156, "moon.js:200 crowd"},
{(const void*)w15211, "form3.js:73 lean2"},
{(const void*)w15223, "form3.js:104 function"},
{(const void*)w15240, "houses.js:8 function"},
{(const void*)w15244, "houses.js:9 hintOf"},
{(const void*)w15264, "meet.js:1 steam"},
{(const void*)w15290, "loose.js:40 constructor"},
{(const void*)w15350, "scene.js:31 put"},
{(const void*)w15448, "scene.js:185 function"},
{(const void*)w15466, "scene.js:198 W"},
{(const void*)w15650, "scene.js:392 at18"},
{(const void*)f15684, "scene.js:443 pt"},
{(const void*)w15739, "pen.js:25 f"},
{(const void*)w15746, "pen.js:30 function"},
{(const void*)w15819, "threewheel.js:49 function"},
{(const void*)w15901, "traffic.js:144 over"},
{(const void*)w16013, "traffic.js:360 first"},
{(const void*)w16017, "traffic.js:363 back"},
{(const void*)w16136, "traffic.js:578 nose"},
{(const void*)w16149, "traffic.js:606 lid"},
{(const void*)w16163, "traffic.js:626 moontail"},
{(const void*)w16203, "traffic.js:667 back"},
{(const void*)w16217, "eight.js:12 s"},
{(const void*)w16230, "eight.js:58 front"},
{(const void*)w16272, "eight.js:535 front"},
{(const void*)w16422, "street.js:53 rear"},
{(const void*)w16506, "icons.js:139 front"},
{(const void*)w16516, "icons.js:293 bonnet"},
{(const void*)f16592, "cars3.js:216 p"},
{(const void*)w16732, "hoods.js:68 draw"},
{(const void*)w16739, "hoods.js:77 draw"},
{(const void*)w16787, "out.js:17 function"},
{(const void*)w16834, "fleet.js:15 wears"},
{(const void*)w16941, "moonview.js:46 under"},
{(const void*)w16992, "yard.js:31 on13"},
{(const void*)w17400, "glass.js:3 function"},
{(const void*)w17583, "scene.js:608 lid"},
{(const void*)f17736, "strip.js:98 X"},
{(const void*)w17793, "garage.js:13 function"},
{(const void*)w17876, "evening.js:27 fixed"},
{(const void*)w17919, "crowd.js:100 greet"},
{(const void*)w17922, "crowd.js:130 alarm"},
{(const void*)w17927, "crowd.js:140 function"},
{(const void*)w18056, "surroundlife.js:56 function"},
{(const void*)w18343, "surround.js:148 function"},
{(const void*)w18519, "station.js:144 start"},
{(const void*)w18589, "radio.js:40 step"},
{(const void*)w18642, "announcer.js:70 function"},
{(const void*)w18701, "announcer.js:117 function"},
{(const void*)w18831, "venue.js:99 floor"},
{(const void*)f18842, "venue.js:108 lamp8"},
{(const void*)f18852, "venue.js:121 sc"}, {(const void*)w18852, "venue.js:121 sc"},
{(const void*)w18906, "venue.js:182 text"},
{(const void*)w18914, "board.js:12 first2"},
{(const void*)w18948, "wheel.js:15 raceFuel"},
{(const void*)w18953, "wheel.js:26 fit"},
{(const void*)w19113, "tour.js:89 walk"},
{(const void*)w19151, "tour.js:211 function"},
{(const void*)w19318, "pad.js:47 function"},
{(const void*)w19345, "courses.js:13 C6"},
{(const void*)w19419, "heat.js:67 report"},
{(const void*)w19559, "story.js:257 ask"},
{(const void*)w19656, "story.js:418 set"},
{(const void*)w19749, "career.js:79 ours2"},
{(const void*)w19807, "career.js:237 flat10"},
{(const void*)w19832, "career.js:274 nameOf2"},
{(const void*)w19838, "career.js:297 function"},
{(const void*)w19874, "career.js:404 wet5"},
{(const void*)w19884, "career.js:407 function"},
{(const void*)w19891, "career.js:411 sellsFor"},
{(const void*)w19909, "career.js:482 function"},
{(const void*)w19915, "career.js:486 ok"},
{(const void*)w19934, "career.js:491 title"},
{(const void*)w20019, "career.js:560 order"},
{(const void*)w20021, "career.js:561 function"},
{(const void*)w20043, "career.js:584 runin"},
{(const void*)w20126, "career.js:708 partsText"},
{(const void*)f20277, "career.js:1041 one9"},
{(const void*)w20296, "career.js:1052 function"},
{(const void*)w20359, "careerrun.js:51 to"},
{(const void*)w20408, "shoprudy.js:1 pumping"},
{(const void*)w20590, "shopollie.js:33 star2"},
{(const void*)w20617, "shopollie.js:85 function"},
{(const void*)w20663, "shopollie.js:125 things17"},
{(const void*)w20680, "shopollie.js:174 rings2"},
{(const void*)w20773, "shopdrive.js:4 rng4"},
{(const void*)w20821, "shophome.js:8 function"},
{(const void*)w20930, "shophome.js:137 at"},
{(const void*)w20953, "shophome.js:148 function"},
{(const void*)w21018, "shopshed.js:94 function"},
{(const void*)f21088, "shoppaint.js:22 z"},
{(const void*)w21135, "shoplife.js:22 function"},
{(const void*)w21145, "shoplife.js:23 function"},
{(const void*)w21185, "shoplife.js:36 function"},
{(const void*)w21211, "shoplife.js:44 function"},
{(const void*)w21272, "shopvoice.js:64 turn"},
{(const void*)w21298, "shopsound.js:30 function"},
{(const void*)w21314, "shopsound.js:46 function"},
{(const void*)w21374, "shop.js:61 function"},
{(const void*)w21403, "shop.js:92 function"},
{(const void*)w21526, "shopdeal.js:104 function"},
{(const void*)w21560, "shopbig.js:65 play"},
{(const void*)w21573, "shopfilm.js:35 constructor"},
{(const void*)w21757, "firstevening.js:145 function"},
{(const void*)w21764, "firstevening.js:153 function"},
{(const void*)f21784, "firstevening.js:176 rag"},
{(const void*)w21862, "tin.js:102 pack"},
{(const void*)w21904, "lastweek.js:66 function"},
{(const void*)w21934, "weekcard.js:33 function"},
{(const void*)w22054, "weekcard.js:145 box"},
{(const void*)w22257, "storyart.js:97 kiosk"},
{(const void*)w22260, "storyart.js:100 live"},
{(const void*)w22271, "storyart.js:103 tower"},
{(const void*)w22358, "storyart.js:144 pier"},
{(const void*)w22371, "storyart.js:150 function"},
{(const void*)w22876, "careerview.js:156 shelf"},
{(const void*)w22879, "careerview.js:157 function"},
{(const void*)w22893, "careerview.js:176 facts"},
{(const void*)w22895, "careerview.js:179 deal"},
{(const void*)w23029, "main.js:34 function"},
{(const void*)g23047, "main.js:84 ask"}, {(const void*)w23047, "main.js:84 ask"},
{(const void*)w23200, "main.js:307 ears3"},
{(const void*)w23399, "main.js:482 function"},
{(const void*)w23425, "main.js:522 gauges"},
{(const void*)w23462, "main.js:536 voices"},
{(const void*)w23467, "main.js:540 coursesIn"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
