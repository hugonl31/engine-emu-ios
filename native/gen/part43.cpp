#include "game.hpp"
// shiftPoints 102
Value f1(Value dyno_8542, Value ratios_8543, Value redline_8544, Value limiter_8545) { Globals& G = *now_; if (missing(limiter_8545)) limiter_8545 = Value(1.0); 
Value out10_8546 = Value(array()); double top3_8547 = (num(redline_8544) * Jmin((num(limiter_8545) * 0.975), 1.02));
{ double g_8548 = 0.0;
for (; ({ double t2 = (g_8548 + 1.0); less(Value(t2), lengthOf(ratios_8543, SITE(0)), 0); }); (g_8548 = (g_8548 + 1.0))) {
{
double step5_8549 = ({ Value t3 = element(ratios_8543, (g_8548 + 1.0)); (num(t3) / num(element(ratios_8543, g_8548))); });
double best2_8550 = 0.0;
{ double r4_8551 = (num(redline_8544) * 0.5);
for (; (r4_8551 < top3_8547); (void)(r4_8551 = ({ double t4 = r4_8551; (t4 + (num(redline_8544) * 0.005)); }))) {
if (({ Value t8 = ({ const Value t6[] = {get(dyno_8542, NM(0), SITE(1)), get(dyno_8542, NM(1), SITE(2)), Value(r4_8551)}; call(G.at_22, undefined, t6, uint32_t(3)); }); less(t8, Value((num(({ const Value t7[] = {get(dyno_8542, NM(0), SITE(3)), get(dyno_8542, NM(1), SITE(4)), Value((r4_8551 * step5_8549))}; call(G.at_22, undefined, t7, uint32_t(3)); })) * step5_8549)), 1); })) {
(void)(best2_8550 = 0.0);
} else {
(void)({ Value t9 = Value(best2_8550); if (!truthy(t9)) { t9 = Value(r4_8551); best2_8550 = num(t9); } t9; });
}
} }
(void)({ const Value t10 = out10_8546; ({ const Value t11[] = {Value(Jround(({ const double t12 = best2_8550; truthy(t12) ? t12 : top3_8547; })))}; invoke(t10, NM(2), SITE(5), t11, uint32_t(1)); }); });
}
} }
return out10_8546;
}
// put7 19802
Value f197(Value p_10056, Value col_10057, Value o_10051, Value c2_10048) { 
(void)({ const Value t2780 = ({ const Value t2779 = get(o_10051, NM(212), SITE(1312)); truthy(t2779) ? t2779 : col_10057; }); set(c2_10048, NM(27), t2780, SITE(1313)); t2780; });
(void)({ const Value t2781 = c2_10048; ({ const Value t2782[] = {p_10056}; invoke(t2781, NM(204), SITE(1314), t2782, uint32_t(1)); }); });
return undefined;
}
// function 20235
Value w228(const Call& c) { (void)c;   const double x02_10267 = num(c.fn->held_()[0]); const double x12_10268 = num(c.fn->held_()[1]); const double y02_10269 = num(c.fn->held_()[2]); const double y12_10270 = num(c.fn->held_()[3]);  const Value t3148 = listOf(c[0]); Value x_10288 = element(t3148, 0.0); Value y_10289 = element(t3148, 1.0); 
return Value((((less(x_10288, Value((x02_10267 - 7.0)), 1) && less(x_10288, Value((x12_10268 + 7.0)), 0)) && less(y_10289, Value((y02_10269 - 5.0)), 1)) && less(y_10289, Value((y12_10270 + 5.0)), 0)));
}
// ring7 24775
Value f340(Value a3_11051, Value b_11052, Value ctx_10757) { Globals& G = *now_; 
(void)({ const Value t5272 = ctx_10757; invoke(t5272, NM(119), SITE(3137), nullptr, uint32_t(0)); });
(void)({ const Value t5273 = ctx_10757; ({ const Value t5274[] = {Value(0.0), Value(0.0), a3_11051, Value(0.0), Value(G.TAU6_678)}; invoke(t5273, NM(275), SITE(3138), t5274, uint32_t(5)); }); });
(void)({ const Value t5275 = ctx_10757; ({ const Value t5276[] = {b_11052, Value(0.0)}; invoke(t5275, NM(326), SITE(3139), t5276, uint32_t(2)); }); });
(void)({ const Value t5277 = ctx_10757; ({ const Value t5278[] = {Value(0.0), Value(0.0), b_11052, Value(0.0), Value(G.TAU6_678)}; invoke(t5277, NM(275), SITE(3140), t5278, uint32_t(5)); }); });
return undefined;
}
// function 37800
Value w391(const Call& c) { (void)c;     Value q2_11347 = c[0]; Value a2_11348 = c[1]; 
return Value(!!truthy(get(element(a2_11348, 0.0), NM(189), SITE(3565))));
}
// function 40442
Value w522(const Call& c) { (void)c;     Value v_12403 = c[0]; 
return Value((num(v_12403) * 0.88));
}
// plain12 47739
Value f636(Value x2_13316, double m3_13221, Value X_13219, Value E2_13227, Value H7_13225, Value G23_13226) { Globals& G = *now_; 
double a2_13317 = 0.0; double b_13318 = m3_13221;
while ((({ double t10029 = b_13318; (t10029 - a2_13317); }) > 1.0)) {
{
double q2_13324 = double(i32(({ double t10030 = a2_13317; (t10030 + b_13318); })) >> (u32(1.0) & 31));
if (less(element(X_13219, q2_13324), x2_13316, 2)) {
(void)(a2_13317 = q2_13324);
} else {
(void)(b_13318 = q2_13324);
}
}
}
double i_13319 = (truthy(({ const Value t10034 = element(E2_13227, a2_13317); !truthy(t10034) ? t10034 : Value(less(x2_13316, ({ Value t10033 = element(X_13219, a2_13317); add(t10033, element(E2_13227, a2_13317)); }), 0)); })) ? a2_13317 : (truthy(({ const Value t10032 = element(E2_13227, b_13318); !truthy(t10032) ? t10032 : Value(less(x2_13316, Value(({ Value t10031 = element(X_13219, b_13318); (num(t10031) - num(element(E2_13227, b_13318))); })), 1)); })) ? b_13318 : (-1.0)));
if ((i_13319 < 0.0)) {
return listed({({ Value t10036 = element(H7_13225, a2_13317); add(t10036, Value(({ Value t10035 = element(G23_13226, a2_13317); (num(t10035) * (num(x2_13316) - num(element(X_13219, a2_13317)))); }))); }), element(G23_13226, a2_13317), Value(0.0)});
}
Value e_13320 = element(E2_13227, i_13319); Value t_13321 = ({ const Value t10037[] = {Value(({ Value t10038 = add(Value((num(x2_13316) - num(element(X_13219, i_13319)))), e_13320); (num(t10038) / (2.0 * num(e_13320))); }))}; call(G.clamp4_264, undefined, t10037, uint32_t(1)); }); Value g0_13322 = element(G23_13226, (i_13319 - 1.0)); double dg_13323 = (num(element(G23_13226, i_13319)) - num(g0_13322));
return listed({Value(({ double t10043 = ({ double t10040 = ({ Value t10039 = element(H7_13225, i_13319); (num(t10039) - (num(g0_13322) * num(e_13320))); }); (t10040 + (((num(g0_13322) * 2.0) * num(e_13320)) * num(t_13321))); }); (t10043 + ({ double t10042 = ((dg_13323 * 2.0) * num(e_13320)); (t10042 * num(({ const Value t10041[] = {t_13321}; call(G.area2_1407, undefined, t10041, uint32_t(1)); }))); })); })), add(g0_13322, Value((dg_13323 * num(({ const Value t10044[] = {t_13321}; call(G.S2_266, undefined, t10044, uint32_t(1)); }))))), Value(({ double t10046 = ({ double t10045 = ((dg_13323 * 6.0) * num(t_13321)); (t10045 * (1.0 - num(t_13321))); }); (t10046 / (2.0 * num(e_13320))); }))});
}
// function 47836
Value w647(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13201 = c.fn->held_()[0]; Box* REG_13135 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_13391 = c[0]; Value q2_13392 = c[1]; 
return add(a2_13391, Value((truthy(({ const bool t10105 = ({ Value t10104 = get(q2_13392, NM(532), SITE(6161)); less(t10104, get(c2_13201, NM(532), SITE(6162)), 0); }); !t10105 ? Value(t10105) : f693(q2_13392, TX(486), REG_13135); })) ? Jmax(1.0, Jround((({ double t10103 = ({ Value t10101 = get(q2_13392, NM(207), SITE(6160)); (num(t10101) / G.KM_1410); }); (t10103 / num(({ const Value t10102 = f693(q2_13392, TX(54), REG_13135); truthy(t10102) ? t10102 : Value(9.0); }))); }) + 0.15))) : 0.0)));
}
// function 48489
Value w795(const Call& c) { (void)c;   const double s2_13943 = num(c.fn->held_()[0]);  Value i_13944 = c[0]; 
return ({ const bool t10741 = ((equal(get(i_13944, NM(83), SITE(6683)), TX(54)) || equal(get(i_13944, NM(83), SITE(6684)), TX(55))) || ((((equal(get(i_13944, NM(83), SITE(6685)), TX(614)) || equal(get(i_13944, NM(83), SITE(6686)), TX(594))) || equal(get(i_13944, NM(83), SITE(6687)), TX(486))) || equal(get(i_13944, NM(83), SITE(6688)), TX(369))) && (std::fabs((num(get(i_13944, NM(103), SITE(6689))) - s2_13943)) < 7.0))); t10741 ? Value(t10741) : ({ const Value t10740 = ({ const Value t10739 = ({ const Value t10738 = get(i_13944, NM(101), SITE(6690)); !truthy(t10738) ? t10738 : Value(!equal(get(i_13944, NM(83), SITE(6691)), TX(587))); }); !truthy(t10739) ? t10739 : Value((s2_13943 > (num(get(i_13944, NM(103), SITE(6692))) - 20.0))); }); !truthy(t10740) ? t10740 : Value(less(Value(s2_13943), add(get(i_13944, NM(101), SITE(6693)), Value(20.0)), 0)); }); });
}
// ro 48576
Value f802(Value p_13992) { 
return add(get(p_13992, NM(770), SITE(6743)), Value(1.15));
}
Value w802(const Call& c) { (void)c;  return Value(f802(c[0])); }
// h4 49333
Value f827(double e_14206, Value w_14173, Value side8_14177, double f3_14175, double j_14176) { Globals& G = *now_; 
return ({ const Value t11129[] = {get(w_14173, NM(516), SITE(6952)), Value(((5210.0 + e_14206) + (less(side8_14177, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_14175), Value(j_14176)}; call(G.hash_268, undefined, t11129, uint32_t(4)); });
}
// function 50647
Value w881(const Call& c) { Globals& G = *now_; (void)c;   const double id_14626 = num(c.fn->held_()[0]); const Value c2_14620 = c.fn->held_()[1]; const Value T6_14623 = c.fn->held_()[2]; const Value look7_14625 = c.fn->held_()[3]; const double m3_14624 = num(c.fn->held_()[4]);  Value p_14632 = c[0]; Value i_14633 = c[1]; 
if (less(({ const Value t11904[] = {Value(id_14626), Value(56.0), i_14633}; call(G.hash_268, undefined, t11904, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t11906 = element(p_14632, 0.0); Value t11907 = element(p_14632, 1.0); Value t11908 = add(Value((id_14626 * 7.0)), i_14633); f878(c2_14620, T6_14623, t11906, t11907, t11908, look7_14625, made(SHAPE(145), {({ const Value t11905 = element(p_14632, 2.0); !t11905.none() ? t11905 : Value(2.0); }), Value(m3_14624)})); });
}
return undefined;
}
// function 51807
Value w913(const Call& c) { (void)c;     Value a2_14924 = c[0]; Value e_14925 = c[1]; 
return add(a2_14924, element(e_14925, 1.0));
}
// caps 57465
Value f956(Value l2_15383, double more8_15384, double least_15385, Value c2_15320) { Globals& G = *now_; 
(void)({ const Value t13614 = c2_15320; invoke(t13614, NM(119), SITE(8876), nullptr, uint32_t(0)); });
for (Walk t13615(l2_15383); t13615.next();) { const Value t13616 = listOf(t13615.now()); Value p_15386 = element(t13616, 0.0); Value T6_15387 = element(t13616, 1.0);
{
double r4_15388 = (num(({ const Value t13617[] = {add(T6_15387, Value(more8_15384)), Value(least_15385)}; call(G.max3_1890, undefined, t13617, uint32_t(2)); })) / 2.0);
{ double i_15389 = 0.0;
for (; ({ double t13620 = i_15389; less(Value(t13620), ({ const Value t13619[] = {Value(1.0), Value((num(lengthOf(p_15386, SITE(8877))) - 1.0))}; call(G.max3_1890, undefined, t13619, uint32_t(2)); }), 0); }); (i_15389 = (i_15389 + 1.0))) {
{
const Value t13621 = listOf(element(p_15386, i_15389)); Value x02_15390 = element(t13621, 0.0); Value y02_15391 = element(t13621, 1.0); const Value t13623 = listOf(({ const Value t13622 = element(p_15386, (i_15389 + 1.0)); truthy(t13622) ? t13622 : element(p_15386, i_15389); })); Value x12_15392 = element(t13623, 0.0); Value y12_15393 = element(t13623, 1.0); double t2_15394 = ({ double t13624 = (num(y12_15393) - num(y02_15391)); std::atan2(t13624, (num(x12_15392) - num(x02_15390))); });
(void)({ const Value t13625 = c2_15320; ({ const Value t13626[] = {add(x12_15392, Value((r4_15388 * num(({ const Value t13627[] = {Value(t2_15394)}; call(G.sin3_1887, undefined, t13627, uint32_t(1)); }))))), Value((num(y12_15393) - (r4_15388 * num(({ const Value t13628[] = {Value(t2_15394)}; call(G.cos2_1888, undefined, t13628, uint32_t(1)); })))))}; invoke(t13625, NM(326), SITE(8878), t13626, uint32_t(2)); }); });
(void)({ const Value t13629 = c2_15320; ({ const Value t13630[] = {x12_15392, y12_15393, Value(r4_15388), Value((t2_15394 - (num(G.PI3_1892) / 2.0))), Value((t2_15394 + (num(G.PI3_1892) / 2.0)))}; invoke(t13629, NM(275), SITE(8879), t13630, uint32_t(5)); }); });
(void)({ const Value t13631 = c2_15320; ({ const Value t13632[] = {x02_15390, y02_15391, Value(r4_15388), Value((t2_15394 + (num(G.PI3_1892) / 2.0))), Value((t2_15394 + (num(G.PI3_1892) * 1.5)))}; invoke(t13631, NM(275), SITE(8880), t13632, uint32_t(5)); }); });
(void)({ const Value t13633 = c2_15320; invoke(t13633, NM(277), SITE(8881), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// disc2 57529
Value f968(Value X_15416, Value Y_15417, Value R7_15418, Value col_15419, Value ink2_15420, Box* few2_15346, Value got_15347, Value c2_15320, bool big4_15333, Value line10_15330, double w_15327) { Globals& G = *now_; if (missing(ink2_15420)) ink2_15420 = Value(true); 
if (truthy(({ const Value t13681 = few2_15346->v; !truthy(t13681) ? t13681 : Value(!truthy(ink2_15420)); }))) {
return ({ ({ const Value t13682 = got_15347; ({ const Value t13683[] = {listed({listed({listed({X_15416, Y_15417})}), Value((2.0 * num(R7_15418))), col_15419, Value(false)})}; invoke(t13682, NM(2), SITE(8910), t13683, uint32_t(1)); }); }); undefined; });
}
(void)f955(got_15347, c2_15320, big4_15333, w_15327, line10_15330);
(void)({ const Value t13684 = c2_15320; invoke(t13684, NM(119), SITE(8911), nullptr, uint32_t(0)); });
(void)({ const Value t13685 = c2_15320; ({ const Value t13686[] = {X_15416, Y_15417, R7_15418, Value(0.0), Value(G.TAU16_1886)}; invoke(t13685, NM(275), SITE(8912), t13686, uint32_t(5)); }); });
(void)({ const Value t13687 = col_15419; set(c2_15320, NM(27), t13687, SITE(8913)); t13687; });
(void)({ const Value t13688 = c2_15320; invoke(t13688, NM(204), SITE(8914), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13689 = ink2_15420; !truthy(t13689) ? t13689 : Value(big4_15333); }))) {
{
(void)({ const Value t13690 = line10_15330; set(c2_15320, NM(289), t13690, SITE(8915)); t13690; });
(void)({ const double t13691 = (0.7 * w_15327); set(c2_15320, NM(290), Value(t13691), SITE(8916)); t13691; });
(void)({ const Value t13692 = c2_15320; invoke(t13692, NM(291), SITE(8917), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w968(const Call& c) { (void)c; Box* few2_15346 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_15347 = c.fn->held_()[1]; const Value c2_15320 = c.fn->held_()[2]; const bool big4_15333 = truthy(c.fn->held_()[3]); const Value line10_15330 = c.fn->held_()[4]; const double w_15327 = num(c.fn->held_()[5]); return Value(f968(c[0], c[1], c[2], c[3], c[4], few2_15346, got_15347, c2_15320, big4_15333, line10_15330, w_15327)); }
// squeegee 58062
Value w1015(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value line10_15489 = c.fn->held_()[3]; const Value c2_15485 = c.fn->held_()[4]; const Value w_15486 = c.fn->held_()[5];   
(void)({ Value t14205 = listed({listed({Value((num(x_15496) - 0.22)), Value((num(y_15497) - 0.16))}), listed({add(x_15496, Value(0.06)), add(y_15497, Value(0.05))})}); f984(t14205, 0.025, ({ const Value t14204[] = {TX(831)}; call(tint4_15488, undefined, t14204, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)({ Value t14207 = listed({listed({add(x_15496, Value(0.04)), add(y_15497, Value(0.13))}), listed({add(x_15496, Value(0.1)), Value((num(y_15497) - 0.06))})}); f984(t14207, 0.05, ({ const Value t14206[] = {TX(832)}; call(tint4_15488, undefined, t14206, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
return undefined;
}
// fiddle 58201
Value w1053(const Call& c) { (void)c;   const Value S44_15493 = c.fn->held_()[0]; const Value L5_15484 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value disc2_15492 = c.fn->held_()[3]; const Value x_15496 = c.fn->held_()[4]; const Value y_15497 = c.fn->held_()[5]; const Value line10_15489 = c.fn->held_()[6]; const Value c2_15485 = c.fn->held_()[7]; const Value w_15486 = c.fn->held_()[8];   
Value a2_15553 = listed({add(element(S44_15493, 0.0), Value(0.1)), add(element(S44_15493, 1.0), Value(0.07))});
(void)({ Value t14373 = listed({a2_15553, listed({add(element(L5_15484, 0.0), Value(0.1)), add(element(L5_15484, 1.0), Value(0.02))})}); f984(t14373, 0.03, ({ const Value t14372[] = {TX(871)}; call(tint4_15488, undefined, t14372, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)({ const Value t14374[] = {add(element(a2_15553, 0.0), Value(0.06)), element(a2_15553, 1.0), Value(0.08), ({ const Value t14375[] = {TX(874)}; call(tint4_15488, undefined, t14375, uint32_t(1)); })}; call(disc2_15492, undefined, t14374, uint32_t(4)); });
(void)({ const Value t14376[] = {add(element(a2_15553, 0.0), Value(0.17)), Value((num(element(a2_15553, 1.0)) - 0.005)), Value(0.065), ({ const Value t14377[] = {TX(874)}; call(tint4_15488, undefined, t14377, uint32_t(1)); })}; call(disc2_15492, undefined, t14376, uint32_t(4)); });
(void)({ Value t14379 = listed({listed({Value((num(x_15496) - 0.1)), Value((num(y_15497) - 0.3))}), listed({add(x_15496, Value(0.08)), add(y_15497, Value(0.3))})}); f984(t14379, 0.014, ({ const Value t14378[] = {TX(875)}; call(tint4_15488, undefined, t14378, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
return undefined;
}
// function 64437
static Sleeper g1397(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17576 = c.fn->held_()[0]; Box* i_17588 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t21146 = S44_17576; ({ const Value t21147[] = {Value((num(i_17588->v) * 4.0))}; invoke(t21146, NM(1079), SITE(13357), t21147, uint32_t(1)); }); })});
Value b_17589 = ({ const Value t21148 = S44_17576; ({ const Value t21149[] = {TX(1134), TX(9)}; invoke(t21148, NM(1138), SITE(13358), t21149, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21150 = b_17589; ({ const Value t21151[] = {({ Value t21152 = add(get(S44_17576, NM(7), SITE(13359)), Value(2.2)); add(t21152, Value((num(i_17588->v) * 0.7))); }), get(S44_17576, NM(522), SITE(13360))}; invoke(t21150, NM(1136), SITE(13361), t21151, uint32_t(2)); }); })});
(void)({ const double t21153 = (-1.0); set(b_17589, NM(370), Value(t21153), SITE(13362)); t21153; });
(void)(co_await Each{({ const Value t21154 = b_17589; ({ const Value t21155[] = {({ const Value t21156 = S44_17576; ({ const Value t21157[] = {TX(1430), TX(1431), TX(1432), TX(1433)}; invoke(t21156, NM(1137), SITE(13363), t21157, uint32_t(4)); }); }), ({ const Value t21158 = S44_17576; ({ const Value t21159[] = {Value(22.0), Value(34.0)}; invoke(t21158, NM(126), SITE(13364), t21159, uint32_t(2)); }); })}; invoke(t21154, NM(1140), SITE(13365), t21155, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21160 = b_17589; ({ const Value t21161[] = {TX(1431), Value(3.0)}; invoke(t21160, NM(1140), SITE(13366), t21161, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21162 = b_17589; ({ const Value t21163[] = {Value(1.0)}; invoke(t21162, NM(143), SITE(13367), t21163, uint32_t(1)); }); })});
co_return undefined;
}
Value w1397(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1397(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64753
static Sleeper g1443(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17683 = c[0]; 
Value kind3_17684 = (equal(get(get(S44_17683, NM(219), SITE(13799)), NM(104), SITE(13800)), TX(47)) ? TX(1476) : (equal(get(get(S44_17683, NM(219), SITE(13797)), NM(104), SITE(13798)), TX(48)) ? TX(1477) : TX(1478))); Value t_17685 = ({ const Value t21789 = S44_17683; ({ const Value t21790[] = {kind3_17684, null, made(SHAPE(288), {Value((num(get(S44_17683, NM(7), SITE(13801))) - 1.2)), get(S44_17683, NM(522), SITE(13802))})}; invoke(t21789, NM(1139), SITE(13803), t21790, uint32_t(3)); }); });
(void)({ const double t21791 = 1.0; set(t_17685, NM(370), Value(t21791), SITE(13804)); t21791; });
(void)({ const bool t21792 = true; set(t_17685, NM(710), Value(t21792), SITE(13805)); t21792; });
Value go4_17686 = ({ const Value t21793 = S44_17683; ({ const Value t21794[] = {({ const Value t21795 = t_17685; ({ const Value t21796[] = {add(get(S44_17683, NM(7), SITE(13806)), Value(0.6)), get(S44_17683, NM(522), SITE(13807)), made(SHAPE(271), {Value(0.1)})}; invoke(t21795, NM(1136), SITE(13808), t21796, uint32_t(3)); }); })}; invoke(t21793, NM(453), SITE(13809), t21794, uint32_t(1)); }); });
Value a2_17687 = ({ const Value t21797 = S44_17683; ({ const Value t21798[] = {TX(1134), TX(9)}; invoke(t21797, NM(1138), SITE(13810), t21798, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21799 = a2_17687; ({ const Value t21800[] = {add(get(S44_17683, NM(7), SITE(13811)), Value(1.9)), get(S44_17683, NM(522), SITE(13812))}; invoke(t21799, NM(1136), SITE(13813), t21800, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21801 = a2_17687; ({ const Value t21802[] = {TX(928), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t21801, NM(1140), SITE(13814), t21802, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21803 = a2_17687; ({ const Value t21804[] = {add(get(t_17685, NM(7), SITE(13815)), Value(0.6)), get(S44_17683, NM(522), SITE(13816))}; invoke(t21803, NM(1136), SITE(13817), t21804, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21805 = a2_17687; ({ const Value t21806[] = {TX(1238), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t21805, NM(1140), SITE(13818), t21806, uint32_t(3)); }); })});
(void)({ const bool t21807 = true; set(go4_17686, NM(1082), Value(t21807), SITE(13819)); t21807; });
(void)({ const Value t21808 = get(go4_17686, NM(1157), SITE(13820)); invoke(t21808, NM(1158), SITE(13821), nullptr, uint32_t(0)); });
(void)({ const Value t21809 = t_17685; invoke(t21809, NM(757), SITE(13822), nullptr, uint32_t(0)); });
(void)({ const double t21810 = 0.75; set(t_17685, NM(145), Value(t21810), SITE(13823)); t21810; });
(void)({ const double t21811 = (num(get(a2_17687, NM(7), SITE(13824))) - 0.3); set(t_17685, NM(7), Value(t21811), SITE(13825)); t21811; });
(void)({ const Value t21813 = ({ const Value t21812 = TX(1378); set(a2_17687, NM(698), t21812, SITE(13826)); t21812; }); set(a2_17687, NM(361), t21813, SITE(13827)); t21813; });
Value carry2_17688 = ({ const Value t21814 = S44_17683; ({ const Value t21815[] = {({ const Value t21816 = Value(function(w1444, "", 0, {t_17685, a2_17687}, 0)); call(t21816, undefined, nullptr, uint32_t(0)); })}; invoke(t21814, NM(453), SITE(13828), t21815, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21817 = a2_17687; ({ const Value t21818[] = {add(get(S44_17683, NM(7), SITE(13829)), Value(3.2)), get(S44_17683, NM(522), SITE(13830)), made(SHAPE(293), {Value(0.8), Value(true)})}; invoke(t21817, NM(1136), SITE(13831), t21818, uint32_t(3)); }); })});
(void)({ const double t21819 = 0.0; set(a2_17687, NM(698), Value(t21819), SITE(13832)); t21819; });
(void)({ const double t21820 = 0.0; set(t_17685, NM(145), Value(t21820), SITE(13833)); t21820; });
(void)({ carry2_17688; undefined; });
(void)(co_await Each{({ const Value t21821 = a2_17687; ({ const Value t21822[] = {TX(1238), Value(1.5)}; invoke(t21821, NM(1140), SITE(13834), t21822, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21823 = a2_17687; ({ const Value t21824[] = {TX(1416), Value(2.0)}; invoke(t21823, NM(1140), SITE(13835), t21824, uint32_t(2)); }); })});
(void)({ const Value t21825 = S44_17683; ({ const Value t21826[] = {({ const Value t21827 = a2_17687; ({ const Value t21828[] = {Value((-1.0))}; invoke(t21827, NM(143), SITE(13836), t21828, uint32_t(1)); }); })}; invoke(t21825, NM(453), SITE(13837), t21826, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21829 = t_17685; ({ const Value t21830[] = {add(element(get(S44_17683, NM(545), SITE(13838)), 1.0), Value(1.0)), get(S44_17683, NM(522), SITE(13839)), made(SHAPE(294), {Value(0.35), Value(function(w1445, "stop", 0, {S44_17683}, 2))})}; invoke(t21829, NM(1136), SITE(13840), t21830, uint32_t(3)); }); })});
(void)({ const bool t21831 = true; set(t_17685, NM(1144), Value(t21831), SITE(13841)); t21831; });
co_return undefined;
}
Value w1443(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1443(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// guest 64797
Value w1448(const Call& c) { (void)c;     Value S44_17693 = c[0]; 
return TX(1168);
}
// function 64863
Value w1470(const Call& c) { (void)c;     Value a2_17733 = c[0]; 
return ({ const Value t22034 = a2_17733; ({ const Value t22035[] = {Value((-1.0))}; invoke(t22034, NM(143), SITE(13978), t22035, uint32_t(1)); }); });
}
// function 65528
Value w1572(const Call& c) { (void)c;   const Value p_17955 = c.fn->held_()[0];  Value b_17956 = c[0]; 
return ({ const Value t23574 = b_17956; ({ const Value t23575[] = {p_17955, Value(3.0)}; invoke(t23574, NM(1140), SITE(14982), t23575, uint32_t(2)); }); });
}
// function 65530
Value w1573(const Call& c) { (void)c;     Value b_17957 = c[0]; 
return ({ const Value t23576 = b_17957; ({ const Value t23577[] = {TX(1182), Value(2.0)}; invoke(t23576, NM(1140), SITE(14983), t23577, uint32_t(2)); }); });
}
// function 65883
static Sleeper g1619(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18057 = c[0]; 
Value v_18058 = (co_await Each{({ const Value t24271 = S44_18057; ({ const Value t24272[] = {made(SHAPE(319), {TX(1564)})}; invoke(t24271, NM(1146), SITE(15485), t24272, uint32_t(1)); }); })});
if (!truthy(v_18058)) {
co_return undefined;
}
Value a2_18059 = ({ const Value t24273 = v_18058; ({ const Value t24274[] = {TX(1134)}; invoke(t24273, NM(143), SITE(15486), t24274, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24275 = a2_18059; ({ const Value t24276[] = {add(get(v_18058, NM(158), SITE(15487)), Value(0.5)), get(v_18058, NM(271), SITE(15488))}; invoke(t24275, NM(1136), SITE(15489), t24276, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24277 = a2_18059; ({ const Value t24278[] = {TX(490), Value(12.0), made(SHAPE(299), {TX(1538), Value((-1.0))})}; invoke(t24277, NM(1140), SITE(15490), t24278, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24279 = a2_18059; ({ const Value t24280[] = {({ const Value t24281[] = {S44_18057}; call(G.door_2157, undefined, t24281, uint32_t(1)); }), get(G.Z_2173, NM(568), SITE(15491))}; invoke(t24279, NM(1136), SITE(15492), t24280, uint32_t(2)); }); })});
(void)({ const Value t24282 = S44_18057; ({ const Value t24283[] = {TX(1592), Value((-20.0)), a2_18059}; invoke(t24282, NM(1122), SITE(15493), t24283, uint32_t(3)); }); });
Value buy2_18060 = ({ const Value t24284 = S44_18057; ({ const Value t24285[] = {({ const Value t24286 = a2_18059; ({ const Value t24287[] = {Value(60.0)}; invoke(t24286, NM(606), SITE(15494), t24287, uint32_t(1)); }); })}; invoke(t24284, NM(453), SITE(15495), t24285, uint32_t(1)); }); });
Value t_18061 = ({ const Value t24288 = S44_18057; ({ const Value t24289[] = {({ Obj* t24290 = object(4); copyInto(t24290, ({ const Value t24291 = S44_18057; ({ const Value t24292[] = {TX(1593)}; invoke(t24291, NM(425), SITE(15496), t24292, uint32_t(1)); }); })); t24290->put(NM(907), Value(0.0)); t24290->put(NM(297), Value(1.0)); t24290->put(NM(597), TX(1599)); Value{t24290}; }), TX(13)}; invoke(t24288, NM(1138), SITE(15497), t24289, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24293 = t_18061; ({ const Value t24294[] = {Value((num(get(v_18058, NM(158), SITE(15498))) - 1.4)), get(v_18058, NM(271), SITE(15499)), made(SHAPE(271), {Value(1.0)})}; invoke(t24293, NM(1136), SITE(15500), t24294, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24295 = t_18061; ({ const Value t24296[] = {TX(636), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t24295, NM(1140), SITE(15501), t24296, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24297 = t_18061; ({ const Value t24298[] = {TX(117), Value(1.4), made(SHAPE(273), {Value(1.0)})}; invoke(t24297, NM(1140), SITE(15502), t24298, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24299 = v_18058; ({ const Value t24300[] = {t_18061}; invoke(t24299, NM(1147), SITE(15503), t24300, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24301 = S44_18057; ({ const Value t24302[] = {Value(0.6)}; invoke(t24301, NM(1079), SITE(15504), t24302, uint32_t(1)); }); })});
(void)({ const Value t24303 = v_18058; invoke(t24303, NM(1148), SITE(15505), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24304 = S44_18057; ({ const Value t24305[] = {Value(1.1)}; invoke(t24304, NM(1079), SITE(15506), t24305, uint32_t(1)); }); })});
(void)({ const Value t24306 = S44_18057; ({ const Value t24307[] = {TX(1600), Value((-12.0)), v_18058}; invoke(t24306, NM(1122), SITE(15507), t24307, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24308 = S44_18057; ({ const Value t24309[] = {Value(1.0)}; invoke(t24308, NM(1079), SITE(15508), t24309, uint32_t(1)); }); })});
(void)({ const Value t24310 = v_18058; invoke(t24310, NM(1170), SITE(15509), nullptr, uint32_t(0)); });
(void)({ const bool t24311 = true; set(buy2_18060, NM(1082), Value(t24311), SITE(15510)); t24311; });
Value LR_18062 = get(get(S44_18057, NM(1093), SITE(15511)), NM(647), SITE(15512));
if (truthy(LR_18062)) {
(void)({ const Value t24314 = ({ const Value t24312 = get(LR_18062, NM(780), SITE(15513)); ({ const Value t24313[] = {Value(function(w1620, "", 1, {a2_18059}, 2))}; invoke(t24312, NM(70), SITE(15514), t24313, uint32_t(1)); }); }); set(LR_18062, NM(780), t24314, SITE(15515)); t24314; });
}
(void)({ const bool t24315 = false; set(a2_18059, NM(1167), Value(t24315), SITE(15516)); t24315; });
(void)({ const Value t24316 = ({ 0.0; undefined; }); set(a2_18059, NM(84), t24316, SITE(15517)); t24316; });
(void)({ const double t24317 = 0.0; set(a2_18059, NM(788), Value(t24317), SITE(15518)); t24317; });
if (!truthy(get(a2_18059, NM(638), SITE(15519)))) {
{
(void)({ const Value t24319 = ({ const Value t24318[] = {S44_18057}; call(G.door_2157, undefined, t24318, uint32_t(1)); }); set(a2_18059, NM(7), t24319, SITE(15520)); t24319; });
(void)({ const Value t24320 = get(G.Z_2173, NM(784), SITE(15521)); set(a2_18059, NM(522), t24320, SITE(15522)); t24320; });
}
}
(void)({ const Value t24321 = S44_18057; ({ const Value t24322[] = {TX(1509), Value((-8.0)), a2_18059}; invoke(t24321, NM(1122), SITE(15523), t24322, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24323 = a2_18059; ({ const Value t24324[] = {add(({ const Value t24325[] = {S44_18057}; call(G.door_2157, undefined, t24325, uint32_t(1)); }), Value(5.0)), get(G.Z_2173, NM(784), SITE(15524)), made(SHAPE(282), {Value(true)})}; invoke(t24323, NM(1136), SITE(15525), t24324, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24326 = a2_18059; ({ const Value t24327[] = {TX(1385), Value(2.5)}; invoke(t24326, NM(1140), SITE(15526), t24327, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24328 = a2_18059; ({ const Value t24329[] = {TX(1382), Value(2.4)}; invoke(t24328, NM(1140), SITE(15527), t24329, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24330 = a2_18059; ({ const Value t24331[] = {TX(1186), Value(6.0), made(SHAPE(182), {TX(635)})}; invoke(t24330, NM(1140), SITE(15528), t24331, uint32_t(3)); }); })});
Value c2_18063 = ({ const Value t24336 = ({ const Value t24332 = S44_18057; ({ const Value t24333[] = {Value(0.7)}; invoke(t24332, NM(124), SITE(15529), t24333, uint32_t(1)); }); }); !truthy(t24336) ? t24336 : (co_await Each{({ const Value t24334[] = {S44_18057, Value((num(({ const Value t24335[] = {S44_18057}; call(G.door_2157, undefined, t24335, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_7523, undefined, t24334, uint32_t(3)); })}); });
if (truthy(c2_18063)) {
{
Value p_18065 = ({ const Value t24337 = c2_18063; ({ const Value t24338[] = {({ const Value t24339 = S44_18057; invoke(t24339, NM(1168), SITE(15530), nullptr, uint32_t(0)); })}; invoke(t24337, NM(143), SITE(15531), t24338, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24340 = S44_18057; ({ const Value t24341[] = {({ const Value t24342 = p_18065; ({ const Value t24343[] = {Value((num(get(a2_18059, NM(7), SITE(15532))) - 0.9)), get(G.Z_2173, NM(784), SITE(15533)), made(SHAPE(282), {Value(true)})}; invoke(t24342, NM(1136), SITE(15534), t24343, uint32_t(3)); }); }), ({ const Value t24344 = a2_18059; ({ const Value t24345[] = {TX(1212), Value(3.0)}; invoke(t24344, NM(1140), SITE(15535), t24345, uint32_t(2)); }); })}; invoke(t24340, NM(292), SITE(15536), t24341, uint32_t(2)); }); })});
(void)({ const double t24346 = (-1.0); set(a2_18059, NM(370), Value(t24346), SITE(15537)); t24346; });
(void)(co_await Each{({ const Value t24347 = S44_18057; ({ const Value t24348[] = {({ const Value t24349 = p_18065; ({ const Value t24350[] = {TX(1379), Value(6.0), made(SHAPE(299), {TX(1142), Value(1.0)})}; invoke(t24349, NM(1140), SITE(15538), t24350, uint32_t(3)); }); }), ({ const Value t24351 = a2_18059; ({ const Value t24352[] = {TX(1382), Value(6.0)}; invoke(t24351, NM(1140), SITE(15539), t24352, uint32_t(2)); }); })}; invoke(t24347, NM(292), SITE(15540), t24348, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24353 = a2_18059; ({ const Value t24354[] = {TX(928), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t24353, NM(1140), SITE(15541), t24354, uint32_t(3)); }); })});
(void)({ const Value t24355 = S44_18057; ({ const Value t24356[] = {({ const Value t24357 = Value(function(w1621, "", 0, {a2_18059, c2_18063}, 0)); call(t24357, undefined, nullptr, uint32_t(0)); })}; invoke(t24355, NM(453), SITE(15542), t24356, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24358 = c2_18063; ({ const Value t24359[] = {p_18065}; invoke(t24358, NM(1147), SITE(15543), t24359, uint32_t(1)); }); })});
(void)({ const Value t24360 = c2_18063; invoke(t24360, NM(1148), SITE(15544), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24361 = S44_18057; ({ const Value t24362[] = {Value(2.0)}; invoke(t24361, NM(1079), SITE(15545), t24362, uint32_t(1)); }); })});
(void)({ const Value t24363 = S44_18057; ({ const Value t24364[] = {TX(1188), Value((-10.0)), c2_18063}; invoke(t24363, NM(1122), SITE(15546), t24364, uint32_t(3)); }); });
(void)({ const Value t24365 = c2_18063; invoke(t24365, NM(1170), SITE(15547), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t24366 = a2_18059; ({ const Value t24367[] = {Value(1.0)}; invoke(t24366, NM(143), SITE(15548), t24367, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1619(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1619(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66961
static Sleeper g1734(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18347 = c[0]; 
Value l_18348 = ({ const Value t26479 = listed({Value(0.0), Value(1.0)}); ({ const Value t26480[] = {Value(function(w1735, "", 1, {S44_18347}, 2))}; invoke(t26479, NM(16), SITE(16952), t26480, uint32_t(1)); }); }); Value b_18349 = ({ const Value t26481 = l_18348; ({ const Value t26482[] = {Value(function(w1736, "", 2, {S44_18347}, 2))}; invoke(t26481, NM(16), SITE(16953), t26482, uint32_t(1)); }); });
Box* on14_18350 = box(Value(true));
(void)({ const Value t26483 = S44_18347; ({ const Value t26484[] = {({ const Value t26485 = Value(function(w1737, "", 0, {Value(reinterpret_cast<uint64_t>(on14_18350), 0), l_18348, b_18349}, 0)); call(t26485, undefined, nullptr, uint32_t(0)); })}; invoke(t26483, NM(453), SITE(16954), t26484, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26486 = S44_18347; ({ Arr* t26487 = array(1); spread(t26487, ({ const Value t26488 = l_18348; ({ const Value t26489[] = {Value(function(w1739, "", 2, {S44_18347}, 2))}; invoke(t26488, NM(16), SITE(16955), t26489, uint32_t(1)); }); })); const Value t26487r = invoke(t26486, NM(292), SITE(16956), t26487->a, uint32_t(t26487->n)); keep(t26487); t26487r; }); })});
(void)(on14_18350->v = Value(false));
(void)(co_await Each{({ const Value t26490 = S44_18347; ({ const Value t26491[] = {({ const Value t26492 = element(l_18348, 0.0); ({ const Value t26493[] = {TX(1124), Value(6.0), made(SHAPE(182), {TX(1262)})}; invoke(t26492, NM(1140), SITE(16957), t26493, uint32_t(3)); }); }), ({ const Value t26494 = element(l_18348, 1.0); ({ const Value t26495[] = {TX(1181), Value(6.0)}; invoke(t26494, NM(1140), SITE(16958), t26495, uint32_t(2)); }); })}; invoke(t26490, NM(292), SITE(16959), t26491, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26496 = S44_18347; ({ const Value t26497[] = {({ const Value t26498 = element(l_18348, 0.0); ({ const Value t26499[] = {TX(1125), Value(9.0), made(SHAPE(182), {TX(1493)})}; invoke(t26498, NM(1140), SITE(16960), t26499, uint32_t(3)); }); }), ({ const Value t26500 = element(l_18348, 1.0); ({ const Value t26501[] = {TX(1510), Value(9.0)}; invoke(t26500, NM(1140), SITE(16961), t26501, uint32_t(2)); }); })}; invoke(t26496, NM(292), SITE(16962), t26497, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26502[] = {S44_18347, element(l_18348, 0.0), element(l_18348, 1.0), Value(10.0)}; call(G.chat_7542, undefined, t26502, uint32_t(4)); })});
(void)(on14_18350->v = Value(true));
(void)({ const Value t26503 = S44_18347; ({ const Value t26504[] = {({ const Value t26505 = Value(function(w1740, "", 0, {Value(reinterpret_cast<uint64_t>(on14_18350), 0), l_18348, b_18349}, 0)); call(t26505, undefined, nullptr, uint32_t(0)); })}; invoke(t26503, NM(453), SITE(16963), t26504, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26506 = S44_18347; ({ Arr* t26507 = array(1); spread(t26507, ({ const Value t26508 = l_18348; ({ const Value t26509[] = {Value(function(w1742, "", 1, {}, 2))}; invoke(t26508, NM(16), SITE(16964), t26509, uint32_t(1)); }); })); const Value t26507r = invoke(t26506, NM(292), SITE(16965), t26507->a, uint32_t(t26507->n)); keep(t26507); t26507r; }); })});
(void)(on14_18350->v = Value(false));
(void)({ const Value t26510 = b_18349; ({ const Value t26511[] = {Value(function(w1743, "", 1, {}, 2))}; invoke(t26510, NM(21), SITE(16966), t26511, uint32_t(1)); }); });
co_return undefined;
}
Value w1734(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1734(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67174
Value w1755(const Call& c) { (void)c;     Value a2_18413 = c[0]; Value i_18414 = c[1]; 
(void)({ const double t26949 = 1.0; set(a2_18413, NM(370), Value(t26949), SITE(17275)); t26949; });
(void)({ const Value t26951 = ({ const Value t26950 = (equal(i_18414, Value(2.0)) ? TX(1198) : TX(1187)); set(a2_18413, NM(361), t26950, SITE(17276)); t26950; }); set(a2_18413, NM(698), t26951, SITE(17277)); t26951; });
return undefined;
}
// function 67579
static Sleeper g1803(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18563 = c[0]; 
Value l_18564 = ({ const Value t27856[] = {S44_18563, listed({TX(1402), TX(1171)}), Value(2.0)}; call(G.group4_2169, undefined, t27856, uint32_t(3)); });
(void)(co_await Each{({ const Value t27857 = S44_18563; ({ const Value t27858[] = {({ const Value t27859 = element(l_18564, 0.0); ({ const Value t27860[] = {Value((num(get(S44_18563, NM(7), SITE(17833))) - 0.7)), get(S44_18563, NM(522), SITE(17834)), G.slow2_2167}; invoke(t27859, NM(1136), SITE(17835), t27860, uint32_t(3)); }); }), ({ const Value t27861 = element(l_18564, 1.0); ({ const Value t27862[] = {add(get(S44_18563, NM(7), SITE(17836)), Value(0.8)), get(S44_18563, NM(522), SITE(17837)), G.slow2_2167}; invoke(t27861, NM(1136), SITE(17838), t27862, uint32_t(3)); }); })}; invoke(t27857, NM(292), SITE(17839), t27858, uint32_t(2)); }); })});
(void)({ const double t27863 = 1.0; set(element(l_18564, 0.0), NM(370), Value(t27863), SITE(17840)); t27863; });
(void)({ const double t27864 = (-1.0); set(element(l_18564, 1.0), NM(370), Value(t27864), SITE(17841)); t27864; });
Value T6_18565 = Value(array());
{ double i_18566 = 0.0;
for (; (i_18566 < 7.0); (i_18566 = (i_18566 + 1.0))) {
{
(void)(co_await Each{({ const Value t27866 = element(l_18564, double(i32(i_18566) & i32(1.0))); ({ const Value t27867[] = {TX(117), Value(1.6)}; invoke(t27866, NM(1140), SITE(17842), t27867, uint32_t(2)); }); })});
(void)({ const Value t27868 = T6_18565; ({ const Value t27869[] = {({ const Value t27870 = S44_18563; ({ const Value t27871[] = {TX(25), ({ Value t27874 = get(S44_18563, NM(7), SITE(17843)); add(t27874, ({ const Value t27872 = S44_18563; ({ const Value t27873[] = {Value((-0.03)), Value(0.03)}; invoke(t27872, NM(126), SITE(17844), t27873, uint32_t(2)); }); })); }), Value((num(get(S44_18563, NM(522), SITE(17845))) - 0.05)), made(SHAPE(356), {Value((i_18566 * 0.19)), Value((1.0 - (i_18566 * 0.06))), ({ const Value t27875 = S44_18563; ({ const Value t27876[] = {TX(1733), TX(1734), TX(1735)}; invoke(t27875, NM(1137), SITE(17846), t27876, uint32_t(3)); }); })})}; invoke(t27870, NM(411), SITE(17847), t27871, uint32_t(4)); }); })}; invoke(t27868, NM(2), SITE(17848), t27869, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27877 = element(l_18564, double(i32(i_18566) & i32(1.0))); ({ const Value t27878[] = {((i_18566 > 3.0) ? TX(286) : TX(1378)), Value(1.2)}; invoke(t27877, NM(1140), SITE(17849), t27878, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t27879 = S44_18563; ({ const Value t27880[] = {({ const Value t27881 = element(l_18564, 0.0); ({ const Value t27882[] = {TX(1239), Value(2.0)}; invoke(t27881, NM(1140), SITE(17850), t27882, uint32_t(2)); }); }), ({ const Value t27883 = element(l_18564, 1.0); ({ const Value t27884[] = {TX(1074), Value(2.0), made(SHAPE(182), {TX(1078)})}; invoke(t27883, NM(1140), SITE(17851), t27884, uint32_t(3)); }); })}; invoke(t27879, NM(292), SITE(17852), t27880, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27885 = element(l_18564, 1.0); ({ const Value t27886[] = {TX(1378), Value(1.0)}; invoke(t27885, NM(1140), SITE(17853), t27886, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27887 = S44_18563; ({ Arr* t27888 = array(2); t27888->push(({ const Value t27889 = element(l_18564, 0.0); ({ const Value t27890[] = {TX(1385), Value(2.6)}; invoke(t27889, NM(1140), SITE(17854), t27890, uint32_t(2)); }); })); spread(t27888, ({ const Value t27891 = T6_18565; ({ const Value t27892[] = {Value(function(w1804, "", 2, {S44_18563}, 2))}; invoke(t27891, NM(16), SITE(17855), t27892, uint32_t(1)); }); })); const Value t27888r = invoke(t27887, NM(292), SITE(17856), t27888->a, uint32_t(t27888->n)); keep(t27888); t27888r; }); })});
(void)({ const Value t27893 = S44_18563; ({ const Value t27894[] = {TX(1415), Value((-20.0)), element(l_18564, 1.0)}; invoke(t27893, NM(1122), SITE(17857), t27894, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27895 = S44_18563; ({ Arr* t27896 = array(1); spread(t27896, ({ const Value t27897 = l_18564; ({ const Value t27898[] = {Value(function(w1805, "", 1, {}, 2))}; invoke(t27897, NM(16), SITE(17858), t27898, uint32_t(1)); }); })); const Value t27896r = invoke(t27895, NM(292), SITE(17859), t27896->a, uint32_t(t27896->n)); keep(t27896); t27896r; }); })});
(void)({ const Value t27899 = T6_18565; ({ const Value t27900[] = {Value(function(w1806, "", 1, {S44_18563}, 2))}; invoke(t27899, NM(21), SITE(17860), t27900, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27901 = S44_18563; ({ Arr* t27902 = array(1); spread(t27902, ({ const Value t27903 = l_18564; ({ const Value t27904[] = {Value(function(w1807, "", 1, {}, 2))}; invoke(t27903, NM(16), SITE(17861), t27904, uint32_t(1)); }); })); const Value t27902r = invoke(t27901, NM(292), SITE(17862), t27902->a, uint32_t(t27902->n)); keep(t27902); t27902r; }); })});
co_return undefined;
}
Value w1803(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1803(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67595
Value w1806(const Call& c) { (void)c;   const Value S44_18563 = c.fn->held_()[0];  Value q2_18570 = c[0]; 
(void)({ const bool t27909 = true; set(q2_18570, NM(1144), Value(t27909), SITE(17865)); t27909; });
(void)({ const Value t27910 = S44_18563; ({ const Value t27911[] = {TX(25), get(q2_18570, NM(7), SITE(17866)), get(q2_18570, NM(522), SITE(17867)), Value(90.0), made(SHAPE(357), {get(q2_18570, NM(111), SITE(17868)), get(q2_18570, NM(792), SITE(17869))})}; invoke(t27910, NM(1149), SITE(17870), t27911, uint32_t(5)); }); });
return undefined;
}
// foot 69512
Value f1909(Value a2_18878) { Globals& G = *now_; 
if (truthy(get(a2_18878, NM(1152), SITE(19060)))) {
return ({ const Value t29708 = ({ Value t29707 = G.THING_2199; element(t29707, get(a2_18878, NM(1152), SITE(19061))); }); truthy(t29708) ? t29708 : null; });
}
Value k_18879 = ({ const Value t29709 = get(a2_18878, NM(152), SITE(19062)); truthy(t29709) ? t29709 : Value(1.0); });
if (truthy(get(a2_18878, NM(1161), SITE(19063)))) {
{
Value B14_18880 = ({ Value t29710 = G.BEASTS_1993; element(t29710, get(a2_18878, NM(1161), SITE(19064))); }); double h4_18881 = (truthy(B14_18880) ? (num(({ const Value t29712 = get(B14_18880, NM(62), SITE(19065)); truthy(t29712) ? t29712 : ({ const Value t29711[] = {Value(0.2), Value((num(get(B14_18880, NM(227), SITE(19066))) * 0.62))}; call(G.max8_2194, undefined, t29711, uint32_t(2)); }); })) * num(k_18879)) : 0.3);
return listed({Value(h4_18881), ({ const Value t29713[] = {Value(0.1), Value((h4_18881 * 0.3))}; call(G.max8_2194, undefined, t29713, uint32_t(2)); })});
}
}
return (((equal(get(a2_18878, NM(361), SITE(19067)), TX(1671)) || equal(get(a2_18878, NM(698), SITE(19068)), TX(1671))) || equal(get(a2_18878, NM(361), SITE(19069)), TX(1082))) ? listed({Value((0.6 * num(k_18879))), Value(0.2)}) : listed({Value((0.22 * num(k_18879))), Value(0.16)}));
}
// soft3 76887
Value f2046(Value c2_20471, Value x_20472, Value y_20473, Value rx_20474, Value ry_20475, Value col_20476, Value a2_20477) { Globals& G = *now_; 
if ((less(a2_20477, Value(0.006), 0) || !G.DOM9_2412)) {
return undefined;
}
Value q2_20478 = listed({Value(double(i32(num(element(col_20476, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_20476, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_20476, 2.0))) >> (u32(3.0) & 31)))}); double id_20479 = ({ double t32801 = ({ double t32800 = double(int32_t(u32(num(element(q2_20478, 0.0))) << (u32(10.0) & 31))); double(i32(t32800) | i32(double(int32_t(u32(num(element(q2_20478, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t32801) | i32(num(element(q2_20478, 2.0)))); });
Value p_20480 = ({ const Value t32802 = G.puffs_2413; ({ const Value t32803[] = {Value(id_20479)}; invoke(t32802, NM(75), SITE(21230), t32803, uint32_t(1)); }); });
if (!truthy(p_20480)) {
{
if (less(get(G.puffs_2413, NM(111), SITE(21231)), Value(40.0), 1)) {
(void)({ const Value t32804 = G.puffs_2413; invoke(t32804, NM(478), SITE(21232), nullptr, uint32_t(0)); });
}
(void)(p_20480 = ({ const Value t32805 = global(NM(5), SITE(21233)); ({ const Value t32806[] = {TX(19)}; invoke(t32805, NM(41), SITE(21234), t32806, uint32_t(1)); }); }));
(void)({ Value t32809 = p_20480; ({ const double t32808 = ({ const double t32807 = 48.0; set(p_20480, NM(42), Value(t32807), SITE(21235)); t32807; }); set(t32809, NM(29), Value(t32808), SITE(21236)); t32808; }); });
Value g_20482 = ({ const Value t32810 = p_20480; ({ const Value t32811[] = {TX(20)}; invoke(t32810, NM(43), SITE(21237), t32811, uint32_t(1)); }); }); Value r4_20483 = ({ const Value t32812 = g_20482; ({ const Value t32813[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t32812, NM(44), SITE(21238), t32813, uint32_t(6)); }); }); Value t_20484 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_20478, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_20478, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_20478, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t32814 = r4_20483; ({ const Value t32815[] = {Value(0.0), glue({TX(218), t_20484, TX(1825)})}; invoke(t32814, NM(45), SITE(21239), t32815, uint32_t(2)); }); });
(void)({ const Value t32816 = r4_20483; ({ const Value t32817[] = {Value(0.35), glue({TX(218), t_20484, TX(1826)})}; invoke(t32816, NM(45), SITE(21240), t32817, uint32_t(2)); }); });
(void)({ const Value t32818 = r4_20483; ({ const Value t32819[] = {Value(0.7), glue({TX(218), t_20484, TX(468)})}; invoke(t32818, NM(45), SITE(21241), t32819, uint32_t(2)); }); });
(void)({ const Value t32820 = r4_20483; ({ const Value t32821[] = {Value(1.0), glue({TX(218), t_20484, TX(469)})}; invoke(t32820, NM(45), SITE(21242), t32821, uint32_t(2)); }); });
(void)({ const Value t32822 = r4_20483; set(g_20482, NM(27), t32822, SITE(21243)); t32822; });
(void)({ const Value t32823 = g_20482; ({ const Value t32824[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t32823, NM(46), SITE(21244), t32824, uint32_t(4)); }); });
(void)({ const Value t32825 = G.puffs_2413; ({ const Value t32826[] = {Value(id_20479), p_20480}; invoke(t32825, NM(76), SITE(21245), t32826, uint32_t(2)); }); });
}
}
Value was_20481 = get(c2_20471, NM(30), SITE(21246));
(void)({ const double t32827 = (num(was_20481) * Jmin(1.0, num(a2_20477))); set(c2_20471, NM(30), Value(t32827), SITE(21247)); t32827; });
(void)({ const Value t32828 = c2_20471; ({ const Value t32829[] = {p_20480, Value((num(x_20472) - num(rx_20474))), Value((num(y_20473) - num(ry_20475))), Value((num(rx_20474) * 2.0)), Value((num(ry_20475) * 2.0))}; invoke(t32828, NM(47), SITE(21248), t32829, uint32_t(5)); }); });
(void)({ const Value t32830 = was_20481; set(c2_20471, NM(30), t32830, SITE(21249)); t32830; });
return undefined;
}
Value w2046(const Call& c) { (void)c;  return Value(f2046(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 76917
Value w2050(const Call& c) { (void)c;   const double top3_20489 = num(c.fn->held_()[0]);  Value p_20494 = c[0]; 
return Value(less(element(p_20494, 1.0), Value((top3_20489 - 0.14)), 1));
}
// band7 79270
Value f2084(Value Yb_20718, Value thick_20719, Value paint4_20720, Value c2_20678, Value pts3_20687, Value m3_20689) { 
(void)({ const Value t33642 = c2_20678; invoke(t33642, NM(119), SITE(21643), nullptr, uint32_t(0)); });
(void)({ const Value t33643 = pts3_20687; ({ const Value t33644[] = {Value(function(w2085, "", 2, {c2_20678, Yb_20718}, 2))}; invoke(t33643, NM(21), SITE(21644), t33644, uint32_t(1)); }); });
{ Value i_20723 = lengthOf(pts3_20687, SITE(21645));
for (; truthy(({ const double t33646 = num(i_20723); i_20723 = Value((t33646 - 1.0)); t33646; })); ) {
(void)({ const Value t33647 = c2_20678; ({ const Value t33648[] = {element(element(pts3_20687, i_20723), 0.0), ({ Value t33651 = ({ const Value t33649[] = {element(pts3_20687, i_20723)}; call(Yb_20718, undefined, t33649, uint32_t(1)); }); add(t33651, Value((num(({ const Value t33650[] = {element(element(pts3_20687, i_20723), 3.0)}; call(thick_20719, undefined, t33650, uint32_t(1)); })) * num(m3_20689)))); })}; invoke(t33647, NM(276), SITE(21646), t33648, uint32_t(2)); }); });
} }
(void)({ const Value t33652 = c2_20678; invoke(t33652, NM(277), SITE(21647), nullptr, uint32_t(0)); });
(void)({ const Value t33653 = paint4_20720; set(c2_20678, NM(27), t33653, SITE(21648)); t33653; });
(void)({ const Value t33654 = c2_20678; invoke(t33654, NM(204), SITE(21649), nullptr, uint32_t(0)); });
return undefined;
}
// blob3 79408
Value f2106(Value s2_20840, double dx_20841, double dy_20842, double k_20843, Value m3_20689, Value c2_20678, Value PX_20682, Value z_20688, Value PY_20683, Value world_20684) { Globals& G = *now_; 
const Value t33742 = listOf(s2_20840); Value X_20844 = element(t33742, 0.0); Value v_20845 = element(t33742, 1.0); Value r4_20846 = element(t33742, 2.0); Value i_20847 = element(t33742, 3.0); const Value t33743 = listOf(f2101(X_20844, v_20845, PX_20682, z_20688, m3_20689, PY_20683, world_20684)); Value x_20848 = element(t33743, 0.0); Value y_20849 = element(t33743, 1.0); double n3_20850 = 6.0; double R6_20851 = ((num(r4_20846) * num(m3_20689)) * k_20843);
{ double e_20852 = 0.0;
for (; (e_20852 <= n3_20850); (e_20852 = (e_20852 + 1.0))) {
{
Value w_20853 = ({ double t33747 = ({ double t33745 = (e_20852 / n3_20850); (t33745 * G.TAU32_2537); }); add(Value(t33747), ({ const Value t33746[] = {i_20847, Value(5.0)}; call(G.hash_268, undefined, t33746, uint32_t(2)); })); }); double l_20854 = (R6_20851 * (0.82 + (0.3 * num(({ const Value t33748[] = {i_20847, Value(Jmod(e_20852, n3_20850))}; call(G.hash_268, undefined, t33748, uint32_t(2)); }))))); Value px3_20855 = add(add(x_20848, Value((dx_20841 * num(m3_20689)))), Value(((std::cos(num(w_20853)) * l_20854) * 1.25))); Value py2_20856 = add(add(y_20849, Value((dy_20842 * num(m3_20689)))), Value(((std::sin(num(w_20853)) * l_20854) * 0.82)));
if (truthy(e_20852)) { (void)({ const Value t33749 = c2_20678; ({ const Value t33750[] = {px3_20855, py2_20856}; invoke(t33749, NM(276), SITE(21666), t33750, uint32_t(2)); }); });
 } else { (void)({ const Value t33751 = c2_20678; ({ const Value t33752[] = {px3_20855, py2_20856}; invoke(t33751, NM(326), SITE(21667), t33752, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// stones 79580
Value f2122(Value p_21012, Value x_21013, Value y_21014, Value k_21015, double top3_21016, Value c2_20909) { Globals& G = *now_; 
double N8_21017 = (1.0 + double(i32((num(get(p_21012, NM(580), SITE(21786))) * 3.0)) | i32(0.0)));
{ double e_21018 = 0.0;
for (; (e_21018 < N8_21017); (e_21018 = (e_21018 + 1.0))) {
{
double r4_21019 = ((0.14 + (0.34 * Jpow(num(({ const Value t33937[] = {get(p_21012, NM(532), SITE(21787)), Value((41.0 + e_21018))}; call(G.hash_268, undefined, t33937, uint32_t(2)); })), 2.0))) * num(k_21015)); Value X_21020 = add(x_21013, Value((((num(({ const Value t33938[] = {get(p_21012, NM(532), SITE(21788)), Value((44.0 + e_21018))}; call(G.hash_268, undefined, t33938, uint32_t(2)); })) - 0.5) * 2.4) * num(k_21015)))); Value Y_21021 = add(y_21014, Value((((num(({ const Value t33939[] = {get(p_21012, NM(532), SITE(21789)), Value((47.0 + e_21018))}; call(G.hash_268, undefined, t33939, uint32_t(2)); })) - 0.5) * 0.5) * num(k_21015))));
if ((r4_21019 < 0.7)) {
continue;
}
if (truthy(top3_21016)) {
{
(void)({ const Value t33940 = c2_20909; ({ const Value t33941[] = {Value((num(X_21020) - (r4_21019 * 0.8))), Value((num(Y_21021) - (r4_21019 * 0.5)))}; invoke(t33940, NM(326), SITE(21790), t33941, uint32_t(2)); }); });
(void)({ const Value t33942 = c2_20909; ({ const Value t33943[] = {Value((num(X_21020) - (r4_21019 * 0.25))), Value((num(Y_21021) - (r4_21019 * 1.02)))}; invoke(t33942, NM(276), SITE(21791), t33943, uint32_t(2)); }); });
(void)({ const Value t33944 = c2_20909; ({ const Value t33945[] = {add(X_21020, Value((r4_21019 * 0.55))), Value((num(Y_21021) - (r4_21019 * 0.86)))}; invoke(t33944, NM(276), SITE(21792), t33945, uint32_t(2)); }); });
(void)({ const Value t33946 = c2_20909; ({ const Value t33947[] = {add(X_21020, Value((r4_21019 * 0.75))), Value((num(Y_21021) - (r4_21019 * 0.5)))}; invoke(t33946, NM(276), SITE(21793), t33947, uint32_t(2)); }); });
(void)({ const Value t33948 = c2_20909; invoke(t33948, NM(277), SITE(21794), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t33949 = c2_20909; ({ const Value t33950[] = {Value((num(X_21020) - r4_21019)), Y_21021}; invoke(t33949, NM(326), SITE(21795), t33950, uint32_t(2)); }); });
(void)({ const Value t33951 = c2_20909; ({ const Value t33952[] = {Value((num(X_21020) - (r4_21019 * 0.85))), Value((num(Y_21021) - (r4_21019 * 0.6)))}; invoke(t33951, NM(276), SITE(21796), t33952, uint32_t(2)); }); });
(void)({ const Value t33953 = c2_20909; ({ const Value t33954[] = {Value((num(X_21020) - (r4_21019 * 0.25))), Value((num(Y_21021) - (r4_21019 * 1.05)))}; invoke(t33953, NM(276), SITE(21797), t33954, uint32_t(2)); }); });
(void)({ const Value t33955 = c2_20909; ({ const Value t33956[] = {add(X_21020, Value((r4_21019 * 0.6))), Value((num(Y_21021) - (r4_21019 * 0.9)))}; invoke(t33955, NM(276), SITE(21798), t33956, uint32_t(2)); }); });
(void)({ const Value t33957 = c2_20909; ({ const Value t33958[] = {add(X_21020, Value((r4_21019 * 1.05))), Value((num(Y_21021) - (r4_21019 * 0.3)))}; invoke(t33957, NM(276), SITE(21799), t33958, uint32_t(2)); }); });
(void)({ const Value t33959 = c2_20909; ({ const Value t33960[] = {add(X_21020, Value((r4_21019 * 0.95))), add(Y_21021, Value((r4_21019 * 0.05)))}; invoke(t33959, NM(276), SITE(21800), t33960, uint32_t(2)); }); });
(void)({ const Value t33961 = c2_20909; invoke(t33961, NM(277), SITE(21801), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 80354
Value w2201(const Call& c) { (void)c;     Value q2_21427 = c[0]; 
return Value((f2200(q2_21427) && f2198(q2_21427)));
}
// to2 83729
Value f2354(double u_23086, double v2_23087, Value X_23080, double l_23082, Value x02_23074, Box* SP_22261, double N8_23073, Box* c2_22158, Box* Y_22326, Box* i_23077) { Globals& G = *now_; 
Value x_23088 = add(X_23080, Value((l_23082 * u_23086))); Value j2_23089 = ({ const Value t38698[] = {Value(({ double t38699 = (num(x_23088) - num(x02_23074)); (t38699 / num(SP_22261->v)); })), Value(0.0), Value((N8_23073 - 1.001))}; call(G.clamp4_264, undefined, t38698, uint32_t(3)); }); double a2_23090 = std::floor(num(j2_23089));
(void)({ const Value t38700 = c2_22158->v; ({ const Value t38701[] = {x_23088, Value(({ Value t38703 = add(element(Y_22326->v, i_23077->v), Value((l_23082 * v2_23087))); Jmax(num(t38703), num(add(({ const Value t38702[] = {element(Y_22326->v, a2_23090), element(Y_22326->v, (a2_23090 + 1.0)), Value((num(j2_23089) - a2_23090))}; call(G.mix3_265, undefined, t38702, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t38700, NM(276), SITE(24667), t38701, uint32_t(2)); }); });
return undefined;
}
// shimmer 83800
Value f2360(double n3_23121, Value z_23122, double N8_23123, Value x02_23124, Box* here3_22186, Box* sunEl_22198, Box* L5_22216, Box* c2_22158, Box* s2_22181, Value world_22160, Box* PX_22194, Box* SP_22261, Box* Y_22326, Box* time_22173, Box* yh_22191, Box* carX_22189, Box* f3_22179, Box* dz_22171) { Globals& G = *now_; 
double hot4_23125 = ({ double t38792 = ({ Value t38791 = ({ const Value t38789[] = {get(here3_22186->v, NM(608), SITE(24699)), Value(17.0), Value(27.0)}; call(G.ease_267, undefined, t38789, uint32_t(3)); }); (num(t38791) * num(({ const Value t38790[] = {sunEl_22198->v, Value(12.0), Value(30.0)}; call(G.ease_267, undefined, t38790, uint32_t(3)); }))); }); (t38792 * (1.0 - num(get(here3_22186->v, NM(551), SITE(24700))))); });
if ((hot4_23125 < 0.05)) {
return undefined;
}
(void)({ Value t38796 = c2_22158->v; ({ const Value t38795 = ({ const Value t38793[] = {({ const Value t38794[] = {get(L5_22216->v, NM(506), SITE(24701)), G.WHITE10_2653, Value(0.15)}; call(G.mixc3_2577, undefined, t38794, uint32_t(3)); }), Value((0.75 * hot4_23125))}; call(G.css2_2576, undefined, t38793, uint32_t(2)); }); set(t38796, NM(27), t38795, SITE(24702)); t38795; }); });
(void)({ const Value t38797 = c2_22158->v; invoke(t38797, NM(119), SITE(24703), nullptr, uint32_t(0)); });
{ double i_23126 = 0.0;
for (; (i_23126 < 9.0); (i_23126 = (i_23126 + 1.0))) {
{
double gap3_23127 = ((330.0 * num(z_23122)) / 1800.0); double j_23128 = (({ double t38799 = std::floor((num(s2_22181->v) / gap3_23127)); (t38799 + i_23126); }) - 4.0);
if (less(({ const Value t38800[] = {get(world_22160, NM(516), SITE(24704)), Value(875.0), Value(j_23128), Value(n3_23121)}; call(G.hash_268, undefined, t38800, uint32_t(4)); }), Value(0.35), 0)) {
continue;
}
Value x_23129 = f2590(Value((num(add(Value(j_23128), ({ const Value t38801[] = {get(world_22160, NM(516), SITE(24705)), Value(876.0), Value(j_23128), Value(n3_23121)}; call(G.hash_268, undefined, t38801, uint32_t(4)); }))) * gap3_23127)), z_23122, carX_22189, s2_22181, f3_22179, dz_22171); double q2_23130 = Jround(({ double t38802 = (num(x_23129) - num(x02_23124)); (t38802 / num(SP_22261->v)); }));
if (((q2_23130 < 1.0) || (q2_23130 > (N8_23123 - 2.0)))) {
continue;
}
double W9_23131 = (26.0 + (50.0 * num(({ const Value t38803[] = {get(world_22160, NM(516), SITE(24706)), Value(877.0), Value(j_23128)}; call(G.hash_268, undefined, t38803, uint32_t(3)); })))); Value y_23132 = add(element(Y_22326->v, q2_23130), Value(2.2)); double u_23133 = ((num(time_22173->v) * 5.0) + j_23128);
if (less(y_23132, Value((num(yh_22191->v) - 1.0)), 0)) {
continue;
}
(void)({ const Value t38804 = c2_22158->v; ({ const Value t38805[] = {Value((num(x_23129) - W9_23131)), y_23132}; invoke(t38804, NM(326), SITE(24707), t38805, uint32_t(2)); }); });
{ double e_23134 = 1.0;
for (; (e_23134 <= 12.0); (e_23134 = (e_23134 + 1.0))) {
(void)({ const Value t38807 = c2_22158->v; ({ const Value t38808[] = {Value(({ double t38809 = (num(x_23129) - W9_23131); (t38809 + ((W9_23131 * e_23134) / 6.0)); })), Value((num(y_23132) - ({ double t38810 = std::sin(((e_23134 / 12.0) * M_PI)); (t38810 * (1.3 + (0.5 * std::sin((u_23133 + (e_23134 * 1.9)))))); })))}; invoke(t38807, NM(276), SITE(24708), t38808, uint32_t(2)); }); });
} }
{ double e_23135 = 11.0;
for (; (e_23135 >= 0.0); (e_23135 = (e_23135 - 1.0))) {
(void)({ const Value t38812 = c2_22158->v; ({ const Value t38813[] = {Value(({ double t38814 = (num(x_23129) - W9_23131); (t38814 + ((W9_23131 * e_23135) / 6.0)); })), add(y_23132, Value(({ double t38815 = std::sin(((e_23135 / 12.0) * M_PI)); (t38815 * (0.9 + (0.4 * std::sin(((u_23133 * 1.3) + (e_23135 * 2.3)))))); })))}; invoke(t38812, NM(276), SITE(24709), t38813, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t38816 = c2_22158->v; invoke(t38816, NM(204), SITE(24710), nullptr, uint32_t(0)); });
return undefined;
}
// r4 84157
Value f2396(double e_23378, Value world_22160, Box* q2_23363, Value zz_23357) { Globals& G = *now_; 
return ({ const Value t39421[] = {get(world_22160, NM(516), SITE(25063)), Value((786.0 + e_23378)), q2_23363->v, zz_23357}; call(G.hash_268, undefined, t39421, uint32_t(4)); });
}
// function 86030
Value w2526(const Call& c) { (void)c;   const Value X_24312 = c.fn->held_()[0];  Value i_24319 = c[0]; 
return Value((((equal(get(i_24319, NM(83), SITE(26575)), TX(592)) || equal(get(i_24319, NM(83), SITE(26576)), TX(62))) && less(X_24312, get(i_24319, NM(103), SITE(26577)), 1)) && less(X_24312, get(i_24319, NM(101), SITE(26578)), 0)));
}
// time 82292
Value w2618(const Call& c) { (void)c;   Box* moves_24832 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_24832->v = Value(true));
return time_22173->v;
}
// function 82925
Value w2667(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_25028 = c.fn->held_()[1]; Box* Y_22326 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_25029 = num(c.fn->held_()[3]); Box* SP_22261 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t43612 = c2_22158->v; ({ const Value t43613[] = {x02_25028, element(Y_22326->v, 0.0)}; invoke(t43612, NM(326), SITE(27562), t43613, uint32_t(2)); }); });
{ double i_25032 = 1.0;
for (; (i_25032 < N8_25029); (i_25032 = (i_25032 + 1.0))) {
(void)({ const Value t43615 = c2_22158->v; ({ const Value t43616[] = {add(x02_25028, Value(({ double t43617 = i_25032; (t43617 * num(SP_22261->v)); }))), element(Y_22326->v, i_25032)}; invoke(t43615, NM(276), SITE(27563), t43616, uint32_t(2)); }); });
} }
(void)({ const Value t43618 = c2_22158->v; ({ const Value t43619[] = {add(x02_25028, Value((N8_25029 * num(SP_22261->v)))), add(bot_22192->v, Value(2.0))}; invoke(t43618, NM(276), SITE(27564), t43619, uint32_t(2)); }); });
(void)({ const Value t43620 = c2_22158->v; ({ const Value t43621[] = {x02_25028, add(bot_22192->v, Value(2.0))}; invoke(t43620, NM(276), SITE(27565), t43621, uint32_t(2)); }); });
(void)({ const Value t43622 = c2_22158->v; invoke(t43622, NM(277), SITE(27566), nullptr, uint32_t(0)); });
return undefined;
}
// function 86438
Value w2707(const Call& c) { (void)c;   Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_22160 = c.fn->held_()[2]; Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value s3_25250 = c[0]; Value z_25251 = c[1]; 
return listed({f2590(s3_25250, z_25251, carX_22189, s2_22181, f3_22179, dz_22171), Value(f2591(({ const Value t43744 = world_22160; ({ const Value t43745[] = {s3_25250}; invoke(t43744, NM(42), SITE(27619), t43745, uint32_t(1)); }); }), z_25251, yh_22191, H0_22188, f3_22179, dz_22171))});
}
// function 87088
Value w2743(const Call& c) { (void)c;   const Value m4_25469 = c.fn->held_()[0]; const double half6_25466 = num(c.fn->held_()[1]);  Value q2_25470 = c[0]; 
return Value((std::fabs((num(q2_25470) - num(m4_25469))) < (half6_25466 + 9.0)));
}
// function 89917
Value w2776(const Call& c) { (void)c;   const Value x_25642 = c.fn->held_()[0];  const Value t44589 = listOf(c[0]); Value a2_25644 = element(t44589, 0.0); Value r4_25645 = element(t44589, 1.0); 
return listed({Value((num(a2_25644) - num(x_25642))), r4_25645});
}
// tint4 90229
Value f2785(Value q2_25696, Value mixc18_25677, Value L5_25675, Value glowK_25683, Value K2_25668, Value z_25680) { 
return f2784(({ const Value t44745[] = {({ const Value t44746[] = {({ const Value t44747 = L5_25675; ({ const Value t44748[] = {q2_25696}; invoke(t44747, NM(193), SITE(28407), t44748, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_25683)))}; call(mixc18_25677, undefined, t44746, uint32_t(3)); }), get(L5_25675, NM(104), SITE(28408)), Value((0.24 * (1.0 - num(get(L5_25675, NM(502), SITE(28409))))))}; call(mixc18_25677, undefined, t44745, uint32_t(3)); }), mixc18_25677, L5_25675, K2_25668, z_25680);
}
// relief 90338
Value f2795(Value K2_25760, Value n3_25761, Value z_25762, Value i0_25763, Value N8_25764, Value x02_25765, Value SP_25766, Value Y_25767) { Globals& G = *now_; 
const Value t44830 = K2_25760; needObject(t44830); Value c2_25768 = get(t44830, NM(186), SITE(28455)); Value css12_25769 = get(t44830, NM(479), SITE(28456)); Value mixc18_25770 = get(t44830, NM(480), SITE(28457)); Value L5_25771 = get(t44830, NM(207), SITE(28458)); Value sd_25772 = get(get(K2_25760, NM(515), SITE(28459)), NM(516), SITE(28460)); Value g_25773 = ({ const Value t44831[] = {K2_25760}; call(G.dusk2_2876, undefined, t44831, uint32_t(1)); }); Value air_25774 = ({ const Value t44832 = K2_25760; ({ const Value t44833[] = {z_25762}; invoke(t44832, NM(519), SITE(28461), t44833, uint32_t(1)); }); }); double hard_25775 = ({ double t44837 = ({ double t44835 = ({ double t44834 = (0.3 + (0.7 * num(get(L5_25771, NM(501), SITE(28462))))); (t44834 * (0.35 + (0.65 * num(get(L5_25771, NM(502), SITE(28463)))))); }); double t44836 = (0.75 * num(g_25773)); Jmax(Jmax(t44835, t44836), (0.5 * num(get(L5_25771, NM(502), SITE(28464))))); }); (t44837 * (1.0 - (0.55 * num(air_25774)))); }); Value Rw_25776 = element(get(get(K2_25760, NM(104), SITE(28465)), NM(866), SITE(28466)), n3_25761); Value feet4_25777 = construct(global(NM(653), SITE(28467)), nullptr, uint32_t(0)); Value dark5_25780 = ({ const Value t44838[] = {({ const Value t44839[] = {get(L5_25771, NM(104), SITE(28468)), get(L5_25771, NM(13), SITE(28469)), Value(0.4)}; call(mixc18_25770, undefined, t44839, uint32_t(3)); }), get(L5_25771, NM(506), SITE(28470)), Value((num(air_25774) * 0.6))}; call(mixc18_25770, undefined, t44838, uint32_t(3)); }); Value S44_25781 = Value(array()); Value G23_25782 = Value(array());
if ((hard_25775 < 0.05)) {
return undefined;
}
if (less(g_25773, Value(0.02), 1)) {
{
(void)({ const Value t44840 = c2_25768; invoke(t44840, NM(119), SITE(28471), nullptr, uint32_t(0)); });
{ double i_25789 = (num(N8_25764) - 1.0);
for (; (i_25789 >= 0.0); (i_25789 = (i_25789 - 1.0))) {
(void)({ const Value t44842 = c2_25768; ({ const Value t44843[] = {add(x02_25765, Value((i_25789 * num(SP_25766)))), Value(({ Value t44844 = element(Y_25767, i_25789); Jmax(num(t44844), num(f2797(Value(i_25789), i0_25763, feet4_25777, Rw_25776, K2_25760, n3_25761, z_25762))); }))}; invoke(t44842, NM(276), SITE(28472), t44843, uint32_t(2)); }); });
} }
{ double i_25790 = 0.0;
for (; less(Value(i_25790), N8_25764, 0); (i_25790 = (i_25790 + 1.0))) {
(void)({ const Value t44846 = c2_25768; ({ const Value t44847[] = {add(x02_25765, Value((i_25790 * num(SP_25766)))), element(Y_25767, i_25790)}; invoke(t44846, NM(276), SITE(28473), t44847, uint32_t(2)); }); });
} }
(void)({ const Value t44848 = c2_25768; invoke(t44848, NM(277), SITE(28474), nullptr, uint32_t(0)); });
(void)({ const Value t44851 = ({ const Value t44849[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t44850 = (0.42 * num(g_25773)); (t44850 * (1.0 - (0.4 * num(air_25774)))); }))}; call(css12_25769, undefined, t44849, uint32_t(2)); }); set(c2_25768, NM(27), t44851, SITE(28475)); t44851; });
(void)({ const Value t44852 = c2_25768; invoke(t44852, NM(204), SITE(28476), nullptr, uint32_t(0)); });
}
}
{ double i_25791 = 2.0;
for (; ({ double t44854 = i_25791; (t44854 < (num(N8_25764) - 2.0)); }); (i_25791 = (i_25791 + 1.0))) {
{
if ((({ Value t44855 = f2797(Value(i_25791), i0_25763, feet4_25777, Rw_25776, K2_25760, n3_25761, z_25762); (num(t44855) - num(element(Y_25767, i_25791))); }) < 7.0)) {
continue;
}
if ((((({ Value t44856 = element(Y_25767, i_25791); less(t44856, element(Y_25767, (i_25791 - 1.0)), 0); }) && ({ Value t44857 = element(Y_25767, i_25791); less(t44857, element(Y_25767, (i_25791 + 1.0)), 2); })) && ({ Value t44858 = element(Y_25767, i_25791); less(t44858, Value((num(element(Y_25767, (i_25791 - 2.0))) - 0.5)), 0); })) && ({ Value t44859 = element(Y_25767, i_25791); less(t44859, Value((num(element(Y_25767, (i_25791 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t44860 = S44_25781; ({ const Value t44861[] = {Value(i_25791)}; invoke(t44860, NM(2), SITE(28477), t44861, uint32_t(1)); }); });
} else {
if (({ Value t44864 = ({ const Value t44862[] = {sd_25772, add(Value(1740.0), n3_25761), add(i0_25763, Value(i_25791))}; call(G.hash_268, undefined, t44862, uint32_t(3)); }); less(t44864, Value((0.25 + (0.5 * num(({ const Value t44863[] = {sd_25772, add(Value(1754.0), n3_25761), Value((num(add(i0_25763, Value(i_25791))) / 11.0))}; call(G.noise_269, undefined, t44863, uint32_t(3)); }))))), 0); })) {
(void)({ const Value t44865 = G23_25782; ({ const Value t44866[] = {Value(i_25791)}; invoke(t44865, NM(2), SITE(28478), t44866, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t44867[] = {Value((-num(({ const Value t44868[] = {K2_25760}; call(G.sunSide_1027, undefined, t44868, uint32_t(1)); })))), Value(function(w2798, "", 2, {c2_25768, S44_25781, x02_25765, SP_25766, Y_25767, i0_25763, sd_25772, n3_25761, N8_25764, css12_25769, dark5_25780, Value(hard_25775), G23_25782, feet4_25777, Rw_25776, K2_25760, z_25762}, 2))}; call(G.halves_1028, undefined, t44867, uint32_t(2)); });
(void)({ const Value t44869 = c2_25768; invoke(t44869, NM(119), SITE(28479), nullptr, uint32_t(0)); });
for (Walk t44870(G23_25782); t44870.next();) { Value i_25813 = t44870.now();
{
Value j_25814 = add(i0_25763, i_25813); Value h4_25815 = ({ const Value t44871[] = {sd_25772, add(Value(1753.0), n3_25761), j_25814}; call(G.hash_268, undefined, t44871, uint32_t(3)); }); Value foot8_25816 = f2797(i_25813, i0_25763, feet4_25777, Rw_25776, K2_25760, n3_25761, z_25762);
if (less(h4_25815, Value(0.5), 1)) {
continue;
}
double x_25817 = (num(add(x02_25765, Value((num(i_25813) * num(SP_25766))))) - 3.0); Value y_25818 = ({ Value t44873 = element(Y_25767, i_25813); add(t44873, Value(({ double t44872 = (num(foot8_25816) - num(element(Y_25767, i_25813))); (t44872 * (0.24 + (0.4 * num(h4_25815)))); }))); }); double l_25819 = (5.0 + (12.0 * num(h4_25815)));
(void)({ const Value t44874 = c2_25768; ({ const Value t44875[] = {Value(x_25817), y_25818}; invoke(t44874, NM(326), SITE(28480), t44875, uint32_t(2)); }); });
(void)({ const Value t44876 = c2_25768; ({ const Value t44877[] = {Value((x_25817 + l_25819)), add(y_25818, Value((l_25819 * 0.3)))}; invoke(t44876, NM(276), SITE(28481), t44877, uint32_t(2)); }); });
(void)({ const Value t44878 = c2_25768; ({ const Value t44879[] = {Value((x_25817 + (l_25819 * 0.7))), add(y_25818, Value((l_25819 * 0.5)))}; invoke(t44878, NM(276), SITE(28482), t44879, uint32_t(2)); }); });
(void)({ const Value t44880 = c2_25768; invoke(t44880, NM(277), SITE(28483), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44885 = ({ const Value t44881[] = {({ const Value t44882[] = {get(L5_25771, NM(506), SITE(28484)), ({ const Value t44883 = L5_25771; ({ const Value t44884[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t44883, NM(193), SITE(28485), t44884, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_25774))))}; call(mixc18_25770, undefined, t44882, uint32_t(3)); }), Value((0.24 * hard_25775))}; call(css12_25769, undefined, t44881, uint32_t(2)); }); set(c2_25768, NM(27), t44885, SITE(28486)); t44885; });
(void)({ const Value t44886 = c2_25768; invoke(t44886, NM(204), SITE(28487), nullptr, uint32_t(0)); });
return undefined;
}
// wash2 90520
Value f2815(Value K2_25908, Value Y_25909, Value i0_25910, Value N8_25911, Value x02_25912, Value dx_25913, Value SP_25914) { Globals& G = *now_; 
const Value t45101 = K2_25908; needObject(t45101); Value c2_25915 = get(t45101, NM(186), SITE(28631)); Value css12_25916 = get(t45101, NM(479), SITE(28632)); Value mixc18_25917 = get(t45101, NM(480), SITE(28633)); Value L5_25918 = get(t45101, NM(207), SITE(28634)); Value busy3_25919 = ({ const Value t45102 = get(K2_25908, NM(450), SITE(28635)); ({ const Value t45103[] = {Value(function(w2816, "", 1, {}, 2))}; invoke(t45102, NM(70), SITE(28636), t45103, uint32_t(1)); }); }); Value sd_25921 = get(get(K2_25908, NM(515), SITE(28637)), NM(516), SITE(28638)); double z_25922 = 62.0; double m3_25923 = ({ Value t45104 = get(K2_25908, NM(116), SITE(28639)); (num(t45104) / num(add(Value(z_25922), get(K2_25908, NM(517), SITE(28640))))); }); Value wet7_25924 = ({ const Value t45105[] = {get(get(K2_25908, NM(504), SITE(28641)), NM(729), SITE(28642)), Value(0.45), Value(0.9)}; call(G.ease_267, undefined, t45105, uint32_t(3)); }); Value top3_25925 = Value(array()); Value low9_25926 = Value(array());
{ double i_25943 = 0.0;
for (; less(Value(i_25943), N8_25911, 0); (i_25943 = (i_25943 + 1.0))) {
{
double X_25944 = (num(add(i0_25910, Value(i_25943))) * num(dx_25913)); double on14_25945 = ({ Value t45109 = ({ const Value t45107[] = {({ const Value t45108[] = {sd_25921, Value(1810.0), Value((X_25944 / 900.0))}; call(G.noise_269, undefined, t45108, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_267, undefined, t45107, uint32_t(3)); }); (num(t45109) * num(f2817(X_25944, busy3_25919))); });
if ((on14_25945 < 0.05)) {
{
(void)f2819(top3_25925, c2_25915, low9_25926, css12_25916, K2_25908, z_25922, L5_25918, mixc18_25917, wet7_25924, sd_25921, m3_25923);
continue;
}
}
Value x_25946 = add(x02_25912, Value((i_25943 * num(SP_25914)))); Value y_25947 = ({ Value t45111 = element(Y_25909, i_25943); add(t45111, Value(((1.4 + (1.3 * num(({ const Value t45110[] = {sd_25921, Value(1811.0), Value((X_25944 / 46.0))}; call(G.noise_269, undefined, t45110, uint32_t(3)); })))) * m3_25923))); }); double w_25948 = ((((2.2 + (1.2 * num(({ const Value t45112[] = {sd_25921, Value(1813.0), Value((X_25944 / 31.0))}; call(G.noise_269, undefined, t45112, uint32_t(3)); })))) * m3_25923) * 0.62) * on14_25945);
(void)({ const Value t45113 = top3_25925; ({ const Value t45114[] = {listed({x_25946, y_25947, Value(X_25944), Value(on14_25945)})}; invoke(t45113, NM(2), SITE(28643), t45114, uint32_t(1)); }); });
(void)({ const Value t45115 = low9_25926; ({ const Value t45116[] = {listed({x_25946, add(add(y_25947, Value(w_25948)), Value(((0.5 * m3_25923) * on14_25945)))})}; invoke(t45115, NM(2), SITE(28644), t45116, uint32_t(1)); }); });
}
} }
(void)f2819(top3_25925, c2_25915, low9_25926, css12_25916, K2_25908, z_25922, L5_25918, mixc18_25917, wet7_25924, sd_25921, m3_25923);
return undefined;
}
// house2 91573
Value f2832(Value K2_26013, Value P15_26014, Value r4_26015, Value mat5_26016, double i_26017) { Globals& G = *now_; 
const Value t45294 = K2_26013; needObject(t45294); Value L5_26018 = get(t45294, NM(207), SITE(28758)); Value c2_26019 = get(t45294, NM(186), SITE(28759)); double W9_26020 = (9.5 + (4.6 * num(({ const Value t45295[] = {Value(1.0)}; call(r4_26015, undefined, t45295, uint32_t(1)); })))); Value k_26021 = ({ const Value t45296[] = {Value(2.0)}; call(r4_26015, undefined, t45296, uint32_t(1)); }); Value wood5_26022 = ({ const Value t45297[] = {({ Value t45299 = listed({listed({Value(176.0), Value(152.0), Value(118.0)}), listed({Value(150.0), Value(78.0), Value(60.0)}), listed({Value(118.0), Value(138.0), Value(132.0)}), listed({Value(206.0), Value(192.0), Value(162.0)}), listed({Value(150.0), Value(122.0), Value(92.0)}), listed({Value(184.0), Value(142.0), Value(88.0)})}); element(t45299, double(i32((num(({ const Value t45298[] = {Value(3.0)}; call(r4_26015, undefined, t45298, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_26016, undefined, t45297, uint32_t(1)); }); Value trim2_26023 = ({ const Value t45300[] = {({ Value t45302 = listed({listed({Value(92.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(204.0), Value(182.0)}), listed({Value(70.0), Value(88.0), Value(88.0)})}); element(t45302, double(i32((num(({ const Value t45301[] = {Value(4.0)}; call(r4_26015, undefined, t45301, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26016, undefined, t45300, uint32_t(1)); }); Value dark5_26024 = ({ const Value t45303[] = {listed({Value(52.0), Value(40.0), Value(36.0)})}; call(mat5_26016, undefined, t45303, uint32_t(1)); }); bool all6_26025 = less(get(P15_26014, NM(302), SITE(28760)), Value(3.4), 1);


if (less(k_26021, Value(0.3), 0)) {
{
double H7_26048 = 3.3; double top3_26049 = (5.6 + (1.2 * num(({ const Value t45304[] = {Value(5.0)}; call(r4_26015, undefined, t45304, uint32_t(1)); })))); Value n3_26050 = ({ Value t45307 = get(G.NAMES6_2878, NM(1645), SITE(28761)); element(t45307, double(i32(({ Value t45306 = ({ const Value t45305[] = {Value(6.0)}; call(r4_26015, undefined, t45305, uint32_t(1)); }); (num(t45306) * num(lengthOf(get(G.NAMES6_2878, NM(1645), SITE(28762)), SITE(28763)))); })) | i32(0.0))); }); Value cut3_26051 = ({ const Value t45308[] = {Value(7.0)}; call(r4_26015, undefined, t45308, uint32_t(1)); });
(void)({ const Value t45309 = P15_26014; ({ const Value t45310[] = {Value(0.0), Value(0.0), Value(W9_26020), Value(H7_26048), wood5_26022}; invoke(t45309, NM(488), SITE(28764), t45310, uint32_t(5)); }); });
(void)({ const Value t45311 = P15_26014; ({ const Value t45312[] = {(less(cut3_26051, Value(0.34), 0) ? listed({listed({Value(0.0), Value(H7_26048)}), listed({Value(0.0), Value(top3_26049)}), listed({Value(W9_26020), Value(top3_26049)}), listed({Value(W9_26020), Value(H7_26048)})}) : (less(cut3_26051, Value(0.67), 0) ? listed({listed({Value(0.0), Value(H7_26048)}), listed({Value(0.0), Value((top3_26049 - 0.8))}), listed({Value((W9_26020 * 0.22)), Value((top3_26049 - 0.8))}), listed({Value((W9_26020 * 0.22)), Value(top3_26049)}), listed({Value((W9_26020 * 0.78)), Value(top3_26049)}), listed({Value((W9_26020 * 0.78)), Value((top3_26049 - 0.8))}), listed({Value(W9_26020), Value((top3_26049 - 0.8))}), listed({Value(W9_26020), Value(H7_26048)})}) : listed({listed({Value(0.0), Value(H7_26048)}), listed({Value(0.0), Value((top3_26049 - 0.5))}), listed({Value((W9_26020 * 0.3)), Value((top3_26049 - 0.5))}), listed({Value((W9_26020 * 0.5)), Value((top3_26049 + 0.4))}), listed({Value((W9_26020 * 0.7)), Value((top3_26049 - 0.5))}), listed({Value(W9_26020), Value((top3_26049 - 0.5))}), listed({Value(W9_26020), Value(H7_26048)})}))), wood5_26022}; invoke(t45311, NM(487), SITE(28765), t45312, uint32_t(2)); }); });
(void)f2833(0.0, W9_26020, 0.0, (top3_26049 - 0.8), all6_26025, P15_26014, K2_26013);
(void)f2836(0.8, (W9_26020 * 0.34), 8.0, P15_26014, K2_26013, L5_26018, r4_26015, all6_26025);
(void)f2836(((W9_26020 - 0.8) - (W9_26020 * 0.34)), (W9_26020 * 0.34), 9.0, P15_26014, K2_26013, L5_26018, r4_26015, all6_26025);
(void)({ const Value t45313 = P15_26014; ({ const Value t45314[] = {Value(((W9_26020 / 2.0) - 0.6)), Value(0.25), Value(1.2), Value(2.15), dark5_26024}; invoke(t45313, NM(488), SITE(28766), t45314, uint32_t(5)); }); });
(void)({ const Value t45315 = P15_26014; ({ const Value t45316[] = {Value((W9_26020 * 0.12)), Value((H7_26048 + 0.75)), Value((W9_26020 * 0.76)), Value(1.15), trim2_26023}; invoke(t45315, NM(488), SITE(28767), t45316, uint32_t(5)); }); });
(void)({ const Value t45317 = P15_26014; ({ const Value t45318[] = {n3_26050, Value((W9_26020 / 2.0)), Value((H7_26048 + 1.03)), Value(Jmin(0.86, (((W9_26020 * 0.76) / num(lengthOf(n3_26050, SITE(28768)))) * 1.6))), ({ const Value t45319 = K2_26013; ({ const Value t45320[] = {(truthy(({ const Value t45321[] = {trim2_26023}; call(G.cutColor_2900, undefined, t45321, uint32_t(1)); })) ? G.BLACK9_2842 : G.WHITE11_2840), Value(0.9)}; invoke(t45319, NM(479), SITE(28769), t45320, uint32_t(2)); }); })}; invoke(t45317, NM(39), SITE(28770), t45318, uint32_t(5)); }); });
(void)f2835(2.75, ({ const Value t45322[] = {listed({Value(128.0), Value(88.0), Value(66.0)})}; call(mat5_26016, undefined, t45322, uint32_t(1)); }), P15_26014, W9_26020, trim2_26023, mat5_26016, L5_26018, K2_26013, c2_26019);
if (less(({ const Value t45323[] = {Value(10.0)}; call(r4_26015, undefined, t45323, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t45324[] = {K2_26013, ({ Obj* t45325 = object(3); copyInto(t45325, P15_26014); t45325->put(NM(481), Value(function(w2837, "X", 1, {P15_26014}, 2))); t45325->put(NM(485), Value(function(w2838, "Y", 1, {P15_26014}, 2))); Value{t45325}; }), Value((W9_26020 * 0.28)), Value(double(i32(i_26017) & i32(63.0)))}; call(G.sleeper_2890, undefined, t45324, uint32_t(4)); });
}
}
} else {
if (less(k_26021, Value(0.46), 0)) {
{
double H7_26054 = 6.6; Value n3_26055 = ({ Value t45327 = get(G.NAMES6_2878, NM(849), SITE(28771)); element(t45327, double(i32((num(({ const Value t45326[] = {Value(6.0)}; call(r4_26015, undefined, t45326, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value on14_26056 = ({ const Value t45328[] = {K2_26013, Value(i_26017)}; call(G.flick2_2851, undefined, t45328, uint32_t(2)); });
(void)({ const Value t45329 = P15_26014; ({ const Value t45330[] = {Value(0.0), Value(0.0), Value(W9_26020), Value(H7_26054), wood5_26022}; invoke(t45329, NM(488), SITE(28772), t45330, uint32_t(5)); }); });
(void)f2833(0.0, W9_26020, 3.6, H7_26054, all6_26025, P15_26014, K2_26013);
(void)({ const Value t45331 = P15_26014; ({ const Value t45332[] = {listed({listed({Value((-0.3)), Value(H7_26054)}), listed({Value((-0.3)), Value((H7_26054 + 0.5))}), listed({Value((W9_26020 * 0.3)), Value((H7_26054 + 0.5))}), listed({Value((W9_26020 * 0.5)), Value((H7_26054 + 1.6))}), listed({Value((W9_26020 * 0.7)), Value((H7_26054 + 0.5))}), listed({Value((W9_26020 + 0.3)), Value((H7_26054 + 0.5))}), listed({Value((W9_26020 + 0.3)), Value(H7_26054)})}), trim2_26023}; invoke(t45331, NM(487), SITE(28773), t45332, uint32_t(2)); }); });
{ double e_26058 = 0.0;
for (; (e_26058 < 3.0); (e_26058 = (e_26058 + 1.0))) {
(void)({ double t45334 = (W9_26020 * (0.14 + (0.29 * e_26058))); f2834(t45334, 3.95, 1.25, 1.9, (11.0 + e_26058), P15_26014, K2_26013, r4_26015, all6_26025); });
} }
(void)f2836(0.7, (W9_26020 * 0.28), 8.0, P15_26014, K2_26013, L5_26018, r4_26015, all6_26025);
(void)f2836(((W9_26020 - 0.7) - (W9_26020 * 0.28)), (W9_26020 * 0.28), 9.0, P15_26014, K2_26013, L5_26018, r4_26015, all6_26025);
(void)({ const Value t45335 = P15_26014; ({ const Value t45336[] = {Value(((W9_26020 / 2.0) - 0.8)), Value(0.25), Value(1.6), Value(2.4), ({ const Value t45337 = K2_26013; ({ const Value t45338[] = {({ const Value t45339 = K2_26013; ({ const Value t45340[] = {({ const Value t45341 = L5_26018; ({ const Value t45342[] = {listed({Value(60.0), Value(42.0), Value(34.0)})}; invoke(t45341, NM(193), SITE(28774), t45342, uint32_t(1)); }); }), G.WARM12_2841, Value((0.75 * num(get(L5_26018, NM(65), SITE(28775)))))}; invoke(t45339, NM(480), SITE(28776), t45340, uint32_t(3)); }); })}; invoke(t45337, NM(479), SITE(28777), t45338, uint32_t(1)); }); })}; invoke(t45335, NM(488), SITE(28778), t45336, uint32_t(5)); }); });
(void)({ const Value t45343 = P15_26014; ({ const Value t45344[] = {listed({listed({Value(((W9_26020 / 2.0) - 0.8)), Value(0.9)}), listed({Value(((W9_26020 / 2.0) - 0.8)), Value(1.9)}), listed({Value(((W9_26020 / 2.0) - 0.05)), Value(1.7)}), listed({Value(((W9_26020 / 2.0) - 0.05)), Value(1.0)})}), ({ const Value t45345[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_26016, undefined, t45345, uint32_t(1)); })}; invoke(t45343, NM(487), SITE(28779), t45344, uint32_t(2)); }); });
(void)({ const Value t45346 = P15_26014; ({ const Value t45347[] = {listed({listed({Value(((W9_26020 / 2.0) + 0.8)), Value(0.9)}), listed({Value(((W9_26020 / 2.0) + 0.8)), Value(1.9)}), listed({Value(((W9_26020 / 2.0) + 0.05)), Value(1.7)}), listed({Value(((W9_26020 / 2.0) + 0.05)), Value(1.0)})}), ({ const Value t45348[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_26016, undefined, t45348, uint32_t(1)); })}; invoke(t45346, NM(487), SITE(28780), t45347, uint32_t(2)); }); });
(void)f2835(3.0, ({ const Value t45349[] = {listed({Value(116.0), Value(82.0), Value(64.0)})}; call(mat5_26016, undefined, t45349, uint32_t(1)); }), P15_26014, W9_26020, trim2_26023, mat5_26016, L5_26018, K2_26013, c2_26019);
Value l_26057 = Value(array());
{ double e_26059 = 0.0;
for (; (e_26059 <= 14.0); (e_26059 = (e_26059 + 1.0))) {
(void)({ const Value t45351 = l_26057; ({ const Value t45352[] = {listed({listed({Value(((W9_26020 * e_26059) / 14.0)), Value(3.75)}), listed({Value(((W9_26020 * e_26059) / 14.0)), Value(4.6)})})}; invoke(t45351, NM(2), SITE(28781), t45352, uint32_t(1)); }); });
} }
(void)({ const Value t45353 = P15_26014; ({ const Value t45354[] = {({ Arr* t45355 = array(2); spread(t45355, l_26057); t45355->push(listed({listed({Value(0.0), Value(4.62)}), listed({Value(W9_26020), Value(4.62)})})); Value{t45355}; }), trim2_26023, Value(0.9)}; invoke(t45353, NM(210), SITE(28782), t45354, uint32_t(3)); }); });
(void)({ const Value t45356 = P15_26014; ({ const Value t45357[] = {Value((W9_26020 * 0.2)), Value(5.98), Value((W9_26020 * 0.6)), Value(0.82), ({ const Value t45358[] = {listed({Value(64.0), Value(40.0), Value(36.0)})}; call(mat5_26016, undefined, t45358, uint32_t(1)); })}; invoke(t45356, NM(488), SITE(28783), t45357, uint32_t(5)); }); });
(void)({ const Value t45359[] = {K2_26013, P15_26014, n3_26055, Value((W9_26020 / 2.0)), Value(6.14), Value(Jmin(0.72, (((W9_26020 * 0.6) / num(lengthOf(n3_26055, SITE(28784)))) * 1.6))), get(G.NEON2_2844, NM(24), SITE(28785)), on14_26056}; call(G.neonText_2850, undefined, t45359, uint32_t(8)); });
if (less(get(L5_26018, NM(65), SITE(28786)), Value(0.01), 1)) {
(void)({ const Value t45360[] = {K2_26013, ({ const Value t45361 = P15_26014; ({ const Value t45362[] = {Value((W9_26020 / 2.0))}; invoke(t45361, NM(481), SITE(28787), t45362, uint32_t(1)); }); }), ({ const Value t45363 = P15_26014; ({ const Value t45364[] = {Value(6.0)}; invoke(t45363, NM(485), SITE(28788), t45364, uint32_t(1)); }); }), Value((5.0 * num(get(P15_26014, NM(302), SITE(28789))))), get(G.NEON2_2844, NM(24), SITE(28790)), Value(((0.22 * num(get(L5_26018, NM(65), SITE(28791)))) * num(on14_26056)))}; call(G.glow2_2848, undefined, t45360, uint32_t(6)); });
}
}
} else {
if (less(k_26021, Value(0.62), 0)) {
{
double fl_26060 = (2.0 + (less(({ const Value t45365[] = {Value(5.0)}; call(r4_26015, undefined, t45365, uint32_t(1)); }), Value(0.35), 0) ? 1.0 : 0.0)); double H7_26061 = (3.3 + ((fl_26060 - 1.0) * 2.9)); Value brick2_26062 = ({ const Value t45366[] = {({ Value t45368 = listed({listed({Value(142.0), Value(78.0), Value(62.0)}), listed({Value(156.0), Value(98.0), Value(74.0)}), listed({Value(128.0), Value(84.0), Value(74.0)})}); element(t45368, double(i32((num(({ const Value t45367[] = {Value(6.0)}; call(r4_26015, undefined, t45367, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26016, undefined, t45366, uint32_t(1)); });
(void)({ const Value t45369 = P15_26014; ({ const Value t45370[] = {Value(0.0), Value(0.0), Value(W9_26020), Value(H7_26061), brick2_26062}; invoke(t45369, NM(488), SITE(28792), t45370, uint32_t(5)); }); });
(void)({ const Value t45371 = P15_26014; ({ const Value t45372[] = {Value((-0.2)), Value((H7_26061 - 0.1)), Value((W9_26020 + 0.4)), Value(0.7), trim2_26023}; invoke(t45371, NM(488), SITE(28793), t45372, uint32_t(5)); }); });
{ double u_26063 = 1.0;
for (; (u_26063 < fl_26060); (u_26063 = (u_26063 + 1.0))) {
{ double e_26064 = 0.0;
for (; (e_26064 < 4.0); (e_26064 = (e_26064 + 1.0))) {
(void)({ double t45376 = (W9_26020 * (0.08 + (0.235 * e_26064))); double t45377 = (3.7 + ((u_26063 - 1.0) * 2.9)); f2834(t45376, t45377, 1.15, 1.7, ({ double t45375 = (12.0 + (u_26063 * 5.0)); (t45375 + e_26064); }), P15_26014, K2_26013, r4_26015, all6_26025); });
} }
} }
(void)f2836(0.6, (W9_26020 * 0.36), 8.0, P15_26014, K2_26013, L5_26018, r4_26015, all6_26025);
(void)f2836((W9_26020 * 0.56), (W9_26020 * 0.36), 9.0, P15_26014, K2_26013, L5_26018, r4_26015, all6_26025);
(void)({ const Value t45378 = P15_26014; ({ const Value t45379[] = {Value((W9_26020 * 0.44)), Value(0.0), Value(1.1), Value(2.4), dark5_26024}; invoke(t45378, NM(488), SITE(28794), t45379, uint32_t(5)); }); });
(void)({ const Value t45380 = P15_26014; ({ const Value t45381[] = {listed({listed({Value(0.3), Value(2.6)}), listed({Value(0.3), Value(3.0)}), listed({Value((W9_26020 - 0.3)), Value(3.0)}), listed({Value((W9_26020 - 0.3)), Value(2.6)})}), ({ const Value t45382[] = {listed({Value(92.0), Value(108.0), Value(100.0)})}; call(mat5_26016, undefined, t45382, uint32_t(1)); })}; invoke(t45380, NM(487), SITE(28795), t45381, uint32_t(2)); }); });
if (less(({ const Value t45383[] = {Value(7.0)}; call(r4_26015, undefined, t45383, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_26065 = (W9_26020 + 0.25); Value on14_26066 = ({ const Value t45384[] = {K2_26013, Value(i_26017)}; call(G.flick2_2851, undefined, t45384, uint32_t(2)); }); Value w_26067 = listed({TX(2091), TX(2092), TX(394), TX(2093), TX(473)});
(void)({ const Value t45385 = P15_26014; ({ const Value t45386[] = {Value(a2_26065), Value((H7_26061 - 4.6)), Value(1.15), Value(4.9), ({ const Value t45387[] = {listed({Value(48.0), Value(58.0), Value(72.0)})}; call(mat5_26016, undefined, t45387, uint32_t(1)); })}; invoke(t45385, NM(488), SITE(28796), t45386, uint32_t(5)); }); });
(void)({ const Value t45388 = w_26067; ({ const Value t45389[] = {Value(function(w2839, "", 2, {K2_26013, P15_26014, Value(a2_26065), Value(H7_26061), Value(i_26017), on14_26066}, 2))}; invoke(t45388, NM(21), SITE(28797), t45389, uint32_t(1)); }); });
if (less(get(L5_26018, NM(65), SITE(28798)), Value(0.01), 1)) {
(void)({ const Value t45390[] = {K2_26013, ({ const Value t45391 = P15_26014; ({ const Value t45392[] = {Value((a2_26065 + 0.5))}; invoke(t45391, NM(481), SITE(28799), t45392, uint32_t(1)); }); }), ({ const Value t45393 = P15_26014; ({ const Value t45394[] = {Value((H7_26061 - 2.0))}; invoke(t45393, NM(485), SITE(28800), t45394, uint32_t(1)); }); }), Value((4.0 * num(get(P15_26014, NM(302), SITE(28801))))), ({ Value t45395 = G.NEON2_2844; element(t45395, element(G.COLS3_2879, 0.0)); }), Value(((0.2 * num(get(L5_26018, NM(65), SITE(28802)))) * num(on14_26066)))}; call(G.glow2_2848, undefined, t45390, uint32_t(6)); });
}
}
}
}
} else {
if (less(k_26021, Value(0.74), 0)) {
{
double H7_26070 = (3.6 + (0.6 * num(({ const Value t45396[] = {Value(5.0)}; call(r4_26015, undefined, t45396, uint32_t(1)); })))); Value wall6_26071 = ({ const Value t45397[] = {({ Value t45399 = listed({listed({Value(206.0), Value(160.0), Value(118.0)}), listed({Value(190.0), Value(138.0), Value(104.0)}), listed({Value(216.0), Value(184.0), Value(146.0)})}); element(t45399, double(i32((num(({ const Value t45398[] = {Value(6.0)}; call(r4_26015, undefined, t45398, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26016, undefined, t45397, uint32_t(1)); });
(void)({ const Value t45400 = P15_26014; ({ const Value t45401[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.0), Value(H7_26070)}), listed({Value((W9_26020 * 0.3)), Value((H7_26070 + 0.5))}), listed({Value((W9_26020 * 0.7)), Value((H7_26070 + 0.5))}), listed({Value(W9_26020), Value(H7_26070)}), listed({Value((W9_26020 + 0.2)), Value(0.0)})}), wall6_26071}; invoke(t45400, NM(487), SITE(28803), t45401, uint32_t(2)); }); });
{ double e_26072 = 0.0;
for (; (e_26072 < 7.0); (e_26072 = (e_26072 + 1.0))) {
(void)({ const Value t45403 = P15_26014; ({ const Value t45404[] = {Value((W9_26020 * (0.08 + (0.14 * e_26072)))), Value((H7_26070 - 0.55)), Value(0.13), ({ const Value t45405[] = {listed({Value(104.0), Value(74.0), Value(54.0)})}; call(mat5_26016, undefined, t45405, uint32_t(1)); }), Value(true)}; invoke(t45403, NM(349), SITE(28804), t45404, uint32_t(5)); }); });
} }
(void)f2834(1.1, 0.95, 1.3, 1.3, 11.0, P15_26014, K2_26013, r4_26015, all6_26025);
(void)f2834((W9_26020 - 2.4), 0.95, 1.3, 1.3, 12.0, P15_26014, K2_26013, r4_26015, all6_26025);
(void)({ const Value t45406 = P15_26014; ({ const Value t45407[] = {Value(((W9_26020 / 2.0) - 0.6)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t45408[] = {listed({Value(58.0), Value(118.0), Value(124.0)})}; call(mat5_26016, undefined, t45408, uint32_t(1)); })}; invoke(t45406, NM(488), SITE(28805), t45407, uint32_t(5)); }); });
{ double e_26073 = 0.0;
for (; (e_26073 < 5.0); (e_26073 = (e_26073 + 1.0))) {
(void)({ const Value t45410 = P15_26014; ({ const Value t45411[] = {Value(((W9_26020 / 2.0) + 0.9)), Value((1.1 + (e_26073 * 0.16))), Value(0.22), Value(0.18), ({ const Value t45412[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(mat5_26016, undefined, t45412, uint32_t(1)); }), Value(false)}; invoke(t45410, NM(488), SITE(28806), t45411, uint32_t(6)); }); });
} }
(void)({ const Value t45413 = P15_26014; ({ const Value t45414[] = {({ Value t45416 = listed({TX(2094), TX(2095), TX(2096), TX(2097)}); element(t45416, double(i32((num(({ const Value t45415[] = {Value(7.0)}; call(r4_26015, undefined, t45415, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((W9_26020 / 2.0)), Value((H7_26070 - 0.15)), Value(0.62), ({ const Value t45417 = K2_26013; ({ const Value t45418[] = {G.BLACK9_2842, Value(0.6)}; invoke(t45417, NM(479), SITE(28807), t45418, uint32_t(2)); }); })}; invoke(t45413, NM(39), SITE(28808), t45414, uint32_t(5)); }); });
(void)({ const Value t45419 = P15_26014; ({ const Value t45420[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(1.5)}), listed({Value((-1.9)), Value(1.3)}), listed({Value((-1.9)), Value(0.9)})}), listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.1)), Value(1.0)}), listed({Value((-1.1)), Value(1.5)})})}), ({ const Value t45421[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; call(mat5_26016, undefined, t45421, uint32_t(1)); }), Value(Jmax(2.0, (0.26 * num(get(P15_26014, NM(302), SITE(28809))))))}; invoke(t45419, NM(210), SITE(28810), t45420, uint32_t(3)); }); });
}
} else {
if (less(k_26021, Value(0.88), 0)) {
{
bool cafe_26074 = less(({ const Value t45422[] = {Value(5.0)}; call(r4_26015, undefined, t45422, uint32_t(1)); }), Value(0.6), 0); double H7_26075 = 3.5; Value wall6_26076 = ({ const Value t45423[] = {(cafe_26074 ? ({ Value t45425 = listed({listed({Value(222.0), Value(214.0), Value(192.0)}), listed({Value(164.0), Value(196.0), Value(188.0)}), listed({Value(220.0), Value(168.0), Value(148.0)})}); element(t45425, double(i32((num(({ const Value t45424[] = {Value(6.0)}; call(r4_26015, undefined, t45424, uint32_t(1)); })) * 3.0)) | i32(0.0))); }) : listed({Value(206.0), Value(200.0), Value(184.0)}))}; call(mat5_26016, undefined, t45423, uint32_t(1)); }); Value n3_26077 = (cafe_26074 ? ({ Value t45427 = get(G.NAMES6_2878, NM(1646), SITE(28811)); element(t45427, double(i32((num(({ const Value t45426[] = {Value(7.0)}; call(r4_26015, undefined, t45426, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : TX(2098)); Value on14_26078 = ({ const Value t45428[] = {K2_26013, Value(i_26017)}; call(G.flick2_2851, undefined, t45428, uint32_t(2)); }); Value col_26079 = ({ Value t45431 = G.NEON2_2844; element(t45431, ({ Value t45430 = G.COLS3_2879; element(t45430, double(i32((num(({ const Value t45429[] = {Value(8.0)}; call(r4_26015, undefined, t45429, uint32_t(1)); })) * 6.0)) | i32(0.0))); })); });
(void)({ const Value t45432 = P15_26014; ({ const Value t45433[] = {Value(0.0), Value(0.0), Value(W9_26020), Value(H7_26075), wall6_26076}; invoke(t45432, NM(488), SITE(28812), t45433, uint32_t(5)); }); });
(void)({ const Value t45434 = P15_26014; ({ const Value t45435[] = {Value((-0.2)), Value(H7_26075), Value((W9_26020 + 0.4)), Value(0.35), ({ const Value t45436[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_26016, undefined, t45436, uint32_t(1)); })}; invoke(t45434, NM(488), SITE(28813), t45435, uint32_t(5)); }); });
if (cafe_26074) {
{
(void)f2836(0.6, (W9_26020 * 0.55), 8.0, P15_26014, K2_26013, L5_26018, r4_26015, all6_26025);
(void)({ const Value t45437 = P15_26014; ({ const Value t45438[] = {Value((W9_26020 * 0.7)), Value(0.0), Value(1.1), Value(2.2), ({ const Value t45439[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_26016, undefined, t45439, uint32_t(1)); })}; invoke(t45437, NM(488), SITE(28814), t45438, uint32_t(5)); }); });
(void)({ const Value t45440 = P15_26014; ({ const Value t45441[] = {listed({listed({Value(0.3), Value(2.5)}), listed({Value(0.0), Value(2.1)}), listed({Value((W9_26020 * 0.62)), Value(2.1)}), listed({Value((W9_26020 * 0.6)), Value(2.5)})}), ({ const Value t45442[] = {listed({Value(170.0), Value(62.0), Value(50.0)})}; call(mat5_26016, undefined, t45442, uint32_t(1)); })}; invoke(t45440, NM(487), SITE(28815), t45441, uint32_t(2)); }); });
}
} else {
{
{ double e_26080 = 0.0;
for (; (e_26080 < 2.0); (e_26080 = (e_26080 + 1.0))) {
{
(void)({ const Value t45444 = P15_26014; ({ const Value t45445[] = {Value((0.6 + (e_26080 * 3.7))), Value(0.0), Value(3.2), Value(2.8), ({ const Value t45446 = K2_26013; ({ const Value t45447[] = {({ const Value t45448 = K2_26013; ({ const Value t45449[] = {({ const Value t45450 = L5_26018; ({ const Value t45451[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t45450, NM(193), SITE(28816), t45451, uint32_t(1)); }); }), G.WARM12_2841, Value((0.3 * num(get(L5_26018, NM(65), SITE(28817)))))}; invoke(t45448, NM(480), SITE(28818), t45449, uint32_t(3)); }); })}; invoke(t45446, NM(479), SITE(28819), t45447, uint32_t(1)); }); })}; invoke(t45444, NM(488), SITE(28820), t45445, uint32_t(5)); }); });
}
} }
(void)({ const Value t45452 = P15_26014; ({ const Value t45453[] = {Value((W9_26020 - 2.1)), Value(0.9), Value(1.5), Value(1.3), ({ const Value t45454[] = {K2_26013, ({ const Value t45455[] = {Value(9.0)}; call(r4_26015, undefined, t45455, uint32_t(1)); })}; call(G.pane6_2846, undefined, t45454, uint32_t(2)); })}; invoke(t45452, NM(488), SITE(28821), t45453, uint32_t(5)); }); });
{ double e_26081 = 0.0;
for (; (e_26081 < 4.0); (e_26081 = (e_26081 + 1.0))) {
(void)({ const Value t45457 = P15_26014; ({ const Value t45458[] = {Value((W9_26020 + 0.2)), Value((e_26081 * 0.22)), Value(0.74), Value(0.22), ({ const Value t45459[] = {listed({Value(36.0), Value(36.0), Value(38.0)})}; call(mat5_26016, undefined, t45459, uint32_t(1)); })}; invoke(t45457, NM(488), SITE(28822), t45458, uint32_t(5)); }); });
} }
}
}
(void)({ const Value t45460 = P15_26014; ({ const Value t45461[] = {listed({listed({listed({Value((W9_26020 * 0.22)), Value((H7_26075 + 0.3))}), listed({Value((W9_26020 * 0.22)), Value((H7_26075 + 1.0))})}), listed({listed({Value((W9_26020 * 0.78)), Value((H7_26075 + 0.3))}), listed({Value((W9_26020 * 0.78)), Value((H7_26075 + 1.0))})})})}; invoke(t45460, NM(210), SITE(28823), t45461, uint32_t(1)); }); });
(void)({ const Value t45462 = P15_26014; ({ const Value t45463[] = {Value((W9_26020 * 0.1)), Value((H7_26075 + 0.9)), Value((W9_26020 * 0.8)), Value(1.3), ({ const Value t45464[] = {listed({Value(44.0), Value(50.0), Value(58.0)})}; call(mat5_26016, undefined, t45464, uint32_t(1)); })}; invoke(t45462, NM(488), SITE(28824), t45463, uint32_t(5)); }); });
(void)({ const Value t45465[] = {K2_26013, P15_26014, n3_26077, Value((W9_26020 / 2.0)), Value((H7_26075 + 1.2)), Value(Jmin(1.0, (((W9_26020 * 0.8) / num(lengthOf(n3_26077, SITE(28825)))) * 1.5))), col_26079, on14_26078}; call(G.neonText_2850, undefined, t45465, uint32_t(8)); });
if (less(get(L5_26018, NM(65), SITE(28826)), Value(0.01), 1)) {
(void)({ const Value t45466[] = {K2_26013, ({ const Value t45467 = P15_26014; ({ const Value t45468[] = {Value((W9_26020 / 2.0))}; invoke(t45467, NM(481), SITE(28827), t45468, uint32_t(1)); }); }), ({ const Value t45469 = P15_26014; ({ const Value t45470[] = {Value((H7_26075 + 1.4))}; invoke(t45469, NM(485), SITE(28828), t45470, uint32_t(1)); }); }), Value((6.0 * num(get(P15_26014, NM(302), SITE(28829))))), col_26079, Value(((0.26 * num(get(L5_26018, NM(65), SITE(28830)))) * num(on14_26078)))}; call(G.glow2_2848, undefined, t45466, uint32_t(6)); });
}
}
} else {
if (less(k_26021, Value(0.94), 0)) {
{
Value white2_26082 = ({ const Value t45471[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_26016, undefined, t45471, uint32_t(1)); });
(void)({ const Value t45472 = P15_26014; ({ const Value t45473[] = {Value(1.0), Value(0.0), Value(8.0), Value(4.0), white2_26082}; invoke(t45472, NM(488), SITE(28831), t45473, uint32_t(5)); }); });
(void)({ const Value t45474 = P15_26014; ({ const Value t45475[] = {listed({listed({Value(0.5), Value(3.9)}), listed({Value(5.0), Value(7.4)}), listed({Value(9.5), Value(3.9)})}), ({ const Value t45476[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_26016, undefined, t45476, uint32_t(1)); })}; invoke(t45474, NM(487), SITE(28832), t45475, uint32_t(2)); }); });
(void)({ const Value t45477 = P15_26014; ({ const Value t45478[] = {listed({listed({Value(1.2), Value(4.0)}), listed({Value(5.0), Value(6.9)}), listed({Value(8.8), Value(4.0)})}), white2_26082}; invoke(t45477, NM(487), SITE(28833), t45478, uint32_t(2)); }); });
(void)f2833(1.0, 9.0, 0.0, 4.0, all6_26025, P15_26014, K2_26013);
(void)({ const Value t45479 = P15_26014; ({ const Value t45480[] = {Value(3.8), Value(6.0), Value(2.4), Value(3.0), white2_26082}; invoke(t45479, NM(488), SITE(28834), t45480, uint32_t(5)); }); });
(void)({ const Value t45481 = P15_26014; ({ const Value t45482[] = {listed({listed({Value(3.5), Value(9.0)}), listed({Value(5.0), Value(12.6)}), listed({Value(6.5), Value(9.0)})}), ({ const Value t45483[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_26016, undefined, t45483, uint32_t(1)); })}; invoke(t45481, NM(487), SITE(28835), t45482, uint32_t(2)); }); });
(void)({ const Value t45484 = P15_26014; ({ const Value t45485[] = {listed({listed({listed({Value(5.0), Value(12.6)}), listed({Value(5.0), Value(13.8)})}), listed({listed({Value(4.55), Value(13.3)}), listed({Value(5.45), Value(13.3)})})})}; invoke(t45484, NM(210), SITE(28836), t45485, uint32_t(1)); }); });
(void)({ const Value t45486 = P15_26014; ({ const Value t45487[] = {Value(4.3), Value(0.0), Value(1.4), Value(2.4), ({ const Value t45488[] = {listed({Value(112.0), Value(72.0), Value(54.0)})}; call(mat5_26016, undefined, t45488, uint32_t(1)); })}; invoke(t45486, NM(488), SITE(28837), t45487, uint32_t(5)); }); });
(void)f2834(1.8, 1.1, 0.9, 1.9, 11.0, P15_26014, K2_26013, r4_26015, all6_26025);
(void)f2834(7.3, 1.1, 0.9, 1.9, 12.0, P15_26014, K2_26013, r4_26015, all6_26025);
(void)({ const Value t45489 = P15_26014; ({ const Value t45490[] = {Value(5.0), Value(7.6), Value(0.5), ({ const Value t45491[] = {K2_26013, Value(0.2)}; call(G.pane6_2846, undefined, t45491, uint32_t(2)); }), Value(true)}; invoke(t45489, NM(349), SITE(28838), t45490, uint32_t(5)); }); });
}
} else {
{
Value Q6_26083 = ({ const Value t45492[] = {K2_26013, ({ const Value t45493 = P15_26014; ({ const Value t45494[] = {Value(6.0)}; invoke(t45493, NM(481), SITE(28839), t45494, uint32_t(1)); }); }), ({ const Value t45495 = P15_26014; ({ const Value t45496[] = {Value(0.0)}; invoke(t45495, NM(485), SITE(28840), t45496, uint32_t(1)); }); }), get(P15_26014, NM(302), SITE(28841)), get(P15_26014, NM(190), SITE(28842))}; call(G.pen4_2847, undefined, t45492, uint32_t(5)); }); Value rust2_26084 = ({ const Value t45497[] = {listed({Value(146.0), Value(88.0), Value(62.0)})}; call(mat5_26016, undefined, t45497, uint32_t(1)); });
(void)({ const Value t45498 = Q6_26083; ({ const Value t45499[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-3.0)), Value(1.1)}), listed({Value((-0.6)), Value(1.1)}), listed({Value((-0.6)), Value(1.9)}), listed({Value(0.7), Value(1.9)}), listed({Value(1.0), Value(1.3)}), listed({Value(2.3), Value(1.2)}), listed({Value(2.6), Value(0.9)}), listed({Value(2.6), Value(0.5)})}), rust2_26084}; invoke(t45498, NM(487), SITE(28843), t45499, uint32_t(2)); }); });
(void)({ const Value t45500 = Q6_26083; ({ const Value t45501[] = {listed({listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.4)), Value(1.7)}), listed({Value(0.55), Value(1.7)}), listed({Value(0.75), Value(1.2)})}), dark5_26024}; invoke(t45500, NM(487), SITE(28844), t45501, uint32_t(2)); }); });
for (Walk t45502(listed({Value((-1.9)), Value(1.6)})); t45502.next();) { Value a2_26085 = t45502.now();
{
(void)({ const Value t45503 = Q6_26083; ({ const Value t45504[] = {a2_26085, Value(0.42), Value(0.42), ({ const Value t45505[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(mat5_26016, undefined, t45505, uint32_t(1)); }), Value(true)}; invoke(t45503, NM(349), SITE(28845), t45504, uint32_t(5)); }); });
(void)({ const Value t45506 = Q6_26083; ({ const Value t45507[] = {a2_26085, Value(0.42), Value(0.18), rust2_26084}; invoke(t45506, NM(349), SITE(28846), t45507, uint32_t(4)); }); });
}
}
(void)({ const Value t45508 = Q6_26083; ({ const Value t45509[] = {Value((-5.0)), Value(0.7), Value(0.7), null, Value(true)}; invoke(t45508, NM(349), SITE(28847), t45509, uint32_t(5)); }); });
(void)({ const Value t45510 = Q6_26083; ({ const Value t45511[] = {({ const Value t45512 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t45513[] = {Value(function(w2840, "", 1, {}, 2))}; invoke(t45512, NM(16), SITE(28848), t45513, uint32_t(1)); }); })}; invoke(t45510, NM(210), SITE(28849), t45511, uint32_t(1)); }); });
}
}
}
}
}
}
}
return undefined;
}
// sash 91579
Value f2834(double a2_26036, double b_26037, double w_26038, double h4_26039, double u_26040, Value P15_26014, Value K2_26013, Value r4_26015, bool all6_26025) { Globals& G = *now_; 
(void)({ const Value t45521 = P15_26014; ({ const Value t45522[] = {Value(a2_26036), Value(b_26037), Value(w_26038), Value(h4_26039), ({ const Value t45523[] = {K2_26013, ({ const Value t45524[] = {Value(u_26040)}; call(r4_26015, undefined, t45524, uint32_t(1)); })}; call(G.pane6_2846, undefined, t45523, uint32_t(2)); })}; invoke(t45521, NM(488), SITE(28853), t45522, uint32_t(5)); }); });
if (all6_26025) {
(void)({ const Value t45525 = P15_26014; ({ const Value t45526[] = {listed({listed({listed({Value((a2_26036 + (w_26038 / 2.0))), Value(b_26037)}), listed({Value((a2_26036 + (w_26038 / 2.0))), Value((b_26037 + h4_26039))})}), listed({listed({Value(a2_26036), Value((b_26037 + (h4_26039 * 0.5)))}), listed({Value((a2_26036 + w_26038)), Value((b_26037 + (h4_26039 * 0.5)))})})}), ({ const Value t45527 = K2_26013; ({ const Value t45528[] = {G.BLACK9_2842, Value(0.3)}; invoke(t45527, NM(479), SITE(28854), t45528, uint32_t(2)); }); }), Value(0.6)}; invoke(t45525, NM(210), SITE(28855), t45526, uint32_t(3)); }); });
}
return undefined;
}
// shop2 91594
Value f2836(double a2_26045, double w_26046, double u_26047, Value P15_26014, Value K2_26013, Value L5_26018, Value r4_26015, bool all6_26025) { Globals& G = *now_; 
(void)({ const Value t45548 = P15_26014; ({ const Value t45549[] = {Value(a2_26045), Value(0.7), Value(w_26046), Value(1.7), ({ const Value t45550 = K2_26013; ({ const Value t45551[] = {({ const Value t45552 = K2_26013; ({ const Value t45553[] = {({ const Value t45554 = L5_26018; ({ const Value t45555[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t45554, NM(193), SITE(28870), t45555, uint32_t(1)); }); }), G.WARM12_2841, Value(({ double t45557 = (less(({ const Value t45556[] = {Value(u_26047)}; call(r4_26015, undefined, t45556, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t45557 * num(get(L5_26018, NM(65), SITE(28871)))); }))}; invoke(t45552, NM(480), SITE(28872), t45553, uint32_t(3)); }); })}; invoke(t45550, NM(479), SITE(28873), t45551, uint32_t(1)); }); })}; invoke(t45548, NM(488), SITE(28874), t45549, uint32_t(5)); }); });
if (all6_26025) {
(void)({ const Value t45558 = P15_26014; ({ const Value t45559[] = {listed({listed({listed({Value((a2_26045 + (w_26046 / 2.0))), Value(0.7)}), listed({Value((a2_26045 + (w_26046 / 2.0))), Value(2.4)})})}), ({ const Value t45560 = K2_26013; ({ const Value t45561[] = {G.BLACK9_2842, Value(0.35)}; invoke(t45560, NM(479), SITE(28875), t45561, uint32_t(2)); }); }), Value(0.7)}; invoke(t45558, NM(210), SITE(28876), t45559, uint32_t(3)); }); });
}
return undefined;
}
// function 91923
Value w2845(const Call& c) { (void)c;   const Value W9_26111 = c.fn->held_()[0]; const Value i0_26098 = c.fn->held_()[1]; const Value dx_26101 = c.fn->held_()[2]; const Value want_26104 = c.fn->held_()[3];  Value i_26113 = c[0]; 
return Value(less(({ const Value t45589 = W9_26111; ({ const Value t45590[] = {Value((num(add(i0_26098, i_26113)) * num(dx_26101))), want_26104}; invoke(t45589, NM(267), SITE(28893), t45590, uint32_t(2)); }); }), Value(0.5), 1));
}
// great 92375
Value f2887(Value K2_26454, Value zr_26455) { Globals& G = *now_; 
if (truthy(get(K2_26454, NM(634), SITE(29244)))) {
return undefined;
}
for (Walk t46185(get(K2_26454, NM(450), SITE(29245))); t46185.next();) { Value t_26456 = t46185.now();
if ((equal(get(t_26456, NM(83), SITE(29246)), TX(486)) && !truthy(get(t_26456, NM(459), SITE(29247))))) {
for (Walk t46186(({ const Value t46187[] = {K2_26454, t_26456}; call(G.greats_2941, undefined, t46187, uint32_t(2)); })); t46186.next();) { Value q2_26457 = t46186.now();
{
if ((equal(zr_26455, Value(480.0)) ? less(get(q2_26457, NM(522), SITE(29248)), Value(260.0), 0) : less(get(q2_26457, NM(522), SITE(29249)), Value(260.0), 3))) {
continue;
}
double m3_26458 = ({ Value t46189 = get(K2_26454, NM(116), SITE(29250)); (num(t46189) / num(({ Value t46188 = get(q2_26457, NM(522), SITE(29251)); add(t46188, get(K2_26454, NM(517), SITE(29252))); }))); }); Value X_26459 = ({ const Value t46190 = K2_26454; ({ const Value t46191[] = {get(q2_26457, NM(103), SITE(29253)), get(q2_26457, NM(522), SITE(29254))}; invoke(t46190, NM(523), SITE(29255), t46191, uint32_t(2)); }); }); double wide4_26460 = (num(add(({ Value t46192 = G.HALF3_2939; element(t46192, get(q2_26457, NM(603), SITE(29256))); }), Value(20.0))) * m3_26458);
if ((less(X_26459, Value((num(get(get(K2_26454, NM(488), SITE(29257)), NM(7), SITE(29258))) - wide4_26460)), 0) || less(X_26459, add(get(K2_26454, NM(526), SITE(29259)), Value(wide4_26460)), 1))) {
continue;
}
(void)({ const Value t46193 = get(get(get(K2_26454, NM(515), SITE(29260)), NM(104), SITE(29261)), NM(1485), SITE(29262)); const Value t46194 = element(t46193, get(q2_26457, NM(603), SITE(29263))); ({ const Value t46195[] = {K2_26454, q2_26457, made(SHAPE(76), {X_26459, add(({ const Value t46196 = K2_26454; ({ const Value t46197[] = {({ const Value t46198 = get(K2_26454, NM(104), SITE(29264)); ({ const Value t46199[] = {get(q2_26457, NM(103), SITE(29265)), get(q2_26457, NM(522), SITE(29266))}; invoke(t46198, NM(81), SITE(29267), t46199, uint32_t(2)); }); }), get(q2_26457, NM(522), SITE(29268))}; invoke(t46196, NM(524), SITE(29269), t46197, uint32_t(2)); }); }), Value(1.0)), Value(m3_26458), ({ const Value t46200[] = {K2_26454, get(q2_26457, NM(522), SITE(29270))}; call(G.near23_2778, undefined, t46200, uint32_t(2)); }), ({ const Value t46201 = K2_26454; ({ const Value t46202[] = {({ const Value t46203 = K2_26454; ({ const Value t46204[] = {get(K2_26454, NM(49), SITE(29271)), get(get(K2_26454, NM(207), SITE(29272)), NM(506), SITE(29273)), ({ const Value t46205 = K2_26454; ({ const Value t46206[] = {get(q2_26457, NM(522), SITE(29274))}; invoke(t46205, NM(519), SITE(29275), t46206, uint32_t(1)); }); })}; invoke(t46203, NM(480), SITE(29276), t46204, uint32_t(3)); }); }), Value(0.7)}; invoke(t46201, NM(479), SITE(29277), t46202, uint32_t(2)); }); }), Value(function(w2888, "r", 1, {q2_26457}, 2))})}; call(t46194, t46193, t46195, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 97342
Value w2984(const Call& c) { (void)c;   const Value K2_27044 = c.fn->held_()[0];  Value X_27071 = c[0]; 
return listed({Value((num(X_27071) - num(get(K2_27044, NM(103), SITE(30133))))), Value(({ double t47637 = f2982(X_27071, K2_27044); (t47637 + f2980(X_27071, K2_27044)); }))});
}
// rondavel 98048
Value w2988(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27098 = c[0]; Value P15_27099 = c[1]; Value mat5_27100 = c[2]; Value s2_27101 = c[3]; Value t47672 = c[4]; if (t47672.undef()) t47672 = Value(object()); const Value t47673 = t47672; needObject(t47673); Value t47674 = get(t47673, NM(7), SITE(30150)); if (t47674.undef()) t47674 = Value(0.0); Value x_27102 = t47674; Value t47675 = get(t47673, NM(61), SITE(30151)); if (t47675.undef()) t47675 = Value(2.3); Value r4_27103 = t47675; Value t47676 = get(t47673, NM(140), SITE(30152)); if (t47676.undef()) t47676 = Value(1.9); Value h4_27104 = t47676; Value t47677 = get(t47673, NM(568), SITE(30153)); if (t47677.undef()) t47677 = ({ Value t47679 = G.CLAY3_3111; element(t47679, double(i32((num(({ const Value t47678[] = {s2_27101, Value(1.0)}; call(G.hash_268, undefined, t47678, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall6_27105 = t47677; Value t47680 = get(t47673, NM(1667), SITE(30154)); if (t47680.undef()) t47680 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_27106 = t47680; Value t47681 = get(t47673, NM(66), SITE(30155)); if (t47681.undef()) t47681 = Value(0.0); Value lit8_27107 = t47681; 
Value H7_27109 = add(h4_27104, Value((num(r4_27103) * (0.95 + (0.2 * num(f2989(2.0, s2_27101))))))); double e_27110 = (num(r4_27103) * 1.24); double y_27111 = (num(h4_27104) - 0.16); Value rim4_27112 = Value(array()); Value sun_27113 = ({ const Value t47682 = get(get(K2_27098, NM(207), SITE(30156)), NM(1668), SITE(30157)); truthy(t47682) ? t47682 : Value(1.0); }); Value band7_27114 = f2989(3.0, s2_27101);
(void)({ const Value t47683 = P15_27099; ({ const Value t47684[] = {listed({listed({Value((num(x_27102) - num(r4_27103))), Value(0.0)}), listed({Value((num(x_27102) - num(r4_27103))), h4_27104}), listed({add(x_27102, r4_27103), h4_27104}), listed({add(x_27102, r4_27103), Value(0.0)})}), ({ const Value t47685[] = {wall6_27105}; call(mat5_27100, undefined, t47685, uint32_t(1)); })}; invoke(t47683, NM(487), SITE(30158), t47684, uint32_t(2)); }); });
(void)({ const Value t47686 = P15_27099; ({ const Value t47687[] = {listed({listed({add(x_27102, Value((num(r4_27103) * 0.3))), Value(0.0)}), listed({add(x_27102, Value((num(r4_27103) * 0.3))), h4_27104}), listed({add(x_27102, r4_27103), h4_27104}), listed({add(x_27102, r4_27103), Value(0.0)})}), ({ const Value t47688 = K2_27098; ({ const Value t47689[] = {G.BLACK10_3109, Value(0.13)}; invoke(t47688, NM(479), SITE(30159), t47689, uint32_t(2)); }); }), Value(false)}; invoke(t47686, NM(487), SITE(30160), t47687, uint32_t(3)); }); });
if (truthy(({ const Value t47690[] = {P15_27099}; call(G.all2_3114, undefined, t47690, uint32_t(1)); }))) {
{
if (less(band7_27114, Value(0.3), 0)) {
{
(void)({ const Value t47691 = P15_27099; ({ const Value t47692[] = {Value((num(x_27102) - num(r4_27103))), Value(0.0), Value((num(r4_27103) * 2.0)), Value(0.5), ({ const Value t47693[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_27100, undefined, t47693, uint32_t(1)); }), Value(false)}; invoke(t47691, NM(488), SITE(30161), t47692, uint32_t(6)); }); });
}
} else {
if (less(band7_27114, Value(0.52), 0)) {
{
Value l_27116 = Value(array());
{ double i_27117 = 0.0;
for (; (i_27117 <= 10.0); (i_27117 = (i_27117 + 1.0))) {
(void)({ const Value t47695 = l_27116; ({ const Value t47696[] = {listed({Value(({ double t47698 = (num(x_27102) - num(r4_27103)); (t47698 + (({ double t47697 = (num(r4_27103) * 2.0); (t47697 * i_27117); }) / 10.0)); })), Value((truthy(double(i32(i_27117) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t47695, NM(2), SITE(30162), t47696, uint32_t(1)); }); });
} }
(void)({ const Value t47699 = P15_27099; ({ const Value t47700[] = {listed({l_27116}), ({ const Value t47701[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_27100, undefined, t47701, uint32_t(1)); }), Value(1.4)}; invoke(t47699, NM(210), SITE(30163), t47700, uint32_t(3)); }); });
(void)({ const Value t47702 = P15_27099; ({ const Value t47703[] = {Value((num(x_27102) - num(r4_27103))), Value(0.0), Value((num(r4_27103) * 2.0)), Value(0.4), ({ const Value t47704[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_27100, undefined, t47704, uint32_t(1)); }), Value(false)}; invoke(t47702, NM(488), SITE(30164), t47703, uint32_t(6)); }); });
}
} else {
if (less(band7_27114, Value(0.66), 0)) {
(void)({ const Value t47705 = P15_27099; ({ const Value t47706[] = {Value((num(x_27102) - num(r4_27103))), Value((num(h4_27104) * 0.55)), Value((num(r4_27103) * 2.0)), Value((num(h4_27104) * 0.45)), ({ const Value t47707[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_27100, undefined, t47707, uint32_t(1)); }), Value(false)}; invoke(t47705, NM(488), SITE(30165), t47706, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t47708[] = {K2_27098, P15_27099, Value((num(x_27102) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_27104) - 0.14))), ({ const Value t47709[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_27100, undefined, t47709, uint32_t(1)); }), add(s2_27101, Value(4.0)), lit8_27107, ({ const Value t47710[] = {P15_27099}; call(G.all2_3114, undefined, t47710, uint32_t(1)); })}; call(G.window2_3105, undefined, t47708, uint32_t(10)); });
if (truthy(({ const Value t47711[] = {P15_27099}; call(G.all2_3114, undefined, t47711, uint32_t(1)); }))) {
(void)({ const Value t47712[] = {K2_27098, P15_27099, add(x_27102, Value((num(r4_27103) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t47713[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_27100, undefined, t47713, uint32_t(1)); }), add(s2_27101, Value(4.0)), lit8_27107}; call(G.window2_3105, undefined, t47712, uint32_t(9)); });
}
{ double i_27118 = 0.0;
for (; (i_27118 <= 12.0); (i_27118 = (i_27118 + 1.0))) {
(void)({ const Value t47715 = rim4_27112; ({ const Value t47716[] = {listed({Value(({ Value t47717 = add(x_27102, Value(e_27110)); (num(t47717) - (((2.0 * e_27110) * i_27118) / 12.0)); })), Value(({ double t47719 = (y_27111 - (truthy(double(i32(i_27118) & i32(1.0))) ? 0.16 : 0.0)); (t47719 - (0.1 * num(({ const Value t47718[] = {s2_27101, Value((20.0 + i_27118))}; call(G.hash_268, undefined, t47718, uint32_t(2)); })))); }))})}; invoke(t47715, NM(2), SITE(30166), t47716, uint32_t(1)); }); });
} }
(void)({ const Value t47720 = P15_27099; ({ const Value t47721[] = {({ Arr* t47722 = array(7); t47722->push(listed({Value((num(x_27102) - e_27110)), Value(y_27111)})); t47722->push(listed({Value((num(x_27102) - (e_27110 * 0.52))), Value((y_27111 + ((num(H7_27109) - num(h4_27104)) * 0.52)))})); t47722->push(listed({Value((num(x_27102) - 0.16)), H7_27109})); t47722->push(listed({x_27102, add(H7_27109, Value(0.26))})); t47722->push(listed({add(x_27102, Value(0.16)), H7_27109})); t47722->push(listed({add(x_27102, Value((e_27110 * 0.52))), Value((y_27111 + ((num(H7_27109) - num(h4_27104)) * 0.52)))})); spread(t47722, rim4_27112); Value{t47722}; }), ({ const Value t47723[] = {thatch_27106}; call(mat5_27100, undefined, t47723, uint32_t(1)); })}; invoke(t47720, NM(487), SITE(30167), t47721, uint32_t(2)); }); });
(void)({ const Value t47724 = P15_27099; ({ const Value t47725[] = {listed({listed({add(x_27102, Value((0.1 * num(sun_27113)))), H7_27109}), listed({add(x_27102, Value(0.16)), H7_27109}), listed({add(x_27102, Value((e_27110 * 0.52))), Value((y_27111 + ((num(H7_27109) - num(h4_27104)) * 0.52)))}), listed({add(x_27102, Value(e_27110)), Value(y_27111)}), listed({add(x_27102, Value((e_27110 * 0.3))), Value((y_27111 - 0.1))})}), ({ const Value t47726 = K2_27098; ({ const Value t47727[] = {G.BLACK10_3109, Value(0.16)}; invoke(t47726, NM(479), SITE(30168), t47727, uint32_t(2)); }); }), Value(false)}; invoke(t47724, NM(487), SITE(30169), t47725, uint32_t(3)); }); });
if (truthy(({ const Value t47728[] = {P15_27099}; call(G.all2_3114, undefined, t47728, uint32_t(1)); }))) {
(void)({ const Value t47729 = P15_27099; ({ const Value t47730[] = {({ const Value t47731 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t47732[] = {Value(function(w2990, "", 1, {x_27102, H7_27109, Value(e_27110), Value(y_27111), h4_27104}, 2))}; invoke(t47731, NM(16), SITE(30170), t47732, uint32_t(1)); }); }), ({ const Value t47733 = K2_27098; ({ const Value t47734[] = {G.BLACK10_3109, Value(0.16)}; invoke(t47733, NM(479), SITE(30171), t47734, uint32_t(2)); }); }), Value(0.7)}; invoke(t47729, NM(210), SITE(30172), t47730, uint32_t(3)); }); });
}
return undefined;
}
// heap3 100281
Value f3066(Value S44_27694, double x_27695, double y_27696, double w_27697, double h4_27698, Value col_27699, double n3_27700, double s2_27701) { if (missing(n3_27700)) n3_27700 = 5.0; if (missing(s2_27701)) s2_27701 = 0.0; 
const Value t48947 = S44_27694; needObject(t48947); Value P15_27702 = get(t48947, NM(887), SITE(30912)); Value mat5_27703 = get(t48947, NM(484), SITE(30913)); Value r4_27704 = get(t48947, NM(61), SITE(30914)); Value l_27705 = listed({listed({Value((x_27695 - (w_27697 / 2.0))), Value(y_27696)})});
{ double e_27706 = 0.0;
for (; (e_27706 <= (n3_27700 * 2.0)); (e_27706 = (e_27706 + 1.0))) {
{
double u_27707 = (e_27706 / (n3_27700 * 2.0)); double a2_27708 = Jpow(std::sin((u_27707 * M_PI)), 0.7);
(void)({ const Value t48949 = l_27705; ({ const Value t48950[] = {listed({Value(((x_27695 - (w_27697 / 2.0)) + (w_27697 * u_27707))), Value(({ double t48952 = (y_27696 + ((h4_27698 * a2_27708) * (0.92 + (0.16 * num(({ const Value t48951[] = {Value(((50.0 + e_27706) + s2_27701))}; call(r4_27704, undefined, t48951, uint32_t(1)); })))))); (t48952 + (truthy(double(i32(e_27706) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t48949, NM(2), SITE(30915), t48950, uint32_t(1)); }); });
}
} }
(void)({ const Value t48953 = l_27705; ({ const Value t48954[] = {listed({Value((x_27695 + (w_27697 / 2.0))), Value(y_27696)})}; invoke(t48953, NM(2), SITE(30916), t48954, uint32_t(1)); }); });
(void)({ const Value t48955 = P15_27702; ({ const Value t48956[] = {l_27705, ({ const Value t48957[] = {col_27699}; call(mat5_27703, undefined, t48957, uint32_t(1)); }), get(S44_27694, NM(34), SITE(30917))}; invoke(t48955, NM(487), SITE(30918), t48956, uint32_t(3)); }); });
if (truthy(get(S44_27694, NM(34), SITE(30919)))) {
{ double e_27709 = 0.0;
for (; (e_27709 < 3.0); (e_27709 = (e_27709 + 1.0))) {
(void)({ const Value t48959 = P15_27702; ({ const Value t48960[] = {Value((x_27695 + (w_27697 * ((0.5 * num(({ const Value t48961[] = {Value(((60.0 + e_27709) + s2_27701))}; call(r4_27704, undefined, t48961, uint32_t(1)); }))) - 0.25)))), Value((y_27696 + (h4_27698 * (0.3 + (0.4 * num(({ const Value t48962[] = {Value(((64.0 + e_27709) + s2_27701))}; call(r4_27704, undefined, t48962, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_27698 * 0.2))), ({ const Value t48963[] = {({ const Value t48964 = col_27699; ({ const Value t48965[] = {Value(function(w3067, "", 1, {}, 2))}; invoke(t48964, NM(16), SITE(30920), t48965, uint32_t(1)); }); })}; call(mat5_27703, undefined, t48963, uint32_t(1)); }), Value(false)}; invoke(t48959, NM(349), SITE(30921), t48960, uint32_t(5)); }); });
} }
}
return undefined;
}
// r4 104054
Value f3208(Value n3_28903, Value world_28877, Box* i_28899) { Globals& G = *now_; 
return ({ const Value t51555[] = {get(world_28877, NM(516), SITE(32394)), add(Value(2400.0), n3_28903), i_28899->v}; call(G.hash_268, undefined, t51555, uint32_t(3)); });
}
Value w3208(const Call& c) { (void)c; const Value world_28877 = c.fn->held_()[0]; Box* i_28899 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3208(c[0], world_28877, i_28899)); }
// airboat 110912
Value f3309(Value K2_29909, Value P15_29910, Value mat5_29911, Value seed2_29912, Value run9_29913, bool on14_29914) { Globals& G = *now_; 
const Value t53585 = K2_29909; needObject(t53585); Value c2_29915 = get(t53585, NM(186), SITE(33555)); Value css12_29916 = get(t53585, NM(479), SITE(33556)); Value time_29917 = get(t53585, NM(507), SITE(33557));
(void)({ const Value t53586 = P15_29910; ({ const Value t53587[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t53588[] = {({ Value t53589 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t53589, Jmod(num(seed2_29912), 3.0)); })}; call(mat5_29911, undefined, t53588, uint32_t(1)); })}; invoke(t53586, NM(722), SITE(33558), t53587, uint32_t(2)); }); });
(void)({ const Value t53590 = P15_29910; ({ const Value t53591[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t53592[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_29911, undefined, t53592, uint32_t(1)); }), Value(1.2)}; invoke(t53590, NM(210), SITE(33559), t53591, uint32_t(3)); }); });
(void)({ const Value t53593 = P15_29910; ({ const Value t53594[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t53595[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_29911, undefined, t53595, uint32_t(1)); })}; invoke(t53593, NM(488), SITE(33560), t53594, uint32_t(5)); }); });
(void)({ const Value t53596 = c2_29915; invoke(t53596, NM(119), SITE(33561), nullptr, uint32_t(0)); });
(void)({ const Value t53597 = c2_29915; ({ const Value t53598[] = {({ const Value t53599 = P15_29910; ({ const Value t53600[] = {Value((-2.3))}; invoke(t53599, NM(481), SITE(33562), t53600, uint32_t(1)); }); }), ({ const Value t53601 = P15_29910; ({ const Value t53602[] = {Value(1.7)}; invoke(t53601, NM(485), SITE(33563), t53602, uint32_t(1)); }); }), Value((0.26 * num(get(P15_29910, NM(302), SITE(33564))))), Value((1.12 * num(get(P15_29910, NM(302), SITE(33565))))), Value(0.0), Value(0.0), Value(G.TAU44_3431)}; invoke(t53597, NM(324), SITE(33566), t53598, uint32_t(7)); }); });
(void)({ const Value t53603 = get(P15_29910, NM(190), SITE(33567)); set(c2_29915, NM(289), t53603, SITE(33568)); t53603; });
(void)({ const Value t53609 = ({ const Value t53604[] = {({ const Value t53605 = K2_29909; ({ const Value t53606[] = {({ const Value t53607 = get(K2_29909, NM(207), SITE(33569)); ({ const Value t53608[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t53607, NM(193), SITE(33570), t53608, uint32_t(1)); }); }), get(get(K2_29909, NM(207), SITE(33571)), NM(104), SITE(33572)), Value(0.1)}; invoke(t53605, NM(480), SITE(33573), t53606, uint32_t(3)); }); }), Value((on14_29914 ? 0.5 : 0.18))}; call(css12_29916, undefined, t53604, uint32_t(2)); }); set(c2_29915, NM(27), t53609, SITE(33574)); t53609; });
(void)({ const Value t53610 = c2_29915; invoke(t53610, NM(204), SITE(33575), nullptr, uint32_t(0)); });
(void)({ const Value t53611 = c2_29915; invoke(t53611, NM(291), SITE(33576), nullptr, uint32_t(0)); });
if (!on14_29914) {
(void)({ const Value t53612 = P15_29910; ({ const Value t53613[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t53614[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_29911, undefined, t53614, uint32_t(1)); }), Value(1.4)}; invoke(t53612, NM(210), SITE(33577), t53613, uint32_t(3)); }); });
}
(void)({ const Value t53615 = P15_29910; ({ const Value t53616[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t53617[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_29911, undefined, t53617, uint32_t(1)); })}; invoke(t53615, NM(487), SITE(33578), t53616, uint32_t(2)); }); });
if (on14_29914) {
{
(void)({ const Value t53618 = P15_29910; ({ const Value t53619[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t53620[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_29911, undefined, t53620, uint32_t(1)); }), Value(false)}; invoke(t53618, NM(349), SITE(33579), t53619, uint32_t(5)); }); });
(void)({ const Value t53621 = P15_29910; ({ const Value t53622[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t53623[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_29911, undefined, t53623, uint32_t(1)); }), Value(false)}; invoke(t53621, NM(488), SITE(33580), t53622, uint32_t(6)); }); });
for (Walk t53624(listed({Value(0.55), Value(0.95)})); t53624.next();) { Value x_29918 = t53624.now();
{
(void)({ const Value t53625 = P15_29910; ({ const Value t53626[] = {x_29918, Value(1.85), Value(0.14), ({ const Value t53627[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_29911, undefined, t53627, uint32_t(1)); }), Value(false)}; invoke(t53625, NM(349), SITE(33581), t53626, uint32_t(5)); }); });
(void)({ const Value t53628 = P15_29910; ({ const Value t53629[] = {Value((num(x_29918) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t53630[] = {({ Value t53631 = G.SHADE_3439; element(t53631, Jmod(num(add(seed2_29912, Value((less(x_29918, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_29911, undefined, t53630, uint32_t(1)); }), Value(false)}; invoke(t53628, NM(488), SITE(33582), t53629, uint32_t(6)); }); });
}
}
(void)({ const Value t53632 = P15_29910; ({ const Value t53633[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t53634[] = {({ const Value t53635 = K2_29909; ({ const Value t53636[] = {get(get(K2_29909, NM(207), SITE(33583)), NM(506), SITE(33584)), G.WHITE17_3432, Value((0.5 * num(get(get(K2_29909, NM(207), SITE(33585)), NM(502), SITE(33586)))))}; invoke(t53635, NM(480), SITE(33587), t53636, uint32_t(3)); }); }), Value(0.5)}; call(css12_29916, undefined, t53634, uint32_t(2)); }), Value(false)}; invoke(t53632, NM(487), SITE(33588), t53633, uint32_t(3)); }); });
}
}
(void)({ run9_29913; undefined; });
(void)({ time_29917; undefined; });
return undefined;
}
// function 121713
Value w3762(const Call& c) { (void)c;   const double x_33235 = num(c.fn->held_()[0]); const Value name_33221 = c.fn->held_()[1]; const double h4_33237 = num(c.fn->held_()[2]); const double y_33236 = num(c.fn->held_()[3]); const double post2_33238 = num(c.fn->held_()[4]);  Value d_33239 = c[0]; 
return listed({listed({Value((x_33235 + (((num(d_33239) * num(lengthOf(name_33221, SITE(38156)))) * h4_33237) * 0.24))), Value(((y_33236 - 0.35) - post2_33238))}), listed({Value((x_33235 + (((num(d_33239) * num(lengthOf(name_33221, SITE(38157)))) * h4_33237) * 0.24))), Value((y_33236 - 0.3))})});
}
// r4 124357
Value f3948(double n3_34599, double s2_34584) { Globals& G = *now_; 
return ({ const Value t64428[] = {Value(s2_34584), Value(n3_34599), Value(61.0)}; call(G.hash_268, undefined, t64428, uint32_t(3)); });
}
// koinobori 125200
Value f4009(Value K2_35123, Value P15_35124, double a2_35125, double h4_35126, Value s2_35127) { Globals& G = *now_; 
Value f3_35128 = ({ const Value t66114[] = {K2_35123}; call(G.near6_3193, undefined, t66114, uint32_t(1)); }); Value w_35129 = ({ const Value t66115[] = {Value((num(({ const Value t66116 = get(get(K2_35123, NM(504), SITE(40598)), NM(505), SITE(40599)); truthy(t66116) ? t66116 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp4_264, undefined, t66115, uint32_t(3)); }); Value wheel6_35130 = ({ const Value t66117 = K2_35123; ({ const Value t66118[] = {add(TX(2540), Value(Jmod(num(s2_35127), 9.0))), Value((0.6 + (num(w_35129) * 4.0)))}; invoke(t66117, NM(610), SITE(40600), t66118, uint32_t(2)); }); });
(void)({ const Value t66119 = P15_35124; ({ const Value t66120[] = {listed({listed({listed({Value(a2_35125), Value(0.0)}), listed({Value(a2_35125), Value(h4_35126)})})}), ({ const Value t66121[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_35128, undefined, t66121, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_35124, NM(302), SITE(40601))))))}; invoke(t66119, NM(210), SITE(40602), t66120, uint32_t(3)); }); });
(void)({ const Value t66122 = P15_35124; ({ const Value t66123[] = {({ const Value t66124 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t66125[] = {Value(function(w4010, "", 1, {Value(a2_35125), wheel6_35130, Value(h4_35126)}, 2))}; invoke(t66124, NM(16), SITE(40603), t66125, uint32_t(1)); }); }), ({ const Value t66126[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_35128, undefined, t66126, uint32_t(1)); }), Value(1.0)}; invoke(t66122, NM(210), SITE(40604), t66123, uint32_t(3)); }); });
(void)({ const Value t66127 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t66128[] = {Value(function(w4011, "", 2, {Value(h4_35126), w_35129, K2_35123, s2_35127, Value(a2_35125), P15_35124, f3_35128}, 2))}; invoke(t66127, NM(21), SITE(40605), t66128, uint32_t(1)); }); });
return undefined;
}
// rail4 129734
Value f4101(double k_35895, double y02_35896, double y12_35897, Value col_35898, Value L5_35851, Value R6_35861, Value p_35881, Value q2_35882, Value side8_35889, Value at__35853) { 
return ({ const Value t67428 = L5_35851; ({ const Value t67429[] = {f4096(p_35881, ({ const Value t67430 = f4099(k_35895, side8_35889); ({ const Value t67431[] = {p_35881}; call(t67430, undefined, t67431, uint32_t(1)); }); }), Value(y02_35896), at__35853), f4096(q2_35882, ({ const Value t67432 = f4099(k_35895, side8_35889); ({ const Value t67433[] = {q2_35882}; call(t67432, undefined, t67433, uint32_t(1)); }); }), Value(y02_35896), at__35853), f4096(q2_35882, ({ const Value t67434 = f4099(k_35895, side8_35889); ({ const Value t67435[] = {q2_35882}; call(t67434, undefined, t67435, uint32_t(1)); }); }), Value(y12_35897), at__35853), f4096(p_35881, ({ const Value t67436 = f4099(k_35895, side8_35889); ({ const Value t67437[] = {p_35881}; call(t67436, undefined, t67437, uint32_t(1)); }); }), Value(y12_35897), at__35853), col_35898, Value(3.0)}; invoke(t67428, NM(767), SITE(41340), t67429, uint32_t(6)); }); });
}
// function 130032
Value w4139(const Call& c) { (void)c;     Value e_36205 = c[0]; 
return get(get(e_36205, NM(1204), SITE(41759)), NM(334), SITE(41760));
}
// rod3 131338
Value f4348(Value L5_37572, Value a2_37573, Value s2_37574, double o_37575, double r0_37576, double y02_37577, double y12_37578, Value c2_37579, double k_37580, Value lid6_37581, double r12_37582) { Globals& G = *now_; if (missing(r12_37582)) r12_37582 = r0_37576; 

{ double e_37587 = 0.0;
for (; (e_37587 < 8.0); (e_37587 = (e_37587 + 1.0))) {
(void)({ const Value t70212 = L5_37572; ({ const Value t70213[] = {f4349(Value((e_37587 + 1.0)), y02_37577, y02_37577, r12_37582, r0_37576, a2_37573, s2_37574, o_37575), f4349(Value(e_37587), y02_37577, y02_37577, r12_37582, r0_37576, a2_37573, s2_37574, o_37575), f4349(Value(e_37587), y12_37578, y02_37577, r12_37582, r0_37576, a2_37573, s2_37574, o_37575), f4349(Value((e_37587 + 1.0)), y12_37578, y02_37577, r12_37582, r0_37576, a2_37573, s2_37574, o_37575), ((k_37580 == G.UNDER3_4295) ? c2_37579 : ({ const Value t70214[] = {c2_37579, ({ Value t70215 = listed({Value(0.8), Value(0.88), Value(0.96), Value(1.0), Value(0.94), Value(0.86), Value(0.78), Value(0.74)}); element(t70215, e_37587); })}; call(G.dim7_4293, undefined, t70214, uint32_t(2)); })), Value(k_37580)}; invoke(t70212, NM(767), SITE(43423), t70213, uint32_t(6)); }); });
} }
if (truthy(lid6_37581)) {
for (Walk t70216(listed({Value(0.0), Value(2.0), Value(4.0)})); t70216.next();) { Value e_37588 = t70216.now();
(void)({ const Value t70217 = L5_37572; ({ const Value t70218[] = {f4349(Value(7.0), y12_37578, y02_37577, r12_37582, r0_37576, a2_37573, s2_37574, o_37575), f4349(add(e_37588, Value(2.0)), y12_37578, y02_37577, r12_37582, r0_37576, a2_37573, s2_37574, o_37575), f4349(add(e_37588, Value(1.0)), y12_37578, y02_37577, r12_37582, r0_37576, a2_37573, s2_37574, o_37575), f4349(e_37588, y12_37578, y02_37577, r12_37582, r0_37576, a2_37573, s2_37574, o_37575), ((k_37580 == G.UNDER3_4295) ? c2_37579 : ({ const Value t70219[] = {c2_37579, Value(1.05)}; call(G.dim7_4293, undefined, t70219, uint32_t(2)); })), Value(k_37580)}; invoke(t70217, NM(767), SITE(43424), t70218, uint32_t(6)); }); });
}
}
return undefined;
}
// outline3 131472
Value f4357(Value land2_37654, Value i_37655, bool high4_37656, bool gable_37657) { Globals& G = *now_; 
Value k_37658 = ({ const Value t70323[] = {land2_37654, i_37655}; call(G.kindOf2_1242, undefined, t70323, uint32_t(2)); }); Value S44_37659 = element(G.SLABS_1177, k_37658); Value W9_37660 = G.SWEPT_1243; Value A3_37661 = G.PLANE_1244;
if (truthy(S44_37659)) {
return (truthy(get(S44_37659, NM(627), SITE(43465))) ? ({ const Value t70324[] = {Value((num(get(S44_37659, NM(60), SITE(43453))) - 0.3)), add(get(S44_37659, NM(129), SITE(43454)), Value(0.3)), Value((num(get(S44_37659, NM(1095), SITE(43455))) - 0.3)), add(get(S44_37659, NM(1096), SITE(43456)), Value(0.3)), ({ Value t70327 = ({ const Value t70325 = S44_37659; ({ const Value t70326[] = {get(S44_37659, NM(1095), SITE(43457))}; invoke(t70325, NM(140), SITE(43458), t70326, uint32_t(1)); }); }); add(t70327, get(S44_37659, NM(174), SITE(43459))); })}; call(G.around_4315, undefined, t70324, uint32_t(5)); }) : made(SHAPE(43), {({ const Value t70328[] = {S44_37659}; call(G.rimOf_1181, undefined, t70328, uint32_t(1)); }), ({ double t70334 = ({ Value t70333 = ({ const Value t70329 = S44_37659; ({ const Value t70330[] = {get(S44_37659, NM(1095), SITE(43460))}; invoke(t70329, NM(140), SITE(43461), t70330, uint32_t(1)); }); }); Jmax(num(t70333), num(({ const Value t70331 = S44_37659; ({ const Value t70332[] = {get(S44_37659, NM(1096), SITE(43462))}; invoke(t70331, NM(140), SITE(43463), t70332, uint32_t(1)); }); }))); }); add(Value(t70334), get(S44_37659, NM(174), SITE(43464))); })}));
}
if (equal(k_37658, TX(530))) {
{
Value c2_37663 = element(get(W9_37660, NM(1820), SITE(43466)), 3.0); Value p_37664 = listed({listed({get(W9_37660, NM(278), SITE(43467)), ({ const Value t70335 = W9_37660; ({ const Value t70336[] = {get(W9_37660, NM(278), SITE(43468))}; invoke(t70335, NM(450), SITE(43469), t70336, uint32_t(1)); }); })}), listed({get(W9_37660, NM(101), SITE(43470)), ({ const Value t70337 = W9_37660; ({ const Value t70338[] = {get(W9_37660, NM(101), SITE(43471))}; invoke(t70337, NM(450), SITE(43472), t70338, uint32_t(1)); }); })}), listed({get(W9_37660, NM(101), SITE(43473)), ({ const Value t70339 = W9_37660; ({ const Value t70340[] = {get(W9_37660, NM(101), SITE(43474))}; invoke(t70339, NM(57), SITE(43475), t70340, uint32_t(1)); }); })}), listed({c2_37663, ({ const Value t70341 = W9_37660; ({ const Value t70342[] = {c2_37663}; invoke(t70341, NM(57), SITE(43476), t70342, uint32_t(1)); }); })}), listed({get(W9_37660, NM(278), SITE(43477)), ({ const Value t70343 = W9_37660; ({ const Value t70344[] = {get(W9_37660, NM(278), SITE(43478))}; invoke(t70343, NM(57), SITE(43479), t70344, uint32_t(1)); }); })})});
return made(SHAPE(43), {p_37664, ({ Value t70349 = ({ const Value t70345 = global(NM(14), SITE(43480)); ({ Arr* t70346 = array(1); spread(t70346, ({ const Value t70347 = p_37664; ({ const Value t70348[] = {Value(function(w4358, "", 1, {W9_37660}, 2))}; invoke(t70347, NM(16), SITE(43481), t70348, uint32_t(1)); }); })); const Value t70346r = invoke(t70345, NM(130), SITE(43482), t70346->a, uint32_t(t70346->n)); keep(t70346); t70346r; }); }); add(t70349, get(W9_37660, NM(68), SITE(43483))); })});
}
}
if (equal(k_37658, TX(529))) {
return made(SHAPE(43), {listed({listed({Value((-num(get(A3_37661, NM(390), SITE(43484))))), Value(9.2)}), listed({Value(0.0), Value(6.5)}), listed({get(A3_37661, NM(390), SITE(43485)), Value(9.2)}), listed({get(A3_37661, NM(390), SITE(43486)), Value(16.2)}), listed({Value(0.0), Value(18.8)}), listed({Value((-num(get(A3_37661, NM(390), SITE(43487))))), Value(16.2)})}), ({ Value t70350 = get(A3_37661, NM(176), SITE(43488)); add(t70350, get(A3_37661, NM(1821), SITE(43489))); })});
}
if (equal(k_37658, TX(534))) {
return made(SHAPE(43), {listed({listed({Value((-4.4)), Value(7.2)}), listed({Value(4.4), Value(7.2)}), listed({Value(8.0), Value(11.5)}), listed({Value(8.0), Value(18.6)}), listed({Value((-8.0)), Value(18.6)}), listed({Value((-8.0)), Value(11.5)})}), ({ Value t70353 = ({ const Value t70351 = G.FLYING_1227; ({ const Value t70352[] = {Value(7.2)}; invoke(t70351, NM(140), SITE(43490), t70352, uint32_t(1)); }); }); add(t70353, get(G.FLYING_1227, NM(174), SITE(43491))); })});
}
if (equal(k_37658, TX(1105))) {
{
const Value t70354 = listOf(element(get(G.THATCH2_1245, NM(802), SITE(43492)), 0.0)); Value x_37667 = element(t70354, 0.0); Value o_37668 = element(t70354, 1.0); Value y_37669 = element(t70354, 2.0);
return ({ const Value t70355[] = {Value((-num(x_37667))), x_37667, Value((num(get(G.THATCH2_1245, NM(58), SITE(43493))) - num(o_37668))), add(get(G.THATCH2_1245, NM(58), SITE(43494)), o_37668), y_37669}; call(G.around_4315, undefined, t70355, uint32_t(5)); });
}
}
if (equal(k_37658, TX(179))) {
return ({ const Value t70356[] = {Value((-15.5)), Value(15.5), Value(7.0), Value(18.4), Value(4.92)}; call(G.around_4315, undefined, t70356, uint32_t(5)); });
}
if (equal(k_37658, TX(528))) {
return ({ const Value t70357[] = {Value((-14.6)), Value(14.6), Value(7.2), Value(18.2), Value(5.8)}; call(G.around_4315, undefined, t70357, uint32_t(5)); });
}
if (equal(k_37658, TX(524))) {
return ({ const Value t70358[] = {Value((-6.4)), Value(6.4), Value(7.0), Value(17.6), Value(4.97)}; call(G.around_4315, undefined, t70358, uint32_t(5)); });
}
if (equal(k_37658, TX(533))) {
return ({ const Value t70359[] = {get(G.FAMILY_1229, NM(60), SITE(43495)), get(G.FAMILY_1229, NM(129), SITE(43496)), get(G.FAMILY_1229, NM(1095), SITE(43497)), get(G.FAMILY_1229, NM(1096), SITE(43498)), ({ Value t70362 = ({ const Value t70360 = G.FAMILY_1229; ({ const Value t70361[] = {get(G.FAMILY_1229, NM(1095), SITE(43499))}; invoke(t70360, NM(140), SITE(43500), t70361, uint32_t(1)); }); }); add(t70362, get(G.FAMILY_1229, NM(174), SITE(43501))); })}; call(G.around_4315, undefined, t70359, uint32_t(5)); });
}
double e_37662 = (gable_37657 ? 0.5 : 0.0);
return ({ const Value t70363[] = {Value((-num(get(G.PLAIN5_4314, NM(7), SITE(43502))))), get(G.PLAIN5_4314, NM(7), SITE(43503)), Value((num(get(G.PLAIN5_4314, NM(1095), SITE(43504))) - e_37662)), add(get(G.PLAIN5_4314, NM(1096), SITE(43505)), Value(e_37662)), add((high4_37656 ? get(G.PLAIN5_4314, NM(227), SITE(43506)) : get(G.PLAIN5_4314, NM(13), SITE(43507))), Value(0.4))}; call(G.around_4315, undefined, t70363, uint32_t(5)); });
}
// mouth 132151
Value f4373(Value sc_37820, Value L5_37821, Value out10_37822, Value t_37823, Value m3_37824, Value dir_37825) { Globals& G = *now_; 
Value w_37826 = get(sc_37820, NM(4), SITE(43643)); Value B14_37827 = ({ const Value t70596[] = {w_37826, t_37823}; call(G.styleOf_4359, undefined, t70596, uint32_t(2)); }); Value C7_37828 = construct(global(NM(653), SITE(43644)), nullptr, uint32_t(0)); Value P15_37830 = f4374(Value(0.0), C7_37828, sc_37820, m3_37824, dir_37825, out10_37822); double sd_37831 = double(i32(Jround(num(m3_37824))) & i32(1023.0)); Value wall6_37832 = ({ const Value t70597 = sc_37820; ({ const Value t70598[] = {get(B14_37827, NM(568), SITE(43645))}; invoke(t70597, NM(219), SITE(43646), t70598, uint32_t(1)); }); }); Value at19_37833 = Value(function(w4375, "at19", 2, {P15_37830, out10_37822, C7_37828, sc_37820, m3_37824, dir_37825}, 2));
Value A3_37837 = f4371(P15_37830, MISSING); double l_37838 = (({ double t70599 = (-num(get(P15_37830, NM(768), SITE(43647)))); (t70599 - G.WING_4344); }) - 0.9); Value r4_37839 = add(({ Value t70600 = get(P15_37830, NM(774), SITE(43648)); add(t70600, Value(G.WING_4344)); }), Value(0.9)); double mid6_37840 = (num(add(Value(l_37838), r4_37839)) / 2.0); double wide4_37841 = (num(r4_37839) - l_37838);
double half6_37843 = ((num(({ Value t70601 = get(P15_37830, NM(768), SITE(43649)); add(t70601, get(P15_37830, NM(774), SITE(43650))); })) / 2.0) + 1.0); double am_37844 = (num(({ double t70602 = (-num(get(P15_37830, NM(768), SITE(43651)))); add(Value(t70602), get(P15_37830, NM(774), SITE(43652))); })) / 2.0); double SPRING_37845 = 2.75; double side__37846 = (half6_37843 + (num(get(B14_37827, NM(1830), SITE(43653))) * 0.5));
double top3_37847 = (G.TOP6_4346 + 0.75); Value rows6_37848 = Value(array());
{ Value y_37873 = Value(0.0);
for (; less(y_37873, Value((top3_37847 - 0.02)), 0); (void)(y_37873 = ({ Value t70603 = y_37873; add(t70603, get(B14_37827, NM(1831), SITE(43654))); }))) {
(void)({ const Value t70605 = rows6_37848; ({ const Value t70606[] = {listed({y_37873, Value(Jmin(top3_37847, num(({ Value t70607 = y_37873; add(t70607, get(B14_37827, NM(1831), SITE(43655))); }))))})}; invoke(t70605, NM(2), SITE(43656), t70606, uint32_t(1)); }); });
} }
if ((less(lengthOf(rows6_37848, SITE(43657)), Value(1.0), 1) && ({ double t70609 = ({ Value t70608 = element(element(rows6_37848, (num(lengthOf(rows6_37848, SITE(43658))) - 1.0)), 1.0); (num(t70608) - num(element(element(rows6_37848, (num(lengthOf(rows6_37848, SITE(43659))) - 1.0)), 0.0))); }); (t70609 < (num(get(B14_37827, NM(1831), SITE(43660))) * 0.4)); }))) {
{
(void)({ const double t70610 = top3_37847; put(element(rows6_37848, (num(lengthOf(rows6_37848, SITE(43661))) - 2.0)), Value(1.0), Value(t70610)); t70610; });
(void)({ const Value t70611 = rows6_37848; invoke(t70611, NM(79), SITE(43662), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t70612 = rows6_37848; ({ const Value t70613[] = {listed({Value((-1.2)), Value(0.0)})}; invoke(t70612, NM(1190), SITE(43663), t70613, uint32_t(1)); }); });
(void)({ const Value t70614 = rows6_37848; ({ const Value t70615[] = {Value(function(w4380, "", 2, {B14_37827, at19_37833, wall6_37832, Value(l_37838), r4_37839, Value(am_37844), Value(side__37846), Value(SPRING_37845), Value(sd_37831), L5_37821}, 2))}; invoke(t70614, NM(21), SITE(43664), t70615, uint32_t(1)); }); });
if (truthy(get(B14_37827, NM(880), SITE(43665)))) {
{
double h4_37894 = Jmin((wide4_37841 * 0.3), 5.0);
(void)({ Value t70620 = ({ const Value t70616[] = {Value((mid6_37840 - h4_37894)), Value(top3_37847)}; call(at19_37833, undefined, t70616, uint32_t(2)); }); Value t70621 = ({ const Value t70617[] = {Value((mid6_37840 + h4_37894)), Value(top3_37847)}; call(at19_37833, undefined, t70617, uint32_t(2)); }); Value t70622 = ({ const Value t70618[] = {Value((mid6_37840 + h4_37894)), Value((top3_37847 + 0.7))}; call(at19_37833, undefined, t70618, uint32_t(2)); }); Value t70623 = ({ const Value t70619[] = {Value((mid6_37840 - h4_37894)), Value((top3_37847 + 0.7))}; call(at19_37833, undefined, t70619, uint32_t(2)); }); f4378(t70620, t70621, t70622, t70623, f4377(wall6_37832, Value(90.0), 0.0, 9.0, B14_37827, sd_37831), L5_37821); });
}
}
double N8_37849 = (num(lengthOf(A3_37837, SITE(43666))) - 1.0); double ef_37851 = ((-0.45) - num(get(B14_37827, NM(143), SITE(43667))));
{ double i_37905 = 0.0;
for (; (i_37905 < N8_37849); (i_37905 = (i_37905 + 1.0))) {
{
const Value t70625 = listOf(element(A3_37837, i_37905)); Value x02_37906 = element(t70625, 0.0); Value y02_37907 = element(t70625, 1.0); const Value t70626 = listOf(element(A3_37837, (i_37905 + 1.0))); Value x12_37908 = element(t70626, 0.0); Value y12_37909 = element(t70626, 1.0); double parts5_37910 = (((i_37905 == 0.0) || (i_37905 == (N8_37849 - 1.0))) ? 3.0 : 1.0);
{ double k_37911 = 0.0;
for (; (k_37911 < parts5_37910); (k_37911 = (k_37911 + 1.0))) {
{
double u0_37912 = (k_37911 / parts5_37910); double u1_37913 = ((k_37911 + 1.0) / parts5_37910); Value a2_37914 = listed({({ const Value t70628[] = {x02_37906, x12_37908, Value(u0_37912)}; call(G.mix3_265, undefined, t70628, uint32_t(3)); }), ({ const Value t70629[] = {y02_37907, y12_37909, Value(u0_37912)}; call(G.mix3_265, undefined, t70629, uint32_t(3)); })}); Value b_37915 = listed({({ const Value t70630[] = {x02_37906, x12_37908, Value(u1_37913)}; call(G.mix3_265, undefined, t70630, uint32_t(3)); }), ({ const Value t70631[] = {y02_37907, y12_37909, Value(u1_37913)}; call(G.mix3_265, undefined, t70631, uint32_t(3)); })}); Value oa_37916 = ((parts5_37910 > 1.0) ? listed({({ Value t70633 = element(a2_37914, 0.0); add(t70633, Value(({ double t70632 = (truthy(i_37905) ? 1.0 : (-1.0)); (t70632 * num(get(B14_37827, NM(1830), SITE(43668)))); }))); }), element(a2_37914, 1.0)}) : ({ double t70634 = i_37905; f4383(t70634, get(B14_37827, NM(1830), SITE(43669)), A3_37837, am_37844, half6_37843); })); Value ob_37917 = ((parts5_37910 > 1.0) ? listed({({ Value t70636 = element(b_37915, 0.0); add(t70636, Value(({ double t70635 = (truthy(i_37905) ? 1.0 : (-1.0)); (t70635 * num(get(B14_37827, NM(1830), SITE(43670)))); }))); }), element(b_37915, 1.0)}) : ({ double t70637 = (i_37905 + 1.0); f4383(t70637, get(B14_37827, NM(1830), SITE(43671)), A3_37837, am_37844, half6_37843); })); Value c2_37918 = ({ Value t70641 = ({ const Value t70638 = sc_37820; ({ const Value t70639[] = {get(B14_37827, NM(48), SITE(43672))}; invoke(t70638, NM(219), SITE(43673), t70639, uint32_t(1)); }); }); double t70642 = (60.0 + i_37905); double t70643 = k_37911; f4377(t70641, Value(t70642), t70643, (num(({ Value t70640 = element(a2_37914, 1.0); add(t70640, element(b_37915, 1.0)); })) / 2.0), B14_37827, sd_37831); });
(void)({ Value t70648 = ({ Arr* t70644 = array(2); spread(t70644, a2_37914); t70644->push(Value(ef_37851)); const Value t70644r = call(at19_37833, undefined, t70644->a, uint32_t(t70644->n)); keep(t70644); t70644r; }); Value t70649 = ({ Arr* t70645 = array(2); spread(t70645, b_37915); t70645->push(Value(ef_37851)); const Value t70645r = call(at19_37833, undefined, t70645->a, uint32_t(t70645->n)); keep(t70645); t70645r; }); Value t70650 = ({ Arr* t70646 = array(2); spread(t70646, ob_37917); t70646->push(Value(ef_37851)); const Value t70646r = call(at19_37833, undefined, t70646->a, uint32_t(t70646->n)); keep(t70646); t70646r; }); f4378(t70648, t70649, t70650, ({ Arr* t70647 = array(2); spread(t70647, oa_37916); t70647->push(Value(ef_37851)); const Value t70647r = call(at19_37833, undefined, t70647->a, uint32_t(t70647->n)); keep(t70647); t70647r; }), c2_37918, L5_37821); });
(void)({ Value t70656 = ({ Arr* t70651 = array(2); spread(t70651, oa_37916); t70651->push(Value(ef_37851)); const Value t70651r = call(at19_37833, undefined, t70651->a, uint32_t(t70651->n)); keep(t70651); t70651r; }); Value t70657 = ({ Arr* t70652 = array(2); spread(t70652, ob_37917); t70652->push(Value(ef_37851)); const Value t70652r = call(at19_37833, undefined, t70652->a, uint32_t(t70652->n)); keep(t70652); t70652r; }); Value t70658 = ({ Arr* t70653 = array(1); spread(t70653, ob_37917); const Value t70653r = call(at19_37833, undefined, t70653->a, uint32_t(t70653->n)); keep(t70653); t70653r; }); Value t70659 = ({ Arr* t70654 = array(1); spread(t70654, oa_37916); const Value t70654r = call(at19_37833, undefined, t70654->a, uint32_t(t70654->n)); keep(t70654); t70654r; }); f4378(t70656, t70657, t70658, t70659, ({ const Value t70655[] = {c2_37918, Value(((i_37905 < (N8_37849 / 2.0)) ? 0.92 : 0.74))}; call(G.dim8_4351, undefined, t70655, uint32_t(2)); }), L5_37821); });
(void)({ const Value t70660 = L5_37821; ({ const Value t70661[] = {({ Arr* t70662 = array(2); spread(t70662, a2_37914); t70662->push(Value(ef_37851)); const Value t70662r = call(at19_37833, undefined, t70662->a, uint32_t(t70662->n)); keep(t70662); t70662r; }), ({ Arr* t70663 = array(2); spread(t70663, b_37915); t70663->push(Value(ef_37851)); const Value t70663r = call(at19_37833, undefined, t70663->a, uint32_t(t70663->n)); keep(t70663); t70663r; }), ({ Arr* t70664 = array(2); spread(t70664, b_37915); t70664->push(Value(0.02)); const Value t70664r = call(at19_37833, undefined, t70664->a, uint32_t(t70664->n)); keep(t70664); t70664r; }), ({ Arr* t70665 = array(2); spread(t70665, a2_37914); t70665->push(Value(0.02)); const Value t70665r = call(at19_37833, undefined, t70665->a, uint32_t(t70665->n)); keep(t70665); t70665r; }), ({ const Value t70666[] = {c2_37918, Value((0.55 + (0.1 * double(((i_37905 < 2.0) || (i_37905 > (N8_37849 - 3.0)))))))}; call(G.dim8_4351, undefined, t70666, uint32_t(2)); }), Value(3.0)}; invoke(t70660, NM(767), SITE(43674), t70661, uint32_t(6)); }); });
}
} }
}
} }
if (truthy(get(B14_37827, NM(221), SITE(43675)))) {
{
double g_37919 = 0.55; double y_37920 = 5.7;
(void)({ Value t70674 = ({ const Value t70667[] = {Value((am_37844 - (g_37919 * 0.8))), Value((y_37920 - 0.12)), Value((ef_37851 - 0.08))}; call(at19_37833, undefined, t70667, uint32_t(3)); }); Value t70675 = ({ const Value t70668[] = {Value((am_37844 + (g_37919 * 0.8))), Value((y_37920 - 0.12)), Value((ef_37851 - 0.08))}; call(at19_37833, undefined, t70668, uint32_t(3)); }); Value t70676 = ({ const Value t70669[] = {Value((am_37844 + (g_37919 * 1.2))), add(add(Value(y_37920), get(B14_37827, NM(1830), SITE(43676))), Value(0.3)), Value((ef_37851 - 0.08))}; call(at19_37833, undefined, t70669, uint32_t(3)); }); Value t70677 = ({ const Value t70670[] = {Value((am_37844 - (g_37919 * 1.2))), add(add(Value(y_37920), get(B14_37827, NM(1830), SITE(43677))), Value(0.3)), Value((ef_37851 - 0.08))}; call(at19_37833, undefined, t70670, uint32_t(3)); }); f4378(t70674, t70675, t70676, t70677, ({ const Value t70671[] = {({ const Value t70672 = sc_37820; ({ const Value t70673[] = {get(B14_37827, NM(48), SITE(43678))}; invoke(t70672, NM(219), SITE(43679), t70673, uint32_t(1)); }); }), Value(1.06)}; call(G.dim8_4351, undefined, t70671, uint32_t(2)); }), L5_37821); });
}
}
if (truthy(get(B14_37827, NM(136), SITE(43680)))) {
{
double y_37921 = 6.55; double g_37922 = Jmin(1.7, (half6_37843 * 0.4));
(void)({ Value t70682 = ({ const Value t70678[] = {Value((am_37844 - g_37922)), Value(y_37921), Value((-0.5))}; call(at19_37833, undefined, t70678, uint32_t(3)); }); Value t70683 = ({ const Value t70679[] = {Value((am_37844 + g_37922)), Value(y_37921), Value((-0.5))}; call(at19_37833, undefined, t70679, uint32_t(3)); }); Value t70684 = ({ const Value t70680[] = {Value((am_37844 + g_37922)), Value((y_37921 + 0.85)), Value((-0.5))}; call(at19_37833, undefined, t70680, uint32_t(3)); }); Value t70685 = ({ const Value t70681[] = {Value((am_37844 - g_37922)), Value((y_37921 + 0.85)), Value((-0.5))}; call(at19_37833, undefined, t70681, uint32_t(3)); }); f4378(t70682, t70683, t70684, t70685, listed({Value(74.0), Value(78.0), Value(80.0)}), L5_37821); });
(void)({ Value t70690 = ({ const Value t70686[] = {Value(((am_37844 - g_37922) + 0.1)), Value((y_37921 + 0.1)), Value((-0.52))}; call(at19_37833, undefined, t70686, uint32_t(3)); }); Value t70691 = ({ const Value t70687[] = {Value(((am_37844 + g_37922) - 0.1)), Value((y_37921 + 0.1)), Value((-0.52))}; call(at19_37833, undefined, t70687, uint32_t(3)); }); Value t70692 = ({ const Value t70688[] = {Value(((am_37844 + g_37922) - 0.1)), Value((y_37921 + 0.75)), Value((-0.52))}; call(at19_37833, undefined, t70688, uint32_t(3)); }); Value t70693 = ({ const Value t70689[] = {Value(((am_37844 - g_37922) + 0.1)), Value((y_37921 + 0.75)), Value((-0.52))}; call(at19_37833, undefined, t70689, uint32_t(3)); }); f4378(t70690, t70691, t70692, t70693, listed({Value(58.0), Value(62.0), Value(66.0)}), L5_37821); });
}
}
Value cap5_37852 = ({ const Value t70694 = sc_37820; ({ const Value t70695[] = {get(B14_37827, NM(440), SITE(43681))}; invoke(t70694, NM(219), SITE(43682), t70695, uint32_t(1)); }); });
if (truthy(get(B14_37827, NM(880), SITE(43683)))) {
{
double h4_37930 = Jmin((wide4_37841 * 0.3), 5.0);
(void)f4384((l_37838 - 0.15), Value((mid6_37840 - h4_37930)), top3_37847, 0.34, cap5_37852, MISSING, MISSING, at19_37833, sc_37820, L5_37821);
(void)f4384((mid6_37840 + h4_37930), add(r4_37839, Value(0.15)), top3_37847, 0.34, cap5_37852, MISSING, MISSING, at19_37833, sc_37820, L5_37821);
(void)f4384(((mid6_37840 - h4_37930) - 0.15), Value(((mid6_37840 + h4_37930) + 0.15)), (top3_37847 + 0.7), 0.34, cap5_37852, MISSING, MISSING, at19_37833, sc_37820, L5_37821);
}
} else {
(void)f4384((l_37838 - 0.15), add(r4_37839, Value(0.15)), top3_37847, 0.36, cap5_37852, MISSING, MISSING, at19_37833, sc_37820, L5_37821);
}
(void)({ Value t70701 = ({ const Value t70696[] = {Value(l_37838), Value((top3_37847 - 0.32)), Value((-0.47))}; call(at19_37833, undefined, t70696, uint32_t(3)); }); Value t70702 = ({ const Value t70697[] = {r4_37839, Value((top3_37847 - 0.32)), Value((-0.47))}; call(at19_37833, undefined, t70697, uint32_t(3)); }); Value t70703 = ({ const Value t70698[] = {r4_37839, Value(top3_37847), Value((-0.47))}; call(at19_37833, undefined, t70698, uint32_t(3)); }); Value t70704 = ({ const Value t70699[] = {Value(l_37838), Value(top3_37847), Value((-0.47))}; call(at19_37833, undefined, t70699, uint32_t(3)); }); f4378(t70701, t70702, t70703, t70704, ({ const Value t70700[] = {wall6_37832, Value(0.72)}; call(G.dim8_4351, undefined, t70700, uint32_t(2)); }), L5_37821); });
for (Walk t70705(listed({listed({Value(l_37838), Value(0.8)}), listed({r4_37839, Value(0.72)})})); t70705.next();) { const Value t70706 = listOf(t70705.now()); Value x_37931 = element(t70706, 0.0); Value k_37932 = element(t70706, 1.0);
(void)({ Value t70712 = ({ const Value t70707[] = {x_37931, Value((-1.2)), Value(0.6)}; call(at19_37833, undefined, t70707, uint32_t(3)); }); Value t70713 = ({ const Value t70708[] = {x_37931, Value((-1.2))}; call(at19_37833, undefined, t70708, uint32_t(2)); }); Value t70714 = ({ const Value t70709[] = {x_37931, Value(top3_37847)}; call(at19_37833, undefined, t70709, uint32_t(2)); }); Value t70715 = ({ const Value t70710[] = {x_37931, Value(top3_37847), Value(0.6)}; call(at19_37833, undefined, t70710, uint32_t(3)); }); f4378(t70712, t70713, t70714, t70715, ({ const Value t70711[] = {wall6_37832, k_37932}; call(G.dim8_4351, undefined, t70711, uint32_t(2)); }), L5_37821); });
}
Value E2_37854 = listed({Value((-0.4)), Value((-2.0)), Value((-4.0)), Value((-6.0)), Value((-8.0)), Value((-10.0)), Value((-13.0)), Value((-16.0)), Value((-G.RUN3_4345))});
for (Walk t70716(listed({Value((-1.0)), Value(1.0)})); t70716.next();) { Value side8_37933 = t70716.now();
{
double shade10_37936 = (less(side8_37933, Value(0.0), 0) ? 0.9 : 0.8);
{ double i_37947 = 0.0;
for (; ({ double t70718 = (i_37947 + 1.0); less(Value(t70718), lengthOf(E2_37854, SITE(43684)), 0); }); (i_37947 = (i_37947 + 1.0))) {
{
Value a2_37948 = f4385(element(E2_37854, i_37947), side8_37933, w_37826, C7_37828, sc_37820, m3_37824, dir_37825, out10_37822); Value b_37949 = f4385(element(E2_37854, (i_37947 + 1.0)), side8_37933, w_37826, C7_37828, sc_37820, m3_37824, dir_37825, out10_37822); double H7_37950 = ({ Value t70719 = get(a2_37948, NM(140), SITE(43685)); Jmax(num(t70719), num(get(b_37949, NM(140), SITE(43686)))); }); double n3_37951 = (less(get(B14_37827, NM(1113), SITE(43687)), Value(2.0), 1) ? 1.0 : 2.0);
{ double k_37952 = 0.0;
for (; (k_37952 < n3_37951); (k_37952 = (k_37952 + 1.0))) {
{
double u_37953 = (k_37952 / n3_37951); double v_37954 = ((k_37952 + 1.0) / n3_37951);
Value y_37956 = Value((-0.6)); double j_37957 = 0.0;
while (less(y_37956, Value(H7_37950), 0)) {
{
Value y12_37963 = (less(y_37956, Value(0.0), 0) ? Value(0.0) : ({ Value t70721 = y_37956; add(t70721, get(B14_37827, NM(1831), SITE(43688))); })); Value ha_37964 = ({ const Value t70722[] = {get(a2_37948, NM(140), SITE(43689)), get(b_37949, NM(140), SITE(43690)), Value(u_37953)}; call(G.mix3_265, undefined, t70722, uint32_t(3)); }); Value hb_37965 = ({ const Value t70723[] = {get(a2_37948, NM(140), SITE(43691)), get(b_37949, NM(140), SITE(43692)), Value(v_37954)}; call(G.mix3_265, undefined, t70723, uint32_t(3)); });
if (less(y_37956, Value(Jmax(num(ha_37964), num(hb_37965))), 0)) {
(void)({ Value t70729 = f4389(u_37953, y_37956, ha_37964, a2_37948, b_37949, side8_37933, out10_37822); Value t70730 = f4389(v_37954, y_37956, hb_37965, a2_37948, b_37949, side8_37933, out10_37822); Value t70731 = f4389(v_37954, y12_37963, hb_37965, a2_37948, b_37949, side8_37933, out10_37822); Value t70732 = f4389(u_37953, y12_37963, ha_37964, a2_37948, b_37949, side8_37933, out10_37822); f4378(t70729, t70730, t70731, t70732, ({ const Value t70724[] = {({ double t70727 = (120.0 + j_37957); double t70728 = ({ double t70726 = ({ double t70725 = (i_37947 * 2.0); (t70725 + k_37952); }); (t70726 + (less(side8_37933, Value(0.0), 1) ? 50.0 : 0.0)); }); f4377(wall6_37832, Value(t70727), t70728, Jmax(0.0, num(y_37956)), B14_37827, sd_37831); }), Value(shade10_37936)}; call(G.dim8_4351, undefined, t70724, uint32_t(2)); }), L5_37821); });
}
(void)(y_37956 = y12_37963);
(j_37957 = (j_37957 + 1.0));
}
}
}
} }
(void)({ Value t70734 = f4386(a2_37948, get(a2_37948, NM(140), SITE(43693)), (-0.1), side8_37933, out10_37822); Value t70735 = f4386(b_37949, get(b_37949, NM(140), SITE(43694)), (-0.1), side8_37933, out10_37822); Value t70736 = f4386(b_37949, add(get(b_37949, NM(140), SITE(43695)), Value(0.2)), (-0.1), side8_37933, out10_37822); Value t70737 = f4386(a2_37948, add(get(a2_37948, NM(140), SITE(43696)), Value(0.2)), (-0.1), side8_37933, out10_37822); f4378(t70734, t70735, t70736, t70737, ({ const Value t70733[] = {cap5_37852, Value((shade10_37936 + 0.06))}; call(G.dim8_4351, undefined, t70733, uint32_t(2)); }), L5_37821); });
(void)({ Value t70741 = f4386(a2_37948, add(get(a2_37948, NM(140), SITE(43697)), Value(0.2)), (-0.1), side8_37933, out10_37822); Value t70742 = f4386(b_37949, add(get(b_37949, NM(140), SITE(43698)), Value(0.2)), (-0.1), side8_37933, out10_37822); Value t70743 = f4386(b_37949, add(get(b_37949, NM(140), SITE(43699)), Value(0.2)), 0.5, side8_37933, out10_37822); Value t70744 = f4386(a2_37948, add(get(a2_37948, NM(140), SITE(43700)), Value(0.2)), 0.5, side8_37933, out10_37822); f4378(t70741, t70742, t70743, t70744, ({ const Value t70738 = sc_37820; ({ const Value t70739[] = {({ const Value t70740[] = {cap5_37852, Value(1.04)}; call(G.dim8_4351, undefined, t70740, uint32_t(2)); })}; invoke(t70738, NM(512), SITE(43701), t70739, uint32_t(1)); }); }), L5_37821); });
(void)({ Value t70746 = f4386(a2_37948, add(get(a2_37948, NM(140), SITE(43702)), Value(0.2)), 0.5, side8_37933, out10_37822); Value t70747 = f4386(b_37949, add(get(b_37949, NM(140), SITE(43703)), Value(0.2)), 0.5, side8_37933, out10_37822); Value t70748 = f4386(b_37949, Value((num(get(b_37949, NM(140), SITE(43704))) - 0.8)), 0.5, side8_37933, out10_37822); Value t70749 = f4386(a2_37948, Value((num(get(a2_37948, NM(140), SITE(43705))) - 0.8)), 0.5, side8_37933, out10_37822); f4378(t70746, t70747, t70748, t70749, ({ const Value t70745[] = {wall6_37832, Value(0.7)}; call(G.dim8_4351, undefined, t70745, uint32_t(2)); }), L5_37821); });
}
} }
Value z_37937 = f4385(Value((-G.RUN3_4345)), side8_37933, w_37826, C7_37828, sc_37820, m3_37824, dir_37825, out10_37822);
(void)({ Value t70751 = f4386(z_37937, Value((-0.6)), (-0.1), side8_37933, out10_37822); Value t70752 = f4386(z_37937, Value((-0.6)), 0.5, side8_37933, out10_37822); Value t70753 = f4386(z_37937, add(get(z_37937, NM(140), SITE(43706)), Value(0.2)), 0.5, side8_37933, out10_37822); Value t70754 = f4386(z_37937, add(get(z_37937, NM(140), SITE(43707)), Value(0.2)), (-0.1), side8_37933, out10_37822); f4378(t70751, t70752, t70753, t70754, ({ const Value t70750[] = {wall6_37832, Value(0.95)}; call(G.dim8_4351, undefined, t70750, uint32_t(2)); }), L5_37821); });
}
}
(void)({ G.clamp4_264; undefined; });
(void)({ G.mixc8_4352; undefined; });
(void)({ G.nearOf_298; undefined; });
(void)({ G.farOf_299; undefined; });
return undefined;
}
// layout2 134786
Value f4451(Value site_38514, Value n3_38515, Value s2_38516, Value finish2_38517, double three3_38518) { Globals& G = *now_; if (missing(three3_38518)) three3_38518 = 0.0; 
Value K2_38519 = ({ const Value t71738[] = {n3_38515, s2_38516, site_38514}; construct(G.Kit_4398, t71738, uint32_t(3)); });
(void)({ const double t71739 = three3_38518; set(K2_38519, NM(1850), Value(t71739), SITE(44194)); t71739; });
Value X_38520 = get(K2_38519, NM(481), SITE(44195)); double near14_38521 = (less(X_38520, Value(0.0), 0) ? 1.0 : (1.0 - (0.96 * Jpow(num(({ const Value t71740[] = {Value((num(X_38520) / Jmax(230.0, (num(finish2_38517) * 0.7))))}; call(G.clamp4_264, undefined, t71740, uint32_t(1)); })), 0.8))));
(void)({ const Value t71741 = finish2_38517; set(K2_38519, NM(514), t71741, SITE(44196)); t71741; });
if (less(n3_38515, Value((-2.0)), 0)) {
return K2_38519;
}
if (truthy(get(site_38514, NM(1851), SITE(44197)))) {
{
if (less(X_38520, add(finish2_38517, Value(40.0)), 0)) {
(void)({ const Value t71742 = site_38514; ({ const Value t71743[] = {K2_38519, X_38520, ({ const Value t71744[] = {Value(near14_38521)}; call(G.clamp4_264, undefined, t71744, uint32_t(1)); }), s2_38516}; invoke(t71742, NM(692), SITE(44198), t71743, uint32_t(4)); }); });
}
return K2_38519;
}
}
if (less(X_38520, add(finish2_38517, Value((truthy(get(site_38514, NM(491), SITE(44199))) ? 215.0 : 420.0))), 0)) {
{
(void)({ const Value t71745 = K2_38519; ({ const Value t71746[] = {add(X_38520, Value(12.0)), Value(0.0)}; invoke(t71745, NM(81), SITE(44200), t71746, uint32_t(2)); }); });
Value up6_38522 = ({ const Value t71747 = site_38514; ({ const Value t71748[] = {X_38520}; invoke(t71747, NM(145), SITE(44201), t71748, uint32_t(1)); }); });
(void)({ const bool t71749 = equal(up6_38522, TX(2601)); set(K2_38519, NM(137), Value(t71749), SITE(44202)); t71749; });
(void)({ const Value t71750 = G.FENCE_4401; const Value t71751 = element(t71750, up6_38522); ({ const Value t71752[] = {K2_38519, Value((num(X_38520) - 4.0)), add(X_38520, Value(30.0))}; call(t71751, t71750, t71752, uint32_t(3)); }); });
(void)({ const Value t71753 = K2_38519; ({ const Value t71754[] = {X_38520, Value(1.0)}; invoke(t71753, NM(81), SITE(44203), t71754, uint32_t(2)); }); });
if ((less(X_38520, Value((truthy(get(site_38514, NM(491), SITE(44204))) ? (-90.0) : (-40.0))), 1) && less(X_38520, add(finish2_38517, Value((truthy(get(site_38514, NM(491), SITE(44205))) ? 215.0 : 130.0))), 0))) {
(void)({ const Value t71755 = site_38514; ({ const Value t71756[] = {K2_38519, X_38520, ({ const Value t71757[] = {Value((near14_38521 * (less(X_38520, add(finish2_38517, Value(50.0)), 1) ? 0.5 : 1.0)))}; call(G.clamp4_264, undefined, t71757, uint32_t(1)); }), s2_38516}; invoke(t71755, NM(692), SITE(44206), t71756, uint32_t(4)); }); });
}
}
}
return K2_38519;
}
// plate6 134900
Value f4474(Value X_38646, Value l_38647, Value o_38648, Value w_38649, Value out10_38527) { 
Value c2_38650 = listed({Value(156.0), Value(152.0), Value(142.0)});
(void)({ Value t71967 = listed({listed({Value((num(X_38646) - 0.12)), Value((num(o_38648) - 0.1))}), listed({add(add(X_38646, l_38647), Value(0.1)), Value((num(o_38648) - 0.08))}), listed({add(add(X_38646, l_38647), Value(0.08)), add(add(o_38648, w_38649), Value(0.1))}), listed({Value((num(X_38646) - 0.1)), add(add(o_38648, w_38649), Value(0.08))})}); f4464(t71967, listed({Value(86.0), Value(82.0), Value(76.0)}), 3.0, undefined, out10_38527); });
(void)f4464(listed({listed({X_38646, o_38648}), listed({add(X_38646, l_38647), add(o_38648, Value(0.05))}), listed({Value((num(add(X_38646, l_38647)) - 0.05)), add(o_38648, w_38649)}), listed({add(X_38646, Value(0.04)), Value((num(add(o_38648, w_38649)) - 0.04))})}), c2_38650, 4.0, undefined, out10_38527);
(void)({ Value t71968 = listed({add(X_38646, Value((num(l_38647) * 0.48))), o_38648}); Value t71969 = listed({add(X_38646, Value((num(l_38647) * 0.5))), add(o_38648, w_38649)}); f4465(t71968, t71969, 0.05, listed({Value(116.0), Value(112.0), Value(104.0)}), 5.0, MISSING, out10_38527); });
(void)({ Value t71970 = listed({add(X_38646, Value((num(l_38647) * 0.5))), add(o_38648, Value((num(w_38649) * 0.4)))}); Value t71971 = listed({add(X_38646, Value((num(l_38647) * 0.8))), add(o_38648, Value((num(w_38649) * 0.62)))}); f4465(t71970, t71971, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_38527); });
(void)({ Value t71972 = listed({add(X_38646, Value((num(l_38647) * 0.8))), add(o_38648, Value((num(w_38649) * 0.62)))}); Value t71973 = listed({add(X_38646, l_38647), add(o_38648, Value((num(w_38649) * 0.55)))}); f4465(t71972, t71973, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_38527); });
(void)({ Value t71974 = listed({listed({add(X_38646, Value((num(l_38647) * 0.1))), add(o_38648, Value((num(w_38649) * 0.2)))}), listed({add(X_38646, Value((num(l_38647) * 0.34))), add(o_38648, Value((num(w_38649) * 0.16)))}), listed({add(X_38646, Value((num(l_38647) * 0.3))), add(o_38648, Value((num(w_38649) * 0.6)))}), listed({add(X_38646, Value((num(l_38647) * 0.14))), add(o_38648, Value((num(w_38649) * 0.5)))})}); f4464(t71974, listed({Value(142.0), Value(137.0), Value(126.0)}), 5.0, undefined, out10_38527); });
return undefined;
}
// P15 135420
Value f4539(Value q2_39143, double x_39144, Value y_39145, Value at19_39127, Value p_39126) { 
return ({ const Value t72560[] = {q2_39143, Value(x_39144), add(get(p_39126, NM(552), SITE(44485)), y_39145)}; call(at19_39127, undefined, t72560, uint32_t(3)); });
}
// function 137973
Value w4642(const Call& c) { (void)c;   const Value z_39817 = c.fn->held_()[0]; const double ha_39828 = num(c.fn->held_()[1]); const double hb_39829 = num(c.fn->held_()[2]); const Value a2_39826 = c.fn->held_()[3]; const Value b_39827 = c.fn->held_()[4];  Value v_39840 = c[0]; 
return listed({element(v_39840, 0.0), element(v_39840, 1.0), add(z_39817, f4640(element(v_39840, 0.0), ha_39828, hb_39829, a2_39826, b_39827))});
}
// round14 137991
Value w4645(const Call& c) { Globals& G = *now_; (void)c;   Box* B14_39756 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39757 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_39725 = c.fn->held_()[2]; const Value U2_39734 = c.fn->held_()[3]; const Value card5_39723 = c.fn->held_()[4]; const Value V5_39726 = c.fn->held_()[5]; Box* at19_39750 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W9_39732 = num(c.fn->held_()[7]); const double T6_39733 = num(c.fn->held_()[8]); Box* ex_39751 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_39752 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_39862 = c[0]; Value q2_39863 = c[1]; Value tube8_39864 = c[2]; 
double xs_39865 = (num(({ Value t74188 = get(q2_39863, NM(321), SITE(45888)); add(t74188, get(q2_39863, NM(322), SITE(45889))); })) / 2.0); Value z_39866 = add(B14_39756->v, Value((num(D11_39757->v) / 2.0))); double N8_39867 = (less(get(q2_39863, NM(4), SITE(45891)), Value(2.5), 0) ? 8.0 : (less(get(q2_39863, NM(4), SITE(45890)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_39868 = (truthy(get(q2_39863, NM(15), SITE(45893))) ? (less(get(q2_39863, NM(4), SITE(45892)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_39869 = ({ const Value t74200 = ({ const Value t74198 = ({ Arr* t74189 = array(1); spread(t74189, ({ const Value t74190[] = {({ const Value t74196 = ({ Arr* t74191 = array(2); spread(t74191, ({ const Value t74192 = p_39862; ({ const Value t74193[] = {Value(function(w4646, "", 1, {}, 2))}; invoke(t74192, NM(16), SITE(45894), t74193, uint32_t(1)); }); })); spread(t74191, ({ const Value t74194 = global(NM(122), SITE(45895)); ({ const Value t74195[] = {made(SHAPE(6), {Value((nl_39868 + 1.0))}), Value(function(w4647, "", 2, {q2_39863, Value(nl_39868)}, 2))}; invoke(t74194, NM(123), SITE(45896), t74195, uint32_t(2)); }); })); Value{t74191}; }); ({ const Value t74197[] = {Value(function(w4648, "", 1, {}, 2))}; invoke(t74196, NM(16), SITE(45897), t74197, uint32_t(1)); }); })}; construct(global(NM(306), SITE(45898)), t74190, uint32_t(1)); })); Value{t74189}; }); ({ const Value t74199[] = {Value(function(w4649, "", 2, {}, 2))}; invoke(t74198, NM(78), SITE(45899), t74199, uint32_t(1)); }); }); ({ const Value t74201[] = {Value(function(w4650, "", 3, {q2_39863}, 2))}; invoke(t74200, NM(70), SITE(45900), t74201, uint32_t(1)); }); }); Value lv_39871 = ({ const Value t74202 = ys_39869; ({ const Value t74203[] = {Value(function(w4652, "", 1, {p_39862, q2_39863}, 2))}; invoke(t74202, NM(16), SITE(45901), t74203, uint32_t(1)); }); });
Value c2_39872 = ({ const Value t74207 = get(q2_39863, NM(186), SITE(45902)); truthy(t74207) ? t74207 : ({ const Value t74204 = tone3_39725; ({ const Value t74205[] = {Value((xs_39865 - (0.1 * num(get(q2_39863, NM(4), SITE(45903)))))), ({ Value t74206 = get(q2_39863, NM(368), SITE(45904)); add(t74206, Value((0.4 * num(get(q2_39863, NM(140), SITE(45905)))))); })}; invoke(t74204, NM(1137), SITE(45906), t74205, uint32_t(2)); }); }); });

{ double k_39896 = 0.0;
for (; ({ double t74209 = (k_39896 + 1.0); less(Value(t74209), lengthOf(lv_39871, SITE(45907)), 0); }); (k_39896 = (k_39896 + 1.0))) {
{
const Value t74210 = listOf(element(lv_39871, k_39896)); Value ya_39897 = element(t74210, 0.0); Value a2_39898 = element(t74210, 1.0); const Value t74211 = listOf(element(lv_39871, (k_39896 + 1.0))); Value yb_39899 = element(t74211, 0.0); Value b_39900 = element(t74211, 1.0); double sl_39901 = ({ double t74212 = (num(a2_39898) - num(b_39900)); (t74212 / Jmax(0.05, (num(yb_39899) - num(ya_39897)))); });
{ double e_39902 = 0.0;
for (; (e_39902 < N8_39867); (e_39902 = (e_39902 + 1.0))) {
{
double t0_39903 = ((e_39902 / N8_39867) * 6.2832); double t1_39904 = (((e_39902 + 1.0) / N8_39867) * 6.2832); Value l_39906 = listed({listed({Value(t0_39903), a2_39898, ya_39897}), listed({Value(t1_39904), a2_39898, ya_39897}), listed({Value(t1_39904), b_39900, yb_39899}), listed({Value(t0_39903), a2_39898, ya_39897}), listed({Value(t1_39904), b_39900, yb_39899}), listed({Value(t0_39903), b_39900, yb_39899})});
for (Walk t74214(l_39906); t74214.next();) { const Value t74215 = listOf(t74214.now()); Value t_39908 = element(t74215, 0.0); Value w2_39909 = element(t74215, 1.0); Value y2_39910 = element(t74215, 2.0);
{
Value q3_39911 = f4653(t_39908, Jmin(num(get(card5_39723, NM(369), SITE(45908))), num(y2_39910)), w2_39909, U2_39734, xs_39865, tube8_39864, card5_39723, W9_39732, T6_39733);
(void)({ const Value t74216 = V5_39726; ({ const Value t74217[] = {({ Arr* t74218 = array(1); spread(t74218, f4654(t_39908, w2_39909, y2_39910, xs_39865, z_39866)); const Value t74218r = call(at19_39750->v, undefined, t74218->a, uint32_t(t74218->n)); keep(t74218); t74218r; }), q3_39911, c2_39872, Value(((less(element(q3_39911, 0.0), Value(0.0), 0) || less(element(q3_39911, 0.0), Value(1.0), 1)) ? G.PLAIN6_4537 : G.SKIN7_4534)), f4655(t_39908, sl_39901, ex_39751, eb_39752)}; invoke(t74216, NM(691), SITE(45909), t74217, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t74219 = listOf(element(lv_39871, (num(lengthOf(lv_39871, SITE(45910))) - 1.0))); Value y_39875 = element(t74219, 0.0); Value w_39876 = element(t74219, 1.0);
if (less(w_39876, Value(0.25), 1)) {
{ double e_39912 = 0.0;
for (; (e_39912 < N8_39867); (e_39912 = (e_39912 + 1.0))) {
(void)({ Value t74223 = listed({listed({Value(xs_39865), y_39875, z_39866}), f4654(Value(((e_39912 / N8_39867) * 6.2832)), w_39876, y_39875, xs_39865, z_39866), f4654(Value((((e_39912 + 1.0) / N8_39867) * 6.2832)), w_39876, y_39875, xs_39865, z_39866)}); double t74224 = G.PLAIN6_4537; Value t74225 = ({ const Value t74222 = get(tone3_39725, NM(486), SITE(45911)); truthy(t74222) ? t74222 : ({ const Value t74221[] = {c2_39872, Value(0.85)}; call(G.dark4_4540, undefined, t74221, uint32_t(2)); }); }); f4659(t74223, t74224, t74225, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_39726, at19_39750); });
} }
}
return undefined;
}
// function 138127
Value w4681(const Call& c) { Globals& G = *now_; (void)c;   const Value x_40035 = c.fn->held_()[0]; const double b_40048 = num(c.fn->held_()[1]); const double h4_40049 = num(c.fn->held_()[2]);  Value q2_40050 = c[0]; 
return Value(((((less(({ const Value t74363[] = {Value((num(get(q2_40050, NM(7), SITE(46002))) - num(x_40035)))}; call(G.abs10_4507, undefined, t74363, uint32_t(1)); }), Value(1.5), 0) && less(Value(b_40048), get(q2_40050, NM(129), SITE(46003)), 1)) && less(Value(b_40048), ({ Value t74364 = get(q2_40050, NM(129), SITE(46004)); add(t74364, get(q2_40050, NM(4), SITE(46005))); }), 0)) && less(Value(h4_40049), get(q2_40050, NM(8), SITE(46006)), 1)) && less(Value(h4_40049), ({ Value t74365 = get(q2_40050, NM(8), SITE(46007)); add(t74365, get(q2_40050, NM(140), SITE(46008))); }), 0)));
}
// hold2 138210
Value f4691(Value f3_40110, Value lumps_40111, double near14_40112, double near24_40113) { Globals& G = *now_; 

Value all6_40117 = ({ Arr* t74384 = array(2); spread(t74384, ({ const Value t74385 = get(f3_40110, NM(117), SITE(46018)); ({ const Value t74386[] = {Value(function(w4696, "", 1, {}, 2))}; invoke(t74385, NM(16), SITE(46019), t74386, uint32_t(1)); }); })); spread(t74384, ({ const Value t74387 = lumps_40111; ({ const Value t74388[] = {Value(function(w4697, "", 1, {}, 2))}; invoke(t74387, NM(16), SITE(46020), t74388, uint32_t(1)); }); })); Value{t74384}; });



Value free4_40125 = ({ const Value t74389 = all6_40117; ({ const Value t74390[] = {Value(function(w4705, "", 1, {}, 2))}; invoke(t74389, NM(70), SITE(46021), t74390, uint32_t(1)); }); }); Value T6_40126 = construct(global(NM(653), SITE(46022)), nullptr, uint32_t(0));
for (Walk t74391(free4_40125); t74391.next();) { Value p_40153 = t74391.now();
(void)({ const Value t74392 = T6_40126; ({ const Value t74393[] = {p_40153, Value(array())}; invoke(t74392, NM(76), SITE(46023), t74393, uint32_t(2)); }); });
}
for (Walk t74394(free4_40125); t74394.next();) { Value p_40154 = t74394.now();
for (Walk t74395(all6_40117); t74395.next();) { Value q2_40155 = t74395.now();
if ((!equal(p_40154, q2_40155) && !truthy(({ const Value t74402 = ({ const Value t74396 = T6_40126; ({ const Value t74397[] = {q2_40155}; invoke(t74396, NM(84), SITE(46024), t74397, uint32_t(1)); }); }); !truthy(t74402) ? t74402 : ({ const Value t74400 = ({ const Value t74398 = T6_40126; ({ const Value t74399[] = {q2_40155}; invoke(t74398, NM(75), SITE(46025), t74399, uint32_t(1)); }); }); ({ const Value t74401[] = {Value(function(w4706, "", 1, {p_40154}, 2))}; invoke(t74400, NM(73), SITE(46026), t74401, uint32_t(1)); }); }); })))) {
{
double g_40157 = f4701(p_40154, q2_40155, near24_40113, near14_40112);
if ((g_40157 < 1000000000.0)) {
{
(void)({ const Value t74405 = ({ const Value t74403 = T6_40126; ({ const Value t74404[] = {p_40154}; invoke(t74403, NM(75), SITE(46027), t74404, uint32_t(1)); }); }); ({ const Value t74406[] = {listed({q2_40155, Value(g_40157)})}; invoke(t74405, NM(2), SITE(46028), t74406, uint32_t(1)); }); });
(void)({ Value t74408; t74408 = ({ const Value t74411 = ({ const Value t74409 = T6_40126; ({ const Value t74410[] = {q2_40155}; invoke(t74409, NM(75), SITE(46029), t74410, uint32_t(1)); }); }); if (t74411.none()) goto L74407; ({ const Value t74412[] = {listed({p_40154, Value(g_40157)})}; invoke(t74411, NM(2), SITE(46030), t74412, uint32_t(1)); }); }); L74407: t74408; });
}
}
}
}
}
}
for (Walk t74413(({ const Value t74414 = T6_40126; invoke(t74414, NM(1419), SITE(46031), nullptr, uint32_t(0)); })); t74413.next();) { Value l_40158 = t74413.now();
{
double g_40159 = num(add(({ const Value t74415 = global(NM(14), SITE(46032)); ({ Arr* t74416 = array(1); spread(t74416, ({ const Value t74417 = l_40158; ({ const Value t74418[] = {Value(function(w4707, "", 1, {}, 2))}; invoke(t74417, NM(16), SITE(46033), t74418, uint32_t(1)); }); })); const Value t74416r = invoke(t74415, NM(134), SITE(46034), t74416->a, uint32_t(t74416->n)); keep(t74416); t74416r; }); }), Value(0.8)));
for (Walk t74419(l_40158); t74419.next();) { Value e_40161 = t74419.now();
(void)({ const bool t74420 = less(element(e_40161, 1.0), Value(g_40159), 2); put(e_40161, Value(2.0), Value(t74420)); t74420; });
}
}
}

{ (void)f4708(free4_40125, T6_40126);
for (; ; ) {
{
Value best2_40166 = null;
for (Walk t74422(free4_40125); t74422.next();) { Value p2_40175 = t74422.now();
if (!truthy(get(p2_40175, NM(1336), SITE(46035)))) {
{
for (Walk t74423(({ const Value t74425 = T6_40126; ({ const Value t74426[] = {p2_40175}; invoke(t74425, NM(75), SITE(46036), t74426, uint32_t(1)); }); })); t74423.next();) { const Value t74424 = listOf(t74423.now()); Value q3_40176 = element(t74424, 0.0); Value g_40177 = element(t74424, 1.0);
if (truthy(get(q3_40176, NM(1336), SITE(46037)))) {
{
double k_40178 = ({ Value t74428 = add(g_40177, Value((f4704(p2_40175, q3_40176) * 0.002))); (num(t74428) - Jmin(0.05, (({ Value t74427 = element(get(q3_40176, NM(7), SITE(46038)), 2.0); (num(t74427) - num(element(get(q3_40176, NM(7), SITE(46039)), 0.0))); }) * 0.001))); });
if ((!truthy(best2_40166) || less(Value(k_40178), element(best2_40166, 0.0), 0))) {
(void)(best2_40166 = listed({Value(k_40178), p2_40175, q3_40176}));
}
}
}
}
}
}
}
if (!truthy(best2_40166)) {
break;
}
const Value t74429 = listOf(best2_40166); Value p_40167 = element(t74429, 1.0); Value q2_40168 = element(t74429, 2.0); Value D11_40169 = (truthy(get(p_40167, NM(103), SITE(46042))) ? get(get(p_40167, NM(103), SITE(46040)), NM(1084), SITE(46041)) : Value(0.0)); double y_40170 = (num(({ Value t74430 = element(get(p_40167, NM(7), SITE(46043)), 1.0); add(t74430, element(get(p_40167, NM(7), SITE(46044)), 3.0)); })) / 2.0); Value s2_40171 = get(q2_40168, NM(103), SITE(46045));
Value to2_40172 = undefined;
if (!truthy(s2_40171)) {
(void)(to2_40172 = Value(({ Value t74431 = get(get(q2_40168, NM(302), SITE(46046)), NM(129), SITE(46047)); (num(t74431) - (num(D11_40169) / 2.0)); })));
} else {
if (((equal(get(s2_40171, NM(83), SITE(46048)), TX(143)) || equal(get(s2_40171, NM(83), SITE(46049)), TX(2615))) || ({ Value t74432 = element(get(p_40167, NM(7), SITE(46050)), 1.0); less(t74432, Value((num(element(get(q2_40168, NM(7), SITE(46051)), 3.0)) - near14_40112)), 1); }))) {
(void)(to2_40172 = ({ Value t74433 = get(s2_40171, NM(129), SITE(46052)); add(t74433, Value(((num(get(s2_40171, NM(1084), SITE(46053))) - num(D11_40169)) / 2.0))); }));
} else {
{
Value face7_40179 = ({ const Value t74434[] = {s2_40171, ({ const Value t74435[] = {Value(y_40170), element(get(q2_40168, NM(7), SITE(46054)), 1.0), element(get(q2_40168, NM(7), SITE(46055)), 3.0)}; call(G.clamp4_264, undefined, t74435, uint32_t(3)); })}; call(G.lean2_4522, undefined, t74434, uint32_t(2)); });
(void)(to2_40172 = (truthy(({ const Value t74439 = D11_40169; !truthy(t74439) ? t74439 : Value(({ Value t74438 = ({ const Value t74436[] = {element(get(p_40167, NM(7), SITE(46056)), 0.0), element(get(p_40167, NM(7), SITE(46057)), 2.0), get(s2_40171, NM(321), SITE(46058)), get(s2_40171, NM(322), SITE(46059))}; call(G.cross4_4516, undefined, t74436, uint32_t(4)); }); less(t74438, Value((0.5 * ({ Value t74437 = element(get(p_40167, NM(7), SITE(46060)), 2.0); (num(t74437) - num(element(get(p_40167, NM(7), SITE(46061)), 0.0))); }))), 0); })); })) ? add(face7_40179, Value(0.07)) : Value((num(face7_40179) - (truthy(D11_40169) ? (num(D11_40169) - 0.02) : 0.1)))));
}
}
}
double by3_40173 = ({ Value t74440 = to2_40172; (num(t74440) - num(f4699(p_40167))); }); Value group8_40174 = ({ const Value t74441[] = {listed({p_40167})}; construct(global(NM(306), SITE(46062)), t74441, uint32_t(1)); });
for (Walk t74442(group8_40174); t74442.next();) { Value e_40180 = t74442.now();
for (Walk t74443(({ const Value t74445 = T6_40126; ({ const Value t74446[] = {e_40180}; invoke(t74445, NM(75), SITE(46063), t74446, uint32_t(1)); }); })); t74443.next();) { const Value t74444 = listOf(t74443.now()); Value o_40181 = element(t74444, 0.0);
if ((!truthy(get(o_40181, NM(1336), SITE(46064))) && (f4704(e_40180, o_40181) < 0.7))) {
(void)({ const Value t74447 = group8_40174; ({ const Value t74448[] = {o_40181}; invoke(t74447, NM(307), SITE(46065), t74448, uint32_t(1)); }); });
}
}
}
for (Walk t74449(group8_40174); t74449.next();) { Value e_40182 = t74449.now();
{
(void)({ const bool t74450 = true; set(e_40182, NM(1336), Value(t74450), SITE(46066)); t74450; });
if (truthy(get(e_40182, NM(103), SITE(46067)))) {
{
(void)({ const Value t74451 = get(e_40182, NM(103), SITE(46068)); const Value t74453 = get(t74451, NM(129), SITE(46069)); const Value t74454 = add(t74453, Value(by3_40173)); set(t74451, NM(129), t74454, SITE(46070)); t74454; });
}
} else {
{
(void)({ const Value t74455 = get(e_40182, NM(302), SITE(46071)); const Value t74457 = get(t74455, NM(129), SITE(46072)); const Value t74458 = add(t74457, Value(by3_40173)); set(t74455, NM(129), t74458, SITE(46073)); t74458; });
for (Walk t74459(get(get(e_40182, NM(302), SITE(46074)), NM(117), SITE(46075))); t74459.next();) { Value l_40183 = t74459.now();
(void)({ const Value t74460 = l_40183; const Value t74461 = Value(4.0); const Value t74462 = element(t74460, t74461); const Value t74463 = add(t74462, Value(by3_40173)); put(t74460, t74461, t74463); t74463; });
}
}
}
}
}
(void)f4708(free4_40125, T6_40126);
}
} }
for (Walk t74464(free4_40125); t74464.next();) { Value p_40184 = t74464.now();
if (truthy(({ const Value t74466 = ({ const bool t74465 = !truthy(get(p_40184, NM(1336), SITE(46076))); !t74465 ? Value(t74465) : get(p_40184, NM(103), SITE(46077)); }); !truthy(t74466) ? t74466 : Value(less(get(get(p_40184, NM(103), SITE(46078)), NM(368), SITE(46079)), Value(4.0), 1)); }))) {
(void)({ const bool t74467 = true; set(get(p_40184, NM(103), SITE(46080)), NM(1883), Value(t74467), SITE(46081)); t74467; });
}
}
for (Walk t74468(all6_40117); t74468.next();) { Value p_40185 = t74468.now();
if (truthy(get(p_40185, NM(302), SITE(46082)))) {
{
for (Walk t74469(all6_40117); t74469.next();) { Value q2_40186 = t74469.now();
if (truthy(({ const Value t74472 = ({ const Value t74471 = get(q2_40186, NM(103), SITE(46083)); !truthy(t74471) ? t74471 : Value(less(({ const Value t74470[] = {get(p_40185, NM(7), SITE(46084)), get(q2_40186, NM(7), SITE(46085))}; call(G.apartX_4543, undefined, t74470, uint32_t(2)); }), Value(near14_40112), 0)); }); !truthy(t74472) ? t74472 : Value((f4704(p_40185, q2_40186) < 1.0)); }))) {
for (Walk t74473(get(get(p_40185, NM(302), SITE(46086)), NM(117), SITE(46087))); t74473.next();) { Value l_40187 = t74473.now();
for (Walk t74474(listed({get(get(q2_40186, NM(103), SITE(46088)), NM(124), SITE(46089)), ({ Value t74476; t74476 = ({ const Value t74477 = get(get(q2_40186, NM(103), SITE(46090)), NM(491), SITE(46091)); if (t74477.none()) goto L74475; get(t74477, NM(124), SITE(46092)); }); L74475: t74476; })})); t74474.next();) { Value e_40188 = t74474.now();
{
if (!truthy(e_40188)) {
continue;
}
Value g_40189 = ({ const bool t74480 = equal(element(l_40187, 5.0), null); !t74480 ? Value(t74480) : ({ const Value t74478[] = {e_40188, Value((num(({ Value t74479 = element(l_40187, 1.0); add(t74479, element(l_40187, 3.0)); })) / 2.0))}; call(G.span5_4509, undefined, t74478, uint32_t(2)); }); });
if (truthy(g_40189)) {
{
if ((({ Value t74481 = element(l_40187, 0.0); less(t74481, element(g_40189, 1.0), 3); }) && (({ Value t74482 = element(l_40187, 0.0); (num(t74482) - num(element(g_40189, 1.0))); }) < near14_40112))) {
(void)({ const double t74483 = (num(element(g_40189, 1.0)) - 0.03); put(l_40187, Value(0.0), Value(t74483)); t74483; });
} else {
if ((({ Value t74484 = element(l_40187, 2.0); less(t74484, element(g_40189, 0.0), 2); }) && (({ Value t74485 = element(g_40189, 0.0); (num(t74485) - num(element(l_40187, 2.0))); }) < near14_40112))) {
(void)({ const Value t74486 = add(element(g_40189, 0.0), Value(0.03)); put(l_40187, Value(2.0), t74486); t74486; });
}
}
}
}
Value h4_40190 = ({ const Value t74487[] = {e_40188, ({ const Value t74488[] = {Value((num(({ Value t74489 = element(l_40187, 0.0); add(t74489, element(l_40187, 2.0)); })) / 2.0)), add(element(get(q2_40186, NM(7), SITE(46093)), 0.0), Value(0.02)), Value((num(element(get(q2_40186, NM(7), SITE(46094)), 2.0)) - 0.02))}; call(G.clamp4_264, undefined, t74488, uint32_t(3)); })}; call(G.span22_4510, undefined, t74487, uint32_t(2)); });
if (truthy(h4_40190)) {
{
if ((({ Value t74490 = element(l_40187, 1.0); less(t74490, element(h4_40190, 1.0), 3); }) && (({ Value t74491 = element(l_40187, 1.0); (num(t74491) - num(element(h4_40190, 1.0))); }) < near14_40112))) {
(void)({ const double t74492 = (num(element(h4_40190, 1.0)) - 0.05); put(l_40187, Value(1.0), Value(t74492)); t74492; });
} else {
if ((({ Value t74493 = element(l_40187, 3.0); less(t74493, element(h4_40190, 0.0), 2); }) && (({ Value t74494 = element(h4_40190, 0.0); (num(t74494) - num(element(l_40187, 3.0))); }) < near14_40112))) {
(void)({ const Value t74495 = add(element(h4_40190, 0.0), Value(0.05)); put(l_40187, Value(3.0), t74495); t74495; });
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
(void)({ const Value t74500 = ({ const Value t74496 = global(NM(14), SITE(46095)); ({ Arr* t74497 = array(2); t74497->push(Value(0.0)); spread(t74497, ({ const Value t74498 = get(f3_40110, NM(117), SITE(46096)); ({ const Value t74499[] = {Value(function(w4710, "", 1, {}, 2))}; invoke(t74498, NM(16), SITE(46097), t74499, uint32_t(1)); }); })); const Value t74497r = invoke(t74496, NM(134), SITE(46098), t74497->a, uint32_t(t74497->n)); keep(t74497); t74497r; }); }); set(f3_40110, NM(1872), t74500, SITE(46099)); t74500; });
(void)({ const Value t74505 = ({ const Value t74501 = global(NM(14), SITE(46100)); ({ Arr* t74502 = array(2); t74502->push(Value(0.0)); spread(t74502, ({ const Value t74503 = get(f3_40110, NM(117), SITE(46101)); ({ const Value t74504[] = {Value(function(w4711, "", 1, {}, 2))}; invoke(t74503, NM(16), SITE(46102), t74504, uint32_t(1)); }); })); const Value t74502r = invoke(t74501, NM(130), SITE(46103), t74502->a, uint32_t(t74502->n)); keep(t74502); t74502r; }); }); set(f3_40110, NM(1873), t74505, SITE(46104)); t74505; });
return undefined;
}
// deep4 138611
double f4751(Value s2_40472, Value off3_40440, Value sg_40444, Value sc_40436, Value M7_40445, Value cols3_40446, Value out10_40438) { 
double v_40473 = 1000000000.0;
for (Walk t74961(listed({get(s2_40472, NM(321), SITE(46512)), Value((num(({ Value t74962 = get(s2_40472, NM(321), SITE(46513)); add(t74962, get(s2_40472, NM(322), SITE(46514))); })) / 2.0)), get(s2_40472, NM(322), SITE(46515))})); t74961.next();) { Value x_40474 = t74961.now();
for (Walk t74963(listed({get(s2_40472, NM(129), SITE(46516)), ({ Value t74964 = get(s2_40472, NM(129), SITE(46517)); add(t74964, Value((num(get(s2_40472, NM(1084), SITE(46518))) / 2.0))); }), ({ Value t74965 = get(s2_40472, NM(129), SITE(46519)); add(t74965, get(s2_40472, NM(1084), SITE(46520))); })})); t74963.next();) { Value b_40475 = t74963.now();
{
Value p_40476 = f4747(x_40474, cols3_40446, sc_40436, M7_40445, sg_40444, out10_40438); double o_40477 = std::fabs(num(({ Value t74967 = ({ const Value t74966[] = {p_40476}; call(off3_40440, undefined, t74966, uint32_t(1)); }); add(t74967, Value((num(sg_40444) * num(b_40475)))); }))); Value e_40478 = (less(sg_40444, Value(0.0), 0) ? get(p_40476, NM(768), SITE(46521)) : get(p_40476, NM(774), SITE(46522)));
(void)(v_40473 = ({ double t74970 = v_40473; Jmin(t74970, num((less(Value(o_40477), add(e_40478, Value(0.3)), 0) ? get(p_40476, NM(552), SITE(46523)) : ({ const Value t74968 = sc_40436; ({ const Value t74969[] = {p_40476, sg_40444, Value(o_40477), Value((num(M7_40445) - (num(sg_40444) * num(x_40474))))}; invoke(t74968, NM(775), SITE(46524), t74969, uint32_t(4)); }); })))); }));
}
}
}
return v_40473;
}
// face7 139846
Value f4857(Value X0_41073, Value X1_41074, double o0_41075, Value o1_41076, double y02_41077, Value y12_41078, Value c2_41079, double k_41080, Value L5_40944, Value out10_40945, Value cache2_40950, Value sc_40943, Value S03_40947) { if (missing(k_41080)) k_41080 = 3.0; 
return ({ const Value t76362 = L5_40944; ({ const Value t76363[] = {f4853(X0_41073, Value(o0_41075), Value(y02_41077), out10_40945, cache2_40950, sc_40943, S03_40947), f4853(X1_41074, o1_41076, Value(y02_41077), out10_40945, cache2_40950, sc_40943, S03_40947), f4853(X1_41074, o1_41076, y12_41078, out10_40945, cache2_40950, sc_40943, S03_40947), f4853(X0_41073, Value(o0_41075), y12_41078, out10_40945, cache2_40950, sc_40943, S03_40947), c2_41079, Value(k_41080)}; invoke(t76362, NM(767), SITE(47432), t76363, uint32_t(6)); }); });
}
// col 140423
Value f4903(Value X_41467, Value cache2_41449, Value sc_41442, Value out10_41444) { 
Value p_41468 = ({ const Value t77040 = cache2_41449; ({ const Value t77041[] = {X_41467}; invoke(t77040, NM(75), SITE(47909), t77041, uint32_t(1)); }); });
if (!truthy(p_41468)) {
(void)({ const Value t77042 = cache2_41449; ({ const Value t77043[] = {X_41467, (p_41468 = ({ const Value t77044 = sc_41442; ({ const Value t77045[] = {X_41467, out10_41444}; invoke(t77044, NM(178), SITE(47910), t77045, uint32_t(2)); }); }))}; invoke(t77042, NM(76), SITE(47911), t77043, uint32_t(2)); }); });
}
return p_41468;
}
// box11 140432
Value f4909(double X0_41491, Value X1_41492, double o0_41493, Value o1_41494, double y02_41495, double y12_41496, Value c2_41497, Value mid6_41498, Value L5_41443, Value out10_41444, Value cache2_41449, Value sc_41442) { if (missing(mid6_41498)) mid6_41498 = Value(0.0); 
double i_41499 = (less(Value((num(add(Value(o0_41493), o1_41494)) / 2.0)), mid6_41498, 1) ? Jmin(o0_41493, num(o1_41494)) : Jmax(o0_41493, num(o1_41494)));
(void)f4907(Value(X0_41491), Value(X0_41491), Value(o0_41493), o1_41494, Value(y02_41495), Value(y12_41496), f4905(c2_41497, 0.88), MISSING, L5_41443, out10_41444, cache2_41449, sc_41442);
(void)f4907(Value(X0_41491), X1_41492, Value(i_41499), Value(i_41499), Value(y02_41495), Value(y12_41496), f4905(c2_41497, 0.74), MISSING, L5_41443, out10_41444, cache2_41449, sc_41442);
(void)f4908(Value(X0_41491), X1_41492, Value(o0_41493), o1_41494, y12_41496, f4905(c2_41497, 1.05), MISSING, L5_41443, out10_41444, cache2_41449, sc_41442);
if ((y02_41495 > 1.7)) {
(void)f4908(Value(X0_41491), X1_41492, Value(o0_41493), o1_41494, y02_41495, f4905(c2_41497, 0.5), MISSING, L5_41443, out10_41444, cache2_41449, sc_41442);
}
return undefined;
}
// near14 140776
double f4948(Value p_41800, Value hh_41794, double H7_41778, Value a0_41790, Value b0_41791) { Globals& G = *now_; 
return ({ double t77385 = ((-num(get(p_41800, NM(768), SITE(48146)))) - 1.6); (t77385 - (5.5 * (1.0 - num(({ const Value t77384[] = {Value(f4947(get(p_41800, NM(103), SITE(48147)), H7_41778, a0_41790, b0_41791)), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t77384, uint32_t(3)); }))))); });
}
Value w4948(const Call& c) { (void)c; const Value hh_41794 = c.fn->held_()[0]; const double H7_41778 = num(c.fn->held_()[1]); const Value a0_41790 = c.fn->held_()[2]; const Value b0_41791 = c.fn->held_()[3]; return Value(f4948(c[0], hh_41794, H7_41778, a0_41790, b0_41791)); }
// function 140781
Value w4955(const Call& c) { (void)c;   const Value near14_41795 = c.fn->held_()[0]; const Value hh_41794 = c.fn->held_()[1]; const double H7_41778 = num(c.fn->held_()[2]); const Value a0_41790 = c.fn->held_()[3]; const Value b0_41791 = c.fn->held_()[4];  Value p_41816 = c[0]; 
return Value((f4948(p_41816, hh_41794, H7_41778, a0_41790, b0_41791) - 0.3));
}
// function 144349
Value w5054(const Call& c) { (void)c;   const Value A3_42427 = c.fn->held_()[0];  Value a2_42428 = c[0]; 
return made(SHAPE(754), {Value((({ Value t78153 = get(a2_42428, NM(7), SITE(48581)); (num(t78153) - num(get(A3_42427, NM(394), SITE(48582)))); }) * 100.0)), Value((num(get(a2_42428, NM(61), SITE(48583))) * 100.0))});
}
// wing 144349
Value w5056(const Call& c) { (void)c;   const Value A3_42427 = c.fn->held_()[0];  Value v_42430 = c[0]; 
return Value((num(v_42430) - (num(get(A3_42427, NM(394), SITE(48597))) * 100.0)));
}
// function 144976
Value w5189(const Call& c) { (void)c;   const Value q2_43055 = c.fn->held_()[0]; const Value nor_42801 = c.fn->held_()[1];  const Value t79704 = listOf(c[0]); Value a2_43064 = element(t79704, 0.0); Value b_43065 = element(t79704, 1.0); 
return ({ const Value t79705[] = {element(element(nor_42801, a2_43064), b_43065)}; call(q2_43055, undefined, t79705, uint32_t(1)); });
}
// function 145623
Value w5281(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_43641 = c.fn->held_()[0]; const Value K2_43644 = c.fn->held_()[1]; const Value more8_43646 = c.fn->held_()[2]; const Value names6_43645 = c.fn->held_()[3]; const Value two11_43648 = c.fn->held_()[4]; const Value body3_43647 = c.fn->held_()[5]; const Value gl_43640 = c.fn->held_()[6]; const Value out10_43642 = c.fn->held_()[7];  Value p_43661 = c[0]; Value n3_43662 = c[1]; 
Value side8_43663 = f5053(made(SHAPE(781), {get(q2_43641, NM(83), SITE(49638)), get(q2_43641, NM(148), SITE(49639)), get(q2_43641, NM(373), SITE(49640)), get(q2_43641, NM(1950), SITE(49641)), (less(lengthOf(get(K2_43644, NM(815), SITE(49642)), SITE(49643)), Value(1.0), 1) ? n3_43662 : ({ 0.0; undefined; })), more8_43646})); double h4_43664 = (num(get(p_43661, NM(227), SITE(49644))) * 100.0); Value E2_43665 = ({ const Value t80080 = ({ Value t80079 = G.KINDS_471; element(t80079, element(names6_43645, n3_43662)); }); truthy(t80080) ? t80080 : f5080(((h4_43664 > 220.0) ? 245.0 : 180.0), h4_43664, ((h4_43664 > 220.0) ? 200.0 : 95.0), Value((h4_43664 > 220.0))); });
(void)({ const Value t80085 = ({ const bool t80084 = !!truthy(get(side8_43663, NM(294), SITE(49645))); !t80084 ? Value(t80084) : ({ const Value t80081 = regex(TX(2760), ""); ({ const Value t80082[] = {({ const Value t80083 = element(names6_43645, n3_43662); truthy(t80083) ? t80083 : TX(2); })}; invoke(t80081, NM(72), SITE(49646), t80082, uint32_t(1)); }); }); }); set(side8_43663, NM(294), t80085, SITE(49647)); t80085; });
(void)({ Value t80089 = (truthy(({ const Value t80087 = ({ const Value t80086 = n3_43662; !truthy(t80086) ? t80086 : two11_43648; }); !truthy(t80087) ? t80087 : Value(!truthy(get(p_43661, NM(284), SITE(49648)))); })) ? two11_43648 : body3_43647); Value t80090 = (truthy(n3_43662) ? null : two11_43648); f5280(side8_43663, E2_43665, t80089, t80090, more8_43646, (num(({ Value t80088 = get(p_43661, NM(166), SITE(49649)); add(t80088, get(p_43661, NM(158), SITE(49650))); })) / 2.0), n3_43662, gl_43640, q2_43641, out10_43642); });
return undefined;
}
// drops 148690
Value f5335(Value R6_44075, Value B14_44076) { Globals& G = *now_; 
Value sky3_44077 = (truthy(get(B14_44076, NM(638), SITE(50226))) ? listed({Value(190.0), Value(186.0), Value(172.0)}) : ({ const Value t80872 = get(B14_44076, NM(544), SITE(50224)); ({ const Value t80873[] = {Value(function(w5336, "", 1, {}, 2))}; invoke(t80872, NM(16), SITE(50225), t80873, uint32_t(1)); }); })); double at19_44078 = std::floor((num(get(R6_44075, NM(219), SITE(50227))) * 2.0)); double n3_44079 = Jround((80.0 * Jmin(1.0, (num(get(R6_44075, NM(729), SITE(50228))) * 1.2)))); Value key7_44080 = glue({Value(at19_44078), TX(67), Value(n3_44079), TX(67), ({ const Value t80876 = ({ const Value t80874 = sky3_44077; ({ const Value t80875[] = {Value(function(w5337, "", 1, {}, 2))}; invoke(t80874, NM(16), SITE(50229), t80875, uint32_t(1)); }); }); invoke(t80876, NM(17), SITE(50230), nullptr, uint32_t(0)); })});
if (equal(get(G.DROPS2_4950, NM(221), SITE(50231)), key7_44080)) {
return get(G.DROPS2_4950, NM(186), SITE(50232));
}
(void)({ const Value t80877 = key7_44080; set(G.DROPS2_4950, NM(221), t80877, SITE(50233)); t80877; });
if (!truthy(get(G.DROPS2_4950, NM(186), SITE(50234)))) {
{
Value c2_44085 = ({ Value t80881 = G.DROPS2_4950; ({ const Value t80880 = ({ const Value t80878 = global(NM(5), SITE(50235)); ({ const Value t80879[] = {TX(19)}; invoke(t80878, NM(41), SITE(50236), t80879, uint32_t(1)); }); }); set(t80881, NM(186), t80880, SITE(50237)); t80880; }); });
(void)({ const double t80882 = (G.DW_4951 * 32.0); set(c2_44085, NM(29), Value(t80882), SITE(50238)); t80882; });
(void)({ const double t80883 = (G.DH_4952 * 32.0); set(c2_44085, NM(42), Value(t80883), SITE(50239)); t80883; });
(void)({ Value t80887 = G.DROPS2_4950; ({ const Value t80886 = ({ const Value t80884 = c2_44085; ({ const Value t80885[] = {TX(20)}; invoke(t80884, NM(43), SITE(50240), t80885, uint32_t(1)); }); }); set(t80887, NM(7), t80886, SITE(50241)); t80886; }); });
(void)({ const Value t80888 = get(G.DROPS2_4950, NM(7), SITE(50242)); ({ const Value t80889[] = {Value(32.0), Value(32.0)}; invoke(t80888, NM(188), SITE(50243), t80889, uint32_t(2)); }); });
}
}
Value x_44081 = get(G.DROPS2_4950, NM(7), SITE(50244)); double t_44082 = (at19_44078 / 2.0);
(void)({ const Value t80890 = x_44081; ({ const Value t80891[] = {Value(0.0), Value(0.0), Value(G.DW_4951), Value(G.DH_4952)}; invoke(t80890, NM(1928), SITE(50245), t80891, uint32_t(4)); }); });
for (Walk t80892(listed({Value(0.0), Value(1.0)})); t80892.next();) { Value k_44086 = t80892.now();
{
(void)({ const Value t80894 = (truthy(k_44086) ? ({ const Value t80893[] = {sky3_44077, Value(0.6)}; call(G.css6_4947, undefined, t80893, uint32_t(2)); }) : TX(2768)); set(x_44081, NM(27), t80894, SITE(50246)); t80894; });
(void)({ const Value t80895 = x_44081; invoke(t80895, NM(119), SITE(50247), nullptr, uint32_t(0)); });
{ double i_44087 = 0.0;
for (; (i_44087 < n3_44079); (i_44087 = (i_44087 + 1.0))) {
{
Value e_44088 = ({ double t80899 = (t_44082 / (4.0 + (5.0 * num(({ const Value t80897[] = {Value(i_44087), Value(3.0), Value(1.0)}; call(G.hash_268, undefined, t80897, uint32_t(3)); }))))); add(Value(t80899), ({ const Value t80898[] = {Value(i_44087), Value(4.0), Value(1.0)}; call(G.hash_268, undefined, t80898, uint32_t(3)); })); }); double q2_44089 = std::floor(num(e_44088)); double u_44090 = (num(e_44088) - q2_44089); double r4_44091 = (0.07 + (0.17 * Jpow(num(({ const Value t80900[] = {Value(i_44087), Value(5.0), Value(q2_44089)}; call(G.hash_268, undefined, t80900, uint32_t(3)); })), 2.5))); double cx_44092 = ({ Value t80902 = ({ const Value t80901[] = {Value(i_44087), Value(6.0), Value(q2_44089)}; call(G.hash_268, undefined, t80901, uint32_t(3)); }); (num(t80902) * G.DW_4951); }); double cy_44093 = (({ Value t80904 = ({ const Value t80903[] = {Value(i_44087), Value(7.0), Value(q2_44089)}; call(G.hash_268, undefined, t80903, uint32_t(3)); }); (num(t80904) * G.DH_4952); }) + ((r4_44091 > 0.14) ? ((u_44090 * u_44090) * 0.9) : 0.0)); double d_44094 = (truthy(k_44086) ? (r4_44091 * 0.36) : 0.0);
(void)({ const Value t80905 = x_44081; ({ const Value t80906[] = {Value((cx_44092 + (r4_44091 * (truthy(k_44086) ? 0.5 : 1.0)))), Value((cy_44093 + d_44094))}; invoke(t80905, NM(326), SITE(50248), t80906, uint32_t(2)); }); });
(void)({ const Value t80907 = x_44081; ({ const Value t80908[] = {Value(cx_44092), Value((cy_44093 + d_44094)), Value((r4_44091 * (truthy(k_44086) ? 0.5 : 1.0))), Value(0.0), Value(7.0)}; invoke(t80907, NM(275), SITE(50249), t80908, uint32_t(5)); }); });
}
} }
(void)({ const Value t80909 = x_44081; invoke(t80909, NM(204), SITE(50250), nullptr, uint32_t(0)); });
}
}
return get(G.DROPS2_4950, NM(186), SITE(50251));
}
// bag 154808
Value w5385(const Call& c) { Globals& G = *now_; (void)c;     Value x_44564 = c[0]; Value w_44565 = c[1]; const Value t81946 = c[2]; needObject(t81946); Value k_44566 = get(t81946, NM(152), SITE(50905)); Value X_44567 = get(t81946, NM(481), SITE(50906)); Value Y_44568 = get(t81946, NM(485), SITE(50907)); Value light5_44569 = get(t81946, NM(189), SITE(50908)); 
if ((((!less(get(get(w_44565, NM(186), SITE(50909)), NM(652), SITE(50910)), Value(1993.0), 3) || !equal(get(get(w_44565, NM(186), SITE(50911)), NM(83), SITE(50912)), TX(2744))) || !equal(get(w_44565, NM(83), SITE(50913)), TX(2788))) || less(({ Value t81948; t81948 = ({ const Value t81949 = get(w_44565, NM(196), SITE(50914)); if (t81949.none()) goto L81947; get(t81949, NM(1992), SITE(50915)); }); L81947: t81948; }), Value(25.0), 0))) {
return undefined;
}
double u_44570 = (num(get(w_44565, NM(174), SITE(50916))) - 0.015);
if ((u_44570 < 0.0)) {
return undefined;
}
Value f3_44571 = ((u_44570 < 0.035) ? ({ const Value t81950[] = {Value((u_44570 / 0.035))}; call(G.ease11_5102, undefined, t81950, uint32_t(1)); }) : ({ const Value t81951[] = {Value(1.0), Value(0.42), ({ const Value t81952[] = {Value(((u_44570 - 0.1) / 1.1))}; call(G.ease11_5102, undefined, t81952, uint32_t(1)); })}; call(G.mix13_5101, undefined, t81951, uint32_t(3)); })); double R6_44572 = ((33.0 * num(k_44566)) * std::sqrt(num(f3_44571))); Value sag_44573 = ({ const Value t81953[] = {Value(((u_44570 - 0.12) / 1.2))}; call(G.ease11_5102, undefined, t81953, uint32_t(1)); }); Value c2_44574 = ({ const Value t81954 = light5_44569; ({ const Value t81955[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t81954, NM(193), SITE(50917), t81955, uint32_t(1)); }); }); Value d_44575 = ({ const Value t81956 = light5_44569; ({ const Value t81957[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t81956, NM(193), SITE(50918), t81957, uint32_t(1)); }); }); double rx_44576 = (R6_44572 * (1.0 + (0.06 * num(sag_44573)))); double ry_44577 = (R6_44572 * (1.0 - (0.38 * num(sag_44573)))); Value cy_44578 = add(Y_44568, Value(((13.0 * num(k_44566)) * num(sag_44573))));
if ((R6_44572 < 2.0)) {
return undefined;
}
(void)({ const Value t81958 = x_44564; invoke(t81958, NM(35), SITE(50919), nullptr, uint32_t(0)); });
(void)({ const Value t81959 = x_44564; invoke(t81959, NM(119), SITE(50920), nullptr, uint32_t(0)); });
double N8_44579 = 26.0;
{ double i_44581 = 0.0;
for (; (i_44581 <= N8_44579); (i_44581 = (i_44581 + 1.0))) {
{
double a2_44582 = ({ double t81961 = (i_44581 / N8_44579); (t81961 * G.TAU64_5103); }); double q2_44583 = (1.0 + (num(sag_44573) * ((0.05 * std::sin(((a2_44582 * 5.0) + (num(element(get(w_44565, NM(516), SITE(50921)), 1.0)) * 6.0)))) + (0.035 * std::sin(((a2_44582 * 9.0) + 2.0))))));
(void)({ const Value t81962 = x_44564; const Value t81963 = element(t81962, (truthy(i_44581) ? TX(257) : TX(258))); ({ const Value t81964[] = {add(X_44567, Value(((std::cos(a2_44582) * rx_44576) * q2_44583))), add(cy_44578, Value(((std::sin(a2_44582) * ry_44577) * q2_44583)))}; call(t81963, t81962, t81964, uint32_t(2)); }); });
}
} }
(void)({ const Value t81965 = x_44564; invoke(t81965, NM(277), SITE(50922), nullptr, uint32_t(0)); });
Value g_44580 = ({ const Value t81966 = x_44564; ({ const Value t81967[] = {Value((num(X_44567) - (R6_44572 * 0.25))), Value((num(cy_44578) - (ry_44577 * 0.3))), Value((R6_44572 * 0.1)), X_44567, cy_44578, Value((R6_44572 * 1.12))}; invoke(t81966, NM(44), SITE(50923), t81967, uint32_t(6)); }); });
(void)({ const Value t81968 = g_44580; ({ const Value t81969[] = {Value(0.0), ({ const Value t81970[] = {({ const Value t81971 = c2_44574; ({ const Value t81972[] = {Value(function(w5386, "", 1, {}, 2))}; invoke(t81971, NM(16), SITE(50924), t81972, uint32_t(1)); }); })}; call(G.css8_5111, undefined, t81970, uint32_t(1)); })}; invoke(t81968, NM(45), SITE(50925), t81969, uint32_t(2)); }); });
(void)({ const Value t81973 = g_44580; ({ const Value t81974[] = {Value(0.6), ({ const Value t81975[] = {({ const Value t81976 = c2_44574; ({ const Value t81977[] = {Value(function(w5387, "", 1, {}, 2))}; invoke(t81976, NM(16), SITE(50926), t81977, uint32_t(1)); }); })}; call(G.css8_5111, undefined, t81975, uint32_t(1)); })}; invoke(t81973, NM(45), SITE(50927), t81974, uint32_t(2)); }); });
(void)({ const Value t81978 = g_44580; ({ const Value t81979[] = {Value(1.0), ({ const Value t81980[] = {({ const Value t81981 = d_44575; ({ const Value t81982[] = {Value(function(w5388, "", 1, {}, 2))}; invoke(t81981, NM(16), SITE(50928), t81982, uint32_t(1)); }); })}; call(G.css8_5111, undefined, t81980, uint32_t(1)); })}; invoke(t81978, NM(45), SITE(50929), t81979, uint32_t(2)); }); });
(void)({ const Value t81983 = g_44580; set(x_44564, NM(27), t81983, SITE(50930)); t81983; });
(void)({ const Value t81984 = x_44564; invoke(t81984, NM(204), SITE(50931), nullptr, uint32_t(0)); });
(void)({ const Value t81985 = TX(2792); set(x_44564, NM(289), t81985, SITE(50932)); t81985; });
(void)({ const double t81986 = Jmax(1.0, (0.2 * num(k_44566))); set(x_44564, NM(290), Value(t81986), SITE(50933)); t81986; });
(void)({ const Value t81987 = x_44564; invoke(t81987, NM(291), SITE(50934), nullptr, uint32_t(0)); });
(void)({ const Value t81988 = x_44564; invoke(t81988, NM(121), SITE(50935), nullptr, uint32_t(0)); });
(void)({ const Value t81992 = ({ const Value t81989[] = {({ const Value t81990 = d_44575; ({ const Value t81991[] = {Value(function(w5389, "", 1, {}, 2))}; invoke(t81990, NM(16), SITE(50936), t81991, uint32_t(1)); }); }), Value(0.55)}; call(G.css8_5111, undefined, t81989, uint32_t(2)); }); set(x_44564, NM(289), t81992, SITE(50937)); t81992; });
(void)({ const double t81993 = Jmax(0.7, (0.16 * num(k_44566))); set(x_44564, NM(290), Value(t81993), SITE(50938)); t81993; });
(void)({ const Value t81994 = x_44564; invoke(t81994, NM(119), SITE(50939), nullptr, uint32_t(0)); });
(void)({ const Value t81995 = x_44564; ({ const Value t81996[] = {X_44567, cy_44578, Value((rx_44576 * 0.78)), Value((ry_44577 * 0.78)), Value(0.0), Value(0.0), Value(G.TAU64_5103)}; invoke(t81995, NM(324), SITE(50940), t81996, uint32_t(7)); }); });
{ double i_44588 = 0.0;
for (; (i_44588 < 8.0); (i_44588 = (i_44588 + 1.0))) {
{
double a2_44589 = (({ double t81998 = (i_44588 / 8.0); (t81998 * G.TAU64_5103); }) + 0.3); double r4_44590 = (0.3 + (0.25 * num(({ const Value t81999[] = {Value((i_44588 + 4.0))}; call(G.rand_5106, undefined, t81999, uint32_t(1)); }))));
(void)({ const Value t82000 = x_44564; ({ const Value t82001[] = {add(X_44567, Value(((std::cos(a2_44589) * rx_44576) * 0.96))), add(cy_44578, Value(((std::sin(a2_44589) * ry_44577) * 0.96)))}; invoke(t82000, NM(326), SITE(50941), t82001, uint32_t(2)); }); });
(void)({ const Value t82002 = x_44564; ({ const Value t82003[] = {add(X_44567, Value(((std::cos((a2_44589 + 0.12)) * rx_44576) * 0.7))), add(cy_44578, Value(((std::sin((a2_44589 + 0.12)) * ry_44577) * 0.7))), add(X_44567, Value(((std::cos(a2_44589) * rx_44576) * num(({ const Value t82004[] = {Value(0.86), Value(r4_44590), sag_44573}; call(G.mix13_5101, undefined, t82004, uint32_t(3)); }))))), add(cy_44578, Value(((std::sin(a2_44589) * ry_44577) * num(({ const Value t82005[] = {Value(0.86), Value(r4_44590), sag_44573}; call(G.mix13_5101, undefined, t82005, uint32_t(3)); })))))}; invoke(t82002, NM(327), SITE(50942), t82003, uint32_t(4)); }); });
}
} }
(void)({ const Value t82006 = x_44564; invoke(t82006, NM(291), SITE(50943), nullptr, uint32_t(0)); });
(void)({ const Value t82007 = x_44564; invoke(t82007, NM(40), SITE(50944), nullptr, uint32_t(0)); });
return undefined;
}
// function 165337
Value w5509(const Call& c) { (void)c;   const Value x_45367 = c.fn->held_()[0];  Value q2_45403 = c[0]; 
return get(({ const Value t83579 = x_45367; ({ const Value t83580[] = {q2_45403}; invoke(t83579, NM(28), SITE(52175), t83580, uint32_t(1)); }); }), NM(29), SITE(52176));
}
// thin2 166215
double f5532(Value B14_45521, double n3_45522, Value w_45523, Value h4_45524, Value most2_45525) { Globals& G = *now_; if (missing(most2_45525)) most2_45525 = Value(G.MOST21_5520); 
double sum5_45526 = 0.0;
{ double j_45528 = 0.0;
for (; (j_45528 < n3_45522); (void)(j_45528 = (j_45528 + 6.0))) {
{
Value r4_45529 = element(B14_45521, (j_45528 + 2.0)); double on14_45530 = ({ Value t83824 = ({ const Value t83816[] = {Value(({ double t83819 = ({ double t83818 = ({ double t83817 = (num(w_45523) / 2.0); (t83817 + (0.75 * num(r4_45529))); }); (t83818 - std::fabs(num(element(B14_45521, j_45528)))); }); (t83819 / ((0.5 * num(r4_45529)) + 0.1)); }))}; call(G.clamp4_264, undefined, t83816, uint32_t(1)); }); (num(t83824) * num(({ const Value t83820[] = {Value(({ double t83823 = ({ double t83822 = ({ double t83821 = (num(h4_45524) / 2.0); (t83821 + (0.75 * num(r4_45529))); }); (t83822 - std::fabs(num(element(B14_45521, (j_45528 + 1.0))))); }); (t83823 / ((0.5 * num(r4_45529)) + 0.1)); }))}; call(G.clamp4_264, undefined, t83820, uint32_t(1)); }))); }); double part3_45531 = ({ double t83826 = ((0.85 * num(r4_45529)) * num(r4_45529)); (t83826 / ({ double t83825 = (num(r4_45529) * num(r4_45529)); (t83825 + ((0.4 * num(w_45523)) * num(h4_45524))); })); });
(void)({ const double t83827 = on14_45530; put(B14_45521, Value((j_45528 + 4.0)), Value(t83827)); t83827; });
(void)(sum5_45526 = ({ double t83828 = sum5_45526; (t83828 - std::log((1.0 - Jmin(0.98, ((num(element(B14_45521, (j_45528 + 3.0))) * on14_45530) * part3_45531))))); }));
}
} }
double k_45527 = ((sum5_45526 > 0.0) ? Jmin(1.0, ({ double t83829 = (-std::log((1.0 - num(most2_45525)))); (t83829 / sum5_45526); })) : 1.0);
{ double j_45532 = 0.0;
for (; (j_45532 < n3_45522); (void)(j_45532 = (j_45532 + 6.0))) {
(void)({ double t83832 = (j_45532 + 5.0); ({ const double t83831 = (1.0 - (num(element(B14_45521, (j_45532 + 4.0))) * (1.0 - k_45527))); put(B14_45521, Value(t83832), Value(t83831)); t83831; }); });
} }
return (1.0 - std::exp(((-sum5_45526) * k_45527)));
}
// function 171487
Value w5553(const Call& c) { (void)c;   Box* FAULTS2_45639 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_45732 = c[0]; 
return Value(!equal(get(element(FAULTS2_45639->v, get(x_45732, NM(116), SITE(52667))), NM(1946), SITE(52668)), TX(178)));
}
// function 171535
Value w5623(const Call& c) { (void)c;   const Value c2_45924 = c.fn->held_()[0];  Value g_45926 = c[0]; 
return Value(({ Value t84646 = get(g_45926, NM(1146), SITE(53292)); !equal(t84646, get(c2_45924, NM(80), SITE(53293))); }));
}
// ok 171751
Value w5653(const Call& c) { (void)c;      
return Value(true);
}
// useCars2 173417
Value f5763(Value list5_46383, Value mixed_46384) { Globals& G = *now_; if (missing(mixed_46384)) mixed_46384 = Value(array()); 
(void)(G.T5_5754 = ({ const Value t85750 = global(NM(50), SITE(54356)); ({ const Value t85751[] = {({ const Value t85755 = ({ const Value t85753 = ({ Arr* t85752 = array(2); spread(t85752, list5_46383); spread(t85752, mixed_46384); Value{t85752}; }); ({ const Value t85754[] = {G.withShort_8218}; invoke(t85753, NM(16), SITE(54357), t85754, uint32_t(1)); }); }); ({ const Value t85756[] = {Value(function(w5764, "", 1, {}, 2))}; invoke(t85755, NM(16), SITE(54358), t85756, uint32_t(1)); }); })}; invoke(t85750, NM(1388), SITE(54359), t85751, uint32_t(1)); }); }));
for (Keys t85757(G.LATER2_5750); t85757.next();) { Value i_46389 = t85757.now();
if (truthy(element(G.T5_5754, i_46389))) {
{
(void)({ Value t85759 = G.CARS6_5749; ({ const Value t85758 = element(G.LATER2_5750, i_46389); put(t85759, i_46389, t85758); t85758; }); });
Value g_46390 = ({ Value t85761; t85761 = ({ const Value t85763 = ({ Value t85762 = G.GROUPS2_5787; element(t85762, element(G.LATERGROUP_5752, i_46389)); }); if (t85763.none()) goto L85760; get(t85763, NM(1516), SITE(54360)); }); L85760: t85761; });
if (truthy(({ const Value t85766 = g_46390; !truthy(t85766) ? t85766 : Value(!truthy(({ const Value t85764 = g_46390; ({ const Value t85765[] = {Value(num(i_46389))}; invoke(t85764, NM(443), SITE(54361), t85765, uint32_t(1)); }); }))); }))) {
(void)({ const Value t85767 = g_46390; ({ const Value t85768[] = {Value(num(i_46389))}; invoke(t85767, NM(2), SITE(54362), t85768, uint32_t(1)); }); });
}
}
}
}
for (Keys t85769(G.LATERGUESTS_5751); t85769.next();) { Value i_46391 = t85769.now();
if (truthy(element(G.T5_5754, i_46391))) {
(void)({ Value t85771 = G.GUESTS_5753; ({ const Value t85770 = element(G.LATERGUESTS_5751, i_46391); put(t85771, i_46391, t85770); t85770; }); });
}
}
for (Walk t85772(mixed_46384); t85772.next();) { const Value t85773 = t85772.now(); needObject(t85773); Value i_46392 = get(t85773, NM(532), SITE(54363));
{
Value b_46393 = ({ Value t85775 = G.CARS6_5749; element(t85775, ({ const Value t85774[] = {i_46392}; call(G.bodyOf_127, undefined, t85774, uint32_t(1)); })); }); Value k_46394 = ({ const Value t85776[] = {i_46392}; call(G.kitOf_132, undefined, t85776, uint32_t(1)); }); Value q2_46395 = element(G.KITS_130, k_46394); bool d_46396 = !truthy(q2_46395);
if (!truthy(b_46393)) {
continue;
}
double more8_46397 = (truthy(({ Value t85779; t85779 = ({ const Value t85780 = q2_46395; if (t85780.none()) goto L85778; get(t85780, NM(2276), SITE(54365)); }); L85778: t85779; })) ? ((-num(get(b_46393, NM(2262), SITE(54364)))) * 0.4) : (truthy(q2_46395) ? Jround((num(({ const Value t85777[] = {k_46394}; call(G.partsOf2_5689, undefined, t85777, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_46398 = ({ Value t85782; t85782 = ({ const Value t85783 = q2_46395; if (t85783.none()) goto L85781; get(t85783, NM(1502), SITE(54366)); }); L85781: t85782; }); bool keep4_46399 = equal(({ Value t85785; t85785 = ({ const Value t85786 = q2_46395; if (t85786.none()) goto L85784; get(t85786, NM(1316), SITE(54367)); }); L85784: t85785; }), i_46392);
(void)({ const Value t85787 = global(NM(50), SITE(54368)); ({ const Value t85788[] = {G.CARS6_5749, i_46392, made(SHAPE(904), {Value(false), Value(true), (d_46396 ? ({ const Value t85789[] = {get(b_46393, NM(2261), SITE(54369)), Value((num(get(b_46393, NM(2262), SITE(54370))) * 0.3)), get(b_46393, NM(2149), SITE(54371)), get(b_46393, NM(488), SITE(54372)), get(b_46393, NM(2279), SITE(54373)), get(b_46393, NM(2151), SITE(54374)), get(b_46393, NM(990), SITE(54375)), Value(9.0), get(b_46393, NM(652), SITE(54376)), get(b_46393, NM(83), SITE(54377)), get(b_46393, NM(459), SITE(54378)), get(b_46393, NM(785), SITE(54379)), Value(1.0), Value(0.0)}; call(G.row7_5748, undefined, t85789, uint32_t(14)); }) : ({ const Value t85790[] = {add(get(b_46393, NM(2261), SITE(54380)), Value(more8_46397)), add(get(b_46393, NM(2262), SITE(54381)), Value(more8_46397)), get(x_46398, NM(2149), SITE(54382)), (keep4_46399 ? (truthy(({ Value t85792; t85792 = get(({ const Value t85795 = ({ const Value t85793 = get(q2_46395, NM(880), SITE(54385)); ({ const Value t85794[] = {Value(function(w5768, "", 1, {}, 2))}; invoke(t85793, NM(208), SITE(54386), t85794, uint32_t(1)); }); }); if (t85795.none()) goto L85791; get(t85795, NM(400), SITE(54387)); }), NM(2200), SITE(54388)); L85791: t85792; })) ? Value(Jround((num(get(x_46398, NM(488), SITE(54383))) * 0.6))) : get(b_46393, NM(488), SITE(54384))) : get(x_46398, NM(488), SITE(54389))), get(x_46398, NM(2279), SITE(54390)), get(x_46398, NM(2151), SITE(54391)), get(b_46393, NM(990), SITE(54392)), Value(9.0), get(b_46393, NM(652), SITE(54393)), get(b_46393, NM(83), SITE(54394)), get(b_46393, NM(459), SITE(54395)), get(x_46398, NM(785), SITE(54396)), Value(1.0), Value(0.0)}; call(G.row7_5748, undefined, t85790, uint32_t(14)); }))})}; invoke(t85787, NM(1618), SITE(54397), t85788, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_46384, SITE(54398)))) {
(void)({ Value t85801 = G.GROUPS2_5787; ({ const Value t85800 = made(SHAPE(905), {TX(3343), ({ const Value t85798 = ({ const Value t85796 = mixed_46384; ({ const Value t85797[] = {Value(function(w5769, "", 1, {}, 2))}; invoke(t85796, NM(70), SITE(54399), t85797, uint32_t(1)); }); }); ({ const Value t85799[] = {Value(function(w5770, "", 1, {}, 2))}; invoke(t85798, NM(16), SITE(54400), t85799, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t85801, NM(2280), t85800, SITE(54401)); t85800; }); });
}
return undefined;
}
// needs 173731
Value f5780(Value s2_46455, Value car3_46456, Value et_46457, Value trap_46458, Value mine7_46459) { Globals& G = *now_; if (missing(mine7_46459)) mine7_46459 = Value(true); 
Value c2_46460 = ({ Value t86030 = G.CARS6_5749; element(t86030, get(car3_46456, NM(532), SITE(54578))); }); bool bike3_46461 = equal(get(c2_46460, NM(83), SITE(54579)), TX(775)); Value y_46462 = get(c2_46460, NM(652), SITE(54580)); Value out10_46463 = Value(array());
if (bike3_46461) {
(void)f5781(TX(3359), s2_46455, out10_46463);
}
if (less(et_46457, Value(14.0), 0)) {
(void)f5781(TX(2775), s2_46455, out10_46463);
}
if ((less(et_46457, Value(10.0), 0) || less(trap_46458, Value(217.3), 1))) {
(void)f5781(TX(3360), s2_46455, out10_46463);
}
if (((bike3_46461 || equal(get(c2_46460, NM(83), SITE(54581)), TX(1616))) || equal(get(c2_46460, NM(83), SITE(54582)), TX(769)))) {
return out10_46463;
}
bool spared_46466 = (((less(y_46462, Value(2014.0), 3) && less(et_46457, Value(9.0), 3)) && less(trap_46458, Value(240.0), 2)) || ((less(y_46462, Value(2008.0), 3) && less(et_46457, Value(10.0), 3)) && less(trap_46458, Value(217.3), 2)));
if ((equal(get(get(car3_46456, NM(1845), SITE(54583)), NM(83), SITE(54584)), TX(3361)) && less(et_46457, Value(14.0), 0))) {
(void)f5782(TX(3362), mine7_46459, car3_46456, out10_46463);
}
if (!spared_46466) {
{
if (less(et_46457, Value(12.0), 0)) {
(void)f5782(TX(3363), mine7_46459, car3_46456, out10_46463);
}
if ((less(et_46457, Value(10.0), 0) || less(trap_46458, Value(217.3), 1))) {
(void)f5782(TX(3364), mine7_46459, car3_46456, out10_46463);
} else {
if ((less(et_46457, Value(11.5), 0) && !truthy(get(get(car3_46456, NM(2074), SITE(54585)), NM(2303), SITE(54586))))) {
(void)f5782(TX(3365), mine7_46459, car3_46456, out10_46463);
}
}
}
}
if (less(trap_46458, Value(240.0), 1)) {
(void)f5782(TX(3366), mine7_46459, car3_46456, out10_46463);
}
return out10_46463;
}
Value w5780(const Call& c) { (void)c;  return Value(f5780(c[0], c[1], c[2], c[3], c[4])); }
// function 173789
Value w5791(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46505 = c.fn->held_()[0];  const Value t86117 = listOf(c[0]); Value id_46508 = element(t86117, 0.0); Value p_46509 = element(t86117, 1.0); 
return made(SHAPE(919), {id_46508, (equal(id_46508, TX(3155)) ? TX(2625) : ({ const Value t86118[] = {s2_46505, id_46508}; call(G.nameOf2_5858, undefined, t86118, uint32_t(2)); })), Value(equal(id_46508, TX(3155))), ({ const Value t86119[] = {p_46509}; call(G.total_5861, undefined, t86119, uint32_t(1)); })});
}
// function 173945
Value w5817(const Call& c) { (void)c;     Value x_46592 = c[0]; 
return element(x_46592, 0.0);
}
// function 174293
Value w5857(const Call& c) { Globals& G = *now_; (void)c;   const Value seen4_46717 = c.fn->held_()[0]; const Value s2_46716 = c.fn->held_()[1];  Value k2_46723 = c[0]; 
return ({ const bool t86874 = (!truthy(get(element(G.SITS4_5918, k2_46723), NM(670), SITE(55299))) && !truthy(({ const Value t86870 = seen4_46717; ({ const Value t86871[] = {k2_46723}; invoke(t86870, NM(443), SITE(55300), t86871, uint32_t(1)); }); }))); !t86874 ? Value(t86874) : ({ const Value t86872 = element(G.SITS4_5918, k2_46723); ({ const Value t86873[] = {s2_46716}; invoke(t86872, NM(1336), SITE(55301), t86873, uint32_t(1)); }); }); });
}
// function 176150
Value w5957(const Call& c) { (void)c;     Value x_47110 = c[0]; Value y_47111 = c[1]; 
return Value(({ double t88632 = f5778(y_47111); (t88632 - f5778(x_47110)); }));
}
// function 176293
Value w5980(const Call& c) { (void)c;     Value x_47170 = c[0]; 
return Value(!truthy(({ const Value t88920 = regex(TX(3970), ""); ({ const Value t88921[] = {x_47170}; invoke(t88920, NM(72), SITE(57386), t88921, uint32_t(1)); }); })));
}
// function 176296
Value w5986(const Call& c) { (void)c;     Value r4_47182 = c[0]; 
return Value(!truthy(get(r4_47182, NM(442), SITE(57402))));
}
// dim15 177215
Value f6026(Value c2_47319, Value d_47308) { Globals& G = *now_; 
return ({ const Value t89278[] = {({ const Value t89279 = c2_47319; ({ const Value t89280[] = {Value(function(w6027, "", 1, {d_47308}, 2))}; invoke(t89279, NM(16), SITE(57669), t89280, uint32_t(1)); }); })}; call(G.css9_6023, undefined, t89278, uint32_t(1)); });
}
Value w6026(const Call& c) { (void)c; const Value d_47308 = c.fn->held_()[0]; return Value(f6026(c[0], d_47308)); }
// function 177466
Value w6074(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47389 = c.fn->held_()[0];  Value p3_47466 = c[0]; 
return ({ const Value t89607[] = {p3_47466, ({ Obj* t89608 = object(3); t89608->put(NM(2416), Value(1.0)); t89608->put(NM(186), TX(4166)); copyInto(t89608, get(s2_47389, NM(2409), SITE(57856))); Value{t89608}; })}; call(G.mug_2463, undefined, t89607, uint32_t(2)); });
}
// function 178013
Value w6107(const Call& c) { (void)c;   const Value s2_47592 = c.fn->held_()[0];  Value p2_47609 = c[0]; 
(void)({ const Value t89911 = p2_47609; ({ const Value t89912[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(4219), Value(1.0), Value(0.015)}; invoke(t89911, NM(61), SITE(58085), t89912, uint32_t(7)); }); });
(void)({ const Value t89913 = p2_47609; ({ const Value t89914[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(4222)}; invoke(t89913, NM(61), SITE(58086), t89914, uint32_t(5)); }); });
if (!equal(get(s2_47592, NM(2421), SITE(58087)), Value(1.0))) {
(void)({ const Value t89915 = p2_47609; ({ const Value t89916[] = {Value(0.09), Value(0.13), Value(function(w6108, "", 1, {}, 2)), Value((-0.75))}; invoke(t89915, NM(638), SITE(58088), t89916, uint32_t(4)); }); });
}
(void)({ const Value t89917 = p2_47609; ({ const Value t89918[] = {TX(4223), Value(0.15), Value(0.025), Value(0.05), TX(309)}; invoke(t89917, NM(174), SITE(58089), t89918, uint32_t(5)); }); });
return undefined;
}
// view 178407
Value w6149(const Call& c) { (void)c;   const Value G23_47735 = c.fn->held_()[0]; const Value a2_47746 = c.fn->held_()[1];  Value t_47762 = c[0]; 
return (less(t_47762, Value(8.7), 0) ? listed({add(get(G23_47735, NM(394), SITE(58238)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t90183 = a2_47746; ({ const Value t90184[] = {t_47762}; invoke(t90183, NM(545), SITE(58239), t90184, uint32_t(1)); }); }));
}
// function 178846
Value w6185(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47789 = c.fn->held_()[0];  Value p2_47890 = c[0]; 
return ({ const Value t90550[] = {p2_47890, made(SHAPE(1019), {get(s2_47789, NM(167), SITE(58425))})}; call(G.under9_6112, undefined, t90550, uint32_t(2)); });
}
// function 179729
Value w6259(const Call& c) { (void)c;   const Value dim15_48076 = c.fn->held_()[0];  Value p2_48162 = c[0]; 
(void)({ const Value t91267 = p2_48162; ({ const Value t91268[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t91267, NM(239), SITE(58808), t91268, uint32_t(3)); }); });
for (Walk t91269(listed({Value(0.12), Value(0.66)})); t91269.next();) { Value a2_48163 = t91269.now();
(void)({ const Value t91270 = p2_48162; ({ const Value t91271[] = {a2_48163, Value(0.06), Value(0.055), TX(660)}; invoke(t91270, NM(171), SITE(58809), t91271, uint32_t(4)); }); });
}
(void)({ const Value t91272 = p2_48162; ({ const Value t91273[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t91274[] = {TX(1902)}; call(dim15_48076, undefined, t91274, uint32_t(1)); }), Value(0.02)}; invoke(t91272, NM(117), SITE(58810), t91273, uint32_t(3)); }); });
(void)({ const Value t91275 = p2_48162; ({ const Value t91276[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t91277[] = {TX(1902)}; call(dim15_48076, undefined, t91277, uint32_t(1)); }), Value(0.02)}; invoke(t91275, NM(117), SITE(58811), t91276, uint32_t(3)); }); });
(void)({ const Value t91278 = p2_48162; ({ const Value t91279[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t91280[] = {TX(1902)}; call(dim15_48076, undefined, t91280, uint32_t(1)); }), Value(0.016)}; invoke(t91278, NM(124), SITE(58812), t91279, uint32_t(4)); }); });
{ double n3_48164 = 1.0;
for (; (n3_48164 < 7.0); (n3_48164 = (n3_48164 + 1.0))) {
(void)({ const Value t91282 = p2_48162; ({ const Value t91283[] = {listed({listed({Value((0.04 + (n3_48164 * 0.1))), Value((0.91 - (n3_48164 * 0.017)))}), listed({Value((0.12 + (n3_48164 * 0.075))), Value(0.48)})}), ({ const Value t91284[] = {TX(1902)}; call(dim15_48076, undefined, t91284, uint32_t(1)); }), Value(0.007)}; invoke(t91282, NM(117), SITE(58813), t91283, uint32_t(3)); }); });
} }
(void)({ const Value t91285 = p2_48162; ({ const Value t91286[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t91287[] = {TX(4378)}; call(dim15_48076, undefined, t91287, uint32_t(1)); }), Value(0.026)}; invoke(t91285, NM(117), SITE(58814), t91286, uint32_t(3)); }); });
(void)({ const Value t91288 = p2_48162; ({ const Value t91289[] = {Value(0.3), Value(0.5), Value(function(w6260, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t91288, NM(638), SITE(58815), t91289, uint32_t(5)); }); });
return undefined;
}
// function 181059
Value w6354(const Call& c) { (void)c;     Value p2_48418 = c[0]; 
return f2053(p2_48418, Value(15.0), made(SHAPE(404), {Value(0.0), TX(4665)}));
}
// function 181606
Value w6379(const Call& c) { (void)c;   const Value X_48484 = c.fn->held_()[0]; const double y02_48485 = num(c.fn->held_()[1]);  Value p_48493 = c[0]; 
return ({ const Value t92442 = p_48493; ({ const Value t92443[] = {X_48484, Value(y02_48485), Value(function(w6380, "", 1, {}, 2))}; invoke(t92442, NM(638), SITE(59395), t92443, uint32_t(3)); }); });
}
// fx 181903
Value w6460(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48734 = c.fn->held_()[0]; const double t0_48726 = num(c.fn->held_()[1]); const double x02_48727 = num(c.fn->held_()[2]); const Value G23_48724 = c.fn->held_()[3];  Value x__48741 = c[0]; Value V5_48742 = c[1]; 
if (truthy(({ const Value t92837[] = {t_48734, Value((t0_48726 + 0.28)), Value((t0_48726 + 1.6))}; call(G.on7_6225, undefined, t92837, uint32_t(3)); }))) {
(void)({ const Value t92838[] = {x__48741, ({ const Value t92839 = V5_48742; ({ const Value t92840[] = {add(f6455(t_48734, x02_48727, G23_48724, t0_48726), Value(0.4))}; invoke(t92839, NM(481), SITE(59678), t92840, uint32_t(1)); }); }), Value(({ Value t92841 = get(V5_48742, NM(8), SITE(59679)); (num(t92841) - (0.04 * num(get(V5_48742, NM(152), SITE(59680))))); })), get(V5_48742, NM(152), SITE(59681)), t_48734, Value(16.0), Value(0.9)}; call(G.sparks2_6044, undefined, t92838, uint32_t(7)); });
}
return undefined;
}
// tells 181910
Value f6461(Value c2_48743, Value d_48744) { Globals& G = *now_; 
const Value t92842 = c2_48743; needObject(t92842); Value P15_48745 = get(t92842, NM(887), SITE(59682)); Value G23_48746 = get(t92842, NM(678), SITE(59683)); bool v_48747 = equal(get(d_48744, NM(152), SITE(59684)), TX(4686)); Value X_48748 = add(get(P15_48745, NM(61), SITE(59685)), Value(0.15)); Value r4_48749 = ({ const Value t92843[] = {TX(3052), add(get(P15_48745, NM(526), SITE(59686)), Value(0.4))}; construct(G.Way2_6065, t92843, uint32_t(2)); }); Value z_48750 = ({ const Value t92844[] = {TX(3071), add(get(P15_48745, NM(526), SITE(59687)), Value(1.0))}; construct(G.Way2_6065, t92844, uint32_t(2)); });
(void)({ const Value t92853 = ({ const Value t92851 = ({ const Value t92849 = ({ const Value t92847 = ({ const Value t92845 = r4_48749; ({ const Value t92846[] = {add(X_48748, Value(0.95)), Value(1.2)}; invoke(t92845, NM(1136), SITE(59688), t92846, uint32_t(2)); }); }); ({ const Value t92848[] = {Value((-1.0))}; invoke(t92847, NM(169), SITE(59689), t92848, uint32_t(1)); }); }); ({ const Value t92850[] = {TX(509), Value(2.0), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.2)})})}; invoke(t92849, NM(1140), SITE(59690), t92850, uint32_t(3)); }); }); ({ const Value t92852[] = {TX(634), Value(9.0)}; invoke(t92851, NM(1140), SITE(59691), t92852, uint32_t(2)); }); }); invoke(t92853, NM(101), SITE(59692), nullptr, uint32_t(0)); });
(void)({ const Value t92860 = ({ const Value t92858 = ({ const Value t92856 = ({ const Value t92854 = z_48750; ({ const Value t92855[] = {add(X_48748, Value(1.6)), Value(1.2)}; invoke(t92854, NM(1136), SITE(59693), t92855, uint32_t(2)); }); }); ({ const Value t92857[] = {Value((-1.0))}; invoke(t92856, NM(169), SITE(59694), t92857, uint32_t(1)); }); }); ({ const Value t92859[] = {TX(509), Value(20.0), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.3)})})}; invoke(t92858, NM(1140), SITE(59695), t92859, uint32_t(3)); }); }); invoke(t92860, NM(101), SITE(59696), nullptr, uint32_t(0)); });
return made(SHAPE(1078), {Value(6.2), listed({add(X_48748, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(3052), (truthy(({ const Value t92861[] = {d_48744}; call(G.eased_6260, undefined, t92861, uint32_t(1)); })) ? TX(4718) : TX(4719))})}), listed({listed({Value(0.1), TX(4705), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w6462, "at", 1, {r4_48749, Value(v_48747), d_48744, G23_48746, z_48750, X_48748}, 2))});
}
// function 182341
Value w6555(const Call& c) { Globals& G = *now_; (void)c;   const double from4_49102 = num(c.fn->held_()[0]);  Value n4_49107 = c[0]; 
return listed({Value(((from4_49102 + 0.02) + (num(n4_49107) * G.NUT2_6285))), (less(n4_49107, Value(4.0), 0) ? TX(4805) : TX(4804))});
}
// function 182557
Value w6617(const Call& c) { (void)c;   const Value hx7_49314 = c.fn->held_()[0]; const Value hy2_49315 = c.fn->held_()[1]; const Value t_49312 = c.fn->held_()[2];  Value p_49317 = c[0]; 
return ({ const Value t93906 = p_49317; ({ const Value t93907[] = {hx7_49314, hy2_49315, Value(function(w6618, "", 1, {t_49312}, 2)), Value(0.16)}; invoke(t93906, NM(638), SITE(60346), t93907, uint32_t(4)); }); });
}
// at 182665
Value w6639(const Call& c) { Globals& G = *now_; (void)c;   const double y02_49389 = num(c.fn->held_()[0]); const Value clear2_49390 = c.fn->held_()[1]; const Value c2_49384 = c.fn->held_()[2]; const Value G23_49385 = c.fn->held_()[3]; const Value H1_49388 = c.fn->held_()[4]; const Value H22_49392 = c.fn->held_()[5]; const Value d_49391 = c.fn->held_()[6]; const Value far8_49393 = c.fn->held_()[7]; const Value i1_49386 = c.fn->held_()[8]; const Value i2_49387 = c.fn->held_()[9];  Value t_49400 = c[0]; 
bool a2_49401 = less(t_49400, Value(3.75), 0); Value y_49402 = (a2_49401 ? ({ const Value t94035[] = {Value(y02_49389), clear2_49390, ({ const Value t94036[] = {t_49400, Value(0.3), Value(2.1)}; call(G.S39_6282, undefined, t94036, uint32_t(3)); })}; call(G.mix26_6278, undefined, t94035, uint32_t(3)); }) : ({ const Value t94037[] = {clear2_49390, Value(y02_49389), ({ const Value t94038[] = {t_49400, Value(5.4), Value(7.0)}; call(G.S39_6282, undefined, t94038, uint32_t(3)); })}; call(G.mix26_6278, undefined, t94037, uint32_t(3)); })); double dx_49403 = (a2_49401 ? (1.9 * num(({ const Value t94039[] = {t_49400, Value(2.3), Value(4.0)}; call(G.S39_6282, undefined, t94039, uint32_t(3)); }))) : (less(t_49400, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t94040[] = {t_49400, Value(3.6), Value(5.3)}; call(G.S39_6282, undefined, t94040, uint32_t(3)); })))) : (1.9 * num(({ const Value t94041[] = {t_49400, Value(7.4), Value(9.0)}; call(G.S39_6282, undefined, t94041, uint32_t(3)); }))))); Value h4_49404 = ({ Value t94046 = ({ Obj* t94042 = object(2); copyInto(t94042, G23_49385); t94042->put(NM(552), (a2_49401 ? H1_49388 : H22_49392)); Value{t94042}; }); f6590(c2_49384, t94046, y_49402, dx_49403, (truthy(({ const Value t94045 = ({ const Value t94043[] = {t_49400, Value(0.2), Value(2.1)}; call(G.on9_6283, undefined, t94043, uint32_t(3)); }); truthy(t94045) ? t94045 : ({ const Value t94044[] = {t_49400, Value(5.4), Value(7.0)}; call(G.on9_6283, undefined, t94044, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_49400) * 9.0)))) : 0.0)); }); Value stay_49405 = ({ Value t94047 = get(h4_49404, NM(481), SITE(60440)); add(t94047, Value((num(d_49391) * 0.66))); }); bool run9_49406 = less(t_49400, Value(10.6), 1); Value turn8_49407 = ({ const Value t94048[] = {t_49400, Value(9.7), Value(10.6)}; call(G.on9_6283, undefined, t94048, uint32_t(3)); });
Value m3_49408 = undefined;
if (less(t_49400, Value(8.7), 0)) {
{
(void)(m3_49408 = made(SHAPE(1012), {get(c2_49384, NM(425), SITE(60441)), stay_49405, Value((-num(d_49391))), t_49400, (truthy(({ const Value t94051 = ({ const Value t94049[] = {t_49400, Value(0.2), Value(2.1)}; call(G.on9_6283, undefined, t94049, uint32_t(3)); }); truthy(t94051) ? t94051 : ({ const Value t94050[] = {t_49400, Value(5.4), Value(7.0)}; call(G.on9_6283, undefined, t94050, uint32_t(3)); }); })) ? TX(622) : TX(1386))}));
if (equal(get(m3_49408, NM(361), SITE(60442)), TX(622))) {
(void)({ Value t94053 = m3_49408; Value t94054 = ({ Value t94052 = get(h4_49404, NM(481), SITE(60443)); add(t94052, Value((num(d_49391) * 0.42))); }); f6116(t94053, t94054, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_49400) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t94056 = ({ const Value t94055[] = {t_49400, Value(2.3), Value(5.3)}; call(G.on9_6283, undefined, t94055, uint32_t(3)); }); truthy(t94056) ? t94056 : Value(less(t_49400, Value(7.4), 1)); }))) {
(void)({ Value t94058 = m3_49408; ({ const double t94057 = (((-num(d_49391)) * dx_49403) * 4.0); set(t94058, NM(784), Value(t94057), SITE(60444)); t94057; }); });
}
}
}
}
if (less(t_49400, Value(8.7), 3)) {
(void)(m3_49408 = ({ const Value t94059[] = {t_49400, c2_49384, far8_49393, d_49391}; call(G.standBack_6295, undefined, t94059, uint32_t(4)); }));
}
Value o_49409 = ({ const Value t94060[] = {t_49400, c2_49384, d_49391}; call(G.onlooker_6296, undefined, t94060, uint32_t(3)); });
double pulse_49410 = (truthy(turn8_49407) ? (std::sin((num(t_49400) * 24.0)) * 0.018) : (run9_49406 ? ({ double t94061 = (std::sin((num(t_49400) * 61.0)) * 0.012); (t94061 * (1.0 + (2.0 * std::exp(((-(num(t_49400) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t94062 = object(7); t94062->put(NM(1146), made(SHAPE(1031), {Value(less(t_49400, Value(8.7), 0)), Value(less(t_49400, Value(7.15), 0)), Value(pulse_49410), Value(run9_49406)})); t94062->put(NM(2448), Value(less(t_49400, Value(8.7), 0))); t94062->put(NM(1577), listed({TX(1245)})); t94062->put(NM(2426), listed({m3_49408, o_49409})); { const Name k_ = nameOf(((std::fabs(dx_49403) > 1.25) ? TX(132) : TX(287))); t94062->put(k_, (less(t_49400, Value(8.7), 0) ? listed({Value(function(w6640, "", 1, {h4_49404, Value(a2_49401), i1_49386, t_49400, i2_49387, H1_49388, H22_49392, c2_49384, G23_49385}, 2))}) : Value(array()))); } t94062->put(NM(2477), Value(true)); t94062->put(NM(499), (run9_49406 ? made(SHAPE(929), {Value((num(t_49400) - 10.6))}) : null)); Value{t94062}; });
}
// function 185246
Value w6708(const Call& c) { Globals& G = *now_; (void)c;   const Value y_49737 = c.fn->held_()[0];  Value p_49745 = c[0]; 
return ({ const Value t94680[] = {p_49745, Value((num(get(y_49737, NM(7), SITE(60908))) - 0.36)), Value(1.72), TX(4879)}; call(G.over23_6386, undefined, t94680, uint32_t(4)); });
}
// function 185300
Value w6720(const Call& c) { (void)c;   const Value said2_49768 = c.fn->held_()[0]; const Value d_49766 = c.fn->held_()[1];  const Value t94750 = listOf(c[0]); Value t_49769 = element(t94750, 0.0); Value w_49770 = element(t94750, 1.0); Value when2_49771 = element(t94750, 2.0); 
return listed({t_49769, w_49770, ({ Value t94751 = get(d_49766, NM(1463), SITE(60969)); f6655(said2_49768, w_49770, when2_49771, t94751, Value(function(w6721, "", 0, {}, 2))); })});
}
// at 185352
Value w6742(const Call& c) { Globals& G = *now_; (void)c;   const double run9_49857 = num(c.fn->held_()[0]); const Value d_49852 = c.fn->held_()[1];  Value t_49858 = c[0]; 
return made(SHAPE(1183), {Value(1.0), Value(array()), made(SHAPE(1177), {(less(t_49858, Value(run9_49857), 0) ? ({ const Value t94837[] = {Value(({ Value t94838 = get(d_49852, NM(2105), SITE(61020)); (num(t94838) * Jmin(1.0, (num(t_49858) / run9_49857))); }))}; call(G.sec6_6402, undefined, t94837, uint32_t(1)); }) : (truthy(({ const Value t94840[] = {Value(Jmod((num(t_49858) - run9_49857), 0.5)), Value(0.34), Value(0.5)}; call(G.on12_6395, undefined, t94840, uint32_t(3)); })) ? TX(2) : ({ const Value t94839[] = {get(d_49852, NM(2105), SITE(61021))}; call(G.sec6_6402, undefined, t94839, uint32_t(1)); }))), Value((less(t_49858, Value(run9_49857), 1) ? 1.0 : 0.0))})});
}
// function 194242
Value w6819(const Call& c) { (void)c;   const Value l_50164 = c.fn->held_()[0];  Value q2_50166 = c[0]; 
return Value(equal(get(q2_50166, NM(80), SITE(61569)), l_50164));
}
// function 194365
Value w6827(const Call& c) { Globals& G = *now_; (void)c;     const Value t95679 = listOf(c[0]); Value k_50196 = element(t95679, 0.0); Value v_50197 = element(t95679, 1.0); 
return ({ const Value t95680 = G.host4_6773; ({ const Value t95681[] = {TX(3010), made(SHAPE(1211), {k_50196, v_50197})}; invoke(t95680, NM(2539), SITE(61733), t95681, uint32_t(2)); }); });
}
// function 196038
Value w6866(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_50336 = c.fn->held_()[0];  Value k_50340 = c[0]; 
return Value((!equal(k_50340, TX(178)) || equal(n3_50336, get(G.S43_6792, NM(677), SITE(62395)))));
}
// reach 27
Value w6948(const Call& c) { Globals& G = *now_; (void)c;      
return G.reach_228;
}
// dynoGrid 114
Value w6964(const Call& c) { (void)c;     Value idle5_50593 = c[0]; Value redline_50594 = c[1]; Value t98021 = c[2]; if (t98021.undef()) t98021 = Value(1.0); Value limiter_50595 = t98021; Value t98022 = c[3]; if (t98022.undef()) t98022 = Value(22.0); Value n3_50596 = t98022; 
double a2_50597 = ({ double t98023 = (num(idle5_50593) * 1.3); Jmax(t98023, (num(redline_50594) * 0.2)); }); double b_50598 = (num(redline_50594) * Jmax(1.0, Jmin(num(limiter_50595), 1.2)));
return ({ const Value t98024 = global(NM(122), SITE(64305)); ({ const Value t98025[] = {made(SHAPE(6), {n3_50596}), Value(function(w6965, "", 2, {Value(a2_50597), Value(b_50598), n3_50596}, 2))}; invoke(t98024, NM(123), SITE(64306), t98025, uint32_t(2)); }); });
}
// function 840
Value w7056(const Call& c) { (void)c;   const Value had_50897 = c.fn->held_()[0];  Value c2_50898 = c[0]; 
return Value(!truthy(({ const Value t98832 = had_50897; ({ const Value t98833[] = {element(c2_50898, 0.0)}; invoke(t98832, NM(443), SITE(65090), t98833, uint32_t(1)); }); })));
}
// function 947
Value w7076(const Call& c) { (void)c;     Value c2_50979 = c[0]; 
return listed({element(c2_50979, 0.0), c2_50979});
}
// speed 1006
Value f7096(Value l_51045, double y_51046, Value f3_51047, Value x_51034, double v_51019, Value S44_51016, Value race2_51015, Value G23_51014, Value grey2_51018) { Globals& G = *now_; 
(void)({ const Value t99202 = ({ const Value t99201[] = {f3_51047, Value(600.0)}; call(G.F_31, undefined, t99201, uint32_t(2)); }); set(x_51034, NM(26), t99202, SITE(65463)); t99202; });
Value n3_51048 = get(({ const Value t99203 = x_51034; ({ const Value t99204[] = {TX(5442)}; invoke(t99203, NM(28), SITE(65464), t99204, uint32_t(1)); }); }), NM(29), SITE(65465));
(void)({ Value t99207 = add(l_51045, n3_51048); Value t99208 = ({ const Value t99205[] = {f3_51047, Value(600.0)}; call(G.F_31, undefined, t99205, uint32_t(2)); }); f4(x_51034, Value(v_51019), t99207, Value(y_51046), t99208, (truthy(({ const Value t99206 = get(S44_51016, NM(159), SITE(65468)); !truthy(t99206) ? t99206 : Value(!truthy(race2_51015)); })) ? get(G.C_30, NM(32), SITE(65466)) : get(G.C_30, NM(39), SITE(65467))), undefined); });
(void)({ const Value t99209[] = {x_51034, get(G.U_21, NM(126), SITE(65469)), ({ Value t99210 = add(l_51045, n3_51048); add(t99210, Value((truthy(get(G23_51014, NM(145), SITE(65470))) ? 4.0 : 5.0))); }), Value(y_51046), Value(13.0), grey2_51018}; call(G.label_60, undefined, t99209, uint32_t(6)); });
return undefined;
}
// draw 1273
Value w7126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51231 = c[0]; 
Value x_51232 = ({ const Value t99549 = get(self, NM(103), SITE(65766)); invoke(t99549, NM(1293), SITE(65767), nullptr, uint32_t(0)); });
if ((!truthy(x_51232) || !truthy(get(self, NM(659), SITE(65768))))) {
return undefined;
}
const Value t99550 = get(self, NM(103), SITE(65769)); needObject(t99550); Value w_51233 = get(t99550, NM(4), SITE(65770)); Value h4_51234 = get(t99550, NM(140), SITE(65771)); double lh_51235 = (num(h4_51234) / num(lengthOf(get(self, NM(659), SITE(65772)), SITE(65773)))); double L5_51236 = 0.0; double R6_51237 = ((lh_51235 < 40.0) ? 84.0 : 62.0); double W9_51238 = (num(w_51233) - R6_51237);
(void)({ const Value t99551 = get(self, NM(103), SITE(65774)); ({ const Value t99552[] = {Value(function(w7127, "", 1, {Value(L5_51236), Value(lh_51235), w_51233, Value(R6_51237), Value(W9_51238), h4_51234, self}, 2))}; invoke(t99551, NM(1964), SITE(65775), t99552, uint32_t(1)); }); });
double cnt_51239 = ({ Value t99553 = get(self, NM(532), SITE(65776)); Jmin(num(t99553), num(get(self, NM(126), SITE(65777)))); }); double dx_51240 = (W9_51238 / (num(get(self, NM(126), SITE(65778))) - 1.0));
(void)({ const Value t99554 = get(self, NM(659), SITE(65779)); ({ const Value t99555[] = {Value(function(w7129, "", 2, {Value(lh_51235), x_51232, Value(cnt_51239), Value(W9_51238), Value(dx_51240), t_51231, w_51233, self}, 2))}; invoke(t99554, NM(21), SITE(65780), t99555, uint32_t(1)); }); });
return undefined;
}
// live 1963
Value w7204(const Call& c) { (void)c;   const Value clk2_51378 = c.fn->held_()[0]; const Value clamp66_51380 = c.fn->held_()[1]; const Value water5_51383 = c.fn->held_()[2]; const Value fuel2_51384 = c.fn->held_()[3]; const Value oilP2_51381 = c.fn->held_()[4]; const Value oilT2_51382 = c.fn->held_()[5]; const Value volt2_51386 = c.fn->held_()[6]; const Value SANS3_51392 = c.fn->held_()[7]; const Value SOFT11_51396 = c.fn->held_()[8]; const Value TOP17_51400 = c.fn->held_()[9]; const Value bodyOf3_51390 = c.fn->held_()[10]; const Value U2_51389 = c.fn->held_()[11];  Value p_51670 = c[0]; Value S44_51671 = c[1]; Value D11_51672 = c[2]; Value v_51673 = c[3]; 
Value t_51674 = get(v_51673, NM(174), SITE(66425)); Value R6_51675 = TX(5708);
(void)f7205((-90.0), ({ const Value t100547[] = {t_51674}; call(water5_51383, undefined, t100547, uint32_t(1)); }), clk2_51378, clamp66_51380, p_51670, R6_51675);
(void)f7205(0.0, ({ const Value t100548[] = {t_51674, D11_51672}; call(fuel2_51384, undefined, t100548, uint32_t(2)); }), clk2_51378, clamp66_51380, p_51670, R6_51675);
(void)f7205(90.0, Value((1.0 - num(({ const Value t100549[] = {t_51674}; call(oilP2_51381, undefined, t100549, uint32_t(1)); })))), clk2_51378, clamp66_51380, p_51670, R6_51675);
(void)({ const Value t100550 = p_51670; ({ const Value t100551[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t100552[] = {t_51674}; call(oilT2_51382, undefined, t100552, uint32_t(1)); }), R6_51675}; invoke(t100550, NM(2753), SITE(66426), t100551, uint32_t(7)); }); });
if (less(get(v_51673, NM(1992), SITE(66427)), Value(0.5), 1)) {
{
if (!truthy(get(D11_51672, NM(1176), SITE(66428)))) {
(void)({ const double t100553 = 0.0; set(D11_51672, NM(2758), Value(t100553), SITE(66429)); t100553; });
}
(void)({ const Value t100554 = D11_51672; const Value t100556 = get(t100554, NM(2758), SITE(66430)); const Value t100557 = add(t100556, get(v_51673, NM(2648), SITE(66431))); set(t100554, NM(2758), t100557, SITE(66432)); t100557; });
}
}
(void)({ const bool t100558 = less(get(v_51673, NM(1992), SITE(66433)), Value(0.5), 1); set(D11_51672, NM(1176), Value(t100558), SITE(66434)); t100558; });
(void)({ const Value t100559 = p_51670; ({ const Value t100560[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t100561 = get(D11_51672, NM(2758), SITE(66435)); truthy(t100561) ? t100561 : Value(0.0); })) / 60.0), 1.0)), R6_51675}; invoke(t100559, NM(2753), SITE(66436), t100560, uint32_t(7)); }); });
(void)({ const Value t100562 = p_51670; ({ const Value t100563[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t100564[] = {t_51674}; call(volt2_51386, undefined, t100564, uint32_t(1)); }), R6_51675}; invoke(t100562, NM(2753), SITE(66437), t100563, uint32_t(7)); }); });
(void)f7160(p_51670, get(v_51673, NM(1119), SITE(66438)), Value((-11.0)), Value((-4.0)), 14.0, 3.0, TX(5695), undefined, SOFT11_51396);
(void)({ const Value t100565 = p_51670; ({ const Value t100566[] = {get(v_51673, NM(38), SITE(66439)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t100567 = v_51673; ({ const Value t100568[] = {TX(5695), TX(5709)}; invoke(t100567, NM(190), SITE(66440), t100568, uint32_t(2)); }); }), ({ Obj* t100569 = object(2); copyInto(t100569, SANS3_51392); t100569->put(NM(1961), Value(20.0)); Value{t100569}; })}; invoke(t100565, NM(2747), SITE(66441), t100566, uint32_t(6)); }); });
for (Walk t100570(listed({listed({Value((-11.0)), ({ const Value t100572[] = {Value(((-124.0) + (248.0 * num(f7165(v_51673, f7161(D11_51672, TOP17_51400, bodyOf3_51390), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t100572, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t100573 = p_51670; ({ const Value t100574[] = {S44_51671, get(v_51673, NM(0), SITE(66442))}; invoke(t100573, NM(1510), SITE(66443), t100574, uint32_t(2)); }); }), Value(49.0)})})); t100570.next();) { const Value t100571 = listOf(t100570.now()); Value x_51680 = element(t100571, 0.0); Value w_51681 = element(t100571, 1.0); Value L5_51682 = element(t100571, 2.0);
{
(void)({ const Value t100575 = p_51670; ({ const Value t100576[] = {x_51680, Value((-38.0)), w_51681, TX(5537), L5_51682, Value(4.0), R6_51675, Value(0.0)}; invoke(t100575, NM(1520), SITE(66444), t100576, uint32_t(8)); }); });
(void)({ const Value t100577 = p_51670; ({ const Value t100578[] = {x_51680, Value((-38.0)), Value(9.0), TX(5614)}; invoke(t100577, NM(349), SITE(66445), t100578, uint32_t(4)); }); });
(void)({ const Value t100579 = p_51670; ({ const Value t100580[] = {x_51680, Value((-38.0)), Value(9.0), Value(1.0), TX(4418)}; invoke(t100579, NM(48), SITE(66446), t100580, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2740
Value w7263(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_51382 = c.fn->held_()[0]; const Value volt2_51386 = c.fn->held_()[1]; const Value water5_51383 = c.fn->held_()[2]; const Value fuel2_51384 = c.fn->held_()[3]; const Value clk2_51378 = c.fn->held_()[4]; const Value clamp66_51380 = c.fn->held_()[5]; const Value SANS3_51392 = c.fn->held_()[6]; const Value TOP17_51400 = c.fn->held_()[7]; const Value bodyOf3_51390 = c.fn->held_()[8]; const Value U2_51389 = c.fn->held_()[9];  Value p_52104 = c[0]; Value S44_52105 = c[1]; Value D11_52106 = c[2]; Value v_52107 = c[3]; 
Value t_52108 = get(v_52107, NM(174), SITE(67096)); Value N8_52109 = TX(5933); Value hub2_52110 = TX(5934);
(void)({ const Value t101687 = listed({({ const Value t101683[] = {t_52108}; call(oilT2_51382, undefined, t101683, uint32_t(1)); }), ({ const Value t101684[] = {t_52108}; call(volt2_51386, undefined, t101684, uint32_t(1)); }), ({ const Value t101685[] = {t_52108}; call(water5_51383, undefined, t101685, uint32_t(1)); }), ({ const Value t101686[] = {t_52108, D11_52106}; call(fuel2_51384, undefined, t101686, uint32_t(2)); })}); ({ const Value t101688[] = {Value(function(w7264, "", 2, {p_52104, clk2_51378, clamp66_51380, N8_52109, hub2_52110, self}, 2))}; invoke(t101687, NM(21), SITE(67097), t101688, uint32_t(1)); }); });
(void)({ const Value t101689 = p_52104; ({ const Value t101690[] = {get(v_52107, NM(38), SITE(67098)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t101691 = v_52107; ({ const Value t101692[] = {TX(5933), TX(5935)}; invoke(t101691, NM(190), SITE(67099), t101692, uint32_t(2)); }); }), ({ Obj* t101693 = object(2); copyInto(t101693, SANS3_51392); t101693->put(NM(1961), Value(14.0)); Value{t101693}; })}; invoke(t101689, NM(2747), SITE(67100), t101690, uint32_t(6)); }); });
(void)({ const Value t101694 = p_52104; ({ const Value t101695[] = {get(v_52107, NM(1119), SITE(67101)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t101696 = v_52107; ({ const Value t101697[] = {TX(5933), TX(5935)}; invoke(t101696, NM(190), SITE(67102), t101697, uint32_t(2)); }); }), ({ Obj* t101698 = object(2); copyInto(t101698, SANS3_51392); t101698->put(NM(1961), Value(32.0)); Value{t101698}; })}; invoke(t101694, NM(2747), SITE(67103), t101695, uint32_t(6)); }); });
for (Walk t101699(listed({listed({Value(66.0), ({ const Value t101701[] = {Value(((-128.0) + (254.0 * num(f7165(v_52107, f7161(D11_52106, TOP17_51400, bodyOf3_51390), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t101701, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t101702 = p_52104; ({ const Value t101703[] = {S44_52105, get(v_52107, NM(0), SITE(67104))}; invoke(t101702, NM(1510), SITE(67105), t101703, uint32_t(2)); }); })})})); t101699.next();) { const Value t101700 = listOf(t101699.now()); Value X_52116 = element(t101700, 0.0); Value w_52117 = element(t101700, 1.0);
{
(void)({ const Value t101704 = p_52104; ({ const Value t101705[] = {X_52116, Value(6.0), w_52117, TX(5566), Value(48.0), Value(3.0), N8_52109, Value(0.0)}; invoke(t101704, NM(1520), SITE(67106), t101705, uint32_t(8)); }); });
(void)({ const Value t101706 = p_52104; ({ const Value t101707[] = {X_52116, Value(6.0), Value(7.4), hub2_52110}; invoke(t101706, NM(349), SITE(67107), t101707, uint32_t(4)); }); });
(void)({ const Value t101708 = p_52104; ({ const Value t101709[] = {X_52116, Value(6.0), Value(7.4), Value(1.0), TX(5936)}; invoke(t101708, NM(48), SITE(67108), t101709, uint32_t(5)); }); });
}
}
return undefined;
}
// function 4907
Value w7419(const Call& c) { (void)c;   const Value m3_53175 = c.fn->held_()[0];  Value i_53180 = c[0]; 
return ({ const Value t103970[] = {element(m3_53175, i_53180), Value(16.0)}; call(global(NM(414), SITE(68496)), undefined, t103970, uint32_t(2)); });
}
// function 6522
Value w7578(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53925 = c.fn->held_()[0]; const Value S44_53926 = c.fn->held_()[1];  Value i_53930 = c[0]; Value f3_53931 = c[1]; 
return ({ const Value t106387 = self; ({ const Value t106388[] = {p_53925, f3_53931, (({ double t106389 = (num(f3_53931) * num(get(S44_53926, NM(130), SITE(70035)))); less(Value(t106389), get(S44_53926, NM(24), SITE(70036)), 3); }) ? TX(6601) : TX(6602))}; invoke(t106387, NM(1734), SITE(70037), t106388, uint32_t(3)); }); });
}
// function 6738
Value w7608(const Call& c) { (void)c;   const Value p_54028 = c.fn->held_()[0]; const Value f3_54032 = c.fn->held_()[1];  Value i_54035 = c[0]; Value q2_54036 = c[1]; 
return ({ const Value t106696 = p_54028; ({ const Value t106697[] = {Value((78.0 + (num(i_54035) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_54036, f3_54032, 0) ? TX(6652) : TX(6646))}; invoke(t106696, NM(120), SITE(70247), t106697, uint32_t(5)); }); });
}
// live 6831
Value w7617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54078 = c[0]; Value S44_54079 = c[1]; Value D11_54080 = c[2]; Value v_54081 = c[3]; 
Value x_54082 = get(p_54078, NM(7), SITE(70347));
(void)({ const Value t106832 = x_54082; invoke(t106832, NM(35), SITE(70348), nullptr, uint32_t(0)); });
(void)({ const Value t106833 = x_54082; invoke(t106833, NM(119), SITE(70349), nullptr, uint32_t(0)); });
(void)({ const Value t106834 = x_54082; ({ const Value t106835[] = {Value((-50.0)), Value(2.0), Value(57.5), Value(0.0), Value(G.TAU2_135)}; invoke(t106834, NM(275), SITE(70350), t106835, uint32_t(5)); }); });
(void)({ const Value t106836 = x_54082; invoke(t106836, NM(121), SITE(70351), nullptr, uint32_t(0)); });
(void)({ const Value t106837 = p_54078; ({ const Value t106838[] = {Value((-110.0)), Value((-34.0)), Value(120.0), Value(64.0), ({ const Value t106839 = p_54078; ({ const Value t106840[] = {Value((-107.0)), Value(0.0), Value(7.0), Value(0.0), TX(5689), TX(6673), TX(6674), TX(6673), TX(5689)}; invoke(t106839, NM(335), SITE(70352), t106840, uint32_t(9)); }); })}; invoke(t106837, NM(120), SITE(70353), t106838, uint32_t(5)); }); });
{ double q2_54084 = 0.0;
for (; ({ double t106843 = q2_54084; less(Value(t106843), add(get(S44_54079, NM(130), SITE(70355)), Value(1.0)), 2); }); (void)(q2_54084 = ({ double t106841 = q2_54084; (t106841 + (num(get(S44_54079, NM(2770), SITE(70354))) / 10.0)); }))) {
{
const Value t106846 = listOf(({ const Value t106844 = self; ({ const Value t106845[] = {S44_54079, Value(q2_54084), get(v_54081, NM(0), SITE(70356))}; invoke(t106844, NM(887), SITE(70357), t106845, uint32_t(3)); }); })); Value a2_54085 = element(t106846, 0.0); Value px3_54086 = element(t106846, 1.0);
if ((std::fabs(num(a2_54085)) > 1.45)) {
continue;
}
double c2_54087 = std::cos(num(a2_54085)); double i_54088 = Jround(({ double t106847 = q2_54084; (t106847 / (num(get(S44_54079, NM(2770), SITE(70358))) / 10.0)); })); bool red_54089 = ({ double t106848 = q2_54084; (t106848 >= (num(get(S44_54079, NM(24), SITE(70359))) - 1.0)); }); double h4_54090 = ((Jmod(i_54088, 10.0) == 0.0) ? 14.0 : ((Jmod(i_54088, 5.0) == 0.0) ? 10.0 : 6.0));
(void)({ const Value t106849 = p_54078; ({ const Value t106850[] = {Value((num(px3_54086) - (1.2 * c2_54087))), Value((-34.0)), Value((2.4 * c2_54087)), Value(h4_54090), (red_54089 ? TX(5627) : TX(6675))}; invoke(t106849, NM(120), SITE(70360), t106850, uint32_t(5)); }); });
if ((Jmod(i_54088, 10.0) == 0.0)) {
{
(void)({ const Value t106851 = x_54082; invoke(t106851, NM(35), SITE(70361), nullptr, uint32_t(0)); });
(void)({ const Value t106852 = x_54082; ({ const Value t106853[] = {px3_54086, Value(7.0)}; invoke(t106852, NM(187), SITE(70362), t106853, uint32_t(2)); }); });
(void)({ const Value t106854 = x_54082; ({ const Value t106855[] = {Value((Jmax(0.25, c2_54087) * (1.0 + (0.12 * c2_54087)))), Value((1.0 + (0.12 * c2_54087)))}; invoke(t106854, NM(188), SITE(70363), t106855, uint32_t(2)); }); });
(void)({ const Value t106856 = p_54078; ({ const Value t106857[] = {Value(({ double t106858 = q2_54084; (t106858 / num(get(S44_54079, NM(2750), SITE(70364)))); })), Value(0.0), Value(0.0), Value(30.0), (red_54089 ? TX(5627) : TX(6675)), ({ Obj* t106859 = object(2); copyInto(t106859, G.AIR2_171); t106859->put(NM(1961), Value(44.0)); Value{t106859}; })}; invoke(t106856, NM(2747), SITE(70365), t106857, uint32_t(6)); }); });
(void)({ const Value t106860 = x_54082; invoke(t106860, NM(40), SITE(70366), nullptr, uint32_t(0)); });
}
}
}
} }
Value g_54083 = ({ const Value t106861 = x_54082; ({ const Value t106862[] = {Value((-66.0)), Value((-20.0)), Value(4.0), Value((-50.0)), Value(2.0), Value(58.0)}; invoke(t106861, NM(44), SITE(70367), t106862, uint32_t(6)); }); });
(void)({ const Value t106863 = g_54083; ({ const Value t106864[] = {Value(0.0), TX(6676)}; invoke(t106863, NM(45), SITE(70368), t106864, uint32_t(2)); }); });
(void)({ const Value t106865 = g_54083; ({ const Value t106866[] = {Value(0.45), TX(6677)}; invoke(t106865, NM(45), SITE(70369), t106866, uint32_t(2)); }); });
(void)({ const Value t106867 = g_54083; ({ const Value t106868[] = {Value(1.0), TX(4421)}; invoke(t106867, NM(45), SITE(70370), t106868, uint32_t(2)); }); });
(void)({ const Value t106869 = g_54083; set(x_54082, NM(27), t106869, SITE(70371)); t106869; });
(void)({ const Value t106870 = x_54082; ({ const Value t106871[] = {Value((-110.0)), Value((-56.0)), Value(120.0), Value(116.0)}; invoke(t106870, NM(46), SITE(70372), t106871, uint32_t(4)); }); });
(void)({ const Value t106872 = x_54082; invoke(t106872, NM(40), SITE(70373), nullptr, uint32_t(0)); });
(void)({ const Value t106873 = p_54078; ({ const Value t106874[] = {TX(5562), Value(2.2), Value((-50.0)), Value((-36.0)), Value((-50.0)), Value((-18.0))}; invoke(t106873, NM(49), SITE(70374), t106874, uint32_t(6)); }); });
(void)({ const Value t106875 = p_54078; ({ const Value t106876[] = {TX(5562), Value(2.2), Value((-50.0)), Value(24.0), Value((-50.0)), Value(32.0)}; invoke(t106875, NM(49), SITE(70375), t106876, uint32_t(6)); }); });
(void)({ const Value t106877 = p_54078; ({ const Value t106878[] = {Value(38.0), Value((-31.0)), Value(56.0), Value(28.0), Value(4.0), TX(5845)}; invoke(t106877, NM(488), SITE(70376), t106878, uint32_t(6)); }); });
(void)({ const Value t106879 = p_54078; ({ const Value t106880[] = {get(v_54081, NM(1119), SITE(70377)), Value(66.0), Value((-17.0)), Value(20.0), TX(6675), ({ Obj* t106881 = object(2); copyInto(t106881, G.AIR2_171); t106881->put(NM(1961), Value(50.0)); Value{t106881}; })}; invoke(t106879, NM(2747), SITE(70378), t106880, uint32_t(6)); }); });
(void)({ const Value t106882 = p_54078; ({ const Value t106883[] = {get(v_54081, NM(2755), SITE(70379)), Value(66.0), Value(6.0), Value(8.4), TX(6672), made(SHAPE(1301), {Value(40.0)})}; invoke(t106882, NM(39), SITE(70380), t106883, uint32_t(6)); }); });
(void)({ const Value t106884 = p_54078; ({ const Value t106885[] = {get(v_54081, NM(38), SITE(70381)), Value(66.0), Value(24.0), Value(17.0), ({ const Value t106886 = v_54081; ({ const Value t106887[] = {TX(6678), TX(6679)}; invoke(t106886, NM(190), SITE(70382), t106887, uint32_t(2)); }); }), ({ Obj* t106888 = object(1); copyInto(t106888, G.AIR2_171); Value{t106888}; })}; invoke(t106884, NM(2747), SITE(70383), t106885, uint32_t(6)); }); });
return undefined;
}
// dial 8297
Value w7782(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54841 = c[0]; Value c2_54842 = c[1]; Value ink2_54843 = c[2]; Value on14_54844 = c[3]; 
const Value t108538 = c2_54842; needObject(t108538); Value X_54845 = get(t108538, NM(7), SITE(72038)); Value Y_54846 = get(t108538, NM(485), SITE(72039)); Value r4_54847 = get(t108538, NM(61), SITE(72040)); Value hi_54848 = get(t108538, NM(320), SITE(72041)); Value step5_54849 = get(t108538, NM(655), SITE(72042)); Value kc_54850 = get(p_54841, NM(2789), SITE(72043)); Value x_54851 = get(p_54841, NM(7), SITE(72044)); Value I2_54852 = get(c2_54842, NM(1302), SITE(72045)); Value H7_54853 = ({ const Value t108539[] = {get(c2_54842, NM(585), SITE(72046)), ({ const Value t108540[] = {get(c2_54842, NM(585), SITE(72047)), c2_54842}; call(G.glowOf_239, undefined, t108540, uint32_t(2)); })}; call(ink2_54843, undefined, t108539, uint32_t(2)); }); double ro_54854 = (num(r4_54847) * 0.95); Value sub3_54855 = (equal(get(c2_54842, NM(152), SITE(72051)), TX(5464)) ? ({ const Value t108541 = get(c2_54842, NM(1643), SITE(72048)); truthy(t108541) ? t108541 : get(c2_54842, NM(460), SITE(72049)); }) : ({ const Value t108542 = get(c2_54842, NM(1643), SITE(72050)); truthy(t108542) ? t108542 : Value((less(step5_54849, Value(1000.0), 3) ? (((num(r4_54847) * num(kc_54850)) > 38.0) ? 10.0 : 5.0) : 5.0)); })); double half6_54856 = (num(sub3_54855) / 2.0); Value redden_54857 = (less(get(c2_54842, NM(24), SITE(72053)), hi_54848, 0) ? get(c2_54842, NM(24), SITE(72052)) : Value(INFINITY));
if (truthy(get(c2_54842, NM(548), SITE(72054)))) {
(void)({ const Value t108543 = p_54841; ({ const Value t108544[] = {X_54845, Y_54846, Value((num(r4_54847) * (truthy(get(c2_54842, NM(589), SITE(72055))) ? 0.42 : 0.52))), ({ const Value t108545[] = {get(c2_54842, NM(548), SITE(72056)), ({ Value t108547; t108547 = ({ const Value t108548 = get(c2_54842, NM(2795), SITE(72057)); if (t108548.none()) goto L108546; element(t108548, 0.0); }); L108546: t108547; })}; call(ink2_54843, undefined, t108545, uint32_t(2)); })}; invoke(t108543, NM(349), SITE(72058), t108544, uint32_t(4)); }); });
}
if (truthy(get(c2_54842, NM(48), SITE(72059)))) {
(void)({ const Value t108549 = p_54841; ({ const Value t108550[] = {X_54845, Y_54846, Value((num(r4_54847) * num(element(get(c2_54842, NM(48), SITE(72060)), 1.0)))), Value(f7783(Value(0.03), r4_54847, kc_54850)), ({ const Value t108551[] = {element(get(c2_54842, NM(48), SITE(72061)), 0.0), TX(5589)}; call(ink2_54843, undefined, t108551, uint32_t(2)); })}; invoke(t108549, NM(48), SITE(72062), t108550, uint32_t(5)); }); });
}
if (truthy(get(c2_54842, NM(417), SITE(72063)))) {
(void)({ const Value t108552 = p_54841; ({ const Value t108553[] = {X_54845, Y_54846, Value((num(r4_54847) * 0.9)), Value((num(r4_54847) * 0.06)), ({ const Value t108554[] = {get(c2_54842, NM(417), SITE(72064)), get(c2_54842, NM(126), SITE(72065))}; call(ink2_54843, undefined, t108554, uint32_t(2)); }), ({ const Value t108555 = self; ({ const Value t108556[] = {c2_54842, Value(0.0)}; invoke(t108555, NM(2664), SITE(72066), t108556, uint32_t(2)); }); }), ({ const Value t108557 = self; ({ const Value t108558[] = {c2_54842, hi_54848}; invoke(t108557, NM(2664), SITE(72067), t108558, uint32_t(2)); }); })}; invoke(t108552, NM(48), SITE(72068), t108553, uint32_t(7)); }); });
}
if (truthy(({ const Value t108560 = get(c2_54842, NM(97), SITE(72069)); !truthy(t108560) ? t108560 : Value(({ Value t108559 = element(get(c2_54842, NM(97), SITE(72070)), 1.0); less(t108559, get(c2_54842, NM(24), SITE(72071)), 0); })); }))) {
(void)({ const Value t108561 = p_54841; ({ const Value t108562[] = {X_54845, Y_54846, Value((num(r4_54847) * 0.9)), Value((num(r4_54847) * 0.07)), ({ const Value t108563[] = {TX(6776), TX(6776)}; call(ink2_54843, undefined, t108563, uint32_t(2)); }), ({ const Value t108564 = self; ({ const Value t108565[] = {c2_54842, element(get(c2_54842, NM(97), SITE(72072)), 0.0)}; invoke(t108564, NM(2664), SITE(72073), t108565, uint32_t(2)); }); }), ({ const Value t108566 = self; ({ const Value t108567[] = {c2_54842, element(get(c2_54842, NM(97), SITE(72074)), 1.0)}; invoke(t108566, NM(2664), SITE(72075), t108567, uint32_t(2)); }); })}; invoke(t108561, NM(48), SITE(72076), t108562, uint32_t(7)); }); });
}
Value kind3_54859 = (equal(get(c2_54842, NM(152), SITE(72078)), TX(5463)) ? ({ const Value t108568 = get(c2_54842, NM(997), SITE(72077)); truthy(t108568) ? t108568 : TX(6777); }) : Value(0.0));
if ((less(redden_54857, hi_54848, 0) && equal(kind3_54859, TX(1810)))) {
(void)({ const Value t108569 = p_54841; ({ const Value t108570[] = {X_54845, Y_54846, Value((num(r4_54847) * 0.91)), Value((num(r4_54847) * 0.07)), H7_54853, ({ const Value t108571 = self; ({ const Value t108572[] = {c2_54842, redden_54857}; invoke(t108571, NM(2664), SITE(72079), t108572, uint32_t(2)); }); }), ({ const Value t108573 = self; ({ const Value t108574[] = {c2_54842, hi_54848}; invoke(t108573, NM(2664), SITE(72080), t108574, uint32_t(2)); }); })}; invoke(t108569, NM(48), SITE(72081), t108570, uint32_t(7)); }); });
}
if ((less(redden_54857, hi_54848, 0) && equal(kind3_54859, TX(137)))) {
{
double n4_54875 = Jmax(3.0, Jround(((num(hi_54848) - num(redden_54857)) / 125.0)));
{ double i_54876 = 0.0;
for (; (i_54876 < n4_54875); (i_54876 = (i_54876 + 1.0))) {
{
Value a2_54877 = ({ const Value t108576 = self; ({ const Value t108577[] = {c2_54842, ({ const Value t108578[] = {redden_54857, hi_54848, Value((i_54876 / n4_54875))}; call(G.mix2_189, undefined, t108578, uint32_t(3)); })}; invoke(t108576, NM(2664), SITE(72082), t108577, uint32_t(2)); }); }); Value b_54878 = ({ const Value t108579 = self; ({ const Value t108580[] = {c2_54842, ({ const Value t108581[] = {redden_54857, hi_54848, Value(((i_54876 + 0.6) / n4_54875))}; call(G.mix2_189, undefined, t108581, uint32_t(3)); })}; invoke(t108579, NM(2664), SITE(72083), t108580, uint32_t(2)); }); });
(void)({ const Value t108582 = p_54841; ({ const Value t108583[] = {X_54845, Y_54846, Value((num(r4_54847) * 0.9)), Value((num(r4_54847) * 0.1)), H7_54853, a2_54877, b_54878}; invoke(t108582, NM(48), SITE(72084), t108583, uint32_t(7)); }); });
}
} }
}
}
if (truthy(({ const Value t108584 = get(c2_54842, NM(396), SITE(72085)); !truthy(t108584) ? t108584 : Value(less(get(c2_54842, NM(396), SITE(72086)), redden_54857, 0)); }))) {
{
double n4_54879 = Jmax(2.0, Jround(((num(redden_54857) - num(get(c2_54842, NM(396), SITE(72087)))) / 250.0)));
{ double i_54880 = 0.0;
for (; (i_54880 < n4_54879); (i_54880 = (i_54880 + 1.0))) {
(void)({ const Value t108586 = p_54841; ({ const Value t108587[] = {X_54845, Y_54846, Value((num(r4_54847) * 0.9)), Value((num(r4_54847) * 0.07)), ({ const Value t108588[] = {TX(6778), TX(6778)}; call(ink2_54843, undefined, t108588, uint32_t(2)); }), ({ const Value t108589 = self; ({ const Value t108590[] = {c2_54842, ({ const Value t108591[] = {get(c2_54842, NM(396), SITE(72088)), redden_54857, Value((i_54880 / n4_54879))}; call(G.mix2_189, undefined, t108591, uint32_t(3)); })}; invoke(t108589, NM(2664), SITE(72089), t108590, uint32_t(2)); }); }), ({ const Value t108592 = self; ({ const Value t108593[] = {c2_54842, ({ const Value t108594[] = {get(c2_54842, NM(396), SITE(72090)), redden_54857, Value(((i_54880 + 0.6) / n4_54879))}; call(G.mix2_189, undefined, t108594, uint32_t(3)); })}; invoke(t108592, NM(2664), SITE(72091), t108593, uint32_t(2)); }); })}; invoke(t108586, NM(48), SITE(72092), t108587, uint32_t(7)); }); });
} }
}
}
double st6_54860 = (num(step5_54849) / num(sub3_54855));
double gap3_54861 = ((std::fabs(({ Value t108599 = ({ const Value t108595 = self; ({ const Value t108596[] = {c2_54842, Value(st6_54860)}; invoke(t108595, NM(2664), SITE(72093), t108596, uint32_t(2)); }); }); (num(t108599) - num(({ const Value t108597 = self; ({ const Value t108598[] = {c2_54842, Value(0.0)}; invoke(t108597, NM(2664), SITE(72094), t108598, uint32_t(2)); }); }))); })) * ro_54854) * num(kc_54850));
Value skip_54862 = ((gap3_54861 < 2.6) ? (truthy(Jmod(num(sub3_54855), 2.0)) ? sub3_54855 : Value(2.0)) : Value(1.0));
(void)(st6_54860 = (st6_54860 * num(skip_54862)));
double n3_54863 = Jround((num(hi_54848) / st6_54860));
{ double i_54881 = 0.0;
for (; (i_54881 <= n3_54863); (i_54881 = (i_54881 + 1.0))) {
{
double v_54882 = ({ double t108601 = i_54881; (t108601 * st6_54860); }); double b_54883 = ((std::fabs(({ double t108603 = (v_54882 / num(step5_54849)); (t108603 - Jround((v_54882 / num(step5_54849)))); })) < 0.000001) ? 0.0 : (((Jmod(half6_54856, 1.0) == 0.0) && (std::fabs(({ double t108602 = ((v_54882 / num(step5_54849)) * 2.0); (t108602 - Jround(((v_54882 / num(step5_54849)) * 2.0))); })) < 0.000001)) ? 1.0 : 2.0)); Value a2_54884 = ({ const Value t108604 = self; ({ const Value t108605[] = {c2_54842, Value(v_54882)}; invoke(t108604, NM(2664), SITE(72095), t108605, uint32_t(2)); }); }); double C7_54885 = std::cos(num(a2_54884)); double s2_54886 = std::sin(num(a2_54884)); double l_54887 = (num(element(listed({Value((truthy(get(c2_54842, NM(2794), SITE(72096))) ? 0.1 : 0.14)), Value(0.1), Value(0.065)}), b_54883)) * num(r4_54847));
(void)({ const Value t108606 = p_54841; ({ const Value t108607[] = {((v_54882 >= (num(redden_54857) - 1.0)) ? H7_54853 : I2_54852), Value(f7783(element(listed({Value((truthy(get(c2_54842, NM(2794), SITE(72097))) ? 0.07 : 0.034)), Value(0.024), Value(0.016)}), b_54883), r4_54847, kc_54850)), add(X_54845, Value((C7_54885 * ro_54854))), add(Y_54846, Value((s2_54886 * ro_54854))), add(X_54845, Value((C7_54885 * (ro_54854 - l_54887)))), add(Y_54846, Value((s2_54886 * (ro_54854 - l_54887))))}; invoke(t108606, NM(49), SITE(72098), t108607, uint32_t(6)); }); });
}
} }
Box* h4_54864 = box(Value(0.0));
double full_54865 = ({ double t108609 = (num(r4_54847) * num(({ const Value t108608 = get(c2_54842, NM(2800), SITE(72099)); truthy(t108608) ? t108608 : Value((truthy(get(c2_54842, NM(589), SITE(72100))) ? 0.145 : 0.165)); }))); Jmax(t108609, (G.LEAST2_197 / num(kc_54850))); }); double least_54866 = (G.LEAST2_197 / num(kc_54850)); Value far8_54867 = ({ Value t108612 = ({ const Value t108610 = get(get(c2_54842, NM(268), SITE(72101)), NM(4), SITE(72102)); truthy(t108610) ? t108610 : Value(0.6); }); add(t108612, ({ const Value t108611 = get(get(c2_54842, NM(268), SITE(72103)), NM(359), SITE(72104)); !t108611.none() ? t108611 : Value(0.24); })); }); Value at19_54869 = Value(function(w7785, "at19", 1, {c2_54842, Value(reinterpret_cast<uint64_t>(h4_54864), 0), Value(ro_54854), r4_54847, X_54845, Y_54846, far8_54867, self}, 2));
Value from4_54870 = ({ const Value t108613 = get(c2_54842, NM(123), SITE(72105)); truthy(t108613) ? t108613 : Value(0.0); });
Box* list5_54871 = box(Value(array()));
for (Walk t108614(listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(10.0)})); t108614.next();) { Value every2_54897 = t108614.now();
for (Walk t108615(listed({Value(1.0), Value(0.88), Value(0.77)})); t108615.next();) { Value f3_54898 = t108615.now();
{
(void)(h4_54864->v = Value(Jmax((full_54865 * num(f3_54898)), least_54866)));
(void)(list5_54871->v = Value(array()));
{ Value v_54899 = from4_54870;
for (; ({ Value t108618 = v_54899; less(t108618, add(hi_54848, Value(1.0)), 2); }); (void)(v_54899 = ({ Value t108616 = v_54899; add(t108616, Value((num(step5_54849) * num(every2_54897)))); }))) {
(void)({ const Value t108619 = list5_54871->v; ({ const Value t108620[] = {({ const Value t108621[] = {v_54899}; call(at19_54869, undefined, t108621, uint32_t(1)); })}; invoke(t108619, NM(2), SITE(72106), t108620, uint32_t(1)); }); });
} }
if (truthy(({ const Value t108622 = list5_54871->v; ({ const Value t108623[] = {Value(function(w7786, "", 2, {Value(reinterpret_cast<uint64_t>(list5_54871), 0), Value(reinterpret_cast<uint64_t>(h4_54864), 0)}, 2))}; invoke(t108622, NM(529), SITE(72107), t108623, uint32_t(1)); }); }))) {
goto brk_out;
}
if (less(h4_54864->v, Value(least_54866), 2)) {
break;
}
}
}
}
brk_out:;
(void)({ const Value t108624 = get(c2_54842, NM(152), SITE(72108)); set(self, NM(81), t108624, SITE(72109)); t108624; });
for (Walk t108625(list5_54871->v); t108625.next();) { const Value t108626 = listOf(t108625.now()); Value s2_54902 = element(t108626, 0.0); Value a2_54903 = element(t108626, 1.0); Value b_54904 = element(t108626, 2.0); Value v_54905 = element(t108626, 4.0);
(void)({ const Value t108627 = self; ({ const Value t108628[] = {p_54841, s2_54902, a2_54903, b_54904, h4_54864->v, ((less(v_54905, Value((num(redden_54857) - 1.0)), 3) && !equal(kind3_54859, TX(6779))) ? H7_54853 : I2_54852), get(c2_54842, NM(268), SITE(72110))}; invoke(t108627, NM(1901), SITE(72111), t108628, uint32_t(7)); }); });
}
double small11_54872 = Jmax((num(r4_54847) * 0.115), least_54866); Value dim15_54873 = ({ const Value t108629[] = {get(c2_54842, NM(190), SITE(72112)), get(c2_54842, NM(126), SITE(72113)), Value(0.8)}; call(ink2_54843, undefined, t108629, uint32_t(3)); });
if ((small11_54872 < (num(r4_54847) * 0.2))) {
{
if (equal(get(c2_54842, NM(152), SITE(72114)), TX(5464))) {
{
Value y_54906 = ({ const Value t108631 = get(c2_54842, NM(2801), SITE(72115)); !t108631.none() ? t108631 : Value((truthy(({ const bool t108630 = less(get(c2_54842, NM(984), SITE(72117)), Value(0.0), 1); t108630 ? Value(t108630) : get(c2_54842, NM(2772), SITE(72118)); })) ? (-0.34) : (equal(get(c2_54842, NM(191), SITE(72116)), Value(1.0)) ? 0.37 : 0.5))); });
(void)({ const Value t108632 = p_54841; ({ const Value t108633[] = {get(G.U_21, NM(126), SITE(72119)), X_54845, add(Y_54846, Value((num(r4_54847) * num(y_54906)))), Value(small11_54872), (truthy(({ const Value t108635 = get(c2_54842, NM(548), SITE(72120)); !truthy(t108635) ? t108635 : get(c2_54842, NM(65), SITE(72121)); })) ? ({ const Value t108634[] = {TX(6780)}; call(ink2_54843, undefined, t108634, uint32_t(1)); }) : dim15_54873), TX(11), Value(500.0)}; invoke(t108632, NM(2791), SITE(72122), t108633, uint32_t(7)); }); });
}
} else {
for (Walk t108636(({ const Value t108638 = get(c2_54842, NM(440), SITE(72123)); truthy(t108638) ? t108638 : Value(array()); })); t108636.next();) { const Value t108637 = listOf(t108636.now()); Value s2_54907 = element(t108637, 0.0); Value a2_54908 = element(t108637, 1.0); Value b_54909 = element(t108637, 2.0);
if (((num(r4_54847) * num(kc_54850)) > 34.0)) {
(void)({ const Value t108639 = p_54841; ({ const Value t108640[] = {s2_54907, add(X_54845, Value((num(a2_54908) * num(r4_54847)))), add(Y_54846, Value((num(b_54909) * num(r4_54847)))), Value(Jmin(small11_54872, (num(r4_54847) * 0.125))), dim15_54873, TX(11), Value(500.0), Value(0.9)}; invoke(t108639, NM(2791), SITE(72124), t108640, uint32_t(8)); }); });
}
}
}
}
}
if (equal(get(c2_54842, NM(191), SITE(72125)), Value(1.0))) {
{
(void)({ const Value t108641 = p_54841; ({ const Value t108642[] = {listed({Value((num(X_54845) - (num(r4_54847) * 0.4))), add(Y_54846, Value((num(r4_54847) * 0.5))), add(X_54845, Value((num(r4_54847) * 0.4))), add(Y_54846, Value((num(r4_54847) * 0.5))), add(X_54845, Value((num(r4_54847) * 0.52))), add(Y_54846, Value((num(r4_54847) * 0.97))), Value((num(X_54845) - (num(r4_54847) * 0.52))), add(Y_54846, Value((num(r4_54847) * 0.97)))}), Value(0.3), ({ const Value t108643[] = {TX(5909)}; call(ink2_54843, undefined, t108643, uint32_t(1)); }), ({ const Value t108644[] = {TX(6159)}; call(ink2_54843, undefined, t108644, uint32_t(1)); }), Value(0.14)}; invoke(t108641, NM(509), SITE(72126), t108642, uint32_t(5)); }); });
}
}
if (truthy(get(c2_54842, NM(2772), SITE(72127)))) {
{
double h1_54910 = Jmax((num(r4_54847) * 0.15), least_54866);
(void)({ const Value t108645 = made(SHAPE(1395), {X_54845, add(Y_54846, Value((num(r4_54847) * 0.52))), Value(Jmax((h1_54910 * 4.6), (num(r4_54847) * 0.62))), Value((h1_54910 * 1.55)), get(c2_54842, NM(2772), SITE(72128)), (truthy(get(c2_54842, NM(2803), SITE(72129))) ? TX(6781) : TX(6782)), TX(6783), TX(6784), get(c2_54842, NM(2803), SITE(72130)), get(c2_54842, NM(268), SITE(72131))}); set(c2_54842, NM(154), t108645, SITE(72132)); t108645; });
(void)({ const Value t108646 = self; ({ const Value t108647[] = {p_54841, get(c2_54842, NM(154), SITE(72133)), ink2_54843, on14_54844}; invoke(t108646, NM(2772), SITE(72134), t108647, uint32_t(4)); }); });
}
}
if (truthy(get(c2_54842, NM(984), SITE(72135)))) {
{
double h1_54911 = Jmax((num(r4_54847) * 0.125), least_54866);
(void)({ const Value t108648 = made(SHAPE(1396), {add(Y_54846, Value((num(r4_54847) * num(get(c2_54842, NM(984), SITE(72136)))))), Value(h1_54911)}); set(c2_54842, NM(2799), t108648, SITE(72137)); t108648; });
(void)({ Value t108654 = get(c2_54842, NM(2799), SITE(72139)); ({ const Value t108653 = listed({({ const Value t108649[] = {TX(5699)}; call(ink2_54843, undefined, t108649, uint32_t(1)); }), ({ const Value t108650[] = {TX(6785), ({ const Value t108651 = get(c2_54842, NM(126), SITE(72138)); truthy(t108651) ? t108651 : TX(6786); })}; call(ink2_54843, undefined, t108650, uint32_t(2)); }), ({ const Value t108652[] = {TX(6787)}; call(ink2_54843, undefined, t108652, uint32_t(1)); })}); set(t108654, NM(178), t108653, SITE(72140)); t108653; }); });
}
}
return undefined;
}
// ease 9030
Value w7877(const Call& c) { Globals& G = *now_; (void)c;     Value x_55244 = c[0]; Value a2_55245 = c[1]; Value b_55246 = c[2]; 
return ({ const Value t109681[] = {({ const Value t109682[] = {Value(({ double t109683 = (num(x_55244) - num(a2_55245)); (t109683 / (num(b_55246) - num(a2_55245))); }))}; call(G.clamp4_264, undefined, t109682, uint32_t(1)); })}; call(G.S2_266, undefined, t109681, uint32_t(1)); });
}
// area 9069
Value w7883(const Call& c) { (void)c;     Value l_55270 = c[0]; 
double a2_55271 = 0.0;
{ double i_55272 = 0.0; double j_55273 = (num(lengthOf(l_55270, SITE(73115))) - 1.0);
for (; ({ double t109715 = i_55272; less(Value(t109715), lengthOf(l_55270, SITE(73116)), 0); }); (void)(j_55273 = ({ const double t109713 = i_55272; i_55272 = (t109713 + 1.0); t109713; }))) {
(void)(a2_55271 = ({ double t109719 = a2_55271; (t109719 + ({ double t109718 = ({ Value t109716 = element(element(l_55270, j_55273), 0.0); (num(t109716) * num(element(element(l_55270, i_55272), 1.0))); }); (t109718 - ({ Value t109717 = element(element(l_55270, i_55272), 0.0); (num(t109717) * num(element(element(l_55270, j_55273), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_55271) / 2.0));
}
// own 10255
Value w7954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mine7_55765 = c[0]; 
if (equal(mine7_55765, get(self, NM(1892), SITE(73805)))) {
return undefined;
}
(void)({ const Value t110615 = mine7_55765; set(self, NM(1892), t110615, SITE(73806)); t110615; });
if (truthy(({ const Value t110616 = mine7_55765; !truthy(t110616) ? t110616 : Value(equal(get(self, NM(1230), SITE(73807)), Value(0.0))); }))) {
(void)({ const double t110618 = (truthy(({ const Value t110617 = get(self, NM(1136), SITE(73808)); truthy(t110617) ? t110617 : Value(less(get(self, NM(729), SITE(73809)), Value(0.05), 1)); })) ? 2.0 : G.OFF_357); set(self, NM(1230), Value(t110618), SITE(73810)); t110618; });
} else {
if (!truthy(mine7_55765)) {
(void)({ const double t110619 = 0.0; set(self, NM(1230), Value(t110619), SITE(73811)); t110619; });
}
}
return undefined;
}
// draw 10461
Value w7968(const Call& c) { (void)c;     Value x_55844 = c[0]; Value w_55845 = c[1]; Value h4_55846 = c[2]; Value r4_55847 = c[3]; 
(void)({ const Value t110788 = TX(6855); set(x_55844, NM(27), t110788, SITE(73929)); t110788; });
(void)({ const Value t110789 = x_55844; ({ const Value t110790[] = {Value(0.0), Value(0.0), w_55845, h4_55846}; invoke(t110789, NM(46), SITE(73930), t110790, uint32_t(4)); }); });
for (Walk t110791(listed({listed({Value(1.0), TX(6856), TX(6857)}), listed({Value(0.82), TX(6858), TX(6859)}), listed({Value(0.6), TX(6860), TX(6861)})})); t110791.next();) { const Value t110792 = listOf(t110791.now()); Value s2_55848 = element(t110792, 0.0); Value a2_55849 = element(t110792, 1.0); Value b_55850 = element(t110792, 2.0);
{
Value g_55851 = ({ const Value t110793 = x_55844; ({ const Value t110794[] = {Value((num(w_55845) * 0.45)), Value(0.0), w_55845, Value(0.0)}; invoke(t110793, NM(301), SITE(73931), t110794, uint32_t(4)); }); });
(void)({ const Value t110795 = g_55851; ({ const Value t110796[] = {Value(0.0), a2_55849}; invoke(t110795, NM(45), SITE(73932), t110796, uint32_t(2)); }); });
(void)({ const Value t110797 = g_55851; ({ const Value t110798[] = {Value(1.0), b_55850}; invoke(t110797, NM(45), SITE(73933), t110798, uint32_t(2)); }); });
(void)({ const Value t110799 = g_55851; set(x_55844, NM(27), t110799, SITE(73934)); t110799; });
(void)({ const Value t110800 = x_55844; invoke(t110800, NM(119), SITE(73935), nullptr, uint32_t(0)); });
(void)({ const Value t110801 = x_55844; ({ const Value t110802[] = {w_55845, Value(0.0)}; invoke(t110801, NM(326), SITE(73936), t110802, uint32_t(2)); }); });
(void)({ const Value t110803 = x_55844; ({ const Value t110804[] = {w_55845, h4_55846}; invoke(t110803, NM(276), SITE(73937), t110804, uint32_t(2)); }); });
double n3_55852 = 7.0;
{ double i_55853 = 0.0;
for (; (i_55853 < n3_55852); (i_55853 = (i_55853 + 1.0))) {
{
double y12_55854 = (num(h4_55846) * (1.0 - (i_55853 / n3_55852))); double y02_55855 = (num(h4_55846) * (1.0 - ((i_55853 + 1.0) / n3_55852))); double L5_55856 = ((num(w_55845) * (0.2 + (0.36 * num(({ Value t110806 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t110806, i_55853); }))))) * num(s2_55848)); double X_55857 = (num(w_55845) - L5_55856); double ym_55858 = ((y02_55855 + y12_55854) / 2.0);
(void)({ const Value t110807 = x_55844; ({ const Value t110808[] = {Value((num(w_55845) - (L5_55856 * 0.35))), Value(y12_55854), Value((X_55857 + (L5_55856 * 0.3))), Value((ym_55858 + (num(h4_55846) * 0.06))), Value(X_55857), Value((ym_55858 - ({ double t110809 = (num(h4_55846) * 0.03); (t110809 * (truthy(Jmod(i_55853, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t110807, NM(338), SITE(73938), t110808, uint32_t(6)); }); });
(void)({ const Value t110810 = x_55844; ({ const Value t110811[] = {Value((X_55857 + (L5_55856 * 0.35))), Value((ym_55858 - (num(h4_55846) * 0.05))), Value((num(w_55845) - (L5_55856 * 0.3))), Value((y02_55855 + (num(h4_55846) * 0.03))), Value((num(w_55845) - ((num(w_55845) * 0.13) * num(s2_55848)))), Value(y02_55855)}; invoke(t110810, NM(338), SITE(73939), t110811, uint32_t(6)); }); });
}
} }
(void)({ const Value t110812 = x_55844; ({ const Value t110813[] = {w_55845, Value(0.0)}; invoke(t110812, NM(276), SITE(73940), t110813, uint32_t(2)); }); });
(void)({ const Value t110814 = x_55844; invoke(t110814, NM(204), SITE(73941), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 10529
Value w7977(const Call& c) { (void)c;     Value x_55894 = c[0]; Value w_55895 = c[1]; Value h4_55896 = c[2]; 
Value g_55897 = ({ const Value t110873 = x_55894; ({ const Value t110874[] = {Value(0.0), Value(0.0), Value(0.0), h4_55896}; invoke(t110873, NM(301), SITE(73972), t110874, uint32_t(4)); }); });
(void)({ const Value t110875 = g_55897; ({ const Value t110876[] = {Value(0.0), TX(6891)}; invoke(t110875, NM(45), SITE(73973), t110876, uint32_t(2)); }); });
(void)({ const Value t110877 = g_55897; ({ const Value t110878[] = {Value(1.0), TX(6892)}; invoke(t110877, NM(45), SITE(73974), t110878, uint32_t(2)); }); });
(void)({ const Value t110879 = g_55897; set(x_55894, NM(27), t110879, SITE(73975)); t110879; });
(void)({ const Value t110880 = x_55894; ({ const Value t110881[] = {Value(0.0), Value(0.0), w_55895, h4_55896}; invoke(t110880, NM(46), SITE(73976), t110881, uint32_t(4)); }); });
(void)({ const double t110882 = 1.6; set(x_55894, NM(290), Value(t110882), SITE(73977)); t110882; });
(void)({ const Value t110883 = TX(6893); set(x_55894, NM(289), t110883, SITE(73978)); t110883; });
(void)({ const Value t110884 = x_55894; invoke(t110884, NM(119), SITE(73979), nullptr, uint32_t(0)); });
{ double i_55898 = (-14.0);
for (; (i_55898 <= 28.0); (i_55898 = (i_55898 + 1.0))) {
{
(void)({ const Value t110886 = x_55894; ({ const Value t110887[] = {Value(({ double t110888 = (num(w_55895) * 0.5); (t110888 + (((i_55898 - 7.0) * num(w_55895)) * 0.03)); })), Value((num(h4_55896) * 0.5))}; invoke(t110886, NM(326), SITE(73980), t110887, uint32_t(2)); }); });
(void)({ const Value t110889 = x_55894; ({ const Value t110890[] = {Value(({ double t110891 = (num(w_55895) * 0.5); (t110891 + (((i_55898 - 7.0) * num(w_55895)) * 0.13)); })), h4_55896}; invoke(t110889, NM(276), SITE(73981), t110890, uint32_t(2)); }); });
}
} }
{ double i_55899 = 0.0;
for (; (i_55899 < 9.0); (i_55899 = (i_55899 + 1.0))) {
{
double y_55900 = (num(h4_55896) * (0.5 + (0.5 * Jpow((i_55899 / 8.0), 1.8))));
(void)({ const Value t110893 = x_55894; ({ const Value t110894[] = {Value(0.0), Value(y_55900)}; invoke(t110893, NM(326), SITE(73982), t110894, uint32_t(2)); }); });
(void)({ const Value t110895 = x_55894; ({ const Value t110896[] = {w_55895, Value(y_55900)}; invoke(t110895, NM(276), SITE(73983), t110896, uint32_t(2)); }); });
}
} }
(void)({ const Value t110897 = x_55894; invoke(t110897, NM(291), SITE(73984), nullptr, uint32_t(0)); });
(void)({ const Value t110898 = TX(6894); set(x_55894, NM(289), t110898, SITE(73985)); t110898; });
(void)({ const double t110899 = 2.4; set(x_55894, NM(290), Value(t110899), SITE(73986)); t110899; });
(void)({ const Value t110900 = x_55894; invoke(t110900, NM(119), SITE(73987), nullptr, uint32_t(0)); });
(void)({ const Value t110901 = x_55894; ({ const Value t110902[] = {Value(0.0), Value((num(h4_55896) * 0.5))}; invoke(t110901, NM(326), SITE(73988), t110902, uint32_t(2)); }); });
(void)({ const Value t110903 = x_55894; ({ const Value t110904[] = {w_55895, Value((num(h4_55896) * 0.5))}; invoke(t110903, NM(276), SITE(73989), t110904, uint32_t(2)); }); });
(void)({ const Value t110905 = x_55894; invoke(t110905, NM(291), SITE(73990), nullptr, uint32_t(0)); });
return undefined;
}
// bigear 12127
Value w8148(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56475 = c[0]; Value x_56476 = c[1]; Value y_56477 = c[2]; Value w_56478 = c[3]; Value h4_56479 = c[4]; Value back6_56480 = c[5]; Value t112213 = c[6]; if (t112213.undef()) t112213 = Value(6.0); Value arm3_56481 = t112213; 
(void)({ const Value t112214 = P15_56475; ({ const Value t112215[] = {glue({TX(89), Value((num(x_56476) - 6.0)), TX(1), add(y_56477, Value((num(h4_56479) * 0.42))), TX(69), add(add(x_56476, arm3_56481), Value(3.0)), TX(1), add(y_56477, Value((num(h4_56479) * 0.42)))}), Value(2.6), TX(119), Value(1.0)}; invoke(t112214, NM(128), SITE(74392), t112215, uint32_t(4)); }); });
(void)({ const Value t112216 = P15_56475; ({ const Value t112217[] = {glue({TX(89), Value((num(x_56476) - 6.0)), TX(1), Value((num(y_56477) - (num(h4_56479) * 0.42))), TX(69), add(add(x_56476, arm3_56481), Value(3.0)), TX(1), Value((num(y_56477) - (num(h4_56479) * 0.4)))}), Value(2.2), TX(119), Value(1.0)}; invoke(t112216, NM(128), SITE(74393), t112217, uint32_t(4)); }); });
Value d_56482 = ({ const Value t112218[] = {add(x_56476, arm3_56481), Value((num(y_56477) - (num(h4_56479) / 2.0))), add(add(x_56476, arm3_56481), w_56478), add(y_56477, Value((num(h4_56479) / 2.0))), Value(4.0)}; call(G.bx3_445, undefined, t112218, uint32_t(5)); });
(void)({ const Value t112219 = P15_56475; ({ const Value t112220[] = {d_56482, TX(119)}; invoke(t112219, NM(129), SITE(74394), t112220, uint32_t(2)); }); });
if (truthy(back6_56480)) {
{
(void)({ const Value t112221 = P15_56475; ({ const Value t112222[] = {({ const Value t112223[] = {add(add(x_56476, arm3_56481), Value(2.0)), Value((num(y_56477) - (num(h4_56479) * 0.12))), Value((num(add(add(x_56476, arm3_56481), w_56478)) - 2.0)), Value((num(add(y_56477, Value((num(h4_56479) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx3_445, undefined, t112223, uint32_t(5)); }), Value((num(y_56477) - (num(h4_56479) * 0.12))), add(y_56477, Value((num(h4_56479) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t112221, NM(135), SITE(74395), t112222, uint32_t(4)); }); });
(void)({ const Value t112224 = P15_56475; ({ const Value t112225[] = {({ const Value t112226[] = {add(add(x_56476, arm3_56481), Value(2.0)), Value(((num(y_56477) - (num(h4_56479) / 2.0)) + 2.4)), Value((num(add(add(x_56476, arm3_56481), w_56478)) - 2.0)), Value((num(y_56477) - (num(h4_56479) * 0.16))), Value(2.0)}; call(G.bx3_445, undefined, t112226, uint32_t(5)); }), Value((num(y_56477) - (num(h4_56479) / 2.0))), Value((num(y_56477) - (num(h4_56479) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t112224, NM(135), SITE(74396), t112225, uint32_t(4)); }); });
}
} else {
(void)({ const Value t112227 = P15_56475; ({ const Value t112228[] = {d_56482, Value((num(y_56477) - (num(h4_56479) / 2.0))), add(y_56477, Value((num(h4_56479) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t112227, NM(135), SITE(74397), t112228, uint32_t(4)); }); });
}
return undefined;
}
// tops 13508
Value w8246(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56699 = c[0]; Value x_56700 = c[1]; Value y_56701 = c[2]; Value t113804 = c[3]; if (t113804.undef()) t113804 = TX(59); Value col_56702 = t113804; 
return ({ const Value t113805 = P15_56699; ({ const Value t113806[] = {({ const Value t113807[] = {Value((num(x_56700) - 4.0)), y_56701, add(x_56700, Value(4.0)), add(y_56701, Value(3.4)), Value(1.0)}; call(G.bx3_445, undefined, t113807, uint32_t(5)); }), col_56702}; invoke(t113805, NM(129), SITE(74830), t113806, uint32_t(2)); }); });
}
// pair 13832
Value w8270(const Call& c) { (void)c;     Value x02_56752 = c[0]; Value x12_56753 = c[1]; Value y02_56754 = c[2]; Value y12_56755 = c[3]; Value t114023 = c[4]; if (t114023.undef()) t114023 = Value(3.0); Value r4_56756 = t114023; 
return Value(function(w8271, "", 1, {x02_56752, x12_56753, y02_56754, y12_56755, r4_56756}, 2));
}
// at19 23766
Value f8642(Value x_58149, Value y_58150, Value B14_58132, Value P15_58133) { 
(void)({ const double t121878 = Jmin(num(element(B14_58132, 0.0)), num(x_58149)); put(B14_58132, Value(0.0), Value(t121878)); t121878; });
(void)({ const double t121879 = Jmin(num(element(B14_58132, 1.0)), num(y_58150)); put(B14_58132, Value(1.0), Value(t121879)); t121879; });
(void)({ const double t121880 = Jmax(num(element(B14_58132, 2.0)), num(x_58149)); put(B14_58132, Value(2.0), Value(t121880)); t121880; });
(void)({ const double t121881 = Jmax(num(element(B14_58132, 3.0)), num(y_58150)); put(B14_58132, Value(3.0), Value(t121881)); t121881; });
if (less(lengthOf(P15_58133, SITE(77739)), Value(400.0), 0)) {
(void)({ const Value t121882 = P15_58133; ({ const Value t121883[] = {listed({x_58149, y_58150})}; invoke(t121882, NM(2), SITE(77740), t121883, uint32_t(1)); }); });
}
return undefined;
}
// dash 26845
Value w8779(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58639 = c[0]; 
(void)({ const Value t125255 = P15_58639; ({ const Value t125256[] = {({ const Value t125257[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box4_742, undefined, t125257, uint32_t(5)); }), TX(70)}; invoke(t125255, NM(116), SITE(78930), t125256, uint32_t(2)); }); });
(void)({ const Value t125258 = P15_58639; ({ const Value t125259[] = {({ const Value t125260[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box4_742, undefined, t125260, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t125258, NM(127), SITE(78931), t125259, uint32_t(4)); }); });
(void)({ const Value t125261 = P15_58639; ({ const Value t125262[] = {({ const Value t125263[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box4_742, undefined, t125263, uint32_t(4)); }), TX(70)}; invoke(t125261, NM(116), SITE(78932), t125262, uint32_t(2)); }); });
(void)({ const Value t125264 = P15_58639; ({ const Value t125265[] = {({ const Value t125266[] = {TX(8761)}; call(G.shut_739, undefined, t125266, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t125264, NM(127), SITE(78933), t125265, uint32_t(4)); }); });
(void)({ const Value t125267 = P15_58639; ({ const Value t125268[] = {({ const Value t125269[] = {TX(8762)}; call(G.shut_739, undefined, t125269, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t125267, NM(127), SITE(78934), t125268, uint32_t(4)); }); });
(void)({ const Value t125270 = P15_58639; ({ const Value t125271[] = {({ const Value t125272[] = {TX(8763)}; call(G.shut_739, undefined, t125272, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t125270, NM(127), SITE(78935), t125271, uint32_t(4)); }); });
(void)({ const Value t125273 = P15_58639; ({ const Value t125274[] = {({ const Value t125275[] = {TX(8764)}; call(G.shut_739, undefined, t125275, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t125273, NM(127), SITE(78936), t125274, uint32_t(4)); }); });
(void)({ const Value t125276 = P15_58639; ({ const Value t125277[] = {({ const Value t125278[] = {TX(8765)}; call(G.shut_739, undefined, t125278, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t125276, NM(127), SITE(78937), t125277, uint32_t(4)); }); });
(void)({ const Value t125279 = P15_58639; ({ const Value t125280[] = {({ const Value t125281[] = {TX(8766)}; call(G.run2_740, undefined, t125281, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t125279, NM(117), SITE(78938), t125280, uint32_t(4)); }); });
(void)({ const Value t125282 = P15_58639; ({ const Value t125283[] = {({ const Value t125284[] = {TX(8767)}; call(G.shut_739, undefined, t125284, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t125282, NM(127), SITE(78939), t125283, uint32_t(4)); }); });
(void)({ const Value t125285 = P15_58639; ({ const Value t125286[] = {({ const Value t125287[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov4_741, undefined, t125287, uint32_t(3)); }), TX(70)}; invoke(t125285, NM(116), SITE(78940), t125286, uint32_t(2)); }); });
(void)({ const Value t125288 = P15_58639; ({ const Value t125289[] = {({ const Value t125290[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov4_741, undefined, t125290, uint32_t(3)); }), TX(149)}; invoke(t125288, NM(116), SITE(78941), t125289, uint32_t(2)); }); });
for (Walk t125291(listed({Value((-28.4)), Value((-34.4))})); t125291.next();) { Value x_58640 = t125291.now();
{
(void)({ const Value t125292 = P15_58639; ({ const Value t125293[] = {({ const Value t125294[] = {x_58640, Value((-32.0)), Value(2.0)}; call(G.ov4_741, undefined, t125294, uint32_t(3)); }), TX(70)}; invoke(t125292, NM(116), SITE(78942), t125293, uint32_t(2)); }); });
(void)({ const Value t125295 = P15_58639; ({ const Value t125296[] = {({ const Value t125297[] = {x_58640, Value((-32.0)), Value(1.5)}; call(G.ov4_741, undefined, t125297, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t125295, NM(116), SITE(78943), t125296, uint32_t(2)); }); });
}
}
(void)({ const Value t125298 = P15_58639; ({ const Value t125299[] = {({ const Value t125300[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov4_741, undefined, t125300, uint32_t(3)); }), TX(70)}; invoke(t125298, NM(116), SITE(78944), t125299, uint32_t(2)); }); });
(void)({ const Value t125301 = P15_58639; ({ const Value t125302[] = {({ const Value t125303[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov4_741, undefined, t125303, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t125301, NM(116), SITE(78945), t125302, uint32_t(2)); }); });
for (Walk t125304(listed({Value((-54.0)), Value((-44.0))})); t125304.next();) { Value x_58641 = t125304.now();
{
(void)({ const Value t125305 = P15_58639; ({ const Value t125306[] = {({ const Value t125307[] = {x_58641, Value((-32.6)), Value(3.9)}; call(G.ov4_741, undefined, t125307, uint32_t(3)); }), TX(128)}; invoke(t125305, NM(116), SITE(78946), t125306, uint32_t(2)); }); });
(void)({ const Value t125308 = P15_58639; ({ const Value t125309[] = {({ const Value t125310[] = {x_58641, Value((-32.6)), Value(3.9)}; call(G.ov4_741, undefined, t125310, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t125308, NM(127), SITE(78947), t125309, uint32_t(4)); }); });
(void)({ const Value t125311 = P15_58639; ({ const Value t125312[] = {({ const Value t125313[] = {x_58641, Value((-32.6)), Value(3.9)}; call(G.ov4_741, undefined, t125313, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t125311, NM(117), SITE(78948), t125312, uint32_t(4)); }); });
(void)({ const Value t125314 = P15_58639; ({ const Value t125315[] = {({ const Value t125316[] = {x_58641, Value((-32.6)), Value(2.2)}; call(G.ov4_741, undefined, t125316, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t125314, NM(117), SITE(78949), t125315, uint32_t(4)); }); });
}
}
(void)({ const Value t125317 = P15_58639; ({ const Value t125318[] = {({ const Value t125319[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t125319, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t125317, NM(116), SITE(78950), t125318, uint32_t(2)); }); });
(void)({ const Value t125320 = P15_58639; ({ const Value t125321[] = {({ const Value t125322[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t125322, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t125320, NM(117), SITE(78951), t125321, uint32_t(4)); }); });
for (Walk t125323(listed({Value(47.0), Value(61.0)})); t125323.next();) { Value x_58642 = t125323.now();
(void)({ const Value t125324 = P15_58639; ({ const Value t125325[] = {({ const Value t125326[] = {x_58642, Value((-40.0)), Value(1.5)}; call(G.ov4_741, undefined, t125326, uint32_t(3)); }), TX(152), Value(0.7)}; invoke(t125324, NM(116), SITE(78952), t125325, uint32_t(3)); }); });
}
(void)({ const Value t125327 = P15_58639; ({ const Value t125328[] = {({ const Value t125329[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box4_742, undefined, t125329, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t125327, NM(116), SITE(78953), t125328, uint32_t(3)); }); });
return undefined;
}
// bonnet 27252
Value w8794(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58719 = c[0]; 
Value g_58720 = ({ const Value t125994[] = {TX(8863)}; call(G.half_737, undefined, t125994, uint32_t(1)); });
(void)({ const Value t125995 = P15_58719; ({ const Value t125996[] = {g_58720}; invoke(t125995, NM(116), SITE(79184), t125996, uint32_t(1)); }); });
(void)({ const Value t125997 = P15_58719; ({ const Value t125998[] = {g_58720, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1973), Value(0.6)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125997, NM(127), SITE(79185), t125998, uint32_t(4)); }); });
(void)({ const Value t125999 = P15_58719; ({ const Value t126000[] = {g_58720, Value(0.45), TX(123), Value(0.7)}; invoke(t125999, NM(117), SITE(79186), t126000, uint32_t(4)); }); });
(void)({ const Value t126001 = P15_58719; ({ const Value t126002[] = {TX(8864), Value(0.35), TX(123), Value(0.4)}; invoke(t126001, NM(128), SITE(79187), t126002, uint32_t(4)); }); });
return undefined;
}
// function 27367
Value w8808(const Call& c) { Globals& G = *now_; (void)c;   const Value where_58749 = c.fn->held_()[0]; const Value lamp8_58750 = c.fn->held_()[1]; const Value w_58752 = c.fn->held_()[2];  Value q2_58755 = c[0]; 
Value k_58756 = element(q2_58755, 0.0);
if (equal(k_58756, TX(245))) {
{
const Value t126186 = listOf(({ const Value t126183[] = {({ const Value t126184 = q2_58755; ({ const Value t126185[] = {Value(2.0)}; invoke(t126184, NM(74), SITE(79257), t126185, uint32_t(1)); }); })}; call(G.num4_779, undefined, t126183, uint32_t(1)); })); Value x_58761 = element(t126186, 0.0); Value y_58762 = element(t126186, 1.0); Value a2_58763 = element(t126186, 2.0); Value t126187 = element(t126186, 3.0); if (t126187.undef()) t126187 = a2_58763; Value b_58764 = t126187;
return made(SHAPE(1466), {({ const Value t126188[] = {x_58761, y_58762, a2_58763, b_58764}; call(G.ov4_741, undefined, t126188, uint32_t(4)); }), Value((num(x_58761) - num(a2_58763))), add(x_58761, a2_58763), Value((num(y_58762) - num(b_58764))), add(y_58762, b_58764)});
}
}
if (equal(k_58756, TX(74))) {
{
const Value t126192 = listOf(({ const Value t126189[] = {({ const Value t126190 = q2_58755; ({ const Value t126191[] = {Value(2.0)}; invoke(t126190, NM(74), SITE(79258), t126191, uint32_t(1)); }); })}; call(G.num4_779, undefined, t126189, uint32_t(1)); })); Value x_58765 = element(t126192, 0.0); Value y_58766 = element(t126192, 1.0); Value u_58767 = element(t126192, 2.0); Value v_58768 = element(t126192, 3.0); Value t126193 = element(t126192, 4.0); if (t126193.undef()) t126193 = Value(0.0); Value r4_58769 = t126193;
return made(SHAPE(1466), {({ const Value t126194[] = {x_58765, y_58766, u_58767, v_58768, r4_58769}; call(G.box4_742, undefined, t126194, uint32_t(5)); }), x_58765, add(x_58765, u_58767), y_58766, add(y_58766, v_58768)});
}
}
Value p_58757 = ({ const Value t126197 = ({ const Value t126195 = q2_58755; ({ const Value t126196[] = {TX(67)}; invoke(t126195, NM(20), SITE(79259), t126196, uint32_t(1)); }); }); ({ const Value t126198[] = {Value(function(w8809, "", 1, {}, 2))}; invoke(t126197, NM(16), SITE(79260), t126198, uint32_t(1)); }); }); Value X_58758 = ({ const Value t126199 = p_58757; ({ const Value t126200[] = {Value(function(w8810, "", 1, {}, 2))}; invoke(t126199, NM(16), SITE(79261), t126200, uint32_t(1)); }); }); Value Y_58759 = ({ const Value t126201 = p_58757; ({ const Value t126202[] = {Value(function(w8811, "", 1, {}, 2))}; invoke(t126201, NM(16), SITE(79262), t126202, uint32_t(1)); }); }); double x12_58760 = num(({ const Value t126203 = global(NM(14), SITE(79263)); ({ Arr* t126204 = array(1); spread(t126204, X_58758); const Value t126204r = invoke(t126203, NM(130), SITE(79264), t126204->a, uint32_t(t126204->n)); keep(t126204); t126204r; }); }));
return made(SHAPE(1466), {(equal(where_58749, TX(978)) ? (truthy(lamp8_58750) ? ({ const Value t126205[] = {({ const Value t126206[] = {q2_58755}; call(G.side1_784, undefined, t126206, uint32_t(1)); })}; call(G.shut_739, undefined, t126205, uint32_t(1)); }) : ({ const Value t126207[] = {q2_58755}; call(G.half_737, undefined, t126207, uint32_t(1)); })) : (truthy(num(w_58752)) ? ({ const Value t126208[] = {q2_58755}; call(G.run2_740, undefined, t126208, uint32_t(1)); }) : ({ const Value t126209[] = {q2_58755}; call(G.shut_739, undefined, t126209, uint32_t(1)); }))), (equal(where_58749, TX(978)) ? Value((-x12_58760)) : ({ const Value t126210 = global(NM(14), SITE(79265)); ({ Arr* t126211 = array(1); spread(t126211, X_58758); const Value t126211r = invoke(t126210, NM(134), SITE(79266), t126211->a, uint32_t(t126211->n)); keep(t126211); t126211r; }); })), Value(x12_58760), ({ const Value t126212 = global(NM(14), SITE(79267)); ({ Arr* t126213 = array(1); spread(t126213, Y_58759); const Value t126213r = invoke(t126212, NM(134), SITE(79268), t126213->a, uint32_t(t126213->n)); keep(t126213); t126213r; }); }), ({ const Value t126214 = global(NM(14), SITE(79269)); ({ Arr* t126215 = array(1); spread(t126215, Y_58759); const Value t126215r = invoke(t126214, NM(130), SITE(79270), t126215->a, uint32_t(t126215->n)); keep(t126215); t126215r; }); })});
}
// bonnet 28007
Value w8840(const Call& c) { (void)c;      
return undefined;
}
// draw 29240
Value w8899(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59197 = c[0]; 
Value o_59198 = ({ const Value t128539[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t128539, uint32_t(3)); });
(void)({ const Value t128540 = P15_59197; ({ const Value t128541[] = {o_59198, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t128540, NM(117), SITE(80184), t128541, uint32_t(4)); }); });
(void)({ const Value t128542 = P15_59197; ({ const Value t128543[] = {({ const Value t128544[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t128544, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t128542, NM(117), SITE(80185), t128543, uint32_t(4)); }); });
Value H7_59199 = TX(9350);
(void)({ const Value t128545 = P15_59197; ({ const Value t128546[] = {H7_59199, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t128545, NM(116), SITE(80186), t128546, uint32_t(2)); }); });
(void)({ const Value t128547 = P15_59197; ({ const Value t128548[] = {H7_59199, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t128547, NM(127), SITE(80187), t128548, uint32_t(4)); }); });
(void)({ const Value t128549 = P15_59197; ({ const Value t128550[] = {H7_59199, Value(0.4), TX(70), Value(0.7)}; invoke(t128549, NM(117), SITE(80188), t128550, uint32_t(4)); }); });
(void)({ const Value t128551 = P15_59197; ({ const Value t128552[] = {TX(9351), TX(70), Value(0.8)}; invoke(t128551, NM(116), SITE(80189), t128552, uint32_t(3)); }); });
(void)({ const Value t128553 = P15_59197; ({ const Value t128554[] = {TX(9352), Value(0.4), TX(70), Value(0.6)}; invoke(t128553, NM(128), SITE(80190), t128554, uint32_t(4)); }); });
(void)({ const Value t128555 = P15_59197; ({ const Value t128556[] = {({ const Value t128557[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_805, undefined, t128557, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t128555, NM(116), SITE(80191), t128556, uint32_t(2)); }); });
(void)({ const Value t128558 = P15_59197; ({ const Value t128559[] = {({ const Value t128560[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_805, undefined, t128560, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t128558, NM(117), SITE(80192), t128559, uint32_t(4)); }); });
return undefined;
}
// rear 32048
Value w9030(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59973 = c[0]; 
Value D11_59974 = ({ const Value t133323[] = {G.B38_882}; call(G.sym_803, undefined, t133323, uint32_t(1)); });
(void)({ const Value t133324 = P15_59973; ({ const Value t133325[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t133324, NM(150), SITE(82056), t133325, uint32_t(3)); }); });
(void)({ const Value t133326[] = {P15_59973, Value(106.0), Value(14.0), Value(40.0)}; call(G.under2_809, undefined, t133326, uint32_t(4)); });
for (Walk t133327(listed({Value((-11.0)), Value(11.0)})); t133327.next();) { Value x_59981 = t133327.now();
{
(void)({ const Value t133328 = P15_59973; ({ const Value t133329[] = {({ const Value t133330[] = {x_59981, Value(25.0), Value(7.0), Value(15.0), Value(3.0)}; call(G.box5_806, undefined, t133330, uint32_t(5)); }), Value(17.0), Value(33.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(57.0)})}), listed({Value(0.6), listed({Value(112.0), Value(116.0), Value(118.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t133328, NM(127), SITE(82057), t133329, uint32_t(4)); }); });
}
}
(void)({ const Value t133331 = P15_59973; ({ const Value t133332[] = {D11_59974}; invoke(t133331, NM(116), SITE(82058), t133332, uint32_t(1)); }); });
(void)({ const Value t133333[] = {P15_59973, D11_59974, Value(82.8), Value(30.0), Value(122.2)}; call(G.round6_807, undefined, t133333, uint32_t(5)); });
(void)({ const Value t133334[] = {P15_59973, D11_59974, Value(62.0), Value(74.0), Value(84.0), TX(113), Value(0.34)}; call(G.band3_808, undefined, t133334, uint32_t(7)); });
(void)({ const Value t133335 = P15_59973; ({ const Value t133336[] = {TX(10297), Value(84.0), Value(110.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.34)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t133335, NM(135), SITE(82059), t133336, uint32_t(4)); }); });
(void)({ const Value t133337 = P15_59973; ({ const Value t133338[] = {TX(10298), Value(0.5), TX(281), Value(0.5)}; invoke(t133337, NM(128), SITE(82060), t133338, uint32_t(4)); }); });
(void)({ const Value t133339 = P15_59973; ({ const Value t133340[] = {TX(10299), listed({Value(34.0), Value(42.0), Value(47.0)})}; invoke(t133339, NM(129), SITE(82061), t133340, uint32_t(2)); }); });
(void)({ const Value t133341 = P15_59973; ({ const Value t133342[] = {TX(10300), Value(0.7), TX(116), Value(0.95)}; invoke(t133341, NM(128), SITE(82062), t133342, uint32_t(4)); }); });
Value K2_59975 = TX(10301);
(void)({ const Value t133343 = P15_59973; ({ const Value t133344[] = {({ const Value t133345[] = {K2_59975}; call(G.sym_803, undefined, t133345, uint32_t(1)); }), Value(66.0), Value(109.0), listed({listed({Value(0.0), TX(113), Value(0.34)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133343, NM(127), SITE(82063), t133344, uint32_t(4)); }); });
(void)({ const Value t133346 = P15_59973; ({ const Value t133347[] = {({ const Value t133348[] = {K2_59975}; call(G.sym_803, undefined, t133348, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t133346, NM(117), SITE(82064), t133347, uint32_t(4)); }); });
Value W9_59976 = ({ const Value t133349[] = {TX(10302)}; call(G.sym_803, undefined, t133349, uint32_t(1)); }); Value V5_59977 = ({ const Value t133350[] = {TX(10303)}; call(G.sym_803, undefined, t133350, uint32_t(1)); });
(void)({ const Value t133351[] = {P15_59973, W9_59976, V5_59977, Value(88.0), Value(107.0)}; call(G.pane3_810, undefined, t133351, uint32_t(5)); });
(void)({ const Value t133352 = P15_59973; ({ const Value t133353[] = {W9_59976, Value(0.9), TX(116), Value(0.95)}; invoke(t133352, NM(117), SITE(82065), t133353, uint32_t(4)); }); });
(void)({ const Value t133354 = P15_59973; ({ const Value t133355[] = {W9_59976, Value(0.25), TX(123), Value(0.5)}; invoke(t133354, NM(117), SITE(82066), t133355, uint32_t(4)); }); });
for (Walk t133356(listed({Value((-10.0)), Value(10.0)})); t133356.next();) { Value x_59982 = t133356.now();
(void)({ const Value t133357 = P15_59973; ({ const Value t133358[] = {({ const Value t133359[] = {x_59982, Value(72.6), Value(14.0), Value(1.0), Value(0.3)}; call(G.box5_806, undefined, t133359, uint32_t(5)); }), TX(116), Value((less(x_59982, Value(0.0), 0) ? 0.9 : 0.0))}; invoke(t133357, NM(116), SITE(82067), t133358, uint32_t(3)); }); });
}
Value R6_59978 = TX(10304);
(void)({ const Value t133360 = P15_59973; ({ const Value t133361[] = {R6_59978, TX(70)}; invoke(t133360, NM(116), SITE(82068), t133361, uint32_t(2)); }); });
(void)({ const Value t133362 = P15_59973; ({ const Value t133363[] = {R6_59978, Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(120), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t133362, NM(127), SITE(82069), t133363, uint32_t(4)); }); });
(void)({ const Value t133364 = P15_59973; ({ const Value t133365[] = {R6_59978, Value(0.4), TX(123), Value(0.7)}; invoke(t133364, NM(117), SITE(82070), t133365, uint32_t(4)); }); });
(void)({ const Value t133366 = P15_59973; ({ const Value t133367[] = {Value(0.0), Value(51.2), Value(45.0), Value(10.0)}; invoke(t133366, NM(136), SITE(82071), t133367, uint32_t(4)); }); });
(void)({ const Value t133368 = P15_59973; ({ const Value t133369[] = {({ const Value t133370[] = {Value(0.0), Value(43.0), Value(7.0), Value(3.0), Value(1.2)}; call(G.box5_806, undefined, t133370, uint32_t(5)); }), TX(116)}; invoke(t133368, NM(116), SITE(82072), t133369, uint32_t(2)); }); });
(void)({ const Value t133371 = P15_59973; ({ const Value t133372[] = {TX(144), ({ const Value t133373[] = {Value(0.0), Value(43.0), Value(5.6), Value(2.0), Value(0.8)}; call(G.box5_806, undefined, t133373, uint32_t(5)); })}; invoke(t133371, NM(133), SITE(82073), t133372, uint32_t(2)); }); });
Value L5_59979 = TX(10305);
(void)({ const Value t133374 = P15_59973; ({ const Value t133375[] = {L5_59979, TX(116)}; invoke(t133374, NM(129), SITE(82074), t133375, uint32_t(2)); }); });
(void)({ const Value t133376 = P15_59973; ({ const Value t133377[] = {L5_59979, Value(0.4), TX(123), Value(0.75)}; invoke(t133376, NM(128), SITE(82075), t133377, uint32_t(4)); }); });
(void)({ const Value t133378 = P15_59973; ({ const Value t133379[] = {TX(60), TX(10306), listed({Value(164.0), Value(24.0), Value(24.0)})}; invoke(t133378, NM(133), SITE(82076), t133379, uint32_t(3)); }); });
(void)({ const Value t133380 = P15_59973; ({ const Value t133381[] = {TX(143), TX(10307), listed({Value(226.0), Value(122.0), Value(40.0)})}; invoke(t133380, NM(133), SITE(82077), t133381, uint32_t(3)); }); });
(void)({ const Value t133382 = P15_59973; ({ const Value t133383[] = {({ const Value t133384[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_805, undefined, t133384, uint32_t(3)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t133382, NM(129), SITE(82078), t133383, uint32_t(2)); }); });
(void)({ const Value t133385 = P15_59973; ({ const Value t133386[] = {({ const Value t133387[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_805, undefined, t133387, uint32_t(3)); }), Value(0.3), TX(129), Value(0.8)}; invoke(t133385, NM(128), SITE(82079), t133386, uint32_t(4)); }); });
(void)({ const Value t133388 = P15_59973; ({ const Value t133389[] = {({ const Value t133390[] = {Value(36.8), Value(58.8), Value(1.0), Value(0.7)}; call(G.ell_805, undefined, t133390, uint32_t(4)); }), TX(92), Value(0.4)}; invoke(t133388, NM(129), SITE(82080), t133389, uint32_t(3)); }); });
{ double x_59983 = 44.0;
for (; (x_59983 < 63.0); (void)(x_59983 = (x_59983 + 1.5))) {
(void)({ const Value t133392 = P15_59973; ({ const Value t133393[] = {glue({TX(89), Value(x_59983), TX(10308), Value(x_59983), TX(10309)}), Value(0.18), TX(70), Value(0.3)}; invoke(t133392, NM(128), SITE(82081), t133393, uint32_t(4)); }); });
} }
Value U2_59980 = TX(10310);
(void)({ const Value t133394 = P15_59973; ({ const Value t133395[] = {U2_59980, TX(116)}; invoke(t133394, NM(129), SITE(82082), t133395, uint32_t(2)); }); });
(void)({ const Value t133396 = P15_59973; ({ const Value t133397[] = {U2_59980, Value(49.0), Value(56.0), listed({listed({Value(0.0), TX(123), Value(0.7)}), listed({Value(0.3), TX(129), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t133396, NM(135), SITE(82083), t133397, uint32_t(4)); }); });
(void)({ const Value t133398 = P15_59973; ({ const Value t133399[] = {U2_59980, Value(0.4), TX(123), Value(0.7)}; invoke(t133398, NM(128), SITE(82084), t133399, uint32_t(4)); }); });
(void)({ const Value t133400[] = {P15_59973, Value(27.6), Value(45.6), Value(60.0)}; call(G.horn_884, undefined, t133400, uint32_t(4)); });
(void)({ const Value t133401 = P15_59973; ({ const Value t133402[] = {TX(10311), Value(28.0), Value(49.0), listed({listed({Value(0.0), TX(1973), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t133401, NM(135), SITE(82085), t133402, uint32_t(4)); }); });
for (Walk t133403(listed({Value((-11.0)), Value(11.0)})); t133403.next();) { Value x_59984 = t133403.now();
(void)({ const Value t133404 = P15_59973; ({ const Value t133405[] = {x_59984, Value(35.4), Value(4.4), Value(4.4), Value(true)}; invoke(t133404, NM(153), SITE(82086), t133405, uint32_t(5)); }); });
}
return undefined;
}
// rear 33381
Value w9069(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60329 = c[0]; 
(void)({ const Value t135644 = P15_60329; ({ const Value t135645[] = {({ const Value t135646[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box4_742, undefined, t135646, uint32_t(4)); }), TX(70)}; invoke(t135644, NM(116), SITE(82955), t135645, uint32_t(2)); }); });
(void)({ const Value t135647 = P15_60329; ({ const Value t135648[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t135647, NM(150), SITE(82956), t135648, uint32_t(3)); }); });
(void)({ const Value t135649 = P15_60329; ({ const Value t135650[] = {({ const Value t135651[] = {TX(10743)}; call(G.half_737, undefined, t135651, uint32_t(1)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t135649, NM(127), SITE(82957), t135650, uint32_t(4)); }); });
(void)({ const Value t135652 = P15_60329; ({ const Value t135653[] = {Value((-27.0)), Value(24.4), Value(2.9), Value(2.9), Value(false)}; invoke(t135652, NM(153), SITE(82958), t135653, uint32_t(5)); }); });
(void)({ const Value t135654[] = {P15_60329, ({ const Value t135655[] = {G.E47r_892}; call(G.half_737, undefined, t135655, uint32_t(1)); }), Value(165.0), Value(20.0), Value(123.0), Value(78.0)}; call(G.paint_744, undefined, t135654, uint32_t(6)); });
{
Value q2_60330 = ({ const Value t135656[] = {TX(10744)}; call(G.half_737, undefined, t135656, uint32_t(1)); });
(void)({ const Value t135657 = P15_60329; ({ const Value t135658[] = {q2_60330, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135657, NM(116), SITE(82959), t135658, uint32_t(2)); }); });
(void)({ const Value t135659 = P15_60329; ({ const Value t135660[] = {q2_60330, Value(88.0), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.8)})})}; invoke(t135659, NM(127), SITE(82960), t135660, uint32_t(4)); }); });
}
(void)({ const Value t135661 = P15_60329; ({ const Value t135662[] = {({ const Value t135663[] = {TX(10745)}; call(G.half_737, undefined, t135663, uint32_t(1)); }), Value(116.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t135661, NM(127), SITE(82961), t135662, uint32_t(4)); }); });
(void)({ const Value t135664 = P15_60329; ({ const Value t135665[] = {({ const Value t135666[] = {TX(10746)}; call(G.half_737, undefined, t135666, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t135664, NM(116), SITE(82962), t135665, uint32_t(2)); }); });
(void)({ const Value t135667 = P15_60329; ({ const Value t135668[] = {({ const Value t135669[] = {TX(10747)}; call(G.half_737, undefined, t135669, uint32_t(1)); }), Value(90.0), Value(115.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t135667, NM(127), SITE(82963), t135668, uint32_t(4)); }); });
(void)({ const Value t135670 = P15_60329; ({ const Value t135671[] = {({ const Value t135672[] = {TX(10748)}; call(G.shut_739, undefined, t135672, uint32_t(1)); }), Value(82.0), Value(116.0), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t135670, NM(135), SITE(82964), t135671, uint32_t(4)); }); });
(void)({ const Value t135673 = P15_60329; ({ const Value t135674[] = {({ const Value t135675[] = {TX(10749)}; call(G.run2_740, undefined, t135675, uint32_t(1)); }), Value(0.7), TX(116), Value(0.85)}; invoke(t135673, NM(128), SITE(82965), t135674, uint32_t(4)); }); });
(void)({ const Value t135676 = P15_60329; ({ const Value t135677[] = {({ const Value t135678[] = {TX(10750)}; call(G.half_737, undefined, t135678, uint32_t(1)); }), Value(87.0), Value(91.8), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)})})})}; invoke(t135676, NM(127), SITE(82966), t135677, uint32_t(4)); }); });
for (Walk t135679(listed({Value(89.2), Value(90.6)})); t135679.next();) { Value y_60331 = t135679.now();
(void)({ const Value t135680 = P15_60329; ({ const Value t135681[] = {({ const Value t135682[] = {glue({TX(8485), add(y_60331, Value(0.3)), TX(10751), y_60331, TX(10752), Value((num(y_60331) - 0.3))})}; call(G.arch_738, undefined, t135682, uint32_t(1)); }), Value(0.35), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.5)}; invoke(t135680, NM(117), SITE(82967), t135681, uint32_t(4)); }); });
}
(void)({ const Value t135683 = P15_60329; ({ const Value t135684[] = {({ const Value t135685[] = {TX(10753)}; call(G.half_737, undefined, t135685, uint32_t(1)); }), Value(69.0), Value(88.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t135683, NM(127), SITE(82968), t135684, uint32_t(4)); }); });
(void)({ const Value t135686 = P15_60329; ({ const Value t135687[] = {({ const Value t135688[] = {TX(10754)}; call(G.run2_740, undefined, t135688, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135686, NM(117), SITE(82969), t135687, uint32_t(4)); }); });
(void)({ const Value t135689 = P15_60329; ({ const Value t135690[] = {({ const Value t135691[] = {Value(39.0), Value(57.6), Value(37.6), Value(11.0), Value(1.0)}; call(G.box4_742, undefined, t135691, uint32_t(5)); }), TX(70), Value(0.9)}; invoke(t135689, NM(129), SITE(82970), t135690, uint32_t(3)); }); });
(void)({ const Value t135692 = P15_60329; ({ const Value t135693[] = {TX(143), ({ const Value t135694[] = {TX(10755)}; call(G.shut_739, undefined, t135694, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(32.0)})}; invoke(t135692, NM(133), SITE(82971), t135693, uint32_t(3)); }); });
(void)({ const Value t135695 = P15_60329; ({ const Value t135696[] = {TX(60), ({ const Value t135697[] = {TX(10756)}; call(G.shut_739, undefined, t135697, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t135695, NM(133), SITE(82972), t135696, uint32_t(3)); }); });
(void)({ const Value t135698 = P15_60329; ({ const Value t135699[] = {TX(144), ({ const Value t135700[] = {TX(10757)}; call(G.shut_739, undefined, t135700, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(188.0)})}; invoke(t135698, NM(133), SITE(82973), t135699, uint32_t(3)); }); });
(void)({ const Value t135701[] = {P15_60329, ({ const Value t135702[] = {Value(40.0), Value(58.6), Value(35.4), Value(9.0)}; call(G.box4_742, undefined, t135702, uint32_t(4)); }), Value(58.0), Value(68.0)}; call(G.lens2_891, undefined, t135701, uint32_t(4)); });
for (Walk t135703(listed({Value(61.6), Value(64.6)})); t135703.next();) { Value y_60332 = t135703.now();
(void)({ const Value t135704 = P15_60329; ({ const Value t135705[] = {glue({TX(7505), y_60332, TX(10758)}), Value(0.25), TX(70), Value(0.35)}; invoke(t135704, NM(128), SITE(82974), t135705, uint32_t(4)); }); });
}
(void)({ const Value t135706 = P15_60329; ({ const Value t135707[] = {({ const Value t135708[] = {Value(0.0), Value(63.4), Value(1.8)}; call(G.ov4_741, undefined, t135708, uint32_t(3)); }), TX(116), Value(0.9)}; invoke(t135706, NM(116), SITE(82975), t135707, uint32_t(3)); }); });
(void)({ const Value t135709 = P15_60329; ({ const Value t135710[] = {({ const Value t135711[] = {Value(0.0), Value(63.4), Value(0.8)}; call(G.ov4_741, undefined, t135711, uint32_t(3)); }), TX(70)}; invoke(t135709, NM(116), SITE(82976), t135710, uint32_t(2)); }); });
(void)({ const Value t135712 = P15_60329; ({ const Value t135713[] = {({ const Value t135714[] = {TX(10759)}; call(G.half_737, undefined, t135714, uint32_t(1)); }), Value(33.0), Value(51.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(116)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t135712, NM(127), SITE(82977), t135713, uint32_t(4)); }); });
(void)({ const Value t135715 = P15_60329; ({ const Value t135716[] = {({ const Value t135717[] = {TX(10760)}; call(G.half_737, undefined, t135717, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t135715, NM(127), SITE(82978), t135716, uint32_t(4)); }); });
(void)({ const Value t135718 = P15_60329; ({ const Value t135719[] = {({ const Value t135720[] = {TX(10759)}; call(G.half_737, undefined, t135720, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t135718, NM(117), SITE(82979), t135719, uint32_t(4)); }); });
(void)({ const Value t135721 = P15_60329; ({ const Value t135722[] = {({ const Value t135723[] = {TX(10761)}; call(G.half_737, undefined, t135723, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135721, NM(116), SITE(82980), t135722, uint32_t(3)); }); });
(void)({ const Value t135724 = P15_60329; ({ const Value t135725[] = {({ const Value t135726[] = {TX(10762)}; call(G.half_737, undefined, t135726, uint32_t(1)); }), Value(21.0), Value(33.4), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t135724, NM(127), SITE(82981), t135725, uint32_t(4)); }); });
(void)({ const Value t135727 = P15_60329; ({ const Value t135728[] = {Value(0.0), Value(43.0), Value(52.0), Value(11.6)}; invoke(t135727, NM(136), SITE(82982), t135728, uint32_t(4)); }); });
(void)({ const Value t135729 = P15_60329; ({ const Value t135730[] = {({ const Value t135731[] = {Value(52.0), Value(42.6), Value(1.4)}; call(G.ov4_741, undefined, t135731, uint32_t(3)); }), TX(70), Value(0.85)}; invoke(t135729, NM(129), SITE(82983), t135730, uint32_t(3)); }); });
(void)({ const Value t135732 = P15_60329; ({ const Value t135733[] = {({ const Value t135734[] = {TX(10763)}; call(G.arch_738, undefined, t135734, uint32_t(1)); }), Value(0.45), TX(70), Value(0.7)}; invoke(t135732, NM(117), SITE(82984), t135733, uint32_t(4)); }); });
(void)({ const Value t135735 = P15_60329; ({ const Value t135736[] = {({ const Value t135737[] = {TX(10764)}; call(G.run2_740, undefined, t135737, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135735, NM(128), SITE(82985), t135736, uint32_t(4)); }); });
return undefined;
}
// bonnet 33811
Value w9088(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60394 = c[0]; 
Value d_60395 = ({ const Value t136555[] = {TX(10927)}; call(G.shut_739, undefined, t136555, uint32_t(1)); });
(void)({ const Value t136556 = P15_60394; ({ const Value t136557[] = {d_60395}; invoke(t136556, NM(116), SITE(83268), t136557, uint32_t(1)); }); });
(void)({ const Value t136558 = P15_60394; ({ const Value t136559[] = {d_60395, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136558, NM(127), SITE(83269), t136559, uint32_t(4)); }); });
(void)({ const Value t136560 = P15_60394; ({ const Value t136561[] = {({ const Value t136562[] = {TX(10928)}; call(G.run2_740, undefined, t136562, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t136560, NM(117), SITE(83270), t136561, uint32_t(4)); }); });
(void)({ const Value t136563 = P15_60394; ({ const Value t136564[] = {({ const Value t136565[] = {TX(10929)}; call(G.run2_740, undefined, t136565, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t136563, NM(117), SITE(83271), t136564, uint32_t(4)); }); });
return undefined;
}
// CLOTH 34448
Value w9116(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60558 = c[0]; 
return ({ const Value t137810[] = {get(({ const Value t137811[] = {Value(44.0), (truthy(get(get(P15_60558, NM(171), SITE(83695)), NM(6), SITE(83696))) ? add(TX(1790), ({ const Value t137814 = ({ const Value t137812 = get(get(P15_60558, NM(171), SITE(83691)), NM(6), SITE(83692)); ({ const Value t137813[] = {Value(function(w9117, "", 1, {}, 2))}; invoke(t137812, NM(16), SITE(83693), t137813, uint32_t(1)); }); }); ({ const Value t137815[] = {TX(2)}; invoke(t137814, NM(17), SITE(83694), t137815, uint32_t(1)); }); })) : TX(2))}; call(G.dress_726, undefined, t137811, uint32_t(2)); }), NM(204), SITE(83697))}; call(G.rgb5_918, undefined, t137810, uint32_t(1)); });
}
// lid3 35129
Value w9149(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60812 = c[0]; Value x02_60813 = c[1]; Value x12_60814 = c[2]; Value y02_60815 = c[3]; Value y12_60816 = c[4]; 
return ({ const Value t139059 = P15_60812; ({ const Value t139060[] = {({ const Value t139061[] = {x02_60813, y02_60815, x12_60814, y12_60816, Value(3.0)}; call(G.box6_932, undefined, t139061, uint32_t(5)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t139059, NM(128), SITE(84150), t139060, uint32_t(4)); }); });
}
// draw 35470
Value w9196(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61058 = c[0]; Value L5_61059 = c[1]; Value X_61060 = c[2]; 
const Value t139627 = listOf(({ const Value t139626[] = {P15_61058, L5_61059, X_61060, made(SHAPE(1479), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap_926, undefined, t139626, uint32_t(4)); })); Value x_61061 = element(t139627, 0.0); Value y_61062 = element(t139627, 1.0);
(void)({ const Value t139628[] = {P15_61058, ({ const Value t139629[] = {Value((num(x_61061) * 0.62)), Value(0.0), Value((num(x_61061) * 0.5)), Value((num(y_61062) - 3.0)), Value(3.0)}; call(G.between_937, undefined, t139629, uint32_t(5)); }), Value(0.0), y_61062, Value(0.08)}; call(G.raise_929, undefined, t139628, uint32_t(5)); });
(void)({ const Value t139630[] = {P15_61058, ({ const Value t139631[] = {Value((num(x_61061) * 0.62)), Value(0.0), Value((num(x_61061) * 0.5)), Value((num(y_61062) - 3.0)), Value(3.0)}; call(G.two3_935, undefined, t139631, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_928, undefined, t139630, uint32_t(4)); });
Value q2_61063 = ({ const Value t139632[] = {Value((num(L5_61059) - 28.0))}; call(X_61060, undefined, t139632, uint32_t(1)); });
(void)({ const Value t139633[] = {P15_61058, Value((num(q2_61063) * 0.84)), Value((num(q2_61063) * 0.76)), Value(0.0), add(L5_61059, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139633, uint32_t(8)); });
(void)({ const Value t139634[] = {P15_61058, Value((num(q2_61063) * 0.54)), Value((num(q2_61063) * 0.86)), Value((num(L5_61059) - 44.0)), Value((num(L5_61059) - 13.0))}; call(G.lid3_933, undefined, t139634, uint32_t(5)); });
return undefined;
}
// speaker3 36612
Value w9318(const Call& c) { (void)c;     Value D11_61579 = c[0]; Value b_61580 = c[1]; Value h4_61581 = c[2]; Value r4_61582 = c[3]; Value t141295 = c[4]; if (t141295.undef()) t141295 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61583 = t141295; 
(void)({ const Value t141296 = D11_61579; ({ const Value t141297[] = {({ const Value t141298 = D11_61579; ({ const Value t141299[] = {b_61580, h4_61581, r4_61582}; invoke(t141298, NM(15), SITE(84979), t141299, uint32_t(3)); }); }), col_61583}; invoke(t141296, NM(116), SITE(84980), t141297, uint32_t(2)); }); });
(void)({ const Value t141300 = D11_61579; ({ const Value t141301[] = {({ const Value t141302 = D11_61579; ({ const Value t141303[] = {b_61580, h4_61581, r4_61582}; invoke(t141302, NM(15), SITE(84981), t141303, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t141300, NM(48), SITE(84982), t141301, uint32_t(4)); }); });
(void)({ const Value t141304 = D11_61579; ({ const Value t141305[] = {({ const Value t141306 = D11_61579; ({ const Value t141307[] = {b_61580, h4_61581, Value((num(r4_61582) * 0.72))}; invoke(t141306, NM(15), SITE(84983), t141307, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t141304, NM(48), SITE(84984), t141305, uint32_t(4)); }); });
return undefined;
}
// level 38930
Value w9450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_62088 = c[0]; Value low9_62089 = c[1]; 
double lo_62090 = 1000000000.0; double hi_62091 = (-1000000000.0);
{ double q2_62096 = (-6.0);
for (; (q2_62096 <= 6.0); (q2_62096 = (q2_62096 + 1.0))) {
{
Value h4_62097 = ({ const Value t142736 = get(self, NM(4), SITE(85853)); ({ const Value t142737[] = {({ Value t142739 = get(b_62088, NM(103), SITE(85854)); add(t142739, Value(({ double t142738 = (q2_62096 / 6.0); (t142738 * num(get(b_62088, NM(295), SITE(85855)))); }))); })}; invoke(t142736, NM(42), SITE(85856), t142737, uint32_t(1)); }); });
(void)(lo_62090 = Jmin(lo_62090, num(h4_62097)));
(void)(hi_62091 = Jmax(hi_62091, num(h4_62097)));
}
} }
Value X3_62092 = ({ const Value t142740 = listed({Value((-0.45)), Value(0.0), Value(0.45)}); ({ const Value t142741[] = {Value(function(w9451, "", 1, {b_62088}, 2))}; invoke(t142740, NM(16), SITE(85857), t142741, uint32_t(1)); }); }); double edge8_62093 = num(({ const Value t142742 = global(NM(14), SITE(85858)); ({ Arr* t142743 = array(1); spread(t142743, ({ const Value t142744 = X3_62092; ({ const Value t142745[] = {Value(function(w9452, "", 1, {self}, 2))}; invoke(t142744, NM(16), SITE(85859), t142745, uint32_t(1)); }); })); const Value t142743r = invoke(t142742, NM(130), SITE(85860), t142743->a, uint32_t(t142743->n)); keep(t142743); t142743r; }); })); Value most2_62094 = ({ const Value t142746[] = {get(b_62088, NM(450), SITE(85861)), Value(edge8_62093)}; call(G.sill_1082, undefined, t142746, uint32_t(2)); }); Value here3_62095 = ({ const Value t142747 = get(self, NM(4), SITE(85862)); ({ const Value t142748[] = {get(b_62088, NM(103), SITE(85863))}; invoke(t142747, NM(42), SITE(85864), t142748, uint32_t(1)); }); });
if (equal(get(b_62088, NM(83), SITE(85865)), TX(2274))) {
{
if (((lo_62090 < 24.0) || (hi_62091 > 420.0))) {
return null;
}
(void)({ const double t142749 = 0.0; set(b_62088, NM(207), Value(t142749), SITE(85866)); t142749; });
}
} else {
{
(void)({ const double t142751 = ({ double t142750 = (num(here3_62095) - (num(low9_62089) * num(most2_62094))); Jmin(t142750, (lo_62090 - 1.6)); }); set(b_62088, NM(207), Value(t142751), SITE(85867)); t142751; });
if (((({ double t142752 = (num(here3_62095) - num(get(b_62088, NM(207), SITE(85868)))); (t142752 > (num(most2_62094) * 1.05)); }) || ({ double t142754 = ({ double t142753 = hi_62091; (t142753 - num(get(b_62088, NM(207), SITE(85869)))); }); (t142754 > (num(most2_62094) * 1.5)); })) || less(get(b_62088, NM(207), SITE(85870)), Value(0.4), 0))) {
return null;
}
}
}
(void)({ const double t142756 = std::sqrt(({ Value t142755 = get(b_62088, NM(450), SITE(85871)); (num(t142755) * num(get(b_62088, NM(57), SITE(85872)))); })); set(b_62088, NM(58), Value(t142756), SITE(85873)); t142756; });
(void)({ const double t142758 = (std::log(({ Value t142757 = get(b_62088, NM(57), SITE(85874)); (num(t142757) / num(get(b_62088, NM(450), SITE(85875)))); })) / 2.0); set(b_62088, NM(329), Value(t142758), SITE(85876)); t142758; });
return b_62088;
}
// kindOf2 41145
Value w9659(const Call& c) { Globals& G = *now_; (void)c;     Value land2_63161 = c[0]; Value i_63162 = c[1]; 
return (equal(land2_63161, TX(49)) ? ({ const Value t145374[] = {i_63162}; call(G.german_1221, undefined, t145374, uint32_t(1)); }) : (equal(land2_63161, TX(531)) ? ({ const Value t145379 = ({ const Value t145375 = G.NEWER_1241; ({ const Value t145376[] = {i_63162}; invoke(t145375, NM(1433), SITE(87586), t145376, uint32_t(1)); }); }); truthy(t145379) ? t145379 : (truthy(({ const Value t145377 = G.LARKS_1214; ({ const Value t145378[] = {get(i_63162, NM(623), SITE(87587))}; invoke(t145377, NM(84), SITE(87588), t145378, uint32_t(1)); }); })) ? TX(532) : TX(2)); }) : (equal(land2_63161, TX(487)) ? (truthy(({ const bool t145381 = equal(get(i_63162, NM(623), SITE(87591)), TX(11666)); !t145381 ? Value(t145381) : get(i_63162, NM(177), SITE(87592)); })) ? TX(529) : ({ const Value t145380[] = {get(i_63162, NM(623), SITE(87589)), get(i_63162, NM(716), SITE(87590))}; call(G.pumpsOf_1187, undefined, t145380, uint32_t(2)); })) : (truthy(({ const bool t145393 = (equal(land2_63161, TX(48)) && equal(get(i_63162, NM(610), SITE(87593)), Value(0.0))); !t145393 ? Value(t145393) : ({ const Value t145392 = ({ const Value t145388 = G.TOWNS2_1212; ({ const Value t145389[] = {get(i_63162, NM(623), SITE(87594))}; invoke(t145388, NM(84), SITE(87595), t145389, uint32_t(1)); }); }); truthy(t145392) ? t145392 : ({ const Value t145390 = G.OPEN2_1213; ({ const Value t145391[] = {get(i_63162, NM(623), SITE(87596))}; invoke(t145390, NM(84), SITE(87597), t145391, uint32_t(1)); }); }); }); })) ? TX(530) : ({ const Value t145387 = ({ Value t145383; t145383 = ({ const Value t145384 = G.NEWER_1241; const Value t145385 = element(t145384, land2_63161); if (t145385.none()) goto L145382; ({ const Value t145386[] = {i_63162}; call(t145385, t145384, t145386, uint32_t(1)); }); }); L145382: t145383; }); truthy(t145387) ? t145387 : TX(2); })))));
}
// function 41686
Value w9760(const Call& c) { (void)c;   const Value s2_63534 = c.fn->held_()[0];  Value i_63535 = c[0]; 
return ({ const Value t146425[] = {({ const Value t146426 = s2_63534; ({ const Value t146427[] = {i_63535, add(i_63535, Value(2.0))}; invoke(t146426, NM(74), SITE(88209), t146427, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(88208)), undefined, t146425, uint32_t(2)); });
}
// hospice 42024
Value w9778(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63633 = c[0]; Value i_63634 = c[1]; Value T6_63635 = c[2]; 
const Value t146613 = K2_63633; needObject(t146613); Value c2_63636 = get(t146613, NM(186), SITE(88352)); Value css12_63637 = get(t146613, NM(479), SITE(88353)); Value L5_63638 = get(t146613, NM(207), SITE(88354)); const Value t146614 = T6_63635; needObject(t146614); Value m3_63639 = get(t146614, NM(302), SITE(88355)); Value X_63640 = get(t146614, NM(481), SITE(88356)); Value y_63641 = get(t146614, NM(8), SITE(88357)); Value mat5_63642 = ({ const Value t146615[] = {K2_63633}; call(G.near2_1288, undefined, t146615, uint32_t(1)); }); double nw_63643 = (6.0 + Jmod(num(get(i_63634, NM(516), SITE(88358))), 4.0)); double nf_63644 = (2.0 + Jmod(double(i32(num(get(i_63634, NM(516), SITE(88359)))) >> (u32(2.0) & 31)), 3.0)); double w_63645 = (1.0 + (nw_63643 * 2.9)); double H0_63646 = (0.4 + (nf_63644 * 2.6)); double form2_63647 = Jmod(double(i32(num(get(i_63634, NM(516), SITE(88360)))) >> (u32(4.0) & 31)), 3.0); Value side8_63648 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form2_63647); Value shut3_63649 = ({ Value t146616 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t146616, Jmod(double(i32(num(get(i_63634, NM(516), SITE(88361)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t146617 = get(K2_63633, NM(190), SITE(88362)); set(c2_63636, NM(289), t146617, SITE(88363)); t146617; });
(void)({ const double t146618 = 1.0; set(c2_63636, NM(290), Value(t146618), SITE(88364)); t146618; });

(void)({ Value t146621 = ((form2_63647 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_63646)}), listed({Value((w_63645 / 2.0)), Value((H0_63646 + (w_63645 * 0.2)))}), listed({Value(w_63645), Value(H0_63646)}), listed({Value(w_63645), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_63646)}), listed({Value(w_63645), Value(H0_63646)}), listed({Value(w_63645), Value(0.0)})})); f9779(t146621, ({ const Value t146619[] = {({ Value t146620 = G.PLASTER2_1285; element(t146620, Jmod(num(get(i_63634, NM(516), SITE(88365))), 4.0)); })}; call(mat5_63642, undefined, t146619, uint32_t(1)); }), c2_63636, X_63640, m3_63639, y_63641); });
(void)({ Value t146624 = ((form2_63647 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_63646 - 0.6))}), listed({Value((w_63645 / 2.0)), Value(((H0_63646 + (w_63645 * 0.2)) + 0.5))}), listed({Value((w_63645 + 1.0)), Value((H0_63646 - 0.6))}), listed({Value((w_63645 / 2.0)), Value(((H0_63646 + (w_63645 * 0.2)) - 0.5))})}) : ((form2_63647 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_63646 - 0.2))}), listed({Value(0.6), Value((H0_63646 + 2.6))}), listed({Value(2.4), Value((H0_63646 + 4.0))}), listed({Value((w_63645 - 2.4)), Value((H0_63646 + 4.0))}), listed({Value((w_63645 - 0.6)), Value((H0_63646 + 2.6))}), listed({Value((w_63645 + 0.5)), Value((H0_63646 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_63646 - 0.2))}), listed({Value(1.6), Value((H0_63646 + 3.4))}), listed({Value((w_63645 - 1.6)), Value((H0_63646 + 3.4))}), listed({Value((w_63645 + 0.8)), Value((H0_63646 - 0.2))})}))); f9779(t146624, (less(get(K2_63633, NM(559), SITE(88366)), Value(0.3), 1) ? ({ const Value t146622[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63642, undefined, t146622, uint32_t(1)); }) : ({ const Value t146623[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_63642, undefined, t146623, uint32_t(1)); })), c2_63636, X_63640, m3_63639, y_63641); });
(void)({ Value t146626 = listed({listed({Value(w_63645), Value(0.0)}), listed({Value(w_63645), Value(3.2)}), listed({Value((w_63645 + 7.0)), Value(3.2)}), listed({Value((w_63645 + 7.0)), Value(0.0)})}); f9779(t146626, ({ const Value t146625[] = {side8_63648}; call(mat5_63642, undefined, t146625, uint32_t(1)); }), c2_63636, X_63640, m3_63639, y_63641); });
{ double f3_63656 = 0.0;
for (; (f3_63656 < nf_63644); (f3_63656 = (f3_63656 + 1.0))) {
{ double e_63657 = 0.0;
for (; (e_63657 < nw_63643); (e_63657 = (e_63657 + 1.0))) {
{
(void)({ const Value t146639 = ({ const Value t146629[] = {({ const Value t146630[] = {K2_63633, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t146631 = L5_63638; ({ const Value t146632[] = {({ const Value t146633 = T6_63635; ({ const Value t146634[] = {Value(4.0), Value(({ double t146635 = (e_63657 * 3.0); (t146635 + f3_63656); }))}; invoke(t146633, NM(61), SITE(88367), t146634, uint32_t(2)); }); }), ({ const Value t146636 = T6_63635; ({ const Value t146637[] = {Value(14.0), Value(({ double t146638 = (e_63657 * 3.0); (t146638 + f3_63656); }))}; invoke(t146636, NM(61), SITE(88368), t146637, uint32_t(2)); }); })}; invoke(t146631, NM(154), SITE(88369), t146632, uint32_t(2)); }); }))))}; call(G.lamp2_1290, undefined, t146630, uint32_t(3)); })}; call(css12_63637, undefined, t146629, uint32_t(1)); }); set(c2_63636, NM(27), t146639, SITE(88370)); t146639; });
(void)({ const Value t146640 = c2_63636; ({ const Value t146641[] = {add(X_63640, Value(((1.2 + (e_63657 * 2.9)) * num(m3_63639)))), Value((num(y_63641) - ((2.2 + (f3_63656 * 2.6)) * num(m3_63639)))), Value((1.0 * num(m3_63639))), Value((1.3 * num(m3_63639)))}; invoke(t146640, NM(46), SITE(88371), t146641, uint32_t(4)); }); });
(void)({ const Value t146643 = ({ const Value t146642[] = {shut3_63649}; call(mat5_63642, undefined, t146642, uint32_t(1)); }); set(c2_63636, NM(27), t146643, SITE(88372)); t146643; });
(void)({ const Value t146644 = c2_63636; ({ const Value t146645[] = {add(X_63640, Value(((0.75 + (e_63657 * 2.9)) * num(m3_63639)))), Value((num(y_63641) - ((2.2 + (f3_63656 * 2.6)) * num(m3_63639)))), Value((0.38 * num(m3_63639))), Value((1.3 * num(m3_63639)))}; invoke(t146644, NM(46), SITE(88373), t146645, uint32_t(4)); }); });
(void)({ const Value t146646 = c2_63636; ({ const Value t146647[] = {add(X_63640, Value(((2.27 + (e_63657 * 2.9)) * num(m3_63639)))), Value((num(y_63641) - ((2.2 + (f3_63656 * 2.6)) * num(m3_63639)))), Value((0.38 * num(m3_63639))), Value((1.3 * num(m3_63639)))}; invoke(t146646, NM(46), SITE(88374), t146647, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t146650 = ({ const Value t146648 = K2_63633; ({ const Value t146649[] = {Value(Jmin(15.0, (1.9 * num(m3_63639)))), Value(700.0)}; invoke(t146648, NM(514), SITE(88375), t146649, uint32_t(2)); }); }); set(c2_63636, NM(26), t146650, SITE(88376)); t146650; });
(void)({ const Value t146653 = (less(get(K2_63633, NM(559), SITE(88377)), Value(0.3), 1) ? ({ const Value t146651[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_63642, undefined, t146651, uint32_t(1)); }) : ({ const Value t146652[] = {((form2_63647 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_63642, undefined, t146652, uint32_t(1)); })); set(c2_63636, NM(27), t146653, SITE(88378)); t146653; });
(void)({ const Value t146654 = TX(11); set(c2_63636, NM(31), t146654, SITE(88379)); t146654; });
(void)({ const Value t146655 = c2_63636; ({ const Value t146656[] = {({ Value t146657 = listed({TX(11675), TX(11676), TX(11677), TX(11678), TX(11679)}); element(t146657, Jmod(num(get(i_63634, NM(516), SITE(88380))), 5.0)); }), add(X_63640, Value(((w_63645 / 2.0) * num(m3_63639)))), Value((num(y_63641) - (((form2_63647 == 1.0) ? (H0_63646 - 0.1) : (H0_63646 + 0.8)) * num(m3_63639))))}; invoke(t146655, NM(33), SITE(88381), t146656, uint32_t(3)); }); });
(void)({ const Value t146658 = TX(13); set(c2_63636, NM(31), t146658, SITE(88382)); t146658; });
(void)({ const Value t146660 = ({ const Value t146659[] = {G.WARM6_1283, Value((0.25 + (0.6 * num(get(L5_63638, NM(65), SITE(88383))))))}; call(css12_63637, undefined, t146659, uint32_t(2)); }); set(c2_63636, NM(27), t146660, SITE(88384)); t146660; });
(void)({ const Value t146661 = c2_63636; ({ const Value t146662[] = {add(X_63640, Value(((w_63645 + 1.0) * num(m3_63639)))), Value((num(y_63641) - (2.5 * num(m3_63639)))), Value((5.0 * num(m3_63639))), Value((1.5 * num(m3_63639)))}; invoke(t146661, NM(46), SITE(88385), t146662, uint32_t(4)); }); });
(void)({ double t146663 = (num(X_63640) - (3.0 * num(m3_63639))); f535(K2_63633, Value(t146663), y_63641, m3_63639, 8.0, get(i_63634, NM(516), SITE(88386))); });
(void)({ double t146664 = (num(X_63640) - (5.5 * num(m3_63639))); f535(K2_63633, Value(t146664), y_63641, m3_63639, 8.0, add(get(i_63634, NM(516), SITE(88387)), Value(1.0))); });
if (less(get(K2_63633, NM(559), SITE(88388)), Value(0.6), 0)) {
{
Value P15_63658 = get(get(get(get(K2_63633, NM(515), SITE(88389)), NM(104), SITE(88390)), NM(843), SITE(88391)), NM(193), SITE(88392)); Value H7_63659 = Value(function(w9781, "H7", 1, {K2_63633, i_63634}, 2));
{ double e_63661 = 0.0;
for (; (e_63661 < 5.0); (e_63661 = (e_63661 + 1.0))) {
{
Value k_63662 = ({ Value t146667 = listed({TX(1740), TX(259), TX(138), TX(187), TX(2165)}); element(t146667, Jmod(num(({ double t146666 = e_63661; add(Value(t146666), get(i_63634, NM(516), SITE(88393))); })), 5.0)); });
if (!equal(k_63662, TX(2165))) {
(void)({ const Value t146668 = K2_63633; ({ const Value t146669[] = {made(SHAPE(521), {k_63662, ({ Value t146670 = add(get(i_63634, NM(103), SITE(88394)), Value(11.0)); add(t146670, Value((e_63661 * 5.6))); }), Value((truthy(double(i32(e_63661) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P15_63658, ({ Value t146672 = ({ double t146671 = (e_63661 * 5.0); add(Value(t146671), get(i_63634, NM(516), SITE(88395))); }); Jmod(num(t146672), num(lengthOf(P15_63658, SITE(88396)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_63634, NM(522), SITE(88397))) - 3.0)), H7_63659}; invoke(t146668, NM(1604), SITE(88398), t146669, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_63663 = 0.0;
for (; (e_63663 < 6.0); (e_63663 = (e_63663 + 1.0))) {
if (({ Value t146676 = get(L5_63638, NM(577), SITE(88399)); less(t146676, Value(((-1.0) - (5.0 * num(({ const Value t146674 = T6_63635; ({ const Value t146675[] = {Value(8.0), Value(e_63663)}; invoke(t146674, NM(61), SITE(88400), t146675, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_63664 = ({ const Value t146677[] = {K2_63633, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t146678 = T6_63635; ({ const Value t146679[] = {Value(9.0), Value(e_63663)}; invoke(t146678, NM(61), SITE(88401), t146679, uint32_t(2)); }); })) * 2.0))}; call(G.loop_1291, undefined, t146677, uint32_t(5)); });
(void)({ const Value t146680 = K2_63633; ({ const Value t146681[] = {({ Value t146683 = ({ Value t146682 = add(get(i_63634, NM(103), SITE(88402)), Value(2.0)); add(t146682, Value((e_63663 * 5.0))); }); add(t146683, (truthy(double(i32(e_63663) & i32(1.0))) ? get(a2_63664, NM(7), SITE(88403)) : Value(0.0))); }), Value((num(get(i_63634, NM(522), SITE(88404))) - 4.2)), ({ Obj* t146684 = object(6); copyInto(t146684, ({ const Value t146685 = K2_63633; ({ const Value t146686[] = {({ Value t146687 = get(i_63634, NM(516), SITE(88405)); add(t146687, Value(e_63663)); })}; invoke(t146685, NM(578), SITE(88406), t146686, uint32_t(1)); }); })); t146684->put(NM(370), get(a2_63664, NM(370), SITE(88407))); t146684->put(NM(784), (truthy(double(i32(e_63663) & i32(1.0))) ? Value(((num(get(a2_63664, NM(762), SITE(88408))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t146684->put(NM(361), (truthy(double(i32(e_63663) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t146688 = listed({TX(1077), TX(1078), TX(635)}); element(t146688, Jmod(e_63663, 3.0)); }), TX(635)) ? TX(635) : TX(509)))); t146684->put(NM(84), ({ Value t146689 = listed({TX(1077), ({ 0.0; undefined; }), TX(1078)}); element(t146689, Jmod(e_63663, 3.0)); })); t146684->put(NM(297), Value(Jmod(e_63663, 3.0))); Value{t146684}; })}; invoke(t146680, NM(579), SITE(88409), t146681, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 42180
Value w9799(const Call& c) { (void)c;   const double peak3_63715 = num(c.fn->held_()[0]);  Value q2_63764 = c[0]; 
return Value(less(element(q2_63764, 0.0), Value(peak3_63715), 1));
}
// function 42753
Value w9840(const Call& c) { (void)c;   const Value T6_64017 = c.fn->held_()[0];  Value a2_64019 = c[0]; 
return ({ const Value t147643 = T6_64017; ({ const Value t147644[] = {a2_64019}; invoke(t147643, NM(204), SITE(89087), t147644, uint32_t(1)); }); });
}
// function 44935
Value w9964(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65095 = c[0]; Value i_65096 = c[1]; Value T6_65097 = c[2]; 
return ({ const Value t151242 = G.sights3_1321; ({ const Value t151243[] = {K2_65095, i_65096, T6_65097}; invoke(t151242, NM(2924), SITE(91449), t151243, uint32_t(3)); }); });
}
// species 45834
Value w10061(const Call& c) { (void)c;     Value r4_65580 = c[0]; 
return (less(r4_65580, Value(0.75), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(24), Value(1.5), Value(3.0)}));
}
// constructor 49125
Value w10272(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t154366 = ({ const double t154365 = ({ const double t154364 = 0.0; set(self, NM(374), Value(t154364), SITE(93460)); t154364; }); set(self, NM(380), Value(t154365), SITE(93461)); t154365; }); set(self, NM(8), Value(t154366), SITE(93462)); t154366; });
(void)({ const Value t154367 = null; set(self, NM(81), t154367, SITE(93463)); t154367; });
return self;
}
// pt 49880
Value f10349(Value X_66996, double z_66997, double h4_66998, Value on14_66999, Value c2_66959, Value PX_66964, Value PY_66965, Value high4_66971) { 
return ({ const Value t155149 = c2_66959; const Value t155150 = element(t155149, (truthy(on14_66999) ? TX(257) : TX(258))); ({ const Value t155151[] = {({ const Value t155152[] = {X_66996, Value(z_66997)}; call(PX_66964, undefined, t155152, uint32_t(2)); }), ({ const Value t155153[] = {add(({ const Value t155154[] = {X_66996}; call(high4_66971, undefined, t155154, uint32_t(1)); }), Value(h4_66998)), Value(z_66997)}; call(PY_66965, undefined, t155153, uint32_t(2)); })}; call(t155150, t155149, t155151, uint32_t(2)); }); });
}
// rgba 51216
Value w10441(const Call& c) { (void)c;     Value c2_67273 = c[0]; Value a2_67274 = c[1]; 
return glue({TX(218), element(c2_67273, 0.0), TX(1), element(c2_67273, 1.0), TX(1), element(c2_67273, 2.0), TX(1), ({ const Value t155593 = Value(Jmax(0.0, Jmin(1.0, num(a2_67274)))); ({ const Value t155594[] = {Value(3.0)}; invoke(t155593, NM(437), SITE(94216), t155594, uint32_t(1)); }); }), TX(22)});
}
// W0 51965
double f10495(Value moto2_67450, Box* free4_67452, Value T6_67440, Value here3_67438, double wild3_67453, double lim9_67449, Box* over25_67451, double cap5_67446) { 
return ({ Value t156117 = (truthy(moto2_67450) ? free4_67452->v : Value((num(({ const Value t156115 = T6_67440; ({ const Value t156116[] = {here3_67438}; invoke(t156115, NM(721), SITE(94761), t156116, uint32_t(1)); }); })) * wild3_67453))); Jmin(Jmin(num(t156117), (truthy(lim9_67449) ? (lim9_67449 * num(over25_67451->v)) : 1000000000.0)), cap5_67446); });
}
// slide 53035
Value w10592(const Call& c) { Globals& G = *now_; (void)c;     Value o_67970 = c[0]; 
return Value(({ double t157504 = (truthy(get(o_67970, NM(850), SITE(96279))) ? 0.8 : 1.25); Jmin(t157504, ({ Value t157503 = get(o_67970, NM(296), SITE(96280)); (num(t157503) * (less(get(o_67970, NM(85), SITE(96284)), Value(5.6), 1) ? Jmax(0.045, (0.6 / num(get(o_67970, NM(85), SITE(96281))))) : (truthy(({ const Value t157501 = G.TRACTOR_1760; ({ const Value t157502[] = {get(o_67970, NM(152), SITE(96282))}; invoke(t157501, NM(84), SITE(96283), t157502, uint32_t(1)); }); })) ? 0.05 : 0.107))); })); }));
}
// find 53152
Value w10609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68055 = c[0]; Value t_68056 = c[1]; Value me_68057 = c[2]; Value W9_68058 = c[3]; Value t157643 = c[4]; if (t157643.undef()) t157643 = ({ const Value t157644 = self; ({ const Value t157645[] = {o_68055, t_68056, me_68057, W9_68058}; invoke(t157644, NM(100), SITE(96392), t157645, uint32_t(4)); }); }); Value list5_68059 = t157643; 
Value E2_68060 = ({ const Value t157646 = self; ({ const Value t157647[] = {o_68055, W9_68058}; invoke(t157646, NM(1428), SITE(96393), t157647, uint32_t(2)); }); }); Value h4_68061 = ({ const Value t157648[] = {o_68055}; call(G.halfOf_1757, undefined, t157648, uint32_t(1)); }); Value z0_68062 = ({ const Value t157649 = self; ({ const Value t157650[] = {o_68055}; invoke(t157649, NM(522), SITE(96394), t157650, uint32_t(1)); }); }); Value lo_68063 = add(add(get(E2_68060, NM(319), SITE(96395)), h4_68061), Value(0.05)); double hi_68064 = ((num(get(E2_68060, NM(320), SITE(96396))) - num(h4_68061)) - 0.05);
if (less(Value(hi_68064), lo_68063, 0)) {
return null;
}
for (Walk t157651(listed({Value(G.GAP2_1758), Value(G.TIGHT2_1759)})); t157651.next();) { Value gap3_68065 = t157651.now();
{
Box* best2_68066 = box(null);
Value at19_68067 = Value(function(w10610, "at19", 2, {lo_68063, Value(hi_68064), o_68055, z0_68062, h4_68061, list5_68059, gap3_68065, E2_68060, me_68057, Value(reinterpret_cast<uint64_t>(best2_68066), 0), self}, 2));
{ double l_68073 = 0.0;
for (; ({ double t157653 = l_68073; (t157653 < std::floor(num(add(get(get(E2_68060, NM(780), SITE(96397)), NM(126), SITE(96398)), Value(0.02))))); }); (l_68073 = (l_68073 + 1.0))) {
(void)({ const Value t157654[] = {Value(({ double t157656 = G.OURS_289; (t157656 + ({ double t157655 = G.LANE_288; (t157655 * l_68073); })); })), Value(0.0)}; call(at19_68067, undefined, t157654, uint32_t(2)); });
} }
{ double l_68074 = 0.0;
for (; ({ double t157658 = l_68074; (t157658 < std::floor(num(add(get(get(E2_68060, NM(780), SITE(96399)), NM(302), SITE(96400)), Value(0.02))))); }); (l_68074 = (l_68074 + 1.0))) {
(void)({ const Value t157659[] = {({ Value t157662 = ({ const Value t157660[] = {get(E2_68060, NM(780), SITE(96401))}; call(G.base_295, undefined, t157660, uint32_t(1)); }); add(t157662, Value(({ double t157661 = G.LANE_288; (t157661 * l_68074); }))); }), Value(0.0)}; call(at19_68067, undefined, t157659, uint32_t(2)); });
} }
(void)({ const Value t157663[] = {z0_68062, Value(0.0)}; call(at19_68067, undefined, t157663, uint32_t(2)); });
(void)({ const Value t157664[] = {lo_68063, Value(0.2)}; call(at19_68067, undefined, t157664, uint32_t(2)); });
(void)({ const Value t157665[] = {Value(hi_68064), Value(0.2)}; call(at19_68067, undefined, t157665, uint32_t(2)); });
for (Walk t157666(list5_68059); t157666.next();) { Value e_68075 = t157666.now();
{
(void)({ const Value t157667[] = {Value(((num(get(e_68075, NM(60), SITE(96402))) - num(h4_68061)) - num(gap3_68065))), Value(0.12)}; call(at19_68067, undefined, t157667, uint32_t(2)); });
(void)({ const Value t157668[] = {add(add(get(e_68075, NM(129), SITE(96403)), h4_68061), gap3_68065), Value(0.12)}; call(at19_68067, undefined, t157668, uint32_t(2)); });
}
}
if (truthy(best2_68066->v)) {
return best2_68066->v;
}
}
}
return null;
}
// carries 53351
Value w10636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68196 = c[0]; Value v_68197 = c[1]; 
Value T6_68198 = get(self, NM(807), SITE(96624)); Value q2_68199 = get(T6_68198, NM(707), SITE(96625));
(void)({ const Value t157935 = null; set(self, NM(2988), t157935, SITE(96626)); t157935; });
if (((!less(v_68197, Value(0.3), 1) || !truthy(get(self, NM(459), SITE(96627)))) || !truthy(get(self, NM(3028), SITE(96628))))) {
return undefined;
}
double home2_68200 = (num(({ Value t157936 = get(q2_68199, NM(126), SITE(96629)); add(t157936, get(q2_68199, NM(302), SITE(96630))); })) - 1.0);
if (less(get(T6_68198, NM(143), SITE(96631)), Value((home2_68200 + 0.12)), 0)) {
{
if (truthy(({ const Value t157937 = self; ({ const Value t157938[] = {s2_68196, Value((10.0 + (num(v_68197) * 4.6))), Value((home2_68200 + ({ double t157939 = G.SLIM_1769; Jmax(t157939, num(get(self, NM(62), SITE(96632)))); })))}; invoke(t157937, NM(101), SITE(96633), t157938, uint32_t(3)); }); }))) {
{
(void)({ const bool t157940 = false; set(self, NM(3028), Value(t157940), SITE(96634)); t157940; });
(void)({ const double t157944 = ({ Value t157943 = get(self, NM(152), SITE(96635)); Jmin(num(t157943), (num(({ const Value t157941 = self; ({ const Value t157942[] = {s2_68196, v_68197}; invoke(t157941, NM(1893), SITE(96636), t157942, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(152), Value(t157944), SITE(96637)); t157944; });
}
}
return undefined;
}
}
Value E2_68201 = ((({ Value t157948 = get(T6_68198, NM(507), SITE(96639)); (num(t157948) - num(({ const Value t157947 = get(self, NM(3045), SITE(96640)); !t157947.none() ? t157947 : Value((-9.0)); }))); }) < 0.5) ? made(SHAPE(1657), {Value(0.0)}) : ({ const Value t157945 = self; ({ const Value t157946[] = {s2_68196, Value((10.0 + (num(v_68197) * 4.6)))}; invoke(t157945, NM(101), SITE(96638), t157946, uint32_t(2)); }); }));
if (!truthy(E2_68201)) {
return undefined;
}
double m3_68202 = Jmax(0.1, (num(get(T6_68198, NM(143), SITE(96641))) - home2_68200)); double need3_68203 = ((m3_68202 / Jmax(0.12, Jmin(1.45, (num(v_68197) * 0.11)))) + 0.6); double wait_68204 = (((num(get(E2_68201, NM(473), SITE(96642))) / num(v_68197)) - need3_68203) - 0.3); Value go4_68205 = ((wait_68204 <= 0.0) ? Value(!truthy(({ const Value t157949 = self; ({ const Value t157950[] = {s2_68196, v_68197, Value(home2_68200), Value(0.0), Value(Jmin(0.7, (need3_68203 * 0.6)))}; invoke(t157949, NM(3046), SITE(96643), t157950, uint32_t(5)); }); }))) : ({ const Value t157955 = ({ const Value t157951 = self; ({ const Value t157952[] = {s2_68196, v_68197, Value(home2_68200), Value((wait_68204 - 0.1)), Value((wait_68204 + need3_68203))}; invoke(t157951, NM(3046), SITE(96644), t157952, uint32_t(5)); }); }); !truthy(t157955) ? t157955 : Value(!truthy(({ const Value t157953 = self; ({ const Value t157954[] = {s2_68196, v_68197, Value(home2_68200), Value(0.0), Value((need3_68203 + 0.3))}; invoke(t157953, NM(3046), SITE(96645), t157954, uint32_t(5)); }); }))); }));
if (!truthy(go4_68205)) {
{
(void)({ const double t157956 = Jmax(0.0, wait_68204); set(self, NM(2988), Value(t157956), SITE(96646)); t157956; });
return undefined;
}
}
(void)({ const bool t157957 = false; set(self, NM(3028), Value(t157957), SITE(96647)); t157957; });
(void)({ const double t157960 = (num(({ const Value t157958 = self; ({ const Value t157959[] = {s2_68196, v_68197}; invoke(t157958, NM(1893), SITE(96648), t157959, uint32_t(2)); }); })) - 1.0); set(self, NM(152), Value(t157960), SITE(96649)); t157960; });
(void)({ const bool t157961 = true; set(self, NM(2077), Value(t157961), SITE(96650)); t157961; });
(void)({ Value t157964 = get(self, NM(1973), SITE(96653)); ({ const Value t157963 = add(({ const Value t157962 = get(get(self, NM(1973), SITE(96651)), NM(3047), SITE(96652)); truthy(t157962) ? t157962 : Value(0.0); }), Value(1.0)); set(t157964, NM(3047), t157963, SITE(96654)); t157963; }); });
return undefined;
}
// near14 56820
double f10879(Value X_69643, Value w_69597) { Globals& G = *now_; 
return ({ Value t162540 = ({ const Value t162537[] = {({ const Value t162538 = w_69597; ({ const Value t162539[] = {X_69643}; invoke(t162538, NM(661), SITE(101679), t162539, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t162537, uint32_t(1)); }); (num(t162540) - G.OURS_289); });
}
Value w10879(const Call& c) { (void)c; const Value w_69597 = c.fn->held_()[0]; return Value(f10879(c[0], w_69597)); }
// throwN 56821
Value w10883(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_69602 = num(c.fn->held_()[0]); const Value j_69595 = c.fn->held_()[1];  Value rate2_69649 = c[0]; Value e_69650 = c[1]; Value f3_69651 = c[2]; 
double u_69652 = (((num(rate2_69649) * G.CELL8_1858) / 100.0) * busy3_69602); Value n3_69653 = ({ const Value t162547[] = {add(Value(u_69652), ({ const Value t162548 = self; ({ const Value t162549[] = {add(Value(60.0), e_69650), j_69595}; invoke(t162548, NM(140), SITE(101685), t162549, uint32_t(2)); }); }))}; call(G.floor_1865, undefined, t162547, uint32_t(1)); });
{ Box* i_69654 = box(Value(0.0));
for (bool t162550 = false;; t162550 = true) { if (t162550) { i_69654 = box(i_69654->v); (i_69654->v = Value((num(i_69654->v) + 1.0)));
 } if (!({ Value t162552 = i_69654->v; less(t162552, ({ const Value t162551[] = {n3_69653, Value(6.0)}; call(G.min2_1867, undefined, t162551, uint32_t(2)); }), 0); })) break;
(void)({ const Value t162553[] = {Value(function(w10884, "", 1, {e_69650, j_69595, Value(reinterpret_cast<uint64_t>(i_69654), 0), self}, 2)), i_69654->v}; call(f3_69651, undefined, t162553, uint32_t(2)); });
} }
return undefined;
}
// function 56910
Value w10899(const Call& c) { Globals& G = *now_; (void)c;   const double S03_69599 = num(c.fn->held_()[0]); const Value someLane_69613 = c.fn->held_()[1]; const Value on14_69625 = c.fn->held_()[2]; const Value pit3_69614 = c.fn->held_()[3]; const Value D11_69622 = c.fn->held_()[4]; const Value w_69597 = c.fn->held_()[5]; const Value free4_69607 = c.fn->held_()[6]; const Value N8_69600 = c.fn->held_()[7];  Value h4_69752 = c[0]; Value i_69753 = c[1]; 
double X_69754 = (S03_69599 + ({ Value t162677 = ({ const Value t162676[] = {Value(0.0)}; call(h4_69752, undefined, t162676, uint32_t(1)); }); (num(t162677) * G.CELL8_1858); })); double o_69755 = ({ double t162683 = f10886(Value(X_69754), ({ const Value t162678[] = {Value(1.0)}; call(h4_69752, undefined, t162678, uint32_t(1)); }), w_69597); (t162683 + ({ double t162682 = ({ double t162680 = (less(({ const Value t162679[] = {Value(2.0)}; call(h4_69752, undefined, t162679, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t162680 * G.TRACK_313); }); (t162682 * (0.8 + (0.4 * num(({ const Value t162681[] = {Value(3.0)}; call(h4_69752, undefined, t162681, uint32_t(1)); }))))); })); }); double n3_69756 = (less(({ const Value t162684[] = {Value(4.0)}; call(h4_69752, undefined, t162684, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f10893(Value((X_69754 - 3.0)), Value((X_69754 + 5.0)), free4_69607, N8_69600))) {
{ Box* e_69757 = box(Value(0.0));
for (bool t162685 = false;; t162685 = true) { if (t162685) { e_69757 = box(e_69757->v); (e_69757->v = Value((num(e_69757->v) + 1.0)));
 } if (!less(e_69757->v, Value(n3_69756), 0)) break;
(void)({ const Value t162686[] = {Value(1.0), Value((X_69754 + ({ Value t162688 = e_69757->v; (num(t162688) * (1.1 + (1.3 * num(({ const Value t162687[] = {Value(5.0)}; call(h4_69752, undefined, t162687, uint32_t(1)); }))))); }))), Value((o_69755 + (({ Value t162690 = e_69757->v; (num(t162690) * (num(({ const Value t162689[] = {Value(6.0)}; call(h4_69752, undefined, t162689, uint32_t(1)); })) - 0.5)); }) * 0.8))), ({ Value t162694 = Value(function(w10900, "", 1, {h4_69752, Value(reinterpret_cast<uint64_t>(e_69757), 0)}, 2)); double t162695 = (0.26 + ({ double t162692 = (0.3 * num(({ const Value t162691[] = {Value(7.0)}; call(h4_69752, undefined, t162691, uint32_t(1)); }))); (t162692 / num(add(Value(1.0), e_69757->v))); })); f10890(t162694, t162695, (1.0 + (0.7 * num(({ const Value t162693[] = {Value(8.0)}; call(h4_69752, undefined, t162693, uint32_t(1)); }))))); }), made(SHAPE(1491), {Value(({ double t162697 = (num(D11_69622) * 0.86); (t162697 + (0.16 * num(({ const Value t162696[] = {Value(10.0)}; call(h4_69752, undefined, t162696, uint32_t(1)); })))); }))})}; call(pit3_69614, undefined, t162686, uint32_t(5)); });
} }
}
return undefined;
}
// drink 57191
Value w10964(const Call& c) { Globals& G = *now_; (void)c;     Value t_70049 = c[0]; 
Value u_70050 = ({ const Value t163203[] = {t_70049, Value(5.0), Value(1.4)}; call(G.tog_1898, undefined, t163203, uint32_t(3)); });
return made(SHAPE(1705), {({ const Value t163204[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_70050}; call(G.mid2_1899, undefined, t163204, uint32_t(3)); }), G.E_1901, Value(((-0.35) * num(u_70050)))});
}
// lick 57199
Value w10966(const Call& c) { Globals& G = *now_; (void)c;     Value t_70053 = c[0]; 
return made(SHAPE(1705), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t163209[] = {Value((num(t_70053) * 3.0))}; call(G.sin3_1887, undefined, t163209, uint32_t(1)); })))))}), G.E_1901, Value((0.08 * num(({ const Value t163210[] = {Value((num(t_70053) * 3.0))}; call(G.sin3_1887, undefined, t163210, uint32_t(1)); }))))});
}
// shoulder 57317
Value w11023(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(714), {listed({Value(0.08), Value(0.2)}), G.E_1901, Value(0.06)});
}
// write 57329
Value w11035(const Call& c) { Globals& G = *now_; (void)c;     Value t_70138 = c[0]; 
return made(SHAPE(1705), {listed({Value((0.3 + (0.02 * num(({ const Value t163354[] = {Value((num(t_70138) * 14.0))}; call(G.sin3_1887, undefined, t163354, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// beside2 61411
Value w11147(const Call& c) { Globals& G = *now_; (void)c;     Value d_70485 = c[0]; 
return Value((1.0 - num(({ const Value t163927[] = {({ const Value t163928[] = {d_70485}; call(G.abs5_2014, undefined, t163928, uint32_t(1)); }), Value((num(get(G.STOP_1423, NM(123), SITE(102110))) - 14.0)), add(get(G.STOP_1423, NM(123), SITE(102111)), Value(32.0))}; call(G.ease_267, undefined, t163927, uint32_t(3)); }))));
}
// function 63216
Value w11291(const Call& c) { (void)c;     Value g_71083 = c[0]; 
return get(g_71083, NM(488), SITE(103345));
}
// function 63379
Value w11316(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_71157 = c.fn->held_()[0]; const Value i_71158 = c.fn->held_()[1]; Box* r4_71208 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_71210 = c[0]; 
return ({ const Value t166410 = ({ const Value t166406 = ({ const Value t166405 = ({ const bool t166404 = ((!equal(q3_71210, g_71157) && !truthy(get(q3_71210, NM(1594), SITE(103962)))) && !truthy(get(q3_71210, NM(610), SITE(103963)))); !t166404 ? Value(t166404) : ({ const bool t166403 = less(get(q3_71210, NM(174), SITE(103964)), Value(0.0), 0); t166403 ? Value(t166403) : get(q3_71210, NM(1144), SITE(103965)); }); }); !truthy(t166405) ? t166405 : Value((std::fabs(num(get(q3_71210, NM(296), SITE(103966)))) < 0.1)); }); !truthy(t166406) ? t166406 : Value(!less(get(q3_71210, NM(158), SITE(103967)), Value(0.0), 1)); }); !truthy(t166410) ? t166410 : Value(({ Value t166409 = get(q3_71210, NM(488), SITE(103968)); f1181(t166409, ({ const Value t166407 = self; ({ const Value t166408[] = {g_71157, i_71158, add(r4_71208->v, Value(0.5))}; invoke(t166407, NM(148), SITE(103969), t166408, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// function 64019
static Sleeper g11359(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71353 = c.fn->held_()[0]; const double i_71364 = num(c.fn->held_()[1]); const Value o_71352 = c.fn->held_()[2]; const Value h4_71357 = c.fn->held_()[3];  
Value b_71365 = ({ const Value t166905 = S44_71353; ({ const Value t166906[] = {TX(1134), ({ const Value t166907 = S44_71353; ({ const Value t166908[] = {TX(13), TX(9)}; invoke(t166907, NM(1137), SITE(104378), t166908, uint32_t(2)); }); })}; invoke(t166905, NM(1138), SITE(104379), t166906, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t166909 = b_71365; ({ const Value t166910[] = {add(add(get(S44_71353, NM(7), SITE(104380)), Value(1.5)), Value((Jmod(i_71364, 4.0) * 0.75))), get(S44_71353, NM(522), SITE(104381))}; invoke(t166909, NM(1136), SITE(104382), t166910, uint32_t(2)); }); })});
(void)({ const double t166911 = (-1.0); set(b_71365, NM(370), Value(t166911), SITE(104383)); t166911; });
Value how_71366 = ({ const Value t166912 = S44_71353; ({ const Value t166913[] = {TX(1431), TX(1430), TX(1187), TX(636), TX(1433), TX(1074), TX(1432)}; invoke(t166912, NM(1137), SITE(104384), t166913, uint32_t(7)); }); });
if (truthy(({ const bool t166914 = equal(how_71366, TX(1187)); !t166914 ? Value(t166914) : get(o_71352, NM(1133), SITE(104385)); }))) {
(void)({ const Value t166915 = S44_71353; ({ const Value t166916[] = {TX(1183), Value((-26.0)), b_71365}; invoke(t166915, NM(1122), SITE(104386), t166916, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166917 = b_71365; ({ const Value t166918[] = {how_71366, ({ const Value t166919 = S44_71353; ({ const Value t166920[] = {Value(6.0), Value(18.0)}; invoke(t166919, NM(126), SITE(104387), t166920, uint32_t(2)); }); }), made(SHAPE(182), {(equal(how_71366, TX(1074)) ? TX(635) : ({ 0.0; undefined; }))})}; invoke(t166917, NM(1140), SITE(104388), t166918, uint32_t(3)); }); })});
if (truthy(({ const Value t166921 = S44_71353; ({ const Value t166922[] = {Value(0.6)}; invoke(t166921, NM(124), SITE(104389), t166922, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t166923 = b_71365; ({ const Value t166924[] = {add(get(h4_71357, NM(7), SITE(104390)), Value(0.5)), get(S44_71353, NM(522), SITE(104391))}; invoke(t166923, NM(1136), SITE(104392), t166924, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166925 = b_71365; ({ const Value t166926[] = {TX(1237), Value(1.2), made(SHAPE(273), {Value((-1.0))})}; invoke(t166925, NM(1140), SITE(104393), t166926, uint32_t(3)); }); })});
(void)({ const Value t166927 = S44_71353; ({ const Value t166928[] = {TX(1408), Value((-22.0)), h4_71357}; invoke(t166927, NM(1122), SITE(104394), t166928, uint32_t(3)); }); });
({ const Value t166929 = h4_71357; const Value t166931 = get(t166929, NM(3148), SITE(104395)); const double t166932 = (num(t166931) + 1.0); set(t166929, NM(3148), Value(t166932), SITE(104396)); t166932; });
}
}
if (truthy(({ const Value t166933 = S44_71353; ({ const Value t166934[] = {Value(0.4)}; invoke(t166933, NM(124), SITE(104397), t166934, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166935 = b_71365; ({ const Value t166936[] = {TX(1264), Value(1.3)}; invoke(t166935, NM(1140), SITE(104398), t166936, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t166937 = b_71365; invoke(t166937, NM(143), SITE(104399), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11359(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11359(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64098
Value w11370(const Call& c) { (void)c;   const Value S44_71379 = c.fn->held_()[0]; const Value o_71378 = c.fn->held_()[1];  Value a2_71393 = c[0]; 
const Value t167097 = listOf(({ const Value t167094 = S44_71379; ({ const Value t167095[] = {({ const Value t167096 = get(o_71378, NM(1178), SITE(104504)); truthy(t167096) ? t167096 : listed({listed({TX(1622), TX(1126)}), listed({TX(1466), TX(1077)}), listed({TX(1467), ({ 0.0; undefined; })}), listed({TX(1323), ({ 0.0; undefined; })}), listed({TX(1622), TX(1126)})}); })}; invoke(t167094, NM(1137), SITE(104505), t167095, uint32_t(1)); }); })); Value p_71394 = element(t167097, 0.0); Value h4_71395 = element(t167097, 1.0);
return ({ const Value t167098 = a2_71393; ({ const Value t167099[] = {p_71394, ({ const Value t167100 = S44_71379; ({ const Value t167101[] = {Value(4.0), Value(9.0)}; invoke(t167100, NM(126), SITE(104506), t167101, uint32_t(2)); }); }), made(SHAPE(185), {h4_71395, (equal(h4_71395, TX(1126)) ? TX(1623) : ({ 0.0; undefined; }))})}; invoke(t167098, NM(1140), SITE(104507), t167099, uint32_t(3)); }); });
}
// function 68113
static Sleeper g11411(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71491 = c[0]; 
Value a2_71492 = ({ const Value t167445 = S44_71491; ({ const Value t167446[] = {TX(1366), TX(78)}; invoke(t167445, NM(1138), SITE(104764), t167446, uint32_t(2)); }); });
Value b_71493 = (co_await Each{({ const Value t167447[] = {S44_71491, a2_71492, add(get(S44_71491, NM(7), SITE(104765)), Value(0.5))}; call(G.bring_7534, undefined, t167447, uint32_t(3)); })});
(void)(co_await Each{({ const Value t167448 = a2_71492; ({ const Value t167449[] = {TX(117), Value(3.0)}; invoke(t167448, NM(1140), SITE(104766), t167449, uint32_t(2)); }); })});
(void)({ const double t167450 = 1.0; set(a2_71492, NM(788), Value(t167450), SITE(104767)); t167450; });
(void)({ const Value t167451 = TX(648); set(a2_71492, NM(789), t167451, SITE(104768)); t167451; });
(void)(co_await Each{({ const Value t167452 = a2_71492; ({ const Value t167453[] = {TX(636), Value(1.2)}; invoke(t167452, NM(1140), SITE(104769), t167453, uint32_t(2)); }); })});
if (truthy(({ const Value t167454 = S44_71491; ({ const Value t167455[] = {Value(0.25)}; invoke(t167454, NM(124), SITE(104770), t167455, uint32_t(1)); }); }))) {
{
(void)({ const Value t167456 = S44_71491; ({ const Value t167457[] = {TX(1424), Value((-14.0)), b_71493}; invoke(t167456, NM(1122), SITE(104771), t167457, uint32_t(3)); }); });
(void)({ const double t167458 = 1.0; set(b_71493, NM(1160), Value(t167458), SITE(104772)); t167458; });
(void)(co_await Each{({ const Value t167459 = a2_71492; ({ const Value t167460[] = {TX(1385), Value(2.0)}; invoke(t167459, NM(1140), SITE(104773), t167460, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167461 = a2_71492; ({ const Value t167462[] = {TX(1237), Value(3.0)}; invoke(t167461, NM(1140), SITE(104774), t167462, uint32_t(2)); }); })});
(void)({ const double t167463 = 0.0; set(b_71493, NM(1160), Value(t167463), SITE(104775)); t167463; });
}
}
(void)(co_await Each{({ const Value t167464[] = {S44_71491, a2_71492, b_71493}; call(G.takeIn_7535, undefined, t167464, uint32_t(3)); })});
co_return undefined;
}
Value w11411(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11411(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68433
static Sleeper g11434(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71570 = c[0]; 
Value a2_71571 = ({ const Value t168033 = S44_71570; ({ const Value t168034[] = {TX(1134)}; invoke(t168033, NM(1138), SITE(105204), t168034, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168035 = a2_71571; ({ const Value t168036[] = {get(S44_71570, NM(7), SITE(105205)), get(S44_71570, NM(522), SITE(105206))}; invoke(t168035, NM(1136), SITE(105207), t168036, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168037 = a2_71571; ({ const Value t168038[] = {TX(1384), ({ const Value t168039 = S44_71570; ({ const Value t168040[] = {Value(5.0), Value(9.0)}; invoke(t168039, NM(126), SITE(105208), t168040, uint32_t(2)); }); }), made(SHAPE(182), {TX(1666)})}; invoke(t168037, NM(1140), SITE(105209), t168038, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168041 = a2_71571; ({ const Value t168042[] = {TX(928), Value(1.6)}; invoke(t168041, NM(1140), SITE(105210), t168042, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168043 = a2_71571; ({ const Value t168044[] = {TX(928), Value(1.6), made(SHAPE(273), {Value((-num(get(a2_71571, NM(370), SITE(105211)))))})}; invoke(t168043, NM(1140), SITE(105212), t168044, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168045 = a2_71571; ({ const Value t168046[] = {TX(1445), Value(2.5), made(SHAPE(182), {TX(1666)})}; invoke(t168045, NM(1140), SITE(105213), t168046, uint32_t(3)); }); })});
if (truthy(({ const Value t168047 = S44_71570; ({ const Value t168048[] = {Value(0.6)}; invoke(t168047, NM(124), SITE(105214), t168048, uint32_t(1)); }); }))) {
{
Value b_71572 = ({ const Value t168049 = S44_71570; ({ const Value t168050[] = {({ const Value t168051 = S44_71570; ({ const Value t168052[] = {TX(53), TX(1122), TX(1121), TX(1366)}; invoke(t168051, NM(1137), SITE(105215), t168052, uint32_t(4)); }); })}; invoke(t168049, NM(1138), SITE(105216), t168050, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168053 = b_71572; ({ const Value t168054[] = {add(get(S44_71570, NM(7), SITE(105217)), Value(1.0)), get(S44_71570, NM(522), SITE(105218))}; invoke(t168053, NM(1136), SITE(105219), t168054, uint32_t(2)); }); })});
(void)({ const double t168055 = 1.0; set(a2_71571, NM(370), Value(t168055), SITE(105220)); t168055; });
(void)(co_await Each{({ const Value t168056 = b_71572; ({ const Value t168057[] = {TX(634), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t168056, NM(1140), SITE(105221), t168057, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168058 = S44_71570; ({ const Value t168059[] = {({ const Value t168060 = b_71572; ({ const Value t168061[] = {TX(928), Value(3.0), made(SHAPE(273), {({ const Value t168062 = S44_71570; ({ const Value t168063[] = {Value((-1.0)), Value(1.0)}; invoke(t168062, NM(1137), SITE(105222), t168063, uint32_t(2)); }); })})}; invoke(t168060, NM(1140), SITE(105223), t168061, uint32_t(3)); }); }), ({ const Value t168064 = a2_71571; ({ const Value t168065[] = {TX(1212), Value(3.0)}; invoke(t168064, NM(1140), SITE(105224), t168065, uint32_t(2)); }); })}; invoke(t168058, NM(292), SITE(105225), t168059, uint32_t(2)); }); })});
if (truthy(({ const Value t168066 = S44_71570; ({ const Value t168067[] = {Value(0.35)}; invoke(t168066, NM(124), SITE(105226), t168067, uint32_t(1)); }); }))) {
{
Value c2_71573 = ({ const Value t168068 = S44_71570; ({ const Value t168069[] = {TX(1134)}; invoke(t168068, NM(1138), SITE(105227), t168069, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168070 = c2_71573; ({ const Value t168071[] = {add(get(S44_71570, NM(7), SITE(105228)), Value(2.0)), get(S44_71570, NM(522), SITE(105229))}; invoke(t168070, NM(1136), SITE(105230), t168071, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168072 = S44_71570; ({ const Value t168073[] = {({ const Value t168074 = c2_71573; ({ const Value t168075[] = {TX(928), Value(3.0), made(SHAPE(273), {Value((-num(get(b_71572, NM(370), SITE(105231)))))})}; invoke(t168074, NM(1140), SITE(105232), t168075, uint32_t(3)); }); }), ({ const Value t168076 = b_71572; ({ const Value t168077[] = {TX(1382), Value(3.0)}; invoke(t168076, NM(1140), SITE(105233), t168077, uint32_t(2)); }); })}; invoke(t168072, NM(292), SITE(105234), t168073, uint32_t(2)); }); })});
(void)({ const Value t168078 = S44_71570; ({ const Value t168079[] = {({ const Value t168080 = c2_71573; invoke(t168080, NM(143), SITE(105235), nullptr, uint32_t(0)); })}; invoke(t168078, NM(453), SITE(105236), t168079, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t168081 = S44_71570; ({ const Value t168082[] = {({ const Value t168083 = a2_71571; ({ const Value t168084[] = {TX(1567), Value(1.6)}; invoke(t168083, NM(1140), SITE(105237), t168084, uint32_t(2)); }); }), ({ const Value t168085 = b_71572; ({ const Value t168086[] = {TX(1567), Value(1.6)}; invoke(t168085, NM(1140), SITE(105238), t168086, uint32_t(2)); }); })}; invoke(t168081, NM(292), SITE(105239), t168082, uint32_t(2)); }); })});
(void)({ const Value t168087 = S44_71570; ({ const Value t168088[] = {({ const Value t168089 = b_71572; invoke(t168089, NM(143), SITE(105240), nullptr, uint32_t(0)); })}; invoke(t168087, NM(453), SITE(105241), t168088, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t168090 = a2_71571; invoke(t168090, NM(143), SITE(105242), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11434(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11434(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// inside 70714
Value w11645(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72242 = c[0]; Value z_72243 = c[1]; 
Value P15_72244 = get(get(self, NM(1145), SITE(107571)), NM(103), SITE(107572));
return ({ const Value t170901 = ({ const Value t170899 = get(get(self, NM(1524), SITE(107573)), NM(117), SITE(107574)); ({ const Value t170900[] = {Value(function(w11646, "", 1, {x_72242, P15_72244, z_72243}, 2))}; invoke(t170899, NM(208), SITE(107575), t170900, uint32_t(1)); }); }); truthy(t170901) ? t170901 : null; });
}
// line 70900
Value w11681(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_72334 = c.fn->held_()[0]; const Value X_72336 = c.fn->held_()[1]; const Value Y_72337 = c.fn->held_()[2]; const Value m3_72332 = c.fn->held_()[3]; const Value x_72330 = c.fn->held_()[4]; const Value d_72335 = c.fn->held_()[5]; const Value y_72331 = c.fn->held_()[6];  Value p_72357 = c[0]; Value col_72358 = c[1]; Value t171169 = c[2]; if (t171169.undef()) t171169 = Value(0.03); Value w_72359 = t171169; 
(void)({ const Value t171170 = c2_72334; invoke(t171170, NM(119), SITE(107769), nullptr, uint32_t(0)); });
(void)({ const Value t171171 = p_72357; ({ const Value t171172[] = {Value(function(w11682, "", 2, {c2_72334, X_72336, Y_72337, x_72330, m3_72332, d_72335, y_72331}, 2))}; invoke(t171171, NM(21), SITE(107770), t171172, uint32_t(1)); }); });
(void)({ const Value t171173 = col_72358; set(c2_72334, NM(289), t171173, SITE(107771)); t171173; });
(void)({ const Value t171175 = ({ const Value t171174[] = {Value(1.0), Value((num(w_72359) * num(m3_72332)))}; call(G.max9_2211, undefined, t171174, uint32_t(2)); }); set(c2_72334, NM(290), t171175, SITE(107772)); t171175; });
(void)({ const Value t171176 = TX(225); set(c2_72334, NM(325), t171176, SITE(107773)); t171176; });
(void)({ const Value t171177 = c2_72334; invoke(t171177, NM(291), SITE(107774), nullptr, uint32_t(0)); });
return undefined;
}
// oval 70908
Value w11683(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_72334 = c.fn->held_()[0]; const Value X_72336 = c.fn->held_()[1]; const Value Y_72337 = c.fn->held_()[2]; const Value m3_72332 = c.fn->held_()[3]; const Value x_72330 = c.fn->held_()[4]; const Value d_72335 = c.fn->held_()[5]; const Value y_72331 = c.fn->held_()[6];  Value u_72363 = c[0]; Value v_72364 = c[1]; Value w_72365 = c[2]; Value h4_72366 = c[3]; Value col_72367 = c[4]; 
(void)({ const Value t171182 = c2_72334; invoke(t171182, NM(119), SITE(107775), nullptr, uint32_t(0)); });
(void)({ const Value t171183 = c2_72334; ({ const Value t171184[] = {f11675(u_72363, x_72330, m3_72332, d_72335), Value(f11676(v_72364, y_72331, m3_72332)), Value((num(w_72365) * num(m3_72332))), Value((num(h4_72366) * num(m3_72332))), Value(0.0), Value(0.0), Value(G.TAU20_2215)}; invoke(t171183, NM(324), SITE(107776), t171184, uint32_t(7)); }); });
(void)({ const Value t171185 = col_72367; set(c2_72334, NM(27), t171185, SITE(107777)); t171185; });
(void)({ const Value t171186 = c2_72334; invoke(t171186, NM(204), SITE(107778), nullptr, uint32_t(0)); });
return undefined;
}
// dust 71212
Value w11732(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72768 = c[0]; Value a2_72769 = c[1]; Value x_72770 = c[2]; Value y_72771 = c[3]; Value m3_72772 = c[4]; Value t_72773 = c[5]; 
Value P15_72774 = ({ const Value t171732[] = {K2_72768, a2_72769, x_72770, y_72771, m3_72772}; call(G.pen2_2234, undefined, t171732, uint32_t(5)); }); double al_72775 = (1.0 - num(({ const Value t171733[] = {Value(({ Value t171735 = get(a2_72769, NM(174), SITE(108029)); (num(t171735) / num(({ const Value t171734 = get(a2_72769, NM(159), SITE(108030)); truthy(t171734) ? t171734 : Value(1.6); }))); }))}; call(G.clamp8_2216, undefined, t171733, uint32_t(1)); })));
(void)({ const Value t171736 = get(K2_72768, NM(186), SITE(108031)); invoke(t171736, NM(35), SITE(108032), nullptr, uint32_t(0)); });
{ double i_72776 = 0.0;
for (; (i_72776 < 7.0); (i_72776 = (i_72776 + 1.0))) {
{
(void)({ const double t171738 = (0.34 * al_72775); set(get(K2_72768, NM(186), SITE(108033)), NM(30), Value(t171738), SITE(108034)); t171738; });
(void)({ const Value t171739 = P15_72774; ({ const Value t171740[] = {Value(({ double t171743 = ({ double t171741 = ((i_72776 - 3.0) * 0.22); (t171741 * (1.0 + (num(get(a2_72769, NM(174), SITE(108035))) * 0.5))); }); (t171743 + (0.06 * std::sin(({ double t171742 = (num(get(K2_72768, NM(507), SITE(108036))) * 20.0); (t171742 + i_72776); })))); })), Value(({ double t171744 = (0.16 + (0.12 * Jmod(i_72776, 3.0))); (t171744 + (num(get(a2_72769, NM(174), SITE(108037))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_72769, NM(174), SITE(108038)))))), ({ const Value t171745[] = {TX(12006)}; call(t_72773, undefined, t171745, uint32_t(1)); }), Value(false)}; invoke(t171739, NM(349), SITE(108039), t171740, uint32_t(5)); }); });
}
} }
(void)({ const Value t171746 = get(K2_72768, NM(186), SITE(108040)); invoke(t171746, NM(40), SITE(108041), nullptr, uint32_t(0)); });
return undefined;
}
// function 71386
Value w11753(const Call& c) { (void)c;     Value q2_72918 = c[0]; Value r4_72919 = c[1]; 
return add(q2_72918, element(r4_72919, 1.0));
}
// bars4 71770
Value w11769(const Call& c) { (void)c;     Value l_73016 = c[0]; 
return ({ const Value t172532 = ({ const Value t172530 = l_73016; ({ const Value t172531[] = {Value(function(w11770, "", 1, {}, 2))}; invoke(t172530, NM(16), SITE(108611), t172531, uint32_t(1)); }); }); ({ const Value t172533[] = {TX(2)}; invoke(t172532, NM(17), SITE(108612), t172533, uint32_t(1)); }); });
}
// clutch 72911
Value w11835(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_2449;
}
// lying 72932
Value w11856(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying_2436;
}
// calm 73220
Value w11897(const Call& c) { Globals& G = *now_; (void)c;     Value a2_73312 = c[0]; Value y_73313 = c[1]; 
return ({ const Value t173071[] = {y_73313, Value(0.52), Value(0.74)}; call(G.ease_267, undefined, t173071, uint32_t(3)); });
}
// pour 73366
Value w11904(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73403 = c[0]; Value seed2_73404 = c[1]; Value ph_73405 = c[2]; 
Value r4_73406 = ({ const Value t173215[] = {seed2_73404, Value(18.0)}; call(G.dice3_2292, undefined, t173215, uint32_t(2)); }); Value s2_73407 = ({ const Value t173216[] = {seed2_73404, Value(5.0)}; call(G.hash_268, undefined, t173216, uint32_t(2)); }); Value lean6_73408 = ({ const Value t173217[] = {Value(0.1), Value(0.42)}; call(r4_73406, undefined, t173217, uint32_t(2)); }); double n3_73409 = (less(call(r4_73406, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C7_73410 = Value(array());
{ double i_73412 = 0.0;
for (; (i_73412 < n3_73409); (i_73412 = (i_73412 + 1.0))) {
(void)({ const Value t173219 = C7_73410; ({ const Value t173220[] = {listed({Value(({ double t173222 = (num(W9_73403) * ((n3_73409 > 1.0) ? (0.33 + (0.34 * i_73412)) : 0.48)); (t173222 + (num(({ const Value t173221[] = {Value((-0.05)), Value(0.05)}; call(r4_73406, undefined, t173221, uint32_t(2)); })) * num(W9_73403))); })), Value((num(W9_73403) * num(({ const Value t173223[] = {Value(0.09), Value(0.15)}; call(r4_73406, undefined, t173223, uint32_t(2)); })))), ({ const Value t173224[] = {Value(0.7), Value(1.0)}; call(r4_73406, undefined, t173224, uint32_t(2)); })})}; invoke(t173219, NM(2), SITE(109013), t173220, uint32_t(1)); }); });
} }
double reach9_73411 = ({ Value t173226 = ({ const Value t173225[] = {Value(0.0), Value(0.35)}; call(r4_73406, undefined, t173225, uint32_t(2)); }); (num(t173226) * (less(call(r4_73406, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w11905, "", 2, {lean6_73408, s2_73407, ph_73405, C7_73410, Value(reach9_73411)}, 2));
}
// when 75903
Value w12047(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74350 = c[0]; 
return Value(({ Value t175530 = ({ const Value t175529[] = {get(q2_74350, NM(268), SITE(110772)), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t175529, uint32_t(3)); }); (num(t175530) * (1.0 - (0.7 * num(get(q2_74350, NM(542), SITE(110773)))))); }));
}
// frac2 76882
Value w12133(const Call& c) { (void)c;     Value x_74810 = c[0]; 
return Value((num(x_74810) - std::floor(num(x_74810))));
}
// hand7 78534
Value f12277(double u_76000, double l_76001, double w_76002, Value c2_76003, Value p_75994) { Globals& G = *now_; if (missing(c2_76003)) c2_76003 = G.INK4_2423; 
return ({ const Value t179393 = p_75994; ({ const Value t179394[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_76000 * G.TAU29_2419)) * l_76001)), Value((std::cos((u_76000 * G.TAU29_2419)) * l_76001))})}), c2_76003, Value(w_76002)}; invoke(t179393, NM(117), SITE(113747), t179394, uint32_t(3)); }); });
}
// function 78839
Value w12316(const Call& c) { (void)c;   const Value s2_76087 = c.fn->held_()[0];  Value p2_76089 = c[0]; 
return f2070(p2_76089, s2_76087);
}
// r4 79223
Value f12383(double e_76311, Value s2_76307) { Globals& G = *now_; 
return ({ const Value t180053[] = {s2_76307, Value(e_76311)}; call(G.hash_268, undefined, t180053, uint32_t(2)); });
}
// put7 79728
Value w12398(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_76367 = c.fn->held_()[0]; const Value dir_76373 = c.fn->held_()[1]; const Value rnd5_76376 = c.fn->held_()[2]; const Value ds_76370 = c.fn->held_()[3]; const Value col_76372 = c.fn->held_()[4];  Value o_76384 = c[0]; 
if (({ Value t180149 = lengthOf(get(self, NM(117), SITE(114122)), SITE(114123)); less(t180149, Value((G.MOST8_2549 + 190.0)), 0); })) {
(void)({ const Value t180150 = get(self, NM(117), SITE(114124)); ({ const Value t180151[] = {({ Obj* t180152 = object(10); t180152->put(NM(481), Value((num(X_76367) - ((num(dir_76373) * num(call(rnd5_76376, undefined, nullptr, uint32_t(0)))) * num(ds_76370))))); t180152->put(NM(140), Value((0.06 + (0.1 * num(call(rnd5_76376, undefined, nullptr, uint32_t(0))))))); t180152->put(NM(174), Value(0.0)); t180152->put(NM(203), Value(false)); t180152->put(NM(83), TX(2767)); t180152->put(NM(178), col_76372); t180152->put(NM(127), call(rnd5_76376, undefined, nullptr, uint32_t(0))); t180152->put(NM(126), Value(Jmod(({ const Value t180153 = self; const double t180155 = num(get(t180153, NM(126), SITE(114125))); const double t180156 = (t180155 + 1.0); set(t180153, NM(126), Value(t180156), SITE(114126)); t180155; }), 3.0))); t180152->put(NM(103), Value(1.0)); copyInto(t180152, o_76384); Value{t180152}; })}; invoke(t180150, NM(2), SITE(114127), t180151, uint32_t(1)); }); });
}
return undefined;
}
// drop 81256
Value w12481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_76843 = c[0]; Value e_76844 = c[1]; 
(void)({ const Value t181057 = get(self, NM(302), SITE(114741)); ({ const Value t181058[] = {k_76843}; invoke(t181057, NM(115), SITE(114742), t181058, uint32_t(1)); }); });
(void)({ const Value t181059 = self; const Value t181061 = get(t181059, NM(3263), SITE(114743)); const double t181062 = (num(t181061) - (({ Value t181063 = get(e_76844, NM(1008), SITE(114744)); (num(t181063) * num(get(e_76844, NM(552), SITE(114745)))); }) * 4.0)); set(t181059, NM(3263), Value(t181062), SITE(114746)); t181062; });
(void)({ Value t181066 = get(e_76844, NM(547), SITE(114749)); ({ const double t181065 = ({ const double t181064 = 0.0; set(get(e_76844, NM(547), SITE(114747)), NM(42), Value(t181064), SITE(114748)); t181064; }); set(t181066, NM(29), Value(t181065), SITE(114750)); t181065; }); });
return undefined;
}
// spiky 82014
Value w12531(const Call& c) { Globals& G = *now_; (void)c;     Value x_77223 = c[0]; Value y_77224 = c[1]; Value r4_77225 = c[2]; Value s2_77226 = c[3]; Value t181860 = c[4]; if (t181860.undef()) t181860 = Value(9.0); Value n3_77227 = t181860; 
Value l_77228 = Value(array());
{ double i_77229 = 0.0;
for (; ({ double t181862 = i_77229; (t181862 < (num(n3_77227) * 2.0)); }); (i_77229 = (i_77229 + 1.0))) {
{
double a2_77230 = ((i_77229 / num(n3_77227)) * M_PI); double q2_77231 = (truthy(double(i32(i_77229) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t181863[] = {s2_77226, Value(i_77229)}; call(G.hash_268, undefined, t181863, uint32_t(2)); })))));
(void)({ const Value t181864 = l_77228; ({ const Value t181865[] = {listed({add(x_77223, Value(((std::cos(a2_77230) * num(r4_77225)) * q2_77231))), add(y_77224, Value(((std::sin(a2_77230) * num(r4_77225)) * q2_77231)))})}; invoke(t181864, NM(2), SITE(115283), t181865, uint32_t(1)); }); });
}
} }
return l_77228;
}
// has 88527
Value w12715(const Call& c) { (void)c;     Value R6_78328 = c[0]; 
return get(R6_78328, NM(1986), SITE(116929));
}
// on14 88538
bool f12719(double i_78347, Value N8_78276, Value d_78330, Box* e_78343) { 
return (less(Value(i_78347), N8_78276, 0) && ({ Value t184645 = element(d_78330, i_78347); less(t184645, Value((0.03 + (0.05 * num(e_78343->v)))), 1); }));
}
// bath 88767
Value w12743(const Call& c) { Globals& G = *now_; (void)c;     Value e_78425 = c[0]; 
return ({ const bool t184795 = (less(get(e_78425, NM(560), SITE(117047)), Value(160.0), 1) && less(get(e_78425, NM(560), SITE(117048)), Value(250.0), 0)); !t184795 ? Value(t184795) : ({ const Value t184794[] = {e_78425}; call(G.day2_2796, undefined, t184794, uint32_t(1)); }); });
}
// species 88950
Value w12753(const Call& c) { (void)c;     Value r4_78451 = c[0]; 
return (less(r4_78451, Value(0.16), 0) ? listed({TX(1984), Value(4.0), Value(9.0)}) : (less(r4_78451, Value(0.4), 0) ? listed({TX(12455), Value(0.8), Value(1.8)}) : listed({TX(504), Value(0.7), Value(3.4)})));
}
// cheesefire 89252
Value w12790(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78604 = c[0]; Value q2_78605 = c[1]; Value T6_78606 = c[2]; 
Value P15_78607 = f419(K2_78604, T6_78606, undefined);
(void)({ const Value t185122 = P15_78607; ({ const Value t185123[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t185122, NM(210), SITE(117261), t185123, uint32_t(3)); }); });
(void)({ const Value t185124 = P15_78607; ({ const Value t185125[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t185124, NM(487), SITE(117262), t185125, uint32_t(2)); }); });
(void)({ const Value t185126 = P15_78607; ({ const Value t185127[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t185126, NM(488), SITE(117263), t185127, uint32_t(5)); }); });
(void)({ const Value t185128 = P15_78607; ({ const Value t185129[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t185128, NM(498), SITE(117264), t185129, uint32_t(6)); }); });
for (Walk t185130(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t185130.next();) { const Value t185131 = listOf(t185130.now()); Value w_78608 = element(t185131, 0.0); Value h4_78609 = element(t185131, 1.0); Value q3_78610 = element(t185131, 2.0);
{
double f3_78611 = (0.08 * std::sin(({ double t185132 = (num(get(K2_78604, NM(507), SITE(117265))) * 9.0); (t185132 + (num(w_78608) * 20.0)); })));
(void)({ const Value t185133 = P15_78607; ({ const Value t185134[] = {listed({listed({Value((-num(w_78608))), Value(0.06)}), listed({Value(((-num(w_78608)) * 0.8)), Value((num(h4_78609) * 0.55))}), listed({Value(((-num(w_78608)) * 0.35)), Value((num(h4_78609) * 0.4))}), listed({Value(f3_78611), h4_78609}), listed({Value((num(w_78608) * 0.4)), Value((num(h4_78609) * 0.45))}), listed({Value((num(w_78608) * 0.85)), Value(((num(h4_78609) * 0.7) + f3_78611))}), listed({w_78608, Value(0.06)})}), ({ const Value t185135 = K2_78604; ({ const Value t185136[] = {q3_78610, Value(0.9)}; invoke(t185135, NM(479), SITE(117266), t185136, uint32_t(2)); }); }), Value(false)}; invoke(t185133, NM(487), SITE(117267), t185134, uint32_t(3)); }); });
}
}
(void)({ const Value t185137 = P15_78607; ({ const Value t185138[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t185137, NM(499), SITE(117268), t185138, uint32_t(7)); }); });
(void)({ const Value t185139 = P15_78607; ({ const Value t185140[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t185139, NM(488), SITE(117269), t185140, uint32_t(5)); }); });
(void)({ const Value t185141 = P15_78607; ({ const Value t185142[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P15_78607, NM(190), SITE(117270)), Value(1.0)}; invoke(t185141, NM(210), SITE(117271), t185142, uint32_t(3)); }); });
{ double e_78612 = 0.0;
for (; (e_78612 < 3.0); (e_78612 = (e_78612 + 1.0))) {
{ double u_78613 = 0.0;
for (; (u_78613 < 2.0); (u_78613 = (u_78613 + 1.0))) {
(void)({ const Value t185145 = P15_78607; ({ const Value t185146[] = {Value((2.1 + (e_78612 * 0.82))), Value((0.84 + (u_78613 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t185145, NM(488), SITE(117272), t185146, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t185147[] = {K2_78604}; call(G.out4_2811, undefined, t185147, uint32_t(1)); }))) {
{
(void)({ const Value t185148[] = {K2_78604, q2_78605, Value(1.3), made(SHAPE(1908), {TX(1079), Value((-1.0)), TX(1392)})}; call(G.one6_2814, undefined, t185148, uint32_t(4)); });
(void)({ const Value t185149[] = {K2_78604, q2_78605, Value(5.4), made(SHAPE(277), {Value((-1.0)), TX(510)}), Value(1.0)}; call(G.one6_2814, undefined, t185149, uint32_t(5)); });
(void)({ const Value t185150 = K2_78604; ({ const Value t185151[] = {add(get(q2_78605, NM(103), SITE(117273)), Value(6.3)), get(q2_78605, NM(522), SITE(117274)), ({ const Value t185152[] = {K2_78604, get(q2_78605, NM(532), SITE(117275))}; call(G.kids_1040, undefined, t185152, uint32_t(2)); })}; invoke(t185150, NM(579), SITE(117276), t185151, uint32_t(3)); }); });
}
}
return undefined;
}
// rock 89547
Value w12826(const Call& c) { (void)c;     Value r4_78784 = c[0]; 
return (less(r4_78784, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r4_78784, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// roof 89859
Value w12843(const Call& c) { (void)c;     Value K2_78827 = c[0]; Value i_78828 = c[1]; Value B14_78829 = c[2]; Value T6_78830 = c[3]; Value box11_78831 = c[4]; 
const Value t185621 = K2_78827; needObject(t185621); Value c2_78832 = get(t185621, NM(186), SITE(117566)); Value css12_78833 = get(t185621, NM(479), SITE(117567)); Value L5_78834 = get(t185621, NM(207), SITE(117568)); Value F6_78835 = ({ const Value t185622[] = {Value(22.0)}; call(box11_78831, undefined, t185622, uint32_t(1)); }); double y_78836 = 4.5; Value wood5_78837 = ({ const Value t185623 = T6_78830; ({ const Value t185624[] = {listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t185623, NM(887), SITE(117569), t185624, uint32_t(1)); }); }); Value snow2_78838 = get(K2_78827, NM(559), SITE(117570));
for (Walk t185625(listed({Value((-12.0)), Value(12.0)})); t185625.next();) { Value x_78840 = t185625.now();
{
(void)({ const Value t185626 = B14_78829; ({ const Value t185627[] = {Value((num(x_78840) - 0.16)), Value(0.0), Value(0.32), Value(y_78836), wood5_78837}; invoke(t185626, NM(120), SITE(117571), t185627, uint32_t(5)); }); });
(void)({ const Value t185628 = B14_78829; ({ const Value t185629[] = {listed({listed({listed({x_78840, Value(3.4)}), listed({add(x_78840, Value((less(x_78840, Value(0.0), 0) ? 1.4 : (-1.4)))), Value(y_78836)})})}), Value(2.2), Value(0.9), listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t185628, NM(210), SITE(117572), t185629, uint32_t(4)); }); });
}
}
(void)({ const Value t185630 = c2_78832; invoke(t185630, NM(119), SITE(117573), nullptr, uint32_t(0)); });
(void)({ const Value t185631 = c2_78832; ({ const Value t185632[] = {({ const Value t185633 = B14_78829; ({ const Value t185634[] = {Value((-13.4))}; invoke(t185633, NM(481), SITE(117574), t185634, uint32_t(1)); }); }), ({ const Value t185635 = B14_78829; ({ const Value t185636[] = {Value(y_78836)}; invoke(t185635, NM(485), SITE(117575), t185636, uint32_t(1)); }); })}; invoke(t185631, NM(326), SITE(117576), t185632, uint32_t(2)); }); });
(void)({ const Value t185637 = c2_78832; ({ const Value t185638[] = {({ const Value t185639 = B14_78829; ({ const Value t185640[] = {Value(13.4)}; invoke(t185639, NM(481), SITE(117577), t185640, uint32_t(1)); }); }), ({ const Value t185641 = B14_78829; ({ const Value t185642[] = {Value(y_78836)}; invoke(t185641, NM(485), SITE(117578), t185642, uint32_t(1)); }); })}; invoke(t185637, NM(276), SITE(117579), t185638, uint32_t(2)); }); });
(void)({ const Value t185643 = c2_78832; ({ const Value t185644[] = {({ const Value t185645 = F6_78835; ({ const Value t185646[] = {Value(13.4)}; invoke(t185645, NM(481), SITE(117580), t185646, uint32_t(1)); }); }), ({ const Value t185647 = F6_78835; ({ const Value t185648[] = {Value(y_78836)}; invoke(t185647, NM(485), SITE(117581), t185648, uint32_t(1)); }); })}; invoke(t185643, NM(276), SITE(117582), t185644, uint32_t(2)); }); });
(void)({ const Value t185649 = c2_78832; ({ const Value t185650[] = {({ const Value t185651 = F6_78835; ({ const Value t185652[] = {Value((-13.4))}; invoke(t185651, NM(481), SITE(117583), t185652, uint32_t(1)); }); }), ({ const Value t185653 = F6_78835; ({ const Value t185654[] = {Value(y_78836)}; invoke(t185653, NM(485), SITE(117584), t185654, uint32_t(1)); }); })}; invoke(t185649, NM(276), SITE(117585), t185650, uint32_t(2)); }); });
(void)({ const Value t185655 = c2_78832; invoke(t185655, NM(277), SITE(117586), nullptr, uint32_t(0)); });
(void)({ const Value t185661 = ({ const Value t185656[] = {({ const Value t185657 = K2_78827; ({ const Value t185658[] = {({ const Value t185659 = T6_78830; ({ const Value t185660[] = {listed({Value(96.0), Value(70.0), Value(48.0)})}; invoke(t185659, NM(887), SITE(117587), t185660, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(get(L5_78834, NM(65), SITE(117588)))))}; invoke(t185657, NM(480), SITE(117589), t185658, uint32_t(3)); }); })}; call(css12_78833, undefined, t185656, uint32_t(1)); }); set(c2_78832, NM(27), t185661, SITE(117590)); t185661; });
(void)({ const Value t185662 = c2_78832; invoke(t185662, NM(204), SITE(117591), nullptr, uint32_t(0)); });
(void)({ const Value t185663 = B14_78829; ({ const Value t185664[] = {listed({listed({Value((-14.0)), Value((y_78836 - 0.1))}), listed({Value((-12.6)), Value((y_78836 + 1.5))}), listed({Value(12.6), Value((y_78836 + 1.5))}), listed({Value(14.0), Value((y_78836 - 0.1))})}), ({ const Value t185665 = T6_78830; ({ const Value t185666[] = {listed({Value(112.0), Value(82.0), Value(62.0)})}; invoke(t185665, NM(887), SITE(117592), t185666, uint32_t(1)); }); })}; invoke(t185663, NM(509), SITE(117593), t185664, uint32_t(2)); }); });
Value l_78839 = Value(array());
{ double e_78841 = 1.0;
for (; (e_78841 < 4.0); (e_78841 = (e_78841 + 1.0))) {
(void)({ const Value t185668 = l_78839; ({ const Value t185669[] = {listed({listed({Value(((-14.0) + ((1.4 * e_78841) / 4.0))), Value(((y_78836 - 0.1) + ((1.6 * e_78841) / 4.0)))}), listed({Value((14.0 - ((1.4 * e_78841) / 4.0))), Value(((y_78836 - 0.1) + ((1.6 * e_78841) / 4.0)))})})}; invoke(t185668, NM(2), SITE(117594), t185669, uint32_t(1)); }); });
} }
(void)({ const Value t185670 = B14_78829; ({ const Value t185671[] = {l_78839, Value(0.8), Value(0.4)}; invoke(t185670, NM(210), SITE(117595), t185671, uint32_t(3)); }); });
if (less(snow2_78838, Value(0.3), 1)) {
(void)({ const Value t185672 = B14_78829; ({ const Value t185673[] = {listed({listed({Value((-14.0)), Value((y_78836 + 0.1))}), listed({Value((-12.7)), Value((y_78836 + 1.5))}), listed({Value((-12.4)), Value(((y_78836 + 1.5) + (0.4 * num(snow2_78838))))}), listed({Value(12.4), Value(((y_78836 + 1.5) + (0.4 * num(snow2_78838))))}), listed({Value(12.7), Value((y_78836 + 1.5))}), listed({Value(14.0), Value((y_78836 + 0.1))}), listed({Value(12.4), Value((y_78836 + 0.9))}), listed({Value(6.0), Value((y_78836 + 0.7))}), listed({Value(0.0), Value((y_78836 + 1.0))}), listed({Value((-7.0)), Value((y_78836 + 0.75))})}), ({ const Value t185674 = K2_78827; ({ const Value t185675[] = {get(L5_78834, NM(104), SITE(117596)), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.22 + (0.64 * num(get(L5_78834, NM(502), SITE(117597))))))}; invoke(t185674, NM(480), SITE(117598), t185675, uint32_t(3)); }); }), Value(false)}; invoke(t185672, NM(509), SITE(117599), t185673, uint32_t(3)); }); });
}
(void)({ const Value t185676 = B14_78829; ({ const Value t185677[] = {Value((-13.8)), Value((y_78836 - 0.32)), Value(27.6), Value(0.3), wood5_78837}; invoke(t185676, NM(120), SITE(117600), t185677, uint32_t(5)); }); });
(void)({ const Value t185678 = B14_78829; ({ const Value t185679[] = {get(i_78828, NM(91), SITE(117601)), Value(0.0), Value((y_78836 + 0.45)), Value(0.74), ({ const Value t185680[] = {listed({Value(240.0), Value(230.0), Value(206.0)}), Value(0.92)}; call(css12_78833, undefined, t185680, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t185678, NM(39), SITE(117602), t185679, uint32_t(7)); }); });
if (less(get(L5_78834, NM(65), SITE(117603)), Value(0.01), 1)) {
{
(void)({ const Value t185684 = ({ const Value t185681[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.9 * num(({ const Value t185682 = L5_78834; ({ const Value t185683[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t185682, NM(220), SITE(117604), t185683, uint32_t(4)); }); }))))}; call(css12_78833, undefined, t185681, uint32_t(2)); }); set(c2_78832, NM(27), t185684, SITE(117605)); t185684; });
{ double e_78842 = (-10.0);
for (; (e_78842 <= 10.0); (void)(e_78842 = (e_78842 + 4.0))) {
(void)({ const Value t185686 = c2_78832; ({ const Value t185687[] = {({ const Value t185688 = B14_78829; ({ const Value t185689[] = {Value(e_78842)}; invoke(t185688, NM(481), SITE(117606), t185689, uint32_t(1)); }); }), ({ const Value t185690 = B14_78829; ({ const Value t185691[] = {Value((y_78836 - 0.34))}; invoke(t185690, NM(485), SITE(117607), t185691, uint32_t(1)); }); }), Value((1.4 * num(get(B14_78829, NM(302), SITE(117608))))), Value(1.6)}; invoke(t185686, NM(46), SITE(117609), t185687, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// paloverde 90178
Value w12894(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186027[] = {Value(5.0), G.paloverde_2859}; call(G.set4_2852, undefined, t186027, uint32_t(2)); });
}
// r4 91735
Value f13015(double n3_79788, Value i_79778) { Globals& G = *now_; 
return ({ const Value t188360[] = {get(i_79778, NM(516), SITE(119279)), Value(n3_79788)}; call(G.hash_268, undefined, t188360, uint32_t(2)); });
}
// species 92747
Value w13107(const Call& c) { (void)c;     Value r4_80124 = c[0]; 
return (less(r4_80124, Value(0.74), 0) ? listed({TX(12809), Value(3.6), Value(9.5)}) : (less(r4_80124, Value(0.86), 0) ? listed({TX(12632), Value(1.0), Value(2.2)}) : (less(r4_80124, Value(0.94), 0) ? listed({TX(12633), Value(0.8), Value(1.7)}) : listed({TX(2568), Value(2.0), Value(4.0)}))));
}
// dairy 95156
Value w13292(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81158 = c[0]; Value i_81159 = c[1]; Value T6_81160 = c[2]; 
Value P15_81161 = ({ const Value t191574[] = {K2_81158, T6_81160, made(SHAPE(273), {Value((less(({ const Value t191575 = T6_81160; ({ const Value t191576[] = {Value(1.0)}; invoke(t191575, NM(61), SITE(121127), t191576, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t191574, uint32_t(3)); });
{ double q2_81162 = 0.0;
for (; (q2_81162 < 2.0); (q2_81162 = (q2_81162 + 1.0))) {
{
double a2_81163 = ((-44.0) + (q2_81162 * 40.0));
(void)({ const Value t191578 = P15_81161; ({ const Value t191579[] = {Value(a2_81163), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t191578, NM(488), SITE(121128), t191579, uint32_t(5)); }); });
(void)({ const Value t191580 = P15_81161; ({ const Value t191581[] = {Value(a2_81163), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t191580, NM(488), SITE(121129), t191581, uint32_t(6)); }); });
(void)({ const Value t191582 = P15_81161; ({ const Value t191583[] = {({ const Value t191584 = global(NM(122), SITE(121130)); ({ const Value t191585[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w13293, "", 2, {Value(a2_81163)}, 2))}; invoke(t191584, NM(123), SITE(121131), t191585, uint32_t(2)); }); }), get(P15_81161, NM(190), SITE(121132)), Value(1.2)}; invoke(t191582, NM(210), SITE(121133), t191583, uint32_t(3)); }); });
(void)({ const Value t191586 = P15_81161; ({ const Value t191587[] = {listed({listed({Value((a2_81163 - 1.0)), Value(4.2)}), listed({Value((a2_81163 + 2.0)), Value(6.4)}), listed({Value((a2_81163 + 32.0)), Value(6.4)}), listed({Value((a2_81163 + 35.0)), Value(4.2)})}), ({ const Value t191588 = P15_81161; ({ const Value t191589[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t191588, NM(491), SITE(121134), t191589, uint32_t(1)); }); })}; invoke(t191586, NM(487), SITE(121135), t191587, uint32_t(2)); }); });
if (less(get(get(K2_81158, NM(207), SITE(121136)), NM(65), SITE(121137)), Value(0.02), 1)) {
{ double e_81166 = 0.0;
for (; (e_81166 < 6.0); (e_81166 = (e_81166 + 1.0))) {
(void)({ const Value t191591 = P15_81161; ({ const Value t191592[] = {Value(((a2_81163 + 3.0) + (e_81166 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t191591, NM(133), SITE(121138), t191592, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t191593(listed({Value(34.0), Value(41.0)})); t191593.next();) { Value a2_81167 = t191593.now();
{
(void)({ const Value t191594 = P15_81161; ({ const Value t191595[] = {a2_81167, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t191594, NM(496), SITE(121139), t191595, uint32_t(5)); }); });
(void)({ const Value t191596 = P15_81161; ({ const Value t191597[] = {({ const Value t191598 = global(NM(122), SITE(121140)); ({ const Value t191599[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w13294, "", 2, {a2_81167}, 2))}; invoke(t191598, NM(123), SITE(121141), t191599, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t191596, NM(487), SITE(121142), t191597, uint32_t(2)); }); });
}
}
(void)({ const Value t191600 = K2_81158; ({ const Value t191601[] = {({ Obj* t191602 = object(4); copyInto(t191602, i_81159); t191602->put(NM(103), Value((num(get(i_81159, NM(103), SITE(121143))) - 16.0))); t191602->put(NM(532), get(i_81159, NM(516), SITE(121144))); t191602->put(NM(61), get(T6_81160, NM(61), SITE(121145))); Value{t191602}; }), TX(11680), made(SHAPE(1516), {Value(10.0), Value(30.0), listed({listed({TX(12875), TX(12876)}), listed({TX(12876), TX(12875)})})})}; invoke(t191600, NM(1579), SITE(121146), t191601, uint32_t(3)); }); });
(void)({ const Value t191603 = P15_81161; ({ const Value t191604[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t191603, NM(210), SITE(121147), t191604, uint32_t(3)); }); });
return undefined;
}
// function 95168
Value w13294(const Call& c) { (void)c;   const Value a2_81167 = c.fn->held_()[0];  Value __81168 = c[0]; Value e_81169 = c[1]; 
return listed({Value(({ Value t191605 = add(a2_81167, Value(3.0)); (num(t191605) - (3.05 * std::cos(((M_PI * num(e_81169)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_81169)) / 8.0)))))});
}
// day7 95242
Value w13303(const Call& c) { (void)c;     Value K2_81207 = c[0]; 
return Value(less(get(get(K2_81207, NM(207), SITE(121222)), NM(577), SITE(121223)), Value((-2.0)), 1));
}
// doer 95251
Value w13307(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81221 = c[0]; Value q2_81222 = c[1]; Value d_81223 = c[2]; Value o_81224 = c[3]; Value t191734 = c[4]; if (t191734.undef()) t191734 = Value(0.0); Value i_81225 = t191734; 
if ((less(get(get(K2_81221, NM(207), SITE(121254)), NM(577), SITE(121255)), Value((-14.0)), 0) && !truthy(get(o_81224, NM(549), SITE(121256))))) {
return undefined;
}
Value z_81226 = get(q2_81222, NM(522), SITE(121257)); Value X_81227 = add(get(q2_81222, NM(103), SITE(121258)), d_81223); Value x_81228 = ({ const Value t191735 = K2_81221; ({ const Value t191736[] = {X_81227, z_81226}; invoke(t191735, NM(523), SITE(121259), t191736, uint32_t(2)); }); }); Value y_81229 = (less(z_81226, Value(52.0), 0) ? ({ const Value t191737 = K2_81221; ({ const Value t191738[] = {({ const Value t191739 = get(K2_81221, NM(515), SITE(121260)); ({ const Value t191740[] = {X_81227}; invoke(t191739, NM(42), SITE(121261), t191740, uint32_t(1)); }); }), z_81226}; invoke(t191737, NM(524), SITE(121262), t191738, uint32_t(2)); }); }) : add(({ const Value t191741 = K2_81221; ({ const Value t191742[] = {({ const Value t191743 = get(K2_81221, NM(104), SITE(121263)); ({ const Value t191744[] = {X_81227, z_81226}; invoke(t191743, NM(81), SITE(121264), t191744, uint32_t(2)); }); }), z_81226}; invoke(t191741, NM(524), SITE(121265), t191742, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t191745[] = {K2_81221, z_81226, x_81228, y_81229, add(Value((num(get(q2_81222, NM(532), SITE(121266))) * 3.0)), i_81225), o_81224}; call(G.manAt_3027, undefined, t191745, uint32_t(6)); });
return undefined;
}
// behind3 97251
Value w13511(const Call& c) { (void)c;     Value K2_82449 = c[0]; 
(void)f2945(K2_82449);
(void)f2965(K2_82449);
return undefined;
}
// people 98215
Value w13607(const Call& c) { Globals& G = *now_; (void)c;     Value c2_82822 = c[0]; Value a2_82823 = c[1]; Value b_82824 = c[2]; Value y_82825 = c[3]; 
double n3_82826 = Jmax(3.0, Jround(((num(b_82824) - num(a2_82823)) / 0.42)));
{ double i_82827 = 0.0;
for (; (i_82827 < n3_82826); (i_82827 = (i_82827 + 1.0))) {
{
Value x_82828 = ({ Value t195272 = add(a2_82823, Value(0.2)); add(t195272, Value((({ double t195271 = ((num(b_82824) - num(a2_82823)) - 0.4); (t195271 * i_82827); }) / (n3_82826 - 1.0)))); }); Value h4_82829 = ({ Value t195274 = add(y_82825, Value(0.42)); add(t195274, Value((0.09 * num(({ const Value t195273[] = {Value(i_82827), Value(77.0)}; call(G.hash_268, undefined, t195273, uint32_t(2)); }))))); });
(void)({ const Value t195275 = c2_82822; ({ const Value t195276[] = {Value((num(x_82828) - 0.17)), y_82825}; invoke(t195275, NM(326), SITE(123320), t195276, uint32_t(2)); }); });
(void)({ const Value t195277 = c2_82822; ({ const Value t195278[] = {Value((num(x_82828) - 0.16)), Value((num(h4_82829) - 0.06))}; invoke(t195277, NM(276), SITE(123321), t195278, uint32_t(2)); }); });
(void)({ const Value t195279 = c2_82822; ({ const Value t195280[] = {Value((num(x_82828) - 0.14)), h4_82829, x_82828, h4_82829}; invoke(t195279, NM(327), SITE(123322), t195280, uint32_t(4)); }); });
(void)({ const Value t195281 = c2_82822; ({ const Value t195282[] = {add(x_82828, Value(0.15)), h4_82829, add(x_82828, Value(0.17)), Value((num(h4_82829) - 0.06))}; invoke(t195281, NM(327), SITE(123323), t195282, uint32_t(4)); }); });
(void)({ const Value t195283 = c2_82822; ({ const Value t195284[] = {add(x_82828, Value(0.18)), y_82825}; invoke(t195283, NM(276), SITE(123324), t195284, uint32_t(2)); }); });
(void)({ const Value t195285 = c2_82822; invoke(t195285, NM(277), SITE(123325), nullptr, uint32_t(0)); });
(void)({ const Value t195286 = c2_82822; ({ const Value t195287[] = {add(x_82828, Value(0.11)), add(h4_82829, Value(0.14))}; invoke(t195286, NM(326), SITE(123326), t195287, uint32_t(2)); }); });
(void)({ const Value t195288 = c2_82822; ({ const Value t195289[] = {x_82828, add(h4_82829, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU39_3106)}; invoke(t195288, NM(275), SITE(123327), t195289, uint32_t(5)); }); });
}
} }
return Value(true);
}
// rhinos 98450
Value w13655(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83020 = c[0]; Value q2_83021 = c[1]; Value T6_83022 = c[2]; 
(void)({ Value t195567 = ({ const Value t195566[] = {T6_83022, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3120, undefined, t195566, uint32_t(4)); }); f3002(K2_83020, q2_83021, T6_83022, TX(13039), t195567, 11.0, made(SHAPE(2028), {Value(1.4), Value(0.3)})); });
return undefined;
}
// hens 98613
Value w13685(const Call& c) { (void)c;     Value K2_83164 = c[0]; Value q2_83165 = c[1]; Value T6_83166 = c[2]; 
{ double j_83167 = 0.0;
for (; (j_83167 < 5.0); (j_83167 = (j_83167 + 1.0))) {
{
double t_83168 = ({ double t195966 = (num(get(K2_83164, NM(507), SITE(123742))) * 0.35); (t195966 + (j_83167 * 1.7)); });
(void)({ const Value t195967 = K2_83164; ({ const Value t195968[] = {TX(1485), add(({ Value t195969 = get(q2_83165, NM(103), SITE(123743)); add(t195969, Value((j_83167 * 0.9))); }), Value((std::sin(t_83168) * 0.7))), Value((num(({ Value t195970 = get(q2_83165, NM(522), SITE(123744)); add(t195970, Value((0.5 * Jmod(j_83167, 3.0)))); })) - 0.5)), made(SHAPE(2049), {Value(((std::cos(t_83168) > 0.0) ? 1.0 : (-1.0))), Value((t_83168 * 7.0)), Value(((std::sin(({ double t195971 = (num(get(K2_83164, NM(507), SITE(123745))) * 2.0); (t195971 + (j_83167 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t195972 = listed({TX(13056), TX(13057), TX(13058)}); element(t195972, Jmod(j_83167, 3.0)); })})}; invoke(t195967, NM(1161), SITE(123746), t195968, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 99306
Value w13767(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.RIVER2_3148 + 0.95));
}
// camping 99338
Value w13771(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83641 = c[0]; Value i_83642 = c[1]; Value T6_83643 = c[2]; 
if (truthy(({ const Value t197516[] = {K2_83641, i_83642, Value((-14.0)), Value(16.0)}; call(G.wide2_3140, undefined, t197516, uint32_t(4)); }))) {
(void)({ Value t197517 = get(i_83642, NM(103), SITE(124805)); Value t197518 = get(i_83642, NM(522), SITE(124806)); Value t197519 = get(i_83642, NM(516), SITE(124807)); f3013(K2_83641, t197517, t197518, t197519, made(SHAPE(2064), {get(T6_83643, NM(484), SITE(124808)), get(T6_83643, NM(49), SITE(124809))})); });
}
return undefined;
}
// pitch 99374
Value w13775(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83663 = c[0]; Value i_83664 = c[1]; Value T6_83665 = c[2]; 
if (!truthy(({ const Value t197578[] = {K2_83663, i_83664, Value((-38.0)), Value(38.0)}; call(G.wide2_3140, undefined, t197578, uint32_t(4)); }))) {
return undefined;
}
const Value t197579 = K2_83663; needObject(t197579); Value c2_83666 = get(t197579, NM(186), SITE(124841)); Value PX_83667 = get(t197579, NM(523), SITE(124842)); Value PY_83668 = get(t197579, NM(524), SITE(124843)); Value y_83669 = ({ const Value t197580 = get(K2_83663, NM(104), SITE(124844)); ({ const Value t197581[] = {get(i_83664, NM(103), SITE(124845)), get(i_83664, NM(522), SITE(124846))}; invoke(t197580, NM(81), SITE(124847), t197581, uint32_t(2)); }); }); Value wood5_83671 = ({ const Value t197582 = T6_83665; ({ const Value t197583[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t197582, NM(484), SITE(124848), t197583, uint32_t(1)); }); });
(void)({ const Value t197584 = c2_83666; invoke(t197584, NM(119), SITE(124849), nullptr, uint32_t(0)); });
(void)({ const Value t197585 = c2_83666; ({ const Value t197586[] = {({ const Value t197587[] = {Value((num(get(i_83664, NM(103), SITE(124850))) - 33.0)), Value((num(get(i_83664, NM(522), SITE(124851))) - 6.0))}; call(PX_83667, undefined, t197587, uint32_t(2)); }), f13776(Value((num(get(i_83664, NM(522), SITE(124852))) - 6.0)), PY_83668, y_83669)}; invoke(t197585, NM(326), SITE(124853), t197586, uint32_t(2)); }); });
(void)({ const Value t197588 = c2_83666; ({ const Value t197589[] = {({ const Value t197590[] = {add(get(i_83664, NM(103), SITE(124854)), Value(33.0)), Value((num(get(i_83664, NM(522), SITE(124855))) - 6.0))}; call(PX_83667, undefined, t197590, uint32_t(2)); }), f13776(Value((num(get(i_83664, NM(522), SITE(124856))) - 6.0)), PY_83668, y_83669)}; invoke(t197588, NM(276), SITE(124857), t197589, uint32_t(2)); }); });
(void)({ const Value t197591 = c2_83666; ({ const Value t197592[] = {({ const Value t197593[] = {add(get(i_83664, NM(103), SITE(124858)), Value(33.0)), add(get(i_83664, NM(522), SITE(124859)), Value(13.0))}; call(PX_83667, undefined, t197593, uint32_t(2)); }), f13776(add(get(i_83664, NM(522), SITE(124860)), Value(13.0)), PY_83668, y_83669)}; invoke(t197591, NM(276), SITE(124861), t197592, uint32_t(2)); }); });
(void)({ const Value t197594 = c2_83666; ({ const Value t197595[] = {({ const Value t197596[] = {Value((num(get(i_83664, NM(103), SITE(124862))) - 33.0)), add(get(i_83664, NM(522), SITE(124863)), Value(13.0))}; call(PX_83667, undefined, t197596, uint32_t(2)); }), f13776(add(get(i_83664, NM(522), SITE(124864)), Value(13.0)), PY_83668, y_83669)}; invoke(t197594, NM(276), SITE(124865), t197595, uint32_t(2)); }); });
(void)({ const Value t197597 = c2_83666; invoke(t197597, NM(277), SITE(124866), nullptr, uint32_t(0)); });
(void)({ const Value t197604 = ({ const Value t197598 = K2_83663; ({ const Value t197599[] = {({ const Value t197600 = K2_83663; ({ const Value t197601[] = {get(i_83664, NM(522), SITE(124867)), ({ const Value t197602 = get(K2_83663, NM(207), SITE(124868)); ({ const Value t197603[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t197602, NM(193), SITE(124869), t197603, uint32_t(1)); }); })}; invoke(t197600, NM(372), SITE(124870), t197601, uint32_t(2)); }); }), Value(0.8)}; invoke(t197598, NM(479), SITE(124871), t197599, uint32_t(2)); }); }); set(c2_83666, NM(27), t197604, SITE(124872)); t197604; });
(void)({ const Value t197605 = c2_83666; invoke(t197605, NM(204), SITE(124873), nullptr, uint32_t(0)); });
for (Walk t197606(listed({Value((-32.0)), Value(32.0)})); t197606.next();) { Value a2_83673 = t197606.now();
{
Value P15_83674 = ({ const Value t197607[] = {K2_83663, i_83664, T6_83665, a2_83673}; call(G.at9_3139, undefined, t197607, uint32_t(4)); });
(void)({ const Value t197608 = P15_83674; ({ const Value t197609[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood5_83671, Value(Jmax(1.4, (0.12 * num(get(P15_83674, NM(302), SITE(124874))))))}; invoke(t197608, NM(210), SITE(124875), t197609, uint32_t(3)); }); });
}
}
(void)({ const Value t197610[] = {K2_83663, ({ const Value t197611[] = {K2_83663, get(i_83664, NM(516), SITE(124876)), Value(0.0)}; call(G.day10_3102, undefined, t197611, uint32_t(3)); }), Value(function(w13777, "", 0, {K2_83663, i_83664, T6_83665}, 2))}; call(G.show_3104, undefined, t197610, uint32_t(3)); });
return undefined;
}
// fruits 100693
Value w13899(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84199 = c[0]; 
const Value t199243 = S44_84199; needObject(t199243); Value P15_84200 = get(t199243, NM(887), SITE(125878)); Value mat5_84201 = get(t199243, NM(484), SITE(125879)); Value r4_84202 = get(t199243, NM(61), SITE(125880));
if (less(({ const Value t199244[] = {Value(1.0)}; call(r4_84202, undefined, t199244, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t199245[] = {S44_84199, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t199248[] = {Value(2.0)}; call(r4_84202, undefined, t199248, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t199246 = S44_84199; ({ const Value t199247[] = {G.CLOTHS_3160, Value(2.0)}; invoke(t199246, NM(1137), SITE(125881), t199247, uint32_t(2)); }); }))}; call(G.tarp_7711, undefined, t199245, uint32_t(5)); });
} else {
(void)({ const Value t199249[] = {S44_84199, Value(0.0), ({ const Value t199250 = S44_84199; ({ const Value t199251[] = {G.CLOTHS_3160, Value(2.0)}; invoke(t199250, NM(1137), SITE(125882), t199251, uint32_t(2)); }); })}; call(G.sunshade_7712, undefined, t199249, uint32_t(3)); });
}
(void)({ const Value t199252[] = {S44_84199, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_3165, undefined, t199252, uint32_t(4)); });
(void)({ const Value t199253 = S44_84199; ({ const Value t199254[] = {Value(function(w13900, "", 0, {S44_84199, r4_84202, P15_84200, mat5_84201}, 2))}; invoke(t199253, NM(233), SITE(125883), t199254, uint32_t(1)); }); });
(void)({ const Value t199255[] = {S44_84199, Value(0.4)}; call(G.seller_3174, undefined, t199255, uint32_t(2)); });
(void)({ const Value t199256[] = {S44_84199, listed({Value(2.2)})}; call(G.buyers_3175, undefined, t199256, uint32_t(2)); });
return undefined;
}
// X 101101
double f13953(Value y_84482, double form2_84468, double lean6_84471) { 
return ((form2_84468 == 1.0) ? 0.0 : ((lean6_84471 * num(y_84482)) * num(y_84482)));
}
// function 106371
Value w14305(const Call& c) { (void)c;   const Value K2_87072 = c.fn->held_()[0]; const Value i_87073 = c.fn->held_()[1];   
(void)({ const Value t207134 = K2_87072; ({ const Value t207135[] = {Value((num(get(i_87073, NM(103), SITE(130683))) - 3.0)), Value((num(get(i_87073, NM(522), SITE(130684))) - 1.2)), ({ Obj* t207136 = object(3); copyInto(t207136, ({ const Value t207137 = K2_87072; ({ const Value t207138[] = {get(i_87073, NM(516), SITE(130685))}; invoke(t207137, NM(578), SITE(130686), t207138, uint32_t(1)); }); })); t207136->put(NM(361), TX(1079)); t207136->put(NM(370), Value(1.0)); Value{t207136}; })}; invoke(t207134, NM(579), SITE(130687), t207135, uint32_t(3)); }); });
(void)({ const Value t207139 = K2_87072; ({ const Value t207140[] = {add(get(i_87073, NM(103), SITE(130688)), Value(4.6)), Value((num(get(i_87073, NM(522), SITE(130689))) - 1.2)), ({ Obj* t207141 = object(3); copyInto(t207141, ({ const Value t207142 = K2_87072; ({ const Value t207143[] = {add(get(i_87073, NM(516), SITE(130690)), Value(1.0))}; invoke(t207142, NM(578), SITE(130691), t207143, uint32_t(1)); }); })); t207141->put(NM(361), TX(1079)); t207141->put(NM(370), Value((-1.0))); Value{t207141}; })}; invoke(t207139, NM(579), SITE(130692), t207140, uint32_t(3)); }); });
(void)({ const Value t207144 = K2_87072; ({ const Value t207145[] = {add(get(i_87073, NM(103), SITE(130693)), Value(13.6)), Value((num(get(i_87073, NM(522), SITE(130694))) - 1.0)), ({ Obj* t207146 = object(4); copyInto(t207146, ({ const Value t207147 = K2_87072; ({ const Value t207148[] = {add(get(i_87073, NM(516), SITE(130695)), Value(2.0))}; invoke(t207147, NM(578), SITE(130696), t207148, uint32_t(1)); }); })); t207146->put(NM(361), TX(1323)); t207146->put(NM(818), TX(2172)); t207146->put(NM(370), Value((-1.0))); Value{t207146}; })}; invoke(t207144, NM(579), SITE(130697), t207145, uint32_t(3)); }); });
return undefined;
}
// seafort 106436
Value w14309(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87117 = c[0]; Value i_87118 = c[1]; Value T6_87119 = c[2]; 
Value P15_87120 = ({ const Value t207282[] = {K2_87117, i_87118, T6_87119}; call(G.PT2_3313, undefined, t207282, uint32_t(3)); }); Value st6_87121 = ({ const Value t207283 = T6_87119; ({ const Value t207284[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t207283, NM(484), SITE(130774), t207284, uint32_t(1)); }); }); Value dk_87122 = ({ const Value t207285 = T6_87119; ({ const Value t207286[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t207285, NM(484), SITE(130775), t207286, uint32_t(1)); }); });
(void)({ const Value t207287 = P15_87120; ({ const Value t207288[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st6_87121}; invoke(t207287, NM(488), SITE(130776), t207288, uint32_t(5)); }); });

(void)f14310((-26.0), Value(26.0), Value(9.0), st6_87121, P15_87120);
for (Walk t207289(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t207289.next();) { const Value t207290 = listOf(t207289.now()); Value a2_87129 = element(t207290, 0.0); Value w_87130 = element(t207290, 1.0); Value h4_87131 = element(t207290, 2.0);
{
(void)({ const Value t207291 = P15_87120; ({ const Value t207292[] = {listed({listed({Value(((num(a2_87129) - num(w_87130)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_87129) - num(w_87130))), h4_87131}), listed({add(a2_87129, w_87130), h4_87131}), listed({add(add(a2_87129, w_87130), Value(0.5)), Value((-1.4))})}), dk_87122}; invoke(t207291, NM(487), SITE(130777), t207292, uint32_t(2)); }); });
(void)({ double t207293 = (num(a2_87129) - num(w_87130)); f14310(t207293, add(a2_87129, w_87130), h4_87131, dk_87122, P15_87120); });
(void)({ const Value t207294 = P15_87120; ({ const Value t207295[] = {Value((num(a2_87129) - 0.3)), Value((num(h4_87131) * 0.6)), Value(0.6), Value(1.4), ({ const Value t207296[] = {K2_87117, Value(0.5)}; call(G.shade8_3314, undefined, t207296, uint32_t(2)); })}; invoke(t207294, NM(488), SITE(130778), t207295, uint32_t(5)); }); });
}
}
(void)({ const Value t207297 = P15_87120; ({ const Value t207298[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t207299 = T6_87119; ({ const Value t207300[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t207299, NM(484), SITE(130779), t207300, uint32_t(1)); }); })}; invoke(t207297, NM(722), SITE(130780), t207298, uint32_t(2)); }); });
(void)({ const Value t207301 = P15_87120; ({ const Value t207302[] = {({ const Value t207303[] = {get(i_87118, NM(516), SITE(130781)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_3209, undefined, t207303, uint32_t(7)); }), ({ const Value t207304 = T6_87119; ({ const Value t207305[] = {listed({Value(102.0), Value(119.0), Value(76.0)})}; invoke(t207304, NM(484), SITE(130782), t207305, uint32_t(1)); }); }), Value(false)}; invoke(t207301, NM(487), SITE(130783), t207302, uint32_t(3)); }); });
if (less(get(get(K2_87117, NM(207), SITE(130784)), NM(65), SITE(130785)), Value(0.01), 1)) {
(void)({ const Value t207306[] = {K2_87117, P15_87120, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_3311, Value(1.0), Value(3.4)}; call(G.lampRow_3256, undefined, t207306, uint32_t(6)); });
}
for (Walk t207307(listed({Value((-17.0)), Value(12.0)})); t207307.next();) { Value a2_87132 = t207307.now();
(void)({ Value t207310 = add(get(i_87118, NM(103), SITE(130786)), a2_87132); double t207311 = (num(get(i_87118, NM(522), SITE(130787))) - 0.3); double t207312 = double(i32(num(a2_87132)) & i32(7.0)); Value t207313 = get(T6_87119, NM(484), SITE(130788)); Value t207314 = ({ 0.0; undefined; }); f3001(K2_87117, TX(2240), t207310, Value(t207311), Value(9.0), Value(t207312), t207313, t207314, ({ const Value t207308 = P15_87120; ({ const Value t207309[] = {Value(0.0)}; invoke(t207308, NM(485), SITE(130789), t207309, uint32_t(1)); }); })); });
}
return undefined;
}
// byNorth 106909
Value w14380(const Call& c) { (void)c;     Value a2_87535 = c[0]; Value b_87536 = c[1]; Value t208265 = c[2]; if (t208265.undef()) t208265 = Value(1.0); Value most2_87537 = t208265; 
return Value(function(w14381, "", 1, {a2_87535, b_87536, most2_87537}, 2));
}
// regions7 108633
Value w14492(const Call& c) { (void)c;     Value town2_87843 = c[0]; 
Value people9_87844 = listed({listed({TX(13223), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(13224), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(13225), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(13226), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1547), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(13227), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w14493, "", 1, {}, 2))})});
Value own9_87845 = ({ Obj* t209083 = object(7); copyInto(t209083, town2_87843); t209083->put(NM(87), Value(2.4)); t209083->put(NM(721), Value(8.5)); t209083->put(NM(702), Value(true)); t209083->put(NM(1691), Value(0.3)); t209083->put(NM(177), listed({Value(900.0), Value(1400.0)})); t209083->put(NM(475), Value(0.1)); Value{t209083}; });
return made(SHAPE(2116), {({ Obj* t209084 = object(5); copyInto(t209084, own9_87845); t209084->put(NM(91), TX(13228)); t209084->put(NM(256), TX(2179)); t209084->put(NM(696), listed({listed({TX(13229), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(13230), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(13231), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(13232), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(1305), Value(76.0), Value(80.0), Value(1.0)})})); t209084->put(NM(589), ({ Arr* t209085 = array(2); spread(t209085, people9_87844); t209085->push(listed({TX(13233), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w14494, "", 1, {}, 2))})); Value{t209085}; })); Value{t209084}; }), ({ Obj* t209086 = object(6); copyInto(t209086, own9_87845); t209086->put(NM(91), TX(13234)); t209086->put(NM(256), TX(13219)); t209086->put(NM(87), Value(1.8)); t209086->put(NM(696), listed({listed({TX(13219), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(13235), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(13232), Value(64.0), Value(68.0), Value(1.0)})})); t209086->put(NM(589), ({ Arr* t209087 = array(2); spread(t209087, people9_87844); t209087->push(listed({TX(1303), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w14495, "", 1, {}, 2))})); Value{t209087}; })); Value{t209086}; })});
}
// kh 108707
Value w14516(const Call& c) { (void)c;      
return null;
}
// float 109537
Value w14553(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87985 = c[0]; Value i_87986 = c[1]; Value T6_87987 = c[2]; Value t209240 = c[3]; if (t209240.undef()) t209240 = get(i_87986, NM(522), SITE(131919)); Value z_87988 = t209240; Value t209241 = c[4]; if (t209241.undef()) t209241 = get(T6_87987, NM(481), SITE(131920)); Value x_87989 = t209241; 
(void)({ const double t209242 = 0.9; set(get(K2_87985, NM(186), SITE(131921)), NM(290), Value(t209242), SITE(131922)); t209242; });
return ({ const Value t209243[] = {K2_87985, x_87989, ({ const Value t209244 = K2_87985; ({ const Value t209245[] = {Value(0.0), z_87988}; invoke(t209244, NM(524), SITE(131923), t209245, uint32_t(2)); }); }), Value(({ Value t209246 = get(K2_87985, NM(116), SITE(131924)); (num(t209246) / num(add(z_87988, get(K2_87985, NM(517), SITE(131925))))); })), get(T6_87987, NM(49), SITE(131926))}; call(G.pen5_3196, undefined, t209243, uint32_t(5)); });
}
// mangrove 109619
Value w14564(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88058 = c[0]; 
Value m3_88059 = Value(array());
{ double i_88061 = 0.0;
for (; (i_88061 < 7.0); (i_88061 = (i_88061 + 1.0))) {
{
double u_88062 = (((i_88061 / 6.0) * 2.0) - 1.0);
(void)({ const Value t209355 = m3_88059; ({ const Value t209356[] = {({ const Value t209357[] = {Value(({ double t209358 = (num(s2_88058) * 7.0); (t209358 + i_88061); })), Value((u_88062 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_88062 * u_88062)))) + (0.06 * num(({ const Value t209359[] = {s2_88058, Value(i_88061)}; call(G.hash_268, undefined, t209359, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_3209, undefined, t209357, uint32_t(7)); })}; invoke(t209355, NM(2), SITE(131983), t209356, uint32_t(1)); }); });
}
} }
(void)({ const Value t209360 = m3_88059; ({ const Value t209361[] = {({ const Value t209362[] = {Value((num(s2_88058) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_3209, undefined, t209362, uint32_t(7)); })}; invoke(t209360, NM(2), SITE(131984), t209361, uint32_t(1)); }); });
{ double i_88063 = 0.0;
for (; (i_88063 < 9.0); (i_88063 = (i_88063 + 1.0))) {
{
double x_88064 = ((((i_88063 / 8.0) * 2.0) - 1.0) * 0.6); double k_88065 = (0.06 * (num(({ const Value t209364[] = {s2_88058, Value(i_88063), Value(2.0)}; call(G.hash_268, undefined, t209364, uint32_t(3)); })) - 0.5));
(void)({ const Value t209365 = m3_88059; ({ const Value t209366[] = {listed({listed({Value((x_88064 * 0.7)), Value(0.5)}), listed({Value(((x_88064 * 0.95) + k_88065)), Value(0.24)}), listed({Value(((x_88064 * 1.05) + k_88065)), Value(0.0)}), listed({Value((((x_88064 * 1.05) + k_88065) + 0.022)), Value(0.0)}), listed({Value((((x_88064 * 0.95) + k_88065) + 0.024)), Value(0.25)}), listed({Value(((x_88064 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t209365, NM(2), SITE(131985), t209366, uint32_t(1)); }); });
}
} }
Value g_88060 = ({ const Value t209367[] = {m3_88059}; call(G.many3_3205, undefined, t209367, uint32_t(1)); });
(void)({ const double t209368 = 12.0; set(g_88060, NM(56), Value(t209368), SITE(131986)); t209368; });
(void)({ const Value t209369 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_88060, NM(57), t209369, SITE(131987)); t209369; });
return g_88060;
}
// sawgrass 109659
Value w14567(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88082 = c[0]; 
Value m3_88083 = Value(array());
{ double i_88084 = 0.0;
for (; (i_88084 < 12.0); (i_88084 = (i_88084 + 1.0))) {
{
double a2_88085 = ({ double t209397 = ((-0.5) + (i_88084 / 11.0)); (t209397 + (0.12 * (num(({ const Value t209396[] = {s2_88082, Value(i_88084)}; call(G.hash_268, undefined, t209396, uint32_t(2)); })) - 0.5))); }); double L5_88086 = (0.66 + (0.34 * num(({ const Value t209398[] = {s2_88082, Value(i_88084), Value(2.0)}; call(G.hash_268, undefined, t209398, uint32_t(3)); })))); double x_88087 = (std::sin(a2_88085) * L5_88086); double y_88088 = (std::cos(a2_88085) * L5_88086);
(void)({ const Value t209399 = m3_88083; ({ const Value t209400[] = {listed({listed({Value(((a2_88085 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_88087 * 0.5) - 0.008)), Value((y_88088 * 0.62))}), listed({Value((x_88087 * 1.05)), Value(y_88088)}), listed({Value(((x_88087 * 0.5) + 0.012)), Value((y_88088 * 0.6))}), listed({Value(((a2_88085 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t209399, NM(2), SITE(131994), t209400, uint32_t(1)); }); });
}
} }
return ({ const Value t209401[] = {m3_88083}; call(G.many3_3205, undefined, t209401, uint32_t(1)); });
}
// turtlenest 111072
Value w14672(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88845 = c[0]; Value q2_88846 = c[1]; Value T6_88847 = c[2]; 
Value P15_88848 = ({ const Value t211841[] = {K2_88845, T6_88847}; call(G.small6_3444, undefined, t211841, uint32_t(2)); });
for (Walk t211842(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t211842.next();) { Value a2_88849 = t211842.now();
(void)({ const Value t211843 = P15_88848; ({ const Value t211844[] = {listed({listed({listed({a2_88849, Value(0.0)}), listed({a2_88849, Value(1.1)})})}), ({ const Value t211845 = T6_88847; ({ const Value t211846[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t211845, NM(204), SITE(133413), t211846, uint32_t(1)); }); }), Value(1.4)}; invoke(t211843, NM(210), SITE(133414), t211844, uint32_t(3)); }); });
}
(void)({ const Value t211847 = P15_88848; ({ const Value t211848[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t211849 = T6_88847; ({ const Value t211850[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t211849, NM(204), SITE(133415), t211850, uint32_t(1)); }); }), Value(1.2)}; invoke(t211847, NM(210), SITE(133416), t211848, uint32_t(3)); }); });
(void)({ const Value t211851 = P15_88848; ({ const Value t211852[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t211853 = T6_88847; ({ const Value t211854[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t211853, NM(204), SITE(133417), t211854, uint32_t(1)); }); })}; invoke(t211851, NM(488), SITE(133418), t211852, uint32_t(5)); }); });
(void)({ const Value t211855 = P15_88848; ({ const Value t211856[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t211857 = T6_88847; ({ const Value t211858[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t211857, NM(204), SITE(133419), t211858, uint32_t(1)); }); }), Value(false)}; invoke(t211855, NM(349), SITE(133420), t211856, uint32_t(5)); }); });
(void)({ const Value t211859 = P15_88848; ({ const Value t211860[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t211861 = T6_88847; ({ const Value t211862[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t211861, NM(204), SITE(133421), t211862, uint32_t(1)); }); }), Value(false)}; invoke(t211859, NM(349), SITE(133422), t211860, uint32_t(5)); }); });
(void)({ const Value t211863 = P15_88848; ({ const Value t211864[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t211865 = T6_88847; ({ const Value t211866[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t211865, NM(204), SITE(133423), t211866, uint32_t(1)); }); }), Value(1.2)}; invoke(t211863, NM(210), SITE(133424), t211864, uint32_t(3)); }); });
return undefined;
}
// boatforsale 111269
Value w14696(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89010 = c[0]; Value q2_89011 = c[1]; Value T6_89012 = c[2]; 
Value P15_89013 = ({ const Value t212280[] = {K2_89010, T6_89012}; call(G.small6_3444, undefined, t212280, uint32_t(2)); }); Value f3_89014 = get(T6_89012, NM(204), SITE(133734));
Value steel_89015 = ({ const Value t212281[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_89014, undefined, t212281, uint32_t(1)); });
(void)({ const Value t212282 = P15_89013; ({ const Value t212283[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_89015}; invoke(t212282, NM(488), SITE(133735), t212283, uint32_t(5)); }); });
(void)({ const Value t212284 = P15_89013; ({ const Value t212285[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_89015, Value(Jmax(1.4, (0.07 * num(get(P15_89013, NM(302), SITE(133736))))))}; invoke(t212284, NM(210), SITE(133737), t212285, uint32_t(3)); }); });
(void)({ const Value t212286[] = {K2_89010, ({ const Value t212287[] = {K2_89010, ({ const Value t212288 = P15_89013; ({ const Value t212289[] = {Value(0.0)}; invoke(t212288, NM(481), SITE(133738), t212289, uint32_t(1)); }); }), ({ const Value t212290 = P15_89013; ({ const Value t212291[] = {Value(0.62)}; invoke(t212290, NM(485), SITE(133739), t212291, uint32_t(1)); }); }), get(P15_89013, NM(302), SITE(133740)), get(P15_89013, NM(190), SITE(133741))}; call(G.pen5_3196, undefined, t212287, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t212292[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_89014, undefined, t212292, uint32_t(1)); }), made(SHAPE(575), {Value(0.9)})}; call(G.boat2_3430, undefined, t212286, uint32_t(6)); });
(void)({ const Value t212293 = P15_89013; ({ const Value t212294[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t212295[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_89014, undefined, t212295, uint32_t(1)); })}; invoke(t212293, NM(349), SITE(133742), t212294, uint32_t(4)); }); });
(void)({ const Value t212296 = P15_89013; ({ const Value t212297[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t212298[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_89014, undefined, t212298, uint32_t(1)); })}; invoke(t212296, NM(349), SITE(133743), t212297, uint32_t(4)); }); });
(void)({ const Value t212299 = P15_89013; ({ const Value t212300[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_89015}; invoke(t212299, NM(487), SITE(133744), t212300, uint32_t(2)); }); });
(void)({ const Value t212301 = P15_89013; ({ const Value t212302[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t212303[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_89014, undefined, t212303, uint32_t(1)); })}; invoke(t212301, NM(487), SITE(133745), t212302, uint32_t(2)); }); });
(void)({ const Value t212304 = P15_89013; ({ const Value t212305[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t212306[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_89014, undefined, t212306, uint32_t(1)); })}; invoke(t212304, NM(488), SITE(133746), t212305, uint32_t(5)); }); });
(void)({ const Value t212307 = P15_89013; ({ const Value t212308[] = {TX(13421), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t212309 = K2_89010; ({ const Value t212310[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t212309, NM(479), SITE(133747), t212310, uint32_t(1)); }); })}; invoke(t212307, NM(39), SITE(133748), t212308, uint32_t(5)); }); });
return undefined;
}
// coffeewindow 113853
Value w14904(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90372 = c[0]; Value q2_90373 = c[1]; Value T6_90374 = c[2]; 
Value P15_90375 = ({ const Value t216394[] = {K2_90372, T6_90374}; call(G.S02_3548, undefined, t216394, uint32_t(2)); }); Value f3_90376 = get(T6_90374, NM(204), SITE(136053));
(void)({ const Value t216395 = P15_90375; ({ const Value t216396[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t216397[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_90376, undefined, t216397, uint32_t(1)); })}; invoke(t216395, NM(488), SITE(136054), t216396, uint32_t(5)); }); });
(void)({ const Value t216398 = P15_90375; ({ const Value t216399[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t216400 = K2_90372; ({ const Value t216401[] = {({ const Value t216402 = K2_90372; ({ const Value t216403[] = {({ const Value t216404 = get(K2_90372, NM(207), SITE(136055)); ({ const Value t216405[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t216404, NM(193), SITE(136056), t216405, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K2_90372, NM(207), SITE(136057)), NM(65), SITE(136058)))))}; invoke(t216402, NM(480), SITE(136059), t216403, uint32_t(3)); }); })}; invoke(t216400, NM(479), SITE(136060), t216401, uint32_t(1)); }); })}; invoke(t216398, NM(488), SITE(136061), t216399, uint32_t(5)); }); });
(void)({ const Value t216406 = P15_90375; ({ const Value t216407[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t216408[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_90376, undefined, t216408, uint32_t(1)); })}; invoke(t216406, NM(488), SITE(136062), t216407, uint32_t(5)); }); });
(void)({ const Value t216409 = P15_90375; ({ const Value t216410[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t216411[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_90376, undefined, t216411, uint32_t(1)); })}; invoke(t216409, NM(487), SITE(136063), t216410, uint32_t(2)); }); });
(void)({ const Value t216412 = P15_90375; ({ const Value t216413[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t216414[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_90376, undefined, t216414, uint32_t(1)); }), Value(1.2)}; invoke(t216412, NM(210), SITE(136064), t216413, uint32_t(3)); }); });
(void)({ const Value t216415 = P15_90375; ({ const Value t216416[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t216417[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_90376, undefined, t216417, uint32_t(1)); })}; invoke(t216415, NM(488), SITE(136065), t216416, uint32_t(5)); }); });
(void)({ const Value t216418 = P15_90375; ({ const Value t216419[] = {TX(13484), Value(0.0), Value(3.12), Value(0.42), ({ const Value t216420[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_90376, undefined, t216420, uint32_t(1)); })}; invoke(t216418, NM(39), SITE(136066), t216419, uint32_t(5)); }); });
(void)({ const Value t216421[] = {K2_90372, P15_90375, Value(0.4), Value(1.1), ({ const Value t216422[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_90376, undefined, t216422, uint32_t(1)); }), ({ const Value t216423[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_90376, undefined, t216423, uint32_t(1)); })}; call(G.body_3516, undefined, t216421, uint32_t(6)); });
{ double e_90377 = 0.0;
for (; (e_90377 < 3.0); (e_90377 = (e_90377 + 1.0))) {
(void)({ const Value t216425 = P15_90375; ({ const Value t216426[] = {Value(((-1.4) + (e_90377 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t216427[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_90376, undefined, t216427, uint32_t(1)); }), Value(false)}; invoke(t216425, NM(488), SITE(136067), t216426, uint32_t(6)); }); });
} }
{ double e_90378 = 0.0;
for (; (e_90378 < 4.0); (e_90378 = (e_90378 + 1.0))) {
(void)({ const Value t216429 = K2_90372; ({ const Value t216430[] = {({ Value t216432 = get(q2_90373, NM(103), SITE(136068)); add(t216432, ({ Value t216431 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t216431, e_90378); })); }), Value((num(get(q2_90373, NM(522), SITE(136069))) - 0.4)), ({ Obj* t216433 = object(6); copyInto(t216433, ({ const Value t216434 = K2_90372; ({ const Value t216435[] = {({ Value t216436 = get(q2_90373, NM(532), SITE(136070)); add(t216436, Value(e_90378)); })}; invoke(t216434, NM(578), SITE(136071), t216435, uint32_t(1)); }); })); t216433->put(NM(370), ({ Value t216437 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t216437, e_90378); })); t216433->put(NM(361), ((e_90378 == 1.0) ? TX(1416) : TX(509))); t216433->put(NM(84), ((e_90378 == 2.0) ? TX(1077) : ({ 0.0; undefined; }))); t216433->put(NM(297), Value(double(i32(e_90378) & i32(1.0)))); t216433->put(NM(597), TX(13485)); Value{t216433}; })}; invoke(t216429, NM(579), SITE(136072), t216430, uint32_t(3)); }); });
} }
if (less(({ const Value t216438 = T6_90374; ({ const Value t216439[] = {Value(5.0)}; invoke(t216438, NM(61), SITE(136073), t216439, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t216440 = K2_90372; ({ const Value t216441[] = {add(get(q2_90373, NM(103), SITE(136074)), Value(5.0)), get(q2_90373, NM(522), SITE(136075)), ({ Obj* t216442 = object(4); copyInto(t216442, ({ const Value t216443 = K2_90372; ({ const Value t216444[] = {add(get(q2_90373, NM(532), SITE(136076)), Value(7.0))}; invoke(t216443, NM(578), SITE(136077), t216444, uint32_t(1)); }); })); t216442->put(NM(361), TX(1323)); t216442->put(NM(818), TX(1387)); t216442->put(NM(370), Value((-1.0))); Value{t216442}; })}; invoke(t216440, NM(579), SITE(136078), t216441, uint32_t(3)); }); });
for (Walk t216445(listed({Value(4.3), Value(4.62)})); t216445.next();) { Value a2_90379 = t216445.now();
(void)({ const Value t216446 = P15_90375; ({ const Value t216447[] = {listed({listed({a2_90379, Value(0.3)}), listed({Value((num(a2_90379) - 0.03)), Value(0.72)}), listed({add(a2_90379, Value(0.29)), Value(0.72)}), listed({add(a2_90379, Value(0.26)), Value(0.3)})}), ({ const Value t216448[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_90376, undefined, t216448, uint32_t(1)); })}; invoke(t216446, NM(487), SITE(136079), t216447, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 114941
Value w15000(const Call& c) { (void)c;     Value e_90702 = c[0]; 
return Value((less(get(e_90702, NM(560), SITE(136509)), Value(110.0), 1) && less(get(e_90702, NM(560), SITE(136510)), Value(300.0), 0)));
}
// species 115064
Value w15008(const Call& c) { (void)c;     Value r4_90710 = c[0]; 
return (less(r4_90710, Value(0.34), 0) ? listed({TX(2242), Value(11.0), Value(19.0)}) : (less(r4_90710, Value(0.62), 0) ? listed({TX(2248), Value(8.0), Value(16.0)}) : (less(r4_90710, Value(0.84), 0) ? listed({TX(13515), Value(16.0), Value(26.0)}) : listed({TX(13482), Value(13.0), Value(22.0)}))));
}
// function 115066
Value w15009(const Call& c) { Globals& G = *now_; (void)c;     Value e_90711 = c[0]; 
return ({ const Value t217193 = ({ const Value t217192 = ({ const Value t217191[] = {e_90711}; call(G.night6_3582, undefined, t217191, uint32_t(1)); }); !truthy(t217192) ? t217192 : Value(less(get(e_90711, NM(560), SITE(136519)), Value(70.0), 1)); }); !truthy(t217193) ? t217193 : Value(less(get(e_90711, NM(560), SITE(136520)), Value(170.0), 0)); });
}
// spot2 115361
Value w15028(const Call& c) { (void)c;     Value w_90758 = c[0]; Value s2_90759 = c[1]; 
Value c2_90760 = ({ const Value t217243 = w_90758; ({ const Value t217244[] = {s2_90759}; invoke(t217243, NM(455), SITE(136576), t217244, uint32_t(1)); }); });
return ({ const Value t217252 = ({ const Value t217251 = ({ Value t217246; t217246 = ({ const Value t217247 = get(c2_90760, NM(176), SITE(136577)); if (t217247.none()) goto L217245; get(t217247, NM(2939), SITE(136578)); }); L217245: t217246; }); truthy(t217251) ? t217251 : ({ Value t217249; t217249 = ({ const Value t217250 = get(c2_90760, NM(1070), SITE(136579)); if (t217250.none()) goto L217248; get(t217250, NM(2939), SITE(136580)); }); L217248: t217249; }); }); truthy(t217252) ? t217252 : null; });
}
// hallAt 115682
Value w15053(const Call& c) { Globals& G = *now_; (void)c;     Value w_90845 = c[0]; Value s2_90846 = c[1]; 
return ({ const Value t217392 = ({ Value t217387; t217387 = ({ const Value t217390 = ({ const Value t217389 = ({ const Value t217388[] = {w_90845, s2_90846}; call(G.underAt_3628, undefined, t217388, uint32_t(2)); }); if (t217389.none()) goto L217386; get(t217389, NM(102), SITE(136701)); }); ({ const Value t217391[] = {Value(function(w15054, "", 1, {s2_90846}, 2))}; invoke(t217390, NM(208), SITE(136702), t217391, uint32_t(1)); }); }); L217386: t217387; }); truthy(t217392) ? t217392 : null; });
}
// boatup 116876
Value w15200(const Call& c) { (void)c;     Value E2_91602 = c[0]; 
(void)({ const Value t218991 = E2_91602; ({ const Value t218992[] = {TX(13613), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_91602, NM(532), SITE(137522)))) & i32(3.0)))}; invoke(t218991, NM(691), SITE(137523), t218992, uint32_t(6)); }); });
if (less(get(E2_91602, NM(1141), SITE(137524)), Value(0.3), 1)) {
(void)({ const Value t218993 = E2_91602; ({ const Value t218994[] = {Value(1.0), Value((-1.6)), made(SHAPE(2148), {TX(117), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t218993, NM(425), SITE(137525), t218994, uint32_t(5)); }); });
}
return undefined;
}
// function 117102
Value w15226(const Call& c) { (void)c;   const double q2_91683 = num(c.fn->held_()[0]); const Value h4_91681 = c.fn->held_()[1];  Value z_91684 = c[0]; 
return (truthy(q2_91683) ? Value(({ double t219150 = (num(get(h4_91681, NM(129), SITE(137630))) - 5.0); (t219150 - (less(z_91684, Value(40.0), 1) ? (num(z_91684) * 0.02) : 0.0)); })) : ({ Value t219151 = add(get(h4_91681, NM(60), SITE(137631)), Value(5.0)); add(t219151, Value((less(z_91684, Value(40.0), 1) ? (num(z_91684) * 0.02) : 0.0))); }));
}
// a 118733
Value w15282(const Call& c) { (void)c;   const Value q2_91806 = c.fn->held_()[0];  Value z_91823 = c[0]; 
return Value((({ Value t219387 = get(q2_91806, NM(331), SITE(137825)); (num(t219387) - f15281(z_91823, q2_91806)); }) + 14.0));
}
// mixc 119863
Value w15335(const Call& c) { Globals& G = *now_; (void)c;     Value a2_92023 = c[0]; Value b_92024 = c[1]; Value t_92025 = c[2]; 
return listed({({ const Value t219842[] = {element(a2_92023, 0.0), element(b_92024, 0.0), t_92025}; call(G.mix3_265, undefined, t219842, uint32_t(3)); }), ({ const Value t219843[] = {element(a2_92023, 1.0), element(b_92024, 1.0), t_92025}; call(G.mix3_265, undefined, t219843, uint32_t(3)); }), ({ const Value t219844[] = {element(a2_92023, 2.0), element(b_92024, 2.0), t_92025}; call(G.mix3_265, undefined, t219844, uint32_t(3)); })});
}
// bystander 119894
Value w15344(const Call& c) { Globals& G = *now_; (void)c;     Value i_92039 = c[0]; Value B14_92040 = c[1]; 
return ({ const Value t219862[] = {B14_92040, Value(function(w15345, "", 1, {i_92039, B14_92040}, 2))}; call(G.onto3_3800, undefined, t219862, uint32_t(2)); });
}
// blinker 121182
Value w15430(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92549 = c[0]; Value P15_92550 = c[1]; Value x_92551 = c[2]; Value y_92552 = c[3]; Value t221343 = c[4]; if (t221343.undef()) t221343 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_92553 = t221343; Value t221344 = c[5]; if (t221344.undef()) t221344 = Value(2.6); Value per_92554 = t221344; Value t221345 = c[6]; if (t221345.undef()) t221345 = Value(0.0); Value off3_92555 = t221345; 
double on__92556 = ((Jmod((num(add(get(K2_92549, NM(507), SITE(138936)), off3_92555)) / num(per_92554)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t221346[] = {K2_92549, P15_92550, x_92551, y_92552, col_92553, Value(on__92556)}; call(G.c4_3879, undefined, t221346, uint32_t(6)); });
return undefined;
}
// function 122208
Value w15536(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93085 = c.fn->held_()[0]; const Value a2_93086 = c.fn->held_()[1]; const Value b_93087 = c.fn->held_()[2]; const Value w_93088 = c.fn->held_()[3]; const Value h4_93089 = c.fn->held_()[4]; const Value K2_93084 = c.fn->held_()[5]; const Value q2_93091 = c.fn->held_()[6]; const Value on14_93094 = c.fn->held_()[7]; const Value o_93092 = c.fn->held_()[8];   
return ({ const Value t222637 = P15_93085; ({ const Value t222638[] = {a2_93086, b_93087, w_93088, h4_93089, ({ const Value t222639[] = {K2_93084, q2_93091, on14_93094}; call(G.lit6_3928, undefined, t222639, uint32_t(3)); }), ({ const Value t222640 = get(o_93092, NM(49), SITE(139692)); !t222640.none() ? t222640 : Value(less(get(P15_93085, NM(302), SITE(139693)), Value(6.0), 1)); })}; invoke(t222637, NM(488), SITE(139694), t222638, uint32_t(6)); }); });
}
// chaRow 122411
Value w15565(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93314 = c[0]; 
Value l_93315 = listed({listed({Value((-0.54)), Value(0.0)})}); double n3_93316 = (5.0 + Jmod(num(s2_93314), 3.0)); double p_93317 = (3.0 * num(({ const Value t223007[] = {s2_93314, Value(7.0)}; call(G.hash_268, undefined, t223007, uint32_t(2)); })));
{ double i_93318 = 0.0;
for (; (i_93318 <= 44.0); (i_93318 = (i_93318 + 1.0))) {
{
double a2_93319 = (M_PI * (1.0 - (i_93318 / 44.0))); double k_93320 = ({ double t223010 = ((0.92 + (0.08 * std::fabs(std::sin(((n3_93316 * a2_93319) + p_93317))))) + (0.035 * (num(({ const Value t223009[] = {s2_93314, Value(i_93318)}; call(G.hash_268, undefined, t223009, uint32_t(2)); })) - 0.5))); (t223010 + (truthy(double(i32(i_93318) & i32(1.0))) ? 0.012 : (-0.012))); }); double q2_93321 = std::cos(a2_93319);
(void)({ const Value t223011 = l_93315; ({ const Value t223012[] = {listed({Value((((Jsign(q2_93321) * Jpow(std::fabs(q2_93321), 0.85)) * 0.72) * k_93320)), Value((0.02 + ((0.84 * Jpow(std::sin(a2_93319), 0.72)) * k_93320)))})}; invoke(t223011, NM(2), SITE(139847), t223012, uint32_t(1)); }); });
}
} }
(void)({ const Value t223013 = l_93315; ({ const Value t223014[] = {listed({Value(0.54), Value(0.0)})}; invoke(t223013, NM(2), SITE(139848), t223014, uint32_t(1)); }); });
return l_93315;
}
// neon 123651
Value w15620(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93618 = c[0]; Value P15_93619 = c[1]; Value r4_93620 = c[2]; Value i_93621 = c[3]; Value G23_93622 = c[4]; Value X_93623 = c[5]; 
Value u_93624 = ({ const Value t223499[] = {Value(1.0)}; call(r4_93620, undefined, t223499, uint32_t(1)); }); double n3_93625 = (std::fabs(num(i_93621)) * 4.0);
if (less(u_93624, Value(0.1), 0)) {
{
(void)({ const Value t223500[] = {K2_93618, P15_93619, r4_93620, i_93621, G23_93622, X_93623}; call(G.cornershrineOr_4010, undefined, t223500, uint32_t(6)); });
return undefined;
}
}
if (less(u_93624, Value(0.24), 0)) {
{
(void)({ const Value t223501[] = {K2_93618, P15_93619, Value(0.2), Value((num(G23_93622) - 0.4)), i_93621, X_93623, Value((5.0 + double(i32((num(({ const Value t223502[] = {Value(2.0)}; call(r4_93620, undefined, t223502, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_4006, undefined, t223501, uint32_t(7)); });
(void)f3872(K2_93618, P15_93619, 2.0, 9.0, (num(G23_93622) - 4.0), 8.5, i_93621);
return undefined;
}
}

if (less(u_93624, Value(0.8), 0)) {
{
double w_93628 = (less(u_93624, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t223503[] = {K2_93618, X_93623, G23_93622, Value(function(w15622, "", 0, {K2_93618, P15_93619, G23_93622, Value(w_93628), Value(n3_93625), X_93623}, 2)), Value(function(w15623, "", 0, {K2_93618, P15_93619, G23_93622, Value(w_93628), Value(n3_93625), X_93623}, 2))}; call(G.pair2_4008, undefined, t223503, uint32_t(5)); });
}
} else {
(void)({ const Value t223504[] = {K2_93618, P15_93619, Value(0.0), G23_93622, Value((n3_93625 + 1.0)), X_93623, made(SHAPE(2208), {Value((7.0 + double(i32((num(({ const Value t223505[] = {Value(3.0)}; call(r4_93620, undefined, t223505, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_4004, undefined, t223504, uint32_t(7)); });
}
return undefined;
}
// function 125529
Value w15704(const Call& c) { (void)c;   const double a2_94121 = num(c.fn->held_()[0]);  Value __94122 = c[0]; Value k_94123 = c[1]; 
return listed({listed({Value(a2_94121), Value((0.4 + (num(k_94123) * 0.42)))}), listed({Value((a2_94121 + 2.8)), Value((0.4 + (num(k_94123) * 0.42)))})});
}
// mikan 125618
Value w15710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94180 = c[0]; Value i_94181 = c[1]; Value T6_94182 = c[2]; 
Value P15_94183 = ({ const Value t224820[] = {K2_94180, T6_94182}; call(G.at10_4034, undefined, t224820, uint32_t(2)); }); Value f3_94184 = ({ const Value t224821[] = {K2_94180}; call(G.near6_3193, undefined, t224821, uint32_t(1)); }); Value s2_94185 = get(i_94181, NM(516), SITE(140732)); Value d_94186 = ({ const Value t224822[] = {K2_94180}; call(G.dayOf2_3914, undefined, t224822, uint32_t(1)); }); double ripe_94187 = ({ double t224826 = ({ Value t224825 = ({ const Value t224823[] = {d_94186, Value(285.0), Value(320.0)}; call(G.ease_267, undefined, t224823, uint32_t(3)); }); (num(t224825) * (1.0 - num(({ const Value t224824[] = {d_94186, Value(350.0), Value(364.0)}; call(G.ease_267, undefined, t224824, uint32_t(3)); })))); }); (t224826 + (less(d_94186, Value(25.0), 0) ? (1.0 - (num(d_94186) / 25.0)) : 0.0)); });
{ double y2_94193 = 2.0;
for (; (y2_94193 >= 0.0); (y2_94193 = (y2_94193 - 1.0))) {
{
(void)({ const Value t224828 = P15_94183; ({ const Value t224829[] = {Value(((-22.0) + (y2_94193 * 2.0))), Value(((y2_94193 * 3.0) - 0.9)), Value((44.0 - (y2_94193 * 4.0))), Value(1.1), ({ const Value t224830[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_94184, undefined, t224830, uint32_t(1)); })}; invoke(t224828, NM(488), SITE(140733), t224829, uint32_t(5)); }); });
{ double e_94194 = 0.0;
for (; ({ double t224832 = e_94194; (t224832 < (10.0 - y2_94193)); }); (e_94194 = (e_94194 + 1.0))) {
{
Value a3_94195 = ({ double t224835 = ({ double t224833 = ((-20.0) + (y2_94193 * 2.0)); (t224833 + (e_94194 * 4.4)); }); add(Value(t224835), ({ const Value t224834[] = {s2_94185, Value(e_94194), Value(y2_94193)}; call(G.hash_268, undefined, t224834, uint32_t(3)); })); });
(void)({ const Value t224836 = P15_94183; ({ const Value t224837[] = {({ const Value t224838[] = {({ Value t224839 = add(s2_94185, Value((e_94194 * 3.0))); add(t224839, Value(y2_94193)); }), a3_94195, Value(((y2_94193 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob2_3209, undefined, t224838, uint32_t(7)); }), ({ const Value t224840[] = {listed({Value(74.0), Value(91.0), Value(55.0)})}; call(f3_94184, undefined, t224840, uint32_t(1)); })}; invoke(t224836, NM(487), SITE(140734), t224837, uint32_t(2)); }); });
if ((ripe_94187 > 0.05)) {
{
{ double k_94196 = 0.0;
for (; (k_94196 < 9.0); (k_94196 = (k_94196 + 1.0))) {
if (less(({ const Value t224842[] = {s2_94185, Value(({ double t224843 = (e_94194 * 9.0); (t224843 + k_94196); })), Value(y2_94193)}; call(G.hash_268, undefined, t224842, uint32_t(3)); }), Value(ripe_94187), 0)) {
(void)({ const Value t224844 = P15_94183; ({ const Value t224845[] = {add(a3_94195, Value((2.6 * (num(({ const Value t224846[] = {s2_94185, Value(k_94196), Value(e_94194)}; call(G.hash_268, undefined, t224846, uint32_t(3)); })) - 0.5)))), Value(({ double t224848 = ((y2_94193 * 3.0) + 0.9); (t224848 + (1.7 * num(({ const Value t224847[] = {s2_94185, Value((k_94196 + 9.0)), Value(e_94194)}; call(G.hash_268, undefined, t224847, uint32_t(3)); })))); })), Value(0.17), ({ const Value t224849[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_94184, undefined, t224849, uint32_t(1)); }), Value(false)}; invoke(t224844, NM(349), SITE(140735), t224845, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t224850 = P15_94183; ({ const Value t224851[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t224852[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_94184, undefined, t224852, uint32_t(1)); }), Value(1.4)}; invoke(t224850, NM(210), SITE(140736), t224851, uint32_t(3)); }); });
double u_94188 = Jmod(num(({ double t224855 = (num(get(K2_94180, NM(507), SITE(140737))) * 0.02); add(Value(t224855), ({ const Value t224853 = T6_94182; ({ const Value t224854[] = {Value(2.0)}; invoke(t224853, NM(61), SITE(140738), t224854, uint32_t(1)); }); })); })), 1.0); double a2_94189 = Jmin(Jmin(1.0, (u_94188 * 9.0)), ((1.0 - u_94188) * 9.0)); Value g_94190 = get(get(K2_94180, NM(186), SITE(140739)), NM(30), SITE(140740));
(void)({ Value t224857 = get(K2_94180, NM(186), SITE(140741)); ({ const double t224856 = (num(g_94190) * a2_94189); set(t224857, NM(30), Value(t224856), SITE(140742)); t224856; }); });
double x_94191 = ((-23.0) + (46.0 * u_94188)); double y_94192 = (0.4 + ((8.2 * (x_94191 + 24.0)) / 48.0));
(void)({ const Value t224858 = P15_94183; ({ const Value t224859[] = {Value((x_94191 - 1.0)), Value((y_94192 + 0.15)), Value(2.0), Value(0.8), ({ const Value t224860[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_94184, undefined, t224860, uint32_t(1)); })}; invoke(t224858, NM(488), SITE(140743), t224859, uint32_t(5)); }); });
(void)({ const Value t224861 = P15_94183; ({ const Value t224862[] = {Value((x_94191 - 3.4)), Value((y_94192 - 0.25)), Value(2.0), Value(0.7), ({ const Value t224863[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_94184, undefined, t224863, uint32_t(1)); })}; invoke(t224861, NM(488), SITE(140744), t224862, uint32_t(5)); }); });
(void)({ const Value t224864 = g_94190; set(get(K2_94180, NM(186), SITE(140745)), NM(30), t224864, SITE(140746)); t224864; });
return undefined;
}
// fire3 126121
Value w15756(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94550 = c[0]; Value P15_94551 = c[1]; Value a2_94552 = c[2]; Value s2_94553 = c[3]; 
Value n3_94554 = ({ const Value t225966[] = {Value(double(i32(num(s2_94553)) & i32(63.0))), Value(5.0), Value((num(get(K2_94550, NM(507), SITE(141317))) * 4.0))}; call(G.noise_269, undefined, t225966, uint32_t(3)); });
Value n22_94555 = ({ const Value t225967[] = {Value(double(i32(num(s2_94553)) & i32(63.0))), Value(9.0), Value((num(get(K2_94550, NM(507), SITE(141318))) * 5.0))}; call(G.noise_269, undefined, t225967, uint32_t(3)); }); double t_94556 = (0.06 * num(({ const Value t225968[] = {Value(double(i32(num(s2_94553)) & i32(63.0))), Value(2.0), Value((num(get(K2_94550, NM(507), SITE(141319))) * 3.0))}; call(G.noise_269, undefined, t225968, uint32_t(3)); })));
(void)({ const Value t225969 = P15_94551; ({ const Value t225970[] = {listed({listed({Value((num(a2_94552) - 0.3)), Value(0.1)}), listed({Value((num(a2_94552) - 0.44)), Value(0.34), Value((num(a2_94552) - 0.2)), Value((0.56 + (0.12 * num(n22_94555))))}), listed({Value((num(a2_94552) - 0.2)), Value(0.4), Value((num(a2_94552) - 0.08)), Value(0.44)}), listed({Value((num(a2_94552) - 0.08)), Value(0.7), add(add(a2_94552, Value(0.04)), Value(t_94556)), Value((0.9 + (0.2 * num(n3_94554))))}), listed({add(a2_94552, Value(0.06)), Value(0.6), add(a2_94552, Value(0.16)), Value(0.46)}), listed({add(a2_94552, Value(0.24)), Value(0.5), add(a2_94552, Value(0.24)), Value((0.66 - (0.1 * num(n22_94555))))}), listed({add(a2_94552, Value(0.44)), Value(0.4), add(a2_94552, Value(0.3)), Value(0.1)})}), ({ const Value t225971 = K2_94550; ({ const Value t225972[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t225971, NM(479), SITE(141320), t225972, uint32_t(2)); }); }), Value(false)}; invoke(t225969, NM(722), SITE(141321), t225970, uint32_t(3)); }); });
(void)({ const Value t225973 = P15_94551; ({ const Value t225974[] = {listed({listed({Value((num(a2_94552) - 0.16)), Value(0.1)}), listed({Value((num(a2_94552) - 0.22)), Value(0.3), Value((num(a2_94552) - 0.02)), Value((0.5 + (0.1 * num(n3_94554))))}), listed({add(a2_94552, Value(0.2)), Value(0.32), add(a2_94552, Value(0.16)), Value(0.1)})}), ({ const Value t225975 = K2_94550; ({ const Value t225976[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t225975, NM(479), SITE(141322), t225976, uint32_t(2)); }); }), Value(false)}; invoke(t225973, NM(722), SITE(141323), t225974, uint32_t(3)); }); });
(void)({ const Value t225977 = P15_94551; ({ const Value t225978[] = {listed({listed({listed({Value((num(a2_94552) - 0.5)), Value(0.05)}), listed({add(a2_94552, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_94552) - 0.5)), Value(0.16)}), listed({add(a2_94552, Value(0.5)), Value(0.05)})})}), ({ const Value t225980 = ({ const Value t225979[] = {K2_94550}; call(G.near6_3193, undefined, t225979, uint32_t(1)); }); ({ const Value t225981[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t225980, undefined, t225981, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P15_94551, NM(302), SITE(141324))))))}; invoke(t225977, NM(210), SITE(141325), t225978, uint32_t(3)); }); });
(void)({ const Value t225982[] = {K2_94550, ({ const Value t225983 = P15_94551; ({ const Value t225984[] = {a2_94552}; invoke(t225983, NM(481), SITE(141326), t225984, uint32_t(1)); }); }), ({ const Value t225985 = P15_94551; ({ const Value t225986[] = {Value(0.5)}; invoke(t225985, NM(485), SITE(141327), t225986, uint32_t(1)); }); }), Value(({ double t225987 = (3.0 + (0.5 * num(n3_94554))); (t225987 * num(get(P15_94551, NM(302), SITE(141328)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t225988[] = {K2_94550}; call(G.eve3_3926, undefined, t225988, uint32_t(1)); })))))}; call(G.glow3_3197, undefined, t225982, uint32_t(6)); });
return undefined;
}
// granny 126601
Value w15803(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94788 = c[0]; Value q2_94789 = c[1]; Value T6_94790 = c[2]; 
(void)({ const Value t226536[] = {K2_94788, get(q2_94789, NM(103), SITE(141636)), get(q2_94789, NM(522), SITE(141637)), get(q2_94789, NM(532), SITE(141638)), Value(30.0), Value(0.5), Value(object()), Value(function(w15804, "", 3, {K2_94788, q2_94789, T6_94790}, 2))}; call(G.goes_4038, undefined, t226536, uint32_t(8)); });
return undefined;
}
// deerpark 127264
Value w15872(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95277 = c[0]; Value q2_95278 = c[1]; Value T6_95279 = c[2]; 
double n3_95280 = (3.0 + double(i32((num(({ const Value t228048 = T6_95279; ({ const Value t228049[] = {Value(1.0)}; invoke(t228048, NM(61), SITE(142518), t228049, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_95283 = 0.0;
for (; (j_95283 < n3_95280); (j_95283 = (j_95283 + 1.0))) {
(void)({ const Value t228051 = K2_95277; ({ const Value t228052[] = {TX(13802), ({ Value t228053 = get(q2_95278, NM(103), SITE(142519)); add(t228053, Value(((j_95283 - (n3_95280 / 2.0)) * 1.9))); }), Value(({ Value t228054 = get(q2_95278, NM(522), SITE(142520)); (num(t228054) - (0.4 * double(i32(j_95283) & i32(1.0)))); })), made(SHAPE(2231), {Value((truthy(double(i32(j_95283) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t228055 = T6_95279; ({ const Value t228056[] = {Value((5.0 + j_95283))}; invoke(t228055, NM(61), SITE(142521), t228056, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(13805), TX(13804), Value(((Jmod(j_95283, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t228057 = (num(get(K2_95277, NM(507), SITE(142522))) * 3.0); (t228057 + j_95283); }))})}; invoke(t228051, NM(1161), SITE(142523), t228052, uint32_t(4)); }); });
} }
(void)({ const Value t228058 = K2_95277; ({ const Value t228059[] = {add(add(get(q2_95278, NM(103), SITE(142524)), Value((n3_95280 * 0.95))), Value(0.6)), get(q2_95278, NM(522), SITE(142525)), ({ Obj* t228060 = object(3); copyInto(t228060, ({ const Value t228061 = K2_95277; ({ const Value t228062[] = {get(q2_95278, NM(532), SITE(142526))}; invoke(t228061, NM(578), SITE(142527), t228062, uint32_t(1)); }); })); t228060->put(NM(361), TX(490)); t228060->put(NM(370), Value((-1.0))); Value{t228060}; })}; invoke(t228058, NM(579), SITE(142528), t228059, uint32_t(3)); }); });
Value P15_95281 = ({ const Value t228063[] = {K2_95277, T6_95279}; call(G.at11_4073, undefined, t228063, uint32_t(2)); }); Value f3_95282 = ({ const Value t228064[] = {K2_95277}; call(G.near6_3193, undefined, t228064, uint32_t(1)); });
(void)({ const Value t228065 = P15_95281; ({ const Value t228066[] = {Value((n3_95280 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t228067[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_95282, undefined, t228067, uint32_t(1)); })}; invoke(t228065, NM(488), SITE(142529), t228066, uint32_t(5)); }); });
(void)({ const Value t228068 = P15_95281; ({ const Value t228069[] = {TX(13806), Value((n3_95280 + 1.5)), Value(0.9), Value(0.3), ({ const Value t228070[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_95282, undefined, t228070, uint32_t(1)); })}; invoke(t228068, NM(39), SITE(142530), t228069, uint32_t(5)); }); });
(void)({ const Value t228071 = P15_95281; ({ const Value t228072[] = {listed({listed({listed({Value((n3_95280 + 1.5)), Value(0.0)}), listed({Value((n3_95280 + 1.5)), Value(0.8)})})}), ({ const Value t228073[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_95282, undefined, t228073, uint32_t(1)); }), Value(1.0)}; invoke(t228071, NM(210), SITE(142531), t228072, uint32_t(3)); }); });
return undefined;
}
// spotOf 128782
Value w15987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95770 = c[0]; 
double u_95771 = ({ double t229143 = (num(s2_95770) - num(get(self, NM(461), SITE(143098)))); (t229143 / G.STEP10_4152); });
double n3_95772 = std::floor(u_95771);
if (less(Value((n3_95772 + 2.0)), get(self, NM(126), SITE(143099)), 1)) {
(void)({ const Value t229144 = self; ({ const Value t229145[] = {Value((n3_95772 + 400.0))}; invoke(t229144, NM(1552), SITE(143100), t229145, uint32_t(1)); }); });
}
if (less(Value(n3_95772), get(self, NM(302), SITE(143101)), 2)) {
(void)({ const Value t229146 = self; ({ const Value t229147[] = {Value((n3_95772 - 400.0))}; invoke(t229146, NM(158), SITE(143102), t229147, uint32_t(1)); }); });
}
(void)({ Value t229149 = G.R02_4168; ({ const Value t229148 = add(Value(n3_95772), get(self, NM(171), SITE(143103))); set(t229149, NM(532), t229148, SITE(143104)); t229148; }); });
(void)({ Value t229151 = G.R02_4168; ({ const double t229150 = ((u_95771 - n3_95772) * G.STEP10_4152); set(t229151, NM(125), Value(t229150), SITE(143105)); t229150; }); });
return G.R02_4168;
}
// breathe 128970
Value w16014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95904 = c[0]; 
(void)({ const Value t229347 = self; ({ const Value t229348[] = {s2_95904, Value(function(w16015, "", 1, {self}, 2))}; invoke(t229347, NM(1937), SITE(143254), t229348, uint32_t(2)); }); });
return undefined;
}
// function 129169
Value w16044(const Call& c) { (void)c;   const Value name_96039 = c.fn->held_()[0]; const Value dress9_96042 = c.fn->held_()[1];  Value e_96048 = c[0]; 
return Value((equal(get(e_96048, NM(91), SITE(143467)), name_96039) && equal(get(e_96048, NM(1575), SITE(143468)), dress9_96042)));
}
// R_ 130049
Value w16094(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96217 = c[0]; Value K2_96218 = c[1]; 
return ({ const Value t229842 = K2_96218; Value t229841 = get(t229842, NM(365), SITE(143707)); if (t229841.none()) { t229841 = ({ const Value t229843[] = {({ const Value t229844 = sc_96217; ({ const Value t229845[] = {get(K2_96218, NM(566), SITE(143709)), Value(0.7)}; invoke(t229844, NM(512), SITE(143710), t229845, uint32_t(2)); }); }), get(K2_96218, NM(259), SITE(143711))}; call(G.dim6_4213, undefined, t229843, uint32_t(2)); }); set(t229842, NM(365), t229841, SITE(143708)); } t229841; });
}
// P15 133271
Value w16305(const Call& c) { (void)c;   const Value X_97481 = c.fn->held_()[0]; const Value r4_97484 = c.fn->held_()[1]; const Value y_97482 = c.fn->held_()[2]; const Value flat12_97486 = c.fn->held_()[3]; const Value d_97483 = c.fn->held_()[4];  const Value t231678 = listOf(c[0]); Value w_97496 = element(t231678, 0.0); Value h4_97497 = element(t231678, 1.0); Value t_97498 = c[1]; 
return listed({add(X_97481, Value(((std::cos(num(t_97498)) * num(r4_97484)) * num(w_97496)))), add(y_97482, Value(((num(h4_97497) * num(r4_97484)) * num(flat12_97486)))), add(d_97483, Value(((std::sin(num(t_97498)) * num(r4_97484)) * num(w_97496))))});
}
// function 135818
Value w16452(const Call& c) { (void)c;     const Value t234037 = listOf(c[0]); Value a2_98379 = element(t234037, 0.0); Value b_98380 = element(t234037, 1.0); Value c2_98381 = element(t234037, 2.0); Value d_98382 = element(t234037, 3.0); 
return listed({a2_98379, b_98380, c2_98381, d_98382, b_98380});
}
// free4 136023
bool f16483(Value s2_98506, Value tun_98490, Value bri_98491) { 
return (!truthy(({ const Value t234464 = tun_98490; ({ const Value t234465[] = {Value(function(w16484, "", 1, {s2_98506}, 2))}; invoke(t234464, NM(73), SITE(146188), t234465, uint32_t(1)); }); })) && !truthy(({ const Value t234466 = bri_98491; ({ const Value t234467[] = {Value(function(w16485, "", 1, {s2_98506}, 2))}; invoke(t234466, NM(73), SITE(146189), t234467, uint32_t(1)); }); })));
}
// plain 136202
Value w16512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98650 = c[0]; 
if (truthy(get(t_98650, NM(102), SITE(146323)))) {
return t_98650;
}
Value q2_98651 = ({ const Value t234598 = ({ const Value t234597 = self; Value t234596 = get(t234597, NM(594), SITE(146324)); if (!truthy(t234596)) { t234596 = construct(global(NM(3439), SITE(146326)), nullptr, uint32_t(0)); set(t234597, NM(594), t234596, SITE(146325)); } t234596; }); ({ const Value t234599[] = {t_98650}; invoke(t234598, NM(75), SITE(146327), t234599, uint32_t(1)); }); });
if (!truthy(q2_98651)) {
(void)({ const Value t234600 = get(self, NM(594), SITE(146328)); ({ const Value t234601[] = {t_98650, (q2_98651 = ({ const Value t234602 = global(NM(50), SITE(146329)); ({ const Value t234603[] = {({ const Value t234604 = global(NM(50), SITE(146330)); ({ const Value t234605[] = {t_98650}; invoke(t234604, NM(1616), SITE(146331), t234605, uint32_t(1)); }); }), made(SHAPE(2282), {Value(array()), Value(Jmod(Jround(num(get(t_98650, NM(103), SITE(146332)))), 3.0))})}; invoke(t234602, NM(55), SITE(146333), t234603, uint32_t(2)); }); }))}; invoke(t234600, NM(76), SITE(146334), t234601, uint32_t(2)); }); });
}
return q2_98651;
}
// zed 136233
Value w16516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_98676 = c[0]; Value f3_98677 = c[1]; Value lat2_98678 = c[2]; 
return Value((less(side8_98676, Value(0.0), 0) ? (30.0 - num(lat2_98678)) : ((num(lat2_98678) - num(get(f3_98677, NM(770), SITE(146366)))) + 35.6)));
}
// function 136692
Value w16627(const Call& c) { (void)c;     Value x_99295 = c[0]; Value y_99296 = c[1]; 
return Value((num(x_99295) - num(y_99296)));
}
// D11 136708
Value f16629(Value v_99321) { 
return listed({element(v_99321, 0.0), Value((num(element(v_99321, 1.0)) - 7.0)), element(v_99321, 2.0)});
}
// at19 136748
Value f16638(Value p_99374, Value o_99375, Value h4_99376, Value pt_99362) { 
return ({ const Value t235649[] = {p_99374, o_99375, Value((num(h4_99376) - num(get(p_99374, NM(552), SITE(146872)))))}; call(pt_99362, undefined, t235649, uint32_t(3)); });
}
Value w16638(const Call& c) { (void)c; const Value pt_99362 = c.fn->held_()[0]; return Value(f16638(c[0], c[1], c[2], pt_99362)); }
// function 137257
Value w16748(const Call& c) { (void)c;     Value a2_99865 = c[0]; Value b_99866 = c[1]; 
return Value(({ Value t236409 = element(b_99866, 0.0); (num(t236409) - num(element(a2_99865, 0.0))); }));
}
// far5 137385
Value w16779(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100039 = c[0]; Value b_100040 = c[1]; 
return (truthy(({ const Value t236560 = a2_100039; !truthy(t236560) ? t236560 : b_100040; })) ? ({ Value t236559 = ({ Value t236556 = ({ const Value t236552[] = {Value(({ Value t236553 = element(a2_100039, 0.0); (num(t236553) - num(element(b_100040, 0.0))); }))}; call(G.abs10_4507, undefined, t236552, uint32_t(1)); }); add(t236556, ({ const Value t236554[] = {Value(({ Value t236555 = element(a2_100039, 1.0); (num(t236555) - num(element(b_100040, 1.0))); }))}; call(G.abs10_4507, undefined, t236554, uint32_t(1)); })); }); add(t236559, ({ const Value t236557[] = {Value(({ Value t236558 = element(a2_100039, 2.0); (num(t236558) - num(element(b_100040, 2.0))); }))}; call(G.abs10_4507, undefined, t236557, uint32_t(1)); })); }) : Value(60.0));
}
// between4 139077
Value w16860(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100227 = c[0]; Value b_100228 = c[1]; 
return add(a2_100227, Value(({ double t236898 = (num(b_100228) - num(a2_100227)); (t236898 * num(call(G.rnd2_4574, undefined, nullptr, uint32_t(0)))); })));
}
// stands5 139647
Value w16885(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_100378 = c[0]; Value side8_100379 = c[1]; Value t237374 = c[2]; if (t237374.undef()) t237374 = Value(object()); Value o_100380 = t237374; 
return ({ Obj* t237375 = object(6); copyInto(t237375, q2_100378); t237375->put(NM(481), ({ Value t237376 = get(self, NM(81), SITE(148245)); add(t237376, element(get(q2_100378, NM(103), SITE(148246)), 0.0)); })); t237375->put(NM(171), (less(side8_100379, Value(0.0), 1) ? ({ double t237377 = G.ER_4598; add(Value(t237377), element(get(q2_100378, NM(103), SITE(148247)), 1.0)); }) : Value(({ double t237378 = G.EL_4597; (t237378 - num(element(get(q2_100378, NM(103), SITE(148248)), 1.0))); })))); t237375->put(NM(1136), Value((-num(side8_100379)))); copyInto(t237375, o_100380); t237375->put(NM(80), ({ const Value t237379 = get(q2_100378, NM(80), SITE(148249)); !t237379.none() ? t237379 : get(o_100380, NM(80), SITE(148250)); })); Value{t237375}; });
}
// florida 140829
Value w16909(const Call& c) { Globals& G = *now_; (void)c;     Value K2_100449 = c[0]; Value n3_100450 = c[1]; Value l_100451 = restArgs(c, 2); 
return ({ Arr* t237500 = array(2); t237500->push(K2_100449); spread(t237500, l_100451); const Value t237500r = call(G.skyline3_7741, undefined, t237500->a, uint32_t(t237500->n)); keep(t237500); t237500r; });
}
// function 142136
Value w17097(const Call& c) { (void)c;   const Value p_101377 = c.fn->held_()[0];  Value q2_101383 = c[0]; 
return Value((({ Value t239478 = get(p_101377, NM(103), SITE(150067)); less(t239478, Value((num(get(q2_101383, NM(60), SITE(150068))) - 0.1)), 1); }) && ({ Value t239479 = get(p_101377, NM(103), SITE(150069)); less(t239479, add(get(q2_101383, NM(129), SITE(150070)), Value(0.1)), 0); })));
}
// function 142418
Value w17141(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_101618 = c.fn->held_()[0];  Value i_101623 = c[0]; 
return Value(((equal(get(i_101623, NM(83), SITE(150453)), TX(54)) || (equal(get(i_101623, NM(83), SITE(150454)), TX(55)) && ({ Value t239996 = get(i_101623, NM(516), SITE(150455)); !equal(t239996, ({ 0.0; undefined; })); }))) && ({ double t239997 = std::fabs((num(s2_101618) - num(get(i_101623, NM(103), SITE(150456))))); less(Value(t239997), add(get(G.STOP_1423, NM(123), SITE(150457)), Value(40.0)), 0); })));
}
// function 142813
Value w17211(const Call& c) { (void)c;   const Value i_102067 = c.fn->held_()[0];  Value t_102084 = c[0]; 
return Value((((equal(get(t_102084, NM(83), SITE(151730)), TX(486)) && !truthy(get(t_102084, NM(459), SITE(151731)))) && ({ Value t241194 = get(i_102067, NM(481), SITE(151732)); less(t241194, add(get(t_102084, NM(103), SITE(151733)), Value(70.0)), 1); })) && ({ Value t241195 = get(i_102067, NM(481), SITE(151734)); less(t241195, Value((num(get(t_102084, NM(101), SITE(151735))) - 120.0)), 0); })));
}
// row 143286
Value w17265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102506 = c[0]; Value out10_102507 = c[1]; Value solid3_102508 = c[2]; 
Value c2_102509 = get(i_102506, NM(778), SITE(152291)); Value V5_102510 = Value(array()); double n3_102511 = 5.0; double W9_102512 = 50.0; Value off3_102513 = ({ const Value t241719 = get(i_102506, NM(442), SITE(152292)); truthy(t241719) ? t241719 : Value(11.0); }); Value kw_102514 = ({ const Value t241720 = get(i_102506, NM(176), SITE(152293)); truthy(t241720) ? t241720 : Value(3.0); }); Value bodies8_102515 = solid3_102508;
Value u_102517 = Value(function(w17267, "u", 1, {c2_102509}, 2)); Value L5_102518 = ({ const Value t241721[] = {Value(120.0)}; construct(G.Heap_4725, t241721, uint32_t(1)); });
if (!truthy(bodies8_102515)) {
{ double j_102521 = 0.0;
for (; (j_102521 < n3_102511); (j_102521 = (j_102521 + 1.0))) {
{
Value a2_102522 = ({ const Value t241723 = self; ({ const Value t241724[] = {({ Value t241725 = get(i_102506, NM(481), SITE(152294)); add(t241725, Value(((W9_102512 * j_102521) / n3_102511))); }), out10_102507}; invoke(t241723, NM(178), SITE(152295), t241724, uint32_t(2)); }); }); Value b_102523 = ({ const Value t241726 = self; ({ const Value t241727[] = {({ Value t241728 = get(i_102506, NM(481), SITE(152296)); add(t241728, Value(((W9_102512 * (j_102521 + 1.0)) / n3_102511))); }), out10_102507}; invoke(t241726, NM(178), SITE(152297), t241727, uint32_t(2)); }); }); double ma_102524 = ((-25.0) + ((W9_102512 * j_102521) / n3_102511)); double mb_102525 = ((-25.0) + ((W9_102512 * (j_102521 + 1.0)) / n3_102511)); double ua_102526 = (less(get(i_102506, NM(271), SITE(152298)), Value(0.0), 0) ? f17267(Value(ma_102524), c2_102509) : f17267(Value((-ma_102524)), c2_102509)); double ub_102527 = (less(get(i_102506, NM(271), SITE(152299)), Value(0.0), 0) ? f17267(Value(mb_102525), c2_102509) : f17267(Value((-mb_102525)), c2_102509));
if (truthy(({ const bool t241734 = ((Jmax(ua_102526, ub_102527) < 0.0) || (Jmin(ua_102526, ub_102527) > 1.0)); t241734 ? Value(t241734) : ({ const Value t241733 = get(i_102506, NM(460), SITE(152300)); !truthy(t241733) ? t241733 : Value(({ double t241732 = std::fabs((less(get(i_102506, NM(271), SITE(152305)), Value(0.0), 0) ? (((ma_102524 + mb_102525) / 2.0) - (num(({ Value t241729 = element(get(i_102506, NM(460), SITE(152301)), 0.0); add(t241729, element(get(i_102506, NM(460), SITE(152302)), 1.0)); })) / 2.0)) : (((ma_102524 + mb_102525) / 2.0) + (num(({ Value t241730 = element(get(i_102506, NM(460), SITE(152303)), 0.0); add(t241730, element(get(i_102506, NM(460), SITE(152304)), 1.0)); })) / 2.0)))); (t241732 > (({ Value t241731 = element(get(i_102506, NM(460), SITE(152306)), 1.0); (num(t241731) - num(element(get(i_102506, NM(460), SITE(152307)), 0.0))); }) / 2.0)); })); }); }))) {
continue;
}
(void)({ const Value t241735 = V5_102510; ({ Arr* t241736 = array(18); spread(t241736, f17268(a2_102522, get(c2_102509, NM(368), SITE(152308)), out10_102507, i_102506, off3_102513)); t241736->push(Value(ua_102526)); t241736->push(Value(1.0)); spread(t241736, f17268(b_102523, get(c2_102509, NM(368), SITE(152309)), out10_102507, i_102506, off3_102513)); t241736->push(Value(ub_102527)); t241736->push(Value(1.0)); spread(t241736, f17268(b_102523, get(c2_102509, NM(369), SITE(152310)), out10_102507, i_102506, off3_102513)); t241736->push(Value(ub_102527)); t241736->push(Value(0.0)); spread(t241736, f17268(a2_102522, get(c2_102509, NM(368), SITE(152311)), out10_102507, i_102506, off3_102513)); t241736->push(Value(ua_102526)); t241736->push(Value(1.0)); spread(t241736, f17268(b_102523, get(c2_102509, NM(369), SITE(152312)), out10_102507, i_102506, off3_102513)); t241736->push(Value(ub_102527)); t241736->push(Value(0.0)); spread(t241736, f17268(a2_102522, get(c2_102509, NM(369), SITE(152313)), out10_102507, i_102506, off3_102513)); t241736->push(Value(ua_102526)); t241736->push(Value(0.0)); const Value t241736r = invoke(t241735, NM(2), SITE(152314), t241736->a, uint32_t(t241736->n)); keep(t241736); t241736r; }); });
double w_102529 = ({ Value t241741 = ({ const Value t241737 = self; ({ const Value t241738[] = {a2_102522, f17266(a2_102522, i_102506, off3_102513)}; invoke(t241737, NM(1934), SITE(152315), t241738, uint32_t(2)); }); }); Jmin(num(t241741), num(({ const Value t241739 = self; ({ const Value t241740[] = {b_102523, f17266(b_102523, i_102506, off3_102513)}; invoke(t241739, NM(1934), SITE(152316), t241740, uint32_t(2)); }); }))); });
if ((w_102529 < (-0.04))) {
{
Value A3_102533 = f17268(a2_102522, Value(0.0), out10_102507, i_102506, off3_102513); Value B14_102534 = f17268(b_102523, Value(0.0), out10_102507, i_102506, off3_102513);
(void)({ const Value t241742 = self; ({ const Value t241743[] = {V5_102510, element(A3_102533, 0.0), element(A3_102533, 2.0), Value(ua_102526), element(B14_102534, 0.0), element(B14_102534, 2.0), Value(ub_102527), element(A3_102533, 1.0), ({ Value t241744 = element(A3_102533, 1.0); add(t241744, get(c2_102509, NM(368), SITE(152317))); }), Value((w_102529 - 0.2)), c2_102509}; invoke(t241742, NM(258), SITE(152318), t241743, uint32_t(11)); }); });
}
}
}
} }
}
if (!truthy(bodies8_102515)) {
{
Value sg_102535 = get(i_102506, NM(271), SITE(152319)); Value q2_102536 = ({ const Value t241745 = self; ({ const Value t241746[] = {add(get(i_102506, NM(481), SITE(152320)), Value(25.0)), out10_102507}; invoke(t241745, NM(178), SITE(152321), t241746, uint32_t(2)); }); }); Value g_102537 = ({ const Value t241747[] = {Value((({ Value t241752 = ({ const Value t241748 = get(self, NM(4), SITE(152322)); ({ const Value t241749[] = {add(get(i_102506, NM(481), SITE(152323)), Value(31.0))}; invoke(t241748, NM(42), SITE(152324), t241749, uint32_t(1)); }); }); (num(t241752) - num(({ const Value t241750 = get(self, NM(4), SITE(152325)); ({ const Value t241751[] = {add(get(i_102506, NM(481), SITE(152326)), Value(19.0))}; invoke(t241750, NM(42), SITE(152327), t241751, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t241747, uint32_t(3)); });
(void)({ const Value t241753 = self; ({ const Value t241754[] = {i_102506, Value(function(w17269, "", 2, {i_102506, sg_102535, out10_102507, off3_102513, self}, 2)), Value(25.0), listed({Value((num(get(q2_102536, NM(126), SITE(152328))) * num(g_102537))), Value(((-num(get(q2_102536, NM(186), SITE(152329)))) * num(g_102537)))}), Value(10.0), u_102517}; invoke(t241753, NM(3529), SITE(152330), t241754, uint32_t(6)); }); });
}
}
if (truthy(bodies8_102515)) {
return undefined;
}
if (truthy(lengthOf(V5_102510, SITE(152331)))) {
(void)({ const Value t241758 = ({ const Value t241755 = get(self, NM(537), SITE(152332)); ({ const Value t241756[] = {TX(2618), ({ const Value t241757[] = {V5_102510}; construct(global(NM(205), SITE(152333)), t241757, uint32_t(1)); })}; invoke(t241755, NM(1890), SITE(152334), t241756, uint32_t(2)); }); }); set(i_102506, NM(302), t241758, SITE(152335)); t241758; });
}
if (truthy(get(i_102506, NM(169), SITE(152336)))) {
return undefined;
}
for (Walk t241759(({ const Value t241761 = get(c2_102509, NM(568), SITE(152337)); truthy(t241761) ? t241761 : Value(array()); })); t241759.next();) { const Value t241760 = listOf(t241759.now()); Value m3_102542 = element(t241760, 0.0); Value h4_102543 = element(t241760, 1.0); Value q2_102544 = element(t241760, 2.0); Value s2_102545 = element(t241760, 3.0); Value q0_102546 = element(t241760, 4.0);
{
bool face7_102547 = (less(get(i_102506, NM(271), SITE(152338)), Value(0.0), 0) ? less(s2_102545, Value(0.0), 1) : less(s2_102545, Value(0.0), 0)); Value X_102548 = ({ Value t241762 = add(get(i_102506, NM(481), SITE(152339)), Value(25.0)); add(t241762, (less(get(i_102506, NM(271), SITE(152340)), Value(0.0), 0) ? m3_102542 : Value((-num(m3_102542))))); });
if (((!face7_102547 || less(X_102548, get(i_102506, NM(481), SITE(152341)), 0)) || less(X_102548, add(get(i_102506, NM(481), SITE(152342)), Value(50.0)), 1))) {
continue;
}
Value p_102549 = ({ const Value t241763 = self; ({ const Value t241764[] = {X_102548, out10_102507}; invoke(t241763, NM(178), SITE(152343), t241764, uint32_t(2)); }); }); Value o_102550 = f17266(p_102549, i_102506, off3_102513); Value o2_102551 = add(o_102550, Value((num(get(i_102506, NM(271), SITE(152344))) * 10.0))); Value eave_102555 = (less(h4_102543, Value(4.0), 1) ? Value((num(h4_102543) - 0.35)) : h4_102543);
if (less(h4_102543, Value(4.0), 1)) {
{
(void)f17272(Value((-0.5)), Value(2.9), f17271(({ const Value t241765 = q0_102546; truthy(t241765) ? t241765 : q2_102544; }), 0.82), i_102506, L5_102518, o2_102551, o_102550, kw_102514, p_102549, out10_102507);
(void)f17272(Value(2.9), eave_102555, f17271(q2_102544, 0.82), i_102506, L5_102518, o2_102551, o_102550, kw_102514, p_102549, out10_102507);
(void)f17272(eave_102555, h4_102543, f17271(q2_102544, 0.5), i_102506, L5_102518, o2_102551, o_102550, kw_102514, p_102549, out10_102507);
}
} else {
(void)f17272(Value((-0.5)), h4_102543, f17271(q2_102544, 0.82), i_102506, L5_102518, o2_102551, o_102550, kw_102514, p_102549, out10_102507);
}
if (less(h4_102543, Value(5.0), 1)) {
{
Value P15_102564 = ({ const Value t241766 = self; ({ const Value t241767[] = {Value((num(X_102548) - 0.05)), out10_102507}; invoke(t241766, NM(178), SITE(152345), t241767, uint32_t(2)); }); }); Value O2_102565 = f17266(P15_102564, i_102506, off3_102513); Value W22_102566 = listed({Value(58.0), Value(68.0), Value(76.0)});
{ double f3_102571 = 1.0;
for (; less(Value(((f3_102571 * 3.0) + 2.4)), h4_102543, 0); (f3_102571 = (f3_102571 + 1.0))) {
for (Walk t241769(listed({Value(2.2), Value(6.2)})); t241769.next();) { Value v_102572 = t241769.now();
if (less(({ const Value t241770[] = {Value(double(i32(num(X_102548)) | i32(0.0))), Value(f3_102571), v_102572}; call(G.hash_268, undefined, t241770, uint32_t(3)); }), Value(0.8), 0)) {
if (less(get(i_102506, NM(271), SITE(152346)), Value(0.0), 0)) { (void)({ const Value t241771 = L5_102518; ({ const Value t241772[] = {({ Value t241773 = add(v_102572, Value(1.3)); f17273(t241773, ((f3_102571 * 3.0) + 0.6), P15_102564, O2_102565, i_102506, out10_102507); }), f17273(v_102572, ((f3_102571 * 3.0) + 0.6), P15_102564, O2_102565, i_102506, out10_102507), f17273(v_102572, ((f3_102571 * 3.0) + 2.0), P15_102564, O2_102565, i_102506, out10_102507), ({ Value t241774 = add(v_102572, Value(1.3)); f17273(t241774, ((f3_102571 * 3.0) + 2.0), P15_102564, O2_102565, i_102506, out10_102507); }), W22_102566, kw_102514}; invoke(t241771, NM(767), SITE(152347), t241772, uint32_t(6)); }); });
 } else { (void)({ const Value t241775 = L5_102518; ({ const Value t241776[] = {f17273(v_102572, ((f3_102571 * 3.0) + 0.6), P15_102564, O2_102565, i_102506, out10_102507), ({ Value t241777 = add(v_102572, Value(1.3)); f17273(t241777, ((f3_102571 * 3.0) + 0.6), P15_102564, O2_102565, i_102506, out10_102507); }), ({ Value t241778 = add(v_102572, Value(1.3)); f17273(t241778, ((f3_102571 * 3.0) + 2.0), P15_102564, O2_102565, i_102506, out10_102507); }), f17273(v_102572, ((f3_102571 * 3.0) + 2.0), P15_102564, O2_102565, i_102506, out10_102507), W22_102566, kw_102514}; invoke(t241775, NM(767), SITE(152348), t241776, uint32_t(6)); }); });
 }
}
}
} }
}
}
}
}
if (truthy(get(L5_102518, NM(126), SITE(152349)))) {
(void)({ const Value t241782 = ({ const Value t241779 = get(self, NM(537), SITE(152350)); ({ const Value t241780[] = {TX(1970), ({ const Value t241781 = L5_102518; invoke(t241781, NM(235), SITE(152351), nullptr, uint32_t(0)); })}; invoke(t241779, NM(1890), SITE(152352), t241780, uint32_t(2)); }); }); set(i_102506, NM(494), t241782, SITE(152353)); t241782; });
}
return undefined;
}
// function 145446
Value w17403(const Call& c) { (void)c;   const Value s2_103118 = c.fn->held_()[0];  Value v_103120 = c[0]; 
return Value((num(v_103120) * num(s2_103118)));
}
// function 145501
Value w17419(const Call& c) { Globals& G = *now_; (void)c;   const double n3_103179 = num(c.fn->held_()[0]); const Value r0_103177 = c.fn->held_()[1]; const Value r12_103178 = c.fn->held_()[2];  Value __103192 = c[0]; Value i_103193 = c[1]; 
double u_103194 = (num(i_103193) / n3_103179); double b_103195 = (144.5 + ((8.5 * Jpow(std::sin((M_PI * Jmin(1.0, ((u_103194 * 1.15) + 0.02)))), 0.7)) * ((u_103194 > 0.86) ? 0.8 : 1.0)));
return ({ const Value t243297[] = {Value((56.0 - (8.0 * u_103194))), Value(143.4), Value(Jmax(145.4, b_103195)), add(r0_103177, Value(((num(r12_103178) - num(r0_103177)) * u_103194))), Value(0.5)}; call(G.rounded_4776, undefined, t243297, uint32_t(5)); });
}
// one 146034
Value w17483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t243849 = listOf(c[0]); Value what_103383 = element(t243849, 0.0); Value a2_103384 = element(t243849, 1.0); Value b_103385 = element(t243849, 2.0); Value c2_103386 = element(t243849, 3.0); Value d_103387 = element(t243849, 4.0); Value e_103388 = element(t243849, 5.0); Value f3_103389 = element(t243849, 6.0); 
const Value t243850 = self; needObject(t243850); Value gl_103390 = get(t243850, NM(537), SITE(154314)); Value o_103391 = get(t243850, NM(171), SITE(154315));
{ const Value t243851 = what_103383; int t243852 = -1; if (t243852 < 0 && equal(t243851, TX(266))) t243852 = 0; if (t243852 < 0 && equal(t243851, TX(13935))) t243852 = 1; if (t243852 < 0 && equal(t243851, TX(490))) t243852 = 2; if (t243852 < 0 && equal(t243851, TX(13936))) t243852 = 3; if (t243852 < 0 && equal(t243851, TX(5045))) t243852 = 4; if (t243852 < 0 && equal(t243851, TX(4127))) t243852 = 5; if (t243852 < 0 && equal(t243851, TX(13937))) t243852 = 6; if (t243852 < 0 && equal(t243851, TX(1720))) t243852 = 7; if (t243852 < 0 && equal(t243851, TX(13938))) t243852 = 8; if (t243852 < 0 && equal(t243851, TX(2744))) t243852 = 9; if (t243852 < 0 && equal(t243851, TX(13939))) t243852 = 10; if (t243852 < 0 && equal(t243851, TX(13941))) t243852 = 11; if (t243852 < 0 && equal(t243851, TX(13944))) t243852 = 12; if (t243852 < 0 && equal(t243851, TX(5328))) t243852 = 13; if (t243852 < 0 && equal(t243851, TX(27))) t243852 = 14; if (t243852 < 0 && equal(t243851, TX(13942))) t243852 = 15; if (t243852 < 0 && equal(t243851, TX(13945))) t243852 = 16; if (t243852 < 0 && equal(t243851, TX(13943))) t243852 = 17; switch (t243852) {
case 0: {
(void)({ const Value t243853 = o_103391; ({ const Value t243854[] = {a2_103384, ({ const Value t243855 = gl_103390; ({ const Value t243856[] = {b_103385, c2_103386}; invoke(t243855, NM(1890), SITE(154316), t243856, uint32_t(2)); }); })}; invoke(t243853, NM(76), SITE(154317), t243854, uint32_t(2)); }); });
return get(c2_103386, NM(3434), SITE(154318));
}
case 1: {
(void)({ const Value t243857 = o_103391; ({ const Value t243858[] = {a2_103384, ({ const Value t243859 = gl_103390; ({ const Value t243860[] = {b_103385, c2_103386, d_103387}; invoke(t243859, NM(1442), SITE(154319), t243860, uint32_t(3)); }); })}; invoke(t243857, NM(76), SITE(154320), t243858, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t243861 = gl_103390; ({ const Value t243862[] = {({ const Value t243863 = o_103391; ({ const Value t243864[] = {a2_103384}; invoke(t243863, NM(75), SITE(154321), t243864, uint32_t(1)); }); }), b_103385, c2_103386, d_103387, e_103388, f3_103389}; invoke(t243861, NM(3263), SITE(154322), t243862, uint32_t(6)); }); });
return get(b_103385, NM(3434), SITE(154323));
}
case 3: {
(void)({ const Value t243865 = gl_103390; ({ const Value t243866[] = {({ const Value t243867 = o_103391; ({ const Value t243868[] = {a2_103384}; invoke(t243867, NM(75), SITE(154324), t243868, uint32_t(1)); }); })}; invoke(t243865, NM(3400), SITE(154325), t243866, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t243869 = get(self, NM(1771), SITE(154326)); ({ const Value t243870[] = {listed({({ const Value t243871 = global(NM(218), SITE(154327)); invoke(t243871, NM(219), SITE(154328), nullptr, uint32_t(0)); }), what_103383, ({ const Value t243872 = o_103391; ({ const Value t243873[] = {a2_103384}; invoke(t243872, NM(75), SITE(154329), t243873, uint32_t(1)); }); })})}; invoke(t243869, NM(2), SITE(154330), t243870, uint32_t(1)); }); });
(void)({ const Value t243874 = o_103391; ({ const Value t243875[] = {a2_103384}; invoke(t243874, NM(115), SITE(154331), t243875, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t243876 = a2_103384; set(self, NM(2866), t243876, SITE(154332)); t243876; });
return Value(0.0);
}
case 7: {
(void)({ Value t243878; t243878 = ({ const Value t243879 = get(self, NM(544), SITE(154333)); if (t243879.none()) goto L243877; ({ const Value t243880[] = {a2_103384, b_103385}; invoke(t243879, NM(2269), SITE(154334), t243880, uint32_t(2)); }); }); L243877: t243878; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t243881 = get(self, NM(544), SITE(154335)); !truthy(t243881) ? t243881 : Value(equal(a2_103384, get(get(self, NM(544), SITE(154336)), NM(2988), SITE(154337)))); }))) {
(void)({ Value t243884 = get(self, NM(544), SITE(154340)); ({ const double t243883 = Jmax(num(({ const Value t243882 = get(get(self, NM(544), SITE(154338)), NM(2867), SITE(154339)); truthy(t243882) ? t243882 : Value(0.0); })), num(b_103385)); set(t243884, NM(2867), Value(t243883), SITE(154341)); t243883; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_103392 = ({ const Value t243885 = get(self, NM(1516), SITE(154342)); ({ const Value t243886[] = {a2_103384}; invoke(t243885, NM(75), SITE(154343), t243886, uint32_t(1)); }); });
if (truthy(q2_103392)) {
(void)({ const Value t243890 = ({ const Value t243888 = ({ const Value t243887 = b_103385; truthy(t243887) ? t243887 : Value(array()); }); ({ const Value t243889[] = {Value(function(w17484, "", 1, {o_103391}, 2))}; invoke(t243888, NM(16), SITE(154344), t243889, uint32_t(1)); }); }); set(q2_103392, NM(815), t243890, SITE(154345)); t243890; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t243891 = global(NM(2510), SITE(154346)); ({ const Value t243892[] = {TX(13923), a2_103384}; invoke(t243891, NM(32), SITE(154347), t243892, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_103384, get(self, NM(1974), SITE(154348)))) {
(void)({ const Value t243893 = element(self, b_103385); ({ const Value t243894[] = {c2_103386, ({ Obj* t243895 = object(8); copyInto(t243895, d_103387); t243895->put(NM(152), c2_103386); t243895->put(NM(104), ({ const Value t243896 = o_103391; ({ const Value t243897[] = {get(d_103387, NM(104), SITE(154349))}; invoke(t243896, NM(75), SITE(154350), t243897, uint32_t(1)); }); })); t243895->put(NM(670), ({ const Value t243898 = o_103391; ({ const Value t243899[] = {get(d_103387, NM(670), SITE(154351))}; invoke(t243898, NM(75), SITE(154352), t243899, uint32_t(1)); }); })); t243895->put(NM(2632), ({ const Value t243900 = o_103391; ({ const Value t243901[] = {get(d_103387, NM(2632), SITE(154353))}; invoke(t243900, NM(75), SITE(154354), t243901, uint32_t(1)); }); })); t243895->put(NM(475), ({ const Value t243902 = o_103391; ({ const Value t243903[] = {get(d_103387, NM(475), SITE(154355))}; invoke(t243902, NM(75), SITE(154356), t243903, uint32_t(1)); }); })); t243895->put(NM(1816), ({ const Value t243904 = o_103391; ({ const Value t243905[] = {get(d_103387, NM(1816), SITE(154357))}; invoke(t243904, NM(75), SITE(154358), t243905, uint32_t(1)); }); })); t243895->put(NM(637), ({ const Value t243911 = ({ Value t243907; t243907 = ({ const Value t243910 = ({ const Value t243908 = element(self, b_103385); ({ const Value t243909[] = {c2_103386}; invoke(t243908, NM(75), SITE(154359), t243909, uint32_t(1)); }); }); if (t243910.none()) goto L243906; get(t243910, NM(1398), SITE(154360)); }); L243906: t243907; }); truthy(t243911) ? t243911 : Value(array()); })); Value{t243895}; })}; invoke(t243893, NM(76), SITE(154361), t243894, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_103396 = ({ const bool t243914 = equal(a2_103384, get(self, NM(1974), SITE(154362))); !t243914 ? Value(t243914) : ({ const Value t243912 = element(self, b_103385); ({ const Value t243913[] = {c2_103386}; invoke(t243912, NM(75), SITE(154363), t243913, uint32_t(1)); }); }); });
if (truthy(({ const Value t243921 = ({ const Value t243915 = q2_103396; !truthy(t243915) ? t243915 : Value(equal(b_103385, TX(4836))); }); !truthy(t243921) ? t243921 : Value(({ Value t243920 = get(q2_103396, NM(103), SITE(154364)); less(t243920, add(({ const Value t243919 = ({ Value t243917; t243917 = ({ const Value t243918 = get(self, NM(1294), SITE(154365)); if (t243918.none()) goto L243916; get(t243918, NM(103), SITE(154366)); }); L243916: t243917; }); truthy(t243919) ? t243919 : Value(0.0); }), Value(5000.0)), 0); })); }))) {
(void)({ const bool t243922 = true; set(q2_103396, NM(584), Value(t243922), SITE(154367)); t243922; });
} else {
if (truthy(q2_103396)) {
(void)({ const Value t243923 = element(self, b_103385); ({ const Value t243924[] = {c2_103386}; invoke(t243923, NM(115), SITE(154368), t243924, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_103397 = ({ const bool t243927 = equal(a2_103384, get(self, NM(1974), SITE(154369))); !t243927 ? Value(t243927) : ({ const Value t243925 = get(self, NM(450), SITE(154370)); ({ const Value t243926[] = {b_103385}; invoke(t243925, NM(75), SITE(154371), t243926, uint32_t(1)); }); }); });
if (truthy(q2_103397)) {
{
(void)({ const Value t243930 = ({ const Value t243928 = o_103391; ({ const Value t243929[] = {c2_103386}; invoke(t243928, NM(75), SITE(154372), t243929, uint32_t(1)); }); }); set(q2_103397, NM(1059), t243930, SITE(154373)); t243930; });
(void)({ const Value t243933 = ({ const Value t243931 = o_103391; ({ const Value t243932[] = {d_103387}; invoke(t243931, NM(75), SITE(154374), t243932, uint32_t(1)); }); }); set(q2_103397, NM(3583), t243933, SITE(154375)); t243933; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_103398 = ({ const bool t243936 = equal(a2_103384, get(self, NM(1974), SITE(154376))); !t243936 ? Value(t243936) : ({ const Value t243934 = get(self, NM(450), SITE(154377)); ({ const Value t243935[] = {b_103385}; invoke(t243934, NM(75), SITE(154378), t243935, uint32_t(1)); }); }); });
if (truthy(q2_103398)) {
{
(void)({ const Value t243939 = ({ const Value t243937 = o_103391; ({ const Value t243938[] = {c2_103386}; invoke(t243937, NM(75), SITE(154379), t243938, uint32_t(1)); }); }); set(q2_103398, NM(54), t243939, SITE(154380)); t243939; });
(void)({ const Value t243942 = ({ const Value t243940 = o_103391; ({ const Value t243941[] = {d_103387}; invoke(t243940, NM(75), SITE(154381), t243941, uint32_t(1)); }); }); set(q2_103398, NM(3584), t243942, SITE(154382)); t243942; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_103399 = ({ const bool t243945 = equal(a2_103384, get(self, NM(1974), SITE(154383))); !t243945 ? Value(t243945) : ({ const Value t243943 = get(self, NM(450), SITE(154384)); ({ const Value t243944[] = {b_103385}; invoke(t243943, NM(75), SITE(154385), t243944, uint32_t(1)); }); }); });
if (truthy(q2_103399)) {
(void)({ const Value t243946 = c2_103386; set(q2_103399, NM(137), t243946, SITE(154386)); t243946; });
}
return Value(0.0);
}
}
case 16: {
{
Value q2_103400 = ({ const bool t243949 = equal(a2_103384, get(self, NM(1974), SITE(154387))); !t243949 ? Value(t243949) : ({ const Value t243947 = element(self, b_103385); ({ const Value t243948[] = {c2_103386}; invoke(t243947, NM(75), SITE(154388), t243948, uint32_t(1)); }); }); });
if (truthy(q2_103400)) {
(void)({ Value t243967 = get(q2_103400, NM(637), SITE(154407)); ({ const Value t243966 = (truthy(({ Value t243964; t243964 = ({ const Value t243965 = e_103388; if (t243965.none()) goto L243963; get(t243965, NM(779), SITE(154406)); }); L243963: t243964; })) ? e_103388 : ({ const Value t243962 = e_103388; !truthy(t243962) ? t243962 : ({ Obj* t243950 = object(11); t243950->put(NM(302), ({ const Value t243951 = o_103391; ({ const Value t243952[] = {get(e_103388, NM(302), SITE(154389))}; invoke(t243951, NM(75), SITE(154390), t243952, uint32_t(1)); }); })); t243950->put(NM(688), ({ const Value t243953 = o_103391; ({ const Value t243954[] = {get(e_103388, NM(688), SITE(154391))}; invoke(t243953, NM(75), SITE(154392), t243954, uint32_t(1)); }); })); t243950->put(NM(234), ({ const Value t243955 = o_103391; ({ const Value t243956[] = {get(e_103388, NM(234), SITE(154393))}; invoke(t243955, NM(75), SITE(154394), t243956, uint32_t(1)); }); })); t243950->put(NM(174), ({ const Value t243957 = o_103391; ({ const Value t243958[] = {get(e_103388, NM(174), SITE(154395))}; invoke(t243957, NM(75), SITE(154396), t243958, uint32_t(1)); }); })); t243950->put(NM(226), ({ const Value t243959 = get(e_103388, NM(226), SITE(154397)); truthy(t243959) ? t243959 : Value(0.0); })); { const Name k_ = nameOf((truthy(get(e_103388, NM(3528), SITE(154398))) ? TX(13950) : TX(574))); t243950->put(k_, ({ const Value t243960 = o_103391; ({ const Value t243961[] = {get(e_103388, NM(494), SITE(154399))}; invoke(t243960, NM(75), SITE(154400), t243961, uint32_t(1)); }); })); } t243950->put(NM(481), get(e_103388, NM(481), SITE(154401))); t243950->put(NM(81), get(e_103388, NM(81), SITE(154402))); t243950->put(NM(66), get(e_103388, NM(66), SITE(154403))); t243950->put(NM(1822), get(e_103388, NM(1822), SITE(154404))); t243950->put(NM(1888), get(e_103388, NM(1888), SITE(154405))); Value{t243950}; }); })); put(t243967, d_103387, t243966); t243966; }); });
}
return Value(0.0);
}
}
case 17: {
if (equal(a2_103384, get(self, NM(1974), SITE(154408)))) {
{
Value q2_103401 = c2_103386; Value m3_103402 = (truthy(get(q2_103401, NM(1194), SITE(154425))) ? ({ const Value t243968 = o_103391; ({ const Value t243969[] = {get(q2_103401, NM(302), SITE(154409))}; invoke(t243968, NM(75), SITE(154410), t243969, uint32_t(1)); }); }) : ({ const Value t243970 = gl_103390; ({ const Value t243971[] = {TX(2618), ({ const Value t243972[] = {listed({get(q2_103401, NM(321), SITE(154411)), get(q2_103401, NM(368), SITE(154412)), Value(0.0), Value(0.0), Value(1.0), get(q2_103401, NM(322), SITE(154413)), get(q2_103401, NM(368), SITE(154414)), Value(0.0), Value(1.0), Value(1.0), get(q2_103401, NM(322), SITE(154415)), get(q2_103401, NM(369), SITE(154416)), Value(0.0), Value(1.0), Value(0.0), get(q2_103401, NM(321), SITE(154417)), get(q2_103401, NM(368), SITE(154418)), Value(0.0), Value(0.0), Value(1.0), get(q2_103401, NM(322), SITE(154419)), get(q2_103401, NM(369), SITE(154420)), Value(0.0), Value(1.0), Value(0.0), get(q2_103401, NM(321), SITE(154421)), get(q2_103401, NM(369), SITE(154422)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(205), SITE(154423)), t243972, uint32_t(1)); })}; invoke(t243970, NM(1890), SITE(154424), t243971, uint32_t(2)); }); }));
Value was_103403 = ({ const Value t243973 = get(self, NM(57), SITE(154426)); ({ const Value t243974[] = {b_103385}; invoke(t243973, NM(75), SITE(154427), t243974, uint32_t(1)); }); });
if (truthy(({ const Value t243975 = was_103403; !truthy(t243975) ? t243975 : Value(!truthy(get(was_103403, NM(1194), SITE(154428)))); }))) {
(void)({ const Value t243976 = gl_103390; ({ const Value t243977[] = {get(was_103403, NM(302), SITE(154429))}; invoke(t243976, NM(710), SITE(154430), t243977, uint32_t(1)); }); });
}
(void)({ const Value t243978 = get(self, NM(57), SITE(154431)); ({ const Value t243979[] = {b_103385, ({ Obj* t243980 = object(4); copyInto(t243980, q2_103401); t243980->put(NM(174), ({ const Value t243981 = o_103391; ({ const Value t243982[] = {get(q2_103401, NM(174), SITE(154432))}; invoke(t243981, NM(75), SITE(154433), t243982, uint32_t(1)); }); })); t243980->put(NM(688), ({ const Value t243983 = o_103391; ({ const Value t243984[] = {get(q2_103401, NM(688), SITE(154434))}; invoke(t243983, NM(75), SITE(154435), t243984, uint32_t(1)); }); })); t243980->put(NM(302), m3_103402); Value{t243980}; })}; invoke(t243978, NM(76), SITE(154436), t243979, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// function 146215
Value w17489(const Call& c) { (void)c;     Value q2_103420 = c[0]; 
return element(q2_103420, 0.0);
}
// constructor 147031
Value w17583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245299 = construct(global(NM(653), SITE(155449)), nullptr, uint32_t(0)); set(self, NM(117), t245299, SITE(155450)); t245299; });
(void)({ const Value t245300 = null; set(self, NM(81), t245300, SITE(155451)); t245300; });
(void)({ const double t245301 = 0.0; set(self, NM(507), Value(t245301), SITE(155452)); t245301; });
return self;
}
// now4 149362
Value f17744(Value i_104972, Value gl_104849, Value lit8_104894) { 
return ({ const Value t248282 = gl_104849; ({ const Value t248283[] = {TX(3276), (truthy(({ const Value t248289 = get(i_104972, NM(66), SITE(158154)); !truthy(t248289) ? t248289 : Value(less(element(get(i_104972, NM(66), SITE(158155)), 0.0), Value(0.0), 3)); })) ? ({ const Value t248287 = listed({Value(({ Value t248284 = element(lit8_104894, 0.0); (num(t248284) / Jmax(0.04, num(element(get(i_104972, NM(66), SITE(158150)), 0.0)))); })), Value(({ Value t248285 = element(lit8_104894, 1.0); (num(t248285) / Jmax(0.04, num(element(get(i_104972, NM(66), SITE(158151)), 1.0)))); })), Value(({ Value t248286 = element(lit8_104894, 2.0); (num(t248286) / Jmax(0.04, num(element(get(i_104972, NM(66), SITE(158152)), 2.0)))); }))}); ({ const Value t248288[] = {Value(function(w17745, "", 1, {}, 2))}; invoke(t248287, NM(16), SITE(158153), t248288, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t248282, NM(76), SITE(158156), t248283, uint32_t(2)); }); });
}
// function 149479
Value w17763(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_105013 = c[0]; Value i_105014 = c[1]; 
return add(v2_105013, element(get(self, NM(287), SITE(158228)), i_105014));
}
// step 150603
Value w17880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rain2_105741 = c[0]; Value snow2_105742 = c[1]; Value dry6_105743 = c[2]; Value t250190 = c[3]; if (t250190.undef()) t250190 = Value(object()); const Value t250191 = t250190; needObject(t250191); Value t250192 = get(t250191, NM(807), SITE(159920)); if (t250192.undef()) t250192 = Value(12.0); Value T6_105744 = t250192; Value t250193 = get(t250191, NM(564), SITE(159921)); if (t250193.undef()) t250193 = Value(0.0); Value sand3_105745 = t250193; Value t250194 = get(t250191, NM(1413), SITE(159922)); if (t250194.undef()) t250194 = Value(0.0); Value soil_105746 = t250194; 
const Value t250195 = self; needObject(t250195); Value q2_105747 = get(t250195, NM(780), SITE(159923)); Value p_105748 = get(t250195, NM(124), SITE(159924)); Value D11_105749 = get(t250195, NM(1084), SITE(159925)); double dt_105750 = Jmin(0.05, num(get(q2_105747, NM(2648), SITE(159926)))); double v_105751 = std::fabs(num(({ const Value t250196 = get(q2_105747, NM(296), SITE(159927)); truthy(t250196) ? t250196 : Value(0.0); }))); Value W9_105752 = get(q2_105747, NM(2650), SITE(159928)); Value spray3_105753 = (truthy(dry6_105743) ? Value(0.0) : ({ const Value t250197 = get(q2_105747, NM(1804), SITE(159929)); truthy(t250197) ? t250197 : Value(0.0); })); Value heat_105754 = ({ const Value t250198 = get(q2_105747, NM(743), SITE(159930)); !t250198.none() ? t250198 : Value(1.0); }); Value pane10_105755 = add(T6_105744, Value(({ double t250200 = (16.0 * num(heat_105754)); (t250200 * (1.0 - (0.35 * num(({ const Value t250199[] = {Value((v_105751 / 50.0))}; call(G.clamp17_4996, undefined, t250199, uint32_t(1)); }))))); }))); bool melts_105756 = less(pane10_105755, Value(1.0), 1);
(void)({ const bool t250201 = true; set(self, NM(3736), Value(t250201), SITE(159931)); t250201; });
(void)({ const Value t250202 = get(self, NM(81), SITE(159932)); set(self, NM(1313), t250202, SITE(159933)); t250202; });
(void)({ const Value t250203 = (truthy(W9_105752) ? get(W9_105752, NM(81), SITE(159934)) : Value(0.0)); set(self, NM(81), t250203, SITE(159935)); t250203; });
Value turned3_105757 = ({ const Value t250206 = ({ const Value t250205 = W9_105752; !truthy(t250205) ? t250205 : Value(({ Value t250204 = get(W9_105752, NM(158), SITE(159936)); !equal(t250204, get(self, NM(158), SITE(159937))); })); }); !truthy(t250206) ? t250206 : get(W9_105752, NM(158), SITE(159938)); });
if (truthy(W9_105752)) {
(void)({ const Value t250207 = get(W9_105752, NM(158), SITE(159939)); set(self, NM(158), t250207, SITE(159940)); t250207; });
}
if (less(rain2_105741, Value(0.004), 1)) {
{
(void)({ const Value t250208 = self; const Value t250210 = get(t250208, NM(2988), SITE(159941)); const Value t250211 = add(t250210, Value(({ double t250213 = (dt_105750 * num(rain2_105741)); (t250213 * ({ double t250212 = (330.0 * num(get(p_105748, NM(2908), SITE(159942)))); (t250212 + ((70.0 * v_105751) * num(get(p_105748, NM(2063), SITE(159943))))); })); }))); set(t250208, NM(2988), t250211, SITE(159944)); t250211; });
while (less(get(self, NM(2988), SITE(159945)), Value(1.0), 3)) {
{
({ const Value t250214 = self; const Value t250216 = get(t250214, NM(2988), SITE(159946)); const double t250217 = (num(t250216) - 1.0); set(t250214, NM(2988), Value(t250217), SITE(159947)); t250217; });
Value c2_105767 = ({ const Value t250218 = self; invoke(t250218, NM(1134), SITE(159948), nullptr, uint32_t(0)); }); double w_105768 = ({ Value t250220 = ({ const Value t250219 = self; invoke(t250219, NM(1134), SITE(159949), nullptr, uint32_t(0)); }); (num(t250220) * num(get(p_105748, NM(678), SITE(159950)))); }); double u_105769 = ({ double t250222 = (num(({ const Value t250221 = self; invoke(t250221, NM(1134), SITE(159951), nullptr, uint32_t(0)); })) - 0.5); (t250222 * num(get(p_105748, NM(365), SITE(159952)))); });
if (truthy(({ const Value t250223 = self; ({ const Value t250224[] = {Value(u_105769), Value(w_105768)}; invoke(t250223, NM(446), SITE(159953), t250224, uint32_t(2)); }); }))) {
(void)({ const Value t250225 = self; ({ const Value t250226[] = {Value(u_105769), Value(w_105768), Value(({ double t250228 = (less(c2_105767, Value(0.62), 0) ? (0.09 + (0.12 * num(c2_105767))) : (less(c2_105767, Value(0.92), 0) ? (0.18 + (0.5 * (num(c2_105767) - 0.62))) : (0.34 + (0.2 * num(({ const Value t250227 = self; invoke(t250227, NM(1134), SITE(159954), nullptr, uint32_t(0)); })))))); (t250228 * (0.8 + (0.4 * num(rain2_105741)))); }))}; invoke(t250225, NM(104), SITE(159955), t250226, uint32_t(3)); }); });
}
}
}
}
} else {
(void)({ const double t250229 = 0.0; set(self, NM(2988), Value(t250229), SITE(159956)); t250229; });
}
if (less(spray3_105753, Value(0.02), 1)) {
{
(void)({ const Value t250230 = self; const Value t250232 = get(t250230, NM(285), SITE(159957)); const Value t250233 = add(t250232, Value(((dt_105750 * num(spray3_105753)) * 420.0))); set(t250230, NM(285), t250233, SITE(159958)); t250233; });
while (less(get(self, NM(285), SITE(159959)), Value(1.0), 3)) {
{
({ const Value t250234 = self; const Value t250236 = get(t250234, NM(285), SITE(159960)); const double t250237 = (num(t250236) - 1.0); set(t250234, NM(285), Value(t250237), SITE(159961)); t250237; });
double w_105770 = ({ Value t250239 = ({ const Value t250238 = self; invoke(t250238, NM(1134), SITE(159962), nullptr, uint32_t(0)); }); (num(t250239) * num(get(p_105748, NM(678), SITE(159963)))); }); double u_105771 = ({ double t250241 = (num(({ const Value t250240 = self; invoke(t250240, NM(1134), SITE(159964), nullptr, uint32_t(0)); })) - 0.5); (t250241 * num(get(p_105748, NM(365), SITE(159965)))); });
if (truthy(({ const Value t250242 = self; ({ const Value t250243[] = {Value(u_105771), Value(w_105770)}; invoke(t250242, NM(446), SITE(159966), t250243, uint32_t(2)); }); }))) {
(void)({ const Value t250244 = self; ({ const Value t250245[] = {Value(u_105771), Value(w_105770), Value((0.06 + (0.1 * num(({ const Value t250246 = self; invoke(t250246, NM(1134), SITE(159967), nullptr, uint32_t(0)); })))))}; invoke(t250244, NM(104), SITE(159968), t250245, uint32_t(3)); }); });
}
}
}
}
} else {
(void)({ const double t250247 = 0.0; set(self, NM(285), Value(t250247), SITE(159969)); t250247; });
}
if (truthy(get(self, NM(1398), SITE(159970)))) {
{
(void)({ const bool t250248 = false; set(self, NM(1398), Value(t250248), SITE(159971)); t250248; });
(void)({ const Value t250250 = ((less(T6_105744, Value(0.0), 0) && less(heat_105754, Value(0.3), 0)) ? ({ const Value t250249[] = {Value((-num(T6_105744))), Value(0.0), Value(7.0)}; call(G.ease8_4997, undefined, t250249, uint32_t(3)); }) : Value(0.0)); set(self, NM(512), t250250, SITE(159972)); t250250; });
}
} else {
if (truthy(({ const Value t250251 = get(self, NM(512), SITE(159973)); !truthy(t250251) ? t250251 : Value(less(pane10_105755, Value(0.0), 1)); }))) {
(void)({ const double t250252 = Jmax(0.0, (num(get(self, NM(512), SITE(159974))) - ((dt_105750 * Jmin(14.0, num(pane10_105755))) / 420.0))); set(self, NM(512), Value(t250252), SITE(159975)); t250252; });
}
}
if (less(snow2_105742, Value(0.01), 1)) {
{
double stick4_105772 = Jmax((melts_105756 ? 0.55 : 0.0), (less(T6_105744, Value((-5.0)), 0) ? ((v_105751 > 4.0) ? 0.05 : 0.35) : (less(T6_105744, Value((-1.0)), 0) ? 0.4 : 0.95))); Value wet7_105773 = ({ const Value t250253[] = {T6_105744, Value((-4.0)), Value(0.0)}; call(G.ease8_4997, undefined, t250253, uint32_t(3)); });
(void)({ const Value t250254 = self; const Value t250256 = get(t250254, NM(586), SITE(159976)); const Value t250257 = add(t250256, Value((({ double t250259 = (dt_105750 * num(snow2_105742)); (t250259 * ({ double t250258 = (190.0 * num(get(p_105748, NM(2908), SITE(159977)))); (t250258 + ((46.0 * v_105751) * num(get(p_105748, NM(2063), SITE(159978))))); })); }) * stick4_105772))); set(t250254, NM(586), t250257, SITE(159979)); t250257; });
while (less(get(self, NM(586), SITE(159980)), Value(1.0), 3)) {
{
({ const Value t250260 = self; const Value t250262 = get(t250260, NM(586), SITE(159981)); const double t250263 = (num(t250262) - 1.0); set(t250260, NM(586), Value(t250263), SITE(159982)); t250263; });
Value c2_105774 = ({ const Value t250264 = self; invoke(t250264, NM(1134), SITE(159983), nullptr, uint32_t(0)); }); double w_105775 = ({ Value t250266 = ({ const Value t250265 = self; invoke(t250265, NM(1134), SITE(159984), nullptr, uint32_t(0)); }); (num(t250266) * num(get(p_105748, NM(678), SITE(159985)))); }); double u_105776 = ({ double t250268 = (num(({ const Value t250267 = self; invoke(t250267, NM(1134), SITE(159986), nullptr, uint32_t(0)); })) - 0.5); (t250268 * num(get(p_105748, NM(365), SITE(159987)))); });
if (truthy(({ const Value t250269 = self; ({ const Value t250270[] = {Value(u_105776), Value(w_105775)}; invoke(t250269, NM(446), SITE(159988), t250270, uint32_t(2)); }); }))) {
(void)({ const Value t250271 = self; ({ const Value t250272[] = {Value(u_105776), Value(w_105775), Value(({ double t250273 = (0.14 + ((0.18 * num(c2_105774)) * num(c2_105774))); (t250273 * (1.0 + (0.5 * num(wet7_105773)))); })), Value((melts_105756 ? ({ double t250275 = (1.5 + (9.0 * num(({ const Value t250274 = self; invoke(t250274, NM(1134), SITE(159989), nullptr, uint32_t(0)); })))); (t250275 / Jmax(1.0, (num(pane10_105755) * 0.2))); }) : ((less(T6_105744, Value((-5.0)), 0) && (v_105751 > 4.0)) ? 0.5 : 0.0)))}; invoke(t250271, NM(3738), SITE(159990), t250272, uint32_t(4)); }); });
}
}
}
}
} else {
(void)({ const double t250276 = 0.0; set(self, NM(586), Value(t250276), SITE(159991)); t250276; });
}
if (((!truthy(dry6_105743) && less(rain2_105741, Value(0.01), 0)) && less(snow2_105742, Value(0.01), 0))) {
{
if ((less(T6_105744, Value(12.0), 1) && (v_105751 > 14.0))) {
{
(void)({ const Value t250277 = self; const Value t250279 = get(t250277, NM(3734), SITE(159992)); const Value t250280 = add(t250279, Value(((dt_105750 * v_105751) / 2600.0))); set(t250277, NM(3734), t250280, SITE(159993)); t250280; });
if (less(get(self, NM(3734), SITE(159994)), Value(1.0), 1)) {
{
(void)({ const double t250282 = (-num(({ const Value t250281 = self; invoke(t250281, NM(1134), SITE(159995), nullptr, uint32_t(0)); }))); set(self, NM(3734), Value(t250282), SITE(159996)); t250282; });
double w_105777 = ({ double t250284 = (0.1 + (0.8 * num(({ const Value t250283 = self; invoke(t250283, NM(1134), SITE(159997), nullptr, uint32_t(0)); })))); (t250284 * num(get(p_105748, NM(678), SITE(159998)))); }); double u_105778 = ({ double t250286 = (num(({ const Value t250285 = self; invoke(t250285, NM(1134), SITE(159999), nullptr, uint32_t(0)); })) - 0.5); (t250286 * num(get(p_105748, NM(365), SITE(160000)))); });
if (truthy(({ const bool t250289 = less(get(self, NM(126), SITE(160001)), Value(14.0), 0); !t250289 ? Value(t250289) : ({ const Value t250287 = self; ({ const Value t250288[] = {Value(u_105778), Value(w_105777)}; invoke(t250287, NM(446), SITE(160002), t250288, uint32_t(2)); }); }); }))) {
(void)({ const Value t250290 = self; ({ const Value t250291[] = {Value(u_105778), Value(w_105777), Value((0.1 + (0.22 * Jpow(num(({ const Value t250292 = self; invoke(t250292, NM(1134), SITE(160003), nullptr, uint32_t(0)); })), 2.0)))), Value(2.0)}; invoke(t250290, NM(307), SITE(160004), t250291, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const double t250295 = Jmin(1.0, num(({ Value t250294 = get(self, NM(910), SITE(160005)); add(t250294, Value((dt_105750 * ({ double t250293 = ((v_105751 * num(soil_105746)) / 30000.0); (t250293 + (num(sand3_105745) / 50.0)); })))); }))); set(self, NM(910), Value(t250295), SITE(160006)); t250295; });
}
} else {
if (truthy(get(self, NM(910), SITE(160007)))) {
(void)({ const double t250297 = Jmax(0.0, ({ Value t250296 = get(self, NM(910), SITE(160008)); (num(t250296) - ((dt_105750 * num(add(rain2_105741, Value((0.3 * num(snow2_105742)))))) / 12.0)); })); set(self, NM(910), Value(t250297), SITE(160009)); t250297; });
}
}
{
double w_105779 = ((less(rain2_105741, Value(0.01), 1) || (less(snow2_105742, Value(0.01), 1) && less(T6_105744, Value(0.0), 1))) ? 1.0 : 0.0);
(void)({ const Value t250304 = ({ const Value t250298[] = {Value(({ Value t250303 = ({ Value t250300 = ({ const Value t250299 = get(self, NM(3735), SITE(160010)); truthy(t250299) ? t250299 : Value(0.0); }); add(t250300, Value((dt_105750 * (truthy(w_105779) ? (num(add(rain2_105741, snow2_105742)) * 0.5) : (-(0.01 + (0.004 * v_105751))))))); }); (num(t250303) - ({ double t250302 = (dt_105750 * num(({ const Value t250301[] = {Value(v_105751), Value(9.0), Value(25.0)}; call(G.ease8_4997, undefined, t250301, uint32_t(3)); }))); (t250302 * (less(get(self, NM(3735), SITE(160011)), Value(0.15), 1) ? 0.5 : 0.0)); })); }))}; call(G.clamp17_4996, undefined, t250298, uint32_t(1)); }); set(self, NM(3735), t250304, SITE(160012)); t250304; });
}
if ((!truthy(get(self, NM(126), SITE(160013))) && !truthy(({ const Value t250305 = W9_105752; !truthy(t250305) ? t250305 : get(W9_105752, NM(1136), SITE(160014)); })))) {
return undefined;
}
const Value t250306 = self; needObject(t250306); Value head6_105758 = get(t250306, NM(255), SITE(160015)); Value next3_105759 = get(t250306, NM(113), SITE(160016));
(void)({ const Value t250307 = head6_105758; ({ const Value t250308[] = {Value((-1.0))}; invoke(t250307, NM(204), SITE(160017), t250308, uint32_t(1)); }); });
{ double i_105780 = 0.0;
for (; ({ double t250310 = i_105780; less(Value(t250310), get(self, NM(126), SITE(160018)), 0); }); (i_105780 = (i_105780 + 1.0))) {
{
Value c2_105781 = ({ const Value t250311 = self; ({ const Value t250312[] = {element(D11_105749, ({ double t250313 = i_105780; (t250313 * G.S21_5000); })), element(D11_105749, (({ double t250314 = i_105780; (t250314 * G.S21_5000); }) + 1.0))}; invoke(t250311, NM(1734), SITE(160019), t250312, uint32_t(2)); }); });
(void)({ double t250316 = i_105780; ({ const Value t250315 = element(head6_105758, c2_105781); put(next3_105759, Value(t250316), t250315); t250315; }); });
(void)({ const double t250317 = i_105780; put(head6_105758, c2_105781, Value(t250317)); t250317; });
}
} }
double heavy2_105760 = (((380.0 * 9.81) * num(get(p_105748, NM(2063), SITE(160020)))) * 0.000001); double air_105761 = (((0.22 * v_105751) * v_105751) * 0.0001); double grip2_105762 = (0.0435 * 0.01); double slow5_105763 = 0.0022; double away3_105764 = (truthy(({ const Value t250319 = dry6_105743; truthy(t250319) ? t250319 : Value(less(rain2_105741, Value(0.01), 0)); })) ? ({ double t250318 = ((dt_105750 * (0.0011 + (0.00022 * v_105751))) * (truthy(dry6_105743) ? 1.8 : 1.0)); (t250318 * (truthy(get(q2_105747, NM(743), SITE(160021))) ? 1.3 : 1.0)); }) : 0.0);
double e__105765 = (0.77 * air_105761); double small11_105766 = ((std::sqrt(((e__105765 * e__105765) + ((4.0 * heavy2_105760) * grip2_105762))) - e__105765) / (2.0 * heavy2_105760));
{ double i_105782 = (num(get(self, NM(126), SITE(160022))) - 1.0);
for (; (i_105782 >= 0.0); (i_105782 = (i_105782 - 1.0))) {
{
double o_105783 = ({ double t250321 = i_105782; (t250321 * G.S21_5000); });
Value r4_105784 = element(D11_105749, (o_105783 + 2.0));
if (less(r4_105784, Value(0.0), 2)) {
continue;
}
if ((less(element(D11_105749, (o_105783 + 6.0)), Value(0.0), 1) && (({ const Value t250322 = D11_105749; const Value t250323 = Value((o_105783 + 6.0)); const Value t250324 = element(t250322, t250323); const double t250325 = (num(t250324) - dt_105750); put(t250322, t250323, Value(t250325)); t250325; }) <= 0.0))) {
{
if ((equal(element(D11_105749, (o_105783 + 7.0)), Value(1.0)) && melts_105756)) {
{
(void)({ const double t250326 = 0.0; put(D11_105749, Value((o_105783 + 7.0)), Value(t250326)); t250326; });
(void)(r4_105784 = Value(({ const double t250327 = (num(r4_105784) * 0.6); put(D11_105749, Value((o_105783 + 2.0)), Value(t250327)); t250327; })));
}
} else {
{
(void)({ const double t250328 = 0.0; put(D11_105749, Value((o_105783 + 2.0)), Value(t250328)); t250328; });
continue;
}
}
}
}
Value kind3_105785 = element(D11_105749, (o_105783 + 7.0));
if (less(kind3_105785, Value(1.0), 1)) {
continue;
}
if (truthy(({ const Value t250330 = ({ const Value t250329 = kind3_105785; !truthy(t250329) ? t250329 : Value(melts_105756); }); !truthy(t250330) ? t250330 : Value(!truthy(element(D11_105749, (o_105783 + 6.0)))); }))) {
(void)({ const double t250333 = (4.0 + ({ double t250332 = ({ double t250331 = (50.0 * num(r4_105784)); (t250331 * num(add(Value(0.5), element(D11_105749, (o_105783 + 3.0))))); }); (t250332 / Jmax(1.0, (num(pane10_105755) * 0.2))); })); put(D11_105749, Value((o_105783 + 6.0)), Value(t250333)); t250333; });
}
if (truthy(({ const double t250334 = away3_105764; !truthy(t250334) ? Value(t250334) : Value(!truthy(kind3_105785)); }))) {
{
(void)(r4_105784 = Value(({ const double t250336 = ({ Value t250335 = r4_105784; (num(t250335) - (away3_105764 * (less(r4_105784, Value(0.14), 0) ? 1.0 : 0.5))); }); put(D11_105749, Value((o_105783 + 2.0)), Value(t250336)); t250336; })));
if (less(r4_105784, Value(0.08), 0)) {
{
(void)({ const double t250337 = 0.0; put(D11_105749, Value((o_105783 + 2.0)), Value(t250337)); t250337; });
continue;
}
}
}
}
if (((less(r4_105784, Value(small11_105766), 0) && !truthy(element(D11_105749, (o_105783 + 4.0)))) && !truthy(element(D11_105749, (o_105783 + 5.0))))) {
continue;
}
Value u_105786 = element(D11_105749, o_105783); Value w_105787 = element(D11_105749, (o_105783 + 1.0)); double h4_105788 = (num(w_105787) / num(get(p_105748, NM(678), SITE(160023)))); double U2_105789 = ((0.26 + (0.42 * num(({ const Value t250338[] = {Value(h4_105788), Value(0.02), Value(0.45)}; call(G.ease8_4997, undefined, t250338, uint32_t(3)); })))) + (0.1 * h4_105788)); double fa_105790 = ({ double t250339 = (((air_105761 * U2_105789) * U2_105789) * num(r4_105784)); (t250339 * num(r4_105784)); }); double fw_105791 = (fa_105790 - ({ double t250341 = ({ double t250340 = (heavy2_105760 * num(r4_105784)); (t250340 * num(r4_105784)); }); (t250341 * num(r4_105784)); })); double s2_105792 = (num(u_105786) / (num(get(p_105748, NM(365), SITE(160024))) / 2.0)); double fu_105793 = ((fa_105790 * s2_105792) * (0.75 - (0.35 * h4_105788))); double F6_105794 = std::sqrt(((fu_105793 * fu_105793) + (fw_105791 * fw_105791))); double hold4_105795 = ({ double t250344 = ({ double t250343 = (grip2_105762 * num(r4_105784)); (t250343 * (truthy(({ const Value t250342 = element(D11_105749, (o_105783 + 4.0)); truthy(t250342) ? t250342 : element(D11_105749, (o_105783 + 5.0)); })) ? 0.62 : 1.0)); }); (t250344 * (truthy(kind3_105785) ? 1.5 : 1.0)); });
if ((F6_105794 <= hold4_105795)) {
{
(void)({ const double t250346 = ({ const double t250345 = 0.0; put(D11_105749, Value((o_105783 + 5.0)), Value(t250345)); t250345; }); put(D11_105749, Value((o_105783 + 4.0)), Value(t250346)); t250346; });
continue;
}
}
double V5_105796 = Jmin(75.0, (((F6_105794 - hold4_105795) / (slow5_105763 * num(r4_105784))) * 100.0)); double bend4_105797 = ({ double t250349 = (std::sin(({ double t250347 = (num(w_105787) * 0.55); (t250347 + (num(element(D11_105749, (o_105783 + 3.0))) * 40.0)); })) * 0.28); (t250349 + (std::sin(({ double t250348 = (num(u_105786) * 0.9); (t250348 + (num(element(D11_105749, (o_105783 + 3.0))) * 90.0)); })) * 0.14)); }); double a2_105798 = (fu_105793 / F6_105794); double b_105799 = (fw_105791 / F6_105794);
Value vu_105800 = Value((V5_105796 * (a2_105798 - (b_105799 * bend4_105797)))); Value vw_105801 = Value((V5_105796 * (b_105799 + (a2_105798 * bend4_105797))));
double f3_105802 = (1.0 - std::exp(((-dt_105750) * 9.0)));
(void)(vu_105800 = ({ const Value t250350 = D11_105749; const Value t250351 = Value((o_105783 + 4.0)); const Value t250352 = element(t250350, t250351); const Value t250353 = add(t250352, Value((({ Value t250354 = vu_105800; (num(t250354) - num(element(D11_105749, (o_105783 + 4.0)))); }) * f3_105802))); put(t250350, t250351, t250353); t250353; }));
(void)(vw_105801 = ({ const Value t250355 = D11_105749; const Value t250356 = Value((o_105783 + 5.0)); const Value t250357 = element(t250355, t250356); const Value t250358 = add(t250357, Value((({ Value t250359 = vw_105801; (num(t250359) - num(element(D11_105749, (o_105783 + 5.0)))); }) * f3_105802))); put(t250355, t250356, t250358); t250358; }));
Value nu_105803 = add(u_105786, Value((num(vu_105800) * dt_105750))); Value nw_105804 = add(w_105787, Value((num(vw_105801) * dt_105750)));
if (((less(nw_105804, Value((-4.0)), 0) || less(nw_105804, add(get(p_105748, NM(678), SITE(160025)), Value(1.0)), 1)) || less(({ const Value t250360 = p_105748; ({ const Value t250361[] = {nu_105803, nw_105804}; invoke(t250360, NM(647), SITE(160026), t250361, uint32_t(2)); }); }), Value((-1.0)), 0))) {
{
(void)({ const double t250362 = 0.0; put(D11_105749, Value((o_105783 + 2.0)), Value(t250362)); t250362; });
continue;
}
}
(void)({ const Value t250363 = nu_105803; put(D11_105749, Value(o_105783), t250363); t250363; });
(void)({ const Value t250364 = nw_105804; put(D11_105749, Value((o_105783 + 1.0)), t250364); t250364; });
double c0_105805 = std::floor(num(({ const Value t250365[] = {Value(({ Value t250366 = add(nu_105803, Value((num(get(p_105748, NM(365), SITE(160027))) / 2.0))); (num(t250366) / G.CELL17_5001); })), Value(0.0), Value((G.GX_5002 - 1.0))}; call(G.clamp17_4996, undefined, t250365, uint32_t(3)); }))); double c1_105806 = std::floor(num(({ const Value t250367[] = {Value((num(nw_105804) / G.CELL17_5001)), Value(0.0), Value((G.GW2_5003 - 1.0))}; call(G.clamp17_4996, undefined, t250367, uint32_t(3)); })));
double all6_105807 = ({ double t250369 = ({ Value t250368 = r4_105784; (num(t250368) * num(r4_105784)); }); (t250369 * num(r4_105784)); });
{ double y_105809 = Jmax(0.0, (c1_105806 - 1.0));
for (; ({ double t250371 = y_105809; (t250371 <= Jmin((G.GW2_5003 - 1.0), (c1_105806 + 1.0))); }); (y_105809 = (y_105809 + 1.0))) {
{ double x_105810 = Jmax(0.0, (c0_105805 - 1.0));
for (; ({ double t250373 = x_105810; (t250373 <= Jmin((G.GX_5002 - 1.0), (c0_105805 + 1.0))); }); (x_105810 = (x_105810 + 1.0))) {
{ Value j_105811 = element(head6_105758, ({ double t250376 = ({ double t250375 = y_105809; (t250375 * G.GX_5002); }); (t250376 + x_105810); }));
for (; less(j_105811, Value(0.0), 3); (void)(j_105811 = element(next3_105759, j_105811))) {
if (({ Value t250377 = j_105811; !equal(t250377, Value(i_105782)); })) {
{
double e_105812 = ({ Value t250378 = j_105811; (num(t250378) * G.S21_5000); }); Value m3_105813 = element(D11_105749, (e_105812 + 2.0));
if (((less(m3_105813, Value(0.0), 2) || less(element(D11_105749, (e_105812 + 7.0)), Value(0.0), 1)) || less(m3_105813, r4_105784, 1))) {
continue;
}
double du_105814 = (num(element(D11_105749, e_105812)) - num(nu_105803)); double dw_105815 = (num(element(D11_105749, (e_105812 + 1.0))) - num(nw_105804)); Value near14_105816 = ({ Value t250379 = r4_105784; add(t250379, Value((num(m3_105813) * 0.7))); });
if ((((du_105814 * du_105814) + (dw_105815 * dw_105815)) < (num(near14_105816) * num(near14_105816)))) {
{
(void)(all6_105807 = ({ double t250380 = all6_105807; (t250380 + ((num(m3_105813) * num(m3_105813)) * num(m3_105813))); }));
(void)({ const double t250381 = 0.0; put(D11_105749, Value((e_105812 + 2.0)), Value(t250381)); t250381; });
}
}
}
}
} }
} }
} }
double way4_105808 = (({ Value t250382 = vu_105800; Jhypot(num(t250382), num(vw_105801)); }) * dt_105750);
if ((less(r4_105784, Value(0.26), 1) && less(({ const Value t250383 = self; invoke(t250383, NM(1134), SITE(160028), nullptr, uint32_t(0)); }), Value((way4_105808 * 0.55)), 0))) {
{
double m3_105817 = ({ Value t250385 = r4_105784; (num(t250385) * (0.2 + (0.28 * num(({ const Value t250384 = self; invoke(t250384, NM(1134), SITE(160029), nullptr, uint32_t(0)); }))))); });
(void)(all6_105807 = (all6_105807 - ((m3_105817 * m3_105817) * m3_105817)));
(void)({ const Value t250386 = self; ({ const Value t250387[] = {Value((num(u_105786) - (num(vu_105800) * 0.01))), Value((num(w_105787) - (num(vw_105801) * 0.01))), Value(m3_105817)}; invoke(t250386, NM(307), SITE(160030), t250387, uint32_t(3)); }); });
}
}
(void)({ const double t250388 = Jmin(0.62, Jcbrt(Jmax(0.000001, all6_105807))); put(D11_105749, Value((o_105783 + 2.0)), Value(t250388)); t250388; });
}
} }
if (({ Value t250389 = get(self, NM(81), SITE(160031)); !equal(t250389, get(self, NM(1313), SITE(160032))); })) {
(void)({ const Value t250390 = self; ({ const Value t250391[] = {W9_105752, turned3_105757, rain2_105741}; invoke(t250390, NM(180), SITE(160033), t250391, uint32_t(3)); }); });
}
{ double i_105818 = (num(get(self, NM(126), SITE(160034))) - 1.0);
for (; (i_105818 >= 0.0); (i_105818 = (i_105818 - 1.0))) {
if (less(element(D11_105749, (({ double t250393 = i_105818; (t250393 * G.S21_5000); }) + 2.0)), Value(0.0), 2)) {
(void)({ const Value t250394 = self; ({ const Value t250395[] = {Value(i_105818)}; invoke(t250394, NM(1131), SITE(160035), t250395, uint32_t(1)); }); });
}
} }
return undefined;
}
// paint 155119
Value w18189(const Call& c) { (void)c;     Value v_107910 = c[0]; 
return ({ const Value t256097 = v_107910; ({ const Value t256098[] = {Value(function(w18190, "", 2, {}, 2))}; invoke(t256097, NM(16), SITE(164911), t256098, uint32_t(1)); }); });
}
// above 155688
Value w18231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_108183 = c[0]; Value e_108184 = c[1]; Value y_108185 = c[2]; 
Value cab3_108186 = ({ const Value t257128 = ({ const Value t257123 = get(get(global(NM(5), SITE(165969)), NM(6), SITE(165970)), NM(18), SITE(165971)); ({ const Value t257124[] = {TX(5117)}; invoke(t257123, NM(2097), SITE(165972), t257124, uint32_t(1)); }); }); !truthy(t257128) ? t257128 : ({ Value t257126; t257126 = ({ const Value t257127 = get(self, NM(1603), SITE(165973)); if (t257127.none()) goto L257125; get(t257127, NM(2641), SITE(165974)); }); L257125: t257126; }); });
if (!truthy(cab3_108186)) {
return made(SHAPE(2514), {l_108183, Value((num(e_108184) - num(l_108183))), y_108185, Value((num(e_108184) - num(l_108183)))});
}
Value near14_108187 = ({ const Value t257129 = get(self, NM(1603), SITE(165975)); ({ const Value t257130[] = {l_108183, Value((num(y_108185) - 38.0)), e_108184, y_108185, Value(1.0)}; invoke(t257129, NM(710), SITE(165976), t257130, uint32_t(5)); }); }); Value x_108188 = (less(near14_108187, l_108183, 1) ? add(near14_108187, Value(6.0)) : l_108183);
if (((num(e_108184) - num(x_108188)) >= 200.0)) {
return made(SHAPE(2514), {x_108188, Value((num(e_108184) - num(x_108188))), y_108185, Value((num(e_108184) - num(x_108188)))});
}
return made(SHAPE(2514), {l_108183, Value((num(e_108184) - num(l_108183))), Value(Jmin(num(y_108185), (num(({ const Value t257131[] = {get(self, NM(1603), SITE(165977)), l_108183, e_108184}; call(G.crest_47, undefined, t257131, uint32_t(3)); })) - 8.0))), Value((num(e_108184) - num(l_108183)))});
}
// map 155730
Value w18235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_108207 = c[0]; Value w_108208 = c[1]; Value H7_108209 = c[2]; Value end2_108210 = c[3]; Value FIN_108211 = c[4]; Value t_108212 = c[5]; Value rival_108213 = c[6]; Value air_108214 = c[7]; Value brief_108215 = c[8]; 
double P15_108216 = 6.0; double W9_108217 = ((num(w_108208) - (P15_108216 * 2.0)) - 4.0); Value ys_108219 = (truthy(air_108214) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H7_108209) * 0.42)), Value(({ double t257201 = (num(H7_108209) * 0.72); Jmin(t257201, (num(H7_108209) - 17.0)); }))}));
if (truthy(air_108214)) {
{
(void)({ const Value t257202 = TX(2072); set(x_108207, NM(37), t257202, SITE(166069)); t257202; });
(void)({ const double t257203 = 5.0; set(x_108207, NM(25), Value(t257203), SITE(166070)); t257203; });
}
}
(void)({ const Value t257205 = ({ const Value t257204[] = {Value(11.0)}; call(G.F_31, undefined, t257204, uint32_t(1)); }); set(x_108207, NM(26), t257205, SITE(166071)); t257205; });
double free4_108220 = 1000000000.0;
(void)({ const Value t257206 = TX(11); set(x_108207, NM(31), t257206, SITE(166072)); t257206; });
for (Walk t257207(({ const Value t257212 = ({ const Value t257210 = ({ Arr* t257209 = array(2); t257209->push(listed({TX(2), Value(0.0)})); spread(t257209, G.SPLITS_26); Value{t257209}; }); ({ const Value t257211[] = {Value(function(w18237, "", 1, {FIN_108211}, 2))}; invoke(t257210, NM(70), SITE(166073), t257211, uint32_t(1)); }); }); invoke(t257212, NM(59), SITE(166074), nullptr, uint32_t(0)); })); t257207.next();) { const Value t257208 = listOf(t257207.now()); Value n3_108225 = element(t257208, 0.0); Value m3_108226 = element(t257208, 1.0);
{
bool last4_108227 = (std::fabs((num(m3_108226) - num(FIN_108211))) < 3.0);
(void)({ const Value t257213 = (last4_108227 ? get(G.C_30, NM(39), SITE(166075)) : (truthy(air_108214) ? TX(14109) : get(G.C_30, NM(1629), SITE(166076)))); set(x_108207, NM(27), t257213, SITE(166077)); t257213; });
(void)({ const Value t257214 = x_108207; ({ const Value t257215[] = {Value(f18236(m3_108226, P15_108216, FIN_108211, end2_108210, W9_108217)), Value(({ Value t257216 = element(ys_108219, 0.0); (num(t257216) - (truthy(air_108214) ? 4.0 : 7.0)); })), Value((last4_108227 ? 2.0 : 1.0)), Value(({ double t257218 = ({ Value t257217 = element(ys_108219, 1.0); (num(t257217) - num(element(ys_108219, 0.0))); }); (t257218 + (truthy(air_108214) ? 8.0 : 14.0)); }))}; invoke(t257214, NM(46), SITE(166078), t257215, uint32_t(4)); }); });
if (truthy(({ const bool t257220 = (({ double t257219 = f18236(m3_108226, P15_108216, FIN_108211, end2_108210, W9_108217); (t257219 < free4_108220); }) && (f18236(m3_108226, P15_108216, FIN_108211, end2_108210, W9_108217) > 22.0)); !t257220 ? Value(t257220) : n3_108225; }))) {
{
(void)({ const Value t257221 = (truthy(air_108214) ? get(G.C_30, NM(39), SITE(166079)) : get(G.C_30, NM(215), SITE(166080))); set(x_108207, NM(27), t257221, SITE(166081)); t257221; });
(void)({ const Value t257222[] = {x_108207, n3_108225, Value(f18236(m3_108226, P15_108216, FIN_108211, end2_108210, W9_108217)), Value((truthy(air_108214) ? 10.0 : 11.0)), Value(3.0)}; call(G.ink_55, undefined, t257222, uint32_t(5)); });
(void)(free4_108220 = (f18236(m3_108226, P15_108216, FIN_108211, end2_108210, W9_108217) - 58.0));
}
}
}
}
(void)({ const Value t257223 = TX(13); set(x_108207, NM(31), t257223, SITE(166082)); t257223; });
(void)({ const Value t257224 = ys_108219; ({ const Value t257225[] = {Value(function(w18238, "", 2, {air_108214, x_108207, FIN_108211, end2_108210, Value(P15_108216), Value(W9_108217)}, 2))}; invoke(t257224, NM(21), SITE(166083), t257225, uint32_t(1)); }); });
(void)({ const Value t257226 = get(G.C_30, NM(24), SITE(166084)); set(x_108207, NM(27), t257226, SITE(166085)); t257226; });
(void)({ const Value t257227 = x_108207; ({ const Value t257228[] = {Value(f18236(end2_108210, P15_108216, FIN_108211, end2_108210, W9_108217)), Value(({ Value t257229 = element(ys_108219, 0.0); (num(t257229) - (truthy(air_108214) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t257231 = ({ Value t257230 = element(ys_108219, 1.0); (num(t257230) - num(element(ys_108219, 0.0))); }); (t257231 + (truthy(air_108214) ? 8.0 : 14.0)); }))}; invoke(t257227, NM(46), SITE(166086), t257228, uint32_t(4)); }); });

if (truthy(rival_108213)) {
(void)({ Value t257232 = get(rival_108213, NM(1912), SITE(166087)); Value t257233 = element(ys_108219, 0.0); f18239(t257232, t257233, (truthy(air_108214) ? TX(6470) : TX(14110)), undefined, x_108207, P15_108216, FIN_108211, end2_108210, W9_108217); });
}
(void)({ Value t257235 = ({ const Value t257234 = get(t_108212, NM(1912), SITE(166088)); truthy(t257234) ? t257234 : Value(0.0); }); Value t257236 = element(ys_108219, 1.0); f18239(t257235, t257236, get(G.C_30, NM(39), SITE(166089)), Value(true), x_108207, P15_108216, FIN_108211, end2_108210, W9_108217); });
double left_108222 = (equal(get(t_108212, NM(1913), SITE(166092)), Value(3.0)) ? (num(end2_108210) - num(get(t_108212, NM(1912), SITE(166090)))) : (num(FIN_108211) - num(get(t_108212, NM(1912), SITE(166091)))));
if ((!truthy(brief_108215) && (equal(get(t_108212, NM(1913), SITE(166093)), Value(2.0)) || equal(get(t_108212, NM(1913), SITE(166094)), Value(3.0))))) {
{
(void)({ const Value t257238 = ({ const Value t257237[] = {Value((truthy(air_108214) ? 13.0 : 12.0)), Value((truthy(air_108214) ? 600.0 : 500.0))}; call(G.F_31, undefined, t257237, uint32_t(2)); }); set(x_108207, NM(26), t257238, SITE(166095)); t257238; });
(void)({ const Value t257239 = ((equal(get(t_108212, NM(1913), SITE(166099)), Value(3.0)) && (left_108222 < 80.0)) ? get(G.C_30, NM(24), SITE(166096)) : (truthy(air_108214) ? get(G.C_30, NM(39), SITE(166097)) : get(G.C_30, NM(215), SITE(166098)))); set(x_108207, NM(27), t257239, SITE(166100)); t257239; });
(void)({ const Value t257240 = TX(9); set(x_108207, NM(31), t257240, SITE(166101)); t257240; });
(void)({ const Value t257241 = x_108207; ({ const Value t257242[] = {glue({({ const Value t257243 = Value(Jmax(0.0, left_108222)); ({ const Value t257244[] = {Value(0.0)}; invoke(t257243, NM(437), SITE(166102), t257244, uint32_t(1)); }); }), TX(14111), (equal(get(t_108212, NM(1913), SITE(166103)), Value(3.0)) ? TX(14112) : TX(14113))}), Value(({ double t257245 = f18236((equal(get(t_108212, NM(1913), SITE(166104)), Value(3.0)) ? end2_108210 : FIN_108211), P15_108216, FIN_108211, end2_108210, W9_108217); (t257245 - (equal(get(t_108212, NM(1913), SITE(166105)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_108214) ? 43.0 : (num(H7_108209) - 1.0)))}; invoke(t257241, NM(33), SITE(166106), t257242, uint32_t(3)); }); });
(void)({ const Value t257246 = TX(13); set(x_108207, NM(31), t257246, SITE(166107)); t257246; });
}
}
(void)({ const Value t257247 = TX(496); set(x_108207, NM(37), t257247, SITE(166108)); t257247; });
(void)({ const double t257248 = 0.0; set(x_108207, NM(25), Value(t257248), SITE(166109)); t257248; });
return undefined;
}
// len2 155967
Value w18245(const Call& c) { Globals& G = *now_; (void)c;     Value mm_108285 = c[0]; 
return (less(get(G.U_21, NM(152), SITE(166242)), Value(1.0), 0) ? add(({ const Value t257393 = Value((num(mm_108285) / 25.4)); ({ const Value t257394[] = {Value(1.0)}; invoke(t257393, NM(437), SITE(166240), t257394, uint32_t(1)); }); }), TX(14124)) : add(({ const Value t257395 = Value((num(mm_108285) / 1000.0)); ({ const Value t257396[] = {Value(2.0)}; invoke(t257395, NM(437), SITE(166241), t257396, uint32_t(1)); }); }), TX(1966)));
}
// word4 157023
Value w18375(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108570 = c[0]; Value from4_108571 = c[1]; Value n3_108572 = c[2]; 
Value s2_108573 = TX(2);
{ Value i_108574 = from4_108571;
for (; (({ Value t258235 = i_108574; less(t258235, add(from4_108571, n3_108572), 0); }) && ({ Value t258236 = i_108574; less(t258236, lengthOf(a2_108570, SITE(167056)), 0); })); (i_108574 = Value((num(i_108574) + 1.0)))) {
(void)(s2_108573 = ({ Value t258239 = s2_108573; add(t258239, ({ const Value t258238 = ({ Value t258237 = G.ABC_5230; element(t258237, element(a2_108570, i_108574)); }); truthy(t258238) ? t258238 : TX(2); })); }));
} }
return s2_108573;
}
// num5 157029
Value w18377(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108577 = c[0]; Value i_108578 = c[1]; Value lo_108579 = c[2]; Value hi_108580 = c[3]; Value t258241 = c[4]; if (t258241.undef()) t258241 = Value(1.0); Value k_108581 = t258241; 
return ({ const Value t258242[] = {Value((num(({ const Value t258243 = element(a2_108577, i_108578); truthy(t258243) ? t258243 : Value(0.0); })) / num(k_108581))), lo_108579, hi_108580}; call(G.clamp4_264, undefined, t258242, uint32_t(3)); });
}
// before 157179
Value w18394(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108635 = c[0]; Value dt_108636 = c[1]; 
(void)({ const Value t258446 = H7_108635; set(self, NM(552), t258446, SITE(167241)); t258446; });
if (truthy(lengthOf(get(self, NM(2499), SITE(167242)), SITE(167243)))) {
for (Walk t258447(({ const Value t258448 = get(self, NM(2499), SITE(167244)); ({ const Value t258449[] = {Value(0.0)}; invoke(t258448, NM(540), SITE(167245), t258449, uint32_t(1)); }); })); t258447.next();) { Value a2_108643 = t258447.now();
(void)({ const Value t258450 = self; ({ const Value t258451[] = {Value((-1.0)), a2_108643}; invoke(t258450, NM(2198), SITE(167246), t258451, uint32_t(2)); }); });
}
}
Value c2_108637 = get(get(self, NM(153), SITE(167247)), NM(2227), SITE(167248)); Value F6_108638 = get(self, NM(1398), SITE(167249));
(void)({ const double t258452 = (num(c2_108637) - (num(dt_108636) * 1000.0)); set(self, NM(456), Value(t258452), SITE(167250)); t258452; });
{ double i_108644 = 0.0;
for (; (i_108644 < 3.0); (i_108644 = (i_108644 + 1.0))) {
if (truthy(element(F6_108638, i_108644))) {
{
if (truthy(i_108644)) {
(void)({ const Value t258454 = self; ({ const Value t258455[] = {H7_108635, element(F6_108638, i_108644)}; invoke(t258454, NM(2393), SITE(167251), t258455, uint32_t(2)); }); });
} else {
(void)({ const Value t258456 = self; ({ const Value t258457[] = {H7_108635, element(F6_108638, i_108644)}; invoke(t258456, NM(3932), SITE(167252), t258457, uint32_t(2)); }); });
}
(void)({ const Value t258458 = null; put(F6_108638, Value(i_108644), t258458); t258458; });
}
}
} }
Value W9_108639 = get(H7_108635, NM(219), SITE(167253)); bool still13_108640 = (std::fabs(num(get(get(H7_108635, NM(1072), SITE(167254)), NM(296), SITE(167255)))) < 0.3); bool early3_108641 = (equal(get(W9_108639, NM(1913), SITE(167256)), TX(2397)) || equal(get(W9_108639, NM(1913), SITE(167257)), TX(616)));
(void)({ const double t258460 = ({ const double t258459 = 0.0; set(self, NM(3921), Value(t258459), SITE(167258)); t258459; }); set(self, NM(2057), Value(t258460), SITE(167259)); t258460; });
if (early3_108641) {
(void)({ Value t258462 = get(self, NM(1851), SITE(167262)); Value t258463 = get(self, NM(1291), SITE(167263)); ({ const bool t258461 = ((!truthy(get(W9_108639, NM(1576), SITE(167260))) && !truthy(get(self, NM(3918), SITE(167261)))) && still13_108640); put(t258462, t258463, Value(t258461)); t258461; }); });
}
(void)({ const bool t258464 = false; set(self, NM(3918), Value(t258464), SITE(167264)); t258464; });
if (({ Value t258466 = get(self, NM(2251), SITE(167265)); !equal(t258466, ({ Value t258465 = get(self, NM(1851), SITE(167266)); element(t258465, get(self, NM(1291), SITE(167267))); })); })) {
{
(void)({ const Value t258468 = ({ Value t258467 = get(self, NM(1851), SITE(167268)); element(t258467, get(self, NM(1291), SITE(167269))); }); set(self, NM(2251), t258468, SITE(167270)); t258468; });
(void)({ const Value t258469 = self; ({ const Value t258470[] = {get(G.SAY4_5216, NM(3924), SITE(167271)), listed({Value((truthy(get(self, NM(2251), SITE(167272))) ? 1.0 : 0.0))})}; invoke(t258469, NM(1182), SITE(167273), t258470, uint32_t(2)); }); });
}
}
if (truthy(get(self, NM(450), SITE(167274)))) {
(void)({ const Value t258471 = self; ({ const Value t258472[] = {H7_108635, c2_108637}; invoke(t258471, NM(3797), SITE(167275), t258472, uint32_t(2)); }); });
}
Value all6_108642 = (truthy(get(self, NM(450), SITE(167283))) ? ({ const Value t258475 = ({ const Value t258473 = get(self, NM(2113), SITE(167276)); !truthy(t258473) ? t258473 : Value(!truthy(get(get(self, NM(153), SITE(167277)), NM(1580), SITE(167278)))); }); !truthy(t258475) ? t258475 : Value(({ Value t258474 = get(get(self, NM(153), SITE(167279)), NM(2349), SITE(167280)); less(t258474, Value(G.QUIET_5224), 0); })); }) : ({ Value t258476 = get(self, NM(1851), SITE(167281)); element(t258476, get(self, NM(1291), SITE(167282))); }));
if (truthy(({ const Value t258477 = get(self, NM(2428), SITE(167284)); !truthy(t258477) ? t258477 : Value(early3_108641); }))) {
{
if (truthy(({ const bool t258478 = equal(get(self, NM(3917), SITE(167285)), null); !t258478 ? Value(t258478) : all6_108642; }))) {
{
(void)({ const double t258479 = Jround(num(add(c2_108637, Value(G.SEEN8_5220)))); set(self, NM(123), Value(t258479), SITE(167286)); t258479; });
(void)({ const double t258483 = Jround(num(({ Value t258482 = ({ Value t258481 = get(self, NM(123), SITE(167287)); add(t258481, Value(({ double t258480 = G.LAMPS6_5222; (t258480 * G.LAMP8_5221); }))); }); add(t258482, Value((num(get(H7_108635, NM(737), SITE(167288))) * 1000.0))); }))); set(self, NM(3917), Value(t258483), SITE(167289)); t258483; });
(void)({ const Value t258484 = self; ({ const Value t258485[] = {get(G.SAY4_5216, NM(3926), SITE(167290)), listed({get(self, NM(3917), SITE(167291)), get(self, NM(123), SITE(167292))})}; invoke(t258484, NM(1182), SITE(167293), t258485, uint32_t(2)); }); });
}
} else {
if (!truthy(all6_108642)) {
(void)({ const Value t258486 = self; invoke(t258486, NM(1131), SITE(167294), nullptr, uint32_t(0)); });
}
}
}
}
{ double i_108645 = (num(lengthOf(get(self, NM(2), SITE(167295)), SITE(167296))) - 1.0);
for (; (i_108645 >= 0.0); (i_108645 = (i_108645 - 1.0))) {
{
Value p_108646 = ({ Value t258488 = get(self, NM(2), SITE(167297)); element(t258488, i_108645); }); double k_108647 = Jmin(1.0, (num(dt_108636) / num(get(p_108646, NM(12), SITE(167298)))));
(void)({ const Value t258489 = self; const Value t258491 = get(t258489, NM(2057), SITE(167299)); const Value t258492 = add(t258491, Value((num(get(p_108646, NM(2057), SITE(167300))) * k_108647))); set(t258489, NM(2057), t258492, SITE(167301)); t258492; });
(void)({ const Value t258493 = self; const Value t258495 = get(t258493, NM(3921), SITE(167302)); const Value t258496 = add(t258495, Value((num(get(p_108646, NM(3921), SITE(167303))) * k_108647))); set(t258493, NM(3921), t258496, SITE(167304)); t258496; });
(void)({ const Value t258497 = p_108646; const Value t258499 = get(t258497, NM(2057), SITE(167305)); const double t258500 = (num(t258499) - (num(get(p_108646, NM(2057), SITE(167306))) * k_108647)); set(t258497, NM(2057), Value(t258500), SITE(167307)); t258500; });
(void)({ const Value t258501 = p_108646; const Value t258503 = get(t258501, NM(3921), SITE(167308)); const double t258504 = (num(t258503) - (num(get(p_108646, NM(3921), SITE(167309))) * k_108647)); set(t258501, NM(3921), Value(t258504), SITE(167310)); t258504; });
(void)({ const Value t258505 = p_108646; const Value t258507 = get(t258505, NM(12), SITE(167311)); const double t258508 = (num(t258507) - num(dt_108636)); set(t258505, NM(12), Value(t258508), SITE(167312)); t258508; });
if (({ Value t258509 = get(p_108646, NM(125), SITE(167313)); less(t258509, get(get(H7_108635, NM(1080), SITE(167314)), NM(3004), SITE(167315)), 3); })) {
{
(void)({ Value t258511 = get(H7_108635, NM(1080), SITE(167317)); ({ const Value t258510 = get(p_108646, NM(125), SITE(167316)); set(t258511, NM(3004), t258510, SITE(167318)); t258510; }); });
(void)({ Value t258513 = get(H7_108635, NM(1080), SITE(167320)); ({ const Value t258512 = get(p_108646, NM(271), SITE(167319)); set(t258513, NM(271), t258512, SITE(167321)); t258512; }); });
(void)({ Value t258515 = get(H7_108635, NM(1080), SITE(167323)); ({ const Value t258514 = get(p_108646, NM(425), SITE(167322)); set(t258515, NM(425), t258514, SITE(167324)); t258514; }); });
}
}
(void)({ const double t258516 = 0.0; set(p_108646, NM(125), Value(t258516), SITE(167325)); t258516; });
if (less(get(p_108646, NM(12), SITE(167326)), Value(0.000001), 2)) {
(void)({ const Value t258517 = get(self, NM(2), SITE(167327)); ({ const Value t258518[] = {Value(i_108645), Value(1.0)}; invoke(t258517, NM(540), SITE(167328), t258518, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// missed 157705
Value w18426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_108802 = c[0]; Value A3_108803 = c[1]; 
if (truthy(({ const Value t259025 = ({ const Value t259024 = get(self, NM(610), SITE(167755)); truthy(t259024) ? t259024 : Value(less(get(self, NM(2055), SITE(167756)), Value(3.0), 0)); }); truthy(t259025) ? t259025 : Value((less(u_108802, Value(0.15), 0) && less(get(self, NM(2058), SITE(167757)), Value(0.035), 0))); }))) {
return undefined;
}
Value x_108804 = get(self, NM(2058), SITE(167758)); double q2_108805 = ({ Value t259028 = ({ const Value t259026[] = {x_108804, Value(0.08), Value(0.24)}; call(G.ease14_5253, undefined, t259026, uint32_t(3)); }); (num(t259028) * num(({ const Value t259027[] = {u_108802, Value(0.3), Value(1.5)}; call(G.ease14_5253, undefined, t259027, uint32_t(3)); }))); });
(void)({ const double t259029 = 0.0; set(self, NM(2058), Value(t259029), SITE(167759)); t259029; });
if ((less(x_108804, Value(0.02), 0) || !less(get(self, NM(2059), SITE(167760)), Value(0.0001), 1))) {
return undefined;
}
if (less(x_108804, Value(0.07), 1)) {
{
(void)({ const double t259030 = 0.0; set(self, NM(2055), Value(t259030), SITE(167761)); t259030; });
if ((q2_108805 > 0.1)) {
{
(void)({ const double t259031 = Jmax(num(get(self, NM(2063), SITE(167762))), q2_108805); set(self, NM(2063), Value(t259031), SITE(167763)); t259031; });
({ const Value t259032 = self; const Value t259034 = get(t259032, NM(2064), SITE(167764)); const double t259035 = (num(t259034) + 1.0); set(t259032, NM(2064), Value(t259035), SITE(167765)); t259035; });
}
}
double to2_108806 = ({ double t259044 = ({ double t259040 = ({ Value t259036 = get(self, NM(60), SITE(167766)); (num(t259036) / num(add(Value(1.0), x_108804))); }); (t259040 * ({ double t259039 = ((0.96 - (0.09 * num(({ const Value t259037[] = {x_108804, Value(0.07), Value(0.13)}; call(G.ease14_5253, undefined, t259037, uint32_t(3)); })))) - (0.24 * q2_108805)); (t259039 - (0.14 * num(({ const Value t259038[] = {x_108804, Value(0.2), Value(0.6)}; call(G.ease14_5253, undefined, t259038, uint32_t(3)); })))); })); }); (t259044 - ({ double t259043 = ((9.0 * num(({ const Value t259041[] = {x_108804, Value(0.07), Value(0.12)}; call(G.ease14_5253, undefined, t259041, uint32_t(3)); }))) + (6.0 * q2_108805)); (t259043 * num(({ const Value t259042[] = {Value(((num(A3_108803) / G.G20_5251) - 1.0)), Value(0.0), Value(1.5)}; call(G.clamp26_5252, undefined, t259042, uint32_t(3)); }))); })); });
(void)({ const double t259045 = Jmax(0.0, (num(get(self, NM(60), SITE(167767))) - Jmax(8.0, to2_108806))); set(self, NM(2056), Value(t259045), SITE(167768)); t259045; });
}
}
return undefined;
}
// softOf 157931
Value w18445(const Call& c) { Globals& G = *now_; (void)c;     Value i_108877 = c[0]; 
return Value((truthy(({ const Value t259221[] = {i_108877}; call(G.bike_5291, undefined, t259221, uint32_t(1)); })) ? 1.5 : 1.0));
}
// swims 157984
Value w18449(const Call& c) { Globals& G = *now_; (void)c;     Value mm_108884 = c[0]; Value v_108885 = c[1]; 
double f3_108886 = (22.2 * Jpow((num(mm_108884) / 7.0), (-0.259)));
return Value(({ Value t259231 = ({ const Value t259229[] = {Value(((num(mm_108884) - 0.6) / 1.2))}; call(G.soft01_5296, undefined, t259229, uint32_t(1)); }); (num(t259231) * num(({ const Value t259230[] = {Value(((num(v_108885) - (0.66 * f3_108886)) / (0.55 * f3_108886)))}; call(G.soft01_5296, undefined, t259230, uint32_t(1)); }))); }));
}
// db 159040
Value w18549(const Call& c) { (void)c;     Value x_109368 = c[0]; 
return Value(Jpow(10.0, (num(x_109368) / 20.0)));
}
// react 159644
Value w18593(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_109487 = c[0]; Value g_109488 = c[1]; Value o_109489 = c[2]; 
if (((less(get(self, NM(3997), SITE(170156)), Value(0.15), 0) && less(pri_109487, Value(3.0), 0)) && ({ Value t261310 = ({ const Value t261309 = self; invoke(t261309, NM(1391), SITE(170157), nullptr, uint32_t(0)); }); less(t261310, Value((num(get(self, NM(3997), SITE(170158))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t261311 = self; ({ const Value t261312[] = {pri_109487, g_109488, o_109489}; invoke(t261311, NM(1112), SITE(170159), t261312, uint32_t(3)); }); });
}
// function 159701
Value w18606(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_109526 = c.fn->held_()[0]; const Value has10_109532 = c.fn->held_()[1];  Value c3_109538 = c[0]; 
return Value(({ double t261475 = std::exp(({ double t261472 = ((-std::fabs((num(get(c3_109538, NM(111), SITE(170272))) - num(want_109526)))) * 1.5); (t261472 - (Jpow(({ Value t261471 = get(c3_109538, NM(110), SITE(170273)); (num(t261471) - (num(get(self, NM(110), SITE(170274))) * 0.9)); }), 2.0) * 3.0)); })); (t261475 * (truthy(({ const Value t261473 = has10_109532; ({ const Value t261474[] = {get(c3_109538, NM(80), SITE(170275))}; invoke(t261473, NM(84), SITE(170276), t261474, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// hush 159772
Value w18622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t261628(({ Arr* t261629 = array(1); spread(t261629, get(self, NM(1482), SITE(170462))); Value{t261629}; })); t261628.next();) { Value v_109584 = t261628.now();
(void)({ const Value t261630 = self; ({ const Value t261631[] = {v_109584, Value(0.15)}; invoke(t261630, NM(1131), SITE(170463), t261631, uint32_t(2)); }); });
}
(void)({ const Value t261632 = Value(array()); set(self, NM(142), t261632, SITE(170464)); t261632; });
if (truthy(get(self, NM(835), SITE(170465)))) {
{
(void)({ const Value t261633 = self; ({ const Value t261634[] = {get(self, NM(835), SITE(170466)), Value(0.0), Value(0.15), Value(true)}; invoke(t261633, NM(1200), SITE(170467), t261634, uint32_t(4)); }); });
(void)({ const Value t261635 = null; set(self, NM(835), t261635, SITE(170468)); t261635; });
}
}
for (Keys t261636(get(self, NM(732), SITE(170469))); t261636.next();) { Value k_109585 = t261636.now();
if (truthy(get(element(get(self, NM(732), SITE(170470)), k_109585), NM(129), SITE(170471)))) {
{
(void)({ const Value t261637 = self; ({ const Value t261638[] = {get(element(get(self, NM(732), SITE(170472)), k_109585), NM(129), SITE(170473)), Value(0.0), Value(0.15), Value(true)}; invoke(t261637, NM(1200), SITE(170474), t261638, uint32_t(4)); }); });
(void)({ const Value t261639 = null; set(element(get(self, NM(732), SITE(170475)), k_109585), NM(129), t261639, SITE(170476)); t261639; });
}
}
}
return undefined;
}
// mix 160004
Value w18651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109669 = c[0]; Value dt_109670 = c[1]; 
if ((!truthy(({ const Value t261958 = self; invoke(t261958, NM(4047), SITE(170800), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(140), SITE(170801)), NM(2220), SITE(170802)), NM(754), SITE(170803)), TX(14432)))) {
return undefined;
}
(void)({ const Value t261959 = self; invoke(t261959, NM(3787), SITE(170804), nullptr, uint32_t(0)); });
Value here3_109671 = ({ const Value t261960 = self; invoke(t261960, NM(504), SITE(170805), nullptr, uint32_t(0)); }); Value S44_109672 = get(self, NM(3998), SITE(170806)); Value c2_109673 = get(self, NM(2220), SITE(170807)); Value a2_109674 = get(c2_109673, NM(4043), SITE(170808));
double x_109675 = (Jmax(0.0, (std::fabs((num(({ const Value t261961 = get(t_109669, NM(1912), SITE(170809)); truthy(t261961) ? t261961 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near14_109676 = Jmax(0.42, (1.0 / (1.0 + (x_109675 * x_109675)))); double loud_109677 = (truthy(get(t_109669, NM(2543), SITE(170813))) ? ({ Value t261968 = ({ const Value t261962[] = {Value(({ Value t261965 = ({ const Value t261963 = get(t_109669, NM(0), SITE(170810)); truthy(t261963) ? t261963 : Value(0.0); }); (num(t261965) / num(({ const Value t261964 = get(t_109669, NM(2006), SITE(170811)); truthy(t261964) ? t261964 : Value(7000.0); }))); }))}; call(G.lim2_5345, undefined, t261962, uint32_t(1)); }); (num(t261968) * (0.3 + (0.7 * num(({ const Value t261966[] = {({ const Value t261967 = get(t_109669, NM(2876), SITE(170812)); truthy(t261967) ? t261967 : Value(0.0); })}; call(G.lim2_5345, undefined, t261966, uint32_t(1)); }))))); }) : 0.0); bool talk3_109678 = less(({ const Value t261969 = get(t_109669, NM(2515), SITE(170814)); truthy(t261969) ? t261969 : Value(0.0); }), Value(0.0), 1); double open11_109679 = (equal(get(self, NM(967), SITE(170815)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t261971 = add(({ const Value t261970 = get(self, NM(625), SITE(170816)); truthy(t261970) ? t261970 : Value(0.0); }), dt_109670); set(self, NM(625), t261971, SITE(170817)); t261971; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t261972 = 0.0; set(self, NM(625), Value(t261972), SITE(170818)); t261972; });
(void)({ const double t261974 = (num(({ const Value t261973 = get(self, NM(667), SITE(170819)); !t261973.none() ? t261973 : Value(0.0); })) - 0.05); set(self, NM(667), Value(t261974), SITE(170820)); t261974; });
if (less(get(self, NM(667), SITE(170821)), Value(0.0), 2)) {
{
(void)({ const double t261975 = (1.5 + (3.0 * chance())); set(self, NM(667), Value(t261975), SITE(170822)); t261975; });
(void)({ const double t261976 = ((chance() * 2.0) - 1.0); set(self, NM(4079), Value(t261976), SITE(170823)); t261976; });
}
}
(void)({ const Value t261982 = ({ Value t261981 = ({ const Value t261977 = get(self, NM(1377), SITE(170824)); truthy(t261977) ? t261977 : Value(0.0); }); add(t261981, Value((({ Value t261980 = ({ const Value t261978 = get(self, NM(4079), SITE(170825)); truthy(t261978) ? t261978 : Value(0.0); }); (num(t261980) - num(({ const Value t261979 = get(self, NM(1377), SITE(170826)); truthy(t261979) ? t261979 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1377), t261982, SITE(170827)); t261982; });
Value w_109680 = get(self, NM(1377), SITE(170828));
(void)({ const Value t261983 = get(get(self, NM(143), SITE(170829)), NM(881), SITE(170830)); ({ const Value t261984[] = {Value(({ double t261986 = (((((num(get(self, NM(2550), SITE(170831))) * open11_109679) * (0.35 + (0.65 * near14_109676))) * (talk3_109678 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_109677))) * 1.4); (t261986 * num(({ const Value t261985[] = {Value((2.6 * num(w_109680)))}; call(G.db_5346, undefined, t261985, uint32_t(1)); }))); })), a2_109674, Value(0.12)}; invoke(t261983, NM(4045), SITE(170832), t261984, uint32_t(3)); }); });
(void)({ const Value t261987 = get(get(self, NM(372), SITE(170833)), NM(4063), SITE(170834)); ({ const Value t261988[] = {Value(({ double t261989 = ((equal(get(self, NM(967), SITE(170835)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near14_109676))); (t261989 * (1.0 + (0.3 * num(w_109680)))); })), a2_109674, Value(0.15)}; invoke(t261987, NM(4045), SITE(170836), t261988, uint32_t(3)); }); });
Value kind3_109681 = (truthy(here3_109671) ? element(listed({TX(2), TX(1470), TX(14433), TX(510)}), S44_109672) : TX(2));
if (truthy(({ const bool t261997 = !equal(({ const Value t261993 = ({ Value t261991; t261991 = ({ const Value t261992 = get(self, NM(835), SITE(170837)); if (t261992.none()) goto L261990; get(t261992, NM(83), SITE(170838)); }); L261990: t261991; }); truthy(t261993) ? t261993 : TX(2); }), kind3_109681); t261997 ? Value(t261997) : ({ Value t261995; t261995 = ({ const Value t261996 = get(self, NM(835), SITE(170839)); if (t261996.none()) goto L261994; get(t261996, NM(2373), SITE(170840)); }); L261994: t261995; }); }))) {
{
if (truthy(get(self, NM(835), SITE(170841)))) {
{
(void)({ const Value t261998 = self; ({ const Value t261999[] = {get(self, NM(835), SITE(170842)), Value(0.0), Value(2.0), Value(true)}; invoke(t261998, NM(1200), SITE(170843), t261999, uint32_t(4)); }); });
if (truthy(get(get(self, NM(835), SITE(170844)), NM(2373), SITE(170845)))) {
(void)({ const Value t262000 = add(get(self, NM(174), SITE(170846)), Value(20.0)); set(self, NM(4080), t262000, SITE(170847)); t262000; });
}
(void)({ const Value t262001 = null; set(self, NM(835), t262001, SITE(170848)); t262001; });
}
}
if (truthy(({ const Value t262005 = ({ const Value t262002 = kind3_109681; !truthy(t262002) ? t262002 : Value(!truthy(get(self, NM(3533), SITE(170849)))); }); !truthy(t262005) ? t262005 : Value(({ Value t262004 = get(self, NM(174), SITE(170850)); less(t262004, ({ const Value t262003 = get(self, NM(4080), SITE(170851)); truthy(t262003) ? t262003 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t262006 = true; set(self, NM(3533), Value(t262006), SITE(170852)); t262006; });
(void)({ const Value t262009 = ({ const Value t262007 = self; ({ const Value t262008[] = {kind3_109681}; invoke(t262007, NM(1153), SITE(170853), t262008, uint32_t(1)); }); }); ({ const Value t262010[] = {Value(function(w18652, "", 1, {self}, 2))}; invoke(t262009, NM(1340), SITE(170854), t262010, uint32_t(1)); }); });
}
}
}
}
Value want_109682 = ({ const Value t262011 = self; invoke(t262011, NM(518), SITE(170855), nullptr, uint32_t(0)); });
if (truthy(({ Value t262013; t262013 = ({ const Value t262014 = get(self, NM(835), SITE(170856)); if (t262014.none()) goto L262012; get(t262014, NM(881), SITE(170857)); }); L262012: t262013; }))) {
(void)({ const Value t262015 = get(get(get(self, NM(835), SITE(170858)), NM(881), SITE(170859)), NM(881), SITE(170860)); ({ const Value t262016[] = {get(want_109682, NM(835), SITE(170861)), a2_109674, Value((less(get(self, NM(2379), SITE(170863)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(4002), SITE(170862))) ? 0.5 : 0.6)))}; invoke(t262015, NM(4045), SITE(170864), t262016, uint32_t(3)); }); });
}
for (Keys t262017(G.LAYER_5347); t262017.next();) { Value k_109684 = t262017.now();
{
Value L5_109685 = ({ const Value t262019 = get(self, NM(732), SITE(170865)); const Value t262020 = k_109684; Value t262018 = element(t262019, t262020); if (!truthy(t262018)) { t262018 = made(SHAPE(2586), {null, Value(0.0), Value((-99.0))}); put(t262019, t262020, t262018); } t262018; }); Value up6_109686 = element(want_109682, k_109684); Value soon2_109687 = ({ const bool t262025 = less(up6_109686, Value(0.003), 1); t262025 ? Value(t262025) : ({ const Value t262024 = here3_109671; !truthy(t262024) ? t262024 : ({ const Value t262021 = G.LAYER_5347; const Value t262022 = element(t262021, k_109684); ({ const Value t262023[] = {self}; call(t262022, t262021, t262023, uint32_t(1)); }); }); }); });
if (truthy(({ Value t262027; t262027 = ({ const Value t262028 = get(L5_109685, NM(129), SITE(170866)); if (t262028.none()) goto L262026; get(t262028, NM(2373), SITE(170867)); }); L262026: t262027; }))) {
{
(void)({ const Value t262029 = null; set(L5_109685, NM(129), t262029, SITE(170868)); t262029; });
(void)({ const Value t262030 = add(get(self, NM(174), SITE(170869)), Value(20.0)); set(L5_109685, NM(1691), t262030, SITE(170870)); t262030; });
}
}
if (truthy(({ const Value t262034 = ({ const Value t262032 = ({ const Value t262031 = soon2_109687; !truthy(t262031) ? t262031 : Value(!truthy(get(L5_109685, NM(129), SITE(170871)))); }); !truthy(t262032) ? t262032 : Value(!truthy(get(L5_109685, NM(1141), SITE(170872)))); }); !truthy(t262034) ? t262034 : Value(({ Value t262033 = get(self, NM(174), SITE(170873)); less(t262033, get(L5_109685, NM(1691), SITE(170874)), 1); })); }))) {
{
(void)({ const bool t262035 = true; set(L5_109685, NM(1141), Value(t262035), SITE(170875)); t262035; });
(void)({ const Value t262038 = ({ const Value t262036 = self; ({ const Value t262037[] = {k_109684}; invoke(t262036, NM(1153), SITE(170876), t262037, uint32_t(1)); }); }); ({ const Value t262039[] = {Value(function(w18653, "", 1, {L5_109685, self}, 2))}; invoke(t262038, NM(1340), SITE(170877), t262039, uint32_t(1)); }); });
}
}
if (truthy(({ Value t262041; t262041 = ({ const Value t262042 = get(L5_109685, NM(129), SITE(170878)); if (t262042.none()) goto L262040; get(t262042, NM(881), SITE(170879)); }); L262040: t262041; }))) {
{
(void)({ const Value t262043 = get(get(get(L5_109685, NM(129), SITE(170880)), NM(881), SITE(170881)), NM(881), SITE(170882)); ({ const Value t262044[] = {up6_109686, a2_109674, Value(0.5)}; invoke(t262043, NM(4045), SITE(170883), t262044, uint32_t(3)); }); });
if (truthy(soon2_109687)) {
(void)({ const Value t262045 = get(self, NM(174), SITE(170884)); set(L5_109685, NM(81), t262045, SITE(170885)); t262045; });
} else {
if ((({ Value t262046 = get(self, NM(174), SITE(170886)); (num(t262046) - num(get(L5_109685, NM(81), SITE(170887)))); }) > 25.0)) {
{
(void)({ const Value t262047 = self; ({ const Value t262048[] = {get(L5_109685, NM(129), SITE(170888)), Value(0.0), Value(0.5), Value(true)}; invoke(t262047, NM(1200), SITE(170889), t262048, uint32_t(4)); }); });
(void)({ const Value t262049 = null; set(L5_109685, NM(129), t262049, SITE(170890)); t262049; });
}
}
}
}
}
}
}
return undefined;
}
// function 160086
Value w18669(const Call& c) { Globals& G = *now_; (void)c;     Value e_109715 = c[0]; 
return Value(({ double t262147 = ({ double t262146 = ({ Value t262143 = ({ const Value t262140[] = {e_109715, TX(2214), TX(14435), TX(11660), TX(11726), TX(581)}; call(G.at16_5353, undefined, t262140, uint32_t(6)); }); (num(t262143) * num(({ const Value t262141 = e_109715; ({ const Value t262142[] = {Value((-3.0)), Value(2.0)}; invoke(t262141, NM(624), SITE(170939), t262142, uint32_t(2)); }); }))); }); (t262146 * num(({ const Value t262144 = e_109715; ({ const Value t262145[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t262144, NM(652), SITE(170940), t262145, uint32_t(3)); }); }))); }); (t262147 * (truthy(get(e_109715, NM(1886), SITE(170941))) ? 0.5 : 1.0)); }));
}
// function 160102
Value w18685(const Call& c) { (void)c;     Value e_109731 = c[0]; 
return Value((({ double t262294 = ({ Value t262291 = ({ const Value t262287 = e_109731; ({ const Value t262288[] = {TX(265), TX(179), TX(14434)}; invoke(t262287, NM(81), SITE(171013), t262288, uint32_t(3)); }); }); (num(t262291) * num(({ Value t262290 = ({ Value t262289 = get(e_109731, NM(4081), SITE(171014)); add(t262289, get(e_109731, NM(426), SITE(171015))); }); add(t262290, Value((0.2 * num(get(e_109731, NM(502), SITE(171016)))))); }))); }); (t262294 * num(({ const Value t262292 = e_109731; ({ const Value t262293[] = {Value(60.0), Value(185.0)}; invoke(t262292, NM(652), SITE(171017), t262293, uint32_t(2)); }); }))); }) * 0.6));
}
// function 160165
Value w18744(const Call& c) { Globals& G = *now_; (void)c;     Value e_109790 = c[0]; 
return Value((({ Value t262704 = ({ const Value t262703[] = {e_109790, TX(13074), TX(594), TX(14452)}; call(G.at16_5353, undefined, t262703, uint32_t(4)); }); (num(t262704) * num(get(e_109790, NM(549), SITE(171211)))); }) * 0.4));
}
// function 160223
Value w18796(const Call& c) { Globals& G = *now_; (void)c;     Value e_109842 = c[0]; 
return Value((({ Value t263077 = ({ Value t263075 = ({ const Value t263069[] = {e_109842, TX(572), TX(512), TX(513), TX(581), TX(52), TX(14443), TX(2105), TX(14448), TX(2247), TX(11654), TX(14461), TX(2110), TX(776), TX(2274), TX(14472)}; call(G.at16_5353, undefined, t263069, uint32_t(16)); }); add(t263075, ({ const Value t263074 = ({ const Value t263070 = e_109842; ({ const Value t263071[] = {TX(14473), Value(1600.0)}; invoke(t263070, NM(2429), SITE(171384), t263071, uint32_t(2)); }); }); truthy(t263074) ? t263074 : ({ const Value t263072 = e_109842; ({ const Value t263073[] = {TX(12684), Value(1200.0)}; invoke(t263072, NM(2429), SITE(171385), t263073, uint32_t(2)); }); }); })); }); (num(t263077) * num(({ const Value t263076[] = {e_109842}; call(G.work_5356, undefined, t263076, uint32_t(1)); }))); }) * 0.7));
}
// function 160237
Value w18810(const Call& c) { Globals& G = *now_; (void)c;     Value e_109856 = c[0]; 
return Value((({ double t263225 = ({ Value t263223 = ({ const Value t263221[] = {e_109856, TX(572), TX(513), TX(14479), TX(14450), TX(14478), TX(2110)}; call(G.at16_5353, undefined, t263221, uint32_t(7)); }); (num(t263223) * num(({ const Value t263222[] = {e_109856, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_5354, undefined, t263222, uint32_t(4)); }))); }); (t263225 * num(({ const Value t263224[] = {e_109856}; call(G.mild_5357, undefined, t263224, uint32_t(1)); }))); }) * 0.4));
}
// function 160261
Value w18832(const Call& c) { (void)c;     Value e_109878 = c[0]; 
return Value((equal(get(e_109878, NM(647), SITE(171521)), TX(2296)) ? 1.0 : (equal(get(e_109878, NM(647), SITE(171520)), TX(599)) ? 0.7 : 0.0)));
}
// function 160437
Value w18947(const Call& c) { (void)c;     Value e_110001 = c[0]; 
return Value((({ Value t264006 = ({ Value t264003 = ({ Value t264002 = get(e_110001, NM(549), SITE(171838)); add(t264002, Value((0.7 * num(get(e_110001, NM(426), SITE(171839)))))); }); add(t264003, Value((0.5 * num(get(e_110001, NM(4081), SITE(171840)))))); }); (num(t264006) * num(({ const Value t264004 = e_110001; ({ const Value t264005[] = {TX(24), TX(2102), TX(179), TX(2056)}; invoke(t264004, NM(81), SITE(171841), t264005, uint32_t(4)); }); }))); }) * 1.2));
}
// function 160468
Value w18975(const Call& c) { (void)c;     Value e_110029 = c[0]; 
return Value(({ Value t264172 = ({ Value t264167 = ({ const Value t264163 = e_110029; ({ const Value t264164[] = {TX(486), TX(600)}; invoke(t264163, NM(81), SITE(171940), t264164, uint32_t(2)); }); }); add(t264167, Value((0.4 * num(({ const Value t264165 = e_110029; ({ const Value t264166[] = {TX(2056), TX(3654), TX(618)}; invoke(t264165, NM(81), SITE(171941), t264166, uint32_t(3)); }); }))))); }); (num(t264172) * ({ double t264171 = (0.75 * num(({ const Value t264168 = e_110029; ({ const Value t264169[] = {Value((-7.0)), Value((-1.0))}; invoke(t264168, NM(624), SITE(171942), t264169, uint32_t(2)); }); }))); (t264171 * num(({ Value t264170 = add(Value(0.6), get(e_110029, NM(4081), SITE(171943))); add(t264170, Value((0.8 * num(get(e_110029, NM(426), SITE(171944)))))); }))); })); }));
}
// gain2 162186
Value f19215(Value c2_110818) { 
Value g2_110852 = ({ const Value t267357 = c2_110818; invoke(t267357, NM(4061), SITE(174809), nullptr, uint32_t(0)); });
(void)({ const double t267358 = 0.0; set(get(g2_110852, NM(881), SITE(174810)), NM(114), Value(t267358), SITE(174811)); t267358; });
return g2_110852;
}
// function 162754
Value w19303(const Call& c) { (void)c;   const double low9_111120 = num(c.fn->held_()[0]);  Value c2_111138 = c[0]; 
return Value(less(get(c2_111138, NM(110), SITE(175560)), Value((low9_111120 + 0.101)), 2));
}
// function 162835
Value w19332(const Call& c) { (void)c;     Value a2_111199 = c[0]; Value c2_111200 = c[1]; 
return add(a2_111199, (equal(Value(kindOf(c2_111200)), TX(1962)) ? c2_111200 : get(c2_111200, NM(85), SITE(175712))));
}
// function 163497
Value w19395(const Call& c) { (void)c;   const Value X_111399 = c.fn->held_()[0];  Value a2_111481 = c[0]; 
return ({ const Value t269313[] = {get(a2_111481, NM(7), SITE(176485))}; call(X_111399, undefined, t269313, uint32_t(1)); });
}
// PY 164363
double f19472(Value H8_111879, Value z_111880, Box* yh_111839, double up6_111855, double f3_111851, double dz_111852) { 
return ({ Value t270628 = yh_111839->v; (num(t270628) - ({ double t270627 = ((num(H8_111879) - up6_111855) * f3_111851); (t270627 / num(add(z_111880, Value(dz_111852)))); })); });
}
Value w19472(const Call& c) { (void)c; Box* yh_111839 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double up6_111855 = num(c.fn->held_()[1]); const double f3_111851 = num(c.fn->held_()[2]); const double dz_111852 = num(c.fn->held_()[3]); return Value(f19472(c[0], c[1], yh_111839, up6_111855, f3_111851, dz_111852)); }
// function 164511
Value w19487(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_111953 = c.fn->held_()[0]; const double li_112000 = num(c.fn->held_()[1]); const double hz_111999 = num(c.fn->held_()[2]);  Value q2_112007 = c[0]; 
return ({ const Value t270925[] = {({ const Value t270926[] = {({ const Value t270927 = L5_111953; ({ const Value t270928[] = {q2_112007}; invoke(t270927, NM(193), SITE(177843), t270928, uint32_t(1)); }); }), q2_112007, Value((0.3 * li_112000))}; call(G.mixc3_2577, undefined, t270926, uint32_t(3)); }), get(L5_111953, NM(506), SITE(177844)), Value(hz_111999)}; call(G.mixc3_2577, undefined, t270925, uint32_t(3)); });
}
// day17 164527
Value f19490(Value q2_112028, Value tone3_111962, Value L5_111953, Value lit8_111957, double hazy2_111961) { 
return f19483(q2_112028, undefined, L5_111953, lit8_111957, hazy2_111961);
}
// lamp8 164527
Value f19491(Value q2_112029, Value L5_111953, Value lit8_111957, double hazy2_111961) { Globals& G = *now_; 
return ({ const Value t270933[] = {({ const Value t270934[] = {({ const Value t270935[] = {({ const Value t270936 = L5_111953; ({ const Value t270937[] = {({ const Value t270938[] = {q2_112029, Value(0.86)}; call(G.dim14_5451, undefined, t270938, uint32_t(2)); })}; invoke(t270936, NM(193), SITE(177847), t270937, uint32_t(1)); }); }), q2_112029, lit8_111957}; call(G.mixc3_2577, undefined, t270935, uint32_t(3)); }), get(L5_111953, NM(506), SITE(177848)), Value(hazy2_111961)}; call(G.mixc3_2577, undefined, t270934, uint32_t(3)); })}; call(G.css2_2576, undefined, t270933, uint32_t(1)); });
}
// function 164814
Value w19530(const Call& c) { (void)c;     Value v_112284 = c[0]; 
return Value((num(v_112284) * 40.0));
}
// seen4 164873
bool f19541(Value a2_112344, Value b_112345, Value box11_112322, Value right2_112323, Value K2_112320, Value s2_112324, Value k_112319) { 
return (({ Value t271553 = f19538(b_112345, box11_112322, K2_112320, s2_112324, k_112319); less(t271553, get(box11_112322, NM(7), SITE(178369)), 1); }) && less(f19538(a2_112344, box11_112322, K2_112320, s2_112324, k_112319), right2_112323, 0));
}
// function 165562
Value w19600(const Call& c) { (void)c;   const Value T6_112581 = c.fn->held_()[0]; const Value v_112582 = c.fn->held_()[1];  Value o_112585 = c[0]; 
return Value(((((less(get(o_112585, NM(370), SITE(178762)), Value(0.0), 1) && !truthy(get(o_112585, NM(757), SITE(178763)))) && ({ Value t271972 = get(o_112585, NM(81), SITE(178764)); less(t271972, Value((num(get(T6_112581, NM(143), SITE(178765))) - 0.2)), 0); })) && ({ double t271975 = ({ Value t271973 = get(o_112585, NM(103), SITE(178766)); (num(t271973) - num(get(T6_112581, NM(103), SITE(178767)))); }); (t271975 > (((-num(({ Value t271974 = get(o_112585, NM(85), SITE(178768)); add(t271974, get(T6_112581, NM(85), SITE(178769))); }))) / 2.0) - 0.5)); })) && ({ double t271979 = ({ Value t271976 = get(o_112585, NM(103), SITE(178770)); (num(t271976) - num(get(T6_112581, NM(103), SITE(178771)))); }); (t271979 < ({ double t271978 = ((num(({ Value t271977 = get(o_112585, NM(85), SITE(178772)); add(t271977, get(T6_112581, NM(85), SITE(178773))); })) / 2.0) + 0.5); (t271978 + (Jmax(0.0, (num(v_112582) - num(get(o_112585, NM(296), SITE(178774))))) * 1.2)); })); })));
}
// constructor 166068
Value w19634(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272599 = self; invoke(t272599, NM(478), SITE(179411), nullptr, uint32_t(0)); });
(void)({ const double t272602 = ({ const double t272601 = ({ const double t272600 = 0.0; set(self, NM(710), Value(t272600), SITE(179412)); t272600; }); set(self, NM(4202), Value(t272601), SITE(179413)); t272601; }); set(self, NM(60), Value(t272602), SITE(179414)); t272602; });
(void)({ const double t272603 = (-0.3); set(self, NM(4203), Value(t272603), SITE(179415)); t272603; });
(void)({ const double t272604 = 4.5; set(self, NM(3131), Value(t272604), SITE(179416)); t272604; });
(void)({ const Value t272605 = made(SHAPE(2707), {Value(0.0), Value((-0.3)), Value(0.0), Value(0.0)}); set(self, NM(1424), t272605, SITE(179417)); t272605; });
return self;
}
// look 166469
Value w19666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t273125 = c[0]; needObject(t273125); Value s2_112925 = get(t273125, NM(103), SITE(179915)); Value v_112926 = get(t273125, NM(296), SITE(179916)); Value at19_112927 = get(t273125, NM(81), SITE(179917)); Value mu_112928 = get(t273125, NM(2020), SITE(179918)); Value t273126 = get(t273125, NM(186), SITE(179919)); if (t273126.undef()) t273126 = Value(0.0); Value c2_112929 = t273126; Value t273127 = get(t273125, NM(87), SITE(179920)); if (t273127.undef()) t273127 = Value(0.82); Value share9_112930 = t273127; 
double slow5_112931 = ((0.62 * num(mu_112928)) * 9.81); double far8_112932 = (({ double t273128 = ((num(v_112926) * num(v_112926)) / (2.0 * slow5_112931)); (t273128 + (num(v_112926) * 4.0)); }) + 60.0);
double top3_112933 = 1000.0; Value least_112934 = null;
double k0_112935 = std::floor((num(s2_112925) / G.STEP16_5531)); double n3_112936 = std::ceil((far8_112932 / G.STEP16_5531));
if ((((!equal(({ Value t273130; t273130 = ({ const Value t273131 = get(self, NM(16), SITE(179921)); if (t273131.none()) goto L273129; get(t273131, NM(81), SITE(179922)); }); L273129: t273130; }), at19_112927) || !equal(get(get(self, NM(16), SITE(179923)), NM(2020), SITE(179924)), mu_112928)) || !equal(get(get(self, NM(16), SITE(179925)), NM(87), SITE(179926)), share9_112930)) || less(get(get(get(self, NM(16), SITE(179927)), NM(302), SITE(179928)), NM(111), SITE(179929)), Value(4000.0), 1))) {
(void)({ const Value t273132 = made(SHAPE(2711), {at19_112927, mu_112928, share9_112930, construct(global(NM(653), SITE(179930)), nullptr, uint32_t(0))}); set(self, NM(16), t273132, SITE(179931)); t273132; });
}
Value M7_112937 = get(get(self, NM(16), SITE(179932)), NM(302), SITE(179933));
{ double i_112938 = 0.0;
for (; (i_112938 <= n3_112936); (i_112938 = (i_112938 + 1.0))) {
{
double k_112939 = (k0_112935 + i_112938);
Value q2_112940 = ({ const Value t273134 = M7_112937; ({ const Value t273135[] = {Value(k_112939)}; invoke(t273134, NM(75), SITE(179934), t273135, uint32_t(1)); }); });
if (({ Value t273136 = q2_112940; equal(t273136, ({ 0.0; undefined; })); })) {
(void)({ const Value t273137 = M7_112937; ({ const Value t273138[] = {Value(k_112939), (q2_112940 = ({ const Value t273139[] = {({ const Value t273140[] = {Value((k_112939 * G.STEP16_5531))}; call(at19_112927, undefined, t273140, uint32_t(1)); }), mu_112928, c2_112929, share9_112930}; call(G.carries2_5260, undefined, t273139, uint32_t(4)); }))}; invoke(t273137, NM(76), SITE(179935), t273138, uint32_t(2)); }); });
}
if (less(q2_112940, Value(400.0), 1)) {
continue;
}
double d_112941 = Jmax(0.0, ({ double t273141 = ((k_112939 * G.STEP16_5531) - num(s2_112925)); (t273141 - (num(v_112926) * 0.15)); })); double w_112942 = std::sqrt((({ Value t273142 = q2_112940; (num(t273142) * num(q2_112940)); }) + ((2.0 * slow5_112931) * d_112941)));
if ((w_112942 < top3_112933)) {
(void)(top3_112933 = w_112942);
}
if (((d_112941 > 0.0) && (!truthy(least_112934) || ({ Value t273143 = q2_112940; less(t273143, Value((num(get(least_112934, NM(296), SITE(179936))) - 0.3)), 0); })))) {
{
if (((!truthy(least_112934) || ({ Value t273144 = q2_112940; less(t273144, Value((num(get(least_112934, NM(296), SITE(179937))) * 0.97)), 0); })) || less(Value(d_112941), add(get(least_112934, NM(473), SITE(179938)), Value(120.0)), 0))) {
(void)(least_112934 = made(SHAPE(2712), {Value((k_112939 * G.STEP16_5531)), Value(d_112941), q2_112940, Value(0.0)}));
}
}
}
}
} }
if (truthy(least_112934)) {
{
(void)({ Value t273147 = least_112934; ({ const double t273146 = Jsign(num(({ const Value t273145[] = {get(least_112934, NM(103), SITE(179939))}; call(at19_112927, undefined, t273145, uint32_t(1)); }))); set(t273147, NM(271), Value(t273146), SITE(179940)); t273146; }); });
{ double k_112943 = k0_112935;
for (; ({ double t273150 = ({ double t273149 = k_112943; (t273149 * G.STEP16_5531); }); less(Value(t273150), get(least_112934, NM(103), SITE(179941)), 0); }); (k_112943 = (k_112943 + 1.0))) {
{
Value q2_112944 = ({ const Value t273151 = M7_112937; ({ const Value t273152[] = {Value(k_112943)}; invoke(t273151, NM(75), SITE(179942), t273152, uint32_t(1)); }); });
if ((less(q2_112944, Value((num(get(least_112934, NM(296), SITE(179943))) * 1.25)), 0) && less(Value(({ double t273153 = k_112943; (t273153 * G.STEP16_5531); })), s2_112925, 1))) {
{
double e_112945 = k_112943;
while (({ Value t273156 = ({ const Value t273154 = M7_112937; ({ const Value t273155[] = {Value(e_112945)}; invoke(t273154, NM(75), SITE(179944), t273155, uint32_t(1)); }); }); less(t273156, Value((num(get(least_112934, NM(296), SITE(179945))) * 1.25)), 0); })) {
(e_112945 = (e_112945 + 1.0));
}
if (({ double t273158 = ({ double t273157 = e_112945; (t273157 * G.STEP16_5531); }); less(Value(t273158), get(least_112934, NM(103), SITE(179946)), 1); })) {
{
(void)({ Value t273161 = least_112934; ({ const double t273160 = (({ double t273159 = k_112943; (t273159 * G.STEP16_5531); }) - num(s2_112925)); set(t273161, NM(473), Value(t273160), SITE(179947)); t273160; }); });
break;
}
}
}
}
}
} }
}
}
(void)({ const double t273162 = top3_112933; set(self, NM(13), Value(t273162), SITE(179948)); t273162; });
(void)({ const Value t273163 = least_112934; set(self, NM(113), t273163, SITE(179949)); t273163; });
return self;
}
// tells 166617
Value w19679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112984 = c[0]; Value v_112985 = c[1]; Value N8_112986 = c[2]; 
Value T6_112987 = get(self, NM(807), SITE(180068)); Value H7_112988 = get(T6_112987, NM(1520), SITE(180069)); Value W9_112989 = get(self, NM(150), SITE(180070)); Value q2_112990 = get(T6_112987, NM(707), SITE(180071)); double y_112991 = ({ Value t273288 = get(W9_112989, NM(8), SITE(180072)); (num(t273288) / G.LANE_288); }); double u_112992 = ({ Value t273289 = get(W9_112989, NM(861), SITE(180073)); (num(t273289) / G.LANE_288); }); Value out10_112993 = get(T6_112987, NM(143), SITE(180074));
(void)({ const bool t273291 = ({ const bool t273290 = false; set(T6_112987, NM(1164), Value(t273290), SITE(180075)); t273290; }); set(T6_112987, NM(271), Value(t273291), SITE(180076)); t273291; });
(void)({ const double t273292 = 99.0; set(T6_112987, NM(1322), Value(t273292), SITE(180077)); t273292; });
(void)({ const Value t273293 = null; set(T6_112987, NM(2059), t273293, SITE(180078)); t273293; });
(void)({ const Value t273294 = q2_112990; set(H7_112988, NM(780), t273294, SITE(180079)); t273294; });
(void)({ const Value t273295 = N8_112986; set(H7_112988, NM(126), t273295, SITE(180080)); t273295; });
(void)({ const Value t273296 = get(T6_112987, NM(507), SITE(180081)); set(H7_112988, NM(81), t273296, SITE(180082)); t273296; });
(void)({ const Value t273299 = ({ const Value t273298 = ({ const Value t273297 = null; set(H7_112988, NM(359), t273297, SITE(180083)); t273297; }); set(H7_112988, NM(2988), t273298, SITE(180084)); t273298; }); set(H7_112988, NM(146), t273299, SITE(180085)); t273299; });
(void)({ const bool t273303 = ({ const bool t273302 = ({ const bool t273301 = ({ const bool t273300 = false; set(H7_112988, NM(2077), Value(t273300), SITE(180086)); t273300; }); set(H7_112988, NM(2655), Value(t273301), SITE(180087)); t273301; }); set(H7_112988, NM(3028), Value(t273302), SITE(180088)); t273302; }); set(H7_112988, NM(629), Value(t273303), SITE(180089)); t273303; });
(void)({ const double t273304 = 0.0; set(H7_112988, NM(3050), Value(t273304), SITE(180090)); t273304; });
if (less(out10_112993, Value((num(get(q2_112990, NM(126), SITE(180091))) - 0.5)), 1)) {
(void)({ const double t273305 = Jmax(0.0, (num(out10_112993) - num(get(q2_112990, NM(126), SITE(180092))))); set(H7_112988, NM(152), Value(t273305), SITE(180093)); t273305; });
} else {
{
(void)({ const Value t273306 = null; set(H7_112988, NM(152), t273306, SITE(180094)); t273306; });
(void)({ const double t273307 = Jmax(0.0, num(out10_112993)); set(H7_112988, NM(117), Value(t273307), SITE(180095)); t273307; });
}
}
(void)({ const Value t273308 = out10_112993; set(H7_112988, NM(3014), t273308, SITE(180096)); t273308; });
{ double i_112994 = 0.0;
for (; ({ double t273310 = i_112994; less(Value(t273310), lengthOf(get(H7_112988, NM(1565), SITE(180097)), SITE(180098)), 0); }); (i_112994 = (i_112994 + 1.0))) {
(void)({ Value t273312 = get(H7_112988, NM(1565), SITE(180099)); double t273313 = i_112994; ({ const double t273311 = (y_112991 + ((u_112992 * 0.7) * (1.0 - std::exp((((-i_112994) * 0.1) / 0.7))))); put(t273312, Value(t273313), Value(t273311)); t273311; }); });
} }
(void)({ const Value t273314 = Value(function(w19680, "", 3, {H7_112988}, 2)); set(H7_112988, NM(1274), t273314, SITE(180100)); t273314; });
(void)({ const Value t273315 = H7_112988; ({ const Value t273316[] = {({ const Value t273317 = get(T6_112987, NM(3029), SITE(180101)); truthy(t273317) ? t273317 : Value(0.0); }), s2_112984, v_112985, N8_112986, Value((y_112991 + (u_112992 * 0.7)))}; invoke(t273315, NM(3053), SITE(180102), t273316, uint32_t(5)); }); });
(void)eraseName(H7_112988, NM(1274));
return undefined;
}
// space 166813
Value w19700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_113054 = c[0]; Value v_113055 = c[1]; Value q2_113056 = c[2]; Value T6_113057 = c[3]; Value h4_113058 = c[4]; 
Value w_113059 = get(get(self, NM(3865), SITE(180375)), NM(515), SITE(180376)); Value y_113060 = get(get(self, NM(150), SITE(180377)), NM(8), SITE(180378)); double a2_113061 = std::fabs(num(v_113055)); Value C7_113062 = ({ Value t273525; t273525 = ({ const Value t273526 = get(get(self, NM(3865), SITE(180379)), NM(2540), SITE(180380)); if (t273526.none()) goto L273524; get(t273526, NM(1831), SITE(180381)); }); L273524: t273525; }); double n3_113063 = (5.0 + (0.6 * a2_113061)); double dir_113064 = (less(v_113055, Value(0.0), 0) ? (-1.0) : 1.0); double half6_113065 = ({ double t273528 = ({ double t273527 = G.LANE_288; (t273527 * (num(get(q2_113056, NM(126), SITE(180382))) - 1.0)); }); (t273528 + G.HALF_290); }); double L5_113066 = (num(get(get(self, NM(1072), SITE(180383)), NM(85), SITE(180384))) / 2.0); bool shut3_113068 = ((f19701(0.0, w_113059, s2_113054, dir_113064) || f19701((n3_113063 / 2.0), w_113059, s2_113054, dir_113064)) || f19701(n3_113063, w_113059, s2_113054, dir_113064)); bool over25_113069 = less(y_113060, Value((half6_113065 + (num(get(q2_113056, NM(1430), SITE(180385))) / 2.0))), 1); bool apart4_113070 = (!shut3_113068 && less(get(q2_113056, NM(1430), SITE(180386)), Value(1.0), 1));
Value r4_113071 = add(Value((-({ double t273530 = G.OURS_289; (t273530 - num(({ const Value t273529[] = {q2_113056}; call(G.nearOf_298, undefined, t273529, uint32_t(1)); }))); }))), h4_113058); double l_113072 = (({ Value t273532 = ({ const Value t273531[] = {q2_113056}; call(G.farOf_299, undefined, t273531, uint32_t(1)); }); (num(t273532) - G.OURS_289); }) - num(h4_113058));
if ((shut3_113068 || apart4_113070)) {
{
if (over25_113069) {
(void)(r4_113071 = Value((num(add(add(Value(half6_113065), get(q2_113056, NM(1430), SITE(180387))), h4_113058)) - (shut3_113068 ? 0.0 : 0.2))));
} else {
(void)(l_113072 = ((half6_113065 - num(h4_113058)) + (shut3_113068 ? 0.0 : 0.2)));
}
}
}
if (truthy(({ const Value t273536 = ({ Value t273534; t273534 = ({ const Value t273535 = C7_113062; if (t273535.none()) goto L273533; get(t273535, NM(81), SITE(180388)); }); L273533: t273534; }); !truthy(t273536) ? t273536 : Value(!apart4_113070); }))) {
{
Value m3_113083 = get(({ const Value t273537 = C7_113062; ({ const Value t273538[] = {s2_113054}; invoke(t273537, NM(81), SITE(180389), t273538, uint32_t(1)); }); }), NM(647), SITE(180390));
if (truthy(m3_113083)) {
{
(void)(r4_113071 = add(Value((-num(element(m3_113083, 0.0)))), h4_113058));
(void)(l_113072 = ({ double t273539 = l_113072; Jmax(t273539, (num(element(m3_113083, 1.0)) - num(h4_113058))); }));
}
}
}
}
Value wr_113073 = Value((truthy(get(T6_113057, NM(3109), SITE(180393))) ? ({ Value t273542 = add(Value(0.08), h4_113058); (num(t273542) - num(({ const Value t273540 = T6_113057; ({ const Value t273541[] = {s2_113054, Value(((dir_113064 * a2_113061) * 0.2)), Value(1.0)}; invoke(t273540, NM(3109), SITE(180391), t273541, uint32_t(3)); }); }))); }) : (2.4 * num(({ const Value t273543 = T6_113057; ({ const Value t273544[] = {s2_113054, Value(((dir_113064 * a2_113061) * 0.19))}; invoke(t273543, NM(611), SITE(180392), t273544, uint32_t(2)); }); }))))); Value wl_113074 = Value((truthy(get(T6_113057, NM(3109), SITE(180398))) ? ((num(({ const Value t273545 = T6_113057; ({ const Value t273546[] = {s2_113054, Value(((dir_113064 * a2_113061) * 0.2)), Value((-1.0))}; invoke(t273545, NM(3109), SITE(180394), t273546, uint32_t(3)); }); })) - 0.08) - num(h4_113058)) : ({ double t273554 = ({ double t273550 = ({ double t273549 = ({ Value t273548 = ({ const Value t273547[] = {q2_113056}; call(G.farOf_299, undefined, t273547, uint32_t(1)); }); (num(t273548) - G.OURS_289); }); (t273549 - G.HALF_290); }); (t273550 - num(get(q2_113056, NM(57), SITE(180395)))); }); (t273554 + ({ double t273553 = G.LANE_288; (t273553 * num(({ const Value t273551 = get(T6_113057, NM(1520), SITE(180396)); ({ const Value t273552[] = {s2_113054, Value(((dir_113064 * a2_113061) * 0.09))}; invoke(t273551, NM(611), SITE(180397), t273552, uint32_t(2)); }); }))); })); })));
Value mir2_113075 = ({ Value t273556; t273556 = ({ const Value t273558 = ({ const Value t273557 = get(get(self, NM(3865), SITE(180399)), NM(1603), SITE(180400)); if (t273557.none()) goto L273555; get(t273557, NM(1510), SITE(180401)); }); if (t273558.none()) goto L273555; get(t273558, NM(173), SITE(180402)); }); L273555: t273556; }); Value O2_113076 = (truthy(({ const Value t273562 = ({ const Value t273561 = mir2_113075; !truthy(t273561) ? t273561 : get(T6_113057, NM(518), SITE(180405)); }); !truthy(t273562) ? t273562 : Value(!truthy(get(w_113059, NM(457), SITE(180406)))); })) ? ({ const Value t273560 = self; Value t273559 = get(t273560, NM(104), SITE(180403)); if (!truthy(t273559)) { t273559 = construct(G.Open_1533, nullptr, uint32_t(0)); set(t273560, NM(104), t273559, SITE(180404)); } t273559; }) : null);
if (truthy(O2_113076)) {
{
Value e_113084 = ({ const Value t273563 = O2_113076; ({ const Value t273564[] = {T6_113057, mir2_113075, s2_113054, Value(((dir_113064 * a2_113061) * 0.2)), Value(1.0)}; invoke(t273563, NM(3109), SITE(180407), t273564, uint32_t(5)); }); }); Value f3_113085 = ({ const Value t273565 = O2_113076; ({ const Value t273566[] = {T6_113057, mir2_113075, s2_113054, Value(((dir_113064 * a2_113061) * 0.2)), Value((-1.0))}; invoke(t273565, NM(3109), SITE(180408), t273566, uint32_t(5)); }); });
if ((less(e_113084, Value(98.0), 0) && less(f3_113085, Value(98.0), 0))) {
{
(void)(wr_113073 = Value((num(add(Value(0.08), h4_113058)) - num(e_113084))));
(void)(wl_113074 = Value(((num(f3_113085) - 0.08) - num(h4_113058))));
}
}
}
}
Value ends4_113077 = listed({Value(false), Value(false)});
if (shut3_113068) {
{
if (over25_113069) {
{
(void)(wr_113073 = add(add(add(Value(half6_113065), get(q2_113056, NM(1430), SITE(180409))), h4_113058), Value(0.08)));
(void)({ const bool t273567 = true; put(ends4_113077, Value(0.0), Value(t273567)); t273567; });
}
} else {
{
(void)(wl_113074 = Value(((half6_113065 - num(h4_113058)) - 0.08)));
(void)({ const bool t273568 = true; put(ends4_113077, Value(1.0), Value(t273568)); t273568; });
}
}
}
}
Value M7_113078 = get(T6_113057, NM(762), SITE(180410));
if (truthy(({ const Value t273573 = get(({ const Value t273569 = M7_113078; ({ const Value t273570[] = {s2_113054}; invoke(t273569, NM(81), SITE(180411), t273570, uint32_t(1)); }); }), NM(695), SITE(180412)); truthy(t273573) ? t273573 : get(({ const Value t273571 = M7_113078; ({ const Value t273572[] = {add(s2_113054, Value((dir_113064 * (n3_113063 + 4.0))))}; invoke(t273571, NM(81), SITE(180413), t273572, uint32_t(1)); }); }), NM(695), SITE(180414)); }))) {
{
Value I2_113086 = ({ const Value t273574 = T6_113057; ({ const Value t273575[] = {s2_113054, v_113055, q2_113056}; invoke(t273574, NM(1986), SITE(180415), t273575, uint32_t(3)); }); });
if (truthy(I2_113086)) {
{
double b_113087 = (2.4 * num(element(I2_113086, 0.0))); Value c2_113088 = ({ const Value t273576[] = {q2_113056, element(I2_113086, 1.0)}; call(G.oursAt_297, undefined, t273576, uint32_t(2)); });
if (less(Value(b_113087), wr_113073, 3)) {
{
(void)(wr_113073 = Value(b_113087));
(void)({ const bool t273577 = true; put(ends4_113077, Value(0.0), Value(t273577)); t273577; });
}
}
if (less(c2_113088, wl_113074, 2)) {
{
(void)(wl_113074 = c2_113088);
(void)({ const bool t273578 = true; put(ends4_113077, Value(1.0), Value(t273578)); t273578; });
}
}
}
}
}
}
for (Walk t273579(listed({Value(0.0), Value(L5_113066), Value(n3_113063)})); t273579.next();) { Value x_113089 = t273579.now();
{
Value X_113090 = add(s2_113054, Value((dir_113064 * num(x_113089)))); Value p_113091 = ({ const Value t273580 = w_113059; ({ const Value t273581[] = {X_113090}; invoke(t273580, NM(661), SITE(180416), t273581, uint32_t(1)); }); }); Value b_113092 = ({ const Value t273582 = self; ({ const Value t273583[] = {X_113090, Value(1.0), T6_113057}; invoke(t273582, NM(1156), SITE(180417), t273583, uint32_t(3)); }); }); Value c2_113093 = ({ const Value t273584 = self; ({ const Value t273585[] = {X_113090, Value((-1.0)), T6_113057}; invoke(t273584, NM(1156), SITE(180418), t273585, uint32_t(3)); }); });
if (truthy(({ const Value t273586 = b_113092; !truthy(t273586) ? t273586 : Value(!(shut3_113068 && over25_113069)); }))) {
{
double e_113094 = ({ Value t273589 = add(Value((-({ double t273588 = G.OURS_289; (t273588 - num(({ const Value t273587[] = {p_113091}; call(G.nearOf_298, undefined, t273587, uint32_t(1)); }))); }))), h4_113058); (num(t273589) - num(get(b_113092, NM(8), SITE(180419)))); });
if (less(wr_113073, Value((e_113094 + 0.6)), 2)) {
{
(void)(wr_113073 = Value(Jmax(num(wr_113073), e_113094)));
(void)({ const bool t273590 = true; put(ends4_113077, Value(0.0), Value(t273590)); t273590; });
}
}
}
}
if (truthy(({ const Value t273591 = c2_113093; !truthy(t273591) ? t273591 : Value(!(shut3_113068 && !over25_113069)); }))) {
{
Value e_113095 = ({ double t273594 = (({ Value t273593 = ({ const Value t273592[] = {p_113091}; call(G.farOf_299, undefined, t273592, uint32_t(1)); }); (num(t273593) - G.OURS_289); }) - num(h4_113058)); add(Value(t273594), get(c2_113093, NM(8), SITE(180420))); });
if (({ Value t273595 = wl_113074; less(t273595, Value((num(e_113095) - 0.6)), 3); })) {
{
(void)(wl_113074 = Value(Jmin(num(wl_113074), num(e_113095))));
(void)({ const bool t273596 = true; put(ends4_113077, Value(1.0), Value(t273596)); t273596; });
}
}
}
}
}
}
{
Value D11_113096 = get(get(self, NM(3865), SITE(180421)), NM(1107), SITE(180422)); Value i_113097 = (truthy(C7_113062) ? null : ({ Value t273598; t273598 = ({ const Value t273599 = D11_113096; if (t273599.none()) goto L273597; get(t273599, NM(81), SITE(180423)); }); L273597: t273598; })); double d_113098 = (truthy(i_113097) ? (num(s2_113054) - num(get(i_113097, NM(103), SITE(180424)))) : 0.0);
if (truthy(({ const Value t273603 = ({ const Value t273602 = ({ const Value t273601 = ({ const Value t273600 = i_113097; !truthy(t273600) ? t273600 : Value((dir_113064 > 0.0)); }); !truthy(t273601) ? t273601 : Value(!truthy(get(D11_113096, NM(1291), SITE(180425)))); }); !truthy(t273602) ? t273602 : Value((d_113098 > (-num(get(G.STOP_1423, NM(123), SITE(180426)))))); }); !truthy(t273603) ? t273603 : Value((d_113098 < (-45.0))); }))) {
{
Value e_113099 = add(Value(({ double t273606 = ({ double t273605 = (-num(({ const Value t273604[] = {Value(d_113098)}; call(G.slip_1428, undefined, t273604, uint32_t(1)); }))); (t273605 * num(get(G.STOP_1423, NM(442), SITE(180427)))); }); (t273606 - G.HALF_290); })), h4_113058);
if (less(e_113099, wr_113073, 0)) {
{
(void)(wr_113073 = e_113099);
(void)({ const bool t273607 = false; put(ends4_113077, Value(0.0), Value(t273607)); t273607; });
}
}
(void)(r4_113071 = Value(Jmin(num(r4_113071), num(e_113099))));
}
}
}
Value wall6_113079 = listed({((shut3_113068 && over25_113069) ? wr_113073 : Value(({ Value t273608 = wr_113073; Jmin(Jmin(num(t273608), 0.0), num(add(r4_113071, Value(0.3)))); }))), wl_113074}); Value mild2_113080 = listed({Value(!truthy(element(ends4_113077, 0.0))), Value(!truthy(element(ends4_113077, 1.0)))});
Value struck_113081 = null;
if (truthy(O2_113076)) {
for (Walk t273609(({ const Value t273610 = O2_113076; ({ const Value t273611[] = {T6_113057, mir2_113075, Value(((num(s2_113054) - L5_113066) - 0.3)), add(add(add(s2_113054, Value(L5_113066)), Value(0.3)), Value((a2_113061 * 1.6)))}; invoke(t273610, NM(1196), SITE(180428), t273611, uint32_t(4)); }); })); t273609.next();) { Value b_113100 = t273609.now();
{
if ((!truthy(element(b_113100, 4.0)) && ({ Value t273612 = element(b_113100, 0.0); less(t273612, add(add(add(s2_113054, Value(L5_113066)), Value(0.3)), Value((a2_113061 * 0.05))), 1); }))) {
continue;
}
double lo_113101 = (num(element(b_113100, 2.0)) - num(h4_113058)); Value hi_113102 = add(element(b_113100, 3.0), h4_113058);
if ((less(y_113060, Value(lo_113101), 2) || less(y_113060, hi_113102, 3))) {
continue;
}
bool up6_113103 = less(y_113060, Value((num(({ Value t273613 = element(b_113100, 2.0); add(t273613, element(b_113100, 3.0)); })) / 2.0)), 1);
if ((up6_113103 ? less(hi_113102, Value((num(element(wall6_113079, 1.0)) - 0.1)), 1) : less(Value(lo_113101), add(element(wall6_113079, 0.0), Value(0.1)), 0))) {
{
if ((up6_113103 ? less(Value(lo_113101), add(element(wall6_113079, 0.0), Value(0.1)), 0) : less(hi_113102, Value((num(element(wall6_113079, 1.0)) - 0.1)), 1))) {
{
if (!truthy(element(b_113100, 4.0))) {
(void)(struck_113081 = listed({element(b_113100, 0.0), Value(1.0), Value((up6_113103 ? 1.0 : (-1.0))), Value(1.0)}));
}
continue;
}
}
}
}
bool left_113104 = (up6_113103 ? less(hi_113102, Value((num(element(wall6_113079, 1.0)) - 0.1)), 2) : less(Value(lo_113101), add(element(wall6_113079, 0.0), Value(0.1)), 0));
if (left_113104) {
(void)({ const Value t273614 = hi_113102; put(wall6_113079, Value(0.0), t273614); t273614; });
} else {
(void)({ const double t273615 = lo_113101; put(wall6_113079, Value(1.0), Value(t273615)); t273615; });
}
(void)({ const bool t273616 = true; put(ends4_113077, Value((left_113104 ? 0.0 : 1.0)), Value(t273616)); t273616; });
(void)({ const bool t273617 = !!truthy(element(b_113100, 4.0)); put(mild2_113080, Value((left_113104 ? 0.0 : 1.0)), Value(t273617)); t273617; });
if (truthy(element(b_113100, 4.0))) {
continue;
}
double into2_113105 = (left_113104 ? (num(hi_113102) - num(y_113060)) : (num(y_113060) - lo_113101));
(void)(struck_113081 = listed({element(b_113100, 0.0), ({ const Value t273618[] = {Value((into2_113105 / num(h4_113058)))}; call(G.clamp33_5535, undefined, t273618, uint32_t(1)); }), Value((left_113104 ? 1.0 : (-1.0))), Value(into2_113105)}));
}
}
}
(void)({ const Value t273619 = self; ({ const Value t273620[] = {struck_113081, Value(a2_113061)}; invoke(t273619, NM(4211), SITE(180429), t273620, uint32_t(2)); }); });
return made(SHAPE(2716), {listed({r4_113071, Value(l_113072)}), wall6_113079, ends4_113077, mild2_113080});
}
// constructor 167491
Value w19741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_113343 = c[0]; Value app_113344 = c[1]; 
(void)({ const Value t274564 = self; ({ const Value t274565[] = {el2_113343}; invoke(t274564, NM(3797), SITE(181272), t274565, uint32_t(1)); }); });
(void)({ const Value t274567 = ({ const Value t274566[] = {el2_113343}; construct(G.Surface_53, t274566, uint32_t(1)); }); set(self, NM(103), t274567, SITE(181273)); t274567; });
(void)({ const bool t274568 = true; set(get(self, NM(103), SITE(181274)), NM(64), Value(t274568), SITE(181275)); t274568; });
(void)({ Value t274571 = get(self, NM(103), SITE(181276)); ({ const Value t274570 = ({ const Value t274569[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t274569, uint32_t(3)); }); set(t274571, NM(721), t274570, SITE(181277)); t274570; }); });
(void)({ const Value t274572 = app_113344; set(self, NM(3871), t274572, SITE(181278)); t274572; });
(void)({ const Value t274575 = ({ const Value t274573 = get(app_113344, NM(1645), SITE(181279)); ({ const Value t274574[] = {TX(14672), Value(object())}; invoke(t274573, NM(75), SITE(181280), t274574, uint32_t(2)); }); }); set(self, NM(1316), t274575, SITE(181281)); t274575; });
{
Value o_113345 = ({ Obj* t274576 = object(1); copyInto(t274576, ({ const Value t274577 = get(app_113344, NM(1645), SITE(181282)); ({ const Value t274578[] = {TX(14673), Value(object())}; invoke(t274577, NM(75), SITE(181283), t274578, uint32_t(2)); }); })); Value{t274576}; });
if ((({ Value t274579 = get(o_113345, NM(296), SITE(181284)); equal(t274579, ({ 0.0; undefined; })); }) && ({ Value t274580 = get(o_113345, NM(633), SITE(181285)); !equal(t274580, ({ 0.0; undefined; })); }))) {
(void)({ const Value t274583 = ({ const Value t274582 = ({ Value t274581 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t274581, get(o_113345, NM(633), SITE(181286))); }); !t274582.none() ? t274582 : Value(0.0); }); set(o_113345, NM(633), t274583, SITE(181287)); t274583; });
}
if (!equal(get(o_113345, NM(296), SITE(181288)), Value(3.0))) {
{
for (Walk t274584(listed({listed({TX(14309), Value(0.0)}), listed({TX(14674), Value(1.0)}), listed({TX(14675), Value(0.0)}), listed({TX(14676), Value(0.0)})})); t274584.next();) { const Value t274585 = listOf(t274584.now()); Value k_113346 = element(t274585, 0.0); Value was_113347 = element(t274585, 1.0);
if (equal(element(o_113345, k_113346), was_113347)) {
(void)eraseAt(o_113345, k_113346);
}
}
(void)({ const double t274586 = 3.0; set(o_113345, NM(296), Value(t274586), SITE(181289)); t274586; });
}
}
(void)({ const Value t274588 = ({ Obj* t274587 = object(2); copyInto(t274587, G.TOUR_5573); copyInto(t274587, o_113345); Value{t274587}; }); set(self, NM(76), t274588, SITE(181290)); t274588; });
}
{
Value b_113348 = ({ const Value t274589 = get(app_113344, NM(1645), SITE(181291)); ({ const Value t274590[] = {TX(14677), null}; invoke(t274589, NM(75), SITE(181292), t274590, uint32_t(2)); }); });
(void)({ const Value t274594 = (truthy(({ const Value t274593 = b_113348; !truthy(t274593) ? t274593 : Value((std::fabs(({ Value t274592 = ({ const Value t274591 = global(NM(745), SITE(181293)); invoke(t274591, NM(219), SITE(181294), nullptr, uint32_t(0)); }); (num(t274592) - num(get(b_113348, NM(81), SITE(181295)))); })) < 600000.0)); })) ? b_113348 : null); set(self, NM(158), t274594, SITE(181296)); t274594; });
}
if (!truthy(({ Value t274595 = G.LANDS2_4151; element(t274595, get(get(self, NM(76), SITE(181297)), NM(104), SITE(181298))); }))) {
(void)({ const double t274596 = 0.0; set(get(self, NM(76), SITE(181299)), NM(104), Value(t274596), SITE(181300)); t274596; });
}
(void)({ const Value t274599 = ({ const Value t274598 = ({ Value t274597 = get(self, NM(1316), SITE(181301)); element(t274597, get(self, NM(80), SITE(181302))); }); truthy(t274598) ? t274598 : (truthy(get(get(self, NM(76), SITE(181304)), NM(104), SITE(181305))) ? Value(object()) : get(self, NM(1316), SITE(181303))); }); set(self, NM(400), t274599, SITE(181306)); t274599; });
(void)({ const Value t274600 = Value(array()); set(self, NM(1457), t274600, SITE(181307)); t274600; });
(void)({ const double t274601 = 0.34; set(self, NM(81), Value(t274601), SITE(181308)); t274601; });
(void)({ const double t274602 = 0.0; set(self, NM(507), Value(t274602), SITE(181309)); t274602; });
(void)({ const double t274603 = 0.0; set(self, NM(150), Value(t274603), SITE(181310)); t274603; });
(void)({ const Value t274604 = construct(G.Scene3_5099, nullptr, uint32_t(0)); set(self, NM(2217), t274604, SITE(181311)); t274604; });
(void)({ const bool t274605 = true; set(get(self, NM(2217), SITE(181312)), NM(3817), Value(t274605), SITE(181313)); t274605; });
(void)({ const Value t274606 = construct(G.Motion_342, nullptr, uint32_t(0)); set(self, NM(1460), t274606, SITE(181314)); t274606; });
(void)({ const bool t274607 = false; set(self, NM(751), Value(t274607), SITE(181315)); t274607; });
(void)({ const Value t274608 = made(SHAPE(2733), {TX(305), Value(0.0)}); set(self, NM(685), t274608, SITE(181316)); t274608; });
(void)({ const double t274609 = 0.0; set(self, NM(2269), Value(t274609), SITE(181317)); t274609; });
(void)({ const double t274610 = 0.0; set(self, NM(126), Value(t274610), SITE(181318)); t274610; });
(void)({ const Value t274612 = ({ const Value t274611 = get(get(self, NM(400), SITE(181319)), NM(103), SITE(181320)); !t274611.none() ? t274611 : Value(1200.0); }); set(self, NM(1912), t274612, SITE(181321)); t274612; });
(void)({ const Value t274614 = ({ const Value t274613 = get(get(self, NM(400), SITE(181322)), NM(2602), SITE(181323)); !t274613.none() ? t274613 : Value(0.0); }); set(self, NM(2602), t274614, SITE(181324)); t274614; });
(void)({ const Value t274615 = null; set(self, NM(515), t274615, SITE(181325)); t274615; });
return self;
}
// withMenu 169826
Value w19973(const Call& c) { Globals& G = *now_; (void)c;     Value m3_114379 = c[0]; 
Value ok2_114380 = Value(function(w19974, "ok2", 1, {m3_114379}, 2));
if (truthy(({ const Value t277994 = ({ const Value t277993[] = {get(m3_114379, NM(2622), SITE(185119))}; call(G.codes_5615, undefined, t277993, uint32_t(1)); }); ({ const Value t277995[] = {ok2_114380}; invoke(t277994, NM(73), SITE(185120), t277995, uint32_t(1)); }); }))) {
return ({ Obj* t277996 = object(2); copyInto(t277996, m3_114379); t277996->put(NM(2622), ({ const Value t278000 = ({ const Value t277998 = ({ const Value t277997[] = {get(m3_114379, NM(2622), SITE(185121))}; call(G.codes_5615, undefined, t277997, uint32_t(1)); }); ({ const Value t277999[] = {ok2_114380}; invoke(t277998, NM(70), SITE(185122), t277999, uint32_t(1)); }); }); invoke(t278000, NM(17), SITE(185123), nullptr, uint32_t(0)); })); Value{t277996}; });
}
Value n3_114381 = ({ const Value t278001 = row({9.0, 11.0, 3.0, 12.0, 14.0, 15.0, 2.0, 10.0, 8.0}); ({ const Value t278002[] = {Value(function(w19976, "", 1, {ok2_114380, m3_114379}, 2))}; invoke(t278001, NM(208), SITE(185124), t278002, uint32_t(1)); }); });
return ({ Obj* t278003 = object(2); copyInto(t278003, m3_114379); t278003->put(NM(2622), (equal(n3_114381, ({ 0.0; undefined; })) ? TX(14887) : glue({TX(74), n3_114381, TX(978)}))); Value{t278003}; });
}
// tease 172031
Value w20138(const Call& c) { (void)c;      
return TX(15009);
}
// none 172242
Value w20204(const Call& c) { (void)c;     Value x_115022 = c[0]; Value D11_115023 = c[1]; 
(void)f5673(x_115022, TX(2), D11_115023);
return (equal(get(get(x_115022, NM(116), SITE(187232)), NM(2210), SITE(187233)), TX(3233)) ? TX(15292) : TX(15293));
}
// log 172689
Value w20328(const Call& c) { (void)c;     Value x_115147 = c[0]; Value k_115148 = c[1]; 
return glue({TX(15784), (equal(k_115148, TX(14939)) ? TX(15785) : TX(15786)), TX(15787)});
}
// canHave 173489
Value w20442(const Call& c) { Globals& G = *now_; (void)c;     Value i_115290 = c[0]; 
return ({ const Value t280202 = ({ const Value t280200 = global(NM(50), SITE(187578)); ({ const Value t280201[] = {G.FAULTS_5771}; invoke(t280200, NM(112), SITE(187579), t280201, uint32_t(1)); }); }); ({ const Value t280203[] = {Value(function(w20443, "", 1, {i_115290}, 2))}; invoke(t280202, NM(70), SITE(187580), t280203, uint32_t(1)); }); });
}
// has8 173629
Value w20463(const Call& c) { (void)c;     Value car3_115323 = c[0]; Value f3_115324 = c[1]; 
return ({ const Value t280263 = get(car3_115323, NM(2147), SITE(187618)); ({ const Value t280264[] = {Value(function(w20464, "", 1, {f3_115324}, 2))}; invoke(t280263, NM(73), SITE(187619), t280264, uint32_t(1)); }); });
}
// function 174093
Value w20559(const Call& c) { (void)c;     Value q2_115503 = c[0]; 
return Value(!equal(get(q2_115503, NM(152), SITE(187863)), TX(769)));
}
// sellerOf 174096
Value w20567(const Call& c) { Globals& G = *now_; (void)c;     Value line10_115511 = c[0]; 
return ({ const Value t280627 = ({ Value t280620; t280620 = ({ const Value t280626 = ({ const Value t280624 = ({ const Value t280623 = ({ const Value t280621 = global(NM(50), SITE(187875)); ({ const Value t280622[] = {G.SELLER_5905}; invoke(t280621, NM(1419), SITE(187876), t280622, uint32_t(1)); }); }); invoke(t280623, NM(212), SITE(187877), nullptr, uint32_t(0)); }); ({ const Value t280625[] = {Value(function(w20568, "", 1, {line10_115511}, 2))}; invoke(t280624, NM(208), SITE(187878), t280625, uint32_t(1)); }); }); if (t280626.none()) goto L280619; element(t280626, 1.0); }); L280619: t280620; }); !t280627.none() ? t280627 : Value(2.0); });
}
// function 174918
Value w20741(const Call& c) { (void)c;   const Value c2_115817 = c.fn->held_()[0];  Value g_115821 = c[0]; 
return Value(({ Value t281793 = get(g_115821, NM(1146), SITE(188744)); !equal(t281793, get(c2_115817, NM(80), SITE(188745))); }));
}
// landSeed 175261
Value w20788(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115926 = c[0]; 
return Value((1.0 + std::floor((num(({ const Value t282035[] = {({ const Value t282036 = get(s2_115926, NM(516), SITE(188975)); truthy(t282036) ? t282036 : Value(1.0); }), Value(881.0)}; call(G.hash_268, undefined, t282035, uint32_t(2)); })) * 999999.0))));
}
// suits3 176287
Value w20837(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116035 = c[0]; Value q2_116036 = c[1]; 
return Value((truthy(get(c2_116035, NM(2182), SITE(189182))) ? 1000000.0 : (truthy(({ const Value t282261 = get(q2_116036, NM(2305), SITE(189180)); truthy(t282261) ? t282261 : get(q2_116036, NM(211), SITE(189181)); })) ? ({ double t282259 = ({ Value t282255 = get(c2_116035, NM(2001), SITE(189172)); Value t282256 = get(c2_116035, NM(2008), SITE(189173)); Value t282257 = get(c2_116035, NM(2152), SITE(189174)); Jmin(Jmin(Jmin(Jmin(num(t282255), num(t282256)), num(t282257)), (num(get(get(c2_116035, NM(1845), SITE(189175)), NM(12), SITE(189176))) * 2.0)), 85.0); }); (t282259 + (num(({ const Value t282258 = get(c2_116035, NM(2201), SITE(189177)); truthy(t282258) ? t282258 : Value(0.0); })) * 0.2)); }) : (1000.0 - (num(({ const Value t282260[] = {c2_116035, get(q2_116036, NM(1458), SITE(189178)), get(q2_116036, NM(611), SITE(189179))}; call(G.expected_5846, undefined, t282260, uint32_t(3)); })) * 10.0)))));
}
// function 176476
Value w20917(const Call& c) { Globals& G = *now_; (void)c;     Value k2_116211 = c[0]; 
return get(element(G.GEAR_5854, k2_116211), NM(91), SITE(190202));
}
// function 176501
Value w20938(const Call& c) { (void)c;   const Value c2_116200 = c.fn->held_()[0]; const Value gone2_116204 = c.fn->held_()[1];  Value f3_116241 = c[0]; 
return ({ const Value t283333 = listed({TX(3155), TX(3161)}); ({ const Value t283334[] = {Value(function(w20939, "", 1, {c2_116200, f3_116241, gone2_116204}, 2))}; invoke(t283333, NM(16), SITE(190278), t283334, uint32_t(1)); }); });
}
// rented 176515
Value w20949(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116253 = c[0]; 
Value c2_116254 = get(s2_116253, NM(2103), SITE(190310));
if (!truthy(c2_116254)) {
return ({ const Value t283365 = G.V4_6003; ({ const Value t283366[] = {s2_116253}; invoke(t283365, NM(2136), SITE(190311), t283366, uint32_t(1)); }); });
}
Value k_116255 = ({ Value t283367 = G.CARS6_5749; element(t283367, get(c2_116254, NM(532), SITE(190312))); }); Value l_116256 = ({ const Value t283372 = ({ const Value t283370 = ({ const Value t283368 = f5873(s2_116253); ({ const Value t283369[] = {Value(function(w20950, "", 1, {s2_116253}, 2))}; invoke(t283368, NM(16), SITE(190313), t283369, uint32_t(1)); }); }); ({ const Value t283371[] = {Value(function(w20951, "", 1, {}, 2))}; invoke(t283370, NM(70), SITE(190314), t283371, uint32_t(1)); }); }); ({ const Value t283373[] = {Value(function(w20952, "", 2, {}, 2))}; invoke(t283372, NM(78), SITE(190315), t283373, uint32_t(1)); }); });
return made(SHAPE(2893), {TX(16593), glue({({ const Value t283374[] = {get(c2_116254, NM(532), SITE(190316))}; call(G.carName_5755, undefined, t283374, uint32_t(1)); }), TX(16353)}), glue({TX(16594), ({ const Value t283375[] = {get(c2_116254, NM(2286), SITE(190317))}; call(G.money_5738, undefined, t283375, uint32_t(1)); }), TX(3808), (truthy(get(c2_116254, NM(2383), SITE(190319))) ? glue({TX(67), ({ const Value t283376[] = {get(c2_116254, NM(2383), SITE(190318))}; call(G.money_5738, undefined, t283376, uint32_t(1)); }), TX(16595)}) : TX(2))}), get(c2_116254, NM(532), SITE(190320)), ({ const Value t283377[] = {c2_116254}; call(G.coatOf2_5828, undefined, t283377, uint32_t(1)); }), listed({listed({TX(16596), Value(toStr(get(k_116255, NM(652), SITE(190321))))}), listed({TX(16597), glue({({ const Value t283378[] = {({ const Value t283379[] = {c2_116254}; call(G.expected_5846, undefined, t283379, uint32_t(1)); })}; call(G.sec5_5740, undefined, t283378, uint32_t(1)); }), TX(2838)})}), listed({TX(2814), ({ const Value t283380[] = {get(c2_116254, NM(2001), SITE(190322))}; call(G.cond_5994, undefined, t283380, uint32_t(1)); })}), listed({TX(2832), ({ const Value t283381[] = {get(c2_116254, NM(2008), SITE(190323))}; call(G.cond_5994, undefined, t283381, uint32_t(1)); })}), listed({TX(2847), glue({Value(Jround(num(get(get(c2_116254, NM(1845), SITE(190324)), NM(12), SITE(190325))))), TX(5114)})})}), listed({TX(3167)}), listed({made(SHAPE(850), {TX(16598), (truthy(lengthOf(l_116256, SITE(190326))) ? TX(2) : TX(16599)), ({ const Value t283382 = l_116256; ({ const Value t283383[] = {Value(function(w20953, "", 2, {s2_116253}, 2))}; invoke(t283382, NM(16), SITE(190327), t283383, uint32_t(1)); }); })})})});
}
// pumping 177041
Value w21088(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_6037;
}
// lifting 178146
Value w21191(const Call& c) { (void)c;     Value p_116836 = c[0]; Value G23_116837 = c[1]; Value up6_116838 = c[2]; Value near14_116839 = c[3]; 
return f6094(p_116836, G23_116837, up6_116838, near14_116839);
}
// BEAM 178249
Value w21214(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_6095);
}
// function 178331
Value w21257(const Call& c) { (void)c;     Value p2_116918 = c[0]; 
(void)({ const Value t285150 = p2_116918; ({ const Value t285151[] = {TX(16808), TX(16809)}; invoke(t285150, NM(473), SITE(192329), t285151, uint32_t(2)); }); });
{ double n3_116919 = 0.0;
for (; (n3_116919 < 7.0); (n3_116919 = (n3_116919 + 1.0))) {
(void)({ const Value t285153 = p2_116918; ({ const Value t285154[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_116919 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_116919 * 0.034)))})}), TX(16810), Value(0.008)}; invoke(t285153, NM(117), SITE(192330), t285154, uint32_t(3)); }); });
} }
return undefined;
}
// stands3 178933
Value w21295(const Call& c) { Globals& G = *now_; (void)c;     Value p_117043 = c[0]; Value G23_117044 = c[1]; Value up6_117045 = c[2]; Value a2_117046 = c[3]; 
Value deck4_117047 = ({ Value t285560; t285560 = ({ const Value t285561 = a2_117046; if (t285561.none()) goto L285559; get(t285561, NM(1253), SITE(192541)); }); L285559: t285560; });
if (truthy(({ const Value t285564 = ({ const Value t285563 = ({ const Value t285562[] = {G23_117044}; call(G.fits_6103, undefined, t285562, uint32_t(1)); }); !truthy(t285563) ? t285563 : Value(!equal(deck4_117047, ({ 0.0; undefined; }))); }); !truthy(t285564) ? t285564 : Value(((num(up6_117045) - num(deck4_117047)) > 0.04)); }))) {
for (Walk t285565(get(G23_117044, NM(1851), SITE(192542))); t285565.next();) { Value m3_117048 = t285565.now();
(void)({ const Value t285566 = p_117043; ({ const Value t285567[] = {m3_117048, deck4_117047, Value(function(w21296, "", 1, {up6_117045, deck4_117047, G23_117044}, 2))}; invoke(t285566, NM(638), SITE(192543), t285567, uint32_t(3)); }); });
}
} else {
if (equal(get(G23_117044, NM(83), SITE(192544)), TX(775))) {
(void)({ const Value t285568 = p_117043; ({ const Value t285569[] = {get(G23_117044, NM(2149), SITE(192545)), Value(0.0), Value(function(w21297, "", 1, {up6_117045, G23_117044}, 2))}; invoke(t285568, NM(638), SITE(192546), t285569, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t285570[] = {G23_117044}; call(G.fits_6103, undefined, t285570, uint32_t(1)); }))) {
for (Walk t285571(get(G23_117044, NM(1851), SITE(192547))); t285571.next();) { Value m3_117052 = t285571.now();
(void)({ const Value t285572 = p_117043; ({ const Value t285573[] = {m3_117052, Value(0.0), Value(function(w21298, "", 1, {up6_117045, G23_117044}, 2))}; invoke(t285572, NM(638), SITE(192548), t285573, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// rng4 179516
Value w21453(const Call& c) { (void)c;     Box* s2_117334 = box(c[0]); 
return Value(function(w21454, "", 0, {Value(reinterpret_cast<uint64_t>(s2_117334), 0)}, 2));
}
// function 180674
Value w21556(const Call& c) { (void)c;     Value c2_117605 = c[0]; 
double u_117606 = Jmod((num(get(c2_117605, NM(174), SITE(193678))) * 0.7), 1.0); Value q2_117607 = get(get(get(c2_117605, NM(887), SITE(193679)), NM(81), SITE(193680)), NM(4405), SITE(193681));
(void)({ const Value t287059 = get(c2_117605, NM(124), SITE(193682)); ({ const Value t287060[] = {({ const Value t287061 = c2_117605; ({ const Value t287062[] = {add(get(q2_117607, NM(7), SITE(193683)), Value(0.32))}; invoke(t287061, NM(481), SITE(193684), t287062, uint32_t(1)); }); }), Value(({ Value t287064 = get(get(c2_117605, NM(806), SITE(193685)), NM(456), SITE(193686)); (num(t287064) - ({ double t287063 = (num(get(q2_117607, NM(8), SITE(193687))) - 0.32); (t287063 * num(get(get(c2_117605, NM(806), SITE(193688)), NM(152), SITE(193689)))); })); })), Value(function(w21557, "", 1, {c2_117605, Value(u_117606)}, 2))}; invoke(t287059, NM(81), SITE(193690), t287060, uint32_t(3)); }); });
(void)({ const Value t287065 = get(c2_117605, NM(124), SITE(193691)); ({ const Value t287066[] = {({ const Value t287067 = c2_117605; ({ const Value t287068[] = {add(get(q2_117607, NM(7), SITE(193692)), Value(0.33))}; invoke(t287067, NM(481), SITE(193693), t287068, uint32_t(1)); }); }), Value(({ Value t287069 = get(get(c2_117605, NM(806), SITE(193694)), NM(456), SITE(193695)); (num(t287069) - (0.85 * num(get(get(c2_117605, NM(806), SITE(193696)), NM(152), SITE(193697))))); })), Value(function(w21558, "", 1, {Value(u_117606)}, 2))}; invoke(t287065, NM(81), SITE(193698), t287066, uint32_t(3)); }); });
return undefined;
}
// X 181819
Value w21754(const Call& c) { (void)c;   const Value V5_118108 = c.fn->held_()[0]; const Value dx_118112 = c.fn->held_()[1];  Value m3_118115 = c[0]; 
return ({ const Value t288461 = V5_118108; ({ const Value t288462[] = {add(m3_118115, dx_118112)}; invoke(t288461, NM(481), SITE(194581), t288462, uint32_t(1)); }); });
}
// function 182702
Value w21788(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118227 = c[0]; 
return Value(({ Value t288614 = ({ const Value t288613 = element(q2_118227, 4.0); !t288613.none() ? t288613 : element(q2_118227, 0.0); }); less(t288614, Value((G.HALF9_6297 + 0.2)), 1); }));
}
// up6 183372
double f21903(Value t_118544, double b_118537, double UP3_118538, Value t3_118541, double DOWN4_118542) { Globals& G = *now_; 
return ({ double t289368 = (0.62 * num(({ const Value t289366[] = {Value(((num(t_118544) - b_118537) / UP3_118538))}; call(G.clamp54_6305, undefined, t289366, uint32_t(1)); }))); (t289368 * (1.0 - num(({ const Value t289367[] = {t_118544, add(t3_118541, Value(0.05)), add(t3_118541, Value(DOWN4_118542))}; call(G.S40_6309, undefined, t289367, uint32_t(3)); })))); });
}
// function 183374
Value w21905(const Call& c) { (void)c;     Value c2_118546 = c[0]; 
return ({ const Value t289371 = get(get(c2_118546, NM(678), SITE(195291)), NM(1146), SITE(195292)); !truthy(t289371) ? t289371 : Value(equal(get(get(c2_118546, NM(678), SITE(195293)), NM(83), SITE(195294)), TX(2744))); });
}
// function 183878
Value w21976(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_118682 = c.fn->held_()[0];  Value k_118699 = c[0]; 
return ({ const Value t289832[] = {I2_118682, k_118699}; call(G.takes_6345, undefined, t289832, uint32_t(2)); });
}
// draw 184487
Value w22066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_118944 = ({ Value t290878; t290878 = ({ const Value t290879 = get(self, NM(103), SITE(196772)); if (t290879.none()) goto L290877; invoke(t290879, NM(1293), SITE(196773), nullptr, uint32_t(0)); }); L290877: t290878; });
if ((!truthy(x_118944) || !truthy(get(self, NM(647), SITE(196774))))) {
return undefined;
}
(void)({ const Value t290880 = self; ({ const Value t290881[] = {x_118944, get(get(self, NM(103), SITE(196775)), NM(4), SITE(196776)), get(get(self, NM(103), SITE(196777)), NM(140), SITE(196778)), get(get(self, NM(103), SITE(196779)), NM(473), SITE(196780))}; invoke(t290880, NM(193), SITE(196781), t290881, uint32_t(4)); }); });
return undefined;
}
// make6 184653
Value w22092(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_119046 = c.fn->held_()[0]; const Value d_119048 = c.fn->held_()[1]; const Value h4_119047 = c.fn->held_()[2]; const Value s2_119052 = c.fn->held_()[3];  Value z2_119057 = c[0]; Value ox2_119058 = c[1]; Value oy2_119059 = c[2]; 
Value c2_119060 = ((!equal(Value(kindOf(globalOr(NM(2095)))), TX(0)) && !truthy(get(self, NM(2920), SITE(197122)))) ? ({ const Value t291241[] = {Value(Jround((num(w_119046) * num(d_119048)))), Value(Jround((num(h4_119047) * num(d_119048))))}; construct(global(NM(2095), SITE(197117)), t291241, uint32_t(2)); }) : ({ const Value t291242 = global(NM(50), SITE(197118)); ({ const Value t291243[] = {({ const Value t291244 = global(NM(5), SITE(197119)); ({ const Value t291245[] = {TX(19)}; invoke(t291244, NM(41), SITE(197120), t291245, uint32_t(1)); }); }), made(SHAPE(726), {Value(Jround((num(w_119046) * num(d_119048)))), Value(Jround((num(h4_119047) * num(d_119048))))})}; invoke(t291242, NM(55), SITE(197121), t291243, uint32_t(2)); }); })); Value b_119061 = ({ const Value t291246 = c2_119060; ({ const Value t291247[] = {TX(20)}; invoke(t291246, NM(43), SITE(197123), t291247, uint32_t(1)); }); });
(void)({ const Value t291248 = b_119061; ({ const Value t291249[] = {Value((num(d_119048) * num(z2_119057))), Value(0.0), Value(0.0), Value((num(d_119048) * num(z2_119057))), Value((num(d_119048) * num(ox2_119058))), Value((num(d_119048) * num(oy2_119059)))}; invoke(t291248, NM(118), SITE(197124), t291249, uint32_t(6)); }); });
if (truthy(get(s2_119052, NM(2411), SITE(197125)))) {
(void)({ const Value t291250[] = {b_119061}; call(G.readable_6358, undefined, t291250, uint32_t(1)); });
}
Value was_119062 = get(G.Pen2_2427, NM(522), SITE(197126));
(void)({ const Value t291251 = z2_119057; set(G.Pen2_2427, NM(522), t291251, SITE(197127)); t291251; });
if (truthy(({ Value t291252 = G.PLACE5_6265; element(t291252, get(self, NM(647), SITE(197128))); }))) {
(void)({ const Value t291254 = ({ Value t291253 = G.PLACE5_6265; element(t291253, get(self, NM(647), SITE(197129))); }); ({ const Value t291255[] = {b_119061, get(self, NM(806), SITE(197130)), get(self, NM(142), SITE(197131)), s2_119052, self}; invoke(t291254, NM(757), SITE(197132), t291255, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(647), SITE(197133)), TX(3159))) {
(void)({ Value t291256 = get(self, NM(806), SITE(197134)); f6037(b_119061, t291256, get(self, NM(142), SITE(197135)), s2_119052); });
} else {
(void)({ Value t291257 = get(self, NM(806), SITE(197136)); Value t291258 = get(self, NM(142), SITE(197137)); f6101(b_119061, t291257, t291258, s2_119052, get(self, NM(1717), SITE(197138))); });
}
}
(void)({ const Value t291259 = was_119062; set(G.Pen2_2427, NM(522), t291259, SITE(197139)); t291259; });
return c2_119060;
}
// function 184746
Value w22107(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119106 = c.fn->held_()[0];  Value p2_119123 = c[0]; 
(void)({ const Value t291400[] = {p2_119123}; call(G.creeper_2442, undefined, t291400, uint32_t(1)); });
(void)({ const Value t291401 = p2_119123; ({ const Value t291402[] = {Value(0.12), Value(0.125), Value(function(w22108, "", 1, {t_119106}, 2))}; invoke(t291401, NM(638), SITE(197288), t291402, uint32_t(3)); }); });
return undefined;
}
// function 184844
Value w22135(const Call& c) { (void)c;   const Value room9_119162 = c.fn->held_()[0];  Value b_119163 = c[0]; 
return ({ const Value t291567 = b_119163; ({ const Value t291568[] = {TX(5170), Value(equal(get(get(b_119163, NM(105), SITE(197439)), NM(647), SITE(197440)), room9_119162))}; invoke(t291567, NM(106), SITE(197441), t291568, uint32_t(2)); }); });
}
// function 184890
Value w22152(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_119198 = c.fn->held_()[0]; const Value next3_119195 = c.fn->held_()[1]; const Value id_119197 = c.fn->held_()[2]; const Value say6_119215 = c.fn->held_()[3];   
(void)({ const Value t291704 = self; ({ const Value t291705[] = {x_119198}; invoke(t291704, NM(1147), SITE(197561), t291705, uint32_t(1)); }); });
(void)({ const Value t291706 = null; set(get(self, NM(606), SITE(197562)), NM(221), t291706, SITE(197563)); t291706; });
if (!truthy(({ const Value t291707 = self; ({ const Value t291708[] = {next3_119195, id_119197, Value(true)}; invoke(t291707, NM(691), SITE(197564), t291708, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t291709 = null; set(get(self, NM(606), SITE(197565)), NM(2253), t291709, SITE(197566)); t291709; });
(void)({ const Value t291710 = get(self, NM(606), SITE(197567)); ({ const Value t291711[] = {x_119198, say6_119215, Value(0.4)}; invoke(t291710, NM(4397), SITE(197568), t291711, uint32_t(3)); }); });
return undefined;
}
// trophy 185287
Value w22218(const Call& c) { Globals& G = *now_; (void)c;     Value p_119375 = c[0]; Value h4_119376 = c[1]; Value t291983 = c[2]; if (t291983.undef()) t291983 = Value(object()); Value o_119377 = t291983; 
(void)({ const Value t291984 = p_119375; ({ const Value t291985[] = {Value(((-0.2) * num(h4_119376))), Value(0.0), Value((0.4 * num(h4_119376))), Value((0.16 * num(h4_119376))), TX(4568), G.INK16_6393, Value(0.006)}; invoke(t291984, NM(61), SITE(197818), t291985, uint32_t(7)); }); });
(void)({ const Value t291986 = p_119375; ({ const Value t291987[] = {Value(((-0.13) * num(h4_119376))), Value((0.05 * num(h4_119376))), Value((0.26 * num(h4_119376))), Value((0.07 * num(h4_119376))), TX(4162), Value(0.0)}; invoke(t291986, NM(61), SITE(197819), t291987, uint32_t(6)); }); });
(void)({ const Value t291988 = p_119375; ({ const Value t291989[] = {Value(((-0.045) * num(h4_119376))), Value((0.16 * num(h4_119376))), Value((0.09 * num(h4_119376))), Value((0.16 * num(h4_119376))), TX(17029), G.INK16_6393, Value(0.005)}; invoke(t291988, NM(61), SITE(197820), t291989, uint32_t(7)); }); });
for (Walk t291990(listed({Value((-1.0)), Value(1.0)})); t291990.next();) { Value d_119378 = t291990.now();
(void)({ const Value t291991 = p_119375; ({ const Value t291992[] = {Value(((num(d_119378) * 0.25) * num(h4_119376))), Value((0.62 * num(h4_119376))), Value((0.11 * num(h4_119376))), Value(0.0), G.TAU82_6389, TX(4162), Value((0.035 * num(h4_119376)))}; invoke(t291991, NM(275), SITE(197821), t291992, uint32_t(7)); }); });
}
(void)({ const Value t291993 = p_119375; ({ const Value t291994[] = {glue({TX(89), Value(((-0.27) * num(h4_119376))), TX(67), Value((0.86 * num(h4_119376))), TX(393), Value(((-0.26) * num(h4_119376))), TX(67), Value((0.34 * num(h4_119376))), TX(17107), Value((0.31 * num(h4_119376))), TX(393), Value((0.26 * num(h4_119376))), TX(67), Value((0.34 * num(h4_119376))), TX(67), Value((0.27 * num(h4_119376))), TX(67), Value((0.86 * num(h4_119376))), TX(4008)}), ({ const Value t291995 = p_119375; ({ const Value t291996[] = {Value(((-0.27) * num(h4_119376))), Value(0.0), Value((0.27 * num(h4_119376))), Value(0.0), listed({Value(0.0), TX(17027)}), listed({Value(0.35), TX(17376)}), listed({Value(0.6), TX(17375)}), listed({Value(1.0), TX(17027)})}; invoke(t291995, NM(127), SITE(197822), t291996, uint32_t(8)); }); })}; invoke(t291993, NM(473), SITE(197823), t291994, uint32_t(2)); }); });
(void)({ const Value t291997 = p_119375; ({ const Value t291998[] = {({ const Value t291999 = get(o_119377, NM(39), SITE(197824)); truthy(t291999) ? t291999 : TX(4905); }), Value(0.0), Value((0.52 * num(h4_119376))), Value((0.17 * num(h4_119376))), TX(17030), TX(11), Value(600.0)}; invoke(t291997, NM(174), SITE(197825), t291998, uint32_t(7)); }); });
if (!truthy(get(o_119377, NM(137), SITE(197826)))) {
(void)({ const Value t292000 = p_119375; ({ const Value t292001[] = {Value(0.0), Value((0.86 * num(h4_119376))), Value(function(w22219, "", 1, {h4_119376}, 2))}; invoke(t292000, NM(638), SITE(197827), t292001, uint32_t(3)); }); });
}
return undefined;
}
// function 185900
Value w22305(const Call& c) { Globals& G = *now_; (void)c;   const Value col_119647 = c.fn->held_()[0];  Value p2_119661 = c[0]; 
return ({ const Value t292680 = p2_119661; ({ const Value t292681[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS6_6455, col_119647), 1.0), Value(0.0)}; invoke(t292680, NM(472), SITE(198273), t292681, uint32_t(6)); }); });
}
// bale 185971
Value f22311(double a2_119690, double y_119691, Value p_119668, Value R6_119670) { 
(void)({ const Value t292817 = p_119668; ({ const Value t292818[] = {Value(a2_119690), Value(y_119691), Value(0.92), Value(0.46), ({ const Value t292819 = p_119668; ({ const Value t292820[] = {Value(0.0), Value((y_119691 + 0.46)), Value(0.0), Value(y_119691), listed({Value(0.0), TX(17489)}), listed({Value(1.0), TX(17490)})}; invoke(t292819, NM(127), SITE(198330), t292820, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t292817, NM(61), SITE(198331), t292818, uint32_t(7)); }); });
{ double i_119692 = 0.0;
for (; (i_119692 < 26.0); (i_119692 = (i_119692 + 1.0))) {
{
double u_119693 = ((a2_119690 + 0.05) + (num(call(R6_119670, undefined, nullptr, uint32_t(0))) * 0.74)); double v_119694 = ((y_119691 + 0.05) + (num(call(R6_119670, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t292822 = p_119668; ({ const Value t292823[] = {listed({listed({Value(u_119693), Value(v_119694)}), listed({Value((u_119693 + 0.1)), Value((v_119694 + (0.03 * (num(call(R6_119670, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(17491), Value(0.008)}; invoke(t292822, NM(117), SITE(198332), t292823, uint32_t(3)); }); });
}
} }
for (Walk t292824(listed({Value(0.26), Value(0.66)})); t292824.next();) { Value q2_119695 = t292824.now();
(void)({ const Value t292825 = p_119668; ({ const Value t292826[] = {listed({listed({add(Value(a2_119690), q2_119695), Value(y_119691)}), listed({add(Value(a2_119690), q2_119695), Value((y_119691 + 0.46))})}), TX(4378), Value(0.012)}; invoke(t292825, NM(117), SITE(198333), t292826, uint32_t(3)); }); });
}
return undefined;
}
// function 186147
Value w22336(const Call& c) { (void)c;   const Value p_119805 = c.fn->held_()[0];  Value a2_119825 = c[0]; 
(void)({ const Value t293074 = p_119805; ({ const Value t293075[] = {Value((num(a2_119825) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(17515)}; invoke(t293074, NM(61), SITE(198476), t293075, uint32_t(5)); }); });
(void)({ const Value t293076 = p_119805; ({ const Value t293077[] = {listed({listed({a2_119825, Value(0.3)}), listed({a2_119825, Value(4.7)})}), TX(17516), Value(0.1)}; invoke(t293076, NM(496), SITE(198477), t293077, uint32_t(3)); }); });
(void)({ const Value t293078 = p_119805; ({ const Value t293079[] = {listed({listed({Value((num(a2_119825) - 0.62)), Value(4.74)}), listed({add(a2_119825, Value(0.62)), Value(4.74)})}), TX(17516), Value(0.07)}; invoke(t293078, NM(496), SITE(198478), t293079, uint32_t(3)); }); });
for (Walk t293080(listed({Value((-1.0)), Value(1.0)})); t293080.next();) { Value s2_119826 = t293080.now();
(void)({ const Value t293081 = p_119805; ({ const Value t293082[] = {listed({listed({add(a2_119825, Value((num(s2_119826) * 0.42))), Value(4.7)}), listed({add(a2_119825, Value((num(s2_119826) * 0.95))), Value(4.62)}), listed({add(a2_119825, Value((num(s2_119826) * 0.95))), Value(4.84)}), listed({add(a2_119825, Value((num(s2_119826) * 0.42))), Value(4.86)})}), TX(1884)}; invoke(t293081, NM(124), SITE(198479), t293082, uint32_t(2)); }); });
}
return undefined;
}
// function 186216
Value w22353(const Call& c) { Globals& G = *now_; (void)c;   const double g_119876 = num(c.fn->held_()[0]); const Value q2_119873 = c.fn->held_()[1];  Value p2_119877 = c[0]; 
(void)({ const Value t293198 = p2_119877; ({ const Value t293199[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(470), Value(double(i32((236.0 * g_119876)) | i32(0.0))), TX(1), Value(double(i32((206.0 * g_119876)) | i32(0.0))), TX(1), Value(double(i32((96.0 * g_119876)) | i32(0.0))), TX(22)}), G.INK17_6420, Value(0.012)}; invoke(t293198, NM(124), SITE(198552), t293199, uint32_t(4)); }); });
(void)({ const Value t293200 = p2_119877; ({ const Value t293201[] = {get(q2_119873, NM(718), SITE(198553)), Value(0.0), Value(0.06), Value(0.2), glue({TX(470), Value(double(i32((90.0 * g_119876)) | i32(0.0))), TX(1), Value(double(i32((26.0 * g_119876)) | i32(0.0))), TX(1), Value(double(i32((18.0 * g_119876)) | i32(0.0))), TX(22)})}; invoke(t293200, NM(174), SITE(198554), t293201, uint32_t(5)); }); });
return undefined;
}
// function 187004
Value w22430(const Call& c) { (void)c;   const Value q2_120187 = c.fn->held_()[0]; const Value c2_120190 = c.fn->held_()[1];  Value p2_120212 = c[0]; 
return ({ const Value t294372 = q2_120187; ({ const Value t294373[] = {p2_120212, c2_120190}; invoke(t294372, NM(159), SITE(199630), t294373, uint32_t(2)); }); });
}
// lay 187173
Value w22447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_120331 = c[0]; Value z_120332 = c[1]; Value f3_120333 = c[2]; Value t294615 = c[3]; if (t294615.undef()) t294615 = Value(0.0); Value dx_120334 = t294615; Value t294616 = c[4]; if (t294616.undef()) t294616 = Value(0.0); Value dy_120335 = t294616; 
const Value t294617 = self; needObject(t294617); Value x_120336 = get(t294617, NM(7), SITE(199824)); Value L5_120337 = get(t294617, NM(207), SITE(199825)); Value k_120338 = get(L5_120337, NM(152), SITE(199826)); Value cx_120339 = add((equal(Value(kindOf(n3_120331)), TX(1962)) ? element(get(L5_120337, NM(331), SITE(199827)), n3_120331) : element(n3_120331, 0.0)), dx_120334); Value cy_120340 = add((equal(Value(kindOf(n3_120331)), TX(1962)) ? get(L5_120337, NM(330), SITE(199828)) : element(n3_120331, 1.0)), dy_120335); double sh4_120341 = ({ double t294620 = ({ double t294619 = ({ double t294618 = G.F5_6481; (t294618 * ((num(get(self, NM(4), SITE(199829))) / 2.0) - num(cx_120339))); }); (t294619 / Jmax(60.0, (num(cy_120340) - num(get(L5_120337, NM(2706), SITE(199830)))))); }); (t294620 * num(get(L5_120337, NM(245), SITE(199831)))); });
(void)({ const Value t294621 = x_120336; invoke(t294621, NM(35), SITE(199832), nullptr, uint32_t(0)); });
(void)({ const Value t294622 = x_120336; ({ const Value t294623[] = {k_120338, Value(0.0), Value((num(k_120338) * sh4_120341)), Value(({ double t294624 = (-num(k_120338)); (t294624 * G.F5_6481); })), cx_120339, Value((num(cy_120340) - ({ double t294625 = (num(z_120332) * num(k_120338)); (t294625 * G.UP2_6482); })))}; invoke(t294622, NM(1536), SITE(199833), t294623, uint32_t(6)); }); });
(void)({ const Value t294627 = ({ const Value t294626 = TX(225); set(x_120336, NM(325), t294626, SITE(199834)); t294626; }); set(x_120336, NM(303), t294627, SITE(199835)); t294627; });
(void)({ const Value t294628[] = {({ const Value t294629[] = {x_120336, k_120338}; construct(G.Pen5_6474, t294629, uint32_t(2)); })}; call(f3_120333, undefined, t294628, uint32_t(1)); });
(void)({ const Value t294630 = x_120336; invoke(t294630, NM(40), SITE(199836), nullptr, uint32_t(0)); });
return undefined;
}
// function 187312
Value w22483(const Call& c) { (void)c;   const double w_120462 = num(c.fn->held_()[0]); const double h4_120463 = num(c.fn->held_()[1]); const Value col_120492 = c.fn->held_()[2]; const Value more8_120494 = c.fn->held_()[3]; const Value r4_120491 = c.fn->held_()[4];  Value p_120495 = c[0]; 
return ({ const Value t294889 = p_120495; ({ const Value t294890[] = {Value((-0.012)), Value(0.0), Value(function(w22484, "", 1, {Value(w_120462), Value(h4_120463), col_120492, more8_120494}, 2)), r4_120491}; invoke(t294889, NM(638), SITE(199970), t294890, uint32_t(4)); }); });
}
// constructor 187624
Value w22523(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_120597 = c[0]; 
(void)({ const Value t295166[] = {app_120597, TX(17733), listed({TX(1142), TX(1408), TX(1123), TX(4714), TX(4709)})}; superCall(self, c.fn, t295166, uint32_t(3), fresh); });
return self;
}
// function 187652
Value w22529(const Call& c) { Globals& G = *now_; (void)c;   const Value w_120614 = c.fn->held_()[0]; const Value h4_120615 = c.fn->held_()[1]; const Value c2_120616 = c.fn->held_()[2]; const Value e_120617 = c.fn->held_()[3];  Value p3_120618 = c[0]; 
(void)({ const Value t295252 = p3_120618; ({ const Value t295253[] = {Value(0.0), Value((num(w_120614) * 1.4)), Value(0.45), Value(0.007)}; invoke(t295252, NM(239), SITE(200262), t295253, uint32_t(4)); }); });
(void)({ const Value t295254 = p3_120618; ({ const Value t295255[] = {Value((-num(w_120614))), Value(0.0), Value((2.0 * num(w_120614))), h4_120615, ({ const Value t295256 = p3_120618; ({ const Value t295257[] = {Value((-num(w_120614))), Value(0.0), w_120614, Value(0.0), listed({Value(0.0), TX(17741)}), listed({Value(0.35), c2_120616}), listed({Value(1.0), TX(17742)})}; invoke(t295256, NM(127), SITE(200263), t295257, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t295254, NM(61), SITE(200264), t295255, uint32_t(8)); }); });
(void)({ const Value t295258 = p3_120618; ({ const Value t295259[] = {Value(((-num(w_120614)) - 0.002)), Value((num(h4_120615) - 0.004)), Value(((2.0 * num(w_120614)) + 0.004)), Value(0.016), ({ const Value t295260 = p3_120618; ({ const Value t295261[] = {Value((-num(w_120614))), Value(0.0), w_120614, Value(0.0), listed({Value(0.0), TX(17743)}), listed({Value(0.35), e_120617}), listed({Value(1.0), TX(17744)})}; invoke(t295260, NM(127), SITE(200265), t295261, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t295258, NM(61), SITE(200266), t295259, uint32_t(8)); }); });
(void)({ const Value t295262 = p3_120618; ({ const Value t295263[] = {Value(0.0), add(h4_120615, Value(0.018)), Value(0.008), e_120617, G.INK19_6502, Value(0.0014)}; invoke(t295262, NM(171), SITE(200267), t295263, uint32_t(6)); }); });
(void)({ const Value t295264 = p3_120618; ({ const Value t295265[] = {Value(((-num(w_120614)) + 0.001)), Value(0.012), Value(((2.0 * num(w_120614)) - 0.002)), Value(0.006), e_120617, Value(0.0)}; invoke(t295264, NM(61), SITE(200268), t295265, uint32_t(6)); }); });
return undefined;
}
// pumpAt 188283
Value w22617(const Call& c) { Globals& G = *now_; (void)c;     Value p_121020 = c[0]; Value a2_121021 = c[1]; Value n3_121022 = c[2]; Value t296145 = c[3]; if (t296145.undef()) t296145 = Value((G.BACK7_6553 - 0.06)); Value y_121023 = t296145; 
return ({ const Value t296146 = p_121020; ({ const Value t296147[] = {a2_121021, y_121023, Value(function(w22618, "", 1, {n3_121022}, 2))}; invoke(t296146, NM(638), SITE(200824), t296147, uint32_t(3)); }); });
}
// live 190183
Value w22894(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_121880 = c.fn->held_()[0];  Value p_121893 = c[0]; Value t_121894 = c[1]; Value q2_121895 = c[2]; 
if (truthy(kind3_121880)) {
{
double a2_121896 = 3.7;
(void)({ const Value t298410 = p_121893; ({ const Value t298411[] = {Value(a2_121896), Value(2.3), Value(0.5), Value(0.06)}; invoke(t298410, NM(239), SITE(201839), t298411, uint32_t(4)); }); });
(void)({ const Value t298412[] = {p_121893, made(SHAPE(1201), {Value(59.0), Value(0.0)}), Value(a2_121896), Value(1.0)}; call(G.auto_6563, undefined, t298412, uint32_t(4)); });
(void)({ const Value t298413[] = {p_121893, Value(a2_121896), t_121894}; call(G.chalk_6640, undefined, t298413, uint32_t(3)); });
}
} else {
{
Value c2_121897 = ({ const Value t298414[] = {q2_121895, made(SHAPE(1222), {Value(59.0)}), get(p_121893, NM(152), SITE(201840))}; call(G.sheeted_6584, undefined, t298414, uint32_t(3)); });
(void)({ const Value t298415 = p_121893; ({ const Value t298416[] = {Value(3.7), Value(2.4), Value(0.5), Value(0.06)}; invoke(t298415, NM(239), SITE(201841), t298416, uint32_t(4)); }); });
(void)({ const Value t298417 = get(p_121893, NM(7), SITE(201842)); invoke(t298417, NM(35), SITE(201843), nullptr, uint32_t(0)); });
(void)({ const Value t298418 = get(p_121893, NM(7), SITE(201844)); ({ const Value t298419[] = {Value(3.7), Value(0.0)}; invoke(t298418, NM(187), SITE(201845), t298419, uint32_t(2)); }); });
(void)({ const Value t298420 = get(p_121893, NM(7), SITE(201846)); ({ const Value t298421[] = {Value((1.0 / num(get(p_121893, NM(152), SITE(201847))))), Value(((-1.0) / num(get(p_121893, NM(152), SITE(201848)))))}; invoke(t298420, NM(188), SITE(201849), t298421, uint32_t(2)); }); });
(void)({ const Value t298422 = get(p_121893, NM(7), SITE(201850)); ({ const Value t298423[] = {c2_121897, Value(((-num(get(c2_121897, NM(29), SITE(201851)))) / 2.0)), Value(({ double t298424 = (-num(get(c2_121897, NM(42), SITE(201852)))); (t298424 + (0.06 * num(get(p_121893, NM(152), SITE(201853))))); }))}; invoke(t298422, NM(47), SITE(201854), t298423, uint32_t(3)); }); });
(void)({ const Value t298425 = get(p_121893, NM(7), SITE(201855)); invoke(t298425, NM(40), SITE(201856), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t298426 = q2_121895; ({ const Value t298427[] = {p_121893, t_121894, TX(3493), Value(5.95), made(SHAPE(1574), {Value((-1.0)), TX(636)})}; invoke(t298426, NM(2205), SITE(201857), t298427, uint32_t(5)); }); });
return undefined;
}
// function 190297
Value w22909(const Call& c) { (void)c;      
return Value(0.0);
}
// linenight 190843
Value w23011(const Call& c) { (void)c;     Value q2_122160 = c[0]; 
return made(SHAPE(1194), {Value(7.0), Value(0.6), listed({Value(78.0), Value(86.0), Value(112.0)}), listed({listed({Value(3.6), Value(0.5), Value(3.4), Value(1.2), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)}), listed({Value(6.4), Value(0.9), Value(1.6), Value(1.2), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.5)})}), listed({listed({Value(0.0), TX(12055), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(1.8), TX(18351), Value((-13.0)), Value(0.5)}), listed({Value(3.6), TX(18352), Value((-13.0)), Value(0.5)}), listed({Value(6.0), TX(1967), Value((-14.0)), Value(0.2), Value(0.9)})}), Value(function(w23012, "back", 3, {q2_122160}, 2)), Value(function(w23013, "live", 3, {}, 2)), Value(function(w23014, "over", 3, {}, 2))});
}
// function 191096
Value w23050(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122264 = c[0]; 
(void)({ const Value t299673 = p2_122264; ({ const Value t299674[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.2), TX(18394), G.INK22_6604, Value(0.02)}; invoke(t299673, NM(61), SITE(202392), t299674, uint32_t(7)); }); });
(void)({ const Value t299675 = p2_122264; ({ const Value t299676[] = {Value((-0.016)), Value(0.2), Value(0.032), Value(0.09), TX(18394), G.INK22_6604, Value(0.006)}; invoke(t299675, NM(61), SITE(202393), t299676, uint32_t(7)); }); });
return undefined;
}
// live 191344
Value w23097(const Call& c) { Globals& G = *now_; (void)c;     Value p_122415 = c[0]; Value t_122416 = c[1]; Value q3_122417 = c[2]; 
double y_122418 = ((num(get(q3_122417, NM(552), SITE(202536))) * 0.3) + 0.06);
(void)({ const Value t299965 = p_122415; ({ const Value t299966[] = {Value(0.46), Value(0.3), Value(0.4), Value(0.03)}; invoke(t299965, NM(239), SITE(202537), t299966, uint32_t(4)); }); });
(void)({ const Value t299967 = p_122415; ({ const Value t299968[] = {Value(0.46), Value((y_122418 - 0.085)), Value(0.16), Value(0.02), TX(18450), Value(0.0)}; invoke(t299967, NM(472), SITE(202538), t299968, uint32_t(6)); }); });
(void)({ const Value t299969 = p_122415; ({ const Value t299970[] = {Value(0.46), Value(y_122418), Value(0.095), TX(18434), G.INK22_6604, Value(0.003)}; invoke(t299969, NM(171), SITE(202539), t299970, uint32_t(6)); }); });
(void)({ const Value t299971 = p_122415; ({ const Value t299972[] = {Value(0.46), Value(y_122418), Value(0.072), TX(18435), TX(18436), Value(0.002)}; invoke(t299971, NM(171), SITE(202540), t299972, uint32_t(6)); }); });
(void)({ const Value t299973 = p_122415; ({ const Value t299974[] = {Value(0.46), Value(y_122418), Value(0.02), TX(1866), G.INK22_6604, Value(0.002)}; invoke(t299973, NM(171), SITE(202541), t299974, uint32_t(6)); }); });
(void)({ const Value t299975 = p_122415; ({ const Value t299976[] = {TX(18437), Value(0.46), Value((y_122418 - 0.05)), Value(0.03), TX(18146)}; invoke(t299975, NM(174), SITE(202542), t299976, uint32_t(5)); }); });
(void)({ const Value t299977 = p_122415; ({ const Value t299978[] = {Value(0.54), Value((y_122418 - 0.07)), Value(0.02), Value(0.012), TX(18226), G.INK22_6604, Value(0.001), Value(0.0014)}; invoke(t299977, NM(61), SITE(202543), t299978, uint32_t(8)); }); });
return undefined;
}
// paper 191355
Value w23098(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122419 = c[0]; 
return ({ const Value t299979[] = {Value(0.5), Value(0.0), Value(function(w23099, "", 3, {}, 2)), made(SHAPE(3184), {listed({Value(236.0), Value(228.0), Value(212.0)}), (equal(get(q2_122419, NM(1137), SITE(202544)), TX(629)) ? listed({listed({Value(0.3), TX(1142), Value((-8.0)), Value(0.5)})}) : listed({listed({Value(0.4), TX(1142), Value((-10.0)), Value(0.5)})})), Value(function(w23101, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t299979, uint32_t(4)); });
}
// function 191455
Value w23118(const Call& c) { Globals& G = *now_; (void)c;     Value p_122485 = c[0]; Value w_122486 = c[1]; Value h4_122487 = c[2]; 
(void)({ const Value t300171 = p_122485; ({ const Value t300172[] = {Value((-0.1)), Value((-0.1)), add(w_122486, Value(0.2)), add(h4_122487, Value(0.2)), TX(18485), Value(0.0)}; invoke(t300171, NM(61), SITE(202629), t300172, uint32_t(6)); }); });
{ double i_122488 = 0.0;
for (; (i_122488 < 6.0); (i_122488 = (i_122488 + 1.0))) {
(void)({ const Value t300174 = p_122485; ({ const Value t300175[] = {listed({listed({Value((-0.1)), Value((i_122488 * 0.09))}), listed({add(w_122486, Value(0.1)), Value(((i_122488 * 0.09) + 0.004))})}), TX(18486), Value(0.002)}; invoke(t300174, NM(117), SITE(202630), t300175, uint32_t(3)); }); });
} }
(void)({ const Value t300176 = p_122485; ({ const Value t300177[] = {Value(0.31), Value((num(h4_122487) / 2.0)), Value(function(w23119, "", 1, {}, 2)), Value(0.03)}; invoke(t300176, NM(638), SITE(202631), t300177, uint32_t(4)); }); });
(void)({ const Value t300178 = p_122485; ({ const Value t300179[] = {Value(0.31), Value(((num(h4_122487) / 2.0) + 0.15)), Value(0.008), TX(18206), G.INK22_6604, Value(0.001)}; invoke(t300178, NM(171), SITE(202632), t300179, uint32_t(6)); }); });
return undefined;
}
// function 191736
Value w23183(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_122687 = c.fn->held_()[0];  Value p2_122688 = c[0]; 
(void)({ const Value t300627 = p2_122688; ({ const Value t300628[] = {Value((-0.17)), Value((-0.215)), Value(0.34), Value(0.43), TX(18122), G.INK22_6604, Value(0.003), Value(0.002)}; invoke(t300627, NM(61), SITE(202849), t300628, uint32_t(8)); }); });
if (equal(get(q3_122687, NM(1137), SITE(202850)), TX(3059))) {
{
(void)({ const Value t300629 = p2_122688; ({ const Value t300630[] = {TX(18550), Value(0.0), Value(0.15), Value(0.044), TX(4133)}; invoke(t300629, NM(174), SITE(202851), t300630, uint32_t(5)); }); });
for (Walk t300631(listed({listed({Value(0.0), TX(18551)}), listed({Value(1.0), TX(18552)}), listed({Value(2.0), TX(18553)}), listed({Value(3.0), TX(18247)})})); t300631.next();) { const Value t300632 = listOf(t300631.now()); Value i_122689 = element(t300632, 0.0); Value s2_122690 = element(t300632, 1.0);
{
(void)({ const Value t300633 = p2_122688; ({ const Value t300634[] = {s2_122690, Value((-0.13)), Value((0.09 - (num(i_122689) * 0.05))), Value(0.03), TX(17732), TX(13)}; invoke(t300633, NM(174), SITE(202852), t300634, uint32_t(6)); }); });
(void)({ const Value t300635 = p2_122688; ({ const Value t300636[] = {TX(18554), Value(0.13), Value((0.09 - (num(i_122689) * 0.05))), Value(0.03), TX(17732), TX(9)}; invoke(t300635, NM(174), SITE(202853), t300636, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t300637 = p2_122688; ({ const Value t300638[] = {listed({listed({Value((-0.15)), Value(0.02)}), listed({Value(0.15), Value(0.02)})}), TX(17732), Value(0.003)}; invoke(t300637, NM(117), SITE(202854), t300638, uint32_t(3)); }); });
(void)({ const Value t300639 = p2_122688; ({ const Value t300640[] = {listed({listed({Value((-0.15)), Value((-0.05))}), listed({Value(0.15), Value((-0.05))})}), TX(17732), Value(0.003)}; invoke(t300639, NM(117), SITE(202855), t300640, uint32_t(3)); }); });
for (Walk t300641(listed({listed({Value((-0.02)), TX(18224), TX(17732)}), listed({Value(0.09), TX(18555), TX(4133)})})); t300641.next();) { const Value t300642 = listOf(t300641.now()); Value a2_122691 = element(t300642, 0.0); Value s2_122692 = element(t300642, 1.0); Value c2_122693 = element(t300642, 2.0);
{
(void)({ const Value t300643 = p2_122688; ({ const Value t300644[] = {listed({listed({a2_122691, Value(0.06)}), listed({a2_122691, Value((-0.09))})}), c2_122693, Value(0.004)}; invoke(t300643, NM(117), SITE(202856), t300644, uint32_t(3)); }); });
(void)({ const Value t300645[] = {p2_122688, s2_122692, Value((num(a2_122691) - 0.022)), Value(0.075), Value(0.026), c2_122693}; call(G.hand5_6648, undefined, t300645, uint32_t(6)); });
}
}
(void)({ const Value t300646 = p2_122688; ({ const Value t300647[] = {listed({listed({Value((-0.015)), Value((-0.075))}), listed({Value(0.085), Value((-0.075))})}), TX(4133), Value(0.0025)}; invoke(t300646, NM(117), SITE(202857), t300647, uint32_t(3)); }); });
(void)({ const Value t300648 = p2_122688; ({ const Value t300649[] = {listed({listed({Value(0.075), Value((-0.069))}), listed({Value(0.085), Value((-0.075))}), listed({Value(0.075), Value((-0.081))})}), TX(4133), Value(0.0025)}; invoke(t300648, NM(117), SITE(202858), t300649, uint32_t(3)); }); });
(void)({ const Value t300650[] = {p2_122688, TX(18556), Value((-0.14)), Value((-0.13)), Value(0.026), TX(18194)}; call(G.hand5_6648, undefined, t300650, uint32_t(6)); });
(void)({ const Value t300651[] = {p2_122688, TX(18557), Value(0.03), Value((-0.13)), Value(0.026), TX(18194)}; call(G.hand5_6648, undefined, t300651, uint32_t(6)); });
(void)({ const Value t300652 = p2_122688; ({ const Value t300653[] = {Value((-0.09)), Value(0.13), Value(function(w23184, "", 1, {}, 2))}; invoke(t300652, NM(638), SITE(202859), t300653, uint32_t(3)); }); });
if (equal(get(q3_122687, NM(1137), SITE(202860)), TX(3239))) {
{
(void)({ const Value t300654 = p2_122688; ({ const Value t300655[] = {Value(0.09), Value(0.16), Value(0.028), Value(1.2), Value(5.2), TX(18194), Value(0.003)}; invoke(t300654, NM(275), SITE(202861), t300655, uint32_t(7)); }); });
{ double i_122695 = 0.0;
for (; (i_122695 < 5.0); (i_122695 = (i_122695 + 1.0))) {
(void)({ const Value t300657 = p2_122688; ({ const Value t300658[] = {listed({listed({Value((0.04 + (i_122695 * 0.024))), Value(0.125)}), listed({Value((0.034 + (i_122695 * 0.024))), Value(0.105)})}), TX(18194), Value(0.0025)}; invoke(t300657, NM(117), SITE(202862), t300658, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_122687, NM(1137), SITE(202863)), TX(3238))) {
{
(void)({ const Value t300659 = p2_122688; ({ const Value t300660[] = {Value(0.09), Value(0.15), Value(0.022), Value(0.0), TX(18206), Value(0.003)}; invoke(t300659, NM(171), SITE(202864), t300660, uint32_t(6)); }); });
{ double i_122696 = 0.0;
for (; (i_122696 < 8.0); (i_122696 = (i_122696 + 1.0))) {
(void)({ const Value t300662 = p2_122688; ({ const Value t300663[] = {listed({listed({Value((0.09 + (0.03 * num(({ const Value t300664[] = {Value((i_122696 * 0.785))}; call(G.cos11_6608, undefined, t300664, uint32_t(1)); }))))), Value((0.15 + (0.03 * num(({ const Value t300665[] = {Value((i_122696 * 0.785))}; call(G.sin12_6607, undefined, t300665, uint32_t(1)); })))))}), listed({Value((0.09 + (0.042 * num(({ const Value t300666[] = {Value((i_122696 * 0.785))}; call(G.cos11_6608, undefined, t300666, uint32_t(1)); }))))), Value((0.15 + (0.042 * num(({ const Value t300667[] = {Value((i_122696 * 0.785))}; call(G.sin12_6607, undefined, t300667, uint32_t(1)); })))))})}), TX(18206), Value(0.003)}; invoke(t300662, NM(117), SITE(202865), t300663, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_122687, NM(1137), SITE(202866)), TX(2594))) {
{
(void)({ const Value t300668[] = {p2_122688, TX(15343), Value(0.03), Value(0.14), Value(0.034), TX(18206)}; call(G.hand5_6648, undefined, t300668, uint32_t(6)); });
(void)({ const Value t300669 = p2_122688; ({ const Value t300670[] = {listed({listed({Value(0.03), Value(0.128)}), listed({Value(0.13), Value(0.132)})}), TX(18206), Value(0.003)}; invoke(t300669, NM(117), SITE(202867), t300670, uint32_t(3)); }); });
}
}
return undefined;
}
// live 191791
Value w23188(const Call& c) { Globals& G = *now_; (void)c;     Value p_122709 = c[0]; Value t_122710 = c[1]; Value q3_122711 = c[2]; 
Value h4_122712 = get(q3_122711, NM(552), SITE(202888)); bool later_122713 = less(({ Value t300711; t300711 = ({ const Value t300712 = get(q3_122711, NM(473), SITE(202889)); if (t300712.none()) goto L300710; get(t300712, NM(126), SITE(202890)); }); L300710: t300711; }), Value(20.0), 1);
(void)({ const Value t300713 = p_122709; ({ const Value t300714[] = {Value(0.42), Value((num(h4_122712) * 0.13)), Value(0.34), Value((num(h4_122712) * 0.42)), ({ const Value t300715 = p_122709; ({ const Value t300716[] = {Value(0.42), Value(0.0), Value(0.76), Value(0.0), listed({Value(0.0), TX(4471)}), listed({Value(0.5), TX(1866)}), listed({Value(1.0), TX(4471)})}; invoke(t300715, NM(127), SITE(202891), t300716, uint32_t(7)); }); }), G.INK22_6604, Value(0.012), Value(0.003)}; invoke(t300713, NM(61), SITE(202892), t300714, uint32_t(8)); }); });
(void)({ const Value t300717 = p_122709; ({ const Value t300718[] = {Value(0.53), Value((num(h4_122712) * 0.24)), Value(0.12), Value((num(h4_122712) * 0.2)), TX(4786), G.INK22_6604, Value(0.01), Value(0.003)}; invoke(t300717, NM(61), SITE(202893), t300718, uint32_t(8)); }); });
(void)({ const Value t300719 = p_122709; ({ const Value t300720[] = {Value(0.59), Value((num(h4_122712) * 0.34)), Value(0.028), TX(4133), G.INK22_6604, Value(0.003)}; invoke(t300719, NM(171), SITE(202894), t300720, uint32_t(6)); }); });
(void)({ const Value t300721 = p_122709; ({ const Value t300722[] = {Value(0.582), Value(((num(h4_122712) * 0.34) + 0.008)), Value(0.008), TX(18562), Value(0.0)}; invoke(t300721, NM(171), SITE(202895), t300722, uint32_t(5)); }); });
for (Walk t300723(listed({listed({Value(0.455), Value(0.19)}), listed({Value(0.725), Value(0.19)}), listed({Value(0.455), Value(0.49)}), listed({Value(0.725), Value(0.49)})})); t300723.next();) { const Value t300724 = listOf(t300723.now()); Value a2_122715 = element(t300724, 0.0); Value b_122716 = element(t300724, 1.0);
(void)({ const Value t300725[] = {p_122709, a2_122715, Value((num(h4_122712) * num(b_122716))), Value(0.015)}; call(G.bolt_6662, undefined, t300725, uint32_t(4)); });
}
if (later_122713) {
{
if (!equal(get(q3_122711, NM(1137), SITE(202896)), TX(2681))) {
for (Walk t300726(listed({listed({Value(0.12), Value(1.0)}), listed({Value(0.3), Value(1.0)})})); t300726.next();) { const Value t300727 = listOf(t300726.now()); Value a2_122717 = element(t300727, 0.0); Value s2_122718 = element(t300727, 1.0);
(void)({ const Value t300728 = p_122709; ({ const Value t300729[] = {add(a2_122717, Value(0.02)), Value((num(h4_122712) * 0.82)), Value(function(w23189, "", 1, {}, 2)), Value(0.0), s2_122718}; invoke(t300728, NM(638), SITE(202897), t300729, uint32_t(5)); }); });
}
}
return undefined;
}
}
double r4_122714 = (truthy(get(q3_122711, NM(757), SITE(202898))) ? 0.0 : (0.3 * Jmax(0.0, num(({ const Value t300730[] = {Value((num(t_122710) * 2.4))}; call(G.sin12_6607, undefined, t300730, uint32_t(1)); })))));
(void)({ const Value t300731 = p_122709; ({ const Value t300732[] = {Value(0.725), Value((num(h4_122712) * 0.49)), Value(function(w23190, "", 1, {}, 2)), Value(((-0.2) + r4_122714))}; invoke(t300731, NM(638), SITE(202899), t300732, uint32_t(4)); }); });
(void)({ const Value t300733 = p_122709; ({ const Value t300734[] = {Value(0.42), Value((num(h4_122712) * 0.6)), Value(0.26), Value(0.035), TX(4162), G.INK22_6604, Value(0.004), Value(0.0025)}; invoke(t300733, NM(61), SITE(202900), t300734, uint32_t(8)); }); });
(void)({ const Value t300735 = p_122709; ({ const Value t300736[] = {Value(0.52), Value(((num(h4_122712) * 0.6) + 0.006)), Value(0.06), Value(0.022), TX(18563), G.INK22_6604, Value(0.008), Value(0.002)}; invoke(t300735, NM(61), SITE(202901), t300736, uint32_t(8)); }); });
(void)({ const Value t300737 = p_122709; ({ const Value t300738[] = {Value((0.55 + (0.006 * num(({ const Value t300739[] = {Value((num(t_122710) * 0.8))}; call(G.sin12_6607, undefined, t300739, uint32_t(1)); }))))), Value(((num(h4_122712) * 0.6) + 0.017)), Value(0.009), Value(0.007), TX(17322), TX(18564), Value(0.0014)}; invoke(t300737, NM(472), SITE(202902), t300738, uint32_t(7)); }); });
(void)({ const Value t300740[] = {p_122709, t_122710, Value(0.9), h4_122712, Value(34.0)}; call(G.drops2_6626, undefined, t300740, uint32_t(5)); });
return undefined;
}
// pic 192063
Value w23247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_122884 = c[0]; Value t301101 = c[1]; if (t301101.undef()) t301101 = TX(2); Value here3_122885 = t301101; 
(void)({ const Value t301102 = name_122884; set(self, NM(91), t301102, SITE(203084)); t301102; });
(void)({ const Value t301103 = Value(object()); set(self, NM(177), t301103, SITE(203085)); t301103; });
(void)({ const Value t301107 = ({ const Value t301104[] = {({ const Value t301105 = here3_122885; ({ const Value t301106[] = {TX(67)}; invoke(t301105, NM(20), SITE(203086), t301106, uint32_t(1)); }); })}; construct(global(NM(306), SITE(203087)), t301104, uint32_t(1)); }); set(self, NM(504), t301107, SITE(203088)); t301107; });
(void)({ const Value t301108 = Value(object()); set(self, NM(4470), t301108, SITE(203089)); t301108; });
for (Walk t301109(get(self, NM(504), SITE(203090))); t301109.next();) { Value q2_122886 = t301109.now();
if (({ Value t301111 = ({ const Value t301110[] = {q2_122886}; call(G.LOOK9_6611, undefined, t301110, uint32_t(1)); }); !equal(t301111, get(G.LOOKS6_6311, NM(1128), SITE(203091))); })) {
(void)({ Value t301113; t301113 = ({ const Value t301114 = get(self, NM(234), SITE(203092)); if (t301114.none()) goto L301112; ({ const Value t301115[] = {q2_122886}; invoke(t301114, NM(307), SITE(203093), t301115, uint32_t(1)); }); }); L301112: t301113; });
}
}
(void)({ const Value t301116 = null; set(self, NM(425), t301116, SITE(203094)); t301116; });
(void)({ const Value t301117 = ({ 0.0; undefined; }); set(self, NM(2349), t301117, SITE(203095)); t301117; });
(void)({ const Value t301121 = ({ const Value t301119 = ({ const Value t301118 = element(G.PLACES9_6651, name_122884); truthy(t301118) ? t301118 : get(G.PLACES9_6651, NM(4473), SITE(203096)); }); ({ const Value t301120[] = {made(SHAPE(3220), {get(self, NM(267), SITE(203097)), get(self, NM(1137), SITE(203098))})}; call(t301119, undefined, t301120, uint32_t(1)); }); }); set(self, NM(679), t301121, SITE(203099)); t301121; });
(void)({ const double t301123 = (truthy(({ const Value t301122 = get(self, NM(778), SITE(203100)); truthy(t301122) ? t301122 : get(self, NM(757), SITE(203101)); })) ? 30.0 : 0.0); set(self, NM(174), Value(t301123), SITE(203102)); t301123; });
(void)({ const double t301124 = 0.0; set(self, NM(2025), Value(t301124), SITE(203103)); t301124; });
(void)({ const double t301125 = 0.0; set(self, NM(4040), Value(t301125), SITE(203104)); t301125; });
(void)({ const Value t301130 = made(SHAPE(3219), {Value(0.0), ({ const Value t301128 = ({ const Value t301127 = ({ const Value t301126 = get(get(self, NM(679), SITE(203105)), NM(2358), SITE(203106)); truthy(t301126) ? t301126 : Value(array()); }); invoke(t301127, NM(74), SITE(203107), nullptr, uint32_t(0)); }); ({ const Value t301129[] = {Value(function(w23248, "", 2, {}, 2))}; invoke(t301128, NM(78), SITE(203108), t301129, uint32_t(1)); }); })}); set(self, NM(887), t301130, SITE(203109)); t301130; });
(void)({ const Value t301135 = ({ Arr* t301131 = array(1); spread(t301131, ({ const Value t301132[] = {({ const Value t301133 = get(get(self, NM(887), SITE(203110)), NM(2358), SITE(203111)); ({ const Value t301134[] = {Value(function(w23249, "", 1, {}, 2))}; invoke(t301133, NM(16), SITE(203112), t301134, uint32_t(1)); }); })}; construct(global(NM(306), SITE(203113)), t301132, uint32_t(1)); })); Value{t301131}; }); set(self, NM(2131), t301135, SITE(203114)); t301135; });
(void)({ const Value t301136 = null; set(self, NM(456), t301136, SITE(203115)); t301136; });
(void)({ const bool t301137 = true; set(self, NM(1398), Value(t301137), SITE(203116)); t301137; });
return undefined;
}
// next 192342
Value w23284(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(203523)))) {
return undefined;
}
Value q2_122994 = ({ const Value t301535 = get(self, NM(210), SITE(203524)); invoke(t301535, NM(224), SITE(203525), nullptr, uint32_t(0)); });
while (truthy(({ const Value t301536 = q2_122994; !truthy(t301536) ? t301536 : Value(equal(element(q2_122994, 0.0), TX(248))); }))) {
{
(void)({ const Value t301537 = self; ({ const Value t301538[] = {q2_122994}; invoke(t301537, NM(2217), SITE(203526), t301538, uint32_t(1)); }); });
(void)(q2_122994 = ({ const Value t301539 = get(self, NM(210), SITE(203527)); invoke(t301539, NM(224), SITE(203528), nullptr, uint32_t(0)); }));
}
}
if (!truthy(q2_122994)) {
return (truthy(get(self, NM(2251), SITE(203530))) ? ({ const Value t301540 = self; invoke(t301540, NM(1059), SITE(203529), nullptr, uint32_t(0)); }) : Value(0.0));
}
(void)({ const Value t301541 = self; ({ const Value t301542[] = {q2_122994}; invoke(t301541, NM(49), SITE(203531), t301542, uint32_t(1)); }); });
if (((!truthy(lengthOf(get(self, NM(210), SITE(203532)), SITE(203533))) && !truthy(get(self, NM(2251), SITE(203534)))) && !truthy(get(self, NM(751), SITE(203535))))) {
(void)({ const Value t301543 = self; ({ const Value t301544[] = {TX(14011)}; invoke(t301543, NM(1973), SITE(203536), t301544, uint32_t(1)); }); });
}
(void)({ const Value t301545 = self; invoke(t301545, NM(112), SITE(203537), nullptr, uint32_t(0)); });
return undefined;
}
// function 192847
Value w23378(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123342 = c[0]; 
(void)({ const Value t302396 = p2_123342; ({ const Value t302397[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.12), TX(18827), G.INK23_6687, Value(0.006)}; invoke(t302396, NM(61), SITE(204183), t302397, uint32_t(7)); }); });
(void)({ const Value t302398 = p2_123342; ({ const Value t302399[] = {listed({listed({Value((-0.1)), Value(0.06)}), listed({Value(0.0), Value((-0.01))}), listed({Value(0.1), Value(0.06)})}), TX(18828), Value(0.008)}; invoke(t302398, NM(117), SITE(204184), t302399, uint32_t(3)); }); });
return undefined;
}
// function 193173
Value w23443(const Call& c) { Globals& G = *now_; (void)c;   const double g_123522 = num(c.fn->held_()[0]); const Value W9_123516 = c.fn->held_()[1]; const Value p_123520 = c.fn->held_()[2];  const Value t302778 = listOf(c[0]); Value i_123523 = element(t302778, 0.0); Value d_123524 = element(t302778, 1.0); Value coat3_123525 = element(t302778, 2.0); 
double a2_123526 = ((-2.6) + (3.4 * Jpow(Jmax(0.0, (g_123522 - num(d_123524))), 2.0)));
if (less(Value(a2_123526), add(W9_123516, Value(3.0)), 0)) {
(void)({ const Value t302779 = p_123520; ({ const Value t302780[] = {Value((-0.1)), Value((G.FAR16_6693 + 0.3)), add(W9_123516, Value(0.2)), Value(3.0), Value(function(w23444, "", 1, {Value(a2_123526), i_123523, coat3_123525}, 2))}; invoke(t302779, NM(121), SITE(204341), t302780, uint32_t(5)); }); });
}
return undefined;
}
// function 194001
Value w23662(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_123972 = c[0]; 
return glue({TX(19114), Value((num(({ const Value t304451 = get(self, NM(4489), SITE(206083)); ({ const Value t304452[] = {f3_123972}; invoke(t304451, NM(2), SITE(206084), t304452, uint32_t(1)); }); })) - 1.0)), TX(19115)});
}
// constructor 194075
Value w23688(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t304696 = c[0]; if (t304696.undef()) t304696 = ({ const Value t304697[] = {({ 0.0; undefined; }), ({ 0.0; undefined; }), TX(19156)}; construct(G.ShopVoice_6329, t304697, uint32_t(3)); }); Value v_124022 = t304696; 
(void)({ const Value t304698 = v_124022; set(self, NM(296), t304698, SITE(206311)); t304698; });
(void)({ const Value t304699 = Value(function(w23689, "", 0, {}, 2)); set(self, NM(123), t304699, SITE(206312)); t304699; });
(void)({ const double t304700 = 0.0; set(self, NM(610), Value(t304700), SITE(206313)); t304700; });
(void)({ const Value t304701 = TX(2); set(self, NM(2253), t304701, SITE(206314)); t304701; });
return self;
}
// function 194420
Value w23732(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304914 = G.fresh4_6812; invoke(t304914, NM(1315), SITE(206536), nullptr, uint32_t(0)); });
}
// off2 195556
Value w23845(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host4_6773, NM(219), SITE(207341)), NM(2543), SITE(207342)), Value(0.0), 1) && !less(get(get(G.host4_6773, NM(219), SITE(207343)), NM(2001), SITE(207344)), Value(0.0), 2)));
}
// item 196142
Value f23955(Value e_124371, Value k_124360, bool many4_124362, Value q2_124361) { Globals& G = *now_; 
Value h4_124372 = ({ Value t306263; t306263 = ({ const Value t306264 = element(G.HINT2_7045, k_124360); if (t306264.none()) goto L306262; element(t306264, element(e_124371, 0.0)); }); L306262: t306263; });
return glue({TX(19310), k_124360, TX(19302), element(e_124371, 0.0), TX(5155), (truthy(f23954(element(e_124371, 0.0), many4_124362, q2_124361)) ? TX(2613) : TX(2)), TX(2981), f23954(element(e_124371, 0.0), many4_124362, q2_124361), TX(14229), (((many4_124362 && less(lengthOf(get(q2_124361, NM(220), SITE(207772)), SITE(207773)), Value(7.0), 1)) && !truthy(f23954(element(e_124371, 0.0), many4_124362, q2_124361))) ? TX(2958) : TX(2)), TX(19325), element(e_124371, 1.0), (truthy(({ const Value t306265 = h4_124372; !truthy(t306265) ? t306265 : Value(equal(k_124360, TX(3249))); })) ? glue({TX(2964), h4_124372, TX(2965)}) : TX(2)), TX(66), (truthy(({ const Value t306266 = h4_124372; !truthy(t306266) ? t306266 : Value(!equal(k_124360, TX(3249))); })) ? glue({TX(2964), h4_124372, TX(2965)}) : TX(2)), (truthy(f23954(element(e_124371, 0.0), many4_124362, q2_124361)) ? G.TICKED_7027 : TX(2)), TX(5149)});
}
Value w23955(const Call& c) { (void)c; const Value k_124360 = c.fn->held_()[0]; const bool many4_124362 = truthy(c.fn->held_()[1]); const Value q2_124361 = c.fn->held_()[2]; return Value(f23955(c[0], k_124360, many4_124362, q2_124361)); }
// function 196146
Value w23959(const Call& c) { (void)c;   const Value item_124365 = c.fn->held_()[0]; const Value q2_124361 = c.fn->held_()[1]; const Value k_124360 = c.fn->held_()[2]; const bool many4_124362 = truthy(c.fn->held_()[3]);  Value n3_124376 = c[0]; 
return f23955(f23952(n3_124376, q2_124361), k_124360, many4_124362, q2_124361);
}
// function 197501
Value w24231(const Call& c) { Globals& G = *now_; (void)c;     Value q2_124710 = c[0]; 
(void)(G.byPad_6883 = q2_124710);
(void)call(G.foot7_6885, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 197547
Value w24259(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307953[] = {G.againT_7172}; call(global(NM(1335), SITE(209200)), undefined, t307953, uint32_t(1)); });
}
// chips 198497
Value w24303(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3303), {get(G.CHIP_48, NM(514), SITE(209486)), (equal(get(G.S43_6792, NM(1230), SITE(209489)), TX(52)) ? get(G.strip5_6784, NM(1603), SITE(209487)) : get(G.tour_7109, NM(1603), SITE(209488))), ({ Value t308280; t308280 = ({ const Value t308281 = (equal(get(G.S43_6792, NM(1230), SITE(209492)), TX(52)) ? get(G.strip5_6784, NM(1603), SITE(209490)) : get(G.tour_7109, NM(1603), SITE(209491))); if (t308281.none()) goto L308279; get(t308281, NM(1510), SITE(209493)); }); L308279: t308280; }), ({ const Value t308282 = Value(function(w24304, "", 1, {}, 2)); ({ const Value t308283[] = {(equal(get(G.S43_6792, NM(1230), SITE(209494)), TX(52)) ? G.strip5_6784 : G.tour_7109)}; call(t308282, undefined, t308283, uint32_t(1)); }); })});
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)f1, "tune.js:8 shiftPoints"},
{(const void*)f197, "bones.js:53 put7"},
{(const void*)w228, "carpipes.js:24 function"},
{(const void*)f340, "carart.js:1596 ring7"},
{(const void*)w391, "mould.js:25 function"},
{(const void*)w522, "germanydom.js:38 function"},
{(const void*)f636, "road.js:86 plain12"},
{(const void*)w647, "road.js:128 function"},
{(const void*)w795, "roadkit.js:86 function"},
{(const void*)f802, "gallery.js:15 ro"}, {(const void*)w802, "gallery.js:15 ro"},
{(const void*)f827, "townfolk.js:32 h4"},
{(const void*)w881, "roadfine.js:62 function"},
{(const void*)w913, "roaddrivers.js:69 function"},
{(const void*)f956, "figure.js:156 caps"},
{(const void*)f968, "figure.js:159 disc2"}, {(const void*)w968, "figure.js:159 disc2"},
{(const void*)w1015, "figure.js:210 squeegee"},
{(const void*)w1053, "figure.js:213 fiddle"},
{(const void*)g1397, "stationlocal.js:81 function"}, {(const void*)w1397, "stationlocal.js:81 function"},
{(const void*)g1443, "stationlocal.js:114 function"}, {(const void*)w1443, "stationlocal.js:114 function"},
{(const void*)w1448, "stationlocal.js:120 guest"},
{(const void*)w1470, "stationlocal.js:126 function"},
{(const void*)w1572, "stationwild.js:24 function"},
{(const void*)w1573, "stationwild.js:24 function"},
{(const void*)g1619, "stationwild.js:47 function"}, {(const void*)w1619, "stationwild.js:47 function"},
{(const void*)g1734, "stationrest.js:63 function"}, {(const void*)w1734, "stationrest.js:63 function"},
{(const void*)w1755, "stationrest.js:71 function"},
{(const void*)g1803, "stationmoonrest.js:40 function"}, {(const void*)w1803, "stationmoonrest.js:40 function"},
{(const void*)w1806, "stationmoonrest.js:40 function"},
{(const void*)f1909, "stationway.js:13 foot"},
{(const void*)f2046, "weatherview.js:14 soft3"}, {(const void*)w2046, "weatherview.js:14 soft3"},
{(const void*)w2050, "weatherview.js:22 function"},
{(const void*)f2084, "roadcut.js:17 band7"},
{(const void*)f2106, "roadcut.js:40 blob3"},
{(const void*)f2122, "groundwork.js:21 stones"},
{(const void*)w2201, "roadpaint.js:78 function"},
{(const void*)f2354, "roadview.js:462 to2"},
{(const void*)f2360, "roadview.js:471 shimmer"},
{(const void*)f2396, "roadview.js:527 r4"},
{(const void*)w2526, "roadview.js:779 function"},
{(const void*)w2618, "roadview.js:218 time"},
{(const void*)w2667, "roadview.js:330 function"},
{(const void*)w2707, "roadview.js:847 function"},
{(const void*)w2743, "roadview.js:968 function"},
{(const void*)w2776, "tow.js:9 function"},
{(const void*)f2785, "nevadaview.js:81 tint4"},
{(const void*)f2795, "nevadaview.js:106 relief"},
{(const void*)f2815, "nevadaview.js:135 wash2"},
{(const void*)f2832, "nevadaview.js:322 house2"},
{(const void*)f2834, "nevadaview.js:323 sash"},
{(const void*)f2836, "nevadaview.js:325 shop2"},
{(const void*)w2845, "nevadaland.js:40 function"},
{(const void*)f2887, "nevadaland.js:125 great"},
{(const void*)w2984, "nevadacity.js:161 function"},
{(const void*)w2988, "africahouses.js:15 rondavel"},
{(const void*)f3066, "stalls.js:40 heap3"},
{(const void*)f3208, "asiaplaces.js:102 r4"}, {(const void*)w3208, "asiaplaces.js:102 r4"},
{(const void*)f3309, "floridaview.js:218 airboat"},
{(const void*)w3762, "dreamview.js:174 function"},
{(const void*)f3948, "japantowns.js:29 r4"},
{(const void*)f4009, "japanplaces.js:11 koinobori"},
{(const void*)f4101, "bridges.js:19 rail4"},
{(const void*)w4139, "earth.js:47 function"},
{(const void*)f4348, "roofs.js:95 rod3"},
{(const void*)f4357, "roofs.js:137 outline3"},
{(const void*)f4373, "portal.js:32 mouth"},
{(const void*)f4451, "sites.js:300 layout2"},
{(const void*)f4474, "sites.js:323 plate6"},
{(const void*)f4539, "stakes.js:6 P15"},
{(const void*)w4642, "form3.js:153 function"},
{(const void*)w4645, "form3.js:157 round14"},
{(const void*)w4681, "form3.js:136 function"},
{(const void*)f4691, "form3.js:171 hold2"},
{(const void*)f4751, "houses.js:34 deep4"},
{(const void*)f4857, "meet.js:18 face7"},
{(const void*)f4903, "gate.js:26 col"},
{(const void*)f4909, "gate.js:28 box11"},
{(const void*)f4948, "tokyo.js:34 near14"}, {(const void*)w4948, "tokyo.js:34 near14"},
{(const void*)w4955, "tokyo.js:35 function"},
{(const void*)w5054, "solid.js:8 function"},
{(const void*)w5056, "solid.js:8 wing"},
{(const void*)w5189, "solid.js:88 function"},
{(const void*)w5281, "fleet.js:11 function"},
{(const void*)f5335, "rear.js:61 drops"},
{(const void*)w5385, "crash.js:141 bag"},
{(const void*)w5509, "board.js:83 function"},
{(const void*)f5532, "plume.js:10 thin2"},
{(const void*)w5553, "builder.js:25 function"},
{(const void*)w5623, "builder.js:34 function"},
{(const void*)w5653, "builder.js:69 ok"},
{(const void*)f5763, "career.js:75 useCars2"},
{(const void*)f5780, "career.js:257 needs"}, {(const void*)w5780, "career.js:257 needs"},
{(const void*)w5791, "career.js:290 function"},
{(const void*)w5817, "career.js:371 function"},
{(const void*)w5857, "career.js:508 function"},
{(const void*)w5957, "career.js:892 function"},
{(const void*)w5980, "career.js:929 function"},
{(const void*)w5986, "career.js:930 function"},
{(const void*)f6026, "shopyard.js:7 dim15"}, {(const void*)w6026, "shopyard.js:7 dim15"},
{(const void*)w6074, "shoprudy.js:40 function"},
{(const void*)w6107, "shopmarta.js:21 function"},
{(const void*)w6149, "shopunder.js:49 view"},
{(const void*)w6185, "shopollie.js:72 function"},
{(const void*)w6259, "shopdrive.js:42 function"},
{(const void*)w6354, "shopshed.js:23 function"},
{(const void*)w6379, "shopshed.js:138 function"},
{(const void*)w6460, "shopshed.js:240 fx"},
{(const void*)f6461, "shopshed.js:245 tells"},
{(const void*)w6555, "shopacts.js:18 function"},
{(const void*)w6617, "shopacts.js:98 function"},
{(const void*)w6639, "shopacts.js:147 at"},
{(const void*)w6708, "shopdeal.js:100 function"},
{(const void*)w6720, "shopbig.js:12 function"},
{(const void*)w6742, "shopbig.js:39 at"},
{(const void*)w6819, "main.js:38 function"},
{(const void*)w6827, "main.js:77 function"},
{(const void*)w6866, "main.js:361 function"},
{(const void*)w6948, "clocks.js:1 reach"},
{(const void*)w6964, "tune.js:18 dynoGrid"},
{(const void*)w7056, "draw.js:225 function"},
{(const void*)w7076, "draw.js:255 function"},
{(const void*)f7096, "draw.js:269 speed"},
{(const void*)w7126, "draw.js:322 draw"},
{(const void*)w7204, "dials2.js:100 live"},
{(const void*)w7263, "dials2.js:264 live"},
{(const void*)w7419, "dials.js:128 function"},
{(const void*)w7578, "dials.js:419 function"},
{(const void*)w7608, "dials.js:446 function"},
{(const void*)w7617, "dials.js:459 live"},
{(const void*)w7782, "clocks.js:281 dial"},
{(const void*)w7877, "noise.js:2 ease"},
{(const void*)w7883, "leafwork.js:10 area"},
{(const void*)w7954, "wipers.js:10 own"},
{(const void*)w7968, "paint.js:81 draw"},
{(const void*)w7977, "paint.js:87 draw"},
{(const void*)w8148, "traffic.js:160 bigear"},
{(const void*)w8246, "traffic.js:343 tops"},
{(const void*)w8270, "traffic.js:391 pair"},
{(const void*)f8642, "carart.js:1429 at19"},
{(const void*)w8779, "young.js:531 dash"},
{(const void*)w8794, "young.js:643 bonnet"},
{(const void*)w8808, "bikes.js:13 function"},
{(const void*)w8840, "bikes.js:477 bonnet"},
{(const void*)w8899, "street.js:367 draw"},
{(const void*)w9030, "cars3.js:168 rear"},
{(const void*)w9069, "cars2.js:85 rear"},
{(const void*)w9088, "cars2.js:245 bonnet"},
{(const void*)w9116, "groupc.js:13 CLOTH"},
{(const void*)w9149, "hoods.js:25 lid3"},
{(const void*)w9196, "hoods.js:91 draw"},
{(const void*)w9318, "icons.js:2 speaker3"},
{(const void*)w9450, "water.js:57 level"},
{(const void*)w9659, "pumproofs.js:26 kindOf2"},
{(const void*)w9760, "alpsview.js:7 function"},
{(const void*)w9778, "alpsview.js:42 hospice"},
{(const void*)w9799, "alpsview.js:67 function"},
{(const void*)w9840, "alpsview.js:137 function"},
{(const void*)w9964, "germanysights.js:186 function"},
{(const void*)w10061, "germanyregions.js:8 species"},
{(const void*)w10272, "openland.js:12 constructor"},
{(const void*)f10349, "townside.js:87 pt"},
{(const void*)w10441, "roadcars.js:139 rgba"},
{(const void*)f10495, "roadfast.js:29 W0"},
{(const void*)w10592, "roadroom.js:11 slide"},
{(const void*)w10609, "roadroom.js:43 find"},
{(const void*)w10636, "roadhand.js:25 carries"},
{(const void*)f10879, "roadage.js:90 near14"}, {(const void*)w10879, "roadage.js:90 near14"},
{(const void*)w10883, "roadage.js:91 throwN"},
{(const void*)w10899, "roadage.js:118 function"},
{(const void*)w10964, "figure.js:23 drink"},
{(const void*)w10966, "figure.js:25 lick"},
{(const void*)w11023, "figure.js:83 shoulder"},
{(const void*)w11035, "figure.js:95 write"},
{(const void*)w11147, "roadyard.js:20 beside2"},
{(const void*)w11291, "roadstop.js:123 function"},
{(const void*)w11316, "roadstop.js:165 function"},
{(const void*)g11359, "stationlocal.js:26 function"}, {(const void*)w11359, "stationlocal.js:26 function"},
{(const void*)w11370, "stationlocal.js:37 function"},
{(const void*)g11411, "stationplays.js:79 function"}, {(const void*)w11411, "stationplays.js:79 function"},
{(const void*)g11434, "stationplays.js:94 function"}, {(const void*)w11434, "stationplays.js:94 function"},
{(const void*)w11645, "stationlife.js:205 inside"},
{(const void*)w11681, "stationlife.js:248 line"},
{(const void*)w11683, "stationlife.js:248 oval"},
{(const void*)w11732, "stationlife.js:267 dust"},
{(const void*)w11753, "roadsky.js:42 function"},
{(const void*)w11769, "africabeasts.js:10 bars4"},
{(const void*)w11835, "shopthings.js:1 clutch"},
{(const void*)w11856, "shopthings.js:1 lying"},
{(const void*)w11897, "cloudpaint.js:84 calm"},
{(const void*)w11904, "cloudpaint.js:134 pour"},
{(const void*)w12047, "wild.js:13 when"},
{(const void*)w12133, "weatherview.js:5 frac2"},
{(const void*)f12277, "shopthings.js:120 hand7"},
{(const void*)w12316, "shopwrecks.js:62 function"},
{(const void*)f12383, "cropforms.js:17 r4"},
{(const void*)w12398, "roaddust.js:30 put7"},
{(const void*)w12481, "stills.js:21 drop"},
{(const void*)w12531, "roadview.js:147 spiky"},
{(const void*)w12715, "alpsland.js:37 has"},
{(const void*)f12719, "alpsland.js:42 on14"},
{(const void*)w12743, "alpsregions.js:5 bath"},
{(const void*)w12753, "alpsregions.js:32 species"},
{(const void*)w12790, "alpslittles.js:43 cheesefire"},
{(const void*)w12826, "alps.js:23 rock"},
{(const void*)w12843, "alps.js:81 roof"},
{(const void*)w12894, "nevadaview.js:46 paloverde"},
{(const void*)f13015, "nevadaview.js:350 r4"},
{(const void*)w13107, "nevadaregions.js:17 species"},
{(const void*)w13292, "nevadasights.js:163 dairy"},
{(const void*)w13294, "nevadasights.js:163 function"},
{(const void*)w13303, "nevadalittles.js:12 day7"},
{(const void*)w13307, "nevadalittles.js:16 doer"},
{(const void*)w13511, "nevadacity.js:145 behind3"},
{(const void*)w13607, "africahouses.js:56 people"},
{(const void*)w13655, "africalittles.js:47 rhinos"},
{(const void*)w13685, "africalittles.js:69 hens"},
{(const void*)w13767, "africaview.js:54 function"},
{(const void*)w13771, "africaview.js:56 camping"},
{(const void*)w13775, "africaview.js:60 pitch"},
{(const void*)w13899, "africamarket.js:46 fruits"},
{(const void*)f13953, "asiaview.js:49 X"},
{(const void*)w14305, "africaplaces.js:172 function"},
{(const void*)w14309, "africaplaces.js:180 seafort"},
{(const void*)w14380, "africa.js:32 byNorth"},
{(const void*)w14492, "asiabazaar.js:80 regions7"},
{(const void*)w14516, "asia.js:33 kh"},
{(const void*)w14553, "floridaview.js:12 float"},
{(const void*)w14564, "floridaview.js:24 mangrove"},
{(const void*)w14567, "floridaview.js:27 sawgrass"},
{(const void*)w14672, "floridaview.js:235 turtlenest"},
{(const void*)w14696, "floridaview.js:259 boatforsale"},
{(const void*)w14904, "floridaplaces.js:274 coffeewindow"},
{(const void*)w15000, "florida.js:81 function"},
{(const void*)w15008, "florida.js:93 species"},
{(const void*)w15009, "florida.js:94 function"},
{(const void*)w15028, "moonlock.js:19 spot2"},
{(const void*)w15053, "moonplace.js:28 hallAt"},
{(const void*)w15200, "moontown.js:110 boatup"},
{(const void*)w15226, "mooncity.js:15 function"},
{(const void*)w15282, "mooncity.js:242 a"},
{(const void*)w15335, "moonlockview.js:118 mixc"},
{(const void*)w15344, "moonlockview.js:125 bystander"},
{(const void*)w15430, "dreamview.js:99 blinker"},
{(const void*)w15536, "japankit.js:50 function"},
{(const void*)w15565, "japankit.js:98 chaRow"},
{(const void*)w15620, "japantokyo.js:153 neon"},
{(const void*)w15704, "japanplaces.js:42 function"},
{(const void*)w15710, "japanplaces.js:50 mikan"},
{(const void*)w15756, "japanplaces.js:100 fire3"},
{(const void*)w15803, "japanlittles.js:62 granny"},
{(const void*)w15872, "japanlittles.js:131 deerpark"},
{(const void*)w15987, "track.js:40 spotOf"},
{(const void*)w16014, "stamps.js:15 breathe"},
{(const void*)w16044, "stamps.js:44 function"},
{(const void*)w16094, "earth.js:50 R_"},
{(const void*)w16305, "sites.js:78 P15"},
{(const void*)w16452, "backs.js:4 function"},
{(const void*)f16483, "close.js:23 free4"},
{(const void*)w16512, "moon.js:30 plain"},
{(const void*)w16516, "moon.js:36 zed"},
{(const void*)w16627, "moon.js:133 function"},
{(const void*)f16629, "moon.js:135 D11"},
{(const void*)f16638, "moon.js:145 at19"}, {(const void*)w16638, "moon.js:145 at19"},
{(const void*)w16748, "moon.js:221 function"},
{(const void*)w16779, "form3.js:11 far5"},
{(const void*)w16860, "loose.js:5 between4"},
{(const void*)w16885, "cast.js:33 stands5"},
{(const void*)w16909, "skyline.js:8 florida"},
{(const void*)w17097, "scene.js:237 function"},
{(const void*)w17141, "scene.js:289 function"},
{(const void*)w17211, "scene.js:373 function"},
{(const void*)w17265, "scene.js:455 row"},
{(const void*)w17403, "out.js:31 function"},
{(const void*)w17419, "out.js:56 function"},
{(const void*)w17483, "mirror.js:29 one"},
{(const void*)w17489, "rules.js:40 function"},
{(const void*)w17583, "yard.js:6 constructor"},
{(const void*)f17744, "view.js:77 now4"},
{(const void*)w17763, "view.js:88 function"},
{(const void*)w17880, "glass.js:21 step"},
{(const void*)w18189, "ride.js:80 paint"},
{(const void*)w18231, "strip.js:92 above"},
{(const void*)w18235, "strip.js:98 map"},
{(const void*)w18245, "carbook.js:14 len2"},
{(const void*)w18375, "link.js:11 word4"},
{(const void*)w18377, "link.js:12 num5"},
{(const void*)w18394, "link.js:49 before"},
{(const void*)w18426, "wheel.js:65 missed"},
{(const void*)w18445, "rivals.js:37 softOf"},
{(const void*)w18449, "rivals.js:57 swims"},
{(const void*)w18549, "crowd.js:24 db"},
{(const void*)w18593, "crowd.js:211 react"},
{(const void*)w18606, "crowd.js:231 function"},
{(const void*)w18622, "crowd.js:251 hush"},
{(const void*)w18651, "crowd.js:302 mix"},
{(const void*)w18669, "surroundlife.js:19 function"},
{(const void*)w18685, "surroundlife.js:35 function"},
{(const void*)w18744, "surroundlife.js:97 function"},
{(const void*)w18796, "surroundlife.js:153 function"},
{(const void*)w18810, "surroundlife.js:167 function"},
{(const void*)w18832, "surroundlife.js:191 function"},
{(const void*)w18947, "surround.js:100 function"},
{(const void*)w18975, "surround.js:130 function"},
{(const void*)f19215, "station.js:226 gain2"},
{(const void*)w19303, "announcer.js:79 function"},
{(const void*)w19332, "announcer.js:104 function"},
{(const void*)w19395, "stage.js:107 function"},
{(const void*)f19472, "venue.js:76 PY"}, {(const void*)w19472, "venue.js:76 PY"},
{(const void*)w19487, "venue.js:107 function"},
{(const void*)f19490, "venue.js:108 day17"},
{(const void*)f19491, "venue.js:108 lamp8"},
{(const void*)w19530, "venue.js:157 function"},
{(const void*)f19541, "venue.js:164 seen4"},
{(const void*)w19600, "roaddock.js:16 function"},
{(const void*)w19634, "roadaid.js:61 constructor"},
{(const void*)w19666, "bend.js:11 look"},
{(const void*)w19679, "reins.js:22 tells"},
{(const void*)w19700, "reins.js:54 space"},
{(const void*)w19741, "tour.js:22 constructor"},
{(const void*)w19973, "pad.js:16 withMenu"},
{(const void*)w20138, "story.js:74 tease"},
{(const void*)w20204, "story.js:195 none"},
{(const void*)w20328, "story.js:404 log"},
{(const void*)w20442, "career.js:115 canHave"},
{(const void*)w20463, "career.js:204 has8"},
{(const void*)w20559, "career.js:409 function"},
{(const void*)w20567, "career.js:412 sellerOf"},
{(const void*)w20741, "career.js:604 function"},
{(const void*)w20788, "career.js:669 landSeed"},
{(const void*)w20837, "career.js:924 suits3"},
{(const void*)w20917, "career.js:1017 function"},
{(const void*)w20938, "career.js:1028 function"},
{(const void*)w20949, "career.js:1036 rented"},
{(const void*)w21088, "shoprudy.js:1 pumping"},
{(const void*)w21191, "shopmarta.js:48 lifting"},
{(const void*)w21214, "shopollie.js:1 BEAM"},
{(const void*)w21257, "shopunder.js:23 function"},
{(const void*)w21295, "shopollie.js:85 stands3"},
{(const void*)w21453, "shopdrive.js:4 rng4"},
{(const void*)w21556, "shophome.js:94 function"},
{(const void*)w21754, "shopshed.js:204 X"},
{(const void*)w21788, "shopacts.js:169 function"},
{(const void*)f21903, "shoplife.js:48 up6"},
{(const void*)w21905, "shoplife.js:48 function"},
{(const void*)w21976, "shopsound.js:30 function"},
{(const void*)w22066, "shop.js:77 draw"},
{(const void*)w22092, "shop.js:102 make6"},
{(const void*)w22107, "shop.js:114 function"},
{(const void*)w22135, "shopview.js:30 function"},
{(const void*)w22152, "shopview.js:45 function"},
{(const void*)w22218, "shopbig.js:8 trophy"},
{(const void*)w22305, "firstplaces.js:57 function"},
{(const void*)f22311, "firstplaces.js:69 bale"},
{(const void*)w22336, "firstplaces.js:113 function"},
{(const void*)w22353, "firstplaces.js:126 function"},
{(const void*)w22430, "firstevening.js:131 function"},
{(const void*)w22447, "firstevening.js:161 lay"},
{(const void*)w22483, "firstevening.js:186 function"},
{(const void*)w22523, "tin.js:69 constructor"},
{(const void*)w22529, "tin.js:79 function"},
{(const void*)w22617, "weekcard.js:37 pumpAt"},
{(const void*)w22894, "storyart.js:69 live"},
{(const void*)w22909, "storyart.js:84 function"},
{(const void*)w23011, "storyart.js:133 linenight"},
{(const void*)w23050, "storyart.js:149 function"},
{(const void*)w23097, "storyart.js:182 live"},
{(const void*)w23098, "storyart.js:184 paper"},
{(const void*)w23118, "storyart.js:190 function"},
{(const void*)w23183, "storyart.js:212 function"},
{(const void*)w23188, "storyart.js:214 live"},
{(const void*)w23247, "storyart.js:247 pic"},
{(const void*)w23284, "storyview.js:50 next"},
{(const void*)w23378, "roadcards.js:56 function"},
{(const void*)w23443, "roadcards.js:103 function"},
{(const void*)w23662, "careerview.js:264 function"},
{(const void*)w23688, "storyvoice.js:15 constructor"},
{(const void*)w23732, "main.js:88 function"},
{(const void*)w23845, "main.js:300 off2"},
{(const void*)f23955, "main.js:399 item"}, {(const void*)w23955, "main.js:399 item"},
{(const void*)w23959, "main.js:400 function"},
{(const void*)w24231, "main.js:632 function"},
{(const void*)w24259, "main.js:634 function"},
{(const void*)w24303, "main.js:809 chips"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
